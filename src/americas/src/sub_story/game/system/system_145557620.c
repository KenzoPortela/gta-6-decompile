#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145557620.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc890.h"
#include "americas/src/sub_story/game/system/system_141e85b00.h"
#include "americas/src/sub_story/game/system/system_141e85bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145557620(struct s_145557620_0 *a1)
{
    uint64_t v1, v8, v9, v10, v21, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v62, v66, v67,
        v68, v73, v74, v75, v87, v88, v89, v90, v91, v92, v93, v94, v96, v100, v102, v109, v110, v115,
        v123, v124, v125, v126, v127, v128, v129, v130, v132, v135, v137, v138, v143, v151, v152, v170,
        v172, v179, v180, v226, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v241, v248,
        v249, v254, v262, v263, v264, v265, v266, v267, v268, v269, v271, v274, v276, v282, v290, v291,
        v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307,
        v308, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v351, v357, v362, v380, v395,
        v397, v398, v399, v400, v401, v402, v403, v404, v405, v408, v414, v424, v433, v434, v438;
    uint32_t v2, v7, v11, v12, v16, v17, v18, v19, v20, v24, v26, v27, v29, v30, v31, v32, v35, v37, v38,
        v40, v41, v42, v43, v44, v45, v46, v47, v49, v69, v70, v72, v77, v79, v82, v83, v86, v97, v98,
        v103, v105, v108, v112, v118, v119, v122, v133, v141, v142, v146, v147, v150, v178, v197, v198,
        v200, v202, v204, v205, v206, v207, v210, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v227, v242, v244, v247, v251, v257, v258, v261, v272, v280, v281,
        v285, v286, v289, v310, v312, v316, v317, v318, v321, v323, v324, v325, v326, v327, v328, v329,
        v330, v331, v333, v334, v335, v336, v337, v338, v355, v356, v360, v361, v364, v366, v367, v368,
        v369, v370, v373, v375, v376, v377, v378, v379, v381, v382, v383, v384, v385, v386, v387, v388,
        v389, v390, v391, v392, v393, v394, v396, v411, v413, v417, v418, v425, v437, v440, v441, v444,
        v445, v446, v447;
    void *v3, *v4, *v15, *v22, *v25, *v28, *v33, *v36, *v39, *v60, *v61, *v63, *v64, *v80, *v81, *v85,
        *v95, *v99, *v101, *v104, *v106, *v107, *v116, *v117, *v120, *v121, *v131, *v134, *v136, *v139,
        *v140, *v144, *v148, *v149, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160, *v161, *v162,
        *v163, *v164, *v165, *v166, *v167, *v168, *v169, *v171, *v173, *v174, *v175, *v176, *v177, *v181,
        *v182, *v183, *v184, *v185, *v186, *v187, *v188, *v189, *v190, *v191, *v192, *v193, *v194, *v195,
        *v196, *v203, *v208, *v211, *v238, *v240, *v243, *v245, *v246, *v255, *v256, *v259, *v260, *v270,
        *v273, *v275, *v277, *v278, *v279, *v283, *v287, *v288, *v309, *v313, *v314, *v319, *v322, *v332,
        *v349, *v350, *v352, *v353, *v354, *v358, *v365, *v371, *v374, *v406, *v407, *v409, *v410, *v412,
        *v415, *v419, *v420, *v421, *v422, *v423, *v426, *v427, *v428, *v429, *v430, *v431, *v432, *v435,
        *v436, *v439, *v442, *v443;
    struct s_145557620_32 *v5;
    int32_t v6, v65;
    uint8_t v13, v71, v114, v201, v253, v311, v363;
    uint128_t v14, v23, v34, v76, v111, v145, v209, v250, v284, v320, v359, v372, v416;
    struct s_145557620_33 *v78;
    struct s_145557620_34 *v84;
    uint16_t v113, v252;
    struct s_145557620_35 *v199;
    struct s_145557620_36 *v239;
    bool v315;
    uint8_t local_168[8];
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint32_t local_144;
    uint8_t local_140[8];
    uint8_t local_138[8];
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[8];
    uint8_t local_120[8];

    sub_141e85bd0((void *)a1 + 24);
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    sub_141e85b00((void *)a1 + 40);
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v3 + ((uint64_t)v2 << 3);
    do {
        v5 = *(ptr_u *)v3;
        v6 = v5->f0x10_32;
        v7 = v5->f0x14_32;
        v8 = v5->f0x18_64;
        local_130 = v6;
        v9 = (((uint64_t)v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
        v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
        v11 = (v10 >> 33) ^ ((v6 == 1 ? v8 : (uint64_t)v7) ^ v10);
        v12 = v11 >> 7;
        v13 = (uint8_t)v11 & 0x7f;
        v14 = v_shuffle8x16((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        for (;;) {
            v15 = (void *)a1->f0x20_64;
            v16 = a1->f0x18_32;
            local_160 = (uint64_t)v15;
            if (v16 == 0) {
                v17 = 0;
                v18 = 0;
            } else {
                v19 = v16 - 1;
                v20 = v19 & v12;
                if (v6 != 1) {
                    for (;;) {
                        v21 = v20;
                        v22 = v15 + v21 * 528;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v14, v23));
                        if (v24 != 0) {
                            v25 = v22 + 16;
                            v26 = (uint16_t)v24;
                            do {
                                v27 = ctz32(v26);
                                v28 = v25 + (v27 << 5);
                                if (*(uint32_u *)v28 == (uint32_t)v6 && *(uint32_u *)(v28 + 4) == v7) {
                                    v29 = v27;
                                    goto L_b164;
                                }
                                v30 = (v26 - 1) & v26;
                                v26 = v30;
                            } while (v26 != 0);
                        }
                        v31 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                        if (v31 != 0) {
                            v32 = v31;
                            break;
                        }
                        v20 = (v20 + 1) & v19;
                    }
                } else {
                    for (;;) {
                        v21 = v20;
                        v33 = v15 + v21 * 528;
                        v34 = *(uint128_t *)v33;
                        v35 = movemask8x16(v_eq8x16(v14, v34));
                        if (v35 != 0) {
                            v36 = v33 + 16;
                            v37 = (uint16_t)v35;
                            do {
                                v38 = ctz32(v37);
                                v39 = v36 + (v38 << 5);
                                if (*(uint32_u *)v39 == 1 && *(uint64_u *)(v39 + 8) == v8) {
                                    v29 = v38;
                                    goto L_b164;
                                }
                                v40 = (v37 - 1) & v37;
                                v37 = v40;
                            } while (v37 != 0);
                        }
                        v41 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                        if (v41 != 0) {
                            v32 = v41;
                            break;
                        }
                        v20 = (v20 + 1) & v19;
                    }
                }
                v42 = a1->f0x1c_32;
                if (v42 != v16 * 1392 / 100) {
                    v43 = ctz32(v32);
                    *(uint8_t *)(v15 + v21 * 528 + v43) = v13;
                    a1->f0x1c_32 = a1->f0x1c_32 + 1;
                    v15 = (void *)a1->f0x20_64;
                    v44 = (v20 << 4) | v43;
                    v45 = a1->f0x18_32 << 4;
                    if (v44 == v45) {
                        v46 = v44;
                    } else {
                        v46 = v44;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v46 >> 4) * 528 + (v46 & 0xf)))) break;
                            v47 = v46 + 1;
                            if (v45 == v47) {
                                v46 = v45;
                                break;
                            }
                            v46 = v47;
                        }
                    }
                    v48 = ((v46 & 0xf) << 5) + ((uint64_t)(v46 >> 4) * 528 + (uint64_t)v15);
                    *(uint32_u *)(v48 + 16) = v6;
                    *(uint32_u *)(v48 + 20) = v7;
                    *(uint64_u *)(v48 + 24) = v8;
                    *(uint128_u *)(v48 + 32) = 0;
                    break;
                }
                v17 = v42;
                v18 = v16;
            }
            v49 = v17 << 1;
            v50 = mulhi_u64((uint64_t)(v49 < 17 ? 16 : v49) * 100 + 86, 0x2f149902f149903) - 1;
            v51 = (v50 >> 1) | v50;
            v52 = (v51 >> 2) | v51;
            v53 = (v52 >> 4) | v52;
            v54 = (v53 >> 8) | v53;
            v55 = ((v54 >> 16) | v54) + 1;
            v56 = (v55 >> 4) * 528;
            v57 = sub_144d9c140(16, v56);
            a1->f0x20_64 = v57;
            a1->f0x18_32 = (uint32_t)(v55 >> 4);
            v58 = 0;
            do {
                *(uint64_u *)(v57 + v58) = 0x8080808080808080;
                *(uint64_u *)((void *)(v57 + v58) + 8) = 0x8080808080808080;
                v58 = v58 + 528;
            } while (v56 != v58);
            if (v18 != 0) {
                v59 = (uint64_t)v18 * 528 + (uint64_t)v15;
                v60 = v15;
                do {
                    v61 = v60 + 16;
                    v62 = 0;
                    do {
                        v63 = v60 + v62;
                        if (sub_overflow_s8(0, *(uint8_t *)v63)) goto continue_b26;
                        v64 = v61 + (v62 << 5);
                        v65 = *(uint32_u *)v64;
                        if (v65 != 1) {
                            v66 = *(uint32_u *)(v64 + 4);
                        } else {
                            v66 = *(uint64_u *)(v64 + 8);
                        }
                        *(ptr_u *)local_128 = v64;
                        v67 = (((uint64_t)v65 >> 33) ^ v65) * 0xff51afd7ed558ccd;
                        v68 = ((v67 >> 33) ^ v67) * 0xc4ceb9fe1a85ec53;
                        v69 = (v68 >> 33) ^ (v66 ^ v68);
                        v70 = a1->f0x18_32;
                        v71 = (uint8_t)v69 & 0x7f;
                        v72 = (v70 - 1) & (v69 >> 7);
                        v73 = v70;
                        do {
                            v74 = v72;
                            v75 = a1->f0x20_64 + v74 * 528;
                            v76 = *(uint128_t *)v75;
                            v77 = movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0));
                            if (v77 == 0) {
                                v74 = v72;
                                goto continue_b33;
                            }
                            v78 = *(ptr_u *)local_128;
                            v79 = ctz32(v77);
                            local_144 = v72;
                            *(uint8_t *)(v75 + v79) = v71;
                            v80 = (void *)(v75 + (v79 << 5));
                            *(uint128_u *)(v80 + 16) = *(uint128_u *)v78;
                            v81 = v80 + 32;
                            *(uint128_u *)v81 = 0;
                            v82 = v78->f0x14_32;
                            v83 = v78->f0x10_32;
                            if ((((v83 & 0xfffffff) == 0) & (v82 != 0)) != 1) {
                                *(uint32_u *)v81 = v83;
                                *(uint32_u *)(v80 + 36) = v82;
                                *(uint64_u *)(v80 + 40) = v78->f0x18_64;
                                v78->f0x18_64 = 0;
                                v78->f0x10_32 = 0;
                                *(uint8_t *)v63 = 128;
                                v84 = *(ptr_u *)local_128;
                                v85 = (void *)v84->f0x18_64;
                            } else {
                                if (v82 < 14) {
                                    v86 = 1;
                                } else {
                                    v87 = mulhi_u64((uint64_t)v82 * 100 + 86, 0x2f149902f149903) - 1;
                                    v88 = (v87 >> 1) | v87;
                                    v89 = (v88 >> 2) | v88;
                                    v90 = (v89 >> 4) | v89;
                                    v91 = (v90 >> 8) | v90;
                                    v92 = (v91 >> 16) | v91;
                                    v86 = (((v92 >> 32) | v92) + 1) >> 4;
                                }
                                v93 = (uint64_t)v86 * 400;
                                v94 = sub_144d9c140(16, v93);
                                v95 = v80 + 40;
                                *(uint64_u *)v95 = v94;
                                if (v94 == 0) {
                                    __trap("bp");
                                }
                                *(ptr_u *)local_120 = v81;
                                *(uint32_u *)v81 = v86;
                                v96 = 0;
                                do {
                                    *(uint64_u *)(v94 + v96) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v94 + v96) + 8) = 0x8080808080808080;
                                    v96 = v96 + 400;
                                } while (v93 != v96);
                                v84 = *(ptr_u *)local_128;
                                v97 = v84->f0x10_32;
                                if (v97 == 0) {
                                    v98 = 0;
                                } else {
                                    v99 = (void *)v84->f0x18_64;
                                    v100 = (uint64_t)v97 * 400 + (uint64_t)v99;
                                    do {
                                        v101 = v99 + 16;
                                        *(ptr_u *)local_140 = v99;
                                        v102 = 0;
                                        do {
                                            local_158 = v102;
                                            if (sub_overflow_s8(0, *(uint8_t *)(v99 + v102))) goto continue_b45;
                                            v103 = *(uint32_u *)*(uint64_u *)local_120;
                                            v104 = v101 + v102 * 24;
                                            v105 = *(uint32_u *)v104;
                                            *(uint32_u *)local_138 = ((uint64_t)v105 & 0xffffffffffffff00) | ((uint8_t)v105 & 0x7f);
                                            v106 = v104 + 8;
                                            v107 = v104 + 12;
                                            *(ptr_u *)local_168 = v107;
                                            v108 = (v103 - 1) & (v105 >> 7);
                                            v109 = v103;
                                            do {
                                                v110 = *(uint64_u *)v95 + (uint64_t)v108 * 400;
                                                v111 = *(uint128_t *)v110;
                                                v112 = movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0));
                                                if (v112 == 0) {
                                                    v113 = v112;
                                                    goto continue_b49;
                                                }
                                                v114 = *(uint32_u *)local_138;
                                                v115 = ctz32(v112);
                                                *(uint32_u *)local_150 = v112;
                                                v116 = (void *)(v110 + v115 * 24);
                                                *(uint8_t *)(v110 + v115) = v114;
                                                *(uint32_u *)(v116 + 16) = *(uint32_u *)v104;
                                                v117 = v116 + 24;
                                                *(uint128_u *)v117 = 0;
                                                v118 = *(uint32_u *)v107;
                                                v119 = *(uint32_u *)v106;
                                                if ((((v119 & 0xfffffff) == 0) & (v118 != 0)) != 1) {
                                                    *(uint32_u *)v117 = v119;
                                                    *(uint32_u *)(v116 + 28) = v118;
                                                    *(uint32_u *)v107 = 0;
                                                    v120 = v104 + 16;
                                                    *(uint64_u *)(v116 + 32) = *(uint64_u *)v120;
                                                    *(uint64_u *)v120 = 0;
                                                    v121 = v106;
                                                } else {
                                                    if (v118 < 14) {
                                                        v122 = 1;
                                                    } else {
                                                        v123 = mulhi_u64((uint64_t)v118 * 100 + 86, 0x2f149902f149903) - 1;
                                                        v124 = (v123 >> 1) | v123;
                                                        v125 = (v124 >> 2) | v124;
                                                        v126 = (v125 >> 4) | v125;
                                                        v127 = (v126 >> 8) | v126;
                                                        v128 = (v127 >> 16) | v127;
                                                        v122 = (((v128 >> 32) | v128) + 1) >> 4;
                                                    }
                                                    v129 = (uint64_t)v122 * 272;
                                                    v130 = sub_144d9c140(16, v129);
                                                    v131 = v116 + 32;
                                                    *(uint64_u *)v131 = v130;
                                                    if (v130 == 0) {
                                                        __trap("bp");
                                                    }
                                                    *(uint32_u *)v117 = v122;
                                                    v132 = 0;
                                                    do {
                                                        *(uint64_u *)(v130 + v132) = 0x8080808080808080;
                                                        *(uint64_u *)((void *)(v130 + v132) + 8) = 0x8080808080808080;
                                                        v132 = v132 + 272;
                                                    } while (v129 != v132);
                                                    v133 = *(uint32_u *)v106;
                                                    if (v133 != 0) {
                                                        v134 = *(ptr_u *)(v104 + 16);
                                                        v135 = (uint64_t)v133 * 272 + (uint64_t)v134;
                                                        do {
                                                            v136 = v134 + 16;
                                                            v137 = 0;
                                                            do {
                                                                v138 = (uint64_t)v134 + v137;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v138)) goto continue_b62;
                                                                v139 = *(ptr_u *)v131;
                                                                v140 = v136 + (v137 << 4);
                                                                v141 = *(uint32_u *)v140;
                                                                v142 = *(uint32_u *)v117 - 1;
                                                                v143 = (v141 >> 7) & v142;
                                                                for (;;) {
                                                                    v144 = v139 + v143 * 272;
                                                                    v145 = *(uint128_t *)v144;
                                                                    v146 = movemask8x16(v_select8x16(v145, v_neg8x16(v145), v145) & v_ne8x16(v145, 0));
                                                                    if (v146 != 0) break;
                                                                    v143 = ((uint32_t)v143 + 1) & v142;
                                                                }
                                                                v147 = ctz32(v146);
                                                                *(uint8_t *)(v144 + v147) = (uint8_t)v141 & 0x7f;
                                                                *(uint128_u *)(v144 + (v147 << 4) + 16) = *(uint128_u *)v140;
                                                                *(uint8_t *)v138 = 128;
                                                            continue_b62:
                                                                v137 = v137 + 1;
                                                            } while (v137 != 16);
                                                            v134 = v134 + 272;
                                                        } while ((uint64_t)v134 != v135);
                                                    }
                                                    v121 = *(ptr_u *)local_168;
                                                    *(uint32_u *)(v116 + 28) = *(uint32_u *)v121;
                                                }
                                                *(uint32_u *)v121 = 0;
                                                *(uint8_t *)(*(uint64_u *)local_140 + v102) = 128;
                                                v148 = v104 + 16;
                                                v149 = *(ptr_u *)v148;
                                                v150 = *(uint32_u *)v106;
                                                if (v150 != 0) {
                                                    v151 = (uint64_t)v150 * 272;
                                                    v152 = 0;
                                                    do {
                                                        v153 = v149 + v152;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                                                            *(uint8_t *)v153 = 128;
                                                        }
                                                        v154 = v153 + 1;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                                                            *(uint8_t *)v154 = 128;
                                                        }
                                                        v155 = v153 + 2;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                                                            *(uint8_t *)v155 = 128;
                                                        }
                                                        v156 = v153 + 3;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                                                            *(uint8_t *)v156 = 128;
                                                        }
                                                        v157 = v153 + 4;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                                                            *(uint8_t *)v157 = 128;
                                                        }
                                                        v158 = v153 + 5;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                                                            *(uint8_t *)v158 = 128;
                                                        }
                                                        v159 = v153 + 6;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                                                            *(uint8_t *)v159 = 128;
                                                        }
                                                        v160 = v153 + 7;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                                                            *(uint8_t *)v160 = 128;
                                                        }
                                                        v161 = v153 + 8;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                                                            *(uint8_t *)v161 = 128;
                                                        }
                                                        v162 = v153 + 9;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                                                            *(uint8_t *)v162 = 128;
                                                        }
                                                        v163 = v153 + 10;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                                                            *(uint8_t *)v163 = 128;
                                                        }
                                                        v164 = v153 + 11;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                                                            *(uint8_t *)v164 = 128;
                                                        }
                                                        v165 = v153 + 12;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                                                            *(uint8_t *)v165 = 128;
                                                        }
                                                        v166 = v153 + 13;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                                                            *(uint8_t *)v166 = 128;
                                                        }
                                                        v167 = v153 + 14;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                                                            *(uint8_t *)v167 = 128;
                                                        }
                                                        v168 = v153 + 15;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                                                            *(uint8_t *)v168 = 128;
                                                        }
                                                        v152 = v152 + 272;
                                                    } while (v151 != v152);
                                                    v149 = *(ptr_u *)v148;
                                                }
                                                *(uint32_u *)*(uint64_u *)local_168 = 0;
                                                if (v149 != NULL) {
                                                    sub_144d9c130(v149);
                                                }
                                                v169 = *(ptr_u *)local_120;
                                                *(uint32_u *)v106 = 0;
                                                *(uint64_u *)v148 = 0;
                                                v109 = *(uint32_u *)v169;
                                                v113 = *(uint32_u *)local_150;
                                            continue_b49:
                                                v108 = (v108 + 1) & (uint32_t)(v109 - 1);
                                            } while (v113 == 0);
                                        continue_b45:
                                            v99 = *(ptr_u *)local_140;
                                            v102 = v102 + 1;
                                        } while (v102 != 16);
                                        v99 = v99 + 400;
                                    } while ((uint64_t)v99 != v100);
                                    v84 = *(ptr_u *)local_128;
                                    v98 = v84->f0x10_32;
                                }
                                *(uint32_u *)(v80 + 36) = v84->f0x14_32;
                                v84->f0x14_32 = 0;
                                *(uint8_t *)v63 = 128;
                                v85 = (void *)v84->f0x18_64;
                                if (v98 != 0) {
                                    v170 = (uint64_t)v98 * 400 + (uint64_t)v85;
                                    do {
                                        v171 = v85 + 16;
                                        v172 = 0;
                                        do {
                                            v173 = v85 + v172;
                                            if (sub_overflow_s8(0, *(uint8_t *)v173)) goto continue_b118;
                                            *(uint8_t *)v173 = 128;
                                            v174 = v171 + v172 * 24;
                                            v175 = v174 + 16;
                                            v176 = *(ptr_u *)v175;
                                            v177 = v174 + 8;
                                            v178 = *(uint32_u *)v177;
                                            if (v178 != 0) {
                                                v179 = (uint64_t)v178 * 272;
                                                v180 = 0;
                                                do {
                                                    v181 = v176 + v180;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                                                        *(uint8_t *)v181 = 128;
                                                    }
                                                    v182 = v181 + 1;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                                                        *(uint8_t *)v182 = 128;
                                                    }
                                                    v183 = v181 + 2;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                                                        *(uint8_t *)v183 = 128;
                                                    }
                                                    v184 = v181 + 3;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                                                        *(uint8_t *)v184 = 128;
                                                    }
                                                    v185 = v181 + 4;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                                                        *(uint8_t *)v185 = 128;
                                                    }
                                                    v186 = v181 + 5;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                                                        *(uint8_t *)v186 = 128;
                                                    }
                                                    v187 = v181 + 6;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                                                        *(uint8_t *)v187 = 128;
                                                    }
                                                    v188 = v181 + 7;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                                                        *(uint8_t *)v188 = 128;
                                                    }
                                                    v189 = v181 + 8;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                                                        *(uint8_t *)v189 = 128;
                                                    }
                                                    v190 = v181 + 9;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                                                        *(uint8_t *)v190 = 128;
                                                    }
                                                    v191 = v181 + 10;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                                                        *(uint8_t *)v191 = 128;
                                                    }
                                                    v192 = v181 + 11;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                                                        *(uint8_t *)v192 = 128;
                                                    }
                                                    v193 = v181 + 12;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                                                        *(uint8_t *)v193 = 128;
                                                    }
                                                    v194 = v181 + 13;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                                                        *(uint8_t *)v194 = 128;
                                                    }
                                                    v195 = v181 + 14;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                                                        *(uint8_t *)v195 = 128;
                                                    }
                                                    v196 = v181 + 15;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                                                        *(uint8_t *)v196 = 128;
                                                    }
                                                    v180 = v180 + 272;
                                                } while (v179 != v180);
                                                v176 = *(ptr_u *)v175;
                                            }
                                            *(uint32_u *)(v174 + 12) = 0;
                                            if (v176 != NULL) {
                                                sub_144d9c130(v176);
                                            }
                                            *(uint32_u *)v177 = 0;
                                            *(uint64_u *)v175 = 0;
                                        continue_b118:
                                            v172 = v172 + 1;
                                        } while (v172 != 16);
                                        v85 = v85 + 400;
                                    } while ((uint64_t)v85 != v170);
                                    v84 = *(ptr_u *)local_128;
                                    v85 = (void *)v84->f0x18_64;
                                }
                            }
                            v84->f0x14_32 = 0;
                            if (v85 != NULL) {
                                sub_144d9c130(v85);
                            }
                            v84->f0x10_32 = 0;
                            v84->f0x18_64 = 0;
                            v73 = a1->f0x18_32;
                        continue_b33:
                            v72 = ((uint32_t)v74 + 1) & (uint32_t)(v73 - 1);
                        } while ((uint16_t)v77 == 0);
                    continue_b26:
                        v62 = v62 + 1;
                    } while (v62 != 16);
                    v60 = v60 + 528;
                } while ((uint64_t)v60 != v59);
            }
            if (v15 != NULL) {
                sub_144d9c130(v15);
            }
        }
    L_b165:
        v197 = v5->f0x4_32;
        if (v197 != 0) {
            v198 = v197;
        } else {
            v198 = v5->f0x0_32;
        }
        *(uint32_u *)local_128 = v198;
        v199 = v15 + (uint64_t)(v46 >> 4) * 528 + ((v46 & 0xf) << 5) + 32;
        v200 = v198 >> 7;
        v201 = (uint8_t)v198 & 0x7f;
        local_144 = v200;
        *(ptr_u *)local_138 = v199;
        local_12c = ((uint64_t)v198 & 0xffffffffffffff00) | v201;
        for (;;) {
            v202 = v199->f0x0_32;
            v203 = (void *)v199->f0x8_64;
            if (v202 == 0) {
                v204 = 0;
                v205 = 0;
            } else {
                v206 = v202 - 1;
                v207 = v206 & v200;
                for (;;) {
                    v208 = v203 + (uint64_t)v207 * 400;
                    v209 = *(uint128_t *)v208;
                    v210 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v201, (uint128_t)v201, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v209));
                    if (v210 != 0) {
                        v211 = v208 + 16;
                        v212 = (uint16_t)v210;
                        do {
                            v213 = ctz32(v212);
                            if (*(uint32_u *)(v211 + (uint64_t)v213 * 24) != v198) goto continue_1455584ca;
                            v214 = v202 << 4;
                            v215 = v213 | (v207 << 4);
                            if (v215 == v214) {
                                v216 = v214;
                                goto break_b253;
                            }
                            v217 = v215;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v203 + (uint64_t)(v217 >> 4) * 400 + (v217 & 0xf)))) {
                                    v216 = v217;
                                    goto break_b253;
                                }
                                v218 = v217 + 1;
                                v217 = v218;
                            } while (v214 != v217);
                            v216 = v214;
                            goto break_b253;
                        continue_1455584ca:
                            v219 = (v212 - 1) & v212;
                            v212 = v219;
                        } while (v212 != 0);
                    }
                    v220 = movemask8x16(v_select8x16(v209, v_neg8x16(v209), v209) & v_ne8x16(v209, 0));
                    if (v220 != 0) break;
                    v207 = (v207 + 1) & v206;
                }
                v199 = *(ptr_u *)local_138;
                v221 = v199->f0x4_32;
                if (v221 != v202 * 1392 / 100) {
                    v222 = ctz32(v220);
                    *(uint8_t *)(v208 + v222) = v201;
                    v199->f0x4_32 = v199->f0x4_32 + 1;
                    v203 = (void *)v199->f0x8_64;
                    v223 = (v207 << 4) | v222;
                    v224 = v199->f0x0_32 << 4;
                    if (v223 == v224) {
                        v216 = v223;
                    } else {
                        v216 = v223;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v203 + (uint64_t)(v216 >> 4) * 400 + (v216 & 0xf)))) break;
                            v225 = v216 + 1;
                            if (v224 == v225) {
                                v216 = v224;
                                break;
                            }
                            v216 = v225;
                        }
                    }
                    v226 = (uint64_t)(v216 >> 4) * 400 + (uint64_t)v203 + (uint64_t)(v216 & 0xf) * 24;
                    *(uint32_u *)(v226 + 16) = v198;
                    *(uint128_u *)(v226 + 24) = 0;
                    break;
                }
                v204 = v221;
                v205 = v202;
            }
            v227 = v204 << 1;
            v228 = mulhi_u64((uint64_t)(v227 < 17 ? 16 : v227) * 100 + 86, 0x2f149902f149903) - 1;
            v229 = (v228 >> 1) | v228;
            v230 = (v229 >> 2) | v229;
            v231 = (v230 >> 4) | v230;
            v232 = (v231 >> 8) | v231;
            v233 = ((v232 >> 16) | v232) + 1;
            v234 = (v233 >> 4) * 400;
            v235 = sub_144d9c140(16, v234);
            v199->f0x8_64 = v235;
            v199->f0x0_32 = (uint32_t)(v233 >> 4);
            v236 = 0;
            do {
                *(uint64_u *)(v235 + v236) = 0x8080808080808080;
                *(uint64_u *)((void *)(v235 + v236) + 8) = 0x8080808080808080;
                v236 = v236 + 400;
            } while (v234 != v236);
            if (v205 != 0) {
                v237 = (uint64_t)v205 * 400 + (uint64_t)v203;
                v238 = v203;
                do {
                    v239 = *(ptr_u *)local_138;
                    v240 = v238 + 16;
                    *(ptr_u *)local_140 = v238;
                    v241 = 0;
                    do {
                        local_158 = v241;
                        if (sub_overflow_s8(0, *(uint8_t *)(v238 + v241))) goto continue_b181;
                        v242 = v239->f0x0_32;
                        v243 = v240 + v241 * 24;
                        v244 = *(uint32_u *)v243;
                        *(uint32_u *)local_120 = ((uint64_t)v244 & 0xffffffffffffff00) | ((uint8_t)v244 & 0x7f);
                        v245 = v243 + 8;
                        v246 = v243 + 12;
                        *(ptr_u *)local_168 = v246;
                        v247 = (v242 - 1) & (v244 >> 7);
                        v248 = v242;
                        do {
                            v249 = v239->f0x8_64 + (uint64_t)v247 * 400;
                            v250 = *(uint128_t *)v249;
                            v251 = movemask8x16(v_select8x16(v250, v_neg8x16(v250), v250) & v_ne8x16(v250, 0));
                            if (v251 == 0) {
                                v252 = v251;
                                goto continue_b185;
                            }
                            v253 = *(uint32_u *)local_120;
                            v254 = ctz32(v251);
                            *(uint32_u *)local_150 = v251;
                            v255 = (void *)(v249 + v254 * 24);
                            *(uint8_t *)(v249 + v254) = v253;
                            *(uint32_u *)(v255 + 16) = *(uint32_u *)v243;
                            v256 = v255 + 24;
                            *(uint128_u *)v256 = 0;
                            v257 = *(uint32_u *)v246;
                            v258 = *(uint32_u *)v245;
                            if ((((v258 & 0xfffffff) == 0) & (v257 != 0)) != 1) {
                                *(uint32_u *)v256 = v258;
                                *(uint32_u *)(v255 + 28) = v257;
                                *(uint32_u *)v246 = 0;
                                v259 = v243 + 16;
                                *(uint64_u *)(v255 + 32) = *(uint64_u *)v259;
                                *(uint64_u *)v259 = 0;
                                v260 = v245;
                            } else {
                                if (v257 < 14) {
                                    v261 = 1;
                                } else {
                                    v262 = mulhi_u64((uint64_t)v257 * 100 + 86, 0x2f149902f149903) - 1;
                                    v263 = (v262 >> 1) | v262;
                                    v264 = (v263 >> 2) | v263;
                                    v265 = (v264 >> 4) | v264;
                                    v266 = (v265 >> 8) | v265;
                                    v267 = (v266 >> 16) | v266;
                                    v261 = (((v267 >> 32) | v267) + 1) >> 4;
                                }
                                v268 = (uint64_t)v261 * 272;
                                v269 = sub_144d9c140(16, v268);
                                v270 = v255 + 32;
                                *(uint64_u *)v270 = v269;
                                if (v269 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v256 = v261;
                                v271 = 0;
                                do {
                                    *(uint64_u *)(v269 + v271) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v269 + v271) + 8) = 0x8080808080808080;
                                    v271 = v271 + 272;
                                } while (v268 != v271);
                                v272 = *(uint32_u *)v245;
                                if (v272 != 0) {
                                    v273 = *(ptr_u *)(v243 + 16);
                                    v274 = (uint64_t)v272 * 272 + (uint64_t)v273;
                                    do {
                                        v275 = v273 + 16;
                                        v276 = 0;
                                        do {
                                            v277 = v273 + v276;
                                            if (sub_overflow_s8(0, *(uint8_t *)v277)) goto continue_b198;
                                            v278 = *(ptr_u *)v270;
                                            v279 = v275 + (v276 << 4);
                                            v280 = *(uint32_u *)v279;
                                            v281 = *(uint32_u *)v256 - 1;
                                            v282 = (v280 >> 7) & v281;
                                            for (;;) {
                                                v283 = v278 + v282 * 272;
                                                v284 = *(uint128_t *)v283;
                                                v285 = movemask8x16(v_select8x16(v284, v_neg8x16(v284), v284) & v_ne8x16(v284, 0));
                                                if (v285 != 0) break;
                                                v282 = ((uint32_t)v282 + 1) & v281;
                                            }
                                            v286 = ctz32(v285);
                                            *(uint8_t *)(v283 + v286) = (uint8_t)v280 & 0x7f;
                                            *(uint128_u *)(v283 + (v286 << 4) + 16) = *(uint128_u *)v279;
                                            *(uint8_t *)v277 = 128;
                                        continue_b198:
                                            v276 = v276 + 1;
                                        } while (v276 != 16);
                                        v273 = v273 + 272;
                                    } while ((uint64_t)v273 != v274);
                                }
                                v260 = *(ptr_u *)local_168;
                                *(uint32_u *)(v255 + 28) = *(uint32_u *)v260;
                            }
                            *(uint32_u *)v260 = 0;
                            v239 = *(ptr_u *)local_138;
                            v252 = *(uint32_u *)local_150;
                            *(uint8_t *)(*(uint64_u *)local_140 + v241) = 128;
                            v287 = v243 + 16;
                            v288 = *(ptr_u *)v287;
                            v289 = *(uint32_u *)v245;
                            if (v289 != 0) {
                                v290 = (uint64_t)v289 * 272;
                                v291 = 0;
                                do {
                                    v292 = (uint64_t)v288 + v291;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v292)) {
                                        *(uint8_t *)v292 = 128;
                                    }
                                    v293 = v292 + 1;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v293)) {
                                        *(uint8_t *)v293 = 128;
                                    }
                                    v294 = v292 + 2;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v294)) {
                                        *(uint8_t *)v294 = 128;
                                    }
                                    v295 = v292 + 3;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v295)) {
                                        *(uint8_t *)v295 = 128;
                                    }
                                    v296 = v292 + 4;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v296)) {
                                        *(uint8_t *)v296 = 128;
                                    }
                                    v297 = v292 + 5;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v297)) {
                                        *(uint8_t *)v297 = 128;
                                    }
                                    v298 = v292 + 6;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v298)) {
                                        *(uint8_t *)v298 = 128;
                                    }
                                    v299 = v292 + 7;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v299)) {
                                        *(uint8_t *)v299 = 128;
                                    }
                                    v300 = v292 + 8;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v300)) {
                                        *(uint8_t *)v300 = 128;
                                    }
                                    v301 = v292 + 9;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
                                        *(uint8_t *)v301 = 128;
                                    }
                                    v302 = v292 + 10;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
                                        *(uint8_t *)v302 = 128;
                                    }
                                    v303 = v292 + 11;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
                                        *(uint8_t *)v303 = 128;
                                    }
                                    v304 = v292 + 12;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v304)) {
                                        *(uint8_t *)v304 = 128;
                                    }
                                    v305 = v292 + 13;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v305)) {
                                        *(uint8_t *)v305 = 128;
                                    }
                                    v306 = v292 + 14;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v306)) {
                                        *(uint8_t *)v306 = 128;
                                    }
                                    v307 = v292 + 15;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v307)) {
                                        *(uint8_t *)v307 = 128;
                                    }
                                    v291 = v291 + 272;
                                } while (v290 != v291);
                                v288 = *(ptr_u *)v287;
                            }
                            *(uint32_u *)*(uint64_u *)local_168 = 0;
                            if (v288 != NULL) {
                                sub_144d9c130(v288);
                                v252 = *(uint32_u *)local_150;
                            }
                            *(uint32_u *)v245 = 0;
                            *(uint64_u *)v287 = 0;
                            v248 = v239->f0x0_32;
                        continue_b185:
                            v247 = (v247 + 1) & (uint32_t)(v248 - 1);
                        } while (v252 == 0);
                    continue_b181:
                        v238 = *(ptr_u *)local_140;
                        v241 = v241 + 1;
                    } while (v241 != 16);
                    v238 = v238 + 400;
                } while ((uint64_t)v238 != v237);
            }
            v198 = *(uint32_u *)local_128;
            v199 = *(ptr_u *)local_138;
            if (v203 != NULL) {
                sub_144d9c130(v203);
            }
        }
    break_b253:
        v308 = (uint64_t)(v216 >> 4) * 400 + (uint64_t)v203 + (uint64_t)(v216 & 0xf) * 24;
        v309 = (void *)(v308 + 24);
        v310 = v5->f0x0_32;
        v311 = (uint8_t)v310 & 0x7f;
        *(uint32_u *)local_150 = v310 >> 7;
        *(uint32_u *)local_168 = ((uint64_t)v310 & 0xffffffffffffff00) | v311;
        for (;;) {
            v312 = *(uint32_u *)v309;
            v313 = (void *)(v308 + 32);
            v314 = *(ptr_u *)v313;
            v315 = v312 == 0;
            if (v315) {
                v316 = 0;
            } else {
                v317 = v312 - 1;
                v318 = v317 & *(uint32_u *)local_150;
                for (;;) {
                    v319 = v314 + (uint64_t)v318 * 272;
                    v320 = *(uint128_t *)v319;
                    v321 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v311, (uint128_t)v311, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v320));
                    if (v321 != 0) {
                        v322 = v319 + 16;
                        v323 = (uint16_t)v321;
                        do {
                            v324 = ctz32(v323);
                            if (*(uint32_u *)(v322 + (v324 << 4)) != v310) goto continue_145558bd7;
                            v325 = v312 << 4;
                            v326 = v324 | (v318 << 4);
                            if (v326 == v325) {
                                v327 = v325;
                                goto break_b281;
                            }
                            v328 = v326;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v314 + (uint64_t)(v328 >> 4) * 272 + (v328 & 0xf)))) {
                                    v327 = v328;
                                    goto break_b281;
                                }
                                v329 = v328 + 1;
                                v328 = v329;
                            } while (v325 != v328);
                            v327 = v325;
                            goto break_b281;
                        continue_145558bd7:
                            v330 = (v323 - 1) & v323;
                            v323 = v330;
                        } while (v323 != 0);
                    }
                    v331 = movemask8x16(v_select8x16(v320, v_neg8x16(v320), v320) & v_ne8x16(v320, 0));
                    if (v331 != 0) break;
                    v318 = (v318 + 1) & v317;
                }
                v332 = (void *)(v308 + 28);
                v333 = *(uint32_u *)v332;
                if (v333 != v312 * 1392 / 100) {
                    v334 = ctz32(v331);
                    v335 = (v318 << 4) | v334;
                    *(uint8_t *)(v319 + v334) = *(uint32_u *)local_168;
                    *(uint32_u *)v332 = *(uint32_u *)v332 + 1;
                    v314 = *(ptr_u *)v313;
                    v336 = *(uint32_u *)v309 << 4;
                    if (v335 == v336) {
                        v327 = v335;
                    } else {
                        v327 = v335;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v314 + (uint64_t)(v327 >> 4) * 272 + (v327 & 0xf)))) break;
                            v337 = v327 + 1;
                            if (v336 == v337) {
                                v327 = v336;
                                break;
                            }
                            v327 = v337;
                        }
                    }
                    *(uint32_u *)(v314 + (uint64_t)(v327 >> 4) * 272 + ((v327 & 0xf) << 4) + 16) = v310;
                    break;
                }
                v316 = v333;
            }
            v338 = v316 << 1;
            v339 = mulhi_u64((uint64_t)(v338 < 17 ? 16 : v338) * 100 + 86, 0x2f149902f149903) - 1;
            v340 = (v339 >> 1) | v339;
            v341 = (v340 >> 2) | v340;
            v342 = (v341 >> 4) | v341;
            v343 = (v342 >> 8) | v342;
            v344 = ((v343 >> 16) | v343) + 1;
            v345 = (v344 >> 4) * 272;
            v346 = sub_144d9c140(16, v345);
            *(uint64_u *)v313 = v346;
            *(uint32_u *)v309 = (uint32_t)(v344 >> 4);
            v347 = 0;
            do {
                *(uint64_u *)(v346 + v347) = 0x8080808080808080;
                *(uint64_u *)((void *)(v346 + v347) + 8) = 0x8080808080808080;
                v347 = v347 + 272;
            } while (v345 != v347);
            if (!v315) {
                v348 = (uint64_t)v312 * 272 + (uint64_t)v314;
                v349 = v314;
                do {
                    v350 = v349 + 16;
                    v351 = 0;
                    do {
                        v352 = v349 + v351;
                        if (sub_overflow_s8(0, *(uint8_t *)v352)) goto continue_b268;
                        v353 = *(ptr_u *)v313;
                        v354 = v350 + (v351 << 4);
                        v355 = *(uint32_u *)v354;
                        v356 = *(uint32_u *)v309 - 1;
                        v357 = (v355 >> 7) & v356;
                        for (;;) {
                            v358 = v353 + v357 * 272;
                            v359 = *(uint128_t *)v358;
                            v360 = movemask8x16(v_select8x16(v359, v_neg8x16(v359), v359) & v_ne8x16(v359, 0));
                            if (v360 != 0) break;
                            v357 = ((uint32_t)v357 + 1) & v356;
                        }
                        v361 = ctz32(v360);
                        *(uint8_t *)(v358 + v361) = (uint8_t)v355 & 0x7f;
                        *(uint128_u *)(v358 + (v361 << 4) + 16) = *(uint128_u *)v354;
                        *(uint8_t *)v352 = 128;
                    continue_b268:
                        v351 = v351 + 1;
                    } while (v351 != 16);
                    v349 = v349 + 272;
                } while ((uint64_t)v349 != v348);
            }
            if (v314 != NULL) {
                sub_144d9c130(v314);
            }
        }
    break_b281:
        *(ptr_u *)(v314 + (uint64_t)(v327 >> 4) * 272 + ((v327 & 0xf) << 4) + 24) = v5;
        if (v5->f0x25_8 != 2) goto continue_b282;
        v362 = v5->f0x8_64;
        local_158 = v362;
        v363 = (uint8_t)v362 & 0x7f;
        *(uint32_u *)local_140 = (uint32_t)v362 >> 7;
        *(uint32_u *)local_120 = ((uint64_t)(uint32_t)v362 & 0xffffffffffffff00) | v363;
        for (;;) {
            v364 = a1->f0x28_32;
            v365 = (void *)a1->f0x30_64;
            if (v364 == 0) {
                v366 = 0;
                v367 = 0;
            } else {
                v368 = v364 - 1;
                v369 = *(uint32_u *)local_140;
                for (;;) {
                    v370 = v369 & v368;
                    v371 = v365 + (uint64_t)v370 * 528;
                    v372 = *(uint128_t *)v371;
                    v373 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v363, (uint128_t)v363, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v372));
                    if (v373 != 0) {
                        v374 = v371 + 16;
                        v375 = (uint16_t)v373;
                        do {
                            v376 = ctz32(v375);
                            if (*(uint64_u *)(v374 + (v376 << 5)) != v362) goto continue_145559035;
                            v377 = v364 << 4;
                            v378 = v376 | (v370 << 4);
                            if (v378 == v377) {
                                v379 = v377;
                                v380 = v379 >> 4;
                                v381 = v379 & 0xf;
                                goto break_b345;
                            }
                            v382 = v378;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v365 + (uint64_t)(v382 >> 4) * 528 + (v382 & 0xf)))) goto continue_1455593d6;
                                v383 = v382;
                                v380 = v383 >> 4;
                                v381 = v383 & 0xf;
                                goto break_b345;
                            continue_1455593d6:
                                v384 = v382 + 1;
                                v382 = v384;
                            } while (v377 != v382);
                            v385 = v377;
                            v380 = v385 >> 4;
                            v381 = v385 & 0xf;
                            goto break_b345;
                        continue_145559035:
                            v386 = (v375 - 1) & v375;
                            v375 = v386;
                        } while (v375 != 0);
                    }
                    v387 = movemask8x16(v_select8x16(v372, v_neg8x16(v372), v372) & v_ne8x16(v372, 0));
                    if (v387 != 0) break;
                    v369 = v370 + 1;
                }
                v388 = a1->f0x2c_32;
                if (v388 != v364 * 1392 / 100) {
                    v389 = ctz32(v387);
                    *(uint8_t *)(v371 + v389) = *(uint32_u *)local_120;
                    a1->f0x2c_32 = a1->f0x2c_32 + 1;
                    v365 = (void *)a1->f0x30_64;
                    v390 = (v370 << 4) | v389;
                    v391 = a1->f0x28_32 << 4;
                    if (v390 == v391) {
                        v392 = v390;
                    } else {
                        v392 = v390;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v365 + (uint64_t)(v392 >> 4) * 528 + (v392 & 0xf)))) break;
                            v393 = v392 + 1;
                            if (v391 == v393) {
                                v392 = v391;
                                break;
                            }
                            v392 = v393;
                        }
                    }
                    v394 = v392 & 0xf;
                    v380 = v392 >> 4;
                    v395 = (v394 << 5) + (v380 * 528 + (uint64_t)v365);
                    *(uint64_u *)(v395 + 16) = v362;
                    *(uint64_u *)(v395 + 32) = v395 + 40;
                    *(uint64_u *)(v395 + 24) = 1;
                    v381 = v394;
                    break;
                }
                v366 = v388;
                v367 = v364;
            }
            v396 = v366 << 1;
            *(ptr_u *)local_168 = v365;
            v397 = mulhi_u64((uint64_t)(v396 < 17 ? 16 : v396) * 100 + 86, 0x2f149902f149903) - 1;
            v398 = (v397 >> 1) | v397;
            v399 = (v398 >> 2) | v398;
            v400 = (v399 >> 4) | v399;
            v401 = (v400 >> 8) | v400;
            v402 = ((v401 >> 16) | v401) + 1;
            v403 = (v402 >> 4) * 528;
            v404 = sub_144d9c140(16, v403);
            a1->f0x30_64 = v404;
            a1->f0x28_32 = (uint32_t)(v402 >> 4);
            v405 = 0;
            do {
                *(uint64_u *)(v404 + v405) = 0x8080808080808080;
                *(uint64_u *)((void *)(v404 + v405) + 8) = 0x8080808080808080;
                v405 = v405 + 528;
            } while (v403 != v405);
            if (v367 != 0) {
                v406 = *(ptr_u *)local_168;
                *(ptr_u *)local_150 = v406 + (uint64_t)v367 * 528;
                do {
                    v407 = v406 + 16;
                    v408 = 0;
                    do {
                        v409 = v406 + v408;
                        if (sub_overflow_s8(0, *(uint8_t *)v409)) goto continue_b330;
                        v410 = v407 + (v408 << 5);
                        v411 = *(uint64_u *)v410;
                        v412 = (void *)a1->f0x30_64;
                        v413 = a1->f0x28_32 - 1;
                        v414 = (v411 >> 7) & v413;
                        for (;;) {
                            v415 = v412 + v414 * 528;
                            v416 = *(uint128_t *)v415;
                            v417 = movemask8x16(v_select8x16(v416, v_neg8x16(v416), v416) & v_ne8x16(v416, 0));
                            if (v417 != 0) break;
                            v414 = ((uint32_t)v414 + 1) & v413;
                        }
                        v418 = ctz32(v417);
                        *(uint8_t *)(v415 + v418) = (uint8_t)v411 & 0x7f;
                        v419 = v415 + (v418 << 5);
                        v420 = v419 + 40;
                        *(uint64_u *)(v419 + 16) = *(uint64_u *)v410;
                        v421 = v419 + 32;
                        *(ptr_u *)v421 = v420;
                        v422 = v419 + 24;
                        *(uint64_u *)v422 = 1;
                        v423 = v410 + 8;
                        v424 = *(uint64_u *)v423;
                        if ((((uint32_t)v424 > 1) | ((uint32_t)(v424 >> 32) == 0)) != 1) {
                            if ((uint32_t)(v424 >> 32) < 2) {
                                v425 = 1;
                                v426 = v420;
                            } else {
                                v426 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v424 >> 32) << 3);
                                if (v426 == NULL) {
                                    v426 = v420;
                                }
                                *(ptr_u *)v421 = v426;
                                *(uint32_u *)v422 = (uint32_t)(v424 >> 32);
                                v425 = *(uint32_u *)(v410 + 12);
                            }
                            v427 = v410 + 16;
                            memcpy(v426, *(uint64_u *)v427, (uint64_t)v425 << 3);
                            v428 = *(ptr_u *)v421;
                            *(uint64_u *)v422 = *(uint64_u *)v423;
                            *(uint64_u *)v423 = 0;
                            if (((v428 == NULL) | (v420 == v428)) == 0) {
                                sub_144d9c130(v428);
                            }
                        } else {
                            *(uint64_u *)v422 = v424;
                            v427 = v410 + 16;
                        }
                        *(ptr_u *)v421 = v420;
                        v429 = v410 + 24;
                        v430 = v410 + 16;
                        v431 = *(ptr_u *)v430;
                        if (v429 != v431) {
                            *(ptr_u *)v421 = v431;
                            *(ptr_u *)v427 = v429;
                        }
                        *(uint32_u *)v423 = 1;
                        *(uint8_t *)v409 = 128;
                        *(uint32_u *)(v410 + 12) = 0;
                        v432 = *(ptr_u *)v430;
                        if (((v432 == NULL) | (v429 == v432)) == 0) {
                            sub_144d9c130(v432);
                        }
                        *(uint32_u *)v423 = 1;
                        *(uint64_u *)v430 = 0;
                    continue_b330:
                        v408 = v408 + 1;
                    } while (v408 != 16);
                    v406 = v406 + 528;
                } while ((uint64_t)v406 != *(uint64_u *)local_150);
            }
            v433 = *(uint64_u *)local_168;
            if (v433 != 0) {
                sub_144d9c130(v433);
            }
        }
    break_b345:
        v434 = (v381 << 5) + (v380 * 528 + (uint64_t)v365);
        v435 = (void *)(v434 + 24);
        v436 = (void *)(v434 + 28);
        v437 = *(uint32_u *)v436;
        if (v437 != *(uint32_u *)v435) {
            v438 = v437;
            v439 = *(ptr_u *)(v434 + 32);
        } else {
            v440 = (v437 < 2 ? 1 : v437 >> 1) + v437;
            if (v440 < 2) {
                v441 = v437;
                v439 = (void *)(v434 + 40);
            } else {
                v439 = (void *)sub_144d9c140(8, (uint64_t)v440 << 3);
                v441 = *(uint32_u *)v436;
            }
            if (v441 != 0) {
                memcpy(v439, *(uint64_u *)(v434 + 32), (uint64_t)v441 << 3);
            }
            v442 = (void *)(v434 + 32);
            v443 = *(ptr_u *)v442;
            if (((v443 == NULL) | (v434 + 40 == (uint64_t)v443)) == 0) {
                sub_144d9c130(v443);
            }
            *(ptr_u *)v442 = v439;
            *(uint32_u *)v435 = v440;
            v438 = *(uint32_u *)v436;
        }
        *(uint32_u *)v436 = v438 + 1;
        *(ptr_u *)(v439 + ((uint64_t)(uint32_t)v438 << 3)) = v5;
        goto continue_b282;
    L_b164:
        v444 = v16 << 4;
        v445 = (v20 << 4) | v29;
        if (v445 == v444) {
            v46 = v444;
            goto L_b165;
        }
        v446 = v445;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v446 >> 4) * 528 + (v446 & 0xf)))) {
                v46 = v446;
                goto L_b165;
            }
            v447 = v446 + 1;
            v446 = v447;
        } while (v444 != v446);
        v46 = v444;
        goto L_b165;
    continue_b282:
        v3 = v3 + 8;
    } while (v3 != v4);
    return;
}
