#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e44170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140039480.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/peds/peds_140237bc0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e44170(uint64_t a1, void *a2)
{
    struct s_144e44170_32 *r13;
    struct s_144e44170_34 *v1, *v211, *v212;
    uint128_t v2, v189, v232, v233, v234, v238, v239, v240, v241, v242, v243, v244, v245, v248, v249,
        v250, v251, v252, v253, v254, v255, v257, v258, v259, v260, v261, v262, v263, v264, v266, v268,
        v269, v270, v271, v272, v273, v275, v277, v278, v279, v280, v281, v282, v283, v285, v286, v287,
        v288, v289, v290;
    struct s_144e44170_35 *v3;
    void *v4, *v11, *v30, *v43, *v47, *v64, *v69, *v87, *v100, *v104, *v128, *v157, *v191, *v196, *v214,
        *v221, *v292, *v321;
    uint64_t v5, v7, v8, v10, v12, v16, v29, v31, v44, v46, v48, v52, v65, v66, v68, v70, v74, v88, v93,
        v101, v103, v105, v109, v121, v124, v127, v131, v133, v134, v136, v145, v148, v151, v156, v158,
        v162, v164, v166, v167, v169, v178, v181, v184, v192, v193, v195, v197, v208, v213, v217, v219,
        v220, v222, v226, v228, v230, v231, v235, v236, v237, v246, v256, v265, v284, v291, v295, v297,
        v298, v300, v309, v312, v315, v320, v322, v326, v328, v330, v331, v333, v342, v345, v348;
    uint16_t v6, v37, v38, v40, v95, v96, v98, v129, v161, v163, v203, v204, v206, v215, v225, v293, v325,
        v327;
    struct s_144e44170_32 *v9, *v32, *v41, *v42, *v45, *v67, *v89, *v99, *v102, *v132, *v135, *v165, *v168,
        *v198, *v207, *v218, *v229, *v296, *v299, *v329, *v332;
    uint32_t v13, v14, v17, v20, v21, v49, v50, v53, v56, v57, v71, v72, v75, v78, v79, v106, v107, v110,
        v112, v114, v137, v138, v139, v140, v142, v143, v149, v159, v170, v171, v172, v173, v175, v176,
        v182, v190, v223, v227, v301, v302, v303, v304, v306, v307, v313, v323, v334, v335, v336, v337,
        v339, v340, v346;
    bool v15, v18, v23, v27, v51, v54, v59, v63, v73, v76, v81, v85, v108, v111, v116, v120, v141, v147,
        v150, v152, v155, v174, v180, v183, v185, v188, v305, v311, v314, v316, v319, v338, v344, v347,
        v349, v352;
    int64_t v19, v22, v24, v25, v26, v55, v58, v60, v61, v62, v77, v80, v82, v83, v84, v113, v115, v117,
        v118, v119, v144, v146, v153, v154, v177, v179, v186, v187, v308, v310, v317, v318, v341, v343,
        v350, v351;
    struct s_144e44170_40 *v28, *v86, *v194, *v210;
    struct s_144e44170_41 *v33;
    uint8_t v34, v36, v91, v94, v122, v160, v200, v224, v324;
    struct s_144e44170_42 *v35;
    struct s_144e44170_67 *v39;
    struct s_144e44170_48 *v90;
    struct s_144e44170_49 *v92;
    struct s_144e44170_68 *v97;
    struct s_144ece020_0 *v123, *v247, *v274;
    v256_t v125, v126;
    struct s_144e44170_63 *v130;
    struct s_144e44170_76 *v199;
    struct s_144e44170_77 *v201;
    struct s_144e44170_78 *v202;
    struct s_144e44170_83 *v205;
    struct s_144e44170_79 *v209;
    struct s_144e44170_81 *v216;
    struct s_144e44170_62 *v267, *v276;
    struct s_144e44170_65 *v294;
    uint64_t local_1f8;
    uint32_t local_1ec;
    uint8_t local_1e8[64];
    uint8_t local_1a8[96];
    uint8_t local_148[96];
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 56);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
        local_1ec = (uint32_t)(uint16_t)v2 | 0x10000;
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(ptr_u *)&local_148[72] = a2;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = *(uint64_u *)v4 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        v6 = *(uint16_u *)v5;
        local_1f8 = (uint64_t)v1;
        *(uint64_u *)&local_148[64] = v5;
        if (v6 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v7 == 0) {
                v8 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v9->f0x1440_8 = 1;
                    v10 = sub_1400063f0();
                    v9->f0x1438_64 = v10;
                    v11 = (void *)v9 + 5176;
                } else {
                    v11 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    v10 = *(uint64_u *)v11;
                }
                if (v10 != v8) {
                    v12 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v10 = sub_1400063f0();
                        *(uint64_u *)v11 = v10;
                    }
                    if (v10 != v12) {
                        v13 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                        continue_b339:
                            if ((v13 & 0x1ff0000) == 0) {
                                v14 = atomic_cas32((uint64_t)&g_14a95deb8, v13, v13 + 1);
                                v15 = v13 == v14;
                                if (v15) {
                                    r13 = (struct s_144e44170_32 *)0x100000000;
                                    break;
                                }
                                v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                            } else {
                                v16 = v13;
                                v17 = atomic_cas32((uint64_t)&g_14a95deb8, v13, v13 + 256);
                                v18 = v13 == v17;
                                if (v13 != v17) {
                                    v13 = v18 ? v16 : (uint64_t)v17;
                                    continue;
                                }
                                v19 = *(uint64_u *)&g_14a95dec0;
                                v20 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                v21 = v20;
                                while (v21 != 0) {
                                    if (v19 < 4294967296) {
                                        pause();
                                        v19 = *(uint64_u *)&g_14a95dec0;
                                    } else {
                                        v22 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                                        v23 = v19 == v22;
                                        v24 = v23 ? v19 : v22;
                                        if (v19 == v24) {
                                            v13 = v16;
                                            goto continue_b339;
                                        }
                                        v19 = v24;
                                    }
                                    v21 = v21 - 1;
                                }
                                v25 = *(uint64_u *)&g_14a95dec0;
                                do {
                                    *(uint64_u *)local_1a8 = v25;
                                    for (; v25 <= 4294967295; v25 = *(uint64_u *)local_1a8) {
                                        if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_1a8) != 0) {
                                            v13 = v16;
                                            goto continue_b339;
                                        }
                                    }
                                    v26 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                                    v27 = v25 == v26;
                                    v25 = v27 ? v25 : v26;
                                } while (*(uint64_u *)local_1a8 != (uint64_t)v25);
                                v13 = v16;
                            }
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v1 = (struct s_144e44170_34 *)local_1f8;
            *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
            v28 = (struct s_144e44170_40 *)v1->f0x38_64;
            if (v28 == NULL) {
                v29 = 0xffffffff;
            } else {
                v30 = (void *)*(uint64_t __seg_gs *)0x58;
                v31 = v28->f0xa8_64;
                v32 = *(ptr_u *)v30;
                v33 = *(ptr_u *)(v30 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v34 = v33->f0x8_8;
                v35 = (void *)v32 + 4848;
                if (v34 != 0) {
                    v29 = 0;
                    v36 = v34;
                } else {
                    v29 = 0;
                    sub_1455db994();
                    v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                for (;;) {
                    v37 = v32->f0x12ea_16;
                    if (v29 >= v37) break;
                    if (v36 == 0) {
                        sub_1455db994();
                        v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    }
                    if (v35->f0x0_64 == v31) {
                        v35->f0x8_16 = v35->f0x8_16 + 1;
                        v1 = (struct s_144e44170_34 *)local_1f8;
                        goto L_b4;
                    }
                    v29 = v29 + 1;
                    v35 = (void *)v35 + 16;
                    if (v36 != 0) continue;
                    sub_1455db994();
                    v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                if (v36 == 0) {
                    sub_1455db994();
                    v38 = v32->f0x12ea_16;
                    v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v32->f0x12ea_16 = (uint32_t)v38 + 1;
                    if (v39->f0x8_8 != 0) {
                        v40 = v38;
                    } else {
                        sub_1455db994();
                        v40 = v38;
                    }
                } else {
                    v32->f0x12ea_16 = v37 + 1;
                    v40 = v37;
                }
                v41 = (struct s_144e44170_32 *)v28->f0xa8_64;
                v29 = v40;
                v42 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v43 = (void *)v42 + ((uint32_t)v40 << 4);
                *(ptr_u *)(v43 + 4848) = v41;
                *(uint16_u *)(v43 + 4856) = 1;
                v44 = v41->f0x20_64;
                if (v42->f0x1440_8 != 1) {
                    v45 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v45->f0x1440_8 = 1;
                    v46 = sub_1400063f0();
                    v45->f0x1438_64 = v46;
                    v47 = (void *)v45 + 5176;
                } else {
                    v47 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    v46 = *(uint64_u *)v47;
                }
                if (v46 == v44) {
                    v1 = (struct s_144e44170_34 *)local_1f8;
                } else {
                    v48 = v41->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v46 = sub_1400063f0();
                        *(uint64_u *)v47 = v46;
                    }
                    if (v46 == v48) {
                        v1 = (struct s_144e44170_34 *)local_1f8;
                    } else {
                        v1 = (struct s_144e44170_34 *)local_1f8;
                        v49 = v41->f0x8_32;
                        for (;;) {
                        continue_b356:
                            if ((v49 & 0x1ff0000) == 0) {
                                v50 = atomic_cas32((uint64_t)&v41->f0x8_32, v49, v49 + 1);
                                v51 = v49 == v50;
                                if (v51) {
                                    r13 = (struct s_144e44170_32 *)0x100000000;
                                    break;
                                }
                                v49 = v51 ? (uint64_t)v49 : (uint64_t)v50;
                            } else {
                                v52 = v49;
                                v53 = atomic_cas32((uint64_t)&v41->f0x8_32, v49, v49 + 256);
                                v54 = v49 == v53;
                                if (v49 != v53) {
                                    v49 = v54 ? v52 : (uint64_t)v53;
                                    continue;
                                }
                                v55 = v41->f0x10_64;
                                v56 = ((uint32_t)v41->f0x10_64 >> 7) & 0xffffff;
                                v57 = v56;
                                while (v57 != 0) {
                                    if (v55 < 4294967296) {
                                        pause();
                                        v55 = v41->f0x10_64;
                                    } else {
                                        v58 = atomic_cas64((uint64_t)&v41->f0x10_64, (uint64_t)v55, (uint64_t)(v55 + -4294967296));
                                        v59 = v55 == v58;
                                        v60 = v59 ? v55 : v58;
                                        if (v55 == v60) {
                                            v49 = v52;
                                            goto continue_b356;
                                        }
                                        v55 = v60;
                                    }
                                    v57 = v57 - 1;
                                }
                                v61 = v41->f0x10_64;
                                do {
                                    *(uint64_u *)local_1a8 = v61;
                                    for (; v61 <= 4294967295; v61 = *(uint64_u *)local_1a8) {
                                        if ((uint8_t)sub_140006180((void *)v41 + 16, 1, local_1a8) != 0) {
                                            v49 = v52;
                                            goto continue_b356;
                                        }
                                    }
                                    v62 = atomic_cas64((uint64_t)&v41->f0x10_64, (uint64_t)v61, (uint64_t)(v61 + -4294967296));
                                    v63 = v61 == v62;
                                    v61 = v63 ? v61 : v62;
                                } while (*(uint64_u *)local_1a8 != (uint64_t)v61);
                                v49 = v52;
                            }
                        }
                    }
                }
            }
        } else {
            v29 = 0xffffffff;
        }
    L_b4:
        *(uint64_u *)local_1a8 = 0x3f800000;
        *(uint64_u *)&local_1a8[8] = 0;
        *(uint64_u *)&local_1a8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_1a8[24] = 0;
        *(uint64_u *)&local_1a8[32] = 0;
        *(uint64_u *)&local_1a8[40] = 0x3f800000;
        *(uint128_t *)&local_1a8[48] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v64 = (void *)*(uint64_t __seg_gs *)0x58;
            v65 = *(uint64_u *)v64 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(v64 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v65 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            r13 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            if (r13->f0x1370_16 == 0) {
                v66 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v67 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v67->f0x1440_8 = 1;
                    v68 = sub_1400063f0();
                    v67->f0x1438_64 = v68;
                    v69 = (void *)v67 + 5176;
                } else {
                    v69 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    v68 = *(uint64_u *)v69;
                }
                if (v68 != v66) {
                    v70 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v68 = sub_1400063f0();
                        *(uint64_u *)v69 = v68;
                    }
                    if (v68 != v70) {
                        v71 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                        continue_b373:
                            if ((v71 & 0x1ff0000) == 0) {
                                v72 = atomic_cas32((uint64_t)&g_14a95deb8, v71, v71 + 1);
                                v73 = v71 == v72;
                                if (v73) break;
                                v71 = v73 ? (uint64_t)v71 : (uint64_t)v72;
                            } else {
                                v74 = v71;
                                v75 = atomic_cas32((uint64_t)&g_14a95deb8, v71, v71 + 256);
                                v76 = v71 == v75;
                                if (v71 != v75) {
                                    v71 = v76 ? v74 : (uint64_t)v75;
                                    continue;
                                }
                                v77 = *(uint64_u *)&g_14a95dec0;
                                v78 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                v79 = v78;
                                while (v79 != 0) {
                                    if (v77 < 4294967296) {
                                        pause();
                                        v77 = *(uint64_u *)&g_14a95dec0;
                                    } else {
                                        v80 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v77, (uint64_t)(v77 + -4294967296));
                                        v81 = v77 == v80;
                                        v82 = v81 ? v77 : v80;
                                        if (v77 == v82) {
                                            v71 = v74;
                                            goto continue_b373;
                                        }
                                        v77 = v82;
                                    }
                                    v79 = v79 - 1;
                                }
                                v83 = *(uint64_u *)&g_14a95dec0;
                                do {
                                    *(uint64_u *)local_1e8 = v83;
                                    for (; v83 <= 4294967295; v83 = *(uint64_u *)local_1e8) {
                                        if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_1e8) != 0) {
                                            v71 = v74;
                                            goto continue_b373;
                                        }
                                    }
                                    v84 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v83, (uint64_t)(v83 + -4294967296));
                                    v85 = v83 == v84;
                                    v83 = v85 ? v83 : v84;
                                } while (*(uint64_u *)local_1e8 != (uint64_t)v83);
                                v71 = v74;
                            }
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            r13->f0x1370_16 = r13->f0x1370_16 + 1;
            v1 = (struct s_144e44170_34 *)local_1f8;
            v86 = (struct s_144e44170_40 *)v1->f0x38_64;
            if (v86 != NULL) {
                v87 = (void *)*(uint64_t __seg_gs *)0x58;
                v88 = v86->f0xa8_64;
                v89 = *(ptr_u *)v87;
                v90 = *(ptr_u *)(v87 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v91 = v90->f0x8_8;
                v92 = (void *)v89 + 4848;
                if (v91 != 0) {
                    v93 = 0;
                    v94 = v91;
                } else {
                    v93 = 0;
                    sub_1455db994();
                    v94 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                for (;;) {
                    v95 = v89->f0x12ea_16;
                    if (v93 >= v95) {
                        if (v94 == 0) {
                            sub_1455db994();
                            v96 = v89->f0x12ea_16;
                            v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v89->f0x12ea_16 = (uint32_t)v96 + 1;
                            if (v97->f0x8_8 != 0) {
                                v98 = v96;
                            } else {
                                sub_1455db994();
                                v98 = v96;
                            }
                        } else {
                            v89->f0x12ea_16 = v95 + 1;
                            v98 = v95;
                        }
                        v93 = v98;
                        r13 = (struct s_144e44170_32 *)v86->f0xa8_64;
                        v99 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v100 = (void *)v99 + ((uint32_t)v98 << 4);
                        *(ptr_u *)(v100 + 4848) = r13;
                        *(uint16_u *)(v100 + 4856) = 1;
                        v101 = r13->f0x20_64;
                        if (v99->f0x1440_8 != 1) {
                            v102 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v102->f0x1440_8 = 1;
                            v103 = sub_1400063f0();
                            v102->f0x1438_64 = v103;
                            v104 = (void *)v102 + 5176;
                        } else {
                            v104 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            v103 = *(uint64_u *)v104;
                        }
                        if (v103 != v101) {
                            v105 = r13->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v103 = sub_1400063f0();
                                *(uint64_u *)v104 = v103;
                            }
                            if (v103 != v105) {
                                v106 = r13->f0x8_32;
                                for (;;) {
                                continue_b390:
                                    if ((v106 & 0x1ff0000) == 0) {
                                        v107 = atomic_cas32((uint64_t)&r13->f0x8_32, v106, v106 + 1);
                                        v108 = v106 == v107;
                                        if (v108) break;
                                        v106 = v108 ? (uint64_t)v106 : (uint64_t)v107;
                                    } else {
                                        v109 = v106;
                                        v110 = atomic_cas32((uint64_t)&r13->f0x8_32, v106, v106 + 256);
                                        v111 = v106 == v110;
                                        if (v106 != v110) {
                                            v106 = v111 ? v109 : (uint64_t)v110;
                                            continue;
                                        }
                                        v112 = ((uint32_t)r13->f0x10_64 >> 7) & 0xffffff;
                                        v113 = r13->f0x10_64;
                                        v114 = v112;
                                        while (v114 != 0) {
                                            if (v113 < 4294967296) {
                                                pause();
                                                v113 = r13->f0x10_64;
                                            } else {
                                                v115 = atomic_cas64((uint64_t)&r13->f0x10_64, (uint64_t)v113, (uint64_t)(v113 + -4294967296));
                                                v116 = v113 == v115;
                                                v117 = v116 ? v113 : v115;
                                                if (v113 == v117) {
                                                    v106 = v109;
                                                    goto continue_b390;
                                                }
                                                v113 = v117;
                                            }
                                            v114 = v114 - 1;
                                        }
                                        v118 = r13->f0x10_64;
                                        do {
                                            *(uint64_u *)local_1e8 = v118;
                                            for (; v118 <= 4294967295; v118 = *(uint64_u *)local_1e8) {
                                                if ((uint8_t)sub_140006180((void *)r13 + 16, 1, local_1e8) != 0) {
                                                    v106 = v109;
                                                    goto continue_b390;
                                                }
                                            }
                                            v119 = atomic_cas64((uint64_t)&r13->f0x10_64, (uint64_t)v118, (uint64_t)(v118 + -4294967296));
                                            v120 = v118 == v119;
                                            v118 = v120 ? v118 : v119;
                                        } while (*(uint64_u *)local_1e8 != (uint64_t)v118);
                                        v106 = v109;
                                    }
                                }
                            }
                        }
                    } else {
                        if (v94 == 0) {
                            sub_1455db994();
                            v94 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        }
                        if (v92->f0x0_64 != v88) {
                            v93 = v93 + 1;
                            v92 = (void *)v92 + 16;
                            if (v94 != 0) continue;
                            sub_1455db994();
                            v94 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            continue;
                        }
                        v92->f0x8_16 = v92->f0x8_16 + 1;
                        r13 = (struct s_144e44170_32 *)(uint64_t)v95;
                    }
                    v1 = (struct s_144e44170_34 *)local_1f8;
                    goto L_b405;
                }
            }
            v93 = 0xffffffff;
        } else {
            v93 = 0xffffffff;
        }
    L_b405:
        if ((v1->f0x1a_8 & 0x20) != 0) {
            v121 = *(uint64_u *)(v1->f0x38_64 + 176);
            if ((uint8_t)sub_140039400(v121) == 0) {
                v122 = 0;
            } else {
                sub_140039480(local_1a8, v121, &local_1ec);
                v122 = 1;
            }
        } else {
            v123 = (struct s_144ece020_0 *)v1->f0x20_64;
            if (v123 == NULL) {
                v122 = 0;
            } else {
                v124 = sub_144ece020(v123);
                if (v124 == 0) {
                    v122 = 0;
                } else {
                    v125 = *(v256_u *)(v124 + 16);
                    v126 = *(v256_u *)(v124 + 48);
                    *(v256_u *)&local_1a8[64] = *(v256_u *)(v124 + 80);
                    *(v256_u *)&local_1a8[32] = v126;
                    *(v256_u *)local_1a8 = v125;
                    v122 = 1;
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v65 == 0) {
            if ((int32_t)v93 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v127 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v93 << 4);
                v128 = (void *)(v127 + 4856);
                v129 = *(uint16_u *)v128;
                *(uint16_u *)v128 = v129 - 1;
                if (v129 == 1) {
                    v130 = *(ptr_u *)(v127 + 4848);
                    v131 = v130->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v132 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v132->f0x1440_8 = 1;
                        v133 = sub_1400063f0();
                        v132->f0x1438_64 = v133;
                        v1 = (struct s_144e44170_34 *)local_1f8;
                    } else {
                        v133 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v133 != v131) {
                        v134 = v130->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v135 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v135->f0x1440_8 = 1;
                            v136 = sub_1400063f0();
                            v135->f0x1438_64 = v136;
                            v1 = (struct s_144e44170_34 *)local_1f8;
                        } else {
                            v136 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v136 != v134) {
                            v137 = atomic_add32((uint64_t)&v130->f0x8_32, 0xffffffff);
                            v138 = v137 - 1;
                            if ((uint8_t)v138 == 0) {
                                if ((v138 & 0xff0000) == 0) {
                                    if ((v138 & 0xff00) != 0) {
                                        v139 = v130->f0x8_32;
                                        for (;;) {
                                            v140 = atomic_cas32((uint64_t)&v130->f0x8_32, v139, v139 & 0xffff00ff);
                                            v141 = v139 == v140;
                                            v142 = v141 ? (uint64_t)v139 : (uint64_t)v140;
                                            if (v139 != v140) {
                                                v139 = v142;
                                            } else {
                                                break;
                                            }
                                        }
                                        v143 = (v142 >> 8) & 0xff;
                                        if (v143 != 0) {
                                            v144 = v130->f0x10_64;
                                            v145 = (uint64_t)v143 << 32;
                                            *(uint64_u *)local_1e8 = v144;
                                            for (;;) {
                                                if (v144 < 0) {
                                                    if ((uint8_t)sub_1400062d0((void *)v130 + 16, v143, local_1e8) != 0) break;
                                                    v144 = *(uint64_u *)local_1e8;
                                                } else {
                                                    v146 = atomic_cas64((uint64_t)&v130->f0x10_64, (uint64_t)v144, v144 + v145);
                                                    v147 = v144 == v146;
                                                    v144 = v147 ? v144 : v146;
                                                    if (*(uint64_u *)local_1e8 == (uint64_t)v144) break;
                                                    *(uint64_u *)local_1e8 = v144;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v148 = v138;
                                    for (;;) {
                                        if (((uint32_t)v148 & 0xff0000) == 0) break;
                                        v149 = atomic_cas32((uint64_t)&v130->f0x8_32, (uint32_t)v148, (uint32_t)(v148 - 0x10000));
                                        v150 = (uint32_t)v148 == v149;
                                        v151 = v150 ? (uint64_t)(uint32_t)v148 : (uint64_t)v149;
                                        v152 = (uint32_t)v148 != v149;
                                        if (v152) {
                                            v148 = v151;
                                        } else {
                                            v153 = v130->f0x18_64;
                                            for (;;) {
                                                *(uint64_u *)local_1e8 = v153;
                                                for (;;) {
                                                    if (v153 > -1) {
                                                        v154 = atomic_cas64((uint64_t)&v130->f0x18_64, (uint64_t)v153, (uint64_t)(v153 + 4294967296));
                                                        v155 = v153 == v154;
                                                        v153 = v155 ? v153 : v154;
                                                        if (*(uint64_u *)local_1e8 == (uint64_t)v153) goto break_b205;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0((void *)v130 + 24, 1, local_1e8) != 0) goto break_b205;
                                                    v153 = *(uint64_u *)local_1e8;
                                                }
                                            }
                                        }
                                    break_b205:
                                        v1 = (struct s_144e44170_34 *)local_1f8;
                                        if (!v152) break;
                                    }
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v156 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v156 = *(uint16_u *)v156 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v157 = (void *)*(uint64_t __seg_gs *)0x58;
                v158 = *(uint64_u *)v157 + 4976;
                v159 = (uint32_t)*(uint16_u *)v158 - 1;
                v160 = *(uint8_t *)(*(uint64_u *)(v157 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v158 = v159;
                if (v160 != 0) {
                    v161 = v159;
                } else {
                    sub_1455db994();
                    v161 = *(uint16_u *)v158;
                }
                if (v161 != 0) goto L_b83;
            } else {
                v162 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v163 = *(uint16_u *)v162;
                *(uint16_u *)v162 = v163 - 1;
                if (v163 != 1) goto L_b83;
            }
            v164 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v165 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v165->f0x1440_8 = 1;
                v166 = sub_1400063f0();
                v165->f0x1438_64 = v166;
                v1 = (struct s_144e44170_34 *)local_1f8;
            } else {
                v166 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v166 != v164) {
                v167 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v168 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v168->f0x1440_8 = 1;
                    v169 = sub_1400063f0();
                    v168->f0x1438_64 = v169;
                    v1 = (struct s_144e44170_34 *)local_1f8;
                } else {
                    v169 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v169 != v167) {
                    v170 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
                    v171 = v170 - 1;
                    if ((uint8_t)v171 == 0) {
                        if ((v171 & 0xff0000) == 0) {
                            if ((v171 & 0xff00) != 0) {
                                v172 = *(uint32_u *)&g_14a95deb8;
                                for (;;) {
                                    v173 = atomic_cas32((uint64_t)&g_14a95deb8, v172, v172 & 0xffff00ff);
                                    v174 = v172 == v173;
                                    v175 = v174 ? (uint64_t)v172 : (uint64_t)v173;
                                    if (v172 != v173) {
                                        v172 = v175;
                                    } else {
                                        break;
                                    }
                                }
                                v176 = (v175 >> 8) & 0xff;
                                if (v176 != 0) {
                                    v177 = *(uint64_u *)&g_14a95dec0;
                                    v178 = (uint64_t)v176 << 32;
                                    *(uint64_u *)local_1e8 = v177;
                                    for (;;) {
                                        if (v177 < 0) {
                                            if ((uint8_t)sub_1400062d0(&g_14a95dec0, v176, local_1e8) != 0) break;
                                            v177 = *(uint64_u *)local_1e8;
                                        } else {
                                            v179 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v177, v177 + v178);
                                            v180 = v177 == v179;
                                            v177 = v180 ? v177 : v179;
                                            if (*(uint64_u *)local_1e8 == (uint64_t)v177) break;
                                            *(uint64_u *)local_1e8 = v177;
                                        }
                                    }
                                }
                            }
                        } else {
                            v181 = v171;
                            for (;;) {
                                if (((uint32_t)v181 & 0xff0000) == 0) break;
                                v182 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v181, (uint32_t)(v181 - 0x10000));
                                v183 = (uint32_t)v181 == v182;
                                v184 = v183 ? (uint64_t)(uint32_t)v181 : (uint64_t)v182;
                                v185 = (uint32_t)v181 != v182;
                                if (v185) {
                                    v181 = v184;
                                } else {
                                    v186 = *(uint64_u *)&g_14a95dec8;
                                    for (;;) {
                                        *(uint64_u *)local_1e8 = v186;
                                        for (;;) {
                                            if (v186 > -1) {
                                                v187 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v186, (uint64_t)(v186 + 4294967296));
                                                v188 = v186 == v187;
                                                v186 = v188 ? v186 : v187;
                                                if (*(uint64_u *)local_1e8 == (uint64_t)v186) goto break_b134;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_1e8) != 0) goto break_b134;
                                            v186 = *(uint64_u *)local_1e8;
                                        }
                                    }
                                }
                            break_b134:
                                v1 = (struct s_144e44170_34 *)local_1f8;
                                if (!v185) break;
                            }
                        }
                    }
                }
            }
        }
    L_b83:
        if (v122 == 0) {
            v189 = 0;
        } else {
            if ((v1->f0x1a_8 & 0x20) != 0) {
                v190 = local_1ec;
                if (!((v190 >> 16) & 1)) {
                    if (v1->f0x156_8 == 2) {
                        if ((v1->f0x1c_8 & 8) != 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v191 = (void *)*(uint64_t __seg_gs *)0x58;
                                v192 = *(uint64_u *)v191 + 4840;
                                if (*(uint8_t *)(*(uint64_u *)(v191 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                v192 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                            }
                            if (*(uint16_u *)v192 == 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v193 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                                if (*(uint16_u *)v193 == 0) {
                                    sub_1400716e0(&g_14a95deb8);
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                *(uint16_u *)v193 = *(uint16_u *)v193 + 1;
                                v1 = (struct s_144e44170_34 *)local_1f8;
                                v194 = (struct s_144e44170_40 *)v1->f0x38_64;
                                if (v194 == NULL) {
                                    v195 = 0xffffffff;
                                } else {
                                    v196 = (void *)*(uint64_t __seg_gs *)0x58;
                                    v197 = v194->f0xa8_64;
                                    v198 = *(ptr_u *)v196;
                                    v199 = *(ptr_u *)(v196 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v200 = v199->f0x8_8;
                                    v195 = 0;
                                    v201 = (void *)v198 + 4848;
                                    for (;;) {
                                        if (v200 == 0) {
                                            sub_1455db994();
                                            v202 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            v200 = v202->f0x8_8;
                                        }
                                        v203 = v198->f0x12ea_16;
                                        if (v195 >= v203) {
                                            if (v200 == 0) {
                                                sub_1455db994();
                                                v204 = v198->f0x12ea_16;
                                                v205 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                                v198->f0x12ea_16 = (uint32_t)v204 + 1;
                                                if (v205->f0x8_8 != 0) {
                                                    v206 = v204;
                                                } else {
                                                    sub_1455db994();
                                                    v206 = v204;
                                                }
                                            } else {
                                                v198->f0x12ea_16 = v203 + 1;
                                                v206 = v203;
                                            }
                                            v207 = (struct s_144e44170_32 *)v194->f0xa8_64;
                                            v208 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v206 << 4);
                                            *(ptr_u *)(v208 + 4848) = v207;
                                            *(uint16_u *)(v208 + 4856) = 1;
                                            sub_1400716e0((void *)v207 + 8);
                                            v195 = v206;
                                            break;
                                        }
                                        if (v200 == 0) {
                                            sub_1455db994();
                                            v209 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            v200 = v209->f0x8_8;
                                        }
                                        if (v201->f0x0_64 == v197) {
                                            v201->f0x8_16 = v201->f0x8_16 + 1;
                                            break;
                                        }
                                        v195 = v195 + 1;
                                        v201 = (void *)v201 + 16;
                                    }
                                    v1 = (struct s_144e44170_34 *)local_1f8;
                                }
                            } else {
                                v195 = 0xffffffff;
                            }
                            v210 = (struct s_144e44170_40 *)v1->f0x38_64;
                            if (v210 == NULL) {
                                v211 = v1;
                            } else {
                                v211 = *(ptr_u *)(*(uint64_u *)v210->f0xa8_64 + 128);
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint16_u *)v192 != 0) {
                                v212 = v1;
                                v1 = v211;
                            } else {
                                if ((int32_t)v195 >= 0) {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v213 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v195 << 4);
                                    v214 = (void *)(v213 + 4856);
                                    v215 = *(uint16_u *)v214;
                                    *(uint16_u *)v214 = v215 - 1;
                                    if (v215 == 1) {
                                        v216 = *(ptr_u *)(v213 + 4848);
                                        v217 = v216->f0x20_64;
                                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                            v218 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                            v218->f0x1440_8 = 1;
                                            v219 = sub_1400063f0();
                                            v1 = (struct s_144e44170_34 *)local_1f8;
                                            v218->f0x1438_64 = v219;
                                        } else {
                                            v219 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                        }
                                        if (v219 != v217) {
                                            sub_1402c59f0((void *)v216 + 8);
                                        }
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v220 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                                        *(uint16_u *)v220 = *(uint16_u *)v220 - 1;
                                    }
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v221 = (void *)*(uint64_t __seg_gs *)0x58;
                                    v222 = *(uint64_u *)v221 + 4976;
                                    v223 = (uint32_t)*(uint16_u *)v222 - 1;
                                    v224 = *(uint8_t *)(*(uint64_u *)(v221 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint16_u *)v222 = v223;
                                    if (v224 != 0) {
                                        v225 = v223;
                                    } else {
                                        sub_1455db994();
                                        v225 = *(uint16_u *)v222;
                                    }
                                } else {
                                    v226 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                                    v227 = (uint32_t)*(uint16_u *)v226 - 1;
                                    *(uint16_u *)v226 = v227;
                                    v225 = v227;
                                }
                                if (v225 != 0) {
                                    v212 = v1;
                                    v1 = v211;
                                } else {
                                    v228 = *(uint64_u *)&g_14a95ded0;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        v229 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                        v229->f0x1440_8 = 1;
                                        v230 = sub_1400063f0();
                                        v229->f0x1438_64 = v230;
                                        v1 = (struct s_144e44170_34 *)local_1f8;
                                    } else {
                                        v230 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                    }
                                    if (v230 == v228) {
                                        v212 = v1;
                                        v1 = v211;
                                    } else {
                                        sub_1402c59f0(&g_14a95deb8);
                                        v212 = v1;
                                        v1 = v211;
                                    }
                                }
                            }
                        } else {
                            v212 = v1;
                        }
                        v231 = v1->f0x28_64;
                        if (v231 == 0) {
                            v1 = v212;
                            goto L_b96;
                        }
                        __unknown("unlifted vcvtph2ps",   (uint16_t)v190,   &v232);
                        v233 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v232)));
                        v234 = v_shuffle32x4(v233, v233, 0, 0, 0, 0);
                        if (v1 != v212) {
                            *(uint128_t *)local_1e8 = v234;
                            sub_14023a1b0(v231, local_148, v212, local_1e8);
                            v1 = v212;
                            goto L_b97;
                        }
                        *(uint64_u *)local_148 = 0x3f800000;
                        *(uint64_u *)&local_148[8] = 0;
                        *(uint64_u *)&local_148[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_148[24] = 0;
                        *(uint64_u *)&local_148[32] = 0;
                        *(uint64_u *)&local_148[40] = 0x3f800000;
                        *(uint128_t *)&local_148[48] = 0;
                        *(uint128_t *)local_1e8 = v234;
                        v235 = (uint64_t)local_148;
                        v236 = (uint64_t)local_1e8;
                        v237 = v231 + 64;
                        v1 = v212;
                    } else {
                        if (((uint8_t)(v190 >> 16) & 8) == 0) goto L_b96;
                        v238 = *(uint128_t *)((void *)v1 + 128);
                        v239 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v240 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v238, v238, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v241 = v_fmuladd32x4(v_shuffle64x2(v240, v240, 1, 3), 0x4200000042000000, v238);
                        v242 = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 96), 4, 5, 6, 3);
                        v243 = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 112), 4, 5, 6, 3);
                        *(uint128_t *)local_1e8 = *(uint128_t *)((void *)v1 + 80);
                        v244 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v239), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v239, v239);
                        v245 = v_fround_rtz32x4(v_fmul32x4(v241, v244));
                        v246 = v_truncsats32to16x4(v_ftosi_rtz32x4(v245));
                        *(uint128_t *)&local_1e8[48] = v_shuffle32x4(v_shuffle32x4(v241, v_fmuladd32x4(v_fneg32x4(v245), u128(0x4200000042000000, 0x4200000042000000), v241), 4, 5, 2, 3), ((uint128_t)v246 << 64) | v246, 0, 1, 2, 4);
                        *(uint128_t *)&local_1e8[16] = v242;
                        *(uint128_t *)&local_1e8[32] = v243;
                        v247 = (struct s_144ece020_0 *)v1->f0x20_64;
                        if (v247 == NULL) {
                            v248 = *(uint128_u *)local_1e8;
                            v249 = *(uint128_u *)&local_1e8[16];
                            v250 = *(uint128_u *)&local_1e8[48];
                            *(uint128_u *)&local_148[32] = *(uint128_u *)&local_1e8[32];
                            *(uint128_u *)&local_148[48] = v250;
                            *(uint128_u *)local_148 = v248;
                            *(uint128_u *)&local_148[16] = v249;
                            goto L_b97;
                        }
                        __unknown("unlifted vcvtph2ps",   (uint16_t)v190,   &v251);
                        v252 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v251)));
                        *(uint128_t *)local_d8 = *(uint128_t *)((void *)v247 + 480);
                        v253 = *(uint128_t *)((void *)v247 + 528);
                        v254 = v_shuffle32x4(0, *(uint128_u *)((void *)v247 + 496), 4, 5, 6, 3);
                        v255 = v_fround_rtz32x4(v_fmul32x4(v253, v244));
                        v256 = v_truncsats32to16x4(v_ftosi_rtz32x4(v255));
                        v257 = v_shuffle32x4(0, *(uint128_u *)((void *)v247 + 512), 4, 5, 6, 3);
                        *(uint64_u *)local_148 = 0x3f800000;
                        *(uint64_u *)&local_148[8] = 0;
                        *(uint64_u *)&local_148[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_148[24] = 0;
                        *(uint64_u *)&local_148[32] = 0;
                        *(uint64_u *)&local_148[40] = 0x3f800000;
                        *(uint128_t *)&local_148[48] = 0;
                        local_e8 = v_shuffle32x4(v252, v252, 0, 0, 0, 0);
                        *(uint128_t *)&local_d8[48] = v_shuffle32x4(v_shuffle32x4(v253, v_fmuladd32x4(v255, u128(0xc2000000c2000000, 0xc2000000c2000000), v253), 4, 5, 2, 3), ((uint128_t)v256 << 64) | v256, 0, 1, 2, 4);
                        *(uint128_t *)&local_d8[16] = v254;
                        *(uint128_t *)&local_d8[32] = v257;
                        v235 = (uint64_t)local_148;
                        v236 = (uint64_t)&local_e8;
                        v237 = (uint64_t)local_d8;
                        v231 = (uint64_t)local_1e8;
                    }
                    sub_140237bc0(v236, v237, v231, v235);
                    *(uint32_u *)(v235 + 28) = 0;
                    *(uint32_u *)(v235 + 44) = 0;
                    goto L_b97;
                }
            L_b96:
                v258 = *(uint128_t *)((void *)v1 + 128);
                v259 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v258, v258, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v260 = v_fmuladd32x4(v_shuffle64x2(v259, v259, 1, 3), 0x4200000042000000, v258);
                v261 = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 96), 4, 5, 6, 3);
                v262 = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 112), 4, 5, 6, 3);
                *(uint128_t *)local_148 = *(uint128_t *)((void *)v1 + 80);
                v263 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v264 = v_fround_rtz32x4(v_fmul32x4(v260, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v263), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v263, v263)));
                v265 = v_truncsats32to16x4(v_ftosi_rtz32x4(v264));
                *(uint128_t *)&local_148[48] = v_shuffle32x4(v_shuffle32x4(v260, v_fmuladd32x4(v_fneg32x4(v264), u128(0x4200000042000000, 0x4200000042000000), v260), 4, 5, 2, 3), ((uint128_t)v265 << 64) | v265, 0, 1, 2, 4);
                *(uint128_t *)&local_148[16] = v261;
                *(uint128_t *)&local_148[32] = v262;
            L_b97:
                if ((int8_t)v1->f0x1a_8 < 0) {
                    v266 = *(uint128_t *)&local_148[48];
                    v267 = *(ptr_u *)(v1->f0x8_64 + 32);
                    v268 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v266, v266, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v269 = v267->f0x50_32;
                    v270 = v267->f0x54_32;
                    v271 = v267->f0x58_32;
                    v272 = v_fmuladd32x4(v_shuffle32x4(v271, v271, 0, 0, 0, 0), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v270, v270, 0, 0, 0, 0), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v269, v269, 0, 0, 0, 0), *(uint128_u *)local_148, v_fmuladd32x4(v_shuffle64x2(v268, v268, 1, 3), 0x4200000042000000, v266))));
                    goto L_b100;
                }
                v273 = *(uint128_t *)&local_148[48];
            } else {
                v274 = (struct s_144ece020_0 *)v1->f0x20_64;
                if (v274 == NULL) {
                    if ((v1->f0x1c_8 & 8) != 0) {
                        v1 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x38_64 + 168) + 128);
                    }
                    v275 = *(uint128_t *)((void *)v1 + 128);
                    v276 = *(ptr_u *)(v1->f0x8_64 + 32);
                    v277 = v276->f0x54_32;
                    v278 = v276->f0x58_32;
                    v279 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v275, v275, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v280 = v276->f0x50_32;
                    v272 = v_fmuladd32x4(v_shuffle32x4(v278, v278, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 112), v_fmuladd32x4(v_shuffle32x4(v277, v277, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v280, v280, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 80), v_fmuladd32x4(v_shuffle64x2(v279, v279, 1, 3), 0x4200000042000000, v275))));
                    goto L_b100;
                }
                v273 = *(uint128_t *)((void *)v274 + 192);
            }
            v281 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v273, v273, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v272 = v_fmuladd32x4(v_shuffle64x2(v281, v281, 1, 3), 0x4200000042000000, v273);
        L_b100:
            v282 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v283 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v282), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v282, v282), v272));
            v284 = v_truncsats32to16x4(v_ftosi_rtz32x4(v283));
            v285 = v_shuffle32x4(v_shuffle32x4(v272, v_fmuladd32x4(v_fneg32x4(v283), u128(0x4200000042000000, 0x4200000042000000), v272), 4, 5, 2, 3), ((uint128_t)v284 << 64) | v284, 0, 1, 2, 4);
            v286 = *(uint128_t *)&local_1a8[48];
            *(uint128_t *)&local_148[80] = v_sub16x8(v285, v286);
            v287 = v_shuffle32x4(v_fsub32x4(v285, v286), *(uint128_u *)&local_148[80], 0, 1, 2, 7);
            v288 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v287, v287, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v289 = v_fmuladd32x4(v_shuffle64x2(v288, v288, 1, 3), 0x4200000042000000, v287);
            v290 = *(uint128_t *)&local_1a8[80];
            v189 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v290, v290, 2, 0, 5, 7)), v_shuffle32x4(v289, v289, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v290, v290, 1, 2, 4, 7), v_shuffle32x4(v289, v289, 2, 0, 5, 7), *(uint128_u *)&local_1a8[64]));
        }
        *(uint128_t *)*(uint64_u *)&local_148[72] = v189;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)*(uint64_u *)&local_148[64] != 0) {
            return;
        }
        if ((int32_t)v29 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v291 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v29 << 4);
            v292 = (void *)(v291 + 4856);
            v293 = *(uint16_u *)v292;
            *(uint16_u *)v292 = v293 - 1;
            if (v293 == 1) {
                v294 = *(ptr_u *)(v291 + 4848);
                v295 = v294->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v296 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v296->f0x1440_8 = 1;
                    v297 = sub_1400063f0();
                    v296->f0x1438_64 = v297;
                } else {
                    v297 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v297 != v295) {
                    v298 = v294->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v299 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v299->f0x1440_8 = 1;
                        v300 = sub_1400063f0();
                        v299->f0x1438_64 = v300;
                    } else {
                        v300 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v300 != v298) {
                        v301 = atomic_add32((uint64_t)&v294->f0x8_32, 0xffffffff);
                        v302 = v301 - 1;
                        if ((uint8_t)v302 == 0) {
                            if ((v302 & 0xff0000) == 0) {
                                if ((v302 & 0xff00) != 0) {
                                    v303 = v294->f0x8_32;
                                    for (;;) {
                                        v304 = atomic_cas32((uint64_t)&v294->f0x8_32, v303, v303 & 0xffff00ff);
                                        v305 = v303 == v304;
                                        v306 = v305 ? (uint64_t)v303 : (uint64_t)v304;
                                        if (v303 != v304) {
                                            v303 = v306;
                                        } else {
                                            break;
                                        }
                                    }
                                    v307 = (v306 >> 8) & 0xff;
                                    if (v307 != 0) {
                                        v308 = v294->f0x10_64;
                                        v309 = (uint64_t)v307 << 32;
                                        *(uint64_u *)local_1a8 = v308;
                                        for (;;) {
                                            if (v308 < 0) {
                                                if ((uint8_t)sub_1400062d0((void *)v294 + 16, v307, local_1a8) != 0) break;
                                                v308 = *(uint64_u *)local_1a8;
                                            } else {
                                                v310 = atomic_cas64((uint64_t)&v294->f0x10_64, (uint64_t)v308, v308 + v309);
                                                v311 = v308 == v310;
                                                v308 = v311 ? v308 : v310;
                                                if (*(uint64_u *)local_1a8 == (uint64_t)v308) break;
                                                *(uint64_u *)local_1a8 = v308;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v312 = v302;
                                for (;;) {
                                    if (((uint32_t)v312 & 0xff0000) == 0) break;
                                    v313 = atomic_cas32((uint64_t)&v294->f0x8_32, (uint32_t)v312, (uint32_t)(v312 - 0x10000));
                                    v314 = (uint32_t)v312 == v313;
                                    v315 = v314 ? (uint64_t)(uint32_t)v312 : (uint64_t)v313;
                                    v316 = (uint32_t)v312 != v313;
                                    if (v316) {
                                        v312 = v315;
                                    } else {
                                        v317 = v294->f0x18_64;
                                        for (;;) {
                                            *(uint64_u *)local_1a8 = v317;
                                            for (;;) {
                                                if (v317 > -1) {
                                                    v318 = atomic_cas64((uint64_t)&v294->f0x18_64, (uint64_t)v317, (uint64_t)(v317 + 4294967296));
                                                    v319 = v317 == v318;
                                                    v317 = v319 ? v317 : v318;
                                                    if (*(uint64_u *)local_1a8 == (uint64_t)v317) goto break_b219;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0((void *)v294 + 24, 1, local_1a8) != 0) goto break_b219;
                                                v317 = *(uint64_u *)local_1a8;
                                            }
                                        }
                                    }
                                break_b219:
                                    if (!v316) break;
                                }
                            }
                        }
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v320 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v320 = *(uint16_u *)v320 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v321 = (void *)*(uint64_t __seg_gs *)0x58;
            v322 = *(uint64_u *)v321 + 4976;
            v323 = (uint32_t)*(uint16_u *)v322 - 1;
            v324 = *(uint8_t *)(*(uint64_u *)(v321 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v322 = v323;
            if (v324 != 0) {
                v325 = v323;
            } else {
                sub_1455db994();
                v325 = *(uint16_u *)v322;
            }
            if (v325 != 0) {
                return;
            }
        } else {
            v326 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v327 = (uint32_t)*(uint16_u *)v326 - 1;
            *(uint16_u *)v326 = v327;
            if (v327 != 0) {
                return;
            }
        }
        v328 = *(uint64_u *)&g_14a95ded0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v329 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v329->f0x1440_8 = 1;
            v330 = sub_1400063f0();
            v329->f0x1438_64 = v330;
        } else {
            v330 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v330 == v328) {
            return;
        }
        v331 = *(uint64_u *)&g_14a95ded0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v332 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v332->f0x1440_8 = 1;
            v333 = sub_1400063f0();
            v332->f0x1438_64 = v333;
        } else {
            v333 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v333 == v331) {
            return;
        }
        v334 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
        v335 = v334 - 1;
        if ((uint8_t)v335 != 0) {
            return;
        }
        if ((v335 & 0xff0000) == 0) {
            if ((v335 & 0xff00) == 0) {
                return;
            }
            v336 = *(uint32_u *)&g_14a95deb8;
            for (;;) {
                v337 = atomic_cas32((uint64_t)&g_14a95deb8, v336, v336 & 0xffff00ff);
                v338 = v336 == v337;
                v339 = v338 ? (uint64_t)v336 : (uint64_t)v337;
                if (v336 != v337) {
                    v336 = v339;
                } else {
                    break;
                }
            }
            v340 = (v339 >> 8) & 0xff;
            if (v340 == 0) {
                return;
            }
            v341 = *(uint64_u *)&g_14a95dec0;
            v342 = (uint64_t)v340 << 32;
            *(uint64_u *)local_1a8 = v341;
            for (;;) {
                if (v341 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_14a95dec0, v340, local_1a8) != 0) break;
                    v341 = *(uint64_u *)local_1a8;
                } else {
                    v343 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v341, v341 + v342);
                    v344 = v341 == v343;
                    v341 = v344 ? v341 : v343;
                    if (*(uint64_u *)local_1a8 == (uint64_t)v341) break;
                    *(uint64_u *)local_1a8 = v341;
                }
            }
        } else {
            v345 = v335;
            do {
                if (((uint32_t)v345 & 0xff0000) == 0) {
                    return;
                }
                v346 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v345, (uint32_t)(v345 - 0x10000));
                v347 = (uint32_t)v345 == v346;
                v348 = v347 ? (uint64_t)(uint32_t)v345 : (uint64_t)v346;
                v349 = (uint32_t)v345 != v346;
                if (v349) {
                    v345 = v348;
                } else {
                    v350 = *(uint64_u *)&g_14a95dec8;
                    for (;;) {
                        *(uint64_u *)local_1a8 = v350;
                        for (;;) {
                            if (v350 > -1) {
                                v351 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v350, (uint64_t)(v350 + 4294967296));
                                v352 = v350 == v351;
                                v350 = v352 ? v350 : v351;
                                if (*(uint64_u *)local_1a8 == (uint64_t)v350) goto break_b158;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_1a8) != 0) goto break_b158;
                            v350 = *(uint64_u *)local_1a8;
                        }
                    }
                }
            break_b158:;
            } while (v349);
        }
    }
    return;
}
