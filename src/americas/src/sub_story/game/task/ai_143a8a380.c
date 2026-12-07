#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a8a380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/task/ai_140372510.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/animation/animation_140681530.h"
#include "americas/src/sub_story/game/animation/animation_1406815b0.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/ai_140873760.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/task/ai_140ddcd00.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/task/ai_14102f0c0.h"
#include "americas/src/sub_story/game/audio/audio_14134ff40.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd5980.h"
#include "americas/src/sub_story/game/task/ai_141fdca10.h"
#include "americas/src/sub_story/game/task/ai_142073440.h"
#include "americas/src/sub_story/game/task/ai_142076320.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/task/ai_1437e9ef0.h"
#include "americas/src/sub_story/game/task/ai_143a69fc0.h"
#include "americas/src/sub_story/game/task/ai_14402ad80.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/system/system_144dacd30.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144e9e090.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee78d0.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/network/network_1450879e0.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"
#include "americas/src/sub_story/game/task/ai_14521dcb0.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"
#include "americas/src/sub_story/game/task/ai_1455c43f0.h"
#include "americas/src/sub_story/game/task/ai_1455c44e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143a8a380(void *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_143a8c850(a1);
    if ((int32_t)v1 >= 0) {
        v2 = *(uint32_u *)&g_149247f34 - 1;
        if (v2 != (uint32_t)v1) {
            v3 = *(ptr_u *)&g_149247f38;
            *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v1 << 2)) = *(uint32_u *)(v3 + ((uint64_t)v2 << 2));
            v1 = v2;
        }
        *(uint32_u *)&g_149247f34 = v1;
    }
    return;
}

void sub_143a8a3c0(struct s_143a8a3c0_0 *a1, uint16_t a2, struct s_143a8a3c0_2 *a3)
{
    struct s_143a8a3c0_33 *v1, *v3, *v5;
    struct s_143a8a3c0_34 *v2;
    uint64_t v4, v6, v7, v9, v10, v11, v17, v19, v25, v26, v27, v28, v30, v31, v32, v33, v39, v41, v42,
        v43, v48, v61, v67, v68, v69, v70, v80, v84, v87, v92, v99, v104, v107, v108, v109, v110, v111,
        v113, v119, v121, v127, v128, v129, v130, v132, v133, v134, v135, v141, v143, v144, v145, v150,
        v163, v169, v170, v171, v172, v182, v186, v189, v194, v201, v206, v209, v210, v211, v212, v213,
        v216, v218, v220, v224, v226, v227, v228, v229, v230, v231, v232, v234, v236;
    int8_t v8, v12, v14, v23, v66, v93, v94, v100, v101, v114, v116, v125, v168, v195, v196, v202, v203;
    struct s_143a8a3c0_42 *v13;
    uint32_t v15, v20, v35, v36, v45, v46, v49, v51, v53, v60, v71, v72, v73, v74, v76, v77, v85, v95,
        v96, v117, v122, v137, v138, v147, v148, v151, v153, v155, v162, v173, v174, v175, v176, v178,
        v179, v187, v197, v198;
    uint16_t v16, v18, v21, v24, v37, v40, v97, v102, v105, v106, v118, v120, v123, v126, v139, v142,
        v199, v204, v207, v208;
    bool v22, v29, v34, v38, v47, v50, v55, v59, v75, v82, v86, v88, v91, v98, v103, v112, v124, v131,
        v136, v140, v149, v152, v157, v161, v177, v184, v188, v190, v193, v200, v205, v214, v219, v235;
    void *v44, *v78, *v83, *v146, *v180, *v185, *v217, *v233;
    int64_t v52, v54, v56, v57, v58, v79, v81, v89, v90, v154, v156, v158, v159, v160, v181, v183, v191,
        v192;
    uint128_t v62, v63, v64, v65, v164, v165, v166, v167, v221, v222, v223;
    struct s_143a8a3c0_40 *v115;
    struct s_143a8a3c0_35 *v215;
    struct s_143a8a3c0_43 *v225;
    uint8_t local_90[24];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_1452f1180(a3);
    a3->f0x680_64 = a3->f0x680_64 & 0xfffffffffffb7fff;
    v1 = (struct s_143a8a3c0_33 *)a1->f0x20_64;
    sub_140e778e0(a3, a1);
    v2 = (struct s_143a8a3c0_34 *)VCALL(a1, 53)(a1);
    if (v2 == NULL) {
        return;
    }
    v2->f0x5c_8 = v2->f0x5c_8 & 0xfb;
    if (a2 <= 2047) {
        sub_1437e9ef0(v2, a2);
    }
    v3 = (struct s_143a8a3c0_33 *)a1->f0x20_64;
    v4 = VCALL(v3, 16)(v3, &g_149a9f780);
    a3->f0x680_64 = (a3->f0x680_64 & 0xffffffefffffffff) | ((uint64_t)(uint8_t)v4 << 36);
    v5 = (struct s_143a8a3c0_33 *)a1->f0x20_64;
    v6 = VCALL(v5, 16)(v5, &g_149247eb0);
    v7 = (a3->f0x680_64 & 0xfffffdffffffffff) | ((uint64_t)(uint8_t)v6 << 41);
    a3->f0x680_64 = v7;
    v8 = a1->f0x30_8;
    if (v8 == 2) {
        v9 = v7 | 0x1000;
        a3->f0x680_64 = v9;
        v10 = (v9 & 0xffffffffbf9fffff) + ((uint32_t)(a1->f0xfa_8 == 7) << 21) + 0x40000000;
        a3->f0x680_64 = v10;
        if (sub_144eb3750(a1->f0x9c_32) == 0) {
            v11 = 0;
        } else {
            v11 = (uint32_t)(uint8_t)sub_144ee78d0(a1, 0) << 13;
        }
        a3->f0x680_64 = v11 | 0x100000000 | (v10 & 0xfffffffeffbfdfff);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v13 = (struct s_143a8a3c0_42 *)sub_144db7a10(a1->f0x9c_32);
        v14 = (v13 != NULL) & v12;
        v15 = ((uint64_t)v1 & 0xffffffffffffff00) | v14;
        if (v14 == 1) {
            v16 = v13->f0x214_16;
            v17 = (uint64_t)v16 & 0xff;
            if (v17 != 255) {
                if (__builtin_expect(!!((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v17 >> 6) << 3) + 5016) >> ((uint64_t)v16 & 0x3f)) & 1), 1)) {
                    v15 = 0;
                    goto L_b121;
                }
            }
            v18 = ((uint32_t)v16 & 0xffffff00) + v17 + 256;
            v19 = v16;
            v20 = v16;
            for (;;) {
                v21 = atomic_cas16((uint64_t)&v13->f0x214_8, (uint16_t)v19, v18);
                v22 = (uint16_t)v19 == v21;
                v19 = v22 ? v19 : (v19 & 0xffffffffffff0000) | v21;
                if (v22) break;
                v18 = (uint32_t)v19 + 256;
                v20 = v19;
            }
            *(uint32_u *)&local_90[8] = v15;
            if ((uint16_t)v20 > 255) {
                if (__builtin_expect(!!((uint8_t)v20 != 255), 0)) {
                    v23 = v20;
                } else {
                    do {
                        v24 = v13->f0x214_16;
                    } while ((uint8_t)v24 == 255);
                    v23 = v24;
                }
            } else {
                for (;;) {
                continue_143a8a930:
                    v25 = *(uint64_u *)&g_14a9b3da8;
                    v23 = v25 >> 32;
                    if ((uint16_t)(v25 >> 32) == 64) continue;
                    v26 = v25 >> 48;
                    v27 = (uint32_t)(v25 + 1) | ((v26 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v26 << 1)) << 48));
                    v28 = atomic_cas64((uint64_t)&g_14a9b3da8, v25, v27);
                    v29 = v25 == v28;
                    if (!v29) {
                        v30 = v29 ? v25 : v28;
                        for (;;) {
                            v23 = v30 >> 32;
                            if ((uint16_t)(v30 >> 32) == 64) goto continue_143a8a930;
                            v31 = v30 >> 48;
                            v32 = (uint32_t)(v30 + 1) | ((v31 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v31 << 1)) << 48));
                            v33 = atomic_cas64((uint64_t)&g_14a9b3da8, v30, v32);
                            v34 = v30 == v33;
                            if (v30 != v33) {
                                v30 = v34 ? v30 : v33;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v23 <= 63) break;
                }
                v35 = v23;
                v36 = v20 | 0x100;
                v37 = atomic_cas16((uint64_t)&v13->f0x214_8, (uint16_t)v36, (uint16_t)(v35 | 0x100));
                v38 = (uint16_t)v36 == v37;
                v39 = v38 ? (uint64_t)v36 : ((uint64_t)v36 & 0xffffffffffff0000) | v37;
                while (!v38) {
                    v40 = atomic_cas16((uint64_t)&v13->f0x214_8, (uint16_t)v39, (uint16_t)(((uint32_t)v39 & 0xffffff00) | v35));
                    v38 = (uint16_t)v39 == v40;
                    v39 = v38 ? v39 : (v39 & 0xffffffffffff0000) | v40;
                }
            }
            v41 = v23;
            *(uint64_u *)&local_90[16] = v41;
            v42 = v41 * 24;
            v43 = v42 + (uint64_t)g_14a9b3708;
            v44 = (void *)g_14a9b3710 + v42;
            v45 = *(uint32_u *)v43;
            for (;;) {
            continue_b103:
                if (__builtin_expect(!!((v45 & 0x1ff0000) == 0), 1)) {
                    v46 = atomic_cas32(v43, v45, v45 + 1);
                    v47 = v45 == v46;
                    if (v45 == v46) break;
                    v45 = v47 ? (uint64_t)v45 : (uint64_t)v46;
                } else {
                    v48 = v45;
                    v49 = atomic_cas32(v43, v45, v45 + 256);
                    v50 = v45 == v49;
                    if (__builtin_expect(!!(v45 != v49), 1)) {
                        v45 = v50 ? v48 : (uint64_t)v49;
                        continue;
                    }
                    v51 = ((uint32_t)*(uint64_u *)v44 >> 7) & 0xffffff;
                    v52 = *(uint64_u *)v44;
                    v53 = v51;
                    while (v53 != 0) {
                        if (__builtin_expect(!!(v52 < 4294967296), 0)) {
                            pause();
                            v52 = *(uint64_u *)v44;
                        } else {
                            v54 = atomic_cas64((uint64_t)v44, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
                            v55 = v52 == v54;
                            v56 = v55 ? v52 : v54;
                            if (v52 == v56) {
                                v45 = v48;
                                goto continue_b103;
                            }
                            v52 = v56;
                        }
                        v53 = v53 - 1;
                    }
                    v57 = *(uint64_u *)v44;
                    do {
                        *(uint64_u *)local_90 = v57;
                        for (; v57 <= 4294967295; v57 = *(uint64_u *)local_90) {
                            if (__builtin_expect(!!((uint8_t)sub_140006180(v44, 1, local_90) != 0), 0)) {
                                v45 = v48;
                                goto continue_b103;
                            }
                        }
                        v58 = atomic_cas64((uint64_t)v44, (uint64_t)v57, (uint64_t)(v57 + -4294967296));
                        v59 = v57 == v58;
                        v57 = v59 ? v57 : v58;
                    } while (*(uint64_u *)local_90 != (uint64_t)v57);
                    v45 = v48;
                }
            }
            v60 = *(uint64_u *)&local_90[16];
            v15 = *(uint32_u *)&local_90[8];
            v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v60 >> 6) << 3) + 5016;
            *(uint64_u *)v61 = *(uint64_u *)v61 | ((uint64_t)1 << ((uint8_t)v60 & 0x3f));
        }
        if (v13 == NULL) {
            a3->f0x680_32 = a3->f0x680_32 & 0xdffff7ff;
            sub_142073440(a1);
            goto L_b132;
        }
    L_b121:
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v13->f0x8_64,   &v62);
        a3->f0x680_64 = (a3->f0x680_64 & 0xfffffffffffff7ff) | ((uint32_t)(500.0f > as_f32((uint32_t)v62)) << 11);
        sub_144e40a00(v13, &local_68);
        v63 = local_68;
        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        a3->f0x680_64 = (a3->f0x680_64 & 0xffffffffdfffffff) | ((uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) > 1.0f) << 29);
        if ((uint8_t)v15 == 0) {
            sub_142073440(a1);
        } else {
            v66 = v13->f0x214_16;
            v67 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v66 >> 6) << 3) + 5016;
            *(uint64_u *)v67 = *(uint64_u *)v67 & rol64(0xfffffffffffffffe, v66 & 0x3f);
            v68 = (uint8_t)v13->f0x214_16;
            v69 = v68 * 24;
            v70 = v69 + (uint64_t)g_14a9b3708;
            v71 = atomic_add32(v70, 0xffffffff);
            v72 = v71 - 1;
            if ((uint8_t)v72 == 0) {
                if ((v72 & 0xff0000) == 0) {
                    if (__builtin_expect(!!((v72 & 0xff00) != 0), 0)) {
                        v73 = *(uint32_u *)v70;
                        for (;;) {
                            v74 = atomic_cas32(v70, v73, v73 & 0xffff00ff);
                            v75 = v73 == v74;
                            v76 = v75 ? (uint64_t)v73 : (uint64_t)v74;
                            if (__builtin_expect(!!(v73 != v74), 0)) {
                                v73 = v76;
                            } else {
                                break;
                            }
                        }
                        v77 = (v76 >> 8) & 0xff;
                        if (__builtin_expect(!!(v77 != 0), 0)) {
                            v78 = (void *)g_14a9b3710 + v69;
                            v79 = *(uint64_u *)v78;
                            v80 = (uint64_t)v77 << 32;
                            *(uint64_u *)local_90 = v79;
                            for (;;) {
                                if (v79 < 0) {
                                    if ((uint8_t)sub_1400062d0(v78, v77, local_90) != 0) break;
                                    v79 = *(uint64_u *)local_90;
                                } else {
                                    v81 = atomic_cas64((uint64_t)v78, (uint64_t)v79, v79 + v80);
                                    v82 = v79 == v81;
                                    v79 = v82 ? v79 : v81;
                                    if (*(uint64_u *)local_90 == (uint64_t)v79) break;
                                    *(uint64_u *)local_90 = v79;
                                }
                            }
                        }
                    }
                } else {
                    v83 = (void *)g_14a9b3718 + v69;
                    *(uint64_u *)&local_90[8] = v68;
                    v84 = v72;
                    for (;;) {
                        if (((uint32_t)v84 & 0xff0000) == 0) break;
                        v85 = atomic_cas32(v70, (uint32_t)v84, (uint32_t)(v84 - 0x10000));
                        v86 = (uint32_t)v84 == v85;
                        v87 = v86 ? (uint64_t)(uint32_t)v84 : (uint64_t)v85;
                        v88 = (uint32_t)v84 != v85;
                        if (v88) {
                            v84 = v87;
                        } else {
                            v89 = *(uint64_u *)v83;
                            for (;;) {
                                *(uint64_u *)local_90 = v89;
                                for (;;) {
                                    if (v89 > -1) {
                                        v90 = atomic_cas64((uint64_t)v83, (uint64_t)v89, (uint64_t)(v89 + 4294967296));
                                        v91 = v89 == v90;
                                        v89 = v91 ? v89 : v90;
                                        if (*(uint64_u *)local_90 == (uint64_t)v89) goto break_b161;
                                        break;
                                    }
                                    v92 = sub_1400062d0(v83, 1, local_90);
                                    v68 = *(uint64_u *)&local_90[8];
                                    if ((uint8_t)v92 != 0) goto break_b161;
                                    v89 = *(uint64_u *)local_90;
                                }
                            }
                        }
                    break_b161:
                        if (!v88) break;
                    }
                }
            }
            v93 = v13->f0x215_8;
            v94 = v13->f0x214_8;
            v95 = (uint64_t)v93 - 1;
            v96 = ((uint32_t)v93 << 8) | v94;
            v97 = atomic_cas16((uint64_t)&v13->f0x214_8, (uint16_t)v96, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v95 == 0) | v94) | ((uint32_t)(uint8_t)v95 << 8)));
            v98 = (uint16_t)v96 == v97;
            v99 = v98 ? (uint64_t)v96 : ((uint64_t)v96 & 0xffffffffffff0000) | v97;
            if (__builtin_expect(!!(v98), 0)) {
                v100 = v95;
            } else {
                for (;;) {
                    v101 = (uint8_t)(v99 >> 8) - 1;
                    v102 = atomic_cas16((uint64_t)&v13->f0x214_8, (uint16_t)v99, (uint16_t)(((uint8_t)(v99 >> 8) == 1 ? 255 : (uint32_t)v99 & 0xff) | ((uint32_t)v101 << 8)));
                    v103 = (uint16_t)v99 == v102;
                    if ((uint16_t)v99 != v102) {
                        v99 = v103 ? v99 : (v99 & 0xffffffffffff0000) | v102;
                    } else {
                        v100 = v101;
                        break;
                    }
                }
            }
            if (__builtin_expect(!!(v100 != 0), 1)) {
                sub_142073440(a1);
            } else {
                v104 = v68 << 32;
                v105 = *(uint16_u *)&g_14a9b3dac;
                v106 = *(uint16_u *)&g_14a9b3dae;
                v107 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v108 = v105;
                    *(uint16_u *)(g_14a9b3d20 + (v68 << 1)) = v105;
                    v109 = (uint32_t)v107;
                    v110 = (v108 << 32) | ((uint64_t)v106 << 48) | v109;
                    v111 = atomic_cas64((uint64_t)&g_14a9b3da8, v110, (v108 << 48) | v104 | v109);
                    v112 = v110 == v111;
                    v107 = v112 ? v110 : v111;
                    v105 = v107 >> 32;
                    v106 = v107 >> 48;
                } while (v110 != v111);
                sub_142073440(a1);
            }
        }
    } else if (v8 == 3) {
        v113 = sub_144f01260(a1->f0x9c_32);
        sub_14402ad80(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 704), v113);
        a3->f0x680_64 = a3->f0x680_64 | 0x140010000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v114 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v115 = (struct s_143a8a3c0_40 *)sub_144e63d10(a1->f0x9c_32);
        v116 = (v115 != NULL) & v114;
        v117 = ((uint64_t)v1 & 0xffffffffffffff00) | v116;
        if (__builtin_expect(!!(v116 == 1), 0)) {
            v118 = v115->f0x214_16;
            v119 = (uint64_t)v118 & 0xff;
            if (v119 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v119 >> 6) << 3) + 5016) >> ((uint64_t)v118 & 0x3f)) & 1) {
                    v117 = 0;
                    goto L_b90;
                }
            }
            v120 = ((uint32_t)v118 & 0xffffff00) + v119 + 256;
            v121 = v118;
            v122 = v118;
            for (;;) {
                v123 = atomic_cas16((uint64_t)&v115->f0x214_8, (uint16_t)v121, v120);
                v124 = (uint16_t)v121 == v123;
                v121 = v124 ? v121 : (v121 & 0xffffffffffff0000) | v123;
                if (v124) break;
                v120 = (uint32_t)v121 + 256;
                v122 = v121;
            }
            *(uint32_u *)&local_90[8] = v117;
            if ((uint16_t)v122 > 255) {
                if ((uint8_t)v122 != 255) {
                    v125 = v122;
                } else {
                    do {
                        v126 = v115->f0x214_16;
                    } while ((uint8_t)v126 == 255);
                    v125 = v126;
                }
            } else {
                for (;;) {
                continue_143a8a838:
                    v127 = *(uint64_u *)&g_14a9b3da8;
                    v125 = v127 >> 32;
                    if ((uint16_t)(v127 >> 32) == 64) continue;
                    v128 = v127 >> 48;
                    v129 = (uint32_t)(v127 + 1) | ((v128 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v128 << 1)) << 48));
                    v130 = atomic_cas64((uint64_t)&g_14a9b3da8, v127, v129);
                    v131 = v127 == v130;
                    if (!v131) {
                        v132 = v131 ? v127 : v130;
                        for (;;) {
                            v125 = v132 >> 32;
                            if ((uint16_t)(v132 >> 32) == 64) goto continue_143a8a838;
                            v133 = v132 >> 48;
                            v134 = (uint32_t)(v132 + 1) | ((v133 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v133 << 1)) << 48));
                            v135 = atomic_cas64((uint64_t)&g_14a9b3da8, v132, v134);
                            v136 = v132 == v135;
                            if (v132 != v135) {
                                v132 = v136 ? v132 : v135;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v125 <= 63) break;
                }
                v137 = v125;
                v138 = v122 | 0x100;
                v139 = atomic_cas16((uint64_t)&v115->f0x214_8, (uint16_t)v138, (uint16_t)(v137 | 0x100));
                v140 = (uint16_t)v138 == v139;
                v141 = v140 ? (uint64_t)v138 : ((uint64_t)v138 & 0xffffffffffff0000) | v139;
                while (!v140) {
                    v142 = atomic_cas16((uint64_t)&v115->f0x214_8, (uint16_t)v141, (uint16_t)(((uint32_t)v141 & 0xffffff00) | v137));
                    v140 = (uint16_t)v141 == v142;
                    v141 = v140 ? v141 : (v141 & 0xffffffffffff0000) | v142;
                }
            }
            v143 = v125;
            *(uint64_u *)&local_90[16] = v143;
            v144 = v143 * 24;
            v145 = v144 + (uint64_t)g_14a9b3708;
            v146 = (void *)g_14a9b3710 + v144;
            v147 = *(uint32_u *)v145;
            for (;;) {
            continue_b72:
                if ((v147 & 0x1ff0000) == 0) {
                    v148 = atomic_cas32(v145, v147, v147 + 1);
                    v149 = v147 == v148;
                    if (v147 == v148) break;
                    v147 = v149 ? (uint64_t)v147 : (uint64_t)v148;
                } else {
                    v150 = v147;
                    v151 = atomic_cas32(v145, v147, v147 + 256);
                    v152 = v147 == v151;
                    if (v147 != v151) {
                        v147 = v152 ? v150 : (uint64_t)v151;
                        continue;
                    }
                    v153 = ((uint32_t)*(uint64_u *)v146 >> 7) & 0xffffff;
                    v154 = *(uint64_u *)v146;
                    v155 = v153;
                    while (v155 != 0) {
                        if (v154 < 4294967296) {
                            pause();
                            v154 = *(uint64_u *)v146;
                        } else {
                            v156 = atomic_cas64((uint64_t)v146, (uint64_t)v154, (uint64_t)(v154 + -4294967296));
                            v157 = v154 == v156;
                            v158 = v157 ? v154 : v156;
                            if (v154 == v158) {
                                v147 = v150;
                                goto continue_b72;
                            }
                            v154 = v158;
                        }
                        v155 = v155 - 1;
                    }
                    v159 = *(uint64_u *)v146;
                    do {
                        *(uint64_u *)local_90 = v159;
                        for (; v159 <= 4294967295; v159 = *(uint64_u *)local_90) {
                            if ((uint8_t)sub_140006180(v146, 1, local_90) != 0) {
                                v147 = v150;
                                goto continue_b72;
                            }
                        }
                        v160 = atomic_cas64((uint64_t)v146, (uint64_t)v159, (uint64_t)(v159 + -4294967296));
                        v161 = v159 == v160;
                        v159 = v161 ? v159 : v160;
                    } while (*(uint64_u *)local_90 != (uint64_t)v159);
                    v147 = v150;
                }
            }
            v162 = *(uint64_u *)&local_90[16];
            v117 = *(uint32_u *)&local_90[8];
            v163 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v162 >> 6) << 3) + 5016;
            *(uint64_u *)v163 = *(uint64_u *)v163 | ((uint64_t)1 << ((uint8_t)v162 & 0x3f));
        }
        if (__builtin_expect(!!(v115 == NULL), 1)) {
            a3->f0x680_32 = a3->f0x680_32 & 0xdffff7ff;
            goto L_b132;
        }
    L_b90:
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v115->f0x8_64,   &v164);
        a3->f0x680_64 = (a3->f0x680_64 & 0xfffffffffffff7ff) | ((uint32_t)(500.0f > as_f32((uint32_t)v164)) << 11);
        sub_144e40a00(v115, &local_78);
        v165 = local_78;
        v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
        a3->f0x680_64 = (a3->f0x680_64 & 0xffffffffdfffffff) | ((uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7))) > 1.0f) << 29);
        if (__builtin_expect(!!((uint8_t)v117 != 0), 0)) {
            v168 = v115->f0x214_16;
            v169 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v168 >> 6) << 3) + 5016;
            *(uint64_u *)v169 = *(uint64_u *)v169 & rol64(0xfffffffffffffffe, v168 & 0x3f);
            v170 = (uint8_t)v115->f0x214_16;
            v171 = v170 * 24;
            v172 = v171 + (uint64_t)g_14a9b3708;
            v173 = atomic_add32(v172, 0xffffffff);
            v174 = v173 - 1;
            if ((uint8_t)v174 == 0) {
                if ((v174 & 0xff0000) == 0) {
                    if ((v174 & 0xff00) != 0) {
                        v175 = *(uint32_u *)v172;
                        for (;;) {
                            v176 = atomic_cas32(v172, v175, v175 & 0xffff00ff);
                            v177 = v175 == v176;
                            v178 = v177 ? (uint64_t)v175 : (uint64_t)v176;
                            if (v175 != v176) {
                                v175 = v178;
                            } else {
                                break;
                            }
                        }
                        v179 = (v178 >> 8) & 0xff;
                        if (v179 != 0) {
                            v180 = (void *)g_14a9b3710 + v171;
                            v181 = *(uint64_u *)v180;
                            v182 = (uint64_t)v179 << 32;
                            *(uint64_u *)local_90 = v181;
                            for (;;) {
                                if (v181 < 0) {
                                    if ((uint8_t)sub_1400062d0(v180, v179, local_90) != 0) break;
                                    v181 = *(uint64_u *)local_90;
                                } else {
                                    v183 = atomic_cas64((uint64_t)v180, (uint64_t)v181, v181 + v182);
                                    v184 = v181 == v183;
                                    v181 = v184 ? v181 : v183;
                                    if (*(uint64_u *)local_90 == (uint64_t)v181) break;
                                    *(uint64_u *)local_90 = v181;
                                }
                            }
                        }
                    }
                } else {
                    v185 = (void *)g_14a9b3718 + v171;
                    *(uint64_u *)&local_90[8] = v170;
                    v186 = v174;
                    for (;;) {
                        if (((uint32_t)v186 & 0xff0000) == 0) break;
                        v187 = atomic_cas32(v172, (uint32_t)v186, (uint32_t)(v186 - 0x10000));
                        v188 = (uint32_t)v186 == v187;
                        v189 = v188 ? (uint64_t)(uint32_t)v186 : (uint64_t)v187;
                        v190 = (uint32_t)v186 != v187;
                        if (__builtin_expect(!!(v190), 1)) {
                            v186 = v189;
                        } else {
                            v191 = *(uint64_u *)v185;
                            for (;;) {
                                *(uint64_u *)local_90 = v191;
                                for (;;) {
                                    if (v191 > -1) {
                                        v192 = atomic_cas64((uint64_t)v185, (uint64_t)v191, (uint64_t)(v191 + 4294967296));
                                        v193 = v191 == v192;
                                        v191 = v193 ? v191 : v192;
                                        if (*(uint64_u *)local_90 == (uint64_t)v191) goto break_b147;
                                        break;
                                    }
                                    v194 = sub_1400062d0(v185, 1, local_90);
                                    v170 = *(uint64_u *)&local_90[8];
                                    if ((uint8_t)v194 != 0) goto break_b147;
                                    v191 = *(uint64_u *)local_90;
                                }
                            }
                        }
                    break_b147:
                        if (!v190) break;
                    }
                }
            }
            v195 = v115->f0x215_8;
            v196 = v115->f0x214_8;
            v197 = (uint64_t)v195 - 1;
            v198 = ((uint32_t)v195 << 8) | v196;
            v199 = atomic_cas16((uint64_t)&v115->f0x214_8, (uint16_t)v198, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v197 == 0) | v196) | ((uint32_t)(uint8_t)v197 << 8)));
            v200 = (uint16_t)v198 == v199;
            v201 = v200 ? (uint64_t)v198 : ((uint64_t)v198 & 0xffffffffffff0000) | v199;
            if (__builtin_expect(!!(v200), 0)) {
                v202 = v197;
            } else {
                for (;;) {
                    v203 = (uint8_t)(v201 >> 8) - 1;
                    v204 = atomic_cas16((uint64_t)&v115->f0x214_8, (uint16_t)v201, (uint16_t)(((uint8_t)(v201 >> 8) == 1 ? 255 : (uint32_t)v201 & 0xff) | ((uint32_t)v203 << 8)));
                    v205 = (uint16_t)v201 == v204;
                    if (__builtin_expect(!!((uint16_t)v201 != v204), 1)) {
                        v201 = v205 ? v201 : (v201 & 0xffffffffffff0000) | v204;
                    } else {
                        v202 = v203;
                        break;
                    }
                }
            }
            if (__builtin_expect(!!(v202 == 0), 1)) {
                v206 = v170 << 32;
                v207 = *(uint16_u *)&g_14a9b3dac;
                v208 = *(uint16_u *)&g_14a9b3dae;
                v209 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v210 = v207;
                    *(uint16_u *)(g_14a9b3d20 + (v170 << 1)) = v207;
                    v211 = (uint32_t)v209;
                    v212 = (v210 << 32) | ((uint64_t)v208 << 48) | v211;
                    v213 = atomic_cas64((uint64_t)&g_14a9b3da8, v212, (v210 << 48) | v206 | v211);
                    v214 = v212 == v213;
                    v209 = v214 ? v212 : v213;
                    v207 = v209 >> 32;
                    v208 = v209 >> 48;
                } while (v212 != v213);
            }
        }
    } else if (v8 == 4) {
        a3->f0x680_64 = v7 | 0x4000;
        v215 = (struct s_143a8a3c0_35 *)sub_144dd11e0(a1->f0x9c_32);
        if (sub_144dd1490(a1->f0x20_64, a1->f0x38_64) == 0) {
            v216 = 0x100000000;
        } else {
            v217 = (void *)sub_144dd1490(a1->f0x20_64, a1->f0x38_64);
            v216 = !(500.0f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v217, 6))(v217))) ? (uint64_t)0x100000000 : 0x100000800;
        }
        v218 = (a3->f0x680_64 & 0xfffffffefffff7ff) | v216;
        a3->f0x680_64 = v218;
        v219 = v215 == NULL;
        if (v219) {
            v220 = v218 & 0xffffffffdfffffff;
        } else {
            sub_144e40a00(v215, &local_58);
            v221 = local_58;
            v222 = v_shuffle32x4(v_fmul32x4(v221, v221), 0, 0, 1, 2, 7);
            v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
            v220 = (a3->f0x680_64 & 0xffffffffdfffffff) | ((uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7))) > 1.0f) << 29);
        }
        a3->f0x680_64 = v220;
        if (a1->f0xc0_16 == 12 || a1->f0xc2_16 == 12) {
            sub_143a8b3d0(a3, a1);
            v224 = a3->f0x680_64 | 0x40000004;
        } else {
            v225 = (struct s_143a8a3c0_43 *)sub_144e258f0(a1);
            if (__builtin_expect(!!(v225 == NULL), 0)) {
                v226 = 0;
            } else if (!(*(float_u *)(v225->f0x1a8_64 + 188) > 0.0f)) {
                v226 = 0;
            } else {
                v226 = (uint32_t)((uint8_t)sub_144e3f9a0(a1->f0x9c_32) ^ 1) << 22;
            }
            v227 = (v220 & 0xffffffffffbfffff) | v226;
            a3->f0x680_64 = v227;
            if (v219) {
                v228 = 0;
            } else {
                v228 = (v215->f0x304_32 << 12) & 0x800000;
            }
            v229 = (v227 & 0xffffffffff7fffff) | v228;
            a3->f0x680_64 = v229;
            v230 = (v229 & 0xfffffffffeffffff) | ((v1->f0x90_32 & 0x20) << 19);
            a3->f0x680_64 = v230;
            if ((a1->f0xe8_8 & 0x20) != 0) {
                a3->f0x680_64 = v230 | 0x2400000;
            }
            v231 = sub_140ddcd00(a1);
            v224 = (a3->f0x680_64 & 0xffffffffbfffffff) | ((uint32_t)(uint8_t)v231 << 30);
        }
        a3->f0x680_64 = v224;
        if ((v1->f0x9b_8 & 4) != 0) {
            sub_14033c000(a1->f0x9c_32);
            v224 = a3->f0x680_64;
        }
        v232 = (v224 & 0xfffffeffffffffff) | ((uint64_t)(uint8_t)sub_1401e0ed0(a1->f0x9c_32, (__clobbered_rdx & 0xffffffffffffff00) | 1) << 40);
        a3->f0x680_64 = v232;
        v233 = (void *)sub_1455c43f0(a1->f0x20_64);
        if (v233 != NULL) {
            v234 = v232 | 0x80000000000;
            v235 = (a1->f0xb4_32 & 0x3e) == 10;
            a3->f0x680_64 = v234;
            a3->f0x680_64 = (v235 ? (uint64_t)0x100000000 : 0) | v235 | (v234 & 0xfffffffefffffffe);
            sub_141dd5980(a1, v233);
        }
    }
L_b132:
    if ((uint8_t)sub_1455c44e0(a1->f0x20_64) != 0) {
        v236 = sub_143a8c300(a1);
        a3->f0x680_64 = ((uint8_t)v236 != 0 ? (uint64_t)0 : 0x100000000) | (a3->f0x680_64 & 0xfffffffeffffffff);
    }
    return;
}

void sub_143a8b3d0(struct s_143a8b3d0_0 *a1, struct s_143a8b3d0_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v5, v7, v8, v10, v14, v20, v21, v23, v29, v30, v31, v32, v34, v35, v36, v37, v43, v45,
        v46, v47, v52, v65, v66, v73, v75, v81, v82, v83, v84, v86, v87, v88, v89, v95, v97, v98, v99,
        v116, v122, v123, v124, v125, v135, v139, v142, v147, v155, v160, v163, v164, v165, v166, v167,
        v174, v175, v176, v186, v190, v193, v198, v205, v210, v213, v214, v215, v216, v217, v232, v234,
        v235, v236, v240, v241;
    struct s_143a8b3d0_33 *v2;
    struct s_143a8b3d0_34 *v3, *v226;
    struct s_143a8b3d0_35 *v4;
    struct s_143a8b3d0_36 *v6;
    bool v9, v12, v26, v33, v38, v42, v51, v54, v59, v63, v70, v78, v85, v90, v94, v103, v105, v110, v114,
        v130, v137, v141, v143, v146, v154, v159, v168, v181, v188, v192, v194, v197, v204, v209, v218,
        v221, v223, v239;
    uint8_t v11, v17, v18, v27, v68, v71, v79, v118, v120, v149, v150, v156, v157, v169, v171, v173, v199,
        v200, v206, v207, v220, v225;
    uint32_t v13, v15, v24, v39, v40, v49, v50, v53, v55, v57, v64, v76, v91, v92, v101, v102, v104, v106,
        v108, v115, v126, v127, v128, v129, v131, v132, v140, v151, v152, v177, v178, v179, v180, v182,
        v183, v191, v201, v202, v219, v231;
    struct s_143a8b3d0_38 *v16, *v121;
    uint16_t v19, v22, v25, v28, v41, v44, v72, v74, v77, v80, v93, v96, v119, v153, v158, v161, v162,
        v172, v203, v208, v211, v212, v222, v227, v238;
    void *v48, *v100, *v133, *v138, *v184, *v189, *v233, *v237;
    int64_t v56, v58, v60, v61, v62, v107, v109, v111, v112, v113, v134, v136, v144, v145, v185, v187,
        v195, v196;
    struct s_143a8b3d0_40 *v67;
    struct s_143a8b3d0_43 *v69;
    struct s_143a8b3d0_44 *v117;
    struct s_143a8b3d0_45 *v148;
    struct s_143a8b3d0_39 *v170;
    uint128_t v224, v228, v229;
    float v230;
    uint8_t local_a8[48];

    v1 = a1->f0x680_64 | 4;
    a1->f0x680_64 = v1;
    v2 = (struct s_143a8b3d0_33 *)sub_144fbbe70(a2->f0x9c_32);
    v3 = (struct s_143a8b3d0_34 *)v2->f0x40_64;
    v4 = (struct s_143a8b3d0_35 *)v2->f0x50_64;
    if (v3->f0x20_16 != 1) {
        v5 = 0;
    } else if ((uint8_t)sub_1450879e0(v2->f0x7e_8) != 4) {
        v5 = 0;
    } else {
        v5 = (uint32_t)(v4->f0x2_8 != 0) << 5;
    }
    v6 = (struct s_143a8b3d0_36 *)((v1 & 0xffffffffffffffdf) | v5);
    a1->f0x680_64 = (uint64_t)v6;
    v7 = sub_142076320(v2);
    v8 = a1->f0x680_64;
    v9 = ((uint8_t)v8 & 0x20) == 0;
    v10 = (v8 & 0xfffffffffffffffd) + ((uint64_t)(v9 & (uint8_t)v7) << 1);
    a1->f0x680_64 = v10;
    if (!v9) {
        v11 = v4->f0x2_8;
        v12 = v11 == 3;
        if (v11 == 2) {
            v13 = 0;
        } else {
            v13 = *(uint32_u *)(g_146176ba0 + ((uint64_t)v12 << 2));
        }
        a1->f0x524_32 = v13;
    }
    if ((v3->f0x34_32 & 0x200400) != 1024) {
        v14 = 0;
    } else {
        v14 = (uint32_t)(v3->f0x20_16 == 1) << 3;
    }
    a1->f0x680_64 = (v10 & 0xfffffbfffffffff7) | v14;
    a1->f0x688_16 = 0;
    if ((v3->f0x36_8 & 0x20) == 0 && v3->f0x20_16 != 5) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = a2->f0x9c_32;
        v16 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v17 = v16->f0x138b_8;
        *(ptr_u *)&local_a8[16] = v16;
        v6 = (struct s_143a8b3d0_36 *)sub_1401b01d0(v15);
        v18 = (v6 != NULL) & v17;
        rbp = (rbp & 0xffffffffffffff00) | v18;
        if (__builtin_expect(!!(v18 == 1), 1)) {
            v19 = v6->f0x1e_16;
            v20 = (uint64_t)v19 & 0xff;
            if (v20 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v20 >> 6) << 3) + 5016) >> ((uint64_t)v19 & 0x3f)) & 1) {
                    v21 = 0xfffffbffffffffff;
                    rbp = 0;
                    goto L_b53;
                }
            }
            v22 = ((uint32_t)v19 & 0xffffff00) + v20 + 256;
            v23 = v19;
            v24 = v19;
            for (;;) {
                v25 = atomic_cas16((uint64_t)&v6->f0x1e_8, (uint16_t)v23, v22);
                v26 = (uint16_t)v23 == v25;
                v23 = v26 ? v23 : (v23 & 0xffffffffffff0000) | v25;
                if (v26) break;
                v22 = (uint32_t)v23 + 256;
                v24 = v23;
            }
            *(ptr_u *)&local_a8[24] = a2;
            *(ptr_u *)&local_a8[32] = v2;
            *(uint32_u *)&local_a8[12] = rbp;
            if ((uint16_t)v24 > 255) {
                if ((uint8_t)v24 != 255) {
                    v27 = v24;
                } else {
                    do {
                        v28 = v6->f0x1e_16;
                    } while ((uint8_t)v28 == 255);
                    v27 = v28;
                }
            } else {
                for (;;) {
                continue_143a8b5f9:
                    v29 = *(uint64_u *)&g_14a9b3da8;
                    v27 = v29 >> 32;
                    if ((uint16_t)(v29 >> 32) == 64) continue;
                    v30 = v29 >> 48;
                    v31 = (uint32_t)(v29 + 1) | ((v30 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v30 << 1)) << 48));
                    v32 = atomic_cas64((uint64_t)&g_14a9b3da8, v29, v31);
                    v33 = v29 == v32;
                    if (!v33) {
                        v34 = v33 ? v29 : v32;
                        for (;;) {
                            v27 = v34 >> 32;
                            if ((uint16_t)(v34 >> 32) == 64) goto continue_143a8b5f9;
                            v35 = v34 >> 48;
                            v36 = (uint32_t)(v34 + 1) | ((v35 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v35 << 1)) << 48));
                            v37 = atomic_cas64((uint64_t)&g_14a9b3da8, v34, v36);
                            v38 = v34 == v37;
                            if (v34 != v37) {
                                v34 = v38 ? v34 : v37;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v27 <= 63) break;
                }
                v39 = v27;
                v40 = v24 | 0x100;
                v41 = atomic_cas16((uint64_t)&v6->f0x1e_8, (uint16_t)v40, (uint16_t)(v39 | 0x100));
                v42 = (uint16_t)v40 == v41;
                v43 = v42 ? (uint64_t)v40 : ((uint64_t)v40 & 0xffffffffffff0000) | v41;
                while (!v42) {
                    v44 = atomic_cas16((uint64_t)&v6->f0x1e_8, (uint16_t)v43, (uint16_t)(((uint32_t)v43 & 0xffffff00) | v39));
                    v42 = (uint16_t)v43 == v44;
                    v43 = v42 ? v43 : (v43 & 0xffffffffffff0000) | v44;
                }
            }
            v45 = v27;
            *(uint64_u *)&local_a8[40] = v45;
            v46 = v45 * 24;
            v47 = v46 + (uint64_t)g_14a9b3708;
            v48 = (void *)g_14a9b3710 + v46;
            v49 = *(uint32_u *)v47;
            for (;;) {
            continue_b35:
                if (__builtin_expect(!!((v49 & 0x1ff0000) == 0), 1)) {
                    v50 = atomic_cas32(v47, v49, v49 + 1);
                    v51 = v49 == v50;
                    if (v49 == v50) break;
                    v49 = v51 ? (uint64_t)v49 : (uint64_t)v50;
                } else {
                    v52 = v49;
                    v53 = atomic_cas32(v47, v49, v49 + 256);
                    v54 = v49 == v53;
                    if (v49 != v53) {
                        v49 = v54 ? v52 : (uint64_t)v53;
                        continue;
                    }
                    v55 = ((uint32_t)*(uint64_u *)v48 >> 7) & 0xffffff;
                    v56 = *(uint64_u *)v48;
                    v57 = v55;
                    while (v57 != 0) {
                        if (__builtin_expect(!!(v56 < 4294967296), 0)) {
                            pause();
                            v56 = *(uint64_u *)v48;
                        } else {
                            v58 = atomic_cas64((uint64_t)v48, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                            v59 = v56 == v58;
                            v60 = v59 ? v56 : v58;
                            if (v56 == v60) {
                                v49 = v52;
                                goto continue_b35;
                            }
                            v56 = v60;
                        }
                        v57 = v57 - 1;
                    }
                    v61 = *(uint64_u *)v48;
                    do {
                        *(uint64_u *)local_a8 = v61;
                        for (; v61 <= 4294967295; v61 = *(uint64_u *)local_a8) {
                            if ((uint8_t)sub_140006180(v48, 1, local_a8) != 0) {
                                v49 = v52;
                                goto continue_b35;
                            }
                        }
                        v62 = atomic_cas64((uint64_t)v48, (uint64_t)v61, (uint64_t)(v61 + -4294967296));
                        v63 = v61 == v62;
                        v61 = v63 ? v61 : v62;
                    } while (*(uint64_u *)local_a8 != (uint64_t)v61);
                    v49 = v52;
                }
            }
            v64 = *(uint64_u *)&local_a8[40];
            a2 = *(ptr_u *)&local_a8[24];
            v2 = *(ptr_u *)&local_a8[32];
            rbp = *(uint32_u *)&local_a8[12];
            v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v64 >> 6) << 3) + 5016;
            *(uint64_u *)v65 = *(uint64_u *)v65 | ((uint64_t)1 << ((uint8_t)v64 & 0x3f));
        }
        if (v6 == NULL) {
            v66 = v3->f0x18_64;
            if (v66 == 0) goto L_b149;
            v67 = (struct s_143a8b3d0_40 *)sub_140c82270(v66);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v67 == NULL) goto L_b149;
            v68 = *(uint8_t *)(*(uint64_u *)&local_a8[16] + 5003);
            v69 = (struct s_143a8b3d0_43 *)sub_1401b01d0(v67->f0x9c_32);
            v70 = v69 == NULL;
            if (v70 || v68 == 0) {
                if (v70) goto L_b149;
                *(uint32_u *)&local_a8[12] = rbp;
                *(ptr_u *)&local_a8[32] = v2;
                v71 = 0;
            } else {
                v72 = v69->f0x1e_16;
                *(ptr_u *)&local_a8[32] = v2;
                *(uint32_u *)&local_a8[12] = rbp;
                v73 = (uint64_t)v72 & 0xff;
                if (v73 != 255) {
                    if (__builtin_expect(!!((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v73 >> 6) << 3) + 5016) >> ((uint64_t)v72 & 0x3f)) & 1), 0)) {
                        v71 = 0;
                        goto L_b135;
                    }
                }
                v74 = ((uint32_t)v72 & 0xffffff00) + v73 + 256;
                v75 = v72;
                v76 = v72;
                for (;;) {
                    v77 = atomic_cas16((uint64_t)&v69->f0x1e_16, (uint16_t)v75, v74);
                    v78 = (uint16_t)v75 == v77;
                    v75 = v78 ? v75 : (v75 & 0xffffffffffff0000) | v77;
                    if (v78) break;
                    v74 = (uint32_t)v75 + 256;
                    v76 = v75;
                }
                *(ptr_u *)&local_a8[24] = a2;
                if ((uint16_t)v76 > 255) {
                    if ((uint8_t)v76 != 255) {
                        v79 = v76;
                    } else {
                        do {
                            v80 = v69->f0x1e_16;
                        } while ((uint8_t)v80 == 255);
                        v79 = v80;
                    }
                } else {
                    for (;;) {
                    continue_143a8bbdc:
                        v81 = *(uint64_u *)&g_14a9b3da8;
                        v79 = v81 >> 32;
                        if ((uint16_t)(v81 >> 32) == 64) continue;
                        v82 = v81 >> 48;
                        v83 = (uint32_t)(v81 + 1) | ((v82 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v82 << 1)) << 48));
                        v84 = atomic_cas64((uint64_t)&g_14a9b3da8, v81, v83);
                        v85 = v81 == v84;
                        if (!v85) {
                            v86 = v85 ? v81 : v84;
                            for (;;) {
                                v79 = v86 >> 32;
                                if ((uint16_t)(v86 >> 32) == 64) goto continue_143a8bbdc;
                                v87 = v86 >> 48;
                                v88 = (uint32_t)(v86 + 1) | ((v87 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v87 << 1)) << 48));
                                v89 = atomic_cas64((uint64_t)&g_14a9b3da8, v86, v88);
                                v90 = v86 == v89;
                                if (v86 != v89) {
                                    v86 = v90 ? v86 : v89;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v79 <= 63) break;
                    }
                    v91 = v79;
                    v92 = v76 | 0x100;
                    v93 = atomic_cas16((uint64_t)&v69->f0x1e_16, (uint16_t)v92, (uint16_t)(v91 | 0x100));
                    v94 = (uint16_t)v92 == v93;
                    v95 = v94 ? (uint64_t)v92 : ((uint64_t)v92 & 0xffffffffffff0000) | v93;
                    while (!v94) {
                        v96 = atomic_cas16((uint64_t)&v69->f0x1e_16, (uint16_t)v95, (uint16_t)(((uint32_t)v95 & 0xffffff00) | v91));
                        v94 = (uint16_t)v95 == v96;
                        v95 = v94 ? v95 : (v95 & 0xffffffffffff0000) | v96;
                    }
                }
                v97 = v79;
                *(ptr_u *)&local_a8[16] = v69;
                *(uint64_u *)&local_a8[40] = v97;
                v98 = v97 * 24;
                v99 = v98 + (uint64_t)g_14a9b3708;
                v100 = (void *)g_14a9b3710 + v98;
                v101 = *(uint32_u *)v99;
                for (;;) {
                continue_b118:
                    rbp = v101;
                    if (__builtin_expect(!!((v101 & 0x1ff0000) == 0), 1)) {
                        v102 = atomic_cas32(v99, v101, v101 + 1);
                        v103 = v101 == v102;
                        if (v101 == v102) break;
                        v101 = v103 ? rbp : (uint64_t)v102;
                    } else {
                        v104 = atomic_cas32(v99, v101, v101 + 256);
                        v105 = v101 == v104;
                        if (v101 != v104) {
                            v101 = v105 ? rbp : (uint64_t)v104;
                            continue;
                        }
                        v106 = ((uint32_t)*(uint64_u *)v100 >> 7) & 0xffffff;
                        v107 = *(uint64_u *)v100;
                        v108 = v106;
                        while (v108 != 0) {
                            if (__builtin_expect(!!(v107 < 4294967296), 0)) {
                                pause();
                                v107 = *(uint64_u *)v100;
                            } else {
                                v109 = atomic_cas64((uint64_t)v100, (uint64_t)v107, (uint64_t)(v107 + -4294967296));
                                v110 = v107 == v109;
                                v111 = v110 ? v107 : v109;
                                if (v107 == v111) {
                                    v101 = rbp;
                                    goto continue_b118;
                                }
                                v107 = v111;
                            }
                            v108 = v108 - 1;
                        }
                        v112 = *(uint64_u *)v100;
                        do {
                            *(uint64_u *)local_a8 = v112;
                            for (; v112 <= 4294967295; v112 = *(uint64_u *)local_a8) {
                                if ((uint8_t)sub_140006180(v100, 1, local_a8) != 0) {
                                    v101 = rbp;
                                    goto continue_b118;
                                }
                            }
                            v113 = atomic_cas64((uint64_t)v100, (uint64_t)v112, (uint64_t)(v112 + -4294967296));
                            v114 = v112 == v113;
                            v112 = v114 ? v112 : v113;
                        } while (*(uint64_u *)local_a8 != (uint64_t)v112);
                        v101 = rbp;
                    }
                }
                v115 = *(uint64_u *)&local_a8[40];
                a2 = *(ptr_u *)&local_a8[24];
                v69 = *(ptr_u *)&local_a8[16];
                v116 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v115 >> 6) << 3) + 5016;
                *(uint64_u *)v116 = *(uint64_u *)v116 | ((uint64_t)1 << ((uint8_t)v115 & 0x3f));
                v71 = 1;
            }
        L_b135:
            v117 = (struct s_143a8b3d0_44 *)v69->f0x10_64;
            if (v117 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v117, 0))(v117, 5)   != 0) {
                    v118 = (uint8_t)sub_141fdca10(v117->f0xa0_64);
                    a1->f0x680_64 = (a1->f0x680_64 & 0xfffffbffffffffff) | ((uint64_t)v118 << 42);
                    if (v118 == 0) {
                        v119 = v117->f0xd4_16;
                        a1->f0x688_16 = v119;
                        if ((v117->f0xce_8 & 2) != 0) {
                            a1->f0x688_16 = v119 | 0x40;
                        }
                    }
                }
            }
            if (v71 != 0) {
                *(ptr_u *)&local_a8[24] = a2;
                v120 = v69->f0x1e_16;
                *(ptr_u *)&local_a8[16] = v69;
                v121 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v122 = (uint64_t)v121 + ((uint64_t)((uint32_t)v120 >> 6) << 3) + 5016;
                *(uint64_u *)v122 = *(uint64_u *)v122 & rol64(0xfffffffffffffffe, v120 & 0x3f);
                v123 = (uint8_t)v69->f0x1e_16;
                v124 = v123 * 24;
                v125 = v124 + (uint64_t)g_14a9b3708;
                v126 = atomic_add32(v125, 0xffffffff);
                v127 = v126 - 1;
                if (__builtin_expect(!!((uint8_t)v127 == 0), 1)) {
                    if (__builtin_expect(!!((v127 & 0xff0000) == 0), 1)) {
                        if ((v127 & 0xff00) != 0) {
                            v128 = *(uint32_u *)v125;
                            for (;;) {
                                v129 = atomic_cas32(v125, v128, v128 & 0xffff00ff);
                                v130 = v128 == v129;
                                v131 = v130 ? (uint64_t)v128 : (uint64_t)v129;
                                if (v128 != v129) {
                                    v128 = v131;
                                } else {
                                    break;
                                }
                            }
                            v132 = (v131 >> 8) & 0xff;
                            if (v132 != 0) {
                                v133 = (void *)g_14a9b3710 + v124;
                                v134 = *(uint64_u *)v133;
                                v135 = (uint64_t)v132 << 32;
                                *(uint64_u *)local_a8 = v134;
                                for (;;) {
                                    if (v134 < 0) {
                                        if ((uint8_t)sub_1400062d0(v133, v132, local_a8) != 0) {
                                            rbp = (uint64_t)local_a8;
                                            break;
                                        }
                                        v134 = *(uint64_u *)local_a8;
                                    } else {
                                        v136 = atomic_cas64((uint64_t)v133, (uint64_t)v134, v134 + v135);
                                        v137 = v134 == v136;
                                        v134 = v137 ? v134 : v136;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v134) {
                                            rbp = (uint64_t)local_a8;
                                            break;
                                        }
                                        *(uint64_u *)local_a8 = v134;
                                    }
                                }
                            }
                        }
                    } else {
                        v138 = (void *)g_14a9b3718 + v124;
                        *(uint64_u *)&local_a8[40] = v125;
                        v139 = v127;
                        for (;;) {
                            if (((uint32_t)v139 & 0xff0000) == 0) break;
                            v140 = atomic_cas32(v125, (uint32_t)v139, (uint32_t)(v139 - 0x10000));
                            v141 = (uint32_t)v139 == v140;
                            v142 = v141 ? (uint64_t)(uint32_t)v139 : (uint64_t)v140;
                            v143 = (uint32_t)v139 != v140;
                            if (v143) {
                                v139 = v142;
                            } else {
                                v144 = *(uint64_u *)v138;
                                for (;;) {
                                    *(uint64_u *)local_a8 = v144;
                                    for (;;) {
                                        if (v144 > -1) {
                                            v145 = atomic_cas64((uint64_t)v138, (uint64_t)v144, (uint64_t)(v144 + 4294967296));
                                            v146 = v144 == v145;
                                            v144 = v146 ? v144 : v145;
                                            if (*(uint64_u *)local_a8 == (uint64_t)v144) goto break_b183;
                                            break;
                                        }
                                        v147 = sub_1400062d0(v138, 1, local_a8);
                                        v125 = *(uint64_u *)&local_a8[40];
                                        if ((uint8_t)v147 != 0) {
                                            rbp = v123;
                                            goto break_b183;
                                        }
                                        v144 = *(uint64_u *)local_a8;
                                        rbp = v123;
                                    }
                                }
                            }
                        break_b183:
                            if (!v143) break;
                        }
                    }
                }
                v148 = *(ptr_u *)&local_a8[16];
                v149 = v148->f0x1f_8;
                v150 = v148->f0x1e_8;
                v151 = (uint64_t)v149 - 1;
                v152 = ((uint32_t)v149 << 8) | v150;
                v153 = atomic_cas16((uint64_t)&v148->f0x1e_8, (uint16_t)v152, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v151 == 0) | v150) | ((uint32_t)(uint8_t)v151 << 8)));
                v154 = (uint16_t)v152 == v153;
                v155 = v154 ? (uint64_t)v152 : ((uint64_t)v152 & 0xffffffffffff0000) | v153;
                if (__builtin_expect(!!(v154), 0)) {
                    v156 = v151;
                } else {
                    for (;;) {
                        v157 = (uint8_t)(v155 >> 8) - 1;
                        v158 = atomic_cas16((uint64_t)&v148->f0x1e_8, (uint16_t)v155, (uint16_t)(((uint8_t)(v155 >> 8) == 1 ? 255 : (uint32_t)v155 & 0xff) | ((uint32_t)v157 << 8)));
                        v159 = (uint16_t)v155 == v158;
                        if ((uint16_t)v155 != v158) {
                            v155 = v159 ? v155 : (v155 & 0xffffffffffff0000) | v158;
                        } else {
                            v156 = v157;
                            break;
                        }
                    }
                }
                a2 = *(ptr_u *)&local_a8[24];
                if (v156 == 0) {
                    v160 = v123 << 32;
                    v161 = *(uint16_u *)&g_14a9b3dac;
                    v162 = *(uint16_u *)&g_14a9b3dae;
                    v163 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v164 = v161;
                        *(uint16_u *)(g_14a9b3d20 + (v123 << 1)) = v161;
                        v165 = (uint32_t)v163;
                        v166 = (v164 << 32) | ((uint64_t)v162 << 48) | v165;
                        v167 = atomic_cas64((uint64_t)&g_14a9b3da8, v166, (v164 << 48) | v160 | v165);
                        v168 = v166 == v167;
                        v163 = v168 ? v166 : v167;
                        v161 = v163 >> 32;
                        v162 = v163 >> 48;
                    } while (v166 != v167);
                }
            }
            v169 = *(uint8_t *)&local_a8[12];
            v2 = *(ptr_u *)&local_a8[32];
            goto L_b195;
        }
        v21 = 0xfffffbffffffffff;
    L_b53:
        v170 = (struct s_143a8b3d0_39 *)v6->f0x10_64;
        if (v170 == NULL) {
            v169 = rbp;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v170, 0))(v170, 5)   == 0) {
            v169 = rbp;
        } else {
            v171 = (uint8_t)sub_141fdca10(v170->f0xa0_64);
            a1->f0x680_64 = (v21 & a1->f0x680_64) | ((uint64_t)v171 << 42);
            if (v171 != 0) {
                v169 = rbp;
            } else {
                v172 = v170->f0xd4_16;
                a1->f0x688_16 = v172;
                if ((v170->f0xce_8 & 2) == 0) {
                    v169 = rbp;
                } else {
                    a1->f0x688_16 = v172 | 0x40;
                    v169 = rbp;
                }
            }
        }
    L_b195:
        if (__builtin_expect(!!(v169 != 0), 0)) {
            *(ptr_u *)&local_a8[32] = v2;
            *(ptr_u *)&local_a8[24] = a2;
            v173 = v6->f0x1e_16;
            v174 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v173 >> 6) << 3) + 5016;
            *(uint64_u *)v174 = *(uint64_u *)v174 & rol64(0xfffffffffffffffe, v173 & 0x3f);
            rbp = (uint8_t)v6->f0x1e_16;
            v175 = rbp * 24;
            v176 = v175 + (uint64_t)g_14a9b3708;
            v177 = atomic_add32(v176, 0xffffffff);
            v178 = v177 - 1;
            if ((uint8_t)v178 == 0) {
                if (__builtin_expect(!!((v178 & 0xff0000) == 0), 0)) {
                    if ((v178 & 0xff00) != 0) {
                        v179 = *(uint32_u *)v176;
                        for (;;) {
                            v180 = atomic_cas32(v176, v179, v179 & 0xffff00ff);
                            v181 = v179 == v180;
                            v182 = v181 ? (uint64_t)v179 : (uint64_t)v180;
                            if (v179 != v180) {
                                v179 = v182;
                            } else {
                                break;
                            }
                        }
                        v183 = (v182 >> 8) & 0xff;
                        if (v183 != 0) {
                            v184 = (void *)g_14a9b3710 + v175;
                            v185 = *(uint64_u *)v184;
                            v186 = (uint64_t)v183 << 32;
                            *(uint64_u *)local_a8 = v185;
                            for (;;) {
                                if (v185 < 0) {
                                    if ((uint8_t)sub_1400062d0(v184, v183, local_a8) != 0) break;
                                    v185 = *(uint64_u *)local_a8;
                                } else {
                                    v187 = atomic_cas64((uint64_t)v184, (uint64_t)v185, v185 + v186);
                                    v188 = v185 == v187;
                                    v185 = v188 ? v185 : v187;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v185) break;
                                    *(uint64_u *)local_a8 = v185;
                                }
                            }
                        }
                    }
                } else {
                    v189 = (void *)g_14a9b3718 + v175;
                    *(uint64_u *)&local_a8[16] = rbp;
                    v190 = v178;
                    for (;;) {
                        if (((uint32_t)v190 & 0xff0000) == 0) break;
                        v191 = atomic_cas32(v176, (uint32_t)v190, (uint32_t)(v190 - 0x10000));
                        v192 = (uint32_t)v190 == v191;
                        v193 = v192 ? (uint64_t)(uint32_t)v190 : (uint64_t)v191;
                        v194 = (uint32_t)v190 != v191;
                        if (__builtin_expect(!!(v194), 0)) {
                            v190 = v193;
                        } else {
                            v195 = *(uint64_u *)v189;
                            for (;;) {
                                *(uint64_u *)local_a8 = v195;
                                for (;;) {
                                    if (v195 > -1) {
                                        v196 = atomic_cas64((uint64_t)v189, (uint64_t)v195, (uint64_t)(v195 + 4294967296));
                                        v197 = v195 == v196;
                                        v195 = v197 ? v195 : v196;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v195) goto break_b90;
                                        break;
                                    }
                                    v198 = sub_1400062d0(v189, 1, local_a8);
                                    rbp = *(uint64_u *)&local_a8[16];
                                    if ((uint8_t)v198 != 0) goto break_b90;
                                    v195 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b90:
                        if (!v194) break;
                    }
                }
            }
            v199 = v6->f0x1f_8;
            v200 = v6->f0x1e_8;
            v201 = (uint64_t)v199 - 1;
            v202 = ((uint32_t)v199 << 8) | v200;
            v203 = atomic_cas16((uint64_t)&v6->f0x1e_8, (uint16_t)v202, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v201 == 0) | v200) | ((uint32_t)(uint8_t)v201 << 8)));
            v204 = (uint16_t)v202 == v203;
            v205 = v204 ? (uint64_t)v202 : ((uint64_t)v202 & 0xffffffffffff0000) | v203;
            if (__builtin_expect(!!(v204), 0)) {
                v206 = v201;
            } else {
                for (;;) {
                    v207 = (uint8_t)(v205 >> 8) - 1;
                    v208 = atomic_cas16((uint64_t)&v6->f0x1e_8, (uint16_t)v205, (uint16_t)(((uint8_t)(v205 >> 8) == 1 ? 255 : (uint32_t)v205 & 0xff) | ((uint32_t)v207 << 8)));
                    v209 = (uint16_t)v205 == v208;
                    if ((uint16_t)v205 != v208) {
                        v205 = v209 ? v205 : (v205 & 0xffffffffffff0000) | v208;
                    } else {
                        v206 = v207;
                        break;
                    }
                }
            }
            a2 = *(ptr_u *)&local_a8[24];
            v2 = *(ptr_u *)&local_a8[32];
            if (v206 == 0) {
                v210 = rbp << 32;
                v211 = *(uint16_u *)&g_14a9b3dac;
                v212 = *(uint16_u *)&g_14a9b3dae;
                v213 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v214 = v211;
                    *(uint16_u *)(g_14a9b3d20 + (rbp << 1)) = v211;
                    v215 = (uint32_t)v213;
                    v216 = (v214 << 32) | ((uint64_t)v212 << 48) | v215;
                    v217 = atomic_cas64((uint64_t)&g_14a9b3da8, v216, (v214 << 48) | v210 | v215);
                    v218 = v216 == v217;
                    v213 = v218 ? v216 : v217;
                    v211 = v213 >> 32;
                    v212 = v213 >> 48;
                } while (v216 != v217);
            }
        }
    }
L_b149:
    v219 = v3->f0x34_32;
    v220 = 1;
    v221 = (v219 & 0x280000) != 0x80000;
    if (!((v219 >> 20) & 1) && (v221 & (uint8_t)v219) == 0) {
        v220 = (v219 >> 21) & 1;
    }
    v222 = v3->f0x20_16;
    v223 = v222 > 10;
    if (v221) {
        __unknown("unlifted vcvtph2ps",   v3->f0xea_16,   &v224);
        if (0.0f > as_f32((uint32_t)v224)) {
            v224 = v224 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v225 = 0.005f > as_f32((uint32_t)v224);
    } else {
        v225 = 0;
    }
    v226 = (struct s_143a8b3d0_34 *)v2->f0x40_64;
    v227 = v226->f0x20_16;
    if (v227 <= 10) {
        if (__builtin_expect(!!(((uint32_t)1104 >> ((uint32_t)v227 & 0x1f)) & 1), 1)) {
            __unknown("unlifted vcvtph2ps",   v226->f0xe4_16,   &v228);
            if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v228)), 0)) {
                v229 = 0;
            } else {
                v229 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v228))), 0, 32);
            }
            v230 = as_f32((uint32_t)sub_140372510(v2));
            v231 = 0.5f > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v230), v229, insert128(0x40000000, (uint32_t)-(int32_t)(2.0f < v230), 0, 32) & 0x3f800000));
            v232 = (v231 << 7) + ((a1->f0x680_64 & 0xffffffffffbfff6f) | (v231 << 22)) + 16;
            goto L_b163;
        }
    }
    v232 = ((uint32_t)v225 << 7) | (((uint32_t)(v223 | (uint8_t)((uint32_t)949 >> ((uint8_t)v222 & 0x1f)) | v220) & 1) << 22) | (a1->f0x680_64 & 0xffffffffffbfff6f);
L_b163:
    a1->f0x680_64 = v232;
    v233 = (void *)a2->f0x20_64;
    v234 = VCALL(v233, 16)(v233, &g_149247e60);
    v235 = a1->f0x680_64;
    v236 = (uint8_t)v234 == 0 ? v235 : (v235 & 0xffffff1fffbfff7d) | 0x400080;
    a1->f0x680_64 = v236 & 0xffffff1fffffffff;
    v237 = (void *)a2->f0x20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v237, 16))(v237, &g_149247e80, v236)   == 0 || (a2->f0xb2_8 & 0x10) != 0) {
        return;
    }
    v238 = v3->f0x20_16;
    v239 = v238 == 5;
    if (v238 == 3 || ((v225 | v220) & v239) != 0) {
        v240 = 0xffffff5fffffffff;
        v241 = 0xa000000000;
    } else {
        if (v238 != 1) {
            return;
        }
        v240 = 0xffffff9fffffffff;
        v241 = 0x6000000000;
    }
    a1->f0x680_64 = (v220 == 0 ? v241 : 0x2000000000) | (v240 & a1->f0x680_64);
    return;
}

int8_t sub_143a8c300(struct s_143a8c300_0 *a1)
{
    struct s_143a8c300_32 *v1;
    void *v2;
    struct s_143a8c300_33 *v3;

    v1 = (struct s_143a8c300_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        if (v1->f0x60_64 == 0x438a6b57ee95845e) {
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_144e3bfa0)(a1, 94);
            v3 = (struct s_143a8c300_33 *)sub_144e8f430(v2, *(uint32_u *)&g_14aae388c);
            if (v3 != NULL) {
                if (v3->f0x8_32 == 0x3d7100a) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_143a8c350(void *a1, struct s_143a8c350_1 *a2, struct s_143a8c350_2 *a3)
{
    struct s_143a8c350_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    uint32_t v6;
    void *v7, *v8;
    uint8_t local_2c8[626];

    *(uint16_u *)&local_2c8[624] = 0;
    if ((uint8_t)sub_143a8c470(local_2c8, a1, a2) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14924f9a0;
    if (v1->f0x30_32 == 2048) {
        return;
    }
    v2 = 0x4fe96;
    v3 = 192;
    for (;;) {
        v4 = v1->f0x20_64 + v2;
        v5 = atomic_cas8(v4, 0, 1);
        if ((uint8_t)-v5 == 0) break;
        if (v3 == 2047) {
            return;
        }
        v2 = v2 + 1696;
        v3 = v3 + 1;
    }
    v6 = atomic_add32((uint64_t)&v1->f0x30_32, 1);
    v7 = (void *)(v1->f0x20_64 + (uint64_t)(uint16_t)v3 * 1696);
    sub_1406815b0(v7);
    sub_1452f1170(v7 + 672, local_2c8);
    sub_1452f1170(v7 + 32, local_2c8);
    sub_1452f1180(v7);
    v8 = v7 + 1664;
    *(uint64_u *)v8 = *(uint64_u *)v8 | 0x140000000;
    a3->f0x4_32 = a2->f0x20_32;
    a3->f0x8_16 = v3;
    sub_140681530((void *)v1 + 32, v7); return;
}

int8_t sub_143a8c470(struct s_1407ea160_0 *a1, void *a2, struct s_143a8c470_2 *a3)
{
    uint8_t v1, v2;
    uint128_t v3, v4, v26, v32, v33;
    uint64_t v5, v8, v9, v13, v14, v20, v21, v24, v25, v31;
    struct s_143a8c470_32 *v6;
    struct s_143a8c470_33 *v7;
    uint32_t v10, v15, v22, v23, v28;
    void *v11, *v12, *v18, *v19;
    struct s_143a8c470_34 *v16;
    uint32_t v17;
    struct s_143a8c470_35 *v27;
    struct s_143a8c470_36 *v29;
    struct s_145026220_0 *v30;
    float v34;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = a3->f0x70_8;
    v2 = v1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v5 = 0;
        v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v6 = *(ptr_u *)(a3->f0x30_64 + (v5 << 3));
            if (v6 == NULL) goto continue_b25;
            v7 = *(ptr_u *)&g_149a631e8;
            if (v7 == NULL) goto continue_b25;
            v8 = v6->f0x10_64;
            v9 = *(uint64_u *)sub_1403744e0(v8);
            if (v9 == 0) goto continue_b25;
            if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
                v10 = v7->f0x14_32;
                if (v10 == 0) goto continue_b25;
                v11 = (void *)v7->f0x18_64;
                v12 = *(ptr_u *)&g_14ab83ec0;
                v13 = (uint64_t)v10 << 2;
                v14 = 0;
                for (;;) {
                    v15 = *(uint32_u *)(v11 + v14);
                    v16 = v12 + v15;
                    if (*(uint64_u *)((v15 != 0 ? (uint64_t)v16 : (uint64_t)v15) + 32) == v9) break;
                    v14 = v14 + 4;
                    if (v13 == v14) goto continue_b25;
                }
            } else {
                v17 = v7->f0x14_32 - 1;
                if (v17 < 0) goto continue_b25;
                v18 = (void *)v7->f0x18_64;
                v19 = *(ptr_u *)&g_14ab83ec0;
                v20 = 0;
                v21 = (uint32_t)v17;
                for (;;) {
                    v22 = (uint32_t)(v20 + v21) >> 1;
                    v23 = *(uint32_u *)(v18 + ((uint64_t)v22 << 2));
                    v16 = v19 + v23;
                    v24 = *(uint64_u *)((v23 != 0 ? (uint64_t)v16 : (uint64_t)v23) + 32);
                    if (v24 == v9) break;
                    if (v24 > v9) {
                        v21 = v22 - 1;
                    } else {
                        v20 = v22 + 1;
                    }
                    if ((int32_t)v20 > (int32_t)v21) goto continue_b25;
                }
            }
            if (v16 == NULL || v16->f0x19_8 != 1) goto continue_b25;
            if ((uint8_t)sub_143a8c760(a2, v8, local_c8) != 0) {
                v25 = sub_144e9e090(v16->f0x10_64);
                v26 = *(uint128_t *)local_c8;
                v3 = v_fmin_x86_32x4(v_fadd32x4(v26, *(uint128_u *)v25), v3);
                v4 = v_fmax_x86_32x4(v_fadd32x4(v26, *(uint128_u *)(v25 + 16)), v4);
            }
            v2 = a3->f0x70_8;
        continue_b25:
            v5 = v5 + 1;
        } while (v5 < v2);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v4)) & 7) != 0) {
        return 0;
    }
    v27 = *(ptr_u *)a3->f0x30_64;
    if (v27 != NULL) {
        v28 = *(uint32_u *)sub_1404248f0(v27->f0x10_64);
        if (v28 != 0) {
            v29 = (struct s_143a8c470_36 *)sub_140266500(VCALL(a2, 21)(a2), v28);
            if (v29 != NULL) {
                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_c8 = 0x3f800000;
                *(uint32_u *)&local_c8[20] = 0x3f800000;
                v30 = (struct s_145026220_0 *)VCALL(a2, 21)(a2);
                sub_145026220(v30, v29->f0x48_16, local_c8);
                v31 = *(uint64_u *)atan2f;
                v32 = ((fn_t)v31)((uint128_t)*(uint32_u *)&local_c8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_c8[20]);
                v33 = ((fn_t)v31)(*(uint32_u *)&local_c8[32], *(uint32_u *)local_c8);
                v34 = *(float_u *)&local_c8[24];
                local_d8 = *(uint128_t *)&local_c8[48];
                local_e8 = v_fsub32x4(v4, v3);
                sub_1407ea160(a1, &local_d8, &local_e8, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v34) ^ 0x80000000), v34) + -1.0f), v33, v32));
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143a8c760(void *a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    struct s_143a8c760_32 *v2;
    struct s_144dacd30_0 *v3;
    uint16_t v4, v8;
    struct s_143a8c760_33 *v5;
    int32_t v6;
    void *v7;
    int16_t v9;
    uint64_t v10, v11;
    v256_t v12;
    uint8_t local_48[48];

    v1 = *(uint32_u *)sub_1404248f0(a2);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143a8c760_32 *)sub_140266500(VCALL(a1, 21)(a1), v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144dacd30_0 *)VCALL(a1, 21)(a1);
    v4 = v2->f0x48_16;
    if ((uint8_t)sub_144dacd30(v3, v4) != 0) {
        return 0;
    }
    v5 = (struct s_143a8c760_33 *)VCALL(a1, 21)(a1, v4);
    v6 = v5->f0x1d8_32;
    v8 = v2->f0x48_16;
    v7 = (void *)v5->f0x0_64;
    v9 = *(uint16_u *)(v7 + (int64_t)v6 * 96 + ((uint64_t)v8 << 1) + 48);
    if (v9 == -1) {
        ((void * (*)(FD_ANYARGS))sub_144da5ae0)(v5, local_48, v8,   &v10);
    } else {
        v10 = (uint64_t)(uint32_t)v6 * 48;
        v11 = (int64_t)v9 * 48 + ((uint64_t)v7 + v10);
        v12 = *(v256_u *)(v11 + 48);
        *(v256_u *)&local_48[16] = *(v256_u *)(v11 + 64);
        *(v256_u *)local_48 = v12;
    }
    *(uint128_t *)a3 = *(uint128_t *)&local_48[16];
    return 1;
}

int32_t sub_143a8c850(uint64_t a1)
{
    uint32_t v1, v4, v8, v9;
    void *v2;
    uint64_t v3, v5, v6;
    struct s_143a8c850_32 *v7;

    v1 = *(uint32_u *)&g_149247f34;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_149247f38;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(v2 + (v3 << 2));
        v5 = (uint64_t)v4 & 0x1ffff;
        if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
            v6 = 0;
        } else {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v9 = v7->f0x30_32;
                v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
            }
        }
        if (v6 == a1) {
            return v3;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return 0xffffffff;
}

int8_t sub_143a8c910(struct s_143a8c910_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x60_64 == 0x8fa755d7a89af6b9;
}

int32_t sub_143a8c930(void)
{
    uint32_t v1, v3, v4;
    struct class_1465269e0 *v2;
    struct s_143a8c930_32 *v5;
    uint8_t v6;
    uint64_t local_20;

    if (*(uint8_t *)&g_1491c1bc9 != 1) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_1491f9080;
        if (((uint8_t (*)(FD_ANYARGS))v2->vt->vf5)(v2)   == 0) {
            v1 = 0;
        } else {
            v3 = atomic_add32((uint64_t)&g_1491ccf40, 1);
            v4 = v3 + 1;
            v5 = (struct s_143a8c930_32 *)v2->vt->vf4(v2);
            if (v5 == NULL) {
                v1 = 0;
            } else {
                v5->f0x8_32 = v4;
                v5->f0x28_32 = 0;
                sub_140873760(*(uint64_u *)&g_14a9e8898, (void *)v5 + 208);
                v5->f0x1c_32 = *(uint32_u *)&g_14abbef40;
                v5->f0xc0_32 = *(uint32_u *)&g_14abbef44;
                v5->f0xc8_32 = 0;
                v5->f0x20_32 = 0;
                v1 = v5->f0x8_32;
                v6 = atomic_cas8((uint64_t)&v5->f0xcd_8, 1, 2);
                sub_14516b880(&local_20);
                sub_140256540(*(uint64_u *)local_20, v5);
                sub_14516b870();
                sub_1402564f0();
            }
        }
    }
    return v1;
}

uint64_t sub_143a8ca00(uint32_t a1)
{
    return (uint64_t)(a1 != 4) * 3;
}

void sub_143a8ca10(struct s_143a8ca10_0 *a1, struct s_143a8ca10_1 *a2)
{
    float v1, v10, v19, v20, v21, v25, v26;
    uint64_t v2, v11, v13;
    struct s_143a8ca10_32 *v3;
    uint8_t v4;
    uint128_t v5, v6, v8, v9, v12, v16, v17, v18, v22, v23, v24;
    v256_t v7;
    void *v14, *v15;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[12];

    local_a8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_a8, local_78);
    v1 = *(float_u *)&local_78[8];
    v2 = *(uint64_u *)local_78;
    a1->f0x0_64 = v2;
    a1->f0x8_f32 = v1;
    v3 = (struct s_143a8ca10_32 *)sub_144e63cf0(a2->f0x20_64, a2->f0x9c_32);
    if (v3 == NULL) {
        sub_14521dcb0(a1, a2, 0); return;
    }
    v4 = v3->f0xc_8;
    if (__builtin_expect(!!((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v4) - 3) > 253), 0)) {
        v5 = VCALL(v3, 8)(v3);
        v6 = insert128(v5, as_u32(as_f32((uint32_t)v5) + 0.25f), 0, 32);
        v7 = *(v256_t *)&g_146176bc0;
        __unknown("unlifted vpermps",   v_shuffle32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6, 0, 4, 2, 3),   trunc128_256(v7),   0,   extract128_256(v7, 128),   &v8,   &v9);
        *(v256_u *)local_98 = concat256_128(v8, v9);
        sub_142571480(a1, local_98);
        v10 = v1 + -0.5f - v3->f0x28_f32;
        a1->f0xc_f32 = v1 + v3->f0xb0_f32;
    } else {
        if (v4 != 4) {
            sub_14521dcb0(a1, a2, 0); return;
        }
        v11 = v3->f0x94_64;
        v12 = v_fadd32x4((uint128_t)v11, u128(0x3e8000003e800000, 0x3e8000003e800000));
        v13 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint32_u *)local_98 = v13;
        *(uint32_u *)&local_98[4] = (uint32_t)(v12 >> 32);
        *(uint64_u *)&local_98[8] = v13;
        *(uint32_u *)&local_98[16] = v12;
        *(uint32_u *)&local_98[20] = (uint32_t)(v13 >> 32);
        *(uint64_u *)&local_98[24] = v12;
        sub_142571480(a1, local_98);
        if (v3->f0x128_8 == 1) {
            v14 = (void *)v3 + 224;
            v15 = (void *)v3 + 240;
            v16 = v_fsub32x4(*(uint128_t *)v14, *(uint128_u *)v15);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v21 = a1->f0x54_f32;
            a1->f0x24_f32 = f32_max_x86(a1->f0x44_f32, f32_fma(0.5f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * v19, 0.5f), v20, v20) * v19)), 0.55f + v3->f0xf4_f32));
            v22 = v_fsub32x4(*(uint128_t *)v14, *(uint128_u *)v15);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            v26 = as_f32(rsqrtss(as_u32(v25)));
            a1->f0x54_f32 = f32_max_x86(v21, f32_fma(0.5f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * v25, 0.5f), v26, v26) * v25)), 0.55f + v3->f0xf4_f32));
        }
        a1->f0xc_f32 = as_f32((uint32_t)v11) + 0.5f + v1 + v3->f0xa0_f32;
        v10 = v1 + -0.5f - v3->f0x28_f32;
    }
    a1->f0x1c_32 = as_u32(v10);
    a1->f0x10_64 = v2;
    a1->f0x18_f32 = v1;
    return;
}

void sub_143a8cd00(void *a1, struct s_143a8c470_2 *a2, struct s_143a8cd00_2 *a3)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;
    uint8_t local_298[626];

    *(uint16_u *)&local_298[624] = 0;
    if ((uint8_t)sub_143a8c470(local_298, a1, a2) != 0) {
        v1 = a3->f0x8_16;
        if (v1 <= 2047) {
            v2 = *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)v1 * 1696;
            if ((*(uint8_t *)(v2 + 1681) & 1) == 0) {
                sub_1452f1170(v2 + 672, local_298);
                sub_1452f1170(v2 + 32, local_298);
                v3 = (void *)(v2 + 1665);
                *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
            }
        }
    }
    return;
}
