#include<iostream>
#include<conio.h>
#include<cstdlib>
#include<ctime>
using namespace std;

// prototypes
int print_menu();
void play_game();
void help();

int main(){

    srand(time(0));   // seed random number (run once)

    int choice = print_menu();

    switch(choice){
        case 1:
            play_game();
            break;

        case 2:
            help();
            break;

        case 3:
            cout<<"Thanks for visiting. Come again!\n\n";
            break;

        default:
            cout<<"You chose the wrong option.\n\n";
    }

    return 0;
}

int print_menu(){
    cout<<"------- WELCOME TO GUESS GAME ------\n";
    int choice;

    cout<<"1. PLAY\n\n";
    cout<<"2. RULES & HELP\n\n";
    cout<<"3. EXIT\n\n";

    cout<<"Enter your choice: ";
    cin>>choice;

    return choice;
}

void play_game(){

    int num = rand()%100 + 1;   // random number 1–100
    int n;
    int chances = 10;
    int count = 0;

    do{
        cout<<"Guess the correct number: ";
        cin>>n;

        count++;

        if(n == num){
            cout<<"\nCongratulations!\n";
            cout<<"You guessed the correct number in "<<count<<" steps!\n\n";
            return;
        }
        else if(n > num){
            cout<<"Guess a lower number.\n\n";
        }
        else{
            cout<<"Guess a higher number.\n\n";
        }

        chances--;

    }while(chances > 0);

    cout<<"You lost all chances.\n";
    cout<<"GAME OVER!\n";
}

void help(){
    cout<<"Rules:\n";
    cout<<"1. You have 10 chances to guess the correct number.\n";
    cout<<"2. The number is between 1 and 100.\n\n";

    cout<<"Hint:\n";
    cout<<"Try using binary search to guess the number in fewer steps.\n";

    cout<<"\nBEST OF LUCK!\n";
}