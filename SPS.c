#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int getcomputerchoice();
int getuserschoice();        
void checkwinner(int userchoice , int computerchoice );

int main(){
    srand(time(NULL));
    printf("!!! STONE , PAPER & SCISSORS !!!\n");
    int userchoice = getuserschoice();
    int computerchoice = getcomputerchoice();
    
    switch(userchoice){
        case 1:
            printf("you chose STONE!!\n");
            break;
        case 2:
            printf("you chose PAPER!!\n");
            break;
        case 3:
            printf("you chose SCISSORS!!\n");
            break;    
    }

    switch(computerchoice){
        case 1:
            printf("computer chose ROCK!!\n");
            break;
        case 2:
            printf("computer chose PAPER!!\n");
            break;
        case 3:
            printf("computer chose SCISSORS!!\n");
            break;    
    }

    checkwinner(userchoice ,computerchoice);

    return 0;
}

int getcomputerchoice(){
    return (rand() % 3 ) + 1;
}
int getuserschoice(){

    int choice;

    do{
        printf("!!! CHOOSE AN OPTION !!!\n");
        printf("1. STONE\n");
        printf("2. PAPER\n");
        printf("3. SCISSORS\n");

        printf("ENTER YOUR CHOICE : ");
        scanf("%d",&choice);

    }while(choice < 1 || choice > 3 );

    return choice;
} 

void checkwinner(int userchoice , int computerchoice ){

    if(userchoice == computerchoice){
        printf("*** IT'S A TIE ***\n");
    }
    else if((userchoice == 1 && computerchoice == 3) || 
            (userchoice == 3 && computerchoice == 2) ||
            (userchoice == 2 && computerchoice == 1)){
        printf("*** YOU WIN ***\n");
    }
    else{
        printf("*** YOU LOSE ***\n");
    }
    
}