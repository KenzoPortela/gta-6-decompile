#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cba030.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

void sub_140cba030(struct s_140cba030_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t v1, v18, v31, v39;
    uint8_t v2;
    struct s_140cba030_36 *v3;
    void *v4, *v9;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v13, v14, v17, v19, v20, v21, v22, v25, v26, v27, v28, v32,
        v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66;
    v256_t v15;
    uint32_t v16;
    struct s_140cba030_33 *v23;
    struct s_140cba030_35 *v24;
    uint16_t v29, v30;

    v1 = a6;
    v2 = a8;
    v3 = (struct s_140cba030_36 *)a5;
    v4 = (void *)a7;
    v5 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3), *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    a1->f0xc8_32 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    a1->f0xcc_32 = 0;
    *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)a4;
    *(uint128_t *)((void *)a1 + 112) = *(uint128_t *)a3;
    v7 = *(uint128_t *)(v4 + 16);
    v8 = *(uint128_t *)v4;
    v9 = v4 + 32;
    v10 = *(uint128_t *)v9;
    v11 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(v4 + 48));
    v12 = v_shuffle32x4(v8, v10, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
    v14 = (uint32_t)v11;
    *(uint128_t *)((void *)a1 + 160) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v8, v10, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v12, v13, 0, 4, 1, 5), v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    v15 = *(v256_u *)v4;
    *(v256_u *)((void *)a1 + 48) = *(v256_u *)v9;
    *(v256_u *)((void *)a1 + 16) = v15;
    a1->f0x0_64 = v3->f0x0_64;
    *(uint128_t *)((void *)a1 + 144) = *(uint128_t *)a2;
    v16 = v3->f0x0_32;
    v17 = *(uint128_t *)a2;
    v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v18 + 8) != (uint16_t)(v16 >> 16)), 0)) {
        v19 = 0;
        v20 = 0x3f800000;
        v21 = u128(0x3f800000, 0x0);
        v22 = 0x3f80000000000000;
    } else {
        v23 = *(ptr_u *)v18;
        if (__builtin_expect(!!(v23 == NULL), 1)) {
            v19 = 0;
            v20 = 0x3f800000;
            v21 = u128(0x3f800000, 0x0);
            v22 = 0x3f80000000000000;
        } else {
            v24 = *(ptr_u *)(v23->f0x8_64 + 32);
            if (v24 == NULL) {
                v25 = 0x3f800000;
                v26 = 0x3f80000000000000;
                v27 = u128(0x3f800000, 0x0);
                v28 = 0;
            } else if (v24->f0x10_8 != 6) {
                v25 = 0x3f800000;
                v26 = 0x3f80000000000000;
                v27 = u128(0x3f800000, 0x0);
                v28 = 0;
            } else {
                v29 = v3->f0x4_16;
                if (__builtin_expect(!!(v29 != 0xfffe), 1)) {
                    v30 = (uint16_t)sub_1403dc2f0(v23, v29);
                    if (__builtin_expect(!!(v30 == 0xffff), 0)) {
                        v25 = 0x3f800000;
                        v26 = 0x3f80000000000000;
                        v27 = u128(0x3f800000, 0x0);
                        v28 = 0;
                    } else if (v30 >= v24->f0x9a_16) {
                        v25 = 0x3f800000;
                        v26 = 0x3f80000000000000;
                        v27 = u128(0x3f800000, 0x0);
                        v28 = 0;
                    } else {
                        v31 = v24->f0x78_64 + ((uint32_t)v30 << 6);
                        v25 = *(uint128_t *)v31;
                        v26 = *(uint128_t *)(v31 + 16);
                        v27 = *(uint128_t *)(v31 + 32);
                        v28 = *(uint128_t *)(v31 + 48);
                    }
                } else {
                    v25 = 0x3f800000;
                    v26 = 0x3f80000000000000;
                    v27 = u128(0x3f800000, 0x0);
                    v28 = 0;
                }
            }
            v32 = *(uint128_t *)((void *)v23 + 128);
            v33 = *(uint128_t *)((void *)v23 + 80);
            v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v35 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v32);
            v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v37 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36);
            v38 = v_fround_rtz32x4(v_fmul32x4(v35, v37));
            v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
            v40 = ((uint128_t)v39 << 64) | v39;
            v41 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v40, 0, 1, 2, 4);
            v42 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rsqrtps(v44);
            v46 = v_shuffle32x4(0, *(uint128_u *)((void *)v23 + 96), 4, 5, 6, 3);
            v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44);
            v48 = rcpps(v47);
            v49 = v_select32x4(v_fcmp_oeq32x4(v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48));
            v50 = v_fmul32x4(v25, v49);
            v51 = v_fmul32x4(v26, v49);
            v52 = v_fmul32x4(v49, v27);
            v53 = (uint32_t)v50;
            v54 = (uint32_t)v51;
            v55 = (uint32_t)v52;
            v56 = (uint32_t)v28;
            v57 = v_shuffle32x4(0, *(uint128_u *)((void *)v23 + 112), 4, 5, 6, 3);
            v58 = v_fmuladd32x4(v57, v_shuffle32x4(v28, v28, 2, 2, 2, 2), v_fmuladd32x4(v46, v_shuffle32x4(v28, v28, 1, 1, 1, 1), v_fmuladd32x4(v33, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v41)));
            v59 = v_shuffle32x4(v58, v40, 0, 1, 2, 4);
            v60 = v_fround_rtz32x4(v_fmul32x4(v59, v37));
            v61 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
            v19 = v_shuffle32x4(v_shuffle32x4(v58, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v41), 0, 1, 2, 7);
            v20 = v_fmuladd32x4(v57, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v33)));
            v21 = v_shuffle32x4(v_fmuladd32x4(v57, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v33))), 0, 0, 1, 2, 7);
            v22 = v_shuffle32x4(v_fmuladd32x4(v57, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v33))), 0, 0, 1, 2, 7);
        }
    }
    v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v63 = v_fadd32x4(v17, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v62, v62, 1, 3)), 0x4200000042000000, v_fneg32x4(v19)));
    v64 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
    v65 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
    v66 = (uint32_t)v63;
    *(uint128_t *)((void *)a1 + 176) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v20, v21, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v64, v65, 2, 6, 3, 7), v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v64, v65, 0, 4, 1, 5))));
    a1->f0xc0_64 = v1;
    a1->f0xd0_8 = v2;
    return;
}
