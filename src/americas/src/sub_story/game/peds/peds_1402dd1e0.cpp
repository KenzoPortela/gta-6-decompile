#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402dd1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/peds/peds_1402d96d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/network/network_1414d56f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void class_1465c6250::vf3(struct s_1402d95b0_1 *a2, struct s_1402dca20_2 *a3)
{
    struct s_1402dd1e0_32 *v1;
    uint32_t v2, v8, v14, v18, v23, v24, v33, v34, v37, v38, v41, v91, v96, v97, v100, v103, v104;
    uint64_t v3, v4, v10, v11, v16, v17, v21, v35, v39, v94, v98, v101, v105;
    struct s_1402dd1e0_33 *v5;
    struct s_1402dd1e0_36 *v6;
    struct s_1402dd1e0_37 *v7;
    void *v9, *v15, *v25, *v26, *v36, *v40, *v95, *v99, *v102, *v106;
    struct s_1402dd1e0_35 *v12;
    struct s_1402dd1e0_34 *v13;
    struct s_1402dd1e0_38 *v19;
    struct s_1402dd1e0_39 *v20;
    struct s_1402dd1e0_40 *v22;
    struct s_14027f120_0 *v27;
    struct s_144e409c0_0 *v28;
    uint128_t v29, v30, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v80, v82,
        v84, v85, v86, v87, v89, v92, v93;
    float v31, v32, v76, v77, v78, v79, v81, v83, v88, v90;
    struct s_1402dd1e0_41 *v42;
    uint8_t local_12c[20];
    uint8_t local_118[64];

    sub_1402d96d0(((struct class_14647d050 *)(this)), a2, ((struct s_1402d96d0_2 *)(a3)));
    v1 = (struct s_1402dd1e0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v2 = v1->f0x9c_32;
    v3 = sub_144dd7540(v2);
    v4 = sub_144e6ea40(v2);
    if (((v4 == 0) | (v3 == 0)) != 0) {
        return;
    }
    v5 = (struct s_1402dd1e0_33 *)a2->f0x40_64;
    *(uint64_u *)&local_12c[12] = v3;
    *(ptr_u *)&local_12c[4] = this;
    if (v5 == NULL) {
        v6 = (struct s_1402dd1e0_36 *)a2->f0x38_64;
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_1402dd1e0_37 *)v6->f0x20_64;
        for (;;) {
            v8 = v7->f0xc_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x10_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (v12 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x1da56761)   != 0) goto break_b19;
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v7 = (struct s_1402dd1e0_37 *)v7->f0x28_64;
            if (v7 == NULL) {
                return;
            }
        }
    } else {
        v13 = (struct s_1402dd1e0_34 *)v5->f0x20_64;
        for (;;) {
            v14 = v13->f0xc_32;
            if (v14 != 0) {
                v15 = (void *)v13->f0x10_64;
                v16 = (uint64_t)v14 << 3;
                v17 = 0;
                do {
                    v12 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v15)) + v17)));
                    if (v12 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x1da56761)   != 0) goto break_b19;
                    }
                    v17 = v17 + 8;
                } while (v16 != v17);
            }
            v13 = (struct s_1402dd1e0_34 *)v13->f0x28_64;
            if (v13 == NULL) {
                return;
            }
        }
    }
break_b19:
    v18 = v12->f0x48_32;
    v19 = ((struct s_140217690_32 *)(*(ptr_u *)&local_12c[12]));
    v20 = ((struct s_140093430_1 *)(*(ptr_u *)&local_12c[4]));
    v21 = (uint64_t)v18 & 0x1ffff;
    if (v21 == 0x1ffff) {
        return;
    }
    v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
    if (v22 == NULL) {
        return;
    }
    v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
    if (((v23 >> 17) & 0x3ff) != v18 >> 22) {
        return;
    }
    v24 = v22->f0x30_32;
    if ((v23 & v24) != v24) {
        return;
    }
    v25 = (void *)v22->f0x0_64;
    if (v25 == NULL) {
        return;
    }
    v26 = ((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32;
    v27 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v4)));
    *(uint32_u *)local_12c = 0;
    if ((uint8_t)sub_14027f120(v27, 0x31fbb4b30, local_12c) == 0) {
        v28 = (struct s_144e409c0_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v26)) + 156));
        if (v28 != NULL) {
            sub_144e409c0(v28, local_118);
            v29 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_118, *(uint128_u *)(((char *)(v26)) + 80)), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            *(float_u *)local_12c = v31;
            v32 = v20->f0x48_f32;
            if (v32 != 0.0f) {
                *(float_u *)local_12c = v31 / v32;
            }
        }
    }
    v33 = *(uint32_u *)local_12c;
    v34 = a3->f0x174_32;
    if (v34 != a3->f0x170_32) {
        v35 = v34;
        v36 = (void *)a3->f0x178_64;
    } else {
        v37 = (v34 > 1 ? v34 >> 1 : 1) + v34;
        v36 = (void *)sub_144d9c140(4, ((uint64_t)v37 << 2) + ((uint64_t)v37 << 3));
        v38 = a3->f0x174_32;
        if (v38 != 0) {
            memcpy(v36, ((void *)(a3->f0x178_64)), ((uint64_t)v38 << 2) + ((uint64_t)v38 << 3));
        }
        v39 = a3->f0x178_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
        a3->f0x178_64 = (uint64_t)v36;
        a3->f0x170_32 = v37;
        v35 = a3->f0x174_32;
    }
    a3->f0x174_32 = v35 + 1;
    v40 = ((char *)(v36)) + (uint64_t)(uint32_t)v35 * 12;
    *(uint32_u *)v40 = 0xf997622b;
    *(uint32_u *)(((char *)(v40)) + 4) = v33;
    *(uint8_t *)(((char *)(v40)) + 8) = 1;
    sub_1414d56f0(v12, v1->f0x9c_32, 1);
    v41 = v19->f0x5f0_32;
    if (v41 == -1) {
        return;
    }
    v42 = (struct s_1402dd1e0_41 *)sub_144eb3780(*(uint32_u *)(((char *)(v26)) + 156));
    if (v42 == NULL) {
        return;
    }
    if (sub_140ea58b0(v42->f0x8_64, v42->f0xf40_32, v41) == 0) {
        return;
    }
    sub_14096c770(local_118, ((struct s_1400016d0_33 *)(v26)), v41, v1, 1);
    v43 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v44 = *(uint128_t *)&local_118[16];
    v45 = *(uint128_t *)local_118;
    v46 = *(uint128_t *)&local_118[32];
    v47 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
    v48 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
    v49 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    v50 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
    v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v52 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v43), *(uint128_u *)&local_118[48]);
    v53 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
    v54 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
    v55 = v_fmuladd32x4(v_fneg32x4(v48), v54, v_fmul32x4(v53, v47));
    v56 = v_fmuladd32x4(v_fneg32x4(v53), v50, v_fmul32x4(v49, v54));
    v57 = v_fmuladd32x4(v_fneg32x4(v49), v47, v_fmul32x4(v48, v50));
    v58 = v_shuffle32x4(v_fmul32x4(v55, v46), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = rcpps(v60);
    v62 = v_shuffle32x4(v56, 0, 0, 4, 1, 5);
    v63 = v_shuffle32x4(v57, v55, 0, 4, 1, 5);
    v64 = v1->f0x54_32;
    v65 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61) & v_fcmp_une32x4(v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000));
    v66 = v1->f0x58_32;
    v67 = v_fmul32x4(v65, v_shuffle32x4(v63, v62, 0, 4, 1, 5));
    v68 = v_fmul32x4(v65, v_shuffle32x4(v63, v62, 2, 6, 3, 7));
    v69 = v_fmul32x4(v65, v_shuffle32x4(v_shuffle32x4(v57, v55, 2, 6, 3, 7), v_shuffle32x4(v56, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v70 = v1->f0x50_32;
    v71 = (uint32_t)v52;
    v72 = v_fmuladd32x4(v69, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v67, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
    v73 = v_fmuladd32x4(v69, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v67, v_shuffle32x4(v71, v71, 0, 0, 0, 0))));
    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)));
    v77 = as_f32(rsqrtss(as_u32(v76)));
    if (0.5f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v76) & as_u32(f32_fma(f32_fma(v77 * v77 * v76, -0.5f, 0.5f), v77, v77) * v76))) {
        v73 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v78 = as_f32((uint32_t)sub_144f7b090(v73, v_shuffle32x4(v73, v73, 1, 1, 3, 3)));
    v79 = 3.1415927f + v78;
    v80 = insert128(0x40490fdb, as_u32(v79), 0, 32);
    v81 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v79), 0x40490fdb, 0xc0490fdb));
    v82 = fmodf(v81 + v79, 6.2831855f);
    v83 = as_f32((uint32_t)v82) - v81;
    v84 = v_select32x4(insert128(v82, (uint32_t)-(int32_t)(v83 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v82, as_u32(v83), 0, 32));
    v85 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v79 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 6.2831855f + v78), v80, v84), v84);
    v86 = sub_144f7b090(v72, v_shuffle32x4(v72, v72, 1, 1, 3, 3));
    v87 = v86 ^ u128(0x8000000080000000, 0x8000000080000000);
    v88 = as_f32((uint32_t)v_select32x4(insert128(v86, (uint32_t)-(int32_t)(as_f32((uint32_t)v86) <= as_f32((uint32_t)v87)), 0, 32), 0x40490fdb, 0xc0490fdb));
    v89 = fmodf(v88 - as_f32((uint32_t)v86), 6.2831855f);
    v90 = as_f32((uint32_t)v89) - v88;
    v91 = a3->f0x174_32;
    v92 = v86 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v93 = v_select32x4(insert128(v92, (uint32_t)-(int32_t)(as_f32((uint32_t)v92) <= 3.1415927f), 0, 32), v87, v_select32x4(insert128(v89, (uint32_t)-(int32_t)(v90 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v89, as_u32(v90), 0, 32)));
    if (v91 != a3->f0x170_32) {
        v94 = v91;
        v95 = (void *)a3->f0x178_64;
    } else {
        v96 = (v91 > 1 ? v91 >> 1 : 1) + v91;
        v95 = (void *)sub_144d9c140(4, ((uint64_t)v96 << 2) + ((uint64_t)v96 << 3));
        v97 = a3->f0x174_32;
        if (v97 != 0) {
            memcpy(v95, ((void *)(a3->f0x178_64)), ((uint64_t)v97 << 2) + ((uint64_t)v97 << 3));
        }
        v98 = a3->f0x178_64;
        if (v98 != 0) {
            sub_144d9c130(v98);
        }
        a3->f0x178_64 = (uint64_t)v95;
        a3->f0x170_32 = v96;
        v94 = a3->f0x174_32;
    }
    a3->f0x174_32 = v94 + 1;
    v99 = ((char *)(v95)) + (uint64_t)(uint32_t)v94 * 12;
    *(uint32_u *)v99 = 0x772452c5;
    *(uint32_u *)(((char *)(v99)) + 4) = v85;
    *(uint8_t *)(((char *)(v99)) + 8) = 0;
    v100 = a3->f0x174_32;
    if (v100 != a3->f0x170_32) {
        v101 = v100;
        v102 = (void *)a3->f0x178_64;
    } else {
        v103 = (v100 > 1 ? v100 >> 1 : 1) + v100;
        v102 = (void *)sub_144d9c140(4, ((uint64_t)v103 << 2) + ((uint64_t)v103 << 3));
        v104 = a3->f0x174_32;
        if (v104 != 0) {
            memcpy(v102, ((void *)(a3->f0x178_64)), ((uint64_t)v104 << 2) + ((uint64_t)v104 << 3));
        }
        v105 = a3->f0x178_64;
        if (v105 != 0) {
            sub_144d9c130(v105);
        }
        a3->f0x178_64 = (uint64_t)v102;
        a3->f0x170_32 = v103;
        v101 = a3->f0x174_32;
    }
    a3->f0x174_32 = v101 + 1;
    v106 = ((char *)(v102)) + (uint64_t)(uint32_t)v101 * 12;
    *(uint32_u *)v106 = 0x6f50198b;
    *(uint32_u *)(((char *)(v106)) + 4) = v93;
    *(uint8_t *)(((char *)(v106)) + 8) = 0;
    return;
}
