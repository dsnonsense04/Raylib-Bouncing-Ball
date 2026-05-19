#include <iostream>
#include <cstdlib>
#include <ctime>
#include "raylib.h"

const int WIDTH = 640;
const int HEIGHT = 480;
const int RANDOM_MODIFIER = 6;

int main(void) {
    srand(time(NULL));

    InitWindow(WIDTH, HEIGHT, "Bouncing Ball");
    SetTargetFPS(60);

    int ball_radius = 20;
    Vector2 ball_vel = { 10, 10 };
    Vector2 ball_pos = { WIDTH / 2 - ball_radius, HEIGHT / 2 };
    int rand_val_x = 0;
    int rand_val_y = 0;

    while (!WindowShouldClose()) {
        BeginDrawing();
            ball_pos.x += ball_vel.x;
            ball_pos.y += ball_vel.y;

            if (ball_pos.x <= ball_radius || ball_pos.x >= WIDTH - ball_radius) {
                rand_val_x = (rand() % RANDOM_MODIFIER) + 1;
                ball_vel.x = (ball_vel.x > 0 ? -1 : 1) * rand_val_x;
            }
            if (ball_pos.y <= ball_radius || ball_pos.y >= HEIGHT - ball_radius) {
                rand_val_y = (rand() % RANDOM_MODIFIER) + 1;
                ball_vel.y = (ball_vel.y > 0 ? -1 : 1) * rand_val_y;
            }
        
            ClearBackground(RAYWHITE);
            DrawCircle(ball_pos.x, ball_pos.y, ball_radius, DARKBLUE);
        EndDrawing();
    }

    CloseWindow();
    return EXIT_SUCCESS;
}
