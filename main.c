#include <stdio.h>

void swap(int *first, int *second)
{
    int temp = *first;
    *first = *second;
    *second = temp;
}

int main(void)
{
    int count, numbers[100];
    int current, next, minIndex;

    if (scanf("%d", &count) != 1) return 0;

    for (current = 0; current < count; current++)
    {
        scanf("%d", &numbers[current]);
    }

    // 最小値を探して先頭の要素と交換する
    for (current = 0; current < count - 1; current++)
    {
        minIndex = current;

        for (next = current + 1; next < count; next++)
        {
            if (numbers[next] < numbers[minIndex])
                minIndex = next;
        }

        if (minIndex != current)
            swap(&numbers[current], &numbers[minIndex]);
    }

    // 並べ替えた数値を順番に出力する
    for (current = 0; current < count; current++)
    {
        printf("%d", numbers[current]);

        if (current < count - 1)
            printf(" ");
    }
    printf("\n");

   return 0;
}