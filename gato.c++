#include <stdio.h>
#include <time.h>

void loop (char c [3][3]) {

void Intro_Primera (char c [3][3]);
void tablero (char c [3][3]);
void Intro_Yo (char c [3][3]);
void Intro_Computer (char c [3][3]);

}
int main() {
    
    char c [3][3];
    loop (c);
    return 0;
}
void loop (char c [3][3]) {

    int i; 

    i = 0;

    Intro_Primera (c);
    
    do {
        tablero (c);

        if (i % 2 == 0) {
            Intro_Yo (c);

        }
        else {
            Intro_Computer (c);
        }
        j == ganador (c); 

        i++;
        
    }while (i <= 9 && j == 2);
    if (j == 0) {
        printf ("Felicidades, has ganado!\n");
    }
    else if (j == 1) {
        printf ("Lo siento, has perdido.\n");
    }
    else {
        printf ("Empate!\n");
    }
}
void Intro_Primera (char c [3][3]) {
    int i, j; 
    char aux;

    aux = '1';

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            c[i][j] = aux++;
        }
    }
}

void Intro_Yo (char c [3][3]) {
    char aux;
    int i, j, k; 

    do {
        do{
            printf ("Coloca tu ficha (X) en una posicion del 1 al 9: ");
            fflush (stdin); 
            scanf (" %c", &aux);
        } while (aux < '1' || aux > '9');
        
        k = 0;

        switch (aux){
            case '1' : {
                i = 0;
                j = 0;
                if (c[i][j] != 'X' && c[i][j] != 'O') {
                    k = 1;
                    printf ("Posicion ocupada, elige otra.\n\n");
                } 
                break;
            }
            case '2' : {
                i = 0;
                j = 1;
                if (c[i][j] != 'X' && c[i][j] != 'O') {
                    k = 1;
                    printf ("Posicion ocupada, elige otra.\n\n");
                } 
                break;
            }

            case '3' : {
                i = 0;
                j = 2;
                if (c[i][j] != 'X' && c[i][j] != 'O') {
                    k = 1;
                    printf ("Posicion ocupada, elige otra.\n\n");
                } 
                break;
            }

            case '4' : {
                i = 1;
                j = 0;
                if (c[i][j] != 'X' && c[i][j] != 'O') {
                    k = 1;
                    printf ("Posicion ocupada, elige otra.\n\n");
                } 
                break;
            }

            case '5' : {
                i = 1;
                j = 1;
                if (c[i][j] != 'X' && c[i][j] != 'O') {
                    k = 1;
                    printf ("Posicion ocupada, elige otra.\n\n");
                } 
                break;
            }

            case '6' : {
                i = 1;
                j = 2;
                if (c[i][j] != 'X' && c[i][j] != 'O') {
                    k = 1;
                    printf ("Posicion ocupada, elige otra.\n\n");
                } 
                break;
            }

            case '7' : {
                i = 2;
                j = 0;
                if (c[i][j] != 'X' && c[i][j] != 'O') {
                    k = 1;
                    printf ("Posicion ocupada, elige otra.\n\n");
                } 
                break;
            }

            case '8' : {
                i = 2;
                j = 1;
                if (c[i][j] != 'X' && c[i][j] != 'O') {
                    k = 1;
                    printf ("Posicion ocupada, elige otra.\n\n");
                } 
                break;
            }

            case '9' : {
                i = 2;
                j = 2;
                if (c[i][j] != 'X' && c[i][j] != 'O') {
                    k = 1;
                    printf ("Posicion ocupada, elige otra.\n\n");
                } 
                break;
            }
        }
    }while (k == 1);

    c [i][j] = 'X'; 

}

void Intro_Computer (char c [3][3]) {
    int i, j, k;
     
    
     srand (time(NULL));
    do {

        i = rand() % 3; 
        j = rand() % 3; 
        k = 0; 

        if (c[i][j] != 'X' && c[i][j] != 'O') {
            k = 1; 
        }
    } while (k == 1);
    c [i][j] = 'O';
}

void tablero (char c [3][3]){
    int i, j;

    for (i = 0; i < 3; i++){
        for (j = 0; j < 3; j++){
            if (j < 2){
                printf( " %c |", c[i][j] );
            }
            else {
                printf( " %c ", c[i][j] );
            }
        }
        if (i < 2){
        printf ("\n----+---+---\n");
        }
    }
    printf ("\n\n");
}

int ganador (char c [3][3]) {
    if (c [0][0] == 'X' || c [0][0] == 'O' ){
        if (c [0][0] == c [0][1] && c [0][0] == c [0][2]) {
            if (c [0][0] == 'X') {
                return 0; // Player X wins
            }
            else {
                return 1; // Player X loses
            }
            
        }
        if (c [0][0] == c [1][0] && c [0][0] == c [2][0]) {
            if (c [0][0] == 'X') {
                return 0; // player X wins
            }
            else {
                return 1; // player X loses
            }
        }
    } 
    if (c [1][1] == 'X' || c [1][1] == 'O'){
        if (c [1][1] == c [0][0] && c [1][1] == c [2][2]) {
            if (c [1][1] == 'X') {
                return 0; // player X wins
            }
            else {
                return 1; // player X loses
            }
        }
        if (c [1][1] == c [1][0] && c [1][1] == c [1][2]) {
            if (c [1][1] == 'X') {
                return 0; // player X wins
            }
            else {
                return 1; // player X loses
            }
        }
        if (c [1][1] == c [2][0] && c [1][1] == c [0][2]) {
            if (c [1][1] == 'X') {
                return 0; // player X wins
            }
            else {
                return 1; // player X loses
            }
        }
        if (c [1][1] == c [0][1] && c [1][1] == c [2][1]) {
            if (c [1][1] == 'X') {
                return 0; // player X wins
            }
            else {
                return 1; // player X loses
            }
        }
    } 
    if ( c[2][2] == 'X' || c[2][2] == 'O' ){
        if (c [2][2] == c [2][0] && c [2][2] == c [2][1]) {
            if (c [2][2] == 'X') {
                return 0; // player X wins
            }
            else {
                return 1; // player X loses
            }
        }
        if (c [2][2] == c [0][2] && c [2][2] == c [1][2]) {
            if (c [2][2] == 'X') {
                return 0; // player X wins
            }
            else {
                return 1; // player X loses
            }
        }
    } 
    return 2;  // Function to determine the winner (not implemented yet)
}