#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140880e90.h"

void sub_140880e90(struct s_140880ea0_0 *a1)
{
    sub_140880ea0(a1); return;
}

void sub_140880ea0(struct s_140880ea0_0 *a1)
{
    *(uint64_u *)((void *)a1 + 16) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 32) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x7f8000007f800000;
    a1->f0x30_64 = 0x7f7fffff;
    a1->f0x38_8 = 0;
    a1->f0x39_8 = a1->f0x39_8 & 0xb8;
    a1->f0x3c_8 = a1->f0x3c_8 | 3;
    a1->f0x40_8 = a1->f0x40_8 & 0xf0;
    a1->f0x44_32 = 0;
    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x50_32 = 0;
    a1->f0x54_64 = 0xc2c80000;
    a1->f0x60_64 = 0xffffffffffffffff;
    a1->f0x68_32 = 1;
    a1->f0x6c_64 = 0x42c80000;
    a1->f0x78_64 = 0xffffffffffffffff;
    a1->f0x84_32 = 0;
    return;
}
