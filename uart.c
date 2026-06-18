#include <LPC17xx.h>
#include "uart.h"

void UART0_Init(void)
{
    LPC_PINCON->PINSEL0 |= (1<<4) | (1<<6);

    LPC_UART0->LCR = 0x83;

    LPC_UART0->DLL = 97;
    LPC_UART0->DLM = 0;

    LPC_UART0->LCR = 0x03;
}

void UART0_SendChar(char ch)
{
    while(!(LPC_UART0->LSR & (1<<5)));
    LPC_UART0->THR = ch;
}

char UART0_ReceiveChar(void)
{
    while(!(LPC_UART0->LSR & (1<<0)));
    return LPC_UART0->RBR;
}

void UART0_SendString(char *str)
{
    while(*str)
    {
        UART0_SendChar(*str++);
    }
}