#include <raylib.h>
#include <stdbool.h>
#include <stdio.h>
int main(void)
{

    const int screenWidth = 800*2;
    const int screenHeight = 450*2;
    InitWindow(screenWidth, screenHeight, "raylib [core] example - 3d camera mode");
        Rectangle player = {1,1,20,20};
        Rectangle Hitboxdown = {player.x,player.y + 20,20,20};
        Rectangle Hitboxup = {player.x,player.y - 20,20,20};
        Rectangle Hitboxleft = {player.x - 20,player.y,20,20};
        Rectangle Hitboxright = {player.x + 20,player.y,20,20};
        Rectangle player2 = {1,1,20,20};
    Camera3D camera = { 0 };
    camera.position = (Vector3){ 0.0f, 10.0f, 10.0f }; 
    camera.target = (Vector3){ 0.0f, 0.0f, 0.0f };   
    camera.up = (Vector3){ 0.0f, 1.0f, 0.0f };         
    camera.fovy = 45.0f;                                
    camera.projection = CAMERA_PERSPECTIVE;   
    bool hitup = false;
    bool hitdown = false;
    bool hitright = false;
    bool hitleft = false;
    bool attack = false;         

    Vector3 cubePosition = { 0.0f, 0.0f, 0.0f };

    SetTargetFPS(60);               

    while (!WindowShouldClose())
    {
    if(IsKeyDown(KEY_D)) player.x += 5, hitright = true, hitleft = false,hitup = false, hitdown = false;
    if(IsKeyDown(KEY_A)) player.x -= 5, hitright = false, hitleft = true,hitup = false, hitdown = false;
    if(IsKeyDown(KEY_W)) player.y -= 5, hitright = false, hitleft = false,hitup = true, hitdown = false;
    if(IsKeyDown(KEY_S)) player.y += 5, hitright = false, hitleft = false,hitup = false, hitdown = true;
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) attack = true;



        BeginDrawing();
            ClearBackground(RAYWHITE);
             DrawRectangleRec(player,BLACK);
             DrawRectangleRec(player2,BLACK);
             if(hitdown == true){
                drawRectangleRec(Hitboxdown, RED);
             }
             if(hitup == true){
                drawRectangleRec(Hitboxup, RED);
             }
             if(hitleft == true){
                drawRectangleRec(Hitboxleft, RED);
             }
             if(hitright == true){
                drawRectangleRec(Hitboxright, RED);
                if(CheckCollisonsRec(player2,Hitboxdown,Hitboxleft,Hitboxup,Hitboxright))
                {
                    DrawText("HIT",800,450,20,RED);
                }
             }
            DrawFPS(10, 10);
        EndDrawing();
       
    }
 

    CloseWindow();       

    return 0;
}


