#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145548730.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1420717d0.h"

int8_t sub_145548730(struct s_145548730_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v8, *v14, *v17, *v21, *v22, *v24, *v25, *v29, *v30;
    int32_t v2, v5, v10, v11, v12, v16, v23, v26, v27, v28, v64;
    int8_t v3, v4, v9;
    uint128_t v6, v18, v19, v20, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    struct s_145548730_32 *v7;
    uint64_t v13;
    uint16_t v15;
    float v34;

    v1 = (void *)a5;
    v2 = a2 & 0xf;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = a4 ^ 1;
        v5 = (a2 >> 4) & 0xfffff;
        v6 = *(uint128_t *)v1;
        v7 = (struct s_145548730_32 *)a1->f0x88_64;
        v8 = (void *)v7->f0x10_64;
        v9 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7;
        v10 = v2 - 1;
        v11 = 0;
        v3 = 1;
        do {
            v12 = v10 + v5;
            v13 = *(uint64_u *)(v8 + ((v12 / 1365) << 4)) + (uint64_t)(v12 % 1365) * 12;
            if (*(uint16_u *)(v13 + 4) != 0xffff) goto continue_b4;
            if ((((*(uint8_t *)(v13 + 8) & 2) >> 1) | v4) == 0) goto continue_b4;
            v14 = *(ptr_u *)(a1->f0x80_64 + 16);
            v15 = *(uint16_u *)(*(uint64_u *)(v14 + (v12 >> 13 << 4)) + ((uint64_t)(v12 & 0x1fff) << 1));
            if (__builtin_expect(!!((a1->f0x10_8 & 1) == 0), 0)) {
                v17 = (void *)a1->f0x78_64;
                v16 = v5 + v11;
                v18 = *(uint128_t *)(v17 + ((uint32_t)v15 << 4));
                v19 = *(uint128_t *)(v17 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v14 + (v16 >> 13 << 4)) + ((uint64_t)(v16 & 0x1fff) << 1)) << 4));
            } else {
                v20 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96));
                v21 = (void *)a1->f0xe0_64;
                v22 = *(ptr_u *)(a1->f0x70_64 + 16);
                v23 = (((uint32_t)v15 >> 1) * 0xc00d) >> 26;
                v24 = *(ptr_u *)(v22 + (v23 << 4));
                if (__builtin_expect(!!(v24 == NULL), 0)) {
                    v18 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v15 << 4));
                } else {
                    v25 = v24 + (uint64_t)(v15 + v23 * 0xfffff556) * 6;
                    v18 = v_fmuladd32x4(v20, v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v25, *(uint16_u *)(v25 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), *(uint128_u *)v21);
                }
                v26 = v5 + v11;
                v27 = *(uint16_u *)(*(uint64_u *)(v14 + (v26 >> 13 << 4)) + ((uint64_t)(v26 & 0x1fff) << 1));
                v28 = ((v27 >> 1) * 0xc00d) >> 26;
                v29 = *(ptr_u *)(v22 + (v28 << 4));
                if (v29 == NULL) {
                    v19 = *(uint128_t *)(a1->f0x78_64 + (v27 << 4));
                } else {
                    v30 = v29 + (uint64_t)(v27 + v28 * 0xfffff556) * 6;
                    v19 = v_fmuladd32x4(v20, v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v30, *(uint16_u *)(v30 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), *(uint128_u *)v21);
                }
            }
            v31 = v_fsub32x4(v18, v19);
            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
            if (v34 > as_f32((uint32_t)a3) * as_f32((uint32_t)a3)) {
                if (v9 == 7 || (v35 = v_fsub32x4(v19, v18), v36 = v_fsub32x4(v6, v18), v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7), v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v40 = rsqrtps(v39), v41 = v_fcmp_olt32x4(0, v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v35), v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7), v43 = v_shuffle32x4(v41, v41, 2, 0, 5, 7), v44 = v_fmuladd32x4(v43, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v42, 0x3f800000)), v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7), v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), v48 = rsqrtps(v47), v49 = v_fcmp_olt32x4(0, v47) & v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48)), v50 = v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v42)), v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7), v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), v54 = rsqrtps(v53), v55 = v_fcmp_olt32x4(0, v53) & v_fmul32x4(v50, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54)), v56 = v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v55, v55, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 1, 2, 4, 7), v43)), v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7), v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), v60 = rsqrtps(v59), v61 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7), v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)), v63 = v_fmul32x4(v_fcmp_olt32x4(0, v59) & v_fmul32x4(v56, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60)), v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))), v36)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) >= 0.6f)) {
                    return v3 & 1;
                }
            } else {
                a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - f32_sqrt(v34)), 0, 32);
            }
        continue_b4:
            v64 = v11 + 1;
            v3 = v64 < v2;
            v10 = v11;
            v11 = v64;
        } while (v11 != v2);
    }
    return v3 & 1;
}
