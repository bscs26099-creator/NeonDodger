
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <conio.h>
#include <windows.h>
#include <cctype>

using namespace std;

const int LANES = 8;
const int HEIGHT = 10;
const char KEYS[LANES] = {'A', 'S', 'D', 'F', 'G', 'H', 'J', 'K'};

int main()
{
    srand(time(0));

    char board[HEIGHT][LANES];

    int hits = 0;
    int wrong = 0;
    int missed = 0;
    int lives = 3;
    for (int r = 0; r < HEIGHT; r++)
    {
        for (int c = 0; c < LANES; c++)
        {
            board[r][c] = ' ';
        }
    }

    cout << "HOME-ROW TYPING TILES" <<endl;
    cout << "Press any key to start (Z to quit)";

    if (toupper(_getch()) == 'Z')
        return 0;

}

