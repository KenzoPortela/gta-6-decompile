#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cb77a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/vfx/vfx_14174b230.h"
#include "americas/src/sub_story/game/audio/audio_141876d10.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/scene/scene_14542b8d0.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"

void sub_144cb77a0(struct class_146720e30 *a1, struct s_144cb77a0_1 *a2, struct s_144da0e70_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1453d8fb0_0 *v1;
    uint64_t v2, v268, v362;
    uint16_t v3, v276, v363;
    struct s_144cb77a0_32 *v4;
    struct s_144cb77a0_33 *v5;
    uint128_t v6, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v110, v111, v112, v113, v114, v115, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v149, v150, v151, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191,
        v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207,
        v208, v209, v210, v211, v212, v213, v214, v215, v216, v218, v219, v220, v221, v222, v223, v224,
        v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240,
        v241, v242, v243, v244, v245, v246, v247, v249, v250, v251, v252, v253, v254, v255, v256, v257,
        v258, v259, v260, v261, v262, v263, v264, v265, v272, v273, v274, v275, v277, v278, v279, v280,
        v282, v283, v284, v285, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298,
        v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314,
        v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330,
        v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346,
        v347, v348, v349, v350, v351, v352, v353, v356, v357, v358, v359, v360, v361, v364, v365, v366,
        v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382,
        v383, v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398,
        v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v412;
    uint32_t v7, v8, v9, v148;
    void *v10, *v62, *v63, *v108, *v152, *v270, *v414;
    float v109, v116, v117, v248;
    uint8_t v163, v354;
    struct s_144cb77a0_34 *v217;
    struct s_144cb77a0_35 *v266;
    struct s_144cb77a0_36 *v267;
    struct s_144cb77a0_38 *v269;
    int16_t v271, v281;
    struct s_144cb77a0_40 *v286;
    bool v355;
    struct s_144cb77a0_41 *v413;
    struct s_1401d89d0_1 *v415;
    uint32_t local_4f8;
    uint8_t local_4f4[4];
    uint64_t local_4f0;
    uint8_t local_4e8[16];
    uint8_t local_4d8[48];
    uint8_t local_4a8[80];
    uint8_t local_458[112];
    uint8_t local_3e8[128];
    uint8_t local_368[64];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[64];
    uint8_t local_278[64];
    uint8_t local_238[64];
    uint8_t local_1f8[264];

    v1 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v2 = a4;
    v3 = a4 - 8;
    v4 = (struct s_144cb77a0_32 *)sub_1453d8fb0(v1, (uint16_t)(a4 - 2));
    v5 = (struct s_144cb77a0_33 *)sub_1453d8fb0(v1, (uint16_t)(a4 + 2));
    v6 = v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a2 + 16));
    v7 = a2->f0x4_32;
    v8 = v4->f0x18_32;
    local_4f0 = (uint64_t)a2;
    v9 = movemask32x4(v6);
    local_4f8 = v7;
    *(uint32_u *)local_4f4 = ((uint64_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 7);
    sub_144daa460(a3, local_4d8, v8);
    sub_14174f9c0(a1, a3, local_238);
    v10 = (void *)a1->f0x620_64;
    v11 = *(uint32_u *)&local_238[8];
    v12 = *(uint32_u *)&local_238[20];
    v13 = *(uint32_u *)&local_238[24];
    v14 = *(uint32_u *)&local_238[56];
    v15 = *(uint128_t *)(v10 + 96);
    v16 = *(uint128_t *)(v10 + 112);
    v17 = *(uint128_t *)(v10 + 64);
    v18 = *(uint128_t *)(v10 + 80);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = *(uint32_u *)local_238;
    v21 = *(uint32_u *)&local_238[4];
    v22 = *(uint32_u *)&local_238[16];
    v23 = v_fmuladd32x4(v15, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v17)));
    v24 = *(uint32_u *)&local_238[32];
    v25 = *(uint32_u *)&local_238[36];
    v26 = v_fmuladd32x4(v15, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v17)));
    v27 = *(uint32_u *)&local_238[40];
    v28 = *(uint32_u *)&local_238[48];
    v29 = v_fmuladd32x4(v15, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v17)));
    v30 = *(uint32_u *)&local_238[52];
    *(uint128_t *)local_238 = v23;
    *(uint128_t *)&local_238[16] = v26;
    *(uint128_t *)&local_238[32] = v29;
    v31 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    *(uint128_t *)&local_238[48] = v_fmuladd32x4(v15, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v16))));
    v33 = *(uint128_t *)((void *)a1 + 1040);
    v34 = *(uint128_t *)((void *)a1 + 1056);
    v35 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v33, v_shuffle32x4(v34, v33, 3, 0, 7, 4), 3, 3, 4, 6));
    v36 = (uint32_t)v35;
    v37 = v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v34);
    v38 = v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v33);
    v39 = v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 1024));
    v40 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v41 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v42 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v43 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v44 = v_fmuladd32x4(v_fneg32x4(v43), v42, v_fmul32x4(v40, v41));
    v45 = v_fmuladd32x4(v_fneg32x4(v40), v32, v_fmul32x4(v31, v42));
    v46 = v_fmuladd32x4(v_fneg32x4(v31), v41, v_fmul32x4(v32, v43));
    v47 = v_shuffle32x4(v_fmul32x4(v44, v29), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    *(uint64_u *)&local_4a8[64] = 0x8000000080000000;
    *(uint64_u *)&local_4a8[72] = 0x8000000080000000;
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rcpps(v49);
    v51 = v_shuffle32x4(v45, 0, 0, 4, 1, 5);
    v52 = v_shuffle32x4(v46, v44, 0, 4, 1, 5);
    v53 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50) & v_fcmp_une32x4(v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
    v54 = v_fmul32x4(v53, v_shuffle32x4(v52, v51, 0, 4, 1, 5));
    v55 = v_fmul32x4(v53, v_shuffle32x4(v52, v51, 2, 6, 3, 7));
    v56 = v_fmul32x4(v53, v_shuffle32x4(v_shuffle32x4(v46, v44, 2, 6, 3, 7), v_shuffle32x4(v45, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v57 = (uint32_t)v39;
    v58 = (uint32_t)v38;
    v59 = v_fmuladd32x4(v56, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v54, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
    v60 = v_fmuladd32x4(v56, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v54, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
    v61 = (uint32_t)v37;
    v62 = (void *)a1 + ((uint32_t)v3 << 4);
    v63 = v62 + 944;
    v64 = v_fmuladd32x4(v56, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v54, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
    local_318 = *(uint128_t *)v63;
    sub_14187b830(&local_2c8, &local_318, 1);
    v65 = local_2c8;
    *(uint128_t *)local_4e8 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
    *(uint128_t *)&local_4d8[32] = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
    *(uint128_t *)&local_4d8[16] = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
    *(uint128_t *)&local_458[64] = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
    *(uint128_t *)&local_458[96] = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
    *(uint128_t *)&local_458[80] = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v65, u128(0x3f80000000000000, 0x3f80000000000000))) & 7) != 0) {
        v66 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), u128(0x3f80000000000000, 0x3f80000000000000));
        v68 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = rsqrtps(v70);
        v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v65);
        v73 = v_shuffle32x4(v_fmul32x4(v72, v67), 0, 0, 1, 2, 7);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v75) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v76 = u128(0x3f80000000000000, 0x0);
        } else {
            v77 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v75) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), u128(0x3f800000, 0x0), v72);
            v78 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7)), v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v_shuffle32x4(v67, v67, 1, 2, 4, 7))), v_fadd32x4(v75, 0x3f800000), 0, 1, 2, 4);
            v79 = v_fmul32x4(v78, v78);
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = rsqrtps(v81);
            v76 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v78);
        }
        v83 = *(uint128_t *)&local_458[96];
        v84 = *(uint128_t *)&local_458[80];
        v85 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = rsqrtps(v87);
        v89 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v76, v76, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v90 = v89 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v91 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v90);
        v92 = rsqrtps(v91);
        v93 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v91) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v91);
        v94 = v_fmul32x4(v89, v89);
        v95 = v_fmuladd32x4(v_fmul32x4(v94, v94), v_fmuladd32x4(v90, v_fmuladd32x4(v90, v_fmuladd32x4(v90, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v90, v_fmuladd32x4(v90, v_fmuladd32x4(v90, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v96 = *(uint128_t *)local_4e8;
        v97 = *(uint128_t *)&local_4d8[16];
        v98 = v_select32x4(v89, v_fmuladd32x4(v_fneg32x4(v95), v93, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v93, v95));
        v99 = *(uint128_t *)&local_4d8[32];
        v100 = *(uint128_t *)&local_458[64];
        v101 = v_fadd32x4(v98, v98);
        v102 = v_fmuladd32x4(v_fneg32x4(v100), v97, v_fmul32x4(v96, v99));
        v103 = v_fmuladd32x4(v_fneg32x4(v84), v99, v_fmul32x4(v83, v100));
        v104 = v_shuffle32x4(v_fmul32x4(v64, v102), 0, 0, 1, 2, 7);
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = rcpps(v106);
        v108 = (void *)a1 + ((uint64_t)v3 << 2);
        v109 = *(float_u *)(v108 + 1652);
        v110 = v_fmuladd32x4(v_fneg32x4(v96), v83, v_fmul32x4(v84, v97));
        v111 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v107, v106, u128(0xbf800000bf800000, 0xbf800000bf800000))), v107, v107), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v87) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v76));
        v112 = v_shuffle32x4(v103, v102, 0, 4, 1, 5);
        v113 = v_shuffle32x4(v110, 0, 0, 4, 1, 5);
        v114 = (uint32_t)v111;
        v115 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v103, v102, 2, 6, 3, 7), v_shuffle32x4(v110, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v112, v113, 2, 6, 3, 7), v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_shuffle32x4(v112, v113, 0, 4, 1, 5))));
        v116 = *(float_u *)(v108 + 1664);
        if (!(v116 > 0.0f)) {
            v117 = 0.5f;
        } else if (!(1.0f > v116)) {
            v117 = -0.5f;
        } else {
            v117 = as_f32((uint32_t)as_u128(cosf(v116 * 3.1415927f))) * 0.5f;
        }
        v118 = v_fcmp_olt32x4(v101, 0);
        v119 = (uint128_t)as_u32((0.5f - v117) * v109);
        v120 = v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v101, v_select32x4(v118, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v118, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v101));
        sub_144db6f30(a3, local_1f8, v4->f0x18_32);
        v121 = *(uint128_t *)local_1f8;
        v122 = *(uint128_t *)&local_4a8[64];
        v123 = v_shuffle32x4(v122 ^ v121, v121, 0, 1, 2, 7);
        v124 = v_shuffle32x4(v123, v123, 1, 2, 4, 7);
        v125 = v_fneg32x4(v_shuffle32x4(v123, v123, 2, 0, 5, 7));
        v126 = v_fmuladd32x4(v125, v_shuffle32x4(v115, v115, 1, 2, 4, 7), v_fmul32x4(v124, v_shuffle32x4(v115, v115, 2, 0, 5, 7)));
        v127 = v_fadd32x4(v126, v126);
        v128 = *(uint32_u *)&local_1f8[12];
        v129 = v_fmul32x4(v120, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v130 = (v122 & v129) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v131 = v_ftosi_rtz32x4(v_fadd32x4(v129, v130));
        v132 = v_sitof32x4(v131);
        v133 = v_fmuladd32x4(v132, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v132, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v120, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v134 = v_fmul32x4(v133, v133);
        v135 = v_fmuladd32x4(v134, v_fmuladd32x4(v134, v_fmuladd32x4(v134, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v136 = v_fmuladd32x4(v_fmul32x4(v134, v133), v_fmuladd32x4(v134, v_fmuladd32x4(v134, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v133);
        v137 = v131 & u128(0x100000001, 0x100000001);
        v138 = v_select32x4(v_eq32x4(v137, 0), v136, v135);
        v139 = v_select32x4(v_sub32x4(0, v137), v136, v135);
        v140 = *(uint32_u *)&local_4d8[4];
        v141 = *(uint32_u *)&local_4d8[8];
        v142 = *(uint32_u *)&local_4d8[12];
        v143 = *(uint32_u *)local_4d8;
        v144 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v131 & u128(0x200000002, 0x200000002), 0), v138, v122 ^ v138), v_fadd32x4(v_fmuladd32x4(v127, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v115), v_fmuladd32x4(v125, v_shuffle32x4(v127, v127, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7), v124)))), v_select32x4(v_eq32x4(v_sub32x4(v131, v_eq32x4(v130, v130)) & u128(0x200000002, 0x200000002), 0), v139, v122 ^ v139), 0, 1, 2, 7);
        v145 = v122 ^ v144;
        v146 = v_shuffle32x4(v145, v144, 0, 5, 2, 7);
        v147 = v_shuffle32x4(v145, v144, 4, 1, 2, 7);
        local_2d8 = v_fmuladd32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_shuffle32x4(v147, v147, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_shuffle64x2(v144, v145, 1, 2), v_fmuladd32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_shuffle32x4(v146, v146, 3, 2, 5, 4), v_fmul32x4(v144, v_shuffle32x4(v142, v142, 0, 0, 0, 0)))));
        sub_144da0e70(a3, v4->f0x18_32, &local_2d8);
    }
    v148 = v5->f0x18_32;
    *(uint128_t *)&local_3e8[64] = v64;
    sub_145281cc0(a3, v148, local_3e8);
    v149 = *(uint128_t *)local_3e8;
    v150 = *(uint128_t *)&local_3e8[16];
    v151 = *(uint128_t *)&local_3e8[32];
    v152 = (void *)a1 + ((uint32_t)v3 << 5);
    v153 = *(uint32_u *)(v152 + 1168);
    v154 = *(uint128_t *)(v152 + 1152);
    v155 = *(uint32_u *)(v152 + 1164);
    v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
    v157 = *(uint32_u *)(v152 + 1172);
    v158 = *(uint32_u *)(v152 + 1176);
    v159 = v_fmuladd32x4(v149, v_shuffle32x4(v153, v153, 0, 0, 0, 0), *(uint128_u *)&local_3e8[48]);
    *(uint64_u *)local_1f8 = 0x3f800000;
    *(uint64_u *)&local_1f8[8] = 0;
    *(uint64_u *)&local_1f8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1f8[24] = 0;
    *(uint64_u *)&local_1f8[32] = 0;
    *(uint64_u *)&local_1f8[40] = 0x3f800000;
    *(uint128_t *)&local_1f8[48] = 0;
    *(uint64_u *)&local_1f8[64] = 0x3f800000;
    *(uint64_u *)&local_1f8[72] = 0;
    *(uint64_u *)&local_1f8[80] = 0x3f80000000000000;
    *(uint64_u *)&local_1f8[88] = 0;
    *(uint64_u *)&local_1f8[96] = 0;
    *(uint64_u *)&local_1f8[104] = 0x3f800000;
    *(uint128_t *)&local_1f8[112] = 0;
    *(uint64_u *)&local_1f8[128] = 0x3f800000;
    *(uint64_u *)&local_1f8[136] = 0;
    *(uint64_u *)&local_1f8[144] = 0x3f80000000000000;
    *(uint64_u *)&local_1f8[152] = 0;
    *(uint64_u *)&local_1f8[160] = 0;
    *(uint64_u *)&local_1f8[168] = 0x3f800000;
    *(uint128_t *)&local_1f8[176] = 0;
    *(uint64_u *)&local_1f8[192] = 0x3f800000;
    *(uint64_u *)&local_1f8[200] = 0;
    *(uint64_u *)&local_1f8[208] = 0x3f80000000000000;
    *(uint64_u *)&local_1f8[216] = 0;
    *(uint64_u *)&local_1f8[224] = 0;
    *(uint64_u *)&local_1f8[232] = 0x3f800000;
    *(uint128_t *)&local_1f8[240] = 0;
    *(uint64_u *)&local_1f8[256] = 0;
    sub_14174fad0(a1, v3, local_1f8);
    v160 = v_fadd32x4(v154, v154);
    v161 = v_shuffle32x4(v154, v154, 1, 2, 4, 7);
    v162 = v_shuffle32x4(v154, v154, 2, 0, 5, 7);
    v163 = *(uint8_t *)local_4f4;
    v164 = v_shuffle32x4(v160, v160, 1, 2, 4, 7);
    v165 = v_shuffle32x4(v160, v160, 2, 0, 5, 7);
    v166 = *(uint128_t *)&local_1f8[32];
    v167 = v_fmuladd32x4(v162, v160, v_fmul32x4(v156, v164));
    v168 = v_fmuladd32x4(v_fneg32x4(v156), v165, v_fmul32x4(v161, v160));
    v169 = v_fmuladd32x4(v_fneg32x4(v165), v162, v_fneg32x4(v_fmuladd32x4(v161, v164, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v170 = v_shuffle32x4(v166, v166, 1, 2, 4, 7);
    v171 = (uint32_t)v169;
    v172 = (uint32_t)v168;
    v173 = v_fmuladd32x4(v151, v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_fmuladd32x4(v150, v_shuffle32x4(v167, v167, 1, 1, 5, 5), v_fmul32x4(v149, v_shuffle32x4(v171, v171, 0, 0, 0, 0))));
    v174 = (uint32_t)v167;
    v175 = v_shuffle32x4(v166, v166, 2, 0, 5, 7);
    v176 = v_fmuladd32x4(v151, v_shuffle32x4(v167, v167, 2, 2, 6, 6), v_fmuladd32x4(v150, v_shuffle32x4(v169, v169, 1, 1, 5, 5), v_fmul32x4(v149, v_shuffle32x4(v172, v172, 0, 0, 0, 0))));
    v177 = *(uint128_t *)local_1f8;
    v178 = v_fmuladd32x4(v151, v_shuffle32x4(v169, v169, 2, 2, 6, 6), v_fmuladd32x4(v150, v_shuffle32x4(v168, v168, 1, 1, 5, 5), v_fmul32x4(v149, v_shuffle32x4(v174, v174, 0, 0, 0, 0))));
    v179 = *(uint128_t *)&local_1f8[16];
    v180 = v_shuffle32x4(v177, v177, 1, 2, 4, 7);
    *(uint128_t *)&local_3e8[96] = v177;
    v181 = v_shuffle32x4(v177, v177, 2, 0, 5, 7);
    v182 = v_shuffle32x4(v179, v179, 2, 0, 5, 7);
    *(uint128_t *)&local_3e8[112] = v179;
    v183 = v_shuffle32x4(v179, v179, 1, 2, 4, 7);
    v184 = v_fmuladd32x4(v_fneg32x4(v183), v181, v_fmul32x4(v180, v182));
    v185 = v_fmuladd32x4(v_fneg32x4(v170), v182, v_fmul32x4(v175, v183));
    v186 = *(uint32_u *)&local_1f8[56];
    v187 = v_fmuladd32x4(v_fneg32x4(v180), v175, v_fmul32x4(v170, v181));
    v188 = v_shuffle32x4(v_fmul32x4(v166, v184), 0, 0, 1, 2, 7);
    v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
    v190 = v_shuffle32x4(v187, 0, 0, 4, 1, 5);
    v191 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
    v192 = rcpps(v191);
    v193 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v192, v191, u128(0xbf800000bf800000, 0xbf800000bf800000))), v192, v192);
    v194 = v_shuffle32x4(v185, v184, 0, 4, 1, 5);
    v195 = v_shuffle32x4(v_shuffle32x4(v185, v184, 2, 6, 3, 7), v_shuffle32x4(v187, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v196 = v_shuffle32x4(v194, v190, 0, 4, 1, 5);
    v197 = v_shuffle32x4(v194, v190, 2, 6, 3, 7);
    v198 = *(uint32_u *)&local_1f8[48];
    v199 = *(uint32_u *)&local_1f8[52];
    v200 = v_fmul32x4(v196, v193);
    v201 = v_fmul32x4(v197, v193);
    v202 = (uint32_t)v200;
    v203 = (uint32_t)v201;
    v204 = v_fmul32x4(v195, v193);
    v205 = (uint32_t)v204;
    v206 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v195), v_shuffle32x4(v186, v186, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v197, v_shuffle32x4(v199, v199, 0, 0, 0, 0), v_fmul32x4(v196, v_shuffle32x4(v198, v198, 0, 0, 0, 0))))), v193);
    v207 = (uint32_t)v206;
    v208 = v_fmuladd32x4(v178, v_shuffle32x4(v200, v200, 2, 2, 6, 6), v_fmuladd32x4(v176, v_shuffle32x4(v200, v200, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), v173)));
    v209 = v_fmuladd32x4(v178, v_shuffle32x4(v201, v201, 2, 2, 6, 6), v_fmuladd32x4(v176, v_shuffle32x4(v201, v201, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v203, v203, 0, 0, 0, 0), v173)));
    v210 = v_fmuladd32x4(v178, v_shuffle32x4(v204, v204, 2, 2, 6, 6), v_fmuladd32x4(v176, v_shuffle32x4(v204, v204, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v173)));
    v211 = v_fmuladd32x4(v178, v_shuffle32x4(v206, v206, 2, 2, 6, 6), v_fmuladd32x4(v176, v_shuffle32x4(v206, v206, 1, 1, 5, 5), v_fmuladd32x4(v173, v_shuffle32x4(v207, v207, 0, 0, 0, 0), v_fmuladd32x4(v151, v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_fmuladd32x4(v150, v_shuffle32x4(v157, v157, 0, 0, 0, 0), v159)))));
    v212 = *(uint128_t *)&local_1f8[48];
    *(uint128_t *)local_4a8 = v208;
    *(uint128_t *)&local_4a8[16] = v209;
    *(uint128_t *)&local_4a8[32] = v210;
    *(uint128_t *)&local_4a8[48] = v211;
    *(uint128_t *)&local_3e8[80] = v212;
    if (v163 != 7) {
        local_328 = v_fadd32x4(*(uint128_t *)((void *)a1 + 880), *(uint128_u *)v63);
        sub_14187b830(local_458, &local_328, 1);
        v213 = *(uint128_t *)local_4e8;
        v214 = *(uint128_t *)&local_4d8[32];
        v215 = *(uint128_t *)&local_4d8[16];
        v216 = *(uint128_t *)&local_458[64];
        v217 = (struct s_144cb77a0_34 *)local_4f0;
        v218 = v_fmuladd32x4(v_fneg32x4(v216), v215, v_fmul32x4(v213, v214));
        v219 = v_shuffle32x4(v_fmul32x4(v218, *(uint128_u *)&local_3e8[64]), 0, 0, 1, 2, 7);
        v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
        v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
        v222 = rcpps(v221);
        v223 = *(uint128_t *)&local_458[96];
        v224 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v222, v221, u128(0xbf800000bf800000, 0xbf800000bf800000))), v222, v222), *(uint128_u *)local_458);
        v225 = *(uint128_t *)&local_458[80];
        v226 = v_fmuladd32x4(v_fneg32x4(v225), v214, v_fmul32x4(v216, v223));
        v227 = v_fmuladd32x4(v_fneg32x4(v213), v223, v_fmul32x4(v225, v215));
        v228 = v_shuffle32x4(v226, v218, 0, 4, 1, 5);
        v229 = v_shuffle32x4(v227, 0, 0, 4, 1, 5);
        v230 = (uint32_t)v224;
        v231 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v226, v218, 2, 6, 3, 7), v_shuffle32x4(v227, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v224, v224, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v228, v229, 2, 6, 3, 7), v_shuffle32x4(v224, v224, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v230, v230, 0, 0, 0, 0), v_shuffle32x4(v228, v229, 0, 4, 1, 5))));
        v232 = v_shuffle32x4(v231, v231, 2, 0, 5, 7);
        v233 = v_shuffle32x4(v231, v231, 1, 2, 4, 7);
        v234 = v_fmuladd32x4(v233, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v232, 0x3f80000000000000));
        v235 = v_shuffle32x4(v_fmul32x4(v234, v234), 0, 0, 1, 2, 7);
        v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
        v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
        v238 = rsqrtps(v237);
        v239 = v_fmul32x4(v234, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v238, v238), v237), u128(0x3f0000003f000000, 0x3f0000003f000000)), v238, v238));
        v240 = v_fmuladd32x4(v_fneg32x4(v232), v_shuffle32x4(v239, v239, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v239, v239, 2, 0, 5, 7), v233));
        v241 = v_shuffle32x4(v_fmul32x4(v240, v240), 0, 0, 1, 2, 7);
        v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
        v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
        v244 = rsqrtps(v243);
        v245 = v217->f0x14_32;
        v246 = v217->f0x10_32;
        v247 = v217->f0x18_32;
        v211 = v_fmuladd32x4(v_fmul32x4(v240, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v244, v244), v243), u128(0x3f0000003f000000, 0x3f0000003f000000)), v244, v244)), v_shuffle32x4(v247, v247, 0, 0, 0, 0), v_fmuladd32x4(v239, v_shuffle32x4(v245, v245, 0, 0, 0, 0), v_fmuladd32x4(v231, v_shuffle32x4(v246, v246, 0, 0, 0, 0), v211)));
        *(uint128_t *)&local_4a8[48] = v211;
    }
    v248 = as_f32(local_4f8);
    if (v248 != 0.0f) {
        if (*(uint8_t *)((void *)a1 + v3 + 380) != 4) {
            v249 = *(uint128_t *)&local_4a8[64];
            v250 = *(uint32_u *)(local_4f0 + 4);
            v251 = v_shuffle32x4(v250, v250, 0, 0, 0, 0);
            v252 = (uint128_t)as_u32(as_f32((uint32_t)v251) * 0.63661975f);
            v253 = v_shuffle32x4(v252, v252, 0, 0, 0, 0);
            v254 = (v249 & v253) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v255 = v_ftosi_rtz32x4(v_fadd32x4(v253, v254));
            v256 = v_sitof32x4(v255);
            v257 = v_fmuladd32x4(v256, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v256, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v251));
            v258 = v_fmul32x4(v257, v257);
            v259 = v_fmuladd32x4(v_fmul32x4(v258, v257), v_fmuladd32x4(v258, v_fmuladd32x4(v258, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v257);
            v260 = v255 & u128(0x100000001, 0x100000001);
            v261 = v_fmuladd32x4(v258, v_fmuladd32x4(v258, v_fmuladd32x4(v258, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v262 = v_select32x4(v_eq32x4(v260, 0), v259, v261);
            v263 = v_select32x4(v_sub32x4(0, v260), v259, v261);
            v264 = v_select32x4(v_eq32x4(v255 & u128(0x200000002, 0x200000002), 0), v262, v249 ^ v262);
            v265 = v_select32x4(v_eq32x4(v_sub32x4(v255, v_eq32x4(v254, v254)) & u128(0x200000002, 0x200000002), 0), v263, v249 ^ v263);
            *(uint128_t *)&local_4a8[16] = v_fmuladd32x4(v210, v264, v_fmul32x4(v265, v209));
            *(uint128_t *)&local_4a8[32] = v_fmuladd32x4(v_fneg32x4(v209), v264, v_fmul32x4(v210, v265));
        } else {
            v266 = *(ptr_u *)&local_1f8[256];
            if (v266 != NULL) {
                *(ptr_u *)local_4e8 = v4;
                v267 = (struct s_144cb77a0_36 *)class_1462e6510__vf21((struct class_1462e6510 *)v266);
                v268 = sub_1405fb4b0(*(uint64_u *)(sub_144eaa5a0(v266->f0x9c_32) + 832), 0x8e692ed8);
                if ((int32_t)v268 < 0) {
                    v4 = *(ptr_u *)local_4e8;
                } else {
                    v269 = (struct s_144cb77a0_38 *)v267->f0x18_64;
                    *(uint64_u *)&local_4d8[32] = v2;
                    v270 = (void *)v269->f0x40_64;
                    sub_14542b8d0(v267, (uint32_t)v268, local_458);
                    *(uint32_u *)&local_4d8[16] = v268;
                    v271 = *(uint16_u *)(v270 + ((uint64_t)(uint32_t)v268 << 1));
                    if (v271 < 1) {
                        v272 = *(uint128_t *)local_458;
                        v273 = *(uint128_t *)&local_458[16];
                        v274 = *(uint128_t *)&local_458[32];
                        v275 = *(uint128_t *)&local_458[48];
                    } else {
                        v276 = v271;
                        v272 = *(uint128_t *)local_458;
                        v273 = *(uint128_t *)&local_458[16];
                        v274 = *(uint128_t *)&local_458[32];
                        v275 = *(uint128_t *)&local_458[48];
                        do {
                            sub_14542b8d0(v267, v276, local_368);
                            v277 = *(uint128_t *)local_368;
                            v278 = *(uint128_t *)&local_368[16];
                            v279 = (uint32_t)v272;
                            v280 = *(uint128_t *)&local_368[32];
                            v281 = *(uint16_u *)(v270 + ((uint64_t)v276 << 1));
                            v282 = (uint32_t)v273;
                            v272 = v_fmuladd32x4(v280, v_shuffle32x4(v272, v272, 2, 2, 6, 6), v_fmuladd32x4(v278, v_shuffle32x4(v272, v272, 1, 1, 5, 5), v_fmul32x4(v277, v_shuffle32x4(v279, v279, 0, 0, 0, 0))));
                            v283 = (uint32_t)v274;
                            v273 = v_fmuladd32x4(v280, v_shuffle32x4(v273, v273, 2, 2, 6, 6), v_fmuladd32x4(v278, v_shuffle32x4(v273, v273, 1, 1, 5, 5), v_fmul32x4(v277, v_shuffle32x4(v282, v282, 0, 0, 0, 0))));
                            v284 = (uint32_t)v275;
                            v274 = v_fmuladd32x4(v280, v_shuffle32x4(v274, v274, 2, 2, 6, 6), v_fmuladd32x4(v278, v_shuffle32x4(v274, v274, 1, 1, 5, 5), v_fmul32x4(v277, v_shuffle32x4(v283, v283, 0, 0, 0, 0))));
                            v275 = v_fmuladd32x4(v280, v_shuffle32x4(v275, v275, 2, 2, 6, 6), v_fmuladd32x4(v278, v_shuffle32x4(v275, v275, 1, 1, 5, 5), v_fmuladd32x4(v277, v_shuffle32x4(v284, v284, 0, 0, 0, 0), *(uint128_u *)&local_368[48])));
                            v276 = v281;
                        } while ((int16_t)v276 > 0);
                    }
                    v285 = (uint32_t)v272;
                    v286 = (struct s_144cb77a0_40 *)local_4f0;
                    v287 = (uint32_t)v273;
                    v288 = (uint32_t)v274;
                    v289 = v_fmuladd32x4(v210, v_shuffle32x4(v272, v272, 2, 2, 6, 6), v_fmuladd32x4(v209, v_shuffle32x4(v272, v272, 1, 1, 5, 5), v_fmul32x4(v208, v_shuffle32x4(v285, v285, 0, 0, 0, 0))));
                    v290 = (uint32_t)v275;
                    v291 = *(uint128_t *)&local_4a8[64];
                    v292 = v_fmuladd32x4(v210, v_shuffle32x4(v274, v274, 2, 2, 6, 6), v_fmuladd32x4(v209, v_shuffle32x4(v274, v274, 1, 1, 5, 5), v_fmul32x4(v208, v_shuffle32x4(v288, v288, 0, 0, 0, 0))));
                    *(uint128_t *)&local_458[16] = v_fmuladd32x4(v210, v_shuffle32x4(v273, v273, 2, 2, 6, 6), v_fmuladd32x4(v209, v_shuffle32x4(v273, v273, 1, 1, 5, 5), v_fmul32x4(v208, v_shuffle32x4(v287, v287, 0, 0, 0, 0))));
                    *(uint128_t *)&local_458[48] = v_fmuladd32x4(v210, v_shuffle32x4(v275, v275, 2, 2, 6, 6), v_fmuladd32x4(v209, v_shuffle32x4(v275, v275, 1, 1, 5, 5), v_fmuladd32x4(v208, v_shuffle32x4(v290, v290, 0, 0, 0, 0), v211)));
                    v293 = v286->f0x4_32;
                    v294 = v_shuffle32x4(v293, v293, 0, 0, 0, 0);
                    v295 = (uint128_t)as_u32(as_f32((uint32_t)v294) * -0.63661975f);
                    v296 = v_shuffle32x4(v295, v295, 0, 0, 0, 0);
                    v297 = (v291 & v296) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v298 = v_ftosi_rtz32x4(v_fadd32x4(v296, v297));
                    v299 = v_sitof32x4(v298);
                    v300 = v_fmuladd32x4(v299, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v299), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v294)));
                    v301 = v_fmul32x4(v300, v300);
                    v302 = v_fmuladd32x4(v301, v_fmuladd32x4(v301, v_fmuladd32x4(v301, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v303 = v_fmuladd32x4(v_fmul32x4(v301, v300), v_fmuladd32x4(v301, v_fmuladd32x4(v301, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v300);
                    v304 = v298 & u128(0x100000001, 0x100000001);
                    v305 = v_select32x4(v_sub32x4(0, v304), v303, v302);
                    v306 = v_select32x4(v_eq32x4(v304, 0), v303, v302);
                    v307 = v_select32x4(v_eq32x4(v_sub32x4(v298, v_eq32x4(v297, v297)) & u128(0x200000002, 0x200000002), 0), v305, v291 ^ v305);
                    v308 = v_select32x4(v_eq32x4(v298 & u128(0x200000002, 0x200000002), 0), v306, v291 ^ v306);
                    v309 = v_fmuladd32x4(v_fneg32x4(v292), v308, v_fmul32x4(v307, v289));
                    v310 = v_fmuladd32x4(v308, v289, v_fmul32x4(v307, v292));
                    sub_144ec0a70(v267, 0, local_278);
                    sub_144ec0a70(v267, *(uint32_u *)&local_4d8[16], local_2b8);
                    v311 = *(uint128_t *)local_2b8;
                    v312 = *(uint128_t *)&local_2b8[16];
                    v313 = *(uint128_t *)&local_2b8[32];
                    v4 = *(ptr_u *)local_4e8;
                    v314 = v_fsub32x4(*(uint128_t *)&local_278[48], *(uint128_u *)&local_2b8[48]);
                    v315 = v_shuffle32x4(v311, v311, 1, 2, 4, 7);
                    v316 = v_shuffle32x4(v312, v312, 2, 0, 5, 7);
                    v317 = v_shuffle32x4(v311, v311, 2, 0, 5, 7);
                    v318 = v_shuffle32x4(v312, v312, 1, 2, 4, 7);
                    v319 = v_shuffle32x4(v313, v313, 2, 0, 5, 7);
                    v320 = v_shuffle32x4(v313, v313, 1, 2, 4, 7);
                    v321 = v_fmuladd32x4(v_fneg32x4(v318), v317, v_fmul32x4(v315, v316));
                    v322 = v_fmuladd32x4(v_fneg32x4(v315), v319, v_fmul32x4(v320, v317));
                    v323 = v_fmuladd32x4(v_fneg32x4(v320), v316, v_fmul32x4(v319, v318));
                    v248 = as_f32(local_4f8);
                    v324 = v_shuffle32x4(v_fmul32x4(v321, v313), 0, 0, 1, 2, 7);
                    v325 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
                    v326 = v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7));
                    v327 = rcpps(v326);
                    v328 = v_shuffle32x4(v322, 0, 0, 4, 1, 5);
                    v329 = *(uint32_u *)&local_278[24];
                    v330 = v_shuffle32x4(v323, v321, 0, 4, 1, 5);
                    v331 = *(uint32_u *)&local_278[8];
                    v332 = *(uint32_u *)&local_278[4];
                    v333 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v326, v327, u128(0xbf800000bf800000, 0xbf800000bf800000))), v327, v327) & v_fcmp_une32x4(v326, v291 ^ v326);
                    v334 = *(uint32_u *)&local_278[40];
                    v335 = v_fmul32x4(v333, v_shuffle32x4(v330, v328, 0, 4, 1, 5));
                    v336 = v_fmul32x4(v333, v_shuffle32x4(v330, v328, 2, 6, 3, 7));
                    v337 = v_fmul32x4(v333, v_shuffle32x4(v_shuffle32x4(v323, v321, 2, 6, 3, 7), v_shuffle32x4(v322, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                    v338 = *(uint32_u *)local_278;
                    v339 = *(uint32_u *)&local_278[16];
                    v340 = v_fmuladd32x4(v337, v_shuffle32x4(v331, v331, 0, 0, 0, 0), v_fmuladd32x4(v336, v_shuffle32x4(v332, v332, 0, 0, 0, 0), v_fmul32x4(v335, v_shuffle32x4(v338, v338, 0, 0, 0, 0))));
                    v341 = *(uint32_u *)&local_278[20];
                    v342 = *(uint32_u *)&local_278[32];
                    v343 = v_fmuladd32x4(v337, v_shuffle32x4(v329, v329, 0, 0, 0, 0), v_fmuladd32x4(v336, v_shuffle32x4(v341, v341, 0, 0, 0, 0), v_fmul32x4(v335, v_shuffle32x4(v339, v339, 0, 0, 0, 0))));
                    v344 = *(uint32_u *)&local_278[36];
                    v2 = *(uint64_u *)&local_4d8[32];
                    v345 = (uint32_t)v314;
                    v346 = v_fmuladd32x4(v337, v_shuffle32x4(v334, v334, 0, 0, 0, 0), v_fmuladd32x4(v336, v_shuffle32x4(v344, v344, 0, 0, 0, 0), v_fmul32x4(v335, v_shuffle32x4(v342, v342, 0, 0, 0, 0))));
                    v347 = *(uint128_t *)&local_458[16];
                    v348 = v_fmuladd32x4(v337, v_shuffle32x4(v314, v314, 2, 2, 6, 6), v_fmuladd32x4(v336, v_shuffle32x4(v314, v314, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v345, v345, 0, 0, 0, 0), v335)));
                    v349 = (uint32_t)v340;
                    v350 = (uint32_t)v343;
                    v351 = (uint32_t)v348;
                    v352 = v_fmuladd32x4(v309, v_shuffle32x4(v351, v351, 0, 0, 0, 0), *(uint128_u *)&local_458[48]);
                    v208 = v_fmuladd32x4(v310, v_shuffle32x4(v340, v340, 2, 2, 6, 6), v_fmuladd32x4(v347, v_shuffle32x4(v340, v340, 1, 1, 5, 5), v_fmul32x4(v309, v_shuffle32x4(v349, v349, 0, 0, 0, 0))));
                    v353 = (uint32_t)v346;
                    *(uint128_t *)local_4a8 = v208;
                    *(uint128_t *)&local_4a8[16] = v_fmuladd32x4(v310, v_shuffle32x4(v343, v343, 2, 2, 6, 6), v_fmuladd32x4(v347, v_shuffle32x4(v343, v343, 1, 1, 5, 5), v_fmul32x4(v309, v_shuffle32x4(v350, v350, 0, 0, 0, 0))));
                    *(uint128_t *)&local_4a8[32] = v_fmuladd32x4(v310, v_shuffle32x4(v346, v346, 2, 2, 6, 6), v_fmuladd32x4(v347, v_shuffle32x4(v346, v346, 1, 1, 5, 5), v_fmul32x4(v309, v_shuffle32x4(v353, v353, 0, 0, 0, 0))));
                    v211 = v_fmuladd32x4(v310, v_shuffle32x4(v348, v348, 2, 2, 6, 6), v_fmuladd32x4(v347, v_shuffle32x4(v348, v348, 1, 1, 5, 5), v352));
                    *(uint128_t *)&local_4a8[48] = v211;
                }
            }
        }
    }
    v354 = !f32_lessgreater(v248, 0.0f) & !f32_unordered(v248, 0.0f);
    v355 = *(uint8_t *)local_4f4 == 7;
    local_2e8 = v_fmuladd32x4(v208, u128(0x4000000040000000, 0x4000000040000000), v211);
    sub_141878d50(a1, a3, v3, &local_2e8);
    v356 = *(uint128_t *)&local_1f8[240];
    v357 = v_fmul32x4(v208, *(uint128_u *)(v62 + 704));
    v358 = v_shuffle32x4(v_fmul32x4(v356, v356), 0, 0, 1, 2, 7);
    v359 = v_fadd32x4(v_shuffle32x4(v358, v358, 0, 2, 4, 6), v_shuffle32x4(v358, v358, 1, 3, 5, 7));
    v360 = v_fadd32x4(v_shuffle32x4(v359, v359, 0, 2, 4, 6), v_shuffle32x4(v359, v359, 1, 3, 5, 7));
    v361 = rsqrtps(v360);
    local_2f8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v360) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v361, v361), v360), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v361, v361), v360);
    v362 = sub_141878e80(a1, v3, a3, local_3e8, local_4a8, local_1f8, &local_2f8);
    if ((v354 & v355) == 0 && (uint8_t)v362 == 0) {
        v363 = (uint16_t)sub_141879040(a1, v3);
        sub_14545b7b0(a3, v363, local_458);
        v364 = *(uint128_t *)local_458;
        v365 = *(uint128_t *)&local_458[16];
        v366 = *(uint128_t *)&local_458[32];
        v367 = *(uint128_t *)&local_3e8[96];
        v368 = *(uint128_t *)local_4a8;
        v369 = v_shuffle32x4(v364, v364, 1, 2, 4, 7);
        v370 = v_shuffle32x4(v365, v365, 2, 0, 5, 7);
        v371 = v_shuffle32x4(v364, v364, 2, 0, 5, 7);
        v372 = v_shuffle32x4(v365, v365, 1, 2, 4, 7);
        v373 = v_shuffle32x4(v366, v366, 1, 2, 4, 7);
        v374 = v_shuffle32x4(v366, v366, 2, 0, 5, 7);
        v375 = v_fmuladd32x4(v_fneg32x4(v372), v371, v_fmul32x4(v369, v370));
        v376 = v_fmuladd32x4(v_fneg32x4(v369), v374, v_fmul32x4(v373, v371));
        v377 = v_fmuladd32x4(v_fneg32x4(v373), v370, v_fmul32x4(v372, v374));
        v378 = *(uint128_t *)&local_3e8[112];
        v379 = v_shuffle32x4(v_fmul32x4(v375, v366), 0, 0, 1, 2, 7);
        v380 = v_fadd32x4(v_shuffle32x4(v379, v379, 0, 2, 4, 6), v_shuffle32x4(v379, v379, 1, 3, 5, 7));
        v381 = v_fadd32x4(v_shuffle32x4(v380, v380, 0, 2, 4, 6), v_shuffle32x4(v380, v380, 1, 3, 5, 7));
        v382 = rcpps(v381);
        v383 = v_shuffle32x4(v377, v375, 0, 4, 1, 5);
        v384 = *(uint32_u *)&local_458[56];
        v385 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v382, v381, u128(0xbf800000bf800000, 0xbf800000bf800000))), v382, v382);
        v386 = v_shuffle32x4(v376, 0, 0, 4, 1, 5);
        v387 = *(uint32_u *)&local_458[48];
        v388 = v_shuffle32x4(v_shuffle32x4(v377, v375, 2, 6, 3, 7), v_shuffle32x4(v376, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v389 = v_shuffle32x4(v383, v386, 0, 4, 1, 5);
        v390 = v_shuffle32x4(v383, v386, 2, 6, 3, 7);
        v391 = *(uint32_u *)&local_458[52];
        v392 = v_fmul32x4(v389, v385);
        v393 = v_fmul32x4(v390, v385);
        v394 = v_fmul32x4(v388, v385);
        v395 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v388), v_shuffle32x4(v384, v384, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v390, v_shuffle32x4(v391, v391, 0, 0, 0, 0), v_fmul32x4(v389, v_shuffle32x4(v387, v387, 0, 0, 0, 0))))), v385);
        v396 = (uint32_t)v392;
        v397 = (uint32_t)v393;
        v398 = v_fmuladd32x4(v166, v_shuffle32x4(v392, v392, 2, 2, 6, 6), v_fmuladd32x4(v378, v_shuffle32x4(v392, v392, 1, 1, 5, 5), v_fmul32x4(v367, v_shuffle32x4(v396, v396, 0, 0, 0, 0))));
        v399 = (uint32_t)v394;
        v400 = v_fmuladd32x4(v166, v_shuffle32x4(v393, v393, 2, 2, 6, 6), v_fmuladd32x4(v378, v_shuffle32x4(v393, v393, 1, 1, 5, 5), v_fmul32x4(v367, v_shuffle32x4(v397, v397, 0, 0, 0, 0))));
        v401 = *(uint128_t *)&local_4a8[16];
        v402 = v_fmuladd32x4(v166, v_shuffle32x4(v394, v394, 2, 2, 6, 6), v_fmuladd32x4(v378, v_shuffle32x4(v394, v394, 1, 1, 5, 5), v_fmul32x4(v367, v_shuffle32x4(v399, v399, 0, 0, 0, 0))));
        v403 = (uint32_t)v395;
        v404 = v_fmuladd32x4(v166, v_shuffle32x4(v395, v395, 2, 2, 6, 6), v_fmuladd32x4(v378, v_shuffle32x4(v395, v395, 1, 1, 5, 5), v_fmuladd32x4(v367, v_shuffle32x4(v403, v403, 0, 0, 0, 0), *(uint128_u *)&local_3e8[80])));
        v405 = (uint32_t)v398;
        v406 = *(uint128_t *)&local_4a8[32];
        v407 = (uint32_t)v404;
        v408 = v_fmuladd32x4(v368, v_shuffle32x4(v407, v407, 0, 0, 0, 0), *(uint128_u *)&local_4a8[48]);
        v409 = (uint32_t)v400;
        *(uint128_t *)local_3e8 = v_fmuladd32x4(v406, v_shuffle32x4(v398, v398, 2, 2, 6, 6), v_fmuladd32x4(v401, v_shuffle32x4(v398, v398, 1, 1, 5, 5), v_fmul32x4(v368, v_shuffle32x4(v405, v405, 0, 0, 0, 0))));
        v410 = (uint32_t)v402;
        *(uint128_t *)&local_3e8[16] = v_fmuladd32x4(v406, v_shuffle32x4(v400, v400, 2, 2, 6, 6), v_fmuladd32x4(v401, v_shuffle32x4(v400, v400, 1, 1, 5, 5), v_fmul32x4(v368, v_shuffle32x4(v409, v409, 0, 0, 0, 0))));
        *(uint128_t *)&local_3e8[32] = v_fmuladd32x4(v406, v_shuffle32x4(v402, v402, 2, 2, 6, 6), v_fmuladd32x4(v401, v_shuffle32x4(v402, v402, 1, 1, 5, 5), v_fmul32x4(v368, v_shuffle32x4(v410, v410, 0, 0, 0, 0))));
        *(uint128_t *)&local_3e8[48] = v_fmuladd32x4(v406, v_shuffle32x4(v404, v404, 2, 2, 6, 6), v_fmuladd32x4(v401, v_shuffle32x4(v404, v404, 1, 1, 5, 5), v408));
    }
    if (*(uint8_t *)((void *)a1 + v3 + 1864) == 0) {
        v411 = v_shuffle32x4(v357, 0, 0, 1, 2, 7);
        v412 = v_fadd32x4(v_shuffle32x4(v411, v411, 0, 2, 4, 6), v_shuffle32x4(v411, v411, 1, 3, 5, 7));
        *(uint128_t *)&local_3e8[48] = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v412, v412, 0, 2, 4, 6), v_shuffle32x4(v412, v412, 1, 3, 5, 7)), *(uint128_t *)local_4a8, *(uint128_u *)&local_3e8[48]);
    }
    v413 = (struct s_144cb77a0_41 *)a6;
    v414 = *(ptr_u *)((void *)a1 + ((uint64_t)v3 << 3) + 1592);
    if (v414 != NULL) {
        v415 = *(ptr_u *)v414;
        if (v415 != NULL) {
            if (sub_1401d89d0(v414 + 128, v415) != 0) {
                sub_1418790a0(a1, local_3e8, (uint16_t)v2, a5, 0x3f7fff58);
            }
        }
    }
    if (v413 != NULL && v413->f0x10_8 == 1) {
        local_308 = *(uint128_t *)local_4d8;
        sub_144da0e70(a3, v4->f0x18_32, &local_308);
    }
    return;
}
