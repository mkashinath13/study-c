#include <stdio.h>

int main(){
    int n;
    printf("enter a no:");
    scanf("%d",&n);

    if (n <= 1) {
        printf("NOT PRIME\n");
    }

    else {
        int flag =0;
        for (int i=2;n;i++) {
            if (n%i==0) {
                flag=1;
                break;
            }
        }
        if (flag == 0) {
            printf("PRIME\n");}

        else {
            printf("NOT PRIME\n");
        }
    }



}