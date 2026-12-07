#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c8c300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/frontend/frontend_14067ad80.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140997540.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c807d0.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/scene/scene_142970320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143c8c300(struct s_143c8c300_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6;
    bool v3;
    uint64_t v4, v5;

    v1 = a1->f0xa60_16;
    v2 = (void *)a1->f0xa58_64;
    v3 = v1 == 0;
    if (!v3) {
        v4 = 0;
        do {
            if (*(uint32_u *)(v2 + (v4 << 2)) == a2) {
                return;
            }
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    if (v1 != a1->f0xa62_16) {
        v5 = v1;
        v6 = v2;
    } else {
        v6 = (void *)sub_144d9c140(4, ((uint64_t)v1 << 2) + 64);
        if (!v3) {
            memcpy(v6, v2, (uint32_t)v1 << 2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0xa62_16 = v1 + 16;
        a1->f0xa58_64 = (uint64_t)v6;
        v5 = a1->f0xa60_16;
    }
    a1->f0xa60_16 = v5 + 1;
    *(uint32_u *)(v6 + ((uint64_t)(uint16_t)v5 << 2)) = a2;
    return;
}

void sub_143c8c3c0(struct class_1465a8b10 *a1, void *a2, struct s_143c8c3c0_2 *a3)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_143c8c3c0_32 *v3;

    if ((uint8_t)sub_144efb010(a3->f0x9c_32) == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = sub_140651480(a1, a3, 0x2002b, 1, 1, 5);
        if (v2 == 0) {
            v1 = 0x1ffff;
        } else {
            v3 = *(ptr_u *)&g_14ab5cff8;
            v4 = (uint32_t)((v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v1 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_143c8c440(uint32_t a1, void *a2, uint8_t a3)
{
    if (a3 < a1) {
        *(uint64_u *)(a2 + (uint64_t)a3 * 36) = 0;
    }
    return;
}

void sub_143c8c460(uint32_t a1, void *a2, uint8_t a3)
{
    if (a3 < a1) {
        *(uint64_u *)(a2 + (uint64_t)a3 * 36 + 8) = 0;
    }
    return;
}

void sub_143c8c480(struct s_143c8c480_0 *a1, struct s_143c8c480_1 *a2)
{
    struct s_143c8c480_33 *v1;
    uint32_t v2, v3, v4, v8, v9, v14, v29, v30, v38, v40, v42, v44, v46, v55, v61, v62, v63, v64, v66,
        v67, v76, v86, v87, v110, v119, v120, v121, v122, v124, v125, v133, v142, v143, v162, v171, v181,
        v189, v190, v205, v206, v208, v209, v210, v212, v213, v221, v230, v231, v251, v260, v270, v278,
        v279, v283, v285, v287, v295, v297, v299;
    struct s_143c8c480_35 *v5, *v53, *v114, *v193;
    uint8_t v6, v17, v56, v84, v85, v91, v92, v107, v140, v141, v147, v148, v160, v161, v165, v166, v197,
        v228, v229, v235, v236, v239, v249, v250, v254, v255;
    struct s_143c8c480_36 *v7;
    uint16_t v10, v12, v15, v18, v31, v34, v88, v93, v96, v97, v109, v144, v149, v152, v153, v163, v168,
        v182, v184, v232, v237, v241, v242, v252, v257, v271, v273;
    uint64_t v11, v13, v19, v20, v21, v22, v24, v25, v26, v27, v33, v35, v36, v39, v54, v57, v58, v59,
        v60, v70, v71, v75, v78, v83, v90, v95, v98, v99, v100, v101, v102, v105, v111, v112, v113, v115,
        v116, v117, v118, v128, v132, v135, v146, v151, v154, v155, v156, v157, v158, v167, v170, v172,
        v173, v174, v176, v177, v178, v179, v183, v186, v187, v192, v198, v202, v203, v204, v216, v220,
        v223, v234, v240, v243, v244, v245, v246, v247, v256, v259, v261, v262, v263, v265, v266, v267,
        v268, v272, v275, v276, v281, v282, v294;
    bool v16, v23, v28, v32, v41, v43, v48, v52, v65, v73, v77, v79, v82, v89, v94, v103, v123, v130,
        v134, v136, v139, v145, v150, v159, v164, v169, v175, v180, v185, v191, v207, v211, v218, v222,
        v224, v227, v233, v238, v248, v253, v258, v264, v269, v274, v280, v284, v289, v293, v296, v301,
        v305;
    void *v37, *v68, *v74, *v126, *v131, *v188, *v194, *v195, *v196, *v199, *v200, *v201, *v214, *v219,
        *v277;
    int64_t v45, v47, v49, v50, v51, v69, v72, v80, v81, v127, v129, v137, v138, v215, v217, v225, v226,
        v286, v288, v290, v291, v292, v298, v300, v302, v303, v304;
    struct s_143c8c480_37 *v104;
    struct s_140c807d0_0 *v106;
    struct s_143c8c480_39 *v108;
    uint8_t local_78[56];

    a1->f0xa50_64 = (uint64_t)a2;
    v1 = (struct s_143c8c480_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_140997540(a2, v1);
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_14067aed0(v2) == 0) {
        return;
    }
    v3 = a2->f0xfc_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v2;
    } else {
        sub_1455db994();
        v4 = v1->f0x9c_32;
    }
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v6 = v5->f0x138b_8;
    v7 = (struct s_143c8c480_36 *)sub_144e59150(v4);
    if (v7 == NULL) {
        v8 = v3;
        v9 = v7->f0x160_32;
    } else if (v6 == 0) {
        v8 = v3;
        v9 = v7->f0x160_32;
    } else {
        v10 = v7->f0x2c_16;
        v11 = (uint64_t)v10 & 0xff;
        if (v11 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016) >> ((uint64_t)v10 & 0x3f)) & 1) {
                v8 = v3;
                v9 = v7->f0x160_32;
                goto L_b47;
            }
        }
        v12 = ((uint32_t)v10 & 0xffffff00) + v11 + 256;
        v13 = v10;
        v14 = v10;
        for (;;) {
            v15 = atomic_cas16((uint64_t)&v7->f0x2c_8, (uint16_t)v13, v12);
            v16 = (uint16_t)v13 == v15;
            v13 = v16 ? v13 : (v13 & 0xffffffffffff0000) | v15;
            if (v16) break;
            v12 = (uint32_t)v13 + 256;
            v14 = v13;
        }
        *(ptr_u *)&local_78[32] = v1;
        *(uint32_u *)&local_78[8] = v3;
        *(ptr_u *)&local_78[24] = a1;
        *(ptr_u *)&local_78[40] = v5;
        *(ptr_u *)&local_78[48] = a2;
        if ((uint16_t)v14 > 255) {
            if ((uint8_t)v14 != 255) {
                v17 = v14;
            } else {
                do {
                    v18 = v7->f0x2c_16;
                } while ((uint8_t)v18 == 255);
                v17 = v18;
            }
        } else {
            for (;;) {
            continue_143c8c5b0:
                v19 = *(uint64_u *)&g_14a9b3da8;
                v17 = v19 >> 32;
                if ((uint16_t)(v19 >> 32) == 64) continue;
                v20 = v19 >> 48;
                v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                v23 = v19 == v22;
                if (!v23) {
                    v24 = v23 ? v19 : v22;
                    for (;;) {
                        v17 = v24 >> 32;
                        if ((uint16_t)(v24 >> 32) == 64) goto continue_143c8c5b0;
                        v25 = v24 >> 48;
                        v26 = (uint32_t)(v24 + 1) | ((v25 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v25 << 1)) << 48));
                        v27 = atomic_cas64((uint64_t)&g_14a9b3da8, v24, v26);
                        v28 = v24 == v27;
                        if (v24 != v27) {
                            v24 = v28 ? v24 : v27;
                        } else {
                            break;
                        }
                    }
                }
                if (v17 <= 63) break;
            }
            v29 = v17;
            v30 = v14 | 0x100;
            v31 = atomic_cas16((uint64_t)&v7->f0x2c_8, (uint16_t)v30, (uint16_t)(v29 | 0x100));
            v32 = (uint16_t)v30 == v31;
            v33 = v32 ? (uint64_t)v30 : ((uint64_t)v30 & 0xffffffffffff0000) | v31;
            while (!v32) {
                v34 = atomic_cas16((uint64_t)&v7->f0x2c_8, (uint16_t)v33, (uint16_t)(((uint32_t)v33 & 0xffffff00) | v29));
                v32 = (uint16_t)v33 == v34;
                v33 = v32 ? v33 : (v33 & 0xffffffffffff0000) | v34;
            }
        }
        v35 = (uint64_t)v17 * 24;
        v36 = v35 + (uint64_t)g_14a9b3708;
        v37 = (void *)g_14a9b3710 + v35;
        v38 = *(uint32_u *)v36;
        for (;;) {
        continue_b24:
            v39 = v38;
            if ((v38 & 0x1ff0000) == 0) {
                v40 = atomic_cas32(v36, v38, v38 + 1);
                v41 = v38 == v40;
                if (v38 == v40) break;
                v38 = v41 ? v39 : (uint64_t)v40;
            } else {
                v42 = atomic_cas32(v36, v38, v38 + 256);
                v43 = v38 == v42;
                if (v38 != v42) {
                    v38 = v43 ? v39 : (uint64_t)v42;
                    continue;
                }
                v44 = ((uint32_t)*(uint64_u *)v37 >> 7) & 0xffffff;
                v45 = *(uint64_u *)v37;
                v46 = v44;
                while (v46 != 0) {
                    if (v45 < 4294967296) {
                        pause();
                        v45 = *(uint64_u *)v37;
                    } else {
                        v47 = atomic_cas64((uint64_t)v37, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                        v48 = v45 == v47;
                        v49 = v48 ? v45 : v47;
                        if (v45 == v49) {
                            v38 = v39;
                            goto continue_b24;
                        }
                        v45 = v49;
                    }
                    v46 = v46 - 1;
                }
                v50 = *(uint64_u *)v37;
                do {
                    *(uint64_u *)local_78 = v50;
                    for (; v50 <= 4294967295; v50 = *(uint64_u *)local_78) {
                        if ((uint8_t)sub_140006180(v37, 1, local_78) != 0) {
                            v38 = v39;
                            goto continue_b24;
                        }
                    }
                    v51 = atomic_cas64((uint64_t)v37, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
                    v52 = v50 == v51;
                    v50 = v52 ? v50 : v51;
                } while (*(uint64_u *)local_78 != (uint64_t)v50);
                v38 = v39;
            }
        }
        v53 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v54 = (uint64_t)v53 + ((uint64_t)((uint32_t)v17 >> 6) << 3) + 5016;
        *(uint64_u *)v54 = *(uint64_u *)v54 | ((uint64_t)1 << (v17 & 0x3f));
        v55 = v7->f0x160_32;
        v56 = v7->f0x2c_16;
        v57 = (uint64_t)v53 + ((uint64_t)((uint32_t)v56 >> 6) << 3) + 5016;
        *(uint64_u *)v57 = *(uint64_u *)v57 & rol64(0xfffffffffffffffe, v56 & 0x3f);
        v58 = (uint8_t)v7->f0x2c_16;
        v59 = v58 * 24;
        v60 = v59 + (uint64_t)g_14a9b3708;
        v61 = atomic_add32(v60, 0xffffffff);
        v62 = v61 - 1;
        a2 = *(ptr_u *)&local_78[48];
        if ((uint8_t)v62 == 0) {
            *(uint32_u *)&local_78[20] = v55;
            if ((v62 & 0xff0000) == 0) {
                if ((v62 & 0xff00) == 0) {
                    v9 = v55;
                } else {
                    v63 = *(uint32_u *)v60;
                    for (;;) {
                        v64 = atomic_cas32(v60, v63, v63 & 0xffff00ff);
                        v65 = v63 == v64;
                        v66 = v65 ? (uint64_t)v63 : (uint64_t)v64;
                        if (v63 != v64) {
                            v63 = v66;
                        } else {
                            break;
                        }
                    }
                    v67 = (v66 >> 8) & 0xff;
                    if (v67 == 0) {
                        v9 = v55;
                    } else {
                        v68 = (void *)g_14a9b3710 + v59;
                        v69 = *(uint64_u *)v68;
                        v70 = (uint64_t)v67 << 32;
                        *(uint64_u *)local_78 = v69;
                        v9 = v55;
                        for (;;) {
                            if (v69 < 0) {
                                v71 = sub_1400062d0(v68, v67, local_78);
                                v9 = *(uint32_u *)&local_78[20];
                                if ((uint8_t)v71 != 0) break;
                                v69 = *(uint64_u *)local_78;
                            } else {
                                v72 = atomic_cas64((uint64_t)v68, (uint64_t)v69, v69 + v70);
                                v73 = v69 == v72;
                                v69 = v73 ? v69 : v72;
                                if (*(uint64_u *)local_78 == (uint64_t)v69) break;
                                *(uint64_u *)local_78 = v69;
                            }
                        }
                    }
                }
            } else {
                v74 = (void *)g_14a9b3718 + v59;
                v75 = v62;
                v9 = v55;
                for (;;) {
                    if (((uint32_t)v75 & 0xff0000) == 0) break;
                    v76 = atomic_cas32(v60, (uint32_t)v75, (uint32_t)(v75 - 0x10000));
                    v77 = (uint32_t)v75 == v76;
                    v78 = v77 ? (uint64_t)(uint32_t)v75 : (uint64_t)v76;
                    v79 = (uint32_t)v75 != v76;
                    if (v79) {
                        v75 = v78;
                    } else {
                        v80 = *(uint64_u *)v74;
                        for (;;) {
                            *(uint64_u *)local_78 = v80;
                            for (;;) {
                                if (v80 > -1) {
                                    v81 = atomic_cas64((uint64_t)v74, (uint64_t)v80, (uint64_t)(v80 + 4294967296));
                                    v82 = v80 == v81;
                                    v80 = v82 ? v80 : v81;
                                    if (*(uint64_u *)local_78 == (uint64_t)v80) goto break_b79;
                                    break;
                                }
                                v83 = sub_1400062d0(v74, 1, local_78);
                                v9 = *(uint32_u *)&local_78[20];
                                if ((uint8_t)v83 != 0) goto break_b79;
                                v80 = *(uint64_u *)local_78;
                            }
                        }
                    }
                break_b79:
                    if (!v79) break;
                }
            }
        } else {
            v9 = v55;
        }
        v84 = v7->f0x2d_8;
        v85 = v7->f0x2c_8;
        v86 = (uint64_t)v84 - 1;
        v87 = ((uint32_t)v84 << 8) | v85;
        v88 = atomic_cas16((uint64_t)&v7->f0x2c_8, (uint16_t)v87, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v86 == 0) | v85) | ((uint32_t)(uint8_t)v86 << 8)));
        v89 = (uint16_t)v87 == v88;
        v90 = v89 ? (uint64_t)v87 : ((uint64_t)v87 & 0xffffffffffff0000) | v88;
        if (v89) {
            v91 = v86;
        } else {
            for (;;) {
                v92 = (uint8_t)(v90 >> 8) - 1;
                v93 = atomic_cas16((uint64_t)&v7->f0x2c_8, (uint16_t)v90, (uint16_t)(((uint8_t)(v90 >> 8) == 1 ? 255 : (uint32_t)v90 & 0xff) | ((uint32_t)v92 << 8)));
                v94 = (uint16_t)v90 == v93;
                if ((uint16_t)v90 != v93) {
                    v90 = v94 ? v90 : (v90 & 0xffffffffffff0000) | v93;
                } else {
                    v91 = v92;
                    break;
                }
            }
        }
        v1 = *(ptr_u *)&local_78[32];
        v8 = *(uint32_u *)&local_78[8];
        a1 = *(ptr_u *)&local_78[24];
        if (v91 == 0) {
            v95 = v58 << 32;
            v96 = *(uint16_u *)&g_14a9b3dac;
            v97 = *(uint16_u *)&g_14a9b3dae;
            v98 = *(uint32_u *)&g_14a9b3da8;
            do {
                v99 = v96;
                *(uint16_u *)(g_14a9b3d20 + (v58 << 1)) = v96;
                v100 = (uint32_t)v98;
                v101 = (v99 << 32) | ((uint64_t)v97 << 48) | v100;
                v102 = atomic_cas64((uint64_t)&g_14a9b3da8, v101, (v99 << 48) | v95 | v100);
                v103 = v101 == v102;
                v98 = v103 ? v101 : v102;
                v96 = v98 >> 32;
                v97 = v98 >> 48;
            } while (v101 != v102);
        }
        v5 = *(ptr_u *)&local_78[40];
    }
L_b47:
    if (v8 == v9) {
        return;
    }
    if (a2->f0x100_8 == 1) {
        v104 = (struct s_143c8c480_37 *)sub_14041b610(*(uint64_u *)&g_14a9e8908, v8);
        if (v104 != NULL) {
            if (v104->f0x20_16 != 0) {
                v105 = 0;
                do {
                    sub_143c8c300(a1, *(uint32_u *)(v104->f0x18_64 + (v105 << 2)));
                    v105 = v105 + 1;
                } while (v105 < v104->f0x20_16);
            }
        }
        v106 = (struct s_140c807d0_0 *)sub_144fa1860(v1->f0x9c_32);
        if (v106 != NULL) {
            sub_142970320(v106);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v107 = v5->f0x138b_8;
    v108 = (struct s_143c8c480_39 *)sub_140bb8540(v1->f0x9c_32);
    if (v108 == NULL || v107 == 0) {
        v108->f0x160_32 = v8;
        sub_14112c540(v1); return;
    }
    v109 = v108->f0x2c_16;
    v110 = ((uint64_t)&v5->f0x138b_8 & 0xffffffffffffff00) | 1;
    v111 = (uint64_t)v109 & 0xff;
    if (v111 != 255) {
        v112 = (uint64_t)((uint32_t)v111 >> 6) << 3;
        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v112 + 5008) >> ((uint64_t)v109 & 0x3f)) & 1) {
            v108->f0x160_32 = v8;
            sub_14112c540(v1); return;
        }
        v113 = (uint64_t)1 << ((uint8_t)v109 & 0x3f);
        v114 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v115 = *(uint64_u *)((void *)v114 + v112 + 5016);
        if ((v115 & v113) != 0) {
            *(uint32_u *)&local_78[8] = v8;
            *(uint64_u *)((void *)v114 + 5016 + v112) = ~v113 & v115;
            v116 = (uint8_t)v108->f0x2c_16;
            v117 = v116 * 24;
            v118 = v117 + (uint64_t)g_14a9b3708;
            v119 = atomic_add32(v118, 0xffffffff);
            v120 = v119 - 1;
            if ((uint8_t)v120 == 0) {
                if ((v120 & 0xff0000) == 0) {
                    if ((v120 & 0xff00) != 0) {
                        v121 = *(uint32_u *)v118;
                        for (;;) {
                            v122 = atomic_cas32(v118, v121, v121 & 0xffff00ff);
                            v123 = v121 == v122;
                            v124 = v123 ? (uint64_t)v121 : (uint64_t)v122;
                            if (v121 != v122) {
                                v121 = v124;
                            } else {
                                break;
                            }
                        }
                        v125 = (v124 >> 8) & 0xff;
                        if (v125 != 0) {
                            v126 = (void *)g_14a9b3710 + v117;
                            v127 = *(uint64_u *)v126;
                            v128 = (uint64_t)v125 << 32;
                            *(uint64_u *)local_78 = v127;
                            for (;;) {
                                if (v127 < 0) {
                                    if ((uint8_t)sub_1400062d0(v126, v125, local_78) != 0) break;
                                    v127 = *(uint64_u *)local_78;
                                } else {
                                    v129 = atomic_cas64((uint64_t)v126, (uint64_t)v127, v127 + v128);
                                    v130 = v127 == v129;
                                    v127 = v130 ? v127 : v129;
                                    if (*(uint64_u *)local_78 == (uint64_t)v127) break;
                                    *(uint64_u *)local_78 = v127;
                                }
                            }
                        }
                    }
                } else {
                    v131 = (void *)g_14a9b3718 + v117;
                    v132 = v120;
                    for (;;) {
                        if (((uint32_t)v132 & 0xff0000) == 0) break;
                        v133 = atomic_cas32(v118, (uint32_t)v132, (uint32_t)(v132 - 0x10000));
                        v134 = (uint32_t)v132 == v133;
                        v135 = v134 ? (uint64_t)(uint32_t)v132 : (uint64_t)v133;
                        v136 = (uint32_t)v132 != v133;
                        if (v136) {
                            v132 = v135;
                        } else {
                            v137 = *(uint64_u *)v131;
                            for (;;) {
                                *(uint64_u *)local_78 = v137;
                                for (;;) {
                                    if (v137 > -1) {
                                        v138 = atomic_cas64((uint64_t)v131, (uint64_t)v137, (uint64_t)(v137 + 4294967296));
                                        v139 = v137 == v138;
                                        v137 = v139 ? v137 : v138;
                                        if (*(uint64_u *)local_78 == (uint64_t)v137) goto break_b209;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v131, 1, local_78) != 0) goto break_b209;
                                    v137 = *(uint64_u *)local_78;
                                }
                            }
                        }
                    break_b209:
                        if (!v136) break;
                    }
                }
            }
            v140 = v108->f0x2d_8;
            v141 = v108->f0x2c_8;
            v142 = (uint64_t)v140 - 1;
            v143 = ((uint32_t)v140 << 8) | v141;
            v144 = atomic_cas16((uint64_t)&v108->f0x2c_8, (uint16_t)v143, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v142 == 0) | v141) | ((uint32_t)(uint8_t)v142 << 8)));
            v145 = (uint16_t)v143 == v144;
            v146 = v145 ? (uint64_t)v143 : ((uint64_t)v143 & 0xffffffffffff0000) | v144;
            if (v145) {
                v147 = v142;
            } else {
                for (;;) {
                    v148 = (uint8_t)(v146 >> 8) - 1;
                    v149 = atomic_cas16((uint64_t)&v108->f0x2c_8, (uint16_t)v146, (uint16_t)(((uint8_t)(v146 >> 8) == 1 ? 255 : (uint32_t)v146 & 0xff) | ((uint32_t)v148 << 8)));
                    v150 = (uint16_t)v146 == v149;
                    if ((uint16_t)v146 != v149) {
                        v146 = v150 ? v146 : (v146 & 0xffffffffffff0000) | v149;
                    } else {
                        v147 = v148;
                        break;
                    }
                }
            }
            if (v147 == 0) {
                v151 = v116 << 32;
                v152 = *(uint16_u *)&g_14a9b3dac;
                v153 = *(uint16_u *)&g_14a9b3dae;
                v154 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v155 = v152;
                    *(uint16_u *)(g_14a9b3d20 + (v116 << 1)) = v152;
                    v156 = (uint32_t)v154;
                    v157 = (v155 << 32) | ((uint64_t)v153 << 48) | v156;
                    v158 = atomic_cas64((uint64_t)&g_14a9b3da8, v157, (v155 << 48) | v151 | v156);
                    v159 = v157 == v158;
                    v154 = v159 ? v157 : v158;
                    v152 = v154 >> 32;
                    v153 = v154 >> 48;
                } while (v157 != v158);
            }
            v8 = *(uint32_u *)&local_78[8];
            v110 = 0;
        }
    }
    v160 = v108->f0x2d_8;
    v161 = v108->f0x2c_8;
    v162 = ((uint32_t)v160 << 8) | v161;
    v163 = atomic_cas16((uint64_t)&v108->f0x2c_8, (uint16_t)v162, (uint16_t)(((uint32_t)(uint8_t)(v160 + 1) << 8) | v161));
    v164 = (uint16_t)v162 == v163;
    if (v164) {
        v165 = v160;
        v166 = v161;
    } else {
        v167 = v164 ? (uint64_t)v162 : ((uint64_t)v162 & 0xffffffffffff0000) | v163;
        for (;;) {
            v168 = atomic_cas16((uint64_t)&v108->f0x2c_8, (uint16_t)v167, (uint16_t)((uint32_t)v167 + 256));
            v169 = (uint16_t)v167 == v168;
            if ((uint16_t)v167 != v168) {
                v167 = v169 ? v167 : (v167 & 0xffffffffffff0000) | v168;
            } else {
                break;
            }
        }
        v165 = (uint32_t)v167 >> 8;
        v166 = v167;
    }
    *(ptr_u *)&local_78[32] = v1;
    *(uint32_u *)&local_78[8] = v8;
    *(uint32_u *)&local_78[24] = v110;
    if (v165 == 0) {
        for (;;) {
        continue_143c8caa9:
            v170 = *(uint64_u *)&g_14a9b3da8;
            v171 = v170 >> 32;
            if ((uint16_t)(v170 >> 32) == 64) continue;
            v172 = v170 >> 48;
            v173 = (uint32_t)(v170 + 1) | ((v172 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v172 << 1)) << 48));
            v174 = atomic_cas64((uint64_t)&g_14a9b3da8, v170, v173);
            v175 = v170 == v174;
            if (!v175) {
                v176 = v175 ? v170 : v174;
                for (;;) {
                    v171 = v176 >> 32;
                    if ((uint16_t)(v176 >> 32) == 64) goto continue_143c8caa9;
                    v177 = v176 >> 48;
                    v178 = (uint32_t)(v176 + 1) | ((v177 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v177 << 1)) << 48));
                    v179 = atomic_cas64((uint64_t)&g_14a9b3da8, v176, v178);
                    v180 = v176 == v179;
                    if (v176 != v179) {
                        v176 = v180 ? v176 : v179;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v171 <= 63) break;
        }
        v181 = (uint8_t)v171;
        v182 = v181 | 0x100;
        v183 = (uint32_t)v166 | 0x100;
        for (;;) {
            v184 = atomic_cas16((uint64_t)&v108->f0x2c_8, (uint16_t)v183, v182);
            v185 = (uint16_t)v183 == v184;
            v183 = v185 ? v183 : (v183 & 0xffffffffffff0000) | v184;
            if (v185) break;
            v182 = ((uint32_t)v183 & 0xffffff00) | v181;
        }
        v166 = v171;
    } else {
        for (; v166 == 255; v166 = v108->f0x2c_16) {
        }
    }
    v186 = (uint64_t)v166 * 24;
    v187 = v186 + (uint64_t)g_14a9b3708;
    v188 = (void *)g_14a9b3718 + v186;
    v189 = *(uint32_u *)v187;
    for (;;) {
    continue_b94:
        if ((v189 & 0x10000ff) == 0) {
            v190 = atomic_cas32(v187, v189, v189 | 0x1000000);
            v191 = v189 == v190;
            if (v189 != v190) {
                v189 = v191 ? (uint64_t)v189 : (uint64_t)v190;
                continue;
            }
            v192 = (uint64_t)1 << (v166 & 0x3f);
            v193 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v194 = (void *)v193 + ((uint32_t)v166 >> 6 << 3);
            v195 = v194 + 5016;
            *(uint64_u *)v195 = *(uint64_u *)v195 | v192;
            v196 = v194 + 5008;
            *(uint64_u *)v196 = *(uint64_u *)v196 | v192;
            v108->f0x160_32 = *(uint32_u *)&local_78[8];
            v197 = v108->f0x2c_16;
            v198 = rol64(0xfffffffffffffffe, v197 & 0x3f);
            v199 = (void *)v193 + ((uint32_t)v197 >> 6 << 3);
            v200 = v199 + 5016;
            *(uint64_u *)v200 = *(uint64_u *)v200 & v198;
            v201 = v199 + 5008;
            *(uint64_u *)v201 = *(uint64_u *)v201 & v198;
            *(ptr_u *)&local_78[8] = (void *)v193 + 5016;
            v202 = (uint8_t)v108->f0x2c_16;
            v203 = v202 * 24;
            v204 = v203 + (uint64_t)g_14a9b3708;
            v205 = *(uint32_u *)v204;
            for (;;) {
                v206 = atomic_cas32(v204, v205, v205 & 0xfeffffff);
                v207 = v205 == v206;
                v208 = v207 ? (uint64_t)v205 : (uint64_t)v206;
                if (v205 != v206) {
                    v205 = v208;
                } else {
                    break;
                }
            }
            if ((v208 & 0xff0000) == 0) {
                if ((v208 & 0xff00) != 0) {
                    v209 = *(uint32_u *)v204;
                    for (;;) {
                        v210 = atomic_cas32(v204, v209, v209 & 0xffff00ff);
                        v211 = v209 == v210;
                        v212 = v211 ? (uint64_t)v209 : (uint64_t)v210;
                        if (v209 != v210) {
                            v209 = v212;
                        } else {
                            break;
                        }
                    }
                    v213 = (v212 >> 8) & 0xff;
                    if (v213 != 0) {
                        v214 = (void *)g_14a9b3710 + v203;
                        v215 = *(uint64_u *)v214;
                        v216 = (uint64_t)v213 << 32;
                        *(uint64_u *)local_78 = v215;
                        for (;;) {
                            if (v215 < 0) {
                                if ((uint8_t)sub_1400062d0(v214, v213, local_78) != 0) break;
                                v215 = *(uint64_u *)local_78;
                            } else {
                                v217 = atomic_cas64((uint64_t)v214, (uint64_t)v215, v215 + v216);
                                v218 = v215 == v217;
                                v215 = v218 ? v215 : v217;
                                if (*(uint64_u *)local_78 == (uint64_t)v215) break;
                                *(uint64_u *)local_78 = v215;
                            }
                        }
                    }
                }
            } else {
                v219 = (void *)g_14a9b3718 + v203;
                v220 = v208 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v220 & 0xff0000) == 0) break;
                    v221 = atomic_cas32(v204, (uint32_t)v220, (uint32_t)(v220 - 0x10000));
                    v222 = (uint32_t)v220 == v221;
                    v223 = v222 ? (uint64_t)(uint32_t)v220 : (uint64_t)v221;
                    v224 = (uint32_t)v220 != v221;
                    if (v224) {
                        v220 = v223;
                    } else {
                        v225 = *(uint64_u *)v219;
                        for (;;) {
                            *(uint64_u *)local_78 = v225;
                            for (;;) {
                                if (v225 > -1) {
                                    v226 = atomic_cas64((uint64_t)v219, (uint64_t)v225, (uint64_t)(v225 + 4294967296));
                                    v227 = v225 == v226;
                                    v225 = v227 ? v225 : v226;
                                    if (*(uint64_u *)local_78 == (uint64_t)v225) goto break_b123;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v219, 1, local_78) != 0) goto break_b123;
                                v225 = *(uint64_u *)local_78;
                            }
                        }
                    }
                break_b123:
                    if (!v224) break;
                }
            }
            v228 = v108->f0x2d_8;
            v229 = v108->f0x2c_8;
            v230 = (uint64_t)v228 - 1;
            v231 = ((uint32_t)v228 << 8) | v229;
            v232 = atomic_cas16((uint64_t)&v108->f0x2c_8, (uint16_t)v231, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v230 == 0) | v229) | ((uint32_t)(uint8_t)v230 << 8)));
            v233 = (uint16_t)v231 == v232;
            v234 = v233 ? (uint64_t)v231 : ((uint64_t)v231 & 0xffffffffffff0000) | v232;
            if (v233) {
                v235 = v230;
            } else {
                for (;;) {
                    v236 = (uint8_t)(v234 >> 8) - 1;
                    v237 = atomic_cas16((uint64_t)&v108->f0x2c_8, (uint16_t)v234, (uint16_t)(((uint8_t)(v234 >> 8) == 1 ? 255 : (uint32_t)v234 & 0xff) | ((uint32_t)v236 << 8)));
                    v238 = (uint16_t)v234 == v237;
                    if ((uint16_t)v234 != v237) {
                        v234 = v238 ? v234 : (v234 & 0xffffffffffff0000) | v237;
                    } else {
                        v235 = v236;
                        break;
                    }
                }
            }
            v239 = *(uint32_u *)&local_78[24];
            if (v235 == 0) {
                v240 = v202 << 32;
                v241 = *(uint16_u *)&g_14a9b3dac;
                v242 = *(uint16_u *)&g_14a9b3dae;
                v243 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v244 = v241;
                    *(uint16_u *)(g_14a9b3d20 + (v202 << 1)) = v241;
                    v245 = (uint32_t)v243;
                    v246 = (v244 << 32) | ((uint64_t)v242 << 48) | v245;
                    v247 = atomic_cas64((uint64_t)&g_14a9b3da8, v246, (v244 << 48) | v240 | v245);
                    v248 = v246 == v247;
                    v243 = v248 ? v246 : v247;
                    v241 = v243 >> 32;
                    v242 = v243 >> 48;
                } while (v246 != v247);
            }
            v1 = *(ptr_u *)&local_78[32];
            if (v239 != 0) {
                sub_14112c540(v1); return;
            }
            v249 = v108->f0x2d_8;
            v250 = v108->f0x2c_8;
            v251 = ((uint32_t)v249 << 8) | v250;
            v252 = atomic_cas16((uint64_t)&v108->f0x2c_8, (uint16_t)v251, (uint16_t)(((uint32_t)(uint8_t)(v249 + 1) << 8) | v250));
            v253 = (uint16_t)v251 == v252;
            if (v253) {
                v254 = v249;
                v255 = v250;
            } else {
                v256 = v253 ? (uint64_t)v251 : ((uint64_t)v251 & 0xffffffffffff0000) | v252;
                for (;;) {
                    v257 = atomic_cas16((uint64_t)&v108->f0x2c_8, (uint16_t)v256, (uint16_t)((uint32_t)v256 + 256));
                    v258 = (uint16_t)v256 == v257;
                    if ((uint16_t)v256 != v257) {
                        v256 = v258 ? v256 : (v256 & 0xffffffffffff0000) | v257;
                    } else {
                        break;
                    }
                }
                v254 = (uint32_t)v256 >> 8;
                v255 = v256;
            }
            if (v254 != 0) {
                for (; v255 == 255; v255 = v108->f0x2c_16) {
                }
            } else {
                for (;;) {
                continue_143c8cef0:
                    v259 = *(uint64_u *)&g_14a9b3da8;
                    v260 = v259 >> 32;
                    if ((uint16_t)(v259 >> 32) == 64) continue;
                    v261 = v259 >> 48;
                    v262 = (uint32_t)(v259 + 1) | ((v261 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v261 << 1)) << 48));
                    v263 = atomic_cas64((uint64_t)&g_14a9b3da8, v259, v262);
                    v264 = v259 == v263;
                    if (!v264) {
                        v265 = v264 ? v259 : v263;
                        for (;;) {
                            v260 = v265 >> 32;
                            if ((uint16_t)(v265 >> 32) == 64) goto continue_143c8cef0;
                            v266 = v265 >> 48;
                            v267 = (uint32_t)(v265 + 1) | ((v266 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v266 << 1)) << 48));
                            v268 = atomic_cas64((uint64_t)&g_14a9b3da8, v265, v267);
                            v269 = v265 == v268;
                            if (v265 != v268) {
                                v265 = v269 ? v265 : v268;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v260 <= 63) break;
                }
                v270 = (uint8_t)v260;
                v271 = v270 | 0x100;
                v272 = (uint32_t)v255 | 0x100;
                for (;;) {
                    v273 = atomic_cas16((uint64_t)&v108->f0x2c_8, (uint16_t)v272, v271);
                    v274 = (uint16_t)v272 == v273;
                    v272 = v274 ? v272 : (v272 & 0xffffffffffff0000) | v273;
                    if (v274) break;
                    v271 = ((uint32_t)v272 & 0xffffff00) | v270;
                }
                v255 = v260;
            }
            v275 = (uint64_t)v255 * 24;
            v276 = v275 + (uint64_t)g_14a9b3708;
            v277 = (void *)g_14a9b3710 + v275;
            v278 = *(uint32_u *)v276;
            for (;;) {
            continue_b179:
                if ((v278 & 0x1ff0000) == 0) {
                    v279 = atomic_cas32(v276, v278, v278 + 1);
                    v280 = v278 == v279;
                    if (v278 == v279) {
                        v281 = *(uint64_u *)&local_78[8] + ((uint64_t)((uint32_t)v255 >> 6) << 3);
                        *(uint64_u *)v281 = *(uint64_u *)v281 | ((uint64_t)1 << (v255 & 0x3f));
                        sub_14112c540(v1); return;
                    }
                    v278 = v280 ? (uint64_t)v278 : (uint64_t)v279;
                } else {
                    v282 = v278;
                    v283 = atomic_cas32(v276, v278, v278 + 256);
                    v284 = v278 == v283;
                    if (v278 != v283) {
                        v278 = v284 ? v282 : (uint64_t)v283;
                        continue;
                    }
                    v285 = ((uint32_t)*(uint64_u *)v277 >> 7) & 0xffffff;
                    v286 = *(uint64_u *)v277;
                    v287 = v285;
                    while (v287 != 0) {
                        if (v286 < 4294967296) {
                            pause();
                            v286 = *(uint64_u *)v277;
                        } else {
                            v288 = atomic_cas64((uint64_t)v277, (uint64_t)v286, (uint64_t)(v286 + -4294967296));
                            v289 = v286 == v288;
                            v290 = v289 ? v286 : v288;
                            if (v286 == v290) {
                                v278 = v282;
                                goto continue_b179;
                            }
                            v286 = v290;
                        }
                        v287 = v287 - 1;
                    }
                    v291 = *(uint64_u *)v277;
                    do {
                        *(uint64_u *)local_78 = v291;
                        for (; v291 <= 4294967295; v291 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(v277, 1, local_78) != 0) {
                                v278 = v282;
                                goto continue_b179;
                            }
                        }
                        v292 = atomic_cas64((uint64_t)v277, (uint64_t)v291, (uint64_t)(v291 + -4294967296));
                        v293 = v291 == v292;
                        v291 = v293 ? v291 : v292;
                    } while (*(uint64_u *)local_78 != (uint64_t)v291);
                    v278 = v282;
                }
            }
        } else {
            v294 = v189;
            v295 = atomic_cas32(v187, v189, v189 + 0x10000);
            v296 = v189 == v295;
            if (v189 != v295) {
                v189 = v296 ? v294 : (uint64_t)v295;
                continue;
            }
            v297 = ((uint32_t)*(uint64_u *)v188 >> 7) & 0xffffff;
            v298 = *(uint64_u *)v188;
            v299 = v297;
            while (v299 != 0) {
                if (v298 < 4294967296) {
                    pause();
                    v298 = *(uint64_u *)v188;
                } else {
                    v300 = atomic_cas64((uint64_t)v188, (uint64_t)v298, (uint64_t)(v298 + -4294967296));
                    v301 = v298 == v300;
                    v302 = v301 ? v298 : v300;
                    if (v298 == v302) {
                        v189 = v294;
                        goto continue_b94;
                    }
                    v298 = v302;
                }
                v299 = v299 - 1;
            }
            v303 = *(uint64_u *)v188;
            do {
                *(uint64_u *)local_78 = v303;
                for (; v303 <= 4294967295; v303 = *(uint64_u *)local_78) {
                    if ((uint8_t)sub_140006180(v188, 1, local_78) != 0) {
                        v189 = v294;
                        goto continue_b94;
                    }
                }
                v304 = atomic_cas64((uint64_t)v188, (uint64_t)v303, (uint64_t)(v303 + -4294967296));
                v305 = v303 == v304;
                v303 = v305 ? v303 : v304;
            } while (*(uint64_u *)local_78 != (uint64_t)v303);
            v189 = v294;
        }
    }
}
