#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14525cb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14027feb0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc930.h"
#include "americas/src/sub_story/game/scene/scene_14097a5a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd3b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfd9e0.h"
#include "americas/src/sub_story/game/task/ai_141ee7bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/camera/camera_1451cae60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14525cb20(void *a1)
{
    uint64_t v1, v3, v19, v25, v27, v28, v29, v30, v36, v38, v40, v43, v49, v54, v56, v57, v58, v65, v72,
        v73, v84, v103, v107, v111, v112, v113, v124, v134, v136, v143, v149, v152, v153, v154, v155,
        v159, v162, v164, v165, v176, v178, v186, v190, v197, v201, v205, v206, v207, v208, v209;
    struct s_14525cb20_34 *v2, *v110;
    struct s_14525cb20_54 *v4;
    uint8_t v5, v7, v13, v16, v17, v21, v22, v26, v32, v33, v34, v37, v42, v44, v46, v47, v51, v52, v55,
        v126, v128, v137, v140, v141, v145, v146, v150, v163, v183, v185, v193, v194, v195, v196, v198,
        v200, v202;
    struct s_14525cb20_69 *v6;
    struct s_14525cb20_36 *v8, *v39, *v187;
    struct s_14525cb20_70 *v9;
    struct s_14525cb20_71 *v10;
    struct s_14525cb20_37 *v11, *v41, *v191;
    struct s_14525cb20_72 *v12;
    void *v14, *v24, *v35, *v102, *v115, *v138, *v148, *v151, *v161;
    struct s_14525cb20_81 *v15;
    struct s_14525cb20_82 *v18;
    struct s_14525cb20_85 *v20;
    struct s_14525cb20_86 *v23;
    v256_t v31;
    struct s_14525cb20_47 *v45;
    struct s_14525cb20_48 *v48;
    struct s_14525cb20_66 *v50;
    struct s_14525cb20_67 *v53;
    uint32_t v59, v60, v67, v68, v71, v81, v83, v87, v90, v92, v93, v104, v105, v106, v108, v114, v116,
        v117, v118, v119, v120, v121, v122, v123, v135, v156, v157, v158, v160, v166, v167, v168, v169,
        v171, v172, v173, v174, v175, v177, v179, v180, v181;
    struct s_14525cb20_39 *v61;
    uint128_t v62, v63, v69, v70, v80, v85, v95, v97, v99, v101, v109, v170;
    float v64, v66, v74, v75, v76, v77, v78, v79, v82, v88, v89, v91, v94, v96, v98, v100;
    struct s_14525cb20_41 *v86;
    struct s_14525cb20_51 *v125;
    struct s_14525cb20_74 *v127;
    struct s_14525cb20_52 *v129;
    struct s_14525cb20_75 *v130;
    struct s_14525cb20_76 *v131;
    struct s_14525cb20_53 *v132;
    struct s_14525cb20_77 *v133;
    struct s_14525cb20_83 *v139;
    struct s_14525cb20_84 *v142;
    struct s_14525cb20_88 *v144;
    struct s_14525cb20_89 *v147;
    struct s_14525cb20_45 *v182;
    struct s_14525cb20_60 *v184;
    struct s_14525cb20_61 *v188;
    struct s_14525cb20_62 *v189;
    struct s_14525cb20_63 *v192;
    struct s_14525cb20_50 *v199;
    struct s_14525cb20_79 *v203;
    struct s_14525cb20_80 *v204;
    uint32_t local_5d0;
    uint32_t local_5cc;
    uint32_t local_5c8;
    uint32_t local_5c4;
    uint32_t local_5c0;
    uint32_t local_5bc;
    uint8_t local_5b8[8];
    uint8_t local_5b0[8];
    uint8_t local_5a8[16];
    uint8_t local_598[16];
    uint8_t local_588[16];
    uint32_t local_56c;
    uint128_t local_568;
    uint32_t local_558;
    uint32_t local_554;
    uint32_t local_550;
    uint32_t local_54c;
    uint32_t local_548;
    uint32_t local_544;
    uint32_t local_540;
    uint32_t local_53c;
    uint32_t local_538;
    uint32_t local_534;
    uint32_t local_530;
    uint32_t local_52c;
    uint32_t local_528;
    uint32_t local_524;
    uint32_t local_520;
    uint32_t local_51c;
    uint32_t local_518;
    uint32_t local_514;
    uint8_t local_510[8];
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint8_t local_4d8[16];
    uint64_t local_4c0;
    uint8_t local_4b8[32];
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[12];
    uint128_t local_448;
    uint8_t local_438[16];
    uint128_t local_428;
    uint8_t local_418[16];
    uint128_t local_408;
    uint8_t local_3f8[16];
    uint8_t local_3dc[16];
    uint8_t local_3bc[384];
    uint8_t local_238[336];

    *(uint64_u *)&local_3dc[4] = 0;
    *(uint32_u *)&local_3dc[12] = 0;
    *(uint64_u *)&local_3bc[376] = 0;
    memset(local_3bc, 0, 352);
    memset(local_238, 0, 336);
    sub_14525ea70(local_3dc, a1, __noarg, __noarg);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_4b8 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
        v3 = 1000;
        do {
            memcpy((void *)&g_148fcaec0 + v3, local_3dc, 756);
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 == 0) {
                sub_1455db994();
                v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v6->f0x8_8;
            } else {
                v7 = v5;
            }
            v8 = (struct s_14525cb20_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_14525cb20_36 *)v2->f0x12a8_64;
                    v7 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v10->f0x8_8;
            }
            v11 = (struct s_14525cb20_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_14525cb20_37 *)v2->f0x1108_64;
                    v7 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
            }
            v13 = *(uint8_t *)v1;
            if (__builtin_expect(!!(v13 == 1), 1)) {
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)local_5b8 = *(uint64_u *)v14 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v16 = v15->f0x8_8;
                    *(uint64_u *)local_4d8 = *(uint8_t *)*(uint64_u *)local_5b8;
                    if (v16 != 0) {
                        v17 = v16;
                    } else {
                        sub_1455db994();
                        v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v17 = v18->f0x8_8;
                    }
                    v19 = ((uint64_t)((uint32_t)*(uint64_u *)local_4d8 + *(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v19 = *(uint32_u *)v19 | 8;
                    if (v17 == 0) {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v21 = v20->f0x8_8;
                        *(uint8_t *)local_4d8 = *(uint8_t *)*(uint64_u *)local_5b8;
                        if (__builtin_expect(!!(v21 != 0), 0)) {
                            v22 = v21;
                        } else {
                            sub_1455db994();
                            v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v22 = v23->f0x8_8;
                        }
                    } else {
                        v24 = *(ptr_u *)local_5b8;
                        *(uint8_t *)local_4d8 = *(uint8_t *)v24;
                        v22 = 1;
                    }
                    v25 = ((uint64_t)(*(uint8_t *)local_4d8 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v25 = *(uint32_u *)v25 | 8;
                    if (v22 == 0) {
                        sub_1455db994();
                        v26 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint8_t *)local_5b8 = *(uint8_t *)*(uint64_u *)local_5b8;
                        if (v26 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint8_t *)local_5b8 = *(uint8_t *)*(uint64_u *)local_5b8;
                    }
                    v27 = ((uint64_t)(*(uint8_t *)local_5b8 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v28 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)*(uint64_u *)local_5b8) << 2;
                    v29 = v28 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | 8;
                    v30 = v28 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v30 = *(uint8_t *)v30 | 8;
                    v27 = v28 + (uint64_t)&g_148fcf8b0;
                }
            } else {
                v31 = *(v256_u *)local_4b8;
                *(v256_t *)g_148fcf880 = or256(v31, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v31, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v27 = (uint64_t)&g_148fcf8c4;
            }
            *(uint8_t *)v27 = *(uint8_t *)v27 | 8;
            v3 = v3 + 2044;
        } while (v3 != 0x33d0);
        v32 = 196;
    } else {
        v33 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v34 = v33;
        if (v33 == 0) {
            sub_1455db994();
            v35 = (void *)*(uint64_t __seg_gs *)0x58;
            v36 = *(uint64_u *)v35 + 4756;
            v37 = *(uint8_t *)(*(uint64_u *)(v35 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v32 = *(uint8_t *)v36;
            if (v37 != 0) {
                v34 = v37;
            } else {
                sub_1455db994();
                v34 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
        } else {
            v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
            v32 = *(uint8_t *)v36;
        }
        memcpy((void *)&g_148fcb2a8 + (*(uint8_t *)v1 + (uint64_t)v32) * 2044, local_3dc, 756);
        if (v34 == 0) {
            sub_1455db994();
            v34 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v39 = *(ptr_u *)v38;
        if (v39 != NULL) {
            if (__builtin_expect(!!(v34 == 0), 0)) {
                sub_1455db994();
                v39 = *(ptr_u *)v38;
                v34 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v39->f0x20_64 = v39->f0x20_64 | 0x10000000000;
        }
        if (v34 == 0) {
            sub_1455db994();
            v34 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v41 = *(ptr_u *)v40;
        if (v41 != NULL) {
            if (__builtin_expect(!!(v34 == 0), 0)) {
                sub_1455db994();
                v41 = *(ptr_u *)v40;
                v34 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v41->f0x20_64 = v41->f0x20_64 | 0x10000000000;
        }
        if (v34 == 0) {
            sub_1455db994();
        }
        v42 = *(uint8_t *)v1;
        if (v42 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v43 = (uint64_t)&g_148fcf8c4;
        } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v44 = *(uint8_t *)v36;
            v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v46 = v45->f0x8_8;
            if (v46 != 0) {
                v47 = v46;
            } else {
                sub_1455db994();
                v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v47 = v48->f0x8_8;
            }
            v49 = ((uint64_t)(v44 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v49 = *(uint32_u *)v49 | 8;
            if (v47 == 0) {
                sub_1455db994();
                v32 = *(uint8_t *)v36;
                v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v51 = v50->f0x8_8;
                if (v51 != 0) {
                    v52 = v51;
                } else {
                    sub_1455db994();
                    v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v52 = v53->f0x8_8;
                }
            } else {
                v32 = *(uint8_t *)v36;
                v52 = 1;
            }
            v54 = ((uint64_t)(v32 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v54 = *(uint32_u *)v54 | 8;
            if (__builtin_expect(!!(v52 == 0), 0)) {
                sub_1455db994();
                v55 = *(uint8_t *)v36;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v55 = *(uint8_t *)v36;
            }
            v43 = ((uint64_t)(v55 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v56 = (uint64_t)(v42 + (uint32_t)*(uint8_t *)v36) << 2;
            v57 = v56 + (uint64_t)g_148fcf880;
            *(uint32_u *)v57 = *(uint32_u *)v57 | 8;
            v58 = v56 + (uint64_t)g_148fcf898;
            *(uint8_t *)v58 = *(uint8_t *)v58 | 8;
            v43 = v56 + (uint64_t)&g_148fcf8b0;
        }
        *(uint8_t *)v43 = *(uint8_t *)v43 | 8;
    }
    v59 = *(uint32_u *)&g_146ba7cd4;
    local_448 = *(uint128_t *)(a1 + 240);
    sub_14525e810(local_3f8, &local_448);
    v60 = *(uint32_u *)&local_3f8[8];
    local_508 = *(uint128_t *)local_3f8;
    local_5c0 = v60;
    v61 = (struct s_14525cb20_39 *)sub_14525e850();
    v62 = *(uint32_u *)&g_14ab4a4e8;
    v63 = v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)&g_14ab4a4dc);
    v64 = 64.0f / *(float_u *)&g_146ba7cd4;
    local_5cc = v61->f0x4_32;
    *(float_u *)local_5b8 = v64;
    v65 = sub_14525e770();
    if (v65 == 0) {
        v66 = 0.0f;
    } else {
        v66 = *(float_u *)(sub_144db8000(v65) + 228) * 0.85f;
    }
    local_5c4 = as_u32(v66);
    local_4e8 = v63;
    local_4f8 = v_shuffle64x2(v63, v63, 1, 2);
    sub_14525e830(local_458);
    v67 = *(uint32_u *)local_458;
    v68 = *(uint32_u *)&local_458[4];
    local_5c8 = *(uint32_u *)&local_458[8];
    sub_14525e960(local_458);
    v69 = v_fsub64x2(v_zext32to64x2(*(uint64_u *)local_458) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000));
    v70 = *(uint64_u *)&g_14ab4a4bc;
    local_520 = *(uint32_u *)&g_14ab4a4b0;
    v71 = *(uint32_u *)&g_14ab4a4b8;
    *(uint128_t *)local_588 = v70;
    local_518 = v71;
    local_52c = *(uint32_u *)&g_14ab4a4a4;
    *(uint128_t *)local_598 = *(uint32_u *)&g_14ab4a498;
    *(uint128_t *)local_5a8 = *(uint32_u *)&g_14ab4a4a0;
    v72 = sub_14525e780();
    v73 = sub_14525e790();
    v74 = *(float_u *)&g_14ab4a528;
    v75 = *(float_u *)&g_14ab4a52c;
    local_524 = *(uint32_u *)&g_14ab4a4ac;
    *(uint64_u *)local_4d8 = *(uint64_u *)&g_14ab4a518;
    *(uint64_u *)&local_4d8[8] = 0;
    local_514 = *(uint32_u *)&g_14ab4a520;
    local_56c = as_u32(*(float_u *)&g_14ab4a524 - v74);
    v76 = *(float_u *)&g_14ab4a530 - v75;
    local_51c = (uint32_t)sub_14525e7b0();
    sub_14525e910(&local_408);
    local_468 = local_408;
    local_528 = (uint32_t)sub_14525e7c0();
    local_530 = (uint32_t)sub_14525e7d0();
    local_534 = (uint32_t)sub_14525e7e0();
    local_478 = *(uint128_u *)&g_14ab4a534;
    local_488 = *(uint64_u *)&g_14ab4a544;
    local_538 = (uint32_t)sub_14525e7f0();
    v77 = *(float_u *)&g_14ab4a500;
    v78 = *(float_u *)&g_14ab4a504;
    v79 = *(float_u *)&g_14ab4a50c;
    *(uint32_u *)local_4b8 = *(uint32_u *)&g_14ab4a508;
    v80 = (uint128_t)as_u32(v77) ^ u128(0x8000000080000000, 0x8000000080000000);
    v82 = 1.0f / (v78 - v77);
    v81 = *(uint32_u *)&g_14ab4a4d4;
    local_544 = *(uint32_u *)&g_14ab4a4c4;
    local_548 = v81;
    sub_14525ea10(local_418);
    v83 = *(uint32_u *)&local_418[12];
    v84 = *(uint128_t *)local_418;
    local_54c = *(uint32_u *)&local_418[8];
    local_550 = v83;
    sub_14525e9b0(&local_428);
    v85 = local_428;
    sub_14525e880(local_438);
    local_498 = *(uint128_t *)local_438;
    local_53c = *(uint32_u *)&local_438[8];
    local_540 = *(uint32_u *)&g_14ab4a56c;
    local_558 = *(uint32_u *)&g_14ab4a4a8;
    local_554 = (uint32_t)sub_14525e800();
    v86 = (struct s_14525cb20_41 *)sub_14525e7a0();
    local_5bc = v59;
    if (v86 == NULL) {
        v87 = 0;
    } else {
        v87 = (*(uint64_u *)(v86->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
    }
    v88 = 1.0f / as_f32(local_56c);
    v89 = 1.0f / v76;
    v90 = as_u32(v89);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        local_5d0 = as_u32(v88);
        sub_1455db994();
        v91 = as_f32(local_5d0);
        v92 = local_5cc;
        v93 = local_5c8;
    } else {
        v91 = v88;
        v92 = local_5cc;
        v93 = local_5c8;
    }
    v94 = as_f32(as_u32(v74) ^ 0x80000000) * v91;
    v95 = v_fmul32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v80, 0, 4, 1, 5), v_shuffle32x4((uint128_t)as_u32(v82), (uint128_t)as_u32(v82), 0, 0, 0, 0));
    v96 = *(float_u *)local_4b8;
    v97 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v_fconvert64to32x2(v69));
    v98 = as_f32(as_u32(v75) ^ 0x80000000) * v89;
    v99 = insert128(v85, v84, 64, 64);
    v100 = v79 - v96;
    if (*(uint8_t *)v1 == 0) {
        v101 = *(uint128_t *)local_598;
        v102 = (void *)*(uint64_t __seg_gs *)0x58;
        local_56c = as_u32(v98);
        v103 = local_4e8;
        v104 = local_5c4;
        v105 = local_4f8;
        v106 = local_5bc;
        v107 = local_508;
        v108 = local_5c0;
        v109 = v_shuffle64x2(v_shuffle32x4(v101, (uint128_t)*(uint32_u *)local_5a8, 0, 4, 2, 3), *(uint128_u *)local_588, 0, 2);
        v110 = *(ptr_u *)v102;
        local_4c0 = (uint64_t)&v110->f0x1108_64;
        v111 = v107;
        v112 = 0;
        v113 = v103;
        v114 = v105;
        v115 = (void *)v110 + 4776;
        do {
            v116 = local_52c;
            *(uint64_u *)(g_148fcb59c + v112) = v111;
            *(uint32_u *)(g_148fcb5a4 + v112) = v108;
            v117 = local_554;
            *(uint32_u *)(g_148fcb5a8 + v112) = v116;
            v118 = local_520;
            *(uint32_u *)(g_148fcb5ac + v112) = 20;
            *(uint32_u *)(g_148fcb5b0 + v112) = v92;
            *(uint32_u *)(g_148fcb5b4 + v112) = 81;
            *(uint32_u *)(g_148fcb5b8 + v112) = v106;
            *(uint32_u *)(g_148fcb5bc + v112) = v118;
            *(uint32_u *)(g_148fcb5c0 + v112) = *(uint32_u *)local_5b8;
            v119 = local_518;
            *(uint32_u *)(g_148fcb5c4 + v112) = v67;
            *(uint32_u *)(g_148fcb5c8 + v112) = v68;
            *(uint32_u *)(g_148fcb5cc + v112) = v93;
            *(uint32_u *)(g_148fcb5d0 + v112) = v119;
            v120 = local_524;
            *(uint64_u *)(g_148fcb5d4 + v112) = v97;
            *(uint128_u *)(g_148fcb5dc + v112) = v109;
            *(uint32_u *)(g_148fcb5ec + v112) = v72;
            *(uint32_u *)(g_148fcb5f0 + v112) = v73;
            *(uint64_u *)(g_148fcb5f4 + v112) = 0x3dcccccd3f000000;
            *(uint32_u *)(g_148fcb5fc + v112) = v120;
            *(uint32_u *)(g_148fcb600 + v112) = local_558;
            *(uint32_u *)(g_148fcb604 + v112) = local_544;
            *(uint32_u *)(g_148fcb608 + v112) = local_548;
            v121 = *(uint32_u *)local_4b8;
            *(uint32_u *)(g_148fcb60c + v112) = 0x40800000;
            *(uint64_u *)(g_148fcb610 + v112) = v95;
            *(float_u *)(g_148fcb618 + v112) = v100;
            *(uint32_u *)(g_148fcb61c + v112) = v121;
            v122 = local_54c;
            *(uint128_u *)(g_148fcb620 + v112) = v99;
            *(uint32_u *)(g_148fcb630 + v112) = v122;
            *(uint32_u *)(g_148fcb634 + v112) = local_550;
            *(uint64_u *)(g_148fcb638 + v112) = *(uint128_t *)local_4d8;
            *(uint32_u *)(g_148fcb640 + v112) = local_514;
            v123 = local_56c;
            *(float_u *)(g_148fcb644 + v112) = v91;
            *(float_u *)(g_148fcb648 + v112) = v94;
            *(uint32_u *)(g_148fcb64c + v112) = v90;
            *(uint32_u *)(g_148fcb650 + v112) = v123;
            *(uint32_u *)(g_148fcb654 + v112) = local_51c;
            *(uint64_u *)(g_148fcb658 + v112) = local_468;
            *(uint32_u *)(g_148fcb660 + v112) = local_528;
            *(uint32_u *)(g_148fcb664 + v112) = local_530;
            *(uint128_u *)(g_148fcb668 + v112) = local_478;
            *(uint64_u *)(g_148fcb678 + v112) = local_488;
            *(uint32_u *)(g_148fcb680 + v112) = local_534;
            *(uint32_u *)(g_148fcb684 + v112) = local_538;
            v124 = local_498;
            *(uint32_u *)(g_148fcb688 + v112) = v104;
            *(uint64_u *)(g_148fcb68c + v112) = v124;
            *(uint32_u *)(g_148fcb694 + v112) = local_53c;
            *(uint32_u *)(g_148fcb698 + v112) = local_540;
            *(uint32_u *)(g_148fcb69c + v112) = v117;
            *(uint64_u *)(g_148fcb6a0 + v112) = v113;
            *(uint32_u *)(g_148fcb6a8 + v112) = v114;
            *(uint32_u *)(g_148fcb6ac + v112) = v87;
            v125 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v126 = v125->f0x8_8;
            if (__builtin_expect(!!(v126 == 0), 0)) {
                local_5d0 = as_u32(v91);
                *(uint32_u *)local_588 = v90;
                *(float_u *)local_598 = v94;
                *(ptr_u *)local_5a8 = v115;
                local_568 = v109;
                sub_1455db994();
                v127 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v115 = *(ptr_u *)local_5a8;
                v128 = v127->f0x8_8;
                v91 = as_f32(local_5d0);
                v90 = *(uint32_u *)local_588;
                v94 = *(float_u *)local_598;
                v109 = local_568;
                v92 = local_5cc;
                v93 = local_5c8;
            } else {
                v128 = v126;
            }
            v129 = *(ptr_u *)v115;
            if (__builtin_expect(!!(v129 != NULL), 0)) {
                if (v128 == 0) {
                    local_5d0 = as_u32(v91);
                    *(uint32_u *)local_588 = v90;
                    *(float_u *)local_598 = v94;
                    *(ptr_u *)local_5a8 = v115;
                    local_568 = v109;
                    sub_1455db994();
                    v115 = *(ptr_u *)local_5a8;
                    v130 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v129 = *(ptr_u *)v115;
                    v128 = v130->f0x8_8;
                    v91 = as_f32(local_5d0);
                    v90 = *(uint32_u *)local_588;
                    v94 = *(float_u *)local_598;
                    v109 = local_568;
                    v92 = local_5cc;
                    v93 = local_5c8;
                }
                v129->f0x20_64 = v129->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v128 == 0), 0)) {
                local_5d0 = as_u32(v91);
                *(uint32_u *)local_588 = v90;
                *(float_u *)local_598 = v94;
                *(ptr_u *)local_5a8 = v115;
                local_568 = v109;
                sub_1455db994();
                v131 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v109 = local_568;
                v115 = *(ptr_u *)local_5a8;
                v94 = *(float_u *)local_598;
                v90 = *(uint32_u *)local_588;
                v91 = as_f32(local_5d0);
                v128 = v131->f0x8_8;
                v92 = local_5cc;
                v93 = local_5c8;
            }
            v132 = *(ptr_u *)local_4c0;
            if (__builtin_expect(!!(v132 != NULL), 0)) {
                local_568 = v109;
                *(ptr_u *)local_5a8 = v115;
                *(float_u *)local_598 = v94;
                *(uint32_u *)local_588 = v90;
                local_5d0 = as_u32(v91);
                if (__builtin_expect(!!(v128 == 0), 0)) {
                    sub_1455db994();
                    v133 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v132 = *(ptr_u *)local_4c0;
                    v128 = v133->f0x8_8;
                }
                v134 = local_4e8;
                v104 = local_5c4;
                v135 = local_4f8;
                v106 = local_5bc;
                v136 = local_508;
                v108 = local_5c0;
                v91 = as_f32(local_5d0);
                v90 = *(uint32_u *)local_588;
                v94 = *(float_u *)local_598;
                v109 = local_568;
                v92 = local_5cc;
                v93 = local_5c8;
                v115 = *(ptr_u *)local_5a8;
                v132->f0x20_64 = v132->f0x20_64 | 0x10000000000;
                v111 = v136;
                v113 = v134;
                v114 = v135;
            }
            if (v128 == 0) {
                local_5d0 = as_u32(v91);
                *(uint32_u *)local_588 = v90;
                *(float_u *)local_598 = v94;
                *(ptr_u *)local_5a8 = v115;
                local_568 = v109;
                sub_1455db994();
                v109 = local_568;
                v115 = *(ptr_u *)local_5a8;
                v94 = *(float_u *)local_598;
                v90 = *(uint32_u *)local_588;
                v91 = as_f32(local_5d0);
                v92 = local_5cc;
                v93 = local_5c8;
            }
            v137 = *(uint8_t *)v1;
            if (__builtin_expect(!!(v137 == 1), 1)) {
                v138 = (void *)*(uint64_t __seg_gs *)0x58;
                local_568 = v109;
                *(ptr_u *)local_5a8 = v115;
                *(float_u *)local_598 = v94;
                *(uint32_u *)local_588 = v90;
                local_5d0 = as_u32(v91);
                *(uint64_u *)local_5b0 = *(uint64_u *)v138 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v138 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v139 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v140 = v139->f0x8_8;
                    *(uint64_u *)local_510 = *(uint8_t *)*(uint64_u *)local_5b0;
                    if (v140 != 0) {
                        v141 = v140;
                    } else {
                        sub_1455db994();
                        v142 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v141 = v142->f0x8_8;
                    }
                    v143 = ((uint64_t)((uint32_t)*(uint64_u *)local_510 + *(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v143 = *(uint32_u *)v143 | 8;
                    if (__builtin_expect(!!(v141 == 0), 0)) {
                        sub_1455db994();
                        v144 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v145 = v144->f0x8_8;
                        *(uint8_t *)local_510 = *(uint8_t *)*(uint64_u *)local_5b0;
                        if (__builtin_expect(!!(v145 != 0), 0)) {
                            v146 = v145;
                        } else {
                            sub_1455db994();
                            v147 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v146 = v147->f0x8_8;
                        }
                    } else {
                        v148 = *(ptr_u *)local_5b0;
                        *(uint8_t *)local_510 = *(uint8_t *)v148;
                        v146 = 1;
                    }
                    v149 = ((uint64_t)(*(uint8_t *)local_510 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v149 = *(uint32_u *)v149 | 8;
                    if (v146 == 0) {
                        sub_1455db994();
                        v150 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint8_t *)local_5b0 = *(uint8_t *)*(uint64_u *)local_5b0;
                        if (v150 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint8_t *)local_5b0 = *(uint8_t *)*(uint64_u *)local_5b0;
                    }
                    v151 = (void *)&g_148fcf8b0 + ((uint64_t)(*(uint8_t *)local_5b0 + (uint32_t)*(uint8_t *)v1) << 2);
                } else {
                    v152 = (uint64_t)(v137 + (uint32_t)*(uint8_t *)*(uint64_u *)local_5b0) << 2;
                    v153 = v152 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v153 = *(uint32_u *)v153 | 8;
                    v154 = v152 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v154 = *(uint8_t *)v154 | 8;
                    v151 = (void *)&g_148fcf8b0 + v152;
                }
                v111 = local_508;
                v108 = local_5c0;
                v92 = local_5cc;
                v106 = local_5bc;
                v93 = local_5c8;
                v109 = local_568;
                v91 = as_f32(local_5d0);
                v94 = *(float_u *)local_598;
                v90 = *(uint32_u *)local_588;
                v104 = local_5c4;
                v113 = local_4e8;
                v114 = local_4f8;
                v115 = *(ptr_u *)local_5a8;
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v151 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v151 = *(uint8_t *)v151 | 8;
            v112 = v112 + 2044;
        } while (v112 != 0x2fe8);
    } else {
        v155 = local_4e8;
        v156 = local_5c4;
        v157 = local_4f8;
        v158 = local_5bc;
        v159 = local_508;
        v160 = local_5c0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v161 = (void *)*(uint64_t __seg_gs *)0x58;
            v162 = *(uint64_u *)v161 + 4756;
            v163 = *(uint8_t *)v162;
            if (*(uint8_t *)(*(uint64_u *)(v161 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v164 = local_508;
            v160 = local_5c0;
            v92 = local_5cc;
            v158 = local_5bc;
            v93 = local_5c8;
            v96 = *(float_u *)local_4b8;
            v156 = local_5c4;
            v155 = local_4e8;
            v157 = local_4f8;
        } else {
            v162 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
            v163 = *(uint8_t *)v162;
            v164 = v159;
        }
        v165 = (*(uint8_t *)v1 + (uint64_t)v163) * 2044;
        *(uint64_u *)(g_148fcb59c + v165) = v164;
        v166 = local_52c;
        *(uint32_u *)(g_148fcb5a4 + v165) = v160;
        v167 = local_558;
        *(uint32_u *)(g_148fcb5a8 + v165) = v166;
        *(uint32_u *)(g_148fcb5ac + v165) = 20;
        *(uint32_u *)(g_148fcb5b0 + v165) = v92;
        *(uint32_u *)(g_148fcb5b4 + v165) = 81;
        *(uint32_u *)(g_148fcb5b8 + v165) = v158;
        v168 = local_524;
        *(uint32_u *)(g_148fcb5bc + v165) = local_520;
        *(uint32_u *)(g_148fcb5c0 + v165) = *(uint32_u *)local_5b8;
        v169 = local_518;
        *(uint32_u *)(g_148fcb5c4 + v165) = v67;
        *(uint32_u *)(g_148fcb5c8 + v165) = v68;
        *(uint32_u *)(g_148fcb5cc + v165) = v93;
        *(uint32_u *)(g_148fcb5d0 + v165) = v169;
        v170 = *(uint128_t *)local_598;
        *(uint64_u *)(g_148fcb5d4 + v165) = v97;
        *(uint128_u *)(g_148fcb5dc + v165) = v_shuffle64x2(v_shuffle32x4(v170, (uint128_t)*(uint32_u *)local_5a8, 0, 4, 2, 3), *(uint128_u *)local_588, 0, 2);
        *(uint32_u *)(g_148fcb5ec + v165) = v72;
        *(uint32_u *)(g_148fcb5f0 + v165) = v73;
        *(uint64_u *)(g_148fcb5f4 + v165) = 0x3dcccccd3f000000;
        *(uint32_u *)(g_148fcb5fc + v165) = v168;
        *(uint32_u *)(g_148fcb600 + v165) = v167;
        v171 = local_548;
        *(uint32_u *)(g_148fcb604 + v165) = local_544;
        *(uint32_u *)(g_148fcb608 + v165) = v171;
        v172 = local_54c;
        v173 = local_550;
        *(uint32_u *)(g_148fcb60c + v165) = 0x40800000;
        *(uint64_u *)(g_148fcb610 + v165) = v95;
        *(float_u *)(g_148fcb618 + v165) = v100;
        *(float_u *)(g_148fcb61c + v165) = v96;
        *(uint128_u *)(g_148fcb620 + v165) = v99;
        *(uint32_u *)(g_148fcb630 + v165) = v172;
        *(uint32_u *)(g_148fcb634 + v165) = v173;
        v174 = local_514;
        *(uint64_u *)(g_148fcb638 + v165) = *(uint128_t *)local_4d8;
        *(uint32_u *)(g_148fcb640 + v165) = v174;
        v175 = local_51c;
        v176 = local_468;
        *(float_u *)(g_148fcb644 + v165) = v91;
        *(float_u *)(g_148fcb648 + v165) = v94;
        *(float_u *)(g_148fcb64c + v165) = v89;
        *(float_u *)(g_148fcb650 + v165) = v98;
        *(uint32_u *)(g_148fcb654 + v165) = v175;
        *(uint64_u *)(g_148fcb658 + v165) = v176;
        v177 = local_530;
        *(uint32_u *)(g_148fcb660 + v165) = local_528;
        *(uint32_u *)(g_148fcb664 + v165) = v177;
        v178 = local_488;
        *(uint128_u *)(g_148fcb668 + v165) = local_478;
        *(uint64_u *)(g_148fcb678 + v165) = v178;
        v179 = local_538;
        *(uint32_u *)(g_148fcb680 + v165) = local_534;
        *(uint32_u *)(g_148fcb684 + v165) = v179;
        *(uint32_u *)(g_148fcb688 + v165) = v156;
        v180 = local_53c;
        *(uint64_u *)(g_148fcb68c + v165) = local_498;
        *(uint32_u *)(g_148fcb694 + v165) = v180;
        v181 = local_554;
        *(uint32_u *)(g_148fcb698 + v165) = local_540;
        *(uint32_u *)(g_148fcb69c + v165) = v181;
        *(uint64_u *)(g_148fcb6a0 + v165) = v155;
        *(uint32_u *)(g_148fcb6a8 + v165) = v157;
        *(uint32_u *)(g_148fcb6ac + v165) = v87;
        v182 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v183 = v182->f0x8_8;
        if (v183 == 0) {
            sub_1455db994();
            v184 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v185 = v184->f0x8_8;
        } else {
            v185 = v183;
        }
        v186 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v187 = *(ptr_u *)v186;
        if (v187 != NULL) {
            if (v185 == 0) {
                sub_1455db994();
                v188 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v187 = *(ptr_u *)v186;
                v185 = v188->f0x8_8;
            }
            v187->f0x20_64 = v187->f0x20_64 | 0x10000000000;
        }
        if (v185 == 0) {
            sub_1455db994();
            v189 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v185 = v189->f0x8_8;
        }
        v190 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v191 = *(ptr_u *)v190;
        if (v191 != NULL) {
            if (v185 == 0) {
                sub_1455db994();
                v192 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v191 = *(ptr_u *)v190;
                v185 = v192->f0x8_8;
            }
            v191->f0x20_64 = v191->f0x20_64 | 0x10000000000;
        }
        if (v185 == 0) {
            sub_1455db994();
        }
        v193 = *(uint8_t *)v1;
        if (v193 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v151 = (void *)&g_148fcf8c4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v194 = *(uint8_t *)v162;
                v195 = v194;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v196 = *(uint8_t *)v1;
                    v197 = ((uint64_t)(v194 + (uint32_t)v196) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v197 = *(uint32_u *)v197 | 8;
                    v198 = v196;
                } else {
                    sub_1455db994();
                    v199 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v200 = *(uint8_t *)v1;
                    v201 = ((uint64_t)(v194 + (uint32_t)v200) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v201 = *(uint32_u *)v201 | 8;
                    if (v199->f0x8_8 == 0) {
                        sub_1455db994();
                        v202 = *(uint8_t *)v162;
                        v195 = v202;
                        v203 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (__builtin_expect(!!(v203->f0x8_8 == 0), 1)) {
                            sub_1455db994();
                            v204 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v205 = ((uint64_t)(v202 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v205 = *(uint32_u *)v205 | 8;
                            if (v204->f0x8_8 != 0) {
                                v195 = *(uint8_t *)v162;
                                v151 = (void *)&g_148fcf8b0 + ((uint64_t)(v195 + (uint32_t)*(uint8_t *)v1) << 2);
                                *(uint8_t *)v151 = *(uint8_t *)v151 | 8;
                                return (uint64_t)v151;
                            }
                            sub_1455db994();
                            v195 = *(uint8_t *)v162;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                v151 = (void *)&g_148fcf8b0 + ((uint64_t)(v195 + (uint32_t)*(uint8_t *)v1) << 2);
                                *(uint8_t *)v151 = *(uint8_t *)v151 | 8;
                                return (uint64_t)v151;
                            }
                            sub_1455db994();
                            v151 = (void *)&g_148fcf8b0 + ((uint64_t)(v195 + (uint32_t)*(uint8_t *)v1) << 2);
                            *(uint8_t *)v151 = *(uint8_t *)v151 | 8;
                            return (uint64_t)v151;
                        }
                        v198 = *(uint8_t *)v1;
                    } else {
                        v195 = *(uint8_t *)v162;
                        v198 = v200;
                    }
                }
                v206 = ((uint64_t)(v198 + (uint32_t)v195) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v206 = *(uint8_t *)v206 | 8;
                v151 = (void *)&g_148fcf8b0 + ((uint64_t)(v195 + (uint32_t)*(uint8_t *)v1) << 2);
                *(uint8_t *)v151 = *(uint8_t *)v151 | 8;
                return (uint64_t)v151;
            }
            v207 = (uint64_t)(v193 + (uint32_t)*(uint8_t *)v162) << 2;
            v208 = v207 + (uint64_t)g_148fcf880;
            *(uint32_u *)v208 = *(uint32_u *)v208 | 8;
            v209 = v207 + (uint64_t)g_148fcf898;
            *(uint8_t *)v209 = *(uint8_t *)v209 | 8;
            v151 = (void *)&g_148fcf8b0 + v207;
        }
        *(uint8_t *)v151 = *(uint8_t *)v151 | 8;
    }
    return (uint64_t)v151;
}

void *sub_14525e770(void)
{
    return *(ptr_u *)&g_148527dc8;
}

int32_t sub_14525e780(void)
{
    return *(uint32_u *)&g_146b4dd78;
}

int32_t sub_14525e790(void)
{
    return *(uint32_u *)&g_146b4de04;
}

void *sub_14525e7a0(void)
{
    return *(ptr_u *)&g_14876a818;
}

float sub_14525e7b0(void)
{
    return *(float_u *)&g_14876aa70;
}

float sub_14525e7c0(void)
{
    return *(float_u *)&g_146b4deec;
}

float sub_14525e7d0(void)
{
    return *(float_u *)&g_14876aa60;
}

float sub_14525e7e0(void)
{
    return *(float_u *)&g_14876aa64;
}

float sub_14525e7f0(void)
{
    return *(float_u *)&g_14876aa68;
}

float sub_14525e800(void)
{
    return *(float_u *)&g_146b4dc74;
}

void sub_14525e810(void *a1, void *a2)
{
    *(uint128_t *)a1 = v_fsub32x4(*(uint128_t *)&g_148d41d40, *(uint128_u *)a2);
    return;
}

void sub_14525e830(struct s_14525e830_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_146b4dc88;
    a1->f0x0_64 = *(uint64_u *)&g_14876a158;
    a1->f0x8_32 = v1;
    return;
}

void *sub_14525e850(void)
{
    return (void *)g_1489096a0 + (uint64_t)(uint32_t)sub_14525e8c0() * 0x1f008;
}

void sub_14525e880(void *a1)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint32_u *)&g_148fcfb80;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (uint128_t)as_u32(0.5f / as_f32((uint32_t)v2));
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_fmul32x4(v_fsub32x4(v2, *(uint128_u *)&g_148fcfbe0), v4);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v5, 0, 1, 2, 4);
    return;
}

int32_t sub_14525e8c0(void)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)&g_14895e23c;
    return (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0 ? v1 : 1 - v1;
}

void sub_14525e910(void *a1)
{
    float v1, v2;
    uint128_t v3;

    v1 = *(float_u *)&g_146b4dee8;
    v2 = 1.0f / (*(float_u *)&g_146b4dee4 - v1);
    v3 = insert128(0x3f800000, as_u32(v2), 0, 32);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v3, insert128(0x3f800000, as_u32(v2 * as_f32(as_u32(v1) ^ 0x80000000)), 0, 32), 0, 4, 2, 3), v3, 0, 1, 4, 4);
    return;
}

void sub_14525e960(void *a1)
{
    struct s_14525e960_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14876a3b0;
    if (v1 == NULL) {
        v2 = 0x100000001;
    } else {
        v2 = v_umax32x4(v_lshr32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v1->f0x8_64 + 56)), (uint64_t)(((uint32_t)v1->f0x12_8 >> 1) & 0xf)), u128(0x100000001, 0x100000001));
    }
    *(uint64_u *)a1 = v2;
    return;
}

void sub_14525e9b0(void *a1)
{
    float v1;
    uint128_t v2, v3, v4;

    v1 = *(float_u *)&g_146b4dc60;
    v2 = (uint128_t)as_u32(*(float_u *)&g_14876a130 - v1);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = rcpps(v3);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3));
    return;
}

void sub_14525ea10(void *a1)
{
    uint128_t v1, v2;

    v1 = *(uint32_u *)&g_146b4dc40;
    v2 = *(uint32_u *)&g_146b4dc20;
    *(uint128_t *)a1 = v_fdiv32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x3f800000, v2 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), 0x3f800000, 0, 1, 4, 3), v1 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4), v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&g_146b4dc30, (uint128_t)*(uint32_u *)&g_146b4dc50, 0, 0, 4, 4), v_shuffle32x4(v2, v1, 0, 0, 4, 4)));
    return;
}

void sub_14525ea70(struct s_14525ea70_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v10, v13, v20, v32;
    float v2, v24, v36;
    uint128_t v3, v19, v23, v25, v26, v27, v29, v30, v31, v35, v37, v38, v39, v41, v42, v43;
    struct s_14525ea70_32 *v4;
    uint64_t v5, v7, v9, v11, v12, v14, v16, v18, v21, v22, v33, v34;
    struct s_14525ea70_34 *v6;
    struct s_14525ea70_36 *v8;
    struct s_14525ea70_44 *v15;
    struct s_14525ea70_45 *v17;
    void *v28, *v40;

    a1->f0x168_64 = 0x3f8000003f800000;
    a1->f0x170_64 = 0x3f8000003f800000;
    a1->f0x178_64 = 0x3f8000003f800000;
    a1->f0x198_64 = 0x3f8000003f800000;
    a1->f0x2ec_64 = 0x3f8000003f800000;
    v1 = *(uint32_u *)&g_14876e0f0;
    *(uint128_u *)&a1->f0x180_32 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    a1->f0x190_32 = v1;
    a1->f0x194_32 = v1;
    v2 = *(float_u *)&g_14ab4a510;
    v3 = v_shuffle32x4(u128(0x40a00000, 0x3f80000041f80000), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), (uint128_t)as_u32(v2), 0x43800000), 0, 1, 2, 4);
    *(uint128_u *)((void *)a1 + 16) = v_fdiv32x4(v_shuffle32x4(v3, v3, 3, 2, 5, 4), v_shuffle32x4(v3, insert128(a4, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14876aa08), 0, 32), 0, 4, 2, 3));
    v4 = *(ptr_u *)&g_14876c880;
    v5 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v4->f0x8_64 + 56), (uint64_t)(((uint32_t)v4->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
    a1->f0x168_64 = v5;
    v6 = *(ptr_u *)&g_14876c8b0;
    v7 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v6->f0x8_64 + 56), (uint64_t)(((uint32_t)v6->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
    a1->f0x170_64 = v7;
    v8 = *(ptr_u *)&g_14876c8b8;
    v9 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v8->f0x8_64 + 56), (uint64_t)(((uint32_t)v8->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
    a1->f0x178_64 = v9;
    v10 = *(uint32_u *)&g_14876aa30;
    v11 = (uint64_t)v10 << 4;
    v12 = *(uint64_u *)&g_14a943aa8;
    a1->f0x180_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(g_14876c890 + ((uint64_t)v10 << 3)) + 24) - v12) >> 5);
    v13 = 1 - v10;
    a1->f0x184_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(g_14876c8d0 + v11) + 24) - v12) >> 5);
    a1->f0x188_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(g_14876c8d8 + v11) + 24) - v12) >> 5);
    v14 = v13 << 4;
    a1->f0x18c_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(g_14876c890 + (v13 << 3)) + 24) - v12) >> 5);
    a1->f0x190_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(g_14876c8d0 + v14) + 24) - v12) >> 5);
    a1->f0x194_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(g_14876c8d8 + v14) + 24) - v12) >> 5);
    v15 = *(ptr_u *)&g_14876c810;
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        v16 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v15->f0x8_64 + 56), (uint64_t)(((uint32_t)v15->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
        a1->f0x198_64 = v16;
    }
    v17 = *(ptr_u *)&g_14876cb60;
    v18 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v17->f0x8_64 + 56), (uint64_t)(((uint32_t)v17->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
    a1->f0x2ec_64 = v18;
    a1->f0x20_64 = *(uint64_u *)&g_14876a900;
    a1->f0x0_32 = 0x3e800000;
    a1->f0xc_32 = *(uint32_u *)&g_14876aa08;
    a1->f0x4_64 = *(uint64_u *)&g_14876aa00;
    v19 = *(uint128_t *)(a2 + 240);
    v20 = *(uint32_u *)&g_146b4dd78;
    if (v20 != 0) {
        v21 = (uint64_t)v20 << 4;
        v22 = 0;
        do {
            v23 = *(uint128_t *)(g_14876d140 + v22);
            v24 = 1.0f / *(float_u *)(g_14876d148 + v22);
            v25 = v_fsub32x4(*(uint128_t *)(g_14876d0a0 + v22), v19);
            v26 = rcpps(v23);
            v27 = v_fsub32x4(*(uint128_t *)(g_14876d0f0 + v22), v19);
            v28 = (void *)a1 + v22;
            *(uint128_u *)(v28 + 40) = v_shuffle32x4(v25, v23, 0, 1, 2, 4);
            *(uint128_u *)(v28 + 120) = v_shuffle32x4(v27, v23, 0, 1, 2, 6);
            v29 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26);
            v30 = v_fmul32x4(v29, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint64_u *)(v28 + 200) = v30;
            *(uint32_u *)(v28 + 208) = (uint32_t)(v30 >> 64);
            *(float_u *)(v28 + 212) = 1.0f / as_f32((uint32_t)v23);
            v31 = v_fmul32x4(v29, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint64_u *)(v28 + 280) = v31;
            *(uint32_u *)(v28 + 288) = (uint32_t)(v31 >> 64);
            *(float_u *)(v28 + 292) = v24;
            v22 = v22 + 16;
        } while (v21 != v22);
    }
    a1->f0x1a4_64 = *(uint64_u *)&g_14876a9e0;
    v32 = *(uint32_u *)&g_146b4de04;
    if (v32 != 0) {
        v33 = (uint64_t)v32 << 4;
        v34 = 0;
        do {
            v35 = *(uint128_t *)(g_14876d230 + v34);
            v36 = 1.0f / *(float_u *)(g_14876d238 + v34);
            v37 = v_fsub32x4(*(uint128_t *)(g_14876d190 + v34), v19);
            v38 = rcpps(v35);
            v39 = v_fsub32x4(*(uint128_t *)(g_14876d1e0 + v34), v19);
            v40 = (void *)a1 + v34;
            *(uint128_u *)(v40 + 428) = v_shuffle32x4(v37, v35, 0, 1, 2, 4);
            *(uint128_u *)(v40 + 508) = v_shuffle32x4(v39, v35, 0, 1, 2, 6);
            v41 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38);
            v42 = v_fmul32x4(v41, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint64_u *)(v40 + 588) = v42;
            *(uint32_u *)(v40 + 596) = (uint32_t)(v42 >> 64);
            *(float_u *)(v40 + 600) = 1.0f / as_f32((uint32_t)v35);
            v43 = v_fmul32x4(v41, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
            *(uint64_u *)(v40 + 668) = v43;
            *(uint32_u *)(v40 + 676) = (uint32_t)(v43 >> 64);
            *(float_u *)(v40 + 680) = v36;
            v34 = v34 + 16;
        } while (v33 != v34);
    }
    a1->f0x1a0_32 = *(uint32_u *)&g_146b4dd74;
    return;
}
