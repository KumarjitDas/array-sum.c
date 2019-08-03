#include <stdio.h>

long long
SumOfElements(int *array, int length)
{
    long long sum = 0;
    for (int i = 0; i < length; ++i) { sum += array[i]; }
    return sum;
}

int
main()
{
    int array[5];
    int length = sizeof(array) / sizeof(*array);

    printf("Enter %d numbers:\n", length);
    for (int i = 0; i < length; ++i)
    {
        printf("%d: ", i + 1);
        scanf("%d", &array[i]);
    }

    printf("Sum of elements: %lld\n", SumOfElements(array, length));

    return 0;
}
