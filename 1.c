#include <stdio.h>




int main(){

    int n,mult=1;
    printf("entrer un nbr ");scanf("%d",&n);
    for(int i=1; i <=10;i++){


        mult=n*i;
        printf("%d\n",mult);
    }
    return 0;
}
