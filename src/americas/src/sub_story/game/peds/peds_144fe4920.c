#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400389e0.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140133fe0.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140736230.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144fe4920(struct s_144fe4920_0 *a1, void *a2)
{
    struct s_144fe4920_33 *v1;
    uint128_t v2, v125, v214, v236, v237;
    struct s_144fe4920_34 *v3;
    void *v4, *v10, *v29, *v42, *v46, *v63, *v64, *v71, *v89, *v103, *v107, *v124, *v132, *v150, *v162,
        *v165, *v169, *v195, *v203, *v213, *v215, *v217, *v224, *v234, *v235, *v239, *v268;
    uint64_t v5, v6, v7, v9, v11, v15, v28, v30, v43, v45, v47, v51, v65, v67, v68, v70, v72, v76, v90,
        v95, v104, v106, v108, v112, v128, v129, v131, v133, v137, v151, v166, v168, v170, v174, v190,
        v194, v198, v200, v201, v204, v208, v210, v212, v216, v220, v222, v223, v225, v229, v231, v233,
        v238, v242, v244, v245, v247, v256, v259, v262, v267, v269, v273, v275, v277, v278, v280, v289,
        v292, v295;
    struct s_144fe4920_35 *v8, *v31, *v41, *v44, *v69, *v91, *v102, *v105, *v126, *v130, *v152, *v164,
        *v167, *v199, *v211, *v221, *v232, *v243, *v246, *v276, *v279;
    uint32_t v12, v13, v16, v19, v20, v48, v49, v52, v55, v56, v73, v74, v77, v80, v81, v109, v110, v113,
        v115, v117, v134, v135, v138, v141, v142, v171, v172, v175, v178, v179, v205, v209, v226, v230,
        v248, v249, v250, v251, v253, v254, v260, v270, v274, v281, v282, v283, v284, v286, v287, v293;
    bool v14, v17, v22, v26, v50, v53, v58, v62, v75, v78, v83, v87, v111, v114, v119, v123, v136, v139,
        v144, v148, v173, v176, v181, v185, v252, v258, v261, v263, v266, v285, v291, v294, v296, v299;
    int64_t v18, v21, v23, v24, v25, v54, v57, v59, v60, v61, v79, v82, v84, v85, v86, v116, v118, v120,
        v121, v122, v140, v143, v145, v146, v147, v177, v180, v182, v183, v184, v255, v257, v264, v265,
        v288, v290, v297, v298;
    struct s_144fe4920_40 *v27, *v88, *v149, *v186, *v189;
    struct s_144fe4920_41 *v32;
    uint8_t v33, v35, v93, v96, v154, v192, v193, v206, v227, v271;
    struct s_144fe4920_42 *v34;
    uint16_t v36, v37, v39, v66, v97, v98, v100, v127, v157, v159, v161, v196, v207, v218, v228, v240,
        v272;
    struct s_144fe4920_74 *v38;
    struct s_144fe4920_48 *v40, *v101, *v163;
    struct s_144fe4920_67 *v92;
    struct s_144fe4920_68 *v94;
    struct s_144fe4920_78 *v99;
    struct s_144fe4920_53 *v153;
    struct s_144fe4920_54 *v155;
    struct s_144fe4920_81 *v156;
    struct s_144fe4920_82 *v158;
    struct s_144fe4920_83 *v160;
    struct s_144fe4920_55 *v187, *v188;
    struct s_144fe4920_59 *v191;
    struct s_144fe4920_79 *v197;
    struct s_144fe4920_60 *v202;
    struct s_144fe4920_75 *v219;
    struct s_144fe4920_71 *v241;
    uint8_t local_a8[72];
    uint64_t local_60;

    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
    *(uint32_u *)&local_a8[28] = (uint32_t)(uint16_t)v2 | 0x10000;
    if (v1 == NULL) {
        VCALL(a1, 44)(a1, a2, 0, *(uint32_u *)&local_a8[28]); return;
    }
    v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    *(ptr_u *)&local_a8[40] = a2;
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
    if (*(uint16_u *)v5 == 0) {
        *(uint64_u *)&local_a8[16] = v5;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v6 == 0) {
            v7 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v8->f0x1440_8 = 1;
                v9 = sub_1400063f0();
                v8->f0x1438_64 = v9;
                v10 = (void *)v8 + 5176;
            } else {
                v10 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v9 = *(uint64_u *)v10;
            }
            if (v9 != v7) {
                v11 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v9 = sub_1400063f0();
                    *(uint64_u *)v10 = v9;
                }
                if (v9 != v11) {
                    v12 = *(uint32_u *)&g_14a95deb8;
                    for (;;) {
                    continue_b284:
                        if ((v12 & 0x1ff0000) == 0) {
                            v13 = atomic_cas32((uint64_t)&g_14a95deb8, v12, v12 + 1);
                            v14 = v12 == v13;
                            if (v14) break;
                            v12 = v14 ? (uint64_t)v12 : (uint64_t)v13;
                        } else {
                            v15 = v12;
                            v16 = atomic_cas32((uint64_t)&g_14a95deb8, v12, v12 + 256);
                            v17 = v12 == v16;
                            if (v12 != v16) {
                                v12 = v17 ? v15 : (uint64_t)v16;
                                continue;
                            }
                            v18 = *(uint64_u *)&g_14a95dec0;
                            v19 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                            v20 = v19;
                            while (v20 != 0) {
                                if (v18 < 4294967296) {
                                    pause();
                                    v18 = *(uint64_u *)&g_14a95dec0;
                                } else {
                                    v21 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                                    v22 = v18 == v21;
                                    v23 = v22 ? v18 : v21;
                                    if (v18 == v23) {
                                        v12 = v15;
                                        goto continue_b284;
                                    }
                                    v18 = v23;
                                }
                                v20 = v20 - 1;
                            }
                            v24 = *(uint64_u *)&g_14a95dec0;
                            do {
                                *(uint64_u *)local_a8 = v24;
                                for (; v24 <= 4294967295; v24 = *(uint64_u *)local_a8) {
                                    if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_a8) != 0) {
                                        v12 = v15;
                                        goto continue_b284;
                                    }
                                }
                                v25 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                                v26 = v24 == v25;
                                v24 = v26 ? v24 : v25;
                            } while (*(uint64_u *)local_a8 != (uint64_t)v24);
                            v12 = v15;
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
        v27 = (struct s_144fe4920_40 *)v1->f0x38_64;
        if (v27 == NULL) {
            v5 = *(uint64_u *)&local_a8[16];
            v28 = 0xffffffff;
        } else {
            v29 = (void *)*(uint64_t __seg_gs *)0x58;
            v30 = v27->f0xa8_64;
            v31 = *(ptr_u *)v29;
            v32 = *(ptr_u *)(v29 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v33 = v32->f0x8_8;
            v34 = (void *)v31 + 4848;
            if (v33 != 0) {
                v28 = 0;
                v35 = v33;
            } else {
                v28 = 0;
                sub_1455db994();
                v35 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            for (;;) {
                v36 = v31->f0x12ea_16;
                if (v28 >= v36) {
                    if (v35 == 0) {
                        sub_1455db994();
                        v37 = v31->f0x12ea_16;
                        v5 = *(uint64_u *)&local_a8[16];
                        v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v31->f0x12ea_16 = (uint32_t)v37 + 1;
                        if (v38->f0x8_8 != 0) {
                            v39 = v37;
                        } else {
                            sub_1455db994();
                            v39 = v37;
                        }
                    } else {
                        v5 = *(uint64_u *)&local_a8[16];
                        v31->f0x12ea_16 = v36 + 1;
                        v39 = v36;
                    }
                    v28 = v39;
                    v40 = (struct s_144fe4920_48 *)v27->f0xa8_64;
                    v41 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v42 = (void *)v41 + ((uint32_t)v39 << 4);
                    *(ptr_u *)(v42 + 4848) = v40;
                    *(uint16_u *)(v42 + 4856) = 1;
                    v43 = v40->f0x20_64;
                    if (v41->f0x1440_8 != 1) {
                        v44 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v44->f0x1440_8 = 1;
                        v45 = sub_1400063f0();
                        v44->f0x1438_64 = v45;
                        v46 = (void *)v44 + 5176;
                    } else {
                        v46 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        v45 = *(uint64_u *)v46;
                    }
                    if (v45 == v43) break;
                    v47 = v40->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v45 = sub_1400063f0();
                        *(uint64_u *)v46 = v45;
                    }
                    if (v45 == v47) break;
                    v48 = v40->f0x8_32;
                    for (;;) {
                    continue_b301:
                        if ((v48 & 0x1ff0000) == 0) {
                            v49 = atomic_cas32((uint64_t)&v40->f0x8_32, v48, v48 + 1);
                            v50 = v48 == v49;
                            if (v50) break;
                            v48 = v50 ? (uint64_t)v48 : (uint64_t)v49;
                        } else {
                            v51 = v48;
                            v52 = atomic_cas32((uint64_t)&v40->f0x8_32, v48, v48 + 256);
                            v53 = v48 == v52;
                            if (v48 != v52) {
                                v48 = v53 ? v51 : (uint64_t)v52;
                                continue;
                            }
                            v54 = v40->f0x10_64;
                            v55 = ((uint32_t)v40->f0x10_64 >> 7) & 0xffffff;
                            v56 = v55;
                            while (v56 != 0) {
                                if (v54 < 4294967296) {
                                    pause();
                                    v54 = v40->f0x10_64;
                                } else {
                                    v57 = atomic_cas64((uint64_t)&v40->f0x10_64, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
                                    v58 = v54 == v57;
                                    v59 = v58 ? v54 : v57;
                                    if (v54 == v59) {
                                        v48 = v51;
                                        goto continue_b301;
                                    }
                                    v54 = v59;
                                }
                                v56 = v56 - 1;
                            }
                            v60 = v40->f0x10_64;
                            do {
                                *(uint64_u *)local_a8 = v60;
                                for (; v60 <= 4294967295; v60 = *(uint64_u *)local_a8) {
                                    if ((uint8_t)sub_140006180((void *)v40 + 16, 1, local_a8) != 0) {
                                        v48 = v51;
                                        goto continue_b301;
                                    }
                                }
                                v61 = atomic_cas64((uint64_t)&v40->f0x10_64, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                                v62 = v60 == v61;
                                v60 = v62 ? v60 : v61;
                            } while (*(uint64_u *)local_a8 != (uint64_t)v60);
                            v48 = v51;
                        }
                    }
                } else {
                    if (v35 == 0) {
                        sub_1455db994();
                        v35 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    }
                    if (v34->f0x0_64 != v30) {
                        v28 = v28 + 1;
                        v34 = (void *)v34 + 16;
                        if (v35 != 0) continue;
                        sub_1455db994();
                        v35 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        continue;
                    }
                    v34->f0x8_16 = v34->f0x8_16 + 1;
                }
                v5 = *(uint64_u *)&local_a8[16];
                break;
            }
        }
    } else {
        v28 = 0xffffffff;
    }
    if ((v1->f0x1a_8 & 0x20) != 0) {
        sub_144e43930(v1, &local_60);
        v63 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_a8[48] = local_60;
        if (*(uint8_t *)(*(uint64_u *)(v63 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v64 = (void *)*(uint64_t __seg_gs *)0x58;
            v65 = *(uint64_u *)v64 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(v64 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        v66 = *(uint16_u *)v65;
        *(uint64_u *)&local_a8[56] = v65;
        if (v66 == 0) {
            *(uint64_u *)&local_a8[16] = v5;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v67 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v67 == 0) {
                v68 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v69 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v69->f0x1440_8 = 1;
                    v70 = sub_1400063f0();
                    v69->f0x1438_64 = v70;
                    v71 = (void *)v69 + 5176;
                } else {
                    v71 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    v70 = *(uint64_u *)v71;
                }
                if (v70 != v68) {
                    v72 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v70 = sub_1400063f0();
                        *(uint64_u *)v71 = v70;
                    }
                    if (v70 != v72) {
                        v73 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                        continue_b318:
                            if ((v73 & 0x1ff0000) == 0) {
                                v74 = atomic_cas32((uint64_t)&g_14a95deb8, v73, v73 + 1);
                                v75 = v73 == v74;
                                if (v75) break;
                                v73 = v75 ? (uint64_t)v73 : (uint64_t)v74;
                            } else {
                                v76 = v73;
                                v77 = atomic_cas32((uint64_t)&g_14a95deb8, v73, v73 + 256);
                                v78 = v73 == v77;
                                if (v73 != v77) {
                                    v73 = v78 ? v76 : (uint64_t)v77;
                                    continue;
                                }
                                v79 = *(uint64_u *)&g_14a95dec0;
                                v80 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                v81 = v80;
                                while (v81 != 0) {
                                    if (v79 < 4294967296) {
                                        pause();
                                        v79 = *(uint64_u *)&g_14a95dec0;
                                    } else {
                                        v82 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v79, (uint64_t)(v79 + -4294967296));
                                        v83 = v79 == v82;
                                        v84 = v83 ? v79 : v82;
                                        if (v79 == v84) {
                                            v73 = v76;
                                            goto continue_b318;
                                        }
                                        v79 = v84;
                                    }
                                    v81 = v81 - 1;
                                }
                                v85 = *(uint64_u *)&g_14a95dec0;
                                do {
                                    *(uint64_u *)local_a8 = v85;
                                    for (; v85 <= 4294967295; v85 = *(uint64_u *)local_a8) {
                                        if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_a8) != 0) {
                                            v73 = v76;
                                            goto continue_b318;
                                        }
                                    }
                                    v86 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v85, (uint64_t)(v85 + -4294967296));
                                    v87 = v85 == v86;
                                    v85 = v87 ? v85 : v86;
                                } while (*(uint64_u *)local_a8 != (uint64_t)v85);
                                v73 = v76;
                            }
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v67 = *(uint16_u *)v67 + 1;
            v88 = (struct s_144fe4920_40 *)v1->f0x38_64;
            if (v88 != NULL) {
                v89 = (void *)*(uint64_t __seg_gs *)0x58;
                v90 = v88->f0xa8_64;
                v91 = *(ptr_u *)v89;
                v92 = *(ptr_u *)(v89 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v93 = v92->f0x8_8;
                v94 = (void *)v91 + 4848;
                v95 = 0;
                v96 = v93;
                while (v96 != 0) {
                L_b145:
                    v97 = v91->f0x12ea_16;
                    if (v95 >= v97) {
                        if (v96 == 0) {
                            sub_1455db994();
                            v98 = v91->f0x12ea_16;
                            v99 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v91->f0x12ea_16 = (uint32_t)v98 + 1;
                            if (v99->f0x8_8 != 0) {
                                v100 = v98;
                            } else {
                                sub_1455db994();
                                v100 = v98;
                            }
                        } else {
                            v91->f0x12ea_16 = v97 + 1;
                            v100 = v97;
                        }
                        v101 = (struct s_144fe4920_48 *)v88->f0xa8_64;
                        v95 = v100;
                        v102 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v103 = (void *)v102 + ((uint32_t)v100 << 4);
                        *(ptr_u *)(v103 + 4848) = v101;
                        *(uint16_u *)(v103 + 4856) = 1;
                        v104 = v101->f0x20_64;
                        if (v102->f0x1440_8 != 1) {
                            v105 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v105->f0x1440_8 = 1;
                            v106 = sub_1400063f0();
                            v105->f0x1438_64 = v106;
                            v107 = (void *)v105 + 5176;
                        } else {
                            v107 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            v106 = *(uint64_u *)v107;
                        }
                        if (v106 != v104) {
                            v108 = v101->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v106 = sub_1400063f0();
                                *(uint64_u *)v107 = v106;
                            }
                            if (v106 != v108) {
                                v109 = v101->f0x8_32;
                                for (;;) {
                                continue_b335:
                                    if ((v109 & 0x1ff0000) == 0) {
                                        v110 = atomic_cas32((uint64_t)&v101->f0x8_32, v109, v109 + 1);
                                        v111 = v109 == v110;
                                        if (v111) break;
                                        v109 = v111 ? (uint64_t)v109 : (uint64_t)v110;
                                    } else {
                                        v112 = v109;
                                        v113 = atomic_cas32((uint64_t)&v101->f0x8_32, v109, v109 + 256);
                                        v114 = v109 == v113;
                                        if (v109 != v113) {
                                            v109 = v114 ? v112 : (uint64_t)v113;
                                            continue;
                                        }
                                        v115 = ((uint32_t)v101->f0x10_64 >> 7) & 0xffffff;
                                        v116 = v101->f0x10_64;
                                        v117 = v115;
                                        while (v117 != 0) {
                                            if (v116 < 4294967296) {
                                                pause();
                                                v116 = v101->f0x10_64;
                                            } else {
                                                v118 = atomic_cas64((uint64_t)&v101->f0x10_64, (uint64_t)v116, (uint64_t)(v116 + -4294967296));
                                                v119 = v116 == v118;
                                                v120 = v119 ? v116 : v118;
                                                if (v116 == v120) {
                                                    v109 = v112;
                                                    goto continue_b335;
                                                }
                                                v116 = v120;
                                            }
                                            v117 = v117 - 1;
                                        }
                                        v121 = v101->f0x10_64;
                                        do {
                                            *(uint64_u *)local_a8 = v121;
                                            for (; v121 <= 4294967295; v121 = *(uint64_u *)local_a8) {
                                                if ((uint8_t)sub_140006180((void *)v101 + 16, 1, local_a8) != 0) {
                                                    v109 = v112;
                                                    goto continue_b335;
                                                }
                                            }
                                            v122 = atomic_cas64((uint64_t)&v101->f0x10_64, (uint64_t)v121, (uint64_t)(v121 + -4294967296));
                                            v123 = v121 == v122;
                                            v121 = v123 ? v121 : v122;
                                        } while (*(uint64_u *)local_a8 != (uint64_t)v121);
                                        v109 = v112;
                                    }
                                }
                            }
                        }
                    } else {
                        if (v96 == 0) {
                            sub_1455db994();
                            v96 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        }
                        if (v94->f0x0_64 != v90) goto continue_144fe5508;
                        v94->f0x8_16 = v94->f0x8_16 + 1;
                    }
                    v5 = *(uint64_u *)&local_a8[16];
                    goto L_b80;
                continue_144fe5508:
                    v95 = v95 + 1;
                    v94 = (void *)v94 + 16;
                }
                sub_1455db994();
                v96 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                goto L_b145;
            }
            v5 = *(uint64_u *)&local_a8[16];
            v95 = 0xffffffff;
        } else {
            v95 = 0xffffffff;
        }
    L_b80:
        if (v1->f0x156_8 != 2) {
            v124 = *(ptr_u *)&local_a8[56];
            v125 = 0;
        } else {
            *(uint64_u *)&local_a8[16] = v5;
            sub_140133fe0(v1, local_a8, *(uint64_u *)&local_a8[48], *(uint32_u *)&local_a8[28]);
            v125 = *(uint128_t *)local_a8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v126 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)&local_a8[32] = 0xffffffff;
            v127 = v126->f0x12e8_16;
            *(ptr_u *)&local_a8[64] = v126;
            if (v127 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v128 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v128 == 0) {
                    v129 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v130 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v130->f0x1440_8 = 1;
                        v131 = sub_1400063f0();
                        v130->f0x1438_64 = v131;
                        v132 = (void *)v130 + 5176;
                    } else {
                        v132 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        v131 = *(uint64_u *)v132;
                    }
                    if (v131 != v129) {
                        v133 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v131 = sub_1400063f0();
                            *(uint64_u *)v132 = v131;
                        }
                        if (v131 != v133) {
                            v134 = *(uint32_u *)&g_14a95deb8;
                            for (;;) {
                            continue_b351:
                                if ((v134 & 0x1ff0000) == 0) {
                                    v135 = atomic_cas32((uint64_t)&g_14a95deb8, v134, v134 + 1);
                                    v136 = v134 == v135;
                                    if (v136) break;
                                    v134 = v136 ? (uint64_t)v134 : (uint64_t)v135;
                                } else {
                                    v137 = v134;
                                    v138 = atomic_cas32((uint64_t)&g_14a95deb8, v134, v134 + 256);
                                    v139 = v134 == v138;
                                    if (v134 != v138) {
                                        v134 = v139 ? v137 : (uint64_t)v138;
                                        continue;
                                    }
                                    v140 = *(uint64_u *)&g_14a95dec0;
                                    v141 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                    v142 = v141;
                                    while (v142 != 0) {
                                        if (v140 < 4294967296) {
                                            pause();
                                            v140 = *(uint64_u *)&g_14a95dec0;
                                        } else {
                                            v143 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v140, (uint64_t)(v140 + -4294967296));
                                            v144 = v140 == v143;
                                            v145 = v144 ? v140 : v143;
                                            if (v140 == v145) {
                                                v134 = v137;
                                                goto continue_b351;
                                            }
                                            v140 = v145;
                                        }
                                        v142 = v142 - 1;
                                    }
                                    v146 = *(uint64_u *)&g_14a95dec0;
                                    do {
                                        *(uint64_u *)local_a8 = v146;
                                        for (; v146 <= 4294967295; v146 = *(uint64_u *)local_a8) {
                                            if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_a8) != 0) {
                                                v134 = v137;
                                                goto continue_b351;
                                            }
                                        }
                                        v147 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v146, (uint64_t)(v146 + -4294967296));
                                        v148 = v146 == v147;
                                        v146 = v148 ? v146 : v147;
                                    } while (*(uint64_u *)local_a8 != (uint64_t)v146);
                                    v134 = v137;
                                }
                            }
                        }
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v128 = *(uint16_u *)v128 + 1;
                v149 = (struct s_144fe4920_40 *)v1->f0x38_64;
                if (v149 != NULL) {
                    v150 = (void *)*(uint64_t __seg_gs *)0x58;
                    v151 = v149->f0xa8_64;
                    v152 = *(ptr_u *)v150;
                    v153 = *(ptr_u *)(v150 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    *(uint64_u *)&local_a8[32] = 0;
                    v154 = v153->f0x8_8;
                    v155 = (void *)v152 + 4848;
                    for (;;) {
                        if (v154 == 0) {
                            sub_1455db994();
                            v156 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v154 = v156->f0x8_8;
                        }
                        v157 = v152->f0x12ea_16;
                        if (*(uint64_u *)&local_a8[32] >= v157) break;
                        if (v154 == 0) {
                            sub_1455db994();
                            v158 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v154 = v158->f0x8_8;
                        }
                        if (v155->f0x0_64 == v151) {
                            v155->f0x8_16 = v155->f0x8_16 + 1;
                            goto L_b93;
                        }
                        *(uint64_u *)&local_a8[32] = *(uint64_u *)&local_a8[32] + 1;
                        v155 = (void *)v155 + 16;
                    }
                    if (v154 == 0) {
                        sub_1455db994();
                        v159 = v152->f0x12ea_16;
                        v160 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v152->f0x12ea_16 = (uint32_t)v159 + 1;
                        if (v160->f0x8_8 != 0) {
                            v161 = v159;
                        } else {
                            sub_1455db994();
                            v161 = v159;
                        }
                    } else {
                        v152->f0x12ea_16 = v157 + 1;
                        v161 = v157;
                    }
                    v162 = (void *)*(uint64_t __seg_gs *)0x58;
                    v163 = (struct s_144fe4920_48 *)v149->f0xa8_64;
                    *(uint64_u *)&local_a8[32] = v161;
                    v164 = *(ptr_u *)v162;
                    v165 = (void *)v164 + ((uint32_t)v161 << 4);
                    *(ptr_u *)(v165 + 4848) = v163;
                    *(uint16_u *)(v165 + 4856) = 1;
                    v166 = v163->f0x20_64;
                    if (v164->f0x1440_8 != 1) {
                        v167 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v167->f0x1440_8 = 1;
                        v168 = sub_1400063f0();
                        v167->f0x1438_64 = v168;
                        v169 = (void *)v167 + 5176;
                    } else {
                        v169 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        v168 = *(uint64_u *)v169;
                    }
                    if (v168 != v166) {
                        v170 = v163->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v168 = sub_1400063f0();
                            *(uint64_u *)v169 = v168;
                        }
                        if (v168 != v170) {
                            v171 = v163->f0x8_32;
                            for (;;) {
                            continue_b367:
                                if ((v171 & 0x1ff0000) == 0) {
                                    v172 = atomic_cas32((uint64_t)&v163->f0x8_32, v171, v171 + 1);
                                    v173 = v171 == v172;
                                    if (v173) break;
                                    v171 = v173 ? (uint64_t)v171 : (uint64_t)v172;
                                } else {
                                    v174 = v171;
                                    v175 = atomic_cas32((uint64_t)&v163->f0x8_32, v171, v171 + 256);
                                    v176 = v171 == v175;
                                    if (v171 != v175) {
                                        v171 = v176 ? v174 : (uint64_t)v175;
                                        continue;
                                    }
                                    v177 = v163->f0x10_64;
                                    v178 = ((uint32_t)v163->f0x10_64 >> 7) & 0xffffff;
                                    v179 = v178;
                                    while (v179 != 0) {
                                        if (v177 < 4294967296) {
                                            pause();
                                            v177 = v163->f0x10_64;
                                        } else {
                                            v180 = atomic_cas64((uint64_t)&v163->f0x10_64, (uint64_t)v177, (uint64_t)(v177 + -4294967296));
                                            v181 = v177 == v180;
                                            v182 = v181 ? v177 : v180;
                                            if (v177 == v182) {
                                                v171 = v174;
                                                goto continue_b367;
                                            }
                                            v177 = v182;
                                        }
                                        v179 = v179 - 1;
                                    }
                                    v183 = v163->f0x10_64;
                                    do {
                                        *(uint64_u *)local_a8 = v183;
                                        for (; v183 <= 4294967295; v183 = *(uint64_u *)local_a8) {
                                            if ((uint8_t)sub_140006180((void *)v163 + 16, 1, local_a8) != 0) {
                                                v171 = v174;
                                                goto continue_b367;
                                            }
                                        }
                                        v184 = atomic_cas64((uint64_t)&v163->f0x10_64, (uint64_t)v183, (uint64_t)(v183 + -4294967296));
                                        v185 = v183 == v184;
                                        v183 = v185 ? v183 : v184;
                                    } while (*(uint64_u *)local_a8 != (uint64_t)v183);
                                    v171 = v174;
                                }
                            }
                        }
                    }
                }
            }
        L_b93:
            v186 = (struct s_144fe4920_40 *)v1->f0x38_64;
            if (v186 != NULL) {
                v187 = *(ptr_u *)v186->f0xa8_64;
                v188 = (*(uint8_t *)(v187->f0x80_64 + 26) & 0x20) == 0 ? v187 : NULL;
                while ((void *)v186 != v188) {
                    v189 = (struct s_144fe4920_40 *)v186->f0x88_64;
                    if (v189 != NULL) {
                        v1 = (struct s_144fe4920_33 *)v189->f0x80_64;
                        sub_140133fe0(v1, local_a8, v186->f0xb0_64, *(uint32_u *)&local_a8[28]);
                        v186 = (struct s_144fe4920_40 *)v186->f0x88_64;
                        v125 = v_fadd32x4(v125, *(uint128_u *)local_a8);
                    } else {
                        v186 = NULL;
                    }
                }
            }
            v190 = *(uint64_u *)&local_a8[64] + 4840;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v5 = *(uint64_u *)&local_a8[16];
            v124 = *(ptr_u *)&local_a8[56];
            if (*(uint16_u *)v190 == 0) {
                v191 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v192 = v191->f0x8_8;
                if (*(int32_u *)&local_a8[32] < 0) {
                    v193 = v192;
                } else {
                    if (v192 == 0) {
                        sub_1455db994();
                    }
                    v194 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&local_a8[32] << 4);
                    v195 = (void *)(v194 + 4856);
                    v196 = *(uint16_u *)v195;
                    *(uint16_u *)v195 = v196 - 1;
                    if (v196 == 1) {
                        v197 = *(ptr_u *)(v194 + 4848);
                        v198 = v197->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v199 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v199->f0x1440_8 = 1;
                            v200 = sub_1400063f0();
                            v199->f0x1438_64 = v200;
                            v5 = *(uint64_u *)&local_a8[16];
                        } else {
                            v200 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v200 != v198) {
                            sub_1402c59f0((void *)v197 + 8);
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v201 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v201 = *(uint16_u *)v201 - 1;
                    }
                    v202 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v193 = v202->f0x8_8;
                }
                if (v193 == 0) {
                    sub_1455db994();
                    v203 = (void *)*(uint64_t __seg_gs *)0x58;
                    v204 = *(uint64_u *)v203 + 4976;
                    v205 = (uint32_t)*(uint16_u *)v204 - 1;
                    v206 = *(uint8_t *)(*(uint64_u *)(v203 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v204 = v205;
                    if (v206 != 0) {
                        v207 = v205;
                    } else {
                        sub_1455db994();
                        v207 = *(uint16_u *)v204;
                    }
                } else {
                    v208 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v209 = (uint32_t)*(uint16_u *)v208 - 1;
                    *(uint16_u *)v208 = v209;
                    v207 = v209;
                }
                if (v207 == 0) {
                    v210 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v211 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v211->f0x1440_8 = 1;
                        v212 = sub_1400063f0();
                        v211->f0x1438_64 = v212;
                    } else {
                        v212 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v212 != v210) {
                        sub_1402c59f0(&g_14a95deb8);
                    }
                }
            }
        }
        v213 = (void *)v1->f0x28_64;
        if (v213 != NULL) {
            if (v1->f0x156_8 == 1) {
                if ((uint8_t)sub_140038aa0(*(uint64_u *)&local_a8[48]) != 0) goto L_b104;
            }
            v214 = *(uint128_t *)(v213 + 144);
            goto L_b122;
        }
    L_b104:
        v215 = (void *)v1->f0x20_64;
        if (v215 == NULL) {
            if (v1->f0x156_8 != 2) {
                v214 = 0;
            } else {
                ((void (*)(FD_ANYARGS))sub_1400389e0)(v1, local_a8, *(uint32_u *)&local_a8[28]);
                v214 = *(uint128_t *)local_a8;
            }
        } else {
            VCALL(v215, 17)(v215, local_a8, *(uint64_u *)&local_a8[48]);
            v214 = *(uint128_t *)local_a8;
        }
    L_b122:
        *(uint128_t *)*(uint64_u *)&local_a8[40] = v_fadd32x4(v214, v125);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint16_u *)v124 != 0) goto L_b8;
        } else if (*(uint16_u *)v124 != 0) goto L_b8;
        if ((int32_t)v95 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v216 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v95 << 4);
            v217 = (void *)(v216 + 4856);
            v218 = *(uint16_u *)v217;
            *(uint16_u *)v217 = v218 - 1;
            if (v218 == 1) {
                v219 = *(ptr_u *)(v216 + 4848);
                v220 = v219->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v221 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v221->f0x1440_8 = 1;
                    v222 = sub_1400063f0();
                    v221->f0x1438_64 = v222;
                } else {
                    v222 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v222 != v220) {
                    sub_1402c59f0((void *)v219 + 8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v223 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v223 = *(uint16_u *)v223 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v224 = (void *)*(uint64_t __seg_gs *)0x58;
            v225 = *(uint64_u *)v224 + 4976;
            v226 = (uint32_t)*(uint16_u *)v225 - 1;
            v227 = *(uint8_t *)(*(uint64_u *)(v224 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v225 = v226;
            if (v227 != 0) {
                v228 = v226;
            } else {
                sub_1455db994();
                v228 = *(uint16_u *)v225;
            }
        } else {
            v229 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v230 = (uint32_t)*(uint16_u *)v229 - 1;
            *(uint16_u *)v229 = v230;
            v228 = v230;
        }
        if (v228 == 0) {
            v231 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v232 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v232->f0x1440_8 = 1;
                v233 = sub_1400063f0();
                v232->f0x1438_64 = v233;
            } else {
                v233 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v233 != v231) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
    } else {
        v234 = (void *)v1->f0x28_64;
        if (v234 == NULL) {
            v235 = (void *)v1->f0x20_64;
            if (v235 == NULL) {
                if (v1->f0x156_8 != 2) {
                    *(uint128_t *)*(uint64_u *)&local_a8[40] = 0;
                } else {
                    ((void (*)(FD_ANYARGS))sub_1400389e0)(v1, *(uint64_u *)&local_a8[40], *(uint32_u *)&local_a8[28]);
                }
            } else {
                v236 = *(uint128_t *)(v235 + 224);
                *(uint128_t *)*(uint64_u *)&local_a8[40] = v236;
            }
        } else {
            v237 = *(uint128_t *)(v234 + 144);
            *(uint128_t *)*(uint64_u *)&local_a8[40] = v237;
        }
    }
L_b8:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint16_u *)v5 != 0) {
            return;
        }
    } else if (*(uint16_u *)v5 != 0) {
        return;
    }
    if ((int32_t)v28 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v238 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v28 << 4);
        v239 = (void *)(v238 + 4856);
        v240 = *(uint16_u *)v239;
        *(uint16_u *)v239 = v240 - 1;
        if (v240 == 1) {
            v241 = *(ptr_u *)(v238 + 4848);
            v242 = v241->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v243 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v243->f0x1440_8 = 1;
                v244 = sub_1400063f0();
                v243->f0x1438_64 = v244;
            } else {
                v244 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v244 != v242) {
                v245 = v241->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v246 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v246->f0x1440_8 = 1;
                    v247 = sub_1400063f0();
                    v246->f0x1438_64 = v247;
                } else {
                    v247 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v247 != v245) {
                    v248 = atomic_add32((uint64_t)&v241->f0x8_32, 0xffffffff);
                    v249 = v248 - 1;
                    if ((uint8_t)v249 == 0) {
                        if ((v249 & 0xff0000) == 0) {
                            if ((v249 & 0xff00) != 0) {
                                v250 = v241->f0x8_32;
                                for (;;) {
                                    v251 = atomic_cas32((uint64_t)&v241->f0x8_32, v250, v250 & 0xffff00ff);
                                    v252 = v250 == v251;
                                    v253 = v252 ? (uint64_t)v250 : (uint64_t)v251;
                                    if (v250 != v251) {
                                        v250 = v253;
                                    } else {
                                        break;
                                    }
                                }
                                v254 = (v253 >> 8) & 0xff;
                                if (v254 != 0) {
                                    v255 = v241->f0x10_64;
                                    v256 = (uint64_t)v254 << 32;
                                    *(uint64_u *)local_a8 = v255;
                                    for (;;) {
                                        if (v255 < 0) {
                                            if ((uint8_t)sub_1400062d0((void *)v241 + 16, v254, local_a8) != 0) break;
                                            v255 = *(uint64_u *)local_a8;
                                        } else {
                                            v257 = atomic_cas64((uint64_t)&v241->f0x10_64, (uint64_t)v255, v255 + v256);
                                            v258 = v255 == v257;
                                            v255 = v258 ? v255 : v257;
                                            if (*(uint64_u *)local_a8 == (uint64_t)v255) break;
                                            *(uint64_u *)local_a8 = v255;
                                        }
                                    }
                                }
                            }
                        } else {
                            v259 = v249;
                            for (;;) {
                                if (((uint32_t)v259 & 0xff0000) == 0) break;
                                v260 = atomic_cas32((uint64_t)&v241->f0x8_32, (uint32_t)v259, (uint32_t)(v259 - 0x10000));
                                v261 = (uint32_t)v259 == v260;
                                v262 = v261 ? (uint64_t)(uint32_t)v259 : (uint64_t)v260;
                                v263 = (uint32_t)v259 != v260;
                                if (v263) {
                                    v259 = v262;
                                } else {
                                    v264 = v241->f0x18_64;
                                    for (;;) {
                                        *(uint64_u *)local_a8 = v264;
                                        for (;;) {
                                            if (v264 > -1) {
                                                v265 = atomic_cas64((uint64_t)&v241->f0x18_64, (uint64_t)v264, (uint64_t)(v264 + 4294967296));
                                                v266 = v264 == v265;
                                                v264 = v266 ? v264 : v265;
                                                if (*(uint64_u *)local_a8 == (uint64_t)v264) goto break_b232;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0((void *)v241 + 24, 1, local_a8) != 0) goto break_b232;
                                            v264 = *(uint64_u *)local_a8;
                                        }
                                    }
                                }
                            break_b232:
                                if (!v263) break;
                            }
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v267 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v267 = *(uint16_u *)v267 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v268 = (void *)*(uint64_t __seg_gs *)0x58;
        v269 = *(uint64_u *)v268 + 4976;
        v270 = (uint32_t)*(uint16_u *)v269 - 1;
        v271 = *(uint8_t *)(*(uint64_u *)(v268 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v269 = v270;
        if (v271 != 0) {
            v272 = v270;
        } else {
            sub_1455db994();
            v272 = *(uint16_u *)v269;
        }
    } else {
        v273 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v274 = (uint32_t)*(uint16_u *)v273 - 1;
        *(uint16_u *)v273 = v274;
        v272 = v274;
    }
    if (v272 != 0) {
        return;
    }
    v275 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v276 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v276->f0x1440_8 = 1;
        v277 = sub_1400063f0();
        v276->f0x1438_64 = v277;
    } else {
        v277 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v277 == v275) {
        return;
    }
    v278 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v279 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v279->f0x1440_8 = 1;
        v280 = sub_1400063f0();
        v279->f0x1438_64 = v280;
    } else {
        v280 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v280 == v278) {
        return;
    }
    v281 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
    v282 = v281 - 1;
    if ((uint8_t)v282 != 0) {
        return;
    }
    if ((v282 & 0xff0000) == 0) {
        if ((v282 & 0xff00) == 0) {
            return;
        }
        v283 = *(uint32_u *)&g_14a95deb8;
        for (;;) {
            v284 = atomic_cas32((uint64_t)&g_14a95deb8, v283, v283 & 0xffff00ff);
            v285 = v283 == v284;
            v286 = v285 ? (uint64_t)v283 : (uint64_t)v284;
            if (v283 != v284) {
                v283 = v286;
            } else {
                break;
            }
        }
        v287 = (v286 >> 8) & 0xff;
        if (v287 == 0) {
            return;
        }
        v288 = *(uint64_u *)&g_14a95dec0;
        v289 = (uint64_t)v287 << 32;
        *(uint64_u *)local_a8 = v288;
        for (;;) {
            if (v288 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v287, local_a8) != 0) {
                    return;
                }
                v288 = *(uint64_u *)local_a8;
            } else {
                v290 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v288, v288 + v289);
                v291 = v288 == v290;
                v288 = v291 ? v288 : v290;
                if (*(uint64_u *)local_a8 == (uint64_t)v288) {
                    return;
                }
                *(uint64_u *)local_a8 = v288;
            }
        }
    }
    v292 = v282;
    do {
        if (((uint32_t)v292 & 0xff0000) == 0) {
            return;
        }
        v293 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v292, (uint32_t)(v292 - 0x10000));
        v294 = (uint32_t)v292 == v293;
        v295 = v294 ? (uint64_t)(uint32_t)v292 : (uint64_t)v293;
        v296 = (uint32_t)v292 != v293;
        if (v296) {
            v292 = v295;
        } else {
            v297 = *(uint64_u *)&g_14a95dec8;
            for (;;) {
                *(uint64_u *)local_a8 = v297;
                for (;;) {
                    if (v297 > -1) {
                        v298 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v297, (uint64_t)(v297 + 4294967296));
                        v299 = v297 == v298;
                        v297 = v299 ? v297 : v298;
                        if (*(uint64_u *)local_a8 == (uint64_t)v297) goto break_b55;
                        break;
                    }
                    if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_a8) != 0) goto break_b55;
                    v297 = *(uint64_u *)local_a8;
                }
            }
        }
    break_b55:;
    } while (v296);
    return;
}
