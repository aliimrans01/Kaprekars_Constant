#include <stdio.h>

int sortgreat(int a, int b, int c, int d){ // Sort the numbers from greatest to smallest

    int num1[] = {a, b, c, d};
    int size = sizeof(num1)/sizeof(num1[0]);

    for(int j = 0; j <= size - 2; j++){
        
        for(int i = 0; i <= size - 2 - j; i++){

            if(num1[i] < num1[i + 1]){
                int s = num1[i + 1];
                num1[i + 1] = num1[i];
                num1[i] = s;
            }
        }
    }

    int k = num1[0]*1000 + num1[1]*100 + num1[2]*10 + num1[3];
    return k;

}

int sortless(int a, int b, int c, int d){ // From smallest to greatest

    int num1[] = {a, b, c, d};
    int size = sizeof(num1)/sizeof(num1[0]);

    for(int j = 0; j <= size - 2; j++){
        
        for(int i = 0; i <= size - 2 - j; i++){

            if(num1[i] > num1[i + 1]){
                int s = num1[i + 1];
                num1[i + 1] = num1[i];
                num1[i] = s;
            }
        }
    }

    int k = num1[0]*1000 + num1[1]*100 + num1[2]*10 + num1[3];
    return k;

}

int main(){

    int a, b, c, d;
    printf("4 Digit Number: ");
    scanf("%1d%1d%1d%1d", &a, &b, &c, &d);
    int m = 0;
    int count = 1;

    if (a == b && b == c && c == d) {
    printf("Error: All digits are identical. Kaprekar constant cannot be calculated!\n");
    return 1;
    } else{
        while(m != 6174){
        m = sortgreat(a, b, c, d) - sortless(a, b, c, d);
        printf("%d. Try: %d\n", count, m);
        a = m / 1000;      
        b = (m / 100) % 10;
        c = (m / 10) % 10;  
        d = m % 10;         
        count++;
        }
    }

    
}
