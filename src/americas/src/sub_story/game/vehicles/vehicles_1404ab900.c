#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ab900.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1404ab5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8740.h"
#include "americas/src/sub_story/game/renderer/renderer_14552eb50.h"

int8_t sub_1404ab900(uint32_t a1, uint32_t a2, uint64_t a3)
{
    uint8_t v1, v234;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v17, v19, v20, v21, v22, v24, v26, v27, v29,
        v30, v31, v32, v33, v36, v37, v40, v42, v43, v44, v45, v48, v49, v52, v54, v55, v56, v57, v58,
        v62, v64, v65, v66, v67, v68, v71, v72, v75, v77, v78, v79, v80, v83, v84, v85, v86, v87, v90,
        v91, v94, v96, v97, v98, v99, v103, v105, v106, v109, v110, v111, v113, v115, v120, v125, v126,
        v130, v131, v137, v139, v140, v149, v153, v154, v155, v156, v158, v159, v160, v161, v163, v164,
        v167, v169, v170, v174, v175, v179, v181, v182, v183, v184, v186, v187, v190, v192, v193, v194,
        v198, v200, v201, v202, v203, v205, v206, v209, v211, v212, v213, v214, v215, v216, v217, v218,
        v221, v222, v225, v227, v228, v229, v230, v231, v232, v233, v235, v236, v237, v238, v241, v243,
        v244, v245, v246, v247, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261,
        v262, v264, v265, v266, v267, v269, v270, v273, v275, v276, v277, v278, v282, v284, v286, v287,
        v288, v289, v291, v292, v295, v297, v298, v299, v303, v305, v306, v307, v308, v310, v311, v314,
        v316, v317, v318, v319;
    void *v11, *v15, *v18, *v25, *v28, *v38, *v41, *v47, *v50, *v53, *v59, *v61, *v63, *v69, *v73, *v76,
        *v88, *v92, *v95, *v100, *v104, *v107, *v108, *v112, *v116, *v117, *v121, *v123, *v127, *v128,
        *v133, *v134, *v135, *v136, *v150, *v157, *v165, *v168, *v180, *v188, *v191, *v199, *v207, *v210,
        *v219, *v223, *v226, *v239, *v242, *v271, *v274, *v285, *v293, *v296, *v304, *v312, *v315;
    uint128_t v12, v16, v34, v35, v39, v51, v70, v74, v89, v93, v142, v143, v144, v162, v166, v185, v189,
        v204, v208, v220, v224, v240, v268, v272, v290, v294, v309, v313;
    uint64_t v23, v46, v60, v82, v101, v102, v114, v118, v119, v122, v124, v129, v132, v151, v171, v173,
        v176, v177, v195, v197, v248, v249, v263, v279, v281, v300, v302;
    bool v81, v172, v178, v196, v280, v283, v301;
    struct s_1404ab900_32 *v138;
    float v141, v145, v146;
    struct s_1404ab900_34 *v147;
    struct s_1404ab900_35 *v148;
    uint16_t v152;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_84[12];
    uint8_t local_78[16];

    *(uint32_u *)local_84 = a2;
    v1 = (uint8_t)a2 & 1;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)&g_14a02e300;
    v3 = ~a1;
    if (v2 == 0) {
        v4 = 0;
        v5 = 0;
        v6 = 0xffff;
    } else if ((v3 & 0x7fff) != 0) {
        v7 = v2 - 1;
        v8 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = *(ptr_u *)&g_14a02e308;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = v11 + (uint64_t)v14 * 272;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = v15 + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    v21 = *(uint32_u *)(v18 + (v20 << 4));
                    if (v21 != a1 || (v21 & 0x7fff) == 0x7fff) goto continue_1404ab9df;
                    v22 = (v14 << 4) | v20;
                    if (v22 == -1) {
                        v4 = 0;
                        v5 = 0;
                        v6 = 0xffff;
                        goto L_b14;
                    }
                    v23 = ((v20 & 0xf) << 4) + ((uint64_t)v11 + (uint64_t)(v22 >> 4) * 272);
                    v4 = *(uint32_u *)(v23 + 20);
                    v5 = *(uint32_u *)(v23 + 28);
                    v6 = *(uint32_u *)(v23 + 24);
                    goto L_b14;
                continue_1404ab9df:
                    v24 = (v19 - 1) & v19;
                    v19 = v24;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
        v4 = 0;
        v5 = 0;
        v6 = 0xffff;
    } else {
        v4 = 0;
        v5 = 0;
        v6 = 0xffff;
    }
L_b14:
    if (v4 == a2) {
        return v1;
    }
    v25 = *(ptr_u *)&g_14a9e88c0;
    v26 = *(uint32_u *)&g_14a02e310;
    local_88 = a1;
    if (((uint8_t)v4 & 1) == 0) {
        v27 = v26;
    } else {
        if (v26 == 0) goto L_b66;
        v28 = *(ptr_u *)&g_14a02e318;
        local_90 = v5;
        v29 = v26 - 1;
        v30 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
        v32 = (v31 >> 16) ^ v31;
        v33 = v32 >> 7;
        v34 = (uint8_t)v32 & 0x7f;
        v35 = v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v36 = v33;
        for (;;) {
            v37 = v36 & v29;
            v38 = v28 + (uint64_t)v37 * 1168;
            v39 = *(uint128_t *)v38;
            v40 = movemask8x16(v_eq8x16(v39, v35));
            if (__builtin_expect(!!(v40 != 0), 0)) {
                local_8c = v6;
                v41 = v38 + 16;
                v42 = (uint16_t)v40;
                do {
                    v43 = ctz32(v42);
                    v44 = *(uint32_u *)(v41 + (uint64_t)v43 * 72);
                    if (v44 != v4) goto continue_1404abae3;
                    if ((v44 & 1) == 0) goto continue_1404abae3;
                    v45 = (v37 << 4) | v43;
                    if (__builtin_expect(!!(v45 == -1), 1)) {
                        v6 = local_8c;
                    } else {
                        v6 = local_8c;
                        v46 = (uint64_t)(v45 >> 4) * 1168 + (uint64_t)v28 + (uint64_t)(v43 & 0xf) * 72;
                        v47 = (void *)(v46 + 28);
                        v48 = *(uint32_u *)v47;
                        if (v48 < 2) {
                            for (;;) {
                                v49 = v33 & v29;
                                v50 = v28 + (uint64_t)v49 * 1168;
                                v51 = *(uint128_t *)v50;
                                v52 = movemask8x16(v_eq8x16(v51, v35));
                                if (v52 != 0) {
                                    v53 = v50 + 16;
                                    v54 = (uint16_t)v52;
                                    do {
                                        v55 = ctz32(v54);
                                        v56 = *(uint32_u *)(v53 + (uint64_t)v55 * 72);
                                        if (v56 != v4 || (v56 & 1) == 0) goto continue_1404abbab;
                                        v5 = local_90;
                                        v57 = v55 | (v49 << 4);
                                        if (v57 == -1) {
                                            v27 = v26;
                                            v6 = local_8c;
                                            goto L_b46;
                                        }
                                        sub_1452b8740(v57);
                                        v27 = *(uint32_u *)&g_14a02e310;
                                        a3 = (uint32_t)a3;
                                        v6 = local_8c;
                                        goto L_b46;
                                    continue_1404abbab:
                                        v58 = (v54 - 1) & v54;
                                        v54 = v58;
                                    } while (v54 != 0);
                                    v6 = local_8c;
                                }
                                if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) break;
                                v33 = v49 + 1;
                            }
                        } else {
                            v59 = *(ptr_u *)(v46 + 32);
                            v60 = (uint64_t)v48 << 2;
                            v61 = v59 + v60;
                            for (;;) {
                                if (*(uint32_u *)v59 == a1) {
                                    v62 = a3;
                                    break;
                                }
                                if (v60 == 4) {
                                    v59 = v61;
                                    v62 = a3;
                                    break;
                                }
                                v59 = v59 + 4;
                                v60 = v60 - 4;
                            }
                            v63 = v59 + 4;
                            memmove(v59, v63, v61 - (uint64_t)v63);
                            *(uint32_u *)v47 = *(uint32_u *)v47 - 1;
                            a3 = v62;
                        }
                    }
                    v27 = v26;
                    v5 = local_90;
                    goto L_b46;
                continue_1404abae3:
                    v64 = (v42 - 1) & v42;
                    v42 = v64;
                } while (v42 != 0);
                v6 = local_8c;
            }
            if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
            v36 = v37 + 1;
        }
        v27 = v26;
        v5 = local_90;
    }
L_b46:
    if (v27 != 0) {
        v65 = v27 - 1;
        v66 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v67 = ((v66 >> 13) ^ v66) * 0xc2b2ae35;
        v68 = (v67 >> 16) ^ v67;
        v69 = *(ptr_u *)&g_14a02e318;
        v70 = (uint8_t)v68 & 0x7f;
        v71 = v68 >> 7;
        for (;;) {
            v72 = v71 & v65;
            v73 = v69 + (uint64_t)v72 * 1168;
            v74 = *(uint128_t *)v73;
            v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v75 != 0) {
                v76 = v73 + 16;
                v77 = (uint16_t)v75;
                do {
                    v78 = ctz32(v77);
                    v79 = *(uint32_u *)(v76 + (uint64_t)v78 * 72);
                    if (v79 != a2) goto continue_1404abc9c;
                    if ((v79 & 1) == 0) goto continue_1404abc9c;
                    v80 = (v72 << 4) | v78;
                    v81 = v80 == -1;
                    v82 = v81 ? 0 : (v81 ? 0 : (uint64_t)v69 + (uint64_t)(v80 >> 4) * 1168 + (uint64_t)(v78 & 0xf) * 72 + 16) + 8;
                    if (v81) goto L_b66;
                    v83 = *(uint32_u *)&g_14a02e320;
                    if (v83 != 0) {
                        if ((v3 & 0x7fff) != 0) {
                            v84 = v83 - 1;
                            v85 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
                            v86 = ((v85 >> 13) ^ v85) * 0xc2b2ae35;
                            v87 = (v86 >> 16) ^ v86;
                            v88 = *(ptr_u *)&g_14a02e328;
                            v89 = (uint8_t)v87 & 0x7f;
                            v90 = v87 >> 7;
                            for (;;) {
                                v91 = v90 & v84;
                                v92 = v88 + (uint64_t)v91 * 1232;
                                v93 = *(uint128_t *)v92;
                                v94 = movemask8x16(v_eq8x16(v93, v_shuffle8x16(v89, v89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v94 != 0) {
                                    v95 = v92 + 16;
                                    v96 = (uint16_t)v94;
                                    do {
                                        v97 = ctz32(v96);
                                        v98 = *(uint32_u *)(v95 + (uint64_t)v97 * 76);
                                        if (v98 != a1 || (v98 & 0x7fff) == 0x7fff) goto continue_1404abd96;
                                        if ((v97 | (v91 << 4)) == -1) goto break_b74;
                                        v99 = *(uint32_u *)(v82 + 4);
                                        if (v99 == 0) goto break_b74;
                                        v100 = *(ptr_u *)(v82 + 8);
                                        v101 = (uint64_t)v99 << 2;
                                        v102 = 0;
                                        for (;;) {
                                            if (*(uint32_u *)(v100 + v102) == a1) goto L_b92;
                                            v102 = v102 + 4;
                                            if (v101 == v102) goto break_b74;
                                        }
                                    continue_1404abd96:
                                        v103 = (v96 - 1) & v96;
                                        v96 = v103;
                                    } while (v96 != 0);
                                }
                                if (movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0)) != 0) break;
                                v90 = v91 + 1;
                            }
                        }
                    }
                break_b74:
                    v104 = (void *)(v82 + 4);
                    v105 = *(uint32_u *)v104;
                    if (__builtin_expect(!!((int32_t)a3 >= 0), 0)) {
                        v106 = v105 - 1;
                        if (v106 >= (uint32_t)a3) {
                            v107 = (void *)(v82 + 8);
                            v108 = *(ptr_u *)v107;
                            v109 = *(uint32_u *)v82;
                            if (__builtin_expect(!!(v105 != (uint32_t)a3), 0)) {
                                if (v105 == v109) {
                                    local_90 = v5;
                                    v110 = (v105 > 1 ? v105 >> 1 : 1) + v105;
                                    if (v110 < 13) {
                                        v111 = v105;
                                        v112 = (void *)(v82 + 16);
                                    } else {
                                        v112 = (void *)sub_144d9c140(4, (uint64_t)v110 << 2);
                                        v111 = *(uint32_u *)v104;
                                        v108 = *(ptr_u *)v107;
                                    }
                                    if (v111 != 0) {
                                        memcpy(v112, v108, (uint64_t)v111 << 2);
                                        v108 = *(ptr_u *)v107;
                                    }
                                    if (__builtin_expect(!!(v82 + 16 != (uint64_t)v108 && v108 != NULL), 1)) {
                                        sub_144d9c130(v108);
                                    }
                                    *(ptr_u *)v107 = v112;
                                    *(uint32_u *)v82 = v110;
                                    v113 = *(uint32_u *)v104;
                                    v108 = v112;
                                    v114 = v113;
                                    v115 = v113 - 1;
                                    v5 = local_90;
                                } else {
                                    v114 = v105;
                                    v115 = v106;
                                }
                                v116 = v108 + (v114 << 2);
                                v117 = v108 + ((uint64_t)(uint32_t)a3 << 2);
                                v118 = (uint64_t)v116 - (uint64_t)v117 - 4;
                                *(uint32_u *)v116 = *(uint32_u *)(v108 + ((uint64_t)v115 << 2));
                                memmove(v116 - v118, v117, v118);
                                *(uint32_u *)v104 = *(uint32_u *)v104 + 1;
                                *(uint32_u *)v117 = local_88;
                                goto L_b92;
                            }
                            if (__builtin_expect(!!(v105 != v109), 0)) {
                                v119 = v105;
                            } else {
                                v120 = ((uint32_t)a3 > 1 ? (uint32_t)a3 >> 1 : 1) + (uint32_t)a3;
                                if (v120 < 13) {
                                    v121 = (void *)(v82 + 16);
                                } else {
                                    v121 = (void *)sub_144d9c140(4, (uint64_t)v120 << 2);
                                    a3 = *(uint32_u *)v104;
                                    v108 = *(ptr_u *)v107;
                                }
                                if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                                    memcpy(v121, v108, (uint64_t)(uint32_t)a3 << 2);
                                    v108 = *(ptr_u *)v107;
                                }
                                if (v82 + 16 != (uint64_t)v108 && v108 != NULL) {
                                    sub_144d9c130(v108);
                                }
                                *(ptr_u *)v107 = v121;
                                *(uint32_u *)v82 = v120;
                                a3 = *(uint32_u *)v104;
                                v108 = v121;
                                v119 = a3;
                            }
                            *(uint32_u *)v104 = (uint32_t)a3 + 1;
                            *(uint32_u *)(v108 + (v119 << 2)) = local_88;
                            goto L_b92;
                        }
                    }
                    if (v105 != *(uint32_u *)v82) {
                        v122 = v105;
                        v123 = *(ptr_u *)(v82 + 8);
                        *(uint32_u *)v104 = v122 + 1;
                        v124 = (uint32_t)v122;
                    } else {
                        v125 = (v105 > 1 ? v105 >> 1 : 1) + v105;
                        if (v125 < 13) {
                            v126 = v105;
                            v123 = (void *)(v82 + 16);
                        } else {
                            v123 = (void *)sub_144d9c140(4, (uint64_t)v125 << 2);
                            v126 = *(uint32_u *)v104;
                        }
                        if (v126 != 0) {
                            memcpy(v123, *(uint64_u *)(v82 + 8), (uint64_t)v126 << 2);
                        }
                        v127 = (void *)(v82 + 8);
                        v128 = *(ptr_u *)v127;
                        if (((v128 == NULL) | (v82 + 16 == (uint64_t)v128)) == 0) {
                            sub_144d9c130(v128);
                        }
                        *(ptr_u *)v127 = v123;
                        *(uint32_u *)v82 = v125;
                        v129 = *(uint32_u *)v104;
                        *(uint32_u *)v104 = v129 + 1;
                        v124 = (uint32_t)v129;
                    }
                    *(uint32_u *)(v123 + (v124 << 2)) = local_88;
                    goto L_b92;
                continue_1404abc9c:
                    v130 = (v77 - 1) & v77;
                    v77 = v130;
                } while (v77 != 0);
            }
            if (movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0)) != 0) break;
            v71 = v72 + 1;
        }
    }
L_b66:
    sub_1452b84c0(local_78, local_84);
    v131 = *(uint32_u *)&local_78[12];
    v132 = (uint64_t)(v131 >> 4) * 1168 + *(uint64_u *)local_78 + (uint64_t)(v131 & 0xf) * 72;
    v133 = (void *)(v132 + 24);
    if (__builtin_expect(!!(*(uint32_u *)v133 == 0), 0)) {
        *(uint32_u *)(v132 + 28) = 0;
        v134 = (void *)(v132 + 40);
        v135 = (void *)(v132 + 32);
        v136 = *(ptr_u *)v135;
        if (((v136 == NULL) | (v134 == v136)) == 0) {
            sub_144d9c130(v136);
        }
        *(ptr_u *)v135 = v134;
        *(uint32_u *)v133 = 1;
    } else {
        v134 = *(ptr_u *)(v132 + 32);
    }
    *(uint32_u *)v134 = local_88;
    *(uint32_u *)(v132 + 28) = 1;
L_b92:
    v137 = local_88;
    v138 = (struct s_1404ab900_32 *)sub_14552eb50(v137);
    v139 = *(uint32_u *)local_84;
    v138->f0x0_32 = v139;
    v140 = a1 & 0x18000;
    if (v140 == 0x10000) {
        v141 = *(float_u *)(sub_1452b6870(v137) + 3204);
    } else if (v140 != 0x8000) {
        v141 = 0.0f;
    } else {
        sub_144fe3470(local_78, sub_1452b6800(v137), 0);
        v142 = *(uint128_t *)local_78;
        v143 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
        v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
        v145 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7)));
        v146 = as_f32(rsqrtss(as_u32(v145)));
        v141 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v145), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v146 * v146 * v145, -0.5f, 0.5f), v146, v146) * v145), 0, 32)));
    }
    v138->f0x8_32 = f32_to_i64_trunc(v141);
    v147 = (struct s_1404ab900_34 *)sub_14552eb50(v137);
    if (__builtin_expect(!!(((uint8_t)v139 & 1) != 0 && v139 <= 0x95ffffff), 1)) {
        v148 = *(ptr_u *)(v25 + ((uint64_t)(v139 >> 19) << 3) + 3120);
        if (v148 != NULL) {
            v149 = (v139 >> 5) & 0x3fff;
            if (v149 < v148->f0x18_16) {
                v150 = (void *)v148->f0x10_64;
                if (v150 != NULL) {
                    v151 = (uint64_t)v150 + (v149 << 5) + 30;
                    v152 = *(uint16_u *)v151;
                    if (v6 == v152) {
                        v153 = v147->f0x8_32;
                        v154 = v153 - v5;
                        if (__builtin_expect(!!(v153 == v5), 0)) {
                            return v1;
                        }
                        v155 = *(uint32_u *)&g_14a02e330;
                        if (v155 == 0) {
                            v156 = 0xffffffff;
                            v157 = *(ptr_u *)&g_14a02e338;
                        } else {
                            v158 = v6 * 0x85ebca6b;
                            v159 = v155 - 1;
                            v160 = ((v158 >> 13) ^ v158) * 0xc2b2ae35;
                            v161 = (v160 >> 16) ^ v160;
                            v157 = *(ptr_u *)&g_14a02e338;
                            v162 = (uint8_t)v161 & 0x7f;
                            v163 = v161 >> 7;
                            for (;;) {
                                v164 = v163 & v159;
                                v165 = v157 + (uint64_t)v164 * 464;
                                v166 = *(uint128_t *)v165;
                                v167 = movemask8x16(v_eq8x16(v166, v_shuffle8x16(v162, v162, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v167 != 0) {
                                    v168 = v165 + 16;
                                    v169 = (uint16_t)v167;
                                    do {
                                        v170 = ctz32(v169);
                                        if (*(uint32_u *)(v168 + ((uint64_t)v170 * 9 + (uint64_t)v170 * 18 + v170)) == v6) {
                                            v156 = v170 | (v164 << 4);
                                            v171 = v156 & 0xf;
                                            v172 = v156 == -1;
                                            v173 = (v172 ? 0 : (v172 ? 0 : (uint64_t)(v156 >> 4) * 464 + (uint64_t)v157 + (v171 * 9 + v171 * 18 + v171) + 16) + 4) + 4;
                                            *(uint32_u *)v173 = *(uint32_u *)v173 + v154;
                                            return v1;
                                        }
                                        v174 = (v169 - 1) & v169;
                                        v169 = v174;
                                    } while (v169 != 0);
                                }
                                if (movemask8x16(v_select8x16(v166, v_neg8x16(v166), v166) & v_ne8x16(v166, 0)) != 0) {
                                    v156 = 0xffffffff;
                                    break;
                                }
                                v163 = v164 + 1;
                            }
                        }
                        v171 = v156 & 0xf;
                        v172 = v156 == -1;
                        v173 = (v172 ? 0 : (v172 ? 0 : (uint64_t)(v156 >> 4) * 464 + (uint64_t)v157 + (v171 * 9 + v171 * 18 + v171) + 16) + 4) + 4;
                        *(uint32_u *)v173 = *(uint32_u *)v173 + v154;
                        return v1;
                    }
                    v175 = *(uint32_u *)&g_14a02e330;
                    if (__builtin_expect(!!(v6 > 0xfffe), 0)) {
                        v176 = v175;
                        v177 = v152;
                    } else {
                        v178 = v175 == 0;
                        if (v178) {
                            v179 = 0xffffffff;
                            v180 = *(ptr_u *)&g_14a02e338;
                        } else {
                            v181 = v6 * 0x85ebca6b;
                            v183 = ((v181 >> 13) ^ v181) * 0xc2b2ae35;
                            v182 = v175 - 1;
                            v184 = (v183 >> 16) ^ v183;
                            v180 = *(ptr_u *)&g_14a02e338;
                            v185 = (uint8_t)v184 & 0x7f;
                            v186 = v184 >> 7;
                            for (;;) {
                                v187 = v186 & v182;
                                v188 = v180 + (uint64_t)v187 * 464;
                                v189 = *(uint128_t *)v188;
                                v190 = movemask8x16(v_eq8x16(v189, v_shuffle8x16(v185, v185, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v190 != 0) {
                                    v191 = v188 + 16;
                                    v192 = (uint16_t)v190;
                                    do {
                                        v193 = ctz32(v192);
                                        if (*(uint32_u *)(v191 + ((uint64_t)v193 * 9 + (uint64_t)v193 * 18 + v193)) == v6) {
                                            v179 = v193 | (v187 << 4);
                                            goto break_b148;
                                        }
                                        v194 = (v192 - 1) & v192;
                                        v192 = v194;
                                    } while (v192 != 0);
                                }
                                if (movemask8x16(v_select8x16(v189, v_neg8x16(v189), v189) & v_ne8x16(v189, 0)) != 0) {
                                    v179 = 0xffffffff;
                                    break;
                                }
                                v186 = v187 + 1;
                            }
                        }
                    break_b148:
                        v195 = v179 & 0xf;
                        v196 = v179 == -1;
                        v197 = v196 ? 0 : (v196 ? 0 : (uint64_t)(v179 >> 4) * 464 + (uint64_t)v180 + (v195 * 9 + v195 * 18 + v195) + 16) + 4;
                        v198 = *(uint32_u *)v197;
                        if (v198 > 1) {
                            *(uint32_u *)v197 = v198 - 1;
                            v199 = (void *)(v197 + 4);
                            *(uint32_u *)v199 = *(uint32_u *)v199 - v5;
                            v176 = v175;
                            v177 = v152;
                        } else {
                            if (v178) {
                                v177 = v152;
                                goto L_b169;
                            }
                            v200 = v6 * 0x85ebca6b;
                            v201 = v175 - 1;
                            v202 = ((v200 >> 13) ^ v200) * 0xc2b2ae35;
                            v203 = (v202 >> 16) ^ v202;
                            v204 = (uint8_t)v203 & 0x7f;
                            v205 = v203 >> 7;
                            for (;;) {
                                v206 = v205 & v201;
                                v207 = v180 + (uint64_t)v206 * 464;
                                v208 = *(uint128_t *)v207;
                                v209 = movemask8x16(v_eq8x16(v208, v_shuffle8x16(v204, v204, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v209 != 0) {
                                    v210 = v207 + 16;
                                    v211 = (uint16_t)v209;
                                    do {
                                        v212 = ctz32(v211);
                                        if (*(uint32_u *)(v210 + ((uint64_t)v212 * 9 + (uint64_t)v212 * 18 + v212)) != v6) goto continue_1404ac4e3;
                                        v213 = v212 | (v206 << 4);
                                        if (v213 == -1) {
                                            v176 = v175;
                                            v177 = v152;
                                            goto break_b160;
                                        }
                                        sub_1404ad4a0(v213);
                                        v176 = *(uint32_u *)&g_14a02e330;
                                        v177 = *(uint16_u *)v151;
                                        goto break_b160;
                                    continue_1404ac4e3:
                                        v214 = (v211 - 1) & v211;
                                        v211 = v214;
                                    } while (v211 != 0);
                                }
                                if (movemask8x16(v_select8x16(v208, v_neg8x16(v208), v208) & v_ne8x16(v208, 0)) != 0) {
                                    v176 = v175;
                                    v177 = v152;
                                    break;
                                }
                                v205 = v206 + 1;
                            }
                        }
                    }
                break_b160:
                    if ((uint32_t)v176 != 0) {
                        v215 = (uint32_t)v177 * 0x85ebca6b;
                        v216 = v176 - 1;
                        v217 = ((v215 >> 13) ^ v215) * 0xc2b2ae35;
                        v218 = (v217 >> 16) ^ v217;
                        v219 = *(ptr_u *)&g_14a02e338;
                        v220 = (uint8_t)v218 & 0x7f;
                        v221 = v218 >> 7;
                        for (;;) {
                            v222 = v221 & v216;
                            v223 = v219 + (uint64_t)v222 * 464;
                            v224 = *(uint128_t *)v223;
                            v225 = movemask8x16(v_eq8x16(v224, v_shuffle8x16(v220, v220, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v225 != 0) {
                                v226 = v223 + 16;
                                v227 = (uint16_t)v225;
                                do {
                                    v228 = ctz32(v227);
                                    if (*(uint32_u *)(v226 + ((uint64_t)v228 * 9 + (uint64_t)v228 * 18 + v228)) == (uint32_t)v177) {
                                        if ((v228 | (v222 << 4)) != -1) goto L_b191;
                                        goto L_b169;
                                    }
                                    v229 = (v227 - 1) & v227;
                                    v227 = v229;
                                } while (v227 != 0);
                            }
                            if (movemask8x16(v_select8x16(v224, v_neg8x16(v224), v224) & v_ne8x16(v224, 0)) != 0) break;
                            v221 = v222 + 1;
                        }
                    }
                L_b169:
                    v230 = (uint32_t)v177 * 0x85ebca6b;
                    v231 = ((v230 >> 13) ^ v230) * 0xc2b2ae35;
                    v232 = (v231 >> 16) ^ v231;
                    v233 = v232 >> 7;
                    v234 = (uint8_t)v232 & 0x7f;
                    for (;;) {
                        v235 = *(uint32_u *)&g_14a02e330;
                        if (v235 == 0) {
                            v236 = 0;
                        } else {
                            v219 = *(ptr_u *)&g_14a02e338;
                            v237 = v235 - 1;
                            v238 = v233 & v237;
                            for (;;) {
                                v239 = v219 + (uint64_t)v238 * 464;
                                v240 = *(uint128_t *)v239;
                                v241 = movemask8x16(v_eq8x16(v240, v_shuffle8x16((uint128_t)v234, (uint128_t)v234, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v241 != 0), 0)) {
                                    v242 = v239 + 16;
                                    *(ptr_u *)&local_84[4] = v25;
                                    v243 = (uint16_t)v241;
                                    for (;;) {
                                        v244 = ctz32(v243);
                                        if (__builtin_expect(!!(*(uint32_u *)(v242 + ((uint64_t)v244 * 9 + (uint64_t)v244 * 18 + v244)) == (uint32_t)v177), 1)) {
                                            v245 = v235 << 4;
                                            v246 = v244 | (v238 << 4);
                                            if (v246 == v245) {
                                                v247 = v245;
                                                v25 = *(ptr_u *)&local_84[4];
                                                v248 = v247 >> 4;
                                                v249 = v247 & 0xf;
                                                goto break_b190;
                                            }
                                            v250 = v246;
                                            do {
                                                if (sub_overflow_s8(0, *(uint8_t *)(v219 + (uint64_t)(v250 >> 4) * 464 + (v250 & 0xf)))) goto continue_1404aca52;
                                                v251 = v250;
                                                v25 = *(ptr_u *)&local_84[4];
                                                v248 = v251 >> 4;
                                                v249 = v251 & 0xf;
                                                goto break_b190;
                                            continue_1404aca52:
                                                v252 = v250 + 1;
                                                v250 = v252;
                                            } while (v245 != v250);
                                            v253 = v245;
                                            v25 = *(ptr_u *)&local_84[4];
                                            v248 = v253 >> 4;
                                            v249 = v253 & 0xf;
                                            goto break_b190;
                                        }
                                        v254 = (v243 - 1) & v243;
                                        if (v254 == 0) {
                                            v25 = *(ptr_u *)&local_84[4];
                                            break;
                                        }
                                        v243 = v254;
                                    }
                                }
                                v255 = movemask8x16(v_select8x16(v240, v_neg8x16(v240), v240) & v_ne8x16(v240, 0));
                                if (v255 != 0) break;
                                v238 = (v238 + 1) & v237;
                            }
                            v256 = *(uint32_u *)&g_14a02e334;
                            if (v256 != v235 * 1392 / 100) {
                                v257 = ctz32(v255);
                                *(uint8_t *)(v239 + v257) = v234;
                                *(uint32_u *)&g_14a02e334 = v256 + 1;
                                v258 = (v238 << 4) | v257;
                                v259 = v235 << 4;
                                if (v258 == v259) {
                                    v260 = v259;
                                } else {
                                    v261 = v258;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v219 + (uint64_t)(v261 >> 4) * 464 + (v261 & 0xf)))) {
                                            v260 = v261;
                                            goto L_b189;
                                        }
                                        v262 = v261 + 1;
                                        v261 = v262;
                                    } while (v259 != v261);
                                    v260 = v259;
                                }
                            L_b189:
                                v248 = v260 >> 4;
                                v249 = v260 & 0xf;
                                v263 = v248 * 464 + (uint64_t)v219 + (v249 * 9 + v249 * 18 + v249);
                                *(uint32_u *)(v263 + 16) = v177;
                                *(uint128_u *)(v263 + 20) = 0;
                                *(uint64_u *)(v263 + 36) = 0;
                                break;
                            }
                            v236 = v256;
                        }
                        sub_140795470(v236 << 1);
                    }
                break_b190:
                    v177 = *(uint16_u *)v151;
                    *(uint128_u *)(v219 + v248 * 464 + (v249 * 9 + v249 * 18 + v249) + 28) = *(uint128_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v25 + 0xb4f0) + 16) + 8) + v177 * 24 + 8);
                    v176 = v235;
                L_b191:
                    v264 = (uint32_t)v177 * 0x85ebca6b;
                    v265 = (uint32_t)v176 - 1;
                    v266 = ((v264 >> 13) ^ v264) * 0xc2b2ae35;
                    v267 = (v266 >> 16) ^ v266;
                    v268 = (uint8_t)v267 & 0x7f;
                    v269 = v267 >> 7;
                    for (;;) {
                        v270 = v269 & v265;
                        v271 = v219 + (uint64_t)v270 * 464;
                        v272 = *(uint128_t *)v271;
                        v273 = movemask8x16(v_eq8x16(v272, v_shuffle8x16(v268, v268, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v273 != 0) {
                            v274 = v271 + 16;
                            v275 = (uint16_t)v273;
                            do {
                                v276 = ctz32(v275);
                                if (*(uint32_u *)(v274 + ((uint64_t)v276 * 9 + (uint64_t)v276 * 18 + v276)) == (uint32_t)v177) {
                                    v277 = v276 | (v270 << 4);
                                    goto break_b199;
                                }
                                v278 = (v275 - 1) & v275;
                                v275 = v278;
                            } while (v275 != 0);
                        }
                        if (movemask8x16(v_select8x16(v272, v_neg8x16(v272), v272) & v_ne8x16(v272, 0)) != 0) {
                            v277 = 0xffffffff;
                            break;
                        }
                        v269 = v270 + 1;
                    }
                break_b199:
                    v279 = v277 & 0xf;
                    v280 = v277 == -1;
                    v281 = v280 ? 0 : (v280 ? 0 : (uint64_t)v219 + (uint64_t)(v277 >> 4) * 464 + (v279 * 9 + v279 * 18 + v279) + 16) + 4;
                    *(uint64_u *)v281 = v_add32x4((uint128_t)*(uint64_u *)v281, insert128(u128(0x100000001, 0x100000001), v147->f0x8_32, 32, 32));
                    v147->f0x4_32 = v177;
                    return v1;
                }
            }
        }
    }
    if (v6 > 0xfffe) {
        return v1;
    }
    v282 = *(uint32_u *)&g_14a02e330;
    v283 = v282 == 0;
    if (v283) {
        v284 = 0xffffffff;
        v285 = *(ptr_u *)&g_14a02e338;
    } else {
        v286 = v6 * 0x85ebca6b;
        v287 = v282 - 1;
        v288 = ((v286 >> 13) ^ v286) * 0xc2b2ae35;
        v289 = (v288 >> 16) ^ v288;
        v285 = *(ptr_u *)&g_14a02e338;
        v290 = (uint8_t)v289 & 0x7f;
        v291 = v289 >> 7;
        for (;;) {
            v292 = v291 & v287;
            v293 = v285 + (uint64_t)v292 * 464;
            v294 = *(uint128_t *)v293;
            v295 = movemask8x16(v_eq8x16(v294, v_shuffle8x16(v290, v290, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v295 != 0) {
                v296 = v293 + 16;
                v297 = (uint16_t)v295;
                do {
                    v298 = ctz32(v297);
                    if (*(uint32_u *)(v296 + ((uint64_t)v298 * 9 + (uint64_t)v298 * 18 + v298)) != v6) goto continue_1404ac1bd;
                    v284 = v298 | (v292 << 4);
                    v5 = v5;
                    goto L_b122;
                continue_1404ac1bd:
                    v299 = (v297 - 1) & v297;
                    v297 = v299;
                } while (v297 != 0);
            }
            if (movemask8x16(v_select8x16(v294, v_neg8x16(v294), v294) & v_ne8x16(v294, 0)) != 0) {
                v284 = 0xffffffff;
                break;
            }
            v291 = v292 + 1;
        }
        v5 = v5;
    }
L_b122:
    v300 = v284 & 0xf;
    v301 = v284 == -1;
    v302 = v301 ? 0 : (v301 ? 0 : (uint64_t)(v284 >> 4) * 464 + (uint64_t)v285 + (v300 * 9 + v300 * 18 + v300) + 16) + 4;
    v303 = *(uint32_u *)v302;
    if (v303 > 1) {
        *(uint32_u *)v302 = v303 - 1;
        v304 = (void *)(v302 + 4);
        *(uint32_u *)v304 = *(uint32_u *)v304 - v5;
    } else {
        if (v283) {
            v147->f0x4_32 = 0xffff;
            return v1;
        }
        v305 = v6 * 0x85ebca6b;
        v306 = v282 - 1;
        v307 = ((v305 >> 13) ^ v305) * 0xc2b2ae35;
        v308 = (v307 >> 16) ^ v307;
        v309 = (uint8_t)v308 & 0x7f;
        v310 = v308 >> 7;
        for (;;) {
            v311 = v310 & v306;
            v312 = v285 + (uint64_t)v311 * 464;
            v313 = *(uint128_t *)v312;
            v314 = movemask8x16(v_eq8x16(v313, v_shuffle8x16(v309, v309, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v314 != 0) {
                v315 = v312 + 16;
                v316 = (uint16_t)v314;
                do {
                    v317 = ctz32(v316);
                    if (*(uint32_u *)(v315 + ((uint64_t)v317 * 9 + (uint64_t)v317 * 18 + v317)) != v6) goto continue_1404ac2ab;
                    v318 = v317 | (v311 << 4);
                    if (v318 == -1) {
                        v147->f0x4_32 = 0xffff;
                        return v1;
                    }
                    sub_1404ad4a0(v318);
                    v147->f0x4_32 = 0xffff;
                    return v1;
                continue_1404ac2ab:
                    v319 = (v316 - 1) & v316;
                    v316 = v319;
                } while (v316 != 0);
            }
            if (movemask8x16(v_select8x16(v313, v_neg8x16(v313), v313) & v_ne8x16(v313, 0)) != 0) break;
            v310 = v311 + 1;
        }
    }
    v147->f0x4_32 = 0xffff;
    return v1;
}

void sub_1404aca80(uint32_t a1)
{
    void *v1, *v7, *v22, *v23, *v25, *v30, *v31, *v32, *v33, *v36, *v37, *v38, *v39;
    uint32_t v2, v3, v4, v5, v9, v10, v11, v14, v15, v16, v17, v24, v27, v28, v34, v35;
    uint64_t v6, v13, v18, v19, v20, v21, v29, v40;
    uint128_t v8, v26;
    struct s_1404aca80_32 *v12;

    v1 = *(ptr_u *)&g_14a02e328;
    v2 = *(uint32_u *)&g_14a02e320;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v1 + v6 * 1232;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v3 != v4) {
            if (v10 == 0) break;
            v11 = v2 - 1;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = v12->f0x0_32, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & v11, v4 - v17 + (v4 < v17 ? v2 : 0) > (v3 < v17 ? v2 : 0) + (v3 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b10;
                }
                v12 = (void *)v12 + 76;
            }
            v19 = v5;
            v20 = (uint64_t)v4 * 1232 + (uint64_t)v1;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v7 + v13);
            v21 = v19 * 76 + v20;
            v22 = (void *)(v21 + 16);
            *(uint32_u *)v22 = v12->f0x0_32;
            if (v12 != v22) {
                v23 = (void *)(v21 + 20);
                *(uint64_u *)v23 = 16;
                v24 = v12->f0x8_32;
                if (v24 != 0 && v12->f0x4_32 <= 16) {
                    if (v24 > 16) {
                        *(uint32_u *)v23 = v24;
                    }
                    v25 = (void *)(v21 + 28);
                    if (v24 != 1) {
                        if (__builtin_expect(!!(v24 != 2), 0)) {
                            memcpy(v25, (void *)v12 + 12, (uint64_t)v24 << 2);
                        } else {
                            *(uint64_u *)v25 = v12->f0xc_64;
                        }
                    } else {
                        *(uint32_u *)v25 = v12->f0xc_32;
                    }
                }
                *(uint64_u *)v23 = v12->f0x4_64;
                v12->f0x4_64 = 16;
            }
            v26 = *(uint128_t *)v7;
            v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
            v18 = v27 != 0 ? ctz32(v27) : 16;
        } else {
            v18 = v10;
            v13 = v5;
        }
        v28 = v18 - 1;
        if (v28 == (uint32_t)v13) {
            v4 = v6;
            v5 = v13;
        } else {
            v29 = (uint32_t)v13;
            *(uint8_t *)(v7 + v29) = *(uint8_t *)(v7 + v28);
            v30 = v7 + (uint64_t)v28 * 76;
            v31 = v7 + v29 * 76;
            *(uint32_u *)(v31 + 16) = *(uint32_u *)(v30 + 16);
            v32 = v31 + 20;
            *(uint64_u *)v32 = 16;
            v33 = v30 + 24;
            v34 = *(uint32_u *)v33;
            if (v34 == 0 || *(uint32_u *)(v30 + 20) > 16) {
                v35 = v34;
            } else {
                if (v34 > 16) {
                    *(uint32_u *)v32 = v34;
                }
                v36 = v31 + 28;
                v37 = v30 + 28;
                if (v34 != 1) {
                    if (v34 != 2) {
                        memcpy(v36, v37, (uint64_t)v34 << 2);
                        v35 = *(uint32_u *)v33;
                    } else {
                        *(uint64_u *)v36 = *(uint64_u *)v37;
                        v35 = 2;
                    }
                } else {
                    *(uint32_u *)v36 = *(uint32_u *)v37;
                    v35 = 1;
                }
            }
            v38 = v30 + 20;
            *(uint32_u *)v32 = *(uint32_u *)v38;
            *(uint32_u *)(v31 + 24) = v35;
            *(uint64_u *)v38 = 16;
            v4 = v6;
            v5 = v28;
        }
    L_b10:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    v39 = v1 + (uint64_t)v4 * 1232;
    v40 = v5;
    *(uint8_t *)(v39 + v40) = 128;
    *(uint64_u *)(v39 + v40 * 76 + 20) = 16;
    *(uint32_u *)&g_14a02e324 = *(uint32_u *)&g_14a02e324 - 1;
    return;
}

void sub_1404acd30(uint64_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17, v21, v22, v24, v25, v26, v27, v28, v31,
        v32, v35, v37, v38, v39, v40, v43, v47, v49, v52, v54, v55, v56, v57, v58, v59, v60, v62, v64,
        v65, v66, v67, v69, v70, v73, v75, v76, v77, v81, v83, v84, v85, v86, v88, v89, v92, v94, v95,
        v96, v97, v98, v99;
    void *v6, *v10, *v13, *v23, *v33, *v36, *v42, *v44, *v46, *v48, *v50, *v53, *v63, *v71, *v74, *v82,
        *v90, *v93;
    uint128_t v7, v11, v29, v30, v34, v51, v68, v72, v87, v91;
    bool v18, v61, v79;
    uint64_t v19, v20, v41, v45, v78, v80;

    v1 = *(uint32_u *)&g_14a02e300;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_1452b5360(a1); return;
    }
    if ((~(uint32_t)a1 & 0x7fff) == 0) {
        sub_1452b5360(a1); return;
    }
    v2 = v1 - 1;
    v3 = (((uint32_t)a1 >> 16) ^ (uint32_t)a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14a02e308;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                v16 = *(uint32_u *)(v13 + (v15 << 4));
                if (v16 != (uint32_t)a1 || (v16 & 0x7fff) == 0x7fff) goto continue_1404ad14b;
                v17 = (v9 << 4) | v15;
                v18 = v17 == -1;
                v19 = (v18 ? 0 : ((v15 & 0xf) << 4) + ((uint64_t)v6 + (uint64_t)(v17 >> 4) * 272) + 16) + 4;
                v20 = v17 != -1 ? v19 : 0;
                if (v18) {
                    sub_1452b5360(a1); return;
                }
                v21 = *(uint32_u *)&g_14a02e310;
                if (v21 == 0) {
                    sub_1404ad220(a1);
                    a1 = (uint32_t)a1;
                    sub_1452b5360(a1); return;
                }
                v22 = *(uint32_u *)v19;
                if (((uint8_t)v22 & 1) == 0) {
                    sub_1404ad220(a1);
                    a1 = (uint32_t)a1;
                    sub_1452b5360(a1); return;
                }
                v23 = *(ptr_u *)&g_14a02e318;
                v24 = v21 - 1;
                v25 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                v27 = (v26 >> 16) ^ v26;
                v28 = v27 >> 7;
                v29 = (uint8_t)v27 & 0x7f;
                v30 = v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v31 = v28;
                for (;;) {
                    v32 = v31 & v24;
                    v33 = v23 + (uint64_t)v32 * 1168;
                    v34 = *(uint128_t *)v33;
                    v35 = movemask8x16(v_eq8x16(v34, v30));
                    if (v35 != 0) {
                        v36 = v33 + 16;
                        v37 = (uint16_t)v35;
                        for (;;) {
                            v38 = ctz32(v37);
                            v39 = *(uint32_u *)(v36 + (uint64_t)v38 * 72);
                            if (v39 == v22) {
                                if ((v39 & 1) != 0) {
                                    v40 = (v32 << 4) | v38;
                                    if (v40 == -1) {
                                        sub_1404ad220(a1);
                                        a1 = (uint32_t)a1;
                                        sub_1452b5360(a1); return;
                                    }
                                    v41 = (uint64_t)(v40 >> 4) * 1168 + (uint64_t)v23 + (uint64_t)(v38 & 0xf) * 72;
                                    v42 = (void *)(v41 + 28);
                                    v43 = *(uint32_u *)v42;
                                    if (__builtin_expect(!!(v43 > 1), 0)) {
                                        v44 = *(ptr_u *)(v41 + 32);
                                        v45 = (uint64_t)v43 << 2;
                                        v46 = v44 + v45;
                                        for (;;) {
                                            if (*(uint32_u *)v44 == (uint32_t)a1) {
                                                v47 = a1;
                                                break;
                                            }
                                            if (v45 == 4) {
                                                v44 = v46;
                                                v47 = a1;
                                                break;
                                            }
                                            v44 = v44 + 4;
                                            v45 = v45 - 4;
                                        }
                                        v48 = v44 + 4;
                                        memmove(v44, v48, v46 - (uint64_t)v48);
                                        *(uint32_u *)v42 = *(uint32_u *)v42 - 1;
                                        a1 = v47;
                                    } else {
                                        for (;;) {
                                            v49 = v28 & v24;
                                            v50 = v23 + (uint64_t)v49 * 1168;
                                            v51 = *(uint128_t *)v50;
                                            v52 = movemask8x16(v_eq8x16(v51, v30));
                                            if (v52 != 0) {
                                                v53 = v50 + 16;
                                                v54 = (uint16_t)v52;
                                                for (;;) {
                                                    v55 = ctz32(v54);
                                                    v56 = *(uint32_u *)(v53 + (uint64_t)v55 * 72);
                                                    if (__builtin_expect(!!(v56 == v22 && (v56 & 1) != 0), 1)) {
                                                        v57 = v55 | (v49 << 4);
                                                        if (v57 == -1) goto break_b29;
                                                        sub_1452b8740(v57);
                                                        a1 = (uint32_t)a1;
                                                        goto break_b29;
                                                    }
                                                    v58 = (v54 - 1) & v54;
                                                    if (v58 == 0) break;
                                                    v54 = v58;
                                                }
                                            }
                                            if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) break;
                                            v28 = v49 + 1;
                                        }
                                    }
                                break_b29:
                                    v59 = *(uint32_u *)(v20 + 4);
                                    if (v59 > 0xfffe) {
                                        sub_1404ad220(a1);
                                        a1 = (uint32_t)a1;
                                        sub_1452b5360(a1); return;
                                    }
                                    v60 = *(uint32_u *)&g_14a02e330;
                                    v61 = v60 == 0;
                                    if (v61) {
                                        v62 = 0xffffffff;
                                        v63 = *(ptr_u *)&g_14a02e338;
                                    } else {
                                        v64 = v59 * 0x85ebca6b;
                                        v65 = v60 - 1;
                                        v66 = ((v64 >> 13) ^ v64) * 0xc2b2ae35;
                                        v67 = (v66 >> 16) ^ v66;
                                        v63 = *(ptr_u *)&g_14a02e338;
                                        v68 = (uint8_t)v67 & 0x7f;
                                        v69 = v67 >> 7;
                                        for (;;) {
                                            v70 = v69 & v65;
                                            v71 = v63 + (uint64_t)v70 * 464;
                                            v72 = *(uint128_t *)v71;
                                            v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v73 != 0) {
                                                v74 = v71 + 16;
                                                v75 = (uint16_t)v73;
                                                do {
                                                    v76 = ctz32(v75);
                                                    if (*(uint32_u *)(v74 + ((uint64_t)v76 * 9 + (uint64_t)v76 * 18 + v76)) == v59) {
                                                        v62 = v76 | (v70 << 4);
                                                        goto break_b36;
                                                    }
                                                    v77 = (v75 - 1) & v75;
                                                    v75 = v77;
                                                } while (v75 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) {
                                                v62 = 0xffffffff;
                                                break;
                                            }
                                            v69 = v70 + 1;
                                        }
                                    }
                                break_b36:
                                    v78 = v62 & 0xf;
                                    v79 = v62 == -1;
                                    v80 = v79 ? 0 : (v79 ? 0 : (uint64_t)(v62 >> 4) * 464 + (uint64_t)v63 + (v78 * 9 + v78 * 18 + v78) + 16) + 4;
                                    v81 = *(uint32_u *)v80;
                                    if (v81 >= 2) {
                                        *(uint32_u *)v80 = v81 - 1;
                                        v82 = (void *)(v80 + 4);
                                        *(uint32_u *)v82 = *(uint32_u *)v82 - *(uint32_u *)(v20 + 8);
                                        sub_1404ad220(a1);
                                        a1 = (uint32_t)a1;
                                        sub_1452b5360(a1); return;
                                    }
                                    if (v61) {
                                        sub_1404ad220(a1);
                                        a1 = (uint32_t)a1;
                                        sub_1452b5360(a1); return;
                                    }
                                    v83 = v59 * 0x85ebca6b;
                                    v84 = v60 - 1;
                                    v85 = ((v83 >> 13) ^ v83) * 0xc2b2ae35;
                                    v86 = (v85 >> 16) ^ v85;
                                    v87 = (uint8_t)v86 & 0x7f;
                                    v88 = v86 >> 7;
                                    for (;;) {
                                        v89 = v88 & v84;
                                        v90 = v63 + (uint64_t)v89 * 464;
                                        v91 = *(uint128_t *)v90;
                                        v92 = movemask8x16(v_eq8x16(v91, v_shuffle8x16(v87, v87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v92 != 0) {
                                            v93 = v90 + 16;
                                            v94 = (uint16_t)v92;
                                            do {
                                                v95 = ctz32(v94);
                                                if (*(uint32_u *)(v93 + ((uint64_t)v95 * 9 + (uint64_t)v95 * 18 + v95)) != v59) goto continue_1404ad1e4;
                                                v96 = v95 | (v89 << 4);
                                                if (v96 == -1) {
                                                    sub_1404ad220(a1);
                                                    a1 = (uint32_t)a1;
                                                    sub_1452b5360(a1); return;
                                                }
                                                sub_1404ad4a0(v96);
                                                a1 = (uint32_t)a1;
                                                sub_1404ad220(a1);
                                                a1 = (uint32_t)a1;
                                                sub_1452b5360(a1); return;
                                            continue_1404ad1e4:
                                                v97 = (v94 - 1) & v94;
                                                v94 = v97;
                                            } while (v94 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0)) != 0) {
                                            sub_1404ad220(a1);
                                            a1 = (uint32_t)a1;
                                            sub_1452b5360(a1); return;
                                        }
                                        v88 = v89 + 1;
                                    }
                                }
                            }
                            v98 = (v37 - 1) & v37;
                            if (v98 == 0) break;
                            v37 = v98;
                        }
                    }
                    if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                    v31 = v32 + 1;
                }
                sub_1404ad220(a1);
                a1 = (uint32_t)a1;
                sub_1452b5360(a1); return;
            continue_1404ad14b:
                v99 = (v14 - 1) & v14;
                v14 = v99;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_1452b5360(a1); return;
}

void sub_1404ad220(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17, v18, v19, v20, v24, v25, v28, v29, v30,
        v31, v36, v37, v39;
    void *v6, *v10, *v13, *v22, *v26;
    uint128_t v7, v11, v23, v35;
    uint64_t v21, v27, v32, v33, v34, v38;

    v1 = *(uint32_u *)&g_14a02e300;
    if (v1 == 0) {
        return;
    }
    if ((~a1 & 0x7fff) == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14a02e308;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                v16 = *(uint32_u *)(v13 + (v15 << 4));
                if (v16 != a1 || (v16 & 0x7fff) == 0x7fff) goto continue_1404ad378;
                v17 = (v9 << 4) | v15;
                if (v17 == -1) {
                    return;
                }
                v18 = v17 >> 4;
                v19 = v18;
                v20 = v15 & 0xf;
                for (;;) {
                    v21 = v18;
                    v22 = v6 + v21 * 272;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    v25 = v24 == 0 ? 16 : ctz32(v24);
                    if (v18 != v19) {
                        if (v25 == 0) break;
                        v26 = v22 + 16;
                        v27 = 0;
                        while ((v28 = *(uint32_u *)v26, v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b, v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35, v31 = ((v30 >> 7) ^ (v30 >> 23)) & v2, v19 - v31 + (v19 < v31 ? v1 : 0) > (v18 < v31 ? v1 : 0) + (v18 - v31))) {
                            v27 = v27 + 1;
                            if (v25 == v27) {
                                v32 = v25;
                                goto L_b13;
                            }
                            v26 = v26 + 16;
                        }
                        v33 = v20;
                        v34 = (uint64_t)v19 * 272 + (uint64_t)v6;
                        *(uint8_t *)(v33 + v34) = *(uint8_t *)(v22 + v27);
                        *(uint128_u *)((v33 << 4) + v34 + 16) = *(uint128_u *)v26;
                        v35 = *(uint128_t *)v22;
                        v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                        v32 = v36 != 0 ? ctz32(v36) : 16;
                    } else {
                        v32 = v25;
                        v27 = v20;
                    }
                    v37 = v32 - 1;
                    if (v37 == (uint32_t)v27) {
                        v19 = v21;
                        v20 = v27;
                    } else {
                        v38 = (uint32_t)v27;
                        *(uint8_t *)(v22 + v38) = *(uint8_t *)(v22 + v37);
                        *(uint128_u *)(v22 + (v38 << 4) + 16) = *(uint128_u *)(v22 + ((uint64_t)v37 << 4) + 16);
                        v19 = v21;
                        v20 = v37;
                    }
                L_b13:
                    if ((uint32_t)v32 != 16) break;
                    v18 = (v18 + 1) & v2;
                }
                *(uint8_t *)(v6 + (uint64_t)v19 * 272 + v20) = 128;
                *(uint32_u *)&g_14a02e304 = *(uint32_u *)&g_14a02e304 - 1;
                return;
            continue_1404ad378:
                v39 = (v14 - 1) & v14;
                v14 = v39;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_1404ad4a0(uint32_t a1)
{
    void *v1, *v7, *v12, *v22, *v27, *v29;
    uint32_t v2, v3, v4, v5, v9, v10, v11, v14, v15, v16, v17, v24, v25;
    uint64_t v6, v13, v18, v19, v20, v26;
    uint128_t v8, v21, v23, v28;

    v1 = *(ptr_u *)&g_14a02e338;
    v2 = *(uint32_u *)&g_14a02e330;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v1 + v6 * 464;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v3 != v4) {
            if (v10 == 0) break;
            v11 = v2 - 1;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint32_u *)v12, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & v11, v4 - v17 + (v4 < v17 ? v2 : 0) > (v3 < v17 ? v2 : 0) + (v3 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = v12 + 28;
            }
            v19 = v5;
            v20 = (uint64_t)v4 * 464 + (uint64_t)v1;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v7 + v13);
            v21 = *(uint128_u *)v12;
            v22 = (void *)(v20 + (v19 * 9 + v19 * 18 + v19));
            *(uint128_u *)(v22 + 28) = *(uint128_u *)(v12 + 12);
            *(uint128_u *)(v22 + 16) = v21;
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v18 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v18 = v10;
            v13 = v5;
        }
        v25 = v18 - 1;
        if (v25 != (uint32_t)v13) {
            v26 = (uint32_t)v13;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v27 = v7 + ((uint64_t)v25 * 9 + (uint64_t)v25 * 18 + v25);
            v28 = *(uint128_u *)(v27 + 16);
            v29 = v7 + (v26 * 9 + v26 * 18 + v26);
            *(uint128_u *)(v29 + 28) = *(uint128_u *)(v27 + 28);
            *(uint128_u *)(v29 + 16) = v28;
            v4 = v6;
            v5 = v25;
        } else {
            v4 = v6;
            v5 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    *(uint8_t *)(v1 + (uint64_t)v4 * 464 + v5) = 128;
    *(uint32_u *)&g_14a02e334 = *(uint32_u *)&g_14a02e334 - 1;
    return;
}
