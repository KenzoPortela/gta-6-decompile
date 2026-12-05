#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a156e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140135d00.h"
#include "unsorted/140a16190.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144fe3370.h"

void sub_140a156e0(struct s_140a156e0_0 *a1, void *a2, float a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v28, v30, v31, v32, v34, v35, v36, v39, v40, v41, v42, v43, v44, v45, v46, v49, v50,
        v51, v52, v53;
    float v13, v14, v15, v29, v33, v37, v38, v47, v48;
    uint8_t v24;
    uint8_t local_151[1];
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint8_t local_138[32];
    uint8_t local_f8[64];

    v1 = a1->f0x9c_32;
    local_148 = *(uint128_t *)((void *)a1 + 96);
    if ((uint8_t)sub_144dc83e0(&local_148, v1) == 0) {
        sub_144fe3370(a1, local_138, &local_150, 1);
        sub_140a16190(local_f8, a1);
        v2 = *(uint128_t *)((void *)a1 + 80);
        v3 = *(uint128_t *)((void *)a1 + 64);
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
        v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = *(float_u *)local_138;
        v14 = a3 + a3;
        v15 = as_f32(local_150);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v3);
        v17 = (uint128_t)as_u32(f32_fma(v15, 0.5f, a3));
        v18 = (uint128_t)as_u32(f32_fma(v13, -0.5f, -a3));
        v19 = (uint128_t)as_u32(v13 + v14);
        v20 = (uint128_t)as_u32(v15 + v14);
        v21 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v8);
        v22 = v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)local_f8));
        v23 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v16);
        v24 = 0.0f > a1->f0x68_f32;
    } else {
        *(uint64_u *)&local_f8[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_f8[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_f8[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_f8[40] = 0x3f8000003f800000;
        *(uint64_u *)&local_f8[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_f8[56] = 0x3f8000003f800000;
        *(uint128_t *)local_f8 = 0;
        sub_144dc7dd0(a1, local_138, local_151, local_f8, 1);
        v25 = *(uint128_t *)&local_f8[16];
        v26 = (uint128_t)as_u32(a3);
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = *(uint128_t *)&local_f8[32];
        v22 = v_fadd32x4(v_fadd32x4((uint128_t)(uint64_t)v_fmul32x4(v25, v27), *(uint128_u *)&local_138[16]), (uint128_t)(uint64_t)v_fmul32x4(v28, v27 ^ u128(0x8000000080000000, 0x8000000080000000)));
        sub_144dc7690(local_f8, &local_150, &local_14c);
        v29 = a3 + a3;
        v30 = (uint128_t)as_u32(f32_fma(as_f32(local_150), 2.0f, v29));
        v31 = (uint128_t)as_u32(f32_fma(2.0f, as_f32(local_14c), v29));
        v21 = (uint64_t)v_fmul32x4(v25, v_shuffle32x4(v31, v31, 0, 0, 0, 0));
        v8 = (uint64_t)v25;
        v23 = (uint64_t)v_fmul32x4(v28, v_shuffle32x4(v30, v30, 0, 0, 0, 0));
        v24 = 0;
    }
    v32 = *(uint128_t *)a2;
    v33 = as_f32(a5);
    v34 = v_shuffle32x4(v_fmul32x4(v32, v21), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))))) {
        if (v33 != 0.0f) {
            v36 = v_fmul32x4(v32, v32);
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            v38 = as_f32(rsqrtss(as_u32(v37)));
            v39 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v37) & as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37)) * v33);
            v22 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0)), v8, v22);
        }
        v40 = v_fadd32x4(v22, v23);
        v41 = v_shuffle32x4(v_fmul32x4(v32, v23), 0, 0, 1, 2, 7);
        v42 = v_fsub32x4(v40, v21);
        v43 = v_fsub32x4(v22, v21);
        v44 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))) {
            v45 = v_shuffle32x4(v40, v40, 0, 1, 4, 4);
        } else {
            v45 = v_shuffle32x4(v22, v22, 0, 1, 4, 4);
        }
        *(uint128_t *)a4 = v45;
        *(uint128_t *)(a4 + 16) = v_shuffle32x4(v42, v42, 0, 1, 4, 4);
        *(uint128_t *)(a4 + 32) = v_shuffle32x4(v43, v43, 0, 1, 4, 4);
    } else {
        if (v33 != 0.0f) {
            v46 = v_fmul32x4(v32, v32);
            v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
            v48 = as_f32(rsqrtss(as_u32(v47)));
            v49 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(f32_fma(f32_fma(v48 * v48 * v47, -0.5f, 0.5f), v48, v48) * v47)) * v33);
            v22 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v8, v22);
        }
        v50 = v_fadd32x4(v22, v23);
        v51 = v_shuffle32x4(v_fmul32x4(v32, v23), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)))) {
            v53 = v_fsub32x4(v50, v21);
        } else {
            v53 = v_fsub32x4(v22, v21);
        }
        *(uint128_t *)a4 = v_shuffle32x4(v53, v53, 0, 1, 4, 4);
        *(uint128_t *)(a4 + 16) = v_shuffle32x4(v22, v22, 0, 1, 4, 4);
        *(uint128_t *)(a4 + 32) = v_shuffle32x4(v50, v50, 0, 1, 4, 4);
    }
    if (v24 != 0) {
        sub_140135d00(a4, a4 + 16);
    }
    return;
}
