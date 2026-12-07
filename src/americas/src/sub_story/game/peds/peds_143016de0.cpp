#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143016de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/scene/scene_140128b90.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_140624d20.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/audio/audio_140886650.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/system/system_14131ae90.h"
#include "americas/src/sub_story/game/audio/audio_141349080.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fba50.h"
#include "americas/src/sub_story/game/audio/audio_141dd72b0.h"
#include "americas/src/sub_story/game/audio/audio_141feeeb0.h"
#include "americas/src/sub_story/game/script/script_142378480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_1430180a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2d70.h"
#include "americas/src/sub_story/game/scene/scene_145bdc390.h"
#include "americas/src/sub_story/game/peds/peds_145cb85f0.h"
#include "americas/src/sub_story/game/task/ai_145d27480.h"

int8_t sub_143016de0(struct class_1463b7340 *a1, struct s_143016de0_1 *a2)
{
    struct s_143016de0_32 *v1;
    struct s_143016de0_33 *v2;
    struct s_143016de0_34 *v3;
    uint128_t v4;
    uint64_t v5;
    uint8_t local_38[16];

    if (a2 != NULL) {
        v1 = (struct s_143016de0_32 *)sub_144e59150(a2->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_140625170(v1->f0x3c_32) != 0) {
                return 0;
            }
        }
    }
    v2 = (struct s_143016de0_33 *)sub_1405e46f0(a1->f0x118_32);
    if (v2 != NULL) {
        v3 = (struct s_143016de0_34 *)sub_144e59150(v2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_140625170(v3->f0x3c_32) != 0) {
                return 0;
            }
        }
    }
    v4 = *(uint32_u *)(a1->f0x150_64 + 148);
    a1->vt->vf4(a1, local_38);
    v5 = sub_143016e80(local_38, v4);
    return (uint8_t)v5 ^ 1;
}

int32_t sub_143016e80(void *a1, uint128_t a2)
{
    uint64_t rdi;
    struct s_1407e7cc0_0 *v1;
    float v2, v5;
    int32_t v3, v13;
    uint64_t v4, v6, v7, v14;
    uint128_t v8, v9, v10;
    struct s_143016e80_33 *v11;
    struct s_1407e7cc0_0 *v12;
    struct s_143016e80_34 *v15;
    uint8_t local_40e8[64];
    uint32_t local_40a8;
    uint32_t local_40a4;
    uint32_t local_40a0;
    uint32_t local_409c;
    uint128_t local_4098;
    uint128_t local_4088;
    uint128_t local_4078;
    uint128_t local_4068;
    uint8_t local_2068[8192];

    __chkstk();
    v1 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    v2 = *(float_u *)(*(uint64_u *)&g_149e40a68 + 4);
    local_40a0 = 128;
    local_409c = 192;
    local_4078 = *(uint128_t *)a1;
    v3 = (uint32_t)sub_1453e2820(v1, &local_4078, insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), v2)), 0, 32), ((uint64_t)(local_2068)), 1024, ((uint64_t)(&local_409c)), ((uint64_t)(&local_40a0)), 0);
    if (v3 >= 1) {
        if (__builtin_expect(!!(!(v2 > as_f32((uint32_t)a2))), 0)) {
            v4 = 0;
            do {
                if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)(local_40e8 + (v4 << 3) + 8320) - 32) > 15), 1)) {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
                }
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        } else {
            v5 = as_f32((uint32_t)a2) * as_f32((uint32_t)a2);
            v6 = 0;
            do {
                v7 = *(uint64_u *)(*(uint64_u *)(local_40e8 + (v6 << 3) + 8320) - 32) & 0xfffffffffffffff0;
                if (v7 == 0) goto continue_b7;
                local_4098 = *(uint128_t *)(v7 + 112);
                sub_144dc3790(&local_4098, &local_4068);
                rdi = (rdi & 0xffffffffffffff00) | 1;
                v8 = v_fsub32x4(local_4068, *(uint128_u *)a1);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > v5)) {
                    return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
                }
                v11 = (struct s_143016e80_33 *)sub_144fa1860(*(uint32_u *)(v7 + 156));
                if (__builtin_expect(!!(v11 == NULL || (int8_t)v11->f0xe42_8 < 0), 0)) {
                    return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
                }
            continue_b7:
                v6 = v6 + 1;
            } while ((uint32_t)v3 != v6);
        }
    }
    v12 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    local_40a4 = 129;
    local_40a8 = 1;
    local_4088 = *(uint128_t *)a1;
    v13 = (uint32_t)sub_1453e2820(v12, &local_4088, a2, ((uint64_t)(&local_4068)), 1024, ((uint64_t)(&local_40a4)), ((uint64_t)(&local_40a8)), 0);
    if (v13 < 1) {
        rdi = 0;
        return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
    }
    v14 = 1;
    rdi = (rdi & 0xffffffffffffff00) | 1;
    for (;;) {
        v15 = (struct s_143016e80_34 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_40e8 + (v14 << 3) + 120) - 1780));
        if (v15 != NULL) {
            if ((uint8_t)sub_1418fba50(v15->f0x9c_32) != 0) {
                return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
            }
        }
        rdi = (rdi & 0xffffffffffffff00) | (uint8_t)(v14 < (uint32_t)v13);
        if (v14 != (uint32_t)v13) {
            v14 = v14 + 1;
        } else {
            break;
        }
    }
    return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
}

void sub_1430170d0(struct s_1430170d0_0 *a1, struct s_1430170d0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t r13;
    uint32_t v1, v10, v11, v13, v22, v23, v24, v25, v27, v28, v36, v46, v47, v66, v75, v85, v94, v95,
        v98, v100, v102, v109, v114, v118, v119, v120, v124, v125, v135, v136, v138, v139, v140, v142,
        v143, v151, v160, v161, v181, v190, v200, v208, v209, v212, v214, v216, v226, v231, v232, v234,
        v236, v237;
    uint64_t v2, v3, v4, v14, v15, v16, v18, v19, v20, v21, v31, v35, v38, v43, v50, v55, v58, v59, v60,
        v61, v62, v71, v74, v76, v77, v78, v80, v81, v82, v83, v87, v90, v91, v92, v97, v110, v111, v115,
        v117, v121, v123, v128, v132, v133, v134, v146, v150, v153, v164, v169, v170, v173, v174, v175,
        v176, v177, v186, v189, v191, v192, v193, v195, v196, v197, v198, v202, v205, v206, v211, v223,
        v228, v230;
    struct s_144ffa120_0 *v5;
    struct s_1430170d0_33 *v6;
    uint8_t v7, v9, v44, v45, v51, v52, v64, v65, v69, v70, v127, v158, v159, v165, v166, v179, v180,
        v184, v185, v233, v235;
    struct s_1430170d0_37 *v8;
    uint16_t v12, v48, v53, v56, v57, v67, v72, v86, v88, v162, v167, v171, v172, v182, v187, v201, v203;
    struct s_1430170d0_36 *v17, *v126;
    bool v26, v33, v37, v39, v42, v49, v54, v63, v68, v73, v79, v84, v89, v96, v99, v104, v108, v137,
        v141, v148, v152, v154, v157, v163, v168, v178, v183, v188, v194, v199, v204, v210, v213, v218,
        v222, v225;
    void *v29, *v34, *v93, *v112, *v113, *v129, *v130, *v131, *v144, *v149, *v207, *v227, *v239, *v244;
    int64_t v30, v32, v40, v41, v101, v103, v105, v106, v107, v145, v147, v155, v156, v215, v217, v219,
        v220, v221;
    struct s_1430170d0_38 *v116;
    struct s_1430170d0_39 *v122;
    struct s_1430170d0_41 *v224;
    struct s_1430170d0_42 *v229;
    struct s_1402096b0_0 *v238;
    v256_t v240, v241, v243, v245, v246, v248;
    struct s_1430170d0_44 *v242;
    struct s_1430170d0_43 *v247;
    struct s_140083460_0 *v249;
    uint8_t local_369;
    uint8_t local_368[48];
    uint8_t local_338[16];
    uint8_t local_328[96];
    uint8_t local_2c8[264];
    uint8_t local_1b8[376];

    v1 = a4;
    v2 = VCALL(a1, 55)(a1);
    if ((uint8_t)sub_143018080((uint32_t)v2) != 0) {
        return;
    }
    v3 = VCALL(a1, 94)(a1);
    if (v3 == 0) {
        return;
    }
    v4 = a5;
    local_369 = 0;
    *(uint64_u *)&local_368[16] = v3;
    if (a2 != NULL) {
        if ((v4 | a6) == 0) {
            v5 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
            if (v5 != NULL) {
                v6 = (struct s_1430170d0_33 *)sub_144ffa120(v5, ((void *)(*(uint64_u *)&local_368[16])));
                if (v6 != NULL && (int32_t)v6->f0x208_32 <= 1) {
                    local_369 = v6->f0x54_32 > a1->f0x90_32;
                }
            }
        }
    } else if (a7 == 0) {
        a2 = (struct s_1430170d0_1 *)sub_142378480(a1, &local_369);
    } else {
        a2 = NULL;
    }
    ((struct class_1463b7370 *)((struct class_1463b7370 *)local_1b8))->ctor();
    sub_140886360(((struct class_1463b7370 *)(local_1b8)), a1, a2, 0);
    ((struct class_1463b7340 *)((struct class_1463b7340 *)local_338))->ctor_3(((struct s_140083b20_1 *)(local_1b8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v8 = (struct s_1430170d0_37 *)sub_140d01e10(*(uint32_u *)(*(uint64_u *)&local_368[16] + 156));
    v9 = (v8 != NULL) & v7;
    v10 = (r13 & 0xffffffffffffff00) | v9;
    if (__builtin_expect(!!(v9 != 1), 0)) {
        v11 = 0;
    } else {
        v12 = v8->f0xccd0_16;
        v13 = ((uint64_t)local_1b8 & 0xffffffffffffff00) | 1;
        v14 = (uint64_t)v12 & 0xff;
        if (v14 != 255) {
            v15 = (uint64_t)((uint32_t)v14 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v15 + 5008) >> ((uint64_t)v12 & 0x3f)) & 1) {
                v10 = 0;
                v11 = 0;
                goto L_b54;
            }
            v16 = (uint64_t)1 << ((uint8_t)v12 & 0x3f);
            v17 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v18 = *(uint64_u *)(((char *)((void *)v17)) + v15 + 5016);
            if ((v18 & v16) != 0) {
                *(uint32_u *)&local_368[12] = a4;
                *(uint32_u *)&local_368[32] = v10;
                *(uint64_u *)(((char *)((void *)v17)) + 5016 + v15) = ~v16 & v18;
                v19 = (uint8_t)v8->f0xccd0_16;
                v20 = v19 * 24;
                v21 = v20 + (uint64_t)g_14a9b3708;
                v22 = atomic_add32(v21, 0xffffffff);
                v23 = v22 - 1;
                if ((uint8_t)v23 == 0) {
                    *(uint64_u *)&local_368[24] = v19;
                    if ((v23 & 0xff0000) == 0) {
                        if ((v23 & 0xff00) != 0) {
                            v24 = *(uint32_u *)v21;
                            for (;;) {
                                v25 = atomic_cas32(v21, v24, v24 & 0xffff00ff);
                                v26 = v24 == v25;
                                v27 = v26 ? (uint64_t)v24 : (uint64_t)v25;
                                if (v24 != v25) {
                                    v24 = v27;
                                } else {
                                    break;
                                }
                            }
                            v28 = (v27 >> 8) & 0xff;
                            if (v28 != 0) {
                                v29 = ((char *)((void *)g_14a9b3710)) + v20;
                                v30 = *(uint64_u *)v29;
                                v31 = (uint64_t)v28 << 32;
                                *(uint64_u *)local_368 = v30;
                                for (;;) {
                                    if (v30 < 0) {
                                        if ((uint8_t)sub_1400062d0(v29, v28, local_368) != 0) break;
                                        v30 = *(uint64_u *)local_368;
                                    } else {
                                        v32 = atomic_cas64((uint64_t)v29, (uint64_t)v30, v30 + v31);
                                        v33 = v30 == v32;
                                        v30 = v33 ? v30 : v32;
                                        if (*(uint64_u *)local_368 == (uint64_t)v30) break;
                                        *(uint64_u *)local_368 = v30;
                                    }
                                }
                                v19 = *(uint64_u *)&local_368[24];
                            }
                        }
                    } else {
                        v34 = ((char *)((void *)g_14a9b3718)) + v20;
                        v35 = v23;
                        for (;;) {
                            if (((uint32_t)v35 & 0xff0000) == 0) break;
                            v36 = atomic_cas32(v21, (uint32_t)v35, (uint32_t)(v35 - 0x10000));
                            v37 = (uint32_t)v35 == v36;
                            v38 = v37 ? (uint64_t)(uint32_t)v35 : (uint64_t)v36;
                            v39 = (uint32_t)v35 != v36;
                            if (v39) {
                                v35 = v38;
                            } else {
                                v40 = *(uint64_u *)v34;
                                for (;;) {
                                    *(uint64_u *)local_368 = v40;
                                    for (;;) {
                                        if (v40 > -1) {
                                            v41 = atomic_cas64((uint64_t)v34, (uint64_t)v40, (uint64_t)(v40 + 4294967296));
                                            v42 = v40 == v41;
                                            v40 = v42 ? v40 : v41;
                                            if (*(uint64_u *)local_368 == (uint64_t)v40) goto break_b183;
                                            break;
                                        }
                                        v43 = sub_1400062d0(v34, 1, local_368);
                                        v19 = *(uint64_u *)&local_368[24];
                                        if ((uint8_t)v43 != 0) goto break_b183;
                                        v40 = *(uint64_u *)local_368;
                                    }
                                }
                            }
                        break_b183:
                            if (!v39) break;
                        }
                    }
                }
                v44 = v8->f0xccd1_8;
                v45 = v8->f0xccd0_8;
                v46 = (uint64_t)v44 - 1;
                v47 = ((uint32_t)v44 << 8) | v45;
                v48 = atomic_cas16((uint64_t)&v8->f0xccd0_8, (uint16_t)v47, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v46 == 0) | v45) | ((uint32_t)(uint8_t)v46 << 8)));
                v49 = (uint16_t)v47 == v48;
                v50 = v49 ? (uint64_t)v47 : ((uint64_t)v47 & 0xffffffffffff0000) | v48;
                if (v49) {
                    v51 = v46;
                } else {
                    for (;;) {
                        v52 = (uint8_t)(v50 >> 8) - 1;
                        v53 = atomic_cas16((uint64_t)&v8->f0xccd0_8, (uint16_t)v50, (uint16_t)(((uint8_t)(v50 >> 8) == 1 ? 255 : (uint32_t)v50 & 0xff) | ((uint32_t)v52 << 8)));
                        v54 = (uint16_t)v50 == v53;
                        if ((uint16_t)v50 != v53) {
                            v50 = v54 ? v50 : (v50 & 0xffffffffffff0000) | v53;
                        } else {
                            v51 = v52;
                            break;
                        }
                    }
                }
                v1 = *(uint32_u *)&local_368[12];
                v10 = *(uint32_u *)&local_368[32];
                if (v51 == 0) {
                    v55 = v19 << 32;
                    v56 = *(uint16_u *)&g_14a9b3dac;
                    v57 = *(uint16_u *)&g_14a9b3dae;
                    v58 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v59 = v56;
                        *(uint16_u *)(g_14a9b3d20 + (v19 << 1)) = v56;
                        v60 = (uint32_t)v58;
                        v61 = (v59 << 32) | ((uint64_t)v57 << 48) | v60;
                        v62 = atomic_cas64((uint64_t)&g_14a9b3da8, v61, (v59 << 48) | v55 | v60);
                        v63 = v61 == v62;
                        v58 = v63 ? v61 : v62;
                        v56 = v58 >> 32;
                        v57 = v58 >> 48;
                    } while (v61 != v62);
                }
                v13 = 0;
            }
        }
        v64 = v8->f0xccd1_8;
        v65 = v8->f0xccd0_8;
        v66 = ((uint32_t)v64 << 8) | v65;
        v67 = atomic_cas16((uint64_t)&v8->f0xccd0_8, (uint16_t)v66, (uint16_t)(((uint32_t)(uint8_t)(v64 + 1) << 8) | v65));
        v68 = (uint16_t)v66 == v67;
        if (__builtin_expect(!!(v68), 0)) {
            v69 = v64;
            v70 = v65;
        } else {
            v71 = v68 ? (uint64_t)v66 : ((uint64_t)v66 & 0xffffffffffff0000) | v67;
            for (;;) {
                v72 = atomic_cas16((uint64_t)&v8->f0xccd0_8, (uint16_t)v71, (uint16_t)((uint32_t)v71 + 256));
                v73 = (uint16_t)v71 == v72;
                if (__builtin_expect(!!((uint16_t)v71 != v72), 1)) {
                    v71 = v73 ? v71 : (v71 & 0xffffffffffff0000) | v72;
                } else {
                    break;
                }
            }
            v69 = (uint32_t)v71 >> 8;
            v70 = v71;
        }
        *(uint32_u *)&local_368[12] = v1;
        *(uint32_u *)&local_368[24] = v13;
        *(uint32_u *)&local_368[32] = v10;
        if (v69 == 0) {
            for (;;) {
            continue_1430172f7:
                v74 = *(uint64_u *)&g_14a9b3da8;
                v75 = v74 >> 32;
                if ((uint16_t)(v74 >> 32) == 64) continue;
                v76 = v74 >> 48;
                v77 = (uint32_t)(v74 + 1) | ((v76 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v76 << 1)) << 48));
                v78 = atomic_cas64((uint64_t)&g_14a9b3da8, v74, v77);
                v79 = v74 == v78;
                if (!v79) {
                    v80 = v79 ? v74 : v78;
                    for (;;) {
                        v75 = v80 >> 32;
                        if ((uint16_t)(v80 >> 32) == 64) goto continue_1430172f7;
                        v81 = v80 >> 48;
                        v82 = (uint32_t)(v80 + 1) | ((v81 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v81 << 1)) << 48));
                        v83 = atomic_cas64((uint64_t)&g_14a9b3da8, v80, v82);
                        v84 = v80 == v83;
                        if (v80 != v83) {
                            v80 = v84 ? v80 : v83;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v75 <= 63) break;
            }
            v85 = (uint8_t)v75;
            v87 = (uint32_t)v70 | 0x100;
            v86 = v85 | 0x100;
            for (;;) {
                v88 = atomic_cas16((uint64_t)&v8->f0xccd0_8, (uint16_t)v87, v86);
                v89 = (uint16_t)v87 == v88;
                v87 = v89 ? v87 : (v87 & 0xffffffffffff0000) | v88;
                if (v89) break;
                v86 = ((uint32_t)v87 & 0xffffff00) | v85;
            }
            v70 = v75;
        } else {
            for (; v70 == 255; v70 = v8->f0xccd0_16) {
            }
        }
        v90 = v70;
        *(uint64_u *)&local_368[40] = v90;
        v91 = v90 * 24;
        v92 = v91 + (uint64_t)g_14a9b3708;
        v93 = ((char *)((void *)g_14a9b3718)) + v91;
        v94 = *(uint32_u *)v92;
        for (;;) {
        continue_b36:
            if ((v94 & 0x10000ff) == 0) {
                v95 = atomic_cas32(v92, v94, v94 | 0x1000000);
                v96 = v94 == v95;
                if (v94 == v95) break;
                v94 = v96 ? (uint64_t)v94 : (uint64_t)v95;
            } else {
                v97 = v94;
                v98 = atomic_cas32(v92, v94, v94 + 0x10000);
                v99 = v94 == v98;
                if (v94 != v98) {
                    v94 = v99 ? v97 : (uint64_t)v98;
                    continue;
                }
                v100 = ((uint32_t)*(uint64_u *)v93 >> 7) & 0xffffff;
                v101 = *(uint64_u *)v93;
                v102 = v100;
                while (v102 != 0) {
                    if (__builtin_expect(!!(v101 < 4294967296), 0)) {
                        pause();
                        v101 = *(uint64_u *)v93;
                    } else {
                        v103 = atomic_cas64((uint64_t)v93, (uint64_t)v101, (uint64_t)(v101 + -4294967296));
                        v104 = v101 == v103;
                        v105 = v104 ? v101 : v103;
                        if (v101 == v105) {
                            v94 = v97;
                            goto continue_b36;
                        }
                        v101 = v105;
                    }
                    v102 = v102 - 1;
                }
                v106 = *(uint64_u *)v93;
                do {
                    *(uint64_u *)local_368 = v106;
                    for (; v106 <= 4294967295; v106 = *(uint64_u *)local_368) {
                        if ((uint8_t)sub_140006180(v93, 1, local_368) != 0) {
                            v94 = v97;
                            goto continue_b36;
                        }
                    }
                    v107 = atomic_cas64((uint64_t)v93, (uint64_t)v106, (uint64_t)(v106 + -4294967296));
                    v108 = v106 == v107;
                    v106 = v108 ? v106 : v107;
                } while (*(uint64_u *)local_368 != (uint64_t)v106);
                v94 = v97;
            }
        }
        v109 = *(uint64_u *)&local_368[40];
        v1 = *(uint32_u *)&local_368[12];
        v11 = *(uint32_u *)&local_368[24];
        v10 = *(uint32_u *)&local_368[32];
        v111 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v109 >> 6 << 3);
        v110 = (uint64_t)1 << ((uint8_t)v109 & 0x3f);
        v112 = (void *)(v111 + 5016);
        *(uint64_u *)v112 = *(uint64_u *)v112 | v110;
        v113 = (void *)(v111 + 5008);
        *(uint64_u *)v113 = *(uint64_u *)v113 | v110;
    }
    if (__builtin_expect(!!(v8 != NULL), 1)) {
    L_b54:
        v114 = *(uint32_u *)&local_2c8[168];
        v115 = (uint64_t)v114 & 0x1ffff;
        if (v115 != 0x1ffff) {
            v116 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v114 >> 17) & 0x1f) << 3))));
            if (v116 == NULL) {
                v117 = 0;
            } else {
                v118 = v116->f0x30_32;
                v119 = *(uint32_u *)(v116->f0x28_64 + (v115 << 2));
                v117 = (((v114 >> 22) ^ ((v119 >> 17) & 0x3ff)) | ((v119 & v118) ^ v118)) == 0 ? v116->f0x8_32 * (uint32_t)v115 + v116->f0x0_64 : 0;
            }
        } else {
            v117 = 0;
        }
        sub_142dc3540(v8, *(uint32_u *)&local_2c8[80], ((void *)(v117)));
        v120 = *(uint32_u *)&local_2c8[192];
        v121 = (uint64_t)v120 & 0x1ffff;
        if (v121 != 0x1ffff) {
            v122 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v120 >> 17) & 0x1f) << 3))));
            if (v122 == NULL) {
                v123 = 0;
            } else {
                v124 = v122->f0x30_32;
                v125 = *(uint32_u *)(v122->f0x28_64 + (v121 << 2));
                v123 = (((v120 >> 22) ^ ((v125 >> 17) & 0x3ff)) | ((v125 & v124) ^ v124)) == 0 ? v122->f0x8_32 * (uint32_t)v121 + v122->f0x0_64 : 0;
            }
        } else {
            v123 = 0;
        }
        sub_142dc3590(v8, *(uint32_u *)&local_2c8[80], (uint8_t)((*(uint32_u *)&local_2c8[112] >> 17) & 1), ((void *)(v117)), *(uint32_u *)&local_2c8[92], v123, 4);
        if (__builtin_expect(!!((uint8_t)v10 != 0), 1)) {
            *(uint32_u *)&local_368[24] = v11;
            *(uint32_u *)&local_368[12] = v1;
            v126 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v127 = v8->f0xccd0_16;
            v128 = rol64(0xfffffffffffffffe, v127 & 0x3f);
            v129 = ((char *)((void *)v126)) + ((uint32_t)v127 >> 6 << 3);
            v130 = ((char *)(v129)) + 5016;
            *(uint64_u *)v130 = *(uint64_u *)v130 & v128;
            v131 = ((char *)(v129)) + 5008;
            *(uint64_u *)v131 = *(uint64_u *)v131 & v128;
            *(ptr_u *)&local_368[40] = ((char *)((void *)v126)) + 5016;
            v132 = (uint8_t)v8->f0xccd0_16;
            v133 = v132 * 24;
            v134 = v133 + (uint64_t)g_14a9b3708;
            v135 = *(uint32_u *)v134;
            for (;;) {
                v136 = atomic_cas32(v134, v135, v135 & 0xfeffffff);
                v137 = v135 == v136;
                v138 = v137 ? (uint64_t)v135 : (uint64_t)v136;
                if (v135 != v136) {
                    v135 = v138;
                } else {
                    break;
                }
            }
            *(uint64_u *)&local_368[32] = v132;
            if ((v138 & 0xff0000) == 0) {
                if ((v138 & 0xff00) != 0) {
                    v139 = *(uint32_u *)v134;
                    for (;;) {
                        v140 = atomic_cas32(v134, v139, v139 & 0xffff00ff);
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
                        v144 = ((char *)((void *)g_14a9b3710)) + v133;
                        v145 = *(uint64_u *)v144;
                        v146 = (uint64_t)v143 << 32;
                        *(uint64_u *)local_368 = v145;
                        for (;;) {
                            if (v145 < 0) {
                                if ((uint8_t)sub_1400062d0(v144, v143, local_368) != 0) break;
                                v145 = *(uint64_u *)local_368;
                            } else {
                                v147 = atomic_cas64((uint64_t)v144, (uint64_t)v145, v145 + v146);
                                v148 = v145 == v147;
                                v145 = v148 ? v145 : v147;
                                if (*(uint64_u *)local_368 == (uint64_t)v145) break;
                                *(uint64_u *)local_368 = v145;
                            }
                        }
                    }
                }
            } else {
                v149 = ((char *)((void *)g_14a9b3718)) + v133;
                v150 = v138 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v150 & 0xff0000) == 0) break;
                    v151 = atomic_cas32(v134, (uint32_t)v150, (uint32_t)(v150 - 0x10000));
                    v152 = (uint32_t)v150 == v151;
                    v153 = v152 ? (uint64_t)(uint32_t)v150 : (uint64_t)v151;
                    v154 = (uint32_t)v150 != v151;
                    if (v154) {
                        v150 = v153;
                    } else {
                        v155 = *(uint64_u *)v149;
                        for (;;) {
                            *(uint64_u *)local_368 = v155;
                            for (;;) {
                                if (v155 > -1) {
                                    v156 = atomic_cas64((uint64_t)v149, (uint64_t)v155, (uint64_t)(v155 + 4294967296));
                                    v157 = v155 == v156;
                                    v155 = v157 ? v155 : v156;
                                    if (*(uint64_u *)local_368 == (uint64_t)v155) goto break_b77;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v149, 1, local_368) != 0) goto break_b77;
                                v155 = *(uint64_u *)local_368;
                            }
                        }
                    }
                break_b77:
                    if (!v154) break;
                }
            }
            v158 = v8->f0xccd1_8;
            v159 = v8->f0xccd0_8;
            v160 = (uint64_t)v158 - 1;
            v161 = ((uint32_t)v158 << 8) | v159;
            v162 = atomic_cas16((uint64_t)&v8->f0xccd0_8, (uint16_t)v161, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v160 == 0) | v159) | ((uint32_t)(uint8_t)v160 << 8)));
            v163 = (uint16_t)v161 == v162;
            v164 = v163 ? (uint64_t)v161 : ((uint64_t)v161 & 0xffffffffffff0000) | v162;
            if (v163) {
                v165 = v160;
            } else {
                for (;;) {
                    v166 = (uint8_t)(v164 >> 8) - 1;
                    v167 = atomic_cas16((uint64_t)&v8->f0xccd0_8, (uint16_t)v164, (uint16_t)(((uint8_t)(v164 >> 8) == 1 ? 255 : (uint32_t)v164 & 0xff) | ((uint32_t)v166 << 8)));
                    v168 = (uint16_t)v164 == v167;
                    if ((uint16_t)v164 != v167) {
                        v164 = v168 ? v164 : (v164 & 0xffffffffffff0000) | v167;
                    } else {
                        v165 = v166;
                        break;
                    }
                }
            }
            v1 = *(uint32_u *)&local_368[12];
            v169 = *(uint64_u *)&local_368[32];
            if (v165 == 0) {
                v170 = v169 << 32;
                v171 = *(uint16_u *)&g_14a9b3dac;
                v172 = *(uint16_u *)&g_14a9b3dae;
                v173 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v174 = v171;
                    *(uint16_u *)(g_14a9b3d20 + (v169 << 1)) = v171;
                    v175 = (uint32_t)v173;
                    v176 = (v174 << 32) | ((uint64_t)v172 << 48) | v175;
                    v177 = atomic_cas64((uint64_t)&g_14a9b3da8, v176, (v174 << 48) | v170 | v175);
                    v178 = v176 == v177;
                    v173 = v178 ? v176 : v177;
                    v171 = v173 >> 32;
                    v172 = v173 >> 48;
                } while (v176 != v177);
            }
            if (*(uint8_t *)&local_368[24] == 0) {
                v179 = v8->f0xccd1_8;
                v180 = v8->f0xccd0_8;
                v181 = ((uint32_t)v179 << 8) | v180;
                v182 = atomic_cas16((uint64_t)&v8->f0xccd0_8, (uint16_t)v181, (uint16_t)(((uint32_t)(uint8_t)(v179 + 1) << 8) | v180));
                v183 = (uint16_t)v181 == v182;
                if (__builtin_expect(!!(v183), 0)) {
                    v184 = v179;
                    v185 = v180;
                } else {
                    v186 = v183 ? (uint64_t)v181 : ((uint64_t)v181 & 0xffffffffffff0000) | v182;
                    for (;;) {
                        v187 = atomic_cas16((uint64_t)&v8->f0xccd0_8, (uint16_t)v186, (uint16_t)((uint32_t)v186 + 256));
                        v188 = (uint16_t)v186 == v187;
                        if ((uint16_t)v186 != v187) {
                            v186 = v188 ? v186 : (v186 & 0xffffffffffff0000) | v187;
                        } else {
                            break;
                        }
                    }
                    v184 = (uint32_t)v186 >> 8;
                    v185 = v186;
                }
                if (v184 != 0) {
                    for (; v185 == 255; v185 = v8->f0xccd0_16) {
                    }
                } else {
                    for (;;) {
                    continue_1430178d7:
                        v189 = *(uint64_u *)&g_14a9b3da8;
                        v190 = v189 >> 32;
                        if ((uint16_t)(v189 >> 32) == 64) continue;
                        v191 = v189 >> 48;
                        v192 = (uint32_t)(v189 + 1) | ((v191 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v191 << 1)) << 48));
                        v193 = atomic_cas64((uint64_t)&g_14a9b3da8, v189, v192);
                        v194 = v189 == v193;
                        if (!v194) {
                            v195 = v194 ? v189 : v193;
                            for (;;) {
                                v190 = v195 >> 32;
                                if ((uint16_t)(v195 >> 32) == 64) goto continue_1430178d7;
                                v196 = v195 >> 48;
                                v197 = (uint32_t)(v195 + 1) | ((v196 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v196 << 1)) << 48));
                                v198 = atomic_cas64((uint64_t)&g_14a9b3da8, v195, v197);
                                v199 = v195 == v198;
                                if (v195 != v198) {
                                    v195 = v199 ? v195 : v198;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v190 <= 63) break;
                    }
                    v200 = (uint8_t)v190;
                    v202 = (uint32_t)v185 | 0x100;
                    v201 = v200 | 0x100;
                    for (;;) {
                        v203 = atomic_cas16((uint64_t)&v8->f0xccd0_8, (uint16_t)v202, v201);
                        v204 = (uint16_t)v202 == v203;
                        v202 = v204 ? v202 : (v202 & 0xffffffffffff0000) | v203;
                        if (v204) break;
                        v201 = ((uint32_t)v202 & 0xffffff00) | v200;
                    }
                    v185 = v190;
                }
                v205 = (uint64_t)v185 * 24;
                v206 = v205 + (uint64_t)g_14a9b3708;
                v207 = ((char *)((void *)g_14a9b3710)) + v205;
                v208 = *(uint32_u *)v206;
                for (;;) {
                continue_b123:
                    if (__builtin_expect(!!((v208 & 0x1ff0000) == 0), 0)) {
                        v209 = atomic_cas32(v206, v208, v208 + 1);
                        v210 = v208 == v209;
                        if (v208 == v209) break;
                        v208 = v210 ? (uint64_t)v208 : (uint64_t)v209;
                    } else {
                        v211 = v208;
                        v212 = atomic_cas32(v206, v208, v208 + 256);
                        v213 = v208 == v212;
                        if (v208 != v212) {
                            v208 = v213 ? v211 : (uint64_t)v212;
                            continue;
                        }
                        v214 = ((uint32_t)*(uint64_u *)v207 >> 7) & 0xffffff;
                        v215 = *(uint64_u *)v207;
                        v216 = v214;
                        while (v216 != 0) {
                            if (__builtin_expect(!!(v215 < 4294967296), 0)) {
                                pause();
                                v215 = *(uint64_u *)v207;
                            } else {
                                v217 = atomic_cas64((uint64_t)v207, (uint64_t)v215, (uint64_t)(v215 + -4294967296));
                                v218 = v215 == v217;
                                v219 = v218 ? v215 : v217;
                                if (v215 == v219) {
                                    v208 = v211;
                                    goto continue_b123;
                                }
                                v215 = v219;
                            }
                            v216 = v216 - 1;
                        }
                        v220 = *(uint64_u *)v207;
                        do {
                            *(uint64_u *)local_368 = v220;
                            for (; v220 <= 4294967295; v220 = *(uint64_u *)local_368) {
                                if (__builtin_expect(!!((uint8_t)sub_140006180(v207, 1, local_368) != 0), 1)) {
                                    v208 = v211;
                                    goto continue_b123;
                                }
                            }
                            v221 = atomic_cas64((uint64_t)v207, (uint64_t)v220, (uint64_t)(v220 + -4294967296));
                            v222 = v220 == v221;
                            v220 = v222 ? v220 : v221;
                        } while (*(uint64_u *)local_368 != (uint64_t)v220);
                        v208 = v211;
                    }
                }
                v1 = *(uint32_u *)&local_368[12];
                v223 = *(uint64_u *)&local_368[40] + ((uint64_t)((uint32_t)v185 >> 6) << 3);
                *(uint64_u *)v223 = *(uint64_u *)v223 | ((uint64_t)1 << (v185 & 0x3f));
            }
        }
    }
    v224 = (struct s_1430170d0_41 *)sub_144f68b80(*(uint32_u *)(*(uint64_u *)&local_368[16] + 156));
    v225 = v224 == NULL;
    if (!v225) {
        v226 = *(uint32_u *)&local_2c8[168];
        v227 = ((char *)((void *)v224)) + 3952;
        v228 = (uint64_t)v226 & 0x1ffff;
        if (v228 != 0x1ffff) {
            v229 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v226 >> 17) & 0x1f) << 3))));
            if (v229 == NULL) {
                v230 = 0;
            } else {
                v231 = v229->f0x30_32;
                v232 = *(uint32_u *)(v229->f0x28_64 + (v228 << 2));
                v230 = (((v226 >> 22) ^ ((v232 >> 17) & 0x3ff)) | ((v232 & v231) ^ v231)) == 0 ? v229->f0x8_32 * (uint32_t)v228 + v229->f0x0_64 : 0;
            }
        } else {
            v230 = 0;
        }
        if ((uint8_t)sub_1430180a0(v227, *(uint32_u *)&local_2c8[80], ((void *)(v230))) != 0) {
            return;
        }
    }
    *(uint8_t *)&local_2c8[236] = v1;
    if ((uint8_t)sub_143016de0(((struct class_1463b7340 *)(local_338)), a2) != 0) {
        *(uint32_u *)&local_2c8[260] = *(uint32_u *)&local_2c8[260] + a3;
    }
    v233 = a7;
    v234 = (__clobbered_r8 & 0xffffffffffffff00) | v233;
    if ((v225 | v233) == 0) {
        v235 = (uint8_t)sub_141349120(v224->f0x5600_32, v224->f0x5608_64, 0);
        v234 = v234;
    } else {
        v235 = 0;
    }
    if ((uint8_t)v234 == 0) {
        v236 = (uint32_t)sub_140886650(a2, (uint32_t)((v1 == 8) & v235) | 4) << 8;
        v237 = *(uint32_u *)&local_2c8[236];
        v234 = v234;
    } else {
        v237 = *(uint32_u *)&local_2c8[236];
        v236 = 1280;
    }
    v238 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_368[16]));
    *(uint32_u *)&local_2c8[236] = (v237 & 0xffff00ff) | v236;
    if (v235 == 0) {
        if (a2 != NULL) {
            if (!v225) {
                if ((uint8_t)sub_141349120(v224->f0x5600_32, v224->f0x5608_64, 1) != 0) goto L_b191;
                v238 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_368[16]));
            }
            if (local_369 == 0) {
                v239 = (void *)a5;
                if (v239 != NULL) {
                    v240 = *(v256_u *)v239;
                    v241 = *(v256_u *)(((char *)(v239)) + 32);
                    *(v256_u *)&local_328[64] = *(v256_u *)(((char *)(v239)) + 64);
                    *(v256_u *)&local_328[32] = v241;
                    *(v256_u *)local_328 = v240;
                }
                v242 = (struct s_1430170d0_44 *)a6;
                if (v242 == NULL) {
                    *(uint8_t *)&local_2c8[112] = *(uint8_t *)&local_2c8[112] & 0xbf;
                    *(uint8_t *)&local_2c8[236] = 1;
                } else {
                    *(uint64_u *)&local_2c8[64] = v242->f0x40_64;
                    v243 = *(v256_u *)v242;
                    *(v256_u *)&local_2c8[32] = *(v256_u *)(((char *)((void *)v242)) + 32);
                    *(v256_u *)local_2c8 = v243;
                    *(uint8_t *)&local_2c8[112] = *(uint8_t *)&local_2c8[112] & 0xbf;
                    *(uint8_t *)&local_2c8[236] = 1;
                }
            } else {
                sub_140128b90(((struct s_140128cb0_0 *)(local_328)), v238, a2);
                sub_141feeeb0(((struct s_140086070_2 *)(local_2c8)), v238, a2, __noarg);
                if ((uint8_t)sub_145d27480(a2, v238, ((struct s_1400b6b80_33 *)(local_328))) == 0) {
                    *(uint8_t *)&local_2c8[236] = 1;
                    *(uint8_t *)&local_2c8[112] = *(uint8_t *)&local_2c8[112] & 0xbf;
                } else {
                    *(uint8_t *)&local_2c8[112] = *(uint8_t *)&local_2c8[112] | 0x40;
                    *(uint8_t *)&local_2c8[236] = 1;
                }
            }
        } else if (((v1 != 8) & ((uint8_t)v234 ^ 1)) == 0) {
            if ((a5 | a6) != 0) {
                v244 = (void *)a5;
                if (v244 != NULL) {
                    v245 = *(v256_u *)v244;
                    v246 = *(v256_u *)(((char *)(v244)) + 32);
                    *(v256_u *)&local_328[64] = *(v256_u *)(((char *)(v244)) + 64);
                    *(v256_u *)&local_328[32] = v246;
                    *(v256_u *)local_328 = v245;
                }
                if (a6 != 0) {
                    v247 = (struct s_1430170d0_43 *)a6;
                    *(uint64_u *)&local_2c8[64] = v247->f0x40_64;
                    v248 = *(v256_u *)v247;
                    *(v256_u *)&local_2c8[32] = *(v256_u *)(((char *)((void *)v247)) + 32);
                    *(v256_u *)local_2c8 = v248;
                }
            }
        }
    } else {
        v249 = (struct s_140083460_0 *)sub_1402096b0(v238, 0, 0, __noarg);
        if (v249 != NULL) {
            if ((uint8_t)sub_140083460(v249) != 0) {
                sub_145bb3250(((struct s_140086070_2 *)(local_2c8)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_368[16])), 1, __noarg);
                goto L_b191;
            }
        }
        sub_144fd5630(((struct s_140128cb0_0 *)(local_328)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_368[16])), 1, 1, 1);
        sub_145bb3250(((struct s_140086070_2 *)(local_2c8)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_368[16])), 1, __noarg);
    }
L_b191:
    sub_145cb85f0(((struct class_1463b7340 *)(local_338)));
    sub_141dd72b0(((struct class_1463b7340 *)(local_338)), a2);
    return;
}

uint64_t sub_143018080(uint32_t a1)
{
    int32_t v1;

    v1 = a1 - 1;
    if (v1 > 105) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105:
        return 0x146754901;
    default:
        __unreachable();
    }
}
