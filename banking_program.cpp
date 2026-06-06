#include <iostream>
#include <iomanip>

void Balenceshowed (double balance);
double deposit();
double withdraw(double balance);


int main (){

   double balance = 0;
   int choice = 0;

   do{
    std::cout << "-------------------- \n";
   std::cout << "What is your choice?: \n";
   std::cout << "-------------------- \n";

   std::cout << "1.Show Balance\n";
   std::cout << "2.Deposit Money\n";
   std::cout << "3.Withdraw Money\n";
   std::cout << "4.Exit\n";
   std::cin >> choice;

if(std::cin.fail()){
    std::cin.clear();
    std::cin.ignore(1000, '\n');
    choice = 0;
}

  switch(choice){

    case 1: Balenceshowed(balance);
            break;
    case 2: balance += deposit();
            Balenceshowed(balance);
            break;
    case 3: balance -= withdraw(balance);
            Balenceshowed(balance);
            break;
    case 4: std::cout << "Thanks for visiting!\n";
            break;
           
    default: std::cout << "Please enter a valid choice \n";
  }

   }while(choice!= 4);
     
}
   void Balenceshowed (double balance)
   { 
    std::cout << "Your balance is: $" << balance << std::setprecision(2) << std::fixed << '\n';
   }
   double deposit(){

    double amount = 0;

    std::cout << "How much would you like to deposit? \n";

    std::cin >> amount;

    if (amount > 0){
     return amount;
    }
    else{
        std::cout << "That is not a valid amount to deposit!\n";
        return 0;
    }
    
   }
   double withdraw(double balance){

    double amount = 0;

    std::cout << "Enter the amount that you would like to withdraw:3\n";
    std::cin >> amount;

    if (amount > balance){
        std::cout << "You cannot withdraw that amount!\n";
        return 0;
    }
    else if (amount < 0){
        std::cout << "That is not a valid amount! \n";
        return 0;
    }
    else{
        return amount;
    }
 
 }