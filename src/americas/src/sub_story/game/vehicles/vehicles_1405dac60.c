#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dac60.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

int32_t sub_1405dac60(int32_t a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint64_t a12)
{
    void *v1, *v4, *v6, *v7, *v40;
    struct s_1405dac60_32 *v2;
    uint32_t v3;
    float v5, v8, v9, v10, v11;
    uint64_t v12, v16, v17;
    uint128_t v13, v14, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39;
    uint32_t v15;

    v1 = (void *)a7;
    v2 = (struct s_1405dac60_32 *)a8;
    v3 = a11;
    v4 = (void *)a12;
    v5 = as_f32(a10);
    v6 = (void *)a5;
    v7 = (void *)a6;
    v8 = as_f32(a9);
    if (a1 >= 1) {
        v9 = a4 + v8;
        v11 = v9 * v9;
        v10 = a4 + v5;
        v12 = 0;
        v13 = *(uint128_t *)v7;
        v14 = *(uint128_t *)v6;
        v15 = 0;
        v16 = 0;
        v17 = 1;
        for (;;) {
            v18 = v_shuffle32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
            v20 = v_fsub32x4(*(uint128_t *)(a2 + v12), v14);
            v21 = v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7));
            v22 = v_fmuladd32x4(v21, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v19, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
            v23 = v_fadd32x4(v22, v22);
            v24 = v_fadd32x4(v_fmuladd32x4(v23, v_shuffle32x4(v13, v13, 3, 3, 7, 7), v20), v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v19)));
            if (as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3) & 0x7fffffff) > v10 || (v25 = v_shuffle32x4(v24, 0, 0, 5, 2, 3), v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7), v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), !(v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))))) {
                v28 = *(uint128_t *)v2;
                v29 = v_fsub32x4(*(uint128_t *)(a3 + v12), *(uint128_u *)v1);
                v30 = v_shuffle32x4(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28, 0, 1, 2, 7);
                v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
                v32 = v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7));
                v33 = v_fmuladd32x4(v32, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v31, v_shuffle32x4(v29, v29, 2, 0, 5, 7)));
                v34 = v_fadd32x4(v33, v33);
                v35 = v2->f0xc_32;
                v36 = v_fadd32x4(v_fmuladd32x4(v34, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v29), v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)));
                if (as_f32((uint32_t)v_shuffle32x4(v36, v36, 1, 1, 3, 3) & 0x7fffffff) > v10 || (v37 = v_shuffle32x4(v36, 0, 0, 5, 2, 3), v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7), v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), !(v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))))) goto L_b6;
            }
            v40 = v4 + (int64_t)(int32_t)v15 * 24;
            *(uint64_u *)v40 = v16 | 0xffffffff00000001;
            *(uint16_u *)(v40 + 8) = 0;
            *(uint64_u *)(v40 + 12) = 0x3f8000003f800000;
            *(uint32_u *)(v40 + 20) = 0xffff;
            v15 = v15 + 1;
            v13 = *(uint128_t *)v7;
            v14 = *(uint128_t *)v6;
        L_b6:
            if (v17 >= (uint32_t)a1) {
                return v15;
            }
            if ((int32_t)v15 >= v3) {
                return v15;
            }
            v12 = v12 + 16;
            v17 = v17 + 1;
            v16 = v16 + 0x10000;
        }
    }
    return 0;
}
