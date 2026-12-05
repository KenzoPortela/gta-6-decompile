#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140126df0.h"

void sub_140126df0(struct s_140126df0_0 *a1)
{
    sub_140126e00(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x101_8); return;
}

int32_t sub_140126e00(uint64_t a1)
{
    return ((a1 & 0xffffffffffffff00) | ((uint8_t)a1 >> 7)) + 2;
}
