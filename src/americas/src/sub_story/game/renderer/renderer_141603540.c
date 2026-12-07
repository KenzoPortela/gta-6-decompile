#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141603540.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140234420.h"
#include "americas/src/sub_story/game/peds/peds_140bb07b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143404b70.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f63b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/system/system_145233fd0.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141603540(struct s_141603540_0 *a1, struct s_141603540_1 *a2, struct s_141603540_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v11, *v34, *v66, *v127, *v233, *v234, *v235, *v300, *v303, *v304, *v333, *v370;
    struct s_144e05fa0_0 *v2, *v129;
    uint128_t v3, v5, v7, v8, v9, v10, v16, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v32,
        v33, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v59, v61, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v121, v122, v123, v124, v125, v126, v130, v132, v134, v135, v136,
        v137, v139, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v171,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v210, v211, v212, v214, v215, v216, v217, v218, v219, v220, v222, v223, v224, v225,
        v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252,
        v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v265, v268, v270, v271, v272,
        v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288,
        v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v306, v307, v308, v309, v310, v311,
        v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327,
        v328, v329, v330, v331, v332, v334, v336, v339, v341, v342, v343, v344, v345, v346, v347, v348,
        v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364,
        v365, v366, v367, v368, v369, v371, v373, v374, v375, v378, v379, v380, v381, v383, v385;
    uint64_t v4, v6, v13, v17, v19, v120, v128, v131, v133, v170, v208, v209, v213, v221, v227, v228,
        v229, v230, v231, v232, v236, v264, v269, v299, v301, v305, v335, v340, v372, v376, v377, v384,
        v386;
    uint8_t v12, v31, v35, v36, v302, v382;
    uint32_t v14, v29, v226, v267, v338;
    struct s_141603540_1 *v15;
    float v37, v58, v60, v62, v63, v138;
    bool v140;
    uint32_t v206, v207;
    struct s_141603540_32 *v266;
    struct s_141603540_33 *v337;
    uint128_t local_3dc8;
    uint8_t local_3db8[16];
    uint8_t local_3da8[64];
    uint8_t local_3d68[48];
    uint128_t local_3d38;
    uint8_t local_3d28[128];
    uint128_t local_3ca8;
    uint128_t local_3c98;
    uint128_t local_3c88;
    uint128_t local_3c78;
    uint128_t local_3c68;
    uint128_t local_3c58;
    uint128_t local_3c48;
    uint128_t local_3c38;
    uint128_t local_3c28;
    uint8_t local_3c18[16];
    uint8_t local_3c08[32];
    uint8_t local_3be8[2284];
    uint8_t local_32f8[12804];

    __chkstk();
    *(ptr_u *)&local_3d68[24] = a4;
    v1 = (void *)a1 + 560;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(v1 + 8) = 0x3f80000000000000;
    v2 = (struct s_144e05fa0_0 *)a2->f0x8_64;
    if ((uint32_t)sub_144e05fa0(v2) == 0) {
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        v4 = VCALL(a2, 30)(a2, 0);
        VCALL(a2, 33)(a2, (uint32_t)v4, local_3c08);
        v2 = (struct s_144e05fa0_0 *)a2->f0x8_64;
        v3 = *(uint128_t *)local_3c08;
    }
    if ((uint32_t)sub_144e05fa0(v2) == 0) {
        v5 = u128(0x3f80000000000000, 0x0);
    } else {
        v6 = VCALL(a2, 30)(a2, 0);
        VCALL(a2, 33)(a2, (uint32_t)v6, local_3c08);
        v5 = *(uint128_t *)local_3c08;
    }
    v7 = (uint32_t)v5;
    local_3dc8 = u128(0x8000000080000000, 0x8000000080000000);
    v8 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = v_shuffle32x4(v8, v3, 0, 5, 2, 7);
    v10 = v_shuffle32x4(v8, v3, 4, 1, 2, 7);
    v11 = (void *)a1 + 544;
    *(uint128_t *)v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6)), v_shuffle32x4(v10, v10, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_shuffle64x2(v3, v8, 1, 2), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 3, 3, 7, 7), v3))))));
    if ((a1->f0xa8_8 & 1) == 0) {
        if (__builtin_expect(!!(!(a1->f0x278_f32 > 0.0f)), 0)) {
            a1->f0x28c_32 = 0;
            return;
        }
    }
    v12 = a1->f0x60_8;
    v13 = sub_1450128a0(*(uint64_u *)a2->f0x3b30_64, 1);
    *(ptr_u *)&local_3c08[8] = a2;
    *(uint8_t *)&local_3c08[16] = v13;
    *(ptr_u *)local_3c08 = (void *)&g_14669b2b0;
    sub_14505efe0(local_3c08, local_3d28, 0);
    v14 = *(uint32_u *)&local_3d28[8];
    v15 = v14 != -1 ? a2 : NULL;
    if (__builtin_expect(!!(v14 == (uint32_t)sub_144e05fa0(v15->f0x8_64)), 1)) {
        v16 = u128(0x3f80000000000000, 0x0);
    } else {
        v17 = VCALL(v15, 30)(v15, v14);
        VCALL(v15, 33)(v15, (uint32_t)v17, local_3c08);
        v16 = *(uint128_t *)local_3c08;
    }
    if ((uint32_t)sub_144e05fa0(a2->f0x8_64) == 0) {
        v18 = u128(0x3f80000000000000, 0x0);
    } else {
        v19 = VCALL(a2, 30)(a2, 0);
        VCALL(a2, 33)(a2, (uint32_t)v19, local_3c08);
        v18 = *(uint128_t *)local_3c08;
    }
    VCALL(a2, 17)(a2, local_3c08);
    v20 = *(uint128_t *)local_3c08;
    v21 = *(uint128_t *)&local_3c08[16];
    v22 = *(uint128_t *)local_3be8;
    v23 = *(uint32_u *)local_3c08;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = *(uint32_u *)&local_3c08[20];
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = *(uint32_u *)&local_3be8[8];
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    *(uint128_t *)&local_3d68[32] = v16;
    if (__builtin_expect(!!(v12 == 2), 0)) {
        v29 = a3->f0xec_32;
        *(uint128_t *)local_3d68 = 0;
        v30 = *(uint128_t *)(a1->f0x2f8_64 + 64);
        *(uint32_u *)local_3db8 = v29;
        local_3d38 = v30;
        v31 = a3->f0x120_8;
        if ((v31 & 1) != 0) {
            sub_143404b70(a1, &local_3d38, local_3d68, v31);
            v32 = 0x3f000000;
            v33 = 0x3f4ccccd;
            goto L_b17;
        }
        v34 = (void *)a1->f0x188_64;
        v35 = *(uint8_t *)(v34 + 420) & 0x20;
    } else {
        v34 = (void *)a1->f0x188_64;
        v36 = *(uint8_t *)(v34 + 420) & 0x20;
        v35 = v36;
        if (__builtin_expect(!!(v36 == 0 && (*(uint8_t *)(v34 + 852) & 0x20) == 0), 0)) {
            v37 = a1->f0x28c_f32 + -1.1920929e-7f;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v37) ^ local_3dc8)), v37)) {
                return;
            }
        }
        *(uint32_u *)local_3db8 = a3->f0xec_32;
        *(uint128_t *)local_3d68 = 0;
        local_3d38 = *(uint128_t *)(a1->f0x2f8_64 + 64);
    }
    v33 = v_select32x4(insert128(0x3d4ccccd, (uint32_t)-(int32_t)(0.05f < as_f32(a3->f0xfc_32 & 0x7fffffff)), 0, 32), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
    if (v35 != 0) {
        v32 = *(uint32_u *)(g_146164c70 + ((uint64_t)((*(uint8_t *)(v34 + 852) & 0x20) == 0) << 2));
    } else {
        v32 = 0x3f333333;
    }
    local_3c28 = *(uint128_t *)((void *)a3 + 176);
    sub_141605600(a1, &local_3d38, local_3d68, &local_3c28);
L_b17:
    v38 = v_shuffle32x4(v22, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
    v39 = v_shuffle32x4(v_shuffle32x4(v20, v21, 4, 5, 2, 3), v22, 0, 5, 2, 3);
    v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 4);
    v41 = v_fadd32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 6), v_shuffle32x4(v38, v38, 1, 2, 4, 5));
    v42 = v_fadd32x4(v41, v_shuffle32x4(v38, v38, 0, 1, 6, 4));
    v43 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v38, v41), v42, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = rsqrtps(v43);
    v45 = v_shuffle32x4(v_shuffle32x4(v21, v22, 4, 5, 2, 3), v20, 2, 0, 5, 4);
    v46 = v_fadd32x4(v45, v40);
    v47 = v_fsub32x4(v45, v40);
    v48 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44));
    v49 = v_shuffle32x4(v46, v47, 4, 1, 2, 3);
    v50 = v_shuffle32x4(v46, v47, 0, 5, 2, 3);
    v51 = (uint32_t)v48;
    v52 = (uint32_t)v_fcmp_olt32x4(0, v42);
    v53 = v_select32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v_shuffle32x4(v47, v43, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v28) & v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v46, v47, 1, 0, 6, 6), v43, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v50, v50, 1, 2), v43, 0, 5, 2, 3), v_shuffle32x4(v48, v48, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 4), v43, 4, 1, 2, 3)))));
    v54 = v18 ^ local_3dc8;
    v55 = (uint32_t)v53;
    v56 = v_shuffle32x4(v54, v18, 0, 5, 2, 7);
    v57 = v_shuffle32x4(v54, v18, 4, 1, 2, 7);
    v58 = as_f32((uint32_t)v32) * *(float_u *)local_3d68;
    v59 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_shuffle32x4(v57, v57, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle64x2(v18, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 3, 2, 5, 4), v_fmul32x4(v18, v_shuffle32x4(v53, v53, 3, 3, 7, 7)))));
    if (__builtin_expect(!!((a1->f0x91_8 & 4) == 0), 0)) {
        v60 = as_f32((uint32_t)v33) * *(float_u *)local_3db8;
        v61 = ~insert128(v33, (uint32_t)-(int32_t)(v60 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v60)), 0, 32);
        v62 = a1->f0x28c_f32;
        v63 = v58 - v62;
        if (!(as_f32((uint32_t)v61) > as_f32(as_u32(v63) & 0x7fffffff))) {
            v58 = as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v63 < 0.0f), 0, 32), v61 ^ local_3dc8, v61)) + v62;
        }
    }
    v64 = local_3dc8;
    a1->f0x28c_f32 = v58;
    *(uint64_u *)&local_3d28[96] = 0x3f0000003f000000;
    *(uint64_u *)&local_3d28[104] = 0x3f0000003f000000;
    *(uint64_u *)&local_3d28[64] = 0x100000001;
    *(uint64_u *)&local_3d28[72] = 0x100000001;
    v65 = (uint128_t)as_u32(v58 * 0.5f);
    *(uint128_t *)local_3d68 = v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0);
    v66 = (void *)a2->f0x0_64;
    v67 = (uint128_t)as_u32(v58 * 0.31830987f);
    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    v69 = v_ftosi_rtz32x4(v_fadd32x4(v68, (v64 & v68) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v70 = v_sitof32x4(v69);
    v71 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v70, v_fmuladd32x4(v70, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v65, v65, 0, 0, 0, 0)));
    v72 = v_fmul32x4(v71, v71);
    v73 = v_fmuladd32x4(v_fmul32x4(v72, v71), v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v71);
    v74 = v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v75 = v69 & u128(0x100000001, 0x100000001);
    v76 = v_select32x4(v_eq32x4(v75, 0), v73, v74);
    v77 = v_select32x4(v_sub32x4(0, v75), v73, v74);
    *(uint64_u *)&local_3d28[112] = 0x200000002;
    *(uint64_u *)&local_3d28[120] = 0x200000002;
    v78 = v_fmul32x4(v_select32x4(v_eq32x4(v69 & u128(0x200000002, 0x200000002), 0), v76, v64 ^ v76), local_3d38);
    v79 = v_select32x4(v_eq32x4(v_sub32x4(v69, v_eq32x4(v76, v76)) & u128(0x200000002, 0x200000002), 0), v77, v64 ^ v77);
    v80 = v64 ^ v59;
    *(uint128_t *)local_3db8 = v79;
    v81 = v_shuffle32x4(v79, v79, 3, 3, 7, 7);
    v82 = v_shuffle32x4(v80, v59, 0, 5, 2, 7);
    *(uint128_t *)&local_3d28[80] = v81;
    v83 = (uint32_t)v78;
    v84 = v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_shuffle32x4(v82, v82, 3, 2, 5, 4), v_fmul32x4(v81, v59));
    v85 = v_shuffle32x4(v80, v59, 4, 1, 2, 7);
    v86 = v_fmuladd32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_shuffle32x4(v85, v85, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_shuffle64x2(v59, v80, 1, 2), v84));
    VTCALL(v66, 17)(a2, local_3c08, v80, v84);
    v87 = *(uint128_t *)local_3c08;
    v88 = *(uint128_t *)&local_3c08[16];
    v89 = *(uint128_t *)local_3be8;
    v90 = *(uint32_u *)local_3c08;
    v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
    v92 = *(uint32_u *)&local_3c08[20];
    v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
    v94 = *(uint32_u *)&local_3be8[8];
    v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
    v96 = v_shuffle32x4(v89, v_shuffle32x4(v87, v88, 0, 5, 2, 3), 4, 5, 2, 3);
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 6), v_shuffle32x4(v96, v96, 1, 2, 4, 5));
    v98 = v_fadd32x4(v97, v_shuffle32x4(v96, v96, 0, 1, 6, 4));
    v99 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v96, v97), v98, 0, 1, 2, 7));
    v100 = rsqrtps(v99);
    v101 = v_shuffle32x4(v_shuffle32x4(v88, v89, 4, 5, 2, 3), v87, 2, 0, 5, 4);
    v102 = v_shuffle32x4(v_shuffle32x4(v87, v88, 4, 5, 2, 3), v89, 0, 5, 2, 3);
    v103 = v_shuffle32x4(v102, v102, 1, 2, 4, 4);
    v104 = v_fadd32x4(v101, v103);
    v105 = v_fsub32x4(v101, v103);
    v106 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v107 = v_shuffle32x4(v104, v105, 4, 1, 2, 3);
    v108 = v_shuffle32x4(v104, v105, 0, 5, 2, 3);
    v109 = (uint32_t)v106;
    v110 = (uint32_t)v_fcmp_olt32x4(0, v98);
    v111 = v_select32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v106, v106, 3, 3, 7, 7), v_shuffle32x4(v105, v99, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v91, v95) & v_fcmp_olt32x4(v93, v95), v_fmul32x4(v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v104, v105, 1, 0, 6, 6), v99, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v91, v93), v_fmul32x4(v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v108, v108, 1, 2), v99, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v107, v107, 0, 2, 5, 4), v99, 4, 1, 2, 3), v_shuffle32x4(v109, v109, 0, 0, 0, 0)))));
    v112 = v86 ^ v64;
    v113 = v_shuffle32x4(v112, v86, 0, 5, 2, 7);
    v114 = (uint32_t)v111;
    v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
    v116 = v_shuffle32x4(v112, v86, 4, 1, 2, 7);
    v117 = v_fmuladd32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_shuffle64x2(v86, v112, 1, 2), v_fmuladd32x4(v115, v_shuffle32x4(v113, v113, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v86, v_shuffle32x4(v111, v111, 3, 3, 7, 7)))));
    v118 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v111, v111, 2, 2, 6, 6)), v_shuffle32x4(v116, v116, 1, 0, 7, 6), v_fneg32x4(v117));
    if (__builtin_expect(!!((uint32_t)sub_144e05fa0(a2->f0x8_64) == 0), 0)) {
        v119 = u128(0x3f80000000000000, 0x0);
    } else {
        v120 = VCALL(a2, 30)(a2, 0, v117, v115);
        VCALL(a2, 33)(a2, (uint32_t)v120, local_3c08);
        v119 = *(uint128_t *)local_3c08;
    }
    v121 = v118 ^ local_3dc8;
    v122 = (uint32_t)v119;
    v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
    v124 = v_shuffle32x4(v121, v118, 0, 5, 2, 7);
    v125 = v_shuffle32x4(v121, v118, 4, 1, 2, 7);
    v126 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v119, v119, 2, 2, 6, 6)), v_shuffle32x4(v125, v125, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_shuffle64x2(v118, v121, 1, 2), v_fmuladd32x4(v123, v_shuffle32x4(v124, v124, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v119, v119, 3, 3, 7, 7), v118))))));
    *(uint128_t *)v11 = v126;
    v127 = (void *)a1 + 592;
    *(uint64_u *)v127 = 0;
    *(uint64_u *)(v127 + 8) = 0x3f80000000000000;
    local_3c38 = v126;
    ((void (*)(FD_ANYARGS))sub_1400db0b0)(&local_3c38,   &v128);
    *(ptr_u *)&local_3d68[16] = a1;
    if (__builtin_expect(!!((uint8_t)v128 == 0), 0)) {
        v129 = (struct s_144e05fa0_0 *)a2->f0x8_64;
        if ((uint32_t)sub_144e05fa0(v129) == 0) {
            v130 = u128(0x3f80000000000000, 0x0);
        } else {
            v131 = VCALL(a2, 30)(a2, 0, __noarg, v123);
            VCALL(a2, 33)(a2, (uint32_t)v131, local_3c08);
            v129 = (struct s_144e05fa0_0 *)a2->f0x8_64;
            v130 = *(uint128_t *)local_3c08;
        }
        if ((uint32_t)sub_144e05fa0(v129) == 0) {
            v132 = u128(0x3f80000000000000, 0x0);
        } else {
            v133 = VCALL(a2, 30)(a2, 0);
            VCALL(a2, 33)(a2, (uint32_t)v133, local_3c08);
            v132 = *(uint128_t *)local_3c08;
        }
        v134 = v130 ^ local_3dc8;
        v135 = (uint32_t)v132;
        v136 = v_shuffle32x4(v134, v130, 0, 5, 2, 7);
        v137 = v_shuffle32x4(v134, v130, 4, 1, 2, 7);
        *(uint128_t *)(*(uint64_u *)&local_3d68[16] + 544) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v132, v132, 2, 2, 6, 6)), v_shuffle32x4(v137, v137, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_shuffle64x2(v130, v134, 1, 2), v_fmuladd32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_shuffle32x4(v136, v136, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v132, v132, 3, 3, 7, 7), v130))))));
        return;
    }
    v138 = a1->f0x278_f32;
    v139 = v_shuffle32x4(v78, *(uint128_u *)local_3db8, 0, 1, 2, 7);
    v140 = f32_unordered(v138, 1.0f);
    if (__builtin_expect(!!(f32_lessgreater(v138, 1.0f) || v140), 1)) {
        v141 = v_shuffle32x4((uint128_t)as_u32(v138), (uint128_t)as_u32(v138), 0, 0, 0, 0);
        v142 = *(uint128_t *)&local_3d28[112];
        v143 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_3d28[80], u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v144 = v143 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v145 = v_fmul32x4(v143, v143);
        v146 = v_fmuladd32x4(v_fmul32x4(v145, v145), v_fmuladd32x4(v144, v_fmuladd32x4(v144, v_fmuladd32x4(v144, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v144, v_fmuladd32x4(v144, v_fmuladd32x4(v144, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v147 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v144);
        v148 = rsqrtps(v147);
        v149 = local_3dc8;
        v150 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v147) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v148, v148), v147), u128(0x3f0000003f000000, 0x3f0000003f000000)), v148, v148), v147);
        v151 = v_select32x4(v143, v_fmuladd32x4(v_fneg32x4(v146), v150, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v150, v146));
        v152 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v141), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v151), v151, v_fadd32x4(v151, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v151), v141);
        v153 = v_fmul32x4(v152, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v154 = v_ftosi_rtz32x4(v_fadd32x4(v153, (v153 & v149) | *(uint128_u *)&local_3d28[96]));
        v155 = v_sitof32x4(v154);
        v156 = v_fmuladd32x4(v155, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v155, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v152));
        v157 = v_fmul32x4(v156, v156);
        v158 = v_fmuladd32x4(v_fmul32x4(v157, v156), v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v156);
        v159 = v_fmuladd32x4(v157, v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v160 = v154 & *(uint128_u *)&local_3d28[64];
        v161 = v_select32x4(v_eq32x4(v160, 0), v158, v159);
        v162 = v_select32x4(v_sub32x4(0, v160), v158, v159);
        v163 = v_eq32x4(v142 & v154, 0);
        v164 = v_select32x4(v163, v161, v161 ^ v149);
        v165 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
        v168 = rsqrtps(v167);
        v139 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v167), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v139, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168)), v164), v_select32x4(v_eq32x4(v142 & v_sub32x4(v154, v_eq32x4(v163, v163)), 0), v162, v162 ^ v149), 0, 1, 2, 7), v139);
        if ((uint32_t)sub_144e05fa0(a2->f0x8_64) == 0) {
            v169 = u128(0x3f80000000000000, 0x0);
        } else {
            v170 = VCALL(a2, 30)(a2, 0, v168, v164);
            VCALL(a2, 33)(a2, (uint32_t)v170, local_3c08);
            v169 = *(uint128_t *)local_3c08;
        }
        VCALL(a2, 17)(a2, local_3c08);
        v171 = *(uint128_t *)local_3c08;
        v172 = *(uint128_t *)&local_3c08[16];
        v173 = *(uint128_t *)local_3be8;
        v174 = *(uint32_u *)local_3c08;
        v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
        v176 = *(uint32_u *)&local_3c08[20];
        v177 = v_shuffle32x4(v176, v176, 0, 0, 0, 0);
        v178 = *(uint32_u *)&local_3be8[8];
        v179 = v_shuffle32x4(v178, v178, 0, 0, 0, 0);
        v180 = v_shuffle32x4(v173, v_shuffle32x4(v171, v172, 0, 5, 2, 3), 4, 5, 2, 3);
        v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 2, 0, 5, 6), v_shuffle32x4(v180, v180, 1, 2, 4, 5));
        v182 = v_fadd32x4(v181, v_shuffle32x4(v180, v180, 0, 1, 6, 4));
        v183 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v180, v181), v182, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v184 = rsqrtps(v183);
        v185 = v_shuffle32x4(v_shuffle32x4(v172, v173, 4, 5, 2, 3), v171, 2, 0, 5, 4);
        v186 = v_shuffle32x4(v_shuffle32x4(v171, v172, 4, 5, 2, 3), v173, 0, 5, 2, 3);
        v187 = v_shuffle32x4(v186, v186, 1, 2, 4, 4);
        v188 = v_fadd32x4(v185, v187);
        v189 = v_fsub32x4(v185, v187);
        v190 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v184, v184), v183), u128(0x3f0000003f000000, 0x3f0000003f000000)), v184, v184), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v191 = v_shuffle32x4(v188, v189, 4, 1, 2, 3);
        v192 = v_shuffle32x4(v188, v189, 0, 5, 2, 3);
        v193 = (uint32_t)v190;
        v194 = (uint32_t)v_fcmp_olt32x4(0, v182);
        v195 = local_3dc8;
        v196 = v_select32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v190, v190, 3, 3, 7, 7), v_shuffle32x4(v189, v183, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v175, v179) & v_fcmp_olt32x4(v177, v179), v_fmul32x4(v_shuffle32x4(v190, v190, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v188, v189, 1, 0, 6, 6), v183, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v175, v177), v_fmul32x4(v_shuffle32x4(v190, v190, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v192, v192, 1, 2), v183, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v191, v191, 0, 2, 5, 4), v183, 4, 1, 2, 3)))));
        v197 = (uint32_t)v196;
        v198 = v195 ^ v169;
        v199 = v_shuffle32x4(v198, v169, 0, 5, 2, 7);
        v200 = v_shuffle32x4(v198, v169, 4, 1, 2, 7);
        v201 = (uint32_t)v139;
        v202 = v_fmuladd32x4(v_shuffle32x4(v196, v196, 2, 2, 6, 6), v_shuffle32x4(v200, v200, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v196, v196, 1, 1, 5, 5), v_shuffle64x2(v169, v198, 1, 2), v_fmuladd32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), v_shuffle32x4(v199, v199, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v196, v196, 3, 3, 7, 7), v169))));
        v203 = v195 ^ v202;
        v204 = v_shuffle32x4(v203, v202, 0, 5, 2, 7);
        v205 = v_shuffle32x4(v203, v202, 4, 1, 2, 7);
        v86 = v_fmuladd32x4(v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_shuffle32x4(v205, v205, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_shuffle64x2(v202, v203, 1, 2), v_fmuladd32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0), v_shuffle32x4(v204, v204, 3, 2, 5, 4), v_fmul32x4(v202, v_shuffle32x4(v139, v139, 3, 3, 7, 7)))));
    }
    *(uint128_t *)v127 = v139;
    *(uint64_u *)local_3c08 = 0;
    sub_144e2aaa0(local_3c08, a2->f0x10_64, 1);
    *(uint64_u *)&local_3c08[24] = a2->f0x28_64;
    *(uint128_u *)&local_3c08[8] = *(uint128_u *)((void *)a2 + 24);
    v206 = a2->f0x918_32;
    *(uint32_u *)&local_3be8[2280] = v206;
    if (v206 != 0) {
        memcpy(local_3be8, (void *)a2 + 48, (int64_t)v206 << 1);
    }
    v207 = a2->f0x3b20_32;
    *(uint32_u *)&local_32f8[12800] = v207;
    if (v207 != 0) {
        memcpy(local_32f8, (void *)a2 + 2336, (int64_t)v207 << 5);
    }
    v208 = VCALL(a2, 30)(a2, 0);
    sub_141605430(local_3c08, &local_3c68, (uint32_t)v208);
    v209 = VCALL(a2, 30)(a2, 0);
    local_3c48 = v86;
    sub_141605260(local_3c08, (uint32_t)v209, &local_3c48);
    v210 = local_3dc8;
    v211 = *(uint128_t *)&local_3d68[32];
    v212 = v_shuffle32x4(v211 ^ v210, v211, 0, 1, 2, 7);
    v213 = VCALL(v15, 30)(v15, v14);
    sub_144db6f30(local_3c08, local_3c18, (uint32_t)v213);
    v214 = *(uint32_u *)&local_3c18[12];
    v215 = *(uint32_u *)local_3c18;
    v216 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
    v217 = v212 ^ v210;
    v218 = *(uint32_u *)&local_3c18[4];
    v219 = *(uint32_u *)&local_3c18[8];
    v220 = v_shuffle32x4(v217, v212, 0, 5, 2, 7);
    v221 = *(uint64_u *)&local_3d68[24] + 128;
    *(uint64_u *)&local_3d28[64] = v221;
    v222 = v_shuffle32x4(v217, v212, 4, 1, 2, 7);
    v223 = v_fmuladd32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_shuffle32x4(v222, v222, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v218, v218, 0, 0, 0, 0), v_shuffle64x2(v212, v217, 1, 2), v_fmuladd32x4(v216, v_shuffle32x4(v220, v220, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v214, v214, 0, 0, 0, 0), v212))));
    v224 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)v1 = v_shuffle32x4(v223 ^ v210, v223, 0, 1, 2, 7);
    *(uint128_t *)((void *)a3 + 128) = v86;
    v225 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v224), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v224, v224);
    v226 = (v221 & 0xffffffffffffff00) | 1;
    v227 = 0;
    v228 = (uint64_t)local_3c18;
    do {
        v229 = *(uint64_u *)&local_3d68[24];
        *(uint32_u *)local_3db8 = v226;
        *(uint64_u *)&local_3d68[32] = v227;
        v230 = (v227 << 5) + (v227 << 8);
        v231 = v229 + v230;
        v232 = 16;
        v233 = (void *)(v230 + *(uint64_u *)&local_3d28[64]);
        do {
            *(v256_u *)local_3da8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_3da8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_3da8 = 0x3f800000;
            *(uint32_u *)&local_3da8[20] = 0x3f800000;
            *(uint32_u *)&local_3da8[40] = 0x3f800000;
            v234 = (void *)(v231 + v232);
            v235 = *(ptr_u *)(v234 - 8);
            v236 = VCALL(v235, 30)(v235, *(uint32_u *)v234, v216);
            sub_141605110(local_3c08, (uint32_t)v236, local_3da8);
            v237 = *(uint128_t *)local_3da8;
            v238 = *(uint128_t *)&local_3da8[16];
            v239 = *(uint128_t *)&local_3da8[32];
            v240 = *(uint32_u *)&local_3da8[20];
            v241 = v_shuffle32x4(v240, v240, 0, 0, 0, 0);
            v242 = v_shuffle32x4(v239, v_shuffle32x4(v237, v238, 0, 5, 2, 3), 4, 5, 2, 3);
            v243 = v_shuffle32x4(v_shuffle32x4(v237, v238, 4, 5, 2, 3), v239, 0, 5, 2, 3);
            v244 = v_shuffle32x4(v243, v243, 1, 2, 4, 4);
            v245 = v_fadd32x4(v_shuffle32x4(v242, v242, 2, 0, 5, 6), v_shuffle32x4(v242, v242, 1, 2, 4, 5));
            v246 = v_fadd32x4(v245, v_shuffle32x4(v242, v242, 0, 1, 6, 4));
            v247 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v242, v245), v246, 0, 1, 2, 7));
            v248 = (uint32_t)v_fcmp_olt32x4(0, v246);
            v249 = rsqrtps(v247);
            v250 = v_shuffle32x4(v_shuffle32x4(v238, v239, 4, 5, 2, 3), v237, 2, 0, 5, 4);
            v251 = v_fadd32x4(v250, v244);
            v252 = v_fsub32x4(v250, v244);
            v253 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v249, v249), v247), u128(0x3f0000003f000000, 0x3f0000003f000000)), v249, v249));
            v254 = v_shuffle32x4(v251, v252, 4, 1, 2, 3);
            v255 = v_shuffle32x4(v251, v252, 0, 5, 2, 3);
            v256 = (uint32_t)v253;
            v216 = v_fmuladd32x4(v239, v239, v_fmuladd32x4(v238, v238, v_fmul32x4(v237, v237)));
            v257 = *(uint32_u *)local_3da8;
            v258 = v_shuffle32x4(v257, v257, 0, 0, 0, 0);
            v259 = *(uint32_u *)&local_3da8[40];
            v260 = v_shuffle32x4(v259, v259, 0, 0, 0, 0);
            v261 = *(uint128_t *)&local_3da8[48];
            v262 = v_select32x4(v_shuffle32x4(v248, v248, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v253, v253, 3, 3, 7, 7), v_shuffle32x4(v252, v247, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v258, v260) & v_fcmp_olt32x4(v241, v260), v_fmul32x4(v_shuffle32x4(v253, v253, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v251, v252, 1, 0, 6, 6), v247, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v258, v241), v_fmul32x4(v_shuffle32x4(v253, v253, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v255, v255, 1, 2), v247, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v256, v256, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v254, v254, 0, 2, 5, 4), v247, 4, 1, 2, 3)))));
            *(uint128_t *)(v233 - 32) = v262;
            v263 = v_fround_rtz32x4(v_fmul32x4(v225, v261));
            v264 = v_truncsats32to16x4(v_ftosi_rtz32x4(v263));
            v265 = rsqrtps(v216);
            *(uint128_t *)(v233 - 16) = v_shuffle32x4(v_shuffle32x4(v261, v_fmuladd32x4(v_fneg32x4(v263), u128(0x4200000042000000, 0x4200000042000000), v261), 4, 5, 2, 3), ((uint128_t)v264 << 64) | v264, 0, 1, 2, 4);
            *(uint128_t *)v233 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v216) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v265, v265), v216), u128(0x3f0000003f000000, 0x3f0000003f000000)), v265, v265), v216);
            if (v232 != 16) goto continue_b32;
            v266 = *(ptr_u *)(v231 + 8);
            v267 = *(uint32_u *)(v231 + 16);
            if (v267 == (uint32_t)sub_144e05fa0(v266->f0x8_64)) {
                v268 = u128(0x3f80000000000000, 0x0);
            } else {
                v269 = VCALL(v266, 30)(v266, v267, v216, v262);
                VCALL(v266, 33)(v266, (uint32_t)v269, local_3d28);
                v268 = *(uint128_t *)local_3d28;
            }
            VCALL(v266, 17)(v266, local_3d28);
            v270 = *(uint128_t *)local_3d28;
            v271 = *(uint128_t *)&local_3d28[16];
            v272 = *(uint128_t *)&local_3d28[32];
            v273 = *(uint32_u *)local_3d28;
            v274 = v_shuffle32x4(v273, v273, 0, 0, 0, 0);
            v275 = *(uint32_u *)&local_3d28[20];
            v276 = v_shuffle32x4(v275, v275, 0, 0, 0, 0);
            v277 = *(uint32_u *)&local_3d28[40];
            v278 = v_shuffle32x4(v277, v277, 0, 0, 0, 0);
            v279 = v_shuffle32x4(v272, v_shuffle32x4(v270, v271, 0, 5, 2, 3), 4, 5, 2, 3);
            v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 2, 0, 5, 6), v_shuffle32x4(v279, v279, 1, 2, 4, 5));
            v281 = v_fadd32x4(v280, v_shuffle32x4(v279, v279, 0, 1, 6, 4));
            v282 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v279, v280), v281, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v283 = rsqrtps(v282);
            v284 = v_shuffle32x4(v_shuffle32x4(v271, v272, 4, 5, 2, 3), v270, 2, 0, 5, 4);
            v285 = v_shuffle32x4(v_shuffle32x4(v270, v271, 4, 5, 2, 3), v272, 0, 5, 2, 3);
            v286 = v_shuffle32x4(v285, v285, 1, 2, 4, 4);
            v287 = v_fadd32x4(v284, v286);
            v288 = v_fsub32x4(v284, v286);
            v289 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v283, v283), v282), u128(0x3f0000003f000000, 0x3f0000003f000000)), v283, v283), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v290 = v_shuffle32x4(v287, v288, 4, 1, 2, 3);
            v291 = v_shuffle32x4(v287, v288, 0, 5, 2, 3);
            v292 = (uint32_t)v289;
            v293 = (uint32_t)v_fcmp_olt32x4(0, v281);
            v294 = v_select32x4(v_shuffle32x4(v293, v293, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v289, v289, 3, 3, 7, 7), v_shuffle32x4(v288, v282, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v274, v278) & v_fcmp_olt32x4(v276, v278), v_fmul32x4(v_shuffle32x4(v289, v289, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v287, v288, 1, 0, 6, 6), v282, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v274, v276), v_fmul32x4(v_shuffle32x4(v289, v289, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v291, v291, 1, 2), v282, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v292, v292, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v290, v290, 0, 2, 5, 4), v282, 4, 1, 2, 3)))));
            v295 = v268 ^ local_3dc8;
            v296 = (uint32_t)v294;
            v262 = v_shuffle32x4(v296, v296, 0, 0, 0, 0);
            v297 = v_shuffle32x4(v295, v268, 0, 5, 2, 7);
            v298 = v_shuffle32x4(v295, v268, 4, 1, 2, 7);
            v216 = v_fmuladd32x4(v_shuffle32x4(v294, v294, 1, 1, 5, 5), v_shuffle64x2(v268, v295, 1, 2), v_fmuladd32x4(v262, v_shuffle32x4(v297, v297, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v294, v294, 3, 3, 7, 7), v268)));
            *(uint128_t *)(v231 + 96) = v_fmuladd32x4(v_shuffle32x4(v294, v294, 2, 2, 6, 6), v_shuffle32x4(v298, v298, 1, 0, 7, 6), v216);
            v228 = v267;
        continue_b32:
            v232 = v232 + 16;
            v233 = v233 + 48;
        } while (v232 != 64);
        v299 = a5 + *(uint64_u *)&local_3d68[32] * 208;
        v300 = (void *)(v299 + 8);
        v301 = 0;
        v302 = 1;
        for (;;) {
            *(v256_u *)local_3da8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_3da8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_3da8 = 0x3f800000;
            *(uint32_u *)&local_3da8[20] = 0x3f800000;
            *(uint32_u *)&local_3da8[40] = 0x3f800000;
            v303 = v300 + (v301 << 4);
            v304 = *(ptr_u *)v303;
            v305 = VCALL(v304, 30)(v304, *(uint32_u *)(v303 + 8), v216, v262);
            sub_141605110(local_3c08, (uint32_t)v305, local_3da8);
            v306 = *(uint128_t *)local_3da8;
            v307 = *(uint128_t *)&local_3da8[16];
            v308 = *(uint128_t *)&local_3da8[32];
            v309 = v_shuffle32x4(v308, v_shuffle32x4(v306, v307, 0, 5, 2, 3), 4, 5, 2, 3);
            v310 = v_shuffle32x4(v_shuffle32x4(v306, v307, 4, 5, 2, 3), v308, 0, 5, 2, 3);
            v311 = v_shuffle32x4(v310, v310, 1, 2, 4, 4);
            v312 = v_fadd32x4(v_shuffle32x4(v309, v309, 2, 0, 5, 6), v_shuffle32x4(v309, v309, 1, 2, 4, 5));
            v313 = v_fadd32x4(v312, v_shuffle32x4(v309, v309, 0, 1, 6, 4));
            v314 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v309, v312), v313, 0, 1, 2, 7));
            v315 = *(uint32_u *)&local_3da8[20];
            v316 = v_shuffle32x4(v315, v315, 0, 0, 0, 0);
            v317 = (uint32_t)v_fcmp_olt32x4(0, v313);
            v318 = rsqrtps(v314);
            v319 = v_shuffle32x4(v_shuffle32x4(v307, v308, 4, 5, 2, 3), v306, 2, 0, 5, 4);
            v320 = v_fadd32x4(v319, v311);
            v321 = v_fsub32x4(v319, v311);
            v322 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v318, v318), v314), u128(0x3f0000003f000000, 0x3f0000003f000000)), v318, v318));
            v323 = v_shuffle32x4(v320, v321, 4, 1, 2, 3);
            v324 = v_shuffle32x4(v320, v321, 0, 5, 2, 3);
            v325 = (uint32_t)v322;
            v326 = *(uint128_t *)&local_3da8[48];
            v327 = v_fmuladd32x4(v308, v308, v_fmuladd32x4(v307, v307, v_fmul32x4(v306, v306)));
            v328 = *(uint32_u *)local_3da8;
            v329 = v_shuffle32x4(v328, v328, 0, 0, 0, 0);
            v330 = *(uint32_u *)&local_3da8[40];
            v331 = v_shuffle32x4(v330, v330, 0, 0, 0, 0);
            v332 = v_select32x4(v_shuffle32x4(v317, v317, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v322, v322, 3, 3, 7, 7), v_shuffle32x4(v321, v314, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v329, v331) & v_fcmp_olt32x4(v316, v331), v_fmul32x4(v_shuffle32x4(v322, v322, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v320, v321, 1, 0, 6, 6), v314, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v329, v316), v_fmul32x4(v_shuffle32x4(v322, v322, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v324, v324, 1, 2), v314, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v325, v325, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v323, v323, 0, 2, 5, 4), v314, 4, 1, 2, 3)))));
            v333 = v300 + v301 * 48;
            *(uint128_t *)(v333 + 72) = v332;
            v334 = v_fround_rtz32x4(v_fmul32x4(v225, v326));
            v335 = v_truncsats32to16x4(v_ftosi_rtz32x4(v334));
            v336 = rsqrtps(v327);
            *(uint128_t *)(v333 + 88) = v_shuffle32x4(v_shuffle32x4(v326, v_fmuladd32x4(v334, u128(0xc2000000c2000000, 0xc2000000c2000000), v326), 4, 5, 2, 3), ((uint128_t)v335 << 64) | v335, 0, 1, 2, 4);
            *(uint128_t *)(v333 + 104) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v327) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v336, v336), v327), u128(0x3f0000003f000000, 0x3f0000003f000000)), v336, v336), v327);
            if ((v302 & 1) == 0) break;
            v337 = *(ptr_u *)v300;
            v338 = *(uint32_u *)(v299 + 16);
            if (v338 == (uint32_t)sub_144e05fa0(v337->f0x8_64)) {
                v339 = u128(0x3f80000000000000, 0x0);
            } else {
                v340 = VCALL(v337, 30)(v337, v338, v327, v332);
                VCALL(v337, 33)(v337, (uint32_t)v340, local_3d28);
                v339 = *(uint128_t *)local_3d28;
            }
            VCALL(v337, 17)(v337, local_3d28);
            v341 = *(uint128_t *)local_3d28;
            v342 = *(uint128_t *)&local_3d28[16];
            v343 = *(uint128_t *)&local_3d28[32];
            v344 = *(uint32_u *)local_3d28;
            v345 = v_shuffle32x4(v344, v344, 0, 0, 0, 0);
            v346 = *(uint32_u *)&local_3d28[20];
            v347 = v_shuffle32x4(v346, v346, 0, 0, 0, 0);
            v348 = *(uint32_u *)&local_3d28[40];
            v349 = v_shuffle32x4(v348, v348, 0, 0, 0, 0);
            v350 = v_shuffle32x4(v343, v_shuffle32x4(v341, v342, 0, 5, 2, 3), 4, 5, 2, 3);
            v351 = v_fadd32x4(v_shuffle32x4(v350, v350, 2, 0, 5, 6), v_shuffle32x4(v350, v350, 1, 2, 4, 5));
            v352 = v_fadd32x4(v351, v_shuffle32x4(v350, v350, 0, 1, 6, 4));
            v353 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v350, v351), v352, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v354 = rsqrtps(v353);
            v355 = v_shuffle32x4(v_shuffle32x4(v342, v343, 4, 5, 2, 3), v341, 2, 0, 5, 4);
            v356 = v_shuffle32x4(v_shuffle32x4(v341, v342, 4, 5, 2, 3), v343, 0, 5, 2, 3);
            v357 = v_shuffle32x4(v356, v356, 1, 2, 4, 4);
            v358 = v_fadd32x4(v355, v357);
            v359 = v_fsub32x4(v355, v357);
            v360 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v354, v354), v353), u128(0x3f0000003f000000, 0x3f0000003f000000)), v354, v354), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v361 = v_shuffle32x4(v358, v359, 4, 1, 2, 3);
            v362 = v_shuffle32x4(v358, v359, 0, 5, 2, 3);
            v363 = (uint32_t)v360;
            v364 = (uint32_t)v_fcmp_olt32x4(0, v352);
            v365 = v_select32x4(v_shuffle32x4(v364, v364, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v360, v360, 3, 3, 7, 7), v_shuffle32x4(v359, v353, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v345, v349) & v_fcmp_olt32x4(v347, v349), v_fmul32x4(v_shuffle32x4(v360, v360, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v358, v359, 1, 0, 6, 6), v353, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v345, v347), v_fmul32x4(v_shuffle32x4(v360, v360, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v362, v362, 1, 2), v353, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v363, v363, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v361, v361, 0, 2, 5, 4), v353, 4, 1, 2, 3)))));
            v366 = v339 ^ local_3dc8;
            v367 = (uint32_t)v365;
            v262 = v_shuffle32x4(v367, v367, 0, 0, 0, 0);
            v368 = v_shuffle32x4(v366, v339, 0, 5, 2, 7);
            v369 = v_shuffle32x4(v366, v339, 4, 1, 2, 7);
            v216 = v_fmuladd32x4(v_shuffle32x4(v365, v365, 1, 1, 5, 5), v_shuffle64x2(v339, v366, 1, 2), v_fmuladd32x4(v262, v_shuffle32x4(v368, v368, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v365, v365, 3, 3, 7, 7), v339)));
            *(uint128_t *)(v299 + 80) = v_fmuladd32x4(v_shuffle32x4(v365, v365, 2, 2, 6, 6), v_shuffle32x4(v369, v369, 1, 0, 7, 6), v216);
            v301 = 1;
            v302 = 0;
        }
        v370 = (void *)(v231 + 240);
        v371 = *(uint128_t *)v370;
        v228 = *(uint64_u *)&local_3d68[16];
        v372 = *(uint64_u *)&local_3d68[32] * 432;
        v373 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v371, v371, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_3d28 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v373, v373, 1, 3), v371);
        v374 = *(uint128_t *)(v231 + 112);
        v375 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v374, v374, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_3c78 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v375, v375, 1, 3), v374);
        v376 = v228 + 392;
        v377 = *(uint64_u *)v376 + v372;
        v378 = *(uint128_t *)(v377 + 176);
        v379 = *(uint128_t *)(v377 + 192);
        v380 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v378, v378, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_3c88 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v380, v380, 1, 3), v378);
        local_3ca8 = u128(0x3f800000, 0x0);
        local_3c98 = v379;
        sub_1400e2b50(&local_3c88, &local_3c98, &local_3c78, &local_3ca8, local_3d28);
        v381 = *(uint128_t *)local_3d28;
        v382 = *(uint8_t *)local_3db8 & 1;
        v383 = v_fround_rtz32x4(v_fmul32x4(v225, v381));
        v216 = v_fmuladd32x4(v383, u128(0xc2000000c2000000, 0xc2000000c2000000), v381);
        v384 = v_truncsats32to16x4(v_ftosi_rtz32x4(v383));
        *(uint128_t *)v370 = v_shuffle32x4(v_shuffle32x4(v381, v216, 4, 5, 2, 3), ((uint128_t)v384 << 64) | v384, 0, 1, 2, 4);
        *(uint128_t *)(*(uint64_u *)v376 + v372 + 176) = *(uint128_t *)v370;
        v226 = 0;
        v227 = 1;
    } while (v382 != 0);
    v385 = local_3c68;
    v386 = VCALL(a2, 30)(a2, 0, &local_3c78, &local_3ca8);
    local_3c58 = v385;
    sub_141605260(local_3c08, (uint32_t)v386, &local_3c58);
    sub_144e2aa90(local_3c08);
    return;
}

void *sub_141605110(struct s_141605110_0 *a1, int32_t a2, void *a3)
{
    void *v1, *v2, *v4, *v7, *v9, *v11;
    uint128_t v3, v5, v6, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;

    sub_145281cc0(a1, (uint32_t)a2, a3);
    v1 = (void *)a1->f0x10_64;
    v2 = v1 + 16;
    v3 = *(uint128_t *)v2;
    v4 = v1 + 32;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v3, *(uint128_u *)v4, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = v_fmul32x4(v5, *(uint128_u *)a3);
    v7 = a3 + 48;
    v8 = v_fmul32x4(v5, *(uint128_u *)v7);
    v9 = a3 + 32;
    v10 = v_fmul32x4(v5, *(uint128_u *)v9);
    v11 = a3 + 16;
    v12 = v_fmul32x4(v5, *(uint128_u *)v11);
    *(uint128_t *)a3 = v6;
    *(uint128_t *)v11 = v12;
    *(uint128_t *)v9 = v10;
    *(uint128_t *)v7 = v8;
    v13 = *(uint128_t *)(v1 + 48);
    v14 = *(uint128_t *)v1;
    v15 = *(uint128_t *)v2;
    v16 = *(uint128_t *)v4;
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = (uint32_t)v6;
    v19 = (uint32_t)v12;
    *(uint128_t *)a3 = v_fmuladd32x4(v16, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    v20 = (uint32_t)v10;
    *(uint128_t *)v11 = v_fmuladd32x4(v16, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
    v21 = (uint32_t)v8;
    *(uint128_t *)v9 = v_fmuladd32x4(v16, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
    *(uint128_t *)v7 = v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v13))));
    return v1;
}

void sub_141605260(struct s_141605260_0 *a1, uint32_t a2, void *a3)
{
    struct s_141605260_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint128_t local_58;

    v1 = (struct s_141605260_32 *)a1->f0x10_64;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)v1;
    v4 = *(uint128_t *)((void *)v1 + 16);
    v5 = *(uint128_t *)((void *)v1 + 32);
    v6 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 6), v_shuffle32x4(v6, v6, 1, 2, 4, 5));
    v8 = v_fadd32x4(v7, v_shuffle32x4(v6, v6, 0, 1, 6, 4));
    v9 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v6, v7), v8, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
    v12 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
    v14 = v_fadd32x4(v11, v13);
    v15 = v_fsub32x4(v11, v13);
    v16 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10));
    v17 = v1->f0x28_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_shuffle32x4(v14, v15, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
    v21 = (uint32_t)v16;
    v22 = v1->f0x0_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v1->f0x14_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = (uint32_t)v_fcmp_olt32x4(0, v8);
    v27 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_shuffle32x4(v15, v9, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v18) & v_fcmp_olt32x4(v25, v18), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v14, v15, 1, 0, 6, 6), v9, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v9, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v9, 4, 1, 2, 3)))));
    v28 = (uint32_t)v27;
    v29 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = v_shuffle32x4(v29, v2, 0, 5, 2, 7);
    v31 = v_shuffle32x4(v29, v2, 4, 1, 2, 7);
    local_58 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6)), v_shuffle32x4(v31, v31, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle64x2(v2, v29, 1, 2), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v2))))));
    sub_145233fd0(a1, a2, &local_58);
    return;
}

void sub_141605430(struct s_141605430_0 *a1, void *a2, uint32_t a3)
{
    struct s_141605430_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint128_t local_58;

    v1 = (struct s_141605430_32 *)a1->f0x10_64;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)((void *)v1 + 16);
    v4 = *(uint128_t *)((void *)v1 + 32);
    v5 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = v1->f0x28_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = v1->f0x0_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v1->f0x14_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    sub_144db6f30(a1, &local_58, a3);
    v27 = local_58;
    v28 = (uint32_t)v26;
    v29 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = v_shuffle32x4(v29, v27, 0, 5, 2, 7);
    v31 = v_shuffle32x4(v29, v27, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v31, v31, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle64x2(v27, v29, 1, 2), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v27))));
    return;
}

void sub_141605600(struct s_141605600_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v42, v43, v44,
        v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107;
    void *v2, *v40, *v41;
    uint8_t v8, v9;
    uint32_t v39;
    float v47;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[12];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint128_t *)a4;
    *(uint128_t *)local_168 = *(uint128_t *)((void *)a1 + 512);
    v2 = (void *)a1->f0x188_64;
    v3 = *(uint128_t *)(v2 + 608);
    v4 = *(uint128_t *)(v2 + 176);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_118 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v1);
    local_108 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v4);
    local_128 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v3);
    sub_141606040(&local_108, &local_118, &local_128, local_168);
    v8 = *(uint8_t *)(v2 + 420);
    v9 = *(uint8_t *)(v2 + 852);
    if (__builtin_expect(!!((v8 & 0x20) != 0), 0)) {
        if ((v9 & 0x20) != 0) {
            v10 = *(uint128_t *)(v2 + 192);
            v11 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
            v12 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v2 + 624), v10), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v10);
            v13 = *(uint32_u *)&local_168[8];
            *(uint128_t *)local_178 = v12;
            v14 = v_fmul32x4(v_fround_rdn32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v13, 4, 1, 2, 3), u128(0x4479ffff4479ffff, 0x4479ffff4479ffff), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
            *(uint128_t *)local_178 = *(uint128_t *)(!(as_f32((uint32_t)v14) > as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3))) ? (uint64_t)local_178 : (uint64_t)local_168);
            sub_144f63b80(local_178, 0);
            v15 = *(uint128_t *)local_178;
            v16 = v_fmul32x4(v15, 0x3f800000);
            v17 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_shuffle32x4(v16, v16, 2, 0, 5, 7));
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(rsqrtps(v20), v17);
            v22 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_shuffle32x4(v_fmul32x4(v15, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            v27 = rsqrtps(v26);
            v28 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v29 = v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v30 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29);
            v31 = rsqrtps(v30);
            v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
            v33 = v_fmul32x4(v28, v28);
            v34 = v_fmuladd32x4(v_fmul32x4(v33, v33), v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v35 = (uint32_t)v_select32x4(v28, v_fmuladd32x4(v_fneg32x4(v34), v32, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v34, v32));
            *(uint128_t *)a3 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v36 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)a2), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                *(uint128_t *)a2 = v21;
                return;
            }
            *(uint128_t *)a2 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
            v38 = *(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)a3 = v38;
            return;
        }
    } else if ((v9 & 0x20) == 0) {
        return;
    }
    v39 = ((uint32_t)v8 >> 5) & 1;
    v40 = v2 + (uint64_t)v39 * 432;
    v41 = v40 + 192;
    *(uint128_t *)local_178 = *(uint128_t *)v41;
    v42 = *(uint128_t *)(v2 + (uint64_t)((uint8_t)v39 ^ 1) * 432 + 176);
    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_e8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v43, v43, 1, 3), v42);
    v44 = *(uint128_t *)(v40 + 176);
    v45 = *(uint128_t *)v41;
    v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_f8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v46, v46, 1, 3), v44);
    local_148 = u128(0x3f800000, 0x0);
    local_138 = v45;
    sub_140bb07b0(local_158, &local_f8, &local_138, &local_e8, &local_148);
    if (__builtin_expect(!!((v8 & 2) == 0 || (v9 & 2) == 0 || as_f32(as_u32(as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2)) - *(float_u *)&local_158[8]) & 0x7fffffff) > 0.05f), 0)) {
        *(uint64_u *)local_178 = 0;
        *(uint64_u *)&local_178[8] = 0x3f800000;
        v47 = 1000.49994f;
    } else {
        v47 = f32_fma(*(float_u *)&local_178[8], 999.99994f, 0.5f);
    }
    *(uint128_t *)local_178 = *(uint128_t *)(!(f32_round_floor(f32_fma(*(float_u *)&local_168[8], 999.99994f, 0.5f)) * 0.001f > f32_round_floor(v47) * 0.001f) ? (uint64_t)local_178 : (uint64_t)local_168);
    sub_144f63b80(local_178, 0);
    v48 = *(uint128_t *)a2;
    v49 = *(uint128_t *)local_178;
    v50 = v_shuffle32x4(v_fmul32x4(v48, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fneg32x4(v48);
    v53 = v_fmuladd32x4(v52, v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), u128(0x3f800000, 0x0));
    v54 = v_shuffle32x4(v_fmul32x4(v49, v48), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fmuladd32x4(v52, v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), v49);
    v57 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v53);
    v62 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = rsqrtps(v64);
    v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v56);
    v67 = v_shuffle32x4(v_fmul32x4(v66, v61), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v69, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if ((v_fcmp_uge32x4(v_fadd32x4(v69, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v70 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            v71 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
        } else {
            v72 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7)), v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v_shuffle32x4(v61, v61, 1, 2, 4, 7))), v48), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = v_fmin_x86_32x4(v_fmax_x86_32x4(v69, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v75 = v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v76 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v75);
            v77 = rsqrtps(v76);
            v78 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v76);
            v79 = v_fmul32x4(v74, v74);
            v80 = v_fmuladd32x4(v_fmul32x4(v79, v79), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v81 = v_select32x4(v74, v_fmuladd32x4(v_fneg32x4(v80), v78, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v78, v80));
            v82 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v81);
            v69 = (v82 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v70 = v_fadd32x4(v69, v82);
            v71 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v81);
            v48 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
        }
        v83 = v_ftosi_rtz32x4(v70);
        v84 = v_sitof32x4(v83);
        v85 = v_fmuladd32x4(v84, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v84, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v71));
        v86 = v_fmul32x4(v85, v85);
        v87 = v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v88 = v83 & u128(0x100000001, 0x100000001);
        v89 = v_fmuladd32x4(v_fmul32x4(v86, v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v85);
        v90 = v_select32x4(v_eq32x4(v88, 0), v89, v87);
        v91 = v_select32x4(v_sub32x4(0, v88), v89, v87);
        v92 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v83 & u128(0x200000002, 0x200000002), 0), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000)), v48), v_select32x4(v_eq32x4(v_sub32x4(v83, v_eq32x4(v69, v69)) & u128(0x200000002, 0x200000002), 0), v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    } else {
        v92 = u128(0x3f80000000000000, 0x0);
    }
    v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v96 = rsqrtps(v95);
    v97 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v92, v92, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v98 = v97 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v99 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v98);
    v100 = rsqrtps(v99);
    v101 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v99) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v99);
    v102 = v_fmul32x4(v97, v97);
    v103 = v_fmuladd32x4(v_fmul32x4(v102, v102), v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v104 = v_select32x4(v97, v_fmuladd32x4(v_fneg32x4(v103), v101, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v103, v101));
    v105 = v_fadd32x4(v104, v104);
    *(uint128_t *)a3 = v105;
    v106 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v95) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v92), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v38 = v105 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)a3 = v38;
    }
    return;
}

void sub_141606040(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29;

    v2 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(v3, v2);
    v5 = v_fsub32x4(v1, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v5, v4), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v13 = rsqrtps(v12);
    v14 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v16 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15);
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16);
    v19 = v_fmul32x4(v14, v14);
    v20 = v_fmuladd32x4(v_fmul32x4(v19, v19), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    if (!(0.00017453292f > as_f32((uint32_t)v_select32x4(v14, v_fmuladd32x4(v_fneg32x4(v20), v18, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v20, v18))))) {
        v21 = v_fsub32x4(v3, v1);
        v22 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
        *(uint128_t *)a4 = v27;
        v28 = v_shuffle32x4(v_fmul32x4(v27, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
            *(uint128_t *)a4 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    return;
}
