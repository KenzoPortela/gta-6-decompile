#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144cbf370.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1ca40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d82b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8510.h"

void sub_144cbf370(struct class_146721410 *a1, struct s_144cbf370_1 *a2, void *a3)
{
    struct s_144cbf370_32 *v1, *v64, *v107, *v149, *v242, *v265;
    float v2, v4, v5, v15, v19, v34, v37, v266, v277, v282, v287, v293, v298;
    uint128_t v3, v6, v7, v14, v16, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v35, v36,
        v38, v39, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v62, v65, v66, v67, v68, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v108, v110, v111, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v199, v200, v201, v202, v203, v204, v213, v214, v215, v217, v220, v221, v222, v223, v224, v225,
        v226, v227, v228, v229, v230, v232, v233, v234, v235, v236, v237, v238, v239, v240, v244, v245,
        v246, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262,
        v263, v264, v267, v268, v269, v270, v272, v273, v274, v275, v276, v278, v279, v280, v283, v284,
        v285, v286, v288, v289, v290, v294, v295, v296, v297, v299, v300, v301, v303, v304, v305, v306,
        v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v324, v325,
        v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341,
        v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353;
    struct s_140079270_0 *v8;
    void *v9, *v70, *v71, *v86, *v113, *v114, *v130, *v206, *v207, *v212, *v216, *v219, *v231;
    struct s_144cbf370_33 *v10, *v11, *v12, *v59;
    uint64_t v13, v46, v58, v61, v109, v205, v211, v218, v241, v243, v247;
    uint8_t v17, v33, v40, v42, v55, v56, v60, v271, v281, v291, v292, v302, v307, v323;
    struct class_146721a30 *v18, *v41;
    uint16_t v22;
    uint32_t v54, v210;
    bool v57, v208, v209, v308;
    struct s_144cbf370_34 *v63, *v106;
    v256_t v69, v112;
    uint8_t local_3b8[112];
    uint8_t local_348[64];
    uint128_t local_308;
    uint8_t local_2f8[208];
    uint128_t local_228;
    uint8_t local_218[64];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[12];
    uint8_t local_1a8[165];
    uint8_t local_f8[16];

    v1 = (struct s_144cbf370_32 *)a1->f0x310_64;
    v2 = f32_min_x86(v1->f0x294_f32, 0.033333335f);
    v3 = atan2f(v1->f0x4_32, v1->f0x14_32);
    v4 = a1->f0x2e8_f32;
    a1->f0x2e8_32 = v3;
    v5 = as_f32((uint32_t)v3) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 == 6.2831855f), v3, (uint128_t)as_u32(v4)));
    v6 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v5 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 + 3.1415927f), insert128(v3, as_u32(v5), 0, 32), insert128(v3, as_u32(v5 + 6.2831855f), 0, 32)), insert128(v3, as_u32(v5 + -6.2831855f), 0, 32));
    v7 = (uint128_t)(uint32_t)-(int32_t)(v2 != 0.0f) & insert128(v6, as_u32(as_f32((uint32_t)v6) / v2), 0, 32);
    v8 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x410_64 + 156));
    if ((a1->f0x302_8 & 0x10) != 0) {
        v9 = a3 + 208;
        v10 = a3 + 312;
        *(ptr_u *)&local_3b8[80] = v9;
        v11 = v10;
        v12 = a3 + 104;
    } else if (a1->f0x47e_8 > 3) {
        v9 = a3 + 208;
        v10 = a3 + 312;
        *(ptr_u *)&local_3b8[80] = v9;
        v11 = v10;
        v12 = a3 + 104;
    } else if (as_f32((uint32_t)v7) >= 6.981317f) {
        v9 = a3 + 208;
        v10 = a3 + 312;
        *(ptr_u *)&local_3b8[80] = v9;
        v11 = v10;
        v12 = a3 + 104;
    } else {
        if (v8 == NULL) {
            v9 = a3 + 208;
        } else {
            v13 = sub_140b8eed0(v8, 0);
            v9 = a3 + 208;
            if ((uint8_t)v13 != 0) {
                v10 = a3 + 312;
                *(ptr_u *)&local_3b8[80] = v9;
                v11 = v10;
                v12 = a3 + 104;
                goto L_b8;
            }
        }
        v11 = a3 + 104;
        *(ptr_u *)&local_3b8[80] = v9;
        v10 = a3 + 312;
        v12 = v11;
        v9 = a3;
    }
L_b8:
    v14 = *(uint128_u *)(a3 + 876);
    v15 = *(float_u *)(a3 + 880);
    v16 = *(uint32_u *)(a3 + 892);
    if (v8 != NULL) {
        v17 = a1->f0x47e_8;
        if (((uint8_t)sub_144eea730(v8, 1, 0) == 0 || v17 <= 2) && (a1->f0x302_8 & 0x10) == 0) {
            v16 = *(uint32_u *)(a3 + 896);
        }
    }
    v18 = (struct class_146721a30 *)a1->f0x408_64;
    if ((uint8_t)sub_144da4370(v18->f0x154_32) == 0 || (int8_t)v18->f0x14c_8 >= 0) {
        v19 = a1->f0x2f8_f32 - v2;
        a1->f0x2f8_f32 = f32_max_x86(v19, 0.0f);
        if (v19 > 0.0f) {
            v16 = ~insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32) & insert128(0x3f19999a, as_u32(f32_min_x86(0.6f, as_f32((uint32_t)v16))), 0, 32);
        }
    } else {
        a1->f0x2f8_32 = 0x3e99999a;
        v16 = ~insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32) & insert128(0x3f19999a, as_u32(f32_min_x86(0.6f, as_f32((uint32_t)v16))), 0, 32);
    }
    v20 = (uint128_t)as_u32(v15 * 0.017453292f);
    v21 = *(uint32_u *)(a3 + 912);
    v22 = a1->f0x43c_16;
    *(uint128_t *)&local_348[48] = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    sub_144db6f00(a2, local_348, v22);
    if ((a1->f0x482_8 & 0x10) == 0) {
        sub_144db6f30(a2, local_f8, a1->f0x43c_16);
        v23 = *(uint128_t *)local_f8;
        v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v25 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v26 = v_fmuladd32x4(v25, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v24, 0x3f80000000000000));
        v27 = v_fadd32x4(v26, v26);
        v28 = *(uint32_u *)&local_f8[12];
        *(uint128_t *)local_348 = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v24))), v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v28, v28, 0, 0, 0, 0), u128(0x8000000080000000, 0x80000000bf800000))), u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd), *(uint128_u *)local_348);
    }
    v29 = *(uint128_t *)((void *)a1 + 1008);
    *(uint64_u *)&local_3b8[96] = 0x8000000080000000;
    *(uint64_u *)&local_3b8[104] = 0x8000000080000000;
    v30 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    v31 = v_fdiv32x4(v_shuffle32x4(v29, insert128(v30, as_u32(f32_max_x86(as_f32((uint32_t)v30), as_f32((uint32_t)v7))), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v14, v20, 0, 4, 2, 3));
    v32 = v_fcmp_olt32x4(v31, 0);
    v33 = movemask64x2(v_shuffle32x4(v32, v32, 0, 0, 5, 5));
    if ((v33 & 2) != 0) {
        v34 = 0.0f;
    } else {
        v34 = f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3)));
    }
    v35 = (uint32_t)v16;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    if ((v33 & 1) != 0) {
        v37 = 0.0f;
    } else {
        v37 = f32_min_x86(1.0f, as_f32((uint32_t)v31));
    }
    v38 = v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0);
    *(float_u *)&local_2f8[160] = v2;
    v39 = v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0);
    v40 = a1->f0x47e_8;
    v41 = (struct class_146721a30 *)a1->f0x408_64;
    if (v40 == 6) {
        v42 = 1;
    } else {
        v42 = v41->f0xcc_8 & 1;
    }
    v43 = (uint32_t)v6;
    *(uint8_t *)&local_2f8[164] = v42;
    v44 = (uint32_t)v7;
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = (uint32_t)v40 << 2;
    *(uint128_t *)&local_2f8[192] = v39;
    v47 = v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), 0, 0, 5, 2, 7);
    *(uint128_t *)&local_2f8[48] = v47;
    v48 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v38), v36, v36), v_shuffle32x4(v39, 0, 0, 4, 1, 5));
    v49 = *(uint32_u *)(a3 + 872);
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    *(uint128_t *)&local_2f8[112] = v50;
    *(uint128_t *)&local_2f8[16] = v45;
    *(uint128_t *)&local_2f8[32] = v_fadd32x4(v48, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v51 = *(uint32_u *)(v9 + v46 + 72);
    v52 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v38), *(float_u *)(a3 + 884), 1.0f) * f32_fma(*(float_u *)(a3 + 888), as_f32((uint32_t)v39), 1.0f));
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    *(uint128_t *)local_2f8 = v_fmul32x4(v53, v_shuffle32x4(v_shuffle32x4(v51, (uint128_t)*(uint32_u *)((void *)v11 + v46 + 72), 0, 4, 2, 3), v51, 0, 1, 4, 4));
    v54 = v41->f0x154_32;
    if ((uint8_t)sub_145090400(v54) == 0) {
        memcpy(local_1a8, local_2f8, 176);
    } else {
        v55 = a1->f0x302_8;
        v56 = a1->f0x47f_8;
        *(float_u *)&local_1a8[160] = v2;
        v57 = ((v56 > 3) | ((v55 & 0x10) >> 4)) != 0;
        v58 = v57 ? *(uint64_u *)&local_3b8[80] : (uint64_t)a3;
        v59 = v57 ? v10 : v12;
        if (v56 == 6) {
            v60 = 1;
        } else {
            v60 = v41->f0x118_8 & 1;
        }
        *(uint8_t *)&local_1a8[164] = v60;
        *(uint128_t *)&local_1a8[48] = v47;
        *(uint128_t *)&local_1a8[112] = v50;
        *(uint128_t *)&local_1a8[16] = v45;
        v61 = (uint32_t)v56 << 2;
        *(uint128_t *)&local_1a8[32] = v_fadd32x4(v48, u128(0x4000000040000000, 0x4000000040000000));
        v62 = *(uint32_u *)(v58 + v61 + 72);
        *(uint128_t *)local_1a8 = v_fmul32x4(v53, v_shuffle32x4(v_shuffle32x4(v62, (uint128_t)*(uint32_u *)((void *)v59 + v61 + 72), 0, 4, 2, 3), v62, 0, 1, 4, 4));
    }
    v63 = (struct s_144cbf370_34 *)a2->f0x10_64;
    v64 = (struct s_144cbf370_32 *)a1->f0x310_64;
    v65 = *(uint128_t *)&local_3b8[96];
    v66 = *(uint128_t *)((void *)v63 + 48);
    v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v68 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v67, v67, 1, 3), v66);
    v69 = *(v256_u *)v63;
    v64->f0xe8_64 = v63->f0x28_64;
    v64->f0xe0_64 = v63->f0x20_64;
    v70 = (void *)v64 + 192;
    *(v256_u *)v70 = v69;
    v71 = (void *)v64 + 240;
    *(uint128_t *)v71 = v68;
    v72 = *(uint128_t *)((void *)v63 + 16);
    v73 = *(uint128_t *)((void *)v64 + 16);
    v74 = *(uint128_t *)v64;
    v75 = *(uint128_t *)((void *)v64 + 32);
    v76 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
    v77 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
    v78 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v72, v_shuffle32x4(v72, *(uint128_u *)&v63->f0x20_64, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v80 = (uint32_t)v79;
    v81 = v_fmul32x4(v_shuffle32x4(v79, v79, 2, 2, 6, 6), *(uint128_u *)&v64->f0xe0_64);
    v82 = v_fsub32x4(v68, *(uint128_u *)((void *)v64 + 48));
    v83 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
    v84 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
    v85 = v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)v70);
    v86 = (void *)v64 + 208;
    v87 = v_fmul32x4(v_shuffle32x4(v79, v79, 1, 1, 5, 5), *(uint128_u *)v86);
    v88 = v_fmuladd32x4(v_fneg32x4(v77), v84, v_fmul32x4(v76, v83));
    v89 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
    v90 = v_fmuladd32x4(v_fneg32x4(v89), v76, v_fmul32x4(v77, v78));
    v91 = v_fmuladd32x4(v_fneg32x4(v83), v78, v_fmul32x4(v89, v84));
    v92 = v_shuffle32x4(v_fmul32x4(v88, v75), 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v95 = rcpps(v94);
    v96 = v_shuffle32x4(v91, 0, 0, 4, 1, 5);
    v97 = v_shuffle32x4(v90, v88, 0, 4, 1, 5);
    v98 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v94, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95) & v_fcmp_une32x4(v65 ^ v94, v94);
    v99 = v_fmul32x4(v_shuffle32x4(v97, v96, 0, 4, 1, 5), v98);
    v100 = v_fmul32x4(v_shuffle32x4(v97, v96, 2, 6, 3, 7), v98);
    v101 = v_fmul32x4(v98, v_shuffle32x4(v_shuffle32x4(v90, v88, 2, 6, 3, 7), v_shuffle32x4(v91, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v102 = (uint32_t)v85;
    v103 = (uint32_t)v87;
    *(uint128_t *)v70 = v_fmuladd32x4(v101, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v100, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v99, v_shuffle32x4(v102, v102, 0, 0, 0, 0))));
    v104 = (uint32_t)v81;
    *(uint128_t *)v86 = v_fmuladd32x4(v101, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v100, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v99, v_shuffle32x4(v103, v103, 0, 0, 0, 0))));
    v105 = (uint32_t)v82;
    *(uint128_t *)&v64->f0xe0_64 = v_fmuladd32x4(v101, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v100, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v99, v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
    *(uint128_t *)v71 = v_fmuladd32x4(v101, v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v100, v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmul32x4(v99, v_shuffle32x4(v105, v105, 0, 0, 0, 0))));
    v106 = (struct s_144cbf370_34 *)a2->f0x10_64;
    v107 = (struct s_144cbf370_32 *)a1->f0x310_64;
    v108 = *(uint128_t *)((void *)v106 + 48);
    v109 = v106->f0x28_64;
    v110 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v111 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v110, v110, 1, 3), v108);
    v112 = *(v256_u *)v106;
    v107->f0x120_64 = v106->f0x20_64;
    v107->f0x128_64 = v109;
    v113 = (void *)v107 + 256;
    *(v256_u *)v113 = v112;
    v114 = (void *)v107 + 304;
    *(uint128_t *)v114 = v111;
    v115 = *(uint128_t *)((void *)v106 + 16);
    v116 = *(uint128_t *)((void *)v107 + 80);
    v117 = *(uint128_t *)((void *)v107 + 64);
    v118 = *(uint128_t *)((void *)v107 + 96);
    v119 = v_shuffle32x4(v116, v116, 2, 0, 5, 7);
    v120 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
    v121 = v_shuffle32x4(v118, v118, 1, 2, 4, 7);
    v122 = v_shuffle32x4(v118, v118, 2, 0, 5, 7);
    v123 = v_fadd32x4(v_shuffle32x4(v115, v_shuffle32x4(v115, *(uint128_u *)&v106->f0x20_64, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v124 = (uint32_t)v123;
    v125 = v_fmul32x4(v_shuffle32x4(v123, v123, 2, 2, 6, 6), *(uint128_u *)&v107->f0x120_64);
    v126 = v_fsub32x4(v111, *(uint128_u *)((void *)v107 + 112));
    v127 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
    v128 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
    v129 = v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), *(uint128_u *)v113);
    v130 = (void *)v107 + 272;
    v131 = v_fmul32x4(v_shuffle32x4(v123, v123, 1, 1, 5, 5), *(uint128_u *)v130);
    v132 = v_fmuladd32x4(v_fneg32x4(v120), v128, v_fmul32x4(v119, v127));
    v133 = v_fmuladd32x4(v_fneg32x4(v127), v122, v_fmul32x4(v121, v128));
    v134 = v_fmuladd32x4(v_fneg32x4(v121), v119, v_fmul32x4(v122, v120));
    v135 = v_shuffle32x4(v_fmul32x4(v132, v118), 0, 0, 1, 2, 7);
    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
    v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
    v138 = rcpps(v137);
    v139 = v_shuffle32x4(v133, 0, 0, 4, 1, 5);
    v140 = v_shuffle32x4(v134, v132, 0, 4, 1, 5);
    v141 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v137, v138, u128(0xbf800000bf800000, 0xbf800000bf800000))), v138, v138) & v_fcmp_une32x4(v65 ^ v137, v137);
    v142 = v_fmul32x4(v141, v_shuffle32x4(v140, v139, 0, 4, 1, 5));
    v143 = v_fmul32x4(v_shuffle32x4(v140, v139, 2, 6, 3, 7), v141);
    v144 = v_fmul32x4(v141, v_shuffle32x4(v_shuffle32x4(v134, v132, 2, 6, 3, 7), v_shuffle32x4(v133, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v145 = (uint32_t)v129;
    v146 = (uint32_t)v131;
    *(uint128_t *)v113 = v_fmuladd32x4(v144, v_shuffle32x4(v129, v129, 2, 2, 6, 6), v_fmuladd32x4(v143, v_shuffle32x4(v129, v129, 1, 1, 5, 5), v_fmul32x4(v142, v_shuffle32x4(v145, v145, 0, 0, 0, 0))));
    v147 = (uint32_t)v125;
    *(uint128_t *)v130 = v_fmuladd32x4(v144, v_shuffle32x4(v131, v131, 2, 2, 6, 6), v_fmuladd32x4(v143, v_shuffle32x4(v131, v131, 1, 1, 5, 5), v_fmul32x4(v142, v_shuffle32x4(v146, v146, 0, 0, 0, 0))));
    v148 = (uint32_t)v126;
    *(uint128_t *)&v107->f0x120_64 = v_fmuladd32x4(v144, v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fmuladd32x4(v143, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmul32x4(v142, v_shuffle32x4(v147, v147, 0, 0, 0, 0))));
    *(uint128_t *)v114 = v_fmuladd32x4(v144, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v143, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmul32x4(v142, v_shuffle32x4(v148, v148, 0, 0, 0, 0))));
    sub_144db6f00(a2, local_1b8, a1->f0x43e_16);
    v149 = (struct s_144cbf370_32 *)a1->f0x310_64;
    v150 = *(uint32_u *)local_1b8;
    v151 = *(uint32_u *)&local_1b8[4];
    v152 = *(uint32_u *)&local_1b8[8];
    v153 = *(uint128_t *)((void *)v149 + 192);
    v154 = *(uint128_t *)((void *)v149 + 240);
    v155 = *(uint128_t *)((void *)v149 + 208);
    v156 = *(uint128_t *)&v149->f0xe0_64;
    v157 = *(uint32_u *)&local_348[4];
    v158 = v_shuffle32x4(v157, v157, 0, 0, 0, 0);
    v159 = *(uint32_u *)&local_348[8];
    v160 = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
    *(uint128_t *)&local_218[16] = v_fmuladd32x4(v156, v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_fmuladd32x4(v155, v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fmuladd32x4(v153, v_shuffle32x4(v150, v150, 0, 0, 0, 0), v154)));
    v161 = *(uint32_u *)local_348;
    v162 = v_shuffle32x4(v161, v161, 0, 0, 0, 0);
    v163 = v_fmuladd32x4(v160, v156, v_fmuladd32x4(v158, v155, v_fmuladd32x4(v162, v153, v154)));
    *(uint128_t *)&local_218[32] = v163;
    *(uint128_t *)&local_2f8[176] = v163;
    *(uint128_t *)&local_218[48] = v_fmuladd32x4(v160, *(uint128_u *)&v149->f0x120_64, v_fmuladd32x4(v158, *(uint128_u *)((void *)v149 + 272), v_fmuladd32x4(v162, *(uint128_t *)((void *)v149 + 256), *(uint128_u *)((void *)v149 + 304))));
    v164 = *(uint128_t *)v149;
    v165 = *(uint128_t *)((void *)v149 + 16);
    v166 = *(uint128_t *)((void *)v149 + 32);
    v167 = v_shuffle32x4(v164, v164, 1, 2, 4, 7);
    v168 = v_shuffle32x4(v165, v165, 2, 0, 5, 7);
    v169 = v_shuffle32x4(v164, v164, 2, 0, 5, 7);
    v170 = v_shuffle32x4(v165, v165, 1, 2, 4, 7);
    v171 = v_shuffle32x4(v166, v166, 2, 0, 5, 7);
    v172 = v_shuffle32x4(v166, v166, 1, 2, 4, 7);
    v173 = v_fmuladd32x4(v_fneg32x4(v170), v169, v_fmul32x4(v167, v168));
    v174 = v_fmuladd32x4(v_fneg32x4(v167), v171, v_fmul32x4(v172, v169));
    v175 = v_fmuladd32x4(v_fneg32x4(v172), v168, v_fmul32x4(v171, v170));
    v176 = v_shuffle32x4(v_fmul32x4(v173, v166), 0, 0, 1, 2, 7);
    v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
    v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
    v179 = rcpps(v178);
    v180 = v_shuffle32x4(v174, 0, 0, 4, 1, 5);
    v181 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v179, v178, u128(0xbf800000bf800000, 0xbf800000bf800000)), v179, v_fneg32x4(v179)), v_fsub32x4(*(uint128_t *)((void *)v149 + 48), *(uint128_u *)((void *)v149 + 416)));
    v182 = v_shuffle32x4(v175, v173, 0, 4, 1, 5);
    v183 = (uint32_t)v181;
    v184 = *(uint128_t *)((void *)v149 + 80);
    v185 = *(uint128_t *)((void *)v149 + 64);
    v186 = v_fsub32x4(*(uint128_t *)((void *)v149 + 112), *(uint128_u *)((void *)v149 + 432));
    v187 = v_shuffle32x4(v185, v185, 1, 2, 4, 7);
    v188 = v_shuffle32x4(v184, v184, 2, 0, 5, 7);
    v189 = v_shuffle32x4(v185, v185, 2, 0, 5, 7);
    v190 = v_shuffle32x4(v184, v184, 1, 2, 4, 7);
    *(uint128_t *)&local_3b8[80] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v175, v173, 2, 6, 3, 7), v_shuffle32x4(v174, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v181, v181, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v182, v180, 2, 6, 3, 7), v_shuffle32x4(v181, v181, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v_shuffle32x4(v182, v180, 0, 4, 1, 5))));
    v191 = *(uint128_t *)((void *)v149 + 96);
    v192 = v_fmuladd32x4(v_fneg32x4(v190), v189, v_fmul32x4(v187, v188));
    v193 = v_shuffle32x4(v191, v191, 2, 0, 5, 7);
    v194 = v_shuffle32x4(v191, v191, 1, 2, 4, 7);
    v195 = v_shuffle32x4(v_fmul32x4(v192, v191), 0, 0, 1, 2, 7);
    v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
    v197 = v_fmuladd32x4(v_fneg32x4(v187), v193, v_fmul32x4(v194, v189));
    v198 = v_fmuladd32x4(v_fneg32x4(v194), v188, v_fmul32x4(v193, v190));
    v199 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
    v200 = rcpps(v199);
    v201 = v_shuffle32x4(v197, 0, 0, 4, 1, 5);
    v202 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v200, v199, u128(0xbf800000bf800000, 0xbf800000bf800000)), v200, v_fneg32x4(v200)), v186);
    v203 = v_shuffle32x4(v198, v192, 0, 4, 1, 5);
    v204 = (uint32_t)v202;
    *(uint64_u *)&local_348[16] = 0x4296000043070000;
    *(uint64_u *)&local_348[24] = 0x4307000042960000;
    *(uint64_u *)&local_348[32] = 0xc2960000c3070000;
    *(uint64_u *)&local_348[40] = 0xc3070000c2960000;
    v205 = 0;
    v206 = (void *)a1 + 208;
    do {
        v207 = (void *)a1 + v205;
        v208 = v205 == 8;
        v209 = v205 == 12;
        v210 = v209 ? 2 : (uint64_t)v208;
        v211 = v209 ? (uint64_t)local_1a8 : (uint64_t)local_2f8;
        if (!(*(float_u *)(v207 + 688) > 0.0f) || !(*(float_u *)(v207 + 704) > 0.0f)) {
            v212 = (void *)a1 + (v205 << 2);
            *(uint128_t *)(v212 + 208) = 0;
            *(uint128_t *)(v212 + 272) = 0;
            v213 = *(uint128_t *)(local_3b8 + (v210 << 4) + 432);
            v214 = 0x3f80000000000000;
            v215 = u128(0x4000000040000000, 0x4000000040000000);
        } else {
            v216 = v9 + v205;
            v217 = *(uint32_u *)v216;
            v218 = v210 << 4;
            v219 = (void *)v11 + v205;
            *(uint128_t *)(v211 + 64) = v_shuffle32x4(v_shuffle32x4(v217, (uint128_t)*(uint32_u *)v219, 0, 4, 2, 3), v217, 0, 1, 4, 4);
            v220 = *(uint32_u *)(v216 + 20);
            *(uint128_t *)(v211 + 80) = v_shuffle32x4(v_shuffle32x4(v220, (uint128_t)*(uint32_u *)(v219 + 20), 0, 4, 2, 3), v220, 0, 1, 4, 4);
            v221 = *(uint32_u *)(v216 + 40);
            *(uint128_t *)(v211 + 96) = v_shuffle32x4(v_shuffle32x4(v221, (uint128_t)*(uint32_u *)(v219 + 40), 0, 4, 2, 3), v221, 0, 1, 4, 4);
            if (v209) {
                v222 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v198, v192, 2, 6, 3, 7), v_shuffle32x4(v197, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v202, v202, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v203, v201, 2, 6, 3, 7), v_shuffle32x4(v202, v202, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v_shuffle32x4(v203, v201, 0, 4, 1, 5))));
            } else {
                v222 = *(uint128_t *)&local_3b8[80];
            }
            v213 = *(uint128_t *)(local_3b8 + v218 + 432);
            v223 = v_fsub32x4(v222, v213);
            v224 = v_shuffle32x4(v_fmul32x4(v223, v223), 0, 0, 1, 2, 7);
            v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
            v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
            v227 = rsqrtps(v226);
            v228 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v227, v227), v226), u128(0x3f0000003f000000, 0x3f0000003f000000)), v227, v227);
            v215 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v226) & v_fmul32x4(v228, v226);
            if (!v209) {
                v215 = v_fmin_x86_32x4(v215, u128(0x4000000040000000, 0x4000000040000000));
            }
            v229 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v226), v_fmul32x4(v228, v223), 0x3f80000000000000);
            v230 = v_fmuladd32x4(u128(0x3f800000, 0x0), *(uint128_u *)&local_348[48], v229);
            if (v205 != 12) {
                v231 = (void *)a1 + (v205 << 3);
                v232 = *(uint32_u *)(v231 + 392);
                v233 = *(uint128_t *)&local_3b8[96];
                v234 = *(uint32_u *)(v231 + 376);
                v235 = v_shuffle32x4(v_shuffle32x4(v234, v234, 0, 0, 0, 0) ^ v233, *(uint128_t *)(v231 + 384), 4, 5, 2, 3);
                *(uint128_t *)&local_2f8[128] = v_shuffle32x4(v_shuffle32x4(v232, v232, 0, 0, 0, 0) ^ v233, *(uint128_u *)(v231 + 368), 4, 5, 2, 3);
                *(uint128_t *)&local_2f8[144] = v235;
            } else {
                *(uint64_u *)&local_1a8[128] = 0xc2960000c3070000;
                *(uint64_u *)&local_1a8[136] = 0xc3070000c2960000;
                *(uint64_u *)&local_1a8[144] = 0x4296000043070000;
                *(uint64_u *)&local_1a8[152] = 0x4307000042960000;
            }
            v121 = insert128(v121, 0, 0, 8);
            v236 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
            v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
            v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
            v239 = rsqrtps(v238);
            v240 = -(uint32_t)(v208 & (a1->f0x302_8 >> 6));
            *(uint128_t *)local_218 = v_select32x4(v_shuffle32x4(v240, v240, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v239, v239), v238), u128(0x3f0000003f000000, 0x3f0000003f000000)), v239, v239), v230), v229);
            local_228 = v121;
            sub_144cc12e0(a1, &local_308, local_218, v206, v206 + 64, v211, 0, 0, &local_228);
            v214 = local_308;
        }
        v241 = v205 << 2;
        *(uint128_t *)(a1->f0x310_64 + v241 + 448) = v_fmuladd32x4(v214, v215, v213);
        v242 = (struct s_144cbf370_32 *)a1->f0x310_64;
        v243 = ((uint32_t)v209 << 6) + (uint64_t)v242;
        v244 = *(uint128_t *)(v243 + 192);
        v245 = *(uint128_t *)(v243 + 208);
        v246 = *(uint128_t *)(v243 + 224);
        v247 = (uint64_t)v242 + v241 + 448;
        v248 = v_shuffle32x4(v244, v244, 1, 2, 4, 7);
        v249 = v_shuffle32x4(v245, v245, 2, 0, 5, 7);
        v250 = v_shuffle32x4(v244, v244, 2, 0, 5, 7);
        v251 = v_shuffle32x4(v245, v245, 1, 2, 4, 7);
        v252 = v_shuffle32x4(v246, v246, 2, 0, 5, 7);
        v253 = v_shuffle32x4(v246, v246, 1, 2, 4, 7);
        v254 = v_fmuladd32x4(v_fneg32x4(v251), v250, v_fmul32x4(v248, v249));
        v255 = v_fmuladd32x4(v_fneg32x4(v248), v252, v_fmul32x4(v253, v250));
        v256 = v_fmuladd32x4(v_fneg32x4(v253), v249, v_fmul32x4(v252, v251));
        v257 = v_shuffle32x4(v_fmul32x4(v254, v246), 0, 0, 1, 2, 7);
        v258 = v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7));
        v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
        v260 = rcpps(v259);
        v261 = v_shuffle32x4(v255, 0, 0, 4, 1, 5);
        v262 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v260, v259, u128(0xbf800000bf800000, 0xbf800000bf800000)), v260, v_fneg32x4(v260)), v_fsub32x4(*(uint128_t *)(v243 + 240), *(uint128_u *)v247));
        v263 = v_shuffle32x4(v256, v254, 0, 4, 1, 5);
        v264 = (uint32_t)v262;
        *(uint128_t *)v247 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v256, v254, 2, 6, 3, 7), v_shuffle32x4(v255, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v262, v262, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v263, v261, 2, 6, 3, 7), v_shuffle32x4(v262, v262, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v264, v264, 0, 0, 0, 0), v_shuffle32x4(v263, v261, 0, 4, 1, 5))));
        v205 = v205 + 4;
        v206 = v206 + 16;
    } while (v205 != 16);
    *(v256_u *)&local_2f8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[64] = v256(0, 0, 0, 0);
    v265 = (struct s_144cbf370_32 *)a1->f0x310_64;
    if (v265->f0x29c_8 == 0) {
        v266 = a1->f0x2b0_f32;
        if (!(v266 > 0.0f)) {
            v267 = (uint128_t)as_u32(v266);
            v268 = 0;
            v269 = 0;
            v270 = 0;
            v271 = 0;
            v272 = 0;
            v273 = 0;
            goto L_b54;
        }
        if (!(1.0f > a1->f0x2c0_f32)) {
            v267 = (uint128_t)as_u32(v266);
            v268 = 0;
            v269 = 0;
            v270 = 0;
            v271 = 0;
            v272 = 0;
            v273 = 0;
            goto L_b54;
        }
        v270 = 0;
        v269 = 0;
        v268 = 0;
        v267 = (uint128_t)as_u32(v266);
    } else {
        v274 = *(uint32_u *)v9;
        v268 = v_fmax_x86_32x4(0, v_shuffle32x4(v_shuffle32x4(v274, (uint128_t)v11->f0x0_32, 0, 4, 2, 3), v274, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[64] = v268;
        v275 = *(uint32_u *)(v9 + 20);
        v269 = v_fmax_x86_32x4(0, v_shuffle32x4(v_shuffle32x4(v275, (uint128_t)v11->f0x14_32, 0, 4, 2, 3), v275, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[80] = v269;
        v276 = *(uint32_u *)(v9 + 40);
        v270 = v_fmin_x86_32x4(0, v_shuffle32x4(v_shuffle32x4(v276, (uint128_t)v11->f0x28_32, 0, 4, 2, 3), v276, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[96] = v270;
        v277 = a1->f0x2b0_f32;
        if (!(v277 > 0.0f)) {
            v267 = (uint128_t)as_u32(v277);
            v271 = 0;
            v272 = 0;
            v273 = 0;
            goto L_b54;
        }
        v267 = (uint128_t)as_u32(v277);
    }
    v278 = a1->f0x188_32;
    v279 = *(uint128_t *)&local_3b8[96];
    v280 = a1->f0x178_32;
    v271 = 1;
    v272 = v_shuffle32x4(v_shuffle32x4(v278, v278, 0, 0, 0, 0) ^ v279, *(uint128_u *)((void *)a1 + 368), 4, 5, 2, 3);
    v273 = v_shuffle32x4(v_shuffle32x4(v280, v280, 0, 0, 0, 0) ^ v279, *(uint128_u *)((void *)a1 + 384), 4, 5, 2, 3);
L_b54:
    v281 = (uint32_t)v_fcmp_olt32x4(0, v267) & (uint32_t)v_fcmp_olt32x4((uint128_t)a1->f0x2c0_32, 0x3f800000);
    if (v265->f0x29d_8 == 0) {
        v282 = a1->f0x2b4_f32;
        if (!(v282 > 0.0f) || !(1.0f > a1->f0x2c4_f32)) {
            v283 = (uint128_t)as_u32(v282);
            goto L_b60;
        }
        v283 = (uint128_t)as_u32(v282);
    } else {
        v284 = *(uint32_u *)(v9 + 4);
        v268 = v_fmax_x86_32x4(v268, v_shuffle32x4(v_shuffle32x4(v284, (uint128_t)v11->f0x4_32, 0, 4, 2, 3), v284, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[64] = v268;
        v285 = *(uint32_u *)(v9 + 24);
        v269 = v_fmax_x86_32x4(v269, v_shuffle32x4(v_shuffle32x4(v285, (uint128_t)v11->f0x18_32, 0, 4, 2, 3), v285, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[80] = v269;
        v286 = *(uint32_u *)(v9 + 44);
        v270 = v_fmin_x86_32x4(v270, v_shuffle32x4(v_shuffle32x4(v286, (uint128_t)v11->f0x2c_32, 0, 4, 2, 3), v286, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[96] = v270;
        v287 = a1->f0x2b4_f32;
        if (!(v287 > 0.0f)) {
            v283 = (uint128_t)as_u32(v287);
            goto L_b60;
        }
        v283 = (uint128_t)as_u32(v287);
    }
    v288 = a1->f0x1a8_32;
    v289 = *(uint128_t *)&local_3b8[96];
    v290 = a1->f0x198_32;
    v271 = 1;
    v272 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v288, v288, 0, 0, 0, 0) ^ v289, *(uint128_u *)((void *)a1 + 400), 4, 5, 2, 3), v272);
    v273 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v290, v290, 0, 0, 0, 0) ^ v289, *(uint128_u *)((void *)a1 + 416), 4, 5, 2, 3), v273);
L_b60:
    v291 = v281 | (uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)a1->f0x2c4_32, 0x3f800000) & (uint32_t)v_fcmp_olt32x4(0, v283));
    v292 = v265->f0x29e_8;
    if (v292 == 0) {
        v293 = a1->f0x2b8_f32;
        if (!(v293 > 0.0f) || !(1.0f > a1->f0x2c8_f32)) {
            v294 = (uint128_t)as_u32(v293);
            goto L_b66;
        }
        v294 = (uint128_t)as_u32(v293);
    } else {
        v295 = *(uint32_u *)(v9 + 8);
        v268 = v_fmax_x86_32x4(v268, v_shuffle32x4(v_shuffle32x4(v295, (uint128_t)v11->f0x8_32, 0, 4, 2, 3), v295, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[64] = v268;
        v296 = *(uint32_u *)(v9 + 28);
        v269 = v_fmax_x86_32x4(v269, v_shuffle32x4(v_shuffle32x4(v296, (uint128_t)v11->f0x1c_32, 0, 4, 2, 3), v296, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[80] = v269;
        v297 = *(uint32_u *)(v9 + 48);
        v270 = v_fmin_x86_32x4(v270, v_shuffle32x4(v_shuffle32x4(v297, (uint128_t)v11->f0x30_32, 0, 4, 2, 3), v297, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[96] = v270;
        v298 = a1->f0x2b8_f32;
        if (!(v298 > 0.0f)) {
            v294 = (uint128_t)as_u32(v298);
            goto L_b66;
        }
        v294 = (uint128_t)as_u32(v298);
    }
    v299 = a1->f0x1c8_32;
    v300 = *(uint128_t *)&local_3b8[96];
    v301 = a1->f0x1b8_32;
    v271 = 1;
    v272 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v299, v299, 0, 0, 0, 0) ^ v300, *(uint128_u *)((void *)a1 + 432), 4, 5, 2, 3), v272);
    v273 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v301, v301, 0, 0, 0, 0) ^ v300, *(uint128_u *)((void *)a1 + 448), 4, 5, 2, 3), v273);
L_b66:
    v302 = v291 | (uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)a1->f0x2c8_32, 0x3f800000) & (uint32_t)v_fcmp_olt32x4(0, v294));
    if (v265->f0x29f_8 != 0) {
        v303 = *(uint32_u *)(v9 + 12);
        v268 = v_fmax_x86_32x4(v268, v_shuffle32x4(v_shuffle32x4(v303, (uint128_t)v11->f0xc_32, 0, 4, 2, 3), v303, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[64] = v268;
        v304 = *(uint32_u *)(v9 + 32);
        v269 = v_fmax_x86_32x4(v269, v_shuffle32x4(v_shuffle32x4(v304, (uint128_t)v11->f0x20_32, 0, 4, 2, 3), v304, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[80] = v269;
        v305 = *(uint32_u *)(v9 + 52);
        v270 = v_fmin_x86_32x4(v270, v_shuffle32x4(v_shuffle32x4(v305, (uint128_t)v11->f0x34_32, 0, 4, 2, 3), v305, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[96] = v270;
    }
    v306 = *(uint32_u *)(v9 + 60);
    v307 = v302 | (uint8_t)((uint32_t)v_fcmp_olt32x4(0, (uint128_t)a1->f0x2bc_32) & (uint32_t)v_fcmp_olt32x4((uint128_t)a1->f0x2cc_32, 0x3f800000));
    v308 = v292 != 0;
    *(uint128_t *)&local_2f8[64] = v_fmin_x86_32x4(v268, v_shuffle32x4(v_shuffle32x4(v306, (uint128_t)v11->f0x3c_32, 0, 4, 2, 3), v306, 0, 1, 4, 4));
    v309 = *(uint32_u *)(v9 + 64);
    *(uint128_t *)&local_2f8[80] = v_fmin_x86_32x4(v269, v_shuffle32x4(v_shuffle32x4(v309, (uint128_t)v11->f0x40_32, 0, 4, 2, 3), v309, 0, 1, 4, 4));
    v310 = *(uint32_u *)(v9 + 68);
    *(uint128_t *)&local_2f8[96] = v_fmax_x86_32x4(v270, v_shuffle32x4(v_shuffle32x4(v310, (uint128_t)v11->f0x44_32, 0, 4, 2, 3), v310, 0, 1, 4, 4));
    v311 = *(uint128_t *)((void *)v265 + 192);
    v312 = v265->f0x240_32;
    if (v271 != 0) {
        v313 = v_fmul32x4(v272, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v314 = v_fmul32x4(v273, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v315 = v_fcmp_olt32x4(v313, 0);
        v316 = v_fcmp_olt32x4(v314, 0);
        *(uint128_t *)&local_348[32] = v_fmul32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v313, v_select32x4(v315, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v315, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v313), u128(0x42652ee142652ee1, 0x42652ee142652ee1));
        *(uint128_t *)&local_348[16] = v_fmul32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v314, v_select32x4(v316, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v316, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v314), u128(0x42652ee142652ee1, 0x42652ee142652ee1));
    }
    v317 = v_fmuladd32x4(v311, v_shuffle32x4(v312, v312, 0, 0, 0, 0), *(uint128_u *)((void *)v265 + 240));
    v318 = *(uint128_t *)((void *)v265 + 208);
    v319 = v265->f0x244_32;
    v320 = *(uint128_t *)&v265->f0xe0_64;
    v321 = v265->f0x248_32;
    v322 = *(uint128_t *)&local_348[16];
    v323 = a1->f0x302_8;
    *(uint128_t *)&local_2f8[128] = *(uint128_t *)&local_348[32];
    *(uint128_t *)&local_2f8[144] = v322;
    if ((v307 & 1) == 0) {
        v324 = 0x3f80000000000000;
    } else {
        v325 = v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v321, v321, 0, 0, 0, 0)), v320, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v319, v319, 0, 0, 0, 0), v318, v317))), *(uint128_u *)&local_2f8[176]), *(uint128_u *)&local_3b8[80]);
        v326 = v_shuffle32x4(v_fmul32x4(v325, v325), 0, 0, 1, 2, 7);
        v327 = v_fadd32x4(v_shuffle32x4(v326, v326, 0, 2, 4, 6), v_shuffle32x4(v326, v326, 1, 3, 5, 7));
        v328 = v_fadd32x4(v_shuffle32x4(v327, v327, 0, 2, 4, 6), v_shuffle32x4(v327, v327, 1, 3, 5, 7));
        v329 = rsqrtps(v328);
        v330 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v328), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v329, v329), v328), u128(0x3f0000003f000000, 0x3f0000003f000000)), v329, v329), v325), 0x3f80000000000000);
        v331 = v_fmuladd32x4(*(uint128_t *)&local_348[48], u128(0x3f800000, 0x0), v330);
        v332 = v_shuffle32x4(v_fmul32x4(v331, v331), 0, 0, 1, 2, 7);
        v333 = v_fadd32x4(v_shuffle32x4(v332, v332, 0, 2, 4, 6), v_shuffle32x4(v332, v332, 1, 3, 5, 7));
        v334 = v_fadd32x4(v_shuffle32x4(v333, v333, 0, 2, 4, 6), v_shuffle32x4(v333, v333, 1, 3, 5, 7));
        v335 = rsqrtps(v334);
        v336 = -(uint32_t)(v308 & (v323 >> 6));
        local_1c8 = v_select32x4(v_shuffle32x4(v336, v336, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v335, v335), v334), u128(0x3f0000003f000000, 0x3f0000003f000000)), v335, v335), v331), v330);
        local_1d8 = *(uint128_t *)&local_2f8[192];
        sub_144cc12e0(a1, &local_308, &local_1c8, (void *)a1 + 336, (void *)a1 + 352, local_2f8, 1, 1, &local_1d8);
        v265 = (struct s_144cbf370_32 *)a1->f0x310_64;
        v311 = *(uint128_t *)((void *)v265 + 192);
        v318 = *(uint128_t *)((void *)v265 + 208);
        v320 = *(uint128_t *)&v265->f0xe0_64;
        v324 = local_308;
    }
    v337 = v_shuffle32x4(v311, v311, 1, 2, 4, 7);
    v338 = v_shuffle32x4(v318, v318, 2, 0, 5, 7);
    v339 = v_shuffle32x4(v311, v311, 2, 0, 5, 7);
    v340 = v_shuffle32x4(v318, v318, 1, 2, 4, 7);
    v341 = v_shuffle32x4(v320, v320, 1, 2, 4, 7);
    v342 = v_shuffle32x4(v320, v320, 2, 0, 5, 7);
    v343 = v_fmuladd32x4(v_fneg32x4(v340), v339, v_fmul32x4(v337, v338));
    v344 = v_fmuladd32x4(v_fneg32x4(v337), v342, v_fmul32x4(v341, v339));
    v345 = v_fmuladd32x4(v_fneg32x4(v341), v338, v_fmul32x4(v342, v340));
    v346 = v_shuffle32x4(v_fmul32x4(v343, v320), 0, 0, 1, 2, 7);
    v347 = v_fadd32x4(v_shuffle32x4(v346, v346, 0, 2, 4, 6), v_shuffle32x4(v346, v346, 1, 3, 5, 7));
    v348 = v_fadd32x4(v_shuffle32x4(v347, v347, 0, 2, 4, 6), v_shuffle32x4(v347, v347, 1, 3, 5, 7));
    v349 = rcpps(v348);
    v350 = v_shuffle32x4(v345, v343, 0, 4, 1, 5);
    v351 = v_shuffle32x4(v344, 0, 0, 4, 1, 5);
    v352 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v349, v348, u128(0xbf800000bf800000, 0xbf800000bf800000))), v349, v349), v324);
    v353 = (uint32_t)v352;
    *(uint128_t *)((void *)v265 + 512) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v345, v343, 2, 6, 3, 7), v_shuffle32x4(v344, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v352, v352, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v350, v351, 2, 6, 3, 7), v_shuffle32x4(v352, v352, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v353, v353, 0, 0, 0, 0), v_shuffle32x4(v350, v351, 0, 4, 1, 5))));
    return;
}

void sub_144cc0a50(struct class_146721410 *a1, struct s_144f64640_0 *a2, void *a3)
{
    float v1, v3, v4, v55, v56, v57, v58, v59, v60;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v105, v106, v109, v111, v112;
    uint16_t v5;
    struct s_144cc0a50_32 *v6, *v64, *v104, *v110;
    bool v52;
    uint64_t v53, v54, v107, v108;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[12];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x3f8_f32;
    if (!(0.0f > v1)) {
        v2 = sub_145027180(a1->f0x40_64);
        if ((int8_t)a1->f0x302_8 > -1) {
            v3 = 0.0f;
        } else {
            v3 = 1.0f;
        }
        v4 = f32_fma(as_f32((uint32_t)as_u128(exp2f(as_f32((uint32_t)v2) * -5.0f))), v1 - v3, v3);
    } else if ((int8_t)a1->f0x302_8 > -1) {
        v4 = 0.0f;
    } else {
        v4 = 1.0f;
    }
    a1->f0x3f8_f32 = v4;
    if (a3 == NULL) {
        return;
    }
    v5 = a1->f0x448_16;
    if (v5 == 0xffff || !(v4 > 0.0f)) {
        return;
    }
    sub_144db6f30(a2, &local_c8, v5);
    v6 = (struct s_144cc0a50_32 *)a1->f0x310_64;
    v7 = local_c8;
    v8 = v6->f0x17c_32;
    v9 = v6->f0x170_32;
    v10 = v6->f0x174_32;
    v11 = v6->f0x178_32;
    v12 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = v_shuffle32x4(v12, v7, 0, 5, 2, 7);
    v14 = v_shuffle32x4(v12, v7, 4, 1, 2, 7);
    v15 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle64x2(v7, v12, 1, 2), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7))));
    v16 = v_fadd32x4(v15, v15);
    v17 = v_shuffle32x4(v15, v15, 3, 3, 7, 7);
    v18 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v20 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v21 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v22 = v_fmuladd32x4(v19, v16, v_fmul32x4(v20, v17));
    v23 = v_fmuladd32x4(v_fneg32x4(v17), v21, v_fmul32x4(v18, v16));
    v24 = v_fmuladd32x4(v_fneg32x4(v21), v19, v_fneg32x4(v_fmuladd32x4(v18, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v25 = v_shuffle32x4(v24, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
    v26 = v_shuffle32x4(v23, v_shuffle32x4(v24, v22, 0, 5, 2, 3), 4, 5, 2, 3);
    v27 = v_shuffle32x4(v22, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
    v28 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v29 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v32 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v33 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v34 = v_fmuladd32x4(v_fneg32x4(v33), v32, v_fmul32x4(v30, v31));
    v35 = v_fmuladd32x4(v_fneg32x4(v29), v31, v_fmul32x4(v33, v28));
    v36 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fmul32x4(v29, v32));
    v37 = v_shuffle32x4(v_fmul32x4(v25, v34), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
    v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v41 = rcpps(v40);
    v42 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41), *(uint128_u *)((void *)v6 + 512));
    v43 = v_shuffle32x4(v35, v34, 0, 4, 1, 5);
    v44 = (uint32_t)v42;
    v45 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v35, v34, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v43, v39, 2, 6, 3, 7), v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v39, 0, 4, 1, 5), v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    local_f8 = v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
    sub_1454d82b0(&local_d8, &local_f8, 2);
    v50 = v_fmul32x4(u128(0x42652ee142652ee1, 0x42652ee142652ee1), local_d8);
    v51 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v52 = !(as_f32((uint32_t)v_shuffle32x4(v50, v50, 1, 1, 3, 3)) > 0.0f);
    v53 = v52 ? (uint64_t)a3 + 4 : (uint64_t)a3 + 16;
    v54 = v52 ? (uint64_t)a3 + 8 : (uint64_t)a3 + 20;
    v55 = *(float_u *)(v52 ? (uint64_t)a3 : (uint64_t)a3 + 12);
    v56 = as_f32((uint32_t)v_shuffle32x4(v51, v51, 1, 1, 7, 7));
    if (!(v56 > v55)) {
        return;
    }
    v57 = *(float_u *)v53;
    if (!(as_f32((uint32_t)v51) > v57)) {
        return;
    }
    v58 = *(float_u *)v54;
    v59 = as_f32((uint32_t)v51) - v57;
    v60 = 1.0f - as_f32((uint32_t)~(int32_t)-(int32_t)(v59 < 0.0f) & as_u32(f32_min_x86(v58, v59))) / v58;
    local_108 = v_fmul32x4((v50 & u128(0x8000000080000000, 0x8000000080000000)) | (v_shuffle32x4(v51, (uint128_t)as_u32(f32_fma(f32_fma(v60, v56 - v55, v55 - v56), a1->f0x3f8_f32, v56)), 0, 4, 2, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    sub_1454d8510(local_e8, &local_108, 2);
    v61 = *(uint32_u *)local_e8;
    v62 = *(uint32_u *)&local_e8[4];
    v63 = *(uint32_u *)&local_e8[8];
    v64 = (struct s_144cc0a50_32 *)a1->f0x310_64;
    v65 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v25, v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v27, v_fmul32x4(v26, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
    v66 = (uint32_t)v65;
    v67 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), *(uint128_u *)((void *)v64 + 224), v_fmuladd32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), *(uint128_u *)((void *)v64 + 208), v_fmuladd32x4(*(uint128_t *)((void *)v64 + 192), v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)((void *)v64 + 240))));
    v68 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), 0x3f80000000000000);
    v70 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = rsqrtps(v72);
    v74 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v67);
    v75 = v_shuffle32x4(v_fmul32x4(v74, v69), 0, 0, 1, 2, 7);
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v77, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v78 = u128(0x3fb504f300000000, 0x0);
    } else {
        v79 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v77, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), u128(0x3f800000, 0x0), v74);
        v80 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7)), v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7), v_shuffle32x4(v69, v69, 1, 2, 4, 7))), v_fadd32x4(v77, 0x3f800000), 0, 1, 2, 4);
        v81 = v_fmul32x4(v80, v80);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = rsqrtps(v83);
        v78 = v_fmul32x4(v_fmul32x4(v80, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84));
    }
    v85 = v_fmul32x4(v78, v78);
    v86 = v_shuffle32x4(v78, v78, 3, 3, 7, 7);
    v87 = v_fmuladd32x4(v78, v86, v_fmul32x4(v_shuffle32x4(v78, v78, 1, 0, 4, 4), v_shuffle32x4(v78, v78, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v88 = (uint32_t)v78;
    v89 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v87, v87)));
    v90 = rsqrtps(v89);
    v91 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v87, v87, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v92 = v_shuffle32x4(0, v91, 4, 1, 2, 3);
    v93 = v_select32x4(v92, v86, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v85, v_shuffle32x4(v85, v85, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v89) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v89), 0, 5, 2, 3));
    v94 = v_select32x4(v92, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v87);
    v95 = rcpps(v93);
    v96 = v93 ^ u128(0x8000000080000000, 0x8000000080000000);
    v97 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95), v94);
    v98 = rcpps(v97);
    v99 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v97 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v100 = v_select32x4(v99, v_fmuladd32x4(v_fmuladd32x4(v97, v98, u128(0xbf800000bf800000, 0xbf800000bf800000)), v98, v_fneg32x4(v98)), v97);
    v101 = v_fmul32x4(v100, v100);
    v102 = v_fmul32x4(v101, v101);
    v103 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v102, v102), v100), v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v101, v100), v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v97 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v99, v100)));
    *(uint128_t *)&v64->f0x220_32 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v93, v96), v_select32x4(v_fcmp_olt32x4(0, v94), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v93, v96), v_fadd32x4(v103, v_select32x4(v_fcmp_olt32x4(v94, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v103)), v_select32x4(v91, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v104 = (struct s_144cc0a50_32 *)a1->f0x310_64;
    v105 = v104->f0x220_32;
    v106 = v104->f0x228_32;
    *(uint128_t *)&v104->f0x220_32 = v_shuffle32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), *(uint128_u *)&v104->f0x220_32, 4, 5, 2, 7);
    v107 = a1->f0x310_64 + 544;
    *(uint128_t *)v107 = v_shuffle32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), *(uint128_u *)v107, 0, 5, 6, 7);
    v108 = a1->f0x310_64 + 544;
    v109 = *(uint128_t *)v108;
    *(uint128_t *)v108 = v_shuffle32x4(v109, v109 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 5, 2, 3);
    v110 = (struct s_144cc0a50_32 *)a1->f0x310_64;
    v111 = *(uint128_t *)((void *)v110 + 528);
    v112 = *(uint128_t *)&v110->f0x220_32;
    *(uint128_t *)&v110->f0x220_32 = v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v112, v111)), (v111 & u128(0x8000000080000000, 0x8000000080000000)) | (v_fmin_x86_32x4(v112 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v111 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v60), (uint128_t)as_u32(v60), 0, 0, 0, 0), v111));
    return;
}

void sub_144cc1260(struct s_144cc1260_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a2 < 16) {
        v1 = (void *)a1 + 32;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(16, (v2 << 4) + (v2 << 5));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v1, a1->f0x10_64, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5));
    }
    v4 = (void *)a1->f0x10_64;
    if (((v4 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v4)) == 0) {
        sub_144d9c130(v4);
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_144cc12e0(struct class_146721410 *a1, void *a2, struct s_144cc12e0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint64_t a9)
{
    struct s_144cc12e0_32 *v1;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47;
    void *v4;
    uint8_t v5;
    float v35, v36, v48, v49;
    uint128_t local_a8;

    v1 = (struct s_144cc12e0_32 *)a6;
    v2 = *(uint128_t *)a3;
    v3 = a3->f0x0_32;
    v4 = (void *)a5;
    v5 = a7;
    v6 = *(uint128_u *)((void *)v1 + 144);
    v7 = *(uint128_u *)((void *)v1 + 128);
    v8 = v1->f0xa0_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v_fmul32x4(v2, v2);
    v11 = a3->f0x8_32;
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0, 4, 1, 5);
    v15 = rsqrtps(v13);
    v16 = a3->f0x4_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v_select32x4(v_fcmp_oeq32x4(v17, 0), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v17), v_fmax_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v13), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)), 0, 4, 1, 5);
    v19 = rcpps(v18);
    v20 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v14);
    v22 = rcpps(v21);
    v23 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v24 = v_select32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), v21);
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v23 & ((v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v24)));
    v28 = *(uint128_t *)v1;
    v29 = *(uint128_t *)v4;
    v30 = v_fmul32x4(v29, *(uint128_u *)((void *)v1 + 80));
    v31 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v18, v20), v_select32x4(v_fcmp_olt32x4(0, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v18, v20), v_fadd32x4(v27, v_select32x4(v_fcmp_olt32x4(v14, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v27)), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 2, 0, 2), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35))), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 2, 0, 2), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)));
    v32 = v_fsub32x4(v31, *(uint128_u *)a4);
    v33 = v_fcmp_ole32x4(0, v_fmul32x4(v32, *(uint128_u *)((void *)v1 + 16)));
    v34 = v_select32x4(v33, v28, v_fmul32x4(v28, *(uint128_u *)((void *)v1 + 32)));
    if ((a8 & 1) != 0) {
        v35 = a1->f0x2f8_f32;
        if (v35 > 0.0f && ((uint8_t)(v33 >> 32) & 1) != 0) {
            v36 = as_f32((uint32_t)*(uint128_t *)a9);
            if (v36 >= 0.1f) {
                a1->f0x2f8_f32 = (1.0f - v36) * v35;
                v29 = *(uint128_t *)v4;
            }
        }
    }
    v37 = v_fmuladd32x4(v9, v_fmul32x4(v_fmuladd32x4(v_fmul32x4(v34, v32), *(uint128_u *)((void *)v1 + 64), v_fneg32x4(v30)), *(uint128_u *)((void *)v1 + 96)), v29);
    *(uint128_t *)v4 = v37;
    v38 = v_fmuladd32x4(v9, v37, *(uint128_u *)a4);
    v39 = v_fcmp_olt32x4(v38, 0);
    v40 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v38, v_select32x4(v39, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v39, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v38);
    v41 = v_select32x4(v_fcmp_ole32x4(0, v_fsub32x4(v31, v40)) ^ v_fcmp_ole32x4(0, v32), v_fmuladd32x4(v_fsub32x4(v40, v31), *(uint128_u *)((void *)v1 + 112), v31), v40);
    *(uint128_t *)a4 = v41;
    v42 = -(uint32_t)v1->f0xa4_8;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    *(uint128_t *)a4 = v_select32x4(v43, v31, v41);
    v44 = v_select32x4(v43, 0, *(uint128_t *)v4);
    *(uint128_t *)v4 = v44;
    v45 = *(uint128_t *)a4;
    *(uint128_t *)v4 = ~(v_fcmp_ole32x4(u128(0x4016cbe44016cbe4, 0x3fa78d364016cbe4), v45) | v_fcmp_ole32x4(v45, u128(0xc016cbe4c016cbe4, 0xbfa78d36c016cbe4))) & v44;
    v46 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)a4, u128(0xc016cbe4c016cbe4, 0xbfa78d36c016cbe4)), u128(0x4016cbe44016cbe4, 0x3fa78d364016cbe4));
    *(uint128_t *)a4 = v46;
    if (v5 != 0) {
        *(uint128_t *)(a1->f0x310_64 + 640) = v_fmul32x4(u128(0x42652ee042652ee0, 0x42652ee042652ee0), *(uint128_u *)v4);
        v47 = v_fmul32x4(v32, v32);
        v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
        v49 = as_f32(rsqrtss(as_u32(v48)));
        *(float_u *)(a1->f0x310_64 + 656) = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v48) & as_u32(f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48)) * 57.295776f;
        v46 = *(uint128_t *)a4;
    }
    local_a8 = v46;
    sub_1454d8510(a2, &local_a8, 2);
    return;
}
