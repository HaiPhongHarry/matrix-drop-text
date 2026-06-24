#include <iostream>
#include <cstdlib>
#include <ctime>
#include <thread>
#include <chrono>

using namespace std;

int main() {
    srand(time(nullptr));

    const int width = 80;
    const int height = 25;
    int y[80];

    for (int i = 0; i < width; i++)
        y[i] = rand() % height;

    while (true) {
        cout << "\033[H";

        for (int row = 0; row < height; row++) {
            for (int col = 0; col < width; col++) {
                if (y[col] == row) {
                    char c = 33 + rand() % 94;
                    cout << "\033[32m" << c << "\033[0m";
                }
				else {
                    cout << " ";
                }
            }
            
            cout << "\n";
        }

        for (int i = 0; i < width; i++) {
        	y[i] = (y[i] + 1) % height;
		}

        this_thread::sleep_for(chrono::milliseconds(80));
    }
}
