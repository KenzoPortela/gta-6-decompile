#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d1820.h"
#include "americas/src/sub_story/game/text/text_141bea470.h"

struct s_1458d1820_0 *sub_1458d1820(struct s_1458d1820_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146175140;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 0x1010101;
    a1->f0x14_8 = 0;
    a1->f0x15_32 = 0x1010101;
    a1->f0x19_8 = 1;
    a1->f0x1a_16 = 0;
    a1->f0x1c_8 = 0;
    a1->f0x1d_64 = 0x101010101010101;
    a1->f0x25_32 = 0;
    a1->f0x29_8 = 1;
    a1->f0x2a_64 = 0;
    a1->f0x32_16 = 256;
    a1->f0x34_32 = 0;
    a1->f0x38_8 = 0;
    a1->f0x39_64 = 0x1010101;
    a1->f0x40_32 = 0;
    *(v256_u *)((void *)a1 + 68) = v1;
    *(uint64_u *)((void *)a1 + 100) = 0xbf19999a00000000;
    *(uint64_u *)((void *)a1 + 108) = 0xc0800000bf666666;
    sub_141bea470((void *)a1 + 116);
    sub_141bea470((void *)a1 + 132);
    a1->f0x94_8 = 1;
    *(uint64_u *)((void *)a1 + 152) = 0x414000003dcccccd;
    *(uint64_u *)((void *)a1 + 160) = 0x4140000041400000;
    a1->f0xa8_32 = 0x3ee66666;
    a1->f0xac_8 = 0;
    a1->f0xb0_64 = 0x402000003f59999a;
    return a1;
}
