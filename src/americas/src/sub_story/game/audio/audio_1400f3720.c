#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/network/network_1417fc310.h"
#include "americas/src/sub_story/game/vfx/vfx_141f81750.h"
#include "americas/src/sub_story/game/animation/animation_141fc84a0.h"
#include "americas/src/sub_story/game/audio/audio_14206cdc0.h"
#include "americas/src/sub_story/game/audio/audio_14339eda0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/stats/stats_144f51140.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f84b90.h"
#include "americas/src/sub_story/game/stats/stats_144fb3d10.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/network/network_14502f820.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/camera/camera_14515d960.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_14532f530.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0290.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d03f0.h"
#include "americas/src/sub_story/game/network/network_14553f3e0.h"
#include "americas/src/sub_story/game/system/system_14555fc30.h"
#include "americas/src/sub_story/game/vfx/vfx_145560210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145caec00.h"

void sub_1400f3720(struct s_1400f3720_0 *a1, struct s_1400f3720_1 *a2, uint32_t a3)
{
    struct s_1400f3720_33 *v1;
    uint8_t v2, v13, v21, v52, v121, v126, v127, v145, v166, v171, v172, v175, v176, v177, v179, v183,
        v191, v192, v195, v205, v210;
    int16_t v3;
    uint128_t v4, v5, v7, v14, v27, v29, v30, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v46, v51,
        v55, v57, v69, v73, v86, v90, v111, v115, v131, v133, v135, v138, v140, v146, v149, v152, v163,
        v168, v178, v180, v181, v185, v211, v212;
    float v6, v31, v32, v45, v47, v80, v96, v97, v125, v130, v134, v139, v151, v154, v155, v156, v157,
        v159, v161, v167, v170, v173, v182, v188, v189, v193, v204, v206, v207, v209;
    uint64_t v8, v10, v16, v19, v20, v28, v48, v54, v58, v99, v102, v142, v158, v184, v199, v203;
    uint32_t v9, v15, v22, v49, v59, v60, v63, v65, v66, v67, v68, v70, v71, v74, v75, v76, v77, v81,
        v82, v83, v84, v85, v87, v88, v91, v92, v93, v94, v95, v98, v101, v104, v107, v108, v109, v110,
        v112, v113, v116, v117, v118, v119, v120, v122, v136, v148, v164, v169, v186, v190, v197, v202;
    uint16_t v11, v61;
    struct s_1400f3720_35 *v12;
    struct s_1400f3720_36 *v17;
    struct s_1400f3720_38 *v18;
    struct s_1400f3720_39 *v23;
    struct s_1400f3720_40 *v24;
    struct s_1400f3720_41 *v25, *v26;
    struct s_1400f3720_44 *v33;
    struct s_1400f3720_45 *v43;
    struct s_144e40a00_0 *v50;
    struct s_1400f3720_47 *v53;
    struct s_1400f3720_48 *v56;
    bool v62, v160, v187, v194;
    void *v64, *v72, *v78, *v89, *v106, *v114, *v132, *v198, *v201;
    struct s_1400f3720_49 *v79;
    struct s_1400f3720_52 *v100;
    struct s_1400f3720_53 *v103;
    struct s_1400f3720_54 *v105;
    struct s_1400f3720_55 *v123;
    struct s_1400f3720_56 *v124;
    struct s_1400f3720_58 *v128, *v129;
    struct s_1400f3720_59 *v137;
    struct s_1400f3720_60 *v141;
    v256_t v143, v144;
    int32_t v147, v150;
    struct s_1400f3720_62 *v153, *v165, *v174;
    struct s_144fb3f40_0 *v162;
    struct s_1400f3720_65 *v196;
    struct s_1400f3720_66 *v200;
    struct s_1400f3720_67 *v208;
    uint8_t local_45b;
    uint8_t local_45a;
    uint8_t local_459;
    uint8_t local_458[8];
    uint8_t local_450[8];
    uint8_t local_448[8];
    uint32_t local_43c;
    uint8_t local_438[16];
    uint8_t local_420[8];
    uint64_t local_418;
    uint32_t local_410;
    uint32_t local_40c;
    uint8_t local_408[16];
    uint8_t local_3f8[80];
    uint128_t local_3a8;
    uint128_t local_398;
    uint8_t local_388[32];
    uint8_t local_368[492];
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    if (a2->f0xc_8 == 1) {
        a1->f0x13d0_16 = 0;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v1 = (struct s_1400f3720_33 *)a1->f0x1160_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xfa_8;
    if (v2 <= 11 && ((uint32_t)3680 >> ((uint32_t)v2 & 0x1f)) & 1) {
        return;
    }
    v3 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + ((int64_t)(int16_t)a1->f0x11a0_16 << 1));
    if ((uint8_t)sub_14502f820(v1, *(uint32_u *)*(uint64_u *)a1->f0x12e8_64) == 0) {
        a1->f0x13d4_32 = 0;
    } else if ((a1->f0x1191_8 & 2) == 0) {
        ((void (*)(FD_ANYARGS))sub_141f81750)(a1->f0x1160_64, *(uint32_u *)*(uint64_u *)a1->f0x12e8_64,   &v4);
        if (as_f32((uint32_t)v4) > 0.0f) {
            *(uint32_u *)&local_388[12] = 0;
            *(uint64_u *)&local_388[4] = 0;
            v5 = a1->f0x13d4_32;
            if ((uint8_t)(v1->f0xfa_8 - 7) < 2) {
                v6 = 0.0f;
            } else {
                v6 = a1->f0x1298_f32 * -0.5f;
            }
            v7 = sub_144e8f130(v5, 0.0f, 2.0f);
            v8 = sub_141fc84a0(v1);
            *(float_u *)local_388 = v6;
            sub_14206cdc0(a1->f0x1160_64, (uint32_t)v3, local_388, a1, (uint32_t)v7, v8 == 0);
            a1->f0x13d4_f32 = a1->f0x13d4_f32 + *(float_u *)&g_14abbef4c;
        }
    }
    v9 = v1->f0x9c_32;
    if ((uint8_t)sub_14528e7f0(v9) != 0) {
        return;
    }
    v10 = a1->f0x1190_64;
    if ((int8_t)v10 < 0) {
        a1->f0x1190_64 = v10 & 0xffffffffffffff7f;
    } else {
        v11 = a1->f0x11a0_16;
        local_45b = v11 < 48;
        sub_14555fc30(a1, &local_398);
        *(uint64_u *)local_448 = sub_144e25990(v9);
        *(uint64_u *)&local_3f8[24] = sub_144eb3780(v9);
        v12 = (struct s_1400f3720_35 *)v1->f0x38_64;
        local_418 = (uint32_t)(int16_t)v11;
        *(ptr_u *)local_438 = v12;
        if (v12 == NULL) {
            v13 = 0;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v12->f0x20_64,   &v14);
            v13 = as_f32((uint32_t)v14) == 1.0f;
        }
        v15 = (uint32_t)sub_144e2a3b0(v9);
        v16 = sub_144efcdd0(v9);
        v17 = *(ptr_u *)&local_3f8[24];
        *(uint8_t *)&local_3f8[32] = v16;
        if (v17 == NULL) {
            *(uint32_u *)local_408 = 0;
        } else {
            *(uint32_u *)local_408 = (v16 & 0xffffffffffffff00) | (uint8_t)(v17->f0x41_8 != 0);
        }
        v18 = *(ptr_u *)(*(uint64_u *)local_448 + 24);
        v19 = sub_144e2a530(v18->f0x170_64, v18->f0x1bc_8, (uint32_t)v3);
        if (v15 == 3) {
            v20 = sub_144f854a0(v1->f0x30_8, v9);
        } else {
            v20 = 0;
        }
        if (v13 == 0) {
            v21 = 1;
        } else {
            v21 = (uint8_t)v19 | (uint8_t)v20 | (((v15 != 3) & *(uint8_t *)&local_3f8[32]) | *(uint8_t *)local_408);
        }
        v22 = v1->f0x9c_32;
        local_40c = v20;
        v23 = (struct s_1400f3720_39 *)sub_144dc3fe0(v22);
        v24 = (struct s_1400f3720_40 *)sub_1450572a0(v22);
        if (v24 == NULL || (v24->f0x10_8 & 4) == 0) {
            v25 = *(ptr_u *)local_438;
            if (v21 == 0 || v23 == NULL || v25 == NULL) goto L_1400f3b45;
            v26 = (struct s_1400f3720_41 *)v23->f0x40_64;
        } else {
            v26 = *(ptr_u *)local_438;
            v25 = v26;
        }
        if (v26 != NULL) {
            if (v25->f0x10_32 != 0) {
                v27 = local_398;
                v28 = a1->f0x128_64;
                local_128 = *(uint128_t *)((void *)a1 + 240);
                local_138 = v27;
                sub_1453d0290((void *)a1 + 4960, &local_138, &local_128, v28, 0x441c4000);
            }
        }
    L_1400f3b45:
        v29 = *(uint128_t *)((void *)v1 + 64);
        *(uint128_t *)local_408 = *(uint128_t *)((void *)v1 + 80);
        *(uint128_t *)&local_3f8[48] = *(uint128_t *)((void *)v1 + 96);
        *(uint128_t *)&local_3f8[32] = *(uint128_t *)((void *)v1 + 112);
        ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(a1, &local_3a8,   &v30);
        v31 = a1->f0x1298_f32;
        local_459 = v21;
        if (v21 == 0) {
            v32 = 0.0f;
        } else {
            v33 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_448 + 24) + 424);
            sub_144fcb040(((uint32_t)((uint64_t)a1->f0x11a8_16 * 5) << 4) + v33->f0x28_64, local_178, v33);
            v34 = *(uint32_u *)&local_178[32];
            v35 = *(uint32_u *)&local_178[36];
            v36 = *(uint32_u *)&local_178[40];
            v37 = (uint32_t)v30;
            v38 = *(uint32_u *)&local_178[16];
            v39 = *(uint32_u *)&local_178[20];
            v40 = *(uint32_u *)&local_178[24];
            *(uint32_u *)local_3f8 = 0;
            v41 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)&local_3f8[48], v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)local_408, v_fmul32x4(v29, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
            v42 = v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v37, v37, 0, 0, 0, 0), local_3a8);
            v43 = (struct s_1400f3720_45 *)sub_144dd1230(v1->f0x9c_32);
            if (v43 == NULL) {
                v32 = 0.0f;
            } else if ((v43->f0x10_8 & 1) == 0) {
                v32 = 0.0f;
            } else {
                *(uint128_t *)local_368 = v42;
                *(uint64_u *)&local_368[16] = 0x3e4ccccd00000001;
                *(uint128_u *)&local_368[24] = 0;
                *(ptr_u *)local_118 = local_3f8;
                *(v256_u *)&local_118[8] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_118[40] = 0;
                if ((uint32_t)sub_1453325c0((void *)v43 + 16, local_368, local_118) == 0) {
                    v32 = 0.0f;
                } else {
                    v44 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)local_408, v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v29));
                    v45 = *(float_u *)local_3f8;
                    *(uint64_u *)local_368 = a1->f0x1160_64;
                    *(ptr_u *)&local_368[8] = a1;
                    v46 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)&local_3f8[48], v44);
                    v47 = v45 - as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2));
                    *(uint128_t *)&local_368[16] = local_3a8;
                    *(uint128_t *)&local_368[32] = v46;
                    *(uint128_t *)&local_368[48] = v41;
                    *(uint32_u *)&local_368[64] = v30;
                    *(float_u *)&local_368[68] = v47;
                    *(uint32_u *)&local_368[72] = a1->f0x13d8_32;
                    sub_1417fc310(local_368);
                    v32 = v47;
                }
            }
            a1->f0x13d8_f32 = f32_max_x86(0.0f, v32);
        }
        if (sub_1452cd380(a1->f0x110_64) != 0) {
            sub_145caec00(a1);
        } else {
            a1->f0x1190_8 = a1->f0x1190_8 & 0xbf;
        }
        sub_145560210(a1, local_178, local_118);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_178)) & 7) == 0) {
            v48 = sub_14532f530(a1);
            VCALL(v1, 29)(v1, (uint32_t)v48, local_178);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_178)) & 7) == 0) {
                return;
            }
        }
        v49 = v1->f0x9c_32;
        *(ptr_u *)&local_3f8[72] = v23;
        v50 = (struct s_144e40a00_0 *)sub_144db7a10(v49);
        if (v50 == NULL) {
            *(uint128_t *)local_3f8 = 0;
            v51 = 0;
        } else {
            sub_144e40a00(v50, local_3f8);
            v51 = *(uint128_t *)local_3f8;
        }
        v52 = (uint64_t)0xfcfc00000000 >> ((uint8_t)local_418 & 0x3f);
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v53 = (struct s_1400f3720_47 *)a1->f0x1168_64;
        v54 = a1->f0x1188_64;
        v55 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        *(ptr_u *)local_450 = v50;
        if (v54 == 0) {
            v54 = *(uint64_u *)&g_14a01fe40;
        }
        v56 = *(ptr_u *)&g_146dc9bc0;
        v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v58 = a1->f0x1198_64;
        v59 = v53->f0x20_32;
        *(uint64_u *)local_420 = v54;
        v60 = v56->f0x68_32;
        local_418 = v58;
        v61 = (uint32_t)v58 & 4;
        v62 = v59 == 0;
        if (v62) {
            v63 = 0xffffffff;
            v64 = (void *)v53->f0x28_64;
        } else {
            v65 = v59 - 1;
            v66 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
            v67 = ((v66 >> 13) ^ v66) * 0xc2b2ae35;
            v68 = (v67 >> 16) ^ v67;
            v64 = (void *)v53->f0x28_64;
            v69 = (uint8_t)v68 & 0x7f;
            v70 = v68 >> 7;
            for (;;) {
                v71 = v70 & v65;
                v72 = v64 + (uint64_t)v71 * 144;
                v73 = *(uint128_t *)v72;
                v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v74 != 0) {
                    v75 = (uint16_t)v74;
                    do {
                        v76 = ctz32(v75);
                        if (*(uint32_u *)(v72 + ((uint64_t)v76 << 3) + 16) != v60) goto continue_1400f3f11;
                        v63 = v76 | (v71 << 4);
                        goto L_b65;
                    continue_1400f3f11:
                        v77 = (v75 - 1) & v75;
                        v75 = v77;
                    } while (v75 != 0);
                }
                if (movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0)) != 0) {
                    v63 = 0xffffffff;
                    break;
                }
                v70 = v71 + 1;
            }
        }
    L_b65:
        v78 = (void *)v53->f0x18_64;
        local_45b = local_45b & v52;
        v79 = *(ptr_u *)local_420;
        v80 = *(float_u *)(*(uint64_u *)(v78 + ((uint64_t)*(uint32_u *)(v64 + (uint64_t)(v63 >> 4) * 144 + ((uint64_t)(v63 & 0xf) << 3) + 20) << 3)) + 100);
        local_45a = v80 > 0.0f;
        if (v62) {
            v81 = 0xffffffff;
        } else {
            v82 = v59 - 1;
            v83 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
            v84 = ((v83 >> 13) ^ v83) * 0xc2b2ae35;
            v85 = (v84 >> 16) ^ v84;
            v86 = (uint8_t)v85 & 0x7f;
            v87 = v85 >> 7;
            for (;;) {
                v88 = v87 & v82;
                v89 = v64 + (uint64_t)v88 * 144;
                v90 = *(uint128_t *)v89;
                v91 = movemask8x16(v_eq8x16(v90, v_shuffle8x16(v86, v86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v91 != 0) {
                    v92 = (uint16_t)v91;
                    do {
                        v93 = ctz32(v92);
                        if (*(uint32_u *)(v89 + ((uint64_t)v93 << 3) + 16) == v60) {
                            v81 = v93 | (v88 << 4);
                            goto break_b74;
                        }
                        v94 = (v92 - 1) & v92;
                        v92 = v94;
                    } while (v92 != 0);
                }
                if (movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0)) != 0) {
                    v81 = 0xffffffff;
                    break;
                }
                v87 = v88 + 1;
            }
        }
    break_b74:
        v95 = v79->f0x14_32;
        v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
        v97 = as_f32(rsqrtss(as_u32(v96)));
        v98 = v1->f0x9c_32;
        v99 = *(uint32_u *)(v64 + (uint64_t)(v81 >> 4) * 144 + ((uint64_t)(v81 & 0xf) << 3) + 20);
        *(uint8_t *)local_448 = ~local_45b;
        *(uint8_t *)local_420 = *(float_u *)(*(uint64_u *)(v78 + (v99 << 3)) + 104) > 0.0f;
        v100 = (struct s_1400f3720_52 *)((void * (*)(FD_ANYARGS))sub_144ec8c40)(v98, __noarg);
        v101 = v100->f0xa8_32;
        v102 = v1->f0x20_64;
        local_410 = v100->f0x7c_32;
        *(uint64_u *)local_458 = v102;
        v103 = (struct s_1400f3720_53 *)sub_144fe37f0(v98);
        v104 = v103->f0x30_32;
        if (v104 == 0) {
            v105 = NULL;
        } else {
            v106 = (void *)v103->f0x38_64;
            v107 = v104 - 1;
            v108 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
            v109 = ((v108 >> 13) ^ v108) * 0xc2b2ae35;
            v110 = (v109 >> 16) ^ v109;
            v111 = (uint8_t)v110 & 0x7f;
            v112 = v110 >> 7;
            for (;;) {
                v113 = v112 & v107;
                v114 = v106 + (uint64_t)v113 * 144;
                v115 = *(uint128_t *)v114;
                v116 = movemask8x16(v_eq8x16(v115, v_shuffle8x16(v111, v111, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v116 != 0) {
                    v117 = (uint16_t)v116;
                    do {
                        v118 = ctz32(v117);
                        if (*(uint32_u *)(v114 + ((uint64_t)v118 << 3) + 16) != v60) goto continue_1400f411a;
                        v119 = (v113 << 4) | v118;
                        if (v119 == -1) {
                            v105 = NULL;
                            goto break_b85;
                        }
                        v105 = *(ptr_u *)(v103->f0x28_64 + ((uint64_t)*(uint32_u *)(v106 + (uint64_t)(v119 >> 4) * 144 + ((uint64_t)(v118 & 0xf) << 3) + 20) << 3));
                        goto break_b85;
                    continue_1400f411a:
                        v120 = (v117 - 1) & v117;
                        v117 = v120;
                    } while (v117 != 0);
                }
                if (movemask8x16(v_select8x16(v115, v_neg8x16(v115), v115) & v_ne8x16(v115, 0)) != 0) {
                    v105 = NULL;
                    break;
                }
                v112 = v113 + 1;
            }
        }
    break_b85:
        v121 = *(uint8_t *)local_448;
        v122 = v1->f0xfa_8;
        v123 = *(ptr_u *)local_438;
        v124 = *(ptr_u *)local_450;
        v125 = v97 * v97;
        *(uint128_t *)&local_388[16] = v29;
        local_43c = v101;
        v126 = v121 & (uint8_t)(v61 >> 2);
        *(uint8_t *)local_448 = v126;
        if (v122 - 7 > 1) {
            v127 = v105->f0x208_32;
            if (v126 == 0) {
                if ((v127 & 4) == 0) {
                    *(uint32_u *)local_458 = 0;
                } else {
                    v128 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)local_458 + 248);
                    *(uint32_u *)local_458 = ((uint64_t)v128 & 0xffffffffffffff00) | (v128->f0x6fe_8 & 1);
                }
            } else if ((v127 & 8) == 0) {
                *(uint32_u *)local_458 = 0;
            } else {
                v129 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)local_458 + 248);
                *(uint32_u *)local_458 = ((uint64_t)v129 & 0xffffffffffffff00) | (v129->f0x6fe_8 & 1);
            }
        } else {
            *(uint32_u *)local_458 = 0;
        }
        v130 = v96 * v125;
        v131 = sub_144f51140((void *)a1 + 2784);
        v132 = (void *)a1 + 5040;
        v133 = *(uint128_t *)v132;
        v134 = a1->f0xbbc_f32;
        *(uint128_t *)local_438 = v131;
        v135 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
        if (v124 == NULL || (v123->f0x156_8 != 1 && (v124->f0x222_8 & 8) == 0)) {
            v136 = v98;
        } else {
            v137 = (struct s_1400f3720_59 *)sub_14515d910(v98);
            if (v137 == NULL) {
                v136 = v98;
            } else {
                sub_144e43930(v123, local_368);
                v138 = VCALL(v123, 7)(v123, *(uint64_u *)local_368, 0, 0, 0);
                v134 = f32_max_x86(as_f32((uint32_t)v138) * v124->f0x448_f32 / (float)(int32_t)v137->f0x94_32, v134);
                v136 = v1->f0x9c_32;
            }
        }
        v139 = f32_fma(-0.5f, v130, 0.5f);
        *(float_u *)local_450 = v134;
        v140 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
        v141 = (struct s_1400f3720_60 *)sub_144ec2d10(v136);
        *(uint32_u *)&local_368[32] = 0;
        *(uint64_u *)&local_368[464] = 0xffffffff00000000;
        *(ptr_u *)local_368 = a1;
        *(ptr_u *)&local_368[8] = (void *)a1 + 5008;
        v142 = sub_14525a3b0(v1);
        v143 = *(v256_u *)&local_178[32];
        *(uint64_u *)&local_368[16] = v142;
        v144 = *(v256_u *)local_178;
        v145 = local_418;
        *(ptr_u *)&local_368[24] = (void *)a1 + 5072;
        *(uint32_u *)&local_368[32] = a3;
        *(v256_u *)&local_368[80] = v143;
        v146 = *(uint128_t *)local_118;
        *(v256_u *)&local_368[48] = v144;
        *(uint128_t *)&local_368[112] = v146;
        *(uint32_u *)&local_368[128] = (int16_t)a1->f0x11a0_16;
        *(uint32_u *)&local_368[132] = v30;
        *(float_u *)&local_368[136] = v31;
        *(uint32_u *)&local_368[140] = v95;
        v147 = *(uint32_u *)&g_14a01fe48;
        if (v147 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v148 = *(uint32_u *)&g_14a01fe48;
            if (v148 != -1) {
                v149 = __clobbered_xmm0;
                v150 = v148;
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_14a01fe48,   &v149);
                v150 = *(uint32_u *)&g_14a01fe48;
            }
        } else {
            v149 = trunc128_256(v144);
            v150 = v147;
        }
        v151 = f32_fma(v139, v97, v97);
        v152 = v_shuffle16x8(v149, *(uint128_u *)&local_3f8[32], 4, 12, 5, 13, 6, 14, 7, 15);
        v153 = (struct s_1400f3720_62 *)a1->f0x1188_64;
        if (v153 == NULL) {
            v153 = *(ptr_u *)&g_14a01fe40;
        }
        v154 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7)));
        v155 = as_f32(rsqrtss(as_u32(v154)));
        v156 = v153->f0x14_f32;
        v157 = a1->f0x1290_f32;
        v158 = *(uint8_t *)&g_149e497f4;
        v159 = v151 * v96;
        v160 = 1.1754944e-38f <= v96;
        v161 = v157 * v156;
        *(uint32_u *)&local_368[144] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v161 < 0.0f), (uint128_t)as_u32(f32_fma(-v157, v156, -0.0f)), (uint128_t)as_u32(v161));
        *(float_u *)&local_368[148] = v32;
        *(uint32_u *)&local_368[152] = *(uint32_u *)((void *)a1 + (v158 << 2) + 3028);
        v162 = (struct s_144fb3f40_0 *)a1->f0x1310_64;
        ((void (*)(FD_ANYARGS))sub_144fb3fa0)(v162,   &v163);
        *(float_u *)&local_368[156] = as_f32((uint32_t)v163) - as_f32((uint32_t)sub_144fb3f40(v162));
        *(uint32_u *)&local_368[160] = (uint32_t)sub_1453d03f0(a1->f0x13dc_32);
        if (v150 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v164 = *(uint32_u *)&g_14a01fe48;
            if (v164 != -1) {
                v150 = v164;
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
                v162 = (struct s_144fb3f40_0 *)&g_14a01fe50;
                v150 = *(uint32_u *)&g_14a01fe48;
            }
        }
        v165 = (struct s_1400f3720_62 *)a1->f0x1188_64;
        v166 = local_459;
        v167 = v155 * v155;
        v168 = v_sitof32x4(v_ashr32x4(v152, 16));
        if (v165 == NULL) {
            v165 = *(ptr_u *)&g_14a01fe40;
        }
        v169 = v165->f0x14_32;
        v170 = v154 * v167;
        v171 = v145 >> 6;
        v172 = v145 >> 1;
        if (v150 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                v166 = local_459;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v173 = f32_fma(v170, -0.5f, 0.5f);
        v174 = (struct s_1400f3720_62 *)a1->f0x1188_64;
        v175 = *(uint8_t *)local_448;
        v176 = v172 & 1;
        v177 = v171 & 1;
        v178 = v_fmuladd32x4(v_shuffle64x2(v168, v168, 1, 3), 0x4200000042000000, *(uint128_t *)&local_3f8[32]);
        if (v174 == NULL) {
            v174 = *(ptr_u *)&g_14a01fe40;
        }
        v179 = local_45b;
        v180 = *(uint128_t *)local_408;
        v181 = *(uint128_t *)&local_3f8[48];
        v182 = f32_fma(v173, v155, v155);
        *(float_u *)&local_368[164] = as_f32(v169 ^ 0x80000000) * v174->f0x10_f32;
        *(uint8_t *)&local_368[168] = v176;
        *(uint8_t *)&local_368[169] = v179;
        v183 = *(uint32_u *)local_458;
        *(uint8_t *)&local_368[170] = v175;
        *(uint8_t *)&local_368[171] = v177;
        *(uint8_t *)&local_368[172] = v183;
        *(uint8_t *)&local_368[173] = (uint8_t)(a1->f0x1198_32 >> 18) & 1;
        v184 = a1->f0x1190_64;
        *(uint8_t *)&local_368[174] = (uint8_t)(v184 >> 24) & 1;
        *(uint8_t *)&local_368[175] = (uint8_t)(v184 >> 38) & 1;
        v185 = *(uint128_t *)&local_388[16];
        *(uint8_t *)&local_368[176] = 1.0f > a1->f0x12d0_f32;
        *(uint8_t *)&local_368[177] = (uint8_t)(v184 >> 32) & 1;
        *(uint64_u *)&local_368[184] = a1->f0x1160_64;
        *(uint128_t *)&local_368[192] = v185;
        *(uint128_t *)&local_368[208] = v180;
        *(uint128_t *)&local_368[224] = v181;
        *(uint128_t *)&local_368[240] = v178;
        v186 = local_410;
        *(uint128_t *)&local_368[256] = *(uint128_t *)local_3f8;
        *(uint32_u *)&local_368[272] = v186;
        *(uint32_u *)&local_368[276] = v1->f0xfa_8;
        *(uint32_u *)&local_368[280] = v1->f0xa0_32;
        *(uint32_u *)&local_368[284] = (uint32_t)-(int32_t)v160 & as_u32(v159);
        v187 = v141 == NULL;
        if (v187) {
            v188 = 0.0f;
        } else {
            v189 = as_f32((uint32_t)sub_144ec2d60(v141));
            v188 = f32_max_x86(as_f32(as_u32(v189) ^ 0x80000000), v189);
        }
        v190 = local_43c;
        *(float_u *)&local_368[288] = v188;
        v191 = local_45a;
        v192 = *(uint8_t *)local_420;
        v193 = v182 * v154;
        v194 = 1.1754944e-38f <= v154;
        *(uint32_u *)&local_368[292] = v190;
        *(uint32_u *)&local_368[296] = a2->f0x8_32;
        *(uint8_t *)&local_368[303] = 0;
        *(uint8_t *)&local_368[304] = v191;
        *(uint8_t *)&local_368[305] = v192;
        *(uint8_t *)&local_368[306] = v166;
        *(uint8_t *)&local_368[307] = v1->f0x34_8 & 1;
        v195 = v1->f0x30_8;
        v196 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v195 << 3));
        v197 = (uint32_t)(((uint64_t)v1 - v196->f0x0_64) / v196->f0x8_32) << 2;
        v198 = *(ptr_u *)&local_3f8[24];
        *(uint8_t *)&local_368[308] = (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v195 << 4)) + ((uint64_t)(v197 >> 5) << 2)) >> (v197 & 0x1f)) & 1;
        if (v198 == NULL) {
            v199 = 0;
        } else {
            v200 = (struct s_1400f3720_66 *)sub_144eb37f0(v198 + 64);
            if (v200 == NULL) {
                v199 = 0;
            } else {
                v199 = sub_144e52850(v200->f0x9c_32);
            }
        }
        v201 = *(ptr_u *)&g_14ab760c8;
        *(uint8_t *)&local_368[309] = v199;
        *(uint8_t *)&local_368[310] = v201 == v1;
        *(uint8_t *)&local_368[311] = (uint8_t)sub_14515d960(v1);
        if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
            v202 = v1->f0xa0_32;
            v203 = sub_144d9d7a0((uint16_t)v202, v202 >> 16);
        } else {
            v203 = 0;
        }
        v204 = as_f32((uint32_t)*(uint128_t *)local_438);
        *(uint8_t *)&local_368[312] = v203;
        *(uint8_t *)&local_368[313] = v1->f0xfa_8 == 7;
        if (v187) {
            v205 = 0;
        } else {
            v205 = (v141->f0xfc_8 >> 1) & 1;
        }
        v206 = f32_max_x86(as_f32(as_u32(v204) ^ 0x80000000), v204);
        v207 = *(float_u *)local_450;
        *(uint8_t *)&local_368[314] = v205;
        v208 = *(ptr_u *)&local_3f8[72];
        v209 = v207 / v31;
        if (v208 == NULL) {
            v210 = 0;
        } else {
            v210 = v208->f0xa0_8;
        }
        v211 = local_398;
        *(uint8_t *)&local_368[315] = v210;
        *(uint8_t *)&local_368[316] = local_40c;
        *(uint64_u *)&local_368[320] = a1->f0x110_64;
        *(uint128_t *)&local_368[336] = v211;
        *(uint128_t *)&local_368[352] = *(uint128_t *)((void *)a1 + 176);
        *(uint128_t *)&local_368[368] = *(uint128_t *)((void *)a1 + 240);
        *(uint128_t *)&local_368[384] = *(uint128_t *)v132;
        *(uint128_t *)&local_368[400] = *(uint128_t *)((void *)a1 + 5056);
        *(uint128_t *)&local_368[416] = *(uint128_t *)((void *)a1 + 4960);
        v212 = *(uint128_t *)((void *)a1 + 4976);
        *(uint128_t *)&local_368[432] = v212;
        *(uint128_t *)&local_368[448] = *(uint128_t *)((void *)a1 + 288);
        *(uint64_u *)&local_368[464] = a1->f0x118_64;
        *(uint32_u *)&local_368[472] = (uint32_t)(v212 >> 96);
        *(uint8_t *)&local_368[476] = (uint8_t)sub_144fbcfc0(a1->f0x220_32, a1->f0x290_64, 0);
        *(uint8_t *)&local_368[477] = a1->f0x137c_f32 > 0.0f;
        *(float_u *)&local_368[480] = v206;
        *(uint32_u *)&local_368[484] = (uint32_t)-(int32_t)v194 & as_u32(v193);
        *(float_u *)&local_368[488] = v209;
        sub_14339f3a0(local_368);
    }
    return;
}
