#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/audio/audio_142e2eac0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_14104c7b0(struct s_14104c7b0_0 *a1)
{
    uint32_t v1, v2, v6, v7, v13, v19, v25, v28, v29, v30, v31, v32, v33, v34, v35, v38, v39, v42, v44,
        v45, v46, v47, v49, v57, v58, v63, v64, v68, v69, v70, v74, v76, v83, v85, v87, v88, v92, v93,
        v94, v98, v112, v116, v117, v118, v119, v120, v121, v122, v125, v126, v129, v130, v131, v133,
        v134, v135, v140, v141, v173, v176, v177, v204, v206, v211, v212, v217, v219, v223, v224, v225,
        v232, v233, v234, v237, v238, v243, v250, v251, v252, v255, v256, v261, v268, v269, v270, v273,
        v274, v279, v286, v287, v288, v291, v292;
    uint64_t v3, v8, v9, v12, v14, v15, v16, v17, v20, v22, v24, v26, v61, v66, v71, v72, v84, v95, v96,
        v99, v100, v132, v136, v137, v175, v209, v213, v216, v221, v227, v229, v242, v245, v247, v260,
        v263, v265, v278, v282, v283;
    void *v4, *v5, *v36, *v40, *v43, *v75, *v86, *v102, *v123, *v127, *v205, *v207, *v214, *v215, *v218,
        *v220, *v231, *v249, *v267, *v285;
    struct s_14104c7b0_33 *v10;
    struct s_14104c7b0_32 *v11;
    struct s_14104c7b0_34 *v18;
    uint128_t v21, v37, v41, v50, v51, v52, v77, v78, v79, v80, v81, v101, v103, v104, v105, v106, v107,
        v108, v111, v124, v128, v142, v143, v144, v145, v146, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v169, v170, v171, v179,
        v180, v181, v182, v185, v186, v187, v188, v189, v193, v194, v195, v196, v197, v198, v199, v201;
    struct s_14104c7b0_35 *v23;
    struct s_14104c7b0_36 *v27;
    struct s_1452dfd90_0 *v48;
    float v53, v54, v55, v82, v109, v110, v114, v147, v157, v168, v174, v178, v183, v184, v190, v191,
        v200, v202, v203, v208;
    bool v56, v65, v89, v172;
    struct s_14104c7b0_37 *v59;
    struct s_14104c7b0_38 *v60, *v62;
    struct s_14104c7b0_39 *v67;
    struct s_14104c7b0_40 *v73;
    struct s_14104c7b0_42 *v90;
    struct s_14104c7b0_41 *v91;
    struct s_14104c7b0_43 *v97;
    struct s_14104c7b0_44 *v113;
    struct s_14104c7b0_45 *v115;
    struct s_14104c7b0_46 *v138, *v222;
    uint8_t v139, v192;
    struct s_14104c7b0_47 *v210;
    uint32_t v226, v244, v262, v280;
    int64_t v228, v246, v264, v281;
    struct s_14104c7b0_48 *v230;
    struct s_14546b690_1 *v235, *v239, *v240, *v241;
    struct s_14104c7b0_50 *v236;
    struct s_14104c7b0_51 *v248;
    struct s_14546b690_1 *v253, *v257, *v258, *v259;
    struct s_14104c7b0_53 *v254;
    struct s_14104c7b0_54 *v266;
    struct s_14546b690_1 *v271, *v275, *v276, *v277;
    struct s_14104c7b0_56 *v272;
    struct s_14104c7b0_57 *v284;
    struct s_14546b690_1 *v289, *v293, *v294, *v295;
    struct s_14104c7b0_59 *v290;
    uint8_t local_798[96];
    uint8_t local_738[32];
    uint8_t local_718[16];
    uint128_t local_688;
    uint8_t local_678[16];
    uint8_t local_668[64];
    uint128_t local_628;
    uint8_t local_618[24];
    uint8_t local_480[400];
    uint8_t local_2e8[512];

    v1 = *(uint32_u *)&g_14abbef40 - a1->f0x7a4c_32;
    sub_14104de60(a1, local_668, 0);
    if (__builtin_expect(!!(a1->f0x7a52_8 != 0), 1)) {
        a1->f0x7a52_8 = 0;
    } else if (v1 > 1000) {
        a1->f0x7a52_8 = 0;
    } else {
        v2 = a1->f0xb4_32;
        if (v2 == 0) {
            return;
        }
        v3 = (uint64_t)a1 + (uint64_t)v2 * 112 + 192;
        v4 = (void *)a1 + 192;
        v5 = (void *)a1 + 232;
        for (;;) {
            v6 = *(uint32_u *)(v4 + 36);
            if (v6 == 0) break;
            v7 = *(uint32_u *)v4;
            v8 = (uint64_t)v6 << 3;
            if (__builtin_expect(!!(v7 == 0x1ffff), 0)) {
                v9 = 0;
                for (;;) {
                    v10 = *(ptr_u *)(v5 + v9);
                    if (v10->f0x30_64 == 0) break;
                    v9 = v9 + 8;
                    if (v8 == v9) goto break_b16;
                }
            } else {
                v11 = *(ptr_u *)&g_14abbe8c8;
                v12 = (uint64_t)v7 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + (v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0) {
                    v14 = 0;
                    for (;;) {
                        v10 = *(ptr_u *)(v5 + v14);
                        if (v10->f0x30_64 == 0) break;
                        v14 = v14 + 8;
                        if (v8 == v14) goto break_b16;
                    }
                } else if ((v13 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                    v15 = 0;
                    for (;;) {
                        v10 = *(ptr_u *)(v5 + v15);
                        if (v10->f0x30_64 == 0) break;
                        v15 = v15 + 8;
                        if (v8 == v15) goto break_b16;
                    }
                } else {
                    v16 = (uint32_t)v12 * v11->f0x8_32 + v11->f0x0_64;
                    v17 = 0;
                    for (;;) {
                        v10 = *(ptr_u *)(v5 + v17);
                        if (v10->f0x30_64 == v16) break;
                        v17 = v17 + 8;
                        if (v8 == v17) goto break_b16;
                    }
                }
            }
            if ((v10->f0x3c_8 & 4) != 0) break;
            v4 = v4 + 112;
            if ((uint64_t)v4 == v3) {
                return;
            }
            v5 = v5 + 112;
        }
    }
break_b16:
    a1->f0x7a4c_32 = *(uint32_u *)&g_14abbef40;
    v18 = (struct s_14104c7b0_34 *)sub_14104df20((uint8_t)a1->f0x10_32, a1->f0x28_32);
    *(uint64_u *)&local_618[16] = 48;
    *(uint64_u *)local_480 = 48;
    v19 = a1->f0x7c4_32;
    if (v19 == 0) {
        v20 = 0;
    } else {
        v21 = *(uint128_t *)local_668;
        v22 = (uint64_t)a1 + (uint64_t)v19 * 112 + 2000;
        v23 = (void *)a1 + 2000;
        v24 = 0;
        v20 = 0;
        do {
            v25 = v23->f0x3c_32;
            v26 = v23->f0x30_64;
            if (__builtin_expect(!!(((uint8_t)v25 & 2) != 0), 0)) {
                if (v26 == 0) goto L_b27;
                v27 = *(ptr_u *)&g_14abbe8c8;
                v28 = (v26 - v27->f0x0_64) / v27->f0x8_32;
                v29 = *(uint32_u *)&g_147c36690;
                if (v29 == 0) goto L_b27;
                v30 = v28 & 0x1ffff;
                v31 = v29 - 1;
                v32 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
                v33 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
                v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
                v36 = *(ptr_u *)&g_147c36698;
                v35 = (v34 >> 16) ^ v34;
                v37 = (uint8_t)v35 & 0x7f;
                v38 = v35 >> 7;
                for (;;) {
                    v39 = v38 & v31;
                    v40 = v36 + (uint64_t)v39 * 272;
                    v41 = *(uint128_t *)v40;
                    v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v42 != 0) {
                        v43 = v40 + 16;
                        v44 = (uint16_t)v42;
                        do {
                            v45 = ctz32(v44);
                            if (*(uint32_u *)(v43 + (v45 << 4)) != v32) goto continue_14104dd9b;
                            if ((v45 | (v39 << 4)) == -1) goto L_b27;
                            v46 = v20 + 1;
                            *(uint32_u *)&local_618[20] = v46;
                            *(uint64_u *)(local_798 + ((uint64_t)(uint32_t)v20 << 3) + 408) = v26;
                            v20 = v46;
                            goto L_b27;
                        continue_14104dd9b:
                            v47 = (v44 - 1) & v44;
                            v44 = v47;
                        } while (v44 != 0);
                    }
                    if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
                    v38 = v39 + 1;
                }
            } else {
                if (__builtin_expect(!!(v26 != 0), 0)) {
                    sub_140004b40(&g_14abbf350);
                    v48 = (struct s_1452dfd90_0 *)v23->f0x30_64;
                    if (v48 != NULL) {
                        sub_1452dfd90(v48, (void *)v23 + 48);
                    }
                    v23->f0x30_64 = 0;
                    sub_144d9dab0(&g_14abbf350);
                    v49 = v23->f0x3c_32;
                } else {
                    v49 = v25;
                }
                if (((uint8_t)v49 & 4) != 0) goto L_b27;
                v50 = v_fsub32x4(v21, *(uint128_u *)v23);
                v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                v54 = as_f32(rsqrtss(as_u32(v53)));
                v55 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(-0.5f, v54 * v54 * v53, 0.5f), v54, v54) * v53));
                v23->f0x4c_f32 = v55;
                v56 = v18 == NULL;
                if ((!v56 && v18->f0x30_8 == 3) || a1->f0x7a54_8 == 1) {
                    if (as_f32((uint32_t)sub_14104dfc0(a1)) > v55) goto L_b27;
                    v49 = v23->f0x3c_32;
                }
                if ((v49 & 0xc00000) != 0) {
                    if (v56) goto L_b27;
                    if ((a1->f0x40_32 & 0x40) == 0 || v18->f0x30_8 != 2) goto L_b27;
                    if ((v18->f0xb1_8 & 4) != 0) goto L_b27;
                }
                v57 = v24 + 1;
                *(uint32_u *)&local_480[4] = v57;
                *(ptr_u *)(local_798 + ((uint64_t)(uint32_t)v24 << 3) + 800) = v23;
                v24 = v57;
            }
        L_b27:
            v23 = (void *)v23 + 112;
        } while ((uint64_t)v23 != v22);
    }
    v58 = a1->f0xb4_32;
    if ((uint32_t)v20 == v58) {
        return;
    }
    *(uint32_u *)&local_480[392] = 16;
    if (__builtin_expect(!!(a1->f0x7a50_8 == 1 && a1->f0x7a21_8 == 1), 0)) {
        v59 = (struct s_14104c7b0_37 *)sub_144f1f810(a1->f0x7a40_32);
    } else {
        v59 = NULL;
    }
    if (v58 == 0) {
        return;
    }
    v60 = (void *)a1 + 192;
    v61 = (uint64_t)a1 + (uint64_t)v58 * 112 + 192;
    *(uint128_t *)&local_798[80] = *(uint128_t *)local_668;
    v62 = v60;
    v63 = 0;
    do {
        v64 = v62->f0x0_32;
        v65 = v64 == 0x1ffff;
        if (v65) {
            v66 = 0;
        } else {
            v67 = *(ptr_u *)&g_14abbe8c8;
            v68 = v64 & 0x1ffff;
            v69 = *(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2));
            if ((~v69 & v67->f0x30_32) != 0) {
                v66 = 0;
            } else if ((v69 & 0x7fe0000) != (v64 & 0xfffe0000)) {
                v66 = 0;
            } else {
                v66 = v68 * v67->f0x8_32 + v67->f0x0_64;
            }
        }
        v70 = *(uint32_u *)&local_618[20];
        if (__builtin_expect(!!(v70 != 0), 0)) {
            v71 = (uint64_t)v70 << 3;
            v72 = 0;
            for (;;) {
                if (*(uint64_u *)(local_798 + v72 + 408) == v66) goto continue_b59;
                v72 = v72 + 8;
                if (v71 == v72) break;
            }
        }
        if (v65 || (v62->f0x5_8 & 1) != 0) goto continue_b59;
        v73 = *(ptr_u *)&g_14abbe8c8;
        v74 = *(uint32_u *)(v73->f0x28_64 + ((uint64_t)(v64 & 0x1ffff) << 2));
        if ((~v74 & v73->f0x30_32) != 0 || (v74 & 0x7fe0000) != (v64 & 0xfffe0000) || v73->f0x0_64 == 0) goto continue_b59;
        VCALL(v66, 138)(v66, local_718, 0);
        if (__builtin_expect(!!(v59 != NULL), 0)) {
            *(uint128_t *)local_618 = *(uint128_t *)local_718;
            v75 = (void *)v59->f0x18_64;
            if (v75 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v75, 8))(v75, local_618)   != 0) {
                    v76 = *(uint32_u *)&local_618[20];
                    if (v76 != *(uint32_u *)&local_618[16]) {
                        *(uint32_u *)&local_618[20] = v76 + 1;
                        *(uint64_u *)(local_798 + ((uint64_t)v76 << 3) + 408) = v66;
                        goto continue_b59;
                    }
                }
            }
        }
        v77 = *(uint128_t *)local_718;
        v78 = v_fsub32x4(*(uint128_t *)&local_798[80], v77);
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = as_f32(rsqrtss((uint32_t)v81));
        v83 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v81)), 0, 32) & insert128(v81, as_u32(f32_fma(f32_fma(-0.5f, v82 * v82 * as_f32((uint32_t)v81), 0.5f), v82, v82) * as_f32((uint32_t)v81)), 0, 32);
        v62->f0x64_32 = v83;
        v84 = (uint64_t)local_2e8 + ((uint64_t)v63 << 5);
        *(uint128_t *)v84 = v77;
        *(uint32_u *)(v84 + 16) = v83;
        v63 = v63 + 1;
    continue_b59:
        v62 = (void *)v62 + 112;
    } while ((uint64_t)v62 != v61);
    v85 = a1->f0xb4_32;
    *(uint32_u *)&local_480[396] = v63;
    *(uint64_u *)local_718 = 16;
    if (__builtin_expect(!!(v85 == 0), 0)) {
        return;
    }
    *(ptr_u *)&local_738[24] = (void *)a1 + (uint64_t)v85 * 112 + 192;
    v86 = (void *)a1 + 232;
    v87 = 0;
    do {
        v88 = v60->f0x0_32;
        v89 = v88 == 0x1ffff;
        if (v89) {
            v90 = NULL;
        } else {
            v91 = *(ptr_u *)&g_14abbe8c8;
            v92 = v88 & 0x1ffff;
            v93 = *(uint32_u *)(v91->f0x28_64 + ((uint64_t)v92 << 2));
            if ((~v93 & v91->f0x30_32) != 0) {
                v90 = NULL;
            } else if ((v93 & 0x7fe0000) != (v88 & 0xfffe0000)) {
                v90 = NULL;
            } else {
                v90 = (struct s_14104c7b0_42 *)(v92 * v91->f0x8_32 + v91->f0x0_64);
            }
        }
        v94 = *(uint32_u *)&local_618[20];
        if (__builtin_expect(!!(v94 != 0), 1)) {
            v95 = (uint64_t)v94 << 3;
            v96 = 0;
            for (;;) {
                if (*(uint64_u *)(local_798 + v96 + 408) == (uint64_t)v90) goto continue_b148;
                v96 = v96 + 8;
                if (v95 == v96) break;
            }
        }
        if (v89 || (v60->f0x5_8 & 1) != 0) goto continue_b148;
        v97 = *(ptr_u *)&g_14abbe8c8;
        v98 = *(uint32_u *)(v97->f0x28_64 + ((uint64_t)(v88 & 0x1ffff) << 2));
        if ((~v98 & v97->f0x30_32) != 0) goto continue_b148;
        if ((v98 & 0x7fe0000) != (v88 & 0xfffe0000)) goto continue_b148;
        v99 = v97->f0x0_64;
        *(ptr_u *)&local_798[32] = v86;
        if (v99 == 0) {
            v86 = *(ptr_u *)&local_798[32];
        } else {
            v60->f0x20_64 = 4;
            v60->f0x48_64 = 4;
            v100 = (uint64_t)local_2e8 + ((uint64_t)v87 << 5);
            v101 = *(uint128_t *)v100;
            v102 = (void *)v90->f0x0_64;
            *(uint32_u *)&local_798[44] = *(uint32_u *)(v100 + 16);
            VTCALL(v102, 142)(v90, local_678, 0);
            v103 = v_fsub32x4(*(uint128_t *)&local_798[80], v101);
            v104 = v_fmul32x4(v103, *(uint128_u *)local_678);
            *(uint128_t *)&local_668[16] = v103;
            sub_144fe3470(&local_688, v90, 1);
            v105 = local_688;
            v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
            v109 = as_f32(rsqrtss((uint32_t)v108));
            v110 = f32_fma(-0.5f, v109 * v109 * as_f32((uint32_t)v108), 0.5f);
            ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(v90, 0.0, 1.0f, 0.0,   &v111);
            v112 = a1->f0x70e0_32;
            *(uint32_u *)&local_798[64] = v111;
            v113 = (struct s_14104c7b0_44 *)sub_14104e020(v112);
            if (v113 == NULL) {
                v114 = -1.0f;
            } else {
                v115 = (struct s_14104c7b0_45 *)sub_144f85630(v90->f0x9c_32);
                if (v115 == NULL) {
                    v114 = -1.0f;
                } else {
                    v116 = v115->f0x118_32;
                    v117 = *(uint32_u *)((void *)v115 + ((uint64_t)(uint16_t)((int16_t)v116 < 2 ? 1 : v116) << 3) - 8);
                    if ((uint16_t)v117 == 0xffff) {
                        v114 = -1.0f;
                    } else {
                        v118 = v113->f0x0_32;
                        if (v118 == 0) {
                            v114 = -1.0f;
                        } else {
                            v119 = v118 - 1;
                            v120 = ((v117 >> 16) ^ v117) * 0x85ebca6b;
                            v121 = ((v120 >> 13) ^ v120) * 0xc2b2ae35;
                            v122 = (v121 >> 16) ^ v121;
                            v123 = (void *)v113->f0x8_64;
                            v124 = (uint8_t)v122 & 0x7f;
                            v125 = v122 >> 7;
                            for (;;) {
                                v126 = v125 & v119;
                                v127 = v123 + (uint64_t)v126 * 144;
                                v128 = *(uint128_t *)v127;
                                v129 = movemask8x16(v_eq8x16(v128, v_shuffle8x16(v124, v124, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v129 != 0) {
                                    v130 = (uint16_t)v129;
                                    do {
                                        v131 = ctz32(v130);
                                        v132 = (uint64_t)v127 + ((uint64_t)v131 << 3) + 16;
                                        if (*(uint16_u *)v132 == 0xffff || *(uint32_u *)v132 != v117) goto continue_14104db01;
                                        v133 = (v126 << 4) | v131;
                                        if (v133 == -1) {
                                            v114 = -1.0f;
                                            goto L_b87;
                                        }
                                        v114 = *(float_u *)(v123 + (uint64_t)(v133 >> 4) * 144 + ((uint64_t)(v131 & 0xf) << 3) + 20);
                                        goto L_b87;
                                    continue_14104db01:
                                        v134 = (v130 - 1) & v130;
                                        v130 = v134;
                                    } while (v130 != 0);
                                }
                                if (movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0)) != 0) break;
                                v125 = v126 + 1;
                            }
                            v114 = -1.0f;
                        }
                    }
                }
            }
        L_b87:
            v135 = *(uint32_u *)&local_480[4];
            v86 = *(ptr_u *)&local_798[32];
            *(uint32_u *)&local_798[60] = v87;
            if (v135 != 0) {
                v136 = (uint64_t)local_798 + ((uint64_t)v135 << 3) + 792;
                *(ptr_u *)&local_798[72] = (void *)v60 + 40;
                *(ptr_u *)&local_798[48] = (void *)v60 + 80;
                *(uint128_t *)&local_668[48] = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                *(uint128_t *)&local_668[32] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v108)), 0, 32) & insert128(v108, as_u32(f32_fma(v110, v109, v109) * as_f32((uint32_t)v108)), 0, 32);
                *(float_u *)&local_798[68] = 1.0f / f32_max_x86(*(float_u *)&local_798[44], 1.0f);
                v137 = (uint64_t)local_480;
                do {
                    v137 = v137 + 8;
                    v138 = *(ptr_u *)v137;
                    v139 = v60->f0x4_8;
                    v140 = v138->f0x3c_32;
                    if (__builtin_expect(!!(!((v140 >> 17) & 1) || (v139 & 8) == 0), 1)) {
                        if ((uint8_t)((v140 >> 24) & 1) != (v139 & 0x10) >> 4) continue;
                        v141 = v138->f0x40_32;
                        if ((v139 & 0x20) >> 5 != (uint8_t)((v141 >> 9) & 1)) continue;
                        if (((uint8_t)v141 & 0x88) != 0) {
                            if ((v139 & 2) != 0) {
                                if ((v141 & 8) != 0) goto L_b93;
                            }
                            if ((v139 & 4) == 0) continue;
                            if ((v141 & 0x80) == 0) continue;
                        }
                    L_b93:
                        v142 = *(uint128_t *)v138;
                        v143 = v_fsub32x4(v142, v101);
                        v144 = v_fsub32x4(v101, v142);
                        v145 = v_shuffle64x2(v144, v144, 1, 2);
                        v146 = v145 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v147 = f32_max_x86(as_f32((uint32_t)v146), as_f32((uint32_t)v145));
                        v148 = insert128(v146, as_u32(v147), 0, 32);
                        if (3.0f > v147 && as_f32((uint32_t)*(uint128_t *)&local_668[48]) > 0.0f) {
                            v149 = *(uint64_u *)local_678;
                            v150 = (uint64_t)v143;
                            v151 = v_fmul32x4(v_shuffle64x2(v149, v149, 0, 0), v_shuffle64x2(v150, v150, 0, 0));
                            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7)))) continue;
                        }
                        v152 = v_shuffle32x4(v_fmul32x4(v143, v143), 0, 0, 1, 2, 7);
                        v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                        v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                        v155 = rsqrtps(v154);
                        v156 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v155, v155), v154), u128(0x3f0000003f000000, 0x3f0000003f000000)), v155, v155);
                        v157 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v154)), 0, 32) & insert128(v156, as_u32(as_f32((uint32_t)v156) * as_f32((uint32_t)v154)), 0, 32)));
                        if (__builtin_expect(!!(as_f32((uint32_t)*(uint128_t *)&local_668[32]) > 5.0f), 0)) {
                            if ((v140 & 0xc00000) == 0) {
                                if (v157 > 3.0f) {
                                    if (*(float_u *)&local_798[64] > v157) {
                                        v158 = local_688;
                                        v159 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
                                        v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                                        v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                                        v162 = rsqrtps(v161);
                                        v163 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162), v158);
                                        v164 = v_fmul32x4(v_fmul32x4(v156, v143), v163);
                                        if (0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7)))) continue;
                                        v165 = v138->f0x20_64;
                                        v166 = (uint64_t)v163;
                                        v167 = v_fmul32x4(v_shuffle64x2(v166, v166, 0, 0), v_shuffle64x2(v165, v165, 0, 0));
                                        if (0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7)))) continue;
                                    }
                                }
                            }
                        }
                        if ((uint8_t)sub_14104de00(a1) != 0) {
                            if (v114 >= 0.0f) {
                                if (__builtin_expect(!!((v138->f0x3c_32 & 0xf10000) == 0), 0)) {
                                    v168 = v138->f0x50_f32;
                                    if (0.0f > v168) continue;
                                    if (-60.0f > v114 - (v157 + v168)) continue;
                                }
                            }
                        }
                        v169 = *(uint128_t *)v138;
                        v170 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_798[80], v169), *(uint128_u *)&local_668[16]);
                        v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                        v172 = v18 == NULL;
                        if (__builtin_expect(!!(v172), 0)) {
                            if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v171))), 0)) {
                                v173 = v138->f0x3c_32;
                            } else {
                                if (a1->f0x87_8 != 0) continue;
                                v173 = v138->f0x3c_32;
                            }
                        } else {
                            local_628 = *(uint128_t *)((void *)v18 + 112);
                            sub_144dc3790(&local_628, local_738);
                            v174 = *(float_u *)&local_738[8];
                            if (__builtin_expect(!!((~v18->f0xa4_32 & 0x7ffe) == 0), 0)) {
                                v175 = 0;
                            } else {
                                v176 = v18->f0xa0_32;
                                v175 = sub_144d9d7a0((uint16_t)v176, v176 >> 16);
                            }
                            v177 = v138->f0x3c_32;
                            if ((a1->f0x40_8 & 2) != 0) {
                                if (__builtin_expect(!!((v177 & 0x900000) != 0), 1)) {
                                    v173 = v177;
                                    goto L_b116;
                                }
                            } else if ((v177 >> 23) & 1) {
                                v173 = v177;
                                goto L_b116;
                            }
                            if (!(0.0f > as_f32((uint32_t)v171))) {
                                v173 = v177;
                            } else {
                                v178 = v174 - as_f32((uint32_t)v_shuffle64x2(v169, v169, 1, 2));
                                v179 = (uint128_t)as_u32(v178) ^ u128(0x8000000080000000, 0x8000000080000000);
                                if ((((uint8_t)(v_fcmp_olt32x4(0x40400000, v148) | v_fcmp_olt32x4(0x40400000, insert128(v179, as_u32(f32_max_x86(as_f32((uint32_t)v179), v178)), 0, 32))) | (uint8_t)v175) & 1) != 0) {
                                    v173 = v177;
                                } else {
                                    if ((v177 & 0x400000) == 0) continue;
                                    v173 = v177;
                                }
                            }
                        }
                    L_b116:
                        v180 = v138->f0x20_64;
                        v181 = (uint64_t)v_fmul32x4(v156, v143);
                        v182 = v_fmul32x4(v_shuffle64x2(v181, v181, 0, 0), v_shuffle64x2(v180, v180, 0, 0));
                        v183 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7)));
                        if ((v173 >> 13) & 1) {
                            v183 = f32_max_x86(as_f32(as_u32(v183) ^ 0x80000000), v183);
                        }
                        v184 = f32_min_x86(f32_max_x86(v157 + -30.0f + v138->f0x4c_f32, *(float_u *)&local_798[44]) * *(float_u *)&local_798[68], 2.0f) + -1.0f;
                        if (!((int16_t)v173 < 0 && (v60->f0x4_8 & 1) != 0)) {
                            v185 = 0;
                        } else {
                            v185 = 0x3f800000;
                        }
                        v186 = insert128(v185, as_u32(as_f32((uint32_t)v185) + 0.2f), 0, 32);
                        if ((v173 >> 23) & 1) {
                            v185 = v186;
                        }
                        v187 = insert128(v185, as_u32(as_f32((uint32_t)v185) + 0.3f), 0, 32);
                        if ((v173 >> 22) & 1) {
                            v185 = v187;
                        }
                        v188 = v_select32x4(insert128(v171, (uint32_t)-(int32_t)!(as_f32((uint32_t)v171) < 0.0f), 0, 32), v185, insert128(v185, as_u32(as_f32((uint32_t)v185) + -0.1f), 0, 32));
                        v189 = insert128(v188, as_u32(as_f32((uint32_t)v188) + 2.0f), 0, 32);
                        if ((v173 >> 16) & 1) {
                            v188 = v189;
                        }
                        v190 = v184 * a1->f0x60_f32;
                        v191 = (1.0f - v183) * a1->f0x5c_f32;
                        if ((a1->f0x40_8 & 2) != 0) {
                            if (v172 || (v173 & 0x100000) == 0) {
                                v86 = *(ptr_u *)&local_798[32];
                            } else {
                                v192 = v18->f0x30_8;
                                if ((uint8_t)sub_144dd12a0(v192, v18->f0x9c_32, local_738) == 0) {
                                    v193 = 0;
                                } else {
                                    v193 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v192 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_738 << 4));
                                }
                                v194 = v_fmul32x4(v193, v193);
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7))) > 1.0f) {
                                    v188 = insert128(v188, as_u32(as_f32((uint32_t)v188) + 5.0f), 0, 32);
                                }
                                v86 = *(ptr_u *)&local_798[32];
                            }
                        }
                        v195 = *(uint128_t *)((void *)v60 + 16);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v195)) & 7) != 0) {
                            v196 = v_fsub32x4(v195, v169);
                            v197 = v_shuffle32x4(v_fmul32x4(v196, v196), 0, 0, 1, 2, 7);
                            v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                            v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                            v200 = as_f32(rsqrtss((uint32_t)v199));
                            v201 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v199)), 0, 32) & insert128(v199, as_u32(f32_fma(f32_fma(-0.5f, v200 * v200 * as_f32((uint32_t)v199), 0.5f), v200, v200) * as_f32((uint32_t)v199)), 0, 32);
                            v202 = as_f32((uint32_t)v_select32x4(insert128(v201, (uint32_t)-(int32_t)(as_f32((uint32_t)v201) < 50.0f), 0, 32), insert128(v188, as_u32(f32_fma(as_f32((uint32_t)v201), -0.1f, as_f32((uint32_t)v188) + 5.0f)), 0, 32), v188));
                        } else {
                            v202 = as_f32((uint32_t)v188);
                        }
                        v203 = v190 + v191 - v202;
                        v138->f0x5c_f32 = v203;
                        v204 = v60->f0x24_32;
                        if (v204 == 0) {
                            v60->f0x24_32 = 1;
                            v205 = *(ptr_u *)&local_798[48];
                            v60->f0x28_64 = (uint64_t)v138;
                            v206 = v60->f0x4c_32;
                            v60->f0x4c_32 = v206 + 1;
                            v207 = v205 + ((uint64_t)v206 << 2);
                        } else {
                            v208 = v203 + v138->f0x54_f32 + v138->f0x58_f32 - v138->f0x60_f32;
                            v209 = 0;
                            for (;;) {
                                v210 = *(ptr_u *)(v86 + (v209 << 3));
                                if (v210->f0x58_f32 + v210->f0x54_f32 + v210->f0x5c_f32 - v210->f0x60_f32 > v208) break;
                                v209 = v209 + 1;
                                if (v204 == v209) {
                                    v209 = v204;
                                    break;
                                }
                            }
                            v211 = v60->f0x20_32;
                            if ((uint32_t)v209 >= v211) continue;
                            if (v204 == v211) {
                                v212 = v204 - 1;
                                v60->f0x24_32 = v212;
                                v60->f0x4c_32 = v60->f0x4c_32 - 1;
                                v213 = v212;
                            } else {
                                v213 = v204;
                            }
                            v214 = (void *)(*(uint64_u *)&local_798[72] + (v213 << 3));
                            if ((uint32_t)v213 != (uint32_t)v209) {
                                v215 = (void *)(*(uint64_u *)&local_798[72] + ((uint64_t)(uint32_t)v209 << 3));
                                *(uint64_u *)v214 = *(uint64_u *)((void *)v60 + ((uint64_t)((uint32_t)v213 - 1) << 3) + 40);
                                v216 = (uint64_t)v214 - (uint64_t)v215 - 8;
                                memmove(v214 - v216, v215, v216);
                                v217 = v60->f0x24_32;
                                v214 = v215;
                                v86 = *(ptr_u *)&local_798[32];
                            } else {
                                v217 = v209;
                            }
                            v218 = *(ptr_u *)&local_798[48];
                            *(ptr_u *)v214 = v138;
                            v60->f0x24_32 = v217 + 1;
                            v219 = v60->f0x4c_32;
                            v207 = v218 + ((uint64_t)v219 << 2);
                            if (v219 != (uint32_t)v209) {
                                v220 = (void *)(*(uint64_u *)&local_798[48] + ((uint64_t)(uint32_t)v209 << 2));
                                *(uint32_u *)v207 = *(uint32_u *)((void *)v60 + ((uint64_t)(v219 - 1) << 2) + 80);
                                v221 = (uint64_t)v207 - (uint64_t)v220 - 4;
                                memmove(v207 - v221, v220, v221);
                                v60->f0x4c_32 = v60->f0x4c_32 + 1;
                                v207 = v220;
                                v86 = *(ptr_u *)&local_798[32];
                            } else {
                                v60->f0x4c_32 = (uint32_t)v209 + 1;
                            }
                        }
                        *(float_u *)v207 = v157;
                    }
                } while (v137 != v136);
            }
            if (v60->f0x24_32 == 0) {
                v87 = *(uint32_u *)&local_798[60] + 1;
            } else {
                v222 = (struct s_14104c7b0_46 *)v60->f0x28_64;
                v60->f0x60_f32 = v222->f0x58_f32 + v222->f0x54_f32 + v222->f0x5c_f32;
                v223 = *(uint32_u *)&local_718[4];
                *(uint32_u *)&local_718[4] = v223 + 1;
                *(ptr_u *)(local_798 + ((uint64_t)v223 << 3) + 136) = v60;
                v87 = *(uint32_u *)&local_798[60] + 1;
            }
        }
    continue_b148:
        v60 = (void *)v60 + 112;
        v86 = v86 + 112;
    } while ((uint64_t)v60 != *(uint64_u *)&local_738[24]);
    v224 = *(uint32_u *)&local_718[4];
    if (v224 == 0) {
        return;
    }
    sub_14104e080(&local_718[8], &local_718[8] + ((uint64_t)v224 << 3), v224, 0);
    v225 = *(uint32_u *)&local_718[4];
    v226 = v225 - 1;
    if (v226 < 0) {
        v227 = v225;
    } else {
        v228 = (uint64_t)(uint32_t)v226 + 1;
        v227 = v225;
        for (;;) {
            v229 = (uint64_t)local_798 + (v228 << 3) + 128;
            v230 = *(ptr_u *)v229;
            v231 = (void *)(v230->f0x28_64 + 48);
            if (__builtin_expect(!!(*(uint64_u *)v231 != 0), 0)) {
                if (v230->f0x24_32 != 1) goto continue_b167;
                v232 = v228;
                v233 = v227;
                v227 = (uint32_t)(v227 - 1);
            } else {
                v234 = v230->f0x0_32;
                if (v234 == 0x1ffff) {
                    v235 = NULL;
                    sub_14546b690(v231, v235);
                    v233 = *(uint32_u *)&local_718[4];
                    v232 = v228;
                    v227 = v233 - 1;
                } else {
                    v236 = *(ptr_u *)&g_14abbe8c8;
                    v237 = v234 & 0x1ffff;
                    v238 = *(uint32_u *)(v236->f0x28_64 + ((uint64_t)v237 << 2));
                    if ((~v238 & v236->f0x30_32) != 0) {
                        v239 = NULL;
                        sub_14546b690(v231, v239);
                        v233 = *(uint32_u *)&local_718[4];
                        v232 = v228;
                        v227 = v233 - 1;
                    } else if ((v238 & 0x7fe0000) != (v234 & 0xfffe0000)) {
                        v240 = NULL;
                        sub_14546b690(v231, v240);
                        v233 = *(uint32_u *)&local_718[4];
                        v232 = v228;
                        v227 = v233 - 1;
                    } else {
                        v241 = (struct s_14546b690_1 *)(v237 * v236->f0x8_32 + v236->f0x0_64);
                        sub_14546b690(v231, v241);
                        v233 = *(uint32_u *)&local_718[4];
                        v232 = v228;
                        v227 = v233 - 1;
                    }
                }
            }
            if (__builtin_expect(!!(v232 != v233), 0)) {
                *(uint64_u *)v229 = *(uint64_u *)(local_798 + ((uint64_t)(uint32_t)v227 << 3) + 136);
            }
            *(uint32_u *)&local_718[4] = v227;
        continue_b167:
            if (__builtin_expect(!!(v228 > 1), 1)) {
                v228 = v228 - 1;
            } else {
                break;
            }
        }
    }
    if ((uint32_t)v227 == 0) {
        return;
    }
    v242 = (uint32_t)v227;
    sub_14104e080(&local_718[8], &local_718[8] + (v242 << 3), v242, 1);
    v243 = *(uint32_u *)&local_718[4];
    v244 = v243 - 1;
    if (v244 < 0) {
        v245 = v243;
    } else {
        v246 = (uint64_t)(uint32_t)v244 + 1;
        v245 = v243;
        for (;;) {
            v247 = (uint64_t)local_798 + (v246 << 3) + 128;
            v248 = *(ptr_u *)v247;
            v249 = (void *)(v248->f0x30_64 + 48);
            if (__builtin_expect(!!(*(uint64_u *)v249 != 0), 0)) {
                if (v248->f0x24_32 != 2) goto continue_b182;
                v250 = v246;
                v251 = v245;
                v245 = (uint32_t)(v245 - 1);
            } else {
                v252 = v248->f0x0_32;
                if (v252 == 0x1ffff) {
                    v253 = NULL;
                    sub_14546b690(v249, v253);
                    v251 = *(uint32_u *)&local_718[4];
                    v250 = v246;
                    v245 = v251 - 1;
                } else {
                    v254 = *(ptr_u *)&g_14abbe8c8;
                    v255 = v252 & 0x1ffff;
                    v256 = *(uint32_u *)(v254->f0x28_64 + ((uint64_t)v255 << 2));
                    if ((~v256 & v254->f0x30_32) != 0) {
                        v257 = NULL;
                        sub_14546b690(v249, v257);
                        v251 = *(uint32_u *)&local_718[4];
                        v250 = v246;
                        v245 = v251 - 1;
                    } else if ((v256 & 0x7fe0000) != (v252 & 0xfffe0000)) {
                        v258 = NULL;
                        sub_14546b690(v249, v258);
                        v251 = *(uint32_u *)&local_718[4];
                        v250 = v246;
                        v245 = v251 - 1;
                    } else {
                        v259 = (struct s_14546b690_1 *)(v255 * v254->f0x8_32 + v254->f0x0_64);
                        sub_14546b690(v249, v259);
                        v251 = *(uint32_u *)&local_718[4];
                        v250 = v246;
                        v245 = v251 - 1;
                    }
                }
            }
            if (__builtin_expect(!!(v250 != v251), 0)) {
                *(uint64_u *)v247 = *(uint64_u *)(local_798 + ((uint64_t)(uint32_t)v245 << 3) + 136);
            }
            *(uint32_u *)&local_718[4] = v245;
        continue_b182:
            if (__builtin_expect(!!(v246 > 1), 1)) {
                v246 = v246 - 1;
            } else {
                break;
            }
        }
    }
    if ((uint32_t)v245 == 0) {
        return;
    }
    v260 = (uint32_t)v245;
    sub_14104e080(&local_718[8], &local_718[8] + (v260 << 3), v260, 2);
    v261 = *(uint32_u *)&local_718[4];
    v262 = v261 - 1;
    if (v262 < 0) {
        v263 = v261;
    } else {
        v264 = (uint64_t)(uint32_t)v262 + 1;
        v263 = v261;
        for (;;) {
            v265 = (uint64_t)local_798 + (v264 << 3) + 128;
            v266 = *(ptr_u *)v265;
            v267 = (void *)(v266->f0x38_64 + 48);
            if (__builtin_expect(!!(*(uint64_u *)v267 != 0), 0)) {
                if (v266->f0x24_32 != 3) goto continue_b197;
                v268 = v264;
                v269 = v263;
                v263 = (uint32_t)(v263 - 1);
            } else {
                v270 = v266->f0x0_32;
                if (v270 == 0x1ffff) {
                    v271 = NULL;
                    sub_14546b690(v267, v271);
                    v269 = *(uint32_u *)&local_718[4];
                    v268 = v264;
                    v263 = v269 - 1;
                } else {
                    v272 = *(ptr_u *)&g_14abbe8c8;
                    v273 = v270 & 0x1ffff;
                    v274 = *(uint32_u *)(v272->f0x28_64 + ((uint64_t)v273 << 2));
                    if ((~v274 & v272->f0x30_32) != 0) {
                        v275 = NULL;
                        sub_14546b690(v267, v275);
                        v269 = *(uint32_u *)&local_718[4];
                        v268 = v264;
                        v263 = v269 - 1;
                    } else if ((v274 & 0x7fe0000) != (v270 & 0xfffe0000)) {
                        v276 = NULL;
                        sub_14546b690(v267, v276);
                        v269 = *(uint32_u *)&local_718[4];
                        v268 = v264;
                        v263 = v269 - 1;
                    } else {
                        v277 = (struct s_14546b690_1 *)(v273 * v272->f0x8_32 + v272->f0x0_64);
                        sub_14546b690(v267, v277);
                        v269 = *(uint32_u *)&local_718[4];
                        v268 = v264;
                        v263 = v269 - 1;
                    }
                }
            }
            if (__builtin_expect(!!(v268 != v269), 0)) {
                *(uint64_u *)v265 = *(uint64_u *)(local_798 + ((uint64_t)(uint32_t)v263 << 3) + 136);
            }
            *(uint32_u *)&local_718[4] = v263;
        continue_b197:
            if (v264 > 1) {
                v264 = v264 - 1;
            } else {
                break;
            }
        }
    }
    if ((uint32_t)v263 == 0) {
        return;
    }
    v278 = (uint32_t)v263;
    sub_14104e080(&local_718[8], &local_718[8] + (v278 << 3), v278, 3);
    v279 = *(uint32_u *)&local_718[4];
    v280 = v279 - 1;
    if (v280 < 0) {
        return;
    }
    v281 = (uint64_t)(uint32_t)v280 + 1;
    v282 = v279;
    for (;;) {
        v283 = (uint64_t)local_798 + (v281 << 3) + 128;
        v284 = *(ptr_u *)v283;
        v285 = (void *)(v284->f0x40_64 + 48);
        if (__builtin_expect(!!(*(uint64_u *)v285 != 0), 0)) {
            if (v284->f0x24_32 != 4) goto continue_b212;
            v286 = v281;
            v287 = v282;
            v282 = (uint32_t)(v282 - 1);
        } else {
            v288 = v284->f0x0_32;
            if (v288 == 0x1ffff) {
                v289 = NULL;
                sub_14546b690(v285, v289);
                v287 = *(uint32_u *)&local_718[4];
                v286 = v281;
                v282 = v287 - 1;
            } else {
                v290 = *(ptr_u *)&g_14abbe8c8;
                v291 = v288 & 0x1ffff;
                v292 = *(uint32_u *)(v290->f0x28_64 + ((uint64_t)v291 << 2));
                if ((~v292 & v290->f0x30_32) != 0) {
                    v293 = NULL;
                    sub_14546b690(v285, v293);
                    v287 = *(uint32_u *)&local_718[4];
                    v286 = v281;
                    v282 = v287 - 1;
                } else if ((v292 & 0x7fe0000) != (v288 & 0xfffe0000)) {
                    v294 = NULL;
                    sub_14546b690(v285, v294);
                    v287 = *(uint32_u *)&local_718[4];
                    v286 = v281;
                    v282 = v287 - 1;
                } else {
                    v295 = (struct s_14546b690_1 *)(v291 * v290->f0x8_32 + v290->f0x0_64);
                    sub_14546b690(v285, v295);
                    v287 = *(uint32_u *)&local_718[4];
                    v286 = v281;
                    v282 = v287 - 1;
                }
            }
        }
        if (__builtin_expect(!!(v286 != v287), 0)) {
            *(uint64_u *)v283 = *(uint64_u *)(local_798 + ((uint64_t)(uint32_t)v282 << 3) + 136);
        }
        *(uint32_u *)&local_718[4] = v282;
    continue_b212:
        if (v281 > 1) {
            v281 = v281 - 1;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_14104de00(struct s_14104de00_0 *a1)
{
    uint128_t v1, v2, v3;
    uint128_t local_28;

    sub_14104de60(a1, &local_28, 0);
    v1 = v_fsub32x4(local_28, *(uint128_u *)((void *)a1 + 0x7990));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))), 0)) {
        sub_14104e6c0(a1);
    }
    return a1->f0x7a53_8;
}

uint64_t sub_14104de60(struct s_14104de60_0 *a1, void *a2, uint8_t a3)
{
    void *v1;
    uint32_t v2;
    uint8_t v3, v5;
    uint64_t v4;
    struct s_140378240_0 *v6;
    uint128_t v7, v8;
    uint8_t local_38[16];

    if (__builtin_expect(!!(a3 == 0 && a1->f0x7a50_8 == 1), 0)) {
        v1 = (void *)a1 + 0x79e0;
        v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
        v3 = ~(uint8_t)v2;
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
        if ((v3 & 7) != 0) {
            *(uint128_t *)a2 = *(uint128_t *)v1;
            return v4;
        }
    }
    v5 = a1->f0x10_32;
    if (__builtin_expect(!!((v5 & 0x7f) == 0), 1)) {
        v6 = (struct s_140378240_0 *)sub_14104df20(v5, a1->f0x28_32);
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            sub_144fa06a0(a1, local_38);
            v7 = ((float (*)(FD_ANYARGS))sub_140378240)(v6,   &v4);
            v8 = *(uint128_t *)local_38;
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v8, (uint128_t)as_u32(*(float_u *)&local_38[8] - as_f32((uint32_t)v7)), 0, 1, 4, 3), v8, 0, 1, 2, 4);
            return v4;
        }
    }
    return sub_144fa06a0(a1, a2);
}

void *sub_14104df20(uint8_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_14104df20_32 *v2;
    void *v6, *v7;
    uint8_t v8;
    struct s_1451ae730_16 *v9;

    if ((a1 & 0x7f) != 0) {
        return NULL;
    }
    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    v5 = v3 & v4;
    if (v5 != v4) {
        return NULL;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = v6 + v1 * v2->f0x8_32;
    v8 = *(uint8_t *)(v7 + 48);
    if (v8 == 3) {
        v9 = (struct s_1451ae730_16 *)sub_1451ae730(v7, (uint8_t)v4, v2, v5);
        return v9 == NULL ? v7 : (void *)v9;
    }
    if (v8 == 2) {
        return v7;
    }
    return NULL;
}

float sub_14104dfc0(struct s_14104dfc0_0 *a1)
{
    float v1;
    struct s_14104dfc0_32 *v2;
    uint32_t v3;
    uint128_t v4;

    v1 = *(float_u *)((void *)a1 + ((uint64_t)((a1->f0x40_8 & 0x10) >> 4) << 2) + 120);
    if (__builtin_expect(!!(a1->f0x7a54_8 != 1), 1)) {
        return v1;
    }
    v2 = (struct s_14104dfc0_32 *)sub_14104df20((uint8_t)a1->f0x10_32, a1->f0x28_32);
    if (v2 == NULL || v2->f0x30_8 != 2) {
        v3 = as_u32(v1);
    } else {
        v4 = sub_142e302d0(v2);
        v3 = as_u32(as_f32((uint32_t)v4) + v1);
    }
    return as_f32(v3);
}

void *sub_14104e020(uint32_t a1)
{
    uint64_t v1;
    struct s_14104e020_32 *v2;
    uint32_t v3, v4, v5;

    if (a1 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14a02ceb8;
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((a1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v1 = 0;
        } else {
            v1 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return (void *)(v1 == 0 ? v1 : v1 + 0x29b0);
}

void sub_14104e080(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v5, v7, v12, v13, v19, v25, v26, v28, v36, v43, v45, v48, v49, v51, v52, v57, v66,
        v83, v85, v89, v92, v95, v99, v100, v102, v103, v104, v108;
    void *v3, *v8, *v11, *v16, *v17, *v24, *v30, *v31, *v32, *v34, *v35, *v39, *v41, *v42, *v44, *v46,
        *v47, *v53, *v54, *v56, *v58, *v59, *v61, *v62, *v64, *v65, *v67, *v68, *v69, *v71, *v73, *v74,
        *v75, *v76, *v79, *v81, *v82, *v84, *v86, *v87, *v88, *v93, *v94, *v98, *v101, *v105, *v106, *v107,
        *v110, *v111, *v112;
    uint64_t v4, v6, v9, v10, v15, v18, v20, v21, v22, v23, v29, v33;
    float v14, v27, v37, v38, v40, v50, v55, v60, v63, v70, v72, v77, v78, v80, v90, v91, v96, v97, v109;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a4;
        v3 = a2;
        do {
            v4 = v1 >> 4;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v5 = (v1 >> 3) - 1;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v4 - 1;
                    v8 = *(ptr_u *)(a1 + (v4 << 3) - 8);
                    if (v4 > v6) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = a1 + (v10 << 4);
                            v12 = v2 << 2;
                            if (*(float_u *)(*(uint64_u *)(v11 + 16) + v12 + 80) > *(float_u *)(*(uint64_u *)(v11 + 8) + v12 + 80)) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v10 << 3)) = *(uint64_u *)(a1 + (v9 << 3));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v9 == v6) {
                        *(uint64_u *)(a1 + (v6 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v9 = v5;
                    }
                    if (v9 >= v4) {
                        v13 = v2 << 2;
                        v14 = *(float_u *)(v8 + v13 + 80);
                        for (;;) {
                            v15 = (v9 - 1) >> 1;
                            v16 = *(ptr_u *)(a1 + (v15 << 3));
                            if (!(*(float_u *)(v16 + v13 + 80) > v14)) break;
                            *(ptr_u *)(a1 + (v9 << 3)) = v16;
                            if (v15 < v4) {
                                v9 = v15;
                                break;
                            }
                            v9 = v15;
                        }
                    }
                    *(ptr_u *)(a1 + (v9 << 3)) = v8;
                    if (v4 > 1) {
                        v4 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v17 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v18 = (uint64_t)a2 - (uint64_t)a1;
                    v19 = v18 >> 3;
                    v20 = v19 - 1;
                    v21 = v20 >> 1;
                    if (v21 < 1) {
                        v22 = 0;
                    } else {
                        v23 = 0;
                        do {
                            v24 = a1 + (v23 << 4);
                            v25 = v2 << 2;
                            if (*(float_u *)(*(uint64_u *)(v24 + 16) + v25 + 80) > *(float_u *)(*(uint64_u *)(v24 + 8) + v25 + 80)) {
                                v22 = (v23 << 1) + 1;
                            } else {
                                v22 = (v23 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v23 << 3)) = *(uint64_u *)(a1 + (v22 << 3));
                            v23 = v22;
                        } while (v23 < v21);
                    }
                    if (((uint8_t)v18 & 8) == 0 && v22 == v21) {
                        *(uint64_u *)(a1 + (v21 << 3)) = *(uint64_u *)(a1 + (v19 << 3) - 8);
                        v22 = v20;
                    }
                    if (v22 < 1) goto continue_b109;
                    v26 = v2 << 2;
                    v27 = *(float_u *)(v17 + v26 + 80);
                    for (;;) {
                        v28 = v22 - 1;
                        v29 = v28 >> 1;
                        v30 = *(ptr_u *)(a1 + (v29 << 3));
                        if (!(*(float_u *)(v30 + v26 + 80) > v27)) break;
                        *(ptr_u *)(a1 + (v22 << 3)) = v30;
                        if (v28 <= 1) {
                            v22 = 0;
                            break;
                        }
                        v22 = v29;
                    }
                continue_b109:
                    *(ptr_u *)(a1 + (v22 << 3)) = v17;
                    if (v18 <= 8) {
                        return;
                    }
                }
            }
            v31 = a2 - 8;
            v32 = a1 + (v4 << 3);
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 3;
            if (v33 < 41) {
                v34 = *(ptr_u *)v32;
                v35 = *(ptr_u *)a1;
                v36 = v2 << 2;
                v37 = *(float_u *)(v34 + v36 + 80);
                if (!(v37 > *(float_u *)(v35 + v36 + 80))) {
                    v38 = v37;
                } else {
                    *(ptr_u *)a1 = v34;
                    *(ptr_u *)v32 = v35;
                    v34 = *(ptr_u *)v32;
                    v38 = *(float_u *)(v34 + v36 + 80);
                }
                v39 = *(ptr_u *)v31;
                v40 = *(float_u *)(v39 + v36 + 80);
                if (!(v40 > v38)) {
                    v41 = v32;
                } else {
                    *(ptr_u *)v31 = v34;
                    *(ptr_u *)v32 = v39;
                    v42 = *(ptr_u *)a1;
                    if (!(v40 > *(float_u *)(v42 + v36 + 80))) {
                        v41 = v32;
                    } else {
                        *(ptr_u *)v32 = v42;
                        *(ptr_u *)a1 = v39;
                        v41 = v32;
                    }
                }
            } else {
                v43 = v33 + 1;
                v44 = *(ptr_u *)a1;
                v45 = v43 & 0xfffffffffffffff8;
                v46 = a1 + v45;
                v47 = *(ptr_u *)v46;
                v48 = v43 >> 3;
                v49 = v2 << 2;
                v50 = *(float_u *)(v47 + v49 + 80);
                if (v50 > *(float_u *)(v44 + v49 + 80)) {
                    *(ptr_u *)v46 = v44;
                    *(ptr_u *)a1 = v47;
                    v47 = *(ptr_u *)v46;
                    v50 = *(float_u *)(v47 + v49 + 80);
                }
                v51 = v48 << 1;
                v52 = v48 << 4;
                v53 = a1 + v52;
                v54 = *(ptr_u *)v53;
                v55 = *(float_u *)(v54 + v49 + 80);
                if (v55 > v50) {
                    *(ptr_u *)v53 = v47;
                    *(ptr_u *)v46 = v54;
                    v56 = *(ptr_u *)a1;
                    if (v55 > *(float_u *)(v56 + v49 + 80)) {
                        *(ptr_u *)v46 = v56;
                        *(ptr_u *)a1 = v54;
                    }
                }
                v57 = -v48;
                v58 = *(ptr_u *)(v32 - v45);
                v59 = *(ptr_u *)v32;
                v60 = *(float_u *)(v59 + v49 + 80);
                if (v60 > *(float_u *)(v58 + v49 + 80)) {
                    *(ptr_u *)v32 = v58;
                    *(ptr_u *)(v32 + (v57 << 3)) = v59;
                    v59 = *(ptr_u *)v32;
                    v60 = *(float_u *)(v59 + v49 + 80);
                }
                v61 = v32 + v45;
                v62 = *(ptr_u *)v61;
                v63 = *(float_u *)(v62 + v49 + 80);
                if (__builtin_expect(!!(v63 > v60), 1)) {
                    *(ptr_u *)v61 = v59;
                    *(ptr_u *)v32 = v62;
                    v64 = v32 + (v57 << 3);
                    v65 = *(ptr_u *)v64;
                    if (v63 > *(float_u *)(v65 + v49 + 80)) {
                        *(ptr_u *)v32 = v65;
                        *(ptr_u *)v64 = v62;
                    }
                }
                v66 = -v51;
                v67 = *(ptr_u *)(v31 - v52);
                v68 = v31 + (v57 << 3);
                v69 = *(ptr_u *)v68;
                v70 = *(float_u *)(v69 + v49 + 80);
                if (v70 > *(float_u *)(v67 + v49 + 80)) {
                    *(ptr_u *)v68 = v67;
                    *(ptr_u *)(v31 + (v66 << 3)) = v69;
                    v69 = *(ptr_u *)v68;
                    v70 = *(float_u *)(v69 + v49 + 80);
                }
                v71 = *(ptr_u *)v31;
                v72 = *(float_u *)(v71 + v49 + 80);
                if (v72 > v70) {
                    *(ptr_u *)v31 = v69;
                    *(ptr_u *)v68 = v71;
                    v73 = v31 + (v66 << 3);
                    v74 = *(ptr_u *)v73;
                    if (v72 > *(float_u *)(v74 + v49 + 80)) {
                        *(ptr_u *)v68 = v74;
                        *(ptr_u *)v73 = v71;
                    }
                }
                v75 = *(ptr_u *)v32;
                v76 = *(ptr_u *)v46;
                v77 = *(float_u *)(v75 + v49 + 80);
                if (!(v77 > *(float_u *)(v76 + v49 + 80))) {
                    v78 = v77;
                } else {
                    *(ptr_u *)v32 = v76;
                    *(ptr_u *)v46 = v75;
                    v75 = *(ptr_u *)v32;
                    v78 = *(float_u *)(v75 + v49 + 80);
                }
                v79 = *(ptr_u *)v68;
                v80 = *(float_u *)(v79 + v49 + 80);
                if (!(v80 > v78)) {
                    v41 = v32;
                } else {
                    *(ptr_u *)v68 = v75;
                    *(ptr_u *)v32 = v79;
                    v81 = *(ptr_u *)v46;
                    if (!(v80 > *(float_u *)(v81 + v49 + 80))) {
                        v41 = v32;
                    } else {
                        *(ptr_u *)v32 = v81;
                        *(ptr_u *)v46 = v79;
                        v41 = v32;
                    }
                }
            }
            while ((uint64_t)v41 > (uint64_t)a1) {
                v82 = v41 - 8;
                v83 = v2 << 2;
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v82 + v83 + 80), *(float_u *)(*(uint64_u *)v41 + v83 + 80))) break;
                v41 = v82;
            }
            v84 = v32 + 8;
            while ((uint64_t)v84 < (uint64_t)a2) {
                v85 = v2 << 2;
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v84 + v85 + 80), *(float_u *)(*(uint64_u *)v41 + v85 + 80))) break;
                v84 = v84 + 8;
            }
            v86 = v84;
            v87 = v41;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v84 < (uint64_t)a2), 1)) {
                    v88 = *(ptr_u *)v84;
                    v89 = v2 << 2;
                    v90 = *(float_u *)(*(uint64_u *)v41 + v89 + 80);
                    v91 = *(float_u *)(v88 + v89 + 80);
                    if (!(v90 > v91)) {
                        if (v91 > v90) goto L_b42;
                        if (v84 != v86) {
                            v92 = *(uint64_u *)v86;
                            *(ptr_u *)v86 = v88;
                            *(uint64_u *)v84 = v92;
                        }
                        v86 = v86 + 8;
                    }
                    v84 = v84 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v87 <= (uint64_t)a1) {
                    v93 = v87;
                } else {
                    do {
                        v93 = v87 - 8;
                        v94 = *(ptr_u *)v93;
                        v95 = v2 << 2;
                        v96 = *(float_u *)(*(uint64_u *)v41 + v95 + 80);
                        v97 = *(float_u *)(v94 + v95 + 80);
                        if (!(v97 > v96)) {
                            if (v96 > v97) {
                                v93 = v87;
                                goto L_b52;
                            }
                            v98 = v41 - 8;
                            if (v87 == v41) {
                                v41 = v98;
                            } else {
                                *(ptr_u *)v98 = v94;
                                v99 = *(uint64_u *)v98;
                                *(uint64_u *)v93 = v99;
                                v41 = v98;
                            }
                        }
                        v87 = v93;
                    } while ((uint64_t)v87 > (uint64_t)a1);
                }
            L_b52:
                if (v84 == a2 && v93 == a1) break;
                if (v93 == a1) {
                    v100 = *(uint64_u *)v41;
                    if (v86 != v84) {
                        *(uint64_u *)v41 = *(uint64_u *)v86;
                        *(uint64_u *)v86 = v100;
                        v100 = *(uint64_u *)v41;
                    }
                    *(uint64_u *)v41 = *(uint64_u *)v84;
                    *(uint64_u *)v84 = v100;
                    v84 = v84 + 8;
                    v41 = v41 + 8;
                    v86 = v86 + 8;
                    v87 = v93;
                } else {
                    v87 = v93 - 8;
                    if (v84 == a2) {
                        v101 = v41 - 8;
                        v102 = *(uint64_u *)v101;
                        if (v93 != v41) {
                            v103 = *(uint64_u *)v87;
                            *(uint64_u *)v87 = v102;
                            *(uint64_u *)v101 = v103;
                            v102 = v103;
                        }
                        v86 = v86 - 8;
                        *(uint64_u *)v101 = *(uint64_u *)v86;
                        *(uint64_u *)v86 = v102;
                        v41 = v101;
                    } else {
                        v104 = *(uint64_u *)v84;
                        *(uint64_u *)v84 = *(uint64_u *)v87;
                        *(uint64_u *)v87 = v104;
                        v84 = v84 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v41 - (uint64_t)a1) >= (int64_t)((uint64_t)v3 - (uint64_t)v86))) {
                sub_14104e080(a1, v41, a3, v2);
                v3 = a2;
                a1 = v86;
            } else {
                sub_14104e080(v86, a2, a3, v2);
                v3 = v41;
                a2 = v41;
                v86 = a1;
            }
            v1 = (uint64_t)v3 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v86;
    }
    if (a1 == a2) {
        return;
    }
    v105 = a1 + 8;
    if (v105 == a2) {
        return;
    }
    v106 = a1;
    do {
        v107 = *(ptr_u *)(v106 + 8);
        v108 = (uint64_t)a4 << 2;
        v109 = *(float_u *)(v107 + v108 + 80);
        if (!(!(v109 > *(float_u *)(*(uint64_u *)a1 + v108 + 80)))) {
            sub_140301860(a1, v105, v106 + 16);
            v111 = a1;
        } else {
            v110 = *(ptr_u *)(v105 - 8);
            v111 = v105;
            while (v109 > *(float_u *)(v110 + v108 + 80)) {
                *(ptr_u *)v111 = v110;
                v110 = *(ptr_u *)(v111 - 16);
                v111 = v111 - 8;
            }
        }
        *(ptr_u *)v111 = v107;
        v112 = v105 + 8;
        v106 = v105;
        v105 = v112;
    } while (v105 != a2);
    return;
}

void sub_14104e6c0(struct s_14104e6c0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[100];

    sub_14104de60(a1, &local_a8, 0);
    *(uint128_t *)((void *)a1 + 0x7990) = local_a8;
    if (__builtin_expect(!!((a1->f0x7a30_8 & 1) == 0), 1)) {
        local_98 = local_a8;
        if (__builtin_expect(!!(sub_140f3a890(&local_98) == 0), 1)) {
            sub_14014cfe0(local_88);
            *(uint128_t *)local_88 = local_a8;
            *(uint32_u *)&local_88[16] = 0x41f00000;
            *(uint32_u *)&local_88[52] = 2047;
            sub_1403fc0d0(local_88, 0);
            v1 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_88, 0);
            a1->f0x7a53_8 = v1;
            if (v1 != 0) {
                v2 = *(uint32_u *)&local_88[96];
            } else {
                v2 = 0x7f7fffff;
            }
            a1->f0x7a58_32 = v2;
            return;
        }
    }
    a1->f0x7a58_32 = 0x7f7fffff;
    a1->f0x7a53_8 = 0;
    return;
}
