#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1ec0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"

void sub_1405d1ec0(struct s_1405d1ec0_0 *a1, struct s_1405d1ec0_1 *a2, struct s_1405d1ec0_2 *a3, struct s_1405d1ec0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v6;
    uint128_t v4, v5, v7, v8;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = f32_min_x86(a1->f0x0_f32, a3->f0x0_f32);
    v4 = v_shuffle32x4((uint128_t)as_u32(v3), *(uint128_u *)v2, 0, 1, 6, 7);
    *(float_u *)v2 = v3;
    v5 = v_shuffle32x4(v4, (uint128_t)as_u32(f32_min_x86(a1->f0x4_f32, a3->f0x4_f32)), 0, 4, 2, 3);
    *(uint128_t *)v2 = v5;
    *(uint128_t *)v2 = v_shuffle32x4(v5, (uint128_t)as_u32(f32_min_x86(a1->f0x8_f32, a3->f0x8_f32)), 0, 1, 4, 3);
    v6 = f32_max_x86(a2->f0x0_f32, a4->f0x0_f32);
    v7 = v_shuffle32x4((uint128_t)as_u32(v6), *(uint128_u *)v1, 0, 1, 6, 7);
    *(float_u *)v1 = v6;
    v8 = v_shuffle32x4(v7, (uint128_t)as_u32(f32_max_x86(a2->f0x4_f32, a4->f0x4_f32)), 0, 4, 2, 3);
    *(uint128_t *)v1 = v8;
    *(uint128_t *)v1 = v_shuffle32x4(v8, (uint128_t)as_u32(f32_max_x86(a2->f0x8_f32, a4->f0x8_f32)), 0, 1, 4, 3);
    return;
}
