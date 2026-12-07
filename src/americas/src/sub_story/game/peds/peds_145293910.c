#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145293910.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14046a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140d2c420.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f6c50.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f8cf0.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

void sub_145293910(void *a1, struct s_145293910_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v371;
    void *v2, *v14, *v99, *v112, *v185, *v188;
    uint128_t v5, v10, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v101, v104, v106, v109, v111, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v148,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v189, v191, v194, v196, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v234, v235, v236, v237, v238, v239,
        v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255,
        v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271,
        v272, v273, v274, v275, v276, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288,
        v289, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305,
        v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321,
        v322, v323, v324, v325, v326, v327, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338,
        v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354,
        v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v368, v369, v370;
    struct s_145293910_32 *v6, *v367;
    int64_t v7, v107, v192;
    uint16_t v8;
    uint64_t v9, v11, v13, v58, v98, v103, v277, v290, v328;
    int32_t v100, v102;
    struct s_145293910_35 *v105, *v149;
    struct s_145293910_38 *v108;
    struct s_145293910_39 *v110;
    struct s_145293910_37 *v147;
    uint8_t v186, v187;
    struct s_145293910_33 *v190, *v233;
    struct s_145293910_43 *v193;
    struct s_145293910_40 *v195;
    struct s_145293910_42 *v197;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[112];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a5;
    *(uint64_u *)&local_1e8[56] = a3;
    *(ptr_u *)&local_1e8[64] = a1;
    if (__builtin_expect(!!(a4 >= v1), 0)) {
        return;
    }
    v2 = (void *)a2 + 1408;
    *(ptr_u *)&local_1e8[72] = (void *)a2 + 2272;
    *(ptr_u *)&local_1e8[40] = v2;
    *(ptr_u *)&local_1e8[104] = (void *)a2 + 4000;
    *(ptr_u *)&local_1e8[48] = (void *)a2 + 448;
    local_208 = u128(0x8000000080000000, 0x8000000080000000);
    v3 = a4;
    v4 = v1;
    v5 = u128(0x8000000080000000, 0x8000000080000000);
    do {
        v6 = (struct s_145293910_32 *)a2->f0x17c0_64;
        v7 = v3;
        v8 = *(uint16_u *)(*(uint64_u *)&local_1e8[64] + (v7 << 1) + 2192);
        v9 = sub_1452958d0(v6->f0x8_64, v8);
        if (__builtin_expect(!!((int32_t)v9 < 0), 0)) {
            local_138 = u128(0x3f80000000000000, 0x0);
            v10 = u128(0x3f80000000000000, 0x0);
        } else {
            sub_144db6f30(v6, &local_138, (uint32_t)v9);
            v6 = (struct s_145293910_32 *)a2->f0x17c0_64;
            v10 = local_138;
        }
        *(uint128_t *)a2 = v10;
        sub_144daa460(v6, &local_1f8, v8);
        v11 = (int32_t)v3;
        v12 = local_1f8;
        v13 = v11 << 4;
        v14 = v2 + v13;
        if (__builtin_expect(!!((v_fcmp_uge32x4(0, *(uint128_u *)v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
            v15 = *(uint128_t *)(*(uint64_u *)&local_1e8[72] + v13);
            if ((v_fcmp_uge32x4(0, v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v16 = a2->f0xc_32;
                v17 = a2->f0x0_32;
                v18 = a2->f0x4_32;
                v19 = a2->f0x8_32;
                v20 = *(uint128_t *)(*(uint64_u *)&local_1e8[104] + (v11 << 5));
                v21 = v5 ^ v20;
                v22 = v_shuffle32x4(v21, v20, 0, 5, 2, 7);
                v23 = v_shuffle32x4(v21, v20, 4, 1, 2, 7);
                v24 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v_shuffle32x4(v23, v23, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle64x2(v20, v21, 1, 2), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v20))))));
                if ((v_fcmp_une32x4(v15, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v25 = v_fmul32x4(v12, v24);
                    *(uint128_t *)local_1e8 = v24;
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), 0), v5 ^ v24, v24);
                    v28 = v_fmul32x4(v12, v27);
                    *(uint128_t *)&local_1e8[16] = v27;
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = rcpps(v30);
                    v32 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v30), v30, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v33 = rsqrtps(v32);
                    v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32);
                    v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v34);
                    v36 = rcpps(v35);
                    v37 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v38 = v_select32x4(v37, v_fmuladd32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36)), v35);
                    v39 = v_fmul32x4(v38, v38);
                    v40 = v_fmul32x4(v39, v39);
                    v41 = v30 ^ local_208;
                    v42 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v37 & ((v35 & local_208) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v38)));
                    v43 = v34 ^ local_208;
                    v44 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v41, v30), v_select32x4(v_fcmp_olt32x4(v43, v34), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v30, v41), v_fadd32x4(v42, v_select32x4(v_fcmp_olt32x4(v34, v43), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v42)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15), v15, 0, 4, 1, 5));
                    v45 = v_fround_rne32x4(v_fmul32x4(v44, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v46 = v_fmuladd32x4(v45, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v44);
                    v47 = v_fmul32x4(v46, v46);
                    v48 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v49 = rcpps(v34);
                    v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v45) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v48, v46), v_fmuladd32x4(v_fneg32x4(v46), v48, u128(0x8000000080000000, 0x8000000080000000))));
                    v51 = (uint32_t)v50;
                    v52 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), *(uint128_u *)&local_1e8[16], v_fmul32x4(v12, v_shuffle32x4(v51, v51, 0, 0, 0, 0)));
                    v53 = v_fmul32x4(v52, v52);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = rsqrtps(v55);
                    v12 = v_select32x4(v_fcmp_oeq32x4(v34, v43), v12, v_fmul32x4(v52, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56)));
                    v5 = local_208;
                } else {
                    v12 = v24;
                }
            }
        } else {
            sub_144daa460(a2->f0x17c8_64, &local_1f8, v8);
            v57 = local_1f8;
            if (!((v_fcmp_uge32x4(0, *(uint128_u *)(*(uint64_u *)&local_1e8[72] + v13)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                v98 = (uint64_t)a2 + v7 + 6660;
                v4 = v4;
                v99 = (void *)a2 + (v7 << 3);
                v100 = *(uint32_u *)(v99 + 6264);
                v101 = *(uint128_t *)(*(uint64_u *)&local_1e8[104] + (v11 << 5));
                v102 = *(uint32_u *)(v99 + 6268);
                if (*(uint8_t *)v98 == 0) {
                    if (__builtin_expect(!!(v100 != v102), 1)) {
                        v103 = (uint64_t)a2 + v13 + 3136;
                        v104 = *(uint128_t *)v103;
                        if ((v_fcmp_une32x4(v104, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v105 = *(ptr_u *)((void *)a2 + ((int64_t)v100 << 3) + 6096);
                            sub_1452958e0(v105->f0x0_64, v105->f0xc_8, &local_1f8, (v7 << 32) | (uint64_t)v8);
                            v106 = local_1f8;
                            *(uint128_t *)local_1e8 = v106;
                        } else {
                            v107 = (v7 << 32) | (uint64_t)v8;
                            if ((v_fcmp_une32x4(v104, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v108 = *(ptr_u *)((void *)a2 + ((int64_t)v100 << 3) + 6096);
                                *(uint64_u *)&local_158[24] = v103;
                                sub_1452958e0(v108->f0x0_64, v108->f0xc_8, &local_1f8, v107);
                                v109 = local_1f8;
                                v110 = *(ptr_u *)((void *)a2 + ((int64_t)v102 << 3) + 6096);
                                sub_1452958e0(v110->f0x0_64, v110->f0xc_8, &local_1f8, v107);
                                v111 = local_1f8;
                                *(uint128_t *)&local_1e8[80] = v109;
                                v112 = *(ptr_u *)&local_158[24];
                                v113 = v_fmul32x4(v109, v111);
                                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                                v115 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)), 0), v5 ^ v111, v111);
                                v116 = v_fmul32x4(v109, v115);
                                *(uint128_t *)&local_1e8[16] = v115;
                                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                                v119 = rcpps(v118);
                                v120 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v118), v118, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                v121 = rsqrtps(v120);
                                v122 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v120) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), v120);
                                v123 = v_fmul32x4(v122, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v118, v119, u128(0xbf800000bf800000, 0xbf800000bf800000))), v119, v119));
                                v124 = rcpps(v123);
                                v125 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v123 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                v126 = v_select32x4(v125, v_fmuladd32x4(v_fmuladd32x4(v123, v124, u128(0xbf800000bf800000, 0xbf800000bf800000)), v124, v_fneg32x4(v124)), v123);
                                v127 = v_fmul32x4(v126, v126);
                                v128 = v118 ^ local_208;
                                v129 = v_fmul32x4(v127, v127);
                                v130 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v129, v129), v126), v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v127, v126), v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v125 & ((v123 & local_208) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v126)));
                                v131 = v122 ^ local_208;
                                v132 = *(uint128_t *)v112;
                                v133 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v118, v128), v_select32x4(v_fcmp_olt32x4(v131, v122), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v118, v128), v_fadd32x4(v130, v_select32x4(v_fcmp_olt32x4(v122, v131), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v130)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v132), v132, 0, 4, 1, 5));
                                v134 = v_fround_rne32x4(v_fmul32x4(v133, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                                v135 = v_fmuladd32x4(v134, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v133);
                                v136 = *(uint128_t *)&local_1e8[80];
                                v137 = v_fmul32x4(v135, v135);
                                v138 = v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v139 = rcpps(v122);
                                v140 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v134) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v138, v135), v_fmuladd32x4(v_fneg32x4(v135), v138, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v122, v139, u128(0xbf800000bf800000, 0xbf800000bf800000))), v139, v139));
                                v141 = (uint32_t)v140;
                                v142 = v_fmuladd32x4(v_shuffle32x4(v140, v140, 1, 1, 5, 5), *(uint128_u *)&local_1e8[16], v_fmul32x4(v136, v_shuffle32x4(v141, v141, 0, 0, 0, 0)));
                                v143 = v_fmul32x4(v142, v142);
                                v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                                v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                                v146 = rsqrtps(v145);
                                v5 = local_208;
                                *(uint128_t *)local_1e8 = v_select32x4(v_fcmp_oeq32x4(v122, v131), v136, v_fmul32x4(v142, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146)));
                            } else {
                                v147 = *(ptr_u *)((void *)a2 + ((int64_t)v102 << 3) + 6096);
                                sub_1452958e0(v147->f0x0_64, v147->f0xc_8, &local_1f8, v107);
                                v148 = local_1f8;
                                *(uint128_t *)local_1e8 = v148;
                            }
                        }
                    } else {
                        v149 = *(ptr_u *)((void *)a2 + ((int64_t)v100 << 3) + 6096);
                        sub_1452958e0(v149->f0x0_64, v149->f0xc_8, &local_1f8, (v7 << 32) | (uint64_t)v8);
                        v150 = local_1f8;
                        *(uint128_t *)local_1e8 = v150;
                    }
                    v151 = *(uint128_t *)v14;
                    v152 = *(uint128_t *)local_1e8;
                            if (__builtin_expect(!!((v_fcmp_une32x4(v104, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                        v153 = v_fmul32x4(v101, v152);
                        v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                        v155 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7)), 0), v5 ^ v152, v152);
                        v156 = v_fmul32x4(v101, v155);
                        *(uint128_t *)&local_1e8[16] = v155;
                        v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                        v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                        v159 = rcpps(v158);
                        v160 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v158), v158, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v161 = rsqrtps(v160);
                        v162 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), v160) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v160);
                        v163 = v_fmul32x4(v162, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v158, v159, u128(0xbf800000bf800000, 0xbf800000bf800000))), v159, v159));
                        v164 = rcpps(v163);
                        v165 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v163 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v166 = v_select32x4(v165, v_fmuladd32x4(v_fmuladd32x4(v163, v164, u128(0xbf800000bf800000, 0xbf800000bf800000)), v164, v_fneg32x4(v164)), v163);
                        v167 = v_fmul32x4(v166, v166);
                        v168 = v_fmul32x4(v167, v167);
                        v169 = v158 ^ local_208;
                        v170 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v168, v168), v166), v_fmuladd32x4(v167, v_fmuladd32x4(v167, v_fmuladd32x4(v167, v_fmuladd32x4(v167, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v167, v166), v_fmuladd32x4(v167, v_fmuladd32x4(v167, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v165 & ((v163 & local_208) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v166)));
                        v171 = v162 ^ local_208;
                        v172 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v158, v169), v_select32x4(v_fcmp_olt32x4(v171, v162), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v158, v169), v_fadd32x4(v170, v_select32x4(v_fcmp_olt32x4(v162, v171), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v170)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v151), v151, 0, 4, 1, 5));
                        v173 = v_fround_rne32x4(v_fmul32x4(v172, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                        v174 = v_fmuladd32x4(v173, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v172);
                        v175 = v_fmul32x4(v174, v174);
                        v176 = v_fmuladd32x4(v175, v_fmuladd32x4(v175, v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v177 = rcpps(v162);
                        v178 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v173) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v176, v174), v_fmuladd32x4(v_fneg32x4(v174), v176, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v162, v177, u128(0xbf800000bf800000, 0xbf800000bf800000))), v177, v177));
                        v179 = (uint32_t)v178;
                        v180 = v_fmuladd32x4(v_shuffle32x4(v178, v178, 1, 1, 5, 5), *(uint128_u *)&local_1e8[16], v_fmul32x4(v101, v_shuffle32x4(v179, v179, 0, 0, 0, 0)));
                        v181 = v_fmul32x4(v180, v180);
                        v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                        v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                        v184 = rsqrtps(v183);
                        v5 = local_208;
                        v152 = v_select32x4(v_fcmp_oeq32x4(v162, v171), v101, v_fmul32x4(v180, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v184, v184), v183), u128(0x3f0000003f000000, 0x3f0000003f000000)), v184, v184)));
                    }
                    v2 = *(ptr_u *)&local_1e8[40];
                } else {
                    v185 = *(ptr_u *)&local_1e8[64];
                    v186 = *(uint8_t *)(v185 + 2690);
                    v187 = *(uint8_t *)(v185 + 2691);
                    if (__builtin_expect(!!(v186 != v187), 0)) {
                        v188 = (void *)a2 + 5872;
                        v189 = *(uint128_t *)v188;
                        if ((v_fcmp_une32x4(v189, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v190 = *(ptr_u *)((void *)a2 + ((uint64_t)v186 << 3) + 6096);
                            sub_1452958e0(v190->f0x0_64, v190->f0xc_8, &local_1f8, (v7 << 32) | (uint64_t)v8);
                            v191 = local_1f8;
                            *(uint128_t *)local_1e8 = v191;
                        } else {
                            v192 = v8 | (uint64_t)(v7 << 32);
                            if ((v_fcmp_une32x4(v189, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v193 = *(ptr_u *)((void *)a2 + ((uint64_t)v187 << 3) + 6096);
                                sub_1452958e0(v193->f0x0_64, v193->f0xc_8, &local_1f8, v192);
                                v194 = local_1f8;
                                v5 = local_208;
                                *(uint128_t *)local_1e8 = v194;
                            } else {
                                v195 = *(ptr_u *)((void *)a2 + ((uint64_t)v186 << 3) + 6096);
                                *(uint64_u *)&local_1e8[16] = v192;
                                sub_1452958e0(v195->f0x0_64, v195->f0xc_8, &local_1f8, v192);
                                v196 = local_1f8;
                                v197 = *(ptr_u *)((void *)a2 + ((uint64_t)*(uint8_t *)(*(uint64_u *)&local_1e8[64] + 2691) << 3) + 6096);
                                sub_1452958e0(v197->f0x0_64, v197->f0xc_8, &local_1f8, *(uint64_u *)&local_1e8[16]);
                                v5 = local_208;
                                *(uint128_t *)&local_1e8[80] = v196;
                                v198 = local_1f8;
                                v199 = v_fmul32x4(v198, v196);
                                v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                                v201 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7)), 0), v5 ^ v198, v198);
                                v202 = v_fmul32x4(v201, v196);
                                *(uint128_t *)&local_1e8[16] = v201;
                                v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                                v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                                v205 = rcpps(v204);
                                v206 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v204), v204, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                v207 = rsqrtps(v206);
                                v208 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v207, v207), v206), u128(0x3f0000003f000000, 0x3f0000003f000000)), v207, v207), v206) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v206);
                                v209 = v_fmul32x4(v208, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v204, v205, u128(0xbf800000bf800000, 0xbf800000bf800000))), v205, v205));
                                v210 = rcpps(v209);
                                v211 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v209 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                v212 = v_select32x4(v211, v_fmuladd32x4(v_fmuladd32x4(v209, v210, u128(0xbf800000bf800000, 0xbf800000bf800000)), v210, v_fneg32x4(v210)), v209);
                                v213 = v_fmul32x4(v212, v212);
                                v214 = v5 ^ v204;
                                v215 = v_fmul32x4(v213, v213);
                                v216 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v215, v215), v212), v_fmuladd32x4(v213, v_fmuladd32x4(v213, v_fmuladd32x4(v213, v_fmuladd32x4(v213, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v213, v212), v_fmuladd32x4(v213, v_fmuladd32x4(v213, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v211 & ((v5 & v209) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v212)));
                                v217 = v5 ^ v208;
                                v218 = *(uint128_t *)v188;
                                v219 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v214, v204), v_select32x4(v_fcmp_olt32x4(v217, v208), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v204, v214), v_fadd32x4(v216, v_select32x4(v_fcmp_olt32x4(v208, v217), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v216)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v218), v218, 0, 4, 1, 5));
                                v220 = v_fround_rne32x4(v_fmul32x4(v219, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                                v221 = v_fmuladd32x4(v220, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v219);
                                v222 = v_fmul32x4(v221, v221);
                                v223 = v_fmuladd32x4(v222, v_fmuladd32x4(v222, v_fmuladd32x4(v222, v_fmuladd32x4(v222, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v224 = rcpps(v208);
                                v225 = *(uint128_t *)&local_1e8[80];
                                v226 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v220) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v223, v221), v_fmuladd32x4(v_fneg32x4(v221), v223, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v208, v224, u128(0xbf800000bf800000, 0xbf800000bf800000))), v224, v224));
                                v227 = (uint32_t)v226;
                                v228 = v_fmuladd32x4(v_shuffle32x4(v226, v226, 1, 1, 5, 5), *(uint128_u *)&local_1e8[16], v_fmul32x4(v225, v_shuffle32x4(v227, v227, 0, 0, 0, 0)));
                                v229 = v_fmul32x4(v228, v228);
                                v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
                                v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
                                v232 = rsqrtps(v231);
                                *(uint128_t *)local_1e8 = v_select32x4(v_fcmp_oeq32x4(v208, v217), v225, v_fmul32x4(v228, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v232, v232), v231), u128(0x3f0000003f000000, 0x3f0000003f000000)), v232, v232)));
                            }
                        }
                    } else {
                        v233 = *(ptr_u *)((void *)a2 + ((uint64_t)v186 << 3) + 6096);
                        sub_1452958e0(v233->f0x0_64, v233->f0xc_8, &local_1f8, (v7 << 32) | (uint64_t)v8);
                        v234 = local_1f8;
                        *(uint128_t *)local_1e8 = v234;
                    }
                    if (!(v100 != v102)) {
                        v236 = *(uint128_t *)(*(uint64_u *)&local_1e8[48] + ((int64_t)v100 << 4));
                    } else {
                        v235 = *(uint128_t *)((void *)a2 + v13 + 3136);
                            if (__builtin_expect(!!((v_fcmp_une32x4(v189, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                            v236 = *(uint128_t *)(*(uint64_u *)&local_1e8[48] + ((int64_t)v100 << 4));
                        } else {
                            v236 = *(uint128_t *)(*(uint64_u *)&local_1e8[48] + ((int64_t)v102 << 4));
                            if (__builtin_expect(!!((v_fcmp_une32x4(v235, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                                v5 = local_208;
                            } else {
                                v5 = local_208;
                                v237 = *(uint128_t *)(*(uint64_u *)&local_1e8[48] + ((int64_t)v100 << 4));
                                v238 = v_fmul32x4(v237, v236);
                                *(uint128_t *)&local_1e8[80] = v237;
                                v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
                                v240 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7)), 0), v5 ^ v236, v236);
                                *(uint128_t *)&local_1e8[16] = v240;
                                v241 = v_fmul32x4(v240, v237);
                                v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
                                v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
                                v244 = rcpps(v243);
                                v245 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v243), v243, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                v246 = rsqrtps(v245);
                                v247 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v246, v246), v245), u128(0x3f0000003f000000, 0x3f0000003f000000)), v246, v246), v245) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v245);
                                v248 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v243, v244, u128(0xbf800000bf800000, 0xbf800000bf800000))), v244, v244), v247);
                                v249 = rcpps(v248);
                                v250 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v248 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                v251 = v_select32x4(v250, v_fmuladd32x4(v_fmuladd32x4(v248, v249, u128(0xbf800000bf800000, 0xbf800000bf800000)), v249, v_fneg32x4(v249)), v248);
                                v252 = v_fmul32x4(v251, v251);
                                v253 = v_fmul32x4(v252, v252);
                                v254 = v5 ^ v243;
                                v255 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v253, v253), v251), v_fmuladd32x4(v252, v_fmuladd32x4(v252, v_fmuladd32x4(v252, v_fmuladd32x4(v252, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v252, v251), v_fmuladd32x4(v252, v_fmuladd32x4(v252, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v5 & v248) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v250, v251)));
                                v256 = v5 ^ v247;
                                v257 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v243, v254), v_select32x4(v_fcmp_olt32x4(v256, v247), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v243, v254), v_fadd32x4(v255, v_select32x4(v_fcmp_olt32x4(v247, v256), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v255)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v235), v235, 0, 4, 1, 5));
                                v258 = v_fround_rne32x4(v_fmul32x4(v257, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                                v259 = v_fmuladd32x4(v258, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v257);
                                v260 = v_fmul32x4(v259, v259);
                                v261 = v_fmuladd32x4(v260, v_fmuladd32x4(v260, v_fmuladd32x4(v260, v_fmuladd32x4(v260, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v262 = rcpps(v247);
                                v263 = *(uint128_t *)&local_1e8[80];
                                v264 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v258) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v261, v259), v_fmuladd32x4(v_fneg32x4(v259), v261, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v247, v262, u128(0xbf800000bf800000, 0xbf800000bf800000))), v262, v262));
                                v265 = (uint32_t)v264;
                                v266 = v_fmuladd32x4(v_shuffle32x4(v264, v264, 1, 1, 5, 5), *(uint128_u *)&local_1e8[16], v_fmul32x4(v263, v_shuffle32x4(v265, v265, 0, 0, 0, 0)));
                                v267 = v_fmul32x4(v266, v266);
                                v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
                                v269 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
                                v270 = rsqrtps(v269);
                                v236 = v_select32x4(v_fcmp_oeq32x4(v247, v256), v263, v_fmul32x4(v266, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v270, v270), v269), u128(0x3f0000003f000000, 0x3f0000003f000000)), v270, v270)));
                            }
                        }
                    }
                    v271 = a2->f0x16ec_32;
                    v272 = a2->f0x16e0_32;
                    v273 = v5 ^ v236;
                    v274 = a2->f0x16e4_32;
                    v275 = a2->f0x16e8_32;
                    v276 = v_shuffle32x4(v273, v236, 0, 5, 2, 7);
                    v277 = *(uint64_u *)*(uint64_u *)&local_1e8[56];
                    v278 = v_shuffle32x4(v273, v236, 4, 1, 2, 7);
                    *(uint128_t *)local_158 = v_fmuladd32x4(v_shuffle32x4(v275, v275, 0, 0, 0, 0), v_shuffle32x4(v278, v278, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v274, v274, 0, 0, 0, 0), v_shuffle64x2(v236, v273, 1, 2), v_fmuladd32x4(v_shuffle32x4(v272, v272, 0, 0, 0, 0), v_shuffle32x4(v276, v276, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v271, v271, 0, 0, 0, 0), v236))));
                    local_168 = *(uint128_t *)v14;
                    if (v277 != (uint64_t)sub_145295920) {
                        v2 = *(ptr_u *)&local_1e8[40];
                        if (__builtin_expect(!!(v277 != (uint64_t)sub_1452960f0), 0)) {
                            ((fn_t)v277)(a2, v7, v8, local_1e8, &local_168, local_158);
                        } else {
                            sub_1452960f0(a2, v3, __noarg, local_1e8, &local_168, local_158);
                        }
                    } else {
                        sub_145295920(a2, __noarg, v8, local_1e8, &local_168, local_158);
                        v2 = *(ptr_u *)&local_1e8[40];
                    }
                    v279 = *(uint32_u *)&local_1e8[12];
                    v280 = *(uint32_u *)local_1e8;
                    v281 = v101 ^ v5;
                    v282 = *(uint32_u *)&local_1e8[4];
                    v283 = *(uint32_u *)&local_1e8[8];
                    v284 = v_shuffle32x4(v281, v101, 0, 5, 2, 7);
                    v285 = v_shuffle32x4(v281, v101, 4, 1, 2, 7);
                    v152 = v_fmuladd32x4(v_shuffle32x4(v283, v283, 0, 0, 0, 0), v_shuffle32x4(v285, v285, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v282, v282, 0, 0, 0, 0), v_shuffle64x2(v101, v281, 1, 2), v_fmuladd32x4(v_shuffle32x4(v280, v280, 0, 0, 0, 0), v_shuffle32x4(v284, v284, 3, 2, 5, 4), v_fmul32x4(v101, v_shuffle32x4(v279, v279, 0, 0, 0, 0)))));
                }
                v286 = a2->f0xc_32;
                v287 = a2->f0x0_32;
                v288 = v5 ^ v152;
                v289 = a2->f0x4_32;
                v290 = v13 + *(uint64_u *)&local_1e8[72];
                v291 = a2->f0x8_32;
                v292 = v_shuffle32x4(v288, v152, 0, 5, 2, 7);
                v293 = v_shuffle32x4(v288, v152, 4, 1, 2, 7);
                v294 = *(uint128_t *)v290;
                v97 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v291, v291, 0, 0, 0, 0)), v_shuffle32x4(v293, v293, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v289, v289, 0, 0, 0, 0), v_shuffle64x2(v152, v288, 1, 2), v_fmuladd32x4(v_shuffle32x4(v287, v287, 0, 0, 0, 0), v_shuffle32x4(v292, v292, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v286, v286, 0, 0, 0, 0), v152))))));
                if ((v_fcmp_une32x4(v294, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(uint128_t *)local_1e8 = v57;
                    if (*(uint8_t *)v98 == 0) {
                        v295 = *(uint128_t *)v14;
                        if ((v_fcmp_une32x4(v295, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v296 = v_fmul32x4(v57, v12);
                            v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
                            v298 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7)), 0), v57 ^ v5, v57);
                            v299 = v_fmul32x4(v12, v298);
                            *(uint128_t *)&local_1e8[16] = v298;
                            v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
                            v301 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
                            v302 = rcpps(v301);
                            v303 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v301), v301, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                            v304 = rsqrtps(v303);
                            v305 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v304, v304), v303), u128(0x3f0000003f000000, 0x3f0000003f000000)), v304, v304), v303) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v303);
                            v306 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v301, v302, u128(0xbf800000bf800000, 0xbf800000bf800000))), v302, v302), v305);
                            v307 = rcpps(v306);
                            v308 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v306 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                            v309 = v_select32x4(v308, v_fmuladd32x4(v_fmuladd32x4(v306, v307, u128(0xbf800000bf800000, 0xbf800000bf800000)), v307, v_fneg32x4(v307)), v306);
                            v310 = v_fmul32x4(v309, v309);
                            v311 = v_fmul32x4(v310, v310);
                            v312 = v301 ^ local_208;
                            v313 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v311, v311), v309), v_fmuladd32x4(v310, v_fmuladd32x4(v310, v_fmuladd32x4(v310, v_fmuladd32x4(v310, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v310, v309), v_fmuladd32x4(v310, v_fmuladd32x4(v310, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v308 & ((v306 & local_208) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v309)));
                            v314 = v305 ^ local_208;
                            v315 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v312, v301), v_select32x4(v_fcmp_olt32x4(v314, v305), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v301, v312), v_fadd32x4(v313, v_select32x4(v_fcmp_olt32x4(v305, v314), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v313)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v295), v295, 0, 4, 1, 5));
                            v316 = v_fround_rne32x4(v_fmul32x4(v315, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                            v317 = v_fmuladd32x4(v316, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v315);
                            v318 = v_fmul32x4(v317, v317);
                            v319 = v_fmuladd32x4(v318, v_fmuladd32x4(v318, v_fmuladd32x4(v318, v_fmuladd32x4(v318, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v320 = rcpps(v305);
                            v321 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v305, v320, u128(0xbf800000bf800000, 0xbf800000bf800000))), v320, v320), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v316) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v319, v317), v_fmuladd32x4(v_fneg32x4(v317), v319, u128(0x8000000080000000, 0x8000000080000000))));
                            v322 = (uint32_t)v321;
                            v323 = v_fmuladd32x4(v_shuffle32x4(v321, v321, 1, 1, 5, 5), *(uint128_u *)&local_1e8[16], v_fmul32x4(v12, v_shuffle32x4(v322, v322, 0, 0, 0, 0)));
                            v324 = v_fmul32x4(v323, v323);
                            v325 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
                            v326 = v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7));
                            v327 = rsqrtps(v326);
                            v57 = v_select32x4(v_fcmp_oeq32x4(v305, v314), v12, v_fmul32x4(v323, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v327, v327), v326), u128(0x3f0000003f000000, 0x3f0000003f000000)), v327, v327)));
                            v5 = local_208;
                        }
                    } else {
                        v328 = *(uint64_u *)(*(uint64_u *)&local_1e8[56] + 8);
                        local_f8 = u128(0x3f80000000000000, 0x0);
                        local_108 = *(uint128_t *)v14;
                        ((fn_t)v328)(a2, v7, v8, local_1e8, &local_108, &local_f8);
                        v329 = *(uint128_t *)local_1e8;
                        v330 = (uint32_t)v12;
                        v331 = v5 ^ v329;
                        v332 = v_shuffle32x4(v331, v329, 0, 5, 2, 7);
                        v333 = v_shuffle32x4(v331, v329, 4, 1, 2, 7);
                        v57 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_shuffle32x4(v333, v333, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_shuffle64x2(v329, v331, 1, 2), v_fmuladd32x4(v_shuffle32x4(v330, v330, 0, 0, 0, 0), v_shuffle32x4(v332, v332, 3, 2, 5, 4), v_fmul32x4(v329, v_shuffle32x4(v12, v12, 3, 3, 7, 7)))));
                        v294 = *(uint128_t *)v290;
                    }
                    v334 = v_fmul32x4(v57, v97);
                    *(uint128_t *)local_1e8 = v97;
                    v335 = v_fadd32x4(v_shuffle32x4(v334, v334, 0, 2, 4, 6), v_shuffle32x4(v334, v334, 1, 3, 5, 7));
                    v336 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v335, v335, 0, 2, 4, 6), v_shuffle32x4(v335, v335, 1, 3, 5, 7)), 0), v97 ^ v5, v97);
                    v337 = v_fmul32x4(v57, v336);
                    v338 = v_fadd32x4(v_shuffle32x4(v337, v337, 0, 2, 4, 6), v_shuffle32x4(v337, v337, 1, 3, 5, 7));
                    v339 = v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7));
                    v340 = rcpps(v339);
                    v341 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v339), v339, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v342 = rsqrtps(v341);
                    v343 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v342, v342), v341), u128(0x3f0000003f000000, 0x3f0000003f000000)), v342, v342), v341) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v341);
                    v344 = v_fmul32x4(v343, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v339, v340, u128(0xbf800000bf800000, 0xbf800000bf800000))), v340, v340));
                    v345 = rcpps(v344);
                    v346 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v344 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v347 = v_select32x4(v346, v_fmuladd32x4(v_fmuladd32x4(v344, v345, u128(0xbf800000bf800000, 0xbf800000bf800000)), v345, v_fneg32x4(v345)), v344);
                    v348 = v_fmul32x4(v347, v347);
                    v349 = v_fmul32x4(v348, v348);
                    v350 = v339 ^ local_208;
                    v351 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v349, v349), v347), v_fmuladd32x4(v348, v_fmuladd32x4(v348, v_fmuladd32x4(v348, v_fmuladd32x4(v348, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v348, v347), v_fmuladd32x4(v348, v_fmuladd32x4(v348, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v346 & ((v344 & local_208) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v347)));
                    v352 = v343 ^ local_208;
                    v353 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v339, v350), v_select32x4(v_fcmp_olt32x4(v352, v343), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v339, v350), v_fadd32x4(v351, v_select32x4(v_fcmp_olt32x4(v343, v352), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v351)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v294), v294, 0, 4, 1, 5));
                    v354 = v_fround_rne32x4(v_fmul32x4(v353, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v355 = v_fmuladd32x4(v354, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v353);
                    v356 = v_fmul32x4(v355, v355);
                    v357 = v_fmuladd32x4(v356, v_fmuladd32x4(v356, v_fmuladd32x4(v356, v_fmuladd32x4(v356, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v358 = rcpps(v343);
                    v359 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v354) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v357, v355), v_fmuladd32x4(v_fneg32x4(v355), v357, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v343, v358, u128(0xbf800000bf800000, 0xbf800000bf800000))), v358, v358));
                    v360 = (uint32_t)v359;
                    v361 = v_fmuladd32x4(v336, v_shuffle32x4(v359, v359, 1, 1, 5, 5), v_fmul32x4(v57, v_shuffle32x4(v360, v360, 0, 0, 0, 0)));
                    v362 = v_fmul32x4(v361, v361);
                    v363 = v_fadd32x4(v_shuffle32x4(v362, v362, 0, 2, 4, 6), v_shuffle32x4(v362, v362, 1, 3, 5, 7));
                    v364 = v_fadd32x4(v_shuffle32x4(v363, v363, 0, 2, 4, 6), v_shuffle32x4(v363, v363, 1, 3, 5, 7));
                    v365 = rsqrtps(v364);
                    v12 = v_select32x4(v_fcmp_oeq32x4(v343, v352), v57, v_fmul32x4(v361, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v365, v365), v364), u128(0x3f0000003f000000, 0x3f0000003f000000)), v365, v365)));
                    v5 = local_208;
                    goto continue_b4;
                }
            } else {
                *(uint128_t *)local_1e8 = v57;
                if (__builtin_expect(!!(*(uint8_t *)((void *)a2 + v7 + 6660) != 0), 1)) {
                    v58 = *(uint64_u *)(*(uint64_u *)&local_1e8[56] + 8);
                    local_118 = u128(0x3f80000000000000, 0x0);
                    local_178 = *(uint128_t *)v14;
                    if (v58 != (uint64_t)sub_145295d70) {
                        if (v58 != (uint64_t)sub_14046a0c0) {
                            ((fn_t)v58)(a2, v7, v8, local_1e8, &local_178, &local_118);
                        } else {
                            sub_14046a0c0(a2, v3, __noarg, local_1e8, &local_178);
                        }
                    } else {
                        sub_145295d70(a2, __noarg, v8, local_1e8, &local_178);
                    }
                    v59 = *(uint128_t *)local_1e8;
                    v60 = (uint32_t)v12;
                    v61 = v5 ^ v59;
                    v62 = v_shuffle32x4(v61, v59, 0, 5, 2, 7);
                    v63 = v_shuffle32x4(v61, v59, 4, 1, 2, 7);
                    v12 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_shuffle32x4(v63, v63, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_shuffle64x2(v59, v61, 1, 2), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v62, v62, 3, 2, 5, 4), v_fmul32x4(v59, v_shuffle32x4(v12, v12, 3, 3, 7, 7)))));
                    goto continue_b4;
                }
                v64 = *(uint128_t *)v14;
                if ((v_fcmp_une32x4(v64, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v65 = v_fmul32x4(v57, v12);
                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v67 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), 0), v57 ^ v5, v57);
                    v68 = v_fmul32x4(v12, v67);
                    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                    v71 = rcpps(v70);
                    v72 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v70), v70, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v73 = rsqrtps(v72);
                    v74 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72);
                    v75 = v_fmul32x4(v74, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71));
                    v76 = rcpps(v75);
                    v77 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v75 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v78 = v_select32x4(v77, v_fmuladd32x4(v_fmuladd32x4(v75, v76, u128(0xbf800000bf800000, 0xbf800000bf800000)), v76, v_fneg32x4(v76)), v75);
                    v79 = v_fmul32x4(v78, v78);
                    v80 = v_fmul32x4(v79, v79);
                    v81 = v70 ^ local_208;
                    v82 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v80, v80), v78), v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v79, v78), v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v77 & ((v75 & local_208) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v78)));
                    v83 = v74 ^ local_208;
                    v84 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v70, v81), v_select32x4(v_fcmp_olt32x4(v83, v74), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v70, v81), v_fadd32x4(v82, v_select32x4(v_fcmp_olt32x4(v74, v83), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v82)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v64), v64, 0, 4, 1, 5));
                    v85 = v_fround_rne32x4(v_fmul32x4(v84, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v86 = v_fmuladd32x4(v85, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v84);
                    v87 = v_fmul32x4(v86, v86);
                    v88 = v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v89 = rcpps(v74);
                    v90 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v85) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v88, v86), v_fmuladd32x4(v_fneg32x4(v86), v88, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89));
                    v91 = (uint32_t)v90;
                    v92 = v_fmuladd32x4(v67, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v91, v91, 0, 0, 0, 0)));
                    v93 = v_fmul32x4(v92, v92);
                    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                    v96 = rsqrtps(v95);
                    v12 = v_select32x4(v_fcmp_oeq32x4(v74, v83), v12, v_fmul32x4(v92, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96)));
                    v5 = local_208;
                    goto continue_b4;
                }
                v97 = v57;
            }
            v12 = v97;
        }
    continue_b4:
        v366 = v_fmul32x4(v12, v12);
        v367 = (struct s_145293910_32 *)a2->f0x17c0_64;
        v368 = v_fadd32x4(v_shuffle32x4(v366, v366, 0, 2, 4, 6), v_shuffle32x4(v366, v366, 1, 3, 5, 7));
        v369 = v_fadd32x4(v_shuffle32x4(v368, v368, 0, 2, 4, 6), v_shuffle32x4(v368, v368, 1, 3, 5, 7));
        v370 = rsqrtps(v369);
        local_128 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v370, v370), v369), u128(0x3f0000003f000000, 0x3f0000003f000000)), v370, v370));
        sub_144da0e70(v367, v8, &local_128);
        v371 = v3 + 1;
        v3 = v371;
    } while (v4 != v3);
    return;
}

int32_t sub_1452958d0(struct s_144da5a50_0 *a1, int32_t a2)
{
    return sub_144e2c200(a1, (uint32_t)a2);
}

void sub_1452958e0(struct s_144f64640_0 *a1, uint8_t a2, void *a3, int64_t a4)
{
    uint128_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = u128(0x3f80000000000000, 0x0);
    } else {
        if ((a2 & 1) == 0) {
            sub_144db6f30(a1, a3, (uint32_t)a4); return;
        }
        v1 = *(uint128_t *)((void *)a1 + (a4 >> 32 << 5) + 1728);
    }
    *(uint128_t *)a3 = v1;
    return;
}

int32_t sub_145295920(struct s_145295920_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_145295920_32 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    uint8_t local_d8[16];

    v1 = (void *)a5;
    v2 = (struct s_145295920_32 *)a6;
    v3 = sub_144db6f30(a1->f0x1838_64, local_d8, a3);
    v4 = *(uint128_t *)a4;
    v5 = *(uint32_u *)&local_d8[12];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint32_u *)local_d8;
    v8 = *(uint32_u *)&local_d8[4];
    v9 = *(uint32_u *)&local_d8[8];
    v10 = *(uint128_t *)local_d8;
    v11 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = v_shuffle32x4(v11, v4, 0, 5, 2, 7);
    v13 = v_shuffle32x4(v11, v4, 4, 1, 2, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0)), v_shuffle32x4(v13, v13, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle64x2(v4, v11, 1, 2), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v6, v4))))));
    *(uint128_t *)a4 = v14;
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v22 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21);
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22);
    v25 = v_fmul32x4(v20, v20);
    v26 = v_fmuladd32x4(v_fmul32x4(v25, v25), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v27 = v_select32x4(v20, v_fmuladd32x4(v_fneg32x4(v26), v24, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v24, v26));
    v28 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v29 = v_fadd32x4(v27, v27);
    v30 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
    v31 = v_fmuladd32x4(v30, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v28));
    v32 = v_fadd32x4(v31, v31);
    v33 = *(uint128_t *)v2;
    v34 = v_fadd32x4(v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v28)), v_fmuladd32x4(v32, v6, v19));
    v35 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
    v36 = v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7));
    v37 = v_fmuladd32x4(v36, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v35));
    v38 = v_fadd32x4(v37, v37);
    v39 = v2->f0xc_32;
    v40 = v_fcmp_olt32x4(v29, 0);
    v41 = v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v29, v_select32x4(v40, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v40, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v29), *(uint128_u *)v1);
    v42 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v41);
    v43 = (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v44 = v_ftosi_rtz32x4(v_fadd32x4(v42, v43));
    v45 = v_sitof32x4(v44);
    v46 = v_fmuladd32x4(v45, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v41, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v47 = v_fmul32x4(v46, v46);
    v48 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = v44 & u128(0x100000001, 0x100000001);
    v50 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
    v51 = v_select32x4(v_eq32x4(v49, 0), v50, v48);
    v52 = v_select32x4(v_sub32x4(0, v49), v50, v48);
    *(uint128_t *)a4 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v35)), v_fmuladd32x4(v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v34)), v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v44, v_eq32x4(v43, v43)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    return v3;
}

int32_t sub_145295d70(struct s_145295d70_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    void *v2;
    uint64_t v3;
    uint8_t local_a8[16];

    v1 = *(uint128_t *)a4;
    v2 = (void *)a5;
    v3 = sub_144daa460(a1->f0x1838_64, local_a8, a3);
    v4 = *(uint32_u *)&local_a8[12];
    v5 = *(uint32_u *)local_a8;
    v6 = *(uint32_u *)&local_a8[4];
    v7 = *(uint32_u *)&local_a8[8];
    v8 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = v_shuffle32x4(v8, v1, 0, 5, 2, 7);
    v10 = v_shuffle32x4(v8, v1, 4, 1, 2, 7);
    v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), v_shuffle32x4(v10, v10, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle64x2(v1, v8, 1, 2), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v1))))));
    *(uint128_t *)a4 = v11;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18);
    v21 = v_fmul32x4(v16, v16);
    v22 = v_fmuladd32x4(v_fmul32x4(v21, v21), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v23 = v_select32x4(v16, v_fmuladd32x4(v_fneg32x4(v22), v20, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v20, v22));
    v24 = v_fadd32x4(v23, v23);
    v25 = v_fcmp_olt32x4(v24, 0);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v24, v_select32x4(v25, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v25, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v24), *(uint128_u *)v2);
    v27 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v26);
    v28 = (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v29 = v_ftosi_rtz32x4(v_fadd32x4(v27, v28));
    v30 = v_sitof32x4(v29);
    v31 = v_fmuladd32x4(v30, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v26, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v34 = v29 & u128(0x100000001, 0x100000001);
    v35 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
    v36 = v_select32x4(v_eq32x4(v34, 0), v35, v33);
    v37 = v_select32x4(v_sub32x4(0, v34), v35, v33);
    *(uint128_t *)a4 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11)), v_select32x4(v_eq32x4(v_sub32x4(v29, v_eq32x4(v28, v28)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    return v3;
}

void *sub_1452960f0(struct s_1452960f0_0 *a1, int32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7;
    struct s_1452960f0_32 *v2;
    uint128_t v3, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    uint64_t v4;

    v1 = (void *)a5;
    v2 = (struct s_1452960f0_32 *)a6;
    v3 = *(uint128_t *)a4;
    v4 = a1->f0x1838_64 + ((int64_t)a2 << 5);
    v5 = *(uint32_u *)(v4 + 1740);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (void *)(v4 + 1728);
    v8 = *(uint32_u *)v7;
    v9 = *(uint32_u *)(v4 + 1732);
    v10 = *(uint32_u *)(v4 + 1736);
    v11 = *(uint128_t *)v7;
    v12 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = v_shuffle32x4(v12, v3, 0, 5, 2, 7);
    v14 = v_shuffle32x4(v12, v3, 4, 1, 2, 7);
    v15 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v_shuffle32x4(v14, v14, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle64x2(v3, v12, 1, 2), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v6, v3))))));
    *(uint128_t *)a4 = v15;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    v21 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v23 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22);
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23);
    v26 = v_fmul32x4(v21, v21);
    v27 = v_fmuladd32x4(v_fmul32x4(v26, v26), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v28 = v_select32x4(v21, v_fmuladd32x4(v_fneg32x4(v27), v25, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v25, v27));
    v29 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v30 = v_fadd32x4(v28, v28);
    v31 = v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7));
    v32 = v_fmuladd32x4(v31, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v29));
    v33 = v_fadd32x4(v32, v32);
    v34 = *(uint128_t *)v2;
    v35 = v_fadd32x4(v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v29)), v_fmuladd32x4(v33, v6, v20));
    v36 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v37 = v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7));
    v38 = v_fmuladd32x4(v37, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v36));
    v39 = v_fadd32x4(v38, v38);
    v40 = v2->f0xc_32;
    v41 = v_fcmp_olt32x4(v30, 0);
    v42 = v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v30, v_select32x4(v41, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v41, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v30), *(uint128_u *)v1);
    v43 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v42);
    v44 = (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v45 = v_ftosi_rtz32x4(v_fadd32x4(v43, v44));
    v46 = v_sitof32x4(v45);
    v47 = v_fmuladd32x4(v46, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v46, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v42, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v48 = v_fmul32x4(v47, v47);
    v49 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v50 = v45 & u128(0x100000001, 0x100000001);
    v51 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
    v52 = v_select32x4(v_eq32x4(v50, 0), v51, v49);
    v53 = v_select32x4(v_sub32x4(0, v50), v51, v49);
    *(uint128_t *)a4 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36)), v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v35)), v_select32x4(v_eq32x4(v45 & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v45, v_eq32x4(v44, v44)) & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    return v1;
}
