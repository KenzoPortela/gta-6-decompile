#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144807300.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

int32_t sub_144807300(int32_t a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint64_t a13)
{
    void *v1, *v4, *v5, *v6, *v54;
    struct s_144807300_32 *v2;
    int32_t v3;
    float v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v32, v34, v48, v50;
    uint32_t v10;
    uint64_t v18, v21, v22;
    uint128_t v19, v20, v24, v25, v26, v27, v28, v29, v30, v31, v33, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v49, v51, v52, v53;
    bool v23;

    v1 = (void *)a7;
    v2 = (struct s_144807300_32 *)a8;
    v3 = a12;
    v4 = (void *)a13;
    v5 = (void *)a5;
    v6 = (void *)a6;
    v7 = as_f32(a11);
    v8 = as_f32(a9);
    v9 = as_f32(a10);
    if (__builtin_expect(!!(a1 < 1), 0)) {
        v10 = 0;
    } else {
        v11 = as_f32((uint32_t)a4) + v7;
        v12 = v8 + as_f32((uint32_t)a4);
        v13 = v9 + as_f32((uint32_t)a4);
        v14 = v11 + v13;
        v15 = as_f32((uint32_t)(insert128(a4, as_u32(v11 + v12), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v16 = as_f32((uint32_t)(insert128(a4, as_u32(v11), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v17 = (v9 - v8) * 0.5f * (1.0f / v11);
        v18 = 0;
        v19 = *(uint128_t *)v6;
        v20 = *(uint128_t *)v5;
        v21 = 0;
        v10 = 0;
        v22 = 1;
        do {
            v23 = 0.0f >= v11;
            if (!v23) {
                v24 = v_shuffle32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19, 0, 1, 2, 7);
                v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
                v26 = v_fsub32x4(*(uint128_t *)(a2 + v18), v20);
                v27 = v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7));
                v28 = v_fmuladd32x4(v27, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v25, v_shuffle32x4(v26, v26, 2, 0, 5, 7)));
                v29 = v_fadd32x4(v28, v28);
                v30 = v_fadd32x4(v_fmuladd32x4(v29, v_shuffle32x4(v19, v19, 3, 3, 7, 7), v26), v_fmuladd32x4(v27, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v25)));
                v31 = v_shuffle32x4(v30, v30, 1, 1, 3, 3);
                if (as_f32((uint32_t)v31) > v14 || v15 > as_f32((uint32_t)v31)) goto L_1448075f6;
                if (__builtin_expect(!!(!(as_f32((uint32_t)v31) > v11)), 1)) {
                    v32 = as_f32((uint32_t)v31) + v11;
                    v33 = insert128(v31, as_u32(v32), 0, 32);
                    if (!(v16 > as_f32((uint32_t)v31))) {
                        v33 = 0;
                        v34 = f32_fma(v32, v17, v12);
                    } else {
                        v34 = v12;
                    }
                } else {
                    v33 = insert128(v31, as_u32(as_f32((uint32_t)v31) - v11), 0, 32);
                    v34 = v13;
                }
                v35 = v_shuffle32x4(v30, v33, 0, 4, 2, 3);
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > v34 * v34) goto L_1448075f6;
            }
            if (!v23) {
                v38 = *(uint128_t *)v2;
                v39 = v_fsub32x4(*(uint128_t *)(a3 + v18), *(uint128_u *)v1);
                v40 = v_shuffle32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38, 0, 1, 2, 7);
                v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
                v42 = v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7));
                v43 = v_fmuladd32x4(v42, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v41, v_shuffle32x4(v39, v39, 2, 0, 5, 7)));
                v44 = v_fadd32x4(v43, v43);
                v45 = v2->f0xc_32;
                v46 = v_fadd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v39), v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v41)));
                v47 = v_shuffle32x4(v46, v46, 1, 1, 3, 3);
                if (!(as_f32((uint32_t)v47) > v14) && !(v15 > as_f32((uint32_t)v47))) {
                    if (!(as_f32((uint32_t)v47) > v11)) {
                        v48 = as_f32((uint32_t)v47) + v11;
                        v49 = insert128(v47, as_u32(v48), 0, 32);
                        if (!(v16 > as_f32((uint32_t)v47))) {
                            v49 = 0;
                            v50 = f32_fma(v48, v17, v12);
                        } else {
                            v50 = v12;
                        }
                    } else {
                        v49 = insert128(v47, as_u32(as_f32((uint32_t)v47) - v11), 0, 32);
                        v50 = v13;
                    }
                    v51 = v_shuffle32x4(v46, v49, 0, 4, 2, 3);
                    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) > v50 * v50)) goto L_b21;
                }
            L_1448075f6:
                v54 = v4 + (int64_t)(int32_t)v10 * 24;
                *(uint64_u *)v54 = v21 | 0xffffffff00000001;
                *(uint16_u *)(v54 + 8) = 0;
                *(uint64_u *)(v54 + 12) = 0x3f8000003f800000;
                *(uint32_u *)(v54 + 20) = 0xffff;
                v19 = *(uint128_t *)v6;
                v10 = v10 + 1;
                v20 = *(uint128_t *)v5;
            }
        L_b21:
            if (__builtin_expect(!!(v22 >= (uint32_t)a1), 0)) {
                return v10;
            }
            v18 = v18 + 16;
            v21 = v21 + 0x10000;
            v22 = v22 + 1;
        } while ((int32_t)v10 < v3);
    }
    return v10;
}
