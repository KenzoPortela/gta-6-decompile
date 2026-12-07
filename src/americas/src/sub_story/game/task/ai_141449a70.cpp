#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141449a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005b6d0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14204eea0.h"
#include "americas/src/sub_story/game/audio/audio_1420cd570.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"
#include "americas/src/sub_story/game/script/script_1453c6aa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1465007f0::vf2(struct s_1400016d0_33 *a2)
{
    struct class_1465007f0 *self = this;
    struct s_141449a70_33 *v1;
    struct s_141449a70_34 *v2;
    uint16_t v3;
    struct s_141449a70_39 *v4;
    struct s_141449a70_40 *v5;
    uint32_t v6, v96, v113, v118, v119, v130, v131, v136, v223, v246, v247, v248, v263;
    void *v7, *v14, *v16, *v20, *v105, *v117, *v147, *v197;
    uint64_t v8, v9, v62, v189, v199, v222, v224;
    uint8_t v10, v11, v22, v57, v225;
    uint128_t v12, v13, v15, v17, v18, v19, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v58, v59, v60, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v106, v107, v108, v110, v111, v112,
        v114, v115, v116, v121, v122, v123, v124, v125, v126, v127, v128, v129, v137, v138, v139, v144,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v192, v193, v194, v195, v202, v203, v204, v205, v206,
        v207, v208, v211, v212, v213, v214, v215, v216, v217, v218, v220, v221, v227, v229, v230, v231,
        v232, v233, v234, v235, v237, v238, v239, v240, v241, v242, v243, v244, v245, v249, v250, v251,
        v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262;
    float v109, v120, v132, v133, v134, v135, v140, v141, v142, v143, v145, v146, v209, v210, v219, v226,
        v228, v236;
    struct s_141449a70_35 *v187;
    int32_t v188, v196;
    v256_t v190, v191, v200, v201;
    int16_t v198;
    uint8_t local_2b0[40];
    uint8_t local_288[256];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_141449a70_33 *)a2->f0x38_64;
    v2 = (struct s_141449a70_34 *)sub_144e258f0(a2);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = self->f0x40_16;
        if (v3 != 0xffff) {
            v4 = (struct s_141449a70_39 *)v2->f0x170_64;
            if (v4 != NULL) {
                v5 = (struct s_141449a70_40 *)v4->f0x450_64;
            continue_b31:
                while (v5 != NULL) {
                    v6 = v5->f0x154_32;
                    if (v6 == 0) {
                        v5 = (struct s_141449a70_40 *)v5->f0x438_64;
                    } else {
                        v7 = (void *)v5->f0x158_64;
                        v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
                        v9 = 0;
                        while (*(uint16_u *)(((char *)(v7)) + v9 + 8) != v3) {
                            v9 = v9 + 24;
                            if (v8 == v9) {
                                v5 = (struct s_141449a70_40 *)v5->f0x438_64;
                                goto continue_b31;
                            }
                        }
                        v1 = (struct s_141449a70_33 *)v5->f0x100_64;
                        v5 = (struct s_141449a70_40 *)v5->f0x438_64;
                    }
                }
            }
        }
    }
    v10 = *(uint8_t *)&g_14abbe2e0;
    v11 = 1;
    *(uint128_t *)&local_288[48] = 0;
    if (v10 != 0) {
        v12 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v12 = 0;
    } else if (*(uint8_t *)&g_14abbe2e1 != 0) {
        v12 = 0;
    } else {
        *(uint128_t *)&local_288[48] = *(uint32_u *)&g_14abbef4c;
        v12 = *(uint32_u *)&g_14abbef54;
        v11 = 0;
    }
    v13 = *(uint128_t *)&a2->f0x40_32;
    v14 = ((char *)((void *)a2)) + 80;
    v15 = *(uint128_t *)v14;
    v16 = ((char *)((void *)a2)) + 96;
    v17 = *(uint128_t *)v16;
    *(uint128_t *)&local_2b0[24] = v12;
    v18 = a2->f0x68_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = ((char *)((void *)a2)) + 112;
    v21 = *(uint128_t *)v20;
    v22 = self->f0x74_8;
    v23 = v_shuffle32x4(v17, v_shuffle32x4(v13, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    v24 = v_shuffle32x4(v_shuffle32x4(v13, v15, 4, 5, 2, 3), v17, 0, 5, 2, 3);
    v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 4);
    v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 6), v_shuffle32x4(v23, v23, 1, 2, 4, 5));
    v27 = v_fadd32x4(v26, v_shuffle32x4(v23, v23, 0, 1, 6, 4));
    v28 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v23, v26), v27, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = rsqrtps(v28);
    v30 = v_shuffle32x4(v_shuffle32x4(v15, v17, 4, 5, 2, 3), v13, 2, 0, 5, 4);
    v31 = v_fadd32x4(v30, v25);
    v32 = v_fsub32x4(v30, v25);
    v33 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
    v34 = v_shuffle32x4(v31, v32, 4, 1, 2, 3);
    v35 = v_shuffle32x4(v31, v32, 0, 5, 2, 3);
    v36 = (uint32_t)v33;
    v37 = a2->f0x40_32;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = a2->f0x54_32;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = (uint32_t)v_fcmp_olt32x4(0, v27);
    v42 = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_shuffle32x4(v32, v28, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v38, v19) & v_fcmp_olt32x4(v40, v19), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v31, v32, 1, 0, 6, 6), v28, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v40), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v35, v35, 1, 2), v28, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 2, 5, 4), v28, 4, 1, 2, 3)))));
    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_288[64] = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v21);
    v44 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v17);
    if (v22 != 0) {
        v49 = v48;
        v50 = 0;
        v51 = 0;
    } else if (v1 == NULL) {
        v49 = v48;
        v50 = 0;
        v51 = 0;
    } else {
        v52 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v53 = *(uint128_t *)(((char *)((void *)v1)) + 128);
        v13 = *(uint128_t *)&v1->f0x50_32;
        v54 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v55 = v1->f0x64_32;
        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        v57 = v1->f0x156_8;
        v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v59 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v58, v58, 1, 3), v53);
        v60 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v61 = v_fround_rtz32x4(v_fmul32x4(v59, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v60, v60)));
        v62 = v_truncsats32to16x4(v_ftosi_rtz32x4(v61));
        v21 = v_shuffle32x4(v_shuffle32x4(v59, v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), ((uint128_t)v62 << 64) | v62, 0, 1, 2, 4);
        v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_288[64] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v63, v63, 1, 3), v21);
        v64 = v_shuffle32x4(v54, v_shuffle32x4(v13, v52, 0, 5, 2, 3), 4, 5, 2, 3);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 2, 0, 1, 2), v_shuffle32x4(v64, v64, 1, 2, 0, 1));
        v66 = v_fadd32x4(v65, v_shuffle32x4(v64, v64, 0, 1, 2, 0));
        v67 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v64, v65), v66, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v68 = (uint32_t)v_fcmp_olt32x4(0, v66);
        v69 = v_shuffle32x4(v_shuffle32x4(v13, v52, 4, 5, 2, 3), v54, 0, 5, 2, 3);
        v70 = v_shuffle32x4(v69, v69, 1, 2, 0, 0);
        v71 = rsqrtps(v67);
        v72 = v_shuffle32x4(v_shuffle32x4(v52, v54, 4, 5, 2, 3), v13, 2, 0, 5, 4);
        v73 = v_fadd32x4(v70, v72);
        v74 = v_fsub32x4(v72, v70);
        v75 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71));
        v76 = v_shuffle32x4(v73, v74, 4, 1, 2, 3);
        v77 = v_shuffle32x4(v73, v74, 0, 5, 2, 3);
        v78 = (uint32_t)v75;
        v79 = v1->f0x50_32;
        v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
        v81 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = rsqrtps(v83);
        v85 = v1->f0x78_32;
        v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
        v17 = v_shuffle32x4(v54, 0, 0, 1, 2, 7);
        v87 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v17);
        v42 = v_select32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v75, v75, 3, 3, 7, 7), v_shuffle32x4(v74, v67, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v80, v86) & v_fcmp_olt32x4(v56, v86), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v73, v74, 1, 0, 6, 6), v67, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v80, v56), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v77, v77, 1, 2), v67, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v76, v76, 0, 2, 5, 4), v67, 4, 1, 2, 3)))));
        v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v91 = rsqrtps(v90);
        v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v87);
        v92 = v_shuffle32x4(v_fmul32x4(v87, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v49 = v_fmul32x4(v48, v_fcmp_une32x4(v94, 0) & ((v94 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)));
        if (__builtin_expect(!!(v57 == 1), 0)) {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v95);
            v96 = (uint32_t)(uint16_t)v95 | 0x10000;
            sub_14026db50(local_288, ((struct s_14002cd70_0 *)(v1)), v96);
            v51 = *(uint128_t *)local_288;
            sub_14026e160(local_288, ((struct s_14002cd70_0 *)(v1)), v96);
            v50 = *(uint128_t *)local_288;
        } else {
            v97 = *(uint128_t *)(((char *)((void *)self)) + 224);
            *(uint128_t *)&local_288[240] = v_sub16x8(v21, v97);
            v98 = v_shuffle32x4(v_fsub32x4(v21, v97), *(uint128_u *)&local_288[240], 0, 1, 2, 7);
            v99 = *(uint128_t *)(((char *)((void *)self)) + 240);
            local_f8 = v42;
            v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v98, v98, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v101 = *(uint32_u *)&local_2b0[24];
            v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
            local_e8 = v99;
            local_138 = v102;
            sub_1453c6aa0(local_288, &local_f8, &local_e8, &local_138);
            v50 = *(uint128_t *)local_288;
            v51 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v100, v100, 1, 3), 0x4200000042000000, v98), v102);
        }
        v15 = v_shuffle32x4(v52, 0, 0, 1, 2, 7);
    }
    v103 = *(uint128_t *)(((char *)((void *)self)) + 80);
    v104 = *(uint128_t *)(((char *)((void *)self)) + 96);
    *(uint128_t *)&local_288[128] = v15;
    *(uint128_t *)&local_288[144] = v13;
    *(uint128_t *)&local_288[192] = v48;
    *(uint128_t *)&local_288[208] = v42;
    *(uint128_t *)&local_288[224] = v21;
    v105 = ((char *)((void *)self)) + 272;
    v106 = *(uint128_t *)v105;
    *(uint128_t *)&local_288[112] = v103;
    *(uint128_t *)&local_288[96] = v104;
    *(uint128_t *)&local_288[80] = v49;
    *(uint128_t *)&local_288[160] = v50;
    v107 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v104, v103));
    v108 = v_shuffle32x4(v107, v107, 2, 2, 6, 6);
    v109 = f32_min_x86(as_f32((uint32_t)v107), as_f32((uint32_t)v_shuffle32x4(v107, v107, 1, 1, 3, 3)));
    self->f0x70_f32 = v109;
    v110 = v_shuffle32x4(v_fmul32x4(v49, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
    v113 = *(uint128_t *)&local_2b0[24];
    *(uint128_t *)&local_288[176] = v51;
    v114 = v113;
    v115 = (uint128_t)as_u32(as_f32(v113) * *(float_u *)&g_148f235b8);
    v116 = v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fsub32x4(v106, v50));
    v117 = ((char *)((void *)self)) + 256;
    v118 = *(uint32_u *)&g_148f235c0;
    v119 = *(uint32_u *)&g_148f235bc;
    local_108 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v117, v51), v_shuffle32x4(v114, v114, 0, 0, 0, 0));
    sub_14144ad60(&local_108, v119, v118);
    v120 = as_f32((uint32_t)v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v109), (uint128_t)as_u32(v109), 0, 0, 0, 0), v_fsub32x4(v112, v108), v108));
    v121 = *(uint32_u *)&g_148f235b4;
    v122 = *(uint32_u *)&g_148f235b0;
    v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
    v124 = *(uint128_t *)&local_288[48];
    v125 = (uint128_t)as_u32(v120 * *(float_u *)&g_148f235ac);
    v126 = v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), *(uint128_u *)&self->f0xd0_32);
    v127 = v_shuffle32x4(v126, v126, 2, 0, 5, 7);
    v128 = v_shuffle32x4(v126, v126, 1, 2, 4, 7);
    v129 = v_fmul32x4(v123, v_fmuladd32x4(v_fadd32x4(local_108, u128(0xc11ccccd, 0x0)), v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v128), v_shuffle32x4(v116, v116, 2, 0, 5, 7), v_fmul32x4(v127, v_shuffle32x4(v116, v116, 1, 2, 4, 7)))));
    local_118 = v_fmuladd32x4(v_fneg32x4(v127), v_shuffle32x4(v129, v129, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v129, v129, 2, 0, 5, 7), v128));
    sub_14144ad10(((struct s_14001b8c0_0 *)(((char *)((void *)self)) + 136)), v124);
    sub_14144ad10(((struct s_14001b8c0_0 *)(((char *)((void *)self)) + 148)), v124);
    sub_14144ad10(((struct s_14001b8c0_0 *)(((char *)((void *)self)) + 160)), v124);
    sub_14144ad10(((struct s_14001b8c0_0 *)(((char *)((void *)self)) + 172)), v124);
    v130 = self->f0x94_32;
    v131 = self->f0xa0_32;
    v132 = as_f32((uint32_t)v124) * *(float_u *)&g_148f235d4;
    v133 = self->f0x7c_f32;
    v134 = self->f0x124_f32;
    v135 = *(float_u *)&g_148f235a0;
    *(uint32_u *)&local_2b0[24] = self->f0x88_32;
    *(uint32_u *)&local_2b0[20] = v130;
    *(uint32_u *)&local_2b0[16] = v131;
    v136 = self->f0x12c_32;
    *(uint32_u *)&local_2b0[12] = self->f0xac_32;
    *(uint32_u *)&local_2b0[8] = v136;
    sub_14144ad60(&local_118, *(uint32_u *)&g_148f235c4, *(uint32_u *)&g_148f235c8);
    v137 = local_118;
    v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
    v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
    v140 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7)));
    v141 = as_f32(rsqrtss(as_u32(v140)));
    v142 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v140) & as_u32(f32_fma(f32_fma(v141 * v141 * v140, -0.5f, 0.5f), v141, v141) * v140));
    if (v142 > 0.001f) {
        v143 = (v142 + -0.001f) / (-0.001f + *(float_u *)&g_148f235a8);
        *(float_u *)&local_2b0[4] = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v143 < 0.0f) & as_u32(f32_min_x86(1.0f, v143))), *(float_u *)&g_148f235a4 - v135, v135);
    } else {
        *(float_u *)&local_2b0[4] = f32_fma(v132, v135 - v134, v134);
    }
    v144 = *(uint128_t *)&local_288[192];
    if (__builtin_expect(!!(self->f0x74_8 == 0), 0)) {
        v145 = *(float_u *)&g_148f235cc;
        v146 = as_f32((uint32_t)*(uint128_t *)&local_288[48]);
        v147 = ((char *)((void *)self)) + 192;
        v148 = (uint128_t)as_u32(f32_max_x86(f32_fma(v146, f32_fma(v145 - *(float_u *)&g_148f235d0, v133, -v145), 1.0f), 0.0f));
        v149 = v_fmul32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_fmuladd32x4(v137, v_shuffle32x4((uint128_t)as_u32(v146), (uint128_t)as_u32(v146), 0, 0, 0, 0), *(uint128_u *)v147));
        *(uint128_t *)v147 = v149;
        if ((v11 | ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v149, 0)) & 7) == 0)) == 0) {
            v150 = (uint128_t)as_u32(as_f32((uint32_t)v123) * (v120 * v120));
            v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
            v152 = rcpps(v151);
            *(v256_u *)local_288 = v256(0, 0, 0, 0);
            *(v256_u *)&local_288[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_288 = 0x3f800000;
            *(uint32_u *)&local_288[20] = 0x3f800000;
            *(uint32_u *)&local_288[40] = 0x3f800000;
            v153 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v152, v151, u128(0xbf800000bf800000, 0xbf800000bf800000))), v152, v152), v149);
            v154 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
            v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
            v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
            v157 = rsqrtps(v156);
            v158 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v157, v157), v156), u128(0x3f0000003f000000, 0x3f0000003f000000)), v157, v157);
            local_128 = v_fmul32x4(v158, v153);
            sub_145058cd0(((struct s_140822e30_0 *)(local_288)), ((struct s_14001b8c0_0 *)(&local_128)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v156)), 0, 32) & insert128(v158, as_u32(as_f32((uint32_t)v158) * as_f32((uint32_t)v156)), 0, 32));
            v159 = self->f0xd0_32;
            v160 = self->f0xd4_32;
            v161 = self->f0xd8_32;
            v162 = v_fmuladd32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), *(uint128_u *)&local_288[32], v_fmuladd32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), *(uint128_u *)&local_288[16], v_fmul32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), *(uint128_u *)local_288)));
            v163 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
            v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
            v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
            v166 = rsqrtps(v165);
            *(uint128_t *)&self->f0xd0_32 = v_fcmp_olt32x4(0, v165) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v166, v166), v165), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166), v162);
        }
    }
    v167 = *(uint128_t *)&local_288[144];
    v168 = *(uint128_t *)&local_288[128];
    v169 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_288[96], *(uint128_u *)&local_288[112]), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v170 = (uint32_t)v169;
    v171 = v_fmuladd32x4(v17, v_shuffle32x4(v169, v169, 2, 2, 6, 6), v_fmuladd32x4(v168, v_shuffle32x4(v169, v169, 1, 1, 5, 5), v_fmuladd32x4(v167, v_shuffle32x4(v170, v170, 0, 0, 0, 0), *(uint128_u *)&local_288[64])));
    v172 = v168 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v173 = (uint32_t)v107;
    v174 = v_fmuladd32x4(v108, v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v172, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v167 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v175 = v_fsub32x4(v171, v174);
    v176 = v_fadd32x4(v171, v174);
    v177 = v_fmul32x4(v_fadd32x4(v176, v175), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v178 = v_fmul32x4(v_fsub32x4(v176, v175), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v179 = v_shuffle32x4(v175, v175, 2, 2, 6, 6);
    v180 = v_shuffle32x4(v178, v178, 2, 2, 6, 6);
    v181 = v_fmul32x4(v180, *(uint128_u *)&local_288[80]);
    v182 = v_fsub32x4(v177, v_fadd32x4(v181, v175));
    v183 = v_shuffle32x4(v176, v176, 2, 2, 6, 6);
    v184 = v_fmuladd32x4(v112, v_shuffle32x4(v182, v182, 2, 2, 6, 6), v179);
    v185 = v_fadd32x4(v181, v_fsub32x4(v177, v176));
    v186 = v_fmuladd32x4(v112, v_shuffle32x4(v185, v185, 2, 2, 6, 6), v183);
    if (__builtin_expect(!!(self->f0x84_8 == 1), 0)) {
        v187 = (struct s_141449a70_35 *)VCALL(a2, 21)(a2, v179, v183, v172);
        if (v187 != NULL) {
            *(uint32_u *)local_2b0 = 0xffffffff;
            if ((uint8_t)sub_1400746e0(v187, 0xd6bd3002, local_2b0) != 0) {
                v188 = *(uint32_u *)local_2b0;
                if (v188 == -1) {
                    v189 = v187->f0x0_64 + (uint64_t)v187->f0x1d8_32 * 48;
                    v190 = *(v256_u *)v189;
                    v191 = *(v256_u *)(v189 + 16);
                    v192 = trunc128_256(v191);
                    v193 = extract128_256(v191, 128);
                    v194 = trunc128_256(v190);
                    v195 = extract128_256(v190, 128);
                } else {
                    v196 = v187->f0x1d8_32;
                    v197 = (void *)v187->f0x0_64;
                    v198 = *(uint16_u *)(((char *)(v197)) + (int64_t)v196 * 96 + ((int64_t)v188 << 1) + 48);
                    if (v198 == -1) {
                        sub_144da5ae0(v187, local_288, (uint32_t)v188);
                        goto L_b45;
                    }
                    v199 = (int64_t)v198 * 48 + ((uint64_t)v197 + (uint64_t)(uint32_t)v196 * 48);
                    v200 = *(v256_u *)(v199 + 48);
                    v201 = *(v256_u *)(v199 + 64);
                    v192 = trunc128_256(v201);
                    v193 = extract128_256(v201, 128);
                    v194 = trunc128_256(v200);
                    v195 = extract128_256(v200, 128);
                }
                *(v256_u *)&local_288[16] = concat256_128(v193, v192);
                *(v256_u *)local_288 = concat256_128(v195, v194);
            L_b45:
                v202 = *(uint32_u *)&local_288[16];
                v203 = *(uint128_t *)v20;
                v204 = *(uint32_u *)&local_288[20];
                v205 = *(uint32_u *)&local_288[24];
                v206 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v203, v203, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v207 = v_fmuladd32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), *(uint128_u *)v16, v_fmuladd32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), *(uint128_u *)v14, v_fmuladd32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), *(uint128_u *)&a2->f0x40_32, v_fmuladd32x4(v_shuffle64x2(v206, v206, 1, 3), 0x4200000042000000, v203))));
                v208 = v_shuffle64x2(v207, v207, 1, 2);
                v209 = (as_f32((uint32_t)v208) - as_f32((uint32_t)v184)) / (as_f32((uint32_t)v186) - as_f32((uint32_t)v184));
                sub_14144aed0(self, ~insert128(v208, (uint32_t)-(int32_t)(v209 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v209)), 0, 32), *(uint32_u *)&g_148f235fc);
                *(uint32_u *)&local_2b0[24] = self->f0x88_32;
            }
        }
    }
    v210 = *(float_u *)&local_2b0[24] * self->f0x78_f32;
    v211 = v_shuffle32x4((uint128_t)as_u32(v210), (uint128_t)as_u32(v210), 0, 0, 0, 0);
    v212 = v_shuffle32x4(v_shuffle32x4(v177, v_fmuladd32x4(v211, v_fsub32x4(v186, v184), v184), 0, 4, 1, 5), v_shuffle32x4(v177, v177, 1, 1, 3, 3), 0, 4, 1, 5);
    *(uint128_t *)local_288 = v212;
    local_158 = v181;
    local_148 = v177;
    v213 = v_shuffle32x4(v_fmul32x4(v212, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
    local_168 = v_shuffle32x4(u128(0x3f800000, 0x0), v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7)), 0, 1, 2, 7);
    if ((uint8_t)sub_1450e7a40(&local_148, &local_158, ((struct s_140004550_0 *)(&local_168)), local_2b0, 0) != 0) {
        v215 = *(uint32_u *)local_2b0;
        v216 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
        v217 = v216 ^ u128(0x8000000080000000, 0x8000000080000000);
        v218 = v_fmuladd32x4(v216, v181, v177);
        v219 = f32_max_x86(as_f32((uint32_t)v217), as_f32((uint32_t)v216)) + -1.0f;
        v220 = (uint32_t)(~insert128(v217, (uint32_t)-(int32_t)(v219 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v219)), 0, 32));
        v212 = v_fmuladd32x4(v_fsub32x4(v212, v218), v_shuffle32x4(v220, v220, 0, 0, 0, 0), v218);
        *(uint128_t *)local_288 = v212;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v221 = *(uint128_t *)&local_288[224];
    v222 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v223 = *(uint32_u *)v222;
    if (((uint8_t)v223 & 6) != 0) {
        v224 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v225 = *(uint32_u *)v222;
        } else {
            v225 = v223;
        }
        if ((v225 & 0x20) == 0) {
            v224 = 88;
        } else {
            v224 = 92;
        }
    }
    v226 = f32_min_x86(as_f32((uint32_t)v178), as_f32((uint32_t)v_shuffle32x4(v178, v178, 1, 1, 3, 3)));
    v227 = *(uint128_u *)&self->f0xd0_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v228 = v226 + v226;
    v229 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v224) * 1840);
    v230 = v_fsub32x4(v212, v229);
    v231 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
    v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
    v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
    v234 = rsqrtps(v233);
    v235 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v234, v234), v233), u128(0x3f0000003f000000, 0x3f0000003f000000)), v234, v234), v230);
    v236 = as_f32((uint32_t)v_shuffle64x2(v235, v235, 1, 2));
    if (__builtin_expect(!!(0.999f > f32_max_x86(as_f32(as_u32(v236) ^ 0x80000000), v236)), 0)) {
        v237 = u128(0x3f800000, 0x0);
    } else {
        v237 = 0x3f800000;
    }
    v238 = *(uint128_t *)&local_288[80];
    self->f0x170_f32 = v210;
    v239 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v230, v230, 2, 0, 5, 7)), v_shuffle32x4(v237, v237, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v237, v237, 2, 0, 5, 7), v_shuffle32x4(v230, v230, 1, 2, 4, 7)));
    v240 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v239, v239, 2, 0, 5, 7)), v_shuffle32x4(v238, v238, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v238, v238, 2, 0, 5, 7), v_shuffle32x4(v239, v239, 1, 2, 4, 7)));
    v241 = v_shuffle32x4(v_fmul32x4(v240, v240), 0, 0, 1, 2, 7);
    v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
    v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
    v244 = rsqrtps(v243);
    self->f0x1d4_32 = *(uint32_u *)&local_2b0[8];
    *(uint128_u *)(((char *)((void *)self)) + 372) = v_shuffle32x4(v230, v227, 0, 1, 2, 4);
    self->f0x184_64 = v_shuffle32x4(v227, v227, 1, 2, 6, 7);
    v245 = v_fmul32x4(v240, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v244, v244), v243), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v244, v244));
    v246 = *(uint32_u *)&local_2b0[4];
    self->f0x18c_32 = v246;
    *(uint128_t *)(((char *)((void *)self)) + 400) = v_shuffle32x4(v238, v245, 0, 1, 2, 4);
    self->f0x1a0_64 = v_shuffle32x4(v245, v245, 1, 2, 6, 7);
    self->f0x1a8_32 = (uint32_t)(v_fsub32x4(v212, v175) >> 64);
    self->f0x1ac_f32 = v228;
    v247 = *(uint32_u *)&local_2b0[16];
    self->f0x1b0_32 = *(uint32_u *)&local_2b0[20];
    v248 = *(uint32_u *)&local_2b0[12];
    self->f0x1b4_32 = v247;
    self->f0x1b8_32 = v248;
    *(uint128_u *)(((char *)((void *)self)) + 444) = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v_fmul32x4(v180, v144), v_fmuladd32x4(v211, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000)), v177), v229), v144, 0, 1, 2, 4);
    self->f0x1cc_64 = v_shuffle32x4(v144, v144, 1, 2, 6, 7);
    local_178 = *(uint128_t *)v20;
    self->f0x218_32 = (uint32_t)sub_14144ae20(&local_178);
    v249 = *(uint128_t *)v16;
    v250 = *(uint128_t *)v20;
    v251 = *(uint128_t *)&a2->f0x40_32;
    v252 = *(uint128_t *)v14;
    v253 = v_shuffle32x4(v252, 0, 0, 4, 1, 5);
    v254 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v250, v250, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v255 = v_fmuladd32x4(v_shuffle64x2(v254, v254, 1, 3), 0x4200000042000000, v250);
    v256 = v_shuffle32x4(v251, v249, 0, 4, 1, 5);
    v257 = (uint32_t)v255;
    v258 = a2->f0x48_32;
    v259 = v_shuffle32x4(v_shuffle32x4(v258, v258, 0, 0, 0, 0), (uint128_t)a2->f0x58_32, 0, 4, -1, -1);
    self->f0x1d8_32 = v251;
    self->f0x1dc_32 = v252;
    self->f0x1e0_32 = v249;
    v260 = *(uint128_t *)&local_288[208];
    self->f0x1e4_32 = 0;
    self->f0x1e8_64 = v_shuffle32x4(v252, v251, 5, 1, -1, -1);
    v261 = *(uint128_t *)&local_288[176];
    self->f0x1f0_32 = (uint32_t)(v249 >> 32);
    self->f0x1f4_32 = 0;
    v262 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v251, v249, 2, 6, 3, 7), v_shuffle32x4(v252, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v255, v255, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v256, v253, 2, 6, 3, 7), v_shuffle32x4(v255, v255, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v257, v257, 0, 0, 0, 0), v_shuffle32x4(v256, v253, 0, 4, 1, 5)))));
    self->f0x1f8_64 = v259;
    self->f0x200_32 = (uint32_t)(v249 >> 64);
    self->f0x204_32 = 0;
    self->f0x208_64 = v262;
    self->f0x210_32 = (uint32_t)(v262 >> 64);
    self->f0x214_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 224) = v221;
    *(uint128_t *)(((char *)((void *)self)) + 240) = v260;
    *(uint128_t *)v117 = v261;
    v263 = *(uint32_u *)&local_2b0[24];
    *(uint128_t *)v105 = *(uint128_t *)&local_288[160];
    self->f0x120_32 = v263;
    self->f0x124_32 = v246;
    if (__builtin_expect(!!(self->f0x228_8 == 1), 0)) {
        sub_14144b660(self);
        self->f0x228_8 = 0;
    }
    local_188 = v227;
    sub_14144aef0(self, ((struct s_140051d40_34 *)(a2)), local_288, &local_188);
    return sub_1450b6bd0(((struct class_1465006b0 *)(self)));
}

void sub_14144ad10(struct s_14144ad10_0 *a1, float a2)
{
    float v1, v2, v4, v5;
    bool v3, v6;

    v1 = a1->f0x8_f32;
    v2 = a1->f0x4_f32;
    v3 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v1, 0.0f) && !v3), 1)) {
        a1->f0x0_f32 = v2;
        return;
    }
    v4 = a1->f0x0_f32;
    if (__builtin_expect(!!(!(v2 > v4)), 0)) {
        if (!(v4 > v2)) {
            return;
        }
        v5 = f32_fma(-v1, a2, v4);
        v6 = !(v2 > v5);
    } else {
        v5 = f32_fma(v1, a2, v4);
        v6 = !(v5 > v2);
    }
    a1->f0x0_f32 = v5;
    if (__builtin_expect(!!(v6), 1)) {
        return;
    }
    a1->f0x0_f32 = v2;
    return;
}

void sub_14144ad60(void *a1, float a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v11;
    float v7, v8, v9, v10;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5);
    v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)) & as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)v4)));
    if (__builtin_expect(!!(v7 > a2), 0)) {
        v8 = v7 - a2;
        v9 = v8 / a3;
        v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9)));
        v11 = (uint128_t)as_u32(f32_fma(-v8, f32_fma(v10, v10, -1.0f), a2));
        *(uint128_t *)a1 = v_fmul32x4(v_fmul32x4(v6, v1), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
    }
    return;
}

uint64_t sub_14144ae20(void *a1)
{
    uint128_t v1, v2, v3;
    uint8_t v4;
    float v5, v9;
    int32_t v6, v7, v8;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a1;
    sub_144dc3790(&local_28, &local_18);
    v1 = (uint128_t)as_u32(1.0f / *(float_u *)&g_148f235d8);
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), local_18);
    v3 = v_fcmp_olt32x4(v2, 0);
    v4 = movemask64x2(v_shuffle32x4(v3, v3, 0, 0, 5, 5));
    if ((v4 & 1) != 0) {
        v5 = -0.5f;
    } else {
        v5 = 0.5f;
    }
    v6 = f32_to_i32_trunc(v5 + as_f32((uint32_t)v2));
    v7 = -v6;
    v8 = v7 < 0 ? v6 : v7;
    if (__builtin_expect(!!((v4 & 2) != 0), 1)) {
        v9 = -0.5f;
    } else {
        v9 = 0.5f;
    }
    return shl32(1, (uint8_t)(((uint32_t)v8 & 3) + ((uint64_t)(f32_to_i32_trunc(v9 + as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))) & 1) << 2)));
}

void sub_14144aed0(void *a1, uint128_t a2, uint128_t a3)
{
    sub_14144aee0(((struct s_1400f9050_37 *)(((char *)(a1)) + 136)), a2, a3); return;
}

void sub_14144aee0(struct s_14144aee0_0 *a1, float a2, float a3)
{
    a1->f0x4_32 = as_u32(a2);
    a1->f0x8_32 = as_u32(a3);
    return;
}

void sub_14144aef0(struct class_1465007f0 *a1, struct s_14144aef0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v65, v68, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91;
    uint32_t v2, v4, v94, v95, v99;
    struct s_14144aef0_32 *v3;
    struct s_14144aef0_33 *v5;
    struct s_14144aef0_34 *v6;
    struct s_14144aef0_35 *v7;
    void *v8, *v10, *v12, *v45;
    float v33, v34, v35, v47, v48, v62, v66, v67, v69, v92, v93, v96;
    uint8_t v97;
    struct s_14144aef0_36 *v98;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[56];

    v1 = *(uint128_t *)a4;
    v2 = a2->f0x9c_32;
    v3 = (struct s_14144aef0_32 *)sub_140a0aa60(v2);
    if (v3 != NULL) {
        v4 = v3->f0x180_32;
        if ((v4 >> 23) & 1) {
            v3->f0x180_32 = v4 & 0xff7fffff;
            if ((v3->f0x198_64 | v3->f0x188_64) == 0) {
                return;
            }
            ((fn_t)v3->f0x1a0_64)(((char *)((void *)v3)) + 392, 23); return;
        }
    }
    if (__builtin_expect(!!(a1->f0x229_8 != 1), 0)) {
        return;
    }
    if ((uint8_t)sub_1406916a0(a1->f0x88_32) != 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x22a_8 == 0), 0)) {
        v5 = (struct s_14144aef0_33 *)sub_1450bb780(v2);
        if (v5 != NULL && v5->f0x20c_32 != 0) {
            return;
        }
        v6 = (struct s_14144aef0_34 *)sub_144de6230(v2);
        if (v6 != NULL) {
            v7 = (struct s_14144aef0_35 *)sub_1450bb780(v6->f0x9c_32);
            if (v7 != NULL && v7->f0x20c_32 != 0) {
                return;
            }
        }
    }
    v8 = ((char *)((void *)a2)) + 64;
    v9 = *(uint128_t *)v8;
    v10 = ((char *)((void *)a2)) + 96;
    v11 = *(uint128_t *)v10;
    v12 = ((char *)((void *)a2)) + 80;
    v13 = *(uint128_t *)v12;
    v14 = v_fmuladd32x4(v13, 0, v_fmuladd32x4(v9, 0, v11));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    v20 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v20)) & v_fcmp_ole32x4(v_fadd32x4(v20, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0)) & 7) != 0) {
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
    } else {
        v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v19, v19, 2, 0, 5, 7)));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v25 = v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
    }
    v31 = v_shuffle32x4(v25, v25, 1, 1, 3, 3);
    v32 = v_shuffle64x2(v25, v25, 1, 2);
    v33 = as_f32((uint32_t)v25) * as_f32((uint32_t)v31);
    v34 = as_f32((uint32_t)v32) * as_f32((uint32_t)v31);
    v35 = as_f32((uint32_t)v32) * as_f32((uint32_t)v25);
    v36 = (uint32_t)v1;
    v37 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v32, as_u32(v35 + as_f32((uint32_t)v31)), 0, 32), insert128(v32, as_u32(v34 - as_f32((uint32_t)v25)), 0, 32), 0, 4, -1, -1), insert128(0xb33bbd2e, as_u32(f32_fma(as_f32((uint32_t)v32), as_f32((uint32_t)v32), -4.371139e-8f)), 0, 32), 0, 1, 4, -1), v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v25, as_u32(v33 - as_f32((uint32_t)v32)), 0, 32), insert128(v31, as_u32(f32_fma(as_f32((uint32_t)v31), as_f32((uint32_t)v31), -4.371139e-8f)), 0, 32), 0, 4, -1, -1), insert128(v32, as_u32(v34 + as_f32((uint32_t)v25)), 0, 32), 0, 1, 4, -1), v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v25, as_u32(f32_fma(as_f32((uint32_t)v25), as_f32((uint32_t)v25), -4.371139e-8f)), 0, 32), insert128(v25, as_u32(v33 + as_f32((uint32_t)v32)), 0, 32), 0, 4, -1, -1), insert128(v32, as_u32(v35 - as_f32((uint32_t)v31)), 0, 32), 0, 1, 4, -1), v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    v42 = v_fcmp_olt32x4(0, v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
    v43 = v_shuffle32x4(v_fmul32x4(v42, v19), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))) {
        v42 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v45 = ((char *)((void *)a2)) + 112;
    v46 = *(uint128_t *)v45;
    v47 = a1->f0x70_f32;
    v48 = a1->f0x38_f32 - a1->f0x28_f32;
    local_128 = v42;
    v49 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0), v11, v_fmuladd32x4(0, v13, v_fmuladd32x4(0, v9, v46)));
    v50 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v51 = v_shuffle32x4(v49, v46, 0, 1, 2, 7);
    v52 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v50, v50), v51));
    v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
    v54 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v46), 0, 1, 2, 7);
    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v56 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
    local_118 = v56;
    local_138 = *(uint128_t *)a3;
    local_148 = v19;
    if ((uint8_t)sub_1420cd570(&local_138, &local_128, &local_118, &local_148, v47, ((uint64_t)(&local_150))) == 0) {
        v57 = v_shuffle32x4(v_fmul32x4(v19, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))))) {
            return;
        }
        v59 = 0x3f800000;
    } else {
        v60 = v_shuffle32x4(v_fmul32x4(v42, v19), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = v47 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
        v63 = *(uint128_t *)a3;
        v64 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v56, v63), v1), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) - v62) / (v62 * -2.0f);
        if (0.0f > v66) {
            return;
        }
        v67 = f32_min_x86(1.0f, v66);
        v59 = insert128(0x3f800000, as_u32(v67), 0, 32);
        if (!(v67 > 0.0f)) {
            return;
        }
        v68 = local_150;
        v56 = v_fmuladd32x4(v42, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v63);
    }
    sub_14204eea0(a1, as_f32((uint32_t)(v59 ^ u128(0x8000000080000000, 0x8000000080000000))) * *(float_u *)&g_148f235e0);
    v69 = as_f32((uint32_t)v59) * *(float_u *)&g_148f235e4;
    v70 = *(uint128_t *)v45;
    v71 = *(uint128_t *)v10;
    v72 = *(uint128_t *)v8;
    v73 = *(uint128_t *)v12;
    v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v75 = v_fadd32x4(v56, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v74, v74, 1, 3)), 0x4200000042000000, v_fneg32x4(v70)));
    v76 = v_shuffle32x4(v_fmul32x4(v42, v72), 0, 0, 1, 2, 7);
    v77 = v_shuffle32x4(v_fmul32x4(v42, v73), 0, 0, 1, 2, 7);
    v78 = v_shuffle32x4(v_fmul32x4(v42, v71), 0, 0, 1, 2, 7);
    v79 = v_shuffle32x4(v_fmul32x4(v75, v72), 0, 0, 1, 2, 7);
    v80 = v_shuffle32x4(v_fmul32x4(v75, v73), 0, 0, 1, 2, 7);
    v81 = v_shuffle32x4(v_fmul32x4(v75, v71), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v78, v77, 0, 2, 4, 6), v_shuffle32x4(v78, v77, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v76, v77, 0, 2, 4, 6), v_shuffle32x4(v76, v77, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v81, v80, 0, 2, 4, 6), v_shuffle32x4(v81, v80, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v79, v80, 0, 2, 4, 6), v_shuffle32x4(v79, v80, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v83, v82, 0, 2, 4, 6), v_shuffle32x4(v83, v82, 1, 3, 5, 7));
    v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = rsqrtps(v89);
    v91 = v_fcmp_olt32x4(0, v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86);
    v92 = *(float_u *)&g_148f235f0;
    v93 = as_f32((uint32_t)~(int32_t)-(int32_t)(v69 < 0.0f) & as_u32(f32_min_x86(1.0f, v69)));
    sub_14374b0b0(a1, &local_14c, f32_fma(v93, *(float_u *)&g_148f235f4 - v92, v92));
    v94 = local_14c;
    if (a1->f0x76_8 != 0) {
        v95 = v94;
    } else {
        v96 = *(float_u *)&g_148f235e8;
        v95 = (v94 & 0xffffff) | (f32_to_i32_trunc(f32_fma(f32_fma(v93, *(float_u *)&g_148f235ec - v96, v96), 255.0f, 0.5f)) << 24);
    }
    v97 = a2->f0x30_8;
    v98 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v97 << 3))));
    v99 = (uint32_t)(((uint64_t)a2 - v98->f0x0_64) / v98->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_108 = (((uint32_t)v97 & 0x1f) << 17) | v99 | ((*(uint32_u *)(v98->f0x28_64 + ((uint64_t)v99 << 2)) << 5) & 0xffc00000);
    *(uint128_t *)&local_108[16] = v_fadd32x4(v_shuffle32x4(v85, v84, 0, 2, 4, 6), v_shuffle32x4(v85, v84, 1, 3, 5, 7));
    *(uint128_t *)&local_108[32] = v91;
    *(uint32_u *)&local_108[48] = v95;
    *(float_u *)&local_108[52] = v93;
    ((void (*)(FD_ANYARGS))sub_143387b90)(local_108, __noarg);
    return;
}

void sub_14144b660(struct class_1465007f0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint8_t local_48[64];

    v1 = sub_14144b730(a1->f0x128_32, a1->f0x12c_32);
    if (__builtin_expect(!!((uint8_t)sub_14144b760(a1->f0x220_64, (uint32_t)v1, local_48) != 0), 0)) {
        v2 = *(uint128_t *)local_48;
        if (a1->f0x76_8 != 1) {
            v3 = *(uint32_u *)&g_148f235f8;
            v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
            v6 = *(uint128_t *)&local_48[48];
            v5 = *(uint128_t *)&local_48[32];
            *(uint128_t *)(((char *)((void *)a1)) + 336) = v_fmul32x4(v_fmuladd32x4(v4, v_fsub32x4(*(uint128_t *)&local_48[16], v2), v2), *(uint128_u *)(((char *)((void *)a1)) + 304));
            *(uint128_t *)(((char *)((void *)a1)) + 352) = v_fmul32x4(v_fmuladd32x4(v4, v_fsub32x4(v6, v5), v5), *(uint128_u *)(((char *)((void *)a1)) + 320));
        } else {
            v7 = *(uint32_u *)&g_148f235f8;
            *(uint128_t *)(((char *)((void *)a1)) + 336) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)&local_48[32], v2), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v2);
        }
    } else {
        *(v256_u *)(((char *)((void *)a1)) + 336) = *(v256_u *)(((char *)((void *)a1)) + 304);
    }
    return;
}

uint64_t sub_14144b730(float a1, float a2)
{
    return sub_14144b740(a1 + a2);
}

int64_t sub_14144b740(float a1)
{
    return f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)&g_148f235dc * a1);
}

int8_t sub_14144b760(uint64_t a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!((((uint32_t)a2 > 127) | (a1 != 0xc4a9c59f29bb24dd)) == 0), 0)) {
        if (*(uint8_t *)&g_148d42b44 == 1) {
            v1 = a2 << 2;
            *(uint128_t *)a3 = *(uint128_t *)(g_148d42b60 + ((uint64_t)((uint32_t)a2 << 2) << 4));
            *(uint128_t *)(((char *)(a3)) + 16) = *(uint128_t *)(g_148d42b60 + ((uint64_t)(uint32_t)(v1 + 1) << 4));
            *(uint128_t *)(((char *)(a3)) + 32) = *(uint128_t *)(g_148d42b60 + ((uint64_t)(uint32_t)(v1 + 2) << 4));
            *(uint128_t *)(((char *)(a3)) + 48) = *(uint128_t *)(g_148d42b60 + ((uint64_t)(uint32_t)(v1 + 3) << 4));
            return 1;
        }
    }
    return 0;
}
