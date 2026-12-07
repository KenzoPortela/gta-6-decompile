#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/physics/physics_1401044c0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5af0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/script/script_140448300.h"
#include "americas/src/sub_story/game/script/script_140448320.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/audio/audio_144f20ec0.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14527ebf0.h"
#include "americas/src/sub_story/game/control/control_145282850.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14527ccc0(struct s_14527ccc0_0 *a1, struct s_14527ccc0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_14527ccc0_32 *v1;
    int16_t v2, v3, v4, v27, v35, v38, v45, v74, v82, v85, v92, v218, v219, v220, v255;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v19, v20, v26, v31, v34, v37, v41, v44, v52,
        v53, v60, v61, v65, v66, v67, v73, v78, v81, v84, v88, v91, v99, v100, v107, v108, v114, v115,
        v116, v117, v118, v119, v120, v126, v127, v130, v134, v136, v139, v142, v143, v145, v146, v152,
        v159, v162, v164, v168, v172, v174, v178, v180, v183, v185, v186, v192, v199, v203, v210, v221,
        v222, v224, v225, v226, v242, v250, v254, v257, v260, v263, v266;
    uint32_t v15, v17, v25, v29, v30, v32, v36, v40, v42, v51, v59, v64, v72, v76, v77, v79, v83, v87,
        v89, v98, v106, v112, v113, v128, v132, v133, v151, v158, v163, v165, v166, v171, v173, v191,
        v198, v202, v204, v205, v207, v208, v209, v211, v213, v214, v215, v228, v229, v230, v233, v234,
        v241, v249, v256, v258, v264;
    float v16, v111, v216, v227, v235;
    uint128_t v18, v55, v63, v102, v110, v121, v122, v123, v124, v125, v129, v153, v154, v160, v161, v167,
        v193, v194, v200, v201, v237, v243, v244, v245, v251, v252, v253;
    void *v21, *v50, *v54, *v58, *v62, *v68, *v69, *v97, *v101, *v105, *v109, *v140, *v141, *v144, *v150,
        *v157, *v169, *v170, *v177, *v179, *v181, *v182, *v184, *v190, *v197, *v206, *v212, *v223, *v240,
        *v248, *v262, *v265;
    struct s_14527ccc0_33 *v22;
    uint8_t v23, v24, v46, v48, v56, v70, v71, v93, v95, v103, v135, v137, v138, v148, v155, v175, v176,
        v188, v195, v238, v246;
    struct s_14527ccc0_39 *v28;
    bool v33, v43, v80, v90, v259;
    struct s_14527ccc0_36 *v39;
    struct s_14527ccc0_40 *v47;
    struct s_14527ccc0_42 *v49;
    struct s_14527ccc0_41 *v57;
    struct s_14527ccc0_68 *v75;
    struct s_14527ccc0_65 *v86;
    struct s_14527ccc0_57 *v94;
    struct s_14527ccc0_58 *v96;
    struct s_14527ccc0_59 *v104;
    struct s_14527ccc0_44 *v131;
    struct s_14527ccc0_45 *v147;
    struct s_14527ccc0_47 *v149;
    struct s_14527ccc0_46 *v156;
    struct s_14527ccc0_60 *v187;
    struct s_14527ccc0_61 *v189;
    struct s_14527ccc0_62 *v196;
    struct s_14527ccc0_48 *v217;
    struct s_14527ccc0_52 *v231;
    struct s_14527ccc0_56 *v232;
    struct s_14527ccc0_53 *v236, *v261;
    struct s_14527ccc0_55 *v239;
    struct s_14527ccc0_54 *v247;
    uint64_t local_188;
    uint8_t local_180[20];
    uint8_t local_16c[44];
    uint8_t local_140[20];
    uint8_t local_12c[68];
    uint8_t local_e2;
    uint8_t local_e1[5];
    uint8_t local_d9;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    v1 = *(ptr_u *)&g_14abbf348;
    v2 = v1->f0x10_16;
    v3 = v1->f0x14_16;
    v4 = v2 + 1;
    if (v2 == 0xffff) {
        v5 = 0;
        v6 = (uint64_t)&local_188;
    } else {
        v7 = (uint32_t)(((uint64_t)v4 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v5 = (uint64_t)&local_188 - v7;
        v6 = v5;
    }
    if (v3 == 0) {
        *(uint16_u *)(v6 - 16) = 0;
        v8 = (uint64_t)local_140;
        v9 = 0;
        v10 = v6 - 48;
        v11 = 0;
    } else {
        v12 = (uint32_t)(((uint64_t)v3 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v9 = v6 - v12;
        v13 = (uint32_t)(((uint64_t)v3 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v11 = v9 - v13;
        *(uint16_u *)(v11 - 16) = v3;
        v8 = (uint64_t)local_140;
        v10 = v11 - 48;
    }
    sub_14527dee0(v8, v5, v4, v9, __unset(stack_28));
    v14 = v10 + 48;
    *(uint64_u *)&local_12c[28] = v11;
    *(ptr_u *)&local_16c[28] = a2;
    v15 = a1->f0x0_32;
    if (__builtin_expect(!!(v15 == 0), 0)) {
        *(uint32_u *)&local_e1[1] = 0;
        v16 = 0.0f;
        v17 = 0;
        v18 = 0;
        v19 = 0;
    } else {
        *(uint32_u *)&local_e1[1] = 0;
        v20 = 0;
        v16 = 0.0f;
        v17 = 0;
        v18 = 0;
        v19 = v15;
        do {
            v21 = (void *)a1->f0x20_64;
            v22 = *(ptr_u *)(v21 + (v20 << 3));
            if (v22->f0x5a_8 == 0) {
                v23 = v22->f0x18_8;
                v24 = v23;
                if ((v23 & 1) == 0) {
                    v25 = v22->f0x10_32;
                    v26 = *(uint64_u *)&local_140[8] + ((uint64_t)(uint16_t)v25 << 1);
                    v27 = *(uint16_u *)v26;
                    if (__builtin_expect(!!(v27 < (uint16_t)*(uint32_u *)local_12c), 0)) {
                        if (*(uint32_u *)(*(uint64_u *)&local_12c[4] + ((uint64_t)v27 << 2)) == v25) goto L_b11;
                    }
                    v28 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v25 << 4)) + 32);
                    if (v28 != NULL) {
                        if (v27 >= (uint16_t)*(uint32_u *)local_12c || *(uint32_u *)(*(uint64_u *)&local_12c[4] + ((uint64_t)v27 << 2)) != v25) {
                            v29 = *(uint32_u *)local_12c;
                            v30 = *(uint32_u *)&local_140[16];
                            if ((uint16_t)v29 >= (uint16_t)v30) goto L_b38;
                            *(uint16_u *)v26 = *(uint32_u *)local_12c;
                            v31 = *(uint32_u *)local_12c;
                            for (;;) {
                                if ((uint32_t)v31 == v30) break;
                                v32 = atomic_cas32((uint64_t)local_12c, (uint32_t)v31, (uint32_t)(v31 + 1));
                                v33 = (uint32_t)v31 == v32;
                                v34 = v33 ? v31 : (uint64_t)v32;
                                if ((uint32_t)v31 == v32) {
                                    *(uint32_u *)(*(uint64_u *)&local_12c[4] + ((uint64_t)(uint32_t)v34 << 2)) = v25;
                                    break;
                                }
                                v31 = v34;
                            }
                        }
                        v35 = *(uint16_u *)v26;
                        if (v35 == 0xffff) {
                        } else {
                            *(uint64_u *)(*(uint64_u *)&local_12c[28] + ((uint64_t)v35 << 3)) = 0;
                        }
                    L_b38:
                        v16 = v16 + v28->f0x2e4_f32;
                        v17 = v17 + v28->f0x2e8_32;
                        *(uint32_u *)&local_e1[1] = *(uint32_u *)&local_e1[1] + 1;
                        v24 = v22->f0x18_8;
                    }
                }
            L_b11:
                if ((v24 & 2) == 0) {
                    v36 = v22->f0x14_32;
                    v37 = *(uint64_u *)&local_140[8] + ((uint64_t)(uint16_t)v36 << 1);
                    v38 = *(uint16_u *)v37;
                    if (v38 < (uint16_t)*(uint32_u *)local_12c) {
                        if (*(uint32_u *)(*(uint64_u *)&local_12c[4] + ((uint64_t)v38 << 2)) == v36) goto L_b24;
                    }
                    v39 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v36 << 4)) + 32);
                    if (v39 != NULL) {
                        if (v38 >= (uint16_t)*(uint32_u *)local_12c || *(uint32_u *)(*(uint64_u *)&local_12c[4] + ((uint64_t)v38 << 2)) != v36) {
                            v40 = *(uint32_u *)&local_140[16];
                            if ((uint16_t)*(uint32_u *)local_12c >= (uint16_t)v40) {
                                v16 = v16 + v39->f0x2e4_f32;
                                v17 = v17 + v39->f0x2e8_32;
                                *(uint32_u *)&local_e1[1] = *(uint32_u *)&local_e1[1] + 1;
                                goto L_b24;
                            }
                            *(uint16_u *)v37 = *(uint32_u *)local_12c;
                            v41 = *(uint32_u *)local_12c;
                            for (;;) {
                                if ((uint32_t)v41 == v40) break;
                                v42 = atomic_cas32((uint64_t)local_12c, (uint32_t)v41, (uint32_t)(v41 + 1));
                                v43 = (uint32_t)v41 == v42;
                                v44 = v43 ? v41 : (uint64_t)v42;
                                if ((uint32_t)v41 == v42) {
                                    *(uint32_u *)(*(uint64_u *)&local_12c[4] + ((uint64_t)(uint32_t)v44 << 2)) = v36;
                                    break;
                                }
                                v41 = v44;
                            }
                        }
                        v45 = *(uint16_u *)v37;
                        if (v45 == 0xffff) {
                            v16 = v16 + v39->f0x2e4_f32;
                            v17 = v17 + v39->f0x2e8_32;
                            *(uint32_u *)&local_e1[1] = *(uint32_u *)&local_e1[1] + 1;
                        } else {
                            *(uint64_u *)(*(uint64_u *)&local_12c[28] + ((uint64_t)v45 << 3)) = 0;
                            v16 = v16 + v39->f0x2e4_f32;
                            v17 = v17 + v39->f0x2e8_32;
                            *(uint32_u *)&local_e1[1] = *(uint32_u *)&local_e1[1] + 1;
                        }
                    }
                }
            L_b24:
                sub_140448300(v22, local_180, &local_d9);
                v46 = *(uint8_t *)local_180;
                if (v46 != local_d9) {
                    v47 = *(ptr_u *)v22->f0x20_64;
                    if (v47 != NULL) {
                        if (v46 == 0) {
                            do {
                                v48 = v47->f0x8b_8;
                                if (v48 == 0) goto continue_b49;
                                v49 = (struct s_14527ccc0_42 *)sub_145165400();
                                v50 = (void *)v49->f0x8_64;
                                v51 = v49->f0x14_32;
                                v52 = 0;
                                do {
                                    v53 = v52 + 1;
                                    v54 = v50 + *(uint16_u *)((void *)v47 + (v52 << 1) + 112) * v51;
                                    v55 = *(uint32_u *)(v54 + 80);
                                    v18 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)(v54 + 64), v18);
                                    v52 = v53;
                                } while (v48 != v52);
                            continue_b49:
                                v47 = (struct s_14527ccc0_40 *)v47->f0x20_64;
                            } while (v47 != NULL);
                            v19 = a1->f0x0_32;
                            a2 = *(ptr_u *)&local_16c[28];
                            goto continue_b8;
                        }
                        do {
                            v56 = v47->f0x8b_8;
                            if (v56 == 0) goto continue_b44;
                            v57 = (struct s_14527ccc0_41 *)sub_145165400();
                            v58 = (void *)v57->f0x8_64;
                            v59 = v57->f0x14_32;
                            v60 = 0;
                            do {
                                v61 = v60 + 1;
                                v62 = v58 + *(uint16_u *)((void *)v47 + (v60 << 1) + 112) * v59;
                                v63 = *(uint32_u *)(v62 + 80);
                                v18 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0)), *(uint128_u *)(v62 + 64), v18);
                                v60 = v61;
                            } while (v56 != v60);
                        continue_b44:
                            v47 = (struct s_14527ccc0_40 *)v47->f0x20_64;
                        } while (v47 != NULL);
                        v19 = a1->f0x0_32;
                        a2 = *(ptr_u *)&local_16c[28];
                        goto continue_b8;
                    }
                }
                v19 = a1->f0x0_32;
                a2 = *(ptr_u *)&local_16c[28];
            }
        continue_b8:
            v20 = v20 + 1;
        } while (v20 < (uint32_t)v19);
    }
    v64 = a1->f0x8_32;
    if (__builtin_expect(!!(v64 != 0), 0)) {
        v65 = 0;
        v66 = v64;
        for (;;) {
            v67 = v65 * 96;
            v68 = (void *)(a1->f0x40_64 + v67);
            if (*(uint8_t *)(v68 + 90) == 0) {
                v69 = v68 + 24;
                v70 = *(uint8_t *)v69;
                v71 = v70;
                if (__builtin_expect(!!((v70 & 1) == 0), 0)) {
                    v72 = *(uint32_u *)(v68 + 16);
                    v73 = *(uint64_u *)&local_140[8] + ((uint64_t)(uint16_t)v72 << 1);
                    v74 = *(uint16_u *)v73;
                    if (v74 < (uint16_t)*(uint32_u *)local_12c) {
                        if (*(uint32_u *)(*(uint64_u *)&local_12c[4] + ((uint64_t)v74 << 2)) == v72) goto L_b168;
                    }
                    v75 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v72 << 4)) + 32);
                    if (v75 != NULL) {
                        if (v74 >= (uint16_t)*(uint32_u *)local_12c || *(uint32_u *)(*(uint64_u *)&local_12c[4] + ((uint64_t)v74 << 2)) != v72) {
                            v76 = *(uint32_u *)local_12c;
                            v77 = *(uint32_u *)&local_140[16];
                            if ((uint16_t)v76 >= (uint16_t)v77) goto L_b231;
                            *(uint16_u *)v73 = *(uint32_u *)local_12c;
                            v78 = *(uint32_u *)local_12c;
                            for (;;) {
                                if ((uint32_t)v78 == v77) break;
                                v79 = atomic_cas32((uint64_t)local_12c, (uint32_t)v78, (uint32_t)(v78 + 1));
                                v80 = (uint32_t)v78 == v79;
                                v81 = v80 ? v78 : (uint64_t)v79;
                                if ((uint32_t)v78 == v79) {
                                    *(uint32_u *)(*(uint64_u *)&local_12c[4] + ((uint64_t)(uint32_t)v81 << 2)) = v72;
                                    break;
                                }
                                v78 = v81;
                            }
                        }
                        v82 = *(uint16_u *)v73;
                        if (v82 == 0xffff) {
                        } else {
                            *(uint64_u *)(*(uint64_u *)&local_12c[28] + ((uint64_t)v82 << 3)) = 0;
                        }
                    L_b231:
                        v16 = v16 + v75->f0x2e4_f32;
                        v17 = v17 + v75->f0x2e8_32;
                        *(uint32_u *)&local_e1[1] = *(uint32_u *)&local_e1[1] + 1;
                        v71 = *(uint8_t *)v69;
                    }
                }
            L_b168:
                if (__builtin_expect(!!((v71 & 2) == 0), 0)) {
                    v83 = *(uint32_u *)(v68 + 20);
                    v84 = *(uint64_u *)&local_140[8] + ((uint64_t)(uint16_t)v83 << 1);
                    v85 = *(uint16_u *)v84;
                    if (v85 < (uint16_t)*(uint32_u *)local_12c) {
                        if (*(uint32_u *)(*(uint64_u *)&local_12c[4] + ((uint64_t)v85 << 2)) == v83) goto L_b170;
                    }
                    v86 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v83 << 4)) + 32);
                    if (v86 != NULL) {
                        if (v85 >= (uint16_t)*(uint32_u *)local_12c || *(uint32_u *)(*(uint64_u *)&local_12c[4] + ((uint64_t)v85 << 2)) != v83) {
                            v87 = *(uint32_u *)&local_140[16];
                            if ((uint16_t)*(uint32_u *)local_12c >= (uint16_t)v87) goto L_14527dd18;
                            *(uint16_u *)v84 = *(uint32_u *)local_12c;
                            v88 = *(uint32_u *)local_12c;
                            for (;;) {
                                if ((uint32_t)v88 == v87) break;
                                v89 = atomic_cas32((uint64_t)local_12c, (uint32_t)v88, (uint32_t)(v88 + 1));
                                v90 = (uint32_t)v88 == v89;
                                v91 = v90 ? v88 : (uint64_t)v89;
                                if ((uint32_t)v88 == v89) {
                                    *(uint32_u *)(*(uint64_u *)&local_12c[4] + ((uint64_t)(uint32_t)v91 << 2)) = v83;
                                    break;
                                }
                                v88 = v91;
                            }
                        }
                        v92 = *(uint16_u *)v84;
                        if (v92 != 0xffff) {
                            *(uint64_u *)(*(uint64_u *)&local_12c[28] + ((uint64_t)v92 << 3)) = 0;
                        }
                    L_14527dd18:
                        v16 = v16 + v86->f0x2e4_f32;
                        v17 = v17 + v86->f0x2e8_32;
                        *(uint32_u *)&local_e1[1] = *(uint32_u *)&local_e1[1] + 1;
                    }
                }
            L_b170:
                sub_140448300(v68, local_180, &local_d9);
                v93 = *(uint8_t *)local_180;
                if (v93 != local_d9) {
                    v94 = *(ptr_u *)*(uint64_u *)(v68 + 32);
                    if (v94 != NULL) {
                        if (__builtin_expect(!!(v93 != 0), 0)) {
                            do {
                                v95 = v94->f0x8b_8;
                                if (v95 == 0) goto continue_b160;
                                v96 = (struct s_14527ccc0_58 *)sub_145165400();
                                v97 = (void *)v96->f0x8_64;
                                v98 = v96->f0x14_32;
                                v99 = 0;
                                do {
                                    v100 = v99 + 1;
                                    v101 = v97 + *(uint16_u *)((void *)v94 + (v99 << 1) + 112) * v98;
                                    v102 = *(uint32_u *)(v101 + 80);
                                    v18 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0)), *(uint128_u *)(v101 + 64), v18);
                                    v99 = v100;
                                } while (v95 != v99);
                            continue_b160:
                                v94 = (struct s_14527ccc0_57 *)v94->f0x20_64;
                            } while (v94 != NULL);
                        } else {
                            do {
                                v103 = v94->f0x8b_8;
                                if (v103 == 0) goto continue_b165;
                                v104 = (struct s_14527ccc0_59 *)sub_145165400();
                                v105 = (void *)v104->f0x8_64;
                                v106 = v104->f0x14_32;
                                v107 = 0;
                                do {
                                    v108 = v107 + 1;
                                    v109 = v105 + *(uint16_u *)((void *)v94 + (v107 << 1) + 112) * v106;
                                    v110 = *(uint32_u *)(v109 + 80);
                                    v18 = v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), *(uint128_u *)(v109 + 64), v18);
                                    v107 = v108;
                                } while (v103 != v107);
                            continue_b165:
                                v94 = (struct s_14527ccc0_57 *)v94->f0x20_64;
                            } while (v94 != NULL);
                        }
                    }
                }
                v66 = a1->f0x8_32;
            }
            a2 = *(ptr_u *)&local_16c[28];
            v65 = v65 + 1;
            if (v65 >= (uint32_t)v66) break;
        }
        v19 = a1->f0x0_32;
        v111 = v16;
    } else {
        v66 = 0;
        v111 = v16;
    }
    v112 = *(uint32_u *)&local_e1[1];
    a2->f0x0_32 = v112;
    a2->f0x4_32 = v17;
    v113 = (uint32_t)(v19 + v66) << 1;
    if (v113 == 0) {
        local_188 = 0;
        *(uint64_u *)&local_16c[36] = 0;
    } else {
        v114 = (uint64_t)v113 << 4;
        __chkstk();
        v115 = v14 - v114;
        local_188 = v115;
        v116 = (((uint64_t)v113 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v14 = v115 - v116;
        *(uint64_u *)&local_16c[36] = v14;
    }
    v117 = (int64_t)(*(int32_u *)(*(uint64_u *)&g_14abbf348 + 16) >> 5) << 2;
    v118 = v117 + 4;
    v119 = (v117 + 19) & 0xfffffffffffffff0;
    __chkstk();
    v120 = v14 - v119;
    *(uint64_u *)&local_12c[52] = v120;
    memset(v120, 0, v118);
    v121 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
    v124 = rsqrtps(v123);
    v125 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v123), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v18), *(uint128_t *)&g_146dd5290);
    if ((uint32_t)v19 == 0) {
        v126 = 0;
        v127 = 0;
        v128 = v112;
    } else {
        v129 = v125 ^ u128(0x8000000080000000, 0x8000000080000000);
        v130 = 0;
        v126 = 0;
        v127 = 0;
        v128 = v112;
        do {
            v131 = *(ptr_u *)(a1->f0x20_64 + (v130 << 3));
            if (v131->f0x5a_8 != 0) goto continue_b63;
            v132 = v131->f0x10_32;
            v133 = v131->f0x14_32;
            *(uint64_u *)&local_12c[44] = v126;
            *(ptr_u *)(v120 - 16) = local_e1;
            sub_14527dff0(v131, local_180, &local_d9, &local_e2, __unset(stack_28));
            if (__builtin_expect(!!(local_e2 == 1), 1)) {
                v134 = *(uint64_u *)&local_12c[52] + ((uint64_t)((v132 >> 5) & 0x7ff) << 2);
                *(uint32_u *)v134 = *(uint32_u *)v134 | ((uint32_t)1 << ((uint8_t)v132 & 0x1f));
            }
            v135 = *(uint8_t *)local_e1;
            *(uint64_u *)&local_12c[60] = v127;
            *(ptr_u *)&local_12c[36] = a1;
            if (v135 == 1) {
                v136 = *(uint64_u *)&local_12c[52] + ((uint64_t)((v133 >> 5) & 0x7ff) << 2);
                *(uint32_u *)v136 = *(uint32_u *)v136 | ((uint32_t)1 << ((uint8_t)v133 & 0x1f));
            }
            v137 = *(uint8_t *)local_180;
            v138 = local_d9;
            if (v137 != 1) {
                if (__builtin_expect(!!(v138 == 0), 0)) {
                    v139 = *(uint64_u *)&local_12c[44];
                    v140 = (void *)local_188;
                    a1 = *(ptr_u *)&local_12c[36];
                    v128 = *(uint32_u *)&local_e1[1];
                    v141 = v140 + ((uint64_t)(uint32_t)v139 << 4);
                    v142 = *(uint64_u *)&local_12c[28] + ((uint64_t)*(uint16_u *)(*(uint64_u *)&local_140[8] + ((uint64_t)(v132 & 0xffff) << 1)) << 3);
                    v143 = *(uint64_u *)v142;
                    *(ptr_u *)v141 = v131;
                    *(uint64_u *)(v141 + 8) = v143;
                    *(ptr_u *)v142 = v141;
                    v144 = v140 + ((uint64_t)(uint32_t)(v139 + 1) << 4);
                    v145 = *(uint64_u *)&local_12c[28] + ((uint64_t)*(uint16_u *)(*(uint64_u *)&local_140[8] + ((uint64_t)(v133 & 0xffff) << 1)) << 3);
                    v146 = *(uint64_u *)v145;
                    *(ptr_u *)v144 = v131;
                    *(uint64_u *)(v144 + 8) = v146;
                    *(ptr_u *)v145 = v144;
                    v126 = (uint32_t)v139 + 2;
                    v127 = *(uint64_u *)&local_12c[60];
                    v19 = a1->f0x0_32;
                    goto continue_b63;
                }
            } else if (v138 != 0) goto L_b89;
            v147 = *(ptr_u *)v131->f0x20_64;
            if (__builtin_expect(!!(v147 != NULL), 1)) {
                if (__builtin_expect(!!(v137 == 0), 1)) {
                    do {
                        v148 = v147->f0x8b_8;
                        if (v148 == 0) goto continue_b86;
                        v149 = (struct s_14527ccc0_47 *)sub_145165400();
                        v150 = (void *)v149->f0x8_64;
                        v151 = v149->f0x14_32;
                        v152 = 0;
                        do {
                            v153 = v_shuffle32x4(v_fmul32x4(v125, *(uint128_u *)(v150 + *(uint16_u *)((void *)v147 + (v152 << 1) + 112) * v151 + 64)), 0, 0, 1, 2, 7);
                            v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                            if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) != 0) {
                                a2 = *(ptr_u *)&local_16c[28];
                                goto L_b89;
                            }
                            v152 = v152 + 1;
                        } while (v148 != v152);
                    continue_b86:
                        v147 = (struct s_14527ccc0_45 *)v147->f0x20_64;
                    } while (v147 != NULL);
                } else {
                    do {
                        v155 = v147->f0x8b_8;
                        if (v155 == 0) goto continue_b79;
                        v156 = (struct s_14527ccc0_46 *)sub_145165400();
                        v157 = (void *)v156->f0x8_64;
                        v158 = v156->f0x14_32;
                        v159 = 0;
                        do {
                            v160 = v_shuffle32x4(v_fmul32x4(v129, *(uint128_u *)(v157 + *(uint16_u *)((void *)v147 + (v159 << 1) + 112) * v158 + 64)), 0, 0, 1, 2, 7);
                            v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                            if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) == 0) goto continue_14527d2ee;
                            a2 = *(ptr_u *)&local_16c[28];
                            a1 = *(ptr_u *)&local_12c[36];
                            v127 = *(uint64_u *)&local_12c[60];
                            v128 = *(uint32_u *)&local_e1[1];
                            goto L_b91;
                        continue_14527d2ee:
                            v159 = v159 + 1;
                        } while (v155 != v159);
                    continue_b79:
                        v147 = (struct s_14527ccc0_45 *)v147->f0x20_64;
                    } while (v147 != NULL);
                }
            }
            if (__builtin_expect(!!(v137 == 0), 0)) {
                a2 = *(ptr_u *)&local_16c[28];
                a1 = *(ptr_u *)&local_12c[36];
                if (v138 == 0) {
                    v127 = *(uint64_u *)&local_12c[60];
                    v128 = *(uint32_u *)&local_e1[1];
                    v126 = *(uint64_u *)&local_12c[44];
                    goto L_b92;
                }
                v128 = *(uint32_u *)&local_e1[1];
                v127 = *(uint64_u *)&local_12c[60];
                v162 = *(uint64_u *)&local_12c[52] + ((uint64_t)((v133 >> 5) & 0x7ff) << 2);
                v163 = *(uint32_u *)v162;
                if ((v163 >> (v133 & 0x1f)) & 1) {
                    v126 = *(uint64_u *)&local_12c[44];
                    v19 = a1->f0x0_32;
                    goto continue_b63;
                }
                *(uint32_u *)(*(uint64_u *)&local_16c[36] + ((uint64_t)(uint32_t)v127 << 2)) = v133;
                *(uint32_u *)v162 = v163 | ((uint32_t)1 << ((uint8_t)v133 & 0x1f));
                v127 = (uint32_t)v127 + 1;
                v126 = *(uint64_u *)&local_12c[44];
                v19 = a1->f0x0_32;
                goto continue_b63;
            }
            a2 = *(ptr_u *)&local_16c[28];
            a1 = *(ptr_u *)&local_12c[36];
            v164 = *(uint64_u *)&local_12c[52] + ((uint64_t)((v132 >> 5) & 0x7ff) << 2);
            v165 = *(uint32_u *)v164;
            if (!((v165 >> (v132 & 0x1f)) & 1)) {
                v166 = *(uint64_u *)&local_12c[60];
                *(uint32_u *)(*(uint64_u *)&local_16c[36] + ((uint64_t)v166 << 2)) = v132;
                v128 = *(uint32_u *)&local_e1[1];
                *(uint32_u *)v164 = v165 | ((uint32_t)1 << ((uint8_t)v132 & 0x1f));
                v127 = v166 + 1;
                v126 = *(uint64_u *)&local_12c[44];
                v19 = a1->f0x0_32;
                goto continue_b63;
            }
            v127 = *(uint64_u *)&local_12c[60];
            v128 = *(uint32_u *)&local_e1[1];
        L_b91:
            v126 = *(uint64_u *)&local_12c[44];
            goto L_b92;
        L_b89:
            a1 = *(ptr_u *)&local_12c[36];
            v128 = *(uint32_u *)&local_e1[1];
            v127 = *(uint64_u *)&local_12c[60];
            v126 = *(uint64_u *)&local_12c[44];
        L_b92:
            v19 = a1->f0x0_32;
        continue_b63:
            v130 = v130 + 1;
        } while (v130 < (uint32_t)v19);
        v66 = a1->f0x8_32;
    }
    if (__builtin_expect(!!((uint32_t)v66 != 0), 0)) {
        *(uint64_u *)&local_12c[44] = v126;
        v167 = v125 ^ u128(0x8000000080000000, 0x8000000080000000);
        v168 = 0;
        for (;;) {
            v169 = (void *)a1->f0x40_64;
            *(uint64_u *)&local_12c[60] = v127;
            v170 = v169 + v168 * 96;
            if (__builtin_expect(!!(*(uint8_t *)(v170 + 90) == 0), 0)) {
                v171 = *(uint32_u *)(v170 + 16);
                *(uint64_u *)&local_12c[36] = *(uint32_u *)(v170 + 20);
                *(ptr_u *)(v120 - 16) = local_e1;
                sub_14527dff0(v170, local_180, &local_d9, &local_e2, __unset(stack_28));
                if (local_e2 == 1) {
                    v172 = *(uint64_u *)&local_12c[52] + ((uint64_t)((v171 >> 5) & 0x7ff) << 2);
                    *(uint32_u *)v172 = *(uint32_u *)v172 | ((uint32_t)1 << ((uint8_t)v171 & 0x1f));
                }
                if (*(uint8_t *)local_e1 == 1) {
                    v173 = *(uint64_u *)&local_12c[36];
                    v174 = *(uint64_u *)&local_12c[52] + ((uint64_t)((v173 >> 5) & 0x7ff) << 2);
                    *(uint32_u *)v174 = *(uint32_u *)v174 | ((uint32_t)1 << ((uint8_t)v173 & 0x1f));
                }
                v175 = *(uint8_t *)local_180;
                v176 = local_d9;
                if (__builtin_expect(!!(v175 != 1), 1)) {
                    if (__builtin_expect(!!(v176 == 0), 1)) {
                        v177 = *(ptr_u *)&local_12c[28];
                        v178 = *(uint64_u *)&local_12c[44];
                        v179 = (void *)local_188;
                        v180 = *(uint16_u *)(*(uint64_u *)&local_140[8] + ((uint64_t)(v171 & 0xffff) << 1));
                        *(uint64_u *)&local_12c[44] = (uint32_t)v178 + 2;
                        v181 = v179 + ((uint64_t)(uint32_t)v178 << 4);
                        v182 = v177 + (v180 << 3);
                        v183 = *(uint64_u *)v182;
                        *(ptr_u *)v181 = v170;
                        *(uint64_u *)(v181 + 8) = v183;
                        *(ptr_u *)v182 = v181;
                        v184 = v179 + ((uint64_t)(uint32_t)(v178 + 1) << 4);
                        v185 = *(uint64_u *)&local_12c[28] + ((uint64_t)*(uint16_u *)(*(uint64_u *)&local_140[8] + ((uint64_t)((uint32_t)*(uint64_u *)&local_12c[36] & 0xffff) << 1)) << 3);
                        v186 = *(uint64_u *)v185;
                        *(ptr_u *)v184 = v170;
                        *(uint64_u *)(v184 + 8) = v186;
                        *(ptr_u *)v185 = v184;
                        v66 = a1->f0x8_32;
                        goto L_b178;
                    }
                } else if (v176 != 0) {
                    v66 = a1->f0x8_32;
                    goto L_b178;
                }
                v187 = *(ptr_u *)*(uint64_u *)(v170 + 32);
                if (v187 != NULL) {
                    if (v175 != 0) {
                        do {
                            v188 = v187->f0x8b_8;
                            if (v188 == 0) goto continue_b191;
                            v189 = (struct s_14527ccc0_61 *)sub_145165400();
                            v190 = (void *)v189->f0x8_64;
                            v191 = v189->f0x14_32;
                            v192 = 0;
                            do {
                                v193 = v_shuffle32x4(v_fmul32x4(v167, *(uint128_u *)(v190 + *(uint16_u *)((void *)v187 + (v192 << 1) + 112) * v191 + 64)), 0, 0, 1, 2, 7);
                                v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                                if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) != 0) {
                                    v66 = a1->f0x8_32;
                                    goto L_b178;
                                }
                                v192 = v192 + 1;
                            } while (v188 != v192);
                        continue_b191:
                            v187 = (struct s_14527ccc0_60 *)v187->f0x20_64;
                        } while (v187 != NULL);
                    } else {
                        do {
                            v195 = v187->f0x8b_8;
                            if (v195 == 0) goto continue_b200;
                            v196 = (struct s_14527ccc0_62 *)sub_145165400();
                            v197 = (void *)v196->f0x8_64;
                            v198 = v196->f0x14_32;
                            v199 = 0;
                            do {
                                v200 = v_shuffle32x4(v_fmul32x4(v125, *(uint128_u *)(v197 + *(uint16_u *)((void *)v187 + (v199 << 1) + 112) * v198 + 64)), 0, 0, 1, 2, 7);
                                v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                                if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) != 0) {
                                    v66 = a1->f0x8_32;
                                    goto L_b178;
                                }
                                v199 = v199 + 1;
                            } while (v195 != v199);
                        continue_b200:
                            v187 = (struct s_14527ccc0_60 *)v187->f0x20_64;
                        } while (v187 != NULL);
                    }
                }
                if (v175 == 0) {
                    if (v176 == 0) {
                        v66 = a1->f0x8_32;
                    } else {
                        v202 = *(uint64_u *)&local_12c[36];
                        v203 = (v202 >> 5) & 0x7ff;
                        v204 = *(uint32_u *)(*(uint64_u *)&local_12c[52] + (v203 << 2));
                        if ((v204 >> (v202 & 0x1f)) & 1) {
                            v66 = a1->f0x8_32;
                        } else {
                            v205 = *(uint64_u *)&local_12c[36];
                            v206 = *(ptr_u *)&local_16c[36];
                            v207 = *(uint64_u *)&local_12c[60];
                            *(uint64_u *)&local_12c[60] = v207 + 1;
                            *(uint32_u *)(v206 + ((uint64_t)v207 << 2)) = v205;
                            v208 = v204;
                            v209 = (uint32_t)1 << ((uint8_t)v205 & 0x1f);
                            *(uint32_u *)(*(uint64_u *)&local_12c[52] + (v203 << 2)) = v208 | v209;
                            v66 = a1->f0x8_32;
                        }
                    }
                } else {
                    v210 = (v171 >> 5) & 0x7ff;
                    v211 = *(uint32_u *)(*(uint64_u *)&local_12c[52] + (v210 << 2));
                    if ((v211 >> (v171 & 0x1f)) & 1) {
                        v66 = a1->f0x8_32;
                    } else {
                        v212 = *(ptr_u *)&local_16c[36];
                        v213 = *(uint64_u *)&local_12c[60];
                        *(uint64_u *)&local_12c[60] = v213 + 1;
                        *(uint32_u *)(v212 + ((uint64_t)v213 << 2)) = v171;
                        v214 = v211;
                        v215 = (uint32_t)1 << ((uint8_t)v171 & 0x1f);
                        *(uint32_u *)(*(uint64_u *)&local_12c[52] + (v210 << 2)) = v214 | v215;
                        v66 = a1->f0x8_32;
                    }
                }
            }
        L_b178:
            v127 = *(uint64_u *)&local_12c[60];
            v168 = v168 + 1;
            if (v168 >= (uint32_t)v66) {
                v128 = *(uint32_u *)&local_e1[1];
                a2 = *(ptr_u *)&local_16c[28];
                break;
            }
        }
    }
    if (__builtin_expect(!!(v128 != 0), 1)) {
        v216 = v111 / (float)(int64_t)(uint64_t)v128;
        a2->f0x8_f32 = v216;
        v217 = *(ptr_u *)&g_14abbf348;
        v218 = v217->f0x10_16;
        v219 = v217->f0x14_16;
        v220 = v218 + 1;
        if (v218 == 0xffff) {
            v221 = 0;
        } else {
            v222 = (uint32_t)(((uint64_t)v220 << 1) + 15) & 0xfffffff0;
            __chkstk();
            v221 = v120 - v222;
            v120 = v221;
        }
        v223 = *(ptr_u *)&local_12c[52];
        if (v219 == 0) {
            *(uint16_u *)(v120 - 16) = 0;
            v224 = (uint64_t)local_180;
            v225 = 0;
        } else {
            v226 = (uint32_t)(((uint64_t)v219 << 2) + 15) & 0xfffffff0;
            __chkstk();
            v225 = v120 - v226;
            *(uint16_u *)(v225 - 16) = v219;
            v224 = (uint64_t)local_180;
        }
        sub_14527dee0(v224, v221, v220, v225, __unset(stack_28));
        if ((uint32_t)v127 != 0) {
            v227 = 1.0f / v216;
            v228 = 0;
            for (;;) {
                v229 = v228 + 1;
                sub_145282850(local_180);
                for (;;) {
                    v127 = (uint32_t)v127 - 1;
                    v230 = *(uint32_u *)(*(uint64_u *)&local_16c[36] + (v127 << 2));
                    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v230 << 4)) + 32) + 748) = v229;
                    v231 = *(ptr_u *)(*(uint64_u *)&local_12c[28] + ((uint64_t)*(uint16_u *)(*(uint64_u *)&local_140[8] + ((uint64_t)(uint16_t)v230 << 1)) << 3));
                    if (v231 != NULL) {
                        for (;;) {
                            v232 = (struct s_14527ccc0_56 *)v231->f0x0_64;
                            v233 = v232->f0x14_32;
                            if (v230 != v233) {
                                v234 = v233;
                                v235 = v227;
                            } else {
                                v234 = v232->f0x10_32;
                                v235 = v216;
                            }
                            if (!((*(uint32_u *)(v223 + ((uint64_t)((v234 >> 5) & 0x7ff) << 2)) >> (v234 & 0x1f)) & 1)) {
                                v236 = *(ptr_u *)v232->f0x20_64;
                                if (v236 == NULL) {
                                    v237 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                                } else {
                                    *(uint64_u *)&local_12c[60] = v127;
                                    if (__builtin_expect(!!(v230 == v233), 0)) {
                                        v237 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                                        do {
                                            v238 = v236->f0x8b_8;
                                            if (v238 != 0) {
                                                v239 = (struct s_14527ccc0_55 *)sub_145165400();
                                                v240 = (void *)v239->f0x8_64;
                                                v241 = v239->f0x14_32;
                                                v242 = 56;
                                                for (;;) {
                                                    v243 = v_shuffle32x4(v_fmul32x4(v125, *(uint128_u *)(v240 + *(uint16_u *)((void *)v236 + (v242 << 1)) * v241 + 64) ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
                                                    v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
                                                    v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
                                                    v237 = v_fmax_x86_32x4(v237, v245);
                                                    if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v245) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                                                    if (v242 - 55 < v238) {
                                                        v242 = v242 + 1;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v237) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                v127 = *(uint64_u *)&local_12c[60];
                                                goto L_b119;
                                            }
                                            v236 = (struct s_14527ccc0_53 *)v236->f0x20_64;
                                            v127 = *(uint64_u *)&local_12c[60];
                                        } while (v236 != NULL);
                                    } else {
                                        v237 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                                        for (;;) {
                                            v246 = v236->f0x8b_8;
                                            if (__builtin_expect(!!(v246 != 0), 0)) {
                                                v247 = (struct s_14527ccc0_54 *)sub_145165400();
                                                v248 = (void *)v247->f0x8_64;
                                                v249 = v247->f0x14_32;
                                                v250 = 56;
                                                for (;;) {
                                                    v251 = v_shuffle32x4(v_fmul32x4(v125, *(uint128_u *)(v248 + *(uint16_u *)((void *)v236 + (v250 << 1)) * v249 + 64)), 0, 0, 1, 2, 7);
                                                    v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
                                                    v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                                                    v237 = v_fmax_x86_32x4(v237, v253);
                                                    if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v253) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                                                    if (v250 - 55 < v246) {
                                                        v250 = v250 + 1;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v237) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                v127 = *(uint64_u *)&local_12c[60];
                                                break;
                                            }
                                            v236 = (struct s_14527ccc0_53 *)v236->f0x20_64;
                                            if (v236 == NULL) {
                                                v127 = *(uint64_u *)&local_12c[60];
                                                break;
                                            }
                                        }
                                    }
                                }
                            L_b119:
                                v223 = *(ptr_u *)&local_12c[52];
                                if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v237) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    v254 = *(uint64_u *)&local_180[8] + ((uint64_t)(uint16_t)v234 << 1);
                                    v255 = *(uint16_u *)v254;
                                    if (v255 < (uint16_t)*(uint32_u *)local_16c) {
                                        if (*(uint32_u *)(*(uint64_u *)&local_16c[4] + ((uint64_t)v255 << 2)) == v234) goto L_b146;
                                    }
                                    v256 = *(uint32_u *)&local_180[16];
                                    if ((uint16_t)*(uint32_u *)local_16c < (uint16_t)v256) {
                                        *(uint16_u *)v254 = *(uint32_u *)local_16c;
                                        v257 = *(uint32_u *)local_16c;
                                        for (;;) {
                                            if ((uint32_t)v257 == v256) break;
                                            v258 = atomic_cas32((uint64_t)local_16c, (uint32_t)v257, (uint32_t)(v257 + 1));
                                            v259 = (uint32_t)v257 == v258;
                                            v260 = v259 ? v257 : (uint64_t)v258;
                                            if ((uint32_t)v257 == v258) {
                                                *(uint32_u *)(*(uint64_u *)&local_16c[4] + ((uint64_t)(uint32_t)v260 << 2)) = v234;
                                                break;
                                            }
                                            v257 = v260;
                                        }
                                    }
                                L_b146:
                                    if (v228 != -1) {
                                        v261 = *(ptr_u *)v232->f0x20_64;
                                        while (v261 != NULL) {
                                            v261->f0x3c_f32 = v235;
                                            v261 = (struct s_14527ccc0_53 *)v261->f0x20_64;
                                        }
                                    }
                                }
                            }
                            v231 = (struct s_14527ccc0_52 *)v231->f0x8_64;
                            if (v231 == NULL) break;
                        }
                    }
                    if ((uint32_t)v127 == 0) break;
                }
                if ((uint16_t)*(uint32_u *)local_16c == 0) break;
                v262 = *(ptr_u *)&local_16c[4];
                v127 = 0;
                for (;;) {
                    v263 = v127 << 2;
                    v264 = *(uint32_u *)(v262 + v263);
                    v265 = v223 + ((uint64_t)((v264 >> 5) & 0x7ff) << 2);
                    *(uint32_u *)v265 = *(uint32_u *)v265 | ((uint32_t)1 << ((uint8_t)v264 & 0x1f));
                    *(uint32_u *)(*(uint64_u *)&local_16c[36] + v263) = v264;
                    v127 = v127 + 1;
                    if (v127 >= (uint16_t)*(uint32_u *)local_16c) {
                        v228 = v229;
                        break;
                    }
                }
            }
        }
        sub_14527df60(local_180);
    } else {
        a2->f0x8_32 = 0x3f800000;
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_12c[20] == 1), 0)) {
        v266 = *(uint64_u *)&local_12c[28];
        if (v266 != 0) {
            sub_144d9c130(v266);
        }
    }
    sub_14527df60(local_140);
    return;
}

struct s_14527dee0_0 *sub_14527dee0(struct s_14527dee0_0 *a1, uint64_t a2, uint16_t a3, void *a4, uint16_t a5)
{
    uint16_t v1;
    uint32_t v2;

    v1 = a5;
    v2 = a3;
    *(v256_u *)((void *)a1 + 10) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x8_64 = a2;
    a1->f0x0_32 = v2;
    a1->f0x4_32 = v2;
    a1->f0x18_64 = (uint64_t)a4;
    a1->f0x10_32 = v1;
    sub_14527df40(a4, 0, v1);
    return a1;
}

void sub_14527df40(void *a1, uint8_t a2, uint32_t a3)
{
    if ((a2 & 1) != 0) {
        memset(a1, 0, (uint64_t)a3 << 2); return;
    }
    return;
}

int32_t sub_14527df60(struct s_14527df60_0 *a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_140448320(v1);
    }
    if (__builtin_expect(!!(a1->f0x28_8 == 1), 0)) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = a1->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    a1->f0x14_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    v4 = atomic_xchg32((uint64_t)&a1->f0x4_32, 0);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return v4;
}

void sub_14527dff0(struct s_14527dff0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *r15;
    uint8_t v1, v2, v3, v7, v16, v17, v29, v53, v72, v97, v104, v105;
    struct s_14527dff0_33 *v4;
    uint64_t v5, v6, v10, v11, v12, v15, v21, v22, v24, v25, v38, v39, v41, v42, v46, v48, v49, v51, v55,
        v57, v59, v64, v65, v67, v68, v81, v84, v86, v90, v92, v93, v95, v99, v101, v103;
    struct s_14527dff0_70 *v8;
    struct s_14527dff0_71 *v9;
    struct s_14527dff0_73 *v13;
    struct s_14527dff0_74 *v14;
    uint32_t v18, v52, v56, v82, v96, v100;
    struct class_14651ccc0 *v19;
    void *v20, *v26, *v37, *v43, *v50, *v60, *v63, *v69, *v80, *v85, *v87, *v94;
    struct s_14527dff0_36 *v23;
    struct s_14527dff0_35 *v27, *v47, *v58, *v70, *v91, *v102;
    struct s_14527dff0_44 *v28;
    struct s_14527dff0_45 *v30;
    struct s_14527dff0_46 *v31;
    uint16_t v32, v34, v36, v44, v54, v75, v77, v79, v88, v98;
    struct s_14527dff0_47 *v33;
    struct s_14527dff0_67 *v35;
    struct s_144ece020_0 *v40;
    struct s_14527dff0_63 *v45;
    struct class_14651ccc0 *v61;
    struct s_14527dff0_38 *v62;
    struct s_14527dff0_39 *v66;
    struct s_14527dff0_53 *v71;
    struct s_14527dff0_54 *v73;
    struct s_14527dff0_55 *v74;
    struct s_14527dff0_56 *v76;
    struct s_14527dff0_68 *v78;
    struct s_144ece020_0 *v83;
    struct s_14527dff0_65 *v89;
    uint8_t local_aa;
    uint8_t local_a9;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint32_t local_98;
    uint8_t local_92[26];
    uint8_t local_78[2];
    uint128_t local_58;

    v1 = a1->f0x18_8;
    *(uint64_u *)&local_92[10] = a3;
    *(uint64_u *)&local_92[18] = a2;
    *(uint8_t *)local_92 = v1 & 1;
    *(uint8_t *)&local_92[1] = (v1 >> 1) & 1;
    local_58 = *(uint128_u *)a1;
    sub_14527ebf0(local_78, &local_58, local_92, 0);
    v2 = a1->f0x5a_8;
    v3 = 255;
    if (v2 != 0) {
        if (__builtin_expect(!!(v2 == 1), 0)) {
            v4 = (struct s_14527dff0_33 *)a1->f0x20_64;
            v5 = v4->f0x20_64;
            v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
            if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
                v7 = 255;
            } else {
                v8 = *(ptr_u *)v6;
                if (v8 == NULL) {
                    v7 = 255;
                } else {
                    v9 = (struct s_14527dff0_71 *)v8->f0x20_64;
                    if (v9 == NULL) {
                        v7 = 255;
                    } else if ((v9->f0x26e_8 & 2) != 0) {
                        v10 = sub_145022fb0(v9, v5);
                        v7 = v10;
                        if ((uint8_t)v10 == 255) {
                            v7 = 255;
                        }
                    } else {
                        v7 = 255;
                    }
                }
            }
            v11 = v4->f0x18_64;
            v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v12 + 8) == (uint16_t)(v11 >> 16)), 1)) {
                v13 = *(ptr_u *)v12;
                if (v13 != NULL) {
                    v14 = (struct s_14527dff0_74 *)v13->f0x20_64;
                    if (v14 != NULL && (v14->f0x26e_8 & 2) != 0) {
                        v15 = sub_145022fb0(v14, v11);
                        if (__builtin_expect(!!((uint8_t)v15 != 255), 0)) {
                            v3 = v15;
                        }
                    }
                }
            }
        } else {
            v7 = 255;
        }
    } else {
        r15 = *(ptr_u *)a1->f0x20_64;
        if (r15 == NULL) {
            v7 = 255;
        } else {
            sub_14527eb90(r15, 0, a1->f0x0_64);
            sub_14527eb90(r15, 1, a1->f0x8_64);
            v3 = *(uint8_t *)(r15 + 130);
            v7 = *(uint8_t *)(r15 + 131);
        }
    }
    v16 = a1->f0x18_8;
    v17 = v16 & 2;
    if (__builtin_expect(!!(v17 != 0 || (v16 & 1) != 0), 0)) {
        local_a9 = 1;
        if ((v16 & 1) != 0) {
            v18 = ((uint64_t)r15 & 0xffffffffffffff00) | 1;
        } else {
            v18 = ((uint64_t)r15 & 0xffffffffffffff00) | (((uint8_t)(v3 + 1) < 2) & *(uint8_t *)local_78);
        }
        if (v17 == 0) {
            local_a9 = ((uint8_t)(v7 + 1) < 2) & *(uint8_t *)&local_78[1];
        }
    } else {
        v18 = ((uint64_t)r15 & 0xffffffffffffff00) | (((uint8_t)(v3 + 1) < 2) & *(uint8_t *)local_78);
        local_a9 = ((uint8_t)(v7 + 1) < 2) & *(uint8_t *)&local_78[1];
    }
    v19 = (struct class_14651ccc0 *)a1->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = (void *)*(uint64_t __seg_gs *)0x58;
        v21 = *(uint64_u *)v20 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v20 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v21 == 0) {
        local_aa = v18;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v22 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v22 = *(uint16_u *)v22 + 1;
        v23 = (struct s_14527dff0_36 *)v19->f0x38_64;
        if (v23 == NULL) {
            v24 = 0xffffffff;
            v18 = (v22 & 0xffffffffffffff00) | local_aa;
        } else {
            local_a8 = (uint64_t)a4;
            *(ptr_u *)local_a0 = v23;
            v25 = v23->f0xa8_64;
            v26 = (void *)*(uint64_t __seg_gs *)0x58;
            v27 = *(ptr_u *)v26;
            v28 = *(ptr_u *)(v26 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v29 = v28->f0x8_8;
            v24 = 0;
            v30 = (void *)v27 + 4848;
            for (;;) {
                if (v29 == 0) {
                    sub_1455db994();
                    v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v29 = v31->f0x8_8;
                }
                v32 = v27->f0x12ea_16;
                if (v24 >= v32) break;
                if (v29 == 0) {
                    sub_1455db994();
                    v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v29 = v33->f0x8_8;
                }
                if (v30->f0x0_64 == v25) {
                    v30->f0x8_16 = v30->f0x8_16 + 1;
                    v18 = (v25 & 0xffffffffffffff00) | local_aa;
                    a4 = (void *)local_a8;
                    goto L_b10;
                }
                v24 = v24 + 1;
                v30 = (void *)v30 + 16;
            }
            if (__builtin_expect(!!(v29 == 0), 1)) {
                sub_1455db994();
                v34 = v27->f0x12ea_16;
                a4 = (void *)local_a8;
                v18 = (v25 & 0xffffffffffffff00) | local_aa;
                v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v27->f0x12ea_16 = (uint32_t)v34 + 1;
                if (v35->f0x8_8 != 0) {
                    v36 = v34;
                } else {
                    sub_1455db994();
                    v36 = v34;
                }
            } else {
                a4 = (void *)local_a8;
                v18 = (v25 & 0xffffffffffffff00) | local_aa;
                v27->f0x12ea_16 = v32 + 1;
                v36 = v32;
            }
            v37 = *(ptr_u *)(*(uint64_u *)local_a0 + 168);
            v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v36 << 4);
            *(ptr_u *)(v38 + 4848) = v37;
            *(uint16_u *)(v38 + 4856) = 1;
            sub_1400716e0(v37 + 8);
            v24 = v36;
        }
    } else {
        v24 = 0xffffffff;
    }
L_b10:
    if ((v19->f0x1a_8 & 0x20) != 0) {
        v39 = *(uint64_u *)(v19->f0x38_64 + 176);
    } else {
        v40 = (struct s_144ece020_0 *)v19->f0x20_64;
        if (v40 == NULL) {
            v39 = 0xffffffff00000000;
        } else {
            v41 = sub_144ece020(v40);
            if (v41 == 0) {
                v39 = 0xffffffff00000000;
            } else {
                v39 = *(uint64_u *)v41;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v21 == 0) {
        if ((int32_t)v24 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v24 << 4);
            v43 = (void *)(v42 + 4856);
            v44 = *(uint16_u *)v43;
            *(uint16_u *)v43 = v44 - 1;
            if (v44 == 1) {
                v45 = *(ptr_u *)(v42 + 4848);
                v46 = v45->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v47 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v47->f0x1440_8 = 1;
                    v48 = sub_1400063f0();
                    v47->f0x1438_64 = v48;
                } else {
                    v48 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v48 != v46) {
                    sub_1402c59f0((void *)v45 + 8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v49 = *(uint16_u *)v49 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v50 = (void *)*(uint64_t __seg_gs *)0x58;
            v51 = *(uint64_u *)v50 + 4976;
            v52 = (uint32_t)*(uint16_u *)v51 - 1;
            v53 = *(uint8_t *)(*(uint64_u *)(v50 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v51 = v52;
            if (v53 != 0) {
                v54 = v52;
            } else {
                sub_1455db994();
                v54 = *(uint16_u *)v51;
            }
        } else {
            v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v56 = (uint32_t)*(uint16_u *)v55 - 1;
            *(uint16_u *)v55 = v56;
            v54 = v56;
        }
        if (v54 == 0) {
            v57 = *(uint64_u *)&g_14a95ded0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v58 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v58->f0x1440_8 = 1;
                v59 = sub_1400063f0();
                v58->f0x1438_64 = v59;
            } else {
                v59 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v59 != v57) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
    }
    v61 = (struct class_14651ccc0 *)a1->f0x0_64;
    v60 = (void *)*(uint64_t __seg_gs *)0x58;
    local_98 = a1->f0x10_32;
    v62 = *(ptr_u *)(v60 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    *(uint64_u *)local_a0 = v39;
    if (v62->f0x8_8 == 0) {
        sub_1455db994();
        v63 = (void *)*(uint64_t __seg_gs *)0x58;
        v64 = *(uint64_u *)v63 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v63 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (__builtin_expect(!!(*(uint16_u *)v64 == 0), 1)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v65 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v65 = *(uint16_u *)v65 + 1;
        v66 = (struct s_14527dff0_39 *)v61->f0x38_64;
        if (__builtin_expect(!!(v66 == NULL), 0)) {
            v67 = 0xffffffff;
        } else {
            local_aa = v18;
            local_a8 = (uint64_t)a4;
            *(ptr_u *)&local_92[2] = v66;
            v68 = v66->f0xa8_64;
            v69 = (void *)*(uint64_t __seg_gs *)0x58;
            v70 = *(ptr_u *)v69;
            v71 = *(ptr_u *)(v69 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v72 = v71->f0x8_8;
            v67 = 0;
            v73 = (void *)v70 + 4848;
            for (;;) {
                if (v72 == 0) {
                    sub_1455db994();
                    v74 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v72 = v74->f0x8_8;
                }
                v75 = v70->f0x12ea_16;
                if (v67 >= v75) break;
                if (v72 == 0) {
                    sub_1455db994();
                    v76 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v72 = v76->f0x8_8;
                }
                if (v73->f0x0_64 == v68) {
                    v73->f0x8_16 = v73->f0x8_16 + 1;
                    v18 = (v68 & 0xffffffffffffff00) | local_aa;
                    a4 = (void *)local_a8;
                    goto L_b21;
                }
                v67 = v67 + 1;
                v73 = (void *)v73 + 16;
            }
            if (v72 == 0) {
                sub_1455db994();
                v77 = v70->f0x12ea_16;
                a4 = (void *)local_a8;
                v18 = (v68 & 0xffffffffffffff00) | local_aa;
                v78 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v70->f0x12ea_16 = (uint32_t)v77 + 1;
                if (v78->f0x8_8 != 0) {
                    v79 = v77;
                } else {
                    sub_1455db994();
                    v79 = v77;
                }
            } else {
                a4 = (void *)local_a8;
                v18 = (v68 & 0xffffffffffffff00) | local_aa;
                v70->f0x12ea_16 = v75 + 1;
                v79 = v75;
            }
            v80 = *(ptr_u *)(*(uint64_u *)&local_92[2] + 168);
            v81 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v79 << 4);
            *(ptr_u *)(v81 + 4848) = v80;
            *(uint16_u *)(v81 + 4856) = 1;
            sub_1400716e0(v80 + 8);
            v67 = v79;
        }
    } else {
        v67 = 0xffffffff;
    }
L_b21:
    if ((v61->f0x1a_8 & 0x20) != 0) {
        v82 = *(uint64_u *)(v61->f0x38_64 + 176);
    } else {
        v83 = (struct s_144ece020_0 *)v61->f0x20_64;
        if (v83 == NULL) {
            v82 = 0;
        } else {
            v84 = sub_144ece020(v83);
            if (__builtin_expect(!!(v84 == 0), 1)) {
                v82 = 0;
            } else {
                v82 = *(uint64_u *)v84;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v85 = (void *)a5;
    if (*(uint16_u *)v64 == 0) {
        if ((int32_t)v67 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v86 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v67 << 4);
            v87 = (void *)(v86 + 4856);
            v88 = *(uint16_u *)v87;
            *(uint16_u *)v87 = v88 - 1;
            if (v88 == 1) {
                v89 = *(ptr_u *)(v86 + 4848);
                v90 = v89->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v91 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v91->f0x1440_8 = 1;
                    v92 = sub_1400063f0();
                    v91->f0x1438_64 = v92;
                    v18 = v18;
                } else {
                    v92 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v92 != v90) {
                    sub_1402c59f0((void *)v89 + 8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v93 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v93 = *(uint16_u *)v93 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v94 = (void *)*(uint64_t __seg_gs *)0x58;
            v95 = *(uint64_u *)v94 + 4976;
            v96 = (uint32_t)*(uint16_u *)v95 - 1;
            v97 = *(uint8_t *)(*(uint64_u *)(v94 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v95 = v96;
            if (v97 != 0) {
                v98 = v96;
            } else {
                sub_1455db994();
                v98 = *(uint16_u *)v95;
            }
        } else {
            v99 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v100 = (uint32_t)*(uint16_u *)v99 - 1;
            *(uint16_u *)v99 = v100;
            v98 = v100;
        }
        if (v98 == 0) {
            v101 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v102 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v102->f0x1440_8 = 1;
                v103 = sub_1400063f0();
                v102->f0x1438_64 = v103;
            } else {
                v103 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v103 != v101) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
    }
    v104 = local_a9;
    *(uint8_t *)*(uint64_u *)&local_92[10] = (local_98 == *(uint32_u *)local_a0) | (uint8_t)v18;
    v105 = a1->f0x14_32 == v82;
    *(uint8_t *)*(uint64_u *)&local_92[18] = v105 | v104;
    *(uint8_t *)a4 = v18;
    *(uint8_t *)v85 = v104;
    return;
}

int32_t sub_14527eb90(void *a1, uint64_t a2, struct class_14651ccc0 *a3)
{
    uint64_t rax;
    uint64_t v1;
    struct s_14527eb90_32 *v2;
    uint64_t local_28;

    v1 = (rax & 0xffffffffffffff00) | 255;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v2 = (struct s_14527eb90_32 *)a3->f0x20_64;
        if (v2 != NULL && (v2->f0x26e_8 & 2) != 0) {
            a2 = (uint32_t)a2;
            sub_144f20ec0(a1, &local_28, a2, a3);
            v1 = sub_145022fb0(v2, local_28);
        }
    }
    *(uint8_t *)(a1 + (uint32_t)a2 + 130) = v1;
    return v1;
}
