#include <stdio.h>

int main()
{
    int n, a[100], i, largest;

    printf("Enter array size: ");
    scanf("%d", &n);

    if(n < 1 || n > 100)
    {
        printf("Invalid array size");
        return 0;
    }

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    largest = a[0];

    for(i = 1; i < n; i++)
    {
        if(a[i] > largest)
        {
            largest = a[i];
        }
    }

    printf("Largest element = %d", largest);

    return 0;
}
