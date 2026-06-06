#include <iostream>
#include <ctime>

char UserChoice();
char ComputerChoice();
void showChoice(char choice);
void ChooseWinner(char player, char computer);

int main(){
    char player;
    char computer;

    player = UserChoice();
    std::cout << "Your choice: ";
    showChoice(player);

    computer = ComputerChoice();
    std::cout << "Computer choice: ";
    showChoice(computer);

    ChooseWinner(player, computer);


    return 0;
}
char UserChoice(){
      char player;
     std::cout << "Rock-Paper-Scissors Game!\n";
    do{
     std::cout << "-------------------------\n";
     std::cout << "Choose one of the following:\n";
     std::cout << "'R' for Rock\n";
    std::cout << "'P' for Paper\n";
     std::cout << "'S' for Scissor\n";
     std::cin >> player;
    }while(player != 'R' && player != 'P' && player != 'S');
     
    return player;
    }

char ComputerChoice(){

    srand(time(0));
    int num = rand() % 3 + 1;

    switch(num){
        case 1: return 'R';
        case 2: return 'P';
        case 3: return 'S';
    }
return 0;
}
void showChoice(char choice){
    switch(choice){
        case 'R': std::cout << "Rock\n";
             break;
        case 'P': std::cout << "Paper\n";
             break;
        case 'S': std::cout << "Scissors\n";
             break;

    }

}
void ChooseWinner(char player, char computer){

    switch(player){
        case 'R': if(computer == 'R'){
                    std::cout << "It's a tie!\n";
                    }
                  else if(computer == 'P'){
                    std::cout << "The Computer Wins!\n";
                    }
                  else{
                    std::cout << "The Player wins!\n";
                  }
                break;
        case 'P': if(computer == 'P'){
                    std::cout << "It's a tie!\n";
                    }
                  else if(computer == 'S'){
                    std::cout << "The Computer Wins!\n";
                    }
                  else{
                    std::cout << "The Player wins!\n";
                  }
                break;
        case 'S': if(computer == 'S'){
                    std::cout << "It's a tie!\n";
                    }
                  else if(computer == 'R'){
                    std::cout << "The Computer Wins!\n";
                    }
                  else{
                    std::cout << "The Player wins!\n";
                  }
                break;
        }
    }

