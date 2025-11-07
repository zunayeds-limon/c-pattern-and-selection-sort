#include <stdio.h>
int main(){

    int n;
    scanf("%d", &n);
    int value = 1;
    int space = n-1;

    for (int i=1; i<=n; i++)
    { 

        for(int j=1; j<=space; j++) // for printing lines
        {
            printf(" ");
        }
        space --;

        for (int j=1; j<=value; j++) //for printing star
        {
          printf("%d", j);
        }
        printf("\n");
        value++;
    }

    return 0;
}