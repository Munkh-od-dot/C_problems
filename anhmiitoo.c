#include<stdio.h>
#include<cs50.h>

int main(void){

    int i = get_int("possitive number: ")

    if(i % 2 == 0 || i % 3 == 0 || i % 5 == 0 || i % 7 == 0){
        printf("bish");
    }
    else{
        printf("mun");
    }
}