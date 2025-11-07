#include <stdio.h>
int main(){

    int n;
    scanf("%d", &n);
    int star = n;

    //ei program tar moto star pattern normal taw kora jeto, just nice ++ hoto

    for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=star; j++)
        {
            printf("*");
        }
        printf("\n");
        star--;
    }
    
    return 0;
}