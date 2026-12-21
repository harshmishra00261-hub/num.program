#include <stdio.h>
#include <math.h>

int isPrime(int n);
int sumDigit(int n);
int reverse(int n);
int isArmstrong(int n);

int main() {
    int num;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (isPrime(num)) {
        printf("%d is a Prime number.\n", num);
    } else {
        printf("%d is NOT a Prime number.\n", num);
    }


    printf("Sum of digits of %d = %d\n", num, sumDigit(num));

 
    printf("Reverse of %d = %d\n", num, reverse(num));

   
    if (isArmstrong(num)) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is NOT an Armstrong number.\n", num);
    }

    return 0;
}

int isPrime(int n) {
    if (n <= 1) {
        return 0;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}


int sumDigit(int n) {
    int sum = 0;
    if (n < 0) n = -n; 
    
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}
int reverse(int n) {
    int rev = 0, remainder;
    while (n != 0) {
        remainder = n % 10;
        rev = rev * 10 + remainder;
        n /= 10;
    }
    return rev;
}

int isArmstrong(int n) {
    if (n < 0) return 0;
    
    int original = n, sum = 0, digits = 0;

    int temp = n;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    temp = n;
    while (temp > 0) {
        int rem = temp % 10;
        sum += (int)round(pow(rem, digits));
        temp /= 10;
    }

    return (sum == original);
}
