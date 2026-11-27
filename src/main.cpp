#include "raylib.h"
int main()
{
	InitWindow(800, 800, "jogo da pulga");
	SetTargetFPS(60);
	
	while(!WindowShouldClose())
	{
		BeginDrawing();
		ClearBackground(BLACK);
		EndDrawing();
	}
	return 0;
}