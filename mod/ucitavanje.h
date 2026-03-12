#ifndef UCITAVANJE_H
#define UCITAVANJE_H

#include <windows.h>
#include <stdio.h>       // for memset

#define bool int
#define true TRUE
#define false FALSE

bool SaveBMP();
BYTE* LoadBMP();

#endif