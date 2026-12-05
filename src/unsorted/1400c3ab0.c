#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c3ab0.h"

uint64_t sub_1400c3ab0(uint8_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)0x100000003010 >> (a1 & 0x3f);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 45));
}
