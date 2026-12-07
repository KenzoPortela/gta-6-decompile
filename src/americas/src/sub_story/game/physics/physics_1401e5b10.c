#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401e5b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1409622b0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/audio/audio_143774330.h"
#include "americas/src/sub_story/game/audio/audio_143774340.h"
#include "americas/src/sub_story/game/physics/physics_144456180.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/scene/scene_1455cea70.h"
#include "americas/src/sub_story/game/peds/peds_1455ceaa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1401e5b10(struct s_1401e5b10_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rbx;
    uint32_t v1, v4, v9, v18, v19, v20, v21, v23, v24, v32, v41, v42, v61, v70, v80, v88, v90, v92, v94,
        v96, v118, v132, v138, v145, v156, v157, v159, v160, v161, v163, v164, v172, v181, v182, v202,
        v211, v221, v229, v230, v234, v236, v238;
    struct s_1401e5b10_33 *v2;
    struct s_1401e5b10_34 *v3;
    struct s_1401e5b10_36 *v5, *v7, *v10, *v108;
    uint8_t v6, v39, v40, v46, v47, v59, v60, v64, v65, v119, v139, v148, v179, v180, v186, v187, v190,
        v200, v201, v205, v206;
    uint16_t v8, v43, v48, v51, v52, v62, v67, v81, v83, v115, v116, v136, v183, v188, v192, v193, v203,
        v208, v222, v224;
    uint64_t v11, v12, v14, v15, v16, v17, v27, v31, v34, v45, v50, v53, v54, v55, v56, v57, v66, v69,
        v71, v72, v73, v75, v76, v77, v78, v82, v85, v86, v89, v103, v110, v111, v113, v114, v117, v120,
        v121, v124, v125, v126, v128, v130, v133, v137, v140, v142, v144, v149, v153, v154, v155, v167,
        v171, v174, v185, v191, v194, v195, v196, v197, v198, v207, v210, v212, v213, v214, v216, v217,
        v218, v219, v223, v226, v227, v232, v233;
    struct s_1401e5b10_35 *v13, *v104, *v147;
    bool v22, v29, v33, v35, v38, v44, v49, v58, v63, v68, v74, v79, v84, v91, v93, v98, v102, v158, v162,
        v169, v173, v175, v178, v184, v189, v199, v204, v209, v215, v220, v225, v231, v235, v240, v244;
    void *v25, *v30, *v87, *v105, *v106, *v107, *v123, *v131, *v150, *v151, *v152, *v165, *v170, *v228;
    int64_t v26, v28, v36, v37, v95, v97, v99, v100, v101, v166, v168, v176, v177, v237, v239, v241, v242,
        v243;
    struct s_1401e5b10_37 *v109;
    struct s_1401e5b10_49 *v112;
    struct s_1401e5b10_42 *v122;
    struct s_1401e5b10_45 *v127, *v129;
    struct s_1401e5b10_38 *v134, *v146;
    struct s_1401e5b10_50 *v135;
    struct s_1401e5b10_51 *v141, *v143;
    uint8_t local_70[48];

    *(uint8_t *)&local_70[24] = a3;
    if (a2 == 0) {
        return;
    }
    v1 = a2;
    v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v3 = (struct s_1401e5b10_34 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v2->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
    }
    *(uint32_u *)&local_70[12] = a2;
    if (v3 == NULL) {
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        v5 = NULL;
    } else {
        v6 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v5 = (struct s_1401e5b10_36 *)sub_144e25990(v3->f0x9c_32);
        if (v5 == NULL) {
            v7 = v5;
            v4 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        } else {
            if (v6 != 0) {
                v8 = v5->f0x14_16;
                v9 = (rbx & 0xffffffffffffff00) | 1;
                v10 = (struct s_1401e5b10_36 *)((uint64_t)v8 & 0xff);
                if ((uint64_t)v10 != 255) {
                    v11 = (uint64_t)((uint32_t)(uint64_t)v10 >> 6) << 3;
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v11 + 5008) >> ((uint64_t)v8 & 0x3f)) & 1) {
                        v4 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                        goto L_b16;
                    }
                    v12 = (uint64_t)1 << ((uint8_t)v8 & 0x3f);
                    v13 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v14 = *(uint64_u *)((void *)v13 + v11 + 5016);
                    if ((v14 & v12) != 0) {
                        *(ptr_u *)&local_70[32] = a1;
                        *(uint64_u *)((void *)v13 + 5016 + v11) = ~v12 & v14;
                        v15 = (uint8_t)v5->f0x14_16;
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
                                        *(uint64_u *)local_70 = v26;
                                        for (;;) {
                                            if (v26 < 0) {
                                                if ((uint8_t)sub_1400062d0(v25, v24, local_70) != 0) break;
                                                v26 = *(uint64_u *)local_70;
                                            } else {
                                                v28 = atomic_cas64((uint64_t)v25, (uint64_t)v26, v26 + v27);
                                                v29 = v26 == v28;
                                                v26 = v29 ? v26 : v28;
                                                if (*(uint64_u *)local_70 == (uint64_t)v26) break;
                                                *(uint64_u *)local_70 = v26;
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
                                            *(uint64_u *)local_70 = v36;
                                            for (;;) {
                                                if (v36 > -1) {
                                                    v37 = atomic_cas64((uint64_t)v30, (uint64_t)v36, (uint64_t)(v36 + 4294967296));
                                                    v38 = v36 == v37;
                                                    v36 = v38 ? v36 : v37;
                                                    if (*(uint64_u *)local_70 == (uint64_t)v36) goto break_b178;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v30, 1, local_70) != 0) goto break_b178;
                                                v36 = *(uint64_u *)local_70;
                                            }
                                        }
                                    }
                                break_b178:
                                    if (!v35) break;
                                }
                            }
                        }
                        v39 = v5->f0x15_8;
                        v40 = v5->f0x14_8;
                        v41 = (uint64_t)v39 - 1;
                        v42 = ((uint32_t)v39 << 8) | v40;
                        v43 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v42, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v41 == 0) | v40) | ((uint32_t)(uint8_t)v41 << 8)));
                        v44 = (uint16_t)v42 == v43;
                        v45 = v44 ? (uint64_t)v42 : ((uint64_t)v42 & 0xffffffffffff0000) | v43;
                        if (v44) {
                            v46 = v41;
                        } else {
                            for (;;) {
                                v47 = (uint8_t)(v45 >> 8) - 1;
                                v48 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v45, (uint16_t)(((uint8_t)(v45 >> 8) == 1 ? 255 : (uint32_t)v45 & 0xff) | ((uint32_t)v47 << 8)));
                                v49 = (uint16_t)v45 == v48;
                                if ((uint16_t)v45 != v48) {
                                    v45 = v49 ? v45 : (v45 & 0xffffffffffff0000) | v48;
                                } else {
                                    v46 = v47;
                                    break;
                                }
                            }
                        }
                        v1 = *(uint32_u *)&local_70[12];
                        if (v46 == 0) {
                            a1 = *(ptr_u *)&local_70[32];
                            v50 = v15 << 32;
                            v51 = *(uint16_u *)&g_14a9b3dac;
                            v52 = *(uint16_u *)&g_14a9b3dae;
                            v53 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v54 = v51;
                                *(uint16_u *)(g_14a9b3d20 + (v15 << 1)) = v51;
                                v55 = (uint32_t)v53;
                                v56 = (v54 << 32) | ((uint64_t)v52 << 48) | v55;
                                v57 = atomic_cas64((uint64_t)&g_14a9b3da8, v56, (v54 << 48) | v50 | v55);
                                v58 = v56 == v57;
                                v53 = v58 ? v56 : v57;
                                v51 = v53 >> 32;
                                v52 = v53 >> 48;
                            } while (v56 != v57);
                        } else {
                            a1 = *(ptr_u *)&local_70[32];
                        }
                        v9 = 0;
                    }
                }
                v59 = v5->f0x15_8;
                v60 = v5->f0x14_8;
                v61 = ((uint32_t)v59 << 8) | v60;
                v62 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v61, (uint16_t)(((uint32_t)(uint8_t)(v59 + 1) << 8) | v60));
                v63 = (uint16_t)v61 == v62;
                if (v63) {
                    v64 = v59;
                    v65 = v60;
                } else {
                    v66 = v63 ? (uint64_t)v61 : ((uint64_t)v61 & 0xffffffffffff0000) | v62;
                    for (;;) {
                        v67 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v66, (uint16_t)((uint32_t)v66 + 256));
                        v68 = (uint16_t)v66 == v67;
                        if ((uint16_t)v66 != v67) {
                            v66 = v68 ? v66 : (v66 & 0xffffffffffff0000) | v67;
                        } else {
                            break;
                        }
                    }
                    v64 = (uint32_t)v66 >> 8;
                    v65 = v66;
                }
                *(uint32_u *)&local_70[16] = v9;
                *(ptr_u *)&local_70[40] = v3;
                *(ptr_u *)&local_70[32] = a1;
                if (v64 == 0) {
                    for (;;) {
                    continue_1401e5c52:
                        v69 = *(uint64_u *)&g_14a9b3da8;
                        v70 = v69 >> 32;
                        if ((uint16_t)(v69 >> 32) == 64) continue;
                        v71 = v69 >> 48;
                        v72 = (uint32_t)(v69 + 1) | ((v71 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v71 << 1)) << 48));
                        v73 = atomic_cas64((uint64_t)&g_14a9b3da8, v69, v72);
                        v74 = v69 == v73;
                        if (!v74) {
                            v75 = v74 ? v69 : v73;
                            for (;;) {
                                v70 = v75 >> 32;
                                if ((uint16_t)(v75 >> 32) == 64) goto continue_1401e5c52;
                                v76 = v75 >> 48;
                                v77 = (uint32_t)(v75 + 1) | ((v76 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v76 << 1)) << 48));
                                v78 = atomic_cas64((uint64_t)&g_14a9b3da8, v75, v77);
                                v79 = v75 == v78;
                                if (v75 != v78) {
                                    v75 = v79 ? v75 : v78;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v70 <= 63) break;
                    }
                    v80 = (uint8_t)v70;
                    v81 = v80 | 0x100;
                    v82 = (uint32_t)v65 | 0x100;
                    for (;;) {
                        v83 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v82, v81);
                        v84 = (uint16_t)v82 == v83;
                        v82 = v84 ? v82 : (v82 & 0xffffffffffff0000) | v83;
                        if (v84) break;
                        v81 = ((uint32_t)v82 & 0xffffff00) | v80;
                    }
                    v65 = v70;
                } else {
                    for (; v65 == 255; v65 = v5->f0x14_16) {
                    }
                }
                v85 = (uint64_t)v65 * 24;
                v86 = v85 + (uint64_t)g_14a9b3708;
                v87 = (void *)g_14a9b3718 + v85;
                v88 = *(uint32_u *)v86;
                for (;;) {
                continue_b28:
                    v89 = v88;
                    if ((v88 & 0x10000ff) == 0) {
                        v90 = atomic_cas32(v86, v88, v88 | 0x1000000);
                        v91 = v88 == v90;
                        if (v88 == v90) break;
                        v88 = v91 ? v89 : (uint64_t)v90;
                    } else {
                        v92 = atomic_cas32(v86, v88, v88 + 0x10000);
                        v93 = v88 == v92;
                        if (v88 != v92) {
                            v88 = v93 ? v89 : (uint64_t)v92;
                            continue;
                        }
                        v94 = ((uint32_t)*(uint64_u *)v87 >> 7) & 0xffffff;
                        v95 = *(uint64_u *)v87;
                        v96 = v94;
                        while (v96 != 0) {
                            if (v95 < 4294967296) {
                                pause();
                                v95 = *(uint64_u *)v87;
                            } else {
                                v97 = atomic_cas64((uint64_t)v87, (uint64_t)v95, (uint64_t)(v95 + -4294967296));
                                v98 = v95 == v97;
                                v99 = v98 ? v95 : v97;
                                if (v95 == v99) {
                                    v88 = v89;
                                    goto continue_b28;
                                }
                                v95 = v99;
                            }
                            v96 = v96 - 1;
                        }
                        v100 = *(uint64_u *)v87;
                        do {
                            *(uint64_u *)local_70 = v100;
                            for (; v100 <= 4294967295; v100 = *(uint64_u *)local_70) {
                                if ((uint8_t)sub_140006180(v87, 1, local_70) != 0) {
                                    v88 = v89;
                                    goto continue_b28;
                                }
                            }
                            v101 = atomic_cas64((uint64_t)v87, (uint64_t)v100, (uint64_t)(v100 + -4294967296));
                            v102 = v100 == v101;
                            v100 = v102 ? v100 : v101;
                        } while (*(uint64_u *)local_70 != (uint64_t)v100);
                        v88 = v89;
                    }
                }
                v3 = *(ptr_u *)&local_70[40];
                a1 = *(ptr_u *)&local_70[32];
                v103 = (uint64_t)1 << (v65 & 0x3f);
                v104 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                *(uint32_u *)&local_70[20] = 0;
                v105 = (void *)v104 + ((uint32_t)v65 >> 6 << 3);
                v106 = v105 + 5016;
                *(uint64_u *)v106 = *(uint64_u *)v106 | v103;
                v107 = v105 + 5008;
                *(uint64_u *)v107 = *(uint64_u *)v107 | v103;
                goto L_b45;
            }
            v108 = v5;
            v4 = ((uint64_t)v108 & 0xffffffffffffff00) | 1;
        }
    }
L_b16:
    *(uint32_u *)&local_70[16] = 0;
    *(uint32_u *)&local_70[20] = v4;
L_b45:
    v109 = (struct s_1401e5b10_37 *)sub_144e98af0(a1->f0x8_64);
    v110 = sub_1409d7040(*(uint64_u *)(*(uint64_u *)(sub_144e98ae0(v109->f0x170_64) + 120) + 48), v1);
    v111 = sub_144e25cf0(v109, (uint32_t)v110);
    if ((uint16_t)v111 == 0xffff) {
        v112 = *(ptr_u *)(v109->f0x170_64 + 1160);
    } else {
        v113 = (uint32_t)sub_1454e3ba0(v109->f0x170_64, (uint16_t)v111) << 2;
        v114 = (int64_t)(int16_t)v111 * 112 + *(uint64_u *)(v109->f0x1a8_64 + 32);
        v115 = *(uint16_u *)(v114 + ((int64_t)*(int32_u *)(g_1466c7130 + v113) << 1) + 26);
        v116 = *(uint16_u *)(v114 + ((int64_t)*(int32_u *)(g_146161460 + v113) << 1) + 26);
        if (v115 >= v116) {
            v117 = v115;
            v1 = *(uint32_u *)&local_70[12];
        } else {
            v1 = *(uint32_u *)&local_70[12];
            v117 = v115;
            for (;;) {
                if (((uint16_t (*)(FD_ANYARGS))VCALL(v109, 129))(v109, (uint32_t)v117)   != 0xffff) break;
                v118 = (uint32_t)v117 + 1;
                if (v116 == (uint16_t)v118) {
                    v112 = *(ptr_u *)(v109->f0x170_64 + 1160);
                    goto L_b70;
                }
                v117 = v118;
            }
        }
        if ((uint16_t)v117 >= v116) {
            v112 = *(ptr_u *)(v109->f0x170_64 + 1160);
        } else {
            *(ptr_u *)&local_70[40] = v3;
            v119 = 0;
            for (;;) {
                v120 = (uint32_t)v117;
                v121 = VCALL(v109, 129)(v109, v120);
                v122 = (struct s_1401e5b10_42 *)v109->f0x8_64;
                if (sub_144456180(v122, (uint16_t)v121) != 0) {
                    v123 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_70[40] + 32) + 1056);
                    v124 = sub_143774330(v123, (uint16_t)v117);
                    if (((uint32_t)v124 & 0xc0) != 128) {
                        v125 = sub_1455ceaa0(v122, (uint16_t)v121);
                        if (*(uint8_t *)&local_70[24] == 0) goto L_b63;
                    } else {
                        if (*(uint8_t *)&local_70[24] == 0) {
                            sub_1455cea70(v122, (uint16_t)v121, v124);
                            v123 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_70[40] + 32) + 1056);
                            v122 = (struct s_1401e5b10_42 *)v109->f0x8_64;
                            goto L_b63;
                        }
                        sub_1455cea70(v122, (uint16_t)v121, v124 | 0x40);
                        v122 = (struct s_1401e5b10_42 *)v109->f0x8_64;
                        v125 = sub_1455ceaa0(v122, (uint16_t)v121);
                    }
                    v126 = v125 | 0x1002017ff3fe0;
                    sub_1454b6460(v122, (uint16_t)v121, v126);
                    v127 = *(ptr_u *)(v109->f0x8_64 + 32);
                    v128 = VCALL(v109, 129)(v109, v120, v126);
                    v119 = 1;
                    if (*(uint8_t *)(*(uint64_u *)(v127->f0x70_64 + ((uint64_t)(uint16_t)v128 << 3)) + 16) == 4) {
                        v129 = *(ptr_u *)(v109->f0x8_64 + 32);
                        v130 = VCALL(v109, 129)(v109, v120);
                        v131 = *(ptr_u *)(v129->f0x70_64 + ((uint64_t)(uint16_t)v130 << 3));
                        VCALL(v131, 27)(v131);
                    }
                    v1 = *(uint32_u *)&local_70[12];
                    goto L_b64;
                L_b63:
                    sub_1454b6460(v122, (uint16_t)v121, sub_143774340(v123, (uint16_t)v117));
                    v119 = 1;
                }
                do {
                L_b64:
                    v132 = v117 + 1;
                    if ((uint16_t)v132 < v116) goto continue_1401e6029;
                    if ((v119 & 1) == 0) {
                        v112 = *(ptr_u *)(v109->f0x170_64 + 1160);
                        goto L_b70;
                    }
                    sub_1409622b0(v109);
                    v112 = *(ptr_u *)(v109->f0x170_64 + 1160);
                    goto L_b70;
                continue_1401e6029:
                    v133 = VCALL(v109, 129)(v109, v132);
                    v117 = (uint32_t)v117 + 1;
                } while ((uint16_t)v133 == 0xffff);
            }
        }
    }
L_b70:
    while (v112 != NULL) {
        v134 = (struct s_1401e5b10_38 *)v112->f0x128_64;
        if (v134 == NULL) {
            v112 = (struct s_1401e5b10_49 *)v112->f0x478_64;
        } else if (v134->f0x2c_16 != v1) {
            v112 = (struct s_1401e5b10_49 *)v112->f0x478_64;
        } else {
            v135 = (struct s_1401e5b10_50 *)v112->f0x100_64;
            v136 = *(uint16_u *)(v135->f0x1a8_64 + 54);
            if (v136 == 0) {
                v137 = 0;
            } else {
                v137 = 0;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v135, 129))(v135, (uint32_t)v137)   != 0xffff) break;
                    v138 = (uint32_t)v137 + 1;
                    if (v136 == (uint16_t)v138) {
                        v112 = (struct s_1401e5b10_49 *)v112->f0x478_64;
                        goto L_b70;
                    }
                    v137 = v138;
                }
            }
            if ((uint16_t)v137 >= v136) {
                v112 = (struct s_1401e5b10_49 *)v112->f0x478_64;
            } else {
                v139 = 0;
                for (;;) {
                    v140 = VCALL(v135, 129)(v135, (uint32_t)v137);
                    v141 = (struct s_1401e5b10_51 *)v135->f0x8_64;
                    if (*(uint64_u *)(*(uint64_u *)(v141->f0x20_64 + 136) + ((uint32_t)(uint16_t)v140 << 4)) != 0) {
                        v142 = sub_144456180(v141, (uint16_t)v140);
                        if (*(uint8_t *)&local_70[24] == 0) {
                            sub_1455cea70(v141, (uint16_t)v140, v142 & 0xffffffffffffffbf);
                            v143 = (struct s_1401e5b10_51 *)v135->f0x8_64;
                            v144 = sub_1455ceaa0(v143, (uint16_t)v140) & 0xfffeffdfe800c01f;
                        } else {
                            sub_1455cea70(v141, (uint16_t)v140, v142 | 0x40);
                            v143 = (struct s_1401e5b10_51 *)v135->f0x8_64;
                            v144 = sub_1455ceaa0(v143, (uint16_t)v140) | 0x1002017ff3fe0;
                        }
                        sub_1454b6460(v143, (uint16_t)v140, v144);
                        v139 = 1;
                    }
                    do {
                        v145 = v137 + 1;
                        if ((uint16_t)v145 < v136) goto continue_1401e6182;
                        v1 = *(uint32_u *)&local_70[12];
                        if ((v139 & 1) == 0) {
                            v112 = (struct s_1401e5b10_49 *)v112->f0x478_64;
                            goto L_b70;
                        }
                        sub_1409622b0(v135);
                        v112 = (struct s_1401e5b10_49 *)v112->f0x478_64;
                        goto L_b70;
                    continue_1401e6182:
                        v146 = (struct s_1401e5b10_38 *)VCALL(v135, 129)(v135, v145);
                        v137 = (uint32_t)v137 + 1;
                    } while ((uint16_t)(uint64_t)v146 == 0xffff);
                }
            }
        }
    }
    if (((v5 == NULL) | *(uint8_t *)&local_70[20]) != 0) {
        return;
    }
    v147 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v148 = v5->f0x14_16;
    v149 = rol64(0xfffffffffffffffe, v148 & 0x3f);
    v150 = (void *)v147 + ((uint32_t)v148 >> 6 << 3);
    v151 = v150 + 5016;
    *(uint64_u *)v151 = *(uint64_u *)v151 & v149;
    v152 = v150 + 5008;
    *(uint64_u *)v152 = *(uint64_u *)v152 & v149;
    *(ptr_u *)&local_70[24] = (void *)v147 + 5016;
    v153 = (uint8_t)v5->f0x14_16;
    v154 = v153 * 24;
    v155 = v154 + (uint64_t)g_14a9b3708;
    v156 = *(uint32_u *)v155;
    for (;;) {
        v157 = atomic_cas32(v155, v156, v156 & 0xfeffffff);
        v158 = v156 == v157;
        v159 = v158 ? (uint64_t)v156 : (uint64_t)v157;
        if (v156 != v157) {
            v156 = v159;
        } else {
            break;
        }
    }
    if ((v159 & 0xff0000) == 0) {
        if ((v159 & 0xff00) != 0) {
            v160 = *(uint32_u *)v155;
            for (;;) {
                v161 = atomic_cas32(v155, v160, v160 & 0xffff00ff);
                v162 = v160 == v161;
                v163 = v162 ? (uint64_t)v160 : (uint64_t)v161;
                if (v160 != v161) {
                    v160 = v163;
                } else {
                    break;
                }
            }
            v164 = (v163 >> 8) & 0xff;
            if (v164 != 0) {
                v165 = (void *)g_14a9b3710 + v154;
                v166 = *(uint64_u *)v165;
                v167 = (uint64_t)v164 << 32;
                *(uint64_u *)local_70 = v166;
                for (;;) {
                    if (v166 < 0) {
                        if ((uint8_t)sub_1400062d0(v165, v164, local_70) != 0) break;
                        v166 = *(uint64_u *)local_70;
                    } else {
                        v168 = atomic_cas64((uint64_t)v165, (uint64_t)v166, v166 + v167);
                        v169 = v166 == v168;
                        v166 = v169 ? v166 : v168;
                        if (*(uint64_u *)local_70 == (uint64_t)v166) break;
                        *(uint64_u *)local_70 = v166;
                    }
                }
            }
        }
    } else {
        v170 = (void *)g_14a9b3718 + v154;
        v171 = v159 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v171 & 0xff0000) == 0) break;
            v172 = atomic_cas32(v155, (uint32_t)v171, (uint32_t)(v171 - 0x10000));
            v173 = (uint32_t)v171 == v172;
            v174 = v173 ? (uint64_t)(uint32_t)v171 : (uint64_t)v172;
            v175 = (uint32_t)v171 != v172;
            if (v175) {
                v171 = v174;
            } else {
                v176 = *(uint64_u *)v170;
                for (;;) {
                    *(uint64_u *)local_70 = v176;
                    for (;;) {
                        if (v176 > -1) {
                            v177 = atomic_cas64((uint64_t)v170, (uint64_t)v176, (uint64_t)(v176 + 4294967296));
                            v178 = v176 == v177;
                            v176 = v178 ? v176 : v177;
                            if (*(uint64_u *)local_70 == (uint64_t)v176) goto break_b105;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v170, 1, local_70) != 0) goto break_b105;
                        v176 = *(uint64_u *)local_70;
                    }
                }
            }
        break_b105:
            if (!v175) break;
        }
    }
    v179 = v5->f0x15_8;
    v180 = v5->f0x14_8;
    v181 = (uint64_t)v179 - 1;
    v182 = ((uint32_t)v179 << 8) | v180;
    v183 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v182, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v181 == 0) | v180) | ((uint32_t)(uint8_t)v181 << 8)));
    v184 = (uint16_t)v182 == v183;
    v185 = v184 ? (uint64_t)v182 : ((uint64_t)v182 & 0xffffffffffff0000) | v183;
    if (v184) {
        v186 = v181;
    } else {
        for (;;) {
            v187 = (uint8_t)(v185 >> 8) - 1;
            v188 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v185, (uint16_t)(((uint8_t)(v185 >> 8) == 1 ? 255 : (uint32_t)v185 & 0xff) | ((uint32_t)v187 << 8)));
            v189 = (uint16_t)v185 == v188;
            if ((uint16_t)v185 != v188) {
                v185 = v189 ? v185 : (v185 & 0xffffffffffff0000) | v188;
            } else {
                v186 = v187;
                break;
            }
        }
    }
    v190 = *(uint32_u *)&local_70[16];
    if (v186 == 0) {
        v191 = v153 << 32;
        v192 = *(uint16_u *)&g_14a9b3dac;
        v193 = *(uint16_u *)&g_14a9b3dae;
        v194 = *(uint32_u *)&g_14a9b3da8;
        do {
            v195 = v192;
            *(uint16_u *)(g_14a9b3d20 + (v153 << 1)) = v192;
            v196 = (uint32_t)v194;
            v197 = (v195 << 32) | ((uint64_t)v193 << 48) | v196;
            v198 = atomic_cas64((uint64_t)&g_14a9b3da8, v197, (v195 << 48) | v191 | v196);
            v199 = v197 == v198;
            v194 = v199 ? v197 : v198;
            v192 = v194 >> 32;
            v193 = v194 >> 48;
        } while (v197 != v198);
    }
    if (v190 != 0) {
        return;
    }
    v200 = v5->f0x15_8;
    v201 = v5->f0x14_8;
    v202 = ((uint32_t)v200 << 8) | v201;
    v203 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v202, (uint16_t)(((uint32_t)(uint8_t)(v200 + 1) << 8) | v201));
    v204 = (uint16_t)v202 == v203;
    if (v204) {
        v205 = v200;
        v206 = v201;
    } else {
        v207 = v204 ? (uint64_t)v202 : ((uint64_t)v202 & 0xffffffffffff0000) | v203;
        for (;;) {
            v208 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v207, (uint16_t)((uint32_t)v207 + 256));
            v209 = (uint16_t)v207 == v208;
            if ((uint16_t)v207 != v208) {
                v207 = v209 ? v207 : (v207 & 0xffffffffffff0000) | v208;
            } else {
                break;
            }
        }
        v205 = (uint32_t)v207 >> 8;
        v206 = v207;
    }
    if (v205 == 0) {
        for (;;) {
        continue_1401e6462:
            v210 = *(uint64_u *)&g_14a9b3da8;
            v211 = v210 >> 32;
            if ((uint16_t)(v210 >> 32) == 64) continue;
            v212 = v210 >> 48;
            v213 = (uint32_t)(v210 + 1) | ((v212 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v212 << 1)) << 48));
            v214 = atomic_cas64((uint64_t)&g_14a9b3da8, v210, v213);
            v215 = v210 == v214;
            if (!v215) {
                v216 = v215 ? v210 : v214;
                for (;;) {
                    v211 = v216 >> 32;
                    if ((uint16_t)(v216 >> 32) == 64) goto continue_1401e6462;
                    v217 = v216 >> 48;
                    v218 = (uint32_t)(v216 + 1) | ((v217 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v217 << 1)) << 48));
                    v219 = atomic_cas64((uint64_t)&g_14a9b3da8, v216, v218);
                    v220 = v216 == v219;
                    if (v216 != v219) {
                        v216 = v220 ? v216 : v219;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v211 <= 63) break;
        }
        v221 = (uint8_t)v211;
        v222 = v221 | 0x100;
        v223 = (uint32_t)v206 | 0x100;
        for (;;) {
            v224 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v223, v222);
            v225 = (uint16_t)v223 == v224;
            v223 = v225 ? v223 : (v223 & 0xffffffffffff0000) | v224;
            if (v225) break;
            v222 = ((uint32_t)v223 & 0xffffff00) | v221;
        }
        v206 = v211;
    } else {
        for (; v206 == 255; v206 = v5->f0x14_16) {
        }
    }
    v226 = (uint64_t)v206 * 24;
    v227 = v226 + (uint64_t)g_14a9b3708;
    v228 = (void *)g_14a9b3710 + v226;
    v229 = *(uint32_u *)v227;
    for (;;) {
    continue_b141:
        if ((v229 & 0x1ff0000) == 0) {
            v230 = atomic_cas32(v227, v229, v229 + 1);
            v231 = v229 == v230;
            if (v229 == v230) {
                v232 = *(uint64_u *)&local_70[24] + ((uint64_t)((uint32_t)v206 >> 6) << 3);
                *(uint64_u *)v232 = *(uint64_u *)v232 | ((uint64_t)1 << (v206 & 0x3f));
                break;
            }
            v229 = v231 ? (uint64_t)v229 : (uint64_t)v230;
        } else {
            v233 = v229;
            v234 = atomic_cas32(v227, v229, v229 + 256);
            v235 = v229 == v234;
            if (v229 != v234) {
                v229 = v235 ? v233 : (uint64_t)v234;
                continue;
            }
            v236 = ((uint32_t)*(uint64_u *)v228 >> 7) & 0xffffff;
            v237 = *(uint64_u *)v228;
            v238 = v236;
            while (v238 != 0) {
                if (v237 < 4294967296) {
                    pause();
                    v237 = *(uint64_u *)v228;
                } else {
                    v239 = atomic_cas64((uint64_t)v228, (uint64_t)v237, (uint64_t)(v237 + -4294967296));
                    v240 = v237 == v239;
                    v241 = v240 ? v237 : v239;
                    if (v237 == v241) {
                        v229 = v233;
                        goto continue_b141;
                    }
                    v237 = v241;
                }
                v238 = v238 - 1;
            }
            v242 = *(uint64_u *)v228;
            do {
                *(uint64_u *)local_70 = v242;
                for (; v242 <= 4294967295; v242 = *(uint64_u *)local_70) {
                    if ((uint8_t)sub_140006180(v228, 1, local_70) != 0) {
                        v229 = v233;
                        goto continue_b141;
                    }
                }
                v243 = atomic_cas64((uint64_t)v228, (uint64_t)v242, (uint64_t)(v242 + -4294967296));
                v244 = v242 == v243;
                v242 = v244 ? v242 : v243;
            } while (*(uint64_u *)local_70 != (uint64_t)v242);
            v229 = v233;
        }
    }
    return;
}
