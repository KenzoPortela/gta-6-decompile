#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454ffcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_141184770.h"
#include "americas/src/sub_story/game/audio/audio_1411c1420.h"
#include "americas/src/sub_story/game/renderer/renderer_14337c4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14337c590.h"
#include "americas/src/sub_story/game/physics/physics_144d9df50.h"
#include "americas/src/sub_story/game/system/system_144e52490.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1454ffcd0(void)
{
    int32_t v1, v138, v146;
    float v2, v32, v34, v38, v39, v40, v41, v43, v44, v89, v90, v91, v92, v93, v94, v95, v96, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v139, v147, v148, v149, v175, v208, v209, v210,
        v211, v212, v213, v214, v215, v216, v217, v249, v265;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v35, v36, v42, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v133, v134, v136, v137, v140, v141,
        v142, v143, v144, v145, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v250, v251, v252, v253, v254, v255,
        v256, v257, v258, v259, v260, v261, v262, v263, v264, v266, v267, v272, v273, v274, v275, v276,
        v277, v278, v282, v284, v285, v286, v287, v288, v289, v291, v292, v293, v294, v295, v296, v297,
        v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313,
        v314, v315, v316, v317, v318, v319, v320, v321, v323, v324, v325, v326, v327, v328, v329, v330,
        v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346,
        v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362,
        v363, v364, v365, v366, v367, v368, v369, v374;
    uint8_t v37, v271, v372;
    uint64_t v135, v177, v268, v270, v279, v280, v281, v283, v290, v371, v373;
    bool v176;
    uint32_t v269, v370;
    double v322;
    uint32_t local_15c;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint32_u *)&g_146b16394;
    if (*(uint8_t *)&g_148617fe0 != 1) {
        *(uint8_t *)&g_148617fe0 = 1;
        v2 = f32_min_x86(1.0f, (float)(int32_t)((uint32_t)(v1 + 285) % 365) * 0.002739726f);
        v3 = (uint128_t)as_u32(v2 * 4.0f);
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = (uint128_t)as_u32(v2 * 6.2831855f);
        v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v7 = v_sitof32x4(v6);
        v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
        v9 = v_fmul32x4(v8, v8);
        v10 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v11 = v_fmuladd32x4(v_fmul32x4(v8, v9), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
        v12 = v6 & u128(0x100000001, 0x100000001);
        v13 = v_select32x4(v_eq32x4(v12, 0), v11, v10);
        v14 = v_select32x4(v_sub32x4(0, v12), v11, v10);
        v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
        v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
        v17 = v_fmul32x4(v16, 0x3f800000);
        v18 = v_fmul32x4(v15, 0x3f800000);
        v19 = v_shuffle32x4(v17, v17, 1, 0, 7, 7);
        v20 = v_fadd32x4(v18, v19);
        v21 = v_fmul32x4(v15, u128(0x3f6adfc83ecbaaf0, 0x3f6adfc800000000));
        v22 = v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 0, 6, 5), v_fsub32x4(v19, v18), 5, 1, -1, 3);
        v23 = v_fmul32x4(u128(0x3f6adfc83ecbaaf0, 0x3f6adfc800000000), v16);
        v24 = v_fmul32x4(u128(0xbecbaaf03f6adfc8, 0xbecbaaf000000000), v16);
        *(uint128_t *)&g_148759990 = v22;
        v25 = v_shuffle32x4(v23, v23, 1, 0, 7, 7);
        v26 = v_shuffle32x4(v24, v24, 1, 0, 7, 7);
        v27 = v_fadd32x4(v21, v25);
        v28 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v25, v21), v27, 0, 4, 1, 5), v_shuffle32x4(u128(0x3ecbaaf03ecbaaf0, 0x3ecbaaf03ecbaaf0), v27, 0, 1, 5, 7), 2, 1, 4, 6);
        v29 = v_fmul32x4(v15, u128(0xbecbaaf03f6adfc8, 0xbecbaaf000000000));
        *(uint128_t *)&g_1487599a0 = v28;
        v30 = v_fadd32x4(v29, v26);
        v31 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v26, v29), v30, 0, 4, 1, 5), v_shuffle32x4(u128(0x3f6adfc83f6adfc8, 0x3f6adfc83f6adfc8), v30, 0, 1, 5, 7), 2, 1, 4, 6);
        *(uint128_t *)&g_1487599b0 = v31;
    } else {
        v28 = *(uint128_t *)&g_1487599a0;
        v22 = *(uint128_t *)&g_148759990;
        v31 = *(uint128_t *)&g_1487599b0;
    }
    sub_144f2b0e0(&local_d8);
    v32 = *(float_u *)&g_14861830c;
    v33 = v_shuffle32x4((uint128_t)*(uint32_u *)&g_148618314, (uint128_t)*(uint32_u *)&g_148618304, 0, 4, 2, 3);
    v34 = v32 - *(float_u *)&g_148618310;
    v35 = v_fdiv32x4(v_fsub32x4(local_d8, v33), v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&g_148618318, (uint128_t)*(uint32_u *)&g_148618308, 0, 4, 2, 3), v33));
    v36 = v_fcmp_olt32x4(v35, 0);
    v37 = movemask64x2(v_shuffle32x4(v36, v36, 0, 0, 5, 5));
    if ((v37 & 2) != 0) {
        v38 = 0.0f;
    } else {
        v38 = f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3)));
    }
    v39 = f32_fma(v38, v34, -v32);
    if ((v37 & 1) != 0) {
        v40 = 0.0f;
    } else {
        v40 = f32_min_x86(1.0f, as_f32((uint32_t)v35));
    }
    v41 = *(float_u *)&g_14861831c;
    v42 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
    v43 = f32_fma(0.017453292f, v39, 1.5707964f);
    v44 = f32_fma(v40, *(float_u *)&g_148618320 - v41, v41) * 0.017453292f;
    v45 = v_shuffle32x4(v22, v31, 0, 4, 1, 5);
    v46 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(v22, v31, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(0, v_shuffle32x4(v45, v42, 2, 6, 3, 7), v_shuffle32x4(v45, v42, 0, 4, 1, 5)));
    v47 = sinf(v43);
    v48 = insert128(v47, as_u32(as_f32((uint32_t)v47) * as_f32((uint32_t)as_u128(sinf(v44)))), 0, 32);
    v49 = insert128(v47, as_u32(as_f32((uint32_t)v47) * as_f32((uint32_t)as_u128(cosf(v44)))), 0, 32);
    local_158 = v46;
    local_148 = v_shuffle32x4(v49, v48, 0, 4, 2, 3);
    v50 = v_shuffle32x4(v49, v48, 0, 4, -1, -1);
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = rsqrtps(v53);
    v55 = v_fmul32x4(v_shuffle32x4(v50, v49, 0, 1, 2, 4), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54));
    v56 = (uint64_t)v46;
    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56);
    v62 = v_shuffle32x4(v_fmul32x4(v55, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    *(uint128_t *)local_128 = as_u128(atan2f(f32_fma(-as_f32((uint32_t)v61), as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 3, 3)), as_f32((uint32_t)v55) * as_f32((uint32_t)v_shuffle32x4(v61, v61, 1, 1, 3, 3))), v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))));
    v64 = v_shuffle32x4(v_fmul32x4(v55, 0xbf80000000000000), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v66);
    if ((v_fcmp_ugt32x4(v67, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v68 = 0x3f800000;
        v69 = 0x3f80000000000000;
        v70 = u128(0x3f800000, 0x0);
    } else {
        v71 = v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v72 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v71);
        v73 = rsqrtps(v72);
        v74 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72);
        v75 = v_fmul32x4(v66, v66);
        v76 = v_fmuladd32x4(v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v75, v75), v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v77 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v71), 0x3f800000, v55);
        v78 = v_fmuladd32x4(u128(0x800000003f800000, 0x8000000080000000), v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(0xbf800000, v_shuffle32x4(v77, v77, 2, 0, 5, 7)));
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = rsqrtps(v81);
        v83 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v67)), 0, 32) & v_select32x4(insert128(v66, (uint32_t)-(int32_t)(as_f32((uint32_t)v66) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v66, v_fmuladd32x4(v_fneg32x4(v74), v76, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v76, v74)));
        v84 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v78);
        v85 = v_shuffle32x4(v84, v84, 1, 1, 3, 3);
        v86 = v_shuffle64x2(v84, v84, 1, 2);
        v87 = cosf(v83);
        v88 = sinf(v83);
        v89 = 1.0f - as_f32((uint32_t)v87);
        v90 = as_f32((uint32_t)v84) * v89;
        v91 = as_f32((uint32_t)v86) * as_f32((uint32_t)v88);
        v92 = as_f32((uint32_t)v85) * v90;
        v93 = as_f32((uint32_t)v86) * v90;
        v94 = as_f32((uint32_t)v86) * (as_f32((uint32_t)v85) * v89);
        v95 = as_f32((uint32_t)v85) * as_f32((uint32_t)v88);
        v96 = as_f32((uint32_t)v84) * as_f32((uint32_t)v88);
        v68 = v_shuffle32x4(v_shuffle32x4(insert128(v84, as_u32(f32_fma(v89, as_f32((uint32_t)v84) * as_f32((uint32_t)v84), as_f32((uint32_t)v87))), 0, 32), insert128(v85, as_u32(v92 + v91), 0, 32), 0, 4, 2, 3), insert128(v86, as_u32(v93 - v95), 0, 32), 0, 1, 4, 3);
        v69 = v_shuffle32x4(v_shuffle32x4(insert128(v85, as_u32(v92 - v91), 0, 32), insert128(v85, as_u32(f32_fma(v89, as_f32((uint32_t)v85) * as_f32((uint32_t)v85), as_f32((uint32_t)v87))), 0, 32), 0, 4, 2, 3), insert128(v86, as_u32(v94 + v96), 0, 32), 0, 1, 4, 3);
        v70 = v_shuffle32x4(v_shuffle32x4(insert128(v85, as_u32(v95 + v93), 0, 32), insert128(v86, as_u32(v94 - v96), 0, 32), 0, 4, 2, 3), insert128(v86, as_u32(f32_fma(v89, as_f32((uint32_t)v86) * as_f32((uint32_t)v86), as_f32((uint32_t)v87))), 0, 32), 0, 1, 4, 3);
    }
    v97 = cosf(v43);
    v98 = v_shuffle32x4(local_148, v97, 0, 1, 4, 3);
    v99 = v_shuffle32x4(v_fmul32x4(v98, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v101);
    if ((v_fcmp_ugt32x4(v102, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v103 = 0x3f800000;
        v104 = 0x3f80000000000000;
        v105 = u128(0x3f800000, 0x0);
    } else {
        v106 = v101 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v107 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v106);
        v108 = rsqrtps(v107);
        v109 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v107) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v107);
        v110 = v_fmul32x4(v101, v101);
        v111 = v_fmuladd32x4(v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v110, v110), v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v112 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v102)), 0, 32) & v_select32x4(insert128(v101, (uint32_t)-(int32_t)(as_f32((uint32_t)v101) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v101, v_fmuladd32x4(v_fneg32x4(v109), v111, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v111, v109)));
        v113 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v106), 0x3f800000, v_shuffle32x4(v98, v49, 0, 1, 2, 4));
        v114 = v_fmul32x4(v113, 0x3f800000);
        v115 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_shuffle32x4(v114, v114, 2, 0, 5, 7));
        v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
        v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
        v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
        v119 = rsqrtps(v118);
        v120 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v115);
        v121 = cosf(v112);
        v122 = sinf(v112);
        v123 = 1.0f - as_f32((uint32_t)v121);
        v124 = as_f32((uint32_t)v_shuffle64x2(v120, v120, 1, 2));
        v125 = v124 * as_f32((uint32_t)v122);
        *(float_u *)&g_1487599c0 = f32_fma(v123, as_f32((uint32_t)v120) * as_f32((uint32_t)v120), as_f32((uint32_t)v121));
        v126 = as_f32((uint32_t)v_shuffle32x4(v120, v120, 1, 1, 3, 3));
        *(float_u *)&g_1487599d4 = f32_fma(v123, v126 * v126, as_f32((uint32_t)v121));
        *(float_u *)&g_1487599e8 = f32_fma(v123, v124 * v124, as_f32((uint32_t)v121));
        v127 = as_f32((uint32_t)v120) * v123;
        v128 = v126 * v127;
        v129 = v124 * v127;
        v130 = v124 * (v126 * v123);
        *(float_u *)&g_1487599c4 = v128 + v125;
        *(float_u *)&g_1487599d0 = v128 - v125;
        v131 = v126 * as_f32((uint32_t)v122);
        v132 = as_f32((uint32_t)v120) * as_f32((uint32_t)v122);
        *(float_u *)&g_1487599c8 = v129 - v131;
        *(float_u *)&g_1487599e0 = v129 + v131;
        *(float_u *)&g_1487599d8 = v130 + v132;
        *(float_u *)&g_1487599e4 = v130 - v132;
        v103 = *(uint128_t *)&g_1487599c0;
        v104 = *(uint128_t *)&g_1487599d0;
        v105 = *(uint128_t *)&g_1487599e0;
    }
    v133 = (uint32_t)v68;
    v134 = (uint32_t)v69;
    v135 = *(uint64_u *)atan2f;
    v136 = v_fmuladd32x4(v105, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v103, v_shuffle32x4(v133, v133, 0, 0, 0, 0))));
    v137 = (uint32_t)v70;
    v138 = (v1 < *(int32_u *)&g_146b164bc ? 720 : (v1 >= *(int32_u *)&g_146b164c0 ? (uint32_t)720 : 780)) + *(uint8_t *)(g_1463fa460 + (uint32_t)v1);
    *(uint32_u *)&g_148617fc4 = 0xbf800000;
    *(uint32_u *)&g_148617fcc = 0xbf800000;
    v139 = (float)v138 * 0.00069444446f;
    *(uint128_t *)&g_1487599c0 = v136;
    v140 = v_fmuladd32x4(v105, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v103, v_shuffle32x4(v134, v134, 0, 0, 0, 0))));
    *(uint128_t *)&g_1487599d0 = v140;
    v141 = v_fmuladd32x4(v105, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v103, v_shuffle32x4(v137, v137, 0, 0, 0, 0))));
    local_15c = as_u32(v139);
    *(float_u *)&g_148617fc8 = v139;
    v142 = local_158;
    *(uint128_t *)&g_1487599e0 = v141;
    v143 = v_shuffle32x4(v140, u128(0x7fc000007fc00000, 0x7fc000007fc00000), 0, 4, 1, 5);
    *(uint64_u *)&g_1487599f0 = 0x7fc000007fc00000;
    *(uint64_u *)((void *)&g_1487599f0 + 8) = 0x7fc000007fc00000;
    v144 = (uint32_t)v142;
    v145 = v_shuffle32x4(v136, v141, 0, 4, 1, 5);
    local_118 = v_shuffle32x4(v142, v142, 1, 1, 5, 5);
    local_108 = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
    local_148 = u128(0x100000001, 0x100000001);
    local_158 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_138 = u128(0x200000002, 0x200000002);
    v146 = 0;
    v147 = -1.0f;
    do {
        v148 = (float)v146 * 0.010416667f;
        v149 = f32_fma(6.2831855f, v148 - as_f32(local_15c), *(float_u *)local_128);
        v150 = (uint128_t)as_u32(v149 * 0.63661975f);
        v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
        v152 = v_ftosi_rtz32x4(v_fadd32x4(v151, (v151 & u128(0x8000000080000000, 0x8000000080000000)) | local_158));
        v153 = v_sitof32x4(v152);
        v154 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v153, v_fmuladd32x4(v153, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v149), (uint128_t)as_u32(v149), 0, 0, 0, 0)));
        v155 = v_fmul32x4(v154, v154);
        v156 = v_fmuladd32x4(v155, v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v157 = local_138;
        v158 = v_fmuladd32x4(v_fmul32x4(v155, v154), v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v154);
        v159 = v152 & local_148;
        v160 = v_select32x4(v_eq32x4(v159, 0), v158, v156);
        v161 = v_select32x4(v_sub32x4(0, v159), v158, v156);
        v162 = v_select32x4(v_eq32x4(v152 & v157, 0), v160, v160 ^ u128(0x8000000080000000, 0x8000000080000000));
        v163 = v_select32x4(v_eq32x4(v_sub32x4(v152, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v157, 0), v161, v161 ^ u128(0x8000000080000000, 0x8000000080000000));
        v164 = v_fmuladd32x4(v_shuffle32x4(v142, v142, 2, 2, 6, 6), u128(0x3f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v162, v163, 0, 4, -1, -1), local_118, v_fmul32x4(v_shuffle32x4(v163, v162 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1), local_108)));
        v165 = (uint32_t)v164;
        v166 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v136, v141, 2, 6, 3, 7), v_shuffle32x4(v140, u128(0x7fc000007fc00000, 0x7fc000007fc00000), 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v164, v164, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v145, v143, 2, 6, 3, 7), v_shuffle32x4(v164, v164, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v145, v143, 0, 4, 1, 5), v_shuffle32x4(v165, v165, 0, 0, 0, 0)))), 0, 0, 5, 2, 3);
        v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
        v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
        v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
        v170 = rsqrtps(v169);
        v171 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v170, v170), v169), u128(0x3f0000003f000000, 0x3f0000003f000000)), v170, v170);
        v172 = v_fcmp_olt32x4(0, v169) & v_fmul32x4(v166, v171);
        v173 = v_shuffle32x4(v_fmul32x4(v172, 0x3f800000), 0, 0, 1, 2, 7);
        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
        v175 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v135))(v_shuffle32x4(v172, v172, 2, 3, 4, 5), v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7)), v170, v171)   & 0x7fffffff);
        if (!(0.05f > v175) && !(0.05f > as_f32(as_u32(v175 + -3.1415927f) & 0x7fffffff))) goto continue_b12;
        v176 = 0.0f > v147;
        v177 = v176 ? (uint64_t)&g_148617fc4 : (uint64_t)&g_148617fcc;
        if (v176) {
            v147 = v148;
        }
        *(float_u *)v177 = v148;
    continue_b12:
        v146 = v146 + 1;
    } while (v146 != 96);
    v178 = *(uint128_t *)&g_146b199c0;
    v179 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
    v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
    v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
    v182 = rsqrtps(v181);
    v183 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v182, v182), v181), u128(0x3f0000003f000000, 0x3f0000003f000000)), v182, v182), v178);
    *(uint128_t *)&g_146b199c0 = v183;
    v184 = v_shuffle32x4(v_fmul32x4(v183, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
    v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
    v187 = v_fadd32x4(v186, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v187, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v188 = 0x3f800000;
        v189 = 0x3f80000000000000;
        v190 = u128(0x3f800000, 0x0);
    } else {
        v191 = v186 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v192 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v191);
        v193 = rsqrtps(v192);
        v194 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v192) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v193, v193), v192), u128(0x3f0000003f000000, 0x3f0000003f000000)), v193, v193), v192);
        v195 = v_fmul32x4(v186, v186);
        v196 = v_fmuladd32x4(v_fmuladd32x4(v191, v_fmuladd32x4(v191, v_fmuladd32x4(v191, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v195, v195), v_fmuladd32x4(v191, v_fmuladd32x4(v191, v_fmuladd32x4(v191, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v197 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v187)), 0, 32) & v_select32x4(insert128(v186, (uint32_t)-(int32_t)(as_f32((uint32_t)v186) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v186, v_fmuladd32x4(v_fneg32x4(v194), v196, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v196, v194)));
        v198 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v191), 0x3f800000, v183);
        v199 = v_fmul32x4(v198, 0x3f800000);
        v200 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v198, v198, 1, 2, 4, 7), v_shuffle32x4(v199, v199, 2, 0, 5, 7));
        v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
        v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
        v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
        v204 = rsqrtps(v203);
        v205 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v204, v204), v203), u128(0x3f0000003f000000, 0x3f0000003f000000)), v204, v204), v200);
        v206 = cosf(v197);
        v207 = sinf(v197);
        v208 = 1.0f - as_f32((uint32_t)v206);
        v209 = as_f32((uint32_t)v_shuffle64x2(v205, v205, 1, 2));
        v210 = v209 * as_f32((uint32_t)v207);
        *(float_u *)&g_148759a00 = f32_fma(v208, as_f32((uint32_t)v205) * as_f32((uint32_t)v205), as_f32((uint32_t)v206));
        v211 = as_f32((uint32_t)v_shuffle32x4(v205, v205, 1, 1, 3, 3));
        *(float_u *)&g_148759a14 = f32_fma(v208, v211 * v211, as_f32((uint32_t)v206));
        *(float_u *)&g_148759a28 = f32_fma(v208, v209 * v209, as_f32((uint32_t)v206));
        v212 = as_f32((uint32_t)v205) * v208;
        v213 = v212 * v211;
        v214 = v209 * v212;
        v215 = v209 * (v211 * v208);
        *(float_u *)&g_148759a04 = v213 + v210;
        v216 = v211 * as_f32((uint32_t)v207);
        v217 = as_f32((uint32_t)v205) * as_f32((uint32_t)v207);
        *(float_u *)&g_148759a10 = v213 - v210;
        *(float_u *)&g_148759a08 = v214 - v216;
        *(float_u *)&g_148759a20 = v214 + v216;
        *(float_u *)&g_148759a18 = v215 + v217;
        *(float_u *)&g_148759a24 = v215 - v217;
        v188 = *(uint128_t *)&g_148759a00;
        v189 = *(uint128_t *)&g_148759a10;
        v190 = *(uint128_t *)&g_148759a20;
    }
    v218 = *(uint32_u *)&g_148618324;
    v219 = v_shuffle32x4(v218, v218, 0, 0, 0, 0);
    v220 = (uint128_t)as_u32(as_f32((uint32_t)v219) * 0.63661975f);
    v221 = v_shuffle32x4(v220, v220, 0, 0, 0, 0);
    v222 = v_ftosi_rtz32x4(v_fadd32x4(v221, (v221 & u128(0x8000000080000000, 0x8000000080000000)) | local_158));
    v223 = v_sitof32x4(v222);
    v224 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v223, v_fmuladd32x4(v223, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v219));
    v225 = v_fmul32x4(v224, v224);
    v226 = local_148;
    v227 = v_fmuladd32x4(v225, v_fmuladd32x4(v225, v_fmuladd32x4(v225, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v228 = v_fmuladd32x4(v_fmul32x4(v225, v224), v_fmuladd32x4(v225, v_fmuladd32x4(v225, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v224);
    v229 = v226 & v222;
    v230 = v_select32x4(v_eq32x4(v229, 0), v228, v227);
    v231 = v_select32x4(v_sub32x4(0, v229), v228, v227);
    v232 = local_138;
    v233 = v_select32x4(v_eq32x4(v232 & v222, 0), v230, v230 ^ u128(0x8000000080000000, 0x8000000080000000));
    v234 = v_select32x4(v_eq32x4(v232 & v_sub32x4(v222, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v231, v231 ^ u128(0x8000000080000000, 0x8000000080000000));
    v235 = v_fmul32x4(v233, v188);
    v236 = v_fmul32x4(v234, v188);
    v237 = v_shuffle32x4(v236, v236, 1, 0, 7, 7);
    v238 = v_fadd32x4(v235, v237);
    v239 = v_fmul32x4(v233, v189);
    *(uint128_t *)&g_148759a00 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v237, v235), v238, 0, 4, 1, 5), v_shuffle32x4(v188, v238, 2, 1, 5, 7), 2, 1, 4, 6);
    v240 = v_fmul32x4(v234, v189);
    v241 = v_shuffle32x4(v240, v240, 1, 0, 7, 7);
    v242 = v_fadd32x4(v239, v241);
    v243 = v_fmul32x4(v233, v190);
    *(uint128_t *)&g_148759a10 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v241, v239), v242, 0, 4, 1, 5), v_shuffle32x4(v189, v242, 2, 1, 5, 7), 2, 1, 4, 6);
    v244 = v_fmul32x4(v190, v234);
    v245 = v_shuffle32x4(v244, v244, 1, 0, 7, 7);
    v246 = v_fadd32x4(v243, v245);
    *(uint128_t *)&g_148759a20 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v245, v243), v246, 0, 4, 1, 5), v_shuffle32x4(v190, v246, 2, 1, 5, 7), 2, 1, 4, 6);
    v247 = v_fmul32x4(v_sitof32x4((uint128_t)*(uint64_u *)&g_14ab5cdd8), 0x3495217d3991a2b4);
    v248 = sub_144ebba60((f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, (float)*(int32_u *)&g_14ab5cdd0) + as_f32((uint32_t)v247) + as_f32((uint32_t)v_shuffle32x4(v247, v247, 1, 1, 3, 3))) * 0.041666668f);
    v249 = f32_fma(as_f32((uint32_t)v248) - as_f32(local_15c), 6.2831855f, as_f32((uint32_t)*(uint128_t *)local_128));
    v250 = (uint128_t)as_u32(v249 * 0.63661975f);
    v251 = v_shuffle32x4(v250, v250, 0, 0, 0, 0);
    v252 = v_ftosi_rtz32x4(v_fadd32x4(v251, (v251 & u128(0x8000000080000000, 0x8000000080000000)) | local_158));
    v253 = v_sitof32x4(v252);
    v254 = v_fmuladd32x4(v253, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v253, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v249), (uint128_t)as_u32(v249), 0, 0, 0, 0)));
    v255 = v_fmul32x4(v254, v254);
    v256 = v_fmuladd32x4(v_fmul32x4(v255, v254), v_fmuladd32x4(v255, v_fmuladd32x4(v255, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v254);
    v257 = v_fmuladd32x4(v255, v_fmuladd32x4(v255, v_fmuladd32x4(v255, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v258 = v226 & v252;
    v259 = v_select32x4(v_eq32x4(v258, 0), v256, v257);
    v260 = v_select32x4(v_sub32x4(0, v258), v256, v257);
    v261 = v_select32x4(v_eq32x4(v232 & v252, 0), v259, v259 ^ u128(0x8000000080000000, 0x8000000080000000));
    v262 = v_select32x4(v_eq32x4(v232 & v_sub32x4(v252, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v260, v260 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)&g_148759a40 = v_shuffle32x4(v_shuffle32x4(0, v262, 4, 1, 2, 3), v261, 0, 4, 1, 5);
    *(uint128_t *)&g_148759a50 = v_shuffle32x4(v_shuffle32x4(0, v261 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v262, 0, 4, 1, 5);
    sub_140668bb0(&local_e8);
    v263 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), local_e8), 0, 0, 1, 2, 7);
    v264 = v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7));
    sub_1411c1420(&local_f8);
    v265 = *(float_u *)&g_146b164f8;
    if (v265 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7)))) {
        v266 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), local_f8), 0, 0, 1, 2, 7);
        v267 = v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7));
        if (v265 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7)))) {
            *(uint64_u *)&g_148759a60 = (uint64_t)sub_140499fc0((double)*(int32_u *)&g_148d7a990 * 6.2831854820251465 / (double)(*(float_u *)&g_146b164fc * 3600.0f) + *(double_u *)&g_148759a60, 6.2831855f);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v268 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v269 = *(uint32_u *)v268;
    if (((uint8_t)v269 & 6) != 0) {
        v270 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v271 = *(uint32_u *)v268;
        } else {
            v271 = v269;
        }
        if ((v271 & 0x20) == 0) {
            v270 = 88;
        } else {
            v270 = 92;
        }
    }
    v272 = *(uint32_u *)&g_148759a40;
    v273 = *(uint32_u *)&g_148759a44;
    v274 = *(uint32_u *)&g_148759a48;
    v275 = *(uint32_u *)&g_148759a58;
    v276 = *(uint32_u *)&g_1487599c4;
    v277 = *(uint32_u *)&g_1487599c8;
    v278 = *(uint32_u *)&g_1487599e8;
    v279 = (int64_t)*(int32_u *)(g_14a210cb8 + v270) * 144;
    v280 = v279 + (uint64_t)g_148618200;
    *(v256_u *)v280 = *(v256_u *)&g_148759a20;
    v281 = v279 + (uint64_t)g_1486181e0;
    *(v256_u *)v281 = *(v256_u *)&g_148759a00;
    v282 = *(uint128_t *)v281;
    v283 = v279 + (uint64_t)g_1486181f0;
    v284 = *(uint128_t *)v283;
    v285 = *(uint128_t *)v280;
    v286 = *(uint32_u *)&g_148759a50;
    v287 = v_fmuladd32x4(v285, v_shuffle32x4(v274, v274, 0, 0, 0, 0), v_fmuladd32x4(v284, v_shuffle32x4(v273, v273, 0, 0, 0, 0), v_fmul32x4(v282, v_shuffle32x4(v272, v272, 0, 0, 0, 0))));
    v288 = *(uint32_u *)&g_148759a54;
    v289 = v_fmuladd32x4(v285, v_shuffle32x4(v275, v275, 0, 0, 0, 0), v_fmuladd32x4(v284, v_shuffle32x4(v288, v288, 0, 0, 0, 0), v_fmul32x4(v282, v_shuffle32x4(v286, v286, 0, 0, 0, 0))));
    v290 = v279 + (uint64_t)g_148618210;
    v291 = v_fmuladd32x4(v284, 0, v_fmuladd32x4(v282, 0, v285));
    v292 = v_fmuladd32x4(0, v285, v_fmuladd32x4(0, v284, v_fmuladd32x4(0, v282, *(uint128_u *)v290)));
    v293 = *(uint32_u *)&g_1487599c0;
    v294 = *(uint32_u *)&g_1487599d0;
    v295 = *(uint32_u *)&g_1487599d4;
    v296 = v_fmuladd32x4(v291, v_shuffle32x4(v277, v277, 0, 0, 0, 0), v_fmuladd32x4(v289, v_shuffle32x4(v276, v276, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v293, v293, 0, 0, 0, 0), v287)));
    v297 = *(uint32_u *)&g_1487599d8;
    v298 = *(uint32_u *)&g_1487599e0;
    *(uint128_t *)v281 = v296;
    v299 = v_fmuladd32x4(v291, v_shuffle32x4(v297, v297, 0, 0, 0, 0), v_fmuladd32x4(v289, v_shuffle32x4(v295, v295, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v294, v294, 0, 0, 0, 0), v287)));
    v300 = *(uint32_u *)&g_1487599e4;
    v301 = *(uint32_u *)&g_1487599f0;
    *(uint128_t *)v283 = v299;
    v302 = *(uint32_u *)&g_1487599f4;
    v303 = v_shuffle32x4(v296, v296, 1, 2, 4, 7);
    v304 = v_shuffle32x4(v299, v299, 2, 0, 5, 7);
    v305 = v_fmuladd32x4(v291, v_shuffle32x4(v278, v278, 0, 0, 0, 0), v_fmuladd32x4(v289, v_shuffle32x4(v300, v300, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v298, v298, 0, 0, 0, 0), v287)));
    v306 = *(uint32_u *)&g_1487599f8;
    v307 = v_shuffle32x4(v305, v305, 2, 0, 5, 7);
    *(uint128_t *)v280 = v305;
    v308 = v_fmuladd32x4(v291, v_shuffle32x4(v306, v306, 0, 0, 0, 0), v_fmuladd32x4(v289, v_shuffle32x4(v302, v302, 0, 0, 0, 0), v_fmuladd32x4(v287, v_shuffle32x4(v301, v301, 0, 0, 0, 0), v292)));
    v309 = v_shuffle32x4(v296, v296, 2, 0, 5, 7);
    v310 = v_shuffle32x4(v299, v299, 1, 2, 4, 7);
    v311 = v_shuffle32x4(v305, v305, 1, 2, 4, 7);
    v312 = v_fmuladd32x4(v_fneg32x4(v310), v309, v_fmul32x4(v303, v304));
    v313 = v_fmuladd32x4(v_fneg32x4(v311), v304, v_fmul32x4(v307, v310));
    *(uint128_t *)v290 = v308;
    v314 = v_fmuladd32x4(v_fneg32x4(v303), v307, v_fmul32x4(v311, v309));
    v315 = v_shuffle32x4(v_fmul32x4(v312, v305), 0, 0, 1, 2, 7);
    v316 = v_fadd32x4(v_shuffle32x4(v315, v315, 0, 2, 4, 6), v_shuffle32x4(v315, v315, 1, 3, 5, 7));
    v317 = v_shuffle32x4(v314, 0, 0, 4, 1, 5);
    v318 = v_fadd32x4(v_shuffle32x4(v316, v316, 0, 2, 4, 6), v_shuffle32x4(v316, v316, 1, 3, 5, 7));
    v319 = rcpps(v318);
    v320 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v319, v318, u128(0xbf800000bf800000, 0xbf800000bf800000))), v319, v319);
    v321 = v_shuffle32x4(v313, v312, 0, 4, 1, 5);
    v322 = (double)*(int32_u *)&g_148d7a990;
    *(uint128_t *)(g_148618220 + v279) = v_fmul32x4(v_shuffle32x4(v321, v317, 0, 4, 1, 5), v320);
    *(uint128_t *)(g_148618230 + v279) = v_fmul32x4(v_shuffle32x4(v321, v317, 2, 6, 3, 7), v320);
    *(uint128_t *)(g_148618240 + v279) = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v313, v312, 2, 6, 3, 7), v_shuffle32x4(v314, 0, 2, 6, 3, 7), 0, 4, 1, 5), v320);
    *(uint128_t *)(g_148618250 + v279) = v308;
    *(uint64_u *)&g_148759a68 = (uint64_t)sub_140499fc0(f64_fma(v322, 2.661666526969116e-6, *(double_u *)&g_148759a68), 6.2831855f);
    v323 = *(uint128_t *)&g_1487599a0;
    v324 = *(uint128_t *)&g_1487599b0;
    v325 = *(uint128_t *)&g_148759990;
    v326 = *(uint128_t *)&g_1487599c0;
    v327 = v_shuffle32x4(v325, v324, 0, 4, 1, 5);
    v328 = v_shuffle32x4(v323, 0, 0, 4, 1, 5);
    v329 = *(uint128_t *)&g_148759a50;
    v330 = *(uint128_t *)&g_148759a40;
    v331 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(v325, v324, 2, 6, 3, 7), v_shuffle32x4(v323, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(0, v_shuffle32x4(v327, v328, 2, 6, 3, 7), v_shuffle32x4(v327, v328, 0, 4, 1, 5)));
    v332 = v_shuffle32x4(v_shuffle32x4(v330, u128(0x3f8000003f800000, 0x3f8000003f800000), 2, 6, 3, 7), v_shuffle32x4(v329, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v333 = v_shuffle32x4(v329, v330, 5, 1, -1, -1);
    v334 = v_shuffle32x4(v330, v329, 0, 4, -1, -1);
    v335 = (uint32_t)v331;
    v336 = *(uint128_t *)&g_1487599e0;
    v337 = *(uint128_t *)&g_1487599d0;
    v338 = v_fmuladd32x4(v332, v_shuffle32x4(v331, v331, 2, 2, 6, 6), v_fmuladd32x4(v333, v_shuffle32x4(v331, v331, 1, 1, 5, 5), v_fmul32x4(v334, v_shuffle32x4(v335, v335, 0, 0, 0, 0))));
    v339 = *(uint128_t *)&g_1487599f0;
    v340 = v_shuffle32x4(v326, v336, 0, 4, 1, 5);
    v341 = (uint32_t)v338;
    v342 = v_shuffle32x4(v337, v339, 0, 4, 1, 5);
    v343 = v_shuffle32x4(v340, v342, 0, 4, 1, 5);
    v344 = v_shuffle32x4(v_shuffle32x4(v326, v336, 2, 6, 3, 7), v_shuffle32x4(v337, v339, 2, 6, 3, 7), 0, 4, 1, 5);
    v345 = v_shuffle32x4(v340, v342, 2, 6, 3, 7);
    v346 = *(uint128_t *)&g_148759a00;
    v347 = *(uint128_t *)&g_148759a10;
    v348 = *(uint128_t *)&g_148759a30;
    *(uint128_t *)&g_148617fd0 = v_fmuladd32x4(v344, v_shuffle32x4(v338, v338, 2, 2, 6, 6), v_fmuladd32x4(v345, v_shuffle32x4(v338, v338, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v341, v341, 0, 0, 0, 0), v343)));
    v349 = *(uint128_t *)&g_148759a20;
    v350 = v_shuffle32x4(v347, v348, 0, 4, 1, 5);
    v351 = v_shuffle32x4(v346, v349, 0, 4, 1, 5);
    v352 = v_fmuladd32x4(0, v_shuffle32x4(v351, v350, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v351, v350, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v346, v349, 2, 6, 3, 7), v_shuffle32x4(v347, v348, 2, 6, 3, 7), 0, 4, 1, 5)));
    v353 = (uint32_t)v352;
    v354 = v_fmuladd32x4(v332, v_shuffle32x4(v352, v352, 2, 2, 6, 6), v_fmuladd32x4(v333, v_shuffle32x4(v352, v352, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v353, v353, 0, 0, 0, 0), v334)));
    v355 = (uint32_t)v354;
    v356 = v_fmuladd32x4(v344, v_shuffle32x4(v354, v354, 2, 2, 6, 6), v_fmuladd32x4(v345, v_shuffle32x4(v354, v354, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v355, v355, 0, 0, 0, 0), v343)));
    v357 = v_shuffle32x4(v356, v356, 2, 0, 5, 7);
    v358 = v_shuffle32x4(v356, v356, 1, 2, 4, 7);
    v359 = v_fmuladd32x4(v358, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v357, 0x3f80000000000000));
    v360 = *(uint128_t *)&g_146b164d0;
    *(uint128_t *)&g_148617ff0 = v_fmuladd32x4(v_fneg32x4(v357), v_shuffle32x4(v359, v359, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v359, v359, 2, 0, 5, 7), v358));
    v361 = v_shuffle32x4(v_fmul32x4(v360, v360), 0, 0, 1, 2, 7);
    v362 = v_fadd32x4(v_shuffle32x4(v361, v361, 0, 2, 4, 6), v_shuffle32x4(v361, v361, 1, 3, 5, 7));
    v363 = v_fadd32x4(v_shuffle32x4(v362, v362, 0, 2, 4, 6), v_shuffle32x4(v362, v362, 1, 3, 5, 7));
    v364 = rsqrtps(v363);
    *(uint128_t *)&g_146b164d0 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v364, v364), v363), u128(0x3f0000003f000000, 0x3f0000003f000000)), v364, v364), v360);
    v365 = *(uint128_t *)&g_146b164e0;
    v366 = v_shuffle32x4(v_fmul32x4(v365, v365), 0, 0, 1, 2, 7);
    v367 = v_fadd32x4(v_shuffle32x4(v366, v366, 0, 2, 4, 6), v_shuffle32x4(v366, v366, 1, 3, 5, 7));
    v368 = v_fadd32x4(v_shuffle32x4(v367, v367, 0, 2, 4, 6), v_shuffle32x4(v367, v367, 1, 3, 5, 7));
    v369 = rsqrtps(v368);
    *(uint128_t *)&g_146b164e0 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v369, v369), v368), u128(0x3f0000003f000000, 0x3f0000003f000000)), v369, v369), v365);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v370 = *(uint32_u *)v268;
    if (((uint8_t)v370 & 6) != 0) {
        v371 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v372 = *(uint32_u *)v268;
        } else {
            v372 = v370;
        }
        if ((v372 & 0x20) == 0) {
            v371 = 88;
        } else {
            v371 = 92;
        }
    }
    v373 = *(int32_u *)(g_14a210cb8 + v371);
    v374 = fmodf((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f, 6.2831855f);
    *(float_u *)(g_148618260 + v373 * 144) = *(float_u *)&g_146b164a0 * *(float_u *)&g_146b164b8 * as_f32((uint32_t)v374);
    *(uint32_u *)&g_148617fc0 = (uint32_t)sub_144ebb9a0(v248, 0);
    return;
}
