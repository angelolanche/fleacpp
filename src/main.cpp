#include "raylib.h"
int main()
{	
	// Define the camera to look into our 3d world
    Camera3D camera = {};
    camera.position = (Vector3){ 0.0f, 10.0f, 10.0f };  // Camera position
    camera.target = (Vector3){ 0.0f, 0.0f, 0.0f };      // Camera looking at point
    camera.up = (Vector3){ 0.0f, 1.0f, 0.0f };          // Camera up vector (rotation towards target)
    camera.fovy = 45.0f;                                // Camera field-of-view Y
    camera.projection = CAMERA_PERSPECTIVE;             // Camera mode type
	
    Vector3 ballPosition = {0.0f, 0.0f, 0.2f};
	
	InitWindow(800, 800, "jogo da pulga");
	SetTargetFPS(60);
	
	while(!WindowShouldClose())
	{
		if (IsKeyDown(KEY_D)) ballPosition.x += 0.2f;
        if (IsKeyDown(KEY_A)) ballPosition.x -= 0.2f;
        if (IsKeyDown(KEY_W)) ballPosition.z -= 0.2f;
        if (IsKeyDown(KEY_S)) ballPosition.z += 0.2f;
		
		BeginDrawing();
			ClearBackground(RAYWHITE);

			BeginMode3D(camera);
				DrawCube(ballPosition, 2.0f, 2.0f, 2.0f, RED);
				DrawCubeWires(ballPosition, 2.0f, 2.0f, 2.0f, MAROON);
				DrawGrid(10, 1.0f);
			EndMode3D();
		EndDrawing();
	}
	return 0;
}