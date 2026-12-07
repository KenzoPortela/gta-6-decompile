#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d2460.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141746ab0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/animation/animation_1418d2660.h"
#include "americas/src/sub_story/game/animation/animation_1418d2700.h"

void sub_1418d2460(struct class_146697800 *a1, void *a2)
{
    struct class_1465e3260 *v1;
    struct class_1465e3100 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v20;
    float v16, v17, v18, v19;

    sub_1418d2700(a1, 9);
    v1 = (struct class_1465e3260 *)sub_1418d2660(a1, 10);
    if (*(uint8_t *)(a1->f0x20_64 + 1841) == 1) {
        v1->f0x3c_16 = 4;
        v2 = (struct class_1465e3100 *)sub_1418d2750(a1, 11);
        v2->f0x38_8 = 1;
        v2->f0x30_32 = 0x40000000;
        v3 = *(uint128_t *)a2;
        v4 = v_fmul32x4(v3, v3);
        v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = rsqrtps(v6);
        v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
        v9 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v8, v3);
        v10 = (uint32_t)v9;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = rcpps(v11);
        v2->f0x39_8 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)) & as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v6))) > 0.1f;
        v13 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v_shuffle32x4(v9, v9, 1, 1, 5, 5));
        v14 = rcpps(v13);
        v15 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v16 = as_f32((uint32_t)v_select32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v14, v_fneg32x4(v14)), v13));
        v17 = v16 * v16;
        v18 = v17 * v17;
        v19 = f32_fma(v18 * v18 * v16, f32_fma(v17, f32_fma(v17, f32_fma(v17, f32_fma(v17, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v17 * v16, f32_fma(v17, f32_fma(v17, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v15 & (((uint32_t)v13 & 0x80000000) | 0x3fc90fdb)) + v16));
        v20 = v_shuffle32x4(v9, v9, 1, 1, 7, 7);
        v2->f0x34_32 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v20)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v19 + as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v19), 0, 32)));
    }
    return;
}
