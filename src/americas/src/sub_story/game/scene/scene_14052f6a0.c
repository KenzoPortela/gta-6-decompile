#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14052f6a0.h"

int32_t sub_14052f6a0(struct s_14052f6a0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v7, v8;
    float v4, v9;
    int32_t v5, v10;
    uint32_t v6;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 48));
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)a1 + 16)), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) * a1->f0xc_f32;
    v5 = f32_to_i32_trunc(f32_round_trunc(v4 + as_f32((as_u32(v4) & 0x80000000) | 0x3effffff)));
    if (v5 < 0 || (int32_t)a1->f0x40_32 <= v5) {
        v6 = 0;
    } else {
        v7 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)a1 + 32)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) * a1->f0x4_f32;
        v10 = f32_to_i32_trunc(f32_round_trunc(v9 + as_f32((as_u32(v9) & 0x80000000) | 0x3effffff)));
        if (v10 < 0) {
            v6 = 0;
        } else {
            v6 = (int32_t)a1->f0x44_32 > v10;
        }
    }
    return v6;
}
