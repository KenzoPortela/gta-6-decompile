#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecdbe0.h"

void sub_145ecdbe0(struct s_145ecdbe0_0 *a1, struct s_145ecdbe0_1 *a2)
{
    float v1, v2, v3, v4, v5;
    uint128_t v6;

    v1 = 6.2831855f / a2->f0x14_f32;
    a1->f0x0_64 = v_fdiv32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), (uint128_t)a2->f0xc_64);
    a1->f0x8_f32 = v1;
    a1->f0xc_32 = a2->f0x0_32;
    a1->f0x18_32 = a2->f0x20_32;
    a1->f0x10_64 = a2->f0x18_64;
    a1->f0x28_32 = a2->f0x2c_32;
    a1->f0x20_64 = a2->f0x24_64;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x30_64 = a2->f0x30_64;
    v2 = a2->f0x4_f32;
    a1->f0x3c_f32 = v2;
    a1->f0x40_64 = a2->f0x3c_64;
    a1->f0x48_32 = a2->f0x44_32;
    v3 = a2->f0x8_f32;
    a1->f0x4c_f32 = v3 * 1000.0f;
    v4 = 1.0f / f32_max_x86(v2, 0.001f);
    v5 = v4 * 215.73318f;
    v6 = insert128(0x3f800000, as_u32(v4 * v4 * (v3 * 9810.0f)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    a1->f0x1c_f32 = v5 * as_f32((uint32_t)as_u128(powf(v6, -0.33333334f)));
    a1->f0x2c_f32 = as_f32((uint32_t)as_u128(powf(v6, -0.11f))) * 2.7044303f;
    return;
}
