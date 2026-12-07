#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/vfx/vfx_140003940.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003d30.h"
#include "americas/src/sub_story/game/peds/peds_140003d40.h"
#include "americas/src/sub_story/game/peds/peds_140003d50.h"
#include "americas/src/sub_story/game/peds/peds_140003d70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14161a790.h"
#include "americas/src/sub_story/game/animation/animation_1417b46a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"
#include "americas/src/sub_story/game/weapons/weapons_14316f0f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144d9a260(uint32_t a1)
{
    void *v1, *v2, *v7, *v11, *v14, *v45, *v46, *v48, *v49, *v50, *v60, *v63, *v64, *v65, *v66, *v68,
        *v70, *v80, *v83, *v85, *v87, *v88, *v92, *v93, *v100, *v101, *v104, *v105, *v116, *v119, *v122,
        *v125, *v128, *v132, *v133, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v144, *v145, *v146,
        *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v156, *v158, *v168, *v171, *v173, *v175,
        *v176, *v180, *v181, *v188, *v189, *v192, *v193, *v204, *v207, *v210, *v213, *v216, *v220, *v221,
        *v225, *v226, *v227, *v228, *v229, *v230, *v231, *v232, *v233, *v234, *v235, *v236, *v237, *v238,
        *v239, *v240, *v241, *v242, *v245, *v246, *v248, *v261, *v262, *v263, *v264, *v265, *v266, *v268,
        *v271, *v273, *v275, *v278, *v280, *v282, *v285, *v287, *v289, *v292, *v294, *v295, *v296, *v299,
        *v301, *v302, *v306, *v307, *v308, *v311, *v313, *v314, *v318, *v319, *v320, *v323, *v325, *v326,
        *v330, *v331, *v334, *v336, *v337, *v341, *v342, *v345, *v347, *v348, *v349, *v350, *v351, *v355,
        *v356, *v357, *v358, *v359, *v360, *v361, *v362, *v363, *v364, *v365, *v366, *v367, *v368, *v369,
        *v370, *v371, *v372, *v375, *v377, *v378, *v379, *v380, *v381, *v385, *v386, *v387, *v388, *v389,
        *v390, *v391, *v392, *v393, *v394, *v395, *v396, *v397, *v398, *v399, *v400;
    uint32_t v3, v4, v5, v6, v8, v10, v13, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v34, v51, v52, v56, v57, v59, v61, v62, v67, v69, v71, v82, v89, v90, v94,
        v98, v102, v103, v106, v118, v124, v126, v130, v134, v155, v157, v159, v170, v177, v178, v182,
        v186, v190, v191, v194, v206, v212, v214, v218, v222, v247, v249, v251, v269, v276, v283, v290,
        v297, v304, v305, v309, v316, v317, v321, v328, v329, v332, v339, v340, v343, v352, v373, v382;
    uint8_t v9, v91, v179;
    uint128_t v12, v55, v58, v97, v129, v185, v217;
    uint64_t v21, v22, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v53, v54, v72, v73,
        v74, v75, v76, v77, v78, v79, v81, v84, v86, v95, v96, v99, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v117, v120, v121, v123, v127, v131, v135, v136, v160, v161, v162, v163, v164,
        v165, v166, v167, v169, v172, v174, v183, v184, v187, v195, v196, v197, v198, v199, v200, v201,
        v202, v203, v205, v208, v209, v211, v215, v219, v223, v224, v243, v244, v250, v252, v253, v254,
        v255, v256, v257, v258, v259, v260, v270, v272, v277, v279, v284, v286, v291, v293, v298, v300,
        v310, v312, v322, v324, v333, v335, v344, v346, v353, v354, v374, v376, v383, v384;
    struct s_140003c80_0 *v267;
    struct s_144d9c190_0 *v274;
    struct s_140003c80_0 *v281;
    struct s_144d9c190_0 *v288;
    struct s_144d9a260_32 *v303;
    struct s_144d9a260_33 *v315;
    struct s_144d9a260_34 *v327;
    struct s_144d9a260_35 *v338;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;

    v1 = *(ptr_u *)&g_148009878;
    for (;;) {
        v2 = *(ptr_u *)&g_148009888;
        v3 = *(uint32_u *)&g_148009880;
        local_d8 = (uint64_t)v2;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = v3 - 1;
            v7 = v1 + ((uint64_t)a1 << 2);
            v8 = *(uint32_u *)v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v6;
            for (;;) {
                v11 = v2 + (uint64_t)v10 * 4240;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + ((v16 << 8) + ((uint64_t)v16 << 3))) != v8) goto continue_144d9a345;
                        v17 = v3 << 4;
                        v18 = v16 | (v10 << 4);
                        if (v18 != v17) {
                            v19 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 4240 + (v19 & 0xf)))) {
                                    v20 = v19;
                                    v21 = v20 >> 4;
                                    v22 = v20 & 0xf;
                                    sub_144d9c1f0(v2 + v21 * 4240 + (uint32_t)(((uint32_t)v22 << 8) + (v22 << 3)) + 24); return;
                                }
                                v23 = v19 + 1;
                                v19 = v23;
                            } while (v17 != v19);
                            v20 = v17;
                        } else {
                            v20 = v17;
                        }
                        v21 = v20 >> 4;
                        v22 = v20 & 0xf;
                        sub_144d9c1f0(v2 + v21 * 4240 + (uint32_t)(((uint32_t)v22 << 8) + (v22 << 3)) + 24); return;
                    continue_144d9a345:
                        v24 = (v15 - 1) & v15;
                        v15 = v24;
                    } while (v15 != 0);
                }
                v25 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v25 != 0) break;
                v10 = (v10 + 1) & v6;
            }
            v26 = *(uint32_u *)&g_148009884;
            if (__builtin_expect(!!(v26 != v3 * 1392 / 100), 1)) {
                v27 = ctz32(v25);
                *(uint8_t *)(v11 + v27) = v9;
                *(uint32_u *)&g_148009884 = *(uint32_u *)&g_148009884 + 1;
                v28 = (v10 << 4) | v27;
                v2 = *(ptr_u *)&g_148009888;
                v29 = *(uint32_u *)&g_148009880 << 4;
                if (__builtin_expect(!!(v28 != v29), 0)) {
                    v30 = v28;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v30 >> 4) * 4240 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                } else {
                    v30 = v28;
                }
                v32 = v30 & 0xf;
                v21 = v30 >> 4;
                v33 = (v32 << 8) + ((uint64_t)v32 << 3) + (v21 * 4240 + (uint64_t)v2);
                *(uint32_u *)(v33 + 16) = *(uint32_u *)v7;
                *(v256_u *)(v33 + 24) = v256(0, 0, 0, 0);
                *(v256_u *)(v33 + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(v33 + 88) = v256(0, 0, 0, 0);
                *(v256_u *)(v33 + 120) = v256(0, 0, 0, 0);
                *(uint32_u *)(v33 + 152) = 3;
                *(uint8_t *)(v33 + 156) = 0;
                *(v256_u *)(v33 + 160) = v256(0, 0, 0, 0);
                *(uint32_u *)(v33 + 192) = 3;
                *(uint8_t *)(v33 + 196) = 0;
                *(v256_u *)(v33 + 200) = v256(0, 0, 0, 0);
                *(uint32_u *)(v33 + 232) = 3;
                *(uint8_t *)(v33 + 236) = 0;
                *(v256_u *)(v33 + 240) = v256(0, 0, 0, 0);
                *(uint32_u *)(v33 + 272) = 3;
                *(uint8_t *)(v33 + 276) = 0;
                v22 = v32;
                break;
            }
            v4 = v26;
            v5 = v3;
        }
        v34 = v4 << 1;
        v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = ((v39 >> 16) | v39) + 1;
        v41 = (v40 >> 4) * 4240;
        v42 = sub_144d9c140(16, v41);
        *(uint64_u *)&g_148009888 = v42;
        *(uint32_u *)&g_148009880 = (uint32_t)(v40 >> 4);
        v43 = 0;
        do {
            *(uint64_u *)(v42 + v43) = 0x8080808080808080;
            *(uint64_u *)((void *)(v42 + v43) + 8) = 0x8080808080808080;
            v43 = v43 + 4240;
        } while (v41 != v43);
        if (v5 != 0) {
            v44 = (uint64_t)v5 * 4240 + (uint64_t)v2;
            v45 = v2;
            do {
                v46 = v45 + 16;
                local_b8 = (uint64_t)v45;
                v47 = 0;
                do {
                    v48 = v45 + v47;
                    if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_b16;
                    v49 = *(ptr_u *)&g_148009888;
                    v50 = v46 + ((v47 << 8) + (v47 << 3));
                    v51 = *(uint32_u *)v50;
                    v52 = *(uint32_u *)&g_148009880 - 1;
                    v53 = (v51 >> 7) & v52;
                    v54 = v53 * 4240;
                    v55 = *(uint128_t *)(v49 + v54);
                    v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                    if (v56 != 0) {
                        v57 = v56;
                    } else {
                        do {
                            v53 = ((uint32_t)v53 + 1) & v52;
                            v54 = v53 * 4240;
                            v58 = *(uint128_t *)(v49 + v54);
                            v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                        } while (v59 == 0);
                        v57 = v59;
                    }
                    v60 = v49 + v54;
                    v61 = ctz32(v57);
                    *(uint8_t *)(v60 + v61) = (uint8_t)v51 & 0x7f;
                    local_f0 = (uint64_t)v50;
                    v62 = *(uint32_u *)v50;
                    v63 = v60 + ((v61 << 8) | (v61 << 3));
                    v64 = v63 + 16;
                    local_e8 = (uint64_t)v64;
                    *(uint32_u *)v64 = v62;
                    v65 = v63 + 24;
                    *(uint128_u *)v65 = 0;
                    v66 = v50 + 12;
                    v68 = v50 + 8;
                    v67 = *(uint32_u *)v66;
                    v69 = *(uint32_u *)v68;
                    if ((((v69 & 0xfffffff) == 0) & (v67 != 0)) != 1) {
                        *(uint32_u *)v65 = v69;
                        *(uint32_u *)(v63 + 28) = v67;
                        *(uint32_u *)v66 = 0;
                        v70 = v50 + 16;
                        *(uint64_u *)(v63 + 32) = *(uint64_u *)v70;
                        *(uint64_u *)v70 = 0;
                        *(uint32_u *)v68 = 0;
                    } else {
                        if (v67 < 14) {
                            v71 = 1;
                        } else {
                            v72 = mulhi_u64((uint64_t)v67 * 100 + 86, 0x2f149902f149903) - 1;
                            v73 = (v72 >> 1) | v72;
                            v74 = (v73 >> 2) | v73;
                            v75 = (v74 >> 4) | v74;
                            v76 = (v75 >> 8) | v75;
                            v77 = (v76 >> 16) | v76;
                            v71 = (((v77 >> 32) | v77) + 1) >> 4;
                        }
                        v78 = (uint64_t)v71 * 400;
                        v79 = sub_144d9c140(16, v78);
                        v80 = v63 + 32;
                        *(uint64_u *)v80 = v79;
                        if (v79 == 0) {
                            __trap("bp");
                        }
                        local_c8 = (uint64_t)v65;
                        *(uint32_u *)v65 = v71;
                        v81 = 0;
                        do {
                            *(uint64_u *)(v79 + v81) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v79 + v81) + 8) = 0x8080808080808080;
                            v81 = v81 + 400;
                        } while (v78 != v81);
                        v82 = *(uint32_u *)v68;
                        if (v82 != 0) {
                            v83 = *(ptr_u *)(v50 + 16);
                            v84 = (uint64_t)v82 * 400 + (uint64_t)v83;
                            local_b0 = v84;
                            do {
                                v85 = v83 + 16;
                                local_a8 = (uint64_t)v85;
                                local_d0 = (uint64_t)v83;
                                v86 = 0;
                                do {
                                    v87 = v83 + v86;
                                    if (sub_overflow_s8(0, *(uint8_t *)v87)) goto continue_b31;
                                    v88 = v85 + v86 * 24;
                                    v89 = *(uint32_u *)v88;
                                    v90 = *(uint32_u *)v65;
                                    v91 = (uint8_t)v89 & 0x7f;
                                    local_e0 = ((uint64_t)v89 & 0xffffffffffffff00) | v91;
                                    v93 = v88 + 12;
                                    v92 = v88 + 8;
                                    local_a0 = (uint64_t)v92;
                                    local_c0 = (uint64_t)v93;
                                    local_98 = v86;
                                    v94 = (v90 - 1) & (v89 >> 7);
                                    v95 = v90;
                                    do {
                                        v96 = *(uint64_u *)v80 + (uint64_t)v94 * 400;
                                        v97 = *(uint128_t *)v96;
                                        v98 = movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0));
                                        if (v98 == 0) goto continue_b35;
                                        local_dc = v98;
                                        v99 = ctz32(v98);
                                        v100 = (void *)(v96 + v99 * 24);
                                        *(uint8_t *)(v96 + v99) = v91;
                                        *(uint32_u *)(v100 + 16) = *(uint32_u *)v88;
                                        v101 = v100 + 24;
                                        *(uint128_u *)v101 = 0;
                                        v102 = *(uint32_u *)v93;
                                        v103 = *(uint32_u *)v92;
                                        if ((((v103 & 0xfffffff) == 0) & (v102 != 0)) != 1) {
                                            *(uint32_u *)v101 = v103;
                                            *(uint32_u *)(v100 + 28) = v102;
                                            *(uint32_u *)v93 = 0;
                                            v104 = v88 + 16;
                                            *(uint64_u *)(v100 + 32) = *(uint64_u *)v104;
                                            *(uint64_u *)v104 = 0;
                                            v105 = v92;
                                        } else {
                                            if (v102 < 14) {
                                                v106 = 1;
                                            } else {
                                                v107 = mulhi_u64((uint64_t)v102 * 100 + 86, 0x2f149902f149903) - 1;
                                                v108 = (v107 >> 1) | v107;
                                                v109 = (v108 >> 2) | v108;
                                                v110 = (v109 >> 4) | v109;
                                                v111 = (v110 >> 8) | v110;
                                                v112 = (v111 >> 16) | v111;
                                                v106 = (((v112 >> 32) | v112) + 1) >> 4;
                                            }
                                            v113 = v106;
                                            v114 = (v113 << 4) + (v113 << 7);
                                            v115 = sub_144d9c140(16, v114);
                                            v116 = v100 + 32;
                                            *(uint64_u *)v116 = v115;
                                            if (__builtin_expect(!!(v115 == 0), 1)) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v101 = v106;
                                            v117 = 0;
                                            do {
                                                *(uint64_u *)(v115 + v117) = 0x8080808080808080;
                                                *(uint64_u *)((void *)(v115 + v117) + 8) = 0x8080808080808080;
                                                v117 = v117 + 144;
                                            } while (v114 != v117);
                                            v118 = *(uint32_u *)v92;
                                            if (v118 != 0) {
                                                v119 = *(ptr_u *)(v88 + 16);
                                                v120 = (uint64_t)v118 * 144 + (uint64_t)v119;
                                                do {
                                                    v121 = 0;
                                                    do {
                                                        v122 = v119 + v121;
                                                        if (sub_overflow_s8(0, *(uint8_t *)v122)) goto continue_b48;
                                                        v123 = (uint64_t)v119 + (v121 << 3) + 16;
                                                        v124 = *(uint32_u *)v123;
                                                        v126 = *(uint32_u *)v101 - 1;
                                                        v125 = *(ptr_u *)v116;
                                                        v127 = (v124 >> 7) & v126;
                                                        for (;;) {
                                                            v128 = v125 + v127 * 144;
                                                            v129 = *(uint128_t *)v128;
                                                            v130 = movemask8x16(v_select8x16(v129, v_neg8x16(v129), v129) & v_ne8x16(v129, 0));
                                                            if (v130 != 0) break;
                                                            v127 = ((uint32_t)v127 + 1) & v126;
                                                        }
                                                        v131 = ctz32(v130);
                                                        *(uint8_t *)(v128 + v131) = (uint8_t)v124 & 0x7f;
                                                        *(uint64_u *)(v128 + (v131 << 3) + 16) = *(uint64_u *)v123;
                                                        *(uint8_t *)v122 = 128;
                                                    continue_b48:
                                                        v121 = v121 + 1;
                                                    } while (v121 != 16);
                                                    v119 = v119 + 144;
                                                } while ((uint64_t)v119 != v120);
                                            }
                                            *(uint32_u *)(v100 + 28) = *(uint32_u *)v93;
                                            v105 = v93;
                                        }
                                        *(uint32_u *)v105 = 0;
                                        *(uint8_t *)v87 = 128;
                                        v132 = v88 + 16;
                                        v133 = *(ptr_u *)v132;
                                        v134 = *(uint32_u *)v92;
                                        if (__builtin_expect(!!(v134 != 0), 1)) {
                                            v135 = ((uint64_t)v134 << 4) + ((uint64_t)v134 << 7);
                                            v136 = 0;
                                            do {
                                                v137 = v133 + v136;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                                                    *(uint8_t *)v137 = 128;
                                                }
                                                v138 = v137 + 1;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                                                    *(uint8_t *)v138 = 128;
                                                }
                                                v139 = v137 + 2;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                                                    *(uint8_t *)v139 = 128;
                                                }
                                                v140 = v137 + 3;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                                                    *(uint8_t *)v140 = 128;
                                                }
                                                v141 = v137 + 4;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                                                    *(uint8_t *)v141 = 128;
                                                }
                                                v142 = v137 + 5;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                                                    *(uint8_t *)v142 = 128;
                                                }
                                                v143 = v137 + 6;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                                                    *(uint8_t *)v143 = 128;
                                                }
                                                v144 = v137 + 7;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                                                    *(uint8_t *)v144 = 128;
                                                }
                                                v145 = v137 + 8;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                                                    *(uint8_t *)v145 = 128;
                                                }
                                                v146 = v137 + 9;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                                                    *(uint8_t *)v146 = 128;
                                                }
                                                v147 = v137 + 10;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                                                    *(uint8_t *)v147 = 128;
                                                }
                                                v148 = v137 + 11;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                                                    *(uint8_t *)v148 = 128;
                                                }
                                                v149 = v137 + 12;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                                                    *(uint8_t *)v149 = 128;
                                                }
                                                v150 = v137 + 13;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                                                    *(uint8_t *)v150 = 128;
                                                }
                                                v151 = v137 + 14;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                                                    *(uint8_t *)v151 = 128;
                                                }
                                                v152 = v137 + 15;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                                                    *(uint8_t *)v152 = 128;
                                                }
                                                v136 = v136 + 144;
                                            } while (v135 != v136);
                                            v133 = *(ptr_u *)v132;
                                        }
                                        *(uint32_u *)v93 = 0;
                                        if (__builtin_expect(!!(v133 != NULL), 0)) {
                                            sub_144d9c130(v133);
                                        }
                                        *(uint32_u *)v92 = 0;
                                        *(uint64_u *)v132 = 0;
                                        v95 = *(uint32_u *)v65;
                                    continue_b35:
                                        v94 = (v94 + 1) & (uint32_t)(v95 - 1);
                                    } while ((uint16_t)v98 == 0);
                                continue_b31:
                                    v86 = v86 + 1;
                                } while (v86 != 16);
                                v83 = v83 + 400;
                            } while ((uint64_t)v83 != v84);
                        }
                        *(uint32_u *)(v63 + 28) = *(uint32_u *)v66;
                        *(uint32_u *)v66 = 0;
                    }
                    v153 = v63 + 40;
                    *(uint128_u *)v153 = 0;
                    v154 = v50 + 28;
                    v155 = *(uint32_u *)v154;
                    v156 = v50 + 24;
                    v157 = *(uint32_u *)v156;
                    if ((((v157 & 0xfffffff) == 0) & (v155 != 0)) != 1) {
                        *(uint32_u *)v153 = v157;
                        *(uint32_u *)(v63 + 44) = v155;
                        *(uint32_u *)v154 = 0;
                        v158 = v50 + 32;
                        *(uint64_u *)(v63 + 48) = *(uint64_u *)v158;
                        *(uint64_u *)v158 = 0;
                        *(uint32_u *)v156 = 0;
                    } else {
                        if (v155 < 14) {
                            v159 = 1;
                        } else {
                            v160 = mulhi_u64((uint64_t)v155 * 100 + 86, 0x2f149902f149903) - 1;
                            v161 = (v160 >> 1) | v160;
                            v162 = (v161 >> 2) | v161;
                            v163 = (v162 >> 4) | v162;
                            v164 = (v163 >> 8) | v163;
                            v165 = (v164 >> 16) | v164;
                            v159 = (((v165 >> 32) | v165) + 1) >> 4;
                        }
                        v166 = (uint64_t)v159 * 400;
                        v167 = sub_144d9c140(16, v166);
                        v168 = v63 + 48;
                        *(uint64_u *)v168 = v167;
                        if (v167 == 0) {
                            __trap("bp");
                        }
                        local_c8 = (uint64_t)v153;
                        *(uint32_u *)v153 = v159;
                        v169 = 0;
                        do {
                            *(uint64_u *)(v167 + v169) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v167 + v169) + 8) = 0x8080808080808080;
                            v169 = v169 + 400;
                        } while (v166 != v169);
                        v170 = *(uint32_u *)v156;
                        if (v170 != 0) {
                            v171 = *(ptr_u *)(v50 + 32);
                            v172 = (uint64_t)v170 * 400 + (uint64_t)v171;
                            local_b0 = v172;
                            do {
                                v173 = v171 + 16;
                                local_a8 = (uint64_t)v173;
                                local_d0 = (uint64_t)v171;
                                v174 = 0;
                                do {
                                    v175 = v171 + v174;
                                    if (sub_overflow_s8(0, *(uint8_t *)v175)) goto continue_b106;
                                    v176 = v173 + v174 * 24;
                                    v177 = *(uint32_u *)v176;
                                    v178 = *(uint32_u *)v153;
                                    v179 = (uint8_t)v177 & 0x7f;
                                    local_e0 = ((uint64_t)v177 & 0xffffffffffffff00) | v179;
                                    v180 = v176 + 8;
                                    v181 = v176 + 12;
                                    local_a0 = (uint64_t)v180;
                                    local_c0 = (uint64_t)v181;
                                    local_98 = v174;
                                    v182 = (v178 - 1) & (v177 >> 7);
                                    v183 = v178;
                                    do {
                                        v184 = *(uint64_u *)v168 + (uint64_t)v182 * 400;
                                        v185 = *(uint128_t *)v184;
                                        v186 = movemask8x16(v_select8x16(v185, v_neg8x16(v185), v185) & v_ne8x16(v185, 0));
                                        if (v186 == 0) goto continue_b110;
                                        local_dc = v186;
                                        v187 = ctz32(v186);
                                        v188 = (void *)(v184 + v187 * 24);
                                        *(uint8_t *)(v184 + v187) = v179;
                                        *(uint32_u *)(v188 + 16) = *(uint32_u *)v176;
                                        v189 = v188 + 24;
                                        *(uint128_u *)v189 = 0;
                                        v190 = *(uint32_u *)v181;
                                        v191 = *(uint32_u *)v180;
                                        if (__builtin_expect(!!((((v191 & 0xfffffff) == 0) & (v190 != 0)) != 1), 0)) {
                                            *(uint32_u *)v189 = v191;
                                            *(uint32_u *)(v188 + 28) = v190;
                                            *(uint32_u *)v181 = 0;
                                            v192 = v176 + 16;
                                            *(uint64_u *)(v188 + 32) = *(uint64_u *)v192;
                                            *(uint64_u *)v192 = 0;
                                            v193 = v180;
                                        } else {
                                            if (v190 < 14) {
                                                v194 = 1;
                                            } else {
                                                v195 = mulhi_u64((uint64_t)v190 * 100 + 86, 0x2f149902f149903) - 1;
                                                v196 = (v195 >> 1) | v195;
                                                v197 = (v196 >> 2) | v196;
                                                v198 = (v197 >> 4) | v197;
                                                v199 = (v198 >> 8) | v198;
                                                v200 = (v199 >> 16) | v199;
                                                v194 = (((v200 >> 32) | v200) + 1) >> 4;
                                            }
                                            v201 = v194;
                                            v202 = (v201 << 4) + (v201 << 7);
                                            v203 = sub_144d9c140(16, v202);
                                            v204 = v188 + 32;
                                            *(uint64_u *)v204 = v203;
                                            if (v203 == 0) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v189 = v194;
                                            v205 = 0;
                                            do {
                                                *(uint64_u *)(v203 + v205) = 0x8080808080808080;
                                                *(uint64_u *)((void *)(v203 + v205) + 8) = 0x8080808080808080;
                                                v205 = v205 + 144;
                                            } while (v202 != v205);
                                            v206 = *(uint32_u *)v180;
                                            if (v206 != 0) {
                                                v207 = *(ptr_u *)(v176 + 16);
                                                v208 = (uint64_t)v206 * 144 + (uint64_t)v207;
                                                do {
                                                    v209 = 0;
                                                    do {
                                                        v210 = v207 + v209;
                                                        if (sub_overflow_s8(0, *(uint8_t *)v210)) goto continue_b123;
                                                        v211 = (uint64_t)v207 + (v209 << 3) + 16;
                                                        v212 = *(uint32_u *)v211;
                                                        v213 = *(ptr_u *)v204;
                                                        v214 = *(uint32_u *)v189 - 1;
                                                        v215 = (v212 >> 7) & v214;
                                                        for (;;) {
                                                            v216 = v213 + v215 * 144;
                                                            v217 = *(uint128_t *)v216;
                                                            v218 = movemask8x16(v_select8x16(v217, v_neg8x16(v217), v217) & v_ne8x16(v217, 0));
                                                            if (v218 != 0) break;
                                                            v215 = ((uint32_t)v215 + 1) & v214;
                                                        }
                                                        v219 = ctz32(v218);
                                                        *(uint8_t *)(v216 + v219) = (uint8_t)v212 & 0x7f;
                                                        *(uint64_u *)(v216 + (v219 << 3) + 16) = *(uint64_u *)v211;
                                                        *(uint8_t *)v210 = 128;
                                                    continue_b123:
                                                        v209 = v209 + 1;
                                                    } while (v209 != 16);
                                                    v207 = v207 + 144;
                                                } while ((uint64_t)v207 != v208);
                                            }
                                            *(uint32_u *)(v188 + 28) = *(uint32_u *)v181;
                                            v193 = v181;
                                        }
                                        *(uint32_u *)v193 = 0;
                                        *(uint8_t *)v175 = 128;
                                        v220 = v176 + 16;
                                        v221 = *(ptr_u *)v220;
                                        v222 = *(uint32_u *)v180;
                                        if (v222 != 0) {
                                            v223 = ((uint64_t)v222 << 4) + ((uint64_t)v222 << 7);
                                            v224 = 0;
                                            do {
                                                v225 = v221 + v224;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                                                    *(uint8_t *)v225 = 128;
                                                }
                                                v226 = v225 + 1;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                                                    *(uint8_t *)v226 = 128;
                                                }
                                                v227 = v225 + 2;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                                                    *(uint8_t *)v227 = 128;
                                                }
                                                v228 = v225 + 3;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                                                    *(uint8_t *)v228 = 128;
                                                }
                                                v229 = v225 + 4;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                                                    *(uint8_t *)v229 = 128;
                                                }
                                                v230 = v225 + 5;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                                                    *(uint8_t *)v230 = 128;
                                                }
                                                v231 = v225 + 6;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                                                    *(uint8_t *)v231 = 128;
                                                }
                                                v232 = v225 + 7;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                                                    *(uint8_t *)v232 = 128;
                                                }
                                                v233 = v225 + 8;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                                                    *(uint8_t *)v233 = 128;
                                                }
                                                v234 = v225 + 9;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                                                    *(uint8_t *)v234 = 128;
                                                }
                                                v235 = v225 + 10;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                                                    *(uint8_t *)v235 = 128;
                                                }
                                                v236 = v225 + 11;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                                                    *(uint8_t *)v236 = 128;
                                                }
                                                v237 = v225 + 12;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                                                    *(uint8_t *)v237 = 128;
                                                }
                                                v238 = v225 + 13;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                                                    *(uint8_t *)v238 = 128;
                                                }
                                                v239 = v225 + 14;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                                                    *(uint8_t *)v239 = 128;
                                                }
                                                v240 = v225 + 15;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                                                    *(uint8_t *)v240 = 128;
                                                }
                                                v224 = v224 + 144;
                                            } while (v223 != v224);
                                            v221 = *(ptr_u *)v220;
                                        }
                                        *(uint32_u *)v181 = 0;
                                        if (v221 != NULL) {
                                            sub_144d9c130(v221);
                                        }
                                        *(uint32_u *)v180 = 0;
                                        *(uint64_u *)v220 = 0;
                                        v183 = *(uint32_u *)v153;
                                    continue_b110:
                                        v182 = (v182 + 1) & (uint32_t)(v183 - 1);
                                    } while ((uint16_t)v186 == 0);
                                continue_b106:
                                    v174 = v174 + 1;
                                } while (v174 != 16);
                                v171 = v171 + 400;
                            } while ((uint64_t)v171 != v172);
                        }
                        *(uint32_u *)(v63 + 44) = *(uint32_u *)v154;
                        *(uint32_u *)v154 = 0;
                    }
                    v241 = v63 + 56;
                    v242 = v50 + 40;
                    v243 = 0;
                    do {
                        v244 = v243 << 4;
                        v245 = v241 + v244;
                        *(uint128_u *)v245 = 0;
                        v246 = v242 + v244;
                        v247 = *(uint32_u *)v246;
                        v248 = v246 + 4;
                        v249 = *(uint32_u *)v248;
                        if (!((((v247 & 0xfffffff) == 0) & (v249 != 0)) == 1)) {
                            *(uint32_u *)v245 = v247;
                            *(uint32_u *)(v245 + 4) = v249;
                            *(uint32_u *)v248 = 0;
                            v261 = v246 + 8;
                            *(uint64_u *)(v245 + 8) = *(uint64_u *)v261;
                            *(uint64_u *)v261 = 0;
                            *(uint32_u *)v246 = 0;
                        } else {
                            if (v249 < 14) {
                                v250 = 1;
                                v251 = 1;
                            } else {
                                v252 = mulhi_u64((uint64_t)v249 * 100 + 86, 0x2f149902f149903) - 1;
                                v253 = (v252 >> 1) | v252;
                                v254 = (v253 >> 2) | v253;
                                v255 = (v254 >> 4) | v254;
                                v256 = (v255 >> 8) | v255;
                                v257 = (v256 >> 16) | v256;
                                v250 = (((v257 >> 32) | v257) + 1) >> 4;
                                v251 = v250;
                            }
                            v258 = v250 * 400;
                            v259 = sub_144d9c140(16, v258);
                            *(uint64_u *)(v245 + 8) = v259;
                            if (v259 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v245 = v251;
                            v260 = 0;
                            do {
                                *(uint64_u *)(v259 + v260) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v259 + v260) + 8) = 0x8080808080808080;
                                v260 = v260 + 400;
                            } while (v258 != v260);
                            sub_140003fc0(v245, v246);
                        }
                        v243 = v243 + 1;
                    } while (v243 != 4);
                    v262 = v50 + 104;
                    sub_140003910(v63 + 120, v262);
                    v263 = v50 + 144;
                    sub_140003940(v63 + 160, v263);
                    v264 = v50 + 184;
                    sub_140003910(v63 + 200, v264);
                    v265 = v50 + 224;
                    sub_140003940(v63 + 240, v265);
                    *(uint8_t *)v48 = 128;
                    sub_1400039c0(v265);
                    v266 = v50 + 248;
                    v267 = *(ptr_u *)v266;
                    v268 = v50 + 244;
                    v269 = *(uint32_u *)v268;
                    if (__builtin_expect(!!(v269 != 0), 0)) {
                        v270 = (uint64_t)v269 << 4;
                        do {
                            sub_140003c00(v267);
                            v267 = (void *)v267 + 16;
                            v270 = v270 - 16;
                        } while (v270 != 0);
                        v267 = *(ptr_u *)v266;
                    }
                    *(uint32_u *)v268 = 0;
                    if (__builtin_expect(!!(v267 != NULL), 0)) {
                        sub_144d9c130(v267);
                    }
                    *(uint32_u *)(v50 + 240) = 0;
                    *(uint64_u *)v266 = 0;
                    *(uint32_u *)(v50 + 228) = 0;
                    v271 = v50 + 232;
                    v272 = *(uint64_u *)v271;
                    if (v272 != 0) {
                        sub_144d9c130(v272);
                    }
                    *(uint32_u *)v265 = 0;
                    *(uint64_u *)v271 = 0;
                    sub_140003970(v264);
                    v273 = v50 + 208;
                    v274 = *(ptr_u *)v273;
                    v275 = v50 + 204;
                    v276 = *(uint32_u *)v275;
                    if (__builtin_expect(!!(v276 != 0), 0)) {
                        v277 = (uint64_t)v276 << 4;
                        do {
                            sub_144d9c180(v274);
                            v274 = (void *)v274 + 16;
                            v277 = v277 - 16;
                        } while (v277 != 0);
                        v274 = *(ptr_u *)v273;
                    }
                    *(uint32_u *)v275 = 0;
                    if (v274 != NULL) {
                        sub_144d9c130(v274);
                    }
                    *(uint32_u *)(v50 + 200) = 0;
                    *(uint64_u *)v273 = 0;
                    *(uint32_u *)(v50 + 188) = 0;
                    v278 = v50 + 192;
                    v279 = *(uint64_u *)v278;
                    if (v279 != 0) {
                        sub_144d9c130(v279);
                    }
                    *(uint32_u *)v264 = 0;
                    *(uint64_u *)v278 = 0;
                    sub_1400039c0(v263);
                    v280 = v50 + 168;
                    v281 = *(ptr_u *)v280;
                    v282 = v50 + 164;
                    v283 = *(uint32_u *)v282;
                    if (__builtin_expect(!!(v283 != 0), 0)) {
                        v284 = (uint64_t)v283 << 4;
                        do {
                            sub_140003c00(v281);
                            v281 = (void *)v281 + 16;
                            v284 = v284 - 16;
                        } while (v284 != 0);
                        v281 = *(ptr_u *)v280;
                    }
                    *(uint32_u *)v282 = 0;
                    if (__builtin_expect(!!(v281 != NULL), 0)) {
                        sub_144d9c130(v281);
                    }
                    *(uint32_u *)(v50 + 160) = 0;
                    *(uint64_u *)v280 = 0;
                    *(uint32_u *)(v50 + 148) = 0;
                    v285 = v50 + 152;
                    v286 = *(uint64_u *)v285;
                    if (v286 != 0) {
                        sub_144d9c130(v286);
                    }
                    *(uint32_u *)v263 = 0;
                    *(uint64_u *)v285 = 0;
                    sub_140003970(v262);
                    v287 = v50 + 128;
                    v288 = *(ptr_u *)v287;
                    v289 = v50 + 124;
                    v290 = *(uint32_u *)v289;
                    if (__builtin_expect(!!(v290 != 0), 0)) {
                        v291 = (uint64_t)v290 << 4;
                        do {
                            sub_144d9c180(v288);
                            v288 = (void *)v288 + 16;
                            v291 = v291 - 16;
                        } while (v291 != 0);
                        v288 = *(ptr_u *)v287;
                    }
                    *(uint32_u *)v289 = 0;
                    if (v288 != NULL) {
                        sub_144d9c130(v288);
                    }
                    *(uint32_u *)(v50 + 120) = 0;
                    *(uint64_u *)v287 = 0;
                    *(uint32_u *)(v50 + 108) = 0;
                    v292 = v50 + 112;
                    v293 = *(uint64_u *)v292;
                    if (v293 != 0) {
                        sub_144d9c130(v293);
                    }
                    *(uint32_u *)v262 = 0;
                    *(uint64_u *)v292 = 0;
                    v294 = v50 + 96;
                    v295 = *(ptr_u *)v294;
                    v296 = v50 + 88;
                    v297 = *(uint32_u *)v296;
                    if (__builtin_expect(!!(v297 != 0), 0)) {
                        v298 = (uint64_t)v297 * 400 + (uint64_t)v295;
                        v299 = v295 + 32;
                        do {
                            v300 = 0;
                            v301 = v299;
                            do {
                                v302 = v295 + v300;
                                if (sub_overflow_s8(0, *(uint8_t *)v302)) goto continue_b305;
                                *(uint8_t *)v302 = 128;
                                v303 = *(ptr_u *)v301;
                                if (v303 == NULL) goto continue_b305;
                                v304 = atomic_add32((uint64_t)&v303->f0x8_32, 0xffffffff);
                                if (v304 != 1) goto continue_b305;
                                VCALL(v303, 1)(v303);
                                v305 = atomic_add32((uint64_t)&v303->f0xc_32, 0xffffffff);
                                if (v305 == 1) {
                                    VCALL(v303, 2)(v303);
                                }
                            continue_b305:
                                v300 = v300 + 1;
                                v301 = v301 + 24;
                            } while (v300 != 16);
                            v295 = v295 + 400;
                            v299 = v299 + 400;
                        } while ((uint64_t)v295 != v298);
                        v295 = *(ptr_u *)v294;
                    }
                    *(uint32_u *)(v50 + 92) = 0;
                    if (__builtin_expect(!!(v295 != NULL), 0)) {
                        sub_144d9c130(v295);
                    }
                    *(uint32_u *)v296 = 0;
                    *(uint64_u *)v294 = 0;
                    v306 = v50 + 80;
                    v307 = *(ptr_u *)v306;
                    v308 = v50 + 72;
                    v309 = *(uint32_u *)v308;
                    if (__builtin_expect(!!(v309 != 0), 0)) {
                        v310 = (uint64_t)v309 * 400 + (uint64_t)v307;
                        v311 = v307 + 32;
                        do {
                            v312 = 0;
                            v313 = v311;
                            do {
                                v314 = v307 + v312;
                                if (sub_overflow_s8(0, *(uint8_t *)v314)) goto continue_b314;
                                *(uint8_t *)v314 = 128;
                                v315 = *(ptr_u *)v313;
                                if (v315 == NULL) goto continue_b314;
                                v316 = atomic_add32((uint64_t)&v315->f0x8_32, 0xffffffff);
                                if (v316 != 1) goto continue_b314;
                                VCALL(v315, 1)(v315);
                                v317 = atomic_add32((uint64_t)&v315->f0xc_32, 0xffffffff);
                                if (v317 == 1) {
                                    VCALL(v315, 2)(v315);
                                }
                            continue_b314:
                                v312 = v312 + 1;
                                v313 = v313 + 24;
                            } while (v312 != 16);
                            v307 = v307 + 400;
                            v311 = v311 + 400;
                        } while ((uint64_t)v307 != v310);
                        v307 = *(ptr_u *)v306;
                    }
                    *(uint32_u *)(v50 + 76) = 0;
                    if (v307 != NULL) {
                        sub_144d9c130(v307);
                    }
                    *(uint32_u *)v308 = 0;
                    *(uint64_u *)v306 = 0;
                    v318 = v50 + 64;
                    v319 = *(ptr_u *)v318;
                    v320 = v50 + 56;
                    v321 = *(uint32_u *)v320;
                    if (__builtin_expect(!!(v321 != 0), 0)) {
                        v322 = (uint64_t)v321 * 400 + (uint64_t)v319;
                        v323 = v319 + 32;
                        do {
                            v324 = 0;
                            v325 = v323;
                            do {
                                v326 = v319 + v324;
                                if (sub_overflow_s8(0, *(uint8_t *)v326)) goto continue_b323;
                                *(uint8_t *)v326 = 128;
                                v327 = *(ptr_u *)v325;
                                if (v327 == NULL) goto continue_b323;
                                v328 = atomic_add32((uint64_t)&v327->f0x8_32, 0xffffffff);
                                if (v328 != 1) goto continue_b323;
                                VCALL(v327, 1)(v327);
                                v329 = atomic_add32((uint64_t)&v327->f0xc_32, 0xffffffff);
                                if (v329 == 1) {
                                    VCALL(v327, 2)(v327);
                                }
                            continue_b323:
                                v324 = v324 + 1;
                                v325 = v325 + 24;
                            } while (v324 != 16);
                            v319 = v319 + 400;
                            v323 = v323 + 400;
                        } while ((uint64_t)v319 != v322);
                        v319 = *(ptr_u *)v318;
                    }
                    *(uint32_u *)(v50 + 60) = 0;
                    if (__builtin_expect(!!(v319 != NULL), 0)) {
                        sub_144d9c130(v319);
                    }
                    *(uint32_u *)v320 = 0;
                    *(uint64_u *)v318 = 0;
                    v330 = v50 + 48;
                    v331 = *(ptr_u *)v330;
                    v332 = *(uint32_u *)v242;
                    if (__builtin_expect(!!(v332 != 0), 1)) {
                        v333 = (uint64_t)v332 * 400 + (uint64_t)v331;
                        v334 = v331 + 32;
                        do {
                            v335 = 0;
                            v336 = v334;
                            do {
                                v337 = v331 + v335;
                                if (sub_overflow_s8(0, *(uint8_t *)v337)) goto continue_b332;
                                *(uint8_t *)v337 = 128;
                                v338 = *(ptr_u *)v336;
                                if (v338 == NULL) goto continue_b332;
                                v339 = atomic_add32((uint64_t)&v338->f0x8_32, 0xffffffff);
                                if (v339 != 1) goto continue_b332;
                                VCALL(v338, 1)(v338);
                                v340 = atomic_add32((uint64_t)&v338->f0xc_32, 0xffffffff);
                                if (__builtin_expect(!!(v340 == 1), 0)) {
                                    VCALL(v338, 2)(v338);
                                }
                            continue_b332:
                                v335 = v335 + 1;
                                v336 = v336 + 24;
                            } while (v335 != 16);
                            v331 = v331 + 400;
                            v334 = v334 + 400;
                        } while ((uint64_t)v331 != v333);
                        v331 = *(ptr_u *)v330;
                    }
                    *(uint32_u *)(v50 + 44) = 0;
                    if (__builtin_expect(!!(v331 != NULL), 0)) {
                        sub_144d9c130(v331);
                    }
                    *(uint32_u *)v242 = 0;
                    *(uint64_u *)v330 = 0;
                    v341 = v50 + 32;
                    v342 = *(ptr_u *)v341;
                    v343 = *(uint32_u *)v156;
                    if (v343 != 0) {
                        v344 = (uint64_t)v343 * 400 + (uint64_t)v342;
                        do {
                            v345 = v342 + 16;
                            v346 = 0;
                            do {
                                v347 = v342 + v346;
                                if (sub_overflow_s8(0, *(uint8_t *)v347)) goto continue_b208;
                                *(uint8_t *)v347 = 128;
                                v348 = v345 + v346 * 24;
                                v349 = v348 + 16;
                                v350 = *(ptr_u *)v349;
                                v351 = v348 + 8;
                                v352 = *(uint32_u *)v351;
                                if (v352 != 0) {
                                    v353 = ((uint64_t)v352 << 4) + ((uint64_t)v352 << 7);
                                    v354 = 0;
                                    do {
                                        v355 = v350 + v354;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v355)) {
                                            *(uint8_t *)v355 = 128;
                                        }
                                        v356 = v355 + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v356)) {
                                            *(uint8_t *)v356 = 128;
                                        }
                                        v357 = v355 + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v357)) {
                                            *(uint8_t *)v357 = 128;
                                        }
                                        v358 = v355 + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v358)) {
                                            *(uint8_t *)v358 = 128;
                                        }
                                        v359 = v355 + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v359)) {
                                            *(uint8_t *)v359 = 128;
                                        }
                                        v360 = v355 + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v360)) {
                                            *(uint8_t *)v360 = 128;
                                        }
                                        v361 = v355 + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v361)) {
                                            *(uint8_t *)v361 = 128;
                                        }
                                        v362 = v355 + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v362)) {
                                            *(uint8_t *)v362 = 128;
                                        }
                                        v363 = v355 + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v363)) {
                                            *(uint8_t *)v363 = 128;
                                        }
                                        v364 = v355 + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v364)) {
                                            *(uint8_t *)v364 = 128;
                                        }
                                        v365 = v355 + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v365)) {
                                            *(uint8_t *)v365 = 128;
                                        }
                                        v366 = v355 + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v366)) {
                                            *(uint8_t *)v366 = 128;
                                        }
                                        v367 = v355 + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v367)) {
                                            *(uint8_t *)v367 = 128;
                                        }
                                        v368 = v355 + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v368)) {
                                            *(uint8_t *)v368 = 128;
                                        }
                                        v369 = v355 + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v369)) {
                                            *(uint8_t *)v369 = 128;
                                        }
                                        v370 = v355 + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v370)) {
                                            *(uint8_t *)v370 = 128;
                                        }
                                        v354 = v354 + 144;
                                    } while (v353 != v354);
                                    v350 = *(ptr_u *)v349;
                                }
                                *(uint32_u *)(v348 + 12) = 0;
                                if (v350 != NULL) {
                                    sub_144d9c130(v350);
                                }
                                *(uint32_u *)v351 = 0;
                                *(uint64_u *)v349 = 0;
                            continue_b208:
                                v346 = v346 + 1;
                            } while (v346 != 16);
                            v342 = v342 + 400;
                        } while ((uint64_t)v342 != v344);
                        v342 = *(ptr_u *)v341;
                    }
                    *(uint32_u *)v154 = 0;
                    if (__builtin_expect(!!(v342 != NULL), 1)) {
                        sub_144d9c130(v342);
                    }
                    *(uint32_u *)v156 = 0;
                    *(uint64_u *)v341 = 0;
                    v371 = v50 + 16;
                    v372 = *(ptr_u *)v371;
                    v373 = *(uint32_u *)v68;
                    if (v373 != 0) {
                        v374 = (uint64_t)v373 * 400 + (uint64_t)v372;
                        do {
                            v375 = v372 + 16;
                            v376 = 0;
                            do {
                                v377 = v372 + v376;
                                if (sub_overflow_s8(0, *(uint8_t *)v377)) goto continue_b255;
                                *(uint8_t *)v377 = 128;
                                v378 = v375 + v376 * 24;
                                v379 = v378 + 16;
                                v380 = *(ptr_u *)v379;
                                v381 = v378 + 8;
                                v382 = *(uint32_u *)v381;
                                if (v382 != 0) {
                                    v383 = ((uint64_t)v382 << 4) + ((uint64_t)v382 << 7);
                                    v384 = 0;
                                    do {
                                        v385 = v380 + v384;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v385)) {
                                            *(uint8_t *)v385 = 128;
                                        }
                                        v386 = v385 + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v386)) {
                                            *(uint8_t *)v386 = 128;
                                        }
                                        v387 = v385 + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v387)) {
                                            *(uint8_t *)v387 = 128;
                                        }
                                        v388 = v385 + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v388)) {
                                            *(uint8_t *)v388 = 128;
                                        }
                                        v389 = v385 + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v389)) {
                                            *(uint8_t *)v389 = 128;
                                        }
                                        v390 = v385 + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v390)) {
                                            *(uint8_t *)v390 = 128;
                                        }
                                        v391 = v385 + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v391)) {
                                            *(uint8_t *)v391 = 128;
                                        }
                                        v392 = v385 + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v392)) {
                                            *(uint8_t *)v392 = 128;
                                        }
                                        v393 = v385 + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v393)) {
                                            *(uint8_t *)v393 = 128;
                                        }
                                        v394 = v385 + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v394)) {
                                            *(uint8_t *)v394 = 128;
                                        }
                                        v395 = v385 + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v395)) {
                                            *(uint8_t *)v395 = 128;
                                        }
                                        v396 = v385 + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v396)) {
                                            *(uint8_t *)v396 = 128;
                                        }
                                        v397 = v385 + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v397)) {
                                            *(uint8_t *)v397 = 128;
                                        }
                                        v398 = v385 + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v398)) {
                                            *(uint8_t *)v398 = 128;
                                        }
                                        v399 = v385 + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v399)) {
                                            *(uint8_t *)v399 = 128;
                                        }
                                        v400 = v385 + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v400)) {
                                            *(uint8_t *)v400 = 128;
                                        }
                                        v384 = v384 + 144;
                                    } while (v383 != v384);
                                    v380 = *(ptr_u *)v379;
                                }
                                *(uint32_u *)(v378 + 12) = 0;
                                if (v380 != NULL) {
                                    sub_144d9c130(v380);
                                }
                                *(uint32_u *)v381 = 0;
                                *(uint64_u *)v379 = 0;
                            continue_b255:
                                v376 = v376 + 1;
                            } while (v376 != 16);
                            v372 = v372 + 400;
                        } while ((uint64_t)v372 != v374);
                        v372 = *(ptr_u *)v371;
                    }
                    *(uint32_u *)v66 = 0;
                    if (__builtin_expect(!!(v372 != NULL), 1)) {
                        sub_144d9c130(v372);
                    }
                    *(uint32_u *)v68 = 0;
                    *(uint64_u *)v371 = 0;
                continue_b16:
                    v47 = v47 + 1;
                } while (v47 != 16);
                v45 = v45 + 4240;
            } while ((uint64_t)v45 != v44);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    sub_144d9c1f0(v2 + v21 * 4240 + (uint32_t)(((uint32_t)v22 << 8) + (v22 << 3)) + 24); return;
}

void sub_144d9c130(uint64_t a1)
{
    sub_144d9c150(a1); return;
}

uint64_t sub_144d9c140(uint64_t a1, uint64_t a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(a2, a1);
}

void sub_144d9c150(uint64_t a1)
{
    sub_140003ab0(a1); return;
}

uint64_t sub_144d9c160(uint64_t a1)
{
    return sub_144d9c170(a1);
}

uint64_t sub_144d9c170(uint64_t a1)
{
    uint64_t rdx;

    return sub_140003a10(a1, rdx);
}

void sub_144d9c180(struct s_144d9c190_0 *a1)
{
    sub_144d9c190(a1); return;
}

void sub_144d9c190(struct s_144d9c190_0 *a1)
{
    struct s_140003c10_0 *v1;
    struct s_144d9c190_32 *v2;
    int8_t v3;
    uint32_t local_24;

    v1 = (struct s_140003c10_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14ab7f638;
        v3 = a1->f0x9_8;
        sub_140003c10(v1, &local_24);
        sub_140003c30(v2->f0x50_64, v2->f0x58_32, local_24, (uint32_t)v3);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = a1->f0x8_32 | 0xffff;
    }
    return;
}

void sub_144d9c1f0(void *a1)
{
    void *v1, *v3, *v15, *v21;
    uint32_t v2, v4, v5, v6, v23;
    uint64_t v7, v8, v9, v10, v11;
    struct s_144d9c1f0_35 *v12;
    uint16_t v13, v20;
    uint8_t v14, v17, v18, v19, v22;
    struct s_144d9c1f0_34 *v16;
    uint8_t local_54[20];

    v1 = a1 + 96;
    *(ptr_u *)&local_54[12] = v1;
    sub_140003d70(v1, 6, 2);
    v2 = *(uint32_u *)&g_148009980;
    v3 = *(ptr_u *)&g_148009988;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 208 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 208;
    v8 = (uint64_t)(v5 >> 4) * 208 + (v5 & 0xf) * 12;
    if (v8 != v7) {
        v9 = v7 + 16;
        v10 = v8 + 16;
        do {
            v11 = v10 + (uint64_t)v3;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint16_u *)local_54 = *(uint16_u *)v11;
                if (v12->f0x8_8 != 0) {
                    v13 = *(uint16_u *)(v11 + 2);
                    *(uint16_u *)&local_54[2] = v13;
                    v14 = *(uint8_t *)(v11 + 4);
                    *(uint8_t *)&local_54[4] = v14;
                } else {
                    sub_1455db994();
                    v15 = (void *)(v11 + 4);
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = v16->f0x8_8;
                    *(uint16_u *)&local_54[2] = *(uint16_u *)(v11 + 2);
                    if (v17 != 0) {
                        v18 = *(uint8_t *)v15;
                        *(uint8_t *)&local_54[4] = v18;
                    } else {
                        sub_1455db994();
                        v19 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint8_t *)&local_54[4] = *(uint8_t *)v15;
                        if (v19 == 0) {
                            sub_1455db994();
                        }
                    }
                }
            } else {
                *(uint16_u *)local_54 = *(uint16_u *)v11;
                v20 = *(uint16_u *)(v11 + 2);
                *(uint16_u *)&local_54[2] = v20;
                v21 = (void *)(v11 + 4);
                v22 = *(uint8_t *)v21;
                *(uint8_t *)&local_54[4] = v22;
            }
            *(uint8_t *)&local_54[5] = *(uint8_t *)(v11 + 5);
            *(uint32_u *)&local_54[8] = *(uint32_u *)(v11 + 8);
            sub_140003d50(a1, local_54, &g_148009990, *(uint64_u *)&local_54[12], 0);
            if (v5 == v4) {
                v23 = v4;
                goto continue_b19;
            }
            v23 = v5 + 1;
            for (;;) {
                if (v23 >= v4) {
                    if (__builtin_expect(!!(v23 == v4), 1)) {
                        v23 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v23 >> 4) * 208 + (v23 & 0xf)))) break;
                v23 = v23 + 1;
            }
        continue_b19:
            v10 = (uint64_t)(v23 >> 4) * 208 + (v23 & 0xf) * 12 + 16;
            v5 = v23;
        } while (v10 != v9);
    }
    sub_140003d30(*(uint64_u *)&local_54[12], 0, 0);
    sub_140003d40(a1 + 136, 0);
    sub_140003d30(a1 + 176, 0, 0);
    sub_140003d40(a1 + 216, 0); return;
}
