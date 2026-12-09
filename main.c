
#include <stdio.h>

int main(void)
{
    int mat[3][4];
    int row_sum[3] = {0};
    int col_sum[4] = {0};
    int total = 0;
    int row, col;

    for (row = 0; row < 3; row++)
    {
        for (col = 0; col < 4; col++)
        {
            if (scanf("%d", &mat[row][col]) != 1)
                return 0;

            row_sum[row] += mat[row][col];
            col_sum[col] += mat[row][col];
            total += mat[row][col];
        }
    }

    printf("row:");
    for (row = 0; row < 3; row++)
    {
        printf(" %d", row_sum[row]);
    }

    printf("\ncol:");
    for (col = 0; col < 4; col++)
    {
        printf(" %d", col_sum[col]);
    }

    printf("\nsum: %d\n", total);

    return 0;
}
