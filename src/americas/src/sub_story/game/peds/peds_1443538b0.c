#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443538b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"

void sub_1443538b0(void *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    float v21;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a3;
    v4 = v_fmul32x4(v1, v1);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rsqrtps(v6);
    v8 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
    v9 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v8, v1);
    v10 = v_fmul32x4(v2, v2);
    v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v2);
    v15 = v_fmul32x4(v14, v9);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)) & 0x7fffffff) > 0.9994f || 0.01f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)) & as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v6)))) {
        v16 = (uint32_t)v14;
        v17 = v_shuffle32x4(v3, v3 ^ u128(0x8000000080000000, 0x8000000080000000), 1, 1, 4, 4);
        v18 = v_shuffle32x4(v_shuffle32x4(v14, v14, 1, 1, 3, 3), v_shuffle32x4(v16, v16, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        v19 = (uint64_t)v18;
        v20 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 7), v_shuffle64x2(v19, v19, 0, 0));
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        if ((uint8_t)(a5 != 0 ? (uint32_t)!(v21 > 0.0f) : (uint32_t)!(0.0f > v21)) == 0) {
            v18 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    } else {
        local_48 = v14;
        local_58 = v9;
        sub_1415d3200(a1, &local_58, &local_48);
        v18 = *(uint128_t *)a1;
    }
    v22 = v_fmul32x4(v18, v18);
    v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = rsqrtps(v24);
    v26 = v_fmuladd32x4(0, v14, v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v18));
    v27 = v_fmul32x4(v26, v26);
    v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = rsqrtps(v29);
    *(uint128_t *)a1 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
    return;
}
