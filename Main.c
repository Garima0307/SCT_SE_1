#include <stdio.h>

int main() {
    float temp, converted;
    int choice;

    printf("Temperature Converter:\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Celsius to Kelvin\n");
    printf("3. Fahrenheit to Celsius\n");
    printf("4. Kelvin to Celsius\n");
    printf("Enter your choice (1-4): \n");
    scanf("%d", &choice);

    printf("Enter the temp: \n");
    scanf("%f", &temp);

    if (choice == 1) {
        converted = (temp * 9 / 5) + 32;
        printf("Fahrenheit: %.2f°F\n", converted);
    } else if (choice == 2) {
        converted = temp + 273.15;
        printf("Kelvin: %.2fK\n", converted);
    } else if (choice == 3) {
        converted = (temp - 32) * 5 / 9;
        printf("Celsius: %.2f°C\n", converted);
    } else if (choice == 4) {
        converted = temp - 273.15;
        printf("Celsius: %.2f°C\n", converted);
    } else {
        printf("Invalid choice.\n");
    }

    return 0;
}
/*task 2*/





#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int number, guess;

    srand(time(0));
    number = rand() % 100 + 1;

    printf("Welcome to the Number Guessing Game!\n");
    printf("I have picked a number between 1 and 100.\n");

    while (1) {
        printf("Enter your guess: ");
        scanf("%d", &guess);

        if (guess < number) {
            printf("Too low! Try again.\n");
        } else if (guess > number) {
            printf("Too high! Try again.\n");
        }else {
            printf(" Correct! You guessed the number %d\n", number);
            break;
        }
    }

    return 0;
}
