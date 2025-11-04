#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    // Part 1: Finding the Largest Element in an Array
    int n, i;
    printf("Part 1: Find the Largest Element in an Array\n");
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    // Input elements
    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Find the largest element
    int largest = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    printf("The largest element in the array is: %d\n\n", largest);

    // Part 2: Counting the Number of Vowels in a String
    char str[1000];
    int vowelCount = 0;

    // Clear input buffer before reading string
    while (getchar() != '\n'); 

    printf("Part 2: Count the Number of Vowels in a String\n");
    printf("Enter a sentence or word: ");
    fgets(str, sizeof(str), stdin);

    // Remove newline character if present
    str[strcspn(str, "\n")] = '\0';

    // Count vowels
    for (i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowelCount++;
        }
    }

    printf("The total number of vowels in the string is: %d\n", vowelCount);

    return 0;
}
