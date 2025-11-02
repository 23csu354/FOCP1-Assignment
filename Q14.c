#include <stdio.h>

int main() {

    int arr[] = {19, 5, 2, 15, 29, 39, 10, 0, 17, 11, 25, 16};
    int n = sizeof(arr) / sizeof(arr[0]);

    int primeCount = 0;
    int i;          
    int j;          
    int num;        
    int isPrime;    

    printf("Input Array: {");
    for (i = 0; i < n; i++) {
        printf("%d%s", arr[i], (i == n - 1) ? "" : ", ");
    }
    printf("}\n");

    for (i = 0; i < n; i++) {
        num = arr[i];
        isPrime = 1; 

        if (num <= 1) {
            isPrime = 0;
        }
        else {
            
            for (j = 2; j <= num / 2; j++) {
                if (num % j == 0) {
                    isPrime = 0; 
                    break;       
                }
            }
        }

        if (isPrime == 1) {
            primeCount++;
        }
    }
    printf("--------------------------------------\n");
    printf("Total Prime Numbers: %d\n", primeCount);
    printf("--------------------------------------\n");

    return 0;
}