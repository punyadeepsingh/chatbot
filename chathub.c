#include <stdio.h>
#include <string.h>

int main() {
    char userInput[100];

    printf("=================================\n");
    printf("   Simple AI Chatbot in C\n");
    printf("   Type 'exit' to quit\n");
    printf("=================================\n");

    while (1) {
        printf("\nYou: ");
        gets(userInput);   // for simplicity (allowed in basic projects)

        // Exit condition
        if (strcmp(userInput, "exit") == 0) {
            printf("Bot: Goodbye! Have a nice day 😊\n");
            break;
        }

        // Chatbot responses
        if (strcmp(userInput, "hi") == 0 || strcmp(userInput, "hello") == 0) {
            printf("Bot: Hello! How can I help you?\n");
        }
        else if (strcmp(userInput, "how are you") == 0) {
            printf("Bot: I am fine! Thank you for asking.\n");
        }
        else if (strcmp(userInput, "what is your name") == 0) {
            printf("Bot: I am a simple AI Chatbot written in C.\n");
        }
        else if (strcmp(userInput, "what can you do") == 0) {
            printf("Bot: I can chat with you using predefined rules.\n");
        }
        else if (strcmp(userInput, "bye") == 0) {
            printf("Bot: Bye! See you again.\n");
        }
        else {
            printf("Bot: Sorry, I don't understand that.\n");
        }
    }

    return 0;
}