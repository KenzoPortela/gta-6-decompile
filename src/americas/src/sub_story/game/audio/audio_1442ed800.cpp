#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ed800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8920.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/peds/peds_14364af70.h"
#include "americas/src/sub_story/game/audio/audio_1442ed7d0.h"
#include "americas/src/sub_story/game/system/system_1452290f0.h"

int8_t class_1465caa10::vf1(struct s_1402da0c0_46 *a2, struct s_14364af70_1 *a3)
{
    struct s_1442ed800_32 *v1;
    struct s_1442ed800_33 *v2;
    struct s_1442ed800_34 *v3, *v7;
    uint32_t v4, v5, v6, v8, v9, v10, v11, v14, v15, v17, v21, v22, v23, v26, v27, v80, v84, v85;
    uint64_t v12, v18, v24, v39, v77, v81;
    struct s_1442ed800_36 *v13;
    uint128_t v16, v19, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78, v79;
    struct s_1442ed800_35 *v20;
    struct s_1442ed800_37 *v25;
    struct s_1452290f0_2 *v82;
    struct s_1442ed800_38 *v83;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_1442ed800_32 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a3->f0x20_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442ed800_33 *)v1->f0x38_64;
    v3 = (struct s_1442ed800_34 *)v1->f0x40_64;
    if (v3 == NULL) {
        if (v2 == NULL) {
            return 0;
        }
    } else {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v5 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v3, 1)(v3);
            v6 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
        if (v2 == NULL) {
            return 0;
        }
        v2 = (struct s_1442ed800_33 *)v1->f0x38_64;
        v7 = (struct s_1442ed800_34 *)v1->f0x40_64;
        if (v7 != NULL) {
            v8 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
            v9 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 1)(v7);
                v10 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v7, 2)(v7);
                }
            }
        }
    }
    if ((v1->f0x68_8 & 4) != 0) {
        v11 = v2->f0x328_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v13 != NULL) {
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v14 >> 17) & 0x3ff) == v11 >> 22 && (v15 = v13->f0x30_32, (v14 & v15) == v15) && v13->f0x0_64 != 0) {
                    local_d8 = *(uint128_t *)(((char *)((void *)v2)) + 368);
                    sub_141b40fc0(v11, v2->f0x330_64, ((struct s_140005a50_0 *)(&local_e8)), &local_d8);
                    goto L_b29;
                }
            }
        }
        v16 = *(uint128_t *)(((char *)((void *)v2)) + 368);
        local_e8 = v16;
    } else {
        v17 = v2->f0x328_32;
        v18 = (uint64_t)v17 & 0x1ffff;
        if (v18 == 0x1ffff) {
            *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 64);
            v19 = *(uint128_u *)local_f8 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v20 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
            if (v20 == NULL) {
                *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 64);
            } else {
                v21 = *(uint32_u *)(v20->f0x28_64 + (v18 << 2));
                if (((v21 >> 17) & 0x3ff) != v17 >> 22) {
                    *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 64);
                } else {
                    v22 = v20->f0x30_32;
                    if ((v21 & v22) != v22) {
                        *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 64);
                    } else if (v20->f0x0_64 == 0) {
                        *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 64);
                    } else {
                        local_d8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                        sub_141b40fc0(v17, v2->f0x330_64, ((struct s_140005a50_0 *)(local_f8)), &local_d8);
                    }
                }
            }
            v19 = *(uint128_u *)local_f8 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        local_e8 = v19;
    }
L_b29:
    v23 = v2->f0x328_32;
    v24 = (uint64_t)v23 & 0x1ffff;
    if (v24 == 0x1ffff) {
        *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
    } else {
        v25 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
        if (v25 == NULL) {
            *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
        } else {
            v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
            if (((v26 >> 17) & 0x3ff) != v23 >> 22) {
                *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
            } else {
                v27 = v25->f0x30_32;
                if ((v26 & v27) != v27) {
                    *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                } else if (v25->f0x0_64 == 0) {
                    *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                } else {
                    local_d8 = *(uint128_t *)(((char *)((void *)v2)) + 96);
                    sub_1417b1710(v23, v2->f0x330_64, ((struct s_140005a50_0 *)(local_f8)), &local_d8);
                }
            }
        }
    }
    v28 = local_e8;
    v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
    v31 = v_fmuladd32x4(v30, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v29, 0x3f800000));
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31), 0x3f800000);
    v37 = *(uint32_u *)local_f8;
    v38 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 2, 4, 7), v30));
    v39 = *(uint64_u *)&local_f8[4];
    v40 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v_shuffle32x4(v38, v38, 0, 1, 6, 4));
    v45 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
    v46 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
    v47 = v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v28, v28, 2, 0, 5, 4), v_fmul32x4(v45, v_shuffle32x4(v28, v28, 1, 2, 4, 4)));
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51));
    v53 = v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v46);
    v54 = v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v53);
    v55 = v_fadd32x4(v_shuffle32x4(v53, (uint128_t)this->f0x8_32, -1, -1, 4, -1), v_shuffle32x4(v_shuffle32x4(insert128(v37, v39, 64, 64), (uint128_t)v39, 0, 2, 5, 7), v37, 0, 1, 2, 4));
    sub_1413f8920(a2, 0, 0xffffffff);
    v56 = v_shuffle32x4(v44, v44, 2, 2, 6, 6);
    v57 = v_shuffle32x4(v44, v_shuffle32x4(v52, v54, 0, 5, 2, 3), 4, 5, 2, 3);
    v58 = v_shuffle32x4(v_shuffle32x4(v52, v54, 4, 5, 2, 3), v44, 0, 5, 2, 3);
    v59 = v_shuffle32x4(v58, v58, 1, 2, 4, 4);
    v60 = v_fadd32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 6), v_shuffle32x4(v57, v57, 1, 2, 4, 5));
    v61 = v_fadd32x4(v60, v_shuffle32x4(v57, v57, 0, 1, 6, 4));
    v62 = (uint32_t)v_fcmp_olt32x4(0, v61);
    v63 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v57, v60), v61, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v64 = rsqrtps(v63);
    v65 = v_shuffle32x4(v_shuffle32x4(v54, v44, 4, 5, 2, 3), v52, 2, 0, 5, 4);
    v66 = v_fadd32x4(v65, v59);
    v67 = v_fsub32x4(v65, v59);
    v68 = v_shuffle32x4(v66, v67, 1, 0, 4, 6);
    v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v70 = v_shuffle32x4(v66, v67, 0, 5, 2, 3);
    v71 = (uint32_t)v69;
    v72 = (uint32_t)v52;
    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
    v74 = v_shuffle32x4(v54, v54, 1, 1, 5, 5);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), v_shuffle32x4(v67, v63, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v74, v56) & v_fcmp_olt32x4(v73, v56), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_shuffle32x4(v68, v63, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v73, v74), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v70, v70, 1, 2), v63, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v66, v68, 0, 2, 4, 6), v63, 4, 1, 2, 3), v_shuffle32x4(v71, v71, 0, 0, 0, 0)))));
    v75 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v76 = v_fround_rtz32x4(v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v75, v75)));
    v77 = v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), ((uint128_t)v77 << 64) | v77, 0, 1, 2, 4);
    v78 = v_fmuladd32x4(v54, v54, v_fmuladd32x4(v52, v52, v_fmul32x4(v44, v44)));
    v79 = rsqrtps(v78);
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v78);
    v80 = v2->f0x328_32;
    v81 = (uint64_t)v80 & 0x1ffff;
    if (v81 == 0x1ffff) {
        v82 = NULL;
    } else {
        v83 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v80 >> 17) & 0x1f) << 3))));
        if (v83 == NULL) {
            v82 = NULL;
        } else {
            v84 = v83->f0x30_32;
            v85 = *(uint32_u *)(v83->f0x28_64 + (v81 << 2));
            v82 = (struct s_1452290f0_2 *)((((v80 >> 22) ^ ((v85 >> 17) & 0x3ff)) | ((v85 & v84) ^ v84)) == 0 ? v83->f0x8_32 * (uint32_t)v81 + v83->f0x0_64 : 0);
        }
    }
    sub_1413f8920(a2, v82, 0xffffffff);
    return 1;
}
