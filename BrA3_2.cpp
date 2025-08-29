/*
 * programmer name name : Briana Ssozi 
 * file Name: BrA3_2.cpp
 * summary:   Thepurpose of this code is to get user to play rock paper sissors
  and will not stop until they type quit which will stop the loop 
 * amount of time it took:   2:30
 * date:  06/12/25 06/13/25
 * complete chart based on this exercise's requirement:
 * input:    user choice 
 * output:   computerChoice, userChoice,  void showchoice,  void determineWinner int getComputerChoice
 * example: --------
 * input:  
 
 Welcome to Rock, Paper, Scissors Game!
 if user choice rock 
 Menu:
 1. Rock
 2. Paper
 3. Scissors
 4. Quit
 Enter your choice (1-4): 2

 

 * output:

Menu:
1. Rock
2. Paper
3. Scissors
4. Quit
Enter your choice (1-4): 2
You chose: Paper
Computer chose: Rock
You win!

Menu:
1. Rock
2. Paper
3. Scissors
4. Quit
Enter your choice (1-4): 2
You chose: Paper
Computer chose: Paper
It's a tie! Try again.

Menu:
1. Rock
2. Paper
3. Scissors
4. Quit
Enter your choice (1-4): 2
You chose: Paper
Computer chose: Scissors
Computer wins!




 You chose: Paper
 Computer chose: Paper
 It's a tie. Try again:
 

 

 
 
*/

#include <iostream>
#include <cstdlib>  //  This is used  helpig to use rand()
using namespace std;

//  this function  will  help get  the computer's choice
int getComputerChoice() {
    // rand means random 
    return rand() % 3 + 1;  //  it will look at 1 2 3 and ramdonly get those number and
    //  get the remider and adds one 
}

//  this function  will  display the number of choices that went through
void showChoice(int choice) {
 // this statement will if they are true or not 
    if (choice == 1) // == has to be true to work 
        cout << "Rock";
    else if (choice == 2)
        cout << "Paper";
    else if (choice == 3)
        cout << "Scissors";
}

//  this function  will determine which of the 3 chopse won and then display them 
void determineWinner(int user, int computer) {
    // this if statemnet if varible was a tie or gotten beaten 
    if (user == computer) {
        cout << "A tie. No winner. \n";
    }
    else if (user == 1 && computer == 3) {
        //  saying Rock beats Scissors
        cout << "You win!\n";  
        cout <<  " Rock beats Scissors.\n";
    }
    else if (user == 2 && computer == 1) { // both values has to be true to work 
        
        cout << "You win!\n";  
        cout << "Paper beats Rock.\n";
    }
    else if (user == 3 && computer == 2) {
       
       cout << "You win!\n";  
        cout << " Scissors beats Paper.\n";
    }
    else if (computer == 1 && user == 3) {
      
        cout << "Computer wins!\n";  
        cout<< "Rock beats Scissors. \n";
    }
    else if (computer == 2 && user == 1) {
      
        cout << "Computer wins!\n"; 
        cout << "Paper beats Rock.\n ";
    }
    else if (computer == 3 && user == 2) {
        
        cout << "Computer wins!\n";  
        cout << "Scissors beats Paper.\n";
    }
}

int main() {
    // the variable 
    int userChoice = 0;
    int computerChoice;

    
   // this while loop will contunie to go until  userChoice put in a 4 
   // which will exit out of this loop by 
    while (userChoice != 4) {// doesnt equal 4 
        // Show menu
        cout << "\n Game Menu\n";
        cout << "----------------\n";
        cout << "1) Rock\n";
        cout << "2) Paper\n";
        cout << "3) Scissors\n";
        cout << "4) Quit\n";
        cout << "Enter your choice: ";
        cin >> userChoice;

        //  this will make sure the user can only put in 1-4 and nothig else 
        while (userChoice < 1 || userChoice > 4) { // this is saying it cant be 
            //less then 1 and higher then 4
            cout << " Sorry try again. Please enter a number between 1 and 4: ";
            cin >> userChoice;
        }
        // will check if it true 
        if (userChoice == 4) {
            cout << " You choose to Quit.  Bye!\n";

        } else {
            computerChoice = getComputerChoice();

            //  this will show us both of the chooses 

            cout << "You chose: ";
            showChoice(userChoice);// will go to userchoice to see 1-3  matches 
            //to the write  word
            cout << endl;
            
            cout << "Computer chose: ";
            showChoice(computerChoice); // this will go into showChoice and see 
            // if the computer chose equlled 1-3 
            cout << endl;

            // this will look at both of the answer and see if they both weres 1-3 and if 
            //not it will say rock paper or sissicor 
            // if they  were  then it will say tie 
            // then it will display the word and their you win or computer win or tie 
            determineWinner(userChoice, computerChoice);
        }
    }
   // when the loop stops it will return 0 
    return 0;
}

      