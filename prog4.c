

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        printf("Fork failed\n");
        return 1;
    }

    if (pid == 0) {
        // Child process: prints 1 to 5
        for (int i = 1; i <= 5; i++) {
            printf("Child (PID = %d): %d\n", getpid(), i);
            sleep(1);
        }
    } else {
        // Parent process: prints 6 to 10
        for (int i = 6; i <= 10; i++) {
            printf("Parent (PID = %d): %d\n", getpid(), i);
            sleep(1);
        }
    }

    return 0;
}
