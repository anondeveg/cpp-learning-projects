#include <iostream>
#include <vector>
#include <cmath>

using Board = std::vector<std::vector<int>>; 
const std::string SEPERATOR = " | ";
const std::string WIN_MESSAGE = "CONGRATS!! YOU WON PLAYER";
// PLAYERSYMBOL 1=x, 2=o

const int PLAYERSYMBOL = 1; 
const int PLAYERSYMBOL2 = 2; 


void win(int player){
  std::cout << WIN_MESSAGE << player;
  exit(0);

}
void evaluate(Board board){
  // check for wining in rows
  for (int row;row<3;row++) {  
    if(board[row][0] ==  board[row][1] &&  board[row][1] == board[row][2] && board[row][0] != 0){
       
      win(board[row][0]);
    }
  }
     // check winning state in cols
    for (int col = 0; col < 3; col++)
    {
        if (board[0][col] == board[1][col] && board[0][col] == board[2][col] && board[0][col] != 0)
        {
        win(board[0][col]);
        }
    }

    // check winning state in main diagonal
    if (board[0][0] == board[1][1] && board[0][0] == board[2][2] && board[0][0] != 0)
    {
    win(board[0][0]);
    }

    // check winning state in anti diagonal
    if (board[0][2] == board[1][1] && board[1][1] == board[2][0] && board[0][2] != 0)
    {
    win(board[0][2]);
    }
}

Board generate_board() {
  Board board = {{0,0,0},{0,0,0},{0,0,0}}; 
  return board;
}

void print_board(Board board){  
  for (std::vector<int> row : board ) {
    for (int col : row){
      if (col == 1){
        std::cout << "❌";
      } else if (col == 2){
        std::cout << "⭕";
      } else{
        std::cout << "█";
      }
      std::cout << SEPERATOR;
        } 

      std::cout << "\n"; 
    } 
  }


Board ask_user(Board board,int symbol) {
  std::cout << "Chose a cell PLAYER(" << symbol <<")" ": ";
  int inp;
  std::cin >> inp;
  int row = (inp -1 ) / 3+1 ;
  int col = (inp - 1) % 3+1;
  if (board[row-1][col-1] != 0){


    std::system("clear");
    print_board(board);
    return ask_user(board,symbol);

  } 
  board[row - 1][col - 1]=symbol;   
  return board;
}

Board manager(Board board){
  board = ask_user(board,PLAYERSYMBOL);
  std::system("clear");
  print_board(board);
  evaluate(board);
  board = ask_user(board,PLAYERSYMBOL2);
  evaluate(board);
  return board;
}


int main(){
  Board board = generate_board();
  while (true){
  std::system("clear");
  print_board(board);
  board = manager(board); 
  }

}

