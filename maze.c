#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
void printmaze(int row , int col , int maze[row][col])
{
    for (int i = 0; i < row; i++)
        {
            for (int j = 0; j < col; j++)
            {
                if (maze[i][j] == 1)
                {
                    printf("==");
                }
                else if (maze[i][j] == 0)
                {
                    printf("  ");
                }
                else if (maze[i][j] == 3)
                {
                    printf("sp");
                }
                else if (maze[i][j] == 2)
                {
                    printf("EP");
                }
            }
            printf("\n");
        }
}
void movement(int row, int col, int maze[row][col], int input, int *playerA, int *playerB)
{
    int X = *playerA;
    int Y = *playerB;
    if (input == 'd')
        {
            if (X + 1 < col && maze[Y][X + 1] != 1)
            {
                int temp = maze[Y][X];
                maze[Y][X] = maze[Y][X + 1];
                maze[Y][X + 1] = temp;
                X++;
            }
        }
        if (input == 'a')
        {
            if (X - 1 >= 0 && maze[Y][X - 1] != 1)
            {
                int temp = maze[Y][X];
                maze[Y][X] = maze[Y][X - 1];
                maze[Y][X - 1] = temp;
                X--;
            }
        }
        if (input == 's')
        {
            if (Y + 1 < row && maze[Y + 1][X] != 1)
            {
                int temp = maze[Y][X];
                maze[Y][X] = maze[Y + 1][X];
                maze[Y + 1][X] = temp;
                Y++;
            }
        }
        if (input == 'w')
        {
            if (Y - 1 >= 0 && maze[Y - 1][X] != 1)
            {
                int temp = maze[Y][X];
                maze[Y][X] = maze[Y - 1][X];
                maze[Y - 1][X] = temp;
                Y--;
            }
        }

    *playerA = X;
    *playerB = Y;
}
int main()
{
    int playerX = 7;
    int playerY = 1;
    int maze[13][16] = {
        {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
        {1, 1, 1, 1, 1, 1, 1, 3, 1, 1, 1, 1, 0, 0, 0, 1},
        {1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 0, 1, 0, 1},
        {1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 1},
        {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1},
        {1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 1},
        {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1},
        {1, 1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 0, 1, 1, 1, 1},
        {1, 1, 1, 1, 0, 1, 0, 1, 1, 1, 1, 0, 1, 1, 1, 1},
        {1, 1, 1, 1, 0, 1, 0, 1, 1, 1, 1, 0, 1, 1, 1, 1},
        {1, 2, 0, 0, 0, 1, 0, 1, 1, 1, 1, 0, 1, 1, 1, 1},
        {1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1},
        {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1}
    };
    do
    {
        printmaze(13 , 16,maze);
        char input = getch();
        movement(13,16,maze,input,&playerX,&playerY);

        system("cls");
    } while (!(playerX == 1 && playerY == 10));
    return 0;
}