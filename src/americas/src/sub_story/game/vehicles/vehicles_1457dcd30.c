#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcd30.h"
#include "americas/src/sub_story/game/network/network_141910250.h"
#include "americas/src/sub_story/game/network/network_141910290.h"

struct s_1457dcd30_0 *sub_1457dcd30(struct s_1457dcd30_0 *a1)
{
    v256_t v1, v2, v3, v4, v5, v6, v7;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_16 = 1;
    *(uint64_u *)((void *)a1 + 24) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    sub_141910250((void *)a1 + 40);
    sub_141910250((void *)a1 + 72);
    sub_141910250((void *)a1 + 104);
    sub_141910250((void *)a1 + 136);
    sub_141910250((void *)a1 + 168);
    sub_141910250((void *)a1 + 200);
    sub_141910250((void *)a1 + 232);
    sub_141910250((void *)a1 + 264);
    v1 = *(v256_t *)&g_1461751c0;
    v2 = *(v256_t *)&g_1461751e0;
    *(v256_u *)((void *)a1 + 296) = *(v256_t *)&g_1461751a0;
    *(v256_u *)((void *)a1 + 328) = v1;
    *(v256_u *)((void *)a1 + 360) = v2;
    v3 = *(v256_t *)&g_146175220;
    *(v256_u *)((void *)a1 + 392) = *(v256_t *)&g_146175200;
    *(v256_u *)((void *)a1 + 424) = v3;
    v4 = *(v256_t *)&g_146175260;
    *(v256_u *)((void *)a1 + 456) = *(v256_t *)&g_146175240;
    *(v256_u *)((void *)a1 + 488) = v4;
    v5 = *(v256_t *)&g_1461752a0;
    *(v256_u *)((void *)a1 + 520) = *(v256_t *)&g_146175280;
    *(v256_u *)((void *)a1 + 552) = v5;
    v6 = *(v256_t *)&g_1461752e0;
    v7 = *(v256_t *)&g_146175300;
    *(uint64_u *)((void *)a1 + 584) = 0x3f8000003e4ccccd;
    *(uint64_u *)((void *)a1 + 592) = 0x40a000003e4ccccd;
    a1->f0x258_32 = 0;
    *(v256_u *)((void *)a1 + 604) = v6;
    *(v256_u *)((void *)a1 + 636) = v7;
    *(uint64_u *)((void *)a1 + 668) = 0xbe4ccccdbf4ccccd;
    *(uint64_u *)((void *)a1 + 676) = 0x3f3333333ee66666;
    sub_141910290((void *)a1 + 684);
    a1->f0x300_64 = 0;
    a1->f0x308_32 = 0;
    a1->f0x310_8 = 1;
    a1->f0x314_32 = 0xc0800000;
    return a1;
}
