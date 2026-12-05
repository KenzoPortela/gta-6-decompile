#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140779180.h"
#include "unsorted/140692440.h"
#include "unsorted/140779260.h"
#include "unsorted/144ffe600.h"

struct s_140779180_0 *sub_140779180(struct s_140779180_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x0_64 = a2;
    a1->f0x190_32 = 0;
    a1->f0x1b8_32 = 0;
    a1->f0x234_64 = 0x400000000;
    a1->f0x23c_32 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x240_64 = (uint64_t)&a1->f0x248_32;
    a1->f0x248_32 = 0;
    a1->f0x2b8_32 = 0;
    a1->f0x328_32 = 0;
    a1->f0x398_32 = 0;
    *(uint128_u *)((void *)a1 + 1032) = 0;
    a1->f0x418_32 = a3;
    a1->f0x438_16 = 0;
    *(uint128_u *)((void *)a1 + 1052) = 0;
    a1->f0x42c_64 = 0;
    *(uint128_u *)((void *)a1 + 1084) = 0;
    a1->f0x44c_32 = 0;
    a1->f0x450_64 = 0x100000001;
    a1->f0x458_64 = 0;
    sub_140779260((void *)a1 + 1248);
    sub_140779260((void *)a1 + 1264);
    sub_144ffe600(a1);
    return a1;
}
