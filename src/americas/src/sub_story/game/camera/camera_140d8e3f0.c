#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140d8e3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/task/ai_1404c8310.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/audio/audio_14129d140.h"
#include "americas/src/sub_story/game/network/network_1412e64c0.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d70.h"
#include "americas/src/sub_story/game/peds/peds_141bf01f0.h"
#include "americas/src/sub_story/game/task/ai_14283ff70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e737f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140d8e3f0(struct s_140d8e3f0_0 *a1, struct s_140d8e3f0_1 *a2)
{
    struct s_140d8e3f0_33 *v1;
    uint64_t v2, v6, v12, v14, v24, v26, v28, v34, v35, v36, v37, v39, v40, v41, v42, v49, v51, v52, v57,
        v69, v72, v73, v74, v75, v85, v89, v92, v104, v110, v112, v113, v114, v115, v116, v125, v127,
        v133, v134, v135, v136, v138, v139, v140, v141, v148, v150, v151, v156, v169, v170, v172, v173,
        v174, v175, v185, v189, v192, v204, v210, v212, v213, v214, v215, v216, v222, v224, v229;
    uint32_t v3, v8, v11, v15, v17, v22, v29, v44, v45, v46, v54, v55, v58, v60, v62, v76, v77, v78, v79,
        v81, v82, v90, v99, v100, v101, v107, v118, v120, v128, v143, v144, v145, v153, v154, v157, v159,
        v161, v176, v177, v178, v179, v181, v182, v190, v199, v200, v201, v207, v218, v219, v231, v233,
        v235;
    struct s_140d8e3f0_35 *v4;
    uint16_t v5, v25, v27, v30, v33, v47, v50, v102, v108, v111, v124, v126, v129, v132, v146, v149, v202,
        v208, v211;
    struct s_140d8e3f0_36 *v7;
    struct s_140d8e3f0_37 *v9;
    struct s_140d8e3f0_34 *v10;
    uint8_t v13, v16, v19, v21, v32, v70, v71, v97, v98, v105, v106, v121, v123, v131, v171, v197, v198,
        v205, v206, v223;
    struct s_140d8e3f0_39 *v18, *v168;
    struct s_140d8e3f0_40 *v20;
    int64_t v23, v61, v63, v65, v66, v67, v84, v86, v94, v95, v160, v162, v164, v165, v166, v184, v186,
        v194, v195;
    bool v31, v38, v43, v48, v56, v59, v64, v68, v80, v87, v91, v93, v96, v103, v109, v117, v130, v137,
        v142, v147, v155, v158, v163, v167, v180, v187, v191, v193, v196, v203, v209, v217;
    void *v53, *v83, *v88, *v119, *v152, *v183, *v188;
    struct s_140d8e3f0_42 *v122;
    struct s_144f02e30_0 *v220;
    struct s_140d8e3f0_43 *v221;
    struct s_140d8e3f0_44 *v225;
    struct s_140d8e3f0_45 *v226;
    struct s_140d8e3f0_46 *v227;
    struct s_140d8e3f0_47 *v228;
    struct s_144fe0120_1 *v230;
    struct s_140d8e3f0_48 *v232;
    struct s_140d8e3f0_49 *v234;
    uint8_t local_99;
    uint8_t local_98[64];
    uint128_t local_58;

    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_32 = 0xffff;
    if (a2 == NULL) {
        return (uint64_t)a1;
    }
    local_58 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_58, local_98);
    *(uint128_t *)a1 = *(uint128_t *)local_98;
    v1 = (struct s_140d8e3f0_33 *)sub_144eda820(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        a1->f0x10_64 = v1->f0x338_64;
        if ((v1->f0x14_8 & 2) != 0) {
            a1->f0x20_64 = 8192;
            v2 = 8192;
        } else {
            v2 = 0;
        }
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_140d8e3f0_35 *)sub_144dd7540(v3);
    if (v4 != NULL) {
        v5 = v4->f0x10_32;
        if (((uint8_t)v5 & 0x20) != 0) {
            if (v4->f0x898_64 != 0) {
                v6 = 8;
                goto L_b24;
            }
        }
        if ((v5 >> 11) & 1 && v4->f0x8e8_64 != 0) {
            v6 = 16;
            goto L_b24;
        }
    }
    v7 = (struct s_140d8e3f0_36 *)sub_145007090(v3);
    if (v7 == NULL || v7->f0x66d_8 != 1) {
        v8 = v3;
    } else {
        v2 = v2 | 0x80000;
        a1->f0x20_64 = v2;
        v8 = a2->f0x9c_32;
    }
    v9 = (struct s_140d8e3f0_37 *)sub_144e63d10(v8);
    if (v9 != NULL) {
        if ((v9->f0x234_8 & 0x40) != 0) {
            v6 = 1024;
            goto L_b24;
        }
    }
    v10 = (struct s_140d8e3f0_34 *)sub_144d9f7c0(v8);
    if (v10 != NULL) {
        v11 = v10->f0x14_32;
        v12 = sub_144f14c70(v11, 1);
        v13 = (uint8_t)sub_144f14c70(v11, 2);
        if (((uint8_t)v12 | v13) == 1) {
            v14 = (uint8_t)v12 == 0 ? v2 : v2 | 0x100;
            a1->f0x20_64 = v13 == 0 ? v14 : v14 | 0x4000;
        }
        if ((uint8_t)sub_144eea730(v10, 1, 0) != 0) {
            v6 = 0x40000;
        } else if ((uint8_t)sub_144e637a0(v10, 1) != 0) {
            v6 = 32;
        } else if ((uint8_t)sub_144e637b0(v10, 1) != 0) {
            v6 = 0x4000000;
        } else if ((uint8_t)sub_144e63790(v10, 1) != 0) {
            v6 = 64;
        } else if ((uint8_t)sub_144eea720(v10, 1, 0) != 0) {
            v6 = 128;
        } else {
            if ((uint8_t)sub_140b8eed0(v10, 0) != 0) goto L_b25;
            v6 = 0x40000;
        }
    L_b24:
        a1->f0x20_64 = a1->f0x20_64 | v6;
    }
L_b25:
    if (as_f32((uint32_t)sub_1404c8310(a2)) > 0.0f) {
        a1->f0x21_8 = a1->f0x21_8 | 0x10;
    }
    if ((uint8_t)sub_144eb1320(a2->f0x9c_32) != 0) {
        a1->f0x23_8 = a1->f0x23_8 | 2;
    }
    if (as_f32((uint32_t)sub_1403888c0(a2)) > 0.0f) {
        a1->f0x23_8 = a1->f0x23_8 | 8;
    }
    v15 = a2->f0x9c_32;
    v16 = (uint8_t)sub_144e238f0(v15);
    local_99 = v16;
    if (v16 == 0) {
        *(uint32_u *)&local_98[36] = 0;
    } else {
        *(uint32_u *)&local_98[36] = (uint32_t)sub_144da28f0(v15);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v17 = v15;
    } else {
        sub_1455db994();
        v17 = a2->f0x9c_32;
    }
    v18 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v19 = v18->f0x138b_8;
    v20 = (struct s_140d8e3f0_40 *)sub_144da6540(v17);
    *(ptr_u *)&local_98[40] = a2;
    v21 = (v20 != NULL) & v19;
    v22 = (v2 & 0xffffffffffffff00) | v21;
    if (v21 != 1) {
        v23 = __clobbered_r8;
        v24 = __clobbered_r9;
    } else {
        v25 = v20->f0x33ba_16;
        v26 = (uint64_t)v25 & 0xff;
        if (v26 == 255) {
            v23 = __clobbered_r8;
        } else {
            v23 = (uint32_t)v26 >> 6;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v23 << 3) + 5016) >> ((uint64_t)v25 & 0x3f)) & 1) {
                v24 = __clobbered_r9;
                v22 = 0;
                goto L_b74;
            }
        }
        v27 = ((uint32_t)v25 & 0xffffff00) + v26 + 256;
        v28 = v25;
        v29 = v25;
        for (;;) {
            v30 = atomic_cas16((uint64_t)&v20->f0x33ba_8, (uint16_t)v28, v27);
            v31 = (uint16_t)v28 == v30;
            v28 = v31 ? v28 : (v28 & 0xffffffffffff0000) | v30;
            if (v31) break;
            v27 = (uint32_t)v28 + 256;
            v29 = v28;
        }
        *(ptr_u *)&local_98[24] = a1;
        *(ptr_u *)&local_98[48] = v18;
        *(uint32_u *)&local_98[60] = v22;
        if ((uint16_t)v29 > 255) {
            if ((uint8_t)v29 != 255) {
                v32 = v29;
                v24 = __clobbered_r9;
            } else {
                do {
                    v33 = v20->f0x33ba_16;
                } while ((uint8_t)v33 == 255);
                v32 = v33;
                v24 = __clobbered_r9;
            }
        } else {
            for (;;) {
            continue_140d8e74b:
                v34 = *(uint64_u *)&g_14a9b3da8;
                v32 = v34 >> 32;
                if ((uint16_t)(v34 >> 32) == 64) continue;
                v35 = v34 >> 48;
                v36 = (uint32_t)(v34 + 1) | ((v35 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v35 << 1)) << 48));
                v37 = atomic_cas64((uint64_t)&g_14a9b3da8, v34, v36);
                v38 = v34 == v37;
                if (!v38) {
                    v39 = v38 ? v34 : v37;
                    for (;;) {
                        v32 = v39 >> 32;
                        if ((uint16_t)(v39 >> 32) == 64) goto continue_140d8e74b;
                        v40 = v39 >> 48;
                        v41 = (uint32_t)(v39 + 1) | ((v40 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v40 << 1)) << 48));
                        v42 = atomic_cas64((uint64_t)&g_14a9b3da8, v39, v41);
                        v43 = v39 == v42;
                        if (v39 != v42) {
                            v39 = v43 ? v39 : v42;
                        } else {
                            break;
                        }
                    }
                }
                if (v32 <= 63) break;
            }
            v44 = v32;
            v45 = v29 | 0x100;
            v46 = v44 | 0x100;
            v47 = atomic_cas16((uint64_t)&v20->f0x33ba_8, (uint16_t)v45, (uint16_t)v46);
            v48 = (uint16_t)v45 == v47;
            v49 = v48 ? (uint64_t)v45 : ((uint64_t)v45 & 0xffffffffffff0000) | v47;
            while (!v48) {
                v50 = atomic_cas16((uint64_t)&v20->f0x33ba_8, (uint16_t)v49, (uint16_t)(((uint32_t)v49 & 0xffffff00) | v44));
                v48 = (uint16_t)v49 == v50;
                v49 = v48 ? v49 : (v49 & 0xffffffffffff0000) | v50;
            }
            v24 = v46;
            v23 = v32;
        }
        v51 = (uint64_t)v32 * 24;
        v52 = v51 + (uint64_t)g_14a9b3708;
        v53 = (void *)g_14a9b3710 + v51;
        v54 = *(uint32_u *)v52;
        for (;;) {
        continue_b56:
            if ((v54 & 0x1ff0000) == 0) {
                v55 = atomic_cas32(v52, v54, v54 + 1);
                v56 = v54 == v55;
                if (v54 == v55) break;
                v54 = v56 ? (uint64_t)v54 : (uint64_t)v55;
            } else {
                v57 = v54;
                v58 = atomic_cas32(v52, v54, v54 + 256);
                v59 = v54 == v58;
                if (v54 != v58) {
                    v54 = v59 ? v57 : (uint64_t)v58;
                    continue;
                }
                v60 = ((uint32_t)*(uint64_u *)v53 >> 7) & 0xffffff;
                v61 = *(uint64_u *)v53;
                v62 = v60;
                while (v62 != 0) {
                    if (v61 < 4294967296) {
                        pause();
                        v61 = *(uint64_u *)v53;
                    } else {
                        v23 = v61 + -4294967296;
                        v63 = atomic_cas64((uint64_t)v53, (uint64_t)v61, (uint64_t)v23);
                        v64 = v61 == v63;
                        v65 = v64 ? v61 : v63;
                        if (v61 == v65) {
                            v54 = v57;
                            goto continue_b56;
                        }
                        v61 = v65;
                    }
                    v62 = v62 - 1;
                }
                v66 = *(uint64_u *)v53;
                do {
                    *(uint64_u *)local_98 = v66;
                    for (; v66 <= 4294967295; v66 = *(uint64_u *)local_98, v24 = __clobbered_r9, v23 = __clobbered_r8) {
                        if ((uint8_t)sub_140006180(v53, 1, local_98) != 0) {
                            v24 = __clobbered_r9;
                            v23 = __clobbered_r8;
                            v54 = v57;
                            goto continue_b56;
                        }
                    }
                    v67 = atomic_cas64((uint64_t)v53, (uint64_t)v66, (uint64_t)(v66 + -4294967296));
                    v68 = v66 == v67;
                    v66 = v68 ? v66 : v67;
                } while (*(uint64_u *)local_98 != (uint64_t)v66);
                v54 = v57;
            }
        }
        a1 = *(ptr_u *)&local_98[24];
        a2 = *(ptr_u *)&local_98[40];
        v18 = *(ptr_u *)&local_98[48];
        v22 = *(uint32_u *)&local_98[60];
        v69 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v32 >> 6) << 3) + 5016;
        *(uint64_u *)v69 = *(uint64_u *)v69 | ((uint64_t)1 << (v32 & 0x3f));
    }
    if (v20 != NULL) {
    L_b74:
        v70 = v20->f0x230_8;
        if ((uint8_t)sub_14283ff70(v70, 1) != 0) {
            a1->f0x23_8 = a1->f0x23_8 | 0x40;
        }
        if ((uint8_t)sub_14283ff70(v70, 2) != 0) {
            a1->f0x23_8 = a1->f0x23_8 | 0x10;
        }
        if ((uint8_t)sub_14283ff70(v70, 4) != 0) {
            a1->f0x23_8 = a1->f0x23_8 | 0x20;
        }
        if ((uint8_t)v22 != 0) {
            *(ptr_u *)&local_98[48] = v18;
            v71 = v20->f0x33ba_16;
            v72 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v71 >> 6) << 3) + 5016;
            *(uint64_u *)v72 = *(uint64_u *)v72 & rol64(0xfffffffffffffffe, v71 & 0x3f);
            v73 = (uint8_t)v20->f0x33ba_16;
            v74 = v73 * 24;
            v75 = v74 + (uint64_t)g_14a9b3708;
            v76 = atomic_add32(v75, 0xffffffff);
            v77 = v76 - 1;
            if ((uint8_t)v77 == 0) {
                if ((v77 & 0xff0000) == 0) {
                    if ((v77 & 0xff00) != 0) {
                        v78 = *(uint32_u *)v75;
                        for (;;) {
                            v79 = atomic_cas32(v75, v78, v78 & 0xffff00ff);
                            v80 = v78 == v79;
                            v81 = v80 ? (uint64_t)v78 : (uint64_t)v79;
                            if (v78 != v79) {
                                v78 = v81;
                            } else {
                                break;
                            }
                        }
                        v82 = (v81 >> 8) & 0xff;
                        if (v82 != 0) {
                            v83 = (void *)g_14a9b3710 + v74;
                            v84 = *(uint64_u *)v83;
                            v85 = (uint64_t)v82 << 32;
                            *(uint64_u *)local_98 = v84;
                            for (;;) {
                                if (v84 < 0) {
                                    if ((uint8_t)sub_1400062d0(v83, v82, local_98) != 0) {
                                        v24 = __clobbered_r9;
                                        break;
                                    }
                                    v84 = *(uint64_u *)local_98;
                                    v24 = __clobbered_r9;
                                } else {
                                    v86 = atomic_cas64((uint64_t)v83, (uint64_t)v84, v84 + v85);
                                    v87 = v84 == v86;
                                    v84 = v87 ? v84 : v86;
                                    if (*(uint64_u *)local_98 == (uint64_t)v84) break;
                                    *(uint64_u *)local_98 = v84;
                                }
                            }
                        }
                    }
                } else {
                    v88 = (void *)g_14a9b3718 + v74;
                    v89 = v77;
                    for (;;) {
                        if (((uint32_t)v89 & 0xff0000) == 0) break;
                        v90 = atomic_cas32(v75, (uint32_t)v89, (uint32_t)(v89 - 0x10000));
                        v91 = (uint32_t)v89 == v90;
                        v92 = v91 ? (uint64_t)(uint32_t)v89 : (uint64_t)v90;
                        v93 = (uint32_t)v89 != v90;
                        if (v93) {
                            v89 = v92;
                        } else {
                            v94 = *(uint64_u *)v88;
                            for (;;) {
                                *(uint64_u *)local_98 = v94;
                                for (;;) {
                                    if (v94 > -1) {
                                        v95 = atomic_cas64((uint64_t)v88, (uint64_t)v94, (uint64_t)(v94 + 4294967296));
                                        v96 = v94 == v95;
                                        v94 = v96 ? v94 : v95;
                                        if (*(uint64_u *)local_98 == (uint64_t)v94) goto break_b123;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v88, 1, local_98) != 0) {
                                        v24 = __clobbered_r9;
                                        goto break_b123;
                                    }
                                    v94 = *(uint64_u *)local_98;
                                    v24 = __clobbered_r9;
                                }
                            }
                        }
                    break_b123:
                        if (!v93) break;
                    }
                }
            }
            v97 = v20->f0x33bb_8;
            v98 = v20->f0x33ba_8;
            v99 = (uint64_t)v97 - 1;
            v100 = ((uint32_t)v97 << 8) | v98;
            v101 = (uint8_t)(-(int32_t)((uint8_t)v99 == 0) | v98) | ((uint32_t)(uint8_t)v99 << 8);
            v102 = atomic_cas16((uint64_t)&v20->f0x33ba_8, (uint16_t)v100, (uint16_t)v101);
            v103 = (uint16_t)v100 == v102;
            v104 = v103 ? (uint64_t)v100 : ((uint64_t)v100 & 0xffffffffffff0000) | v102;
            if (v103) {
                v105 = v99;
                v23 = v101;
            } else {
                for (;;) {
                    v106 = (uint8_t)(v104 >> 8) - 1;
                    v107 = ((uint8_t)(v104 >> 8) == 1 ? 255 : (uint32_t)v104 & 0xff) | ((uint32_t)v106 << 8);
                    v108 = atomic_cas16((uint64_t)&v20->f0x33ba_8, (uint16_t)v104, (uint16_t)v107);
                    v109 = (uint16_t)v104 == v108;
                    if ((uint16_t)v104 != v108) {
                        v104 = v109 ? v104 : (v104 & 0xffffffffffff0000) | v108;
                    } else {
                        v105 = v106;
                        v23 = v107;
                        v24 = v106;
                        break;
                    }
                }
            }
            a2 = *(ptr_u *)&local_98[40];
            v18 = *(ptr_u *)&local_98[48];
            if (v105 == 0) {
                v110 = v73 << 32;
                v111 = *(uint16_u *)&g_14a9b3dac;
                v24 = *(uint16_u *)&g_14a9b3dae;
                v112 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v113 = v111;
                    *(uint16_u *)(g_14a9b3d20 + (v73 << 1)) = v111;
                    v114 = (uint32_t)v112;
                    v115 = (v113 << 32) | ((uint64_t)(uint16_t)v24 << 48) | v114;
                    v116 = atomic_cas64((uint64_t)&g_14a9b3da8, v115, (v113 << 48) | v110 | v114);
                    v117 = v115 == v116;
                    v112 = v117 ? v115 : v116;
                    v24 = v112 >> 48;
                    v111 = v112 >> 32;
                } while (v115 != v116);
                v23 = (uint64_t)g_14a9b3d20;
            }
        }
    }
    v118 = a2->f0x9c_32;
    if ((uint8_t)sub_144ecebe0(v118) == 0) {
        if (local_99 != 0) goto L_b176;
    } else {
        v119 = (void *)v18 + 5003;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v120 = v118;
        } else {
            sub_1455db994();
            v120 = a2->f0x9c_32;
            v23 = __clobbered_r8;
            v24 = __clobbered_r9;
        }
        v121 = *(uint8_t *)v119;
        v122 = (struct s_140d8e3f0_42 *)sub_144fa1860(v120);
        if (v122 == NULL || v121 == 0) {
            v123 = 0;
        } else {
            v124 = v122->f0x20_16;
            v125 = (uint64_t)v124 & 0xff;
            if (v125 != 255) {
                v23 = (uint32_t)v125 >> 6;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v23 << 3) + 5016) >> ((uint64_t)v124 & 0x3f)) & 1) {
                    v123 = 0;
                    goto L_b145;
                }
            }
            v126 = ((uint32_t)v124 & 0xffffff00) + v125 + 256;
            v127 = v124;
            v128 = v124;
            for (;;) {
                v129 = atomic_cas16((uint64_t)&v122->f0x20_8, (uint16_t)v127, v126);
                v130 = (uint16_t)v127 == v129;
                v127 = v130 ? v127 : (v127 & 0xffffffffffff0000) | v129;
                if (v130) break;
                v126 = (uint32_t)v127 + 256;
                v128 = v127;
            }
            *(ptr_u *)&local_98[24] = a1;
            if ((uint16_t)v128 > 255) {
                if ((uint8_t)v128 != 255) {
                    v131 = v128;
                } else {
                    do {
                        v132 = v122->f0x20_16;
                    } while ((uint8_t)v132 == 255);
                    v131 = v132;
                }
            } else {
                for (;;) {
                continue_140d8ebaf:
                    v133 = *(uint64_u *)&g_14a9b3da8;
                    v131 = v133 >> 32;
                    if ((uint16_t)(v133 >> 32) == 64) continue;
                    v134 = v133 >> 48;
                    v135 = (uint32_t)(v133 + 1) | ((v134 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v134 << 1)) << 48));
                    v136 = atomic_cas64((uint64_t)&g_14a9b3da8, v133, v135);
                    v137 = v133 == v136;
                    if (!v137) {
                        v138 = v137 ? v133 : v136;
                        for (;;) {
                            v131 = v138 >> 32;
                            if ((uint16_t)(v138 >> 32) == 64) goto continue_140d8ebaf;
                            v139 = v138 >> 48;
                            v140 = (uint32_t)(v138 + 1) | ((v139 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v139 << 1)) << 48));
                            v141 = atomic_cas64((uint64_t)&g_14a9b3da8, v138, v140);
                            v142 = v138 == v141;
                            if (v138 != v141) {
                                v138 = v142 ? v138 : v141;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v131 <= 63) break;
                }
                v143 = v131;
                v144 = v128 | 0x100;
                v145 = v143 | 0x100;
                v146 = atomic_cas16((uint64_t)&v122->f0x20_8, (uint16_t)v144, (uint16_t)v145);
                v147 = (uint16_t)v144 == v146;
                v148 = v147 ? (uint64_t)v144 : ((uint64_t)v144 & 0xffffffffffff0000) | v146;
                while (!v147) {
                    v149 = atomic_cas16((uint64_t)&v122->f0x20_8, (uint16_t)v148, (uint16_t)(((uint32_t)v148 & 0xffffff00) | v143));
                    v147 = (uint16_t)v148 == v149;
                    v148 = v147 ? v148 : (v148 & 0xffffffffffff0000) | v149;
                }
                v24 = v145;
                v23 = v131;
            }
            v150 = (uint64_t)v131 * 24;
            v151 = v150 + (uint64_t)g_14a9b3708;
            v152 = (void *)g_14a9b3710 + v150;
            v153 = *(uint32_u *)v151;
            for (;;) {
            continue_b128:
                if ((v153 & 0x1ff0000) == 0) {
                    v154 = atomic_cas32(v151, v153, v153 + 1);
                    v155 = v153 == v154;
                    if (v153 == v154) break;
                    v153 = v155 ? (uint64_t)v153 : (uint64_t)v154;
                } else {
                    v156 = v153;
                    v157 = atomic_cas32(v151, v153, v153 + 256);
                    v158 = v153 == v157;
                    if (v153 != v157) {
                        v153 = v158 ? v156 : (uint64_t)v157;
                        continue;
                    }
                    v159 = ((uint32_t)*(uint64_u *)v152 >> 7) & 0xffffff;
                    v160 = *(uint64_u *)v152;
                    v161 = v159;
                    while (v161 != 0) {
                        if (v160 < 4294967296) {
                            pause();
                            v160 = *(uint64_u *)v152;
                        } else {
                            v23 = v160 + -4294967296;
                            v162 = atomic_cas64((uint64_t)v152, (uint64_t)v160, (uint64_t)v23);
                            v163 = v160 == v162;
                            v164 = v163 ? v160 : v162;
                            if (v160 == v164) {
                                v153 = v156;
                                goto continue_b128;
                            }
                            v160 = v164;
                        }
                        v161 = v161 - 1;
                    }
                    v165 = *(uint64_u *)v152;
                    do {
                        *(uint64_u *)local_98 = v165;
                        for (; v165 <= 4294967295; v165 = *(uint64_u *)local_98, v24 = __clobbered_r9, v23 = __clobbered_r8) {
                            if ((uint8_t)sub_140006180(v152, 1, local_98) != 0) {
                                v24 = __clobbered_r9;
                                v23 = __clobbered_r8;
                                v153 = v156;
                                goto continue_b128;
                            }
                        }
                        v166 = atomic_cas64((uint64_t)v152, (uint64_t)v165, (uint64_t)(v165 + -4294967296));
                        v167 = v165 == v166;
                        v165 = v167 ? v165 : v166;
                    } while (*(uint64_u *)local_98 != (uint64_t)v165);
                    v153 = v156;
                }
            }
            a1 = *(ptr_u *)&local_98[24];
            a2 = *(ptr_u *)&local_98[40];
            v168 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v169 = (uint64_t)v168 + ((uint64_t)((uint32_t)v131 >> 6) << 3) + 5016;
            *(uint64_u *)v169 = *(uint64_u *)v169 | ((uint64_t)1 << (v131 & 0x3f));
            v123 = 1;
        }
    L_b145:
        v170 = ((uint32_t)v122->f0xe50_64 & 2) | (uint64_t)((uint32_t)v122->f0xe40_64 & 0x8000);
        if (v123 != 0) {
            *(ptr_u *)&local_98[24] = a1;
            v171 = v122->f0x20_16;
            v172 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v171 >> 6) << 3) + 5016;
            *(uint64_u *)v172 = *(uint64_u *)v172 & rol64(0xfffffffffffffffe, v171 & 0x3f);
            v173 = (uint8_t)v122->f0x20_16;
            v174 = v173 * 24;
            v175 = v174 + (uint64_t)g_14a9b3708;
            v176 = atomic_add32(v175, 0xffffffff);
            v177 = v176 - 1;
            if ((uint8_t)v177 == 0) {
                if ((v177 & 0xff0000) == 0) {
                    if ((v177 & 0xff00) != 0) {
                        v178 = *(uint32_u *)v175;
                        for (;;) {
                            v179 = atomic_cas32(v175, v178, v178 & 0xffff00ff);
                            v180 = v178 == v179;
                            v181 = v180 ? (uint64_t)v178 : (uint64_t)v179;
                            if (v178 != v179) {
                                v178 = v181;
                            } else {
                                break;
                            }
                        }
                        v182 = (v181 >> 8) & 0xff;
                        if (v182 != 0) {
                            v183 = (void *)g_14a9b3710 + v174;
                            v184 = *(uint64_u *)v183;
                            v185 = (uint64_t)v182 << 32;
                            *(uint64_u *)local_98 = v184;
                            for (;;) {
                                if (v184 < 0) {
                                    if ((uint8_t)sub_1400062d0(v183, v182, local_98) != 0) {
                                        v24 = __clobbered_r9;
                                        break;
                                    }
                                    v184 = *(uint64_u *)local_98;
                                    v24 = __clobbered_r9;
                                } else {
                                    v186 = atomic_cas64((uint64_t)v183, (uint64_t)v184, v184 + v185);
                                    v187 = v184 == v186;
                                    v184 = v187 ? v184 : v186;
                                    if (*(uint64_u *)local_98 == (uint64_t)v184) break;
                                    *(uint64_u *)local_98 = v184;
                                }
                            }
                        }
                    }
                } else {
                    v188 = (void *)g_14a9b3718 + v174;
                    v189 = v177;
                    for (;;) {
                        if (((uint32_t)v189 & 0xff0000) == 0) break;
                        v190 = atomic_cas32(v175, (uint32_t)v189, (uint32_t)(v189 - 0x10000));
                        v191 = (uint32_t)v189 == v190;
                        v192 = v191 ? (uint64_t)(uint32_t)v189 : (uint64_t)v190;
                        v193 = (uint32_t)v189 != v190;
                        if (v193) {
                            v189 = v192;
                        } else {
                            v194 = *(uint64_u *)v188;
                            for (;;) {
                                *(uint64_u *)local_98 = v194;
                                for (;;) {
                                    if (v194 > -1) {
                                        v195 = atomic_cas64((uint64_t)v188, (uint64_t)v194, (uint64_t)(v194 + 4294967296));
                                        v196 = v194 == v195;
                                        v194 = v196 ? v194 : v195;
                                        if (*(uint64_u *)local_98 == (uint64_t)v194) goto break_b201;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v188, 1, local_98) != 0) {
                                        v24 = __clobbered_r9;
                                        goto break_b201;
                                    }
                                    v194 = *(uint64_u *)local_98;
                                    v24 = __clobbered_r9;
                                }
                            }
                        }
                    break_b201:
                        if (!v193) break;
                    }
                }
            }
            v197 = v122->f0x21_8;
            v198 = v122->f0x20_8;
            v199 = (uint64_t)v197 - 1;
            v200 = ((uint32_t)v197 << 8) | v198;
            v201 = (uint8_t)(-(int32_t)((uint8_t)v199 == 0) | v198) | ((uint32_t)(uint8_t)v199 << 8);
            v202 = atomic_cas16((uint64_t)&v122->f0x20_8, (uint16_t)v200, (uint16_t)v201);
            v203 = (uint16_t)v200 == v202;
            v204 = v203 ? (uint64_t)v200 : ((uint64_t)v200 & 0xffffffffffff0000) | v202;
            if (v203) {
                v205 = v199;
                v23 = v201;
            } else {
                for (;;) {
                    v206 = (uint8_t)(v204 >> 8) - 1;
                    v207 = ((uint8_t)(v204 >> 8) == 1 ? 255 : (uint32_t)v204 & 0xff) | ((uint32_t)v206 << 8);
                    v208 = atomic_cas16((uint64_t)&v122->f0x20_8, (uint16_t)v204, (uint16_t)v207);
                    v209 = (uint16_t)v204 == v208;
                    if ((uint16_t)v204 != v208) {
                        v204 = v209 ? v204 : (v204 & 0xffffffffffff0000) | v208;
                    } else {
                        v205 = v206;
                        v23 = v207;
                        v24 = v206;
                        break;
                    }
                }
            }
            a1 = *(ptr_u *)&local_98[24];
            a2 = *(ptr_u *)&local_98[40];
            if (v205 == 0) {
                v210 = v173 << 32;
                v211 = *(uint16_u *)&g_14a9b3dac;
                v24 = *(uint16_u *)&g_14a9b3dae;
                v212 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v213 = v211;
                    *(uint16_u *)(g_14a9b3d20 + (v173 << 1)) = v211;
                    v214 = (uint32_t)v212;
                    v215 = (v213 << 32) | ((uint64_t)(uint16_t)v24 << 48) | v214;
                    v216 = atomic_cas64((uint64_t)&g_14a9b3da8, v215, (v213 << 48) | v210 | v214);
                    v217 = v215 == v216;
                    v212 = v217 ? v215 : v216;
                    v24 = v212 >> 48;
                    v211 = v212 >> 32;
                } while (v215 != v216);
                v23 = (uint64_t)g_14a9b3d20;
            }
        }
        if (v170 != 0) {
            a1->f0x21_8 = a1->f0x21_8 | 2;
        }
        v218 = a2->f0x9c_32;
        if ((uint8_t)sub_144e72540(v218) == 0) {
            v219 = v218;
        } else {
            a1->f0x21_8 = a1->f0x21_8 | 0x80;
            v219 = a2->f0x9c_32;
        }
        if ((uint8_t)sub_144f47310(v219, 1) != 0) {
            a1->f0x21_8 = a1->f0x21_8 | 8;
            v219 = a2->f0x9c_32;
        }
        v220 = (struct s_144f02e30_0 *)((void * (*)(FD_ANYARGS))sub_144f02de0)(v219, 1);
        if (v220 != NULL) {
            v221 = (struct s_140d8e3f0_43 *)sub_144f02e30(v220, 0);
            if (v221 != NULL) {
                a1->f0x28_16 = v221->f0x12e0_8;
                a1->f0x2a_16 = (uint16_t)sub_1412e64c0(v221);
                v23 = __clobbered_r8;
            }
        }
        if (local_99 != 0) {
            v222 = a1->f0x20_64;
            v223 = *(uint8_t *)&local_98[36];
            a1->f0x20_64 = v222 | 1;
            if (v223 == 0) goto L_b176;
            a1->f0x20_64 = v222 | 3;
            v224 = sub_145268610();
            if ((uint32_t)v224 <= 3) {
                v225 = (struct s_140d8e3f0_44 *)sub_1451181c0((uint32_t)v224, __noarg, v23);
                if ((uint8_t)sub_1450903f0(v225->f0x280_32) != 0) {
                    v226 = (struct s_140d8e3f0_45 *)sub_141bf1100(v225);
                    a1->f0x18_32 = v226->f0x0_32;
                    a1->f0x1c_32 = v226->f0x4_32;
                }
            }
            v227 = (struct s_140d8e3f0_46 *)sub_14504fd40(a2);
            if (v227 == NULL) goto L_b176;
            v228 = (struct s_140d8e3f0_47 *)sub_144e737f0(v227->f0x70_64, v227->f0x78_64, 2);
            if (v228 == NULL) goto L_b176;
            if ((v228->f0xa9_8 & 2) != 0) {
                v229 = 0x100000;
            } else {
                if ((uint8_t)sub_14129d140(v228) != 0) goto L_b176;
                v229 = 0x200000;
            }
            a1->f0x20_64 = a1->f0x20_64 | v229;
            goto L_b176;
        }
        v230 = *(ptr_u *)&g_14ab56e38;
        if (v230 != NULL) {
            if ((uint8_t)sub_144fe0120(a2, v230, 1, (v24 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                a1->f0x20_8 = a1->f0x20_8 | 4;
            }
        }
    }
    sub_1413ca1f0(local_98, a2->f0x20_64);
    a1->f0x18_32 = *(uint32_u *)local_98;
L_b176:
    if ((uint8_t)sub_1400825f0(a2) != 0) {
        a1->f0x23_8 = a1->f0x23_8 | 1;
    }
    v231 = a2->f0x9c_32;
    v232 = (struct s_140d8e3f0_48 *)sub_144ef6380(v231);
    if (v232 == NULL || (v232->f0x19_8 & 2) == 0) {
        v233 = v231;
    } else {
        a1->f0x22_8 = a1->f0x22_8 | 0x80;
        v233 = a2->f0x9c_32;
    }
    v234 = (struct s_140d8e3f0_49 *)sub_144ef6280(v233);
    if (v234 == NULL) {
        return (uint64_t)a1;
    }
    v235 = v234->f0x48_32;
    if ((v235 >> 25) & 1 || (v234->f0xd7_8 & 2) != 0) {
        a1->f0x22_8 = a1->f0x22_8 | 2;
    }
    if ((v235 >> 24) & 1 || (v234->f0xd7_8 & 1) != 0) {
        a1->f0x22_8 = a1->f0x22_8 | 1;
    }
    return (uint64_t)a1;
}
