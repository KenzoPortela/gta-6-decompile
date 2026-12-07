#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211c720.h"
#include "americas/src/sub_story/game/camera/camera_144fb2f30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14211c720(struct s_14211c720_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v4, *v8, *v12;
    uint16_t v2;
    uint32_t v3, v5, v10, v11, v24, v33, v34, v40, v44, v46, v48, v49, v51, v52, v59, v63, v65, v67, v68;
    uint64_t v6, v9, v19, v21, v23, v41, v42, v43, v60, v61, v62;
    uint128_t v7, v13, v14, v15, v16, v17, v18, v25, v26, v27, v28, v29, v30, v31, v35, v36, v37, v38,
        v39, v53, v54, v55, v56, v57, v58;
    float v20, v22, v32;
    uint8_t v45, v47, v50, v64, v66, v69;
    uint8_t local_1148[56];
    uint8_t local_10e8[96];
    uint128_t local_1088;

    __chkstk();
    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x30_16;
    sub_144fb3490(v1, v2, &local_1088);
    v3 = ((uint32_t)a1->f0x32_16 & 0x7fff) * 3;
    v4 = v1 + (uint64_t)((uint32_t)(v2 / 12) << 2) * 3;
    v5 = v3 - 2;
    if (v3 == 2) {
        *(uint32_u *)&local_1148[52] = v3;
        v6 = 0;
        v7 = *(uint128_t *)a2;
    } else {
        v8 = v4 + 1;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        do {
            v12 = v8 + v9;
            if (__builtin_expect(!!(*(uint8_t *)(v12 - 1) == 0 && *(uint8_t *)v12 == 1), 0)) {
                *(uint128_t *)(local_10e8 + ((uint64_t)v10 << 4)) = *(uint128_t *)(local_1148 + ((uint32_t)*(uint8_t *)(v4 + (uint32_t)(v9 + 2)) << 4) + 192);
                *(uint32_u *)(local_1148 + ((uint64_t)v11 << 2) + 52) = v9;
                v10 = v10 + 1;
                v11 = v11 + 1;
            }
            v9 = v9 + 1;
        } while (v5 != v9);
        *(uint32_u *)(local_1148 + ((uint64_t)v11 << 2) + 52) = v3;
        v7 = *(uint128_t *)a2;
        if (v10 == 0) {
            v6 = 0;
        } else {
            v13 = v_fsub32x4(local_1088, v7);
            v14 = v_fmul32x4(v13, v13);
            v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v17 = rsqrtps(v16);
            v18 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
            v19 = (uint64_t)local_10e8;
            v20 = -1.0f;
            v21 = 0;
            v22 = 1.0f;
            v23 = 0;
            v24 = 0;
            do {
                v25 = v_fsub32x4(*(uint128_t *)v19, v7);
                v26 = v_fmul32x4(v25, v25);
                v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = rsqrtps(v28);
                v30 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
                v31 = v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 6, 4), v_shuffle32x4(v18, v18, 0, 0, 5, 5));
                v32 = as_f32((uint32_t)v31) - as_f32((uint32_t)v_shuffle32x4(v31, v31, 3, 3, 7, 7));
                if (__builtin_expect(!!(!(v32 > 0.0f)), 0)) {
                    if (v22 > v32) {
                        v22 = v32;
                        v23 = (uint32_t)v21;
                    }
                } else if (v32 > v20) {
                    v20 = v32;
                    v24 = v21;
                }
                v21 = v21 + 1;
                v19 = v19 + 16;
            } while (v10 != v21);
            v6 = (v23 << 32) | v24;
        }
    }
    v33 = *(uint32_u *)(local_1148 + ((uint64_t)(uint32_t)v6 << 2) + 52);
    v34 = *(uint32_u *)(local_1148 + ((uint64_t)(uint32_t)(v6 + 1) << 2) + 52);
    if (__builtin_expect(!!(v33 < v34), 0)) {
        v35 = v_fsub32x4(*(uint128_t *)(local_1148 + ((uint32_t)*(uint8_t *)(v4 + (v33 + 2)) << 4) + 192), v7);
        v36 = v_shuffle32x4(v35, v35, 0, 1, -1, 4);
        v37 = v_fsub32x4(*(uint128_t *)(local_1148 + ((uint32_t)*(uint8_t *)(v4 + v33) << 4) + 192), v7);
        v38 = v_shuffle32x4(v37, v37, 0, 1, -1, 4);
        v39 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 1, 2, 4, 7)), v_shuffle32x4(v38, v38, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_shuffle32x4(v36, v36, 2, 0, 5, 7)));
        v40 = 0.0f > as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2));
        v41 = 2 - v40;
        v42 = v40 + 1;
        v43 = v33;
        do {
            v44 = *(uint32_u *)a4;
            v45 = *(uint8_t *)(v4 + (uint32_t)v43);
            *(uint32_u *)a4 = v44 + 1;
            *(uint8_t *)(a3 + v44) = v45;
            v46 = *(uint32_u *)a4;
            v47 = *(uint8_t *)(v4 + (uint32_t)(v41 + v43));
            *(uint32_u *)a4 = v46 + 1;
            *(uint8_t *)(a3 + v46) = v47;
            v48 = (uint32_t)v43 + 3;
            v49 = *(uint32_u *)a4;
            v50 = *(uint8_t *)(v4 + (uint32_t)(v42 + v43));
            *(uint32_u *)a4 = v49 + 1;
            *(uint8_t *)(a3 + v49) = v50;
            v43 = v48;
        } while (v48 < v34);
    }
    v51 = *(uint32_u *)(local_1148 + (v6 >> 32 << 2) + 52);
    v52 = *(uint32_u *)(local_1148 + ((uint64_t)((uint32_t)(v6 >> 32) + 1) << 2) + 52);
    if (v51 < v52) {
        v53 = *(uint128_t *)a2;
        v54 = v_fsub32x4(*(uint128_t *)(local_1148 + ((uint32_t)*(uint8_t *)(v4 + (v51 + 2)) << 4) + 192), v53);
        v55 = v_shuffle32x4(v54, v54, 0, 1, -1, 4);
        v56 = v_fsub32x4(*(uint128_t *)(local_1148 + ((uint32_t)*(uint8_t *)(v4 + v51) << 4) + 192), v53);
        v57 = v_shuffle32x4(v56, v56, 0, 1, -1, 4);
        v58 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v55, v55, 1, 2, 4, 7)), v_shuffle32x4(v57, v57, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_shuffle32x4(v55, v55, 2, 0, 5, 7)));
        v59 = 0.0f > as_f32((uint32_t)v_shuffle64x2(v58, v58, 1, 2));
        v60 = 2 - v59;
        v61 = v59 + 1;
        v62 = v51;
        do {
            v63 = *(uint32_u *)a4;
            v64 = *(uint8_t *)(v4 + (uint32_t)v62);
            *(uint32_u *)a4 = v63 + 1;
            *(uint8_t *)(a3 + v63) = v64;
            v65 = *(uint32_u *)a4;
            v66 = *(uint8_t *)(v4 + (uint32_t)(v60 + v62));
            *(uint32_u *)a4 = v65 + 1;
            *(uint8_t *)(a3 + v65) = v66;
            v67 = (uint32_t)v62 + 3;
            v68 = *(uint32_u *)a4;
            v69 = *(uint8_t *)(v4 + (uint32_t)(v61 + v62));
            *(uint32_u *)a4 = v68 + 1;
            *(uint8_t *)(a3 + v68) = v69;
            v62 = v67;
        } while (v67 < v52);
    }
    return;
}
