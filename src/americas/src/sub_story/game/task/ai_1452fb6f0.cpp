#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452fb6f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e24f0.h"

int8_t class_1463249b0::vf13(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22;
    float v10, v17;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v3 = v_fsub32x4(v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v6) > 0.0f)) {
        return as_f32((uint32_t)v6) > 0.0f;
    }
    v7 = *(uint128_t *)a2;
    v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v7, v1), v3), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v6));
    v11 = v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0);
    v12 = v_fmuladd32x4(v3, v11, v1);
    v13 = v_fsub32x4(v7, v12);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = this->f0x30_f32;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v16) > v17 * v17)), 1)) {
        if (__builtin_expect(!!(v10 > 1.0f), 0)) {
            v18 = (uint128_t)as_u32(v10 + -1.0f);
            v11 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        } else if (!(0.0f > v10)) {
            *(uint128_t *)a3 = *(uint128_t *)a2;
            return as_f32((uint32_t)v6) > 0.0f;
        }
        *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v11), v3, v7);
    } else {
        if (v10 > 1.0f) {
            v19 = rsqrtps(v16);
            v20 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v16, v_fmul32x4(v19, v19)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v_fmul32x4(v13, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0)), v2);
        } else {
            v21 = rsqrtps(v16);
            v22 = v_fmul32x4(v_fmul32x4(v13, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v16, v_fmul32x4(v21, v21)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
            if (0.0f > v10) {
                v20 = v_fadd32x4(v22, v1);
            } else {
                v20 = v_fadd32x4(v22, v12);
            }
        }
        *(uint128_t *)a3 = v20;
    }
    return as_f32((uint32_t)v6) > 0.0f;
}
