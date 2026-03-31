#include "raylib.h"
#include <math.h>

int main(void)
{
    const int screenWidth = 800;
    const int screenHeight = 450;

    InitWindow(screenWidth, screenHeight, "raylib [core] example - 2d camera");

    Rectangle player = { 400, 280, 40, 40 };

    int spacing = 0;

    Camera2D camera = { 0 };
    camera.target = (Vector2){ player.x + 20.0f, player.y + 20.0f };
    camera.offset = (Vector2){ screenWidth/2.0f, screenHeight/2.0f };
    camera.rotation = 0.0f;
    camera.zoom = 1.0f;

    SetTargetFPS(60);                   
    while (!WindowShouldClose()){

        if (IsKeyDown(KEY_RIGHT)) player.x += 4;
        else if (IsKeyDown(KEY_LEFT)) player.x -= 4;

        camera.target = (Vector2){ player.x + 20, player.y };

        BeginDrawing();

            ClearBackground(RAYWHITE);

            BeginMode2D(camera);

                DrawRectangle(-6000, 360, 8000, 8000, DARKGRAY);
		DrawLine(screenWidth,screenHeight,300,250,BLUE);
		

                DrawRectangleRec(player, RED);

                //DrawLine((int)camera.target.x, -screenHeight*10, (int)camera.target.x, screenHeight*10, GREEN);
                //DrawLine(-screenWidth*10, (int)camera.target.y, screenWidth*10, (int)camera.target.y, GREEN);

            EndMode2D();

        EndDrawing();
    }

    CloseWindow();         
    return 0;
}
