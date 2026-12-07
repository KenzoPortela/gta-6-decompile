#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb1c60.h"
#include "americas/src/sub_story/game/network/network_141de4030.h"

struct s_145eb1c60_0 *sub_145eb1c60(struct s_145eb1c60_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615bf80;
    *(uint64_u *)((void *)a1 + 272) = 0x78000000064;
    *(uint64_u *)((void *)a1 + 280) = 0x3c00000438;
    a1->f0x120_32 = 1;
    a1->f0x124_8 = 28;
    a1->f0x12c_32 = 0;
    a1->f0x125_64 = 0;
    a1->f0x134_64 = 0;
    a1->f0x13c_8 = 0;
    a1->f0x140_32 = 2;
    *(uint128_u *)((void *)a1 + 324) = 0;
    a1->f0x154_32 = 2;
    *(v256_u *)((void *)a1 + 344) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 376) = v1;
    a1->f0x198_32 = 0x10000ff;
    a1->f0x19c_8 = 1;
    a1->f0x19d_32 = 0;
    a1->f0x1a1_8 = 1;
    a1->f0x1a3_8 = 0;
    a1->f0x1a4_64 = 0x3fe38e3900000000;
    a1->f0x1ac_32 = 0x30000;
    a1->f0x1b8_64 = 0;
    a1->f0x1d8_8 = 28;
    a1->f0x1dc_32 = 2;
    a1->f0x1e0_16 = 0;
    a1->f0x0_8 = 0;
    a1->f0x80_8 = 0;
    a1->f0x100_8 = 0;
    a1->f0x1c0_64 = 1;
    a1->f0x1c8_64 = (uint64_t)&g_1461e0380;
    a1->f0x1d0_64 = (uint64_t)&g_1461e0388;
    return a1;
}
