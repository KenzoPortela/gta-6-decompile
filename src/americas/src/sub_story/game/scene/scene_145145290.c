#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145145290.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"

uint64_t sub_145145290(struct s_145145290_0 *a1, void *a2)
{
    uint16_t v1, v2, v3, v9, v22, v33;
    uint64_t v4, v11, v14, v24, v28, v57, v58, v59;
    void *v5, *v7, *v10, *v16, *v18, *v20, *v23, *v30, *v32, *v34, *v37, *v40, *v55, *v56, *v60;
    struct s_145145290_32 *v6, *v8;
    uint128_t v12, v13, v15, v17, v25, v26, v27, v29, v31, v36, v39, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54;
    struct s_145145290_33 *v19, *v21;
    uint32_t v35, v38;

    v1 = a1->f0x2_16;
    v2 = a1->f0x0_16;
    v3 = a1->f0x4_16;
    v4 = a1->f0x6_16;
    v5 = (void *)a1 + 8;
    v6 = (void *)a1 + (v3 + (uint64_t)v2 + v1 + v4) * 6 + 8;
    if (v2 != 0) {
        v7 = *(ptr_u *)a2;
        v8 = v6;
        v9 = v2;
        for (;;) {
            v10 = v7 + ((uint64_t)*(uint16_u *)v5 << 2);
            v11 = *(uint64_u *)(v10 + 4);
            v12 = *(uint32_u *)v10;
            v13 = v8->f0x0_32;
            v14 = v8->f0x4_64;
            v15 = *(uint32_u *)(v7 + ((uint64_t)*(uint16_u *)(v5 + 2) << 2));
            v16 = v5 + 6;
            v17 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v13, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v13, 0, 1, 2, 4), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(insert128(v12, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7), v12, 0, 1, 2, 4));
            v18 = v7 + ((uint64_t)*(uint16_u *)(v5 + 4) << 2);
            *(uint64_u *)v18 = v17;
            *(uint32_u *)(v18 + 8) = (uint32_t)(v17 >> 64);
            if (v9 != 1) {
                v5 = v16;
                v8 = (void *)v8 + 12;
                v9 = v9 - 1;
            } else {
                v5 = v16;
                break;
            }
        }
    }
    v19 = (void *)v6 + (uint64_t)v2 * 12;
    if (v1 != 0) {
        v20 = *(ptr_u *)a2;
        v21 = v19;
        v22 = v1;
        for (;;) {
            v23 = v20 + ((uint64_t)*(uint16_u *)v5 << 2);
            v24 = *(uint64_u *)(v23 + 4);
            v25 = *(uint32_u *)v23;
            v26 = v21->f0x0_32;
            v27 = v_shuffle32x4(v_shuffle32x4(insert128(v25, v24, 64, 64), (uint128_t)v24, 0, 2, 5, 7), v25, 0, 1, 2, 4);
            v28 = v21->f0x4_64;
            v29 = *(uint32_u *)(v20 + ((uint64_t)*(uint16_u *)(v5 + 2) << 2));
            v30 = v5 + 6;
            v31 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v26, v28, 64, 64), (uint128_t)v28, 0, 2, 5, 7), v26, 0, 1, 2, 4), v27), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v27);
            v32 = v20 + ((uint64_t)*(uint16_u *)(v5 + 4) << 2);
            *(uint64_u *)v32 = v31;
            *(uint32_u *)(v32 + 8) = (uint32_t)(v31 >> 64);
            if (v22 != 1) {
                v5 = v30;
                v21 = (void *)v21 + 12;
                v22 = v22 - 1;
            } else {
                v5 = v30;
                break;
            }
        }
    }
    if (v3 == 0) {
        v33 = v4;
    } else {
        v34 = (void *)v19 + (uint64_t)v1 * 12;
        v35 = 0;
        do {
            v36 = *(uint128_u *)v34;
            v37 = *(ptr_u *)a2;
            v38 = v35 + 1;
            v39 = *(uint32_u *)(v37 + ((uint64_t)*(uint16_u *)(v5 + 2) << 2));
            v40 = v37 + ((uint64_t)*(uint16_u *)v5 << 2);
            v41 = *(uint32_u *)(v40 + 4);
            v42 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fadd32x4((v_shuffle32x4(v36, v36, 3, 3, 7, 7) & u128(0x8000000080000000, 0x8000000080000000)) ^ v36, u128(0xbf80000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x0));
            v43 = v_fmul32x4(v42, v42);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = rsqrtps(v45);
            v47 = *(uint32_u *)v40;
            v48 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46);
            v49 = v_fmul32x4(v48, v42);
            v50 = v_fmuladd32x4(v_fneg32x4(v42), v48, u128(0x8000000080000000, 0x8000000080000000));
            v51 = *(uint32_u *)(v40 + 12);
            v52 = v_shuffle32x4(v50, v49, 0, 5, 2, 7);
            v53 = *(uint32_u *)(v40 + 8);
            v54 = v_shuffle32x4(v50, v49, 4, 1, 2, 7);
            v55 = v5 + 6;
            *(uint128_u *)(v37 + ((uint64_t)*(uint16_u *)(v5 + 4) << 2)) = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle64x2(v49, v50, 1, 2), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 3, 2, 5, 4), v_fmul32x4(v49, v_shuffle32x4(v51, v51, 0, 0, 0, 0)))));
            v34 = v34 + 16;
            v5 = v55;
            v35 = v38;
        } while ((uint16_t)v35 < a1->f0x4_16);
        v33 = a1->f0x6_16;
        v5 = v55;
    }
    if (v33 != 0) {
        v56 = *(ptr_u *)a2;
        v57 = (uint64_t)a1 + ((uint64_t)v3 * 22 + (v2 + (uint64_t)v1) * 18 + v4 * 6) + 8;
        v58 = 0;
        for (;;) {
            v59 = v58 + 1;
            v60 = v5 + 6;
            *(float_u *)(v56 + ((uint64_t)*(uint16_u *)(v5 + 4) << 2)) = f32_fma(*(float_u *)(v57 + (v58 << 2)), *(float_u *)(v56 + ((uint64_t)*(uint16_u *)(v5 + 2) << 2)), *(float_u *)(v56 + ((uint64_t)*(uint16_u *)v5 << 2)));
            if (v33 != (uint16_t)v59) {
                v5 = v60;
                v58 = v59;
            } else {
                v5 = v60;
                break;
            }
        }
    }
    return (uint64_t)v5;
}
