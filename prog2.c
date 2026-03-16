
#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>


int main () {
    pid_t pid = fork ();
    if (pid < 0) {
        printf (" Fork failed \n");
        return 1;
     }
     if (pid == 0) {
        printf (" Child process (PID = %d)\n", getpid ());
    } else {
        int status ;
        wait (& status );
        printf (" Parent process (PID = %d)\n", getpid ());
    }
    return 0;
}
