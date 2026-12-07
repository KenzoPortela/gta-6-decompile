#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b5d6f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"

struct s_144b5d6f0_0 *sub_144b5d6f0(struct s_144b5d6f0_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    float v1, v3;
    uint128_t v2, v4;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x14_32 = a4;
    a1->f0x1c_64 = 0x500000000;
    sub_1409c7a60((void *)a1 + 20, a4);
    a1->f0x18_32 = 0x3f000000;
    *(uint64_u *)((void *)a1 + 36) = 0;
    *(uint64_u *)((void *)a1 + 44) = 0xbf800000bf800000;
    a1->f0x34_16 = 256;
    a1->f0x36_8 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x70_64 = 0;
    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v2 = fmodf(v1 + as_f32((uint32_t)a3), 6.2831855f);
    v3 = as_f32((uint32_t)v2) - v1;
    a1->f0x68_32 = 0;
    v4 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v3), 0, 32));
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    a1->f0x90_8 = 0;
    *(uint128_t *)((void *)a1 + 128) = 0;
    a1->f0x10_32 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a3)), a3, v4), v4);
    return a1;
}
