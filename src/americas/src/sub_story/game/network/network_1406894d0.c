#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406894d0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/network/network_140115100.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac1e0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/audio/audio_144f20ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14517c090.h"
#include "americas/src/sub_story/game/physics/physics_1453c71d0.h"
#include "americas/src/sub_story/game/network/network_145537e00.h"
#include "americas/src/sub_story/game/physics/physics_145599f70.h"

void sub_1406894d0(struct s_1406894d0_0 *a1, uint64_t a2, uint64_t a3, struct class_14651ccc0 *a4, uint64_t a5)
{
    struct class_14651ccc0 *v1;
    uint32_t v2, v8, v17, v25, v28, v52, v122, v129, v131, v141, v153, v163, v213, v214;
    uint64_t v3, v9, v26, v31, v40, v42, v50, v54, v58, v65, v66, v132, v133, v137, v138, v142, v149,
        v154, v156, v158, v159, v160, v161, v162, v164, v177, v178, v195, v196, v206, v207, v209, v210,
        v216;
    struct s_1406894d0_35 *v4;
    struct s_1406894d0_33 *v5;
    uint16_t v6, v7, v12, v13, v15, v19, v33, v43, v45, v135;
    struct s_1406894d0_39 *v10;
    struct s_1406894d0_37 *v11;
    uint8_t v14, v18, v21, v27, v29, v34, v36, v121, v126, v127, v150, v165, v179, v181, v182, v183, v184;
    bool v16, v20, v22, v35, v44, v180, v225, v226;
    struct s_1406894d0_40 *v23;
    void *v24, *v39, *v48, *v62, *v63, *v68, *v152, *v217;
    struct s_1406894d0_41 *v30;
    float v32, v55, v116, v117, v118, v119, v120, v193, v194, v197, v198, v204, v205;
    struct s_1406894d0_44 *v37;
    struct s_1406894d0_45 *v38;
    int32_t v41, v49, v51, v61, v123, v125, v208, v218;
    struct s_1406894d0_48 *v46;
    struct s_1406894d0_49 *v47;
    struct s_1406894d0_50 *v53;
    struct s_1406894d0_51 *v56;
    struct class_14651ccc0 *v57;
    struct s_144fac420_3 *v59;
    uint128_t v60, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v136, v139, v140, v144,
        v145, v146, v147, v148, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v185,
        v186, v187, v188, v189, v190, v191, v192, v199, v200, v201, v202, v203, v211, v212, v219, v220,
        v221, v222, v223, v224, v229;
    struct s_145023970_3 *v64;
    struct s_1406894d0_53 *v67;
    struct s_1406894d0_54 *v124;
    struct s_1406894d0_55 *v128;
    struct s_1406894d0_56 *v130;
    struct s_1406894d0_57 *v134;
    struct s_1406894d0_60 *v143;
    struct s_1406894d0_61 *v151;
    struct s_1406894d0_58 *v155;
    struct s_1406894d0_59 *v157;
    struct s_1406894d0_62 *v215;
    int64_t v227;
    struct s_1406894d0_63 *v228;
    struct s_1406894d0_65 *v230;
    uint8_t local_7f8[65];
    uint8_t local_7b1[41];
    uint8_t local_788[8];
    uint8_t local_780[40];
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint8_t local_728[8];
    uint128_t local_718;
    uint128_t local_708;
    uint8_t local_6f8[128];
    uint8_t local_678[10];

    *(uint64_u *)&local_7b1[25] = a3;
    v1 = (struct class_14651ccc0 *)a5;
    sub_144f20ec0(a1, local_728, 0, a4);
    v2 = *(uint32_u *)local_728;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v4 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v4 != NULL) {
                if (v4->f0x10_8 == 6) {
                    v6 = *(uint16_u *)&local_728[4];
                    if (v6 != 0xfffe) {
                        v7 = (uint16_t)sub_1403dc2f0(v5, v6);
                        if (v7 == 0xffff) {
                            v4 = NULL;
                        } else if (v7 >= v4->f0x9a_16) {
                            v4 = NULL;
                        } else {
                            v4 = *(ptr_u *)(v4->f0x70_64 + ((uint64_t)v7 << 3));
                        }
                    }
                }
            }
        }
    }
    sub_144f20ec0(a1, local_728, 1, v1);
    v8 = *(uint32_u *)local_728;
    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
        v10 = NULL;
    } else {
        v11 = *(ptr_u *)v9;
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v10 = *(ptr_u *)(v11->f0x8_64 + 32);
            if (v10 != NULL) {
                if (v10->f0x10_8 == 6) {
                    v12 = *(uint16_u *)&local_728[4];
                    if (v12 != 0xfffe) {
                        v13 = (uint16_t)sub_1403dc2f0(v11, v12);
                        if (v13 == 0xffff) {
                            v10 = NULL;
                        } else if (v13 >= v10->f0x9a_16) {
                            v10 = NULL;
                        } else {
                            v10 = *(ptr_u *)(v10->f0x70_64 + ((uint64_t)v13 << 3));
                        }
                    }
                }
            }
        }
    }
    sub_145599f70(a1, v4, v10);
    v14 = a4->f0x19_8 & 4;
    *(uint64_u *)&local_7b1[33] = a2;
    if (v14 == 0 || (v1->f0x19_8 & 4) == 0) {
        v15 = a1->f0x8c_16;
        v16 = ((uint8_t)v15 & 0x10) == 0;
        v17 = v15;
        v18 = v16;
    } else {
        v19 = a1->f0x8c_16;
        if (((uint8_t)v19 & 0x30) == 0) {
            v20 = ((uint8_t)v19 & 0x40) == 0;
            v17 = v19;
            v18 = v20;
        } else {
            v17 = v19;
            v18 = 0;
        }
    }
    a1->f0x8c_16 = (v17 & 0xffffff8f) + ((uint64_t)(v17 & 0x30) << 1);
    v21 = a1->f0x8b_8;
    v22 = v21 == 0;
    if (!v22) {
        v23 = (struct s_1406894d0_40 *)sub_145165400();
        v24 = (void *)v23->f0x8_64;
        v25 = v23->f0x14_32;
        v26 = 0;
        do {
            if (*(float_u *)(v24 + *(uint16_u *)((void *)a1 + (v26 << 1) + 112) * v25 + 12) > 0.0f) goto L_b28;
            v26 = v26 + 1;
        } while (v21 != v26);
    }
    if (v18 != 0) {
        sub_1453c71d0(a1); return;
    }
L_b28:
    *(ptr_u *)&local_7f8[48] = v4;
    *(ptr_u *)&local_7b1[17] = a4;
    *(ptr_u *)&local_7b1[9] = v1;
    if (v22) {
        v27 = 0;
    } else {
        v28 = 0;
        v29 = v21;
        v27 = 0;
        do {
            v30 = (struct s_1406894d0_41 *)sub_145165400();
            v31 = v30->f0x8_64 + *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v28 << 1) + 112) * v30->f0x14_32;
            v32 = *(float_u *)(v31 + 228);
            v33 = *(uint16_u *)(v31 + 150);
            v34 = f32_unordered(0.0f, v32);
            v35 = f32_lessgreater(0.0f, v32);
            if (v33 == 0) {
                v36 = 0;
            } else {
                v37 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_7b1[17] + 8) + 32);
                if (v37->f0x10_8 != 6) {
                    sub_145166ee0(a1, v28);
                    v28 = v28 - 1;
                    v29 = a1->f0x8b_8;
                    goto continue_b46;
                }
                v38 = *(ptr_u *)(v37->f0x70_64 + ((uint64_t)a1->f0x28_16 << 3));
                if (v38->f0x10_8 != 4) {
                    sub_145166ee0(a1, v28);
                    v28 = v28 - 1;
                    v29 = a1->f0x8b_8;
                    goto continue_b46;
                }
                v39 = (void *)v38->f0xf8_64;
                v40 = (uint64_t)v33 - 1;
                v41 = *(uint32_u *)(v39 != NULL ? (uint64_t)v39 + 4 : (uint64_t)v38 + 208);
                v42 = 0;
                for (;;) {
                    v43 = *(uint16_u *)(v31 + (v42 << 1) + 144);
                    v44 = v41 <= v43;
                    v36 = v44;
                    if (v44) break;
                    if (v40 == v42) break;
                    v42 = v42 + 1;
                }
            }
            v45 = *(uint16_u *)(v31 + 158);
            if (v45 != 0) {
                v46 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_7b1[9] + 8) + 32);
                if (v46->f0x10_8 != 6) {
                    sub_145166ee0(a1, v28);
                    v28 = v28 - 1;
                    v29 = a1->f0x8b_8;
                    goto continue_b46;
                }
                v47 = *(ptr_u *)(v46->f0x70_64 + ((uint64_t)a1->f0x2a_16 << 3));
                if (v47->f0x10_8 != 4) {
                    sub_145166ee0(a1, v28);
                    v28 = v28 - 1;
                    v29 = a1->f0x8b_8;
                    goto continue_b46;
                }
                v48 = (void *)v47->f0xf8_64;
                v49 = *(uint32_u *)(v48 != NULL ? (uint64_t)v48 + 4 : (uint64_t)v47 + 208);
                v50 = 0;
                do {
                    if (v49 <= *(uint16_u *)(v31 + (v50 << 1) + 152)) {
                        sub_145166ee0(a1, v28);
                        v28 = v28 - 1;
                        v29 = a1->f0x8b_8;
                        goto continue_b46;
                    }
                    v50 = v50 + 1;
                } while (v45 != v50);
            }
            if (v36 != 0) {
                sub_145166ee0(a1, v28);
                v28 = v28 - 1;
                v29 = a1->f0x8b_8;
            }
        continue_b46:
            v51 = v28 + 1;
            v27 = v27 | (v35 | v34);
            v28 = v51;
        } while ((int32_t)v28 < v29);
        if (v29 != 0) {
            v52 = 0;
            do {
                v53 = (struct s_1406894d0_50 *)sub_145165400();
                v54 = v53->f0x8_64 + *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v52 << 1) + 112) * v53->f0x14_32;
                v55 = *(float_u *)(v54 + 28);
                if (v55 == -1.0f || *(int32_u *)(v54 + 76) < 1) goto continue_b61;
                v56 = *(ptr_u *)&local_7f8[48];
                *(uint64_u *)local_728 = 0xffffffff00000000;
                if (v56->f0x10_8 != 5 || *(uint8_t *)(*(uint64_u *)&local_7f8[48] + 322) == 0) {
                    if (v10->f0x10_8 != 5) {
                        v29 = a1->f0x8b_8;
                        goto continue_b61;
                    }
                    if (v10->f0x142_8 != 1) {
                        v29 = a1->f0x8b_8;
                        goto continue_b61;
                    }
                    v57 = *(ptr_u *)&local_7b1[17];
                    sub_144f20ec0(a1, local_788, 0, v57);
                    v58 = *(uint64_u *)local_788;
                    v59 = *(ptr_u *)&local_7b1[9];
                } else {
                    v57 = *(ptr_u *)&local_7b1[9];
                    sub_144f20ec0(a1, local_788, 1, v57);
                    v58 = *(uint64_u *)local_788;
                    v59 = *(ptr_u *)&local_7b1[17];
                }
                *(uint64_u *)local_728 = v58;
                v60 = sub_144fac420(v57, local_728, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff, v59);
                if (!(as_f32((uint32_t)(insert128(v60, as_u32(as_f32((uint32_t)v60) - v55), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.04f)) {
                    v29 = a1->f0x8b_8;
                } else {
                    sub_145166ee0(a1, v52);
                    v52 = v52 - 1;
                    v29 = a1->f0x8b_8;
                }
            continue_b61:
                v61 = v52 + 1;
                v52 = v61;
            } while ((int32_t)v52 < v29);
            a1->f0x42_8 = 0;
            a1->f0x40_8 = 0;
            *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
            *(uint64_u *)((void *)a1 + 56) = 0x3f80000000000000;
            if (v29 == 0) {
                v62 = *(ptr_u *)&local_7b1[33];
                v63 = *(ptr_u *)&local_7b1[25];
                v64 = *(ptr_u *)&local_7f8[48];
                goto L_b71;
            }
            v64 = *(ptr_u *)&local_7f8[48];
            v65 = v29;
            for (;;) {
                v66 = v65 - 1;
                v67 = (struct s_1406894d0_53 *)sub_145165400();
                v68 = (void *)(v67->f0x8_64 + *(uint16_u *)((void *)a1 + (v65 << 1) + 110) * v67->f0x14_32);
                *(uint16_u *)(v68 + 252) = 1799;
                sub_14517cff0(v68, *(uint64_u *)(v68 + 192), *(uint64_u *)(v68 + 200), v64, v10);
                local_758 = 0;
                sub_145537e00(v68, &local_758);
                if (v65 > 1) {
                    v65 = v66;
                } else {
                    break;
                }
            }
            v62 = *(ptr_u *)&local_7b1[33];
            v63 = *(ptr_u *)&local_7b1[25];
            goto L_b71;
        }
    }
    a1->f0x42_8 = 0;
    a1->f0x40_8 = 0;
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f80000000000000;
    v62 = *(ptr_u *)&local_7b1[33];
    v63 = *(ptr_u *)&local_7b1[25];
    v64 = *(ptr_u *)&local_7f8[48];
L_b71:
    sub_145023970(a1, v62, v63, v64, v10);
    if ((int8_t)a1->f0x8c_8 <= -1) {
        v69 = *(uint128_t *)v63;
        v70 = *(uint128_t *)v62;
        v71 = *(uint128_t *)(v63 + 16);
        v72 = *(uint128_t *)(v63 + 32);
        v73 = *(uint128_t *)(v62 + 16);
        v74 = *(uint128_t *)(v62 + 32);
        v75 = v_shuffle32x4(v_fmul32x4(v72, v70), 0, 0, 1, 2, 7);
        v76 = v_shuffle32x4(v_fmul32x4(v71, v70), 0, 0, 1, 2, 7);
        v77 = v_shuffle32x4(v_fmul32x4(v69, v70), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = v_shuffle32x4(v_fmul32x4(v73, v69), 0, 0, 1, 2, 7);
        v80 = v_shuffle32x4(v_fmul32x4(v74, v69), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v82 = v_shuffle32x4(v_fmul32x4(v74, v71), 0, 0, 1, 2, 7);
        v83 = v_shuffle32x4(v_fmul32x4(v73, v71), 0, 0, 1, 2, 7);
        v84 = v_shuffle32x4(v_fmul32x4(v73, v72), 0, 0, 1, 2, 7);
        v85 = v_fadd32x4(v_shuffle32x4(v82, v75, 0, 2, 4, 6), v_shuffle32x4(v82, v75, 1, 3, 5, 7));
        v86 = v_fadd32x4(v_shuffle32x4(v77, v76, 0, 2, 4, 6), v_shuffle32x4(v77, v76, 1, 3, 5, 7));
        v87 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v84, 0, 0, 2, 4, 6), v_shuffle32x4(v84, 0, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v90 = v_shuffle32x4(v_fmul32x4(v74, v72), 0, 0, 1, 2, 7);
        v91 = v_fadd32x4(v_shuffle32x4(v80, v90, 0, 2, 4, 6), v_shuffle32x4(v80, v90, 1, 3, 5, 7));
        v92 = v_fadd32x4(v_shuffle32x4(v77, v83, 0, 2, 4, 6), v_shuffle32x4(v77, v83, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v94 = v_fadd32x4(v_shuffle32x4(v85, v81, 0, 2, 4, 6), v_shuffle32x4(v85, v81, 1, 3, 5, 7));
        v95 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v96 = v_fadd32x4(v_shuffle32x4(v92, v91, 0, 2, 4, 6), v_shuffle32x4(v92, v91, 1, 3, 5, 7));
        v97 = v_fadd32x4(v_shuffle32x4(v91, v92, 0, 2, 4, 6), v_shuffle32x4(v91, v92, 1, 3, 5, 7));
        v98 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v99 = v_shuffle32x4(v96, v96, 0, 1, 7, 4);
        v100 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v91, v88, 0, 2, 4, 6), v_shuffle32x4(v91, v88, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v86, 0, 0, 2, 4, 6), v_shuffle32x4(v86, 0, 1, 3, 5, 7)), 2, 0, 5, 4);
        v101 = v_fadd32x4(v_shuffle32x4(v97, v97, 1, 2, 7, 5), v_shuffle32x4(v96, v96, 1, 3, 4, 5));
        v102 = v_fadd32x4(v100, v94);
        v103 = v_fsub32x4(v100, v94);
        v104 = v_fadd32x4(v99, v101);
        v105 = v_shuffle32x4(v102, v103, 4, 1, 2, 3);
        v106 = v_shuffle32x4(v102, v103, 0, 5, 2, 3);
        v107 = (uint32_t)v_fcmp_olt32x4(0, v104);
        v108 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v99, v101), v104, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v109 = rsqrtps(v108);
        v110 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v111 = (uint32_t)v110;
        v112 = v_select32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v110, v110, 3, 3, 7, 7), v_shuffle32x4(v103, v108, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v89, v98) & v_fcmp_olt32x4(v95, v98), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v102, v103, 1, 0, 6, 6), v108, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v89, v95), v_fmul32x4(v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v106, v106, 1, 2), v108, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v105, v105, 0, 2, 5, 4), v108, 4, 1, 2, 3)))));
        v113 = v_fmul32x4(v112, *(uint128_u *)a1);
        v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        v116 = as_f32((uint32_t)v115 & 0x7fffffff);
        v117 = as_f32((uint32_t)v115) * as_f32((uint32_t)v115);
        v118 = 1.0f - v116;
        v119 = as_f32(rsqrtss(as_u32(v118)));
        v120 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v118) & as_u32(f32_fma(f32_fma(v119 * v119 * v118, -0.5f, 0.5f), v119, v119) * v118));
        if (as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v116), 0, 32) & insert128(v115, as_u32(f32_fma(f32_fma(v116, f32_fma(v116, f32_fma(v116, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v117 * v117, f32_fma(v116, f32_fma(v116, f32_fma(v116, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v120 + v120)), 0, 32))) > 0.17453292f) {
            *(uint128_t *)a1 = v112;
            v121 = a1->f0x8b_8;
            if (v121 != 0) {
                v122 = 0;
                v123 = v121;
                do {
                    v124 = (struct s_1406894d0_54 *)sub_145165400();
                    if (*(int32_u *)(v124->f0x8_64 + *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v122 << 1) + 112) * v124->f0x14_32 + 76) >= 2) {
                        sub_145166ee0(a1, v122);
                        v122 = v122 - 1;
                        v123 = v123 - 1;
                    }
                    v125 = v122 + 1;
                    v122 = v125;
                } while ((int32_t)v122 < v123);
            }
        }
    }
    v126 = a1->f0x8b_8;
    if ((((v126 < 6) | v27) & 1) != 0) {
        v127 = v126;
    } else {
        *(uint64_u *)local_728 = 0x100000009;
        v128 = (struct s_1406894d0_55 *)sub_145165400();
        v129 = a1->f0x70_16;
        local_718 = *(uint128_t *)(v128->f0x8_64 + v128->f0x14_32 * v129 + 64);
        v130 = (struct s_1406894d0_56 *)sub_145165400();
        local_708 = *(uint128_t *)(v130->f0x8_64 + v129 * v130->f0x14_32);
        *(uint8_t *)local_678 = 0;
        *(uint8_t *)&local_678[9] = 1;
        v131 = 1;
        v132 = 1;
        do {
            v133 = v131;
            if ((int32_t)v131 >= 1) {
                v134 = (struct s_1406894d0_57 *)sub_145165400();
                v135 = *(uint16_u *)((void *)a1 + (v132 << 1) + 112);
                v136 = *(uint128_t *)(v134->f0x8_64 + v134->f0x14_32 * v135 + 64);
                v137 = (uint64_t)&local_718;
                v138 = 0;
                for (;;) {
                    v139 = v_shuffle32x4(v_fmul32x4(v136, *(uint128_u *)v137), 0, 0, 1, 2, 7);
                    v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7))) > 0.985f) break;
                    v138 = v138 + 1;
                    if (v133 == v138) {
                        v141 = v135;
                        goto L_b86;
                    }
                    v137 = v137 + 176;
                }
                v142 = (uint64_t)&local_718 + (uint64_t)(uint32_t)v138 * 176;
                *(uint64_u *)&local_7f8[48] = v142;
                v143 = (struct s_1406894d0_60 *)sub_145165400();
                v144 = v_fadd32x4(*(uint128_t *)v142, *(uint128_u *)(v143->f0x8_64 + v143->f0x14_32 * v135 + 64));
                v145 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
                v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                v148 = rsqrtps(v147);
                *(uint128_t *)v142 = v_fcmp_olt32x4(0, v147) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v148, v148), v147), u128(0x3f0000003f000000, 0x3f0000003f000000)), v148, v148), v144);
                v149 = v142 + 169;
                v150 = *(uint8_t *)v149;
                *(uint8_t *)v149 = v150 + 1;
                v151 = (struct s_1406894d0_61 *)sub_145165400();
                v152 = *(ptr_u *)&local_7f8[48];
                *(uint128_t *)(v152 + ((uint32_t)v150 << 4) + 16) = *(uint128_t *)(v151->f0x8_64 + v135 * v151->f0x14_32);
                *(uint8_t *)(v152 + v150 + 160) = v132;
                goto continue_b88;
            }
            v141 = *(uint16_u *)((void *)a1 + (v132 << 1) + 112);
        L_b86:
            v153 = v131 + 1;
            v154 = v133 * 176;
            *(uint32_u *)&local_728[4] = v153;
            v155 = (struct s_1406894d0_58 *)sub_145165400();
            v156 = (uint64_t)&local_718 + v154;
            *(uint128_t *)v156 = *(uint128_t *)(v155->f0x8_64 + v155->f0x14_32 * v141 + 64);
            v157 = (struct s_1406894d0_59 *)sub_145165400();
            *(uint128_t *)(v156 + 16) = *(uint128_t *)(v157->f0x8_64 + v141 * v157->f0x14_32);
            *(uint8_t *)(v156 + 160) = v132;
            *(uint8_t *)(v156 + 169) = 1;
            v131 = v153;
        continue_b88:
            v132 = v132 + 1;
        } while (v132 != v126);
        *(uint64_u *)local_788 = 9;
        if (v131 == 0) {
            v158 = v126;
        } else {
            v159 = (uint64_t)local_7f8 + (uint64_t)v131 * 176 + 224;
            *(uint64_u *)&local_7f8[48] = v159;
            v160 = (uint64_t)&local_718;
            v161 = (uint64_t)&local_708;
            v162 = (uint64_t)local_6f8;
            v158 = (uint64_t)local_678;
            v163 = 0;
            do {
                v164 = v160 + 169;
                v165 = *(uint8_t *)v164;
                if (v165 < 5) goto continue_b110;
                v166 = *(uint128_t *)v160;
                v167 = v166 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v168 = (uint32_t)v167;
                v169 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_shuffle32x4(v167, v167, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v166, v166, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v166, v166, 2, 1, 4, 5)));
                v170 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
                v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                v173 = rsqrtps(v172);
                v174 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173), v169);
                v175 = v_shuffle32x4(v174, v174, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                v176 = 0;
                v177 = v161;
                v178 = 0;
                do {
                    v176 = v_fadd32x4(v176, *(uint128_u *)v177);
                    *(uint8_t *)(local_7f8 + v178 + 71) = v178;
                    v178 = v178 + 1;
                    v177 = v177 + 16;
                } while (v165 != v178);
                *(uint8_t *)&local_7f8[64] = 0;
                *(uint64_u *)&local_7f8[56] = 0;
                sub_1444395a0(local_7b1, local_7f8 + v165 + 71, v165, v160);
                v179 = *(uint8_t *)v164;
                v180 = v179 == 0;
                if (v180) {
                    v181 = 0;
                    v182 = 0;
                    v183 = 0;
                    v184 = 0;
                } else {
                    *(uint8_t *)(local_7f8 + *(uint8_t *)local_7b1 + 56) = 1;
                    if (v179 != 1) {
                        *(uint8_t *)(local_7f8 + *(uint8_t *)&local_7b1[1] + 56) = 1;
                        if (v179 != 2) {
                            *(uint8_t *)(local_7f8 + *(uint8_t *)&local_7b1[2] + 56) = 1;
                            if (v179 != 3) {
                                *(uint8_t *)(local_7f8 + *(uint8_t *)&local_7b1[3] + 56) = 1;
                            }
                        }
                        v185 = v_fmuladd32x4(v175, v_shuffle32x4(v166, v166, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v174, v174, 2, 0, 5, 7), v_shuffle32x4(v166, v166, 1, 2, 4, 7)));
                        v186 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)v165);
                        v187 = v_fmul32x4(v176, v_shuffle32x4(v186, v186, 0, 0, 0, 0));
                        v188 = v_fsub32x4(*(uint128_t *)(v160 + 16), v187);
                        v189 = v_shuffle32x4(v_fmul32x4(v188, v185), 0, 0, 1, 2, 7);
                        v190 = v_shuffle32x4(v_fmul32x4(v174, v188), 0, 0, 1, 2, 7);
                        v191 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                        v192 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                        v193 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7)));
                        v194 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7)));
                        v195 = v162;
                        v181 = 0;
                        v184 = 0;
                        v182 = 0;
                        v183 = 0;
                        v196 = 1;
                        v197 = v193;
                        v198 = v194;
                        do {
                            v199 = v_fsub32x4(*(uint128_t *)v195, v187);
                            v200 = v_shuffle32x4(v_fmul32x4(v199, v174), 0, 0, 1, 2, 7);
                            v201 = v_shuffle32x4(v_fmul32x4(v199, v185), 0, 0, 1, 2, 7);
                            v202 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                            v203 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                            v204 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7)));
                            v181 = v193 > v204 ? (uint32_t)v196 : (uint32_t)v181;
                            v184 = v204 > v197 ? (uint32_t)v196 : (uint32_t)v184;
                            v205 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7)));
                            v182 = v194 > v205 ? (uint32_t)v196 : (uint32_t)v182;
                            v183 = v205 > v198 ? (uint32_t)v196 : (uint32_t)v183;
                            v196 = v196 + 1;
                            v195 = v195 + 16;
                            v193 = f32_min_x86(v204, v193);
                            v197 = f32_max_x86(v204, v197);
                            v194 = f32_min_x86(v205, v194);
                            v198 = f32_max_x86(v205, v198);
                        } while (v179 != v196);
                    } else {
                        v181 = 0;
                        v182 = 0;
                        v183 = 0;
                        v184 = 0;
                    }
                }
                *(uint8_t *)(local_7f8 + v181 + 56) = 1;
                *(uint8_t *)(local_7f8 + v184 + 56) = 1;
                *(uint8_t *)(local_7f8 + v182 + 56) = 1;
                *(uint8_t *)(local_7f8 + v183 + 56) = 1;
                if (v180) {
                    v159 = *(uint64_u *)&local_7f8[48];
                } else {
                    v159 = *(uint64_u *)&local_7f8[48];
                    v206 = 0;
                    do {
                        if (*(uint8_t *)(local_7f8 + v206 + 56) == 0) {
                            *(uint32_u *)(local_7f8 + ((uint64_t)v163 << 2) + 120) = *(uint8_t *)(v158 + v206);
                            v163 = v163 + 1;
                        }
                        v206 = v206 + 1;
                    } while (v179 != v206);
                }
                *(uint32_u *)&local_788[4] = v163;
            continue_b110:
                v160 = v160 + 176;
                v158 = v158 + 176;
                v161 = v161 + 176;
                v162 = v162 + 176;
            } while (v160 != v159);
            if (v163 != 0) {
                v207 = v163;
                sub_14352db80(local_780, local_780 + (v207 << 2), v207);
                v208 = *(uint32_u *)&local_788[4] - 1;
                if (v208 >= 0) {
                    v209 = (uint64_t)(uint32_t)v208 + 2;
                    do {
                        sub_145166ee0(a1, *(uint32_u *)(local_7f8 + (v209 << 2) + 112));
                        v209 = v209 - 1;
                    } while (v209 != 1);
                }
            }
        }
        v127 = a1->f0x8b_8;
    }
    if (v127 == 0) {
        return;
    }
    v210 = 0;
    v211 = 0;
    v212 = 0;
    v213 = 0xffffffff;
    v214 = 0xffffffff;
    do {
        v215 = (struct s_1406894d0_62 *)sub_145165400();
        v216 = v215->f0x8_64 + *(uint16_u *)((void *)a1 + (v210 << 1) + 112) * v215->f0x14_32;
        v217 = (void *)(v216 + 76);
        v218 = *(uint32_u *)v217;
        *(uint32_u *)v217 = v218 + 1;
        if (((v218 < 1) | ((*(uint8_t *)(v216 + 143) & 4) >> 2)) != 0) goto continue_b124;
        v219 = *(uint32_u *)(v216 + 12);
        v220 = v_shuffle32x4(v219, v219, 0, 0, 0, 0);
        v221 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v220), *(uint128_t *)(v216 + 64), v_fneg32x4(*(uint128_u *)v216)), *(uint128_u *)(v216 + 16));
        v222 = v_shuffle32x4(v_fmul32x4(v221, v221), 0, 0, 1, 2, 7);
        v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
        v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
        v225 = v_fcmp_olt32x4(v211, v224) != 0;
        if (!v225) {
            v224 = v211;
        }
        v213 = v225 ? (uint32_t)v210 : v213;
        v226 = v_fcmp_olt32x4(v220, v212) != 0;
        if (!v226) {
            v220 = v212;
        }
        v211 = v224;
        v212 = v220;
        v214 = v226 ? (uint32_t)v210 : v214;
    continue_b124:
        v210 = v210 + 1;
    } while (v127 != v210);
    if ((v_fcmp_uge32x4(u128(0x39d1b71739d1b717, 0x39d1b71739d1b717), v211) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v227 = v213;
    } else {
        if (v214 == -1) {
            return;
        }
        v228 = *(ptr_u *)&local_7b1[17];
        if (v228->f0x156_8 != 1) {
            v229 = u128(0x3d23d70a3d23d70a, 0x3d23d70a3d23d70a);
        } else {
            sub_144439d10(&local_738, *(uint64_u *)(v228->f0x8_64 + 32), a1->f0x28_16);
            v229 = v_fmin_x86_32x4(u128(0x3d23d70a3d23d70a, 0x3d23d70a3d23d70a), local_738);
        }
        v230 = *(ptr_u *)&local_7b1[9];
        if (v230->f0x156_8 == 1) {
            sub_144439d10(&local_748, *(uint64_u *)(v230->f0x8_64 + 32), a1->f0x2a_16);
            v229 = v_fmin_x86_32x4(v229, local_748);
        }
        if ((v_fcmp_uge32x4(v212, v229 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v227 = v214;
    }
    sub_145166ee0(a1, v227);
    return;
}
