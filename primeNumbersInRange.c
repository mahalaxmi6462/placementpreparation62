#include <stdio.h>

int main()
{
    int start, end, n, i, flag;

    scanf("%d %d", &start, &end);

    for(n = start; n <= end; n++)
    {
        if(n < 2)
            continue;

        flag = 1;

        for(i = 2; i * i <= n; i++)
        {
            if(n % i == 0)
            {
                flag = 0;
                break;
            }
        }

        if(flag == 1)
            printf("%d ", n);
    }

    return 0;
}
