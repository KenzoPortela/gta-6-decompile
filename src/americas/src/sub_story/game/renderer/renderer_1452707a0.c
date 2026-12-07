#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452707a0.h"
#include "americas/src/sub_story/game/network/network_141a27680.h"

void sub_1452707a0(struct s_1452707a0_0 *a1, struct s_1452707a0_1 *a2)
{
    float v1, v3, v7, v8, v13, v15, v36;
    bool v2, v4, v6, v11, v12;
    uint8_t v5;
    uint128_t v9, v10, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34;
    uint64_t v35;

    v1 = a2->f0x54_f32;
    v2 = f32_unordered(v1, 1.0f);
    if (!f32_lessgreater(v1, 1.0f) && !v2) {
        v3 = a2->f0x58_f32;
        v4 = f32_unordered(v3, 1.0f);
        if (!f32_lessgreater(v3, 1.0f) && !v4) {
            v5 = 0;
            goto L_b5;
        }
    }
    v5 = 1;
    v6 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v6) {
        v5 = 0.0f != a2->f0x58_f32;
    }
L_b5:
    v7 = a2->f0x10_f32;
    v8 = a2->f0x14_f32;
    v9 = (uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)v9), v7) > 0.05f), 0)) {
        v10 = (uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v10 = (uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000);
        v11 = f32_unordered(v8, as_f32((uint32_t)v10));
        if (!f32_lessgreater(v8, as_f32((uint32_t)v10)) && !v11) {
            v12 = f32_unordered(v7, 0.0f);
            if (!f32_lessgreater(v7, 0.0f) && !v12 && !(f32_max_x86(as_f32((uint32_t)v10), v8) > 0.05f)) {
                v13 = a2->f0x1c_f32;
                if (__builtin_expect(!!(v13 != 1.0f), 1)) {
                    v14 = acosf(v13);
                    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(a2->f0x18_f32 < 0.0f), u128(0x4000000040000000, 0x4000000040000000), u128(0xc0000000c0000000, 0xc0000000c0000000))) * as_f32((uint32_t)v14);
                    v16 = cosf(v15);
                    v17 = sinf(v15);
                } else {
                    v16 = 0x3f800000;
                    v17 = 0;
                }
                v18 = v_shuffle32x4(v_shuffle32x4(v16, v17, 0, 4, -1, -1), v16, 0, 1, -1, 4);
                v19 = v_shuffle32x4(v18, v18, 1, 0, 6, 7) ^ 0x80000000;
                v20 = u128(0x3f8000003f800000, 0x0);
                goto L_b15;
            }
        }
    }
    v21 = a2->f0x1c_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_shuffle32x4(insert128(v_shuffle32x4(v9, v10, 0, 4, 2, 3), (uint64_t)a2->f0x18_32 ^ 0x8000000080000000, 64, 64), v22, 0, 1, 2, 7);
    v24 = v_fadd32x4(v23, v23);
    v25 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v26 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v29 = v_fmuladd32x4(v26, v24, v_fmul32x4(v27, v22));
    v30 = v_fmuladd32x4(v_fneg32x4(v22), v28, v_fmul32x4(v25, v24));
    v31 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v18 = v_shuffle32x4(v30, v_shuffle32x4(v31, v29, 0, 5, 2, 3), 4, 5, 2, 3);
    v19 = v_shuffle32x4(v29, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3);
    v20 = v_shuffle32x4(v31, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3);
L_b15:
    v32 = *(uint128_u *)((void *)a2 + 56);
    *(uint128_t *)a1 = v18;
    v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v34 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33), v32));
    v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    *(uint128_t *)((void *)a1 + 48) = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), ((uint128_t)v35 << 64) | v35, 0, 1, 2, 4);
    *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(v19, 0, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 32) = v_shuffle32x4(v20, 0, 0, 1, 2, 7);
    if (__builtin_expect(!!(v5 != 0), 0)) {
        a1->f0x1c_f32 = v1 + -1.0f;
        v36 = -1.0f + a2->f0x58_f32;
        a1->f0x2c_f32 = v36;
    }
    return;
}
