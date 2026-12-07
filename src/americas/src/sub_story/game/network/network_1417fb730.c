#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fb730.h"

void sub_1417fb730(uint64_t a1, struct s_1417fb740_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1417fb740(a2); return;
}

struct s_1417fb740_0 *sub_1417fb740(struct s_1417fb740_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x48_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 76) = 0;
    a1->f0x60_64 = 0xffffffffffffffff;
    a1->f0x68_16 = 0xff01;
    a1->f0x6a_8 = 255;
    *(uint64_u *)((void *)a1 + 108) = 0x43af0000;
    *(uint64_u *)((void *)a1 + 116) = 0x42c8000000000000;
    a1->f0x7c_64 = 0x4396000043960000;
    a1->f0x84_32 = 0;
    return a1;
}
