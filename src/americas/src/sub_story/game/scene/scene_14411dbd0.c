#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dbb00.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/network/network_1406894d0.h"
#include "americas/src/sub_story/game/stats/stats_14084df40.h"
#include "americas/src/sub_story/game/frontend/frontend_140dafa90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90cf0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0b00.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ebcd0.h"
#include "americas/src/sub_story/game/scene/scene_14534fd20.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c0f70.h"

float sub_14411dbd0(struct s_14411dbd0_0 *a1, void *a2)
{
    uint64_t v1, v16, v33, v41, v69;
    uint32_t v2, v4, v12, v17;
    void *v3, *v6, *v65, *v79, *v80;
    uint16_t v5, v9, v10, v11, v15, v31, v32;
    struct s_14411dbd0_32 *v7;
    struct s_14411dbd0_34 *v8;
    struct s_14411dbd0_38 *v13;
    struct s_14411dbd0_40 *v14;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30, v34, v35, v36, v37, v38, v39, v40,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v66, v67, v68, v70, v71, v72, v73, v81;
    struct s_14411dbd0_42 *v25;
    struct s_14411dbd0_44 *v26;
    struct s_14411dbd0_36 *v64;
    float v74, v75, v76, v77, v78, v83;
    struct s_1450ebcd0_0 *v82;
    struct s_14411dbd0_37 *v84;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint64_u *)&g_14abbf348;
    v2 = a1->f0x138_32;
    v3 = *(ptr_u *)(v1 + 40);
    v4 = (uint16_t)v2;
    v5 = v2 >> 16;
    v6 = v3 + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v6 + 8) == (uint16_t)(v2 >> 16)) {
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            v8 = *(ptr_u *)(v7->f0x8_64 + 32);
            if (v8 != NULL) {
                if (v8->f0x10_8 != 6) {
                    v9 = v5;
                } else {
                    v10 = a1->f0x13c_16;
                    if (v10 == 0xfffe) {
                        v9 = v5;
                        v1 = v10;
                    } else {
                        v11 = (uint16_t)sub_1403dc2f0(v7, v10);
                        if (v11 == 0xffff || v11 >= v8->f0x9a_16 || *(uint64_u *)(v8->f0x70_64 + ((uint64_t)v11 << 3)) == 0) {
                            v1 = __clobbered_rdx;
                            goto L_b9;
                        }
                        v12 = a1->f0x138_32;
                        v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v4 = (uint16_t)v12;
                        v5 = *(uint16_u *)(v3 + ((uint32_t)(uint16_t)v12 << 4) + 8);
                        v9 = v12 >> 16;
                        v1 = __clobbered_rdx;
                    }
                }
                v13 = *(ptr_u *)(v3 + (v4 << 4));
                v14 = *(ptr_u *)(v13->f0x8_64 + 32);
                if (v14->f0x10_8 == 6) {
                    v15 = a1->f0x13c_16;
                    if (v15 == 0xfffe) {
                        v1 = v15;
                    } else {
                        v16 = sub_1403dc2f0(v13, v15);
                        v17 = a1->f0x138_32;
                        v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v1 = v14->f0x70_64;
                        v14 = *(ptr_u *)(v1 + ((uint64_t)(uint16_t)v16 << 3));
                        v5 = *(uint16_u *)(v3 + ((uint32_t)(uint16_t)v17 << 4) + 8);
                        v9 = v17 >> 16;
                        v4 = (uint16_t)v17;
                    }
                }
                v18 = *(uint128_t *)((void *)v14 + 32);
                v19 = v_fmul32x4(v_fadd32x4(v18, *(uint128_u *)((void *)v14 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v20 = v_fsub32x4(v18, v19);
                if (v5 != v9) {
                    v21 = 0;
                    v22 = 0x3f800000;
                    v23 = 0x3f80000000000000;
                    v24 = u128(0x3f800000, 0x0);
                    goto L_b10;
                }
                v25 = *(ptr_u *)(v3 + (v4 << 4));
                if (v25 == NULL) {
                    v21 = 0;
                    v22 = 0x3f800000;
                    v23 = 0x3f80000000000000;
                    v24 = u128(0x3f800000, 0x0);
                    goto L_b10;
                }
                v26 = *(ptr_u *)(v25->f0x8_64 + 32);
                if (v26 == NULL) {
                    v27 = 0x3f800000;
                    v28 = u128(0x3f800000, 0x0);
                    v29 = 0x3f80000000000000;
                    v30 = 0;
                } else if (v26->f0x10_8 != 6) {
                    v27 = 0x3f800000;
                    v28 = u128(0x3f800000, 0x0);
                    v29 = 0x3f80000000000000;
                    v30 = 0;
                } else {
                    v31 = a1->f0x13c_16;
                    if (v31 == 0xfffe) {
                        v1 = v31;
                        v27 = 0x3f800000;
                        v28 = u128(0x3f800000, 0x0);
                        v29 = 0x3f80000000000000;
                        v30 = 0;
                    } else {
                        v32 = (uint16_t)sub_1403dc2f0(v25, v31);
                        if (v32 == 0xffff) {
                            v1 = __clobbered_rdx;
                            v27 = 0x3f800000;
                            v28 = u128(0x3f800000, 0x0);
                            v29 = 0x3f80000000000000;
                            v30 = 0;
                        } else if (v32 >= v26->f0x9a_16) {
                            v27 = 0x3f800000;
                            v28 = u128(0x3f800000, 0x0);
                            v29 = 0x3f80000000000000;
                            v30 = 0;
                            v1 = __clobbered_rdx;
                        } else {
                            v33 = v26->f0x78_64 + ((uint32_t)v32 << 6);
                            v27 = *(uint128_t *)v33;
                            v28 = *(uint128_t *)(v33 + 32);
                            v29 = *(uint128_t *)(v33 + 16);
                            v30 = *(uint128_t *)(v33 + 48);
                            v1 = __clobbered_rdx;
                        }
                    }
                }
                v34 = *(uint128_t *)((void *)v25 + 128);
                v35 = *(uint128_t *)((void *)v25 + 80);
                v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v37 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v34);
                v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v39 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38);
                v40 = v_fround_rtz32x4(v_fmul32x4(v37, v39));
                v41 = v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
                v42 = ((uint128_t)v41 << 64) | v41;
                *(uint128_t *)local_108 = v42;
                local_118 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v42, 0, 1, 2, 4);
                v43 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = rsqrtps(v45);
                v47 = v_shuffle32x4(0, *(uint128_u *)((void *)v25 + 96), 4, 5, 6, 3);
                v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45);
                v49 = rcpps(v48);
                v50 = v_select32x4(v_fcmp_oeq32x4(v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49));
                v51 = v_fmul32x4(v27, v50);
                v52 = v_fmul32x4(v29, v50);
                v53 = v_fmul32x4(v50, v28);
                v54 = local_118;
                v55 = (uint32_t)v51;
                v56 = (uint32_t)v52;
                v57 = (uint32_t)v53;
                v58 = (uint32_t)v30;
                v59 = v_shuffle32x4(0, *(uint128_u *)((void *)v25 + 112), 4, 5, 6, 3);
                v60 = v_fmuladd32x4(v59, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmuladd32x4(v35, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v54)));
                v61 = v_shuffle32x4(v60, (uint128_t)*(uint32_u *)local_108, 0, 1, 2, 4);
                v62 = v_fround_rtz32x4(v_fmul32x4(v61, v39));
                v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
                v21 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v54), 0, 1, 2, 7);
                v22 = v_fmuladd32x4(v59, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v35)));
                v23 = v_shuffle32x4(v_fmuladd32x4(v59, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v35))), 0, 0, 1, 2, 7);
                v24 = v_shuffle32x4(v_fmuladd32x4(v59, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v35))), 0, 0, 1, 2, 7);
                goto L_b10;
            }
        }
    }
L_b9:
    v64 = (struct s_14411dbd0_36 *)a1->f0xd0_64;
    v65 = (void *)v64->f0x20_64;
    v66 = *(uint128_t *)(v65 + 48);
    v67 = *(uint128_t *)(v65 + 64);
    v21 = *(uint128_t *)((void *)v64 + 112);
    v20 = v_fmul32x4(v_fsub32x4(v67, v66), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v22 = *(uint128_t *)((void *)v64 + 64);
    v23 = *(uint128_t *)((void *)v64 + 80);
    v24 = *(uint128_t *)((void *)v64 + 96);
    v19 = v_fmul32x4(v_fadd32x4(v67, v66), u128(0x3f0000003f000000, 0x3f0000003f000000));
L_b10:
    v68 = (uint32_t)v20;
    v69 = (v1 & 0xffffffffffffff00) | 1;
    v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v71 = (uint32_t)v19;
    v72 = v_fmuladd32x4(v20, v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v73 = v_fmuladd32x4(v24, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmuladd32x4(v22, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v70, v70, 1, 3), 0x4200000042000000, v21))));
    v74 = as_f32((uint32_t)v_shuffle64x2(v72, v72, 1, 2));
    v75 = as_f32((uint32_t)v_shuffle64x2(v73, v73, 1, 2));
    v76 = v75 - v74;
    v77 = a1->f0x18_f32;
    if (!(v77 > v75 + v74)) {
        if (!(v77 > v76)) {
            v78 = 0.0f;
            v69 = 0;
        } else {
            v78 = (v77 - v76) / (v74 + v74);
        }
    } else {
        v78 = 1.0f;
    }
    a1->f0x44_f32 = v78;
    v79 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v80 = v79 + 156;
    sub_1413dba20(*(uint32_u *)v80, v69, 0);
    if ((a1->f0x10_8 & 1) != 0 && a1->f0x14_32 == 2) {
        *(uint64_u *)local_f0 = 0;
        local_d8 = *(uint128_t *)a2;
        sub_14534fd20(&local_d8, local_f0);
        local_e8 = *(uint128_t *)a2;
        ((void (*)(FD_ANYARGS))sub_141f90cf0)(&local_e8,   &v81);
        *(uint128_t *)((void *)a1 + 176) = v_fmul32x4(v_shuffle32x4((uint128_t)*(uint64_u *)local_f0, (uint128_t)*(uint32_u *)local_f0, 0, 1, 5, 4), u128(0x4120000041200000, 0x4120000041200000));
        a1->f0xc0_32 = v81;
    }
    sub_14061b410(a1);
    if (*(uint8_t *)(v79 + 48) != 2) {
        return v76 - f32_max_x86(a1->f0x18_f32, a1->f0x1c_f32);
    }
    v82 = (struct s_1450ebcd0_0 *)sub_144eb3780(*(uint32_u *)v80);
    if (v82 == NULL) {
        return v76 - f32_max_x86(a1->f0x18_f32, a1->f0x1c_f32);
    }
    v83 = a1->f0x44_f32;
    if (v83 != 0.0f) {
        v84 = *(ptr_u *)(v79 + 32);
        if ((uint8_t)sub_1454c0f70(v84->f0x5c_32, v84->f0x3c8_16) != 0) {
            if ((uint8_t)sub_144dd0b00(v79) == 0) {
                sub_1450ebcd0(v82, 5);
            }
        }
    }
    return v76 - f32_max_x86(a1->f0x18_f32, a1->f0x1c_f32);
}
