#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448076b0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

int32_t sub_1448076b0(int32_t a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint64_t a12)
{
    void *v1, *v4, *v5, *v6, *v46;
    struct s_1448076b0_32 *v2;
    int32_t v3;
    float v7, v8, v10, v11, v12, v13, v26, v28, v31, v41, v45;
    uint32_t v9;
    uint64_t v14, v17, v18;
    uint128_t v15, v16, v19, v20, v21, v22, v23, v24, v25, v27, v29, v30, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v42, v43, v44;

    v1 = (void *)a7;
    v2 = (struct s_1448076b0_32 *)a8;
    v3 = a11;
    v4 = (void *)a12;
    v5 = (void *)a5;
    v6 = (void *)a6;
    v7 = as_f32(a9);
    v8 = as_f32(a10);
    if (a1 < 1) {
        v9 = 0;
    } else {
        v10 = a4 + v8;
        v11 = a4 + v7;
        v12 = v10 + v11;
        v13 = 1.0f / v10 * 0.5f;
        v14 = 0;
        v15 = *(uint128_t *)v6;
        v16 = *(uint128_t *)v5;
        v17 = 0;
        v9 = 0;
        v18 = 1;
        do {
            v19 = v_shuffle32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15, 0, 1, 2, 7);
            v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            v21 = v_fsub32x4(*(uint128_t *)(a2 + v14), v16);
            v22 = v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7));
            v23 = v_fmuladd32x4(v22, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v20, v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
            v24 = v_fadd32x4(v23, v23);
            v25 = v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v20)), v_fmuladd32x4(v24, v_shuffle32x4(v15, v15, 3, 3, 7, 7), v21));
            v26 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3));
            if (__builtin_expect(!!(!(as_f32(as_u32(v26) & 0x7fffffff) > v12)), 1)) {
                v27 = v_shuffle32x4(v25, 0, 0, 5, 2, 3);
                v28 = -v13;
                v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = f32_fma(v28, v26 + v10, 1.0f) * v11;
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > v31 * v31)) {
                    v32 = *(uint128_t *)v2;
                    v33 = v_fsub32x4(*(uint128_t *)(a3 + v14), *(uint128_u *)v1);
                    v34 = v_shuffle32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32, 0, 1, 2, 7);
                    v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
                    v36 = v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7));
                    v37 = v_fmuladd32x4(v36, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v35, v_shuffle32x4(v33, v33, 2, 0, 5, 7)));
                    v38 = v_fadd32x4(v37, v37);
                    v39 = v2->f0xc_32;
                    v40 = v_fadd32x4(v_fmuladd32x4(v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v33), v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v35)));
                    v41 = as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3));
                    if (!(as_f32(as_u32(v41) & 0x7fffffff) > v12) && (v42 = v_shuffle32x4(v40, 0, 0, 5, 2, 3), v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7), v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v45 = f32_fma(v28, v41 + v10, 1.0f) * v11, !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > v45 * v45))) goto L_b7;
                }
            }
            v46 = v4 + (int64_t)(int32_t)v9 * 24;
            *(uint64_u *)v46 = v17 | 0xffffffff00000001;
            *(uint16_u *)(v46 + 8) = 0;
            *(uint64_u *)(v46 + 12) = 0x3f8000003f800000;
            *(uint32_u *)(v46 + 20) = 0xffff;
            v9 = v9 + 1;
            v15 = *(uint128_t *)v6;
            v16 = *(uint128_t *)v5;
        L_b7:
            if (__builtin_expect(!!(v18 >= (uint32_t)a1), 0)) {
                return v9;
            }
            v14 = v14 + 16;
            v17 = v17 + 0x10000;
            v18 = v18 + 1;
        } while ((int32_t)v9 < v3);
    }
    return v9;
}
