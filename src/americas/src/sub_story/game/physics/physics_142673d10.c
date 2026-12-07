#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142673d10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

void sub_142673d10(struct s_142673d10_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    float v1;
    void *v2, *v3, *v19, *v24, *v33, *v39;
    uint128_t v4, v5, v8, v9, v10, v11, v12, v13, v14, v26, v27, v28, v29, v38, v40, v41, v42, v43, v44,
        v45, v47, v50, v54, v55, v56, v57, v58, v59, v60, v61, v64;
    int32_t v6, v16, v17, v18, v20, v21, v22, v23, v35, v36, v37, v46, v51;
    int32_t v7, v25, v48, v52, v62;
    uint8_t v15, v32, v49, v63;
    uint64_t v30, v31, v53;
    int16_t v34;

    v1 = as_f32(a6);
    v2 = (void *)a7;
    v3 = (void *)a8;
    v4 = a1->f0x10_64;
    v5 = a1->f0x40_64;
    v6 = a1->f0x0_32;
    v7 = a1->f0x4_32;
    v8 = a5;
    v9 = v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, -1, -1), a2, 0, 1, -1, 4);
    v10 = (uint128_t)as_u32(v1 * v1);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(a4, v8, 0, 4, -1, -1), a4, 0, 1, -1, 4), v9);
    v13 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v8, a4, 0, 4, 2, 3), a3, 0, 1, 4, 3), a2, 0, 1, 2, 4), v_shuffle32x4(v4, v4, 1, 0, 5, 4)), v_shuffle32x4(v5, v5, 1, 0, 5, 4))));
    v14 = v_shuffle32x4(v_fmul32x4(v12, v9 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v15 = movemask32x4(v13);
    v16 = (v15 & 8) != 0 ? 0 : ((int32_t)(uint32_t)(v13 >> 96) >= v6 ? (uint32_t)v6 : (uint32_t)(v13 >> 96));
    v17 = (v15 & 4) != 0 ? 0 : ((int32_t)(uint32_t)(v13 >> 64) >= (int32_t)v7 ? v7 : (uint32_t)(v13 >> 64));
    v18 = (v15 & 2) != 0 ? 0 : ((int32_t)(uint32_t)(v13 >> 32) < v6 ? (uint32_t)(v13 >> 32) : (uint32_t)v6);
    v19 = (void *)a1->f0x50_64;
    v20 = (v15 & 1) != 0 ? 0 : ((int32_t)v13 >= (int32_t)v7 ? v7 : (uint32_t)v13);
    v21 = v16 > v18 ? v16 : v18;
    v22 = v16 < v18 ? v16 : v18;
    v23 = v17 < v20 ? v17 : v20;
    v24 = (void *)a1->f0x48_64;
    v25 = v20 + v17 - v23 + 1;
    v26 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v28);
    v30 = v23;
    v31 = v25;
    v32 = 0;
    do {
        v33 = v24 + (v30 << 3);
        v34 = *(uint16_u *)v33;
        v35 = v34 + (uint64_t)*(uint16_u *)(v33 + 2) - 1;
        v36 = v22 > v34 ? (uint32_t)v22 : (uint32_t)v34;
        v37 = v21 < v35 ? v21 : v35;
        if (v36 > v37) goto continue_b16;
        v38 = insert128(a4, as_u32((float)(int32_t)v30 + 0.5f), 0, 32);
        v39 = v19 + *(int32_u *)(v33 + 4) + (uint32_t)v36;
        v40 = rcpps(v28);
        v41 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40);
        if (__builtin_expect(!!(v7 <= (uint32_t)v30), 0)) {
            v42 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v43 = v_fmuladd32x4(v12, v29 & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v41, v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9);
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v11, v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b16;
            v46 = v36 - 1;
            do {
                v47 = a1->f0x18_32;
                v48 = a1->f0x30_32;
                v49 = *(uint8_t *)v39;
                v31 = (v31 & 0xffffffffffffff00) | v49;
                v50 = sub_144e78af0(v47, v48, v49);
                if (as_f32((uint32_t)v50) > as_f32((uint32_t)sub_144e78af0(v47, v48, v32))) {
                    *(uint32_u *)v3 = 0;
                    *(uint32_u *)v2 = 0;
                    v32 = v31;
                }
                v39 = v39 + 1;
                v51 = v46 + 1;
                v46 = v51;
            } while (v46 < v37);
        } else {
            v52 = a1->f0x0_32;
            v53 = (uint32_t)v36;
            for (;;) {
                if (v52 <= (uint32_t)v53) {
                    v54 = 0;
                } else {
                    v54 = v_fmuladd32x4(v_shuffle32x4(insert128(a4, as_u32((float)(int32_t)v53 + 0.5f), 0, 32), v38, 0, 4, 2, 3), (uint128_t)a1->f0x8_64, (uint128_t)a1->f0x10_64);
                }
                v55 = v_shuffle32x4(v54, v54, 0, 1, -1, 4);
                v56 = v_shuffle32x4(v_fmul32x4(v12, v_fsub32x4(v55, v9)), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_fsub32x4(v_fmuladd32x4(v12, v29 & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v41, v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9), v55);
                v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v11, v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b9;
                v61 = a1->f0x18_32;
                v62 = a1->f0x30_32;
                v63 = *(uint8_t *)v39;
                v31 = (v31 & 0xffffffffffffff00) | v63;
                v64 = sub_144e78af0(v61, v62, v63);
                if (as_f32((uint32_t)v64) > as_f32((uint32_t)sub_144e78af0(v61, v62, v32))) {
                    *(uint32_u *)v2 = v54;
                    *(uint32_u *)v3 = (uint32_t)(v54 >> 32);
                    v52 = a1->f0x0_32;
                    v32 = v31;
                }
            continue_b9:
                if (__builtin_expect(!!((int32_t)v53 < v37), 1)) {
                    v53 = (uint32_t)(v53 + 1);
                    v39 = v39 + 1;
                } else {
                    break;
                }
            }
        }
    continue_b16:
        v30 = v30 + 1;
    } while (v25 != (uint32_t)v30);
    sub_144e78af0(a1->f0x18_32, a1->f0x30_32, v32); return;
}
