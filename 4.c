#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,c,anvers;
    printf("donner un nbr");scanf("%d",&n);

    while(n!=0){

        c=n%10;
        anvers=anvers*10+c;
        n=n/10;



    printf("%d  ",anvers);





    return 0;
}
