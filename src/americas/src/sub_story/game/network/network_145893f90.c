#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145893f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/stats/stats_141ba2730.h"
#include "americas/src/sub_story/game/network/network_145894210.h"

void sub_145893f90(void)
{
    sub_145894050(&g_14aa43fb0);
    sub_145894050(&g_14aa44530);
    sub_145894050(&g_14aa44ab0);
    sub_145894050(&g_14aa45030);
    sub_145894050(&g_14aa455b0);
    sub_145894050(&g_14aa45b30);
    sub_145894050(&g_14aa460b0);
    sub_145894050(&g_14aa46630);
    *(uint32_u *)&g_14aa444e0 = 0;
    *(uint32_u *)&g_14aa44a60 = 1;
    *(uint32_u *)&g_14aa44fe0 = 2;
    *(uint32_u *)&g_14aa45560 = 3;
    *(uint32_u *)&g_14aa45ae0 = 4;
    *(uint32_u *)&g_14aa46060 = 5;
    *(uint32_u *)&g_14aa465e0 = 6;
    *(uint32_u *)&g_14aa46b60 = 7;
    return;
}

struct s_145894050_0 *sub_145894050(struct s_145894050_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 48;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    memset(v1, 0, 1044);
    sub_140bf2610(v1);
    a1->f0x470_32 = 0;
    *(uint128_t *)((void *)a1 + 1120) = 0;
    *(uint128_t *)((void *)a1 + 1152) = 0;
    *(uint128_u *)((void *)a1 + 1164) = 0;
    a1->f0x49c_16 = a1->f0x49c_16 | 0x7ff;
    a1->f0x49e_8 = (a1->f0x49e_8 & 0xe0) | 0xf;
    *(v256_u *)((void *)a1 + 1184) = v256(0, 0, 0, 0);
    a1->f0x4c0_64 = 0xffffffffffffffff;
    a1->f0x4c8_64 = 0;
    a1->f0x4d0_64 = 0xffffffff00000000;
    a1->f0x4d8_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 1248) = 0;
    *(uint64_u *)((void *)a1 + 1256) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 1264) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 1272) = 0x3f800000;
    a1->f0x500_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 1292) = 0;
    *(v256_u *)((void *)a1 + 1312) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1324) = v256(0, 0, 0, 0);
    a1->f0x54c_32 = 0xffffffff;
    a1->f0x554_32 = 0xffffffff;
    a1->f0x558_8 = 1;
    a1->f0x55a_16 = 0;
    a1->f0x55c_8 = 0;
    a1->f0x560_8 = 0;
    a1->f0x56f_16 = 0;
    a1->f0x56a_32 = 0;
    a1->f0x562_64 = 0;
    sub_1458941a0(a1);
    return a1;
}

void sub_1458941a0(struct s_1458941a0_0 *a1)
{
    sub_145894210(a1);
    sub_1458941d0(a1);
    a1->f0x490_64 = 0;
    return;
}

void sub_1458941d0(struct s_1458941d0_0 *a1)
{
    sub_141ba2730(a1->f0x20_64, a1->f0x2a_16);
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    sub_141ba2730(a1->f0x10_64, a1->f0x1a_16);
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    return;
}
