#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140633e90.h"
#include "americas/src/sub_story/game/scene/scene_14534fd20.h"

void sub_140633e90(void *a1, void *a2)
{
    uint64_t v1, v4, v5, v6, v9;
    int32_t v2;
    uint128_t v3, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v37, v38, v41;
    float v8, v11, v34, v35, v36, v39, v40;
    uint128_t local_a8;

    v1 = (uint64_t)*(uint32_u *)&g_147ec83c0 * 208;
    v2 = *(uint32_u *)(g_147ec82e0 + v1);
    if (v2 > 0) {
        v3 = *(uint128_t *)a2;
        v4 = v1 + (uint64_t)&g_147ec8240;
        v5 = ((int64_t)v2 << 4) + ((int64_t)v2 << 5);
        v6 = 0;
        v7 = 0;
        v8 = 0.0f;
        for (;;) {
            v9 = v4 + v6;
            v10 = v_fsub32x4(v3, *(uint128_u *)(v9 - 32));
            v11 = *(float_u *)v9;
            v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v14) > v11 * v11)) {
                v15 = *(uint128_t *)(v9 - 16);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
                v21 = (uint128_t)as_u32(as_f32((uint32_t)v20) * 0.15f);
                v22 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(rsqrtps(v14), v10), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v15);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = (uint128_t)as_u32(1.0f - f32_sqrt(as_f32((uint32_t)v14)) / v11);
                v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v27 = rsqrtps(v26);
                v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
                v29 = (uint32_t)v_fcmp_olt32x4(v20, v28);
                v30 = (uint128_t)as_u32(as_f32((uint32_t)v20) / as_f32((uint32_t)v28));
                v31 = v_fmul32x4(v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v22), v22), v_shuffle32x4(v25, v25, 0, 0, 0, 0));
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                v35 = as_f32(rsqrtss(as_u32(v34)));
                v7 = v_fadd32x4(v31, v7);
                v8 = f32_max_x86(v8, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34)));
            }
            v6 = v6 + 48;
            if (v5 == v6) {
                v36 = v8;
                break;
            }
        }
    } else {
        v7 = 0;
        v36 = 0.0f;
    }
    v37 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
    if (v39 > v36 * v36) {
        v40 = as_f32(rsqrtss(as_u32(v39)));
        v41 = (uint128_t)as_u32(v36 / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39)));
        v7 = v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v7);
    }
    local_a8 = v7;
    sub_14534fdc0(a1, &local_a8);
    return;
}
