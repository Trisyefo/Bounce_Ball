#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <windows.h>
#include <time.h>

int _BALL_X = 45;
int _BALL_Y = 8;

int READY_BALL_Y = 0;

int BOUNCE_X = 0;
int BOUNCE_Y = 0;

char ball = 'o';
char map[11][50] = {"------------------------------------------------",
                    "|                                              |",
                    "|                                              |",                                                          
                    "|                                              |",                                                             
                    "|                                              |",                                                             
                    "|                                              |",                                                           
                    "|                                              |",
                    "|                                              |",
                    "|                                              |",
                    "------------------------------------------------"};

#include "gen_map.h"

int main(){
srand(time(NULL));
map[_BALL_Y][_BALL_X] = ball;
system("cls");
printf("                                   --------------Bounce Ball--------------\n");
system("cls");
while(1){
    //X BOUNDARIES
    if(BOUNCE_X != 1){
        _BALL_X++;
            map[_BALL_Y][_BALL_X - 1] = ' ';
         map[_BALL_Y][_BALL_X] = ball;
    }
    else{
        _BALL_X--;
            map[_BALL_Y][_BALL_X + 1] = ' ';
    map[_BALL_Y][_BALL_X] = ball;
    }
    if(_BALL_X == 46 && _BALL_X + 1 == 47){
        BOUNCE_X = 1;
        if(READY_BALL_Y == 0){
            READY_BALL_Y = 1;
        }
    }
    if(_BALL_X == 1 && _BALL_X - 1 == 0){
        BOUNCE_X = 0;
    }
    /////////////////////////////////////////////

    //Y BOUNDARIES
  if(READY_BALL_Y == 1){
    if(BOUNCE_Y != 1){
        _BALL_Y--;
            map[_BALL_Y + 1][_BALL_X] = ' ';
    map[_BALL_Y][_BALL_X] = ball;
    }
    else{
                _BALL_Y++;
            map[_BALL_Y - 1][_BALL_X] = ' ';
    map[_BALL_Y][_BALL_X] = ball;
    }

    if(_BALL_Y == 1 && _BALL_Y - 1 == 0){
        BOUNCE_Y = rand() % 2;
        if(BOUNCE_Y == 0){
            BOUNCE_Y = 1;
        }
    }
    if(_BALL_Y == 8 && _BALL_Y + 1 == 9){
        BOUNCE_Y = rand() % 2;
        if(BOUNCE_Y == 1){
            BOUNCE_Y = 0;
        }
    }
}
else{
    int cons = 0;
}

refresh();
printf("\n\nBALL_X = %d , BALL_Y = %d", _BALL_X, _BALL_Y);
Sleep(20);
system("cls");
}
return 0;
}