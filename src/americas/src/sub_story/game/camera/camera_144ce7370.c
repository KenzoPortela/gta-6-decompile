#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144ce7370.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/physics/physics_140069930.h"
#include "americas/src/sub_story/game/scene/scene_140070240.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_14046a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406092e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609920.h"
#include "americas/src/sub_story/game/network/network_1407de290.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140fa58c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbb5a0.h"
#include "americas/src/sub_story/game/network/network_142152480.h"
#include "americas/src/sub_story/game/network/network_142152720.h"
#include "americas/src/sub_story/game/network/network_142152cf0.h"
#include "americas/src/sub_story/game/peds/peds_144cd8280.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/system/system_144e3f340.h"
#include "americas/src/sub_story/game/system/system_144e3f530.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/script/script_14516f1c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b8980.h"
#include "americas/src/sub_story/game/vfx/vfx_145233d50.h"
#include "americas/src/sub_story/game/system/system_145233fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528da60.h"
#include "americas/src/sub_story/game/peds/peds_145293910.h"
#include "americas/src/sub_story/game/peds/peds_1453a7470.h"
#include "americas/src/sub_story/game/task/ai_1453d8ff0.h"

void sub_144ce7370(struct s_144ceb2a0_0 *a1, struct s_144ce7370_1 *a2, uint128_t a3)
{
    sub_144ceb2a0(a1, a2->f0x18_64, a3, (void *)a1 + 2032);
    sub_144ceb3c0(a1, a2, a3, (void *)a1 + 2048); return;
}

struct s_144ce73c0_0 *sub_144ce73c0(struct s_144ce73c0_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x0_64 = a2;
    a1->f0x8_32 = a3;
    a1->f0xc_8 = 0;
    return a1;
}

struct s_144ce73d0_0 *sub_144ce73d0(struct s_144ce73d0_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 1;
    return a1;
}

void sub_144ce73f0(struct s_144ce73f0_0 *a1, void *a2)
{
    memcpy(a1, a2, (uint64_t)a1->f0xdb0_32 << 5);
    memcpy((void *)a1 + 1728, a2 + 1728, (uint64_t)a1->f0xdb0_32 << 5); return;
}

void sub_144ce7440(struct s_144ce7440_0 *a1, void *a2, struct s_144ce7440_2 *a3, void *a4)
{
    uint32_t v1;
    int64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = a1->f0x8_32;
    v2 = ((uint64_t)v1 << 32) | v1;
    sub_14516f350(a1->f0x0_64, a1->f0xc_8, v2, local_88);
    v3 = *(uint128_t *)a2;
    v4 = a3->f0xc_32;
    v5 = a3->f0x0_32;
    v6 = a3->f0x4_32;
    v7 = a3->f0x8_32;
    v8 = *(uint128_t *)a4;
    v9 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = v_shuffle32x4(v9, v3, 0, 5, 2, 7);
    v11 = v_shuffle32x4(v9, v3, 4, 1, 2, 7);
    v12 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle64x2(v3, v9, 1, 2), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3))))));
    v14 = v_shuffle32x4(v12, v8, 0, 5, 2, 7);
    v15 = (uint32_t)v13;
    v16 = v_shuffle32x4(v12, v8, 4, 1, 2, 7);
    v17 = *(uint128_t *)local_88;
    v18 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_shuffle32x4(v16, v16, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_shuffle64x2(v8, v12, 1, 2), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), v8))));
    v19 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_shuffle32x4(v19, v17, 0, 5, 2, 7);
    v21 = v_shuffle32x4(v18, v18, 3, 3, 7, 7);
    v22 = (uint32_t)v18;
    v23 = v_shuffle32x4(v19, v17, 4, 1, 2, 7);
    local_98 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v23, v23, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle64x2(v17, v19, 1, 2), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 3, 2, 5, 4), v_fmul32x4(v21, v17))));
    sub_14516f380(a1->f0x0_64, a1->f0xc_8, v2, &local_98);
    v24 = *(uint128_t *)&local_88[16];
    v25 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v26 = v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7));
    v27 = v_fmuladd32x4(v26, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v25, v_shuffle32x4(v24, v24, 2, 0, 5, 7)));
    v28 = v_fadd32x4(v27, v27);
    local_a8 = v_fadd32x4(v_fmuladd32x4(v28, v21, v24), v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v25)));
    sub_14516f3d0(a1->f0x0_64, a1->f0xc_8, v2, &local_a8);
    return;
}

void *sub_144ce7620(struct s_144ce7620_0 *a1, int32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47;

    v1 = (void *)a5;
    v2 = a4 + 16;
    v3 = a1->f0x1838_64 + ((int64_t)a2 << 5);
    v4 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)(v3 + 16));
    v5 = *(uint128_t *)v3;
    v6 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
    v7 = *(uint128_t *)a4;
    v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v9 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
    v10 = v_fmuladd32x4(v9, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v8));
    v11 = v_fadd32x4(v10, v10);
    v12 = *(uint32_u *)(v3 + 12);
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = *(uint32_u *)(v3 + 8);
    v15 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_shuffle32x4(v15, v7, 0, 5, 2, 7);
    v17 = v_fadd32x4(v_fmuladd32x4(v13, v11, v4), v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v8)));
    v18 = *(uint32_u *)v3;
    v19 = *(uint32_u *)(v3 + 4);
    v20 = v_shuffle32x4(v15, v7, 4, 1, 2, 7);
    v21 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v_shuffle32x4(v20, v20, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle64x2(v7, v15, 1, 2), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v7, v13))))));
    *(uint128_t *)a4 = v21;
    *(uint128_t *)v2 = v17;
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27);
    v29 = rsqrtps(v28);
    v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
    v31 = v_fmul32x4(v26, v26);
    v32 = v_fmuladd32x4(v_fmul32x4(v31, v31), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v33 = v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v32), v30, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v30, v32));
    v34 = v_fadd32x4(v33, v33);
    v35 = v_fcmp_olt32x4(v34, 0);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v34, v_select32x4(v35, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v35, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v34), *(uint128_u *)v1);
    v37 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v36);
    v38 = (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v39 = v_ftosi_rtz32x4(v_fadd32x4(v37, v38));
    v40 = v_sitof32x4(v39);
    v41 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v36, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = v39 & u128(0x100000001, 0x100000001);
    v45 = v_fmuladd32x4(v_fmul32x4(v41, v42), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
    v46 = v_select32x4(v_eq32x4(v44, 0), v45, v43);
    v47 = v_select32x4(v_sub32x4(0, v44), v45, v43);
    *(uint128_t *)a4 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21)), v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    *(uint128_t *)v2 = v_fmul32x4(v17, *(uint128_u *)v1);
    return v1;
}

void sub_144ce7a10(struct s_144ce7a10_0 *a1, void *a2)
{
    memcpy(a1, a2, (uint64_t)a1->f0xdb0_32 << 5); return;
}

uint128_t sub_144ce7a20(uint64_t a1, uint64_t a2, uint64_t a3, void *a4)
{
    *(uint64_u *)a4 = 0;
    *(uint64_u *)(a4 + 8) = 0x3f80000000000000;
    return u128(0x3f80000000000000, 0x0);
}

uint128_t sub_144ce7a30(uint64_t a1, uint64_t a2, uint64_t a3, void *a4)
{
    *(uint64_u *)a4 = 0;
    *(uint64_u *)(a4 + 8) = 0x3f80000000000000;
    *(uint128_t *)(a4 + 16) = 0;
    return 0;
}

void sub_144ce7a50(struct s_144ce7a50_0 *a1, struct s_144ce7a50_1 *a2, uint64_t a3)
{
    uint16_t v1, v5, v235, v546, v670;
    struct s_144ce7a50_32 *v2;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v33, v34, v35, v36, v37, v40, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v145, v147, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v232, v233, v234, v236, v238, v239,
        v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255,
        v257, v265, v266, v267, v268, v272, v274, v275, v276, v277, v278, v279, v280, v281, v287, v288,
        v292, v293, v294, v295, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308,
        v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324,
        v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v336, v337, v338, v339, v340, v341,
        v342, v343, v344, v345, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358,
        v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374,
        v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390,
        v391, v392, v393, v394, v395, v396, v398, v399, v400, v401, v402, v403, v404, v405, v406, v410,
        v411, v412, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425, v426, v427,
        v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442, v443,
        v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v457, v458, v459,
        v460, v461, v463, v464, v465, v466, v467, v468, v469, v470, v471, v472, v473, v474, v475, v476,
        v477, v478, v479, v480, v482, v483, v484, v486, v487, v488, v490, v491, v492, v493, v494, v495,
        v496, v497, v498, v499, v500, v501, v502, v503, v504, v505, v506, v507, v508, v509, v510, v511,
        v512, v514, v515, v516, v517, v518, v519, v520, v522, v523, v524, v525, v526, v527, v528, v529,
        v530, v531, v532, v533, v534, v535, v536, v537, v538, v539, v540, v541, v547, v550, v552, v553,
        v554, v555, v556, v557, v558, v559, v562, v564, v565, v566, v567, v568, v569, v570, v571, v572,
        v576, v577, v578, v580, v581, v582, v583, v584, v585, v586, v587, v588, v589, v590, v591, v592,
        v593, v594, v595, v596, v597, v598, v599, v600, v601, v602, v603, v604, v605, v606, v607, v608,
        v609, v610, v611, v612, v613, v614, v615, v616, v617, v619, v621, v622, v623, v624, v625, v626,
        v627, v628, v629, v630, v631, v632, v633, v634, v635, v636, v637, v638, v639, v640, v641, v642,
        v643, v644, v645, v646, v647, v649, v650, v651, v652, v653, v654, v655, v656, v657, v658, v659,
        v661, v662, v663, v664, v665, v666, v667, v673, v674, v676, v677, v678, v679, v680, v681, v682,
        v683, v684, v685, v686, v687, v688, v690, v691, v692, v693, v694, v695, v696, v697, v698, v699,
        v700, v701, v702, v703, v704, v705, v706, v707, v708, v709;
    v256_t v4;
    uint64_t v17, v20, v21, v31, v39, v46, v139, v260, v261, v262, v263, v270, v282, v285, v409, v544,
        v545, v548, v549, v551, v560, v563, v620, v672, v710, v711;
    struct s_144ce7a50_33 *v18, *v237, *v273, *v283, *v407, *v408, *v462, *v485, *v489, *v521, *v671;
    uint32_t v32, v41, v264, v284, v397, v481, v513, v675, v689, v713;
    uint32_t v38, v44, v45;
    float v42, v142, v148;
    void *v43, *v144, *v146, *v161, *v162, *v197, *v231, *v256, *v271, *v289, *v296, *v335, *v346, *v413,
        *v542, *v543, *v561, *v573, *v579, *v618, *v648, *v660, *v668, *v669;
    struct s_144ce7a50_36 *v119, *v714;
    struct s_144ce7a50_38 *v120, *v715;
    uint8_t v140, v141, v143, v258, v259, v290, v291, v574, v575;
    struct s_144ce7a50_40 *v269;
    struct s_1453d8ff0_0 *v286;
    struct s_141bbb5a0_0 *v712;
    uint8_t local_328[56];
    uint8_t local_2f0[24];
    uint8_t local_2d8[160];
    uint8_t local_238[32];
    uint8_t local_218[32];
    uint8_t local_1f8[64];
    uint8_t local_1b8[48];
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

    v1 = a1->f0x890_16;
    v2 = (struct s_144ce7a50_32 *)a1->f0x40_64;
    *(uint64_u *)&local_1b8[32] = a3;
    if ((v2->f0x64c_8 & 1) == 0) {
        v3 = sub_145027180(v2);
    } else {
        v3 = 0x447a0000;
    }
    v4 = *(v256_u *)&g_14614f7a0;
    *(uint32_u *)&local_2f0[4] = v3;
    *(v256_u *)local_1f8 = v4;
    if (__builtin_expect(!!(a1->f0xa8f_8 == 0), 0)) {
        v5 = a1->f0xa1e_16;
        if (v5 == 0xffff) {
            v6 = u128(0x3f80000000000000, 0x0);
            v7 = 0;
        } else {
            sub_144f64ac0(a2->f0x17c8_64, v5, local_1f8);
            v7 = *(uint128_t *)&local_1f8[16];
            v6 = *(uint128_t *)local_1f8;
        }
    } else if (a1->f0xa92_8 != 1) {
        if ((a1->f0x6d0_64 | a1->f0x6c0_64) != 0) {
            v8 = *(uint128_t *)((void *)a2 + 1184);
            v9 = a2->f0x400_32;
            v10 = a2->f0x404_32;
            v11 = a2->f0x408_32;
            v12 = v_shuffle32x4(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8, 0, 1, 2, 7);
            v13 = a2->f0x40c_32;
            v14 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
            v15 = v_shuffle32x4(v14, v12, 0, 5, 2, 7);
            v16 = v_shuffle32x4(v14, v12, 4, 1, 2, 7);
            v6 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle64x2(v12, v14, 1, 2), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12))));
            v7 = v_fsub32x4(*(uint128_t *)((void *)a2 + 1040), *(uint128_u *)((void *)a2 + 1200));
        } else {
            v6 = u128(0x3f80000000000000, 0x0);
            v7 = 0;
        }
    } else {
        sub_144f64580(a2->f0x17c0_64, v1, local_218);
        v17 = *(uint64_u *)(a2->f0x17c0_64 + 24);
        sub_144e3f530(local_2d8, class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56)), v17);
        v18 = (struct s_144ce7a50_33 *)a2->f0x17c0_64;
        sub_144e19210(v18->f0x0_64, v18->f0x8_64, v1, local_1b8);
        v19 = *(uint128_t *)&local_1b8[16];
        local_f8 = v19;
        *(uint128_t *)local_238 = 0;
        v20 = sub_14528daf0(a1, local_2d8, &local_f8, local_238);
        v21 = sub_1451b8a10(a1, local_2d8, local_238, local_2f0);
        if ((uint8_t)v20 != 0 || (uint8_t)v21 != 0) {
            *(uint128_t *)&local_218[16] = *(uint128_t *)local_238;
        }
        v22 = *(uint128_t *)local_218;
        v23 = a2->f0x400_32;
        v24 = a2->f0x404_32;
        v25 = a2->f0x408_32;
        v26 = v_shuffle32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22, 0, 1, 2, 7);
        v27 = a2->f0x40c_32;
        v28 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
        v29 = v_shuffle32x4(v28, v26, 0, 5, 2, 7);
        v30 = v_shuffle32x4(v28, v26, 4, 1, 2, 7);
        v7 = v_fsub32x4(*(uint128_t *)((void *)a2 + 1040), *(uint128_u *)&local_218[16]);
        sub_144e3f340(local_2d8);
        v6 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle64x2(v26, v28, 1, 2), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26))));
    }
    v31 = sub_144cd8280((void *)a1 + 80);
    v32 = -(uint32_t)*(uint8_t *)(v31 + 3);
    v33 = -(uint32_t)*(uint8_t *)(v31 + 2);
    v34 = -(uint32_t)*(uint8_t *)v31;
    v35 = v_shuffle32x4((uint128_t)-(uint32_t)*(uint8_t *)(v31 + 1), v_shuffle32x4(v33, v33, 0, 0, 0, 0), 0, 5, 2, -1);
    v36 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v6, u128(0x3f80000000000000, 0x0));
    *(uint128_t *)local_1f8 = v36;
    v37 = v_select32x4(v_shuffle32x4(v35, v_shuffle32x4((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0), 0, 1, 6, 3), v7, 0);
    *(uint128_t *)&local_1f8[16] = v37;
    v38 = a2->f0x19fc_32;
    v39 = (uint64_t)a2 + ((int64_t)v38 << 4) + 1408;
    if ((v_fcmp_uge32x4(0, *(uint128_u *)v39) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v40 = v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(v36, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)));
        if (__builtin_expect(!!((~(v_fcmp_ole32x4(v_fadd32x4(v36, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), u128(0x3f80000000000000, 0x0)) & v40) & v_eq32x4(v40, v40)) == 0), 1)) {
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v37, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v37, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) == 0) {
                v41 = 0;
                v42 = 0.0f;
                goto L_b45;
            }
        }
        v43 = (void *)a2 + ((uint64_t)(uint32_t)v38 << 3);
        v44 = *(uint32_u *)(v43 + 6264);
        v45 = *(uint32_u *)(v43 + 6268);
        sub_1453d8ff0(a1, a2);
        if (v44 == v45) {
            v46 = (int64_t)v44 << 4;
            v47 = *(uint128_t *)((void *)a2 + v46 + 448);
        } else {
            v48 = *(uint128_t *)((void *)a2 + ((int64_t)(int32_t)a2->f0x19fc_32 << 4) + 3136);
            if ((v_fcmp_une32x4(v48, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v46 = (int64_t)v44 << 4;
                v47 = *(uint128_t *)((void *)a2 + v46 + 448);
            } else {
                v47 = *(uint128_t *)((void *)a2 + ((int64_t)v45 << 4) + 448);
                if ((v_fcmp_une32x4(v48, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v46 = v44;
                } else {
                    v46 = (int64_t)v44 << 4;
                    v49 = *(uint128_t *)((void *)a2 + 448 + v46);
                    v50 = v_fmul32x4(v49, v47);
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), 0), v47 ^ u128(0x8000000080000000, 0x8000000080000000), v47);
                    v53 = v_fmul32x4(v49, v52);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = rcpps(v55);
                    v57 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v58 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v55), v55, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v59 = rsqrtps(v58);
                    v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58);
                    v61 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56), v60);
                    v62 = rcpps(v61);
                    v63 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v64 = v_select32x4(v63, v_fmuladd32x4(v_fmuladd32x4(v61, v62, u128(0xbf800000bf800000, 0xbf800000bf800000)), v62, v_fneg32x4(v62)), v61);
                    v65 = v_fmul32x4(v64, v64);
                    v66 = v_fmul32x4(v65, v65);
                    v67 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v66, v66), v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v65, v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v61 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v63, v64)));
                    v68 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v69 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v55, v57), v_select32x4(v_fcmp_olt32x4(v68, v60), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v55, v57), v_fadd32x4(v67, v_select32x4(v_fcmp_olt32x4(v60, v68), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v67)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48), v48, 0, 4, 1, 5));
                    v70 = v_fround_rne32x4(v_fmul32x4(v69, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v71 = v_fmuladd32x4(v70, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v69);
                    v72 = v_fmul32x4(v71, v71);
                    v73 = v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v74 = rcpps(v60);
                    v75 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v70) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v73, v71), v_fmuladd32x4(v_fneg32x4(v71), v73, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v74, v74));
                    v76 = (uint32_t)v75;
                    v77 = v_fmuladd32x4(v52, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v76, v76, 0, 0, 0, 0)));
                    v78 = v_fmul32x4(v77, v77);
                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    v81 = rsqrtps(v80);
                    v47 = v_select32x4(v_fcmp_oeq32x4(v60, v68), v49, v_fmul32x4(v77, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81)));
                }
            }
        }
        v82 = a2->f0x16ec_32;
        v83 = a2->f0x16e0_32;
        v84 = a2->f0x16e4_32;
        v85 = a2->f0x16e8_32;
        *(uint64_u *)&local_2d8[144] = 0x8000000080000000;
        *(uint64_u *)&local_2d8[152] = 0x8000000080000000;
        v86 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
        v87 = v_shuffle32x4(v86, v47, 0, 5, 2, 7);
        v88 = v_shuffle32x4(v86, v47, 4, 1, 2, 7);
        *(uint64_u *)&local_2d8[80] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_2d8[88] = 0x7fffffff7fffffff;
        v89 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v88, v88, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle64x2(v47, v86, 1, 2), v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_shuffle32x4(v87, v87, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v47))));
        v90 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v91 = v90 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v92 = v_fmul32x4(v90, v90);
        v93 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v91);
        v94 = v_fmuladd32x4(v_fmul32x4(v92, v92), v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v95 = rsqrtps(v93);
        v96 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
        v97 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v93) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v93);
        v98 = v_shuffle32x4(v89, v89, 3, 3, 7, 7);
        v99 = v_select32x4(v90, v_fmuladd32x4(v_fneg32x4(v94), v97, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v97, v94));
        v100 = v_fadd32x4(v99, v99);
        v101 = v_fneg32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7));
        v102 = v_fmuladd32x4(v101, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v96, v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
        v103 = v_fadd32x4(v102, v102);
        v104 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = rsqrtps(v106);
        v108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v36) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v106);
        v109 = v_fmuladd32x4(v101, v_shuffle32x4(v108, v108, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7), v96));
        v110 = v_fadd32x4(v109, v109);
        v111 = v_fcmp_olt32x4(v100, 0);
        v112 = v_fadd32x4(v_fmuladd32x4(v110, v98, v108), v_fmuladd32x4(v101, v_shuffle32x4(v110, v110, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 7), v96)));
        v113 = v_fadd32x4(v_fmuladd32x4(v98, v103, v37), v_fmuladd32x4(v101, v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 7), v96)));
        *(uint128_t *)&local_1f8[16] = v113;
        v114 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v100, v_select32x4(v111, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v111, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v100);
        sub_144db6f30(a2->f0x17c0_64, local_2d8, v1);
        v115 = v_shuffle32x4(v112, v112, 2, 0, 5, 7);
        v116 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
        if (__builtin_expect(!!((a1->f0x5fb_8 & 0x20) != 0), 1)) {
            if (__builtin_expect(!!((a1->f0xa9d_8 & 0x82) == 2 && a1->f0xa98_8 <= 2), 1)) {
                sub_142152480(a2->f0x17c0_64, a2->f0x17c8_64, a2->f0x1868_64, a2->f0x1840_64, a1->f0xa90_8 == 1);
                sub_142152480(a2->f0x17c0_64, a2->f0x17c8_64, a2->f0x1870_64, a2->f0x1848_64, a1->f0xa91_8 == 1);
                a2->f0x1a31_8 = 1;
                v117 = *(uint128_t *)&local_2d8[144];
                v118 = *(uint128_t *)local_2d8;
                v119 = (struct s_144ce7a50_36 *)a2->f0x1868_64;
                *(uint64_u *)&local_2f0[8] = 0x3f0000003f000000;
                v120 = (struct s_144ce7a50_38 *)a2->f0x1870_64;
                *(uint64_u *)&local_2f0[16] = 0x3f0000003f000000;
                v121 = v_shuffle32x4(v118 ^ v117, v118, 0, 1, 2, 7);
                v122 = v_shuffle32x4(v121, v121, 1, 2, 4, 7);
                v123 = v_fneg32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7));
                v124 = v_fmuladd32x4(v123, v116, v_fmul32x4(v122, v115));
                v125 = v_fadd32x4(v124, v124);
                v126 = *(uint32_u *)&local_2d8[12];
                v127 = v_fmul32x4(v114, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v128 = v_ftosi_rtz32x4(v_fadd32x4(v127, (v127 & v117) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v129 = v_sitof32x4(v128);
                v130 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v129, v_fmuladd32x4(v129, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v114, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v131 = v_fmul32x4(v130, v130);
                v132 = v_fmuladd32x4(v_fmul32x4(v131, v130), v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v130);
                *(uint64_u *)&local_2d8[128] = 0x200000002;
                *(uint64_u *)&local_2d8[136] = 0x200000002;
                v133 = v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                *(uint64_u *)&local_2d8[64] = 0x100000001;
                *(uint64_u *)&local_2d8[72] = 0x100000001;
                v134 = v128 & u128(0x100000001, 0x100000001);
                v135 = v_select32x4(v_eq32x4(v134, 0), v132, v133);
                v136 = v_select32x4(v_sub32x4(0, v134), v132, v133);
                v137 = v135 ^ v117;
                v138 = v_shuffle32x4((uint128_t)v119->f0x420_32, (uint128_t)v120->f0x420_32, 0, 4, 2, 3);
                *(uint128_t *)local_1f8 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v128 & u128(0x200000002, 0x200000002), 0), v135, v137), v_fadd32x4(v_fmuladd32x4(v125, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v112), v_fmuladd32x4(v123, v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7), v122)))), v_select32x4(v_eq32x4(v_sub32x4(v128, v_eq32x4(v137, v137)) & u128(0x200000002, 0x200000002), 0), v136, v136 ^ v117), 0, 1, 2, 7);
                *(uint64_u *)local_218 = v_fmin_x86_32x4(v138, u128(0x3f7eb8523f7eb852, 0x3f7eb8523f7eb852));
                v139 = sub_142152720(a1, a2, a2->f0x17c0_64, (void *)a2 + 896, local_218, local_1f8, (void *)a2 + 864);
                v140 = a1->f0xa9d_8;
                v141 = v140;
                if ((uint8_t)v139 == 0) {
                    v142 = 6.0f;
                } else {
                    v143 = v140 | 0x10;
                    a1->f0xa9d_8 = v143;
                    v141 = v143;
                    v142 = 2.0f;
                }
                if ((v141 & 0x10) != 0) {
                    v144 = (void *)a1 + 1632;
                    v145 = *(uint128_t *)v144;
                    v146 = (void *)a1 + 1648;
                    v147 = *(uint128_t *)v146;
                    if (__builtin_expect(!!((v_fcmp_une32x4(v145, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v147, 0)) & 7) != 0), 1)) {
                        v148 = v142 * *(float_u *)&local_2f0[4];
                        v149 = *(uint128_t *)local_1f8;
                        v150 = (uint32_t)~(int32_t)-(int32_t)(v148 < 0.0f) & as_u32(f32_min_x86(1.0f, v148));
                        v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
                        v152 = v_fmuladd32x4(v151, v_fsub32x4(*(uint128_t *)&local_1f8[16], v147), v147);
                        v153 = v_fmul32x4(v149, v145);
                        v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                        v155 = v_fmuladd32x4(v151, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7)), 0), v149 ^ v117, v149), v145), v145);
                        v156 = v_fmul32x4(v155, v155);
                        v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                        v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                        v159 = rsqrtps(v158);
                        v160 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159), v155);
                        *(uint128_t *)v144 = v160;
                        *(uint128_t *)v146 = v152;
                    } else {
                        v161 = (void *)a1 + 1632;
                        *(v256_u *)v161 = *(v256_u *)local_1f8;
                        v160 = *(uint128_t *)v161;
                    }
                } else {
                    v162 = (void *)a1 + 1632;
                    *(v256_u *)v162 = *(v256_u *)local_1f8;
                    v160 = *(uint128_t *)v162;
                }
                v163 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v160, v160, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v164 = v163 & *(uint128_u *)&local_2d8[80];
                v165 = v_fmul32x4(v163, v163);
                v166 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v164);
                v167 = v_fmuladd32x4(v_fmul32x4(v165, v165), v_fmuladd32x4(v164, v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v164, v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v168 = rsqrtps(v166);
                v169 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v166) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v166), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168), v166);
                v170 = *(uint128_t *)v39;
                v171 = v_fmul32x4(v_select32x4(v163, v_fmuladd32x4(v_fneg32x4(v167), v169, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v169, v167)), v_fadd32x4(v170, v170));
                *(uint128_t *)&local_1f8[32] = v171;
                v172 = v_fmul32x4(v171, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v173 = v_ftosi_rtz32x4(v_fadd32x4(v172, (v172 & v117) | *(uint128_u *)&local_2f0[8]));
                v174 = v_sitof32x4(v173);
                v175 = v_fmuladd32x4(v174, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v174, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v171)));
                v176 = v_fmul32x4(v175, v175);
                v177 = v_fmuladd32x4(v_fmul32x4(v175, v176), v_fmuladd32x4(v176, v_fmuladd32x4(v176, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v175);
                v178 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
                v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                v180 = v_fmuladd32x4(v176, v_fmuladd32x4(v176, v_fmuladd32x4(v176, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v181 = v173 & *(uint128_u *)&local_2d8[64];
                v182 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                v183 = v_select32x4(v_eq32x4(v181, 0), v177, v180);
                v184 = v_select32x4(v_sub32x4(0, v181), v177, v180);
                v185 = rsqrtps(v182);
                v186 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v182);
                v187 = *(uint128_t *)&local_2d8[128];
                v188 = v186 & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v185, v185), v182), u128(0x3f0000003f000000, 0x3f0000003f000000)), v185, v185), v160);
                v189 = a2->f0x36c_32;
                v190 = a2->f0x360_32;
                v191 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v173 & v187, 0), v183, v183 ^ v117), v188), v_select32x4(v_eq32x4(v_sub32x4(v173, v_eq32x4(v186, v186)) & v187, 0), v184, v184 ^ v117), 0, 1, 2, 7);
                v192 = v191 ^ v117;
                v193 = v_shuffle32x4(v192, v191, 0, 5, 2, 7);
                v194 = a2->f0x364_32;
                v195 = v_shuffle32x4(v192, v191, 4, 1, 2, 7);
                v196 = a2->f0x368_32;
                *(uint128_t *)&a2->f0x360_32 = v_fmuladd32x4(v_shuffle32x4(v196, v196, 0, 0, 0, 0), v_shuffle32x4(v195, v195, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_shuffle64x2(v191, v192, 1, 2), v_fmuladd32x4(v_shuffle32x4(v190, v190, 0, 0, 0, 0), v_shuffle32x4(v193, v193, 3, 2, 5, 4), v_fmul32x4(v191, v_shuffle32x4(v189, v189, 0, 0, 0, 0)))));
                v197 = (void *)a2 + 880;
                *(uint128_t *)v197 = v_fmuladd32x4(*(uint128_t *)v39, *(uint128_t *)((void *)a1 + 1648), *(uint128_u *)v197);
                v198 = *(uint128_t *)local_2d8;
                v199 = v_shuffle32x4(v198, v198, 1, 2, 4, 7);
                v200 = v_fneg32x4(v_shuffle32x4(v198, v198, 2, 0, 5, 7));
                v201 = v_fmuladd32x4(v200, v_shuffle32x4(v188, v188, 1, 2, 4, 7), v_fmul32x4(v199, v_shuffle32x4(v188, v188, 2, 0, 5, 7)));
                v202 = v_fadd32x4(v201, v201);
                v203 = *(uint32_u *)&local_2d8[12];
                *(uint128_t *)&local_238[16] = v_fadd32x4(v_fmuladd32x4(v202, v_shuffle32x4(v203, v203, 0, 0, 0, 0), v188), v_fmuladd32x4(v200, v_shuffle32x4(v202, v202, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v202, v202, 2, 0, 5, 7), v199)));
                goto L_b36;
            }
        }
        v117 = *(uint128_t *)&local_2d8[144];
        v204 = *(uint128_t *)local_2d8;
        v205 = v_fmul32x4(v114, *(uint128_u *)v39);
        *(uint128_t *)&local_238[16] = v112;
        v206 = v_shuffle32x4(v204 ^ v117, v204, 0, 1, 2, 7);
        v207 = v_shuffle32x4(v206, v206, 1, 2, 4, 7);
        *(uint128_t *)&local_1f8[32] = v205;
        v208 = v_fneg32x4(v_shuffle32x4(v206, v206, 2, 0, 5, 7));
        v209 = v_fmuladd32x4(v208, v116, v_fmul32x4(v207, v115));
        v210 = v_fadd32x4(v209, v209);
        v211 = *(uint32_u *)&local_2d8[12];
        v212 = v_fmul32x4(v205, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v213 = (v212 & v117) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v214 = v_ftosi_rtz32x4(v_fadd32x4(v212, v213));
        v215 = v_sitof32x4(v214);
        v216 = v_fmuladd32x4(v215, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v215, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v205, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v217 = v_fmul32x4(v216, v216);
        v218 = v_fmuladd32x4(v217, v_fmuladd32x4(v217, v_fmuladd32x4(v217, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v219 = v_fmuladd32x4(v_fmul32x4(v217, v216), v_fmuladd32x4(v217, v_fmuladd32x4(v217, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v216);
        v220 = v214 & u128(0x100000001, 0x100000001);
        v221 = v_select32x4(v_eq32x4(v220, 0), v219, v218);
        v222 = v_select32x4(v_sub32x4(0, v220), v219, v218);
        v223 = a2->f0x364_32;
        v224 = a2->f0x368_32;
        v225 = a2->f0x36c_32;
        v226 = a2->f0x360_32;
        v227 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v214 & u128(0x200000002, 0x200000002), 0), v221, v221 ^ v117), v_fadd32x4(v_fmuladd32x4(v210, v_shuffle32x4(v211, v211, 0, 0, 0, 0), v112), v_fmuladd32x4(v208, v_shuffle32x4(v210, v210, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v210, v210, 2, 0, 5, 7), v207)))), v_select32x4(v_eq32x4(v_sub32x4(v214, v_eq32x4(v213, v213)) & u128(0x200000002, 0x200000002), 0), v222, v222 ^ v117), 0, 1, 2, 7);
        v228 = v227 ^ v117;
        v229 = v_shuffle32x4(v228, v227, 0, 5, 2, 7);
        v230 = v_shuffle32x4(v228, v227, 4, 1, 2, 7);
        *(uint128_t *)&a2->f0x360_32 = v_fmuladd32x4(v_shuffle32x4(v224, v224, 0, 0, 0, 0), v_shuffle32x4(v230, v230, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v223, v223, 0, 0, 0, 0), v_shuffle64x2(v227, v228, 1, 2), v_fmuladd32x4(v_shuffle32x4(v226, v226, 0, 0, 0, 0), v_shuffle32x4(v229, v229, 3, 2, 5, 4), v_fmul32x4(v227, v_shuffle32x4(v225, v225, 0, 0, 0, 0)))));
        v231 = (void *)a2 + 880;
        *(uint128_t *)v231 = v_fmuladd32x4(v113, *(uint128_t *)v39, *(uint128_u *)v231);
    L_b36:
        if (*(uint8_t *)((void *)a1 + a2->f0x19fc_32 + 2304) == *(uint8_t *)((void *)a1 + a2->f0x1a00_32 + 2304)) {
            v232 = a1->f0x7a8_32;
            v233 = v_fmul32x4(v_shuffle32x4(v232, v232, 0, 0, 0, 0), v117 ^ *(uint128_u *)&local_1f8[32]);
            v234 = v_fcmp_ole32x4(0, v_fadd32x4(v233, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
            if ((~(v_fcmp_ole32x4(v_fadd32x4(v233, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v234) & v_eq32x4(v234, v234)) != 0) {
                if (__builtin_expect(!!((a1->f0x5fb_8 & 4) == 0 || a1->f0xa98_8 > 3), 0)) {
                    v235 = a1->f0x896_16;
                    sub_144db6f30(a2->f0x17c0_64, local_218, v235);
                    v236 = *(uint128_t *)local_218;
                    v237 = (struct s_144ce7a50_33 *)a2->f0x17c0_64;
                    v238 = v_fmul32x4(v233, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v239 = (v238 & v117) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v240 = v_ftosi_rtz32x4(v_fadd32x4(v238, v239));
                    v241 = v_sitof32x4(v240);
                    v242 = v_fmuladd32x4(v241, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v241, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v233, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                    v243 = v_fmul32x4(v242, v242);
                    v244 = v_fmuladd32x4(v243, v_fmuladd32x4(v243, v_fmuladd32x4(v243, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v245 = v_fmuladd32x4(v_fmul32x4(v243, v242), v_fmuladd32x4(v243, v_fmuladd32x4(v243, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v242);
                    v246 = v240 & u128(0x100000001, 0x100000001);
                    v247 = v_select32x4(v_eq32x4(v246, 0), v245, v244);
                    v248 = v_select32x4(v_sub32x4(0, v246), v245, v244);
                    v249 = v_fmul32x4(v_select32x4(v_eq32x4(v240 & u128(0x200000002, 0x200000002), 0), v247, v247 ^ v117), *(uint128_u *)&local_238[16]);
                    v250 = v_select32x4(v_eq32x4(v_sub32x4(v240, v_eq32x4(v239, v239)) & u128(0x200000002, 0x200000002), 0), v248, v248 ^ v117);
                    v251 = v236 ^ v117;
                    v252 = v_shuffle32x4(v251, v236, 0, 5, 2, 7);
                    v253 = (uint32_t)v249;
                    v254 = v_shuffle32x4(v251, v236, 4, 1, 2, 7);
                    local_108 = v_fmuladd32x4(v_shuffle32x4(v249, v249, 2, 2, 6, 6), v_shuffle32x4(v254, v254, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v249, v249, 1, 1, 5, 5), v_shuffle64x2(v236, v251, 1, 2), v_fmuladd32x4(v_shuffle32x4(v253, v253, 0, 0, 0, 0), v_shuffle32x4(v252, v252, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v250, v250, 3, 3, 7, 7), v236))));
                    sub_145233fd0(v237, v235, &local_108);
                } else {
                    v255 = *(uint128_t *)&local_238[16];
                    local_118 = v233;
                    local_128 = v255;
                    sub_142152cf0(a1, *(uint16_u *)(a2->f0x1850_64 + 16), a2->f0x17c0_64, &local_128, &local_118);
                }
            }
        }
        if ((a1->f0x5fc_8 & 1) != 0) {
            sub_1406092e0(a1, a2->f0x17c0_64, *(uint32_u *)((void *)a2 + 1408 + ((int64_t)(int32_t)a2->f0x19fc_32 << 4)));
        }
        v41 = (v46 & 0xffffffffffffff00) | 1;
        v42 = 1.0f;
    } else {
        v41 = 0;
        v42 = 0.0f;
    }
L_b45:
    v256 = (void *)a2 + 5728;
    v257 = v_fcmp_uge32x4(0, *(uint128_u *)v256);
    *(uint32_u *)&local_2d8[104] = v1;
    v258 = (v257 & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    *(uint8_t *)local_2f0 = v258;
    v259 = (v_fcmp_uge32x4(0, *(uint128_u *)((void *)a2 + 5744)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    *(uint8_t *)&local_2f0[1] = v259;
    if (a2->f0x1a31_8 == 0 && ((v258 | v259 | (uint8_t)v41) & 1) != 0) {
        sub_142152480(a2->f0x17c0_64, a2->f0x17c8_64, a2->f0x1868_64, a2->f0x1840_64, a1->f0xa90_8 == 1);
        sub_142152480(a2->f0x17c0_64, a2->f0x17c8_64, a2->f0x1870_64, a2->f0x1848_64, a1->f0xa91_8 == 1);
    }
    *(uint32_u *)&local_2d8[108] = v41;
    *(ptr_u *)&local_2d8[144] = a1;
    *(ptr_u *)&local_1b8[40] = v256;
    *(ptr_u *)&local_2d8[128] = (void *)a2 + 448;
    v260 = 0;
    v261 = 5728;
    do {
        if (*(uint8_t *)(local_328 + v260 + 56) != 1 || *(uint8_t *)((void *)a1 + v260 + 2704) != 1) goto continue_b57;
        v262 = v260 << 1;
        v263 = (uint64_t)a1 + v262 + 2644;
        v264 = a1->f0xa97_8 + (uint64_t)(v260 != 0) * 5 - 7;
        sub_144daa460(a2->f0x17c0_64, local_2d8, *(uint16_u *)v263);
        v265 = *(uint32_u *)&local_2d8[12];
        v266 = *(uint32_u *)local_2d8;
        v267 = *(uint32_u *)&local_2d8[4];
        v268 = *(uint32_u *)&local_2d8[8];
        sub_144daa460(a2->f0x17c8_64, local_2d8, *(uint16_u *)v263);
        v269 = *(ptr_u *)&local_1b8[32];
        *(uint128_t *)local_238 = *(uint128_t *)local_2d8;
        v270 = v269->f0x8_64;
        local_138 = u128(0x3f80000000000000, 0x0);
        v271 = (void *)a2 + v261;
        local_148 = *(uint128_t *)v271;
        ((fn_t)v270)(a2, v264, *(uint16_u *)v263, local_238, &local_148, &local_138);
        v272 = *(uint128_t *)local_238;
        v273 = (struct s_144ce7a50_33 *)a2->f0x17c0_64;
        v274 = v272 ^ u128(0x8000000080000000, 0x8000000080000000);
        v275 = v_shuffle32x4(v274, v272, 0, 5, 2, 7);
        v276 = v_shuffle32x4(v274, v272, 4, 1, 2, 7);
        v277 = v_fmuladd32x4(v_shuffle32x4(v268, v268, 0, 0, 0, 0), v_shuffle32x4(v276, v276, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v267, v267, 0, 0, 0, 0), v_shuffle64x2(v272, v274, 1, 2), v_fmuladd32x4(v_shuffle32x4(v266, v266, 0, 0, 0, 0), v_shuffle32x4(v275, v275, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v265, v265, 0, 0, 0, 0), v272))));
        v278 = v_fmul32x4(v277, v277);
        v279 = v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7));
        v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
        v281 = rsqrtps(v280);
        local_158 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v281, v281), v280), u128(0x3f0000003f000000, 0x3f0000003f000000)), v281, v281), v277);
        sub_144da0e70(v273, *(uint16_u *)v263, &local_158);
        v282 = (uint64_t)a2 + (v260 << 3) + 6208;
        v283 = (struct s_144ce7a50_33 *)a2->f0x17c0_64;
        v284 = *(uint32_u *)(*(uint64_u *)v282 + 28);
        v285 = sub_1452958d0(v283->f0x8_64, v284);
        v286 = *(ptr_u *)&local_2d8[144];
        sub_144db6f30(v283, local_2d8, (uint32_t)v285);
        v287 = *(uint128_t *)local_2d8;
        sub_144db6f30(a2->f0x17c0_64, local_2d8, v284);
        v288 = *(uint128_t *)local_2d8;
        v289 = (void *)v286 + v262;
        v290 = *(uint8_t *)(v289 + 2682);
        v291 = *(uint8_t *)(v289 + 2683);
        sub_1453d8ff0(v286, a2);
        *(uint128_t *)&local_2f0[8] = v287;
        if (__builtin_expect(!!(v290 == v291), 0)) {
            v292 = *(uint128_t *)(*(uint64_u *)&local_2d8[128] + ((uint32_t)v290 << 4));
            v293 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v294 = *(uint32_u *)((void *)v286 + (v260 << 2) + 1940);
            v295 = v_shuffle32x4(v294, v294, 0, 0, 0, 0);
            if (__builtin_expect(!!((v_fcmp_une32x4(0, v295) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v292 = *(uint128_t *)(*(uint64_u *)&local_2d8[128] + ((uint32_t)v290 << 4));
                v293 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v296 = *(ptr_u *)&local_2d8[128];
                v292 = *(uint128_t *)(v296 + ((uint32_t)v291 << 4));
                if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v295) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    v293 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                } else {
                    v297 = *(uint128_t *)(v296 + ((uint32_t)v290 << 4));
                    v298 = v_fmul32x4(v297, v292);
                    v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
                    v300 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7)), 0), v292 ^ u128(0x8000000080000000, 0x8000000080000000), v292);
                    v301 = v_fmul32x4(v300, v297);
                    v302 = v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
                    v303 = v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7));
                    v304 = rcpps(v303);
                    v305 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v303), v303, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v306 = rsqrtps(v305);
                    v307 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v306, v306), v305), u128(0x3f0000003f000000, 0x3f0000003f000000)), v306, v306), v305) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v305);
                    v308 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v303, v304, u128(0xbf800000bf800000, 0xbf800000bf800000))), v304, v304), v307);
                    v309 = rcpps(v308);
                    v310 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v308 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v311 = v_select32x4(v310, v_fmuladd32x4(v_fmuladd32x4(v308, v309, u128(0xbf800000bf800000, 0xbf800000bf800000)), v309, v_fneg32x4(v309)), v308);
                    v312 = v_fmul32x4(v311, v311);
                    v313 = v_fmul32x4(v312, v312);
                    v314 = v303 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v315 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v313, v313), v311), v_fmuladd32x4(v312, v_fmuladd32x4(v312, v_fmuladd32x4(v312, v_fmuladd32x4(v312, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v312, v311), v_fmuladd32x4(v312, v_fmuladd32x4(v312, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v310 & ((v308 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v311)));
                    v316 = v307 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v317 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v314, v303), v_select32x4(v_fcmp_olt32x4(v316, v307), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v303, v314), v_fadd32x4(v315, v_select32x4(v_fcmp_olt32x4(v307, v316), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v315)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v295), v295, 0, 4, 1, 5));
                    v318 = v_fround_rne32x4(v_fmul32x4(v317, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v319 = v_fmuladd32x4(v318, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v317);
                    v320 = v_fmul32x4(v319, v319);
                    v321 = v_fmuladd32x4(v320, v_fmuladd32x4(v320, v_fmuladd32x4(v320, v_fmuladd32x4(v320, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v322 = rcpps(v307);
                    v323 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v307, v322, u128(0xbf800000bf800000, 0xbf800000bf800000))), v322, v322), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v318) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v321, v319), v_fmuladd32x4(v_fneg32x4(v319), v321, u128(0x8000000080000000, 0x8000000080000000))));
                    v324 = (uint32_t)v323;
                    v325 = v_fmuladd32x4(v300, v_shuffle32x4(v323, v323, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v324, v324, 0, 0, 0, 0), v297));
                    v326 = v_fmul32x4(v325, v325);
                    v327 = v_fadd32x4(v_shuffle32x4(v326, v326, 0, 2, 4, 6), v_shuffle32x4(v326, v326, 1, 3, 5, 7));
                    v328 = v_fadd32x4(v_shuffle32x4(v327, v327, 0, 2, 4, 6), v_shuffle32x4(v327, v327, 1, 3, 5, 7));
                    v329 = rsqrtps(v328);
                    v292 = v_select32x4(v_fcmp_oeq32x4(v307, v316), v297, v_fmul32x4(v325, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v329, v329), v328), u128(0x3f0000003f000000, 0x3f0000003f000000)), v329, v329)));
                    v293 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                }
            }
        }
        v330 = a2->f0x16ec_32;
        v331 = a2->f0x16e0_32;
        v332 = v292 ^ u128(0x8000000080000000, 0x8000000080000000);
        v333 = a2->f0x16e4_32;
        v334 = a2->f0x16e8_32;
        v335 = (void *)a2 + (v261 << 1);
        v336 = *(uint32_u *)(v335 - 0x27b8);
        v337 = v_shuffle32x4(v332, v292, 0, 5, 2, 7);
        v338 = v_shuffle32x4(v332, v292, 4, 1, 2, 7);
        v339 = *(uint128_t *)(v271 - 4608);
        v340 = *(uint32_u *)(v335 - 0x27b4);
        v341 = v_shuffle32x4(v340, v340, 0, 0, 0, 0);
        v342 = *(uint32_u *)(v335 - 0x27bc);
        v343 = v339 ^ u128(0x8000000080000000, 0x8000000080000000);
        v344 = v_shuffle32x4(v343, v339, 0, 5, 2, 7);
        v345 = v_fmuladd32x4(v_shuffle32x4(v334, v334, 0, 0, 0, 0), v_shuffle32x4(v338, v338, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v333, v333, 0, 0, 0, 0), v_shuffle64x2(v292, v332, 1, 2), v_fmuladd32x4(v_shuffle32x4(v331, v331, 0, 0, 0, 0), v_shuffle32x4(v337, v337, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v330, v330, 0, 0, 0, 0), v292))));
        v346 = v335 - 0x27c0;
        v347 = *(uint32_u *)v346;
        v348 = *(uint128_t *)v346;
        v349 = v_shuffle32x4(v343, v339, 4, 1, 2, 7);
        v350 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v336, v336, 0, 0, 0, 0)), v_shuffle32x4(v349, v349, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v342, v342, 0, 0, 0, 0), v_shuffle64x2(v339, v343, 1, 2), v_fmuladd32x4(v_shuffle32x4(v347, v347, 0, 0, 0, 0), v_shuffle32x4(v344, v344, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v341, v339))))));
        v351 = v_shuffle32x4(v_fmul32x4(v350, v350), 0, 0, 1, 2, 7);
        v352 = v_fadd32x4(v_shuffle32x4(v351, v351, 0, 2, 4, 6), v_shuffle32x4(v351, v351, 1, 3, 5, 7));
        v353 = v_fadd32x4(v_shuffle32x4(v352, v352, 0, 2, 4, 6), v_shuffle32x4(v352, v352, 1, 3, 5, 7));
        v354 = rsqrtps(v353);
        v355 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v350, v350, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), v293);
        v356 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v353) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v354, v354), v353), u128(0x3f0000003f000000, 0x3f0000003f000000)), v354, v354), v350);
        *(uint64_u *)&local_1f8[48] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1f8[56] = 0x7fffffff7fffffff;
        v357 = v355 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v358 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v357);
        v359 = rsqrtps(v358);
        v360 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v358) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v359, v359), v358), u128(0x3f0000003f000000, 0x3f0000003f000000)), v359, v359), v358);
        v361 = v_fmul32x4(v355, v355);
        v362 = v_fmuladd32x4(v_fmul32x4(v361, v361), v_fmuladd32x4(v357, v_fmuladd32x4(v357, v_fmuladd32x4(v357, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v357, v_fmuladd32x4(v357, v_fmuladd32x4(v357, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v363 = v_select32x4(v355, v_fmuladd32x4(v_fneg32x4(v362), v360, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v360, v362));
        v364 = v_shuffle32x4(v348, v348, 1, 2, 4, 7);
        v365 = v_fadd32x4(v363, v363);
        v366 = v_fneg32x4(v_shuffle32x4(v348, v348, 2, 0, 5, 7));
        v367 = v_fmuladd32x4(v366, v_shuffle32x4(v356, v356, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v356, v356, 2, 0, 5, 7), v364));
        v368 = v_fadd32x4(v367, v367);
        v369 = v_shuffle32x4(v345, v345, 1, 2, 4, 7);
        v370 = v_shuffle32x4(v345, v345, 3, 3, 7, 7);
        *(uint128_t *)&local_2d8[64] = v370;
        v371 = v_fadd32x4(v_fmuladd32x4(v368, v341, v356), v_fmuladd32x4(v366, v_shuffle32x4(v368, v368, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v368, v368, 2, 0, 5, 7), v364)));
        v372 = v_fneg32x4(v_shuffle32x4(v345, v345, 2, 0, 5, 7));
        v373 = v_fmuladd32x4(v372, v_shuffle32x4(v371, v371, 1, 2, 4, 7), v_fmul32x4(v369, v_shuffle32x4(v371, v371, 2, 0, 5, 7)));
        v374 = v_fadd32x4(v373, v373);
        v375 = v_fcmp_olt32x4(v365, 0);
        *(uint64_u *)&local_2d8[80] = 0x100000001;
        *(uint64_u *)&local_2d8[88] = 0x100000001;
        v376 = v_fmul32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v365, v_select32x4(v375, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v375, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v365), *(uint128_u *)v271);
        *(uint64_u *)&local_2d8[112] = 0x3f0000003f000000;
        *(uint64_u *)&local_2d8[120] = 0x3f0000003f000000;
        v377 = v_fmul32x4(v376, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v378 = (v377 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v379 = v_ftosi_rtz32x4(v_fadd32x4(v377, v378));
        v380 = v_sitof32x4(v379);
        v381 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v380, v_fmuladd32x4(v380, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v376)));
        v382 = v_fmul32x4(v381, v381);
        v383 = v_fmuladd32x4(v382, v_fmuladd32x4(v382, v_fmuladd32x4(v382, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v384 = v_fmuladd32x4(v_fmul32x4(v382, v381), v_fmuladd32x4(v382, v_fmuladd32x4(v382, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v381);
        v385 = v379 & u128(0x100000001, 0x100000001);
        v386 = *(uint128_t *)&local_2f0[8];
        v387 = v_select32x4(v_eq32x4(v385, 0), v384, v383);
        v388 = v_select32x4(v_sub32x4(0, v385), v384, v383);
        v389 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v370, v374, v371), v_fmuladd32x4(v372, v_shuffle32x4(v374, v374, 1, 2, 4, 7), v_fmul32x4(v369, v_shuffle32x4(v374, v374, 2, 0, 5, 7)))), v_select32x4(v_eq32x4(v379 & u128(0x200000002, 0x200000002), 0), v387, v387 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v390 = v_select32x4(v_eq32x4(v_sub32x4(v379, v_eq32x4(v378, v378)) & u128(0x200000002, 0x200000002), 0), v388, v388 ^ u128(0x8000000080000000, 0x8000000080000000));
        v391 = v288 ^ u128(0x8000000080000000, 0x8000000080000000);
        v392 = v_shuffle32x4(v391, v288, 0, 5, 2, 7);
        v393 = (uint32_t)v389;
        v394 = v_shuffle32x4(v391, v288, 4, 1, 2, 7);
        v395 = (uint32_t)v386;
        *(uint128_t *)local_238 = v_shuffle32x4(v389, v390, 0, 1, 2, 7);
        v396 = v_fmuladd32x4(v_shuffle32x4(v389, v389, 2, 2, 6, 6), v_shuffle32x4(v394, v394, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v389, v389, 1, 1, 5, 5), v_shuffle64x2(v288, v391, 1, 2), v_fmuladd32x4(v_shuffle32x4(v393, v393, 0, 0, 0, 0), v_shuffle32x4(v392, v392, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v390, v390, 3, 3, 7, 7), v288))));
        v397 = *(uint32_u *)(*(uint64_u *)v282 + 32);
        v398 = v396 ^ u128(0x8000000080000000, 0x8000000080000000);
        v399 = v_shuffle32x4(v398, v396, 0, 5, 2, 7);
        v400 = v_shuffle32x4(v398, v396, 4, 1, 2, 7);
        v401 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v386, v386, 2, 2, 6, 6)), v_shuffle32x4(v400, v400, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v386, v386, 1, 1, 5, 5), v_shuffle64x2(v396, v398, 1, 2), v_fmuladd32x4(v_shuffle32x4(v395, v395, 0, 0, 0, 0), v_shuffle32x4(v399, v399, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v396, v_shuffle32x4(v386, v386, 3, 3, 7, 7)))))));
        v402 = v_fmul32x4(v401, v401);
        v403 = v_fadd32x4(v_shuffle32x4(v402, v402, 0, 2, 4, 6), v_shuffle32x4(v402, v402, 1, 3, 5, 7));
        v404 = v_fadd32x4(v_shuffle32x4(v403, v403, 0, 2, 4, 6), v_shuffle32x4(v403, v403, 1, 3, 5, 7));
        v405 = rsqrtps(v404);
        sub_144db6f30(a2->f0x17c0_64, local_2d8, v397);
        v406 = *(uint128_t *)local_2d8;
        v407 = (struct s_144ce7a50_33 *)a2->f0x17c0_64;
        local_168 = v_fmul32x4(v401, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v405, v405), v404), u128(0x3f0000003f000000, 0x3f0000003f000000)), v405, v405));
        sub_144da0e70(v407, v284, &local_168);
        v408 = (struct s_144ce7a50_33 *)a2->f0x17c0_64;
        v409 = sub_1452958d0(v408->f0x8_64, v397);
        sub_144db6f30(v408, local_2d8, (uint32_t)v409);
        v410 = *(uint128_t *)(v271 - 4576);
        v411 = *(uint32_u *)(v335 - 0x2774);
        v412 = v_shuffle32x4(v411, v411, 0, 0, 0, 0);
        v413 = v335 - 0x2780;
        v414 = *(uint32_u *)v413;
        v415 = v410 ^ u128(0x8000000080000000, 0x8000000080000000);
        v416 = v_shuffle32x4(v415, v410, 0, 5, 2, 7);
        v417 = *(uint32_u *)(v335 - 0x277c);
        v418 = v_shuffle32x4(v415, v410, 4, 1, 2, 7);
        v419 = *(uint32_u *)(v335 - 0x2778);
        v420 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v419, v419, 0, 0, 0, 0)), v_shuffle32x4(v418, v418, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v417, v417, 0, 0, 0, 0), v_shuffle64x2(v410, v415, 1, 2), v_fmuladd32x4(v_shuffle32x4(v414, v414, 0, 0, 0, 0), v_shuffle32x4(v416, v416, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v412, v410))))));
        v421 = v_shuffle32x4(v_fmul32x4(v420, v420), 0, 0, 1, 2, 7);
        v422 = v_fadd32x4(v_shuffle32x4(v421, v421, 0, 2, 4, 6), v_shuffle32x4(v421, v421, 1, 3, 5, 7));
        v423 = v_fadd32x4(v_shuffle32x4(v422, v422, 0, 2, 4, 6), v_shuffle32x4(v422, v422, 1, 3, 5, 7));
        v424 = rsqrtps(v423);
        v425 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v423) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v424, v424), v423), u128(0x3f0000003f000000, 0x3f0000003f000000)), v424, v424), v420);
        v426 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v420, v420, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v427 = v426 & *(uint128_u *)&local_1f8[48];
        v428 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v427);
        v429 = v_fmul32x4(v426, v426);
        v430 = v_fmuladd32x4(v_fmul32x4(v429, v429), v_fmuladd32x4(v427, v_fmuladd32x4(v427, v_fmuladd32x4(v427, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v427, v_fmuladd32x4(v427, v_fmuladd32x4(v427, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v431 = rsqrtps(v428);
        v432 = *(uint128_t *)v413;
        v433 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v428) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v431, v431), v428), u128(0x3f0000003f000000, 0x3f0000003f000000)), v431, v431), v428);
        v434 = v_select32x4(v426, v_fmuladd32x4(v_fneg32x4(v430), v433, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v433, v430));
        v435 = v_shuffle32x4(v432, v432, 1, 2, 4, 7);
        v436 = v_fadd32x4(v434, v434);
        v437 = v_fneg32x4(v_shuffle32x4(v432, v432, 2, 0, 5, 7));
        v438 = v_fmuladd32x4(v437, v_shuffle32x4(v425, v425, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v425, v425, 2, 0, 5, 7), v435));
        v439 = v_fadd32x4(v438, v438);
        v440 = v_fadd32x4(v_fmuladd32x4(v439, v412, v425), v_fmuladd32x4(v437, v_shuffle32x4(v439, v439, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v439, v439, 2, 0, 5, 7), v435)));
        v441 = v_fmuladd32x4(v372, v_shuffle32x4(v440, v440, 1, 2, 4, 7), v_fmul32x4(v369, v_shuffle32x4(v440, v440, 2, 0, 5, 7)));
        v442 = v_fadd32x4(v441, v441);
        v443 = v_fcmp_olt32x4(v436, 0);
        v444 = v_fmul32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v436, v_select32x4(v443, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v443, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v436), *(uint128_u *)v271);
        v445 = v_fmul32x4(v444, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v446 = v_ftosi_rtz32x4(v_fadd32x4(v445, (v445 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_2d8[112]));
        v447 = v_sitof32x4(v446);
        v448 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v447, v_fmuladd32x4(v447, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v444)));
        v449 = v_fmul32x4(v448, v448);
        v450 = v_fmuladd32x4(v_fmul32x4(v449, v448), v_fmuladd32x4(v449, v_fmuladd32x4(v449, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v448);
        v451 = v_fmuladd32x4(v449, v_fmuladd32x4(v449, v_fmuladd32x4(v449, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v452 = v446 & *(uint128_u *)&local_2d8[80];
        v453 = v_select32x4(v_eq32x4(v452, 0), v450, v451);
        v454 = v_select32x4(v_sub32x4(0, v452), v450, v451);
        v455 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v442, *(uint128_t *)&local_2d8[64], v440), v_fmuladd32x4(v372, v_shuffle32x4(v442, v442, 1, 2, 4, 7), v_fmul32x4(v369, v_shuffle32x4(v442, v442, 2, 0, 5, 7)))), v_select32x4(v_eq32x4(v446 & u128(0x200000002, 0x200000002), 0), v453, v453 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v456 = v_select32x4(v_eq32x4(v_sub32x4(v446, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v454, v454 ^ u128(0x8000000080000000, 0x8000000080000000));
        v457 = v406 ^ u128(0x8000000080000000, 0x8000000080000000);
        v458 = v_shuffle32x4(v457, v406, 0, 5, 2, 7);
        v459 = (uint32_t)v455;
        v460 = v_shuffle32x4(v457, v406, 4, 1, 2, 7);
        *(uint128_t *)local_238 = v_shuffle32x4(v455, v456, 0, 1, 2, 7);
        v461 = *(uint32_u *)&local_2d8[8];
        v462 = (struct s_144ce7a50_33 *)a2->f0x17c0_64;
        v463 = *(uint32_u *)&local_2d8[12];
        v464 = *(uint32_u *)local_2d8;
        v465 = v_fmuladd32x4(v_shuffle32x4(v455, v455, 2, 2, 6, 6), v_shuffle32x4(v460, v460, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v455, v455, 1, 1, 5, 5), v_shuffle64x2(v406, v457, 1, 2), v_fmuladd32x4(v_shuffle32x4(v459, v459, 0, 0, 0, 0), v_shuffle32x4(v458, v458, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v456, v456, 3, 3, 7, 7), v406))));
        v466 = v465 ^ u128(0x8000000080000000, 0x8000000080000000);
        v467 = v_shuffle32x4(v466, v465, 0, 5, 2, 7);
        v468 = v_shuffle32x4(v466, v465, 4, 1, 2, 7);
        v469 = *(uint32_u *)&local_2d8[4];
        v470 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v461, v461, 0, 0, 0, 0)), v_shuffle32x4(v468, v468, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v469, v469, 0, 0, 0, 0), v_shuffle64x2(v465, v466, 1, 2), v_fmuladd32x4(v_shuffle32x4(v464, v464, 0, 0, 0, 0), v_shuffle32x4(v467, v467, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v465, v_shuffle32x4(v463, v463, 0, 0, 0, 0)))))));
        v471 = v_fmul32x4(v470, v470);
        v472 = v_fadd32x4(v_shuffle32x4(v471, v471, 0, 2, 4, 6), v_shuffle32x4(v471, v471, 1, 3, 5, 7));
        v473 = v_fadd32x4(v_shuffle32x4(v472, v472, 0, 2, 4, 6), v_shuffle32x4(v472, v472, 1, 3, 5, 7));
        v474 = rsqrtps(v473);
        local_178 = v_fmul32x4(v470, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v474, v474), v473), u128(0x3f0000003f000000, 0x3f0000003f000000)), v474, v474));
        sub_144da0e70(v462, v397, &local_178);
        a1 = *(ptr_u *)&local_2d8[144];
        v42 = 1.0f;
    continue_b57:
        v260 = v260 + 1;
        v261 = v261 + 16;
    } while (v260 == 1);
    if (__builtin_expect(!!(*(uint8_t *)&local_2d8[108] != 0), 1)) {
        sub_145233d50(a2->f0x17c0_64, *(uint32_u *)&local_2d8[104], (void *)a2 + 864);
        v475 = a1->f0x7ac_32;
        v476 = v_shuffle32x4(v475, v475, 0, 0, 0, 0);
        v477 = *(uint128_t *)&local_238[16];
        v478 = *(uint128_u *)&local_1f8[32] ^ u128(0x8000000080000000, 0x8000000080000000);
        v479 = v_shuffle32x4(v477, v477, 2, 0, 5, 7);
        v480 = v_shuffle32x4(v477, v477, 1, 2, 4, 7);
        if (__builtin_expect(!!((v_fcmp_une32x4(v476, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
            v481 = *(uint32_u *)(a2->f0x1840_64 + 28);
            sub_144daa460(a2->f0x17c0_64, local_2d8, v481);
            v482 = *(uint32_u *)local_2d8;
            v483 = *(uint32_u *)&local_2d8[12];
            v484 = *(uint32_u *)&local_2d8[4];
            v485 = (struct s_144ce7a50_33 *)a2->f0x17c0_64;
            *(uint128_t *)&local_2d8[64] = v_shuffle32x4(v482, v482, 0, 0, 0, 0);
            v486 = *(uint32_u *)&local_2d8[8];
            *(uint128_t *)&local_2d8[112] = v_shuffle32x4(v483, v483, 0, 0, 0, 0);
            *(uint128_t *)&local_2f0[8] = v_shuffle32x4(v484, v484, 0, 0, 0, 0);
            *(uint128_t *)&local_2d8[80] = v_shuffle32x4(v486, v486, 0, 0, 0, 0);
            sub_144db6f30(v485, local_2d8, v481);
            v487 = *(uint128_t *)local_2d8;
            v488 = v_fmul32x4(v476, v478);
            v489 = (struct s_144ce7a50_33 *)a2->f0x17c0_64;
            v490 = v_shuffle32x4(v487 ^ u128(0x8000000080000000, 0x8000000080000000), v487, 0, 1, 2, 7);
            v491 = v_shuffle32x4(v490, v490, 1, 2, 4, 7);
            v492 = v_fneg32x4(v_shuffle32x4(v490, v490, 2, 0, 5, 7));
            v493 = v_fmuladd32x4(v492, v480, v_fmul32x4(v479, v491));
            v494 = v_fadd32x4(v493, v493);
            v495 = v_fmul32x4(v488, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v496 = v_ftosi_rtz32x4(v_fadd32x4(v495, (v495 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v497 = v_sitof32x4(v496);
            v498 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v497, v_fmuladd32x4(v497, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v488, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v499 = v_fmul32x4(v498, v498);
            v500 = v_fmuladd32x4(v499, v_fmuladd32x4(v499, v_fmuladd32x4(v499, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v501 = v_fmuladd32x4(v_fmul32x4(v499, v498), v_fmuladd32x4(v499, v_fmuladd32x4(v499, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v498);
            v502 = v496 & u128(0x100000001, 0x100000001);
            v503 = v_select32x4(v_eq32x4(v502, 0), v501, v500);
            v504 = v_select32x4(v_sub32x4(0, v502), v501, v500);
            v505 = v_eq32x4(v496 & u128(0x200000002, 0x200000002), 0);
            v506 = *(uint32_u *)&local_2d8[12];
            v507 = v_shuffle32x4(v_fmul32x4(v_select32x4(v505, v503, v503 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v494, v_shuffle32x4(v506, v506, 0, 0, 0, 0), v477), v_fmuladd32x4(v492, v_shuffle32x4(v494, v494, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v494, v494, 2, 0, 5, 7), v491)))), v_select32x4(v_eq32x4(v_sub32x4(v496, v_eq32x4(v505, v505)) & u128(0x200000002, 0x200000002), 0), v504, v504 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v508 = v507 ^ u128(0x8000000080000000, 0x8000000080000000);
            v509 = v_shuffle32x4(v508, v507, 0, 5, 2, 7);
            v510 = v_shuffle32x4(v508, v507, 4, 1, 2, 7);
            local_188 = v_fmuladd32x4(v_shuffle32x4(v510, v510, 1, 0, 7, 6), *(uint128_u *)&local_2d8[80], v_fmuladd32x4(v_shuffle64x2(v507, v508, 1, 2), *(uint128_u *)&local_2f0[8], v_fmuladd32x4(v_shuffle32x4(v509, v509, 3, 2, 5, 4), *(uint128_u *)&local_2d8[64], v_fmul32x4(v507, *(uint128_u *)&local_2d8[112]))));
            sub_144da0e70(v489, v481, &local_188);
        }
        v511 = a1->f0x7b0_32;
        v512 = v_shuffle32x4(v511, v511, 0, 0, 0, 0);
        if ((v_fcmp_une32x4(v512, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v513 = *(uint32_u *)(a2->f0x1848_64 + 28);
            sub_144daa460(a2->f0x17c0_64, local_2d8, v513);
            v514 = *(uint32_u *)&local_2d8[12];
            v515 = *(uint32_u *)local_2d8;
            v516 = *(uint32_u *)&local_2d8[4];
            v517 = *(uint32_u *)&local_2d8[8];
            sub_144db6f30(a2->f0x17c0_64, local_2d8, v513);
            v518 = *(uint128_t *)local_2d8;
            v519 = *(uint32_u *)&local_2d8[12];
            v520 = v_fmul32x4(v512, v478);
            v521 = (struct s_144ce7a50_33 *)a2->f0x17c0_64;
            v522 = v_shuffle32x4(v518 ^ u128(0x8000000080000000, 0x8000000080000000), v518, 0, 1, 2, 7);
            v523 = v_shuffle32x4(v522, v522, 1, 2, 4, 7);
            v524 = v_fneg32x4(v_shuffle32x4(v522, v522, 2, 0, 5, 7));
            v525 = v_fmuladd32x4(v524, v480, v_fmul32x4(v479, v523));
            v526 = v_fadd32x4(v525, v525);
            v527 = v_fmul32x4(v520, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v528 = v_ftosi_rtz32x4(v_fadd32x4(v527, (v527 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v529 = v_sitof32x4(v528);
            v530 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v529, v_fmuladd32x4(v529, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v520, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v531 = v_fmul32x4(v530, v530);
            v532 = v_fmuladd32x4(v_fmul32x4(v531, v530), v_fmuladd32x4(v531, v_fmuladd32x4(v531, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v530);
            v533 = v528 & u128(0x100000001, 0x100000001);
            v534 = v_fmuladd32x4(v531, v_fmuladd32x4(v531, v_fmuladd32x4(v531, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v535 = v_select32x4(v_eq32x4(v533, 0), v532, v534);
            v536 = v_select32x4(v_sub32x4(0, v533), v532, v534);
            v537 = v_eq32x4(v528 & u128(0x200000002, 0x200000002), 0);
            v538 = v_shuffle32x4(v_fmul32x4(v_select32x4(v537, v535, v535 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v526, v_shuffle32x4(v519, v519, 0, 0, 0, 0), *(uint128_u *)&local_238[16]), v_fmuladd32x4(v524, v_shuffle32x4(v526, v526, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v526, v526, 2, 0, 5, 7), v523)))), v_select32x4(v_eq32x4(v_sub32x4(v528, v_eq32x4(v537, v537)) & u128(0x200000002, 0x200000002), 0), v536, v536 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v539 = v538 ^ u128(0x8000000080000000, 0x8000000080000000);
            v540 = v_shuffle32x4(v539, v538, 0, 5, 2, 7);
            v541 = v_shuffle32x4(v539, v538, 4, 1, 2, 7);
            local_188 = v_fmuladd32x4(v_shuffle32x4(v517, v517, 0, 0, 0, 0), v_shuffle32x4(v541, v541, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v516, v516, 0, 0, 0, 0), v_shuffle64x2(v538, v539, 1, 2), v_fmuladd32x4(v_shuffle32x4(v515, v515, 0, 0, 0, 0), v_shuffle32x4(v540, v540, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v514, v514, 0, 0, 0, 0), v538))));
            sub_144da0e70(v521, v513, &local_188);
        }
    }
    v542 = (void *)a2 + 960;
    *(ptr_u *)&local_1f8[48] = (void *)a2 + 1216;
    *(ptr_u *)&local_2d8[112] = (void *)a2 + 1056;
    v543 = (void *)a2 + 896;
    *(ptr_u *)&local_2d8[64] = v543;
    *(uint64_u *)&local_2f0[8] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_2f0[16] = 0x7fffffff7fffffff;
    v544 = 0;
    for (;;) {
        if (__builtin_expect(!!(*(uint8_t *)(local_328 + v544 + 56) == 0), 0)) {
            v545 = v544 + 1;
        } else {
            v545 = v544 + 1;
            *(v256_u *)local_2d8 = *(v256_u *)&g_14614f7a0;
            if (__builtin_expect(!!(*(uint8_t *)((void *)a1 + v544 + 2704) == 0), 1)) {
                v546 = *(uint16_u *)((void *)a1 + (v544 << 1) + 2640);
                if (v546 == 0xffff) {
                    v547 = 0;
                } else {
                    sub_144f64ac0(a2->f0x17c8_64, v546, local_2d8);
                    v547 = *(uint128_t *)&local_2d8[16];
                }
            } else if (*(uint8_t *)((void *)a1 + v545 + 2706) != 1) {
                if ((a1->f0x6d0_64 | a1->f0x6c0_64) == 0) {
                    v547 = 0;
                } else {
                    v548 = v544 << 5;
                    v549 = *(uint64_u *)&local_1f8[48] + v548;
                    v550 = *(uint128_t *)v549;
                    v551 = *(uint64_u *)&local_2d8[112] + v548;
                    v552 = *(uint32_u *)(v551 + 12);
                    v553 = *(uint32_u *)v551;
                    v554 = *(uint32_u *)(v551 + 4);
                    v555 = *(uint32_u *)(v551 + 8);
                    v556 = v_shuffle32x4(v550 ^ u128(0x8000000080000000, 0x8000000080000000), v550, 0, 1, 2, 7);
                    v557 = v556 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v558 = v_shuffle32x4(v557, v556, 0, 5, 2, 7);
                    v559 = v_shuffle32x4(v557, v556, 4, 1, 2, 7);
                    *(uint128_t *)local_2d8 = v_fmuladd32x4(v_shuffle32x4(v555, v555, 0, 0, 0, 0), v_shuffle32x4(v559, v559, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v554, v554, 0, 0, 0, 0), v_shuffle64x2(v556, v557, 1, 2), v_fmuladd32x4(v_shuffle32x4(v553, v553, 0, 0, 0, 0), v_shuffle32x4(v558, v558, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v552, v552, 0, 0, 0, 0), v556))));
                    v547 = v_fsub32x4(*(uint128_t *)(v551 + 16), *(uint128_u *)(v549 + 16));
                }
            } else {
                v560 = v544 << 5;
                v561 = v542 + v560;
                v562 = *(uint128_t *)v561;
                v563 = *(uint64_u *)&local_2d8[112] + v560;
                v564 = *(uint32_u *)(v563 + 12);
                v565 = *(uint32_u *)v563;
                v566 = *(uint32_u *)(v563 + 4);
                v567 = *(uint32_u *)(v563 + 8);
                v568 = v_shuffle32x4(v562 ^ u128(0x8000000080000000, 0x8000000080000000), v562, 0, 1, 2, 7);
                v569 = v568 ^ u128(0x8000000080000000, 0x8000000080000000);
                v570 = v_shuffle32x4(v569, v568, 0, 5, 2, 7);
                v571 = v_shuffle32x4(v569, v568, 4, 1, 2, 7);
                *(uint128_t *)local_2d8 = v_fmuladd32x4(v_shuffle32x4(v567, v567, 0, 0, 0, 0), v_shuffle32x4(v571, v571, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v566, v566, 0, 0, 0, 0), v_shuffle64x2(v568, v569, 1, 2), v_fmuladd32x4(v_shuffle32x4(v565, v565, 0, 0, 0, 0), v_shuffle32x4(v570, v570, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v564, v564, 0, 0, 0, 0), v568))));
                v547 = v_fsub32x4(*(uint128_t *)(v563 + 16), *(uint128_u *)(v561 + 16));
            }
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v547, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v547, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) == 0), 1)) {
                v572 = *(uint128_t *)local_2d8;
                if (~(v_fcmp_ole32x4(v_fadd32x4(v572, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f80000000000000, 0x0)) & v_fcmp_ole32x4(u128(0x3f80000000000000, 0x0), v_fadd32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v572))) == 0) goto continue_b86;
            }
            v573 = (void *)a1 + (v544 << 1);
            v574 = *(uint8_t *)(v573 + 2682);
            v575 = *(uint8_t *)(v573 + 2683);
            sub_1453d8ff0(a1, a2);
            *(uint64_u *)&local_2d8[80] = v545;
            if (!(v574 == v575)) {
                v577 = *(uint32_u *)((void *)a1 + (v544 << 2) + 1940);
                v578 = v_shuffle32x4(v577, v577, 0, 0, 0, 0);
                if ((v_fcmp_une32x4(v578, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v576 = *(uint128_t *)(*(uint64_u *)&local_2d8[128] + ((uint32_t)v574 << 4));
                } else {
                    v579 = *(ptr_u *)&local_2d8[128];
                    v576 = *(uint128_t *)(v579 + ((uint32_t)v575 << 4));
                    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v578) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v580 = *(uint128_t *)(v579 + ((uint32_t)v574 << 4));
                        v581 = v_fmul32x4(v580, v576);
                        v582 = v_fadd32x4(v_shuffle32x4(v581, v581, 0, 2, 4, 6), v_shuffle32x4(v581, v581, 1, 3, 5, 7));
                        v583 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v582, v582, 0, 2, 4, 6), v_shuffle32x4(v582, v582, 1, 3, 5, 7)), 0), v576 ^ u128(0x8000000080000000, 0x8000000080000000), v576);
                        v584 = v_fmul32x4(v583, v580);
                        v585 = v_fadd32x4(v_shuffle32x4(v584, v584, 0, 2, 4, 6), v_shuffle32x4(v584, v584, 1, 3, 5, 7));
                        v586 = v_fadd32x4(v_shuffle32x4(v585, v585, 0, 2, 4, 6), v_shuffle32x4(v585, v585, 1, 3, 5, 7));
                        v587 = rcpps(v586);
                        v588 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v586), v586, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v589 = rsqrtps(v588);
                        v590 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v589, v589), v588), u128(0x3f0000003f000000, 0x3f0000003f000000)), v589, v589), v588) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v588);
                        v591 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v586, v587, u128(0xbf800000bf800000, 0xbf800000bf800000))), v587, v587), v590);
                        v592 = rcpps(v591);
                        v593 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v591 & *(uint128_u *)&local_2f0[8]);
                        v594 = v_select32x4(v593, v_fmuladd32x4(v_fmuladd32x4(v591, v592, u128(0xbf800000bf800000, 0xbf800000bf800000)), v592, v_fneg32x4(v592)), v591);
                        v595 = v_fmul32x4(v594, v594);
                        v596 = v_fmul32x4(v595, v595);
                        v597 = v586 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v598 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v596, v596), v594), v_fmuladd32x4(v595, v_fmuladd32x4(v595, v_fmuladd32x4(v595, v_fmuladd32x4(v595, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v595, v594), v_fmuladd32x4(v595, v_fmuladd32x4(v595, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v593 & ((v591 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v594)));
                        v599 = v590 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v600 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v597, v586), v_select32x4(v_fcmp_olt32x4(v599, v590), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v586, v597), v_fadd32x4(v598, v_select32x4(v_fcmp_olt32x4(v590, v599), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v598)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v578), v578, 0, 4, 1, 5));
                        v601 = v_fround_rne32x4(v_fmul32x4(v600, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                        v602 = v_fmuladd32x4(v601, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v600);
                        v603 = v_fmul32x4(v602, v602);
                        v604 = v_fmuladd32x4(v603, v_fmuladd32x4(v603, v_fmuladd32x4(v603, v_fmuladd32x4(v603, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v605 = rcpps(v590);
                        v606 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v590, v605, u128(0xbf800000bf800000, 0xbf800000bf800000))), v605, v605), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v601) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v604, v602), v_fmuladd32x4(v_fneg32x4(v602), v604, u128(0x8000000080000000, 0x8000000080000000))));
                        v607 = (uint32_t)v606;
                        v608 = v_fmuladd32x4(v583, v_shuffle32x4(v606, v606, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v607, v607, 0, 0, 0, 0), v580));
                        v609 = v_fmul32x4(v608, v608);
                        v610 = v_fadd32x4(v_shuffle32x4(v609, v609, 0, 2, 4, 6), v_shuffle32x4(v609, v609, 1, 3, 5, 7));
                        v611 = v_fadd32x4(v_shuffle32x4(v610, v610, 0, 2, 4, 6), v_shuffle32x4(v610, v610, 1, 3, 5, 7));
                        v612 = rsqrtps(v611);
                        v576 = v_select32x4(v_fcmp_oeq32x4(v590, v599), v580, v_fmul32x4(v608, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v612, v612), v611), u128(0x3f0000003f000000, 0x3f0000003f000000)), v612, v612)));
                    }
                }
            } else {
                v576 = *(uint128_t *)(*(uint64_u *)&local_2d8[128] + ((uint32_t)v574 << 4));
            }
            v613 = a2->f0x16ec_32;
            v614 = a2->f0x16e0_32;
            v615 = v576 ^ u128(0x8000000080000000, 0x8000000080000000);
            v616 = a2->f0x16e4_32;
            v617 = a2->f0x16e8_32;
            v618 = *(ptr_u *)&local_1b8[40];
            v619 = v_shuffle32x4(v615, v576, 0, 5, 2, 7);
            v620 = v544 << 5;
            v621 = v_shuffle32x4(v615, v576, 4, 1, 2, 7);
            v622 = v_fmuladd32x4(v_shuffle32x4(v617, v617, 0, 0, 0, 0), v_shuffle32x4(v621, v621, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v616, v616, 0, 0, 0, 0), v_shuffle64x2(v576, v615, 1, 2), v_fmuladd32x4(v_shuffle32x4(v614, v614, 0, 0, 0, 0), v_shuffle32x4(v619, v619, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v613, v613, 0, 0, 0, 0), v576))));
            v623 = v_shuffle32x4(v622, v622, 1, 2, 4, 7);
            v624 = v_fneg32x4(v_shuffle32x4(v622, v622, 2, 0, 5, 7));
            v625 = v_fmuladd32x4(v624, v_shuffle32x4(v547, v547, 1, 2, 4, 7), v_fmul32x4(v623, v_shuffle32x4(v547, v547, 2, 0, 5, 7)));
            v626 = v_fadd32x4(v625, v625);
            v627 = v_shuffle32x4(v622, v622, 3, 3, 7, 7);
            v628 = v_fadd32x4(v_fmuladd32x4(v624, v_shuffle32x4(v626, v626, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v626, v626, 2, 0, 5, 7), v623)), v_fmuladd32x4(v627, v626, v547));
            *(uint128_t *)&local_2d8[16] = v628;
            v629 = *(uint128_t *)local_2d8;
            v630 = v_shuffle32x4(v_fmul32x4(v629, v629), 0, 0, 1, 2, 7);
            v631 = v_fadd32x4(v_shuffle32x4(v630, v630, 0, 2, 4, 6), v_shuffle32x4(v630, v630, 1, 3, 5, 7));
            v632 = v_fadd32x4(v_shuffle32x4(v631, v631, 0, 2, 4, 6), v_shuffle32x4(v631, v631, 1, 3, 5, 7));
            v633 = rsqrtps(v632);
            v634 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v632) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v633, v633), v632), u128(0x3f0000003f000000, 0x3f0000003f000000)), v633, v633), v629);
            v635 = *(uint32_u *)&local_2d8[12];
            v636 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v635, v635, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v637 = v636 & *(uint128_u *)&local_2f0[8];
            v638 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v637);
            v639 = v_fmul32x4(v636, v636);
            v640 = v_fmuladd32x4(v_fmul32x4(v639, v639), v_fmuladd32x4(v637, v_fmuladd32x4(v637, v_fmuladd32x4(v637, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v637, v_fmuladd32x4(v637, v_fmuladd32x4(v637, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v641 = rsqrtps(v638);
            v642 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v638) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v641, v641), v638), u128(0x3f0000003f000000, 0x3f0000003f000000)), v641, v641), v638);
            v643 = v_select32x4(v636, v_fmuladd32x4(v_fneg32x4(v640), v642, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v642, v640));
            v644 = v_fadd32x4(v643, v643);
            v645 = v_fmuladd32x4(v624, v_shuffle32x4(v634, v634, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v634, v634, 2, 0, 5, 7), v623));
            v646 = v_fadd32x4(v645, v645);
            v647 = v_fcmp_olt32x4(v644, 0);
            v648 = v618 + (v544 << 4);
            v649 = v_fmul32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v644, v_select32x4(v647, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v647, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v644), *(uint128_u *)v648);
            v650 = v_fmul32x4(v649, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v651 = v_ftosi_rtz32x4(v_fadd32x4(v650, (v650 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v652 = v_sitof32x4(v651);
            v653 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v652, v_fmuladd32x4(v652, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v649)));
            v654 = v_fmul32x4(v653, v653);
            v655 = v_fmuladd32x4(v_fmul32x4(v654, v653), v_fmuladd32x4(v654, v_fmuladd32x4(v654, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v653);
            v656 = v651 & u128(0x100000001, 0x100000001);
            v657 = v_fmuladd32x4(v654, v_fmuladd32x4(v654, v_fmuladd32x4(v654, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v658 = v_select32x4(v_eq32x4(v656, 0), v655, v657);
            v659 = v_select32x4(v_sub32x4(0, v656), v655, v657);
            v660 = v542 + v620;
            v661 = *(uint128_t *)v660;
            v662 = v661 ^ u128(0x8000000080000000, 0x8000000080000000);
            v663 = v_fmul32x4(v_select32x4(v_eq32x4(v651 & u128(0x200000002, 0x200000002), 0), v658, v658 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v646, v627, v634), v_fmuladd32x4(v624, v_shuffle32x4(v646, v646, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v646, v646, 2, 0, 5, 7), v623))));
            v664 = v_shuffle32x4(v662, v661, 0, 5, 2, 7);
            v665 = v_select32x4(v_eq32x4(v_sub32x4(v651, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v659, v659 ^ u128(0x8000000080000000, 0x8000000080000000));
            v666 = (uint32_t)v663;
            v667 = v_shuffle32x4(v662, v661, 4, 1, 2, 7);
            *(uint128_t *)v660 = v_fmuladd32x4(v_shuffle32x4(v663, v663, 2, 2, 6, 6), v_shuffle32x4(v667, v667, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v663, v663, 1, 1, 5, 5), v_shuffle64x2(v661, v662, 1, 2), v_fmuladd32x4(v_shuffle32x4(v666, v666, 0, 0, 0, 0), v_shuffle32x4(v664, v664, 3, 2, 5, 4), v_fmul32x4(v661, v_shuffle32x4(v665, v665, 3, 3, 7, 7)))));
            v668 = v660 + 16;
            *(uint128_t *)v668 = v_fmuladd32x4(v628, *(uint128_t *)v648, *(uint128_u *)v668);
            v669 = v573 + 2636;
            sub_144f64ac0(a2->f0x17c0_64, *(uint16_u *)v669, local_218);
            v670 = *(uint16_u *)((void *)a1 + ((uint64_t)(((uint32_t)(v544 * 5) | 0xfffffff8) + a1->f0xa97_8) << 1) + 2192);
            v671 = (struct s_144ce7a50_33 *)a2->f0x17c0_64;
            v672 = sub_1452958d0(v671->f0x8_64, *(uint16_u *)v669);
            v673 = *(uint128_t *)local_218;
            v674 = *(uint128_t *)&local_218[16];
            if ((((uint32_t)v672 == -1) | ((uint32_t)v672 == v670)) == 0) {
                v675 = v672;
                do {
                    sub_144f64ac0(v671, v675, local_1b8);
                    v676 = *(uint128_t *)local_1b8;
                    v671 = (struct s_144ce7a50_33 *)a2->f0x17c0_64;
                    v677 = v_shuffle32x4(v676, v676, 1, 2, 4, 7);
                    v678 = v_fneg32x4(v_shuffle32x4(v676, v676, 2, 0, 5, 7));
                    v679 = v_fmuladd32x4(v678, v_shuffle32x4(v674, v674, 1, 2, 4, 7), v_fmul32x4(v677, v_shuffle32x4(v674, v674, 2, 0, 5, 7)));
                    v680 = v_fadd32x4(v679, v679);
                    v681 = *(uint32_u *)&local_1b8[12];
                    v682 = v_shuffle32x4(v681, v681, 0, 0, 0, 0);
                    v683 = *(uint32_u *)&local_1b8[8];
                    v684 = *(uint32_u *)local_1b8;
                    v674 = v_fadd32x4(v_fmuladd32x4(v682, v680, v_fadd32x4(v674, *(uint128_u *)&local_1b8[16])), v_fmuladd32x4(v678, v_shuffle32x4(v680, v680, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v680, v680, 2, 0, 5, 7), v677)));
                    v685 = v673 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v686 = *(uint32_u *)&local_1b8[4];
                    v687 = v_shuffle32x4(v685, v673, 0, 5, 2, 7);
                    v688 = v_shuffle32x4(v685, v673, 4, 1, 2, 7);
                    v673 = v_fmuladd32x4(v_shuffle32x4(v683, v683, 0, 0, 0, 0), v_shuffle32x4(v688, v688, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v686, v686, 0, 0, 0, 0), v_shuffle64x2(v673, v685, 1, 2), v_fmuladd32x4(v_shuffle32x4(v684, v684, 0, 0, 0, 0), v_shuffle32x4(v687, v687, 3, 2, 5, 4), v_fmul32x4(v673, v682))));
                    v689 = (uint32_t)sub_1452958d0(v671->f0x8_64, v675);
                    if (v689 == v670) break;
                    v675 = v689;
                } while (v675 != -1);
                *(uint128_t *)&local_218[16] = v674;
            }
            a1 = *(ptr_u *)&local_2d8[144];
            v545 = *(uint64_u *)&local_2d8[80];
            v690 = v_shuffle32x4(v673 ^ u128(0x8000000080000000, 0x8000000080000000), v673, 0, 1, 2, 7);
            v691 = *(uint32_u *)v660;
            v692 = v_shuffle32x4(v690, v690, 1, 2, 4, 7);
            v693 = v_fneg32x4(v_shuffle32x4(v690, v690, 2, 0, 5, 7));
            v694 = v_fmuladd32x4(v693, v_shuffle32x4(v674, v674, 1, 2, 4, 7), v_fmul32x4(v692, v_shuffle32x4(v674, v674, 2, 0, 5, 7)));
            v695 = v_fadd32x4(v694, v694);
            v696 = v_fadd32x4(v_fmuladd32x4(v695, v_shuffle32x4(v673, v673, 3, 3, 7, 7), v674), v_fmuladd32x4(v693, v_shuffle32x4(v695, v695, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v695, v695, 2, 0, 5, 7), v692)));
            v697 = *(uint128_t *)v660;
            v698 = v690 ^ u128(0x8000000080000000, 0x8000000080000000);
            v699 = v_shuffle32x4(v697, v697, 1, 2, 4, 7);
            v700 = v_shuffle32x4(v697, v697, 2, 0, 5, 7);
            v701 = v_fmuladd32x4(v700, v_shuffle32x4(v696, v696, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v696, v696, 2, 0, 5, 7), v699)));
            v702 = v_fadd32x4(v701, v701);
            v703 = *(uint32_u *)(v660 + 8);
            v704 = *(uint32_u *)(v660 + 12);
            v705 = v_shuffle32x4(v704, v704, 0, 0, 0, 0);
            v706 = v_shuffle32x4(v698, v690, 0, 5, 2, 7);
            v707 = *(uint32_u *)(v660 + 4);
            v708 = v_shuffle32x4(v698, v690, 4, 1, 2, 7);
            v709 = v_fadd32x4(v_fmuladd32x4(v705, v702, v_fsub32x4(*(uint128_t *)v668, v696)), v_fmuladd32x4(v_fneg32x4(v700), v_shuffle32x4(v702, v702, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v702, v702, 2, 0, 5, 7), v699)));
            v710 = *(uint64_u *)&local_2d8[64] + v620;
            *(uint128_t *)v710 = v_fmuladd32x4(v_shuffle32x4(v703, v703, 0, 0, 0, 0), v_shuffle32x4(v708, v708, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v707, v707, 0, 0, 0, 0), v_shuffle64x2(v690, v698, 1, 2), v_fmuladd32x4(v_shuffle32x4(v691, v691, 0, 0, 0, 0), v_shuffle32x4(v706, v706, 3, 2, 5, 4), v_fmul32x4(v705, v690))));
            *(uint128_t *)(v710 + 16) = v709;
            v42 = 1.0f;
        }
    continue_b86:
        if (v544 == 0) {
            v544 = v545;
        } else {
            break;
        }
    }
    if (v42 > 0.0f) {
        v711 = sub_14083e670(a1->f0x366_8);
        if ((uint32_t)v711 != 0) {
            v712 = (struct s_141bbb5a0_0 *)a1->f0x6f0_64;
            if (v712 == NULL) {
                v712 = (struct s_141bbb5a0_0 *)sub_144f97130(128);
                if (v712 != NULL) {
                    *(v256_u *)((void *)v712 + 96) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v712 + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v712 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v712 = v256(0, 0, 0, 0);
                }
                a1->f0x6f0_64 = (uint64_t)v712;
                v711 = (uint32_t)v711;
            }
            sub_141bbb5a0(v712, *(uint32_u *)(a1->f0x6b0_64 + 156), (uint32_t)v711, a2);
        }
        *(uint128_t *)(a2->f0x1868_64 + 240) = *(uint128_t *)((void *)a2 + 912);
        *(uint128_t *)(a2->f0x1870_64 + 240) = *(uint128_t *)((void *)a2 + 944);
        *(uint128_t *)(a2->f0x1868_64 + 320) = *(uint128_t *)v543;
        *(uint128_t *)(a2->f0x1870_64 + 320) = *(uint128_t *)((void *)a2 + 928);
    }
    *(uint64_u *)local_2d8 = 0;
    sub_1453a7470(a1, 0, a2->f0x1868_64, local_2d8, a2);
    sub_1453a7470(a1, 1, a2->f0x1870_64, local_2d8, a2);
    v714 = (struct s_144ce7a50_36 *)a2->f0x1868_64;
    v713 = *(uint32_u *)&local_2f0[4];
    v714->f0x164_f32 = v42;
    v714->f0x428_32 = v713;
    v715 = (struct s_144ce7a50_38 *)a2->f0x1870_64;
    v715->f0x164_f32 = v42;
    v715->f0x428_32 = v713;
    return;
}

void sub_144ceb1a0(struct s_144ceb1a0_0 *a1, uint64_t a2, struct s_140069930_0 *a3)
{
    uint128_t v1, v2;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    local_88 = 0;
    local_98 = 0;
    sub_144e3f530(local_68, class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56)), a2);
    if ((uint8_t)sub_140069930(a3, local_68, 0x70977dd5, 0, &local_88) != 0) {
        if ((uint8_t)sub_140069930(a3, a1->f0x6b8_64, 0x70977dd5, 0, &local_98) != 0) {
            v1 = local_98;
            v2 = local_88;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, v1)) & 7) != 0) {
                local_78 = v_fadd32x4(v2, v1);
                sub_140609920(a3, local_68, 0x70977dd5, 0, &local_78);
            }
        }
    }
    sub_144e3f340(local_68);
    return;
}

int32_t sub_144ceb290(struct s_144f64b10_0 *a1, uint32_t a2, void *a3)
{
    return sub_144f64ac0(a1, a2, a3);
}

void sub_144ceb2a0(struct s_144ceb2a0_0 *a1, uint64_t a2, float a3, struct s_140070240_0 *a4)
{
    struct s_140070240_1 *v1, *v4;
    float v2;
    struct s_144ceb2a0_33 *v3;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[64];

    local_90 = 0;
    local_94 = 0;
    local_98 = 0;
    sub_144e3f530(local_88, class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56)), a2);
    sub_140070240(a4, a1->f0x6b8_64, 0xb6108b54, &local_94);
    if ((uint8_t)sub_140070240(a4, local_88, 0xb6108b54, &local_90) == 0) {
        sub_144e3f340(local_88);
        return;
    }
    v1 = (struct s_140070240_1 *)a1->f0x6c0_64;
    if (v1 != NULL) {
        sub_140070240(a4, v1, 0xb6108b54, &local_98);
        v2 = as_f32(local_98);
    } else {
        v3 = (struct s_144ceb2a0_33 *)a1->f0x6d0_64;
        if (v3 == NULL) {
            v2 = 0.0f;
        } else {
            v4 = (struct s_140070240_1 *)v3->f0x840_64;
            sub_140070240(a4, v4, 0xb6108b54, &local_98);
            v2 = as_f32(local_98);
        }
    }
    local_8c = as_u32(f32_fma(as_f32(local_94) - v2, a3, as_f32(local_90)));
    sub_140609530(a4, local_88, 0xb6108b54, &local_8c);
    sub_144e3f340(local_88);
    return;
}

void sub_144ceb3c0(struct s_144ceb3c0_0 *a1, struct s_144ceb3c0_1 *a2, uint128_t a3, struct s_140070240_0 *a4)
{
    struct s_144e3f530_1 *v1;
    float v2;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[64];

    sub_144ceb470(a1, a2->f0x18_64, a3, a4);
    v1 = (struct s_144e3f530_1 *)class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56));
    sub_144e3f530(local_58, v1, a2->f0x18_64);
    local_5c = 0;
    sub_140070240(a4, local_58, 0x6c61bfd9, &local_5c);
    v2 = as_f32(local_5c);
    local_60 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2));
    sub_140609530(a4, local_58, 0x6c61bfd9, &local_60);
    sub_144e3f340(local_58);
    return;
}

void sub_144ceb470(struct s_144ceb470_0 *a1, uint64_t a2, float a3, struct s_140070240_0 *a4)
{
    struct s_140070240_1 *v1, *v4;
    float v2;
    struct s_144ceb470_33 *v3;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[64];

    local_90 = 0;
    local_94 = 0;
    local_98 = 0;
    sub_144e3f530(local_88, class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56)), a2);
    sub_140070240(a4, a1->f0x6b8_64, 0x6c61bfd9, &local_94);
    if ((uint8_t)sub_140070240(a4, local_88, 0x6c61bfd9, &local_90) == 0) {
        sub_144e3f340(local_88);
        return;
    }
    v1 = (struct s_140070240_1 *)a1->f0x6c0_64;
    if (v1 != NULL) {
        sub_140070240(a4, v1, 0x6c61bfd9, &local_98);
        v2 = as_f32(local_98);
    } else {
        v3 = (struct s_144ceb470_33 *)a1->f0x6d0_64;
        if (v3 == NULL) {
            v2 = 0.0f;
        } else {
            v4 = (struct s_140070240_1 *)v3->f0x840_64;
            sub_140070240(a4, v4, 0x6c61bfd9, &local_98);
            v2 = as_f32(local_98);
        }
    }
    local_8c = as_u32(f32_fma(as_f32(local_94) - v2, a3, as_f32(local_90)));
    sub_140609530(a4, local_88, 0x6c61bfd9, &local_8c);
    sub_144e3f340(local_88);
    return;
}
