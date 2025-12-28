#include<stdio.h>
int main(void){
    char hello[11]={"hello world"};
    for(int i=0;i<11;i++){
        printf("%c",hello[i]);
    }
    printf("\n");
    return 0;
}