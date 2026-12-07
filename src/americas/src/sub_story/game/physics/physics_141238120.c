#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141238120.h"
#include "americas/src/sub_story/game/physics/physics_141238370.h"
#include "americas/src/sub_story/game/physics/physics_1412383a0.h"
#include "americas/src/sub_story/game/physics/physics_1412383e0.h"
#include "americas/src/sub_story/game/physics/physics_1412383f0.h"
#include "americas/src/sub_story/game/network/network_141238450.h"

struct s_141238120_0 *sub_141238120(struct s_141238120_0 *a1)
{
    v256_t v1, v2, v3, v4;

    v1 = *(v256_t *)&g_14616bf40;
    v2 = *(v256_t *)&g_14616bf60;
    a1->f0x0_64 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x3f1c28f63e85a1cb;
    *(uint64_u *)((void *)a1 + 16) = 0x3edc28f63e4ccccd;
    a1->f0x18_64 = 0x3dcccccd3eb33333;
    a1->f0x20_16 = 256;
    a1->f0x22_8 = 0;
    a1->f0x24_32 = 0;
    a1->f0x28_16 = 0;
    a1->f0x2c_32 = 0xbf800000;
    a1->f0x30_8 = 1;
    *(v256_u *)((void *)a1 + 52) = v1;
    *(v256_u *)((void *)a1 + 84) = v2;
    v3 = *(v256_t *)&g_14616bfa0;
    a1->f0x74_64 = 0x100003f8ccccd;
    *(v256_u *)((void *)a1 + 124) = v256(0x3f80000000000000, 0x4270000042700000, 0x3f80000000000000, 0x4270000042700000);
    *(v256_u *)((void *)a1 + 156) = v256(0x3f80000000000000, 0x4270000042700000, 0x3f80000000000000, 0x4270000042700000);
    a1->f0xbc_8 = 0;
    *(v256_u *)((void *)a1 + 192) = v3;
    v4 = *(v256_t *)&g_14616bfe0;
    *(v256_u *)((void *)a1 + 224) = *(v256_t *)&g_14616bfc0;
    *(v256_u *)((void *)a1 + 256) = v4;
    sub_1412383a0((void *)a1 + 288);
    sub_1412383a0((void *)a1 + 388);
    sub_1412383a0((void *)a1 + 488);
    sub_1412383a0((void *)a1 + 588);
    a1->f0x2b0_8 = 0;
    sub_1412383f0((void *)a1 + 692);
    sub_1412383f0((void *)a1 + 756);
    sub_1412383f0((void *)a1 + 820);
    sub_1412383f0((void *)a1 + 884);
    sub_141238450((void *)a1 + 952);
    sub_141238450((void *)a1 + 1288);
    sub_141238450((void *)a1 + 1624);
    sub_141238450((void *)a1 + 1960);
    sub_141238450((void *)a1 + 2296);
    sub_141238370((void *)a1 + 2632);
    sub_141238370((void *)a1 + 2672);
    sub_141238370((void *)a1 + 2712);
    sub_141238370((void *)a1 + 2752);
    sub_141238370((void *)a1 + 2792);
    a1->f0xb10_64 = 0x3e19999a3e8f5c29;
    a1->f0xb18_8 = 1;
    a1->f0xb1c_64 = 0x412000003f800000;
    a1->f0xb24_16 = 0;
    a1->f0xb28_32 = 0x3f4ccccd;
    *(uint128_u *)((void *)a1 + 2860) = 0;
    sub_1412383e0((void *)a1 + 2876);
    *(v256_u *)((void *)a1 + 2884) = *(v256_t *)&g_14616c020;
    a1->f0xb64_64 = 0x4170000042700000;
    a1->f0xb70_64 = 0;
    a1->f0xb80_64 = 0;
    a1->f0xb88_32 = 0;
    a1->f0xb78_8 = 1;
    a1->f0xb98_64 = 0;
    a1->f0xba0_32 = 0;
    a1->f0xb90_8 = 1;
    return a1;
}
