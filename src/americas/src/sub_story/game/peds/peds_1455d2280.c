#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d2280.h"
#include "americas/src/sub_story/game/audio/audio_140fa45a0.h"

void sub_1455d2280(void *a1, struct s_1455d2280_1 *a2)
{
    uint16_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;

    v1 = *(uint16_u *)a1;
    if (__builtin_expect(!!(((uint32_t)v1 & 0x1f8) == 0), 1)) {
        return;
    }
    if (((uint8_t)v1 & 0x38) == 0) {
        *(uint128_t *)&a2->f0x10_32 = 0;
        v2 = *(uint16_u *)a1;
    } else {
        if (((uint8_t)v1 & 8) == 0) {
            a2->f0x10_32 = 0;
        }
        if (((uint8_t)v1 & 0x10) == 0) {
            a2->f0x14_32 = 0;
        }
        if (((uint8_t)v1 & 0x20) != 0) {
            v2 = v1;
        } else {
            a2->f0x18_32 = 0;
            v2 = v1;
        }
    }
    if ((v2 & 0x1c0) == 0) {
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        v5 = a2->f0xc_32;
        v4 = *(uint128_t *)a2;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_fadd32x4(v4, v4);
        v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v6));
        v13 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v7));
        v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        if (((uint8_t)v2 & 0x40) != 0) {
            v15 = v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3);
            v16 = v_shuffle32x4(v_fmul32x4(v15, 0x3f800000), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = u128(0x3f8000003f800000, 0x0);
            v19 = v_fmul32x4(v_shuffle32x4(v15, v15, 1, 2, 4, 7), u128(0x3f80000000000000, 0x3f80000000000000));
            v20 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), u128(0x3f8003473f800347, 0x3f8003473f800347));
        } else if ((int8_t)v2 < 0) {
            v15 = v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
            v21 = v_shuffle32x4(v_fmul32x4(v15, 0x3f80000000000000), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fmul32x4(v15, 0x3f800000);
            v18 = 0x3f800000;
            v19 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
            v20 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), u128(0x3f8003473f800347, 0x3f8003473f800347));
        } else {
            v15 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
            v24 = v_shuffle32x4(v_fmul32x4(v15, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v18 = 0x3f80000000000000;
            v19 = v_fmul32x4(v_shuffle32x4(v15, v15, 1, 2, 4, 7), 0x3f800000);
            v20 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), u128(0x3f8003473f800347, 0x3f8003473f800347));
        }
        v26 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v15, v15, 2, 0, 5, 7), v19), v20, 0, 1, 2, 7);
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30);
        v32 = v_fmuladd32x4(v_fneg32x4(v26), v31, u128(0x8000000080000000, 0x8000000080000000));
        v33 = v_fmul32x4(v31, v26);
        v34 = (uint32_t)v4;
        v35 = v_shuffle32x4(v32, v33, 0, 5, 2, 7);
        v36 = v_shuffle32x4(v32, v33, 4, 1, 2, 7);
        v3 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_shuffle32x4(v36, v36, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_shuffle64x2(v33, v32, 1, 2), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 3, 2, 5, 4), v_fmul32x4(v33, v6))));
    }
    *(uint128_t *)a2 = v3;
    return;
}
