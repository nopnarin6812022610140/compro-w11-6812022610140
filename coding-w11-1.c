#include <stdio.h>

// declaration prototype with 2 int parameters and return type int
int add(int a, int b);

int main() {
    int result = sum(7, 5); // call the function sum with arguments 7 and 5
    printf("result = %d\n", result);  
    return 0;
}

    // function definition with 2 int parameters and return type int
    int sum(int a, int b) {
        int z;
        z = a + b;
        return z; // returning the sum of a and b
    }
