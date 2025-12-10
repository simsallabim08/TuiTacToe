#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int displayBoard();
int playerOneTurn();
int playerTwoTurn();
int decideWhoWins();
char run;
int reset = 0;

char board[9] = {1, 2, 3, 4, 5, 6 ,7 ,8 ,9};


int main() {
  system("clear");
  char run = 'y';
  
  printf("Welcome to Tui Tac Toe!\n");
  printf("You play this game like any ol' game of Tic Tac Toe. Get 3 in a row to win.\nThis is a 2-player game.\n\n");

  printf("╔───────────╗\n");
  printf("│ 1 │ 2 │ 3 │\n");
  printf("│───────────│\n");
  printf("│ 4 │ 5 │ 6 │\n");
  printf("│───────────│\n");
  printf("│ 7 │ 8 │ 9 │\n");
  printf("╚───────────╝\n");

  board[1] = '1';
  board[2] = '2';
  board[3] = '3';
  board[4] = '4';
  board[5] = '5';
  board[6] = '6';
  board[7] = '7';
  board[8] = '8';
  board[9] = '9';

  while(run == 'y' || run == 'Y') {
    
    if(reset == 1) {
      board[1] = '1';
      board[2] = '2';
      board[3] = '3';
      board[4] = '4';
      board[5] = '5';
      board[6] = '6';
      board[7] = '7';
      board[8] = '8';
      board[9] = '9';
      reset = 0;
      system("clear");
      displayBoard();
    };
    
    if(reset == 0) {
      if(run == 'y' || run == 'Y' && reset != 1){
        playerOneTurn();
        system("clear");
        displayBoard();
        decideWhoWins();
      };
    };
    if(reset == 0) {
      if(run == 'y' || run == 'Y' && reset == 0) {
        playerTwoTurn();
        system("clear");
        displayBoard();
        decideWhoWins();
      };
    };
  };
  system("clear");
}

int playerOneTurn() {

  int selection1;
  int validInput = 0;

  printf("Player x's turn!");
  
  do {
    printf("\nPlease select your move.\n » ");
    scanf("%d", &selection1);
    
    switch (selection1) {
      case 1:
        if(board[1] == 'x' || board[1] == 'o') {
          printf("Invalid input.\n");
        } else {
          board[1] = 'x';
          validInput = 1;
        };
        break;

      case 2:
        if(board[2] == 'x' || board[2] == 'o') {
          printf("Invalid input.\n");
        } else {
          board[2] = 'x';
          validInput = 1;
        };
        break;
        
      case 3:
        if(board[3] == 'x' || board[3] == 'o') {
          printf("Invalid input.\n");
        } else {
          board[3] = 'x';
          validInput = 1;
        };
        break;

      case 4:
        if(board[4] == 'x' || board[4] == 'o') {
          printf("Invalid input.\n");
        } else {
          board[4] = 'x';
          validInput = 1;
        };
        break;

      case 5:
        if(board[5] == 'x' || board[5] == 'o') {
          printf("Invalid input.\n");
        } else {
          board[5] = 'x';
          validInput = 1;
        };
        break;

      case 6:
        if(board[6] == 'x' || board[6] == 'o') {
          printf("Invalid input.\n");
        } else {
          board[6] = 'x';
          validInput = 1;
        };
        break;

      case 7:
        if(board[7] == 'x' || board[7] == 'o') {
          printf("Invalid input.\n");
        } else {
          board[7] = 'x';
          validInput = 1;
        };
        break;

      case 8:
        if(board[8] == 'x' || board[8] == 'o') {
          printf("Invalid input.\n");
        } else {
          board[8] = 'x';
          validInput = 1;
        };
        break;

      case 9:
        if(board[9] == 'x' || board[9] == 'o') {
          printf("Invalid input.\n");
        } else {
          board[9] = 'x';
          validInput = 1;
        };
        break;

      default:
        printf("Invalid input.\n");
    };
  } while(validInput == 0);
  
}

int playerTwoTurn() {

  int selection2;
  int validInput = 1;

  printf("Player o's turn!");
  
  do {
    printf("\nPlease select your move.\n » ");
    scanf("%d", &selection2);
    
    switch (selection2) {
      case 1:
        if(board[1] == 'x' || board[1] == 'o') {
          printf("Invalid input.\n");
        } else {
          board[1] = 'o';
          validInput = 1;
        };
        break;

      case 2:
        if(board[2] == 'x' || board[2] == 'o') {
          printf("Invalid input.\n");
        } else {
          board[2] = 'o';
          validInput = 1;
        };
        break;
        
      case 3:
        if(board[3] == 'x' || board[3] == 'o') {
          printf("Invalid input.\n");
        } else {
          board[3] = 'o';
          validInput = 1;
        };
        break;

      case 4:
        if(board[4] == 'x' || board[4] == 'o') {
          printf("Invalid input.\n");
        } else {
          board[4] = 'o';
          validInput = 1;
        };
        break;

      case 5:
        if(board[5] == 'x' || board[5] == 'o') {
          printf("Invalid input.\n");
        } else {
          board[5] = 'o';
          validInput = 1;
        };
        break;

      case 6:
        if(board[6] == 'x' || board[6] == 'o') {
          printf("Invalid input.\n");
        } else {
          board[6] = 'o';
          validInput = 1;
        };
        break;

      case 7:
        if(board[7] == 'x' || board[7] == 'o') {
          printf("Invalid input.\n");
        } else {
          board[7] = 'o';
          validInput = 1;
        };
        break;

      case 8:
        if(board[8] == 'x' || board[8] == 'o') {
          printf("Invalid input.\n");
        } else {
          board[8] = 'o';
          validInput = 1;
        };
        break;

      case 9:
        if(board[9] == 'x' || board[9] == 'o') {
          printf("Invalid input.\n");
        } else {
          board[9] = 'o';
          validInput = 1;
        };
        break;

      default:
        printf("Invalid input.\n");
    }
  } while(validInput == 0);
   
}


int decideWhoWins() {
  if(board[1] == 'x' && board[2] == 'x' && board[3] == 'x' || board[4] == 'x' && board[5] == 'x' && board[6] == 'x' || board[7] == 'x' && board[8] == 'x' && board[9] == 'x' || board[1] == 'x' && board[4] == 'x' && board[7] == 'x' || board[2] == 'x' && board[5] == 'x' && board[8] == 'x' || board[3] == 'x' && board[6] == 'x' && board[9] == 'x' || board[1] == 'x' && board[5] == 'x' && board[9] == 'x' || board[3] == 'x' && board[5] == 'x' && board[7] == 'x') {
    printf("Player x won!\nPlay again? [y/N] » ");
    scanf(" %c",&run);
    if(run != 'y' && run != 'Y') {
      exit(1);
    } else {
      reset = 1;
      
    }
  } else if(board[1] == 'o' && board[2] == 'o' && board[3] == 'o' || board[4] == 'o' && board[5] == 'o' && board[6] == 'o' || board[7] == 'o' && board[8] == 'o' && board[9] == 'o' || board[1] == 'o' && board[4] == 'o' && board[7] == 'o' || board[2] == 'o' && board[5] == 'o' && board[8] == 'o' || board[3] == 'o' && board[6] == 'o' && board[9] == 'o' || board[1] == 'o' && board[5] == 'o' && board[9] == 'o' || board[3] == 'o' && board[5] == 'o' && board[7] == 'o') {
    printf("Player o won!\nPlay again? [y/N] » ");
    scanf(" %c", &run);
    if(run != 'y' && run != 'Y') {
      exit(1);
      
    } else {
      reset = 1;
    };
  };
}



int displayBoard() {
  printf("╔───────────╗\n");
  printf("│ %c │ %c │ %c │\n", board[1], board[2], board[3]);
  printf("│───────────│\n");
  printf("│ %c │ %c │ %c │\n", board[4], board[5], board[6]);
  printf("│───────────│\n");
  printf("│ %c │ %c │ %c │\n", board[7], board[8], board[9]);
  printf("╚───────────╝\n\n");
}
