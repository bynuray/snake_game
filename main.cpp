#include <iostream>
#include <cstdlib>   //for clean screen
#include <windows.h> // for Sleep

using namespace std;

int main()
{

    int row, column;
    cin >> row >> column;
    int head_row(row / 2), head_col(column / 2);
    bool isRun = true;

    while (isRun)
    {
        system("cls");
        head_col++;
        if (head_row == 0 || head_row == row - 1 || head_col == 0 || head_col == column - 1)
        {
            isRun = false;
        }
        for (int i = 0; i < row; i++)
        {
            for (int j = 0; j < column; j++)
            {

                if (i == 0 || i == row - 1 || j == 0 || j == column - 1)
                {
                    cout << "#";
                }
                else if (i == head_row && j == head_col)
                {
                    cout << "O";
                }
                else
                {
                    cout << " ";
                }
            }
            cout << endl;
        }
        Sleep(200);
    }
    cout<<"Game Over!"<<"endl";
}