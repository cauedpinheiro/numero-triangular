// Dado um numero inteiro, verificar se ele é triangular, ou seja, se é resultado do produto de 3 naturais consecutivos

#include <stdio.h>

int main() {
    int x = 1;
    int n;
    scanf("%d", &n);

    if(n < 6) {
        printf("%d inserido nao é triangular\n", n);
    }
    else {
        int y = x*(x+1)*(x+2);
        while(y < n) {
            x++;
            y = x*(x+1)*(x+2);
        }       
        if(y > n) {
            printf("%d nao é triangular\n", n);
        }
        else if (y = n) {
            printf("%d é triangular, pois %d * %d * %d = %d\n", n, x, x+1, x+2, n);
        }
    }

    return 0;
    
    }