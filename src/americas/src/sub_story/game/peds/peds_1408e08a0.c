#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408e08a0.h"
#include "americas/src/sub_story/game/peds/peds_1408e0960.h"

struct s_1408e08a0_0 *sub_1408e08a0(struct s_1408e08a0_0 *a1, struct s_1408e0960_1 *a2)
{
    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x8_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x54_64 = 0xc2c80000;
    a1->f0x60_64 = 0xffffffffffffffff;
    a1->f0x68_32 = 1;
    a1->f0x6c_64 = 0x42c80000;
    a1->f0x78_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 132) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    a1->f0x80_32 = 5;
    a1->f0xb0_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 16) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 32) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x7f8000007f800000;
    a1->f0x30_64 = 0x7f7fffff;
    a1->f0x38_16 = 0;
    a1->f0x3c_8 = a1->f0x3c_8 | 3;
    a1->f0x40_8 = a1->f0x40_8 & 0xf0;
    a1->f0x44_32 = 0;
    if ((void *)a2 != a1) {
        sub_1408e0960(a1, a2);
    }
    return a1;
}
