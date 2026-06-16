#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    char cmd[50];
    printf("D-Script v1.0 (Write 'help' for commands)\n");

    while(1) { // حلقة تكرارية باش يبقى البرنامج خدام
        printf("dscript > ");
        scanf("%s", cmd);

        if (strcmp(cmd, "check") == 0) {
            system("ip addr show wlan0"); // أمر لفحص الشبكة
        } else if (strcmp(cmd, "scan") == 0) {
            printf("Scanning network...\n");
            system("nmap 192.168.0.1"); // مثال لأداة مسح
        } else if (strcmp(cmd, "help") == 0) {
            printf("Commands: check, scan, exit\n");
        } else if (strcmp(cmd, "exit") == 0) {
            break;
        } else {
            printf("Command not found!\n");
        }
    }
    return 0;
}
