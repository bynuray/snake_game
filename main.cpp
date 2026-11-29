#include <iostream>

using namespace std;

int main()
{

    int row, column;
    cin >> row >> column;
    int head_row(row / 2), head_col(column / 2);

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
}