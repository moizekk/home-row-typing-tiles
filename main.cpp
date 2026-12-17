//
// Created by Abdul Moiz on 17/12/2026.
//
#include<iostream>
#include<fstream>
#include<conio.h>
 #include <cstdlib>
#include<string>
#include<cstring>
#include <iomanip>
#include<windows.h>

using namespace std;
const int LANES=9;
const int LANES_2=16;
const int ROWS=8;
const int ROWS_2 = 16 ;
int count=0;
int lives=10;
int choice;
int num =0;
int wcount=0;
char key;
float accuracy;

void random_num_generation (char grid[ROWS][LANES]) {

    int num=0;
    num=rand()%9;

    char key[LANES]={'A','S','D','F','G','H','J','K','L'};
    grid[ROWS-8][num]=key[num];

}
void random_num_generation_2(char grid[ROWS_2][LANES_2]) {

    int num=0;
    num=rand()%16;

    char key[LANES_2]={'A','S','D','F','G','H','J','K','L','1','2','3','4','5','6','7'};
    grid[ROWS_2-8][num]=key[num];

}

void gridstructure(char grid[ROWS][LANES]) {
    string arr[9] = {"   | A | ", "   | S | ","   | D | ","   | F | ","   | G | ","   | H | ","   | J | ","   | K | ","   | L | " };

    for (int i=0;i<9;i++) {
        cout<<arr[i];
    }
    cout<<endl;


    for (int i=0;i<ROWS;i++) {
        for (int b=0;b<LANES;b++) {
            if (i==ROWS) {
                cout<<setw(3)<<"------"<<setw(5);
            }
            else {
                cout<<setw(5)<<" | "<<grid[i][b]<<" | ";
            }

        }
        cout<<endl;
    }
}

void gridstructure_2(char grid[ROWS_2][LANES_2]) {


    for (int i=0;i<ROWS_2;i++) {
        for (int b=0;b<LANES_2;b++) {
            cout<<setw(5)<<" | "<<grid[i][b]<<" | ";
        }

    }

    cout<<endl;

}
void  falling(char grid[ROWS][LANES]) {
        for (int b = ROWS -1; b > 0; b--) {
            for (int c = 0; c < LANES; c++) {
            if (grid[b-1][c] != ' ') {
                grid[b][c] = grid[b-1][c];
                grid[b-1][c] = ' ';

            }

            }
        }

    }
void  falling_2(char grid[ROWS_2][LANES_2]) {
    for (int b = ROWS_2 -1; b > 0; b--) {
        for (int c = 0; c < LANES_2; c++) {
            if (grid[b-1][c] != ' ') {
                grid[b][c] = grid[b-1][c];
                grid[b-1][c] = ' ';

            }

        }
    }

}


void wrongkeys(char grid[ROWS][LANES]) {
    char target= ' ';

    for (int i=ROWS-1;i>0;i--) {
        for (int b=0;b<LANES;b++) {
            if (grid[i][b]!=' ') {
                target=grid[i][b];
                break;
            }
            if (target!=' ') {
                break;
            }
        }
    }  if (toupper(key) !=target&&key!=0 && target!=0) {
        wcount++;
        Beep(10,400);
    }
}
void wrongkeys_2(char grid_2[ROWS_2][LANES_2]) {
    char target= ' ';

    for (int i=ROWS_2-1;i>0;i--) {
        for (int b=0;b<LANES_2;b++) {
            if (grid_2[i][b]!=' ') {
                target=grid_2[i][b];
                break;
            }
            if (target!=' ') {
                break;
            }
        }
    }  if (toupper(key) !=target&&key!=0 && target!=0) {
        wcount++;
        Beep(10,400);
    }
}
void input(char grid[ROWS][LANES]) {
    while (kbhit()) {
        key = getch();
        bool hit=false;
        int lowest=0;
        for (int r =0;r<ROWS;r++) {
            for (int s=0;s<LANES;s++) {
                if (grid[r][s] != ' ') {
                    lowest=r;
                }

            }

        }
        for (int i = ROWS-1; i >= lowest && !hit ; i--) {
            for (int b = 0; b < LANES; b++) {
                if (b==0 && ( key=='a'|| key=='A') ){
                    if (grid[i][0]=='A') {

                        count++;

                        Beep(1000,150);
                        grid[i][0]=' ';
                        i=0;  hit=true;
                        break;
                    }
                }



                else   if (b==1 && ( key=='s'|| key=='S') ){
                    if (grid[i][1]=='S') {

                        count++;

                        Beep(1000,150);
                        grid[i][1]=' ';
                        i=0;  hit=true;
                        break;
                    }
                }


                else   if (b==2 && ( key=='d'|| key=='D')){
                    if (grid[i][2]=='D') {

                        count++;
                        Beep(1000,150);
                        grid[i][2]=' ';
                        i=0;  hit=true;
                        break;
                    }
                }
                else     if  (b==3 &&  (key=='f'|| key=='F')) {
                    if (grid[i][3]=='F') {

                        count++;

                        Beep(1000,150);
                        grid[i][3]=' ';
                        i=0;  hit=true;
                        break;
                    }
                }

                else    if  (b==4 &&  (key=='g'|| key=='G')){
                    if (grid[i][4]=='G') {

                        count++;

                        Beep(1000,150);
                        grid[i][4]=' ';
                        i=0;  hit=true;
                        break;
                    }
                }

                else     if (b==5 && ( key=='h'|| key=='H')) {
                    if (grid[i][5]=='H') {

                        count++;

                        Beep(1000,150);
                        grid[i][5]=' ';
                        i=0;  hit=true;
                        break;
                    }
                }

                else if (b==6 && ( key=='j'|| key=='J')) {
                    if (grid[i][6]=='J') {

                        count++;

                        Beep(2000,100);
                        grid[i][6]=' ';
                        i=0;   hit=true;break;
                    }
                }


                else    if (b==7 &&(  key=='k'|| key=='K')) {
                    if (grid[i][7]=='K') {

                        count++;

                        Beep(1000,150);
                        grid[i][7]=' ';
                        i=0;
                        hit=true;break;
                    }
                }

                else    if (b==8 && ( key=='l'|| key=='L')){
                    if (grid[i][8]=='L') {

                        count++;

                        Beep(1000,150);
                        grid[i][8]=' ';
                        i=0;  hit=true; break;
                    }
                }else if (key=='q'|| key=='Q') {
                    system("cls");
                    cout<<setw(50)<<" YOUR SCORE IS "<<count;
                    system("cls");
                    cout << " _____      /\\      |\\   /| _____        ____   |       |  _____  _____" << endl;
                    cout << "|          /  \\     | \\ / | |           |    |  |   |   |  |       |   \\" << endl;
                    cout << "|   __    /----\\    |  |  | |____       |    |  |  / \\  |  |____   |___/" << endl;
                    cout << "|    |   /      \\   |     | |           |    |  | /   \\ |  |       |  \\" << endl;
                    cout << "|____|  /        \\  |     | |____       |____|  |/     \\|  |____   |   \\" << endl;
                    cout << endl;

                    Sleep(2500);
                    exit(0);
                }
                else if ( toupper(key)=='p') {
                    system ("cls");
                    cout<<"GAME PAUSED"<<endl;
                    ofstream file("files.txt");
                    file<<choice<<" "<<count<<" "<<wcount<<" ";
                    for (int i=0;i<ROWS;i++) {
                        for (int b=0;b<LANES;b++) {
                            file<<grid[i][b];
                        }
                    }
                   file.close();

                }
            }
                        wrongkeys(grid);



        }
    }                                    }

void input_2(char grid[ROWS_2][LANES_2]) {
    while (kbhit()) {
        key = getch();
        bool hit=false;
        int lowest=0;
        for (int r =0;r<ROWS_2;r++) {
            for (int s=0;s<LANES_2;s++) {
                if (grid[r][s] != ' ') {
                    lowest=r;
                }
            }


        }
        for (int i = ROWS_2-1; i >= lowest && !hit ; i--) {
            for (int b = 0; b < LANES_2; b++) {
                if (b==0 && ( key=='a'|| key=='A') ){
                    if (grid[i][0]=='A') {

                        count++;

                        Beep(1000,150);
                        grid[i][0]=' ';
                        i=0;  hit=true;
                        break;
                    }
                }



                else   if (b==1 && ( key=='s'|| key=='S') ){
                    if (grid[i][1]=='S') {

                        count++;

                        Beep(1000,150);
                        grid[i][1]=' ';
                        i=0;  hit=true;
                        break;
                    }
                }


                else   if (b==2 && ( key=='d'|| key=='D')){
                    if (grid[i][2]=='D') {

                        count++;
                        Beep(1000,150);
                        grid[i][2]=' ';
                        i=0;  hit=true;
                        break;
                    }
                }
                else     if  (b==3 &&  (key=='f'|| key=='F')) {
                    if (grid[i][3]=='F') {

                        count++;

                        Beep(1000,150);
                        grid[i][3]=' ';
                        i=0;  hit=true;
                        break;
                    }
                }

                else    if  (b==4 &&  (key=='g'|| key=='G')){
                    if (grid[i][4]=='G') {

                        count++;

                        Beep(1000,150);
                        grid[i][4]=' ';
                        i=0;  hit=true;
                        break;
                    }
                }

                else     if (b==5 && ( key=='h'|| key=='H')) {
                    if (grid[i][5]=='H') {

                        count++;

                        Beep(1000,150);
                        grid[i][5]=' ';
                        i=0;  hit=true;
                        break;
                    }
                }

                else if (b==6 && ( key=='j'|| key=='J')) {
                    if (grid[i][6]=='J') {

                        count++;

                        Beep(2000,100);
                        grid[i][6]=' ';
                        i=0;   hit=true;break;
                    }
                }


                else    if (b==7 &&(  key=='k'|| key=='K')) {
                    if (grid[i][7]=='K') {

                        count++;

                        Beep(1000,150);
                        grid[i][7]=' ';
                        i=0;
                        hit=true;break;
                    }
                }

                else    if (b==8 && ( key=='l'|| key=='L')){
                    if (grid[i][8]=='L') {

                        count++;

                        Beep(1000,150);
                        grid[i][8]=' ';
                        i=0;  hit=true; break;
                    }
             }
                else if (b==9 && ( key=='1' )){
                    if (grid[i][9]=='1') {
                        count++;
                        Beep(1000,150);
                        grid[i][9]=' ';
                        i=0;  hit=true; break;
                    }
                }
                else if (b==10 && ( key=='2' )){
                    if (grid[i][10]=='2') {
                        count++;
                        Beep(1000,150);
                        grid[i][10]=' ';
                        i=0;  hit=true; break;
                    }
                }
                else if (b==11 && ( key=='3' )){
                    if (grid[i][11]=='3') {
                        count++;
                        Beep(1000,150);
                        grid[i][11]=' ';
                        i=0;  hit=true; break;
                    }
                }
                else if (b==12 && ( key=='4' )){
                    if (grid[i][12]=='4') {
                        count++;
                        Beep(1000,150);
                        grid[i][12]=' ';
                        i=0;  hit=true; break;
                    }
                }
                else if (b==13 && ( key=='5' )){
                    if (grid[i][13]=='5') {
                        count++;
                        Beep(1000,150);
                        grid[i][13]=' ';
                        i=0;  hit=true; break;
                    }
                }
                else if (b==14 && ( key=='6' )){
                    if (grid[i][14]=='6') {
                        count++;
                        Beep(1000,150);
                        grid[i][14]=' ';
                        i=0;  hit=true; break;
                    }
                }
                else if (b==15 && ( key=='7' )){
                    if (grid[i][15]=='7') {
                        count++;
                        Beep(1000,150);
                        grid[i][15]=' ';
                        i=0;  hit=true; break;
                    }
                }

                else if (key=='q'|| key=='Q') {
                    system("cls");
                    cout<<setw(50)<<" YOUR SCORE IS "<<count;
                    system("cls");
                    cout << " _____      /\\      |\\   /| _____        ____   |       |  _____  _____" << endl;
                    cout << "|          /  \\     | \\ / | |           |    |  |   |   |  |       |   \\" << endl;
                    cout << "|   __    /----\\    |  |  | |____       |    |  |  / \\  |  |____   |___/" << endl;
                    cout << "|    |   /      \\   |     | |           |    |  | /   \\ |  |       |  \\" << endl;
                    cout << "|____|  /        \\  |     | |____       |____|  |/     \\|  |____   |   \\" << endl;
                    cout << endl;

                    Sleep(2500);
                    exit(0);
                }
            }
        }
                if (!hit) {
                    wrongkeys_2(grid);



        }
    }       }


void title_display() {
    cout << "|   |  _____  |\\   /| _____        ____   _____  |       |" << endl;
    cout << "|   | |     | | \\ / | |            |   \\ |     | |   |   |" << endl;
    cout << "|---| |     | |  |  | |____  ---   |___/ |     | |  / \\  |" << endl;
    cout << "|   | |     | |     | |            |  \\  |     | | /   \\ |" << endl;
    cout << "|   | |_____| |     | |____        |   \\ |_____| |/     \\|" << endl;
    cout << endl;
    cout << "_____  \\   /  ____   _____  |\\   |  _____        _____  _____  |      _____  _____" << endl;
    cout << "  |     \\ /   |   \\    |    | \\  | |               |      |    |      |      |    " << endl;
    cout << "  |      |    |___/    |    |  \\ | |  __   ---     |      |    |      |____  |____" << endl;
    cout << "  |      |    |        |    |   \\| |   |           |      |    |      |          |" << endl;
    cout << "  |      |    |      __|__  |    | |___|           |    __|__  |____  |____  ____|" << endl;

    Sleep(2000);
    system("cls");
}
void starting_timer () {

    cout<<"starting in 3..."<<endl;
    Sleep(800);
    system("cls");

    cout<<"starting in 2..."<<endl;
    Sleep(800);
    system("cls");

    cout<<"starting in 1..."<<endl;
    Sleep(800);
    system("cls");
}
void counting_scores () {
    cout<<setw(20)<<"score: "<<count<<endl;

}
void counting_lives ( char  grid[ ROWS ][LANES]) {


        for (int c = 0; c < LANES; c++)
            if (grid[ROWS-1][c] != ' ') {
                lives--;
                grid[ROWS-1][c]=' ' ;

            }
if (lives==0) {
    system("cls");
    cout<<setw(50)<<"YOUR SCORE IS "<<count<<endl;
    cout<<setw(50)<<"INVALID KEYS:"<<wcount<<endl;
    cout<<setw(50)<<"ACCURACY:" << fixed << setprecision(2) << accuracy<<endl;
   Sleep(2500);
    system("cls");

        cout << " _____      /\\      |\\   /| _____        ____   |       |  _____  _____" << endl;
        cout << "|          /  \\     | \\ / | |           |    |  |   |   |  |       |   \\" << endl;
        cout << "|   __    /----\\    |  |  | |____       |    |  |  / \\  |  |____   |___/" << endl;
        cout << "|    |   /      \\   |     | |           |    |  | /   \\ |  |       |  \\" << endl;
        cout << "|____|  /        \\  |     | |____       |____|  |/     \\|  |____   |   \\" << endl;
        cout << endl;

    Sleep(2500);
    exit(0);
}
}
void counting_lives_2 ( char  grid[ ROWS_2 ][LANES_2]) {
    for (int c = 0; c < LANES_2; c++)
        if (grid[ROWS-1][c] != ' ') {
            lives--;
            grid[ROWS-1][c]=' ' ;

        }
    if (lives==0) {
        system("cls");
        cout<<setw(50)<<"YOUR SCORE IS "<<count<<endl;
        cout<<setw(50)<<"INVALID KEYS:"<<wcount<<endl;
        cout<<setw(50)<<"ACCURACY:" << fixed << setprecision(2) << accuracy<<endl;
        Sleep(2500);
        system("cls");

        cout << " _____      /\\      |\\   /| _____        ____   |       |  _____  _____" << endl;
        cout << "|          /  \\     | \\ / | |           |    |  |   |   |  |       |   \\" << endl;
        cout << "|   __    /----\\    |  |  | |____       |    |  |  / \\  |  |____   |___/" << endl;
        cout << "|    |   /      \\   |     | |           |    |  | /   \\ |  |       |  \\" << endl;
        cout << "|____|  /        \\  |     | |____       |____|  |/     \\|  |____   |   \\" << endl;
        cout << endl;

        Sleep(2500);
        exit(0);
    }
}
void display_lives  () {
    SetConsoleOutputCP(CP_UTF8);
    cout<<setw(20)<<"lIVES:";
    for (int i=0; i < lives; i++) {
        cout<<" ♥";
    }
}

void accuracy_(char grid[ROWS][LANES]) {
    accuracy = ((float)count / (count + wcount)) * 100;
}
void accuracy_2(char grid[ROWS_2][LANES_2]) {
    accuracy = ((float)count / (count + wcount)) * 100;
}
void show() {
    cout<<" SELECT LEVEL  "<<endl;
    cout<<setw(35)<<"1. level 1"<<endl;
    cout<<setw(35)<<"2. level 2"<<endl;

    cin>>choice;
    system("cls");
}

int main() {
    show();
    title_display();
    system("cls");
    starting_timer();
    char grid[ROWS][LANES];
    for (int r = 0; r <ROWS ; r++) {
        for (int c = 0; c < LANES; c++)
            grid[r][c]=' ';
    }
    char grid_2[ROWS_2][LANES_2];
    for (int r = 0; r <ROWS_2 ; r++) {
        for (int c = 0; c < LANES_2; c++)
            grid_2[r][c]=' ';
    }

    switch (choice) {
        case 1:
            while (true) {
                system("cls");
                random_num_generation(grid);
                gridstructure(grid);
                falling(grid);
                input(grid);
                accuracy_(grid);
                counting_lives(grid);
                counting_scores();
                display_lives();

                if (count >= 0 && count <= 8) {
                    Sleep(1300);
                }
                else if (count > 8 && count <= 15) {
                    Sleep(950);
                }
                else if (count > 15 && count <= 20) {
                    Sleep(700);
                }
                else if (count > 20 && count <= 25) {
                    Sleep(500);
                }
                else if (count > 25) {
                    Sleep(350);
                }
            } break;
        case 2:
            while (true) {
                system("cls");
                random_num_generation_2(grid_2);
                gridstructure_2
                (grid_2);
                falling_2(grid_2);
                input_2(grid_2);
                accuracy_2(grid_2);
                counting_lives_2(grid_2);
                counting_scores();
                display_lives();

                if (count >= 0 && count <= 8) {
                    Sleep(1300);
                }
                else if (count > 8 && count <= 15) {
                    Sleep(950);
                }
                else if (count > 15 && count <= 20) {
                    Sleep(700);
                }
                else if (count > 20 && count <= 25) {
                    Sleep(500);
                }
                else if (count > 25) {
                    Sleep(350);
                }

            }
    }

}