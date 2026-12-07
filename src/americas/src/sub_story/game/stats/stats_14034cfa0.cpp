#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034cfa0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"

int8_t class_1463ccc10::vf11(struct s_1400044d0_16 *a2, uint8_t a3)
{
    uint128_t v1, v2, v9, v10, v11, v12, v13, v14, v15, v17, v19, v21, v24;
    float v3, v4, v5, v6, v7, v8, v16, v18, v20, v22, v23, v25;

    if (a3 != 0) {
        if (as_f32((uint32_t)((uint128_t)as_u32(a2->f0x8_f32 - this->f0x70_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 2.0f) {
            return 0;
        }
    }
    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)this)) + 104));
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = this->f0x78_f32;
    v6 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v3) & as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3));
    if (v6 > v5 + this->f0x34_f32) {
        return 0;
    }
    v7 = this->f0x50_f32;
    if (!(v5 - as_f32(as_u32(v7 + v7) & 0x7fffffff) > v6)) {
        v8 = this->f0x74_f32;
        v9 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
        v14 = v_fmul32x4(v13, v1);
        v15 = atan2f(v_fmuladd32x4(v_fneg32x4(v1), v13, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v14, v14, 1, 1, 3, 3));
        v16 = as_f32((uint32_t)v15) + 1.5707964f;
        v17 = insert128(v15, as_u32(v16), 0, 32);
        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, 0xc0490fdb));
        v19 = fmodf(v18 + v16, 6.2831855f);
        v20 = as_f32((uint32_t)v19) - v18;
        v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
        v22 = this->f0x7c_f32 - as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15) + 4.712389f), v17, v21), v21));
        v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, 0xc0490fdb));
        v24 = fmodf(v23 + v22, 6.2831855f);
        v25 = as_f32((uint32_t)v24) - v23;
        return !(as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v8);
    }
    return 0;
}
