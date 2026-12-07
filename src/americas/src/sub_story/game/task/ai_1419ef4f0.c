#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419ef4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfe80.h"
#include "americas/src/sub_story/game/vfx/vfx_140c4abf0.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac8ea0.h"
#include "americas/src/sub_story/game/stats/stats_142089540.h"
#include "americas/src/sub_story/game/renderer/renderer_142820540.h"
#include "americas/src/sub_story/game/task/ai_1428390b0.h"
#include "americas/src/sub_story/game/task/ai_142cf9820.h"
#include "americas/src/sub_story/game/task/ai_142cfa4a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1419ef4f0(struct s_1419ef4f0_0 *a1, struct s_1419ef4f0_1 *a2, uint128_t a3)
{
    uint64_t rdi;
    uint128_t v1, v2, v3, v205, v206, v207, v421, v422, v423;
    uint64_t v4, v5, v10, v11, v12, v14, v15, v16, v17, v27, v31, v34, v45, v50, v52, v53, v54, v55, v56,
        v65, v68, v70, v71, v72, v74, v75, v76, v77, v81, v84, v85, v90, v103, v108, v112, v113, v125,
        v129, v132, v143, v148, v150, v151, v152, v153, v154, v163, v166, v168, v169, v170, v172, v173,
        v174, v175, v179, v182, v183, v188, v200, v212, v213, v214, v216, v217, v218, v219, v229, v233,
        v236, v247, v252, v254, v255, v256, v257, v258, v267, v270, v272, v273, v274, v276, v277, v278,
        v279, v283, v286, v287, v292, v305, v310, v314, v315, v316, v328, v332, v335, v346, v351, v353,
        v354, v355, v356, v357, v366, v369, v371, v372, v373, v375, v376, v377, v378, v382, v385, v386,
        v391, v403, v404, v425;
    uint8_t v6, v39, v40, v46, v47, v58, v59, v63, v64, v107, v137, v138, v144, v145, v156, v157, v161,
        v162, v201, v208, v241, v242, v248, v249, v260, v261, v265, v266, v309, v340, v341, v347, v348,
        v359, v360, v364, v365;
    struct s_1419ef4f0_35 *v7;
    uint16_t v8, v43, v48, v51, v61, v66, v80, v82, v141, v146, v149, v159, v164, v178, v180, v210, v245,
        v250, v253, v263, v268, v282, v284, v344, v349, v352, v362, v367, v381, v383;
    uint32_t v9, v18, v19, v20, v21, v23, v24, v32, v41, v42, v60, v69, v79, v87, v88, v91, v93, v95,
        v114, v115, v117, v118, v119, v121, v122, v130, v139, v140, v158, v167, v177, v185, v186, v189,
        v191, v193, v202, v211, v220, v221, v222, v223, v225, v226, v234, v243, v244, v262, v271, v281,
        v289, v290, v293, v295, v297, v317, v318, v320, v321, v322, v324, v325, v333, v342, v343, v361,
        v370, v380, v388, v389, v392, v394, v396, v407, v409, v410, v411, v413, v415, v416, v417, v419;
    struct s_1419ef4f0_34 *v13, *v102, *v215, *v304;
    bool v22, v29, v33, v35, v38, v44, v49, v57, v62, v67, v73, v78, v83, v89, v92, v97, v101, v116, v120,
        v127, v131, v133, v136, v142, v147, v155, v160, v165, v171, v176, v181, v187, v190, v195, v199,
        v224, v231, v235, v237, v240, v246, v251, v259, v264, v269, v275, v280, v285, v291, v294, v299,
        v303, v319, v323, v330, v334, v336, v339, v345, v350, v358, v363, v368, v374, v379, v384, v390,
        v393, v398, v402;
    void *v25, *v30, *v86, *v104, *v105, *v106, *v109, *v110, *v111, *v123, *v128, *v184, *v227, *v232,
        *v288, *v306, *v307, *v308, *v311, *v312, *v313, *v326, *v331, *v387, *v412, *v418;
    int64_t v26, v28, v36, v37, v94, v96, v98, v99, v100, v124, v126, v134, v135, v192, v194, v196, v197,
        v198, v228, v230, v238, v239, v296, v298, v300, v301, v302, v327, v329, v337, v338, v395, v397,
        v399, v400, v401;
    struct s_1419ef4f0_38 *v203;
    struct s_144e40a00_0 *v204;
    struct s_1419ef4f0_40 *v209;
    struct s_1419ef4f0_36 *v405;
    struct s_1419ef4f0_1 *v406;
    struct s_1419ef4f0_37 *v408;
    struct s_1419ef4f0_41 *v414;
    struct s_1419ef4f0_42 *v420;
    struct s_1419ef4f0_43 *v424;
    struct s_1419ef4f0_44 *v426;
    struct s_142821270_0 *v427;
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;

    sub_144e40a00(sub_1450bb780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)), &local_68);
    v1 = local_68;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))) {
        v4 = __clobbered_r9;
    } else {
        v5 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v5 == 0) {
            v4 = __clobbered_r9;
        } else {
            v6 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            rdi = (rdi & 0xffffffffffffff00) | v6;
            v7 = (struct s_1419ef4f0_35 *)sub_144f3aef0(*(uint32_u *)(v5 + 156));
            if (v7 == NULL || v6 == 0) {
                if (v7 != NULL) {
                    sub_142089540(v7);
                    v4 = __clobbered_r9;
                } else {
                    v4 = __clobbered_r9;
                }
            } else {
                v8 = v7->f0xab4_16;
                v9 = (v5 & 0xffffffffffffff00) | 1;
                v10 = (uint64_t)v8 & 0xff;
                if (v10 != 255) {
                    v11 = (uint64_t)((uint32_t)v10 >> 6) << 3;
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v11 + 5008) >> ((uint64_t)v8 & 0x3f)) & 1) {
                        sub_142089540(v7);
                        v4 = __clobbered_r9;
                        goto L_b120;
                    }
                    v12 = (uint64_t)1 << ((uint8_t)v8 & 0x3f);
                    v13 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v14 = *(uint64_u *)((void *)v13 + v11 + 5016);
                    if ((v14 & v12) == 0) {
                        v4 = __clobbered_r9;
                    } else {
                        *(ptr_u *)&local_b8[24] = a1;
                        *(uint64_u *)((void *)v13 + 5016 + v11) = ~v12 & v14;
                        v15 = (uint8_t)v7->f0xab4_16;
                        v16 = v15 * 24;
                        v17 = v16 + (uint64_t)g_14a9b3708;
                        v18 = atomic_add32(v17, 0xffffffff);
                        v19 = v18 - 1;
                        if ((uint8_t)v19 == 0) {
                            if ((v19 & 0xff0000) == 0) {
                                if ((v19 & 0xff00) != 0) {
                                    v20 = *(uint32_u *)v17;
                                    for (;;) {
                                        v21 = atomic_cas32(v17, v20, v20 & 0xffff00ff);
                                        v22 = v20 == v21;
                                        v23 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                                        if (v20 != v21) {
                                            v20 = v23;
                                        } else {
                                            break;
                                        }
                                    }
                                    v24 = (v23 >> 8) & 0xff;
                                    if (v24 != 0) {
                                        v25 = (void *)g_14a9b3710 + v16;
                                        v26 = *(uint64_u *)v25;
                                        v27 = (uint64_t)v24 << 32;
                                        *(uint64_u *)local_b8 = v26;
                                        for (;;) {
                                            if (v26 < 0) {
                                                if ((uint8_t)sub_1400062d0(v25, v24, local_b8) != 0) break;
                                                v26 = *(uint64_u *)local_b8;
                                            } else {
                                                v28 = atomic_cas64((uint64_t)v25, (uint64_t)v26, v26 + v27);
                                                v29 = v26 == v28;
                                                v26 = v29 ? v26 : v28;
                                                if (*(uint64_u *)local_b8 == (uint64_t)v26) break;
                                                *(uint64_u *)local_b8 = v26;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v30 = (void *)g_14a9b3718 + v16;
                                v31 = v19;
                                for (;;) {
                                    if (((uint32_t)v31 & 0xff0000) == 0) break;
                                    v32 = atomic_cas32(v17, (uint32_t)v31, (uint32_t)(v31 - 0x10000));
                                    v33 = (uint32_t)v31 == v32;
                                    v34 = v33 ? (uint64_t)(uint32_t)v31 : (uint64_t)v32;
                                    v35 = (uint32_t)v31 != v32;
                                    if (v35) {
                                        v31 = v34;
                                    } else {
                                        v36 = *(uint64_u *)v30;
                                        for (;;) {
                                            *(uint64_u *)local_b8 = v36;
                                            for (;;) {
                                                if (v36 > -1) {
                                                    v37 = atomic_cas64((uint64_t)v30, (uint64_t)v36, (uint64_t)(v36 + 4294967296));
                                                    v38 = v36 == v37;
                                                    v36 = v38 ? v36 : v37;
                                                    if (*(uint64_u *)local_b8 == (uint64_t)v36) goto break_b177;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v30, 1, local_b8) != 0) goto break_b177;
                                                v36 = *(uint64_u *)local_b8;
                                            }
                                        }
                                    }
                                break_b177:
                                    if (!v35) break;
                                }
                            }
                        }
                        v39 = v7->f0xab5_8;
                        v40 = v7->f0xab4_8;
                        v41 = (uint64_t)v39 - 1;
                        v42 = ((uint32_t)v39 << 8) | v40;
                        v43 = atomic_cas16((uint64_t)&v7->f0xab4_8, (uint16_t)v42, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v41 == 0) | v40) | ((uint32_t)(uint8_t)v41 << 8)));
                        v44 = (uint16_t)v42 == v43;
                        v45 = v44 ? (uint64_t)v42 : ((uint64_t)v42 & 0xffffffffffff0000) | v43;
                        if (v44) {
                            v46 = v41;
                            v4 = __clobbered_r9;
                        } else {
                            for (;;) {
                                v47 = (uint8_t)(v45 >> 8) - 1;
                                v48 = atomic_cas16((uint64_t)&v7->f0xab4_8, (uint16_t)v45, (uint16_t)(((uint8_t)(v45 >> 8) == 1 ? 255 : (uint32_t)v45 & 0xff) | ((uint32_t)v47 << 8)));
                                v49 = (uint16_t)v45 == v48;
                                if ((uint16_t)v45 != v48) {
                                    v45 = v49 ? v45 : (v45 & 0xffffffffffff0000) | v48;
                                } else {
                                    v46 = v47;
                                    v4 = v47;
                                    break;
                                }
                            }
                        }
                        a1 = *(ptr_u *)&local_b8[24];
                        if (v46 == 0) {
                            v50 = v15 << 32;
                            v51 = *(uint16_u *)&g_14a9b3dac;
                            v4 = *(uint16_u *)&g_14a9b3dae;
                            v52 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v53 = v51;
                                *(uint16_u *)(g_14a9b3d20 + (v15 << 1)) = v51;
                                v54 = (uint32_t)v52;
                                v55 = (v53 << 32) | ((uint64_t)(uint16_t)v4 << 48) | v54;
                                v56 = atomic_cas64((uint64_t)&g_14a9b3da8, v55, (v53 << 48) | v50 | v54);
                                v57 = v55 == v56;
                                v52 = v57 ? v55 : v56;
                                v4 = v52 >> 48;
                                v51 = v52 >> 32;
                            } while (v55 != v56);
                        }
                        v9 = 0;
                    }
                } else {
                    v4 = __clobbered_r9;
                }
                v58 = v7->f0xab5_8;
                v59 = v7->f0xab4_8;
                v60 = ((uint32_t)v58 << 8) | v59;
                v61 = atomic_cas16((uint64_t)&v7->f0xab4_8, (uint16_t)v60, (uint16_t)(((uint32_t)(uint8_t)(v58 + 1) << 8) | v59));
                v62 = (uint16_t)v60 == v61;
                if (v62) {
                    v63 = v58;
                    v64 = v59;
                } else {
                    v65 = v62 ? (uint64_t)v60 : ((uint64_t)v60 & 0xffffffffffff0000) | v61;
                    for (;;) {
                        v66 = atomic_cas16((uint64_t)&v7->f0xab4_8, (uint16_t)v65, (uint16_t)((uint32_t)v65 + 256));
                        v67 = (uint16_t)v65 == v66;
                        if ((uint16_t)v65 != v66) {
                            v65 = v67 ? v65 : (v65 & 0xffffffffffff0000) | v66;
                        } else {
                            break;
                        }
                    }
                    v63 = (uint32_t)v65 >> 8;
                    v64 = v65;
                }
                *(ptr_u *)&local_b8[48] = a2;
                *(ptr_u *)&local_b8[24] = a1;
                *(uint32_u *)&local_b8[32] = v9;
                if (v63 == 0) {
                    for (;;) {
                    continue_1419ef694:
                        v68 = *(uint64_u *)&g_14a9b3da8;
                        v69 = v68 >> 32;
                        if ((uint16_t)(v68 >> 32) == 64) continue;
                        v70 = v68 >> 48;
                        v71 = (uint32_t)(v68 + 1) | ((v70 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v70 << 1)) << 48));
                        v72 = atomic_cas64((uint64_t)&g_14a9b3da8, v68, v71);
                        v73 = v68 == v72;
                        if (!v73) {
                            v74 = v73 ? v68 : v72;
                            for (;;) {
                                v69 = v74 >> 32;
                                if ((uint16_t)(v74 >> 32) == 64) goto continue_1419ef694;
                                v75 = v74 >> 48;
                                v76 = (uint32_t)(v74 + 1) | ((v75 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v75 << 1)) << 48));
                                v77 = atomic_cas64((uint64_t)&g_14a9b3da8, v74, v76);
                                v78 = v74 == v77;
                                if (v74 != v77) {
                                    v74 = v78 ? v74 : v77;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v69 <= 63) break;
                    }
                    v79 = (uint8_t)v69;
                    v80 = v79 | 0x100;
                    v81 = (uint32_t)v64 | 0x100;
                    for (;;) {
                        v82 = atomic_cas16((uint64_t)&v7->f0xab4_8, (uint16_t)v81, v80);
                        v83 = (uint16_t)v81 == v82;
                        v81 = v83 ? v81 : (v81 & 0xffffffffffff0000) | v82;
                        if (v83) break;
                        v80 = ((uint32_t)v81 & 0xffffff00) | v79;
                    }
                    v64 = v69;
                    v4 = (uint8_t)v69;
                } else {
                    for (; v64 == 255; v64 = v7->f0xab4_16) {
                    }
                }
                v84 = (uint64_t)v64 * 24;
                v85 = v84 + (uint64_t)g_14a9b3708;
                v86 = (void *)g_14a9b3718 + v84;
                v87 = *(uint32_u *)v85;
                for (;;) {
                continue_b28:
                    if ((v87 & 0x10000ff) == 0) {
                        v88 = atomic_cas32(v85, v87, v87 | 0x1000000);
                        v89 = v87 == v88;
                        if (v87 == v88) break;
                        v87 = v89 ? (uint64_t)v87 : (uint64_t)v88;
                    } else {
                        v90 = v87;
                        v91 = atomic_cas32(v85, v87, v87 + 0x10000);
                        v92 = v87 == v91;
                        if (v87 != v91) {
                            v87 = v92 ? v90 : (uint64_t)v91;
                            continue;
                        }
                        v93 = ((uint32_t)*(uint64_u *)v86 >> 7) & 0xffffff;
                        v94 = *(uint64_u *)v86;
                        v95 = v93;
                        while (v95 != 0) {
                            if (v94 < 4294967296) {
                                pause();
                                v94 = *(uint64_u *)v86;
                            } else {
                                v96 = atomic_cas64((uint64_t)v86, (uint64_t)v94, (uint64_t)(v94 + -4294967296));
                                v97 = v94 == v96;
                                v98 = v97 ? v94 : v96;
                                if (v94 == v98) {
                                    v87 = v90;
                                    goto continue_b28;
                                }
                                v94 = v98;
                            }
                            v95 = v95 - 1;
                        }
                        v99 = *(uint64_u *)v86;
                        do {
                            *(uint64_u *)local_b8 = v99;
                            for (; v99 <= 4294967295; v99 = *(uint64_u *)local_b8, v4 = __clobbered_r9) {
                                if ((uint8_t)sub_140006180(v86, 1, local_b8) != 0) {
                                    v4 = __clobbered_r9;
                                    v87 = v90;
                                    goto continue_b28;
                                }
                            }
                            v100 = atomic_cas64((uint64_t)v86, (uint64_t)v99, (uint64_t)(v99 + -4294967296));
                            v101 = v99 == v100;
                            v99 = v101 ? v99 : v100;
                        } while (*(uint64_u *)local_b8 != (uint64_t)v99);
                        v87 = v90;
                    }
                }
                v102 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_b8[40] = (void *)v102 + 5016;
                v103 = (uint64_t)1 << (v64 & 0x3f);
                v104 = (void *)v102 + ((uint32_t)v64 >> 6 << 3);
                v105 = v104 + 5016;
                *(uint64_u *)v105 = *(uint64_u *)v105 | v103;
                v106 = v104 + 5008;
                *(uint64_u *)v106 = *(uint64_u *)v106 | v103;
                sub_142089540(v7);
                v107 = v7->f0xab4_16;
                v108 = rol64(0xfffffffffffffffe, v107 & 0x3f);
                v109 = (void *)v102 + ((uint32_t)v107 >> 6 << 3);
                v110 = v109 + 5016;
                *(uint64_u *)v110 = *(uint64_u *)v110 & v108;
                v111 = v109 + 5008;
                *(uint64_u *)v111 = *(uint64_u *)v111 & v108;
                rdi = (uint8_t)v7->f0xab4_16;
                v112 = rdi * 24;
                v113 = v112 + (uint64_t)g_14a9b3708;
                v114 = *(uint32_u *)v113;
                for (;;) {
                    v115 = atomic_cas32(v113, v114, v114 & 0xfeffffff);
                    v116 = v114 == v115;
                    v117 = v116 ? (uint64_t)v114 : (uint64_t)v115;
                    if (v114 != v115) {
                        v114 = v117;
                    } else {
                        break;
                    }
                }
                if ((v117 & 0xff0000) == 0) {
                    if ((v117 & 0xff00) != 0) {
                        v118 = *(uint32_u *)v113;
                        for (;;) {
                            v119 = atomic_cas32(v113, v118, v118 & 0xffff00ff);
                            v120 = v118 == v119;
                            v121 = v120 ? (uint64_t)v118 : (uint64_t)v119;
                            if (v118 != v119) {
                                v118 = v121;
                            } else {
                                break;
                            }
                        }
                        v122 = (v121 >> 8) & 0xff;
                        if (v122 != 0) {
                            v123 = (void *)g_14a9b3710 + v112;
                            v124 = *(uint64_u *)v123;
                            v125 = (uint64_t)v122 << 32;
                            *(uint64_u *)local_b8 = v124;
                            for (;;) {
                                if (v124 < 0) {
                                    if ((uint8_t)sub_1400062d0(v123, v122, local_b8) != 0) {
                                        v4 = __clobbered_r9;
                                        break;
                                    }
                                    v124 = *(uint64_u *)local_b8;
                                    v4 = __clobbered_r9;
                                } else {
                                    v126 = atomic_cas64((uint64_t)v123, (uint64_t)v124, v124 + v125);
                                    v127 = v124 == v126;
                                    v124 = v127 ? v124 : v126;
                                    if (*(uint64_u *)local_b8 == (uint64_t)v124) break;
                                    *(uint64_u *)local_b8 = v124;
                                }
                            }
                        }
                    }
                } else {
                    v128 = (void *)g_14a9b3718 + v112;
                    v129 = v117 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v129 & 0xff0000) == 0) break;
                        v130 = atomic_cas32(v113, (uint32_t)v129, (uint32_t)(v129 - 0x10000));
                        v131 = (uint32_t)v129 == v130;
                        v132 = v131 ? (uint64_t)(uint32_t)v129 : (uint64_t)v130;
                        v133 = (uint32_t)v129 != v130;
                        if (v133) {
                            v129 = v132;
                        } else {
                            v134 = *(uint64_u *)v128;
                            for (;;) {
                                *(uint64_u *)local_b8 = v134;
                                for (;;) {
                                    if (v134 > -1) {
                                        v135 = atomic_cas64((uint64_t)v128, (uint64_t)v134, (uint64_t)(v134 + 4294967296));
                                        v136 = v134 == v135;
                                        v134 = v136 ? v134 : v135;
                                        if (*(uint64_u *)local_b8 == (uint64_t)v134) goto break_b58;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v128, 1, local_b8) != 0) {
                                        v4 = __clobbered_r9;
                                        goto break_b58;
                                    }
                                    v134 = *(uint64_u *)local_b8;
                                    v4 = __clobbered_r9;
                                }
                            }
                        }
                    break_b58:
                        if (!v133) break;
                    }
                }
                v137 = v7->f0xab5_8;
                v138 = v7->f0xab4_8;
                v139 = (uint64_t)v137 - 1;
                v140 = ((uint32_t)v137 << 8) | v138;
                v141 = atomic_cas16((uint64_t)&v7->f0xab4_8, (uint16_t)v140, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v139 == 0) | v138) | ((uint32_t)(uint8_t)v139 << 8)));
                v142 = (uint16_t)v140 == v141;
                v143 = v142 ? (uint64_t)v140 : ((uint64_t)v140 & 0xffffffffffff0000) | v141;
                if (v142) {
                    v144 = v139;
                } else {
                    for (;;) {
                        v145 = (uint8_t)(v143 >> 8) - 1;
                        v146 = atomic_cas16((uint64_t)&v7->f0xab4_8, (uint16_t)v143, (uint16_t)(((uint8_t)(v143 >> 8) == 1 ? 255 : (uint32_t)v143 & 0xff) | ((uint32_t)v145 << 8)));
                        v147 = (uint16_t)v143 == v146;
                        if ((uint16_t)v143 != v146) {
                            v143 = v147 ? v143 : (v143 & 0xffffffffffff0000) | v146;
                        } else {
                            v144 = v145;
                            v4 = v145;
                            break;
                        }
                    }
                }
                a2 = *(ptr_u *)&local_b8[48];
                a1 = *(ptr_u *)&local_b8[24];
                if (v144 == 0) {
                    v148 = rdi << 32;
                    v149 = *(uint16_u *)&g_14a9b3dac;
                    v4 = *(uint16_u *)&g_14a9b3dae;
                    v150 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v151 = v149;
                        *(uint16_u *)(g_14a9b3d20 + (rdi << 1)) = v149;
                        v152 = (uint32_t)v150;
                        v153 = (v151 << 32) | ((uint64_t)(uint16_t)v4 << 48) | v152;
                        v154 = atomic_cas64((uint64_t)&g_14a9b3da8, v153, (v151 << 48) | v148 | v152);
                        v155 = v153 == v154;
                        v150 = v155 ? v153 : v154;
                        v4 = v150 >> 48;
                        v149 = v150 >> 32;
                    } while (v153 != v154);
                }
                if (*(uint8_t *)&local_b8[32] == 0) {
                    v156 = v7->f0xab5_8;
                    v157 = v7->f0xab4_8;
                    v158 = ((uint32_t)v156 << 8) | v157;
                    v159 = atomic_cas16((uint64_t)&v7->f0xab4_8, (uint16_t)v158, (uint16_t)(((uint32_t)(uint8_t)(v156 + 1) << 8) | v157));
                    v160 = (uint16_t)v158 == v159;
                    if (v160) {
                        v161 = v156;
                        v162 = v157;
                    } else {
                        v163 = v160 ? (uint64_t)v158 : ((uint64_t)v158 & 0xffffffffffff0000) | v159;
                        for (;;) {
                            v164 = atomic_cas16((uint64_t)&v7->f0xab4_8, (uint16_t)v163, (uint16_t)((uint32_t)v163 + 256));
                            v165 = (uint16_t)v163 == v164;
                            if ((uint16_t)v163 != v164) {
                                v163 = v165 ? v163 : (v163 & 0xffffffffffff0000) | v164;
                            } else {
                                break;
                            }
                        }
                        v161 = (uint32_t)v163 >> 8;
                        v162 = v163;
                    }
                    if (v161 == 0) {
                        for (;;) {
                        continue_1419efc70:
                            v166 = *(uint64_u *)&g_14a9b3da8;
                            v167 = v166 >> 32;
                            if ((uint16_t)(v166 >> 32) == 64) continue;
                            v168 = v166 >> 48;
                            v169 = (uint32_t)(v166 + 1) | ((v168 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v168 << 1)) << 48));
                            v170 = atomic_cas64((uint64_t)&g_14a9b3da8, v166, v169);
                            v171 = v166 == v170;
                            if (!v171) {
                                v172 = v171 ? v166 : v170;
                                for (;;) {
                                    v167 = v172 >> 32;
                                    if ((uint16_t)(v172 >> 32) == 64) goto continue_1419efc70;
                                    v173 = v172 >> 48;
                                    v174 = (uint32_t)(v172 + 1) | ((v173 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v173 << 1)) << 48));
                                    v175 = atomic_cas64((uint64_t)&g_14a9b3da8, v172, v174);
                                    v176 = v172 == v175;
                                    if (v172 != v175) {
                                        v172 = v176 ? v172 : v175;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v167 <= 63) break;
                        }
                        v177 = (uint8_t)v167;
                        v178 = v177 | 0x100;
                        v179 = (uint32_t)v162 | 0x100;
                        for (;;) {
                            v180 = atomic_cas16((uint64_t)&v7->f0xab4_8, (uint16_t)v179, v178);
                            v181 = (uint16_t)v179 == v180;
                            v179 = v181 ? v179 : (v179 & 0xffffffffffff0000) | v180;
                            if (v181) break;
                            v178 = ((uint32_t)v179 & 0xffffff00) | v177;
                        }
                        v162 = v167;
                        v4 = (uint8_t)v167;
                    } else {
                        for (; v162 == 255; v162 = v7->f0xab4_16) {
                        }
                    }
                    v182 = (uint64_t)v162 * 24;
                    v183 = v182 + (uint64_t)g_14a9b3708;
                    v184 = (void *)g_14a9b3710 + v182;
                    v185 = *(uint32_u *)v183;
                    for (;;) {
                    continue_b103:
                        if ((v185 & 0x1ff0000) == 0) {
                            v186 = atomic_cas32(v183, v185, v185 + 1);
                            v187 = v185 == v186;
                            if (v185 == v186) break;
                            v185 = v187 ? (uint64_t)v185 : (uint64_t)v186;
                        } else {
                            v188 = v185;
                            v189 = atomic_cas32(v183, v185, v185 + 256);
                            v190 = v185 == v189;
                            if (v185 != v189) {
                                v185 = v190 ? v188 : (uint64_t)v189;
                                continue;
                            }
                            v191 = ((uint32_t)*(uint64_u *)v184 >> 7) & 0xffffff;
                            v192 = *(uint64_u *)v184;
                            v193 = v191;
                            while (v193 != 0) {
                                if (v192 < 4294967296) {
                                    pause();
                                    v192 = *(uint64_u *)v184;
                                } else {
                                    v194 = atomic_cas64((uint64_t)v184, (uint64_t)v192, (uint64_t)(v192 + -4294967296));
                                    v195 = v192 == v194;
                                    v196 = v195 ? v192 : v194;
                                    if (v192 == v196) {
                                        v185 = v188;
                                        goto continue_b103;
                                    }
                                    v192 = v196;
                                }
                                v193 = v193 - 1;
                            }
                            v197 = *(uint64_u *)v184;
                            do {
                                *(uint64_u *)local_b8 = v197;
                                for (; v197 <= 4294967295; v197 = *(uint64_u *)local_b8, v4 = __clobbered_r9) {
                                    if ((uint8_t)sub_140006180(v184, 1, local_b8) != 0) {
                                        v4 = __clobbered_r9;
                                        v185 = v188;
                                        goto continue_b103;
                                    }
                                }
                                v198 = atomic_cas64((uint64_t)v184, (uint64_t)v197, (uint64_t)(v197 + -4294967296));
                                v199 = v197 == v198;
                                v197 = v199 ? v197 : v198;
                            } while (*(uint64_u *)local_b8 != (uint64_t)v197);
                            v185 = v188;
                        }
                    }
                    a1 = *(ptr_u *)&local_b8[24];
                    rdi = (uint32_t)v162 >> 6;
                    v200 = *(uint64_u *)&local_b8[40] + (rdi << 3);
                    *(uint64_u *)v200 = *(uint64_u *)v200 | ((uint64_t)1 << (v162 & 0x3f));
                }
            }
        }
    }
L_b120:
    v201 = a2->f0x30_8;
    if (v201 == 2) {
        v202 = a2->f0x9c_32;
        v203 = (struct s_1419ef4f0_38 *)sub_144eb3750(v202);
        if (v203 == NULL) {
            v4 = __clobbered_r9;
        } else if ((uint8_t)sub_144e238f0(v203->f0x9c_32) == 0) {
            v4 = __clobbered_r9;
        } else {
            if (0.0f > as_f32((uint32_t)a3)) {
                v204 = (struct s_144e40a00_0 *)sub_1450bb780(v202);
                if (v204 != NULL) {
                    sub_144e40a00(v204, &local_78);
                    v205 = local_78;
                    v206 = v_shuffle32x4(v_fmul32x4(v205, v205), 0, 0, 1, 2, 7);
                    v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                    a3 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                }
            }
            if (!(as_f32((uint32_t)a3) >= 0.040000003f)) {
                v4 = __clobbered_r9;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v208 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                v209 = (struct s_1419ef4f0_40 *)sub_144da6540(v203->f0x9c_32);
                if (v209 == NULL || v208 == 0) {
                    if (v209 != NULL) {
                        sub_1428390b0((void *)v209 + 160);
                        v4 = __clobbered_r9;
                    } else {
                        v4 = __clobbered_r9;
                    }
                } else {
                    v210 = v209->f0x33ba_16;
                    v211 = (rdi & 0xffffffffffffff00) | 1;
                    *(ptr_u *)&local_b8[32] = v203;
                    v212 = (uint64_t)v210 & 0xff;
                    if (v212 != 255) {
                        v213 = (uint64_t)((uint32_t)v212 >> 6) << 3;
                        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v213 + 5008) >> ((uint64_t)v210 & 0x3f)) & 1) {
                            sub_1428390b0((void *)v209 + 160);
                            v4 = __clobbered_r9;
                            goto L_b282;
                        }
                        v214 = (uint64_t)1 << ((uint8_t)v210 & 0x3f);
                        v215 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v216 = *(uint64_u *)((void *)v215 + v213 + 5016);
                        if ((v216 & v214) == 0) {
                            v4 = __clobbered_r9;
                        } else {
                            *(ptr_u *)&local_b8[24] = a1;
                            *(uint64_u *)((void *)v215 + 5016 + v213) = ~v214 & v216;
                            v217 = (uint8_t)v209->f0x33ba_16;
                            v218 = v217 * 24;
                            v219 = v218 + (uint64_t)g_14a9b3708;
                            v220 = atomic_add32(v219, 0xffffffff);
                            v221 = v220 - 1;
                            if ((uint8_t)v221 == 0) {
                                if ((v221 & 0xff0000) == 0) {
                                    if ((v221 & 0xff00) != 0) {
                                        v222 = *(uint32_u *)v219;
                                        for (;;) {
                                            v223 = atomic_cas32(v219, v222, v222 & 0xffff00ff);
                                            v224 = v222 == v223;
                                            v225 = v224 ? (uint64_t)v222 : (uint64_t)v223;
                                            if (v222 != v223) {
                                                v222 = v225;
                                            } else {
                                                break;
                                            }
                                        }
                                        v226 = (v225 >> 8) & 0xff;
                                        if (v226 != 0) {
                                            v227 = (void *)g_14a9b3710 + v218;
                                            v228 = *(uint64_u *)v227;
                                            v229 = (uint64_t)v226 << 32;
                                            *(uint64_u *)local_b8 = v228;
                                            for (;;) {
                                                if (v228 < 0) {
                                                    if ((uint8_t)sub_1400062d0(v227, v226, local_b8) != 0) break;
                                                    v228 = *(uint64_u *)local_b8;
                                                } else {
                                                    v230 = atomic_cas64((uint64_t)v227, (uint64_t)v228, v228 + v229);
                                                    v231 = v228 == v230;
                                                    v228 = v231 ? v228 : v230;
                                                    if (*(uint64_u *)local_b8 == (uint64_t)v228) break;
                                                    *(uint64_u *)local_b8 = v228;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v232 = (void *)g_14a9b3718 + v218;
                                    v233 = v221;
                                    for (;;) {
                                        if (((uint32_t)v233 & 0xff0000) == 0) break;
                                        v234 = atomic_cas32(v219, (uint32_t)v233, (uint32_t)(v233 - 0x10000));
                                        v235 = (uint32_t)v233 == v234;
                                        v236 = v235 ? (uint64_t)(uint32_t)v233 : (uint64_t)v234;
                                        v237 = (uint32_t)v233 != v234;
                                        if (v237) {
                                            v233 = v236;
                                        } else {
                                            v238 = *(uint64_u *)v232;
                                            for (;;) {
                                                *(uint64_u *)local_b8 = v238;
                                                for (;;) {
                                                    if (v238 > -1) {
                                                        v239 = atomic_cas64((uint64_t)v232, (uint64_t)v238, (uint64_t)(v238 + 4294967296));
                                                        v240 = v238 == v239;
                                                        v238 = v240 ? v238 : v239;
                                                        if (*(uint64_u *)local_b8 == (uint64_t)v238) goto break_b310;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(v232, 1, local_b8) != 0) goto break_b310;
                                                    v238 = *(uint64_u *)local_b8;
                                                }
                                            }
                                        }
                                    break_b310:
                                        if (!v237) break;
                                    }
                                }
                            }
                            v241 = v209->f0x33bb_8;
                            v242 = v209->f0x33ba_8;
                            v243 = (uint64_t)v241 - 1;
                            v244 = ((uint32_t)v241 << 8) | v242;
                            v245 = atomic_cas16((uint64_t)&v209->f0x33ba_8, (uint16_t)v244, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v243 == 0) | v242) | ((uint32_t)(uint8_t)v243 << 8)));
                            v246 = (uint16_t)v244 == v245;
                            v247 = v246 ? (uint64_t)v244 : ((uint64_t)v244 & 0xffffffffffff0000) | v245;
                            if (v246) {
                                v248 = v243;
                                v4 = __clobbered_r9;
                            } else {
                                for (;;) {
                                    v249 = (uint8_t)(v247 >> 8) - 1;
                                    v250 = atomic_cas16((uint64_t)&v209->f0x33ba_8, (uint16_t)v247, (uint16_t)(((uint8_t)(v247 >> 8) == 1 ? 255 : (uint32_t)v247 & 0xff) | ((uint32_t)v249 << 8)));
                                    v251 = (uint16_t)v247 == v250;
                                    if ((uint16_t)v247 != v250) {
                                        v247 = v251 ? v247 : (v247 & 0xffffffffffff0000) | v250;
                                    } else {
                                        v248 = v249;
                                        v4 = v249;
                                        break;
                                    }
                                }
                            }
                            a1 = *(ptr_u *)&local_b8[24];
                            if (v248 == 0) {
                                v252 = v217 << 32;
                                v253 = *(uint16_u *)&g_14a9b3dac;
                                v4 = *(uint16_u *)&g_14a9b3dae;
                                v254 = *(uint32_u *)&g_14a9b3da8;
                                do {
                                    v255 = v253;
                                    *(uint16_u *)(g_14a9b3d20 + (v217 << 1)) = v253;
                                    v256 = (uint32_t)v254;
                                    v257 = (v255 << 32) | ((uint64_t)(uint16_t)v4 << 48) | v256;
                                    v258 = atomic_cas64((uint64_t)&g_14a9b3da8, v257, (v255 << 48) | v252 | v256);
                                    v259 = v257 == v258;
                                    v254 = v259 ? v257 : v258;
                                    v4 = v254 >> 48;
                                    v253 = v254 >> 32;
                                } while (v257 != v258);
                            }
                            v211 = 0;
                        }
                    } else {
                        v4 = __clobbered_r9;
                    }
                    v260 = v209->f0x33bb_8;
                    v261 = v209->f0x33ba_8;
                    v262 = ((uint32_t)v260 << 8) | v261;
                    v263 = atomic_cas16((uint64_t)&v209->f0x33ba_8, (uint16_t)v262, (uint16_t)(((uint32_t)(uint8_t)(v260 + 1) << 8) | v261));
                    v264 = (uint16_t)v262 == v263;
                    if (v264) {
                        v265 = v260;
                        v266 = v261;
                    } else {
                        v267 = v264 ? (uint64_t)v262 : ((uint64_t)v262 & 0xffffffffffff0000) | v263;
                        for (;;) {
                            v268 = atomic_cas16((uint64_t)&v209->f0x33ba_8, (uint16_t)v267, (uint16_t)((uint32_t)v267 + 256));
                            v269 = (uint16_t)v267 == v268;
                            if ((uint16_t)v267 != v268) {
                                v267 = v269 ? v267 : (v267 & 0xffffffffffff0000) | v268;
                            } else {
                                break;
                            }
                        }
                        v265 = (uint32_t)v267 >> 8;
                        v266 = v267;
                    }
                    *(ptr_u *)&local_b8[48] = a2;
                    *(ptr_u *)&local_b8[24] = a1;
                    *(uint32_u *)&local_b8[40] = v211;
                    if (v265 == 0) {
                        for (;;) {
                        continue_1419f01fb:
                            v270 = *(uint64_u *)&g_14a9b3da8;
                            v271 = v270 >> 32;
                            if ((uint16_t)(v270 >> 32) == 64) continue;
                            v272 = v270 >> 48;
                            v273 = (uint32_t)(v270 + 1) | ((v272 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v272 << 1)) << 48));
                            v274 = atomic_cas64((uint64_t)&g_14a9b3da8, v270, v273);
                            v275 = v270 == v274;
                            if (!v275) {
                                v276 = v275 ? v270 : v274;
                                for (;;) {
                                    v271 = v276 >> 32;
                                    if ((uint16_t)(v276 >> 32) == 64) goto continue_1419f01fb;
                                    v277 = v276 >> 48;
                                    v278 = (uint32_t)(v276 + 1) | ((v277 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v277 << 1)) << 48));
                                    v279 = atomic_cas64((uint64_t)&g_14a9b3da8, v276, v278);
                                    v280 = v276 == v279;
                                    if (v276 != v279) {
                                        v276 = v280 ? v276 : v279;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v271 <= 63) break;
                        }
                        v281 = (uint8_t)v271;
                        v282 = v281 | 0x100;
                        v283 = (uint32_t)v266 | 0x100;
                        for (;;) {
                            v284 = atomic_cas16((uint64_t)&v209->f0x33ba_8, (uint16_t)v283, v282);
                            v285 = (uint16_t)v283 == v284;
                            v283 = v285 ? v283 : (v283 & 0xffffffffffff0000) | v284;
                            if (v285) break;
                            v282 = ((uint32_t)v283 & 0xffffff00) | v281;
                        }
                        v266 = v271;
                        v4 = (uint8_t)v271;
                    } else {
                        for (; v266 == 255; v266 = v209->f0x33ba_16) {
                        }
                    }
                    v286 = (uint64_t)v266 * 24;
                    v287 = v286 + (uint64_t)g_14a9b3708;
                    v288 = (void *)g_14a9b3718 + v286;
                    v289 = *(uint32_u *)v287;
                    for (;;) {
                    continue_b190:
                        if ((v289 & 0x10000ff) == 0) {
                            v290 = atomic_cas32(v287, v289, v289 | 0x1000000);
                            v291 = v289 == v290;
                            if (v289 == v290) break;
                            v289 = v291 ? (uint64_t)v289 : (uint64_t)v290;
                        } else {
                            v292 = v289;
                            v293 = atomic_cas32(v287, v289, v289 + 0x10000);
                            v294 = v289 == v293;
                            if (v289 != v293) {
                                v289 = v294 ? v292 : (uint64_t)v293;
                                continue;
                            }
                            v295 = ((uint32_t)*(uint64_u *)v288 >> 7) & 0xffffff;
                            v296 = *(uint64_u *)v288;
                            v297 = v295;
                            while (v297 != 0) {
                                if (v296 < 4294967296) {
                                    pause();
                                    v296 = *(uint64_u *)v288;
                                } else {
                                    v298 = atomic_cas64((uint64_t)v288, (uint64_t)v296, (uint64_t)(v296 + -4294967296));
                                    v299 = v296 == v298;
                                    v300 = v299 ? v296 : v298;
                                    if (v296 == v300) {
                                        v289 = v292;
                                        goto continue_b190;
                                    }
                                    v296 = v300;
                                }
                                v297 = v297 - 1;
                            }
                            v301 = *(uint64_u *)v288;
                            do {
                                *(uint64_u *)local_b8 = v301;
                                for (; v301 <= 4294967295; v301 = *(uint64_u *)local_b8, v4 = __clobbered_r9) {
                                    if ((uint8_t)sub_140006180(v288, 1, local_b8) != 0) {
                                        v4 = __clobbered_r9;
                                        v289 = v292;
                                        goto continue_b190;
                                    }
                                }
                                v302 = atomic_cas64((uint64_t)v288, (uint64_t)v301, (uint64_t)(v301 + -4294967296));
                                v303 = v301 == v302;
                                v301 = v303 ? v301 : v302;
                            } while (*(uint64_u *)local_b8 != (uint64_t)v301);
                            v289 = v292;
                        }
                    }
                    v304 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    *(ptr_u *)&local_b8[56] = (void *)v304 + 5016;
                    v305 = (uint64_t)1 << (v266 & 0x3f);
                    v306 = (void *)v304 + ((uint32_t)v266 >> 6 << 3);
                    v307 = v306 + 5016;
                    *(uint64_u *)v307 = *(uint64_u *)v307 | v305;
                    v308 = v306 + 5008;
                    *(uint64_u *)v308 = *(uint64_u *)v308 | v305;
                    sub_1428390b0((void *)v209 + 160);
                    v309 = v209->f0x33ba_16;
                    v310 = rol64(0xfffffffffffffffe, v309 & 0x3f);
                    v311 = (void *)v304 + ((uint32_t)v309 >> 6 << 3);
                    v312 = v311 + 5016;
                    *(uint64_u *)v312 = *(uint64_u *)v312 & v310;
                    v313 = v311 + 5008;
                    *(uint64_u *)v313 = *(uint64_u *)v313 & v310;
                    v314 = (uint8_t)v209->f0x33ba_16;
                    v315 = v314 * 24;
                    v316 = v315 + (uint64_t)g_14a9b3708;
                    v317 = *(uint32_u *)v316;
                    for (;;) {
                        v318 = atomic_cas32(v316, v317, v317 & 0xfeffffff);
                        v319 = v317 == v318;
                        v320 = v319 ? (uint64_t)v317 : (uint64_t)v318;
                        if (v317 != v318) {
                            v317 = v320;
                        } else {
                            break;
                        }
                    }
                    if ((v320 & 0xff0000) == 0) {
                        if ((v320 & 0xff00) != 0) {
                            v321 = *(uint32_u *)v316;
                            for (;;) {
                                v322 = atomic_cas32(v316, v321, v321 & 0xffff00ff);
                                v323 = v321 == v322;
                                v324 = v323 ? (uint64_t)v321 : (uint64_t)v322;
                                if (v321 != v322) {
                                    v321 = v324;
                                } else {
                                    break;
                                }
                            }
                            v325 = (v324 >> 8) & 0xff;
                            if (v325 != 0) {
                                v326 = (void *)g_14a9b3710 + v315;
                                v327 = *(uint64_u *)v326;
                                v328 = (uint64_t)v325 << 32;
                                *(uint64_u *)local_b8 = v327;
                                for (;;) {
                                    if (v327 < 0) {
                                        if ((uint8_t)sub_1400062d0(v326, v325, local_b8) != 0) {
                                            v4 = __clobbered_r9;
                                            break;
                                        }
                                        v327 = *(uint64_u *)local_b8;
                                        v4 = __clobbered_r9;
                                    } else {
                                        v329 = atomic_cas64((uint64_t)v326, (uint64_t)v327, v327 + v328);
                                        v330 = v327 == v329;
                                        v327 = v330 ? v327 : v329;
                                        if (*(uint64_u *)local_b8 == (uint64_t)v327) break;
                                        *(uint64_u *)local_b8 = v327;
                                    }
                                }
                            }
                        }
                    } else {
                        v331 = (void *)g_14a9b3718 + v315;
                        v332 = v320 & 0xfeffffff;
                        for (;;) {
                            if (((uint32_t)v332 & 0xff0000) == 0) break;
                            v333 = atomic_cas32(v316, (uint32_t)v332, (uint32_t)(v332 - 0x10000));
                            v334 = (uint32_t)v332 == v333;
                            v335 = v334 ? (uint64_t)(uint32_t)v332 : (uint64_t)v333;
                            v336 = (uint32_t)v332 != v333;
                            if (v336) {
                                v332 = v335;
                            } else {
                                v337 = *(uint64_u *)v331;
                                for (;;) {
                                    *(uint64_u *)local_b8 = v337;
                                    for (;;) {
                                        if (v337 > -1) {
                                            v338 = atomic_cas64((uint64_t)v331, (uint64_t)v337, (uint64_t)(v337 + 4294967296));
                                            v339 = v337 == v338;
                                            v337 = v339 ? v337 : v338;
                                            if (*(uint64_u *)local_b8 == (uint64_t)v337) goto break_b220;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v331, 1, local_b8) != 0) {
                                            v4 = __clobbered_r9;
                                            goto break_b220;
                                        }
                                        v337 = *(uint64_u *)local_b8;
                                        v4 = __clobbered_r9;
                                    }
                                }
                            }
                        break_b220:
                            if (!v336) break;
                        }
                    }
                    v340 = v209->f0x33bb_8;
                    v341 = v209->f0x33ba_8;
                    v342 = (uint64_t)v340 - 1;
                    v343 = ((uint32_t)v340 << 8) | v341;
                    v344 = atomic_cas16((uint64_t)&v209->f0x33ba_8, (uint16_t)v343, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v342 == 0) | v341) | ((uint32_t)(uint8_t)v342 << 8)));
                    v345 = (uint16_t)v343 == v344;
                    v346 = v345 ? (uint64_t)v343 : ((uint64_t)v343 & 0xffffffffffff0000) | v344;
                    if (v345) {
                        v347 = v342;
                    } else {
                        for (;;) {
                            v348 = (uint8_t)(v346 >> 8) - 1;
                            v349 = atomic_cas16((uint64_t)&v209->f0x33ba_8, (uint16_t)v346, (uint16_t)(((uint8_t)(v346 >> 8) == 1 ? 255 : (uint32_t)v346 & 0xff) | ((uint32_t)v348 << 8)));
                            v350 = (uint16_t)v346 == v349;
                            if ((uint16_t)v346 != v349) {
                                v346 = v350 ? v346 : (v346 & 0xffffffffffff0000) | v349;
                            } else {
                                v347 = v348;
                                v4 = v348;
                                break;
                            }
                        }
                    }
                    a2 = *(ptr_u *)&local_b8[48];
                    a1 = *(ptr_u *)&local_b8[24];
                    v203 = *(ptr_u *)&local_b8[32];
                    if (v347 == 0) {
                        v351 = v314 << 32;
                        v352 = *(uint16_u *)&g_14a9b3dac;
                        v4 = *(uint16_u *)&g_14a9b3dae;
                        v353 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v354 = v352;
                            *(uint16_u *)(g_14a9b3d20 + (v314 << 1)) = v352;
                            v355 = (uint32_t)v353;
                            v356 = (v354 << 32) | ((uint64_t)(uint16_t)v4 << 48) | v355;
                            v357 = atomic_cas64((uint64_t)&g_14a9b3da8, v356, (v354 << 48) | v351 | v355);
                            v358 = v356 == v357;
                            v353 = v358 ? v356 : v357;
                            v4 = v353 >> 48;
                            v352 = v353 >> 32;
                        } while (v356 != v357);
                    }
                    if (*(uint8_t *)&local_b8[40] == 0) {
                        v359 = v209->f0x33bb_8;
                        v360 = v209->f0x33ba_8;
                        v361 = ((uint32_t)v359 << 8) | v360;
                        v362 = atomic_cas16((uint64_t)&v209->f0x33ba_8, (uint16_t)v361, (uint16_t)(((uint32_t)(uint8_t)(v359 + 1) << 8) | v360));
                        v363 = (uint16_t)v361 == v362;
                        if (v363) {
                            v364 = v359;
                            v365 = v360;
                        } else {
                            v366 = v363 ? (uint64_t)v361 : ((uint64_t)v361 & 0xffffffffffff0000) | v362;
                            for (;;) {
                                v367 = atomic_cas16((uint64_t)&v209->f0x33ba_8, (uint16_t)v366, (uint16_t)((uint32_t)v366 + 256));
                                v368 = (uint16_t)v366 == v367;
                                if ((uint16_t)v366 != v367) {
                                    v366 = v368 ? v366 : (v366 & 0xffffffffffff0000) | v367;
                                } else {
                                    break;
                                }
                            }
                            v364 = (uint32_t)v366 >> 8;
                            v365 = v366;
                        }
                        if (v364 == 0) {
                            for (;;) {
                            continue_1419f07ee:
                                v369 = *(uint64_u *)&g_14a9b3da8;
                                v370 = v369 >> 32;
                                if ((uint16_t)(v369 >> 32) == 64) continue;
                                v371 = v369 >> 48;
                                v372 = (uint32_t)(v369 + 1) | ((v371 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v371 << 1)) << 48));
                                v373 = atomic_cas64((uint64_t)&g_14a9b3da8, v369, v372);
                                v374 = v369 == v373;
                                if (!v374) {
                                    v375 = v374 ? v369 : v373;
                                    for (;;) {
                                        v370 = v375 >> 32;
                                        if ((uint16_t)(v375 >> 32) == 64) goto continue_1419f07ee;
                                        v376 = v375 >> 48;
                                        v377 = (uint32_t)(v375 + 1) | ((v376 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v376 << 1)) << 48));
                                        v378 = atomic_cas64((uint64_t)&g_14a9b3da8, v375, v377);
                                        v379 = v375 == v378;
                                        if (v375 != v378) {
                                            v375 = v379 ? v375 : v378;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                if ((uint8_t)v370 <= 63) break;
                            }
                            v380 = (uint8_t)v370;
                            v381 = v380 | 0x100;
                            v382 = (uint32_t)v365 | 0x100;
                            for (;;) {
                                v383 = atomic_cas16((uint64_t)&v209->f0x33ba_8, (uint16_t)v382, v381);
                                v384 = (uint16_t)v382 == v383;
                                v382 = v384 ? v382 : (v382 & 0xffffffffffff0000) | v383;
                                if (v384) break;
                                v381 = ((uint32_t)v382 & 0xffffff00) | v380;
                            }
                            v365 = v370;
                            v4 = (uint8_t)v370;
                        } else {
                            for (; v365 == 255; v365 = v209->f0x33ba_16) {
                            }
                        }
                        v385 = (uint64_t)v365 * 24;
                        v386 = v385 + (uint64_t)g_14a9b3708;
                        v387 = (void *)g_14a9b3710 + v385;
                        v388 = *(uint32_u *)v386;
                        for (;;) {
                        continue_b265:
                            if ((v388 & 0x1ff0000) == 0) {
                                v389 = atomic_cas32(v386, v388, v388 + 1);
                                v390 = v388 == v389;
                                if (v388 == v389) break;
                                v388 = v390 ? (uint64_t)v388 : (uint64_t)v389;
                            } else {
                                v391 = v388;
                                v392 = atomic_cas32(v386, v388, v388 + 256);
                                v393 = v388 == v392;
                                if (v388 != v392) {
                                    v388 = v393 ? v391 : (uint64_t)v392;
                                    continue;
                                }
                                v394 = ((uint32_t)*(uint64_u *)v387 >> 7) & 0xffffff;
                                v395 = *(uint64_u *)v387;
                                v396 = v394;
                                while (v396 != 0) {
                                    if (v395 < 4294967296) {
                                        pause();
                                        v395 = *(uint64_u *)v387;
                                    } else {
                                        v397 = atomic_cas64((uint64_t)v387, (uint64_t)v395, (uint64_t)(v395 + -4294967296));
                                        v398 = v395 == v397;
                                        v399 = v398 ? v395 : v397;
                                        if (v395 == v399) {
                                            v388 = v391;
                                            goto continue_b265;
                                        }
                                        v395 = v399;
                                    }
                                    v396 = v396 - 1;
                                }
                                v400 = *(uint64_u *)v387;
                                do {
                                    *(uint64_u *)local_b8 = v400;
                                    for (; v400 <= 4294967295; v400 = *(uint64_u *)local_b8, v4 = __clobbered_r9) {
                                        if ((uint8_t)sub_140006180(v387, 1, local_b8) != 0) {
                                            v4 = __clobbered_r9;
                                            v388 = v391;
                                            goto continue_b265;
                                        }
                                    }
                                    v401 = atomic_cas64((uint64_t)v387, (uint64_t)v400, (uint64_t)(v400 + -4294967296));
                                    v402 = v400 == v401;
                                    v400 = v402 ? v400 : v401;
                                } while (*(uint64_u *)local_b8 != (uint64_t)v400);
                                v388 = v391;
                            }
                        }
                        a1 = *(ptr_u *)&local_b8[24];
                        v203 = *(ptr_u *)&local_b8[32];
                        v403 = *(uint64_u *)&local_b8[56] + ((uint64_t)((uint32_t)v365 >> 6) << 3);
                        *(uint64_u *)v403 = *(uint64_u *)v403 | ((uint64_t)1 << (v365 & 0x3f));
                    }
                }
            L_b282:
                v404 = sub_144f01400(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                if (v404 != 0) {
                    sub_142cfa4a0(v404 + 16, v203);
                    v4 = __clobbered_r9;
                }
            }
        }
    } else if (v201 == 3) {
        v405 = (struct s_1419ef4f0_36 *)sub_144f03110(a2->f0x9c_32);
        if (v405 == NULL) {
            v406 = a2;
        } else {
            v407 = v405->f0x50_32;
            if (v407 != 0x1ffff) {
                v408 = *(ptr_u *)&g_14abb6918;
                v409 = v407 & 0x1ffff;
                v410 = *(uint32_u *)(v408->f0x28_64 + ((uint64_t)v409 << 2));
                if ((~v410 & v408->f0x30_32) != 0) {
                    v4 = v410;
                } else {
                    v411 = v410 & 0x7fe0000;
                    if (v411 != (v407 & 0xfffe0000)) {
                        v4 = v411;
                    } else {
                        v412 = (void *)v408->f0x0_64;
                        if (v412 != NULL) {
                            v406 = v412 + v409 * v408->f0x8_32;
                            v4 = v411;
                            goto L_b151;
                        }
                        v4 = v411;
                    }
                }
            }
            v413 = v405->f0x4c_32;
            if (v413 == 0x1ffff) {
                v406 = a2;
            } else {
                v414 = *(ptr_u *)&g_14abb6918;
                v415 = v413 & 0x1ffff;
                v416 = *(uint32_u *)(v414->f0x28_64 + ((uint64_t)v415 << 2));
                v417 = ~v416 & v414->f0x30_32;
                if (v417 != 0) {
                    v4 = v417;
                    v406 = a2;
                } else if ((v416 & 0x7fe0000) != (v413 & 0xfffe0000)) {
                    v4 = v417;
                    v406 = a2;
                } else {
                    v418 = (void *)v414->f0x0_64;
                    if (v418 == NULL) {
                        v4 = v417;
                        v406 = a2;
                    } else {
                        v406 = v418 + v415 * v414->f0x8_32;
                        v4 = v417;
                    }
                }
            }
        }
    L_b151:
        v419 = v406->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v419) != 0) {
            v420 = (struct s_1419ef4f0_42 *)sub_144e23bb0(v419);
            if (v420 == NULL || (v420->f0x10_8 & 3) == 0) {
                if (0.0f > as_f32((uint32_t)a3)) {
                    sub_141ac8ea0(sub_144e63d10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)), local_b8, v406);
                    v421 = *(uint128_t *)local_b8;
                    v422 = v_shuffle32x4(v_fmul32x4(v421, v421), 0, 0, 1, 2, 7);
                    v423 = v_fadd32x4(v_shuffle32x4(v422, v422, 0, 2, 4, 6), v_shuffle32x4(v422, v422, 1, 3, 5, 7));
                    a3 = v_fadd32x4(v_shuffle32x4(v423, v423, 0, 2, 4, 6), v_shuffle32x4(v423, v423, 1, 3, 5, 7));
                    v4 = __clobbered_r9;
                }
                if (as_f32((uint32_t)a3) >= 0.010000001f) {
                    v424 = (struct s_1419ef4f0_43 *)(a1->f0x8_64 & 0xfffffffffffffff0);
                    v425 = sub_144f01400(v424->f0x9c_32);
                    if (v425 != 0) {
                        sub_142cf9820(v425 + 16, v406);
                        v424 = (struct s_1419ef4f0_43 *)(a1->f0x8_64 & 0xfffffffffffffff0);
                        v4 = __clobbered_r9;
                    }
                    if ((uint8_t)sub_144e23920(v424->f0x9c_32) == 0) {
                        sub_140c4abf0(v406, 0x5fffd3d2, 0);
                        v4 = __clobbered_r9;
                    }
                }
            }
        }
    }
    v426 = (struct s_1419ef4f0_44 *)sub_144da6540(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v426 != NULL) {
        v427 = (struct s_142821270_0 *)v426->f0x1130_64;
        if (v427 != NULL) {
            sub_142821270(v427, a2, a3, v4);
        }
    }
    return;
}
