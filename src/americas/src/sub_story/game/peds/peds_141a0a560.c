#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a0a560.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

struct s_141a0a560_0 *sub_141a0a560(struct s_141a0a560_0 *a1, void *a2, uint128_t a3, struct s_141a0a560_3 *a4)
{
    float v1, v3;
    uint128_t v2, v4;

    a1->f0x14_64 = a4->f0x0_64;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x1c_64 = a4->f0x8_64;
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
