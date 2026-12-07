#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145333170.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"

uint64_t sub_145333170(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38;
    void *v3, *v7;
    uint32_t v8, v9;
    uint64_t v31;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)(a2 + 16);
    v2 = *(uint128_t *)a1;
    v3 = (void *)a5;
    v4 = v_fsub32x4(v2, v1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))), 0)) {
        v7 = a1;
        v8 = 0;
        v9 = 0x3f800000;
    } else {
        v10 = *(uint128_t *)a2;
        v7 = a1 + 16;
        v11 = *(uint128_t *)v7;
        v12 = v_fsub32x4(v11, v10);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))), 1)) {
            v15 = v_fsub32x4(v1, v10);
            v16 = v_fsub32x4(v11, v2);
            v17 = v_fmul32x4(v15, v15);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v18 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                v19 = v_shuffle32x4(v17, 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = rsqrtps(v21);
                v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v15);
                v24 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), 0x3f800000));
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                v18 = v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
            }
            local_98 = v16;
            local_88 = v2;
            v29 = v_shuffle32x4(v_fmul32x4(v18, v10), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            local_a8 = v_shuffle32x4(v18, v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), 0, 1, 2, 7);
            if ((uint8_t)sub_1450e7a40(&local_88, &local_98, &local_a8, a4, 0) == 0) {
                v31 = 0;
                return (v31 & 0xffffffffffffff00) | ((uint8_t)v31 & 1);
            }
            v32 = *(uint32_u *)a4;
            v33 = v_shuffle32x4(v17, 0, 0, 1, 2, 7);
            v34 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v16, *(uint128_u *)a1);
            v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            *(uint128_t *)a3 = v34;
            v36 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v34, *(uint128_u *)a2), v15), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            *(float_u *)v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
            v38 = *(uint32_u *)a4;
            v31 = (uint32_t)(v_fcmp_olt32x4(v38, 0x3f8020c5) & v_fcmp_olt32x4(0xba83126f, v38));
            return (v31 & 0xffffffffffffff00) | ((uint8_t)v31 & 1);
        }
        v8 = 0x3f800000;
        v9 = 0;
    }
    *(uint32_u *)a4 = v8;
    *(uint128_t *)a3 = *(uint128_t *)v7;
    *(uint32_u *)v3 = v9;
    v31 = 0;
    return (v31 & 0xffffffffffffff00) | ((uint8_t)v31 & 1);
}
