#include <stdio.h>
#include <stdlib.h>

int main()
{
    char s1[1001], s2[1001];
    scanf("%s %s", &s1, &s2);
    int start, end;
    scanf("%d %d", &start, &end);

    printf("%s", s1);

    for (int i = start; i <= end; i++)
    {
        if (s2[i] == '\0')
        {
            break;
        }
        printf("%c", s2[i]);
    }

    return 0;
}