#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fd74e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"

struct s_140fd74e0_0 *sub_140fd74e0(struct s_140fd74e0_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = (uint64_t)a1 + 40;
    a1->f0x18_32 = 16;
    a1->f0xa8_64 = 24;
    sub_140fd7530((void *)a1 + 752, a1);
    a1->f0x580_32 = 0;
    return a1;
}

struct s_140fd7530_0 *sub_140fd7530(struct s_140fd7530_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    sub_140fd7580((void *)a1 + 8);
    *(uint128_t *)((void *)a1 + 592) = 0;
    a1->f0x260_64 = 0x3f00000000000000;
    a1->f0x268_8 = 2;
    sub_1408ab380((void *)a1 + 624);
    return a1;
}

struct s_140fd7580_0 *sub_140fd7580(struct s_140fd7580_0 *a1)
{
    v256_t v1, v2, v3, v4;

    a1->f0x90_64 = 0;
    a1->f0x88_64 = (uint64_t)&g_1463cb1d0;
    a1->f0x98_32 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xa0_64 = (uint64_t)&g_1463cb2c0;
    a1->f0xb0_32 = 1;
    a1->f0xc0_64 = 0;
    a1->f0xb8_64 = (uint64_t)&g_1463cb230;
    a1->f0xc8_32 = 2;
    a1->f0xd8_64 = 0;
    a1->f0xd0_64 = (uint64_t)&g_1463cb8c0;
    a1->f0xe0_32 = 3;
    v1 = v_shuffle64x4(zext256_64((uint64_t)a1), zext256_64((uint64_t)a1), 0, 0, 0, 0);
    v2 = v_add64x4(v1, *(v256_u *)&g_14616b3a0);
    v3 = v_add64x4(v1, *(v256_u *)&g_14616b3c0);
    v4 = v_add64x4(v1, *(v256_u *)&g_14616b3e0);
    *(v256_u *)a1 = v_add64x4(v1, *(v256_u *)&g_14616b380);
    a1->f0xf0_64 = 0;
    a1->f0xe8_64 = (uint64_t)&g_1463cb200;
    a1->f0xf8_32 = 4;
    a1->f0x108_64 = 0;
    a1->f0x100_64 = (uint64_t)&g_1463cb200;
    a1->f0x110_32 = 5;
    a1->f0x120_64 = 0;
    a1->f0x118_64 = (uint64_t)&g_1463cb2c0;
    a1->f0x128_32 = 6;
    a1->f0x138_64 = 0;
    a1->f0x130_64 = (uint64_t)&g_1463cb290;
    a1->f0x140_32 = 7;
    *(v256_u *)((void *)a1 + 32) = v2;
    a1->f0x150_64 = 0;
    a1->f0x148_64 = (uint64_t)&g_1463cb290;
    a1->f0x158_32 = 8;
    a1->f0x168_64 = 0;
    a1->f0x160_64 = (uint64_t)&g_1463cb2c0;
    a1->f0x170_32 = 9;
    a1->f0x180_64 = 0;
    a1->f0x178_64 = (uint64_t)&g_1463cb260;
    a1->f0x188_32 = 10;
    a1->f0x198_64 = 0;
    a1->f0x190_64 = (uint64_t)&g_1463cb200;
    a1->f0x1a0_32 = 11;
    *(v256_u *)((void *)a1 + 64) = v3;
    a1->f0x1b0_64 = 0;
    a1->f0x1a8_64 = (uint64_t)&g_1463cb1d0;
    a1->f0x1b8_32 = 12;
    a1->f0x1c8_64 = 0;
    a1->f0x1c0_64 = (uint64_t)&g_1463cb2f0;
    a1->f0x1d0_32 = 13;
    a1->f0x1e0_64 = 0;
    a1->f0x1d8_64 = (uint64_t)&g_1463cb320;
    a1->f0x1e8_32 = 14;
    a1->f0x1f8_64 = 0;
    a1->f0x1f0_64 = (uint64_t)&g_1463cb230;
    a1->f0x200_32 = 15;
    *(v256_u *)((void *)a1 + 96) = v4;
    a1->f0x210_64 = 0;
    *(v256_u *)((void *)a1 + 544) = v256(0, 0, 0, 0);
    a1->f0x208_64 = (uint64_t)&g_1463cb8f0;
    a1->f0x218_32 = 16;
    a1->f0x80_64 = (uint64_t)&a1->f0x208_64;
    return a1;
}
