#include <iostream>
#include <windows.h>
#include <cmath>

int main() {
    // Screen resolution and calculate the center
    int screenWidth = GetSystemMetrics(SM_CXSCREEN);
    int screenHeight = GetSystemMetrics(SM_CYSCREEN);
    int centerX = screenWidth / 2;
    int centerY = screenHeight / 2;
    SetCursorPos(centerX, centerY);

    POINT currentPos;

    // Tracking
    while (true) {
        if (GetCursorPos(&currentPos)) {
            // Calculate distance from center
            double deltaX = currentPos.x - centerX;
            double deltaY = currentPos.y - centerY;
            double distance = sqrt(pow(deltaX, 2) + pow(deltaY, 2));

            std::cout << "Distance from center: " << (int)distance << " px    \r" << std::flush;

            if (distance > 100) {
                std::cout << "\nGO BACK! Resetting to center..." << std::endl;
                SetCursorPos(centerX, centerY); // this reset everytime
            }
        }
        Sleep(10); // unit in ms
    }
    return 0;
}