#include <stdio.h>
#include <string.h>
#include <time.h>
#include <stdlib.h>

int main() {
    srand(time(NULL));

    // 3 random sentences
    char sentences[3][200] = {
        "The quick brown fox jumps over the lazy dog.",
        "Typing fast requires practice and patience.",
        "Computer science is fun when you understand the basics."
    };

    int randomIndex = rand() % 3;
    char *sentence = sentences[randomIndex];

    char input[300];
    int correct = 0;

    printf("TYPE THIS SENTENCE:\n%s\n\n", sentence);
    printf("Press Enter to start...\n");
    getchar();

    printf("Start typing:\n");

    time_t start = time(NULL);
    fgets(input, sizeof(input), stdin);
    time_t end = time(NULL);

    double time_taken = difftime(end, start);

    int len_sentence = strlen(sentence);
    int len_input = strlen(input);

   
    for (int i = 0; i < len_sentence && i < len_input; i++) {
        if (sentence[i] == input[i]) correct++;
    }

    double accuracy = (correct / (double)len_sentence) * 100;
    int total_chars = len_input - 1;
    double wpm = (total_chars / 5.0) / (time_taken / 60.0);

    printf("\nRESULTS:\n");
    printf("Time Taken: %.2f seconds\n", time_taken);
    printf("WPM: %.2f\n", wpm);
    printf("Accuracy: %.2f%%\n\n", accuracy);

    
    printf("Your Typed Sentence:\n%s\n", input);

    
    printf("Mistake Analysis:\n");
    printf("Correct Sentence : %s\n", sentence);
    printf("Your Mistakes    : ");

    for (int i = 0; i < len_sentence; i++) {
        if (input[i] == sentence[i]) {
            printf("%c", input[i]);
        } else {
            printf("*");
        }
    }


    printf("\n");

    return 0;
}
