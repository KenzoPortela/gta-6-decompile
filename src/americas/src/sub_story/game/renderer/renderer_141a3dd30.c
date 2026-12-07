#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3dd30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/renderer/renderer_141787560.h"

struct s_141a3dd30_0 *sub_141a3dd30(struct s_141a3dd30_0 *a1)
{
    sub_141787560((void *)a1 + 8);
    a1->f0x8c_64 = 0x3fffff00000000;
    sub_141a3dd70(a1);
    return a1;
}

void sub_141a3dd70(struct s_141a3dd70_0 *a1)
{
    void *v1, *v2;
    v256_t v3, v4;
    uint64_t local_b8;
    uint8_t local_b0[24];
    uint8_t local_98[96];

    a1->f0xd8_64 = 0;
    a1->f0xfc_32 = 0xffffffff;
    sub_141787560(&local_b8);
    v1 = (void *)a1 + 16;
    a1->f0x8_64 = local_b8;
    sub_1403c9020(v1);
    v2 = (void *)a1 + 40;
    *(uint128_u *)v1 = *(uint128_u *)local_b0;
    *(uint128_u *)local_b0 = 0;
    a1->f0x20_64 = *(uint64_u *)&local_b0[16];
    sub_1403c9020(v2);
    *(uint128_u *)v2 = *(uint128_u *)local_98;
    *(uint128_u *)local_98 = 0;
    v3 = *(v256_u *)&local_98[16];
    v4 = *(v256_u *)&local_98[48];
    *(v256_u *)((void *)a1 + 104) = *(v256_u *)&local_98[64];
    *(v256_u *)((void *)a1 + 88) = v4;
    *(v256_u *)((void *)a1 + 56) = v3;
    sub_1403c9020(local_98);
    sub_1403c9020(local_b0);
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x88_32 = 0xffffffff;
    a1->f0x90_32 = 0x3fffff;
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    a1->f0x100_32 = 0;
    a1->f0x104_16 = 0;
    *(uint128_u *)((void *)a1 + 224) = 0;
    *(uint128_u *)((void *)a1 + 236) = 0;
    a1->f0x0_64 = 10;
    return;
}
