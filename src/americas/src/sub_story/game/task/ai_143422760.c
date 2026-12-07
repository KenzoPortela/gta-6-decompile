#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143422760.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

int32_t sub_143422760(uint64_t a1, struct s_143422760_1 *a2, void *a3)
{
    struct s_143422760_32 *v1;
    float v2, v6, v9;
    uint128_t v3, v4, v5, v7, v8, v10, v11, v12;

    v1 = (struct s_143422760_32 *)a2->f0x128_64;
    if (v1->f0x50_32 == 0) {
        v2 = 0.0f;
    } else {
        v3 = *(uint128_t *)((void *)a2 + 80);
        v4 = v_fsub32x4(*(uint128_t *)((void *)v1 + 16), v3);
        v5 = v_fmul32x4(v4, v4);
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        if (!(v6 > 1e-5f)) {
            v2 = 1.0f;
        } else {
            v7 = *(uint128_t *)((void *)a2 + 128);
            v8 = v_fmul32x4(v_fsub32x4(v7, v3), v4);
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) / v6;
            if (0.0f > v9) {
                v2 = 1.0f;
            } else {
                v10 = (uint128_t)as_u32(f32_min_x86(v9, 1.0f));
                v11 = v_fadd32x4(v7, v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fneg32x4(v3)));
                v12 = v_fmul32x4(v11, v11);
                v2 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) * 0.027777778f, 0.0f), 1.0f);
            }
        }
    }
    *(float_u *)a3 = v2;
    return 2;
}
