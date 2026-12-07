#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b39c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/animation/animation_14110fab0.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/script/script_142ac47d0.h"
#include "americas/src/sub_story/game/script/script_142ac4910.h"
#include "americas/src/sub_story/game/script/script_142ac4ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142b39c30(void)
{
    uint32_t v1, v2, v3, v4, v8, v11, v13, v14, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v37, v38, v39, v42, v51, v52, v57, v58, v60, v61, v63, v65, v68, v70, v71, v72,
        v73, v74, v75, v76, v79, v80, v81, v82, v83, v84, v85, v86, v88, v105, v106, v110, v114, v115,
        v116, v118, v120, v139, v140, v141, v143, v144, v145, v146, v147, v149, v150, v151, v152, v153,
        v154, v156, v159, v160, v165, v169, v172, v174, v175, v178, v180, v181, v182, v184, v187, v190,
        v192, v193, v196, v198, v199, v200, v201, v203, v210, v212, v214, v215, v218, v220, v221, v222,
        v231, v234, v235, v241, v245, v246, v249, v251, v252, v255, v257, v258, v259, v261, v268, v270,
        v272, v273, v276, v278, v279, v280, v289, v292, v293, v298, v304, v308, v310, v312, v313, v316,
        v318, v319, v320, v329, v332, v333, v335, v336, v337, v340, v342, v343, v344, v345, v346, v347,
        v348, v349, v350, v351, v352, v353, v354, v355, v356, v360, v361, v362, v363, v365;
    uint64_t v5, v10, v32, v33, v34, v41, v43, v44, v46, v49, v53, v62, v77, v78, v87, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v101, v107, v111, v119, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v155, v157, v161, v162,
        v163, v168, v183, v186, v207, v209, v223, v237, v238, v240, v242, v243, v247, v248, v253, v256,
        v260, v262, v263, v267, v281, v296, v297, v300, v307, v321, v323, v334, v338, v341, v357, v358,
        v359, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380,
        v381, v382, v383, v384;
    void *v6, *v7, *v9, *v15, *v18, *v35, *v40, *v45, *v47, *v54, *v56, *v59, *v66, *v69, *v99, *v100,
        *v102, *v103, *v104, *v108, *v113, *v142, *v171, *v176, *v179, *v189, *v194, *v197, *v204, *v205,
        *v211, *v216, *v219, *v264, *v269, *v274, *v277, *v302, *v309, *v314, *v317;
    uint128_t v12, v16, v36, v50, v67, v109, v173, v177, v191, v195, v213, v217, v224, v225, v226, v227,
        v228, v250, v254, v271, v275, v282, v283, v284, v285, v286, v311, v315, v322, v324, v325, v326,
        v339;
    v256_t v48, v55, v112;
    uint8_t v64, v170, v233, v291, v299, v331;
    bool v117, v148, v167, v364;
    struct s_142b39c30_32 *v158;
    struct s_142b39c30_33 *v164;
    struct s_142b39c30_35 *v166;
    struct s_142b39c30_38 *v185;
    float v188, v229, v230, v287, v288, v327, v328;
    struct s_142b39c30_54 *v202;
    struct s_142b39c30_55 *v206;
    struct s_142b39c30_57 *v208;
    struct s_142b39c30_58 *v232;
    struct s_142b39c30_39 *v236;
    struct s_142b39c30_40 *v239;
    struct s_142b39c30_41 *v244;
    struct s_142b39c30_42 *v265;
    struct s_142b39c30_44 *v266;
    struct s_142b39c30_45 *v290;
    struct s_142b39c30_48 *v294;
    uint16_t v295, v301;
    struct s_142b39c30_49 *v303;
    struct s_142b39c30_50 *v305;
    struct s_142b39c30_52 *v306;
    struct s_142b39c30_53 *v330;
    uint8_t local_4388[112];
    uint8_t local_4318[32];
    uint8_t local_42f8[16];
    uint8_t local_42d8[32];
    uint8_t local_42b8[32];
    uint128_t local_4298;
    uint128_t local_4288;
    uint128_t local_4278;
    uint128_t local_4268;
    uint128_t local_4258;
    uint128_t local_4248;
    uint128_t local_4238;
    uint128_t local_4228;
    uint128_t local_4218;
    uint128_t local_4208;
    uint128_t local_41f8;
    uint128_t local_41e8;
    uint8_t local_41d8[16];
    uint128_t local_41c8;

    __chkstk();
    sub_140004b40(&g_147bdb938);
    v1 = *(uint32_u *)&g_147bd8800;
    v2 = v1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_147bd87e0 + (uint64_t)(v3 >> 4) * 784 + (v3 & 0xf) + 48))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    *(uint32_u *)&local_4388[96] = v3;
    v5 = (uint64_t)(v3 >> 4) * 784 + (v3 & 0xf) * 48;
    if (v5 != (uint64_t)(v1 & 0xfffffff) * 784) {
        *(uint32_u *)&local_4388[56] = v2;
        v6 = (void *)(v5 + 16);
        do {
            v7 = (void *)g_147bd8810 + (uint64_t)v6;
            if (*(int8_t *)(g_147bd8838 + (uint64_t)v6) < 1) {
                v8 = *(uint32_u *)g_147bd87e0;
                v9 = *(ptr_u *)&g_147bd87e8;
                if (v8 != 0) {
                    v10 = *(uint64_u *)(g_147bd8820 + (uint64_t)v6);
                    v11 = v8 - 1;
                    v12 = (uint8_t)v10 & 0x7f;
                    v13 = (uint32_t)v10 >> 7;
                    for (;;) {
                        v14 = v13 & v11;
                        v15 = v9 + (uint64_t)v14 * 912;
                        v16 = *(uint128_t *)v15;
                        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v17 != 0) {
                            v18 = v15 + 16;
                            v19 = (uint16_t)v17;
                            do {
                                v20 = ctz32(v19);
                                if (*(uint64_u *)(v18 + (uint64_t)v20 * 56 + 16) != v10) goto continue_142b3a1a9;
                                v21 = v20 | (v14 << 4);
                                if (v21 == -1) goto break_b101;
                                v22 = v8 << 4;
                                if (v21 == v22) {
                                    v23 = v21;
                                    v24 = v21;
                                    goto L_b103;
                                }
                                v23 = v21;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v23 >> 4) * 912 + (v23 & 0xf)))) {
                                        v24 = v22;
                                        goto L_b103;
                                    }
                                    v25 = v23 + 1;
                                    if (v22 == v25) {
                                        v24 = v22;
                                        goto L_b102;
                                    }
                                    v23 = v25;
                                }
                            continue_142b3a1a9:
                                v26 = (v19 - 1) & v19;
                                v19 = v26;
                            } while (v19 != 0);
                        }
                        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                        v13 = v14 + 1;
                    }
                }
            break_b101:
                v24 = v8 << 4;
            L_b102:
                v23 = v24;
            L_b103:
                if ((v23 & 0xf) * 56 + (uint64_t)(v23 >> 4) * 912 == (uint64_t)(v8 & 0xfffffff) * 912) {
                    v27 = *(uint32_u *)&local_4388[56];
                } else {
                    while (v24 != v23) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v23 >> 4) * 912 + (v23 & 0xf)))) {
                            v24 = v23;
                            goto L_b109;
                        }
                        v28 = v23 + 1;
                        v23 = v28;
                    }
                L_b109:
                    v29 = v24 >> 4;
                    v30 = v29;
                    v31 = v24 & 0xf;
                    v32 = v8;
                    for (;;) {
                        v33 = v29;
                        v34 = v33 * 912;
                        v35 = v9 + v34;
                        v36 = *(uint128_t *)v35;
                        v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                        v38 = v37 == 0 ? 16 : ctz32(v37);
                        if (v29 != v30) {
                            if (v38 == 0) break;
                            v39 = v32 - 1;
                            *(ptr_u *)&local_4388[104] = v9;
                            *(ptr_u *)&local_4388[72] = v35 + 16;
                            v40 = v35 + 32;
                            v41 = 0;
                            while ((v42 = (*(uint32_u *)v40 >> 7) & v39, (v30 < v42 ? (uint32_t)v32 : 0) + (v30 - v42) > (v29 < v42 ? (uint32_t)v32 : 0) + (v29 - v42))) {
                                v41 = v41 + 1;
                                if (v38 == v41) {
                                    v43 = v38;
                                    v9 = *(ptr_u *)&local_4388[104];
                                    goto L_b121;
                                }
                                v40 = v40 + 56;
                            }
                            v44 = v31;
                            v45 = *(ptr_u *)&local_4388[72];
                            v46 = *(uint64_u *)&local_4388[104] + (uint64_t)v30 * 912;
                            *(uint8_t *)(v44 + v46) = *(uint8_t *)(v35 + v41);
                            v47 = v45 + v41 * 56;
                            v48 = *(v256_u *)v47;
                            v49 = v44 * 56 + v46;
                            *(v256_u *)(v49 + 40) = *(v256_u *)(v47 + 24);
                            *(v256_u *)(v49 + 16) = v48;
                            v9 = *(ptr_u *)&g_147bd87e8;
                            v35 = v9 + v34;
                            v50 = *(uint128_t *)v35;
                            v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                            v43 = v51 == 0 ? 16 : ctz32(v51);
                        } else {
                            v43 = v38;
                            v41 = v31;
                        }
                        v52 = v43 - 1;
                        if (v52 != (uint32_t)v41) {
                            v53 = (uint32_t)v41;
                            *(uint8_t *)(v35 + v53) = *(uint8_t *)(v35 + v52);
                            v54 = v35 + (uint64_t)v52 * 56;
                            v55 = *(v256_u *)(v54 + 16);
                            v56 = v35 + v53 * 56;
                            *(v256_u *)(v56 + 40) = *(v256_u *)(v54 + 40);
                            *(v256_u *)(v56 + 16) = v55;
                            v9 = *(ptr_u *)&g_147bd87e8;
                            v30 = v33;
                            v31 = v52;
                        } else {
                            v30 = v33;
                            v31 = v41;
                        }
                    L_b121:
                        if ((uint32_t)v43 != 16) break;
                        v57 = *(uint32_u *)g_147bd87e0;
                        v29 = (v29 + 1) & (v57 - 1);
                        v32 = v57;
                    }
                    v27 = *(uint32_u *)&local_4388[56];
                    *(uint8_t *)(v9 + (uint64_t)v30 * 912 + v31) = 128;
                    *(uint32_u *)&g_147bd87e4 = *(uint32_u *)&g_147bd87e4 - 1;
                }
            } else {
                sub_142b3b920(local_41d8, *(uint32_u *)(g_147bd883c + (uint64_t)v6));
                for (;;) {
                    v58 = *(uint32_u *)g_147bd87e0;
                    v59 = *(ptr_u *)&g_147bd87e8;
                    if (v58 == 0) {
                        v60 = 0;
                        v61 = 0;
                    } else {
                        v62 = *(uint64_u *)(g_147bd8820 + (uint64_t)v6);
                        v63 = v58 - 1;
                        v64 = (uint8_t)v62 & 0x7f;
                        v65 = ((uint32_t)v62 >> 7) & v63;
                        for (;;) {
                            v66 = v59 + (uint64_t)v65 * 912;
                            v67 = *(uint128_t *)v66;
                            v68 = movemask8x16(v_eq8x16(v67, v_shuffle8x16((uint128_t)v64, (uint128_t)v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v68 != 0) {
                                v69 = v66 + 16;
                                v70 = (uint16_t)v68;
                                do {
                                    v71 = ctz32(v70);
                                    if (*(uint64_u *)(v69 + (uint64_t)v71 * 56 + 16) != v62) goto continue_142b39f75;
                                    v72 = v58 << 4;
                                    v73 = v71 | (v65 << 4);
                                    if (v73 != v72) {
                                        v27 = *(uint32_u *)&local_4388[56];
                                        v74 = v73;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v59 + (uint64_t)(v74 >> 4) * 912 + (v74 & 0xf)))) {
                                                v75 = v74;
                                                goto L_b93;
                                            }
                                            v76 = v74 + 1;
                                            v74 = v76;
                                        } while (v72 != v74);
                                        v75 = v72;
                                    } else {
                                        v75 = v72;
                                        v27 = *(uint32_u *)&local_4388[56];
                                    }
                                L_b93:
                                    v77 = v75 >> 4;
                                    v78 = v75 & 0xf;
                                    goto break_b94;
                                continue_142b39f75:
                                    v79 = (v70 - 1) & v70;
                                    v70 = v79;
                                } while (v70 != 0);
                            }
                            v80 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                            if (v80 != 0) break;
                            v65 = (v65 + 1) & v63;
                        }
                        v81 = *(uint32_u *)&g_147bd87e4;
                        if (v81 != v58 * 1392 / 100) {
                            v82 = ctz32(v80);
                            *(uint8_t *)(v66 + v82) = v64;
                            *(uint32_u *)&g_147bd87e4 = *(uint32_u *)&g_147bd87e4 + 1;
                            v83 = (v65 << 4) | v82;
                            v59 = *(ptr_u *)&g_147bd87e8;
                            v84 = *(uint32_u *)g_147bd87e0 << 4;
                            if (v83 != v84) {
                                v27 = *(uint32_u *)&local_4388[56];
                                v85 = v83;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v59 + (uint64_t)(v85 >> 4) * 912 + (v85 & 0xf)))) break;
                                    v86 = v85 + 1;
                                    if (v84 == v86) {
                                        v85 = v84;
                                        break;
                                    }
                                    v85 = v86;
                                }
                            } else {
                                v85 = v83;
                                v27 = *(uint32_u *)&local_4388[56];
                            }
                            v78 = v85 & 0xf;
                            v77 = v85 >> 4;
                            v87 = v78 * 56 + (v77 * 912 + (uint64_t)v59);
                            *(uint64_u *)(v87 + 48) = *(uint64_u *)(g_147bd8830 + (uint64_t)v6);
                            *(v256_u *)(v87 + 16) = *(v256_u *)v7;
                            *(uint64_u *)(v87 + 56) = 0;
                            *(uint32_u *)(v87 + 64) = 0x1ffff;
                            *(uint8_t *)(v87 + 68) = 0;
                            break;
                        }
                        v60 = v81;
                        v61 = v58;
                    }
                    v88 = v60 << 1;
                    v89 = mulhi_u64((uint64_t)(v88 < 17 ? 16 : v88) * 100 + 86, 0x2f149902f149903) - 1;
                    v90 = (v89 >> 1) | v89;
                    v91 = (v90 >> 2) | v90;
                    v92 = (v91 >> 4) | v91;
                    v93 = (v92 >> 8) | v92;
                    v94 = ((v93 >> 16) | v93) + 1;
                    v95 = (v94 >> 4) * 912;
                    v96 = sub_144d9c140(16, v95);
                    *(uint64_u *)&g_147bd87e8 = v96;
                    *(uint32_u *)g_147bd87e0 = (uint32_t)(v94 >> 4);
                    v97 = 0;
                    do {
                        *(uint64_u *)(v96 + v97) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v96 + v97) + 8) = 0x8080808080808080;
                        v97 = v97 + 912;
                    } while (v95 != v97);
                    if (v61 != 0) {
                        v98 = (uint64_t)v61 * 912 + (uint64_t)v59;
                        v99 = v59;
                        do {
                            v100 = v99 + 16;
                            v101 = 0;
                            do {
                                v102 = v99 + v101;
                                if (sub_overflow_s8(0, *(uint8_t *)v102)) goto continue_b74;
                                v103 = *(ptr_u *)&g_147bd87e8;
                                v104 = v100 + v101 * 56;
                                v105 = *(uint64_u *)(v104 + 16);
                                v106 = *(uint32_u *)g_147bd87e0 - 1;
                                v107 = (v105 >> 7) & v106;
                                for (;;) {
                                    v108 = v103 + v107 * 912;
                                    v109 = *(uint128_t *)v108;
                                    v110 = movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0));
                                    if (v110 != 0) break;
                                    v107 = ((uint32_t)v107 + 1) & v106;
                                }
                                v111 = ctz32(v110);
                                *(uint8_t *)(v108 + v111) = (uint8_t)v105 & 0x7f;
                                v112 = *(v256_u *)v104;
                                v113 = v108 + v111 * 56;
                                *(v256_u *)(v113 + 40) = *(v256_u *)(v104 + 24);
                                *(v256_u *)(v113 + 16) = v112;
                                *(uint8_t *)v102 = 128;
                            continue_b74:
                                v101 = v101 + 1;
                            } while (v101 != 16);
                            v99 = v99 + 912;
                        } while ((uint64_t)v99 != v98);
                    }
                    if (v59 != NULL) {
                        sub_144d9c130(v59);
                    }
                }
            break_b94:
                *(uint128_u *)(v59 + v77 * 912 + v78 * 56 + 56) = *(uint128_u *)local_41d8;
            }
            v114 = *(uint32_u *)&local_4388[96];
            v115 = v27;
            if (v114 == v27) goto continue_b132;
            v116 = v114 + 1;
            for (;;) {
                v117 = v116 == v27;
                if (v116 >= v27) {
                    if (v117) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(g_147bd87e0 + (uint64_t)(v116 >> 4) * 784 + (v116 & 0xf) + 48))) {
                    v115 = v116;
                    goto continue_b132;
                }
                v116 = v116 + 1;
            }
        continue_b132:
            v118 = *(uint32_u *)&g_147bd8800;
            *(uint32_u *)&local_4388[96] = v115;
            v119 = (uint64_t)(v115 >> 4) * 784 + (v115 & 0xf) * 48;
            v6 = (void *)(v119 + 16);
        } while (v119 != (uint64_t)(v118 & 0xfffffff) * 784);
        v120 = v118;
    } else {
        v120 = v1;
    }
    if (v120 != 0) {
        v121 = (uint64_t)v120 * 784;
        v122 = 0;
        do {
            v123 = v122 + (uint64_t)g_147bd8810;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = v122 + (uint64_t)g_147bd8811;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = v122 + (uint64_t)g_147bd8812;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = v122 + (uint64_t)g_147bd8813;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v122 + (uint64_t)g_147bd8814;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = v122 + (uint64_t)g_147bd8815;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = v122 + (uint64_t)g_147bd8816;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = v122 + (uint64_t)g_147bd8817;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = v122 + (uint64_t)g_147bd8818;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = v122 + (uint64_t)g_147bd8819;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v133 = v122 + (uint64_t)g_147bd881a;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v134 = v122 + (uint64_t)g_147bd881b;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v135 = v122 + (uint64_t)g_147bd881c;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = v122 + (uint64_t)g_147bd881d;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = v122 + (uint64_t)g_147bd881e;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = v122 + (uint64_t)g_147bd881f;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v122 = v122 + 784;
        } while (v121 != v122);
    }
    *(uint32_u *)&g_147bd8804 = 0;
    sub_144d9dab0(&g_147bdb938);
    v139 = *(uint32_u *)&g_147bd87e4;
    if (v139 == 0) {
        return;
    }
    v140 = *(uint32_u *)&g_147bdb930;
    *(uint64_u *)local_41d8 = 1;
    local_41c8 = u128(0x8080808080808080, 0x8080808080808080);
    if (v140 < v139) {
        v141 = v140;
    } else {
        *(uint32_u *)&g_147bdb930 = 0;
        v141 = 0;
    }
    v142 = *(ptr_u *)&g_147bd87e8;
    v143 = *(uint32_u *)g_147bd87e0 << 4;
    if (v143 == 0) {
        v144 = 0;
    } else {
        v144 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v142 + (uint64_t)(v144 >> 4) * 912 + (v144 & 0xf)))) break;
            v145 = v144 + 1;
            if (v143 == v145) {
                v144 = v143;
                break;
            }
            v144 = v145;
        }
    }
    if (v141 == 0) {
        v146 = v144;
    } else {
        v147 = 0;
        do {
            if (v144 == v143) {
                v146 = v143;
                goto continue_b151;
            }
            v146 = v144 + 1;
            for (;;) {
                v148 = v146 == v143;
                if (v146 >= v143) {
                    if (v148) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v142 + (uint64_t)(v146 >> 4) * 912 + (v146 & 0xf)))) goto continue_b151;
                v146 = v146 + 1;
            }
            v146 = v143;
        continue_b151:
            v149 = v147 + 1;
            v144 = v146;
            v147 = v149;
        } while (v147 != v141);
    }
    *(uint32_u *)&local_4388[44] = v141;
    v150 = 0;
    v151 = v141;
    v152 = v143;
    for (;;) {
        if (((v150 != 0) & (v151 == v141)) != 0) break;
        if (v151 >= *(uint32_u *)&g_147bd87e4) {
            *(uint32_u *)&g_147bdb930 = 0;
            v142 = *(ptr_u *)&g_147bd87e8;
            v153 = *(uint32_u *)g_147bd87e0 << 4;
            if (v153 == 0) {
                v146 = 0;
                v152 = 0;
            } else {
                v146 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v142 + (uint64_t)(v146 >> 4) * 912 + (v146 & 0xf)))) {
                        v152 = v153;
                        break;
                    }
                    v154 = v146 + 1;
                    if (v153 == v154) {
                        v146 = v153;
                        v152 = v153;
                        break;
                    }
                    v146 = v154;
                }
            }
        }
        *(uint32_u *)&local_4318[28] = v152;
        *(ptr_u *)&local_42b8[16] = v142;
        v155 = (uint64_t)(v146 & 0xf) * 56 + ((uint64_t)(v146 >> 4) * 912 + (uint64_t)v142);
        v156 = *(uint32_u *)(v155 + 64);
        v157 = (uint64_t)v156 & 0x1ffff;
        if (v157 != 0x1ffff) {
            v158 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v156 >> 17) & 0x1f) << 3));
            if (v158 != NULL) {
                v159 = *(uint32_u *)(v158->f0x28_64 + (v157 << 2));
                if (((v159 >> 17) & 0x3ff) == v156 >> 22) {
                    v160 = v158->f0x30_32;
                    if ((v159 & v160) == v160) {
                        v161 = v158->f0x0_64;
                        *(uint64_u *)&local_4388[48] = v161;
                        if (v161 != 0) {
                            v162 = (uint32_t)v157 * v158->f0x8_32;
                            *(uint32_u *)&local_4388[68] = v150;
                            *(uint64_u *)&local_4388[88] = v155 + 16;
                            *(uint64_u *)&local_4388[48] = *(uint64_u *)&local_4388[48] + v162;
                            v163 = *(uint64_u *)(v155 + 56);
                            if (v163 != 0) {
                                v164 = (struct s_142b39c30_33 *)sub_140686700(v163);
                                if (v164 != NULL) {
                                    v165 = v164->f0x34_32;
                                    v166 = *(ptr_u *)(*(uint64_u *)&local_4388[48] + 32);
                                    v167 = (v165 & 0x280000) != 0x80000;
                                    if (v166 == NULL) {
                                        v168 = 0;
                                    } else {
                                        v168 = v166->f0x60_64;
                                    }
                                    v169 = *(uint32_u *)&g_147bd87f0;
                                    if (v169 == 0) goto L_b283;
                                    v170 = (uint8_t)v165 & v167;
                                    v171 = *(ptr_u *)&g_147bd87f8;
                                    v172 = v169 - 1;
                                    v173 = (uint8_t)v168 & 0x7f;
                                    v174 = (uint32_t)v168 >> 7;
                                    for (;;) {
                                        v175 = v174 & v172;
                                        v176 = v171 + (uint64_t)v175 * 528;
                                        v177 = *(uint128_t *)v176;
                                        v178 = movemask8x16(v_eq8x16(v177, v_shuffle8x16(v173, v173, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v178 != 0) {
                                            v179 = v176 + 16;
                                            v180 = (uint16_t)v178;
                                            do {
                                                v181 = ctz32(v180);
                                                if (*(uint64_u *)(v179 + (v181 << 5)) != v168) goto continue_142b3b398;
                                                v141 = *(uint32_u *)&local_4388[44];
                                                v150 = *(uint32_u *)&local_4388[68];
                                                v182 = (v175 << 4) | v181;
                                                v183 = v182 != -1 ? ((v181 & 0xf) << 5) + ((uint64_t)v171 + (uint64_t)(v182 >> 4) * 528) + 16 : 0;
                                                if (v182 == -1 || *(uint8_t *)(*(uint64_u *)&local_4388[88] + 52) == v170) goto L_b283;
                                                *(uint8_t *)(*(uint64_u *)&local_4388[88] + 52) = v170;
                                                sub_14006cfb0(*(uint64_u *)&local_4388[48], *(uint32_u *)(v183 + ((uint64_t)v170 << 2) + 16), 0);
                                                goto L_b283;
                                            continue_142b3b398:
                                                v184 = (v180 - 1) & v180;
                                                v180 = v184;
                                            } while (v180 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v177, v_neg8x16(v177), v177) & v_ne8x16(v177, 0)) != 0) {
                                            v150 = *(uint32_u *)&local_4388[68];
                                            v141 = *(uint32_u *)&local_4388[44];
                                            goto L_b283;
                                        }
                                        v174 = v175 + 1;
                                    }
                                }
                                *(uint64_u *)(*(uint64_u *)&local_4388[88] + 40) = 0;
                            }
                            v185 = *(ptr_u *)(*(uint64_u *)&local_4388[48] + 32);
                            if (v185 == NULL) {
                                v186 = 0;
                            } else {
                                v186 = v185->f0x60_64;
                            }
                            v187 = *(uint32_u *)&g_147bd87f0;
                            *(uint32_u *)&local_4388[84] = v146;
                            if (v187 == 0) {
                                v188 = 3.4028235e38f;
                            } else {
                                v189 = *(ptr_u *)&g_147bd87f8;
                                v190 = v187 - 1;
                                v191 = (uint8_t)v186 & 0x7f;
                                v192 = (uint32_t)v186 >> 7;
                                for (;;) {
                                    v193 = v192 & v190;
                                    v194 = v189 + (uint64_t)v193 * 528;
                                    v195 = *(uint128_t *)v194;
                                    v196 = movemask8x16(v_eq8x16(v195, v_shuffle8x16(v191, v191, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v196 != 0) {
                                        v197 = v194 + 16;
                                        v198 = (uint16_t)v196;
                                        do {
                                            v199 = ctz32(v198);
                                            if (*(uint64_u *)(v197 + (v199 << 5)) != v186) goto continue_142b3a811;
                                            v141 = *(uint32_u *)&local_4388[44];
                                            v200 = (v193 << 4) | v199;
                                            if (v200 == -1) {
                                                v188 = 3.4028235e38f;
                                                goto L_b185;
                                            }
                                            v201 = *(uint32_u *)(v189 + (uint64_t)(v200 >> 4) * 528 + ((v199 & 0xf) << 5) + 40);
                                            if (v201 == 0) {
                                                v188 = 3.4028235e38f;
                                                goto L_b185;
                                            }
                                            v202 = (struct s_142b39c30_54 *)sub_14135f2a0(v201);
                                            if (v202 == NULL) {
                                                v188 = 3.4028235e38f;
                                                goto L_b185;
                                            }
                                            v203 = v202->f0x4_32;
                                            if (v203 == 0) {
                                                v188 = 3.4028235e38f;
                                                goto L_b185;
                                            }
                                            v204 = (void *)v202->f0x8_64;
                                            v205 = v204 + ((uint64_t)v203 << 3);
                                            v188 = 3.4028235e38f;
                                            do {
                                                v206 = (struct s_142b39c30_55 *)sub_140686700(*(uint64_u *)v204);
                                                if (v206 == NULL) goto continue_b328;
                                                v207 = sub_1454aa3e0(v206->f0x2c_32);
                                                if (v207 == 0) {
                                                    v146 = *(uint32_u *)&local_4388[84];
                                                } else {
                                                    v208 = *(ptr_u *)(*(uint64_u *)&local_4388[48] + 32);
                                                    if (v208 == NULL) {
                                                        v209 = 0;
                                                    } else {
                                                        v209 = v208->f0x60_64;
                                                    }
                                                    v210 = *(uint32_u *)&g_147bd87f0;
                                                    if (v210 != 0) {
                                                        v211 = *(ptr_u *)&g_147bd87f8;
                                                        v212 = v210 - 1;
                                                        v213 = (uint8_t)v209 & 0x7f;
                                                        v214 = (uint32_t)v209 >> 7;
                                                        for (;;) {
                                                            v215 = v214 & v212;
                                                            v216 = v211 + (uint64_t)v215 * 528;
                                                            v217 = *(uint128_t *)v216;
                                                            v218 = movemask8x16(v_eq8x16(v217, v_shuffle8x16(v213, v213, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (v218 != 0) {
                                                                v219 = v216 + 16;
                                                                v220 = (uint16_t)v218;
                                                                do {
                                                                    v221 = ctz32(v220);
                                                                    if (*(uint64_u *)(v219 + (v221 << 5)) != v209) goto continue_142b3b4d1;
                                                                    v222 = (v215 << 4) | v221;
                                                                    v223 = v222 != -1 ? ((v221 & 0xf) << 5) + ((uint64_t)v211 + (uint64_t)(v222 >> 4) * 528) + 16 : 0;
                                                                    if (v222 == -1) goto break_b326;
                                                                    v224 = *(uint128_t *)(*(uint64_u *)&local_4388[48] + 112);
                                                                    local_41e8 = v224;
                                                                    sub_144dc3790(&local_41e8, local_42f8);
                                                                    v225 = *(uint128_t *)(v207 + 112);
                                                                    local_41f8 = v225;
                                                                    sub_144dc3790(&local_41f8, local_4318);
                                                                    v226 = v_fsub32x4(*(uint128_t *)local_42f8, *(uint128_u *)local_4318);
                                                                    local_4208 = v224;
                                                                    v227 = v_fmul32x4(v226, v226);
                                                                    v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                                                                    sub_144dc3790(&local_4208, local_42f8);
                                                                    v229 = *(float_u *)&local_42f8[8];
                                                                    local_4218 = v225;
                                                                    sub_144dc3790(&local_4218, local_42d8);
                                                                    if (!(v188 > as_f32((uint32_t)v228))) goto break_b326;
                                                                    v141 = *(uint32_u *)&local_4388[44];
                                                                    if (!(*(float_u *)&g_147bd87d0 >= as_f32((uint32_t)v228))) goto L_b327;
                                                                    v230 = v229 - *(float_u *)&local_42d8[8];
                                                                    if (!(*(float_u *)&g_147bd87d4 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v230) ^ u128(0x8000000080000000, 0x8000000080000000))), v230))) goto L_b327;
                                                                    v231 = v206->f0x34_32;
                                                                    v232 = *(ptr_u *)&local_4388[88];
                                                                    v232->f0x28_64 = v206->f0x10_64;
                                                                    v233 = ((v231 & 0x280000) != 0x80000) & (uint8_t)v231;
                                                                    v232->f0x34_8 = v233;
                                                                    sub_14006cfb0(*(uint64_u *)&local_4388[48], *(uint32_u *)(v223 + ((uint64_t)v233 << 2) + 16), 0);
                                                                    v188 = as_f32((uint32_t)v228);
                                                                    goto L_b327;
                                                                continue_142b3b4d1:
                                                                    v234 = (v220 - 1) & v220;
                                                                    v220 = v234;
                                                                } while (v220 != 0);
                                                            }
                                                            if (movemask8x16(v_select8x16(v217, v_neg8x16(v217), v217) & v_ne8x16(v217, 0)) != 0) break;
                                                            v214 = v215 + 1;
                                                        }
                                                    break_b326:
                                                        v141 = *(uint32_u *)&local_4388[44];
                                                    }
                                                L_b327:
                                                    v146 = *(uint32_u *)&local_4388[84];
                                                    v150 = *(uint32_u *)&local_4388[68];
                                                }
                                            continue_b328:
                                                v204 = v204 + 8;
                                            } while (v204 != v205);
                                            goto L_b185;
                                        continue_142b3a811:
                                            v235 = (v198 - 1) & v198;
                                            v198 = v235;
                                        } while (v198 != 0);
                                    }
                                    v141 = *(uint32_u *)&local_4388[44];
                                    if (movemask8x16(v_select8x16(v195, v_neg8x16(v195), v195) & v_ne8x16(v195, 0)) != 0) break;
                                    v192 = v193 + 1;
                                }
                                v188 = 3.4028235e38f;
                            }
                        L_b185:
                            if (*(uint32_u *)&local_41d8[4] < *(uint32_u *)local_41d8 * 1392 / 100 - 1) {
                                v236 = *(ptr_u *)&local_4388[48];
                                *(uint64_u *)local_42f8 = 2;
                                v237 = sub_144f57850(v236->f0xa0_32);
                                if (v237 == 0) {
                                    v238 = 0;
                                } else {
                                    *(uint32_u *)&local_42f8[4] = 1;
                                    *(uint64_u *)&local_42f8[8] = v237;
                                    v238 = 1;
                                }
                                v239 = *(ptr_u *)&g_14ab56e38;
                                if (v239 != NULL) {
                                    v240 = sub_144f57850(v239->f0xa0_32);
                                    if (v240 != 0) {
                                        v241 = v238 + 1;
                                        *(uint32_u *)&local_42f8[4] = v241;
                                        *(uint64_u *)(local_4388 + ((uint64_t)(uint32_t)v238 << 3) + 152) = v240;
                                        v242 = (uint64_t)local_4388 + ((uint64_t)v241 << 3) + 144;
                                        goto L_b194;
                                    }
                                }
                                if ((uint32_t)v238 != 0) {
                                    v242 = (uint64_t)local_4388 + ((uint64_t)(uint32_t)v238 << 3) + 144;
                                L_b194:
                                    *(uint64_u *)&local_42d8[16] = v242;
                                    v243 = (uint64_t)local_42f8;
                                    do {
                                        v244 = *(ptr_u *)(v243 + 8);
                                        *(uint64_u *)&local_42b8[24] = v243;
                                        if (v244 == NULL) goto continue_b281;
                                        v245 = *(uint32_u *)local_41d8;
                                        if (v245 != 0) {
                                            v246 = v245 - 1;
                                            v247 = (((uint64_t)v244 >> 33) ^ (uint64_t)v244) * 0xff51afd7ed558ccd;
                                            v248 = ((v247 >> 33) ^ v247) * 0xc4ceb9fe1a85ec53;
                                            v249 = (v248 >> 33) ^ v248;
                                            v250 = (uint8_t)v249 & 0x7f;
                                            v251 = v249 >> 7;
                                            for (;;) {
                                                v252 = v251 & v246;
                                                v253 = (uint64_t)&local_41c8 + (uint64_t)v252 * 0x4110;
                                                v254 = *(uint128_t *)v253;
                                                v255 = movemask8x16(v_eq8x16(v254, v_shuffle8x16(v250, v250, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v255 != 0) {
                                                    v256 = v253 + 16;
                                                    v257 = (uint16_t)v255;
                                                    do {
                                                        v258 = ctz32(v257);
                                                        if (*(uint64_u *)(v256 + (uint64_t)v258 * 1040) != (uint64_t)v244) goto continue_142b3a999;
                                                        v259 = (v252 << 4) | v258;
                                                        if (v259 == -1) goto break_b227;
                                                        v260 = (uint64_t)(v258 & 0xf) * 1040 + ((uint64_t)(v259 >> 4) * 0x4110 + (uint64_t)&local_41c8);
                                                        v261 = *(uint32_u *)(v260 + 28);
                                                        if (v261 == 0) goto continue_b281;
                                                        v262 = v260 + ((uint64_t)v261 << 3) + 24;
                                                        v263 = v260 + 24;
                                                        do {
                                                            v263 = v263 + 8;
                                                            v264 = *(ptr_u *)v263;
                                                            if (v264 == NULL) continue;
                                                            v265 = (struct s_142b39c30_42 *)sub_14110fe00(v264);
                                                            if (v265 == NULL) continue;
                                                            v266 = *(ptr_u *)(*(uint64_u *)&local_4388[48] + 32);
                                                            if (v266 == NULL) {
                                                                v267 = 0;
                                                            } else {
                                                                v267 = v266->f0x60_64;
                                                            }
                                                            v268 = *(uint32_u *)&g_147bd87f0;
                                                            if (v268 == 0) continue;
                                                            v269 = *(ptr_u *)&g_147bd87f8;
                                                            v270 = v268 - 1;
                                                            v271 = (uint8_t)v267 & 0x7f;
                                                            v272 = (uint32_t)v267 >> 7;
                                                            for (;;) {
                                                                v273 = v272 & v270;
                                                                v274 = v269 + (uint64_t)v273 * 528;
                                                                v275 = *(uint128_t *)v274;
                                                                v276 = movemask8x16(v_eq8x16(v275, v_shuffle8x16(v271, v271, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                if (v276 != 0) {
                                                                    v277 = v274 + 16;
                                                                    v278 = (uint16_t)v276;
                                                                    do {
                                                                        v279 = ctz32(v278);
                                                                        if (*(uint64_u *)(v277 + (v279 << 5)) != v267) goto continue_142b3aa93;
                                                                        v280 = (v273 << 4) | v279;
                                                                        v281 = v280 != -1 ? ((v279 & 0xf) << 5) + ((uint64_t)v269 + (uint64_t)(v280 >> 4) * 528) + 16 : 0;
                                                                        if (v280 == -1) goto break_b225;
                                                                        v282 = *(uint128_t *)(*(uint64_u *)&local_4388[48] + 112);
                                                                        local_4228 = v282;
                                                                        sub_144dc3790(&local_4228, local_4318);
                                                                        v283 = *(uint128_t *)(v264 + 112);
                                                                        local_4238 = v283;
                                                                        sub_144dc3790(&local_4238, local_42d8);
                                                                        v284 = v_fsub32x4(*(uint128_t *)local_4318, *(uint128_u *)local_42d8);
                                                                        local_4248 = v282;
                                                                        v285 = v_fmul32x4(v284, v284);
                                                                        v286 = v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
                                                                        sub_144dc3790(&local_4248, local_4318);
                                                                        v287 = *(float_u *)&local_4318[8];
                                                                        local_4258 = v283;
                                                                        sub_144dc3790(&local_4258, local_42b8);
                                                                        if (!(v188 > as_f32((uint32_t)v286))) goto break_b225;
                                                                        if (!(*(float_u *)&g_147bd87d0 >= as_f32((uint32_t)v286))) goto break_b225;
                                                                        v288 = v287 - *(float_u *)&local_42b8[8];
                                                                        if (!(*(float_u *)&g_147bd87d4 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v288) ^ u128(0x8000000080000000, 0x8000000080000000))), v288))) goto break_b225;
                                                                        v289 = v265->f0x34_32;
                                                                        v290 = *(ptr_u *)&local_4388[88];
                                                                        v290->f0x28_64 = v265->f0x10_64;
                                                                        v291 = ((v289 & 0x280000) != 0x80000) & (uint8_t)v289;
                                                                        v290->f0x34_8 = v291;
                                                                        sub_14006cfb0(*(uint64_u *)&local_4388[48], *(uint32_u *)(v281 + ((uint64_t)v291 << 2) + 16), 0);
                                                                        v188 = as_f32((uint32_t)v286);
                                                                        goto break_b225;
                                                                    continue_142b3aa93:
                                                                        v292 = (v278 - 1) & v278;
                                                                        v278 = v292;
                                                                    } while (v278 != 0);
                                                                }
                                                                if (movemask8x16(v_select8x16(v275, v_neg8x16(v275), v275) & v_ne8x16(v275, 0)) != 0) break;
                                                                v272 = v273 + 1;
                                                            }
                                                        break_b225:;
                                                        } while (v263 != v262);
                                                        goto continue_b281;
                                                    continue_142b3a999:
                                                        v293 = (v257 - 1) & v257;
                                                        v257 = v293;
                                                    } while (v257 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v254, v_neg8x16(v254), v254) & v_ne8x16(v254, 0)) != 0) break;
                                                v251 = v252 + 1;
                                            }
                                        }
                                    break_b227:
                                        if (*(uint8_t *)(v244->f0x188_64 + 193) == 0) goto continue_b281;
                                        v294 = *(ptr_u *)(v244->f0x190_64 + 136);
                                        v295 = v294->f0x4c_16;
                                        if (v295 == 0) goto continue_b281;
                                        *(ptr_u *)&local_4388[104] = v244;
                                        *(ptr_u *)&local_42d8[24] = v294;
                                        v296 = (((uint64_t)v244 >> 33) ^ (uint64_t)v244) * 0xff51afd7ed558ccd;
                                        v297 = ((v296 >> 33) ^ v296) * 0xc4ceb9fe1a85ec53;
                                        v298 = (v297 >> 33) ^ v297;
                                        v299 = (uint8_t)v298 & 0x7f;
                                        *(uint64_u *)&local_4388[96] = v298 >> 7;
                                        *(uint32_u *)&local_4318[24] = ((uint64_t)v298 & 0xffffffffffffff00) | v299;
                                        v300 = 0;
                                        v301 = v295;
                                        do {
                                            v302 = (void *)v294->f0x8_64;
                                            if (v302 == NULL) {
                                                v303 = NULL;
                                            } else {
                                                v303 = *(ptr_u *)(v302 + v300 * 80);
                                            }
                                            if (v303->f0x30_8 != 4) goto continue_b280;
                                            v304 = v303->f0x9c_32;
                                            *(uint64_u *)&local_4388[72] = v300;
                                            if (sub_144fbbe70(v304) == 0) {
                                                v300 = *(uint64_u *)&local_4388[72];
                                                v294 = *(ptr_u *)&local_42d8[24];
                                            } else {
                                                *(ptr_u *)&local_4388[56] = v303;
                                                v305 = (struct s_142b39c30_50 *)sub_14110fe00(v303);
                                                if (v305 != NULL) {
                                                    v306 = *(ptr_u *)(*(uint64_u *)&local_4388[48] + 32);
                                                    if (v306 == NULL) {
                                                        v307 = 0;
                                                    } else {
                                                        v307 = v306->f0x60_64;
                                                    }
                                                    v308 = *(uint32_u *)&g_147bd87f0;
                                                    if (v308 != 0) {
                                                        v309 = *(ptr_u *)&g_147bd87f8;
                                                        v310 = v308 - 1;
                                                        v311 = (uint8_t)v307 & 0x7f;
                                                        v312 = (uint32_t)v307 >> 7;
                                                        for (;;) {
                                                            v313 = v312 & v310;
                                                            v314 = v309 + (uint64_t)v313 * 528;
                                                            v315 = *(uint128_t *)v314;
                                                            v316 = movemask8x16(v_eq8x16(v315, v_shuffle8x16(v311, v311, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (v316 != 0) {
                                                                v317 = v314 + 16;
                                                                v318 = (uint16_t)v316;
                                                                do {
                                                                    v319 = ctz32(v318);
                                                                    if (*(uint64_u *)(v317 + (v319 << 5)) != v307) goto continue_142b3ad87;
                                                                    v320 = (v313 << 4) | v319;
                                                                    v321 = v320 != -1 ? ((v319 & 0xf) << 5) + ((uint64_t)v309 + (uint64_t)(v320 >> 4) * 528) + 16 : 0;
                                                                    if (v320 == -1) goto break_b253;
                                                                    v322 = *(uint128_t *)(*(uint64_u *)&local_4388[48] + 112);
                                                                    local_4268 = v322;
                                                                    sub_144dc3790(&local_4268, local_4318);
                                                                    v323 = *(uint64_u *)&local_4388[56] + 112;
                                                                    local_4278 = *(uint128_t *)v323;
                                                                    sub_144dc3790(&local_4278, local_42d8);
                                                                    v324 = v_fsub32x4(*(uint128_t *)local_4318, *(uint128_u *)local_42d8);
                                                                    local_4288 = v322;
                                                                    v325 = v_fmul32x4(v324, v324);
                                                                    v326 = v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7));
                                                                    sub_144dc3790(&local_4288, local_4318);
                                                                    v327 = *(float_u *)&local_4318[8];
                                                                    local_4298 = *(uint128_t *)v323;
                                                                    sub_144dc3790(&local_4298, local_42b8);
                                                                    if (!(v188 > as_f32((uint32_t)v326))) goto break_b253;
                                                                    if (!(*(float_u *)&g_147bd87d0 >= as_f32((uint32_t)v326))) goto break_b253;
                                                                    v328 = v327 - *(float_u *)&local_42b8[8];
                                                                    if (!(*(float_u *)&g_147bd87d4 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v328) ^ u128(0x8000000080000000, 0x8000000080000000))), v328))) goto break_b253;
                                                                    v329 = v305->f0x34_32;
                                                                    v330 = *(ptr_u *)&local_4388[88];
                                                                    v330->f0x28_64 = v305->f0x10_64;
                                                                    v331 = ((v329 & 0x280000) != 0x80000) & (uint8_t)v329;
                                                                    v330->f0x34_8 = v331;
                                                                    sub_14006cfb0(*(uint64_u *)&local_4388[48], *(uint32_u *)(v321 + ((uint64_t)v331 << 2) + 16), 0);
                                                                    v188 = as_f32((uint32_t)v326);
                                                                    goto break_b253;
                                                                continue_142b3ad87:
                                                                    v332 = (v318 - 1) & v318;
                                                                    v318 = v332;
                                                                } while (v318 != 0);
                                                            }
                                                            if (movemask8x16(v_select8x16(v315, v_neg8x16(v315), v315) & v_ne8x16(v315, 0)) != 0) break;
                                                            v312 = v313 + 1;
                                                        }
                                                    }
                                                }
                                            break_b253:
                                                if (*(uint32_u *)&local_41d8[4] > 126) break;
                                                v333 = *(uint32_u *)local_41d8;
                                                v334 = *(uint64_u *)&local_4388[104];
                                                if (v333 == 0) {
                                                    __trap("bp");
                                                }
                                                v335 = v333 - 1;
                                                v336 = *(uint64_u *)&local_4388[96];
                                                for (;;) {
                                                    v337 = v336 & v335;
                                                    v338 = (uint64_t)&local_41c8 + (uint64_t)v337 * 0x4110;
                                                    v339 = *(uint128_t *)v338;
                                                    v340 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v299, (uint128_t)v299, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v339));
                                                    if (v340 != 0) {
                                                        v341 = v338 + 16;
                                                        v342 = (uint16_t)v340;
                                                        do {
                                                            v343 = ctz32(v342);
                                                            if (*(uint64_u *)(v341 + (uint64_t)v343 * 1040) != v334) goto continue_142b3af62;
                                                            v344 = v333 << 4;
                                                            v345 = v343 | (v337 << 4);
                                                            if (v345 == v344) {
                                                                v346 = v344;
                                                                v300 = *(uint64_u *)&local_4388[72];
                                                                goto break_b279;
                                                            }
                                                            v300 = *(uint64_u *)&local_4388[72];
                                                            v347 = v345;
                                                            do {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)((void *)&local_41c8 + (uint64_t)(v347 >> 4) * 0x4110 + (v347 & 0xf)))) {
                                                                    v346 = v347;
                                                                    goto break_b279;
                                                                }
                                                                v348 = v347 + 1;
                                                                v347 = v348;
                                                            } while (v344 != v347);
                                                            v346 = v344;
                                                            goto break_b279;
                                                        continue_142b3af62:
                                                            v349 = (v342 - 1) & v342;
                                                            v342 = v349;
                                                        } while (v342 != 0);
                                                    }
                                                    v350 = movemask8x16(v_select8x16(v339, v_neg8x16(v339), v339) & v_ne8x16(v339, 0));
                                                    if (v350 == 0) goto continue_142b3af77;
                                                    v351 = *(uint32_u *)&local_41d8[4];
                                                    if (v351 == v333 * 1392 / 100) {
                                                        __trap("bp");
                                                    }
                                                    v352 = ctz32(v350);
                                                    v353 = v333 << 4;
                                                    v354 = (v337 << 4) | v352;
                                                    *(uint8_t *)(v338 + v352) = *(uint32_u *)&local_4318[24];
                                                    *(uint32_u *)&local_41d8[4] = v351 + 1;
                                                    if (v354 != v353) {
                                                        v300 = *(uint64_u *)&local_4388[72];
                                                        v355 = v354;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)((void *)&local_41c8 + (uint64_t)(v355 >> 4) * 0x4110 + (v355 & 0xf)))) {
                                                                v346 = v355;
                                                                goto L_b278;
                                                            }
                                                            v356 = v355 + 1;
                                                            v355 = v356;
                                                        } while (v353 != v355);
                                                        v346 = v353;
                                                    } else {
                                                        v346 = v353;
                                                        v300 = *(uint64_u *)&local_4388[72];
                                                    }
                                                L_b278:
                                                    v357 = (uint64_t)(v346 & 0xf) * 1040 + ((uint64_t)(v346 >> 4) * 0x4110 + (uint64_t)&local_41c8);
                                                    *(uint64_u *)(v357 + 16) = v334;
                                                    *(uint64_u *)(v357 + 24) = 128;
                                                    break;
                                                continue_142b3af77:
                                                    v336 = v337 + 1;
                                                }
                                            break_b279:
                                                v358 = (uint64_t)(v346 & 0xf) * 1040 + ((uint64_t)(v346 >> 4) * 0x4110 + (uint64_t)&local_41c8);
                                                v359 = v358 + 28;
                                                v360 = *(uint32_u *)v359;
                                                *(uint32_u *)v359 = v360 + 1;
                                                *(uint64_u *)(v358 + ((uint64_t)v360 << 3) + 32) = *(uint64_u *)&local_4388[56];
                                                v294 = *(ptr_u *)&local_42d8[24];
                                                v301 = v294->f0x4c_16;
                                            }
                                        continue_b280:
                                            v300 = v300 + 1;
                                        } while (v300 < v301);
                                    continue_b281:
                                        v243 = *(uint64_u *)&local_42b8[24] + 8;
                                    } while (v243 != *(uint64_u *)&local_42d8[16]);
                                    v146 = *(uint32_u *)&local_4388[84];
                                    v150 = *(uint32_u *)&local_4388[68];
                                }
                                v141 = *(uint32_u *)&local_4388[44];
                            }
                        }
                    }
                }
            }
        }
    L_b283:
        v361 = *(uint32_u *)&local_4318[28];
        v142 = *(ptr_u *)&local_42b8[16];
        v362 = *(uint32_u *)&g_147bdb930 + 1;
        *(uint32_u *)&g_147bdb930 = v362;
        if (v146 == v361) {
            v363 = v361;
            goto continue_b291;
        }
        v363 = v146 + 1;
        for (;;) {
            v364 = v363 == v361;
            if (v363 >= v361) {
                if (v364) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v142 + (uint64_t)(v363 >> 4) * 912 + (v363 & 0xf)))) goto continue_b291;
            v363 = v363 + 1;
        }
        v363 = v361;
    continue_b291:
        if (v150 == 31) break;
        v150 = v150 + 1;
        v151 = v362;
        v146 = v363;
        v152 = v361;
    }
    v365 = *(uint32_u *)local_41d8;
    if (v365 == 0) {
        return;
    }
    v366 = (uint64_t)v365 * 0x4110;
    v367 = 0;
    do {
        v368 = (uint64_t)local_4388 + v367;
        v369 = v368 + 448;
        if (!sub_overflow_s8(0, *(uint8_t *)v369)) {
            *(uint8_t *)v369 = 128;
            *(uint64_u *)(v368 + 472) = 128;
        }
        v370 = v368 + 449;
        if (!sub_overflow_s8(0, *(uint8_t *)v370)) {
            *(uint8_t *)v370 = 128;
            *(uint64_u *)(v368 + 1512) = 128;
        }
        v371 = v368 + 450;
        if (!sub_overflow_s8(0, *(uint8_t *)v371)) {
            *(uint8_t *)v371 = 128;
            *(uint64_u *)(v368 + 2552) = 128;
        }
        v372 = v368 + 451;
        if (!sub_overflow_s8(0, *(uint8_t *)v372)) {
            *(uint8_t *)v372 = 128;
            *(uint64_u *)(v368 + 3592) = 128;
        }
        v373 = v368 + 452;
        if (!sub_overflow_s8(0, *(uint8_t *)v373)) {
            *(uint8_t *)v373 = 128;
            *(uint64_u *)(v368 + 4632) = 128;
        }
        v374 = v368 + 453;
        if (!sub_overflow_s8(0, *(uint8_t *)v374)) {
            *(uint8_t *)v374 = 128;
            *(uint64_u *)(v368 + 5672) = 128;
        }
        v375 = v368 + 454;
        if (!sub_overflow_s8(0, *(uint8_t *)v375)) {
            *(uint8_t *)v375 = 128;
            *(uint64_u *)(v368 + 6712) = 128;
        }
        v376 = v368 + 455;
        if (!sub_overflow_s8(0, *(uint8_t *)v376)) {
            *(uint8_t *)v376 = 128;
            *(uint64_u *)(v368 + 7752) = 128;
        }
        v377 = v368 + 456;
        if (!sub_overflow_s8(0, *(uint8_t *)v377)) {
            *(uint8_t *)v377 = 128;
            *(uint64_u *)(v368 + 8792) = 128;
        }
        v378 = v368 + 457;
        if (!sub_overflow_s8(0, *(uint8_t *)v378)) {
            *(uint8_t *)v378 = 128;
            *(uint64_u *)(v368 + 9832) = 128;
        }
        v379 = v368 + 458;
        if (!sub_overflow_s8(0, *(uint8_t *)v379)) {
            *(uint8_t *)v379 = 128;
            *(uint64_u *)(v368 + 0x2a78) = 128;
        }
        v380 = v368 + 459;
        if (!sub_overflow_s8(0, *(uint8_t *)v380)) {
            *(uint8_t *)v380 = 128;
            *(uint64_u *)(v368 + 0x2e88) = 128;
        }
        v381 = v368 + 460;
        if (!sub_overflow_s8(0, *(uint8_t *)v381)) {
            *(uint8_t *)v381 = 128;
            *(uint64_u *)(v368 + 0x3298) = 128;
        }
        v382 = v368 + 461;
        if (!sub_overflow_s8(0, *(uint8_t *)v382)) {
            *(uint8_t *)v382 = 128;
            *(uint64_u *)(v368 + 0x36a8) = 128;
        }
        v383 = v368 + 462;
        if (!sub_overflow_s8(0, *(uint8_t *)v383)) {
            *(uint8_t *)v383 = 128;
            *(uint64_u *)(v368 + 0x3ab8) = 128;
        }
        v384 = v368 + 463;
        if (!sub_overflow_s8(0, *(uint8_t *)v384)) {
            *(uint8_t *)v384 = 128;
            *(uint64_u *)(v368 + 0x3ec8) = 128;
        }
        v367 = v367 + 0x4110;
    } while (v366 != v367);
    return;
}

struct s_142b3b920_0 *sub_142b3b920(struct s_142b3b920_0 *a1, uint32_t a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = a2;
    a1->f0xc_8 = 0;
    return a1;
}
