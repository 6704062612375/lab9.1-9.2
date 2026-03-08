#include <stdio.h>
#include <string.h>
#include <ctype.h>

int checkLogin(char *login, char *passwd);
int checkValidPass(char *ps);

int main() {
    char login[64], password[64];
    printf("Enter login : "); 
    gets(login);
    printf("Enter password : "); 
    gets(password);
    
    if(checkLogin(login, password) == 1) {
        printf("Welcome\n");
    } else {
        printf("Incorrect login or password\n");
    }
    
    if(checkValidPass(password) == 1) {
        printf("Accepted\n");
    } else {
        printf("Reject\n");
    }
    
    return 0;
}

int checkValidPass(char *ps) {
    int len = strlen(ps);
    int digitCount = 0;
    int upperCount = 0;
    int firstCharIsDigit = 0;
    int repeatUpper = 0;
    
    if(len > 0 && isdigit(ps[0])) {
        firstCharIsDigit = 1;
    }
    for(int i = 0; i < len; i++) {
        if(isupper(ps[i])) {
            upperCount++;
        }
        if(isdigit(ps[i])) {
            digitCount++;
        }
    }
    for(int i = 0; i < len; i++) {
        if(isupper(ps[i])) {
            for(int j = i + 1; j < len; j++) {
                if(isupper(ps[j]) && ps[i] == ps[j]) {
                    repeatUpper = 1;
                    break;
                }
            }
        }
        if(repeatUpper) break;
    }
    if(len == 5 && digitCount >= 1) {
        return 1;
    }
    if(len >= 5 && len <= 8 && !firstCharIsDigit && 
       upperCount >= 2 && digitCount >= 2) {
        return 1;
    }
    if(len >= 5 && len <= 8 && upperCount >= 2 && 
       digitCount >= 2 && !repeatUpper) {
        return 1;
    }
    
    return 0;
}

int checkLogin(char *login, char *passwd) {
    if(strcmp(login, "student1") == 0 && strcmp(passwd, "mypass") == 0)
        return 1;
    else
        return 0;
}