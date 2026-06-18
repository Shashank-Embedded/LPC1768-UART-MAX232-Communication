#include <LPC17xx.h>
#include "uart.h"

char data;

int main(void)
{
    UART0_Init();

    UART0_SendString("UART Started\r\n");

    while(1)
    {
        data = UART0_ReceiveChar();

        UART0_SendString("Received : ");
        UART0_SendChar(data);
        UART0_SendString("\r\n");
    }
}