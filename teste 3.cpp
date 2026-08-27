#include "raylib.h"
#include <iostream>

#define MAX_TOUCH_POINTS 11

int main(void)
{
    const int screenWidth = 800;
    const int screenHeight = 450;

    InitWindow(screenWidth, screenHeight, "opa :3");

    int tCount = 1;
    Vector2 local_click[MAX_TOUCH_POINTS] = { };

    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) 
        {
            tCount++;
            std::cout << "mouse clickado\n";
            std::cout << tCount << std::endl;
        }

        if (tCount > MAX_TOUCH_POINTS) tCount = MAX_TOUCH_POINTS;

        for (int i = 1; i < tCount; i++)
        {
            if (local_click[i].x == 0 && local_click[i].y == 0)
            {
                local_click[i].x = GetMousePosition().x;
                local_click[i].y = GetMousePosition().y;
            }
        }
        BeginDrawing();

        ClearBackground(RAYWHITE);

        for (int i = 1; i < tCount; i++)
        {
            if ((local_click[i].x > 0) && (local_click[i].y > 0))
            {
                DrawCircleV(local_click[i], 34, ORANGE);
                DrawText(TextFormat("%d", i), (int)local_click[i].x - 10, (int)local_click[i].y - 70, 40, BLACK);
            }
        }

        DrawText("clique na tela para adicionar bolas (maximo: 10)", 10, 10, 20, DARKGRAY);

        EndDrawing();

    }

    CloseWindow();

    return 0;
}