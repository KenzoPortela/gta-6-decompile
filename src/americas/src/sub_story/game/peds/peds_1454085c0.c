#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454085c0.h"
#include "americas/src/sub_story/game/scene/scene_14052f6a0.h"

uint64_t sub_1454085c0(struct s_1454085c0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6;
    int32_t v2, v8, v10, v11, v12;
    float v7, v9;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 48));
    v2 = a1->f0x40_32 - 1;
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)a1 + 16)), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)a1 + 32)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) * a1->f0xc_f32;
    v8 = f32_to_i32_trunc(f32_round_trunc(v7 + as_f32((as_u32(v7) & 0x80000000) | 0x3effffff)));
    *(uint32_u *)a3 = v8 < 0 ? 0 : (v8 < v2 ? v8 : v2);
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) * a1->f0x4_f32;
    v10 = a1->f0x44_32 - 1;
    v11 = f32_to_i32_trunc(f32_round_trunc(v9 + as_f32((as_u32(v9) & 0x80000000) | 0x3effffff)));
    v12 = v11 < 0 ? 0 : (v11 < v10 ? v11 : v10);
    *(uint32_u *)a4 = v12;
    return v12 * a1->f0x40_32 + *(uint32_u *)a3;
}
