#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e8ba0.h"

void sub_1452e8ba0(struct s_1452e8ba0_0 *a1, struct s_1452e8ba0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = (a1->f0xc0_32 & 0xff07ffff) | (a2->f0xc0_32 & 0xf80000);
    a1->f0xc0_32 = v1;
    v2 = (v1 & 0xfffffffe) | (a2->f0xc0_32 & 1);
    a1->f0xc0_32 = v2;
    a1->f0xfc_32 = a2->f0xfc_32;
    a1->f0x108_64 = a2->f0x108_64;
    v3 = (v2 & 0xfffffffd) | (a2->f0xc0_32 & 2);
    a1->f0xc0_32 = v3;
    v4 = (v3 & 0xfffffffb) | (a2->f0xc0_32 & 4);
    a1->f0xc0_32 = v4;
    v5 = (v4 & 0xffffffef) | (a2->f0xc0_32 & 0x10);
    a1->f0xc0_32 = v5;
    v6 = (v5 & 0xffffffdf) | (a2->f0xc0_32 & 0x20);
    a1->f0xc0_32 = v6;
    v7 = (v6 & 0xffffffbf) | (a2->f0xc0_32 & 0x40);
    a1->f0xc0_32 = v7;
    v8 = (v7 & 0xfffffeff) | (a2->f0xc0_32 & 0x100);
    a1->f0xc0_32 = v8;
    v9 = (v8 & 0xfffffdff) | (a2->f0xc0_32 & 0x200);
    a1->f0xc0_32 = v9;
    a1->f0xc0_32 = (v9 & 0xfffffbff) | (a2->f0xc0_32 & 0x400);
    *(v256_u *)((void *)a1 + 296) = *(v256_u *)((void *)a2 + 296);
    a1->f0x148_64 = a2->f0x148_64;
    a1->f0x150_32 = a2->f0x150_32;
    *(uint128_u *)((void *)a1 + 276) = *(uint128_u *)((void *)a2 + 276);
    return;
}
