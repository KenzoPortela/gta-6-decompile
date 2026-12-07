#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404f74a0.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"

uint128_t sub_1404f74a0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v16, v18, v20, v21;
    float v12, v13, v14, v17, v19;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(a3 + 32);
    v3 = *(uint128_t *)(a3 + 16);
    v4 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v5 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v6 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v7 = (uint32_t)v4;
    v8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v5, v6, 0, 4, 1, 5), v_shuffle32x4(v7, v7, 0, 0, 0, 0))));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12));
    if (v14 != 0.0f) {
        v15 = v_shuffle64x2(v8, v8, 1, 2);
        v16 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) == 0.0f), 0, 32) & 0x3f800000);
        v17 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) / v14;
        if (!(v17 > -1.0f)) {
            v18 = 0x40490fdb;
        } else if (!(1.0f > v17)) {
            v18 = 0;
        } else {
            v18 = acosf(v17);
        }
        v19 = as_f32((uint32_t)v18) * as_f32((uint32_t)v16);
        v20 = insert128(v18, as_u32(v19), 0, 32);
        if (__builtin_expect(!!(9.424778f >= as_f32(as_u32(v19) & 0x7fffffff)), 1)) {
            return sub_1452a1570(v20);
        }
        v21 = 0;
    } else {
        v21 = 0xbf800000;
    }
    return v21;
}
