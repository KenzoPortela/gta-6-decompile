#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d52a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/peds/peds_140461710.h"
#include "americas/src/sub_story/game/scene/scene_140555400.h"
#include "americas/src/sub_story/game/audio/audio_1424e4580.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528c940.h"
#include "americas/src/sub_story/game/scene/scene_1452ff750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_143d52a90(struct s_143d52a90_0 *a1)
{
    uint64_t r13;
    uint64_t r12;
    uint64_t rdi;
    void *v1, *v62, *v80, *v85, *v150, *v155, *v212, *v230, *v231, *v236, *v237, *v238, *v251, *v255,
        *v313;
    uint64_t v2, v3, v11, v13, v19, v20, v21, v22, v24, v25, v26, v27, v33, v36, v37, v41, v53, v54, v59,
        v63, v64, v65, v68, v69, v70, v71, v74, v82, v88, v99, v104, v107, v108, v109, v110, v111, v114,
        v123, v135, v136, v137, v139, v140, v141, v142, v152, v156, v159, v170, v175, v178, v179, v180,
        v181, v182, v191, v194, v196, v197, v198, v200, v201, v202, v203, v207, v210, v211, v214, v228,
        v229, v235, v239, v240, v241, v253, v256, v259, v270, v276, v279, v280, v281, v282, v283, v292,
        v295, v297, v298, v299, v301, v302, v303, v304, v308, v311, v312, v317, v329;
    struct s_143d52a90_37 *v4;
    uint8_t v5, v7, v9, v17, v55, v56, v61, v67, v93, v94, v100, v101, v118, v124, v126, v127, v128, v131,
        v164, v165, v171, v172, v184, v185, v189, v190, v232, v234, v264, v265, v271, v272, v275, v285,
        v286, v290, v291;
    bool v6, v16, v23, v28, v32, v35, v40, v43, v48, v52, v77, v84, v87, v89, v92, v98, v103, v112, v130,
        v147, v154, v158, v160, v163, v169, v174, v183, v188, v193, v199, v204, v209, v216, v218, v223,
        v227, v244, v248, v254, v258, v260, v263, v269, v274, v284, v289, v294, v300, v305, v310, v316,
        v319, v324, v328;
    struct s_143d52a90_36 *v8;
    uint16_t v10, v12, v15, v18, v31, v34, v97, v102, v105, v106, v133, v168, v173, v176, v177, v187,
        v192, v206, v208, v268, v273, v277, v278, v288, v293, v307, v309;
    uint32_t v14, v29, v30, v38, v39, v42, v44, v46, v57, v58, v60, v72, v73, v75, v76, v78, v79, v86,
        v95, v96, v113, v117, v119, v125, v132, v134, v143, v144, v145, v146, v148, v149, v157, v166,
        v167, v186, v195, v205, v213, v215, v217, v219, v221, v242, v243, v245, v246, v247, v249, v250,
        v257, v266, v267, v287, v296, v306, v314, v315, v318, v320, v322;
    int64_t v45, v47, v49, v50, v51, v81, v83, v90, v91, v151, v153, v161, v162, v220, v222, v224, v225,
        v226, v252, v261, v262, v321, v323, v325, v326, v327;
    struct s_143d52a90_39 *v66;
    uint128_t v115, v116, v121;
    struct s_140461710_0 *v120;
    struct s_143d52a90_41 *v122;
    struct s_143d52a90_45 *v129;
    struct s_143d52a90_34 *v138, *v233;
    uint8_t local_91;
    uint8_t local_90[56];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = (r12 & 0xffffffffffffff00) | *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint8_t *)v2 = 1;
            v5 = a1->f0x30_8;
            rdi = (rdi & 0xffffffffffffff00) | v5;
            if (v4->f0x8_8 != 0) {
                v6 = v5 == 2;
                *(uint64_u *)&local_90[16] = v6 ? (uint64_t)a1 : 0;
                if (v6) {
                    v7 = 1;
                    goto L_b5;
                }
                v8 = NULL;
                v9 = 0;
                goto L_b49;
            }
            sub_1455db994();
            if (v5 != 2) {
                *(uint64_u *)&local_90[16] = 0;
                v8 = NULL;
                v9 = 0;
                goto L_b49;
            }
            v7 = *(uint8_t *)v2;
            *(ptr_u *)&local_90[16] = a1;
            goto L_b5;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = (r12 & 0xffffffffffffff00) | *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    if (a1->f0x30_8 != 2) {
        *(uint64_u *)&local_90[16] = 0;
        v8 = NULL;
        v9 = 0;
        goto L_b49;
    }
    v7 = 1;
    *(ptr_u *)&local_90[16] = a1;
L_b5:
    v8 = (struct s_143d52a90_36 *)sub_144db7a10(a1->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0;
    } else if ((v7 & 1) == 0) {
        v9 = 0;
    } else {
        v10 = v8->f0x214_16;
        v11 = (uint64_t)v10 & 0xff;
        if (v11 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016) >> ((uint64_t)v10 & 0x3f)) & 1) {
                v9 = 0;
                goto L_b49;
            }
        }
        v12 = ((uint32_t)v10 & 0xffffff00) + v11 + 256;
        v13 = v10;
        v14 = v10;
        for (;;) {
            v15 = atomic_cas16((uint64_t)&v8->f0x214_8, (uint16_t)v13, v12);
            v16 = (uint16_t)v13 == v15;
            v13 = v16 ? v13 : (v13 & 0xffffffffffff0000) | v15;
            if (v16) break;
            v12 = (uint32_t)v13 + 256;
            v14 = v13;
        }
        *(uint64_u *)&local_90[32] = v2;
        local_91 = v3;
        if ((uint16_t)v14 > 255) {
            if ((uint8_t)v14 != 255) {
                v17 = v14;
            } else {
                do {
                    v18 = v8->f0x214_16;
                } while ((uint8_t)v18 == 255);
                v17 = v18;
            }
        } else {
            for (;;) {
            continue_143d52bca:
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
                        if ((uint16_t)(v24 >> 32) == 64) goto continue_143d52bca;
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
            v31 = atomic_cas16((uint64_t)&v8->f0x214_8, (uint16_t)v30, (uint16_t)(v29 | 0x100));
            v32 = (uint16_t)v30 == v31;
            if (!v32) {
                v33 = v32 ? (uint64_t)v30 : ((uint64_t)v30 & 0xffffffffffff0000) | v31;
                for (;;) {
                    v34 = atomic_cas16((uint64_t)&v8->f0x214_8, (uint16_t)v33, (uint16_t)(((uint32_t)v33 & 0xffffff00) | v29));
                    v35 = (uint16_t)v33 == v34;
                    if ((uint16_t)v33 != v34) {
                        v33 = v35 ? v33 : (v33 & 0xffffffffffff0000) | v34;
                    } else {
                        break;
                    }
                }
            }
        }
        v36 = (uint64_t)v17 * 24;
        v37 = v36 + (uint64_t)g_14a9b3708;
        a1 = (void *)g_14a9b3710 + v36;
        v38 = *(uint32_u *)v37;
        for (;;) {
        continue_b28:
            if ((v38 & 0x1ff0000) == 0) {
                v39 = atomic_cas32(v37, v38, v38 + 1);
                v40 = v38 == v39;
                if (v38 == v39) break;
                v38 = v40 ? (uint64_t)v38 : (uint64_t)v39;
            } else {
                v41 = v38;
                v42 = atomic_cas32(v37, v38, v38 + 256);
                v43 = v38 == v42;
                if (v38 != v42) {
                    v38 = v43 ? v41 : (uint64_t)v42;
                    continue;
                }
                v44 = ((uint32_t)*(uint64_u *)a1 >> 7) & 0xffffff;
                v45 = *(uint64_u *)a1;
                v46 = v44;
                while (v46 != 0) {
                    if (v45 < 4294967296) {
                        pause();
                        v45 = *(uint64_u *)a1;
                    } else {
                        v47 = atomic_cas64((uint64_t)a1, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                        v48 = v45 == v47;
                        v49 = v48 ? v45 : v47;
                        if (v45 == v49) {
                            v38 = v41;
                            goto continue_b28;
                        }
                        v45 = v49;
                    }
                    v46 = v46 - 1;
                }
                v50 = *(uint64_u *)a1;
                do {
                    *(uint64_u *)local_90 = v50;
                    for (; v50 <= 4294967295; v50 = *(uint64_u *)local_90) {
                        if ((uint8_t)sub_140006180(a1, 1, local_90) != 0) {
                            v38 = v41;
                            goto continue_b28;
                        }
                    }
                    v51 = atomic_cas64((uint64_t)a1, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
                    v52 = v50 == v51;
                    v50 = v52 ? v50 : v51;
                } while (*(uint64_u *)local_90 != (uint64_t)v50);
                v38 = v41;
            }
        }
        v2 = *(uint64_u *)&local_90[32];
        v53 = (uint32_t)v17 >> 6;
        v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v53 << 3) + 5016;
        *(uint64_u *)v54 = *(uint64_u *)v54 | ((uint64_t)1 << (v17 & 0x3f));
        r13 = 0xffffffff00000000;
        rdi = (uint64_t)local_90;
        v9 = 1;
        v3 = (v53 & 0xffffffffffffff00) | local_91;
    }
L_b49:
    if ((v8->f0x4d0_8 & 0x20) == 0) {
        v55 = *(uint8_t *)(*(uint64_u *)&local_90[16] + 250);
        if (v55 > 6 || !(((uint32_t)98 >> ((uint32_t)v55 & 0x1f)) & 1)) {
            v56 = v8->f0x222_8 & 0x10;
            *(uint32_u *)&local_90[40] = 0;
            if (v56 != 0) {
                v57 = 0;
                v58 = 0;
                v59 = 0;
                v60 = 0;
                v61 = 0;
                goto L_b58;
            }
            r13 = 0;
            rdi = 0;
            a1 = NULL;
        }
    }
    v62 = *(ptr_u *)&local_90[16];
    v59 = (r13 & 0xffffffffffffff00) | 1;
    v63 = VCALL(v62, 144)(v62, 1);
    v58 = v63;
    if ((uint8_t)v63 == 0 && (v8->f0x4d0_8 & 0x20) == 0) {
        v59 = 0;
    }
    v64 = v8->f0x8_64;
    v61 = v8->f0x224_8 & 1;
    *(uint32_u *)&local_90[40] = (v63 & 0xffffffffffffff00) | v8->f0x558_8;
    v65 = sub_14528c940(v64);
    v60 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v65 == 0) {
        v66 = *(ptr_u *)&local_90[16];
        v57 = ((uint64_t)v66 & 0xffffffffffffff00) | (uint8_t)((v66->f0xee_8 & 8) == 0);
    } else {
        v57 = 0;
    }
L_b58:
    *(uint32_u *)&local_90[28] = v57;
    *(uint32_u *)&local_90[52] = v58;
    if (v9 != 0) {
        local_91 = v3;
        *(uint32_u *)&local_90[24] = v59;
        *(uint32_u *)&local_90[12] = v60;
        *(uint64_u *)&local_90[32] = v2;
        v67 = v8->f0x214_16;
        v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v67 >> 6) << 3) + 5016;
        *(uint64_u *)v68 = *(uint64_u *)v68 & rol64(0xfffffffffffffffe, v67 & 0x3f);
        v69 = (uint8_t)v8->f0x214_16;
        v70 = v69 * 24;
        v71 = v70 + (uint64_t)g_14a9b3708;
        v72 = atomic_add32(v71, 0xffffffff);
        v73 = v72 - 1;
        if ((uint8_t)v73 == 0) {
            if ((v73 & 0xff0000) == 0) {
                if ((v73 & 0xff00) == 0) {
                    v74 = v73;
                } else {
                    v75 = *(uint32_u *)v71;
                    for (;;) {
                        v76 = atomic_cas32(v71, v75, v75 & 0xffff00ff);
                        v77 = v75 == v76;
                        v78 = v77 ? (uint64_t)v75 : (uint64_t)v76;
                        if (v75 != v76) {
                            v75 = v78;
                        } else {
                            break;
                        }
                    }
                    v79 = (v78 >> 8) & 0xff;
                    if (v79 == 0) {
                        v74 = v79;
                    } else {
                        v80 = (void *)g_14a9b3710 + v70;
                        v81 = *(uint64_u *)v80;
                        v82 = (uint64_t)v79 << 32;
                        *(uint64_u *)local_90 = v81;
                        for (;;) {
                            if (v81 < 0) {
                                if ((uint8_t)sub_1400062d0(v80, v79, local_90) != 0) {
                                    v74 = v79;
                                    break;
                                }
                                v81 = *(uint64_u *)local_90;
                            } else {
                                v83 = atomic_cas64((uint64_t)v80, (uint64_t)v81, v81 + v82);
                                v84 = v81 == v83;
                                v81 = v84 ? v81 : v83;
                                if (*(uint64_u *)local_90 == (uint64_t)v81) {
                                    v74 = v79;
                                    break;
                                }
                                *(uint64_u *)local_90 = v81;
                            }
                        }
                    }
                }
            } else {
                v85 = (void *)g_14a9b3718 + v70;
                v74 = v73;
                for (;;) {
                    if (((uint32_t)v74 & 0xff0000) == 0) break;
                    v86 = atomic_cas32(v71, (uint32_t)v74, (uint32_t)(v74 - 0x10000));
                    v87 = (uint32_t)v74 == v86;
                    v88 = v87 ? (uint64_t)(uint32_t)v74 : (uint64_t)v86;
                    v89 = (uint32_t)v74 != v86;
                    if (v89) {
                        v74 = v88;
                    } else {
                        v90 = *(uint64_u *)v85;
                        for (;;) {
                            *(uint64_u *)local_90 = v90;
                            for (;;) {
                                if (v90 > -1) {
                                    v91 = atomic_cas64((uint64_t)v85, (uint64_t)v90, (uint64_t)(v90 + 4294967296));
                                    v92 = v90 == v91;
                                    v90 = v92 ? v90 : v91;
                                    if (*(uint64_u *)local_90 == (uint64_t)v90) goto break_b107;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v85, 1, local_90) != 0) goto break_b107;
                                v90 = *(uint64_u *)local_90;
                            }
                        }
                    }
                break_b107:
                    if (!v89) break;
                }
            }
        } else {
            v74 = v73;
        }
        v93 = v8->f0x215_8;
        v94 = v8->f0x214_8;
        v95 = (uint64_t)v93 - 1;
        v96 = ((uint32_t)v93 << 8) | v94;
        v97 = atomic_cas16((uint64_t)&v8->f0x214_8, (uint16_t)v96, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v95 == 0) | v94) | ((uint32_t)(uint8_t)v95 << 8)));
        v98 = (uint16_t)v96 == v97;
        v99 = v98 ? (uint64_t)v96 : ((uint64_t)v96 & 0xffffffffffff0000) | v97;
        if (v98) {
            v100 = v95;
        } else {
            for (;;) {
                v101 = (uint8_t)(v99 >> 8) - 1;
                v102 = atomic_cas16((uint64_t)&v8->f0x214_8, (uint16_t)v99, (uint16_t)(((uint8_t)(v99 >> 8) == 1 ? 255 : (uint32_t)v99 & 0xff) | ((uint32_t)v101 << 8)));
                v103 = (uint16_t)v99 == v102;
                if ((uint16_t)v99 != v102) {
                    v99 = v103 ? v99 : (v99 & 0xffffffffffff0000) | v102;
                } else {
                    v100 = v101;
                    break;
                }
            }
        }
        v2 = *(uint64_u *)&local_90[32];
        v3 = (v74 & 0xffffffffffffff00) | local_91;
        v60 = *(uint32_u *)&local_90[12];
        v59 = *(uint32_u *)&local_90[24];
        if (v100 == 0) {
            v104 = v69 << 32;
            v105 = *(uint16_u *)&g_14a9b3dac;
            v106 = *(uint16_u *)&g_14a9b3dae;
            v107 = *(uint32_u *)&g_14a9b3da8;
            do {
                v108 = v105;
                *(uint16_u *)(g_14a9b3d20 + (v69 << 1)) = v105;
                v109 = (uint32_t)v107;
                v110 = (v108 << 32) | ((uint64_t)v106 << 48) | v109;
                v111 = atomic_cas64((uint64_t)&g_14a9b3da8, v110, (v108 << 48) | v104 | v109);
                v112 = v110 == v111;
                v107 = v112 ? v110 : v111;
                v105 = v107 >> 32;
                v106 = v107 >> 48;
            } while (v110 != v111);
        }
    }
    if ((uint8_t)v60 != 0) {
        v113 = *(uint32_u *)(*(uint64_u *)&local_90[16] + 156);
        v114 = sub_144e98ba0(v113);
        if (v114 != 0) {
            v8 = (struct s_143d52a90_36 *)(v114 + 48);
            v115 = sub_1452ff750(v8, 0, 0);
            v116 = sub_140555400(v8, 0, 0);
            if (as_f32((uint32_t)v115) > 0.0f) {
                v8 = (struct s_143d52a90_36 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
                if (as_f32((uint32_t)v116) / as_f32((uint32_t)v115) > 0.0f) {
                    v117 = 0;
                    v118 = 1;
                    v119 = 0;
                    goto L_b79;
                }
            }
        }
        v120 = (struct s_140461710_0 *)sub_144dd1230(v113);
        if (v120 != NULL) {
            v121 = sub_140461710(v120);
            if (as_f32((uint32_t)v121) > 0.0f) {
                v8 = (struct s_143d52a90_36 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
                v118 = 1;
                v117 = 0;
                v119 = 0;
                goto L_b79;
            }
        }
        v122 = *(ptr_u *)&local_90[16];
        v8 = (struct s_143d52a90_36 *)(((uint64_t)v8 & 0xffffffffffffff00) | 2);
        if ((v122->f0x36_8 & 6) != 0) {
            v118 = 0;
            v117 = 0;
            v119 = 0;
        } else if ((v122->f0x31_8 & 0x41) != 0) {
            v118 = 0;
            v117 = 0;
            v119 = 0;
        } else {
            v123 = sub_1424e4580(v122);
            if ((uint8_t)v123 == 0) {
                if (((v61 ^ 1) & *(uint8_t *)&local_90[28]) != 1) {
                    v117 = ((uint64_t)v122 & 0xffffffffffffff00) | 1;
                    v118 = 0;
                    v119 = 1;
                } else {
                    v117 = (uint8_t)(v122->f0xfa_8 - 7) < 254;
                    v118 = 0;
                    v119 = v117;
                }
            } else {
                v8 = NULL;
                v118 = 1;
                v117 = 0;
                v119 = 0;
            }
        }
    L_b79:
        v124 = (uint8_t)v59 | (v61 ^ (uint8_t)v117);
        v125 = (v59 & 0xffffffffffffff00) | v124;
        v126 = ((uint8_t)(uint64_t)v8 != *(uint8_t *)&local_90[40]) & v118;
        v127 = v126;
        if (v126 != 0 || v124 != 0) {
            *(uint32_u *)&local_90[40] = v119;
            *(uint32_u *)&local_90[12] = v60;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v128 = *(uint8_t *)v2;
            v129 = (struct s_143d52a90_45 *)sub_144db7a10(*(uint32_u *)(*(uint64_u *)&local_90[16] + 156));
            local_91 = v3;
            v130 = v129 == NULL;
            if (v130) {
                v60 = *(uint32_u *)&local_90[12];
                v131 = 0;
                v132 = 0;
            } else {
                v60 = *(uint32_u *)&local_90[12];
                if (v128 == 0) {
                    v131 = 0;
                    v132 = 0;
                } else {
                    v133 = v129->f0x214_16;
                    v134 = ((uint64_t)v113 & 0xffffffffffffff00) | 1;
                    v135 = (uint64_t)v133 & 0xff;
                    if (v135 != 255) {
                        v136 = (uint64_t)((uint32_t)v135 >> 6) << 3;
                        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v136 + 5008) >> ((uint64_t)v133 & 0x3f)) & 1) {
                            v131 = 0;
                            v132 = 0;
                            goto L_b155;
                        }
                        v137 = (uint64_t)1 << ((uint8_t)v133 & 0x3f);
                        v138 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v139 = *(uint64_u *)((void *)v138 + v136 + 5016);
                        if ((v139 & v137) != 0) {
                            *(uint32_u *)&local_90[24] = v125;
                            *(uint8_t *)&local_90[11] = v126;
                            *(uint32_u *)&local_90[28] = (uint32_t)(uint64_t)v8;
                            *(uint64_u *)((void *)v138 + 5016 + v136) = ~v137 & v139;
                            v140 = (uint8_t)v129->f0x214_16;
                            v141 = v140 * 24;
                            v142 = v141 + (uint64_t)g_14a9b3708;
                            v143 = atomic_add32(v142, 0xffffffff);
                            v144 = v143 - 1;
                            if ((uint8_t)v144 == 0) {
                                if ((v144 & 0xff0000) == 0) {
                                    if ((v144 & 0xff00) != 0) {
                                        v145 = *(uint32_u *)v142;
                                        for (;;) {
                                            v146 = atomic_cas32(v142, v145, v145 & 0xffff00ff);
                                            v147 = v145 == v146;
                                            v148 = v147 ? (uint64_t)v145 : (uint64_t)v146;
                                            if (v145 != v146) {
                                                v145 = v148;
                                            } else {
                                                break;
                                            }
                                        }
                                        v149 = (v148 >> 8) & 0xff;
                                        if (v149 != 0) {
                                            v150 = (void *)g_14a9b3710 + v141;
                                            v151 = *(uint64_u *)v150;
                                            v152 = (uint64_t)v149 << 32;
                                            *(uint64_u *)local_90 = v151;
                                            for (;;) {
                                                if (v151 < 0) {
                                                    if ((uint8_t)sub_1400062d0(v150, v149, local_90) != 0) break;
                                                    v151 = *(uint64_u *)local_90;
                                                } else {
                                                    v153 = atomic_cas64((uint64_t)v150, (uint64_t)v151, v151 + v152);
                                                    v154 = v151 == v153;
                                                    v151 = v154 ? v151 : v153;
                                                    if (*(uint64_u *)local_90 == (uint64_t)v151) break;
                                                    *(uint64_u *)local_90 = v151;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v155 = (void *)g_14a9b3718 + v141;
                                    v156 = v144;
                                    for (;;) {
                                        if (((uint32_t)v156 & 0xff0000) == 0) {
                                            v127 = 0;
                                            break;
                                        }
                                        v157 = atomic_cas32(v142, (uint32_t)v156, (uint32_t)(v156 - 0x10000));
                                        v158 = (uint32_t)v156 == v157;
                                        v159 = v158 ? (uint64_t)(uint32_t)v156 : (uint64_t)v157;
                                        v160 = (uint32_t)v156 != v157;
                                        if (v160) {
                                            v156 = v159;
                                        } else {
                                            v161 = *(uint64_u *)v155;
                                            for (;;) {
                                                *(uint64_u *)local_90 = v161;
                                                for (;;) {
                                                    if (v161 > -1) {
                                                        v162 = atomic_cas64((uint64_t)v155, (uint64_t)v161, (uint64_t)(v161 + 4294967296));
                                                        v163 = v161 == v162;
                                                        v161 = v163 ? v161 : v162;
                                                        if (*(uint64_u *)local_90 == (uint64_t)v161) goto break_b249;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(v155, 1, local_90) != 0) goto break_b249;
                                                    v161 = *(uint64_u *)local_90;
                                                }
                                            }
                                        }
                                    break_b249:
                                        if (!v160) {
                                            v127 = 0;
                                            break;
                                        }
                                    }
                                }
                            }
                            v164 = v129->f0x215_8;
                            v165 = v129->f0x214_8;
                            v166 = (uint64_t)v164 - 1;
                            v167 = ((uint32_t)v164 << 8) | v165;
                            v168 = atomic_cas16((uint64_t)&v129->f0x214_8, (uint16_t)v167, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v166 == 0) | v165) | ((uint32_t)(uint8_t)v166 << 8)));
                            v169 = (uint16_t)v167 == v168;
                            v170 = v169 ? (uint64_t)v167 : ((uint64_t)v167 & 0xffffffffffff0000) | v168;
                            if (v169) {
                                v171 = v166;
                            } else {
                                for (;;) {
                                    v172 = (uint8_t)(v170 >> 8) - 1;
                                    v173 = atomic_cas16((uint64_t)&v129->f0x214_8, (uint16_t)v170, (uint16_t)(((uint8_t)(v170 >> 8) == 1 ? 255 : (uint32_t)v170 & 0xff) | ((uint32_t)v172 << 8)));
                                    v174 = (uint16_t)v170 == v173;
                                    if ((uint16_t)v170 != v173) {
                                        v170 = v174 ? v170 : (v170 & 0xffffffffffff0000) | v173;
                                    } else {
                                        v171 = v172;
                                        break;
                                    }
                                }
                            }
                            v8 = (struct s_143d52a90_36 *)(uint64_t)*(uint32_u *)&local_90[28];
                            if (v171 == 0) {
                                v125 = *(uint32_u *)&local_90[24];
                                v127 = *(uint8_t *)&local_90[11];
                                v175 = v140 << 32;
                                v176 = *(uint16_u *)&g_14a9b3dac;
                                v177 = *(uint16_u *)&g_14a9b3dae;
                                v178 = *(uint32_u *)&g_14a9b3da8;
                                do {
                                    v179 = v176;
                                    *(uint16_u *)(g_14a9b3d20 + (v140 << 1)) = v176;
                                    v180 = (uint32_t)v178;
                                    v181 = (v179 << 32) | ((uint64_t)v177 << 48) | v180;
                                    v182 = atomic_cas64((uint64_t)&g_14a9b3da8, v181, (v179 << 48) | v175 | v180);
                                    v183 = v181 == v182;
                                    v178 = v183 ? v181 : v182;
                                    v176 = v178 >> 32;
                                    v177 = v178 >> 48;
                                } while (v181 != v182);
                            } else {
                                v125 = *(uint32_u *)&local_90[24];
                                v127 = *(uint8_t *)&local_90[11];
                            }
                            v134 = 0;
                        }
                    }
                    v184 = v129->f0x215_8;
                    v185 = v129->f0x214_8;
                    v186 = ((uint32_t)v184 << 8) | v185;
                    v187 = atomic_cas16((uint64_t)&v129->f0x214_8, (uint16_t)v186, (uint16_t)(((uint32_t)(uint8_t)(v184 + 1) << 8) | v185));
                    v188 = (uint16_t)v186 == v187;
                    if (v188) {
                        v189 = v184;
                        v190 = v185;
                    } else {
                        v191 = v188 ? (uint64_t)v186 : ((uint64_t)v186 & 0xffffffffffff0000) | v187;
                        for (;;) {
                            v192 = atomic_cas16((uint64_t)&v129->f0x214_8, (uint16_t)v191, (uint16_t)((uint32_t)v191 + 256));
                            v193 = (uint16_t)v191 == v192;
                            if ((uint16_t)v191 != v192) {
                                v191 = v193 ? v191 : (v191 & 0xffffffffffff0000) | v192;
                            } else {
                                break;
                            }
                        }
                        v189 = (uint32_t)v191 >> 8;
                        v190 = v191;
                    }
                    *(uint64_u *)&local_90[32] = v2;
                    *(uint32_u *)&local_90[24] = v125;
                    *(uint32_u *)&local_90[28] = (uint32_t)(uint64_t)v8;
                    *(uint8_t *)&local_90[11] = v127;
                    *(uint32_u *)&local_90[16] = v134;
                    if (v189 == 0) {
                        for (;;) {
                        continue_143d533d4:
                            v194 = *(uint64_u *)&g_14a9b3da8;
                            v195 = v194 >> 32;
                            if ((uint16_t)(v194 >> 32) == 64) continue;
                            v196 = v194 >> 48;
                            v197 = (uint32_t)(v194 + 1) | ((v196 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v196 << 1)) << 48));
                            v198 = atomic_cas64((uint64_t)&g_14a9b3da8, v194, v197);
                            v199 = v194 == v198;
                            if (!v199) {
                                v200 = v199 ? v194 : v198;
                                for (;;) {
                                    v195 = v200 >> 32;
                                    if ((uint16_t)(v200 >> 32) == 64) goto continue_143d533d4;
                                    v201 = v200 >> 48;
                                    v202 = (uint32_t)(v200 + 1) | ((v201 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v201 << 1)) << 48));
                                    v203 = atomic_cas64((uint64_t)&g_14a9b3da8, v200, v202);
                                    v204 = v200 == v203;
                                    if (v200 != v203) {
                                        v200 = v204 ? v200 : v203;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v195 <= 63) break;
                        }
                        v205 = (uint8_t)v195;
                        v206 = v205 | 0x100;
                        v207 = (uint32_t)v190 | 0x100;
                        for (;;) {
                            v208 = atomic_cas16((uint64_t)&v129->f0x214_8, (uint16_t)v207, v206);
                            v209 = (uint16_t)v207 == v208;
                            v207 = v209 ? v207 : (v207 & 0xffffffffffff0000) | v208;
                            if (v209) break;
                            v206 = ((uint32_t)v207 & 0xffffff00) | v205;
                        }
                        v190 = v195;
                    } else {
                        for (; v190 == 255; v190 = v129->f0x214_16) {
                        }
                    }
                    v210 = (uint64_t)v190 * 24;
                    v211 = v210 + (uint64_t)g_14a9b3708;
                    v212 = (void *)g_14a9b3718 + v210;
                    v213 = *(uint32_u *)v211;
                    for (;;) {
                    continue_b138:
                        v214 = v213;
                        if ((v213 & 0x10000ff) == 0) {
                            v215 = atomic_cas32(v211, v213, v213 | 0x1000000);
                            v216 = v213 == v215;
                            if (v213 == v215) break;
                            v213 = v216 ? v214 : (uint64_t)v215;
                        } else {
                            v217 = atomic_cas32(v211, v213, v213 + 0x10000);
                            v218 = v213 == v217;
                            if (v213 != v217) {
                                v213 = v218 ? v214 : (uint64_t)v217;
                                continue;
                            }
                            v219 = ((uint32_t)*(uint64_u *)v212 >> 7) & 0xffffff;
                            v220 = *(uint64_u *)v212;
                            v221 = v219;
                            while (v221 != 0) {
                                if (v220 < 4294967296) {
                                    pause();
                                    v220 = *(uint64_u *)v212;
                                } else {
                                    v222 = atomic_cas64((uint64_t)v212, (uint64_t)v220, (uint64_t)(v220 + -4294967296));
                                    v223 = v220 == v222;
                                    v224 = v223 ? v220 : v222;
                                    if (v220 == v224) {
                                        v213 = v214;
                                        goto continue_b138;
                                    }
                                    v220 = v224;
                                }
                                v221 = v221 - 1;
                            }
                            v225 = *(uint64_u *)v212;
                            do {
                                *(uint64_u *)local_90 = v225;
                                for (; v225 <= 4294967295; v225 = *(uint64_u *)local_90) {
                                    if ((uint8_t)sub_140006180(v212, 1, local_90) != 0) {
                                        v213 = v214;
                                        goto continue_b138;
                                    }
                                }
                                v226 = atomic_cas64((uint64_t)v212, (uint64_t)v225, (uint64_t)(v225 + -4294967296));
                                v227 = v225 == v226;
                                v225 = v227 ? v225 : v226;
                            } while (*(uint64_u *)local_90 != (uint64_t)v225);
                            v213 = v214;
                        }
                    }
                    v2 = *(uint64_u *)&local_90[32];
                    v3 = (v214 & 0xffffffffffffff00) | local_91;
                    v125 = *(uint32_u *)&local_90[24];
                    v8 = (struct s_143d52a90_36 *)(uint64_t)*(uint32_u *)&local_90[28];
                    v127 = *(uint8_t *)&local_90[11];
                    v132 = *(uint32_u *)&local_90[16];
                    v228 = (uint64_t)1 << (v190 & 0x3f);
                    v229 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v190 >> 6 << 3);
                    v230 = (void *)(v229 + 5016);
                    *(uint64_u *)v230 = *(uint64_u *)v230 | v228;
                    v231 = (void *)(v229 + 5008);
                    *(uint64_u *)v231 = *(uint64_u *)v231 | v228;
                    v131 = 1;
                    v60 = *(uint32_u *)&local_90[12];
                }
            }
        L_b155:
            if ((((uint8_t)v125 ^ 1) | v130) == 0) {
                v232 = *(uint32_u *)&local_90[52];
                v129->f0x224_32 = (v129->f0x224_32 & 0xfffffffe) + *(uint32_u *)&local_90[40];
                v129->f0x4d0_8 = (v129->f0x4d0_8 & 0xdf) | (v232 << 5);
                if (v232 == 0) {
                    v129->f0x450_32 = 0;
                } else {
                    v129->f0x450_f32 = v129->f0x450_f32 + *(float_u *)&g_14abbef4c;
                    v129->f0x454_32 = *(uint32_u *)&g_14abbef40;
                }
            }
            if (((v127 ^ 1) | v130) != 0) {
                if (((v131 ^ 1) | v130) != 0) goto L_b81;
            } else {
                v129->f0x558_8 = (uint8_t)(uint64_t)v8;
                if (v131 == 0) goto L_b81;
            }
            v233 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v234 = v129->f0x214_16;
            v235 = rol64(0xfffffffffffffffe, v234 & 0x3f);
            v236 = (void *)v233 + ((uint32_t)v234 >> 6 << 3);
            v237 = v236 + 5016;
            *(uint64_u *)v237 = *(uint64_u *)v237 & v235;
            v238 = v236 + 5008;
            *(uint64_u *)v238 = *(uint64_u *)v238 & v235;
            *(ptr_u *)&local_90[40] = (void *)v233 + 5016;
            v239 = (uint8_t)v129->f0x214_16;
            v240 = v239 * 24;
            v241 = v240 + (uint64_t)g_14a9b3708;
            v242 = *(uint32_u *)v241;
            for (;;) {
                v243 = atomic_cas32(v241, v242, v242 & 0xfeffffff);
                v244 = v242 == v243;
                v245 = v244 ? (uint64_t)v242 : (uint64_t)v243;
                if (v242 != v243) {
                    v242 = v245;
                } else {
                    break;
                }
            }
            *(uint32_u *)&local_90[16] = v132;
            *(uint64_u *)&local_90[32] = v2;
            if ((v245 & 0xff0000) == 0) {
                if ((v245 & 0xff00) != 0) {
                    v246 = *(uint32_u *)v241;
                    for (;;) {
                        v247 = atomic_cas32(v241, v246, v246 & 0xffff00ff);
                        v248 = v246 == v247;
                        v249 = v248 ? (uint64_t)v246 : (uint64_t)v247;
                        if (v246 != v247) {
                            v246 = v249;
                        } else {
                            break;
                        }
                    }
                    v250 = (v249 >> 8) & 0xff;
                    if (v250 != 0) {
                        v251 = (void *)g_14a9b3710 + v240;
                        v252 = *(uint64_u *)v251;
                        v3 = (uint64_t)v250 << 32;
                        *(uint64_u *)local_90 = v252;
                        for (;;) {
                            if (v252 < 0) {
                                if ((uint8_t)sub_1400062d0(v251, v250, local_90) != 0) break;
                                v252 = *(uint64_u *)local_90;
                            } else {
                                v253 = atomic_cas64((uint64_t)v251, (uint64_t)v252, v252 + v3);
                                v254 = (uint64_t)v252 == v253;
                                v252 = v254 ? (uint64_t)v252 : v253;
                                if (*(uint64_u *)local_90 == (uint64_t)v252) break;
                                *(uint64_u *)local_90 = v252;
                            }
                        }
                    }
                }
            } else {
                v255 = (void *)g_14a9b3718 + v240;
                v256 = v245 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v256 & 0xff0000) == 0) {
                        v3 = (uint64_t)local_90;
                        break;
                    }
                    v257 = atomic_cas32(v241, (uint32_t)v256, (uint32_t)(v256 - 0x10000));
                    v258 = (uint32_t)v256 == v257;
                    v259 = v258 ? (uint64_t)(uint32_t)v256 : (uint64_t)v257;
                    v260 = (uint32_t)v256 != v257;
                    if (v260) {
                        v256 = v259;
                    } else {
                        v261 = *(uint64_u *)v255;
                        for (;;) {
                            *(uint64_u *)local_90 = v261;
                            for (;;) {
                                if (v261 > -1) {
                                    v262 = atomic_cas64((uint64_t)v255, (uint64_t)v261, (uint64_t)(v261 + 4294967296));
                                    v263 = v261 == v262;
                                    v261 = v263 ? v261 : v262;
                                    if (*(uint64_u *)local_90 == (uint64_t)v261) goto break_b176;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v255, 1, local_90) != 0) goto break_b176;
                                v261 = *(uint64_u *)local_90;
                            }
                        }
                    }
                break_b176:
                    if (!v260) {
                        v3 = (uint64_t)local_90;
                        break;
                    }
                }
            }
            v264 = v129->f0x215_8;
            v265 = v129->f0x214_8;
            v266 = (uint64_t)v264 - 1;
            v267 = ((uint32_t)v264 << 8) | v265;
            v268 = atomic_cas16((uint64_t)&v129->f0x214_8, (uint16_t)v267, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v266 == 0) | v265) | ((uint32_t)(uint8_t)v266 << 8)));
            v269 = (uint16_t)v267 == v268;
            v270 = v269 ? (uint64_t)v267 : ((uint64_t)v267 & 0xffffffffffff0000) | v268;
            v2 = *(uint64_u *)&local_90[32];
            v3 = (v3 & 0xffffffffffffff00) | local_91;
            if (v269) {
                v271 = v266;
            } else {
                for (;;) {
                    v272 = (uint8_t)(v270 >> 8) - 1;
                    v273 = atomic_cas16((uint64_t)&v129->f0x214_8, (uint16_t)v270, (uint16_t)(((uint8_t)(v270 >> 8) == 1 ? 255 : (uint32_t)v270 & 0xff) | ((uint32_t)v272 << 8)));
                    v274 = (uint16_t)v270 == v273;
                    if ((uint16_t)v270 != v273) {
                        v270 = v274 ? v270 : (v270 & 0xffffffffffff0000) | v273;
                    } else {
                        v271 = v272;
                        break;
                    }
                }
            }
            v275 = *(uint32_u *)&local_90[16];
            if (v271 == 0) {
                v276 = v239 << 32;
                v277 = *(uint16_u *)&g_14a9b3dac;
                v278 = *(uint16_u *)&g_14a9b3dae;
                v279 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v280 = v277;
                    *(uint16_u *)(g_14a9b3d20 + (v239 << 1)) = v277;
                    v281 = (uint32_t)v279;
                    v282 = (v280 << 32) | ((uint64_t)v278 << 48) | v281;
                    v283 = atomic_cas64((uint64_t)&g_14a9b3da8, v282, (v280 << 48) | v276 | v281);
                    v284 = v282 == v283;
                    v279 = v284 ? v282 : v283;
                    v277 = v279 >> 32;
                    v278 = v279 >> 48;
                } while (v282 != v283);
            }
            if (v275 != 0) {
                v60 = *(uint32_u *)&local_90[12];
            } else {
                v285 = v129->f0x215_8;
                v286 = v129->f0x214_8;
                v287 = ((uint32_t)v285 << 8) | v286;
                v288 = atomic_cas16((uint64_t)&v129->f0x214_8, (uint16_t)v287, (uint16_t)(((uint32_t)(uint8_t)(v285 + 1) << 8) | v286));
                v289 = (uint16_t)v287 == v288;
                if (v289) {
                    v290 = v285;
                    v291 = v286;
                } else {
                    v292 = v289 ? (uint64_t)v287 : ((uint64_t)v287 & 0xffffffffffff0000) | v288;
                    for (;;) {
                        v293 = atomic_cas16((uint64_t)&v129->f0x214_8, (uint16_t)v292, (uint16_t)((uint32_t)v292 + 256));
                        v294 = (uint16_t)v292 == v293;
                        if ((uint16_t)v292 != v293) {
                            v292 = v294 ? v292 : (v292 & 0xffffffffffff0000) | v293;
                        } else {
                            break;
                        }
                    }
                    v290 = (uint32_t)v292 >> 8;
                    v291 = v292;
                }
                if (v290 == 0) {
                    for (;;) {
                    continue_143d53946:
                        v295 = *(uint64_u *)&g_14a9b3da8;
                        v296 = v295 >> 32;
                        if ((uint16_t)(v295 >> 32) == 64) continue;
                        v297 = v295 >> 48;
                        v298 = (uint32_t)(v295 + 1) | ((v297 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v297 << 1)) << 48));
                        v299 = atomic_cas64((uint64_t)&g_14a9b3da8, v295, v298);
                        v300 = v295 == v299;
                        if (!v300) {
                            v301 = v300 ? v295 : v299;
                            for (;;) {
                                v296 = v301 >> 32;
                                if ((uint16_t)(v301 >> 32) == 64) goto continue_143d53946;
                                v302 = v301 >> 48;
                                v303 = (uint32_t)(v301 + 1) | ((v302 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v302 << 1)) << 48));
                                v304 = atomic_cas64((uint64_t)&g_14a9b3da8, v301, v303);
                                v305 = v301 == v304;
                                if (v301 != v304) {
                                    v301 = v305 ? v301 : v304;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v296 <= 63) break;
                    }
                    v306 = (uint8_t)v296;
                    v307 = v306 | 0x100;
                    v308 = (uint32_t)v291 | 0x100;
                    for (;;) {
                        v309 = atomic_cas16((uint64_t)&v129->f0x214_8, (uint16_t)v308, v307);
                        v310 = (uint16_t)v308 == v309;
                        v308 = v310 ? v308 : (v308 & 0xffffffffffff0000) | v309;
                        if (v310) break;
                        v307 = ((uint32_t)v308 & 0xffffff00) | v306;
                    }
                    v291 = v296;
                } else {
                    for (; v291 == 255; v291 = v129->f0x214_16) {
                    }
                }
                v311 = (uint64_t)v291 * 24;
                v312 = v311 + (uint64_t)g_14a9b3708;
                v313 = (void *)g_14a9b3710 + v311;
                v314 = *(uint32_u *)v312;
                for (;;) {
                continue_b213:
                    if ((v314 & 0x1ff0000) == 0) {
                        v315 = atomic_cas32(v312, v314, v314 + 1);
                        v316 = v314 == v315;
                        if (v314 == v315) break;
                        v314 = v316 ? (uint64_t)v314 : (uint64_t)v315;
                    } else {
                        v317 = v314;
                        v318 = atomic_cas32(v312, v314, v314 + 256);
                        v319 = v314 == v318;
                        if (v314 != v318) {
                            v314 = v319 ? v317 : (uint64_t)v318;
                            continue;
                        }
                        v320 = ((uint32_t)*(uint64_u *)v313 >> 7) & 0xffffff;
                        v321 = *(uint64_u *)v313;
                        v322 = v320;
                        while (v322 != 0) {
                            if (v321 < 4294967296) {
                                pause();
                                v321 = *(uint64_u *)v313;
                            } else {
                                v323 = atomic_cas64((uint64_t)v313, (uint64_t)v321, (uint64_t)(v321 + -4294967296));
                                v324 = v321 == v323;
                                v325 = v324 ? v321 : v323;
                                if (v321 == v325) {
                                    v314 = v317;
                                    goto continue_b213;
                                }
                                v321 = v325;
                            }
                            v322 = v322 - 1;
                        }
                        v326 = *(uint64_u *)v313;
                        do {
                            *(uint64_u *)local_90 = v326;
                            for (; v326 <= 4294967295; v326 = *(uint64_u *)local_90) {
                                if ((uint8_t)sub_140006180(v313, 1, local_90) != 0) {
                                    v314 = v317;
                                    goto continue_b213;
                                }
                            }
                            v327 = atomic_cas64((uint64_t)v313, (uint64_t)v326, (uint64_t)(v326 + -4294967296));
                            v328 = v326 == v327;
                            v326 = v328 ? v326 : v327;
                        } while (*(uint64_u *)local_90 != (uint64_t)v326);
                        v314 = v317;
                    }
                }
                v2 = *(uint64_u *)&local_90[32];
                v3 = (v312 & 0xffffffffffffff00) | local_91;
                v329 = *(uint64_u *)&local_90[40] + ((uint64_t)((uint32_t)v291 >> 6) << 3);
                *(uint64_u *)v329 = *(uint64_u *)v329 | ((uint64_t)1 << (v291 & 0x3f));
                v60 = *(uint32_u *)&local_90[12];
            }
        }
    }
L_b81:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return v60;
}
