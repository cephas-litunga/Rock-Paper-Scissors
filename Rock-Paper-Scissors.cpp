#include <iostream>
#include<random>
using namespace std;

    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> distrib(1, 3);
    

class Game
{
private:
    
    int player_Choice;
    int computer_Choice = distrib(gen);
  
public:
    void start()
    {
        menu();
        showChoices();
        logic();
    }

    void playAgain()
    {
        int trialNum;
        cout<<"Press 1 to play again, and 0 to exit... \n";
        cin>>trialNum;

        if(trialNum == 1)
        {
            start();
            system("cls");
        }else{
            return;
        }

    }

    void menu()
    {
        cout<<"Hello welcome to Rock, Paper, Scissors. \n";
        cout<<"1. Rock \n";
        cout<<"2. Paper \n";
        cout<<"3. Scissors \n";
        cout<<"Your Choice: ";
        cin>>player_Choice;
        system("cls");
        
    }

    string toText(int choice)
    {
        switch(choice)
        {
            case 1: return "Rock";
                break;
            case 2: return "Paper";
                break;
            case 3: return "Scissors";
                break;
            default: return "Invalid";
        }
    }

    void logic()
    {
        if (player_Choice == computer_Choice)
        {
            cout<<"Result: Draw! \n";
            return;
        }

        if((player_Choice == 1 && computer_Choice == 3) || (player_Choice == 2 && computer_Choice == 1) || (player_Choice == 3 && computer_Choice == 2))
        {
            cout<<"Result: You Win! \n";
        }else{
            cout<<"Result: You lose! \n";
        }
    }

    void showChoices()
    {
        cout<<"You chose: "<<toText(player_Choice)<<endl;
        cout<<"Computer chose: "<<toText(computer_Choice)<<endl;
    }

};

int main()
{
    Game game;
    game.start();
    game.playAgain();
    return 0;
}