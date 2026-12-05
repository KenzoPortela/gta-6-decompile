#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140633e90.h"
#include "unsorted/14534fd20.h"

void sub_140633e90(void *a1, void *a2)
{
    uint64_t v1, v4, v7;
    int32_t v2;
    uint128_t v3, v5, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v35, v36, v39;
    float v6, v9, v32, v33, v34, v37, v38;
    uint128_t local_a8;

    v1 = (uint64_t)*(uint32_u *)&g_147ec83c0 * 208;
    v2 = *(uint32_u *)(g_147ec82e0 + v1);
    if (v2 > 0) {
        v3 = *(uint128_t *)a2;
        v4 = 0;
        v5 = 0;
        v6 = 0.0f;
        for (;;) {
            v7 = v1 + 0x147ec8240 + v4;
            v8 = v_fsub32x4(v3, *(uint128_u *)(v7 - 32));
            v9 = *(float_u *)v7;
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v12) > v9 * v9)) {
                v13 = *(uint128_t *)(v7 - 16);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = rsqrtps(v16);
                v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
                v19 = (uint128_t)as_u32(as_f32((uint32_t)v18) * 0.15f);
                v20 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(rsqrtps(v12), v8), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v13);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = (uint128_t)as_u32(1.0f - f32_sqrt(as_f32((uint32_t)v12)) / v9);
                v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v25 = rsqrtps(v24);
                v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
                v27 = (uint32_t)v_fcmp_olt32x4(v18, v26);
                v28 = (uint128_t)as_u32(as_f32((uint32_t)v18) / as_f32((uint32_t)v26));
                v29 = v_fmul32x4(v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v20), v20), v_shuffle32x4(v23, v23, 0, 0, 0, 0));
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                v33 = as_f32(rsqrtss(as_u32(v32)));
                v5 = v_fadd32x4(v29, v5);
                v6 = f32_max_x86(v6, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32)));
            }
            v4 = v4 + 48;
            if ((uint64_t)(((int64_t)v2 << 4) + ((int64_t)v2 << 5)) == v4) {
                v34 = v6;
                break;
            }
        }
    } else {
        v5 = 0;
        v34 = 0.0f;
    }
    v35 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
    if (v37 > v34 * v34) {
        v38 = as_f32(rsqrtss(as_u32(v37)));
        v39 = (uint128_t)as_u32(v34 / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v37) & as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37)));
        v5 = v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v5);
    }
    local_a8 = v5;
    sub_14534fdc0(a1, &local_a8);
    return;
}
