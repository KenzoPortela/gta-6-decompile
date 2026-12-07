#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecde80.h"

void sub_145ecde80(uint128_t a1, float a2, float a3, void *a4, uint64_t a5)
{
    void *v1;
    float v2, v3, v4, v5, v14, v20;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v21;
    uint8_t v22;

    v1 = (void *)a5;
    v2 = as_f32((uint32_t)a1) * 3.0f;
    if (!f32_lessgreater(v2, 0.0f)) {
        return;
    }
    v3 = a2 + a2;
    v4 = f32_fma(v3, v3, as_f32((uint32_t)a1) * -12.0f * a3);
    if (!(v4 > 0.0f)) {
        return;
    }
    v5 = f32_sqrt(v4);
    v6 = (uint128_t)as_u32(1.0f / v2);
    v7 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(insert128(a1, as_u32(v5 - v3), 0, 32), insert128(a1, as_u32(v5 + v3), 0, 32), 0, 4, 2, 3), 0xbf0000003f000000), v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    v8 = (uint32_t)v_fcmp_olt32x4(v_shuffle32x4(v7, v7, 1, 1, 3, 3), v7);
    v9 = v_select32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7, v_shuffle32x4(v7, v7, 1, 0, 6, 7));
    v10 = (uint128_t)as_u32(as_f32((uint32_t)a1) * 6.0f);
    v11 = v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0));
    v12 = v_fcmp_olt32x4(v11, 0);
    v13 = v_select32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v11, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3));
    if ((!f32_lessgreater(v14, as_f32((uint32_t)v13)) && !f32_unordered(v14, as_f32((uint32_t)v13))) || (v15 = v_shuffle32x4(v9, v9, 1, 0, 5, 4), (~v_shuffle32x4(v_fcmp_ole32x4(0x3f8000003f800000, v15), v_fcmp_ole32x4(v15, 0x3f8000003f800000), 4, 5, 2, 3) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
        return;
    }
    v16 = (uint32_t)a1;
    v17 = (uint128_t)as_u32(a2);
    v18 = (uint128_t)as_u32(a3);
    v19 = v_fmul32x4(v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v18, v18, 0, 0, 0, 0)), v9);
    v20 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3));
    if (__builtin_expect(!!((0.0f > v20 || v20 > 1.0f) && 0.0f > as_f32((uint32_t)v11) && as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)) > 0.0f), 0)) {
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v19, 0) | (uint32_t)v_fcmp_olt32x4(0x3f800000, v19)) & 1) != 0) {
            return;
        }
    }
    v21 = v_fcmp_olt32x4(v19, 0x3f80000000000000);
    v22 = movemask64x2(v_shuffle32x4(v21, v21, 0, 0, 5, 5));
    if ((v22 & 2) != 0 && as_f32((uint32_t)v11) > 0.0f && (v22 & 1) != 0) {
        *(uint32_u *)a4 = v9;
    }
    if (as_f32((uint32_t)v19) > 0.0f) {
        if (((uint8_t)(v12 >> 32) & 1) != 0 && v20 > 1.0f) {
            *(uint32_u *)v1 = (uint32_t)(v9 >> 32);
        }
    }
    return;
}
