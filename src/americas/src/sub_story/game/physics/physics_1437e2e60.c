#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1437e2e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438a40.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/physics/physics_1405e9d50.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/network/network_1407dad90.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140935d20.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/script/script_140c95450.h"
#include "americas/src/sub_story/game/stats/stats_1411917b0.h"
#include "americas/src/sub_story/game/task/ai_14127c2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e396a0.h"
#include "americas/src/sub_story/game/scene/scene_141f96920.h"
#include "americas/src/sub_story/game/physics/physics_14269a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437745a0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/audio/audio_1451e6d40.h"
#include "americas/src/sub_story/game/task/ai_145224180.h"
#include "americas/src/sub_story/game/peds/peds_1452697f0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1437e2e60(struct s_1437e2e60_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1437e2e60_33 *v1, *v80, *v171;
    struct s_1437e2e60_34 *v2;
    uint64_t v3, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v29, v32, v36, v38,
        v43, v45, v47, v48, v50, v51, v52, v61, v63, v64, v66, v68, v69, v71, v73, v74, v75, v76, v77,
        v81, v82, v91, v96, v97, v98, v103, v107, v108, v109, v111, v114, v115, v116, v119, v123, v125,
        v127, v130, v133, v141, v145, v147, v151, v152, v160, v161, v165, v168, v177, v178;
    uint32_t v4, v5, v22, v24, v25, v34, v37, v41, v49, v62, v65, v67, v70, v72, v93, v101, v110, v112,
        v122, v128, v132, v134, v140, v144, v146, v148, v153, v159, v166, v167, v173, v176;
    bool v9, v58;
    void *v21, *v27, *v31, *v33, *v35, *v39, *v42, *v44, *v83, *v92, *v95, *v106, *v129, *v138, *v139,
        *v157, *v158, *v175, *v179, *v180, *v181, *v182, *v183, *v184, *v185, *v186, *v187, *v188, *v189,
        *v190, *v191, *v192, *v193, *v194;
    uint8_t v23, v26, v28, v30, v40, v54, v57, v60, v78, v79, v84, v85, v86, v87, v88, v89, v90, v94,
        v100, v102, v104, v113, v118, v121, v131, v149, v162, v163, v164, v169, v170, v172;
    struct s_145560970_0 *v46;
    struct s_1437e2e60_42 *v53;
    struct s_1437e2e60_43 *v55, *v56, *v59;
    uint8_t v99;
    struct s_145560970_0 *v105;
    struct s_1437e2e60_46 *v117;
    struct s_1437e2e60_47 *v120;
    struct s_1437e2e60_48 *v124;
    struct s_1437e2e60_57 *v126;
    v256_t v135, v136, v137, v154, v155, v156;
    struct s_1437e2e60_49 *v142;
    struct s_1437e2e60_50 *v143;
    struct s_1437e2e60_56 *v150;
    struct s_145560970_0 *v174;
    uint8_t local_5d8[32];
    uint8_t local_5b8[72];
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_158[112];
    uint8_t local_e8[16];
    uint8_t local_d8[24];
    uint8_t local_c0[16];
    uint8_t local_ac[12];
    uint8_t local_a0[96];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (struct s_1437e2e60_33 *)a1->f0x80_64;
    *(uint8_t *)&local_a0[83] = a4;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1437e2e60_34 *)v1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2852) = 1;
    v4 = a1->f0xc_32;
    v5 = v4 << 1;
    if (v5 == 0) {
        v6 = 0;
        v7 = (uint64_t)local_5d8;
    } else {
        v8 = ((uint64_t)v5 * 104 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v6 = (uint64_t)local_5d8 - v8;
        v7 = v6;
    }
    *(uint32_u *)&local_a0[4] = 0;
    *(uint64_u *)&local_a0[8] = v6;
    *(uint32_u *)local_a0 = v5;
    v9 = v4 == 0;
    if (v9) {
        *(uint32_u *)&local_c0[12] = 0;
        *(uint64_u *)&local_c0[4] = 0;
        *(uint64_u *)&local_a0[64] = 0;
        *(uint64_u *)&local_a0[48] = 0;
        v10 = 0;
    } else {
        v11 = (((uint64_t)v4 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v12 = v7 - v11;
        *(uint32_u *)&local_c0[4] = 0;
        v13 = (((uint64_t)v4 << 2) + 15) & 0xfffffffffffffff0;
        *(uint64_u *)&local_a0[48] = v12;
        *(uint64_u *)&local_c0[8] = v12;
        __chkstk();
        v10 = v12 - v13;
        *(uint64_u *)&local_a0[64] = v4;
        v7 = v10;
    }
    *(uint32_u *)&local_e8[4] = 0;
    *(uint64_u *)&local_e8[8] = v10;
    *(uint32_u *)local_c0 = v4;
    *(uint32_u *)local_e8 = v4;
    *(uint64_u *)&local_158[104] = v10;
    *(uint64_u *)&local_d8[16] = sub_144e4c850(v2->f0x58_32, v2->f0x84_8);
    *(uint64_u *)&local_a0[16] = v4;
    v14 = (v3 & 0xffffffffffffff00) | ((uint8_t)a2 | a3);
    if (__builtin_expect(!!(v9), 0)) {
        v15 = 0;
        v16 = v3;
    } else {
        v17 = *(uint64_u *)&local_a0[64];
        v18 = a1->f0x10_64;
        v19 = 0;
        v16 = v3;
        v15 = 0;
        do {
            v20 = v19 << 3;
            v21 = *(ptr_u *)(v18 + v20);
            if (v21 == NULL) goto continue_b42;
            if ((*(uint8_t *)(v21 + 110) & 1) == 0 && *(uint8_t *)(v21 + 109) >= 240) {
                v22 = (uint32_t)*(uint8_t *)(v21 + 108) & 0xf;
                if (__builtin_expect(!!(v22 == 4), 0)) {
                    v23 = 0;
                    goto L_b32;
                }
                if (v22 == 3) goto L_1437e3097;
                v18 = v22;
            }
            if ((*(uint8_t *)(v21 + 78) & 1) == 0 && *(uint8_t *)(v21 + 77) >= 240) {
                v24 = (uint32_t)*(uint8_t *)(v21 + 76) & 0xf;
                if (v24 == 3) goto L_1437e3097;
                if (__builtin_expect(!!(v24 == 4), 0)) {
                    v23 = 0;
                    goto L_b32;
                }
                v18 = v24;
            }
            if ((*(uint8_t *)(v21 + 46) & 1) == 0 && *(uint8_t *)(v21 + 45) >= 240) {
                v25 = (uint32_t)*(uint8_t *)(v21 + 44) & 0xf;
                if (v25 == 3) goto L_1437e3097;
                if (__builtin_expect(!!(v25 == 4), 0)) {
                    v23 = 0;
                    goto L_b32;
                }
                v18 = v25;
            }
            v23 = 1;
            goto L_b32;
        L_1437e3097:
            v26 = *(uint8_t *)(v21 + 150);
            v27 = v21 + 152;
            v28 = *(uint8_t *)v27;
            v14 = v26 < 2 ? 1 : (uint32_t)(uint8_t)v14;
            v16 = v26 == 1 ? (uint32_t)v26 : (uint32_t)(uint8_t)v16;
            if ((v28 & 4) == 0) {
                if (__builtin_expect(!!(v26 > 5 || !(((uint32_t)39 >> ((uint32_t)v26 & 0x1f)) & 1)), 0)) {
                    *(uint8_t *)v27 = v28 & 0xeb;
                    v15 = (v15 & 0xffffffffffffff00) | 1;
                    goto L_b36;
                }
                *(uint8_t *)v27 = v28 | 8;
                v29 = *(uint64_u *)(a1->f0x10_64 + v20) + 152;
                *(uint8_t *)v29 = *(uint8_t *)v29 & 0xef;
                v15 = (v15 & 0xffffffffffffff00) | 1;
                goto L_b36;
            L_b32:
                if ((uint8_t)a2 != 0) {
                    v30 = *(uint8_t *)(v21 + 150);
                    v14 = v30 < 2 ? 1 : (uint32_t)(uint8_t)v14;
                    v16 = v30 == 1 ? 1 : (uint32_t)(uint8_t)v16;
                }
                if (v23 != 0) {
                    v31 = v21 + 152;
                    *(uint8_t *)v31 = *(uint8_t *)v31 | 0x10;
                    v32 = *(uint64_u *)(a1->f0x10_64 + v20) + 152;
                    *(uint8_t *)v32 = *(uint8_t *)v32 & 0xf7;
                }
            }
        L_b36:
            v18 = a1->f0x10_64;
            v33 = *(ptr_u *)(v18 + v20);
            if ((*(uint8_t *)(v33 + 108) & 0xf) == 3) {
                *(uint8_t *)(v33 + 111) = 1;
            }
            if ((*(uint8_t *)(v33 + 76) & 0xf) == 3) {
                *(uint8_t *)(v33 + 79) = 1;
            }
            if ((*(uint8_t *)(v33 + 44) & 0xf) == 3) {
                *(uint8_t *)(v33 + 47) = 1;
            }
        continue_b42:
            v19 = v19 + 1;
        } while (v17 != v19);
    }
    v34 = a1->f0x1c_32;
    if (v34 != 0) {
        v35 = (void *)a1->f0x20_64;
        v36 = 0;
        v37 = v34;
        do {
            v38 = v36 << 3;
            v39 = *(ptr_u *)(v35 + v38);
            if (v39 == NULL) goto continue_b55;
            v40 = *(uint8_t *)(v39 + 12);
            if ((~v40 & 0xf) != 0) goto continue_b55;
            v41 = (uint32_t)v40 & 0xfffffff0;
            if (v41 == 32) {
                v42 = v39 + 13;
                *(uint8_t *)v42 = *(uint8_t *)v42 & 0xfe;
                v43 = *(uint64_u *)(a1->f0x20_64 + v38) + 13;
                *(uint8_t *)v43 = *(uint8_t *)v43 | 2;
            } else if (v41 == 48) {
                v44 = v39 + 13;
                *(uint8_t *)v44 = *(uint8_t *)v44 | 1;
                v45 = *(uint64_u *)(a1->f0x20_64 + v38) + 13;
                *(uint8_t *)v45 = *(uint8_t *)v45 & 0xfd;
            }
            v35 = (void *)a1->f0x20_64;
            v37 = a1->f0x1c_32;
            v15 = (*(uint8_t *)(*(uint64_u *)(v35 + v38) + 13) & 1) != 0 ? 1 : (uint32_t)(uint8_t)v15;
        continue_b55:
            v36 = v36 + 1;
        } while (v36 < v37);
    }
    if (!(a5 == 0)) {
        ((void (*)(FD_ANYARGS))sub_1437e4360)(a1,   &v47);
    } else {
        v46 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_1b8 = local_158;
        *(ptr_u *)local_158 = a1;
        *(ptr_u *)&local_1b8[8] = (void *)sub_1437e4350;
        *(uint128_t *)local_5d8 = 0;
        *(uint32_u *)&local_5d8[24] = 4;
        *(uint64_u *)local_5b8 = 0;
        *(uint64_u *)&local_5d8[16] = 0x500000010;
        *(uint32_u *)&local_5d8[8] = 12;
        *(ptr_u *)&local_1b8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_1b8[24] = (void *)sub_140004380;
        ((void (*)(FD_ANYARGS))sub_1400548c0)(v46, local_d8, local_1b8, local_5d8,   &v47);
    }
    v48 = *(uint64_u *)&local_a0[64];
    v49 = (v47 & 0xffffffffffffff00) | 1;
    *(uint32_u *)&local_a0[36] = v14;
    *(uint8_t *)&local_a0[62] = a3;
    *(uint32_u *)&local_a0[28] = v15;
    *(uint8_t *)&local_a0[95] = a2;
    *(uint128_t *)local_d8 = 0;
    v50 = (__clobbered_rdx & 0xffffffffffffff00) | (a1->f0xda_8 ^ 1);
    if (*(uint32_u *)&local_a0[16] == 0) {
        *(uint32_u *)&local_a0[76] = v49;
        v51 = 0;
    } else {
        *(uint32_u *)&local_a0[76] = v49;
        v14 = 0;
        v51 = 0;
        do {
            v52 = v14 << 3;
            v53 = *(ptr_u *)(a1->f0x10_64 + v52);
            if (v53 == NULL) goto continue_b150;
            if ((v53->f0x98_8 & 4) != 0) goto continue_b150;
            v54 = v53->f0x6d_8;
            v55 = (void *)v53 + 16;
            v56 = (void *)v53 + 80;
            *(uint32_u *)&local_a0[84] = v16;
            v57 = (v54 < 240) | v53->f0x6e_8;
            v3 = (v3 & 0xffffffffffffff00) | v57;
            v58 = (v57 & 1) != 0;
            if (v58 || (v53->f0x6c_8 & 0xf) != 3) {
                if ((v53->f0x4e_8 & 1) != 0 || v53->f0x4d_8 < 240 || (v53->f0x4c_8 & 0xf) != 3) {
                    if ((v53->f0x2e_8 & 1) != 0 || v53->f0x2d_8 < 240 || (v53->f0x2c_8 & 0xf) != 3) {
                        v59 = NULL;
                    } else {
                        v59 = v55;
                    }
                } else {
                    v59 = (void *)v53 + 48;
                }
            } else {
                v59 = v56;
            }
            v60 = v53->f0x96_8;
            if (v60 > 6) {
                v16 = *(uint32_u *)&local_a0[84];
            } else {
                v61 = *(int32_u *)(g_146758f70 + ((uint64_t)v60 << 2)) + (uint64_t)g_146758f70;
                switch ((uint64_t)v60) {
                case 0:
                    *(uint32_u *)&local_a0[88] = v50;
                    *(uint64_u *)&local_a0[40] = v51;
                    if (v59 != NULL) {
                        v62 = v59->f0x18_32;
                        if (__builtin_expect(!!((~v62 & 0x3fffff) != 0), 0)) {
                            v63 = sub_14003b530(&g_14a92e7d0, v62);
                            if (v63 != 0) {
                                v64 = *(uint64_u *)v63;
                                if (v64 != 0) goto L_b127;
                            }
                        }
                    }
                    if (v58 || (v53->f0x6c_8 & 0xf) != 4) {
                        if ((v53->f0x4e_8 & 1) != 0 || v53->f0x4d_8 < 240 || (v53->f0x4c_8 & 0xf) != 4) {
                            if ((v53->f0x2e_8 & 1) != 0) {
                                v64 = 0;
                                goto L_b127;
                            }
                            if (v53->f0x2d_8 < 240) {
                                v64 = 0;
                                goto L_b127;
                            }
                            if ((v53->f0x2c_8 & 0xf) != 4) {
                                v64 = 0;
                                goto L_b127;
                            }
                            v56 = v55;
                        } else {
                            v56 = (void *)v53 + 48;
                        }
                    }
                    v65 = v56->f0x18_32;
                    if ((~v65 & 0x3fffff) == 0) {
                        v64 = 0;
                    } else {
                        v66 = sub_14003b530(&g_14a92e7d0, v65);
                        if (v66 == 0) {
                            v64 = 0;
                        } else {
                            v64 = *(uint64_u *)v66;
                        }
                    }
                L_b127:
                    v67 = *(uint32_u *)&local_a0[76];
                    *(uint32_u *)&local_a0[76] = ((uint64_t)v67 & 0xffffffffffffff00) | ((uint8_t)v67 & (v64 != 0));
                    v68 = sub_140438a40(a1, v53);
                    v69 = *(uint64_u *)&local_a0[40];
                    v50 = *(uint32_u *)&local_a0[88];
                    v48 = *(uint64_u *)&local_a0[64];
                    v16 = *(uint32_u *)&local_a0[84];
                    v51 = (v69 & 0xffffffffffffff00) | ((uint8_t)v69 | (uint8_t)v68);
                    break;
                case 1:
                    *(uint32_u *)&local_a0[88] = v50;
                    if (v59 != NULL) {
                        v70 = v59->f0x18_32;
                        if ((~v70 & 0x3fffff) != 0) {
                            *(uint64_u *)&local_a0[40] = v51;
                            v71 = sub_14003b530(&g_14a92e8a0, v70);
                            v51 = *(uint64_u *)&local_a0[40];
                            if (v71 != 0 && *(uint64_u *)v71 != 0) goto L_b134;
                        }
                    }
                    v16 = *(uint32_u *)&local_a0[84];
                    if (v58 || (v53->f0x6c_8 & 0xf) != 4) {
                        if ((v53->f0x4e_8 & 1) != 0 || v53->f0x4d_8 < 240 || (v53->f0x4c_8 & 0xf) != 4) {
                            if ((v53->f0x2e_8 & 1) != 0 || v53->f0x2d_8 < 240 || (v53->f0x2c_8 & 0xf) != 4) {
                                *(uint32_u *)&local_a0[76] = 0;
                                goto L_b146;
                            }
                            v56 = v55;
                        } else {
                            v56 = (void *)v53 + 48;
                        }
                    }
                    v72 = v56->f0x18_32;
                    if ((~v72 & 0x3fffff) == 0) {
                        *(uint32_u *)&local_a0[76] = 0;
                        v73 = sub_140438a40(a1, v53);
                        v50 = *(uint32_u *)&local_a0[88];
                        v48 = *(uint64_u *)&local_a0[64];
                        v51 = (v51 & 0xffffffffffffff00) | ((uint8_t)v51 | (uint8_t)v73);
                        break;
                    }
                    v74 = sub_14003b530(&g_14a92e8a0, v72);
                    if (v74 == 0) {
                        *(uint32_u *)&local_a0[76] = 0;
                        goto L_b146;
                    }
                    if (*(uint64_u *)v74 == 0) {
                        v16 = *(uint32_u *)&local_a0[84];
                        *(uint32_u *)&local_a0[76] = 0;
                        goto L_b146;
                    }
                    v59 = v56;
                L_b134:
                    if ((v59->f0x1c_8 & 0xf) != 3) {
                        v16 = *(uint32_u *)&local_a0[84];
                    } else {
                        v16 = *(uint32_u *)&local_a0[84];
                        if (v58 || (v53->f0x6c_8 & 0xf) != 4) {
                            if ((v53->f0x4e_8 & 1) != 0 || v53->f0x4d_8 < 240 || (v53->f0x4c_8 & 0xf) != 4) {
                                if ((v53->f0x2e_8 & 1) == 0 && v53->f0x2d_8 >= 240 && (v53->f0x2c_8 & 0xf) == 4) goto L_b146;
                                v16 = (v16 & 0xffffffffffffff00) | 1;
                                v75 = sub_140438a40(a1, v53);
                                v50 = *(uint32_u *)&local_a0[88];
                                v48 = *(uint64_u *)&local_a0[64];
                                v51 = (v51 & 0xffffffffffffff00) | ((uint8_t)v51 | (uint8_t)v75);
                                break;
                            }
                        }
                    }
                    v76 = sub_140438a40(a1, v53);
                    v50 = *(uint32_u *)&local_a0[88];
                    v48 = *(uint64_u *)&local_a0[64];
                    v51 = (v51 & 0xffffffffffffff00) | ((uint8_t)v51 | (uint8_t)v76);
                    break;
                L_b146:
                    v77 = sub_140438a40(a1, v53);
                    v50 = *(uint32_u *)&local_a0[88];
                    v48 = *(uint64_u *)&local_a0[64];
                    v51 = (v51 & 0xffffffffffffff00) | ((uint8_t)v51 | (uint8_t)v77);
                    break;
                case 2: case 3: case 4: case 5:
                    if (v59 != NULL) {
                        v78 = v59->f0x1c_8;
                        goto L_b77;
                    }
                    v16 = *(uint32_u *)&local_a0[84];
                    break;
                case 6:
                    v79 = *(uint8_t *)&local_a0[95] ^ 1;
                    if (__builtin_expect(!!(((v59 != NULL) | v79) != 0), 0)) {
                        if (v59 == NULL) {
                            v16 = *(uint32_u *)&local_a0[84];
                            break;
                        }
                        v55 = v59;
                    } else if ((v53->f0x2e_8 & 1) != 0 || v53->f0x2d_8 < 240 || (v53->f0x2c_8 & 0xf) != 4) {
                        if (__builtin_expect(!!((v53->f0x4e_8 & 1) != 0 || v53->f0x4d_8 < 240 || (v53->f0x4c_8 & 0xf) != 4), 0)) {
                            if (v58) {
                                v16 = *(uint32_u *)&local_a0[84];
                                break;
                            }
                            if ((v53->f0x6c_8 & 0xf) != 4) {
                                v16 = *(uint32_u *)&local_a0[84];
                                break;
                            }
                            v55 = v56;
                        } else {
                            v55 = (void *)v53 + 48;
                        }
                    }
                    v3 = (uint32_t)v50;
                    if ((((v55->f0x1c_8 & 0xf) != 3) & v79) != 0) {
                        v78 = v55->f0x1c_8;
                        v59 = v55;
                        v50 = v3;
                        goto L_b77;
                    }
                    v80 = (struct s_1437e2e60_33 *)a1->f0x80_64;
                    VCALL(v80, 21)(v80, v50, v48);
                    v81 = sub_144d9fa40(*(uint32_u *)(a1->f0x80_64 + 156));
                    v48 = *(uint64_u *)&local_a0[64];
                    if (v81 == 0) {
                        v78 = v55->f0x1c_8;
                        v59 = v55;
                        v50 = v3;
                        goto L_b77;
                    }
                    v82 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
                    v83 = (void *)(v81 + v82);
                    v84 = *(uint8_t *)(v83 + 24);
                    if (v84 != 30) {
                        v85 = v84;
                    } else {
                        v86 = *(uint8_t *)(v83 + 25);
                        if (v86 != 30) {
                            v85 = v86;
                        } else {
                            v87 = *(uint8_t *)(v83 + 26);
                            if (v87 != 30) {
                                v85 = v87;
                            } else {
                                v88 = *(uint8_t *)(v83 + 27);
                                if (v88 != 30) {
                                    v85 = v88;
                                } else {
                                    v89 = *(uint8_t *)(v83 + 28);
                                    if (v89 != 30) {
                                        v85 = v89;
                                    } else {
                                        v90 = *(uint8_t *)(v83 + 29);
                                        if (v90 == 30) {
                                            v78 = v55->f0x1c_8;
                                            v59 = v55;
                                            v50 = v3;
                                            goto L_b77;
                                        }
                                        v85 = v90;
                                    }
                                }
                            }
                        }
                    }
                    v91 = *(uint64_u *)(v81 + ((uint64_t)v85 << 3) + 160);
                    if (v91 == 0) {
                        v78 = v55->f0x1c_8;
                        v59 = v55;
                        v50 = v3;
                        goto L_b77;
                    }
                    sub_1437e46b0(v91, *(uint64_u *)(a1->f0x10_64 + v52), v55, local_d8);
                    v48 = *(uint64_u *)&local_a0[64];
                    v78 = v55->f0x1c_8;
                    v59 = v55;
                    v50 = v3;
                    goto L_b77;
                default:
                    __unreachable();
                }
            }
        L_b148:
            if (((uint8_t)v50 & 1) == 0) goto continue_b150;
            v92 = *(ptr_u *)(a1->f0x10_64 + v52);
            v50 = (*(uint8_t *)(v92 + 108) & 0xe) == 2 ? 0 : ((*(uint8_t *)(v92 + 76) & 0xe) == 2 ? 0 : ((*(uint8_t *)(v92 + 44) & 0xe) == 2 ? 0 : (uint32_t)(uint8_t)v50));
            goto continue_b150;
        L_b77:
            if ((v78 & 0xf) != 3) {
                v16 = *(uint32_u *)&local_a0[84];
                goto L_b148;
            }
            v59->f0x1c_8 = (v78 & 0xf0) | 4;
            *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + v52) + 8) = v59;
            v51 = (v51 & 0xffffffffffffff00) | 1;
            v16 = *(uint32_u *)&local_a0[84];
            goto L_b148;
        continue_b150:
            v14 = v14 + 1;
        } while (v48 != v14);
    }
    v93 = a1->f0x1c_32;
    *(uint32_u *)&local_a0[88] = v50;
    if (v93 == 0) {
        v94 = *(uint8_t *)&local_a0[95];
    } else {
        v95 = (void *)a1->f0x20_64;
        v94 = *(uint8_t *)&local_a0[95];
        v96 = (uint64_t)v93 << 3;
        v97 = 0;
        do {
            v98 = *(uint64_u *)(v95 + v97) + 12;
            v99 = *(uint8_t *)v98;
            v100 = v99 >> 4;
            if (v100 == 4) goto continue_b165;
            if (!(v100 != 3)) {
                *(uint8_t *)v98 = (v99 & 0xf) | 0x40;
                v51 = (v51 & 0xffffffffffffff00) | 1;
            } else {
                *(uint32_u *)&local_a0[88] = 0;
            }
        continue_b165:
            v97 = v97 + 8;
        } while (v96 != v97);
    }
    v101 = *(uint32_u *)&local_a0[88];
    v102 = (uint8_t)v101 & 1;
    v103 = ((uint64_t)v101 & 0xffffffffffffff00) | v102;
    a1->f0xd9_8 = v102;
    if (v102 != 0) {
        a1->f0xe1_8 = 0;
    }
    v104 = a5;
    *(uint64_u *)&local_a0[40] = v51;
    if (v104 == 0) {
        v105 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_158 = a1;
        *(ptr_u *)local_198 = local_158;
        *(uint8_t *)&local_158[8] = v102;
        *(ptr_u *)&local_198[8] = (void *)sub_1437e4b00;
        *(uint128_t *)local_5d8 = 0;
        *(uint32_u *)&local_5d8[24] = 4;
        *(uint64_u *)local_5b8 = 0;
        *(uint64_u *)&local_5d8[16] = 0x500000010;
        *(uint32_u *)&local_5d8[8] = 12;
        *(ptr_u *)&local_198[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_198[24] = (void *)sub_140004380;
        sub_1400548c0(v105, local_ac, local_198, local_5d8);
    } else {
        sub_1437e4b20(a1->f0x80_64, v103);
    }
    v106 = *(ptr_u *)&local_a0[48];
    v107 = *(uint64_u *)&local_a0[64];
    v108 = *(uint32_u *)&local_a0[88];
    if (__builtin_expect(!!(a1->f0xd9_8 == 1), 0)) {
        v109 = a1->f0x70_64;
        if (v109 != 0) {
            ((fn_t)v109)(a1->f0x80_64, v108);
            v106 = *(ptr_u *)&local_a0[48];
            v107 = *(uint64_u *)&local_a0[64];
            v108 = *(uint32_u *)&local_a0[88];
        }
    }
    if ((*(uint8_t *)&local_a0[76] & 1) != 0 || ((uint8_t)v16 & 1) != 0) {
        if (*(uint32_u *)&local_a0[16] == 0) {
            v110 = 0;
            v111 = __clobbered_r8;
        } else {
            v112 = *(uint32_u *)&local_a0[36];
            *(uint32_u *)&local_a0[84] = v16;
            *(uint32_u *)&local_a0[32] = 0;
            *(uint64_u *)&local_ac[4] = 0;
            v113 = ((uint8_t)v112 ^ 1) | *(uint8_t *)&local_a0[83];
            *(uint8_t *)&local_a0[61] = (uint8_t)v16 | (uint8_t)v112;
            v114 = 0;
            v111 = __clobbered_r8;
            do {
                v115 = v114 << 3;
                v116 = a1->f0x10_64 + v115;
                v117 = *(ptr_u *)v116;
                if (v117 == NULL) goto continue_b236;
                v118 = v117->f0x98_8;
                v119 = (v3 & 0xffffffffffffff00) | v118;
                if (__builtin_expect(!!((v118 & 4) != 0), 1)) {
                    v3 = v119;
                    goto continue_b236;
                }
                if ((v117->f0x6e_8 & 1) != 0 || v117->f0x6d_8 < 240 || (v117->f0x6c_8 & 0xf) != 4) {
                    if ((v117->f0x4e_8 & 1) != 0 || v117->f0x4d_8 < 240 || (v117->f0x4c_8 & 0xf) != 4) {
                        if ((v117->f0x2e_8 & 1) != 0 || v117->f0x2d_8 < 240 || (v117->f0x2c_8 & 0xf) != 4) {
                            v3 = v119;
                            goto continue_b236;
                        }
                        v120 = (void *)v117 + 16;
                    } else {
                        v120 = (void *)v117 + 48;
                    }
                } else {
                    v120 = (void *)v117 + 80;
                }
                v121 = v117->f0x96_8;
                if (__builtin_expect(!!(v121 != 1), 0)) {
                    if ((((v121 != 0) | v113) & 1) != 0) {
                        v3 = v119;
                        goto continue_b236;
                    }
                    v122 = v120->f0x18_32;
                    if ((~v122 & 0x3fffff) != 0) {
                        v123 = sub_14003b530(&g_14a92e7d0, v122);
                        if (v123 == 0) {
                            v124 = NULL;
                        } else {
                            v124 = *(ptr_u *)v123;
                        }
                        v111 = __clobbered_r8;
                        v107 = *(uint64_u *)&local_a0[64];
                        v106 = *(ptr_u *)&local_a0[48];
                    } else {
                        v124 = NULL;
                    }
                    v108 = *(uint32_u *)&local_a0[88];
                    if (v124->f0xc8_64 == 0) {
                        v3 = v119;
                        v94 = *(uint8_t *)&local_a0[95];
                        goto continue_b236;
                    }
                    *(ptr_u *)&local_5d8[16] = local_5b8;
                    *(uint64_u *)local_5d8 = 16;
                    v125 = *(uint64_u *)(g_148fe6dc8 + (int64_t)(int32_t)a1->f0x0_32 * 584);
                    if (v125 == 0) {
                        v3 = v119;
                        v94 = *(uint8_t *)&local_a0[95];
                        goto continue_b236;
                    }
                    v126 = *(ptr_u *)v116;
                    *(uint8_t *)&local_a0[63] = v113;
                    v3 = v126->f0x88_64;
                    v127 = v7 - 32;
                    ((fn_t)v125)(v126->f0x80_32, local_5d8);
                    v128 = *(uint32_u *)&local_5d8[4];
                    v129 = *(ptr_u *)&local_5d8[16];
                    *(uint64_u *)&local_a0[16] = v128;
                    if (v128 != 0) {
                        *(uint64_u *)&local_a0[16] = *(uint64_u *)&local_a0[16] << 6;
                        v130 = 0;
                        v131 = 0;
                        do {
                            v132 = *(uint32_u *)(v129 + v130);
                            v133 = v124->f0xc8_64;
                            *(uint8_t *)(v7 - 16) = v131;
                            sub_14269a9a0(local_158, v133, v132, v3, __unset(stack_28));
                            v134 = *(uint32_u *)&local_a0[4];
                            v135 = *(v256_u *)local_158;
                            v136 = *(v256_u *)&local_158[32];
                            v137 = *(v256_u *)&local_158[64];
                            v138 = *(ptr_u *)&local_a0[8];
                            *(uint32_u *)&local_a0[4] = v134 + 1;
                            v139 = v138 + (uint64_t)v134 * 104;
                            *(v256_u *)v139 = v135;
                            *(v256_u *)(v139 + 32) = v136;
                            *(v256_u *)(v139 + 64) = v137;
                            *(uint64_u *)(v139 + 96) = *(uint64_u *)&local_158[96];
                            sub_1437e4b40(*(uint8_t *)(a1->f0x80_64 + 48), v139, 0);
                            v130 = v130 + 64;
                            v131 = v131 + 1;
                        } while (*(uint64_u *)&local_a0[16] != v130);
                        v113 = (uint8_t)(uint64_t)v129;
                        v129 = *(ptr_u *)&local_5d8[16];
                    }
                    v106 = *(ptr_u *)&local_a0[48];
                    v107 = *(uint64_u *)&local_a0[64];
                    v108 = *(uint32_u *)&local_a0[88];
                    v113 = *(uint8_t *)&local_a0[63];
                    *(uint32_u *)&local_5d8[4] = 0;
                    if ((void *)local_5b8 == v129) {
                        v111 = __clobbered_r8;
                        v94 = *(uint8_t *)&local_a0[95];
                        goto continue_b236;
                    }
                    if (v129 == NULL) {
                        v111 = __clobbered_r8;
                        v94 = *(uint8_t *)&local_a0[95];
                        goto continue_b236;
                    }
                    sub_144d9c130(v129);
                    v107 = *(uint64_u *)&local_a0[64];
                    v7 = v127 + 32;
                    v111 = __clobbered_r8;
                    v106 = *(ptr_u *)&local_a0[48];
                    v108 = *(uint32_u *)&local_a0[88];
                } else {
                    if ((*(uint8_t *)&local_a0[61] & 1) == 0) {
                        v3 = v119;
                        goto continue_b236;
                    }
                    v140 = v120->f0x18_32;
                    if ((~v140 & 0x3fffff) != 0) {
                        v141 = sub_14003b530(&g_14a92e8a0, v140);
                        if (v141 == 0) {
                            v124 = NULL;
                        } else {
                            v124 = *(ptr_u *)v141;
                        }
                        v106 = *(ptr_u *)&local_a0[48];
                        v111 = __clobbered_r8;
                        v107 = *(uint64_u *)&local_a0[64];
                    } else {
                        v124 = NULL;
                    }
                    if (!(*(uint64_u *)&local_d8[16] == 0)) {
                        v142 = (struct s_1437e2e60_49 *)v124->f0x18_64;
                        v143 = (struct s_1437e2e60_50 *)v142->f0x18_64;
                        if (v143 == NULL) {
                            v108 = *(uint32_u *)&local_a0[88];
                        } else if ((*(uint8_t *)&local_a0[84] & 1) == 0) {
                            v108 = *(uint32_u *)&local_a0[88];
                        } else {
                            v144 = *(uint32_u *)&local_a0[32];
                            if (v144 != 0) {
                                v111 = (uint64_t)v144 << 3;
                                v145 = 0;
                                do {
                                    if (*(uint64_u *)(v106 + v145) == (uint64_t)v142) {
                                        v108 = *(uint32_u *)&local_a0[88];
                                        goto L_b221;
                                    }
                                    v145 = v145 + 8;
                                } while (v111 != v145);
                            }
                            if ((v118 & 1) != 0) {
                                v111 = 0;
                            } else {
                                v117->f0x78_32 = v143->f0x64_32;
                                v146 = *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + v115) + 112);
                                if (v146 != 0) {
                                    v111 = v146;
                                } else {
                                    v111 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_d8[16] + 24) + 24) + 40) + 28);
                                }
                            }
                            v147 = *(uint64_u *)&local_ac[4];
                            *(uint32_u *)&local_a0[32] = *(uint32_u *)&local_a0[32] + 1;
                            v148 = v147 + 1;
                            *(uint32_u *)(*(uint64_u *)&local_158[104] + ((uint64_t)(uint32_t)v147 << 2)) = v111;
                            if (v106 == NULL) {
                                *(uint64_u *)&local_ac[4] = v148;
                                v108 = *(uint32_u *)&local_a0[88];
                            } else {
                                *(ptr_u *)(v106 + ((uint64_t)v144 << 3)) = v142;
                                *(uint64_u *)&local_ac[4] = v148;
                                v108 = *(uint32_u *)&local_a0[88];
                            }
                        }
                    } else {
                        v108 = *(uint32_u *)&local_a0[88];
                    }
                L_b221:
                    v149 = v118 | v113;
                    v3 = (v3 & 0xffffffffffffff00) | v149;
                    if ((v149 & 1) == 0) {
                        v150 = (struct s_1437e2e60_56 *)v124->f0x10_64;
                        if (v150 == NULL && v124->f0x38_64 == 0) {
                            v94 = *(uint8_t *)&local_a0[95];
                            goto continue_b236;
                        }
                        v151 = v7 - 32;
                        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, v150->f0x18_64,   &v152);
                        sub_140c531b0(local_5d8, v124, v152, 0);
                        v153 = *(uint32_u *)&local_a0[4];
                        v154 = *(v256_u *)local_5d8;
                        v155 = *(v256_u *)local_5b8;
                        v156 = *(v256_u *)&local_5b8[32];
                        v157 = *(ptr_u *)&local_a0[8];
                        *(uint32_u *)&local_a0[4] = v153 + 1;
                        v158 = v157 + (uint64_t)v153 * 104;
                        *(v256_u *)v158 = v154;
                        *(v256_u *)(v158 + 32) = v155;
                        *(v256_u *)(v158 + 64) = v156;
                        *(uint64_u *)(v158 + 96) = *(uint64_u *)&local_5b8[64];
                        sub_1437e4b40(*(uint8_t *)(a1->f0x80_64 + 48), v158, v124);
                        v107 = *(uint64_u *)&local_a0[64];
                        v7 = v151 + 32;
                        v111 = __clobbered_r8;
                        v106 = *(ptr_u *)&local_a0[48];
                        v108 = *(uint32_u *)&local_a0[88];
                        v94 = *(uint8_t *)&local_a0[95];
                        goto continue_b236;
                    }
                }
                v94 = *(uint8_t *)&local_a0[95];
            continue_b236:
                v114 = v114 + 1;
            } while (v114 != v107);
            v16 = *(uint32_u *)&local_a0[84];
            *(uint32_u *)&local_c0[4] = *(uint32_u *)&local_a0[32];
            v110 = *(uint64_u *)&local_ac[4];
        }
        *(uint32_u *)&local_e8[4] = v110;
    } else {
        v111 = __clobbered_r8;
    }
    if (((uint8_t)v108 & 1) != 0) {
        v159 = a1->f0xbc_32;
        a1->f0xc4_32 = v159;
        v160 = a1->f0x68_64;
        if (v160 != 0) {
            ((fn_t)v160)(a1->f0x80_64, v159);
        }
        v161 = sub_144e34680(*(uint32_u *)(a1->f0x80_64 + 156));
        if (v161 == 0) {
            v111 = __clobbered_r8;
        } else {
            sub_1437e4d80(v161 + 16, a1);
            v111 = __clobbered_r8;
        }
    }
    if (*(uint8_t *)(g_148fe6dac + (int64_t)(int32_t)a1->f0x0_32 * 584) != 1) {
        v162 = 0;
        v163 = *(uint64_u *)&local_a0[40];
    } else {
        v163 = *(uint64_u *)&local_a0[40];
        if ((*(uint8_t *)&local_a0[76] & 1) == 0) {
            v164 = v94;
        } else {
            v164 = ((uint8_t)v16 | v94) & 1;
        }
        if (v164 != 0) {
            v165 = sub_1437e4db0(a1, local_c0, local_e8);
            v166 = *(uint8_t *)&local_a0[36];
            v167 = (uint8_t)v165 != 0 ? v166 : (*(uint8_t *)&local_a0[83] != 0 ? v166 : (uint32_t)*(uint8_t *)&local_a0[62]);
            if ((uint8_t)v165 == 0) {
                *(uint32_u *)&local_a0[36] = v167;
                v111 = __clobbered_r8;
                v162 = 0;
                v163 = *(uint64_u *)&local_a0[40];
            } else {
                v162 = 1;
                v168 = *(uint64_u *)(g_148fe6db8 + (int64_t)(int32_t)a1->f0x0_32 * 584);
                if (v168 == 0) {
                    v111 = __clobbered_r8;
                    v163 = *(uint64_u *)&local_a0[40];
                } else {
                    ((fn_t)v168)(a1, a1->f0x80_64);
                    v111 = __clobbered_r8;
                    v163 = *(uint64_u *)&local_a0[40];
                }
            }
        } else {
            v162 = 0;
        }
    }
    if (a1->f0xd9_8 == 1) {
        sub_1437e5000(a1, (uint8_t)v16 & 1);
        v163 = *(uint64_u *)&local_a0[40];
        v111 = __clobbered_r8;
    }
    if ((v163 & 1) != 0 || ((uint8_t)v16 & 1) != 0 || (*(uint8_t *)&local_a0[28] & 1) != 0) {
        v169 = (uint8_t)*(uint32_u *)&local_a0[36] | *(uint8_t *)&local_a0[83];
        if (__builtin_expect(!!(v94 != 0 || (v169 & 1) != 0), 1)) {
            v170 = *(uint32_u *)&local_a0[28];
            if ((v169 & *(uint8_t *)(g_148fe6dac + (int64_t)(int32_t)a1->f0x0_32 * 584)) == 1) {
                sub_1405e9d50(a1, local_a0, v111);
            }
            v171 = (struct s_1437e2e60_33 *)a1->f0x80_64;
            v172 = v171->f0x30_8;
            if (v172 == 4) {
                if (*(uint8_t *)(g_148fe6dad + (int64_t)(int32_t)a1->f0x0_32 * 584) != 1) {
                    v173 = 0;
                } else {
                    sub_140ae0b10(v171, 0);
                    v173 = 0;
                }
            } else if (v172 != 2) {
                v173 = 0;
            } else {
                a1->f0xdf_8 = a1->f0xdf_8 | (v162 | (*(uint32_u *)&local_a0[4] != 0));
                v173 = 0x48fe6b01;
            }
        } else {
            v170 = *(uint32_u *)&local_a0[28];
            v173 = 0;
        }
        if ((v170 & 1) != 0 && a1->f0x60_64 != 0) {
            if (a5 == 0) {
                if (a6 == 0) {
                    v174 = *(ptr_u *)&g_14a210cb0;
                    *(ptr_u *)local_178 = local_158;
                    *(ptr_u *)local_158 = a1;
                    *(ptr_u *)&local_178[8] = (void *)sub_1437e51a0;
                    *(uint128_t *)local_5d8 = 0;
                    *(uint32_u *)&local_5d8[24] = 4;
                    *(uint64_u *)local_5b8 = 0;
                    *(uint64_u *)&local_5d8[16] = 0x500000010;
                    *(uint32_u *)&local_5d8[8] = 12;
                    *(ptr_u *)&local_178[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_178[24] = (void *)sub_140004380;
                    sub_1400548c0(v174, local_ac, local_178, local_5d8);
                } else {
                    a1->f0xe9_8 = 1;
                }
            } else {
                sub_1411917b0(a1);
            }
        }
    } else {
        v173 = 0;
    }
    v175 = *(ptr_u *)&local_d8[8];
    v176 = *(uint32_u *)local_d8;
    if (v176 != 0) {
        v177 = (uint64_t)v176 * 272;
        v178 = 0;
        do {
            v179 = v175 + v178;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v180 = v179 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
            }
            v181 = v179 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = v179 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = v179 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = v179 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = v179 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = v179 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v187 = v179 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
            }
            v188 = v179 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
            }
            v189 = v179 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
            }
            v190 = v179 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
            }
            v191 = v179 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
            }
            v192 = v179 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
            }
            v193 = v179 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
            }
            v194 = v179 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
            }
            v178 = v178 + 272;
        } while (v177 != v178);
    }
    if (v175 != NULL) {
        sub_144d9c130(v175);
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2852) = 0;
    return v173;
}

void sub_1437e4350(void *a1)
{
    sub_1437e4360(*(uint64_u *)a1); return;
}

void sub_1437e4360(struct s_1437e4360_0 *a1)
{
    struct s_144f40660_0 *v1;
    int32_t v2, v6, v9, v12, v19, v27, v35, v40, v44, v48;
    void *v3;
    uint64_t v4, v7, v10, v13, v15, v16, v21, v29, v37, v41, v45, v49;
    struct s_1437e4360_37 *v5;
    struct s_1437e4360_38 *v8;
    struct s_1437e4360_39 *v11;
    struct s_1437e4360_40 *v14;
    struct s_1437e4360_33 *v17, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v33, *v36;
    uint8_t v18, v34, v43;
    struct s_1437e4360_34 *v23;
    struct s_145269840_3 *v25, *v31;
    struct s_1437e4360_35 *v38;
    struct s_145269840_3 *v39, *v42;
    struct s_1437e4360_36 *v46;
    struct s_145269840_3 *v47, *v50;
    uint32_t local_44;

    v1 = *(ptr_u *)(a1->f0x80_64 + 40);
    local_44 = 0;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    if (v1 == NULL) {
        v3 = (void *)a1->f0x10_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5 == NULL) goto continue_b70;
            if ((v5->f0x98_8 & 4) != 0) goto continue_b70;
            if (v5->f0x6f_8 == 1) {
                if (v5->f0x96_8 != 1) {
                    v5->f0x6f_8 = 0;
                } else {
                    v6 = v5->f0x68_32;
                    if ((~v6 & 0x3fffff) == 0) {
                        v5->f0x6f_8 = 0;
                    } else {
                        v7 = sub_14003b530(&g_14a92e8a0, v6);
                        if (v7 == 0) {
                            v5->f0x6f_8 = 0;
                        } else {
                            v8 = *(ptr_u *)v7;
                            if (v8 == NULL) {
                                v5->f0x6f_8 = 0;
                            } else if (v8->f0x18_64 != 0) {
                                v5->f0x6f_8 = 0;
                            }
                        }
                    }
                }
            }
            if (v5->f0x4f_8 == 1) {
                if (v5->f0x96_8 == 1) {
                    v9 = v5->f0x48_32;
                    if ((~v9 & 0x3fffff) != 0) {
                        v10 = sub_14003b530(&g_14a92e8a0, v9);
                        if (v10 != 0) {
                            v11 = *(ptr_u *)v10;
                            if (v11 != NULL && v11->f0x18_64 == 0) goto L_b63;
                        }
                    }
                }
                v5->f0x4f_8 = 0;
            }
        L_b63:
            if (v5->f0x2f_8 != 1) goto continue_b70;
            if (v5->f0x96_8 == 1) {
                v12 = v5->f0x28_32;
                if ((~v12 & 0x3fffff) != 0) {
                    v13 = sub_14003b530(&g_14a92e8a0, v12);
                    if (v13 != 0) {
                        v14 = *(ptr_u *)v13;
                        if (v14 != NULL && v14->f0x18_64 == 0) goto continue_b70;
                    }
                }
            }
            v5->f0x2f_8 = 0;
        continue_b70:
            v4 = v4 + 1;
            if (v2 == v4) {
                return;
            }
        }
    }
    v15 = 0;
    do {
        v16 = v15 << 3;
        v17 = *(ptr_u *)(a1->f0x10_64 + v16);
        if (v17 == NULL) goto continue_b44;
        if ((v17->f0x98_8 & 4) != 0) goto continue_b44;
        if (v17->f0x6f_8 == 1) {
            v18 = v17->f0x96_8;
            if (!(v18 == 1)) {
                if (v18 == 0) {
                    v27 = v17->f0x68_32;
                    if ((~v27 & 0x3fffff) == 0) {
                        v28 = v17;
                        v17->f0x6f_8 = 0;
                        v17 = v28;
                        goto L_b18;
                    }
                    v29 = sub_14003b530(&g_14a92e7d0, v27);
                    if (v29 == 0) {
                        v30 = v17;
                        v17->f0x6f_8 = 0;
                        v17 = v30;
                        goto L_b18;
                    }
                    v31 = *(ptr_u *)v29;
                    if (v31 != NULL) {
                        sub_1452697f0(v1, a1->f0x80_64, v31, &local_44);
                        v32 = *(ptr_u *)(a1->f0x10_64 + v16);
                        v17->f0x6f_8 = 0;
                        v17 = v32;
                        goto L_b18;
                    }
                    v33 = v17;
                    v17->f0x6f_8 = 0;
                    v17 = v33;
                    goto L_b18;
                }
                v26 = v17;
            } else {
                v19 = v17->f0x68_32;
                if ((~v19 & 0x3fffff) == 0) {
                    v20 = v17;
                    v17->f0x6f_8 = 0;
                    v17 = v20;
                    goto L_b18;
                }
                v21 = sub_14003b530(&g_14a92e8a0, v19);
                if (v21 == 0) {
                    v22 = v17;
                    v17->f0x6f_8 = 0;
                    v17 = v22;
                    goto L_b18;
                }
                v23 = *(ptr_u *)v21;
                if (v23 == NULL) {
                    v24 = v17;
                    v17->f0x6f_8 = 0;
                    v17 = v24;
                    goto L_b18;
                }
                v25 = (struct s_145269840_3 *)v23->f0x18_64;
                if (v25 == NULL) goto L_b18;
                sub_1452697f0(v1, a1->f0x80_64, v25, &local_44);
                v26 = *(ptr_u *)(a1->f0x10_64 + v16);
            }
            v17->f0x6f_8 = 0;
            v17 = v26;
        }
    L_b18:
        if (v17->f0x4f_8 == 1) {
            v34 = v17->f0x96_8;
            if (v34 == 1) {
                v35 = v17->f0x48_32;
                if ((~v35 & 0x3fffff) == 0) {
                    v36 = v17;
                } else {
                    v37 = sub_14003b530(&g_14a92e8a0, v35);
                    if (v37 == 0) {
                        v36 = v17;
                    } else {
                        v38 = *(ptr_u *)v37;
                        if (v38 == NULL) {
                            v36 = v17;
                        } else {
                            v39 = (struct s_145269840_3 *)v38->f0x18_64;
                            if (v39 == NULL) goto L_b31;
                            sub_1452697f0(v1, a1->f0x80_64, v39, &local_44);
                            v36 = *(ptr_u *)(a1->f0x10_64 + v16);
                        }
                    }
                }
            } else if (v34 != 0) {
                v36 = v17;
            } else {
                v40 = v17->f0x48_32;
                if ((~v40 & 0x3fffff) == 0) {
                    v36 = v17;
                } else {
                    v41 = sub_14003b530(&g_14a92e7d0, v40);
                    if (v41 == 0) {
                        v36 = v17;
                    } else {
                        v42 = *(ptr_u *)v41;
                        if (v42 != NULL) {
                            sub_1452697f0(v1, a1->f0x80_64, v42, &local_44);
                            v36 = *(ptr_u *)(a1->f0x10_64 + v16);
                        } else {
                            v36 = v17;
                        }
                    }
                }
            }
            v17->f0x4f_8 = 0;
            v17 = v36;
        }
    L_b31:
        if (v17->f0x2f_8 != 1) goto continue_b44;
        v43 = v17->f0x96_8;
        if (v43 == 1) {
            v44 = v17->f0x28_32;
            if ((~v44 & 0x3fffff) != 0) {
                v45 = sub_14003b530(&g_14a92e8a0, v44);
                if (v45 != 0) {
                    v46 = *(ptr_u *)v45;
                    if (v46 != NULL) {
                        v47 = (struct s_145269840_3 *)v46->f0x18_64;
                        if (v47 == NULL) goto continue_b44;
                        sub_1452697f0(v1, a1->f0x80_64, v47, &local_44);
                    }
                }
            }
        } else if (v43 == 0) {
            v48 = v17->f0x28_32;
            if ((~v48 & 0x3fffff) != 0) {
                v49 = sub_14003b530(&g_14a92e7d0, v48);
                if (v49 != 0) {
                    v50 = *(ptr_u *)v49;
                    if (v50 != NULL) {
                        sub_1452697f0(v1, a1->f0x80_64, v50, &local_44);
                    }
                }
            }
        }
        v17->f0x2f_8 = 0;
    continue_b44:
        v15 = v15 + 1;
    } while (v2 != v15);
    return;
}

void sub_1437e46b0(uint64_t a1, struct s_1437e46b0_1 *a2, struct s_1437e46b0_2 *a3, struct s_1437e46b0_3 *a4)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10, v11, v13, v16, v18, v19, v20, v21, v23, v25, v26, v27, v28,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v59, v60, v64, v65;
    uint64_t v2, v29, v40, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v55, v61, v66;
    struct s_1437e46b0_32 *v3;
    void *v7, *v14, *v17, *v41, *v53, *v54, *v56, *v57, *v58, *v62;
    uint8_t v12;
    uint128_t v15, v63;
    struct s_1407dad90_0 *v22;
    struct s_1407dad90_1 *v24;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a3->f0x18_32;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = sub_14003b530(&g_149251178, v1);
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x70_32;
    local_68 = a1;
    local_70 = (uint64_t)v3;
    if (v4 == 0 || v3->f0x1a_8 != 2) {
        v5 = v1;
    } else {
        a2->f0x88_64 = (a2->f0x88_64 << 32) | v4;
        v5 = a3->f0x18_32;
    }
    local_78 = v4;
    local_7c = v5;
    for (;;) {
        v6 = a4->f0x0_32;
        v7 = (void *)a4->f0x8_64;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = a2->f0x84_32;
            v11 = v6 - 1;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = (v10 >> 7) & v11;
            for (;;) {
                v14 = v7 + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v17 + (v19 << 4)) != v10) goto continue_1437e47d1;
                        v21 = v19 | (v13 << 4);
                        v20 = v6 << 4;
                        if (v21 != v20) {
                            v22 = (struct s_1407dad90_0 *)local_68;
                            v23 = local_7c;
                            v24 = (struct s_1407dad90_1 *)local_70;
                            v25 = local_78;
                            v26 = v21;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) {
                                    v27 = v26;
                                    goto L_b37;
                                }
                                v28 = v26 + 1;
                                v26 = v28;
                            } while (v20 != v26);
                            v27 = v20;
                        } else {
                            v27 = v20;
                            v23 = local_7c;
                            v25 = local_78;
                            v22 = (struct s_1407dad90_0 *)local_68;
                            v24 = (struct s_1407dad90_1 *)local_70;
                        }
                    L_b37:
                        v29 = v27 >> 4;
                        v30 = v27 & 0xf;
                        goto break_b38;
                    continue_1437e47d1:
                        v31 = (v18 - 1) & v18;
                        v18 = v31;
                    } while (v18 != 0);
                }
                v32 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v32 != 0) break;
                v13 = (v13 + 1) & v11;
            }
            v33 = a4->f0x4_32;
            if (v33 != v6 * 1392 / 100) {
                v34 = ctz32(v32);
                *(uint8_t *)(v14 + v34) = v12;
                a4->f0x4_32 = a4->f0x4_32 + 1;
                v35 = (v13 << 4) | v34;
                v7 = (void *)a4->f0x8_64;
                v36 = a4->f0x0_32 << 4;
                if (v35 != v36) {
                    v22 = (struct s_1407dad90_0 *)local_68;
                    v23 = local_7c;
                    v24 = (struct s_1407dad90_1 *)local_70;
                    v25 = local_78;
                    v37 = v35;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v37 >> 4) * 272 + (v37 & 0xf)))) break;
                        v38 = v37 + 1;
                        if (v36 == v38) {
                            v37 = v36;
                            break;
                        }
                        v37 = v38;
                    }
                } else {
                    v37 = v35;
                    v23 = local_7c;
                    v25 = local_78;
                    v22 = (struct s_1407dad90_0 *)local_68;
                    v24 = (struct s_1407dad90_1 *)local_70;
                }
                v39 = v37 & 0xf;
                v29 = v37 >> 4;
                v40 = (v39 << 4) + (v29 * 272 + (uint64_t)v7);
                *(uint32_u *)(v40 + 16) = a2->f0x84_32;
                *(uint64_u *)(v40 + 20) = 0xffffffff;
                *(uint8_t *)(v40 + 28) = 255;
                v41 = (void *)(v40 + 29);
                *(uint8_t *)v41 = *(uint8_t *)v41 & 0xfc;
                v30 = v39;
                break;
            }
            v8 = v33;
            v9 = v6;
        }
        v42 = v8 << 1;
        v43 = mulhi_u64((uint64_t)(v42 < 17 ? 16 : v42) * 100 + 86, 0x2f149902f149903) - 1;
        v44 = (v43 >> 1) | v43;
        v45 = (v44 >> 2) | v44;
        v46 = (v45 >> 4) | v45;
        v47 = (v46 >> 8) | v46;
        v48 = ((v47 >> 16) | v47) + 1;
        v49 = (v48 >> 4) * 272;
        v50 = sub_144d9c140(16, v49);
        a4->f0x8_64 = v50;
        a4->f0x0_32 = (uint32_t)(v48 >> 4);
        v51 = 0;
        do {
            *(uint64_u *)(v50 + v51) = 0x8080808080808080;
            *(uint64_u *)((void *)(v50 + v51) + 8) = 0x8080808080808080;
            v51 = v51 + 272;
        } while (v49 != v51);
        if (v9 != 0) {
            v52 = (uint64_t)v9 * 272 + (uint64_t)v7;
            v53 = v7;
            do {
                v54 = v53 + 16;
                v55 = 0;
                do {
                    v56 = v53 + v55;
                    if (sub_overflow_s8(0, *(uint8_t *)v56)) goto continue_b26;
                    v57 = (void *)a4->f0x8_64;
                    v58 = v54 + (v55 << 4);
                    v59 = *(uint32_u *)v58;
                    v60 = a4->f0x0_32 - 1;
                    v61 = (v59 >> 7) & v60;
                    for (;;) {
                        v62 = v57 + v61 * 272;
                        v63 = *(uint128_t *)v62;
                        v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                        if (v64 != 0) break;
                        v61 = ((uint32_t)v61 + 1) & v60;
                    }
                    v65 = ctz32(v64);
                    *(uint8_t *)(v62 + v65) = (uint8_t)v59 & 0x7f;
                    *(uint128_u *)(v62 + (v65 << 4) + 16) = *(uint128_u *)v58;
                    *(uint8_t *)v56 = 128;
                continue_b26:
                    v55 = v55 + 1;
                } while (v55 != 16);
                v53 = v53 + 272;
            } while ((uint64_t)v53 != v52);
        }
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    }
break_b38:
    v66 = (v30 << 4) + (v29 * 272 + (uint64_t)v7);
    local_60 = 0;
    sub_1407dad90(v22, v24, (void *)a2 + 136, v66 + 20, 0, v25, &local_60, 0, v23, 0);
    a2->f0x78_32 = *(uint32_u *)(v66 + 24);
    return;
}

void sub_1437e4b00(struct s_1437e4b00_0 *a1, uint64_t a2)
{
    sub_1437e4b20(*(uint64_u *)(a1->f0x0_64 + 128), (a2 & 0xffffffffffffff00) | a1->f0x8_8); return;
}

void sub_1437e4b20(struct s_1437e4b20_0 *a1, uint32_t a2)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x28_64;
        if (v1 != NULL) {
            VCALL(v1, 13)(v1, a1, a2); return;
        }
    }
    return;
}

uint8_t sub_1437e4b40(uint8_t a1, void *a2, struct s_1437e4b40_2 *a3)
{
    uint64_t v1, v7, v21;
    struct s_1437e4b40_36 *v2, *v19;
    struct s_1437e4b40_35 *v3;
    uint32_t v4, v5, v8, v10, v12, v22;
    bool v6, v9, v14, v18;
    uint64_t v11, v13, v15, v16, v17;
    uint8_t v20;
    struct s_1437e4b40_37 *v23;
    uint64_t local_60;
    uint8_t local_58[16];

    if (__builtin_expect(!!(a1 != 2), 0)) {
        *(uint8_t *)(a2 + 32) = 1;
        if (__builtin_expect(!!(a3 == NULL), 1)) {
            v1 = 0;
            *(uint8_t *)(a2 + 34) = v1;
            return v1;
        }
    } else {
        if (a3 == NULL) {
            sub_1437745a0(a2 + 8, a2 + 16);
            *(uint8_t *)(a2 + 32) = 1;
            v1 = 0;
            *(uint8_t *)(a2 + 34) = v1;
            return v1;
        }
        *(uint128_u *)(a2 + 8) = 0;
        *(uint8_t *)(a2 + 32) = 1;
    }
    if (a3->f0x10_64 == 0) {
        v1 = 0;
        *(uint8_t *)(a2 + 34) = v1;
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2852) != 1), 0)) {
        v1 = a3->f0x40_64;
        if (v1 != 0) {
            v2 = *(ptr_u *)v1;
            if (v2 != NULL) {
                v1 = (v1 & 0xffffffffffffff00) | 1;
                if (v2->f0x18_8 != 0) {
                    *(uint8_t *)(a2 + 34) = v1;
                    return v1;
                }
            }
        }
    } else {
        sub_140c95450(sub_141e396a0(), local_58, a3);
        v3 = *(ptr_u *)&local_58[8];
        v4 = v3->f0x0_32;
        for (;;) {
            if ((v4 & 0x1ff0000) == 0) {
                v5 = atomic_cas32((uint64_t)v3, v4, v4 + 1);
                v6 = v4 == v5;
                if (v4 == v5) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)v3, v4, v4 + 256);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)v3->f0x8_64 >> 7) & 0xffffff;
                if (v10 != 0) {
                    v11 = v3->f0x8_64;
                    v12 = v10;
                    for (;;) {
                        if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                            pause();
                            v11 = v3->f0x8_64;
                        } else {
                            v13 = atomic_cas64((uint64_t)&v3->f0x8_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                            v14 = v11 == v13;
                            v15 = v14 ? v11 : v13;
                            if (v11 == v15) goto L_b25;
                            v11 = v15;
                        }
                        if (v12 == 1) break;
                        v12 = v12 - 1;
                    }
                }
                v16 = v3->f0x8_64;
                do {
                    local_60 = v16;
                    for (; v16 <= 4294967295; v16 = local_60) {
                        if ((uint8_t)sub_140006180((void *)v3 + 8, 1, &local_60) != 0) goto L_b25;
                    }
                    v17 = atomic_cas64((uint64_t)&v3->f0x8_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (local_60 != (uint64_t)v16);
            L_b25:
                v4 = v7;
            }
        }
        v19 = *(ptr_u *)a3->f0x40_64;
        if (v19 == NULL) {
            sub_140323580(v3);
            ((uint64_t (*)(FD_ANYARGS))sub_141f96920)(sub_141e396a0(), local_58,   &v1);
        } else {
            v20 = v19->f0x18_8;
            sub_140323580(v3);
            ((uint64_t (*)(FD_ANYARGS))sub_141f96920)(sub_141e396a0(), local_58,   &v21);
            v1 = (v21 & 0xffffffffffffff00) | 1;
            if (v20 != 0) {
                *(uint8_t *)(a2 + 34) = v1;
                return v1;
            }
        }
    }
    v22 = a3->f0xb8_32;
    v1 = (v1 & 0xffffffffffffff00) | 1;
    if ((v22 >> 17) & 1 || (v22 >> 16) & 1) {
        *(uint8_t *)(a2 + 34) = v1;
        return v1;
    }
    if (a3->f0xbc_f32 > 0.0f) {
        *(uint8_t *)(a2 + 34) = v1;
        return v1;
    }
    v23 = (struct s_1437e4b40_37 *)a3->f0xa0_64;
    if (v23 == NULL || (v23->f0x2_8 & 2) == 0) {
        v1 = 0;
        *(uint8_t *)(a2 + 34) = v1;
        return v1;
    }
    v1 = ((uint64_t)v23 & 0xffffffffffffff00) | (uint8_t)(v23->f0x98_16 != 0);
    *(uint8_t *)(a2 + 34) = v1;
    return v1;
}

void sub_1437e4d80(void *a1, struct s_145224180_0 *a2)
{
    struct s_145224180_0 *v1;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 != a2), 0)) {
        if (v1 != NULL) {
            sub_145224180(v1);
        }
        *(ptr_u *)a1 = a2;
    }
    return;
}

int32_t sub_1437e4db0(struct s_1437e4db0_0 *a1, struct s_1437e4db0_1 *a2, struct s_1437e4db0_2 *a3)
{
    uint64_t rbp;
    struct s_1437e4db0_32 *v1;
    struct s_1437e4db0_33 *v2;
    struct s_1437e4db0_34 *v3;
    uint32_t v4, v13;
    bool v5;
    struct s_14127c2e0_0 *v6;
    struct s_1437e4db0_35 *v7;
    uint8_t v8, v9;
    struct s_1437e4db0_36 *v10;
    uint64_t v11, v14;
    struct s_1437e52c0_1 *v12;
    struct s_1437e52c0_1 *v15;
    uint8_t local_298[9];
    uint8_t local_288[196];
    uint8_t local_1c0[388];

    v1 = (struct s_1437e4db0_32 *)a1->f0x80_64;
    v2 = (struct s_1437e4db0_33 *)sub_144e258f0(v1);
    v3 = (struct s_1437e4db0_34 *)sub_144d9fa40(v1->f0x9c_32);
    v4 = a2->f0x4_32;
    v5 = v2 == NULL;
    if (__builtin_expect(!!((v5 | (v4 == 0)) == 0), 0)) {
        *(uint32_u *)&local_1c0[384] = 0;
        *(uint32_u *)&local_288[192] = 0;
        *(v256_u *)&local_288[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_288[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_288[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_288[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_288[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_288 = v256(0, 0, 0, 0);
        sub_1447af200(v4, a2->f0x8_64, a3->f0x8_64, local_1c0, local_288);
        v6 = (struct s_14127c2e0_0 *)sub_14502b780(*(uint32_u *)(a1->f0x80_64 + 156));
        if (v6 != NULL) {
            sub_14127c2e0(v6);
        }
        if (v3 != NULL) {
            sub_14095f180(v3, 0, 0);
            v7 = (struct s_1437e4db0_35 *)sub_144db7870(v3);
            sub_1447af110(v7, local_298, a2->f0x4_32, a2->f0x8_64, a3->f0x8_64);
            v8 = *(uint8_t *)local_298;
            v9 = *(uint8_t *)&local_298[1];
            v10 = (struct s_1437e4db0_36 *)v7->f0x80_64;
            if (v10 == NULL) {
                v11 = (rbp & 0xffffffffffffff00) | (v8 | v9);
            } else {
                v12 = (struct s_1437e52c0_1 *)v10->f0x40_64;
                v11 = (rbp & 0xffffffffffffff00) | (v8 | v9);
                if (v12 != NULL) goto L_b12;
            }
            VCALL(v2, 142)(v2, local_288);
            goto L_b16;
        }
        v12 = (struct s_1437e52c0_1 *)sub_1451e6d40(v2->f0x170_64, v2->f0x1a0_64);
        if (v12 == NULL) {
            VCALL(v2, 142)(v2, local_288);
            v11 = 0;
            return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
        }
        v11 = (uint32_t)sub_140328660(v12, *(uint32_u *)&local_1c0[384], local_1c0, local_288);
    L_b12:
        sub_1437e52c0(a1, v12);
        VCALL(v2, 142)(v2, local_288);
        if (v3 == NULL) {
            return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
        }
    L_b16:
        *(uint8_t *)&local_298[8] = 0;
        v13 = v3->f0x190_32;
        if (v13 == 0) {
            return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
        }
        v14 = 0;
        do {
            if (__builtin_expect(!!((*(uint8_t *)((void *)v3 + (v14 << 2) + 445) & 0x10) != 0), 0)) {
                sub_144e74b90(*(uint64_u *)((void *)v3 + (v14 << 3) + 160), (__clobbered_rdx & 0xffffffffffffff00) | 12, (__clobbered_r8 & 0xffffffffffffff00) | 255);
            }
            v14 = v14 + 1;
        } while (v13 != v14);
        return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
    }
    if (!v5) {
        v15 = (struct s_1437e52c0_1 *)sub_144e25940(v2->f0x170_64, v2->f0x1a0_64);
        if (v15 != NULL) {
            sub_1437e52c0(a1, v15);
        }
    }
    v11 = 0;
    return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
}

void sub_1437e5000(struct s_1437e5000_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v11;
    struct s_1437e5000_32 *v4;
    void *v5, *v6, *v8, *v9, *v10;
    struct s_1437e5000_33 *v7;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a1->f0x10_64 + v3);
        if (v4 == NULL) goto continue_b24;
        v5 = (void *)v4->f0x0_64;
        if (v5 == NULL) goto continue_b24;
        if ((v4->f0x98_8 & 4) != 0) goto continue_b24;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 7))(v5)   == 0), 1)) {
            v6 = *(ptr_u *)(a1->f0x10_64 + v3);
            if (v6 == NULL) goto continue_b24;
            if ((*(uint8_t *)(v6 + 110) & 1) != 0 || *(uint8_t *)(v6 + 109) < 240 || (*(uint8_t *)(v6 + 108) & 0xf) != 4) {
                if ((*(uint8_t *)(v6 + 78) & 1) != 0 || *(uint8_t *)(v6 + 77) < 240 || (*(uint8_t *)(v6 + 76) & 0xf) != 4) {
                    if ((*(uint8_t *)(v6 + 46) & 1) != 0 || *(uint8_t *)(v6 + 45) < 240 || (*(uint8_t *)(v6 + 44) & 0xf) != 4) goto continue_b24;
                    v7 = v6 + 16;
                } else {
                    v7 = v6 + 48;
                }
            } else {
                v7 = v6 + 80;
            }
            v8 = (void *)v4->f0x0_64;
            VCALL(v8, 4)(v8, a1, a1->f0x80_64, v7->f0x18_32, v4->f0x80_32, v4->f0x84_32, v4->f0x98_8 & 1, a2);
            v9 = (void *)v4->f0x0_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 7))(v9)   == 0) goto continue_b24;
        } else {
            if (a2 == 0) goto continue_b24;
            v10 = (void *)v4->f0x0_64;
            VCALL(v10, 5)(v10, a1->f0x80_64);
        }
        v11 = *(uint64_u *)(g_148fe6dd0 + (int64_t)(int32_t)a1->f0x0_32 * 584);
        if (v11 != 0) {
            ((fn_t)v11)(a1->f0x80_64, v4->f0x80_32, v4->f0x84_32, v4->f0x98_8 & 1);
        }
    continue_b24:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_1437e51a0(void *a1)
{
    sub_1411917b0(*(uint64_u *)a1); return;
}

void sub_1437e51b0(struct s_1437e51b0_0 *a1, struct s_1437e51b0_1 *a2, struct s_1437e51b0_2 *a3, struct s_1437e51b0_3 *a4, uint64_t a5)
{
    uint64_t rbx;
    uint64_t r11;
    struct s_1437e51b0_34 *v1;
    uint64_t v2, v3, v4, v14, v15, v16;
    struct s_1437e51b0_32 *v5;
    uint8_t v6, v7, v18;
    uint32_t v8, v10, v11, v13, v19, v21;
    void *v9, *v12, *v20, *v22;
    struct s_1437e51b0_33 *v17;

    v1 = (struct s_1437e51b0_34 *)a5;
    if (a1->f0xc_32 != 0) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = a1->f0x10_64 + v3;
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) goto continue_b10;
            v6 = v5->f0x98_8;
            rbx = (rbx & 0xffffffffffffff00) | v6;
            if ((v6 & 8) != 0) {
                v7 = v5->f0x96_8;
                if (v7 <= 5 && ((uint32_t)39 >> ((uint32_t)v7 & 0x1f)) & 1 && (v6 & 4) == 0) {
                    v8 = a2->f0x4_32;
                    v10 = v8 + 1;
                    v9 = (void *)a2->f0x8_64;
                    a2->f0x4_32 = v10;
                    *(uint64_u *)(v9 + ((uint64_t)v8 << 3)) = *(uint64_u *)v4;
                    v5 = *(ptr_u *)(a1->f0x10_64 + v3);
                    rbx = ((uint64_t)v10 & 0xffffffffffffff00) | v5->f0x98_8;
                }
            }
            if (((uint8_t)rbx & 0x10) != 0) {
                v11 = a3->f0x4_32;
                v13 = v11 + 1;
                v12 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v13;
                *(uint32_u *)(v12 + ((uint64_t)v11 << 2)) = v5->f0x80_32;
                rbx = v13;
            }
        continue_b10:
            r11 = a1->f0xc_32;
            v2 = v2 + 1;
        } while (v2 < r11);
    }
    if (a1->f0x1c_32 == 0) {
        return;
    }
    v14 = 0;
    do {
        v15 = v14 << 3;
        v16 = a1->f0x20_64 + v15;
        v17 = *(ptr_u *)v16;
        if (v17 == NULL) goto continue_b18;
        v18 = v17->f0xd_8;
        if ((v18 & 1) == 0) {
            r11 = (r11 & 0xffffffffffffff00) | v18;
        } else {
            v19 = a4->f0x4_32;
            a4->f0x4_32 = v19 + 1;
            v20 = (void *)a4->f0x8_64;
            *(uint64_u *)(v20 + ((uint64_t)v19 << 3)) = *(uint64_u *)v16;
            v17 = *(ptr_u *)(a1->f0x20_64 + v15);
            r11 = ((uint64_t)v19 & 0xffffffffffffff00) | v17->f0xd_8;
        }
        if (((uint8_t)r11 & 2) != 0) {
            v21 = v1->f0x4_32;
            v1->f0x4_32 = v21 + 1;
            v22 = (void *)v1->f0x8_64;
            *(uint64_u *)(v22 + ((uint64_t)v21 << 3)) = v17->f0x0_64;
            r11 = v21;
        }
    continue_b18:
        v14 = v14 + 1;
    } while (v14 < a1->f0x1c_32);
    return;
}

void sub_1437e52c0(struct s_1437e52c0_0 *a1, struct s_1437e52c0_1 *a2)
{
    uint32_t v1, v8;
    uint64_t v2, v3;
    struct s_1437e52c0_32 *v4;
    uint8_t v5;
    int32_t v6, v9;
    int64_t v7;
    struct s_1437e52c0_33 *v10;
    struct s_1437e52c0_34 *v11;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(a2->f0x1d4_32 >= 1141), 1)) {
        __trap("bp");
    }
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a1->f0x10_64 + v3);
        if (v4 == NULL) goto continue_1437e53a4;
        if (__builtin_expect(!!(((v4->f0x6e_8 & 1) != 0 || v4->f0x6d_8 < 240 || (uint8_t)((v4->f0x6c_8 & 0xf) - 3) > 1) && ((v4->f0x4e_8 & 1) != 0 || v4->f0x4d_8 < 240 || (uint8_t)((v4->f0x4c_8 & 0xf) - 3) >= 2)), 0)) {
            if (__builtin_expect(!!((v4->f0x2e_8 & 1) != 0 || v4->f0x2d_8 < 240), 1)) {
                v5 = 0;
                goto L_b15;
            }
            if ((uint8_t)((v4->f0x2c_8 & 0xf) - 3) >= 2) {
                v5 = 0;
                goto L_b15;
            }
        }
        v6 = a2->f0x14_32;
        if (((v6 > 0) & (v4->f0x78_32 != 0)) != 1) {
            v5 = 0;
        } else {
            v7 = 0;
            v8 = 0;
            v5 = 0;
            v9 = v6;
            do {
                v10 = *(ptr_u *)((void *)a2 + (v7 << 3) + 24);
                v11 = *(ptr_u *)(a1->f0x10_64 + v3);
                if (v10->f0x64_32 != v11->f0x78_32) {
                    v8 = v8 + v10->f0x6c_16;
                } else {
                    v11->f0x7c_32 = v8;
                    v9 = a2->f0x14_32;
                    v5 = 1;
                }
                v7 = v7 + 1;
            } while (v7 < v9);
            v4 = *(ptr_u *)(a1->f0x10_64 + v3);
        }
    L_b15:
        if ((((v4->f0x96_8 != 1) | v5) & 1) != 0) goto continue_1437e53a4;
        if (v4->f0x7c_32 != 0) {
            v4->f0x7c_32 = 0xffffffff;
        }
    continue_1437e53a4:
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}
