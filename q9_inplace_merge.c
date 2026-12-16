/* In-place merge of two sorted arrays */
#include <stdio.h>

int main()
{
    int x[100], y[100], m, n;
    int i, j, temp;

    printf("Enter size of first array: ");
    scanf("%d", &m);
    printf("Enter sorted elements: ");
    for (i = 0; i < m; i++)
        scanf("%d", &x[i]);

    printf("Enter size of second array: ");
    scanf("%d", &n);
    printf("Enter sorted elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &y[i]);

    for (i = 0; i < m; i++)
    {
        if (n > 0 && x[i] > y[0])
        {
            /* swap x[i] with the smallest element of y */
            temp = x[i];
            x[i] = y[0];
            y[0] = temp;

            /* keep y sorted */
            for (j = 0; j < n - 1 && y[j] > y[j + 1]; j++)
            {
                temp = y[j];
                y[j] = y[j + 1];
                y[j + 1] = temp;
            }
        }
    }

    printf("\nFirst array: ");
    for (i = 0; i < m; i++)
        printf("%d ", x[i]);
    printf("\nSecond array: ");
    for (i = 0; i < n; i++)
        printf("%d ", y[i]);
    printf("\n");

    return 0;
}
