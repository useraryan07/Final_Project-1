#include <stdio.h>
#include <string.h>
#include <time.h>

int main() {
    char sentence[] = "The quick brown fox jumps over the lazy dog.";
    char input[200];
    int correct = 0;
    
    printf("TYPE THIS SENTENCE:\n%s\n\n", sentence);
    printf("Press Enter when you are ready...\n");
    getchar(); 

    printf("Start typing:\n");

    time_t start = time(NULL);
    fgets(input, sizeof(input), stdin);
    time_t end = time(NULL);

    double time_taken = difftime(end, start);

    int len_sentence = strlen(sentence);
    int len_input = strlen(input);

    for(int i = 0; i < len_sentence && i < len_input; i++) {
        if(sentence[i] == input[i]) correct++;
    }

    double accuracy = (correct / (double)len_sentence) * 100;

    int total_chars = len_input - 1; 
    double wpm = (total_chars / 5.0) / (time_taken / 60.0);

    printf("\nRESULTS:\n");
    printf("Time Taken: %.2f seconds\n", time_taken);
    printf("WPM: %.2f words per minute\n", wpm);
    printf("Accuracy: %.2f%%\n", accuracy);

    return 0;
}
