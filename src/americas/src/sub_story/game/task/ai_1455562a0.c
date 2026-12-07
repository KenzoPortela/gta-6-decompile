#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455562a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72190.h"
#include "americas/src/sub_story/game/task/ai_1434f2e60.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_145c50ee0.h"
#include "americas/src/sub_story/game/task/ai_145ef77e0.h"
#include "americas/src/sub_story/game/peds/peds_145ef77f0.h"

struct s_1455562a0_16 *sub_1455562a0(void)
{
    struct class_1465263e0 *v1;
    struct s_1455562a0_32 *v2, *v5;
    uint64_t v3, v4, v7, v8, v14, v15, v50, v51, v54, v58, v59, v64, v65, v101, v107, v108, v116, v126,
        v136, v137;
    uint32_t v6, v9, v10, v13, v16, v17, v53, v55, v56, v63, v66, v67, v106, v109, v110, v115, v118, v120,
        v135, v138, v139;
    void *v11, *v18, *v19, *v24, *v57, *v60, *v68, *v69, *v74, *v75, *v100, *v102, *v103, *v111, *v112,
        *v113, *v127, *v128, *v131, *v140;
    struct s_1455562a0_33 *v12;
    uint128_t v20, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v70, v71, v72, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v125, v129, v130, v132,
        v133, v134;
    v256_t v23, v73;
    struct class_146526550 *v48;
    struct s_1455562a0_16 *v49, *v52;
    uint8_t v61, v99, v104, v141;
    bool v62, v105;
    struct s_1455562a0_34 *v114;
    float v117;
    struct s_1455562a0_36 *v119;
    struct s_1455562a0_37 *v121;
    int32_t v122;
    struct s_1455562a0_38 *v123;
    struct s_1455562a0_35 *v124;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(ptr_u *)&g_1491f9020;
    v2 = (void *)v1 + 32;
    v3 = 0;
    do {
        v4 = (uint64_t)v1->vt->vf7;
        if (v4 != (uint64_t)class_1465263e0__vf7) {
            v5 = (struct s_1455562a0_32 *)((fn_t)v4)(v1, (uint32_t)v3);
        } else {
            v5 = v2;
        }
        if (v5->f0xcd_8 != 5) goto continue_b3;
        if (v5->f0xcc_8 == 0) {
            v6 = v5->f0xb8_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                if (v8 != 0) {
                    v9 = *(uint32_u *)(*(uint64_u *)(v8 + 40) + (v7 << 2));
                    if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                        v10 = *(uint32_u *)(v8 + 48);
                        if ((v9 & v10) == v10) {
                            v11 = *(ptr_u *)v8;
                            if (v11 != NULL) {
                                v12 = (struct s_1455562a0_33 *)sub_144fa1860(*(uint32_u *)(v11 + (uint32_t)v7 * *(uint32_u *)(v8 + 8) + 156));
                                if (v12 != NULL) {
                                    v12->f0xe5d_8 = v12->f0xe5d_8 | 0x80;
                                }
                            }
                        }
                    }
                }
            }
        }
        v13 = v5->f0x6f08_32;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) goto continue_b3;
        v15 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v15 == 0) goto continue_b3;
        v16 = *(uint32_u *)(*(uint64_u *)(v15 + 40) + (v14 << 2));
        if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_b3;
        v17 = *(uint32_u *)(v15 + 48);
        if ((v16 & v17) != v17) goto continue_b3;
        v18 = *(ptr_u *)v15;
        if (v18 != NULL) {
            v19 = v18 + (uint32_t)v14 * *(uint32_u *)(v15 + 8);
            v20 = *(uint128_t *)(v19 + 112);
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
            v23 = *(v256_u *)(v19 + 64);
            v5->f0x55e8_64 = *(uint64_u *)(v19 + 104);
            v5->f0x55e0_64 = *(uint64_u *)(v19 + 96);
            v24 = (void *)v5 + 0x55c0;
            *(v256_u *)v24 = v23;
            *(uint128_t *)((void *)v5 + 0x55f0) = v22;
            v25 = *(uint128_t *)v24;
            v26 = *(uint128_t *)((void *)v5 + 0x55d0);
            v27 = *(uint128_t *)&v5->f0x55e0_64;
            v28 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
            v29 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
            v30 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
            v31 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
            v32 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
            v33 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
            v34 = v_fmuladd32x4(v_fneg32x4(v31), v30, v_fmul32x4(v28, v29));
            v35 = v_fmuladd32x4(v_fneg32x4(v28), v33, v_fmul32x4(v32, v30));
            v36 = v_fmuladd32x4(v_fneg32x4(v32), v29, v_fmul32x4(v31, v33));
            v37 = v_shuffle32x4(v_fmul32x4(v34, v27), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rcpps(v39);
            v41 = v_shuffle32x4(v36, v34, 0, 4, 1, 5);
            v42 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40);
            v43 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
            v44 = (uint32_t)v22;
            v45 = v_shuffle32x4(v_shuffle32x4(v36, v34, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v46 = v_shuffle32x4(v41, v43, 0, 4, 1, 5);
            v47 = v_shuffle32x4(v41, v43, 2, 6, 3, 7);
            *(uint128_t *)((void *)v5 + 0x5600) = v_fmul32x4(v46, v42);
            *(uint128_t *)((void *)v5 + 0x5610) = v_fmul32x4(v47, v42);
            *(uint128_t *)((void *)v5 + 0x5620) = v_fmul32x4(v45, v42);
            *(uint128_t *)((void *)v5 + 0x5630) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v47, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v46, v_shuffle32x4(v44, v44, 0, 0, 0, 0))))), v42);
        }
    continue_b3:
        v2 = (void *)v2 + 0x6f10;
        v3 = v3 + 1;
    } while (v3 != 64);
    v48 = *(ptr_u *)&g_1491f9038;
    v49 = (void *)v48 + 32;
    v50 = 0;
    do {
        v51 = (uint64_t)v48->vt->vf7;
        if (v51 != (uint64_t)class_146526550__vf7) {
            v52 = (struct s_1455562a0_16 *)((fn_t)v51)(v48, (uint32_t)v50);
        } else {
            v52 = v49;
        }
        if (v52->f0xcd_8 != 5 || v52->f0xcc_8 != 0) goto continue_b14;
        v53 = v52->f0xb8_32;
        v52 = (struct s_1455562a0_16 *)((uint64_t)v53 & 0x1ffff);
        if ((uint64_t)v52 == 0x1ffff) goto continue_b14;
        v54 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3));
        if (v54 == 0) goto continue_b14;
        v55 = *(uint32_u *)(*(uint64_u *)(v54 + 40) + ((uint64_t)v52 << 2));
        if (((v55 >> 17) & 0x3ff) != v53 >> 22) goto continue_b14;
        v56 = *(uint32_u *)(v54 + 48);
        if ((v55 & v56) != v56) goto continue_b14;
        v57 = *(ptr_u *)v54;
        if (v57 == NULL) goto continue_b14;
        v52 = (struct s_1455562a0_16 *)sub_144fa1860(*(uint32_u *)(v57 + (uint32_t)(uint64_t)v52 * *(uint32_u *)(v54 + 8) + 156));
        if (v52 != NULL) {
            v52->f0xe5d_8 = v52->f0xe5d_8 | 0x80;
        }
    continue_b14:
        v49 = (void *)v49 + 0x45b0;
        v50 = v50 + 1;
    } while (v50 != 24);
    v58 = *(uint64_u *)&g_1491f9048 + 237;
    v59 = 0;
    do {
        v60 = (void *)(v58 + v59);
        v61 = atomic_cas8((uint64_t)v60, 2, 1);
        v62 = v61 == 2;
        if (!v62) {
            v52 = (struct s_1455562a0_16 *)(v62 ? ((uint64_t)v52 & 0xffffffffffffff00) | 2 : ((uint64_t)v52 & 0xffffffffffffff00) | v61);
            goto continue_b25;
        }
        v63 = *(uint32_u *)(v60 + 3);
        v64 = (uint64_t)v63 & 0x1ffff;
        if (v64 != 0x1ffff) {
            v65 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v63 >> 17) & 0x1f) << 3));
            if (v65 != 0) {
                v66 = *(uint32_u *)(*(uint64_u *)(v65 + 40) + (v64 << 2));
                if (((v66 >> 17) & 0x3ff) == v63 >> 22) {
                    v67 = *(uint32_u *)(v65 + 48);
                    if ((v66 & v67) == v67) {
                        v68 = *(ptr_u *)v65;
                        if (v68 != NULL) {
                            v69 = v68 + (uint32_t)v64 * *(uint32_u *)(v65 + 8);
                            v70 = *(uint128_t *)(v69 + 112);
                            v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v72 = v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v70);
                            v73 = *(v256_u *)(v69 + 64);
                            *(uint64_u *)(v60 + 91) = *(uint64_u *)(v69 + 104);
                            v74 = v60 + 83;
                            *(uint64_u *)v74 = *(uint64_u *)(v69 + 96);
                            v75 = v60 + 51;
                            *(v256_u *)v75 = v73;
                            *(uint128_t *)(v60 + 99) = v72;
                            v76 = *(uint128_t *)v75;
                            v77 = *(uint128_t *)(v60 + 67);
                            v78 = *(uint128_t *)v74;
                            v79 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
                            v80 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
                            v81 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
                            v82 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
                            v83 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
                            v84 = v_shuffle32x4(v78, v78, 2, 0, 5, 7);
                            v85 = v_fmuladd32x4(v_fneg32x4(v82), v81, v_fmul32x4(v79, v80));
                            v86 = v_fmuladd32x4(v_fneg32x4(v79), v84, v_fmul32x4(v83, v81));
                            v87 = v_fmuladd32x4(v_fneg32x4(v83), v80, v_fmul32x4(v82, v84));
                            v88 = v_shuffle32x4(v_fmul32x4(v85, v78), 0, 0, 1, 2, 7);
                            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                            v91 = rcpps(v90);
                            v92 = v_shuffle32x4(v87, v85, 0, 4, 1, 5);
                            v93 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v91, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91);
                            v94 = v_shuffle32x4(v86, 0, 0, 4, 1, 5);
                            v95 = (uint32_t)v72;
                            v96 = v_shuffle32x4(v_shuffle32x4(v87, v85, 2, 6, 3, 7), v_shuffle32x4(v86, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v97 = v_shuffle32x4(v92, v94, 0, 4, 1, 5);
                            v98 = v_shuffle32x4(v92, v94, 2, 6, 3, 7);
                            *(uint128_t *)(v60 + 115) = v_fmul32x4(v97, v93);
                            *(uint128_t *)(v60 + 131) = v_fmul32x4(v98, v93);
                            *(uint128_t *)(v60 + 147) = v_fmul32x4(v96, v93);
                            *(uint128_t *)(v60 + 163) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v96), v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v98, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v97, v_shuffle32x4(v95, v95, 0, 0, 0, 0))))), v93);
                        }
                    }
                }
            }
        }
        v99 = atomic_cas8((uint64_t)v60, 1, 2);
        ((void (*)(FD_ANYARGS))sub_1402564f0)(__noarg,   &v52);
    continue_b25:
        v59 = v59 + 1552;
    } while (v59 != 0xc200);
    v100 = (void *)v1 + 40;
    v101 = 0;
    do {
        v102 = v100 + v101;
        v103 = v102 + 197;
        v104 = atomic_cas8((uint64_t)v103, 2, 1);
        v105 = v104 == 2;
        if (!v105) {
            v52 = (struct s_1455562a0_16 *)(v105 ? ((uint64_t)v52 & 0xffffffffffffff00) | 2 : ((uint64_t)v52 & 0xffffffffffffff00) | v104);
            goto continue_b28;
        }
        v106 = *(uint32_u *)(v102 + 176);
        v107 = (uint64_t)v106 & 0x1ffff;
        if (v107 != 0x1ffff) {
            v108 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v106 >> 17) & 0x1f) << 3));
            if (v108 != 0) {
                v109 = *(uint32_u *)(*(uint64_u *)(v108 + 40) + (v107 << 2));
                if (((v109 >> 17) & 0x3ff) == v106 >> 22) {
                    v110 = *(uint32_u *)(v108 + 48);
                    if ((v109 & v110) == v110) {
                        v111 = *(ptr_u *)v108;
                        if (v111 != NULL) {
                            v112 = v111 + (uint32_t)v107 * *(uint32_u *)(v108 + 8);
                            v113 = v112 + 156;
                            v114 = (struct s_1455562a0_34 *)sub_144dd79f0(*(uint32_u *)v113);
                            if (v114 != NULL) {
                                *(uint32_u *)(v102 + 0x6efc) = (uint32_t)sub_140edbb20(v114->f0x8_64);
                                if (*(int8_t *)(v102 + 206) < 0) {
                                    v115 = *(uint32_u *)v102;
                                    v116 = sub_145c50ee0(v114->f0x15f0_32, v114->f0x15f8_64, v115);
                                    if (v116 != 0) {
                                        *(uint128_t *)(v102 + 280) = *(uint128_t *)v116;
                                        *(uint128_t *)(v102 + 296) = *(uint128_t *)(v116 + 16);
                                        sub_141e72190((void *)v114 + 5616, v115);
                                    }
                                }
                            }
                            if ((*(uint8_t *)(v102 + 206) & 0x40) != 0) {
                                local_98 = *(uint128_t *)(v112 + 112);
                                sub_144dc3790(&local_98, &local_d8);
                                v117 = *(float_u *)(v102 + 40);
                                v118 = *(uint32_u *)v113;
                                if (v117 > 0.0f) {
                                    v119 = (struct s_1455562a0_36 *)sub_144da10f0(v118);
                                    if (v119 == NULL) {
                                        v120 = v118;
                                    } else {
                                        v121 = (struct s_1455562a0_37 *)v119->f0x660_64;
                                        v122 = v121->f0x10_32;
                                        if (v122 < 0) {
                                            v120 = v118;
                                        } else {
                                            v123 = *(ptr_u *)((void *)v121 + ((int64_t)v122 << 3) + 32);
                                            if (v123 == NULL || (v123->f0xd0_32 & 0x7ff) != 238) {
                                                v120 = v118;
                                            } else {
                                                sub_1434f2f50(&local_d8, v117, v112);
                                                v120 = *(uint32_u *)v113;
                                            }
                                        }
                                    }
                                } else {
                                    v120 = v118;
                                }
                                v124 = (struct s_1455562a0_35 *)sub_145238d70(v120);
                                if (v124 == NULL) {
                                    *(uint128_t *)(v102 + 280) = local_d8;
                                    *(uint64_u *)(v102 + 416) = 0xffffffffffff;
                                    *(uint32_u *)(v102 + 424) = 0;
                                } else {
                                    v125 = *(uint128_t *)v124;
                                    local_b8 = local_d8;
                                    local_a8 = v125;
                                    v126 = sub_140255db0(&local_a8, &local_b8);
                                    v127 = v102 + 280;
                                    if ((uint8_t)v126 == 0) {
                                        *(uint128_t *)v127 = local_d8;
                                        *(uint64_u *)(v102 + 416) = 0xffffffffffff;
                                        *(uint32_u *)(v102 + 424) = 0;
                                    } else {
                                        *(uint128_t *)v127 = *(uint128_t *)v124;
                                        *(uint32_u *)(v102 + 424) = v124->f0x60_32;
                                        *(uint64_u *)(v102 + 416) = v124->f0x58_64;
                                    }
                                    if (v124->f0x58_32 == -1 || v124->f0x5c_32 == 0xffff) {
                                        if ((uint8_t)sub_140afc540(v124) != 0) {
                                            v128 = (void *)v124 + 16;
                                            v129 = v_fsub32x4(*(uint128_t *)v127, *(uint128_u *)v128);
                                            v130 = v_fmul32x4(v129, v129);
                                            if (0.09f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7)))) {
                                                *(uint128_t *)v127 = *(uint128_t *)v128;
                                                v131 = v102 + 288;
                                                *(float_u *)v131 = *(float_u *)v131 + 1.0f;
                                            }
                                        }
                                    }
                                }
                                if ((uint8_t)sub_1401ef030(*(uint32_u *)v113, 0, 0) == 0) {
                                    sub_1406d8a30(&local_88, *(uint32_u *)v113);
                                    *(uint128_t *)(v102 + 344) = local_88;
                                } else {
                                    v132 = sub_140a00000(*(uint32_u *)v113);
                                    v133 = cosf(v132);
                                    v134 = as_u128(sinf(v132)) ^ u128(0x8000000080000000, 0x8000000080000000);
                                    *(uint128_t *)(v102 + 344) = v_shuffle32x4(v_shuffle32x4(v134, v133, 0, 4, -1, -1), v134, 0, 1, -1, 4);
                                }
                            }
                        }
                    }
                }
            }
        }
        v135 = *(uint32_u *)(v102 + 180);
        v136 = (uint64_t)v135 & 0x1ffff;
        if (v136 != 0x1ffff) {
            v137 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v135 >> 17) & 0x1f) << 3));
            if (v137 != 0) {
                v138 = *(uint32_u *)(*(uint64_u *)(v137 + 40) + (v136 << 2));
                if (((v138 >> 17) & 0x3ff) == v135 >> 22) {
                    v139 = *(uint32_u *)(v137 + 48);
                    if ((v138 & v139) == v139) {
                        v140 = *(ptr_u *)v137;
                        if (v140 != NULL) {
                            local_c8 = *(uint128_t *)(v140 + (uint32_t)v136 * *(uint32_u *)(v137 + 8) + 112);
                            sub_144dc3790(&local_c8, &local_d8);
                            *(uint128_t *)(v102 + 296) = local_d8;
                        }
                    }
                }
            }
        }
        v141 = atomic_cas8((uint64_t)v103, 1, 2);
        ((void (*)(FD_ANYARGS))sub_1402564f0)(__noarg,   &v52);
    continue_b28:
        v101 = v101 + 0x6f10;
    } while (v101 != 0x1bc400);
    return v52;
}
