#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de0d80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/system/system_140b1e4c0.h"
#include "americas/src/sub_story/game/peds/peds_140c31d00.h"
#include "americas/src/sub_story/game/network/network_1412db1b0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_1412db6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dbe0.h"
#include "americas/src/sub_story/game/audio/audio_141cbef70.h"
#include "americas/src/sub_story/game/task/ai_141f65390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145be8fe0.h"
#include "americas/src/sub_story/game/animation/animation_145be9180.h"
#include "americas/src/sub_story/game/animation/animation_145be9320.h"
#include "americas/src/sub_story/game/animation/animation_145be94c0.h"
#include "americas/src/sub_story/game/animation/animation_145be9660.h"
#include "americas/src/sub_story/game/network/network_145ea6320.h"

void sub_141de0d80(void)
{
    uint64_t v1, v7, v8, v21, v27, v39, v40, v57, v67, v68, v74, v75, v88, v94, v106, v107, v124, v134,
        v135, v141, v142, v155, v161, v173, v174, v191, v201, v202, v208, v209, v222, v228, v240, v241,
        v258, v268, v269, v275, v277, v289, v295, v296, v313, v324, v325, v337, v349, v361, v373, v385;
    uint32_t v2, v3, v5, v6, v9, v12, v13, v16, v18, v19, v20, v22, v24, v25, v28, v30, v32, v41, v42,
        v44, v45, v47, v48, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v64, v65, v66, v69,
        v70, v72, v73, v76, v79, v80, v83, v85, v86, v87, v89, v91, v92, v95, v97, v99, v108, v109, v111,
        v112, v114, v115, v118, v119, v120, v121, v122, v123, v125, v126, v127, v128, v129, v131, v132,
        v133, v136, v137, v139, v140, v143, v146, v147, v150, v152, v153, v154, v156, v158, v159, v162,
        v164, v166, v175, v176, v178, v179, v181, v182, v185, v186, v187, v188, v189, v190, v192, v193,
        v194, v195, v196, v198, v199, v200, v203, v204, v206, v207, v210, v213, v214, v217, v219, v220,
        v221, v223, v225, v226, v229, v231, v233, v242, v243, v245, v246, v248, v249, v252, v253, v254,
        v255, v256, v257, v259, v260, v261, v262, v263, v265, v266, v267, v270, v271, v273, v274, v278,
        v280, v281, v284, v286, v287, v288, v290, v292, v293, v297, v298, v300, v302, v303, v306, v308,
        v309, v310, v311, v312, v314, v315, v316, v317, v318, v319, v321, v322, v323, v326, v328, v330,
        v338, v340, v342, v350, v352, v354, v362, v364, v366, v374, v376, v378, v386, v388, v390;
    bool v4, v26, v29, v34, v38, v71, v93, v96, v101, v105, v138, v160, v163, v168, v172, v205, v227,
        v230, v235, v239, v272, v294, v327, v332, v336, v339, v344, v348, v351, v356, v360, v363, v368,
        v372, v375, v380, v384, v387, v392, v396;
    void *v10, *v14, *v17, *v46, *v49, *v63, *v77, *v81, *v84, *v113, *v116, *v130, *v144, *v148, *v151,
        *v180, *v183, *v197, *v211, *v215, *v218, *v247, *v250, *v264, *v276, *v282, *v285, *v301, *v304,
        *v307, *v320;
    uint128_t v11, v15, v50, v78, v82, v117, v145, v149, v184, v212, v216, v251, v279, v283, v305;
    struct s_141de0d80_32 *v23;
    int64_t v31, v33, v35, v36, v37, v98, v100, v102, v103, v104, v165, v167, v169, v170, v171, v232,
        v234, v236, v237, v238, v329, v331, v333, v334, v335, v341, v343, v345, v346, v347, v353, v355,
        v357, v358, v359, v365, v367, v369, v370, v371, v377, v379, v381, v382, v383, v389, v391, v393,
        v394, v395;
    uint8_t v43, v110, v177, v244, v299;
    struct s_141de2780_0 *v90;
    struct s_141de0d80_33 *v157;
    struct s_141de2670_0 *v224;
    struct s_141de0d80_34 *v291;
    uint8_t local_70[24];

    v1 = sub_144de8620();
    v2 = *(uint32_u *)&g_147129220;
    for (;;) {
    continue_b1:
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_147129220, v2, v2 + 1);
            v4 = v2 == v3;
            if (__builtin_expect(!!(v2 != v3), 1)) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_147129248;
            if (v5 == 0) {
                sub_140323580(&g_147129220);
            } else {
                v6 = v5 - 1;
                v7 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
                v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
                v9 = (v8 >> 33) ^ v8;
                v10 = *(ptr_u *)&g_147129250;
                v11 = (uint8_t)v9 & 0x7f;
                v12 = v9 >> 7;
                for (;;) {
                    v13 = v12 & v6;
                    v14 = v10 + (uint64_t)v13 * 272;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = v14 + 16;
                        v18 = (uint16_t)v16;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint64_u *)(v17 + (v19 << 4)) != v1) goto continue_141de0f67;
                            v20 = (v13 << 4) | v19;
                            if (__builtin_expect(!!(v20 == -1), 1)) {
                                sub_140323580(&g_147129220);
                                goto L_b27;
                            }
                            v21 = *(uint64_u *)(v10 + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 24);
                            sub_140323580(&g_147129220);
                            if (v21 != 0) goto L_141de11ce;
                            goto L_b27;
                        continue_141de0f67:
                            v22 = (v18 - 1) & v18;
                            v18 = v22;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
                sub_140323580(&g_147129220);
            }
        L_b27:
            v23 = (struct s_141de0d80_32 *)sub_144f97130(16);
            if (v23 != NULL) {
                v23->f0x4_32 = 0;
                v23->f0x8_64 = sub_144d9c140(8, 768);
                v23->f0x0_32 = 32;
                v24 = *(uint32_u *)&g_147129220;
                for (;;) {
                continue_b29:
                    if (__builtin_expect(!!((v24 & 0x10000ff) == 0), 1)) {
                        v25 = atomic_cas32((uint64_t)&g_147129220, v24, v24 | 0x1000000);
                        v26 = v24 == v25;
                        if (v24 == v25) break;
                        v24 = v26 ? (uint64_t)v24 : (uint64_t)v25;
                    } else {
                        v27 = v24;
                        v28 = atomic_cas32((uint64_t)&g_147129220, v24, v24 + 0x10000);
                        v29 = v24 == v28;
                        if (__builtin_expect(!!(v24 != v28), 0)) {
                            v24 = v29 ? v27 : (uint64_t)v28;
                            continue;
                        }
                        v30 = ((uint32_t)*(uint64_u *)&g_147129230 >> 7) & 0xffffff;
                        v31 = *(uint64_u *)&g_147129230;
                        v32 = v30;
                        while (v32 != 0) {
                            if (__builtin_expect(!!(v31 < 4294967296), 0)) {
                                pause();
                                v31 = *(uint64_u *)&g_147129230;
                            } else {
                                v33 = atomic_cas64((uint64_t)&g_147129230, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                                v34 = v31 == v33;
                                v35 = v34 ? v31 : v33;
                                if (__builtin_expect(!!(v31 == v35), 0)) {
                                    v24 = v27;
                                    goto continue_b29;
                                }
                                v31 = v35;
                            }
                            v32 = v32 - 1;
                        }
                        v36 = *(uint64_u *)&g_147129230;
                        do {
                            *(uint64_u *)local_70 = v36;
                            for (; v36 <= 4294967295; v36 = *(uint64_u *)local_70) {
                                if ((uint8_t)sub_140006180(&g_147129230, 1, local_70) != 0) {
                                    v24 = v27;
                                    goto continue_b29;
                                }
                            }
                            v37 = atomic_cas64((uint64_t)&g_147129230, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                            v38 = v36 == v37;
                            v36 = v38 ? v36 : v37;
                        } while (*(uint64_u *)local_70 != (uint64_t)v36);
                        v24 = v27;
                    }
                }
                v39 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
                v40 = ((v39 >> 33) ^ v39) * 0xc4ceb9fe1a85ec53;
                v41 = (v40 >> 33) ^ v40;
                v42 = v41 >> 7;
                v43 = (uint8_t)v41 & 0x7f;
                for (;;) {
                    v44 = *(uint32_u *)&g_147129248;
                    if (v44 == 0) {
                        v45 = 0;
                    } else {
                        v46 = *(ptr_u *)&g_147129250;
                        v47 = v44 - 1;
                        v48 = v42 & v47;
                        for (;;) {
                            v49 = v46 + (uint64_t)v48 * 272;
                            v50 = *(uint128_t *)v49;
                            v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v51 != 0) {
                                v52 = (uint16_t)v51;
                                *(ptr_u *)&local_70[8] = v49 + 16;
                                for (;;) {
                                    v53 = ctz32(v52);
                                    if (*(uint64_u *)(*(uint64_u *)&local_70[8] + (v53 << 4)) == v1) {
                                        v54 = v44 << 4;
                                        v55 = v53 | (v48 << 4);
                                        if (v55 == v54) {
                                            sub_140465670(&g_147129220);
                                            goto L_141de11ce;
                                        }
                                        v56 = v54 - 1;
                                        v57 = v55;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)((uint32_t)v57 >> 4) * 272 + ((uint32_t)v57 & 0xf)))) {
                                                sub_140465670(&g_147129220);
                                                goto L_141de11ce;
                                            }
                                            if (v56 != (uint32_t)v57) {
                                                v57 = (uint32_t)(v57 + 1);
                                            } else {
                                                break;
                                            }
                                        }
                                        sub_140465670(&g_147129220);
                                        goto L_141de11ce;
                                    }
                                    v58 = (v52 - 1) & v52;
                                    if (v58 == 0) break;
                                    v52 = v58;
                                }
                            }
                            v59 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                            if (v59 != 0) break;
                            v48 = (v48 + 1) & v47;
                        }
                        v60 = *(uint32_u *)&g_14712924c;
                        if (v60 != v44 * 1392 / 100) break;
                        v45 = v60;
                    }
                    sub_145be8fe0(v45 << 1);
                }
                v61 = ctz32(v59);
                *(uint8_t *)(v49 + v61) = v43;
                *(uint32_u *)&g_14712924c = *(uint32_u *)&g_14712924c + 1;
                v62 = (v48 << 4) | v61;
                v63 = *(ptr_u *)&g_147129250;
                v64 = *(uint32_u *)&g_147129248 << 4;
                if (__builtin_expect(!!(v62 == v64), 1)) {
                    v65 = v62;
                } else {
                    v65 = v62;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v63 + (uint64_t)(v65 >> 4) * 272 + (v65 & 0xf)))) break;
                        v66 = v65 + 1;
                        if (v64 == v66) {
                            v65 = v64;
                            break;
                        }
                        v65 = v66;
                    }
                }
                v67 = ((v65 & 0xf) << 4) + ((uint64_t)v63 + (uint64_t)(v65 >> 4) * 272);
                *(uint64_u *)(v67 + 16) = v1;
                *(ptr_u *)(v67 + 24) = v23;
                sub_140465670(&g_147129220);
            }
        L_141de11ce:
            v68 = sub_144de8620();
            v69 = *(uint32_u *)&g_1471291d0;
            for (;;) {
            continue_b55:
                if ((v69 & 0x1ff0000) == 0) {
                    v70 = atomic_cas32((uint64_t)&g_1471291d0, v69, v69 + 1);
                    v71 = v69 == v70;
                    if (v69 != v70) {
                        v69 = v71 ? (uint64_t)v69 : (uint64_t)v70;
                        continue;
                    }
                    v72 = *(uint32_u *)&g_1471291f8;
                    if (v72 == 0) {
                        sub_140323580(&g_1471291d0);
                    } else {
                        v73 = v72 - 1;
                        v74 = ((v68 >> 33) ^ v68) * 0xff51afd7ed558ccd;
                        v75 = ((v74 >> 33) ^ v74) * 0xc4ceb9fe1a85ec53;
                        v76 = (v75 >> 33) ^ v75;
                        v77 = *(ptr_u *)&g_147129200;
                        v78 = (uint8_t)v76 & 0x7f;
                        v79 = v76 >> 7;
                        for (;;) {
                            v80 = v79 & v73;
                            v81 = v77 + (uint64_t)v80 * 272;
                            v82 = *(uint128_t *)v81;
                            v83 = movemask8x16(v_eq8x16(v82, v_shuffle8x16(v78, v78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v83 != 0) {
                                v84 = v81 + 16;
                                v85 = (uint16_t)v83;
                                do {
                                    v86 = ctz32(v85);
                                    if (*(uint64_u *)(v84 + (v86 << 4)) != v68) goto continue_141de1377;
                                    v87 = (v80 << 4) | v86;
                                    if (__builtin_expect(!!(v87 == -1), 1)) {
                                        sub_140323580(&g_1471291d0);
                                        goto L_b81;
                                    }
                                    v88 = *(uint64_u *)(v77 + (uint64_t)(v87 >> 4) * 272 + ((v86 & 0xf) << 4) + 24);
                                    sub_140323580(&g_1471291d0);
                                    if (v88 != 0) goto L_141de15d3;
                                    goto L_b81;
                                continue_141de1377:
                                    v89 = (v85 - 1) & v85;
                                    v85 = v89;
                                } while (v85 != 0);
                            }
                            if (movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0)) != 0) break;
                            v79 = v80 + 1;
                        }
                        sub_140323580(&g_1471291d0);
                    }
                L_b81:
                    v90 = (struct s_141de2780_0 *)sub_144f97130(16);
                    if (v90 != NULL) {
                        *(uint128_u *)v90 = 0;
                        sub_141de2780(v90, 32);
                        v91 = *(uint32_u *)&g_1471291d0;
                        for (;;) {
                        continue_b83:
                            if (__builtin_expect(!!((v91 & 0x10000ff) == 0), 1)) {
                                v92 = atomic_cas32((uint64_t)&g_1471291d0, v91, v91 | 0x1000000);
                                v93 = v91 == v92;
                                if (v91 == v92) break;
                                v91 = v93 ? (uint64_t)v91 : (uint64_t)v92;
                            } else {
                                v94 = v91;
                                v95 = atomic_cas32((uint64_t)&g_1471291d0, v91, v91 + 0x10000);
                                v96 = v91 == v95;
                                if (v91 != v95) {
                                    v91 = v96 ? v94 : (uint64_t)v95;
                                    continue;
                                }
                                v97 = ((uint32_t)*(uint64_u *)&g_1471291e0 >> 7) & 0xffffff;
                                v98 = *(uint64_u *)&g_1471291e0;
                                v99 = v97;
                                while (v99 != 0) {
                                    if (__builtin_expect(!!(v98 < 4294967296), 0)) {
                                        pause();
                                        v98 = *(uint64_u *)&g_1471291e0;
                                    } else {
                                        v100 = atomic_cas64((uint64_t)&g_1471291e0, (uint64_t)v98, (uint64_t)(v98 + -4294967296));
                                        v101 = v98 == v100;
                                        v102 = v101 ? v98 : v100;
                                        if (v98 == v102) {
                                            v91 = v94;
                                            goto continue_b83;
                                        }
                                        v98 = v102;
                                    }
                                    v99 = v99 - 1;
                                }
                                v103 = *(uint64_u *)&g_1471291e0;
                                do {
                                    *(uint64_u *)local_70 = v103;
                                    for (; v103 <= 4294967295; v103 = *(uint64_u *)local_70) {
                                        if ((uint8_t)sub_140006180(&g_1471291e0, 1, local_70) != 0) {
                                            v91 = v94;
                                            goto continue_b83;
                                        }
                                    }
                                    v104 = atomic_cas64((uint64_t)&g_1471291e0, (uint64_t)v103, (uint64_t)(v103 + -4294967296));
                                    v105 = v103 == v104;
                                    v103 = v105 ? v103 : v104;
                                } while (*(uint64_u *)local_70 != (uint64_t)v103);
                                v91 = v94;
                            }
                        }
                        v106 = ((v68 >> 33) ^ v68) * 0xff51afd7ed558ccd;
                        v107 = ((v106 >> 33) ^ v106) * 0xc4ceb9fe1a85ec53;
                        v108 = (v107 >> 33) ^ v107;
                        v109 = v108 >> 7;
                        v110 = (uint8_t)v108 & 0x7f;
                        for (;;) {
                            v111 = *(uint32_u *)&g_1471291f8;
                            if (v111 == 0) {
                                v112 = 0;
                            } else {
                                v113 = *(ptr_u *)&g_147129200;
                                v114 = v111 - 1;
                                v115 = v109 & v114;
                                for (;;) {
                                    v116 = v113 + (uint64_t)v115 * 272;
                                    v117 = *(uint128_t *)v116;
                                    v118 = movemask8x16(v_eq8x16(v117, v_shuffle8x16((uint128_t)v110, (uint128_t)v110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v118 != 0) {
                                        v119 = (uint16_t)v118;
                                        *(ptr_u *)&local_70[8] = v116 + 16;
                                        for (;;) {
                                            v120 = ctz32(v119);
                                            *(uint64_u *)&local_70[16] = v120;
                                            if (*(uint64_u *)(*(uint64_u *)&local_70[8] + (v120 << 4)) == v68) {
                                                v121 = v111 << 4;
                                                v122 = (uint32_t)*(uint64_u *)&local_70[16] | (v115 << 4);
                                                if (v122 == v121) {
                                                    sub_140465670(&g_1471291d0);
                                                    goto L_141de15d3;
                                                }
                                                v123 = v121 - 1;
                                                v124 = v122;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v113 + (uint64_t)((uint32_t)v124 >> 4) * 272 + ((uint32_t)v124 & 0xf)))) {
                                                        sub_140465670(&g_1471291d0);
                                                        goto L_141de15d3;
                                                    }
                                                    if (v123 != (uint32_t)v124) {
                                                        v124 = (uint32_t)(v124 + 1);
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                sub_140465670(&g_1471291d0);
                                                goto L_141de15d3;
                                            }
                                            v125 = (v119 - 1) & v119;
                                            if (v125 == 0) break;
                                            v119 = v125;
                                        }
                                    }
                                    v126 = movemask8x16(v_select8x16(v117, v_neg8x16(v117), v117) & v_ne8x16(v117, 0));
                                    if (v126 != 0) break;
                                    v115 = (v115 + 1) & v114;
                                }
                                v127 = *(uint32_u *)&g_1471291fc;
                                if (v127 != v111 * 1392 / 100) break;
                                v112 = v127;
                            }
                            sub_145be9180(v112 << 1);
                        }
                        v128 = ctz32(v126);
                        *(uint8_t *)(v116 + v128) = v110;
                        *(uint32_u *)&g_1471291fc = *(uint32_u *)&g_1471291fc + 1;
                        v129 = (v115 << 4) | v128;
                        v130 = *(ptr_u *)&g_147129200;
                        v131 = *(uint32_u *)&g_1471291f8 << 4;
                        if (__builtin_expect(!!(v129 == v131), 1)) {
                            v132 = v129;
                        } else {
                            v132 = v129;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v130 + (uint64_t)(v132 >> 4) * 272 + (v132 & 0xf)))) break;
                                v133 = v132 + 1;
                                if (v131 == v133) {
                                    v132 = v131;
                                    break;
                                }
                                v132 = v133;
                            }
                        }
                        v134 = ((v132 & 0xf) << 4) + ((uint64_t)v130 + (uint64_t)(v132 >> 4) * 272);
                        *(uint64_u *)(v134 + 16) = v68;
                        *(ptr_u *)(v134 + 24) = v90;
                        sub_140465670(&g_1471291d0);
                    }
                L_141de15d3:
                    v135 = sub_144de8620();
                    v136 = *(uint32_u *)&g_147129180;
                    for (;;) {
                    continue_b109:
                        if ((v136 & 0x1ff0000) == 0) {
                            v137 = atomic_cas32((uint64_t)&g_147129180, v136, v136 + 1);
                            v138 = v136 == v137;
                            if (v136 != v137) {
                                v136 = v138 ? (uint64_t)v136 : (uint64_t)v137;
                                continue;
                            }
                            v139 = *(uint32_u *)&g_1471291a8;
                            if (v139 == 0) {
                                sub_140323580(&g_147129180);
                            } else {
                                v140 = v139 - 1;
                                v141 = ((v135 >> 33) ^ v135) * 0xff51afd7ed558ccd;
                                v142 = ((v141 >> 33) ^ v141) * 0xc4ceb9fe1a85ec53;
                                v143 = (v142 >> 33) ^ v142;
                                v144 = *(ptr_u *)&g_1471291b0;
                                v145 = (uint8_t)v143 & 0x7f;
                                v146 = v143 >> 7;
                                for (;;) {
                                    v147 = v146 & v140;
                                    v148 = v144 + (uint64_t)v147 * 272;
                                    v149 = *(uint128_t *)v148;
                                    v150 = movemask8x16(v_eq8x16(v149, v_shuffle8x16(v145, v145, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v150 != 0) {
                                        v151 = v148 + 16;
                                        v152 = (uint16_t)v150;
                                        do {
                                            v153 = ctz32(v152);
                                            if (*(uint64_u *)(v151 + (v153 << 4)) != v135) goto continue_141de177c;
                                            v154 = (v147 << 4) | v153;
                                            if (v154 == -1) {
                                                sub_140323580(&g_147129180);
                                                goto L_b135;
                                            }
                                            v155 = *(uint64_u *)(v144 + (uint64_t)(v154 >> 4) * 272 + ((v153 & 0xf) << 4) + 24);
                                            sub_140323580(&g_147129180);
                                            if (v155 != 0) goto L_141de19e3;
                                            goto L_b135;
                                        continue_141de177c:
                                            v156 = (v152 - 1) & v152;
                                            v152 = v156;
                                        } while (v152 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v149, v_neg8x16(v149), v149) & v_ne8x16(v149, 0)) != 0) break;
                                    v146 = v147 + 1;
                                }
                                sub_140323580(&g_147129180);
                            }
                        L_b135:
                            v157 = (struct s_141de0d80_33 *)sub_144f97130(16);
                            if (v157 != NULL) {
                                v157->f0x4_32 = 0;
                                v157->f0x8_64 = sub_144d9c140(8, 0x4500);
                                v157->f0x0_32 = 32;
                                v158 = *(uint32_u *)&g_147129180;
                                for (;;) {
                                continue_b137:
                                    if (__builtin_expect(!!((v158 & 0x10000ff) == 0), 1)) {
                                        v159 = atomic_cas32((uint64_t)&g_147129180, v158, v158 | 0x1000000);
                                        v160 = v158 == v159;
                                        if (v158 == v159) break;
                                        v158 = v160 ? (uint64_t)v158 : (uint64_t)v159;
                                    } else {
                                        v161 = v158;
                                        v162 = atomic_cas32((uint64_t)&g_147129180, v158, v158 + 0x10000);
                                        v163 = v158 == v162;
                                        if (__builtin_expect(!!(v158 != v162), 0)) {
                                            v158 = v163 ? v161 : (uint64_t)v162;
                                            continue;
                                        }
                                        v164 = ((uint32_t)*(uint64_u *)&g_147129190 >> 7) & 0xffffff;
                                        v165 = *(uint64_u *)&g_147129190;
                                        v166 = v164;
                                        while (v166 != 0) {
                                            if (__builtin_expect(!!(v165 < 4294967296), 0)) {
                                                pause();
                                                v165 = *(uint64_u *)&g_147129190;
                                            } else {
                                                v167 = atomic_cas64((uint64_t)&g_147129190, (uint64_t)v165, (uint64_t)(v165 + -4294967296));
                                                v168 = v165 == v167;
                                                v169 = v168 ? v165 : v167;
                                                if (__builtin_expect(!!(v165 == v169), 0)) {
                                                    v158 = v161;
                                                    goto continue_b137;
                                                }
                                                v165 = v169;
                                            }
                                            v166 = v166 - 1;
                                        }
                                        v170 = *(uint64_u *)&g_147129190;
                                        do {
                                            *(uint64_u *)local_70 = v170;
                                            for (; v170 <= 4294967295; v170 = *(uint64_u *)local_70) {
                                                if ((uint8_t)sub_140006180(&g_147129190, 1, local_70) != 0) {
                                                    v158 = v161;
                                                    goto continue_b137;
                                                }
                                            }
                                            v171 = atomic_cas64((uint64_t)&g_147129190, (uint64_t)v170, (uint64_t)(v170 + -4294967296));
                                            v172 = v170 == v171;
                                            v170 = v172 ? v170 : v171;
                                        } while (*(uint64_u *)local_70 != (uint64_t)v170);
                                        v158 = v161;
                                    }
                                }
                                v173 = ((v135 >> 33) ^ v135) * 0xff51afd7ed558ccd;
                                v174 = ((v173 >> 33) ^ v173) * 0xc4ceb9fe1a85ec53;
                                v175 = (v174 >> 33) ^ v174;
                                v176 = v175 >> 7;
                                v177 = (uint8_t)v175 & 0x7f;
                                for (;;) {
                                    v178 = *(uint32_u *)&g_1471291a8;
                                    if (v178 == 0) {
                                        v179 = 0;
                                    } else {
                                        v180 = *(ptr_u *)&g_1471291b0;
                                        v181 = v178 - 1;
                                        v182 = v176 & v181;
                                        for (;;) {
                                            v183 = v180 + (uint64_t)v182 * 272;
                                            v184 = *(uint128_t *)v183;
                                            v185 = movemask8x16(v_eq8x16(v184, v_shuffle8x16((uint128_t)v177, (uint128_t)v177, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v185 != 0) {
                                                v186 = (uint16_t)v185;
                                                *(ptr_u *)&local_70[8] = v183 + 16;
                                                for (;;) {
                                                    v187 = ctz32(v186);
                                                    *(uint64_u *)&local_70[16] = v187;
                                                    if (*(uint64_u *)(*(uint64_u *)&local_70[8] + (v187 << 4)) == v135) {
                                                        v188 = v178 << 4;
                                                        v189 = (uint32_t)*(uint64_u *)&local_70[16] | (v182 << 4);
                                                        if (v189 == v188) {
                                                            sub_140465670(&g_147129180);
                                                            goto L_141de19e3;
                                                        }
                                                        v190 = v188 - 1;
                                                        v191 = v189;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v180 + (uint64_t)((uint32_t)v191 >> 4) * 272 + ((uint32_t)v191 & 0xf)))) {
                                                                sub_140465670(&g_147129180);
                                                                goto L_141de19e3;
                                                            }
                                                            if (v190 != (uint32_t)v191) {
                                                                v191 = (uint32_t)(v191 + 1);
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        sub_140465670(&g_147129180);
                                                        goto L_141de19e3;
                                                    }
                                                    v192 = (v186 - 1) & v186;
                                                    if (v192 == 0) break;
                                                    v186 = v192;
                                                }
                                            }
                                            v193 = movemask8x16(v_select8x16(v184, v_neg8x16(v184), v184) & v_ne8x16(v184, 0));
                                            if (v193 != 0) break;
                                            v182 = (v182 + 1) & v181;
                                        }
                                        v194 = *(uint32_u *)&g_1471291ac;
                                        if (v194 != v178 * 1392 / 100) break;
                                        v179 = v194;
                                    }
                                    sub_145be9320(v179 << 1);
                                }
                                v195 = ctz32(v193);
                                *(uint8_t *)(v183 + v195) = v177;
                                *(uint32_u *)&g_1471291ac = *(uint32_u *)&g_1471291ac + 1;
                                v196 = (v182 << 4) | v195;
                                v197 = *(ptr_u *)&g_1471291b0;
                                v198 = *(uint32_u *)&g_1471291a8 << 4;
                                if (__builtin_expect(!!(v196 == v198), 1)) {
                                    v199 = v196;
                                } else {
                                    v199 = v196;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v197 + (uint64_t)(v199 >> 4) * 272 + (v199 & 0xf)))) break;
                                        v200 = v199 + 1;
                                        if (v198 == v200) {
                                            v199 = v198;
                                            break;
                                        }
                                        v199 = v200;
                                    }
                                }
                                v201 = ((v199 & 0xf) << 4) + ((uint64_t)v197 + (uint64_t)(v199 >> 4) * 272);
                                *(uint64_u *)(v201 + 16) = v135;
                                *(ptr_u *)(v201 + 24) = v157;
                                sub_140465670(&g_147129180);
                            }
                        L_141de19e3:
                            v202 = sub_144de8620();
                            v203 = *(uint32_u *)&g_147129270;
                            for (;;) {
                            continue_b163:
                                if ((v203 & 0x1ff0000) == 0) {
                                    v204 = atomic_cas32((uint64_t)&g_147129270, v203, v203 + 1);
                                    v205 = v203 == v204;
                                    if (v203 != v204) {
                                        v203 = v205 ? (uint64_t)v203 : (uint64_t)v204;
                                        continue;
                                    }
                                    v206 = *(uint32_u *)&g_147129298;
                                    if (v206 == 0) {
                                        sub_140323580(&g_147129270);
                                    } else {
                                        v207 = v206 - 1;
                                        v208 = ((v202 >> 33) ^ v202) * 0xff51afd7ed558ccd;
                                        v209 = ((v208 >> 33) ^ v208) * 0xc4ceb9fe1a85ec53;
                                        v210 = (v209 >> 33) ^ v209;
                                        v211 = *(ptr_u *)&g_1471292a0;
                                        v212 = (uint8_t)v210 & 0x7f;
                                        v213 = v210 >> 7;
                                        for (;;) {
                                            v214 = v213 & v207;
                                            v215 = v211 + (uint64_t)v214 * 272;
                                            v216 = *(uint128_t *)v215;
                                            v217 = movemask8x16(v_eq8x16(v216, v_shuffle8x16(v212, v212, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v217 != 0) {
                                                v218 = v215 + 16;
                                                v219 = (uint16_t)v217;
                                                do {
                                                    v220 = ctz32(v219);
                                                    if (*(uint64_u *)(v218 + (v220 << 4)) != v202) goto continue_141de1b8c;
                                                    v221 = (v214 << 4) | v220;
                                                    if (v221 == -1) {
                                                        sub_140323580(&g_147129270);
                                                        goto L_b189;
                                                    }
                                                    v222 = *(uint64_u *)(v211 + (uint64_t)(v221 >> 4) * 272 + ((v220 & 0xf) << 4) + 24);
                                                    sub_140323580(&g_147129270);
                                                    if (v222 != 0) goto L_141de1de8;
                                                    goto L_b189;
                                                continue_141de1b8c:
                                                    v223 = (v219 - 1) & v219;
                                                    v219 = v223;
                                                } while (v219 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v216, v_neg8x16(v216), v216) & v_ne8x16(v216, 0)) != 0) break;
                                            v213 = v214 + 1;
                                        }
                                        sub_140323580(&g_147129270);
                                    }
                                L_b189:
                                    v224 = (struct s_141de2670_0 *)sub_144f97130(16);
                                    if (v224 != NULL) {
                                        *(uint128_u *)v224 = 0;
                                        sub_141de2670(v224, 32);
                                        v225 = *(uint32_u *)&g_147129270;
                                        for (;;) {
                                        continue_b191:
                                            if (__builtin_expect(!!((v225 & 0x10000ff) == 0), 1)) {
                                                v226 = atomic_cas32((uint64_t)&g_147129270, v225, v225 | 0x1000000);
                                                v227 = v225 == v226;
                                                if (v225 == v226) break;
                                                v225 = v227 ? (uint64_t)v225 : (uint64_t)v226;
                                            } else {
                                                v228 = v225;
                                                v229 = atomic_cas32((uint64_t)&g_147129270, v225, v225 + 0x10000);
                                                v230 = v225 == v229;
                                                if (v225 != v229) {
                                                    v225 = v230 ? v228 : (uint64_t)v229;
                                                    continue;
                                                }
                                                v231 = ((uint32_t)*(uint64_u *)&g_147129280 >> 7) & 0xffffff;
                                                v232 = *(uint64_u *)&g_147129280;
                                                v233 = v231;
                                                while (v233 != 0) {
                                                    if (__builtin_expect(!!(v232 < 4294967296), 0)) {
                                                        pause();
                                                        v232 = *(uint64_u *)&g_147129280;
                                                    } else {
                                                        v234 = atomic_cas64((uint64_t)&g_147129280, (uint64_t)v232, (uint64_t)(v232 + -4294967296));
                                                        v235 = v232 == v234;
                                                        v236 = v235 ? v232 : v234;
                                                        if (v232 == v236) {
                                                            v225 = v228;
                                                            goto continue_b191;
                                                        }
                                                        v232 = v236;
                                                    }
                                                    v233 = v233 - 1;
                                                }
                                                v237 = *(uint64_u *)&g_147129280;
                                                do {
                                                    *(uint64_u *)local_70 = v237;
                                                    for (; v237 <= 4294967295; v237 = *(uint64_u *)local_70) {
                                                        if ((uint8_t)sub_140006180(&g_147129280, 1, local_70) != 0) {
                                                            v225 = v228;
                                                            goto continue_b191;
                                                        }
                                                    }
                                                    v238 = atomic_cas64((uint64_t)&g_147129280, (uint64_t)v237, (uint64_t)(v237 + -4294967296));
                                                    v239 = v237 == v238;
                                                    v237 = v239 ? v237 : v238;
                                                } while (*(uint64_u *)local_70 != (uint64_t)v237);
                                                v225 = v228;
                                            }
                                        }
                                        v240 = ((v202 >> 33) ^ v202) * 0xff51afd7ed558ccd;
                                        v241 = ((v240 >> 33) ^ v240) * 0xc4ceb9fe1a85ec53;
                                        v242 = (v241 >> 33) ^ v241;
                                        v243 = v242 >> 7;
                                        v244 = (uint8_t)v242 & 0x7f;
                                        for (;;) {
                                            v245 = *(uint32_u *)&g_147129298;
                                            if (v245 == 0) {
                                                v246 = 0;
                                            } else {
                                                v247 = *(ptr_u *)&g_1471292a0;
                                                v248 = v245 - 1;
                                                v249 = v243 & v248;
                                                for (;;) {
                                                    v250 = v247 + (uint64_t)v249 * 272;
                                                    v251 = *(uint128_t *)v250;
                                                    v252 = movemask8x16(v_eq8x16(v251, v_shuffle8x16((uint128_t)v244, (uint128_t)v244, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v252 != 0) {
                                                        v253 = (uint16_t)v252;
                                                        *(ptr_u *)&local_70[8] = v250 + 16;
                                                        for (;;) {
                                                            v254 = ctz32(v253);
                                                            *(uint64_u *)&local_70[16] = v254;
                                                            if (*(uint64_u *)(*(uint64_u *)&local_70[8] + (v254 << 4)) == v202) {
                                                                v255 = v245 << 4;
                                                                v256 = (uint32_t)*(uint64_u *)&local_70[16] | (v249 << 4);
                                                                if (v256 == v255) {
                                                                    sub_140465670(&g_147129270);
                                                                    goto L_141de1de8;
                                                                }
                                                                v257 = v255 - 1;
                                                                v258 = v256;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v247 + (uint64_t)((uint32_t)v258 >> 4) * 272 + ((uint32_t)v258 & 0xf)))) {
                                                                        sub_140465670(&g_147129270);
                                                                        goto L_141de1de8;
                                                                    }
                                                                    if (v257 != (uint32_t)v258) {
                                                                        v258 = (uint32_t)(v258 + 1);
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                sub_140465670(&g_147129270);
                                                                goto L_141de1de8;
                                                            }
                                                            v259 = (v253 - 1) & v253;
                                                            if (v259 == 0) break;
                                                            v253 = v259;
                                                        }
                                                    }
                                                    v260 = movemask8x16(v_select8x16(v251, v_neg8x16(v251), v251) & v_ne8x16(v251, 0));
                                                    if (v260 != 0) break;
                                                    v249 = (v249 + 1) & v248;
                                                }
                                                v261 = *(uint32_u *)&g_14712929c;
                                                if (v261 != v245 * 1392 / 100) break;
                                                v246 = v261;
                                            }
                                            sub_145be94c0(v246 << 1);
                                        }
                                        v262 = ctz32(v260);
                                        *(uint8_t *)(v250 + v262) = v244;
                                        *(uint32_u *)&g_14712929c = *(uint32_u *)&g_14712929c + 1;
                                        v263 = (v249 << 4) | v262;
                                        v264 = *(ptr_u *)&g_1471292a0;
                                        v265 = *(uint32_u *)&g_147129298 << 4;
                                        if (__builtin_expect(!!(v263 == v265), 1)) {
                                            v266 = v263;
                                        } else {
                                            v266 = v263;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v264 + (uint64_t)(v266 >> 4) * 272 + (v266 & 0xf)))) break;
                                                v267 = v266 + 1;
                                                if (v265 == v267) {
                                                    v266 = v265;
                                                    break;
                                                }
                                                v266 = v267;
                                            }
                                        }
                                        v268 = ((v266 & 0xf) << 4) + ((uint64_t)v264 + (uint64_t)(v266 >> 4) * 272);
                                        *(uint64_u *)(v268 + 16) = v202;
                                        *(ptr_u *)(v268 + 24) = v224;
                                        sub_140465670(&g_147129270);
                                    }
                                L_141de1de8:
                                    v269 = sub_144de8620();
                                    v270 = *(uint32_u *)&g_1471292c0;
                                    for (;;) {
                                    continue_b217:
                                        if ((v270 & 0x1ff0000) == 0) {
                                            v271 = atomic_cas32((uint64_t)&g_1471292c0, v270, v270 + 1);
                                            v272 = v270 == v271;
                                            if (v270 != v271) {
                                                v270 = v272 ? (uint64_t)v270 : (uint64_t)v271;
                                                continue;
                                            }
                                            v273 = *(uint32_u *)&g_1471292e8;
                                            if (v273 == 0) {
                                                sub_140323580(&g_1471292c0);
                                            } else {
                                                v274 = v273 - 1;
                                                v275 = ((v269 >> 33) ^ v269) * 0xff51afd7ed558ccd;
                                                v276 = *(ptr_u *)&g_1471292f0;
                                                v277 = ((v275 >> 33) ^ v275) * 0xc4ceb9fe1a85ec53;
                                                v278 = (v277 >> 33) ^ v277;
                                                v279 = (uint8_t)v278 & 0x7f;
                                                v280 = v278 >> 7;
                                                for (;;) {
                                                    v281 = v280 & v274;
                                                    v282 = v276 + (uint64_t)v281 * 272;
                                                    v283 = *(uint128_t *)v282;
                                                    v284 = movemask8x16(v_eq8x16(v283, v_shuffle8x16(v279, v279, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v284 != 0) {
                                                        v285 = v282 + 16;
                                                        v286 = (uint16_t)v284;
                                                        do {
                                                            v287 = ctz32(v286);
                                                            if (*(uint64_u *)(v285 + (v287 << 4)) != v269) goto continue_141de214e;
                                                            v288 = (v281 << 4) | v287;
                                                            if (v288 == -1) {
                                                                sub_140323580(&g_1471292c0);
                                                                goto L_b271;
                                                            }
                                                            v289 = *(uint64_u *)(v276 + (uint64_t)(v288 >> 4) * 272 + ((v287 & 0xf) << 4) + 24);
                                                            sub_140323580(&g_1471292c0);
                                                            if (v289 != 0) {
                                                                return;
                                                            }
                                                            goto L_b271;
                                                        continue_141de214e:
                                                            v290 = (v286 - 1) & v286;
                                                            v286 = v290;
                                                        } while (v286 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v283, v_neg8x16(v283), v283) & v_ne8x16(v283, 0)) != 0) break;
                                                    v280 = v281 + 1;
                                                }
                                                sub_140323580(&g_1471292c0);
                                            }
                                        L_b271:
                                            v291 = (struct s_141de0d80_34 *)sub_144f97130(16);
                                            if (v291 == NULL) {
                                                return;
                                            }
                                            v291->f0x4_32 = 0;
                                            v291->f0x8_64 = sub_144d9c140(8, 4864);
                                            v291->f0x0_32 = 32;
                                            v292 = *(uint32_u *)&g_1471292c0;
                                            for (;;) {
                                            continue_b273:
                                                if ((v292 & 0x10000ff) == 0) {
                                                    v293 = atomic_cas32((uint64_t)&g_1471292c0, v292, v292 | 0x1000000);
                                                    v294 = v292 == v293;
                                                    if (v292 != v293) {
                                                        v292 = v294 ? (uint64_t)v292 : (uint64_t)v293;
                                                        continue;
                                                    }
                                                    v295 = ((v269 >> 33) ^ v269) * 0xff51afd7ed558ccd;
                                                    v296 = ((v295 >> 33) ^ v295) * 0xc4ceb9fe1a85ec53;
                                                    v297 = (v296 >> 33) ^ v296;
                                                    v298 = v297 >> 7;
                                                    v299 = (uint8_t)v297 & 0x7f;
                                                    for (;;) {
                                                        v300 = *(uint32_u *)&g_1471292e8;
                                                        if (v300 != 0) {
                                                            v301 = *(ptr_u *)&g_1471292f0;
                                                            v302 = v300 - 1;
                                                            v303 = v298 & v302;
                                                            for (;;) {
                                                                v304 = v301 + (uint64_t)v303 * 272;
                                                                v305 = *(uint128_t *)v304;
                                                                v306 = movemask8x16(v_eq8x16(v305, v_shuffle8x16((uint128_t)v299, (uint128_t)v299, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                if (v306 != 0) {
                                                                    v307 = v304 + 16;
                                                                    v308 = (uint16_t)v306;
                                                                    for (;;) {
                                                                        v309 = ctz32(v308);
                                                                        if (*(uint64_u *)(v307 + (v309 << 4)) == v269) {
                                                                            v310 = v300 << 4;
                                                                            v311 = v309 | (v303 << 4);
                                                                            if (v311 == v310) {
                                                                                sub_140465670(&g_1471292c0); return;
                                                                            }
                                                                            v312 = v310 - 1;
                                                                            v313 = v311;
                                                                            for (;;) {
                                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v301 + (uint64_t)((uint32_t)v313 >> 4) * 272 + ((uint32_t)v313 & 0xf)))) {
                                                                                    sub_140465670(&g_1471292c0); return;
                                                                                }
                                                                                if (v312 != (uint32_t)v313) {
                                                                                    v313 = (uint32_t)(v313 + 1);
                                                                                } else {
                                                                                    break;
                                                                                }
                                                                            }
                                                                            sub_140465670(&g_1471292c0); return;
                                                                        }
                                                                        v314 = (v308 - 1) & v308;
                                                                        if (v314 == 0) break;
                                                                        v308 = v314;
                                                                    }
                                                                }
                                                                v315 = movemask8x16(v_select8x16(v305, v_neg8x16(v305), v305) & v_ne8x16(v305, 0));
                                                                if (v315 != 0) break;
                                                                v303 = (v303 + 1) & v302;
                                                            }
                                                            v316 = *(uint32_u *)&g_1471292ec;
                                                            if (v316 == v300 * 1392 / 100) {
                                                                v317 = v316;
                                                                goto continue_b301;
                                                            }
                                                            v318 = ctz32(v315);
                                                            *(uint8_t *)(v304 + v318) = v299;
                                                            *(uint32_u *)&g_1471292ec = *(uint32_u *)&g_1471292ec + 1;
                                                            v319 = (v303 << 4) | v318;
                                                            v320 = *(ptr_u *)&g_1471292f0;
                                                            v321 = *(uint32_u *)&g_1471292e8 << 4;
                                                            if (__builtin_expect(!!(v319 == v321), 1)) {
                                                                v322 = v319;
                                                            } else {
                                                                v322 = v319;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v320 + (uint64_t)(v322 >> 4) * 272 + (v322 & 0xf)))) break;
                                                                    v323 = v322 + 1;
                                                                    if (v321 == v323) {
                                                                        v322 = v321;
                                                                        break;
                                                                    }
                                                                    v322 = v323;
                                                                }
                                                            }
                                                            v324 = ((v322 & 0xf) << 4) + ((uint64_t)v320 + (uint64_t)(v322 >> 4) * 272);
                                                            *(uint64_u *)(v324 + 16) = v269;
                                                            *(ptr_u *)(v324 + 24) = v291;
                                                            break;
                                                        }
                                                        v317 = 0;
                                                    continue_b301:
                                                        sub_145be9660(v317 << 1);
                                                    }
                                                    sub_140465670(&g_1471292c0); return;
                                                }
                                                v325 = v292;
                                                v326 = atomic_cas32((uint64_t)&g_1471292c0, v292, v292 + 0x10000);
                                                v327 = v292 == v326;
                                                if (__builtin_expect(!!(v292 != v326), 1)) {
                                                    v292 = v327 ? v325 : (uint64_t)v326;
                                                    continue;
                                                }
                                                v328 = ((uint32_t)*(uint64_u *)&g_1471292d0 >> 7) & 0xffffff;
                                                v329 = *(uint64_u *)&g_1471292d0;
                                                v330 = v328;
                                                while (v330 != 0) {
                                                    if (__builtin_expect(!!(v329 < 4294967296), 0)) {
                                                        pause();
                                                        v329 = *(uint64_u *)&g_1471292d0;
                                                    } else {
                                                        v331 = atomic_cas64((uint64_t)&g_1471292d0, (uint64_t)v329, (uint64_t)(v329 + -4294967296));
                                                        v332 = v329 == v331;
                                                        v333 = v332 ? v329 : v331;
                                                        if (v329 == v333) {
                                                            v292 = v325;
                                                            goto continue_b273;
                                                        }
                                                        v329 = v333;
                                                    }
                                                    v330 = v330 - 1;
                                                }
                                                v334 = *(uint64_u *)&g_1471292d0;
                                                do {
                                                    *(uint64_u *)local_70 = v334;
                                                    for (; v334 <= 4294967295; v334 = *(uint64_u *)local_70) {
                                                        if ((uint8_t)sub_140006180(&g_1471292d0, 1, local_70) != 0) {
                                                            v292 = v325;
                                                            goto continue_b273;
                                                        }
                                                    }
                                                    v335 = atomic_cas64((uint64_t)&g_1471292d0, (uint64_t)v334, (uint64_t)(v334 + -4294967296));
                                                    v336 = v334 == v335;
                                                    v334 = v336 ? v334 : v335;
                                                } while (*(uint64_u *)local_70 != (uint64_t)v334);
                                                v292 = v325;
                                            }
                                        } else {
                                            v337 = v270;
                                            v338 = atomic_cas32((uint64_t)&g_1471292c0, v270, v270 + 256);
                                            v339 = v270 == v338;
                                            if (v270 != v338) {
                                                v270 = v339 ? v337 : (uint64_t)v338;
                                                continue;
                                            }
                                            v340 = ((uint32_t)*(uint64_u *)&g_1471292c8 >> 7) & 0xffffff;
                                            v341 = *(uint64_u *)&g_1471292c8;
                                            v342 = v340;
                                            while (v342 != 0) {
                                                if (__builtin_expect(!!(v341 < 4294967296), 0)) {
                                                    pause();
                                                    v341 = *(uint64_u *)&g_1471292c8;
                                                } else {
                                                    v343 = atomic_cas64((uint64_t)&g_1471292c8, (uint64_t)v341, (uint64_t)(v341 + -4294967296));
                                                    v344 = v341 == v343;
                                                    v345 = v344 ? v341 : v343;
                                                    if (v341 == v345) {
                                                        v270 = v337;
                                                        goto continue_b217;
                                                    }
                                                    v341 = v345;
                                                }
                                                v342 = v342 - 1;
                                            }
                                            v346 = *(uint64_u *)&g_1471292c8;
                                            do {
                                                *(uint64_u *)local_70 = v346;
                                                for (; v346 <= 4294967295; v346 = *(uint64_u *)local_70) {
                                                    if ((uint8_t)sub_140006180(&g_1471292c8, 1, local_70) != 0) {
                                                        v270 = v337;
                                                        goto continue_b217;
                                                    }
                                                }
                                                v347 = atomic_cas64((uint64_t)&g_1471292c8, (uint64_t)v346, (uint64_t)(v346 + -4294967296));
                                                v348 = v346 == v347;
                                                v346 = v348 ? v346 : v347;
                                            } while (*(uint64_u *)local_70 != (uint64_t)v346);
                                            v270 = v337;
                                        }
                                    }
                                } else {
                                    v349 = v203;
                                    v350 = atomic_cas32((uint64_t)&g_147129270, v203, v203 + 256);
                                    v351 = v203 == v350;
                                    if (v203 != v350) {
                                        v203 = v351 ? v349 : (uint64_t)v350;
                                        continue;
                                    }
                                    v352 = ((uint32_t)*(uint64_u *)&g_147129278 >> 7) & 0xffffff;
                                    v353 = *(uint64_u *)&g_147129278;
                                    v354 = v352;
                                    while (v354 != 0) {
                                        if (__builtin_expect(!!(v353 < 4294967296), 0)) {
                                            pause();
                                            v353 = *(uint64_u *)&g_147129278;
                                        } else {
                                            v355 = atomic_cas64((uint64_t)&g_147129278, (uint64_t)v353, (uint64_t)(v353 + -4294967296));
                                            v356 = v353 == v355;
                                            v357 = v356 ? v353 : v355;
                                            if (v353 == v357) {
                                                v203 = v349;
                                                goto continue_b163;
                                            }
                                            v353 = v357;
                                        }
                                        v354 = v354 - 1;
                                    }
                                    v358 = *(uint64_u *)&g_147129278;
                                    do {
                                        *(uint64_u *)local_70 = v358;
                                        for (; v358 <= 4294967295; v358 = *(uint64_u *)local_70) {
                                            if ((uint8_t)sub_140006180(&g_147129278, 1, local_70) != 0) {
                                                v203 = v349;
                                                goto continue_b163;
                                            }
                                        }
                                        v359 = atomic_cas64((uint64_t)&g_147129278, (uint64_t)v358, (uint64_t)(v358 + -4294967296));
                                        v360 = v358 == v359;
                                        v358 = v360 ? v358 : v359;
                                    } while (*(uint64_u *)local_70 != (uint64_t)v358);
                                    v203 = v349;
                                }
                            }
                        } else {
                            v361 = v136;
                            v362 = atomic_cas32((uint64_t)&g_147129180, v136, v136 + 256);
                            v363 = v136 == v362;
                            if (v136 != v362) {
                                v136 = v363 ? v361 : (uint64_t)v362;
                                continue;
                            }
                            v364 = ((uint32_t)*(uint64_u *)&g_147129188 >> 7) & 0xffffff;
                            v365 = *(uint64_u *)&g_147129188;
                            v366 = v364;
                            while (v366 != 0) {
                                if (__builtin_expect(!!(v365 < 4294967296), 0)) {
                                    pause();
                                    v365 = *(uint64_u *)&g_147129188;
                                } else {
                                    v367 = atomic_cas64((uint64_t)&g_147129188, (uint64_t)v365, (uint64_t)(v365 + -4294967296));
                                    v368 = v365 == v367;
                                    v369 = v368 ? v365 : v367;
                                    if (v365 == v369) {
                                        v136 = v361;
                                        goto continue_b109;
                                    }
                                    v365 = v369;
                                }
                                v366 = v366 - 1;
                            }
                            v370 = *(uint64_u *)&g_147129188;
                            do {
                                *(uint64_u *)local_70 = v370;
                                for (; v370 <= 4294967295; v370 = *(uint64_u *)local_70) {
                                    if ((uint8_t)sub_140006180(&g_147129188, 1, local_70) != 0) {
                                        v136 = v361;
                                        goto continue_b109;
                                    }
                                }
                                v371 = atomic_cas64((uint64_t)&g_147129188, (uint64_t)v370, (uint64_t)(v370 + -4294967296));
                                v372 = v370 == v371;
                                v370 = v372 ? v370 : v371;
                            } while (*(uint64_u *)local_70 != (uint64_t)v370);
                            v136 = v361;
                        }
                    }
                } else {
                    v373 = v69;
                    v374 = atomic_cas32((uint64_t)&g_1471291d0, v69, v69 + 256);
                    v375 = v69 == v374;
                    if (v69 != v374) {
                        v69 = v375 ? v373 : (uint64_t)v374;
                        continue;
                    }
                    v376 = ((uint32_t)*(uint64_u *)&g_1471291d8 >> 7) & 0xffffff;
                    v377 = *(uint64_u *)&g_1471291d8;
                    v378 = v376;
                    while (v378 != 0) {
                        if (__builtin_expect(!!(v377 < 4294967296), 0)) {
                            pause();
                            v377 = *(uint64_u *)&g_1471291d8;
                        } else {
                            v379 = atomic_cas64((uint64_t)&g_1471291d8, (uint64_t)v377, (uint64_t)(v377 + -4294967296));
                            v380 = v377 == v379;
                            v381 = v380 ? v377 : v379;
                            if (v377 == v381) {
                                v69 = v373;
                                goto continue_b55;
                            }
                            v377 = v381;
                        }
                        v378 = v378 - 1;
                    }
                    v382 = *(uint64_u *)&g_1471291d8;
                    do {
                        *(uint64_u *)local_70 = v382;
                        for (; v382 <= 4294967295; v382 = *(uint64_u *)local_70) {
                            if ((uint8_t)sub_140006180(&g_1471291d8, 1, local_70) != 0) {
                                v69 = v373;
                                goto continue_b55;
                            }
                        }
                        v383 = atomic_cas64((uint64_t)&g_1471291d8, (uint64_t)v382, (uint64_t)(v382 + -4294967296));
                        v384 = v382 == v383;
                        v382 = v384 ? v382 : v383;
                    } while (*(uint64_u *)local_70 != (uint64_t)v382);
                    v69 = v373;
                }
            }
        } else {
            v385 = v2;
            v386 = atomic_cas32((uint64_t)&g_147129220, v2, v2 + 256);
            v387 = v2 == v386;
            if (v2 != v386) {
                v2 = v387 ? v385 : (uint64_t)v386;
                continue;
            }
            v388 = ((uint32_t)*(uint64_u *)&g_147129228 >> 7) & 0xffffff;
            v389 = *(uint64_u *)&g_147129228;
            v390 = v388;
            while (v390 != 0) {
                if (__builtin_expect(!!(v389 < 4294967296), 0)) {
                    pause();
                    v389 = *(uint64_u *)&g_147129228;
                } else {
                    v391 = atomic_cas64((uint64_t)&g_147129228, (uint64_t)v389, (uint64_t)(v389 + -4294967296));
                    v392 = v389 == v391;
                    v393 = v392 ? v389 : v391;
                    if (__builtin_expect(!!(v389 == v393), 0)) {
                        v2 = v385;
                        goto continue_b1;
                    }
                    v389 = v393;
                }
                v390 = v390 - 1;
            }
            v394 = *(uint64_u *)&g_147129228;
            do {
                *(uint64_u *)local_70 = v394;
                for (; v394 <= 4294967295; v394 = *(uint64_u *)local_70) {
                    if ((uint8_t)sub_140006180(&g_147129228, 1, local_70) != 0) {
                        v2 = v385;
                        goto continue_b1;
                    }
                }
                v395 = atomic_cas64((uint64_t)&g_147129228, (uint64_t)v394, (uint64_t)(v394 + -4294967296));
                v396 = v394 == v395;
                v394 = v396 ? v394 : v395;
            } while (*(uint64_u *)local_70 != (uint64_t)v394);
            v2 = v385;
        }
    }
}

void sub_141de2670(struct s_141de2670_0 *a1, uint32_t a2)
{
    struct s_145ea6320_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8, v11, v12, v13, v14;
    void *v9, *v10;

    v1 = (struct s_145ea6320_0 *)sub_144d9c140(8, (uint64_t)a2 << 6);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_145ea6320_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 6;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_145ea6320(v5, v6);
            }
            v5 = (void *)v5 + 64;
            v6 = (void *)v6 + 64;
            v7 = v7 - 64;
        } while (v7 != 0);
        v8 = 0;
        do {
            v9 = (void *)v3 + v8;
            *(uint32_u *)(v9 + 44) = 0;
            v10 = v9 + 48;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v9 + 40) = 0;
            *(uint64_u *)v10 = 0;
            if (*(uint16_u *)(v9 + 34) != 0) {
                v12 = *(uint64_u *)(v9 + 24);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
            if (*(uint16_u *)(v9 + 18) == 0) goto continue_b16;
            v13 = *(uint64_u *)(v9 + 8);
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        continue_b16:
            v8 = v8 + 64;
        } while (v4 != v8);
    }
    v14 = a1->f0x8_64;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        sub_144d9c130(v14);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_141de2780(struct s_141de2780_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v15, v17, v19, v20;
    uint32_t v3;
    void *v4, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v16;
    uint16_t v18;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6);
        v6 = v4 + 56;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 != NULL) {
                v9 = v6 + v7;
                *(uint128_u *)v8 = *(uint128_u *)(v9 - 56);
                v10 = v9 - 40;
                *(uint32_u *)(v8 + 16) = *(uint32_u *)v10;
                *(uint64_u *)(v9 - 48) = 0;
                *(uint32_u *)v10 = 0;
                v11 = v9 - 32;
                *(uint64_u *)(v8 + 24) = *(uint64_u *)v11;
                v12 = v9 - 24;
                *(uint32_u *)(v8 + 32) = *(uint32_u *)v12;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)v12 = 0;
                v13 = v9 - 16;
                *(uint64_u *)(v8 + 40) = *(uint64_u *)v13;
                v14 = v9 - 8;
                *(uint32_u *)(v8 + 48) = *(uint32_u *)v14;
                *(uint64_u *)v13 = 0;
                *(uint32_u *)v14 = 0;
                *(uint128_u *)(v8 + 56) = *(uint128_u *)v9;
            }
            v7 = v7 + 72;
        } while (v5 != v7);
        v15 = 0;
        do {
            v16 = v4 + v15;
            if (*(uint16_u *)(v16 + 50) != 0) {
                v17 = *(uint64_u *)(v16 + 40);
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            }
            v18 = *(uint16_u *)(v16 + 34);
            if (v18 != 0) {
                sub_141f65390(*(uint64_u *)(v16 + 24), v18);
            }
            if (*(uint16_u *)(v16 + 18) == 0) goto continue_b16;
            v19 = *(uint64_u *)(v16 + 8);
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
        continue_b16:
            v15 = v15 + 72;
        } while (v5 != v15);
    }
    v20 = a1->f0x8_64;
    if (__builtin_expect(!!(v20 != 0), 0)) {
        sub_144d9c130(v20);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
