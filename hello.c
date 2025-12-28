#include<stdio.h>
int main(void){
    char hello[11]={"dlrow olleh"};
    for(int i=11;i>=0;i--){
        printf("%c",hello[i]);
    }
    printf("\n");
    return 0;
}