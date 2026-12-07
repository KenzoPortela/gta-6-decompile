#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140461710.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

float sub_140461710(struct s_140461710_0 *a1)
{
    uint32_t v1, v3, v14, v74;
    void *v2, *v4, *v12, *v60;
    struct s_140461710_33 *v5;
    struct s_140461710_35 *v6;
    uint128_t v7, v8, v9, v13, v15, v16, v17, v18, v19, v22, v23, v24, v25, v29, v30, v31, v32, v33, v34,
        v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v61, v62, v63, v64, v65, v66;
    uint16_t v10, v11, v26, v27;
    struct s_140461710_36 *v20;
    struct s_140461710_38 *v21;
    uint64_t v28, v36;
    struct s_140461710_40 *v59;
    float v67, v68, v69, v70, v71, v72, v73;

    if ((a1->f0x10_8 & 1) == 0) {
        return 0.0f;
    }
    v1 = a1->f0x138_32;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = (uint16_t)v1;
    v4 = v2 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v4 + 8) == (uint16_t)(v1 >> 16)) {
        v5 = *(ptr_u *)v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v6 != NULL) {
                if (v6->f0x10_8 != 6) {
                    v7 = *(uint128_t *)((void *)v6 + 32);
                    v8 = v_fmul32x4(v_fadd32x4(v7, *(uint128_u *)((void *)v6 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v9 = v_fsub32x4(v7, v8);
                } else {
                    v10 = a1->f0x13c_16;
                    if (v10 != 0xfffe) {
                        v11 = (uint16_t)sub_1403dc2f0(v5, v10);
                        if (v11 == 0xffff || v11 >= v6->f0x9a_16) goto L_140461ada;
                        v12 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v11 << 3));
                        if (v12 == NULL) goto L_140461ada;
                        v13 = *(uint128_t *)(v12 + 32);
                        v14 = a1->f0x138_32;
                        v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v8 = v_fmul32x4(v_fadd32x4(v13, *(uint128_u *)(v12 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v9 = v_fsub32x4(v13, v8);
                        if (*(uint16_u *)(v2 + ((uint32_t)(uint16_t)v14 << 4) + 8) != (uint16_t)(v14 >> 16)) {
                            v15 = 0;
                            v16 = 0x3f800000;
                            v17 = 0x3f80000000000000;
                            v18 = u128(0x3f800000, 0x0);
                            goto L_b19;
                        }
                        v3 = (uint16_t)v14;
                    } else {
                        v19 = *(uint128_t *)((void *)v6 + 32);
                        v8 = v_fmul32x4(v_fadd32x4(v19, *(uint128_u *)((void *)v6 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v9 = v_fsub32x4(v19, v8);
                    }
                }
                v20 = *(ptr_u *)(v2 + (v3 << 4));
                if (v20 == NULL) {
                    v15 = 0;
                    v16 = 0x3f800000;
                    v17 = 0x3f80000000000000;
                    v18 = u128(0x3f800000, 0x0);
                    goto L_b19;
                }
                v21 = *(ptr_u *)(v20->f0x8_64 + 32);
                if (v21 == NULL) {
                    v22 = 0;
                    v23 = 0x3f800000;
                    v24 = 0x3f80000000000000;
                    v25 = u128(0x3f800000, 0x0);
                } else if (v21->f0x10_8 != 6) {
                    v22 = 0;
                    v23 = 0x3f800000;
                    v24 = 0x3f80000000000000;
                    v25 = u128(0x3f800000, 0x0);
                } else {
                    v26 = a1->f0x13c_16;
                    if (v26 != 0xfffe) {
                        v27 = (uint16_t)sub_1403dc2f0(v20, v26);
                        if (v27 == 0xffff) {
                            v22 = 0;
                            v23 = 0x3f800000;
                            v24 = 0x3f80000000000000;
                            v25 = u128(0x3f800000, 0x0);
                        } else if (v27 >= v21->f0x9a_16) {
                            v22 = 0;
                            v23 = 0x3f800000;
                            v24 = 0x3f80000000000000;
                            v25 = u128(0x3f800000, 0x0);
                        } else {
                            v28 = v21->f0x78_64 + ((uint32_t)v27 << 6);
                            v22 = *(uint128_t *)(v28 + 48);
                            v23 = *(uint128_t *)v28;
                            v24 = *(uint128_t *)(v28 + 16);
                            v25 = *(uint128_t *)(v28 + 32);
                        }
                    } else {
                        v22 = 0;
                        v23 = 0x3f800000;
                        v24 = 0x3f80000000000000;
                        v25 = u128(0x3f800000, 0x0);
                    }
                }
                v29 = *(uint128_t *)((void *)v20 + 128);
                v30 = *(uint128_t *)((void *)v20 + 80);
                v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v33 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v29);
                v34 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31);
                v35 = v_fround_rtz32x4(v_fmul32x4(v33, v34));
                v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
                v37 = ((uint128_t)v36 << 64) | v36;
                v38 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v37, 0, 1, 2, 4);
                v39 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_shuffle32x4(0, *(uint128_u *)((void *)v20 + 96), 4, 5, 6, 3);
                v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41);
                v45 = rcpps(v44);
                v46 = v_select32x4(v_fcmp_oeq32x4(v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45));
                v47 = v_fmul32x4(v23, v46);
                v48 = v_fmul32x4(v24, v46);
                v49 = v_fmul32x4(v46, v25);
                v50 = (uint32_t)v47;
                v51 = (uint32_t)v48;
                v52 = (uint32_t)v49;
                v53 = (uint32_t)v22;
                v54 = v_shuffle32x4(0, *(uint128_u *)((void *)v20 + 112), 4, 5, 6, 3);
                v55 = v_fmuladd32x4(v54, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v30, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v38)));
                v56 = v_shuffle32x4(v55, v37, 0, 1, 2, 4);
                v57 = v_fround_rtz32x4(v_fmul32x4(v56, v34));
                v58 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
                v15 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v56), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v38), 0, 1, 2, 7);
                v16 = v_fmuladd32x4(v54, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
                v17 = v_shuffle32x4(v_fmuladd32x4(v54, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v30))), 0, 0, 1, 2, 7);
                v18 = v_shuffle32x4(v_fmuladd32x4(v54, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v52, v52, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
                goto L_b19;
            }
        }
    }
L_140461ada:
    v59 = (struct s_140461710_40 *)a1->f0xd0_64;
    v60 = (void *)v59->f0x20_64;
    v61 = *(uint128_t *)(v60 + 48);
    v62 = *(uint128_t *)(v60 + 64);
    v15 = *(uint128_t *)((void *)v59 + 112);
    v8 = v_fmul32x4(v_fadd32x4(v62, v61), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = *(uint128_t *)((void *)v59 + 64);
    v17 = *(uint128_t *)((void *)v59 + 80);
    v18 = *(uint128_t *)((void *)v59 + 96);
    v9 = v_fmul32x4(v_fsub32x4(v62, v61), u128(0x3f0000003f000000, 0x3f0000003f000000));
L_b19:
    v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v64 = (uint32_t)v8;
    v65 = v_fmuladd32x4(v18, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v15))));
    v66 = v_fmul32x4(v18, v9);
    v67 = as_f32((uint32_t)v_shuffle64x2(v66, v66, 1, 2));
    v68 = as_f32((uint32_t)v_shuffle64x2(v65, v65, 1, 2));
    v69 = v68 + v67;
    v70 = v68 - v67;
    v71 = a1->f0x18_f32;
    v72 = f32_max_x86(v70, v69);
    if (!(v71 > v72)) {
        v73 = f32_min_x86(v69, v70);
        if (!(v71 > v73)) {
            v74 = 0;
        } else {
            v74 = as_u32((v71 - v73) / (v72 - v73));
        }
    } else {
        v74 = 0x3f800000;
    }
    return as_f32(v74);
}
