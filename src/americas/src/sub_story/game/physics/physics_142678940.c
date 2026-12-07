#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142678940.h"

void sub_142678940(struct s_142678940_0 *a1, struct s_142678940_1 *a2)
{
    uint128_t v1, v2, v4;
    float v3, v5, v6;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)a2 + 16);
    v3 = a2->f0x8_f32;
    *(uint128_t *)((void *)a1 + 128) = v1;
    v4 = v_fsub32x4(v2, v1);
    a1->f0x8c_32 = 0;
    v5 = f32_max_x86(0.0001f, f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3))));
    v6 = a2->f0x18_f32 - a2->f0x8_f32;
    *(uint128_t *)((void *)a1 + 144) = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), (uint128_t)as_u32(v6), 0, 1, 4, 3);
    a1->f0xa4_f32 = 1.0f / v5;
    a1->f0xa8_f32 = v3 + v6;
    a1->f0xa0_32 = 0x4100101;
    a1->f0x0_8 = a1->f0x0_8 | 1;
    return;
}
