#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145badb30.h"

struct s_145badb30_0 *sub_145badb30(struct s_145badb30_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615cee0;
    a1->f0x0_8 = 1;
    *(uint128_u *)((void *)a1 + 8) = 0;
    *(v256_u *)((void *)a1 + 24) = v1;
    *(uint64_u *)((void *)a1 + 56) = 0x4120000040a00000;
    *(uint64_u *)((void *)a1 + 64) = 0x3dcccccd3f666666;
    a1->f0x48_32 = 0x3f800000;
    a1->f0x58_64 = 0;
    *(uint128_u *)((void *)a1 + 112) = 0;
    a1->f0x80_32 = 5000;
    a1->f0x50_32 = 0x9f832b01;
    a1->f0x60_64 = 0xbdcccccd3e4ccccd;
    a1->f0x68_32 = 0x3f666666;
    return a1;
}
