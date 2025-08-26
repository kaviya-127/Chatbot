#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// Function to convert the input to lowercase
void toLowerCase(char str[]) {
    for (int i = 0; str[i]; i++) {
        str[i] = tolower(str[i]);
    }
}

// Function to handle the chatbot's response
void respond(char input[]) {
    // Convert input to lowercase for easier comparison
    toLowerCase(input);
    
    if (strstr(input, "hello") != NULL) {
        printf("Chatbot: Hello! How can I help you today?\n");
    }
    else if (strstr(input, "how are you") != NULL) {
        printf("Chatbot: I'm just a program, but I'm doing well. How about you?\n");
    }
    else if (strstr(input, "what is your name") != NULL) {
        printf("Chatbot: My name is Chatbot. What's yours?\n");
    }
    else if (strstr(input, "bye") != NULL) {
        printf("Chatbot: Goodbye! Have a nice day!\n");
        exit(0);  // Exit the program
    }
    else {
        printf("Chatbot: I'm sorry, I don't understand that. Can you ask something else?\n");
    }
}

int main() {
    char input[100];

    printf("Chatbot: Hi! I'm your chatbot. Type 'bye' to exit.\n");

    // Loop to keep the conversation going
    while (1) {
        printf("You: ");
        fgets(input, sizeof(input), stdin);  // Get input from the user
        
        // Remove newline character from the input
        input[strcspn(input, "\n")] = 0;

        respond(input);  // Respond based on user input
    }

    return 0;
}
