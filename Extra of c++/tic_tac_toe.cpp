// tic tac toe game . inspired from Bro Code
#include<iostream>
#include<ctime>
using namespace std;
void drawboard(char *space);
void player_move(char * ,char);
void computer_move(char *,char);
bool result(char *,char,char);
bool check_tie(char *);
int main()
{
    char player='X';
    char computer='O';
    bool running=true;
    char space[9];
    for(int i=0;i<9;i++)
        space[i]=' ';
    cout<<"\n\t .... welcome to tic tac toe game ... \n\n";
    drawboard(space);
  while(running){
    player_move(space,player);
    drawboard(space);
    if (result(space,player,computer))
    {
       running=false;
       break;
    }
    else if(check_tie(space))
    {
        running=false;
        break;
    }
    computer_move(space,computer);
    if (result(space,player,computer))
    {
       running=false;
       break;
    }
    else if(check_tie(space))
    {
        running=false;
        break;
    }
    drawboard(space);
    }
    cout<<"\nThank you for playing ! \n";
    return 0;
}
void drawboard(char *space)
{
    cout<<"     |     |     \n";
    cout<<"  "<<space[0]<<"  |  "<<space[1]<<"  |  "<<space[2]<<"  \n";
    cout<<"_____|_____|_____\n";
    cout<<"     |     |     \n";
    cout<<"  "<<space[3]<<"  |  "<<space[4]<<"  |  "<<space[5]<<"  \n";
    cout<<"_____|_____|_____\n";
    cout<<"     |     |     \n";
    cout<<"  "<<space[6]<<"  |  "<<space[7]<<"  |  "<<space[8]<<"  \n";
    cout<<"     |     |     \n\n";
}

void player_move(char *space, char player)
{
    int move;
    do{
    cout<<"Enter your move (1-9) : ";
    cin>>move;
    move--;
    if(space[move] == ' ')
    {
        space[move]=player;
        break;
    }
    else
        cout<<"Invalid move! Try again.\n";
}while(move<0 || move>8 || space[move]!=' ');
}
void computer_move(char *space, char computer)
{
   srand(time(0));
   int move;
   while(1){
   move=rand()%9;
    if(space[move]==' ')
    {
         space[move]=computer;
         break;
   }
}

}
bool result(char *space, char player, char computer)
{ 
    // Check rows for a win
  if((space[0] != ' ') && (space[0] == space[1] && space[1] == space[2]))
  {
     if(space[0]==player)
        cout<<"you win ! \n";
     else
        cout<<"computer wins ! \n";   
  }
 else if((space[3] != ' ') && (space[3] == space[4] && space[4] == space[5]))
  {
     if(space[0]==player)
        cout<<"you win ! \n";
     else
        cout<<"computer wins ! \n";   
  }
  else if((space[6] != ' ') && (space[6] == space[7] && space[7] == space[8]))
  {
     if(space[0]==player)
        cout<<"you win ! \n";
     else
        cout<<"computer wins ! \n";   
  } 

  // check colums for a win

   else if((space[0] != ' ') && (space[0] == space[3] && space[3] == space[6]))
  {
     if(space[0]==player)
        cout<<"you win ! \n";
     else
        cout<<"computer wins ! \n";   
  }
  else if((space[1] != ' ') && (space[1] == space[4] && space[4] == space[7]))
  {
     if(space[0]==player)
        cout<<"you win ! \n";
     else
        cout<<"computer wins ! \n";   
  }
  else if((space[2] != ' ') && (space[2] == space[5] && space[5] == space[8]))
  {
     if(space[0]==player)
        cout<<"you win ! \n";
     else
        cout<<"computer wins ! \n";   
  }
    // check diagonals for a win

    else if((space[0] != ' ') && (space[0] == space[4] && space[4] == space[8]))
    {
         if(space[0]==player)
            cout<<"you win ! \n";
         else
            cout<<"computer wins ! \n";   
    }
    else if((space[2] != ' ') && (space[2] == space[4] && space[4] == space[6]))
    {
         if(space[0]==player)
            cout<<"you win ! \n";
         else
            cout<<"computer wins ! \n";   
    }
    else 
    return false;
    return true;

}
bool check_tie(char *space)
{
   for(int i=0; i<9; i++)
   {
         if(space[i]==' ')
             return false;
   }
    cout<<"It's a tie ! \n";
    return true;
}
