#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424b2290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609110.h"
#include "americas/src/sub_story/game/audio/audio_140684dd0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"
#include "americas/src/sub_story/game/camera/camera_141b8be10.h"
#include "americas/src/sub_story/game/peds/peds_1424a6f80.h"
#include "americas/src/sub_story/game/renderer/renderer_142cf0230.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_1455b7040.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1424b2290(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    float v1, v6, v7, v11, v12, v17;
    int32_t v2, v20, v24;
    uint128_t v3, v4, v5, v8, v10, v13, v14, v15, v16, v25, v28, v34, v35, v36, v37, v38, v39;
    int32_t v9, v21, v23, v26, v29, v31;
    uint64_t v18, v19, v22, v30, v32, v33;
    void *v27;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = as_f32(a7);
    v2 = a5;
    local_68 = *(uint128_t *)a2;
    if (!((uint8_t)sub_1411f6ca0(a3, &local_68) == 0)) {
        v23 = *(uint32_u *)a4;
        if (!(v23 > 7)) {
            *(uint128_t *)(a4 + ((int64_t)v23 << 4) + 16) = *(uint128_t *)a1;
            v24 = *(uint32_u *)a4 + 1;
            v19 = v24;
            *(uint32_u *)a4 = v24;
        } else {
            v19 = v23;
        }
        local_78 = *(uint128_t *)a1;
        sub_142cf0a40(a3, &local_78, &local_d8, v2);
        local_88 = *(uint128_t *)a2;
        sub_142cf0a40(a3, &local_88, &local_e8, v2);
        if ((int32_t)v19 <= 7) {
            v25 = local_d8;
            *(uint128_t *)(a4 + ((int64_t)(int32_t)v19 << 4) + 16) = v25;
            v26 = *(uint32_u *)a4;
            v19 = (int64_t)v26 + 1;
            *(uint32_u *)a4 = v19;
            if (v26 <= 6) {
                v27 = a4 + 16;
                v28 = local_e8;
                *(uint128_t *)(v27 + (v19 << 4)) = v_fmuladd32x4(v28, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), v_fmul32x4(v25, u128(0x3f59999a3f59999a, 0x3f59999a3f59999a)));
                v29 = *(uint32_u *)a4;
                v30 = (int64_t)v29 + 1;
                *(uint32_u *)a4 = v30;
                if (v29 <= 6) {
                    *(uint128_t *)(v27 + (v30 << 4)) = v28;
                    v31 = *(uint32_u *)a4;
                    v32 = (int64_t)v31 + 1;
                    *(uint32_u *)a4 = v32;
                    if (v31 <= 6) {
                        *(uint128_t *)(v27 + (v32 << 4)) = *(uint128_t *)a2;
                        *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
                    }
                }
            }
        }
    } else {
        sub_14521e210(a3, &local_d8);
        v3 = *(uint128_t *)a2;
        v4 = v_fsub32x4(v3, local_d8);
        v5 = v_fmul32x4(v4, v4);
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = f32_min_x86(v6, 3.4028235e38f);
        v8 = v_fsub32x4(v3, local_c8);
        v9 = *(uint32_u *)a4;
        v10 = v_fmul32x4(v8, v8);
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = f32_min_x86(v11, v7);
        v13 = v_fsub32x4(v3, local_b8);
        v14 = v_fsub32x4(v3, local_a8);
        v15 = v_fmul32x4(v13, v13);
        v16 = v_fmul32x4(v14, v14);
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v18 = f32_min_x86(v17, v12) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) ? (uint64_t)&local_a8 : (v12 > v17 ? (uint64_t)&local_b8 : (v7 > v11 ? (uint64_t)&local_c8 : (3.4028235e38f > v6 ? (uint64_t)&local_d8 : 0)));
        if (v9 > 7) {
            v19 = v9;
        } else {
            *(uint128_t *)(a4 + ((int64_t)v9 << 4) + 16) = *(uint128_t *)a1;
            v20 = *(uint32_u *)a4 + 1;
            v19 = v20;
            *(uint32_u *)a4 = v20;
        }
        local_98 = *(uint128_t *)a1;
        sub_142cf0a40(a3, &local_98, &local_e8, v2);
        if ((int32_t)v19 <= 7) {
            *(uint128_t *)(a4 + ((int64_t)(int32_t)v19 << 4) + 16) = local_e8;
            v21 = *(uint32_u *)a4;
            v22 = (int64_t)v21 + 1;
            *(uint32_u *)a4 = v22;
            if (v21 <= 6) {
                *(uint128_t *)(a4 + 16 + (v22 << 4)) = *(uint128_t *)v18;
                *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
            }
        }
    }
    if (v1 > 0.0f) {
        if ((int32_t)v19 >= 1) {
            v33 = (uint64_t)a4 + ((uint64_t)(uint32_t)v19 << 4) + 16;
            v34 = *(uint128_t *)v33;
            v35 = v_fsub32x4(v34, *(uint128_u *)(a4 + ((uint64_t)((uint32_t)v19 - 1) << 4) + 16));
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            *(uint128_t *)v33 = v_fmuladd32x4(v_fcmp_olt32x4(0, v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v34);
        }
    }
    return;
}

int32_t sub_1424b25a0(struct s_1424b25a0_0 *a1, void *a2, struct s_1424b25a0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint32_t a10)
{
    uint64_t rsi;
    uint64_t rax;
    uint32_t v1, v29, v68, v89, v92, v130, v131, v197, v224, v231, v233, v235, v240, v243, v244;
    void *v2, *v18, *v19, *v31, *v42, *v53, *v64, *v196, *v242, *v247;
    int8_t v3, v5, v17, v28, v40, v51, v62, v79, v195, v234;
    uint64_t v4, v10, v30, v66, v77, v232, v237, v238, v241, v245, v246;
    struct s_1424b25a0_32 *v6;
    struct s_1424b25a0_33 *v7;
    uint128_t v8, v9, v12, v13, v14, v15, v16, v20, v22, v23, v24, v25, v26, v27, v32, v34, v35, v36,
        v37, v38, v39, v43, v45, v46, v47, v48, v49, v50, v54, v56, v57, v58, v59, v60, v61, v65, v67,
        v69, v70, v71, v72, v73, v74, v75, v76, v78, v80, v81, v82, v83, v86, v87, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v112, v113, v114,
        v115, v116, v117, v119, v120, v121, v122, v123, v124, v129, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v204, v205, v206,
        v207, v208, v210, v211, v212, v213, v214, v216, v217, v218, v219, v220, v222, v223, v225, v226,
        v227, v229, v230, v236, v248, v249;
    struct s_141a1db10_1 *v11;
    float v21, v33, v44, v55, v84, v85, v90, v111, v118, v125, v126, v143, v144, v145, v162, v163, v164,
        v181, v182, v183, v209, v215, v221, v228;
    bool v41, v52, v63, v88, v91, v127, v128, v146, v165, v184;
    struct s_1424b25a0_35 *v198;
    struct s_1424b25a0_38 *v199;
    struct s_1424b25a0_39 *v200;
    struct s_1424b25a0_40 *v201;
    struct s_1424b25a0_41 *v202;
    struct s_1424b25a0_42 *v203;
    int32_t v239;
    uint8_t local_748[128];
    uint8_t local_6c8[16];
    uint128_t local_6b8;
    uint8_t local_6a8[32];
    uint8_t local_688[16];
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint8_t local_638[80];
    uint8_t local_5e8[64];
    uint8_t local_5a8[48];
    uint8_t local_578[96];
    uint8_t local_518[112];
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint8_t local_398[16];
    uint128_t local_388;
    uint8_t local_378[16];
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[16];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[64];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[16];
    uint8_t local_248[12];
    uint8_t local_208[64];
    uint8_t local_1c8[96];
    uint8_t local_158[64];
    uint8_t local_118[64];

    v1 = (rsi & 0xffffffffffffff00) | a9;
    v2 = (void *)a6;
    v3 = a3->f0x30_8;
    if (!(v3 != 2)) {
        v17 = a3->f0xfa_8;
        *(uint32_u *)v2 = 0;
        *(uint64_u *)&local_748[120] = (rax & 0xffffffffffffff00) | (uint8_t)(v17 == 5);
        v4 = 0;
        v5 = v1;
    } else {
        *(uint32_u *)v2 = 0;
        if (v3 != 4) {
            *(uint64_u *)&local_748[120] = 0;
            v4 = 0;
            v5 = v1;
        } else {
            v6 = (struct s_1424b25a0_32 *)sub_144fbbe70(a3->f0x9c_32);
            if (v6 == NULL) {
                *(uint64_u *)&local_748[120] = 0;
                v4 = 0;
                v5 = v1;
            } else {
                v7 = (struct s_1424b25a0_33 *)sub_144dd79f0(a1->f0x9c_32);
                if (v7 == NULL) {
                    *(uint64_u *)&local_748[120] = 0;
                    v4 = 0;
                    v5 = v1;
                } else if (v7->f0x14b4_8 != 1) {
                    *(uint64_u *)&local_748[120] = 0;
                    v4 = 0;
                    v5 = v1;
                } else {
                    v8 = *(uint128_t *)((void *)v7 + 5232);
                    local_418 = *(uint128_t *)((void *)a1 + 112);
                    sub_144dc3790(&local_418, local_5a8);
                    v9 = *(uint128_t *)local_5a8;
                    v10 = v6->f0x8_64;
                    v11 = (struct s_141a1db10_1 *)v6->f0x40_64;
                    v12 = v_fsub32x4(v8, v9);
                    local_428 = v9;
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = rsqrtps(v15);
                    local_438 = v_fcmp_olt32x4(0, v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
                    if ((uint8_t)sub_141a1db10(v10, v11, &local_428, &local_438, 0x3ecccccd) == 0) {
                        v4 = 0;
                    } else {
                        sub_143ae8c40(v6, local_118);
                        v4 = (uint64_t)local_118;
                    }
                    *(uint64_u *)&local_748[120] = 0;
                    v5 = v1;
                }
            }
        }
    }
    v18 = (void *)a5;
    v19 = *(ptr_u *)(sub_144e63d10(a1->f0x9c_32) + 2344);
    *(uint32_u *)local_1c8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v19, 8))(v19);
    *(ptr_u *)&local_6a8[24] = a1;
    local_448 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_448, local_5a8);
    *(uint32_u *)local_638 = *(uint32_u *)&local_5a8[8];
    sub_141b8c520(local_518, a3, local_638, local_1c8, 0, v4);
    sub_14521e210(local_518, local_208);
    sub_142cf0440(local_518, local_5e8, local_6c8);
    v20 = *(uint128_t *)local_5e8;
    v21 = *(float_u *)local_6c8;
    v22 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v28 = v_fcmp_olt32x4(0xbe4ccccd, insert128(v26, as_u32(as_f32((uint32_t)v26) + v21), 0, 32)) & v_fcmp_olt32x4(0xbe4ccccd, insert128(v27, as_u32(as_f32((uint32_t)v27) + v21), 0, 32));
    if ((v28 & v5) == 0) {
        v29 = 0;
        v30 = *(uint64_u *)&local_748[120];
    } else {
        v30 = *(uint64_u *)&local_748[120];
        local_648 = *(uint128_t *)v18;
        local_658 = *(uint128_t *)a2;
        if ((uint8_t)sub_1424b3e60(&local_658, &local_648, a3, (uint8_t)v30) == 0) {
            v29 = 0;
        } else {
            v31 = (void *)a6;
            local_668 = *(uint128_t *)a4;
            local_678 = *(uint128_t *)a2;
            sub_1424b2290(&local_678, &local_668, local_518, v31, 0, a3, 0);
            v29 = 4;
        }
    }
    if ((v28 & 1) != 0) {
        return v29;
    }
    v32 = *(uint128_t *)&local_5e8[16];
    v33 = *(float_u *)&local_6c8[4];
    v34 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v35 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v40 = (uint8_t)(v_fcmp_olt32x4(0xbe4ccccd, insert128(v38, as_u32(as_f32((uint32_t)v38) + v33), 0, 32)) & v_fcmp_olt32x4(0xbe4ccccd, insert128(v39, as_u32(as_f32((uint32_t)v39) + v33), 0, 32))) & 1;
    v41 = v40 != 0;
    if (__builtin_expect(!!((v40 & v5) != 1), 0)) {
        v29 = v41 ? 0 : v29;
    } else {
        local_648 = *(uint128_t *)v18;
        local_658 = *(uint128_t *)a2;
        if ((uint8_t)sub_1424b3e60(&local_658, &local_648, a3, (uint8_t)v30) == 0) {
            v29 = 0;
        } else {
            v42 = (void *)a6;
            local_668 = *(uint128_t *)a4;
            local_678 = *(uint128_t *)a2;
            sub_1424b2290(&local_678, &local_668, local_518, v42, 1, a3, 0);
            v29 = 4;
        }
    }
    if (v41) {
        return v29;
    }
    v43 = *(uint128_t *)&local_5e8[32];
    v44 = *(float_u *)&local_6c8[8];
    v45 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v51 = (uint8_t)(v_fcmp_olt32x4(0xbe4ccccd, insert128(v49, as_u32(as_f32((uint32_t)v49) + v44), 0, 32)) & v_fcmp_olt32x4(0xbe4ccccd, insert128(v50, as_u32(as_f32((uint32_t)v50) + v44), 0, 32))) & 1;
    v52 = v51 != 0;
    if ((v51 & v5) != 1) {
        v29 = v52 ? 0 : v29;
    } else {
        local_648 = *(uint128_t *)v18;
        local_658 = *(uint128_t *)a2;
        if (__builtin_expect(!!((uint8_t)sub_1424b3e60(&local_658, &local_648, a3, (uint8_t)v30) == 0), 1)) {
            v29 = 0;
        } else {
            v53 = (void *)a6;
            local_668 = *(uint128_t *)a4;
            local_678 = *(uint128_t *)a2;
            sub_1424b2290(&local_678, &local_668, local_518, v53, 2, a3, 0);
            v29 = 4;
        }
    }
    if (v52) {
        return v29;
    }
    v54 = *(uint128_t *)&local_5e8[48];
    v55 = *(float_u *)&local_6c8[12];
    v56 = v_shuffle32x4(v_fmul32x4(v54, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v57 = v_shuffle32x4(v_fmul32x4(v54, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v62 = (uint8_t)(v_fcmp_olt32x4(0xbe4ccccd, insert128(v60, as_u32(as_f32((uint32_t)v60) + v55), 0, 32)) & v_fcmp_olt32x4(0xbe4ccccd, insert128(v61, as_u32(as_f32((uint32_t)v61) + v55), 0, 32))) & 1;
    v63 = v62 != 0;
    if (__builtin_expect(!!((v62 & v5) != 1), 0)) {
        v29 = v63 ? 0 : v29;
    } else {
        local_648 = *(uint128_t *)v18;
        local_658 = *(uint128_t *)a2;
        if ((uint8_t)sub_1424b3e60(&local_658, &local_648, a3, (uint8_t)v30) == 0) {
            v29 = 0;
        } else {
            v64 = (void *)a6;
            local_668 = *(uint128_t *)a4;
            local_678 = *(uint128_t *)a2;
            sub_1424b2290(&local_678, &local_668, local_518, v64, 3, a3, 0);
            v29 = 4;
        }
    }
    if (v63) {
        return v29;
    }
    sub_142cf0470(local_518, local_158, local_258);
    v65 = *(uint128_t *)a2;
    local_458 = v65;
    v66 = sub_141a1d890(local_518, &local_458);
    v67 = *(uint128_t *)a4;
    local_468 = v67;
    v68 = (uint32_t)sub_141a1d890(local_518, &local_468);
    if ((((uint32_t)v66 != v68) | (uint8_t)v30) != 0) {
        sub_14521e210(local_518, local_208);
        sub_142cf0440(local_518, local_5e8, local_6c8);
        *(uint128_t *)local_6a8 = *(uint128_t *)a2;
        v69 = *(uint128_t *)local_6a8;
        local_6b8 = *(uint128_t *)a4;
        v70 = local_6b8;
        v71 = v_fsub32x4(v70, v69);
        v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = rsqrtps(v74);
        v76 = v_fcmp_olt32x4(0, v74) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v71);
        v77 = 0;
        v78 = v69;
        v79 = 0;
        v80 = v69;
        do {
            v81 = *(uint128_t *)(local_748 + (v77 << 2) + 352);
            v82 = v_shuffle32x4(v_fmul32x4(v81, v78), 0, 0, 1, 2, 7);
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = *(float_u *)(local_748 + v77 + 128);
            v85 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))) + v84;
            v86 = v_shuffle32x4(v_fmul32x4(v81, v70), 0, 0, 1, 2, 7);
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = v85 > 0.2f;
            v89 = v88 ? 1 : (int32_t)-(int32_t)(-0.2f > v85);
            v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))) + v84;
            v91 = v90 > 0.2f;
            v92 = v91 ? 1 : (int32_t)-(int32_t)(-0.2f > v90);
            if (v89 == -1 || v92 == -1) {
                if (!(!(-0.2f > v85) || v88 || !(v90 > 0.2f))) {
                    v98 = v_shuffle32x4(v_fmul32x4(v81, v69), 0, 0, 1, 2, 7);
                    v99 = v_shuffle32x4(v_fmul32x4(v81, v76), 0, 0, 1, 2, 7);
                    v100 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    v101 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v102 = (uint128_t)as_u32(as_f32(as_u32(v84 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)))) ^ 0x80000000) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))));
                    v70 = v_fmuladd32x4(v76, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v69);
                } else {
                    if (v85 > 0.2f && -0.2f > v90 && !v91) {
                        v93 = v_shuffle32x4(v_fmul32x4(v81, v69), 0, 0, 1, 2, 7);
                        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v95 = v_shuffle32x4(v_fmul32x4(v81, v76), 0, 0, 1, 2, 7);
                        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        v97 = (uint128_t)as_u32(as_f32(as_u32(v84 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)))) ^ 0x80000000) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7))));
                        v78 = v_fmuladd32x4(v76, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v69);
                        v80 = v78;
                    }
                }
            } else {
                if (v89 == 0) {
                    v103 = (uint128_t)as_u32(0.2f - v85);
                    v78 = v_fmuladd32x4(v81, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v78);
                    v80 = v78;
                }
                v79 = 1;
                if (v92 == 0) {
                    v104 = (uint128_t)as_u32(0.2f - v90);
                    v70 = v_fmuladd32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v81, v70);
                }
            }
            v77 = v77 + 4;
        } while (v77 != 16);
        *(uint128_t *)local_6a8 = v80;
        local_6b8 = v70;
        if ((v79 & 1) == 0) {
            *(uint128_t *)local_5a8 = 0;
            sub_1455b7040(local_518, local_5a8);
            v105 = v_shuffle32x4(v_fsub32x4(v67, v65), 0, 0, 1, 6, 3);
            v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
            v109 = rsqrtps(v108);
            v110 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109);
            v111 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v108)) & as_u32(as_f32((uint32_t)v110) * as_f32((uint32_t)v108)));
            if (__builtin_expect(!!(v111 == 0.0f), 0)) {
                return 0;
            }
            local_2b8 = v65;
            v112 = *(uint128_t *)local_5a8;
            local_2a8 = v_fcmp_olt32x4(0, v108) & v_fmul32x4(v110, v105);
            local_478 = v112;
            if ((uint8_t)sub_140684dd0(&local_478, &local_2b8, &local_2a8, local_6a8, &local_6b8) == 0) {
                return 0;
            }
            v70 = local_6b8;
            v78 = *(uint128_t *)local_6a8;
        }
        v113 = v_fsub32x4(v70, v78);
        v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
        v117 = rsqrtps(v116);
        v118 = *(float_u *)local_6c8;
        v119 = v_fcmp_olt32x4(0, v116) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v113);
        v120 = *(uint128_t *)local_5e8;
        v121 = v_shuffle32x4(v_fmul32x4(v120, v78), 0, 0, 1, 2, 7);
        v122 = v_shuffle32x4(v_fmul32x4(v70, v120), 0, 0, 1, 2, 7);
        v123 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        v124 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
        v125 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7))) + v118;
        v126 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))) + v118;
        v127 = f32_unordered(v125, 0.0f);
        if (__builtin_expect(!!(!f32_lessgreater(v125, 0.0f) && !v127), 0)) {
            v128 = f32_unordered(v126, 0.0f);
            if (!f32_lessgreater(v126, 0.0f) && !v128) {
                v129 = v78;
                v130 = 0xffffffff;
                v131 = 0xffffffff;
                goto L_b64;
            }
        }
        if (!(v125 >= 0.0f) || !(0.0f >= v126)) {
            if (!(0.0f >= v125)) {
                v129 = v78;
                v130 = 0xffffffff;
                v131 = 0xffffffff;
            } else if (!(v126 >= 0.0f)) {
                v129 = v78;
                v130 = 0xffffffff;
                v131 = 0xffffffff;
            } else {
                v132 = v_shuffle32x4(v_fmul32x4(v120, v119), 0, 0, 1, 2, 7);
                v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                v134 = (uint128_t)as_u32(as_f32(as_u32(v125) ^ 0x80000000) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7))));
                v70 = v_fmuladd32x4(v119, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v78);
                local_6b8 = v70;
                v129 = v78;
                v130 = 0;
                v131 = 0xffffffff;
            }
        } else {
            v135 = v_shuffle32x4(v_fmul32x4(v120, v119), 0, 0, 1, 2, 7);
            v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
            v137 = (uint128_t)as_u32(as_f32(as_u32(v125) ^ 0x80000000) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7))));
            v129 = v_fmuladd32x4(v119, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v78);
            *(uint128_t *)local_6a8 = v129;
            v130 = 0xffffffff;
            v131 = 0;
        }
    L_b64:
        v138 = *(uint128_t *)&local_5e8[16];
        v139 = v_shuffle32x4(v_fmul32x4(v138, v129), 0, 0, 1, 2, 7);
        v140 = v_shuffle32x4(v_fmul32x4(v70, v138), 0, 0, 1, 2, 7);
        v141 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
        v142 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
        v143 = *(float_u *)&local_6c8[4];
        v144 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7))) + v143;
        v145 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7))) + v143;
        v146 = f32_unordered(v144, 0.0f);
        if (f32_lessgreater(v144, 0.0f) || v146 || v145 != 0.0f) {
            if (!(v144 >= 0.0f) || !(0.0f >= v145)) {
                if (0.0f >= v144 && v145 >= 0.0f) {
                    v147 = v_shuffle32x4(v_fmul32x4(v138, v78), 0, 0, 1, 2, 7);
                    v148 = v_shuffle32x4(v_fmul32x4(v138, v119), 0, 0, 1, 2, 7);
                    v149 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                    v150 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                    v151 = (uint128_t)as_u32(as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7))) + v143) ^ 0x80000000) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7))));
                    v70 = v_fmuladd32x4(v119, v_shuffle32x4(v151, v151, 0, 0, 0, 0), v78);
                    local_6b8 = v70;
                    v130 = 1;
                }
            } else {
                v152 = v_shuffle32x4(v_fmul32x4(v138, v78), 0, 0, 1, 2, 7);
                v153 = v_shuffle32x4(v_fmul32x4(v138, v119), 0, 0, 1, 2, 7);
                v154 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                v155 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                v156 = (uint128_t)as_u32(as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7))) + v143) ^ 0x80000000) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7))));
                v129 = v_fmuladd32x4(v119, v_shuffle32x4(v156, v156, 0, 0, 0, 0), v78);
                *(uint128_t *)local_6a8 = v129;
                v131 = 1;
            }
        }
        v157 = *(uint128_t *)&local_5e8[32];
        v158 = v_shuffle32x4(v_fmul32x4(v157, v129), 0, 0, 1, 2, 7);
        v159 = v_shuffle32x4(v_fmul32x4(v70, v157), 0, 0, 1, 2, 7);
        v160 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
        v161 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
        v162 = *(float_u *)&local_6c8[8];
        v163 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7))) + v162;
        v164 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7))) + v162;
        v165 = f32_unordered(v163, 0.0f);
        if (f32_lessgreater(v163, 0.0f) || v165 || v164 != 0.0f) {
            if (!(v163 >= 0.0f) || !(0.0f >= v164)) {
                if (0.0f >= v163 && v164 >= 0.0f) {
                    v166 = v_shuffle32x4(v_fmul32x4(v157, v78), 0, 0, 1, 2, 7);
                    v167 = v_shuffle32x4(v_fmul32x4(v157, v119), 0, 0, 1, 2, 7);
                    v168 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                    v169 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                    v170 = (uint128_t)as_u32(as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7))) + v162) ^ 0x80000000) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7))));
                    v70 = v_fmuladd32x4(v119, v_shuffle32x4(v170, v170, 0, 0, 0, 0), v78);
                    local_6b8 = v70;
                    v130 = 2;
                }
            } else {
                v171 = v_shuffle32x4(v_fmul32x4(v157, v78), 0, 0, 1, 2, 7);
                v172 = v_shuffle32x4(v_fmul32x4(v157, v119), 0, 0, 1, 2, 7);
                v173 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                v174 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                v175 = (uint128_t)as_u32(as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7))) + v162) ^ 0x80000000) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7))));
                v129 = v_fmuladd32x4(v119, v_shuffle32x4(v175, v175, 0, 0, 0, 0), v78);
                *(uint128_t *)local_6a8 = v129;
                v131 = 2;
            }
        }
        v176 = *(uint128_t *)&local_5e8[48];
        v177 = v_shuffle32x4(v_fmul32x4(v176, v129), 0, 0, 1, 2, 7);
        v178 = v_shuffle32x4(v_fmul32x4(v70, v176), 0, 0, 1, 2, 7);
        v179 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
        v180 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
        v181 = *(float_u *)&local_6c8[12];
        v182 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7))) + v181;
        v183 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7))) + v181;
        v184 = f32_unordered(v182, 0.0f);
        if (f32_lessgreater(v182, 0.0f) || v184 || v183 != 0.0f) {
            if (!(v182 >= 0.0f) || !(0.0f >= v183)) {
                if (0.0f >= v182 && v183 >= 0.0f) {
                    v185 = v_shuffle32x4(v_fmul32x4(v176, v78), 0, 0, 1, 2, 7);
                    v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
                    v187 = v_shuffle32x4(v_fmul32x4(v176, v119), 0, 0, 1, 2, 7);
                    v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                    v189 = (uint128_t)as_u32(as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7))) + v181) ^ 0x80000000) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7))));
                    local_6b8 = v_fmuladd32x4(v119, v_shuffle32x4(v189, v189, 0, 0, 0, 0), v78);
                    v130 = 3;
                }
            } else {
                v190 = v_shuffle32x4(v_fmul32x4(v176, v78), 0, 0, 1, 2, 7);
                v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                v192 = v_shuffle32x4(v_fmul32x4(v176, v119), 0, 0, 1, 2, 7);
                v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                v194 = (uint128_t)as_u32(as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7))) + v181) ^ 0x80000000) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7))));
                *(uint128_t *)local_6a8 = v_fmuladd32x4(v119, v_shuffle32x4(v194, v194, 0, 0, 0, 0), v78);
                v131 = 3;
            }
        }
        if ((int32_t)(v130 | v131) < 0) {
            return 0;
        }
        v195 = a9;
        *(uint128_t *)&local_1c8[80] = 0;
        if (v195 != 0) {
            *(uint64_u *)&local_748[120] = v30;
            *(v256_u *)&local_5a8[16] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
            *(v256_u *)local_578 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
            *(v256_u *)&local_578[32] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
            *(v256_u *)&local_578[64] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
            *(uint64_u *)local_5a8 = 0xffffffff00000000;
            *(uint64_u *)&local_5a8[8] = 0xffffffff00000000;
            sub_140609110(a3, 5, local_5a8, 0xffffffff);
            *(uint64_u *)&local_5a8[24] = 0xffffffff00000000;
            *(uint64_u *)&local_5a8[32] = 0xffffffff00000000;
            sub_140609110(a3, 10, &local_5a8[24], 0xffffffff);
            *(uint64_u *)local_578 = 0xffffffff00000000;
            *(uint64_u *)&local_578[8] = 0xffffffff00000000;
            sub_140609110(a3, 12, local_578, 0xffffffff);
            *(uint64_u *)&local_578[24] = 0xffffffff00000000;
            *(uint64_u *)&local_578[32] = 0xffffffff00000000;
            sub_140609110(a3, 17, &local_578[24], 0xffffffff);
            v196 = *(ptr_u *)&local_6a8[24];
            if (a3->f0xfa_8 != 5) {
                v197 = 12;
            } else {
                v198 = (struct s_1424b25a0_35 *)sub_144e25990(a3->f0x9c_32);
                sub_144e25ab0(v198->f0x18_64, local_638, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a3->f0x20_64 + 248) + 640));
                if (__builtin_expect(!!(*(uint32_u *)local_638 == 0), 1)) {
                    v197 = 12;
                } else {
                    *(uint64_u *)&local_578[48] = *(uint64_u *)local_638;
                    v197 = 13;
                }
                v199 = (struct s_1424b25a0_38 *)sub_144e25990(a3->f0x9c_32);
                sub_144e25ab0(v199->f0x18_64, local_638, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a3->f0x20_64 + 248) + 642));
                if (*(uint32_u *)local_638 != 0) {
                    *(uint64_u *)(local_748 + ((uint64_t)v197 << 3) + 416) = *(uint64_u *)local_638;
                    v197 = v197 + 1;
                }
                v200 = (struct s_1424b25a0_39 *)sub_144e25990(a3->f0x9c_32);
                sub_144e25ab0(v200->f0x18_64, local_638, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a3->f0x20_64 + 248) + 644));
                if (*(uint32_u *)local_638 != 0) {
                    *(uint64_u *)(local_748 + ((uint64_t)v197 << 3) + 416) = *(uint64_u *)local_638;
                    v197 = v197 + 1;
                }
                v201 = (struct s_1424b25a0_40 *)sub_144e25990(a3->f0x9c_32);
                sub_144e25ab0(v201->f0x18_64, local_638, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a3->f0x20_64 + 248) + 646));
                if (*(uint32_u *)local_638 != 0) {
                    *(uint64_u *)(local_748 + ((uint64_t)v197 << 3) + 416) = *(uint64_u *)local_638;
                    v197 = v197 + 1;
                }
                v202 = (struct s_1424b25a0_41 *)sub_144e25990(a3->f0x9c_32);
                sub_144e25ab0(v202->f0x18_64, local_638, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a3->f0x20_64 + 248) + 648));
                if (*(uint32_u *)local_638 != 0) {
                    *(uint64_u *)(local_748 + ((uint64_t)v197 << 3) + 416) = *(uint64_u *)local_638;
                    v197 = v197 + 1;
                }
                v203 = (struct s_1424b25a0_42 *)sub_144e25990(a3->f0x9c_32);
                sub_144e25ab0(v203->f0x18_64, local_638, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a3->f0x20_64 + 248) + 696));
                if (*(uint32_u *)local_638 != 0) {
                    *(uint64_u *)(local_748 + ((uint64_t)v197 << 3) + 416) = *(uint64_u *)local_638;
                    v197 = v197 + 1;
                }
            }
            *(uint64_u *)&local_638[24] = 0;
            *(uint32_u *)&local_638[48] = 0;
            *(uint64_u *)&local_638[56] = 0;
            *(uint32_u *)&local_638[64] = 0x40000000;
            *(uint64_u *)&local_638[72] = 0xffffffffffffffff;
            *(ptr_u *)local_638 = a3;
            local_488 = *(uint128_t *)(v196 + 112);
            sub_144dc3790(&local_488, local_248);
            *(uint32_u *)&local_638[8] = *(uint32_u *)&local_248[8];
            *(uint32_u *)&local_638[12] = 0x3eb33333;
            *(uint8_t *)&local_638[16] = 0;
            *(uint32_u *)&local_638[32] = v197;
            *(ptr_u *)&local_638[40] = local_5a8;
            sub_141b8c5a0(local_1c8, local_638);
            sub_14521e210(local_1c8, local_248);
            sub_142cf0440(local_1c8, local_2f8, local_688);
            v204 = *(uint128_t *)a2;
            v205 = *(uint128_t *)local_2f8;
            v206 = *(uint128_t *)a4;
            v207 = v_shuffle32x4(v_fmul32x4(v205, v204), 0, 0, 1, 2, 7);
            v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
            v209 = *(float_u *)local_688;
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7))) + v209 > -0.2f) || (v210 = v_shuffle32x4(v_fmul32x4(v206, v205), 0, 0, 1, 2, 7), v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7))) + v209 > -0.2f))) {
                v212 = *(uint128_t *)&local_2f8[16];
                v213 = v_shuffle32x4(v_fmul32x4(v212, v204), 0, 0, 1, 2, 7);
                v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
                v215 = *(float_u *)&local_688[4];
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7))) + v215 > -0.2f) || (v216 = v_shuffle32x4(v_fmul32x4(v206, v212), 0, 0, 1, 2, 7), v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7))) + v215 > -0.2f))) {
                    v218 = *(uint128_t *)&local_2f8[32];
                    v219 = v_shuffle32x4(v_fmul32x4(v218, v204), 0, 0, 1, 2, 7);
                    v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
                    v221 = *(float_u *)&local_688[8];
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7))) + v221 > -0.2f) {
                        v222 = v_shuffle32x4(v_fmul32x4(v206, v218), 0, 0, 1, 2, 7);
                        v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7))) + v221 > -0.2f) {
                            v224 = 2;
                            goto L_b119;
                        }
                    }
                    v225 = *(uint128_t *)&local_2f8[48];
                    v226 = v_shuffle32x4(v_fmul32x4(v225, v204), 0, 0, 1, 2, 7);
                    v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                    v228 = *(float_u *)&local_688[12];
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7))) + v228 > -0.2f) {
                        v229 = v_shuffle32x4(v_fmul32x4(v206, v225), 0, 0, 1, 2, 7);
                        v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7))) + v228 > -0.2f) {
                            v224 = 3;
                            goto L_b119;
                        }
                    }
                    local_498 = v204;
                    v231 = (uint32_t)sub_141a1d890(local_1c8, &local_498);
                    local_4a8 = v206;
                    v232 = sub_141a1d890(local_1c8, &local_4a8);
                    v30 = *(uint64_u *)&local_748[120];
                    v233 = v232;
                    if (v231 != (uint32_t)v232) {
                        v18 = (void *)a5;
                        v234 = a9;
                        v235 = v231;
                        goto L_b137;
                    }
                    if ((uint8_t)v30 == 0) {
                        local_348 = *(uint128_t *)a5;
                        local_358 = *(uint128_t *)a2;
                        if ((uint8_t)sub_1424b3e60(&local_358, &local_348, a3, 0) == 0) {
                            return 0;
                        }
                        local_368 = *(uint128_t *)a4;
                        v236 = *(uint128_t *)a2;
                        *(ptr_u *)&local_748[40] = a3;
                        *(uint32_u *)&local_748[32] = v231;
                        v237 = (uint64_t)local_378;
                        v238 = (uint64_t)&local_368;
                        goto L_b121;
                    }
                    v239 = a10;
                    if (v239 > 11) {
                        if (v239 == 12) {
                            v240 = 3;
                        } else {
                            if (a10 != 17) {
                                v30 = *(uint64_u *)&local_748[120];
                                v18 = (void *)a5;
                                v234 = a9;
                                v235 = v231;
                                goto L_b137;
                            }
                            v240 = 3;
                        }
                    } else {
                        if (v239 != 5 && a10 != 10) {
                            v18 = (void *)a5;
                            v234 = a9;
                            v235 = v231;
                            goto L_b137;
                        }
                        v240 = 1;
                    }
                    local_388 = *(uint128_t *)a4;
                    v236 = *(uint128_t *)a2;
                    *(ptr_u *)&local_748[40] = a3;
                    *(uint32_u *)&local_748[32] = v240;
                    v237 = (uint64_t)local_398;
                    v238 = (uint64_t)&local_388;
                    goto L_b121;
                }
                v224 = 1;
            } else {
                v224 = 0;
            }
        L_b119:
            v241 = *(uint64_u *)&local_748[120];
            local_308 = *(uint128_t *)a5;
            local_318 = *(uint128_t *)a2;
            if ((uint8_t)sub_1424b3e60(&local_318, &local_308, a3, v241) == 0) {
                return 0;
            }
            local_328 = *(uint128_t *)a4;
            v236 = *(uint128_t *)a2;
            *(ptr_u *)&local_748[40] = a3;
            *(uint32_u *)&local_748[32] = v224;
            v237 = (uint64_t)local_338;
            v238 = (uint64_t)&local_328;
        L_b121:
            *(uint128_t *)v237 = v236;
            *(uint32_u *)&local_748[48] = 0;
            v242 = (void *)a6;
            sub_1424b2290(v237, v238, local_518, v242, *(uint64_u *)&local_748[32], __noarg, *(uint32_u *)&local_748[48]);
            return 4;
        }
        v234 = v195;
        v233 = v68;
        v235 = v66;
    L_b137:
        v243 = a8;
        v244 = a7;
        local_3a8 = *(uint128_t *)v18;
        local_3b8 = *(uint128_t *)a4;
        v245 = a6;
        v246 = *(uint64_u *)&local_6a8[24];
        local_3c8 = *(uint128_t *)a2;
        v29 = (uint32_t)sub_1424b4ad0(v246, a3, local_518, &local_3c8, &local_3b8, &local_3a8, v235, v233, v245, v234, (uint8_t)v30, local_208, local_248, v244, v243);
        if (v234 == 0 || a3->f0x30_8 != 2) {
            return v29;
        }
        v242 = (void *)a6;
        if (*(int32_u *)v242 < 2) {
            return v29;
        }
        *(uint64_u *)&local_5a8[16] = 0xffffffff00000000;
        *(uint64_u *)&local_5a8[40] = 0xffffffff00000000;
        *(uint64_u *)&local_578[16] = 0xffffffff00000000;
        *(uint64_u *)&local_578[40] = 0xffffffff00000000;
        *(uint64_u *)local_5a8 = 0xffffffff00000000;
        *(uint64_u *)&local_5a8[8] = 0xffffffff00000000;
        sub_140609110(a3, 5, local_5a8, 0xffffffff);
        *(uint64_u *)&local_5a8[24] = 0xffffffff00000000;
        *(uint64_u *)&local_5a8[32] = 0xffffffff00000000;
        sub_140609110(a3, 10, &local_5a8[24], 0xffffffff);
        *(uint64_u *)local_578 = 0xffffffff00000000;
        *(uint64_u *)&local_578[8] = 0xffffffff00000000;
        sub_140609110(a3, 12, local_578, 0xffffffff);
        *(uint64_u *)&local_578[24] = 0xffffffff00000000;
        *(uint64_u *)&local_578[32] = 0xffffffff00000000;
        sub_140609110(a3, 17, &local_578[24], 0xffffffff);
        v247 = v242 + 32;
        local_3d8 = *(uint128_t *)v247;
        local_3e8 = *(uint128_t *)(v242 + 16);
        if (sub_1424a6f80(a3, &local_3e8, &local_3d8, local_5a8) == 0) {
            return v29;
        }
        *(uint32_u *)v242 = 0;
        local_3f8 = *(uint128_t *)v247;
        v248 = *(uint128_t *)a2;
        *(ptr_u *)&local_748[40] = a3;
        *(uint32_u *)&local_748[32] = v235;
        *(uint32_u *)&local_748[48] = 0x3ea8f5c3;
        local_408 = v248;
        v237 = (uint64_t)&local_408;
        v238 = (uint64_t)&local_3f8;
        sub_1424b2290(v237, v238, local_518, v242, *(uint64_u *)&local_748[32], __noarg, *(uint32_u *)&local_748[48]);
        return 4;
    }
    if (a9 == 0) {
        return 0;
    }
    local_268 = *(uint128_t *)v18;
    local_278 = *(uint128_t *)a2;
    if ((uint8_t)sub_1424b3e60(&local_278, &local_268, a3, 0) == 0) {
        return 0;
    }
    local_288 = *(uint128_t *)a4;
    v249 = *(uint128_t *)a2;
    *(ptr_u *)&local_748[40] = a3;
    *(uint32_u *)&local_748[32] = v66;
    *(uint32_u *)&local_748[48] = 0x3ea8f5c3;
    local_298 = v249;
    v237 = (uint64_t)&local_298;
    v238 = (uint64_t)&local_288;
    v242 = (void *)a6;
    sub_1424b2290(v237, v238, local_518, v242, *(uint64_u *)&local_748[32], __noarg, *(uint32_u *)&local_748[48]);
    return 4;
}

int32_t sub_1424b3e60(uint64_t a1, uint64_t a2, struct s_1424b3e60_2 *a3, uint8_t a4)
{
    struct s_1424b3e60_32 *v1;
    uint32_t v2, v10, v28, v33, v40, v55;
    uint64_t v3, v12, v13, v14, v15, v17, v26, v27, v29, v42, v43, v44, v45, v47, v53, v54, v56, v59;
    v256_t v4, v5, v6, v7, v8, v9, v34, v35, v36, v37, v38, v39;
    void *v11, *v19, *v21, *v22, *v41, *v49, *v51;
    uint16_t v16, v46;
    struct s_1424b3e60_42 *v18, *v20;
    uint128_t v23, v24, v30, v31, v32;
    struct s_1424b3e60_38 *v25;
    struct s_1424b3e60_35 *v48, *v50;
    struct s_140ea24e0_1 *v52;
    struct s_1424b3e60_41 *v57;
    struct s_1424b61b0_0 *v58;
    uint8_t local_16b8[64];
    uint8_t local_1678[48];
    uint128_t local_1648;
    uint8_t local_1638[40];
    uint8_t local_1610[1133];
    uint8_t local_1198[400];
    uint8_t local_1008[572];
    uint8_t local_dc8[40];
    uint8_t local_da0[1256];
    uint8_t local_8b8[37];
    uint8_t local_888[2032];

    __chkstk();
    *(uint64_u *)&local_16b8[40] = a2;
    *(uint64_u *)&local_16b8[48] = a1;
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_1424b3e60_32 *)a3->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (v1->f0x10_32 == 0) {
        return 0;
    }
    *(ptr_u *)local_8b8 = local_888;
    *(uint128_u *)&local_8b8[8] = 0;
    *(uint64_u *)&local_8b8[24] = 0x20ffffffff;
    *(uint32_u *)&local_8b8[32] = 0;
    *(uint8_t *)&local_8b8[36] = 0;
    *(v256_u *)&local_888[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_888 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[32] = 0xffffffff00000000;
    *(uint16_u *)&local_888[40] = 0xffff;
    *(v256_u *)&local_888[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[96] = 0xffffffff00000000;
    *(uint16_u *)&local_888[104] = 0xffff;
    *(v256_u *)&local_888[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[160] = 0xffffffff00000000;
    *(uint16_u *)&local_888[168] = 0xffff;
    *(v256_u *)&local_888[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[224] = 0xffffffff00000000;
    *(uint16_u *)&local_888[232] = 0xffff;
    *(v256_u *)&local_888[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[288] = 0xffffffff00000000;
    *(uint16_u *)&local_888[296] = 0xffff;
    *(v256_u *)&local_888[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[352] = 0xffffffff00000000;
    *(uint16_u *)&local_888[360] = 0xffff;
    *(v256_u *)&local_888[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[416] = 0xffffffff00000000;
    *(uint16_u *)&local_888[424] = 0xffff;
    *(v256_u *)&local_888[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[480] = 0xffffffff00000000;
    *(uint16_u *)&local_888[488] = 0xffff;
    *(v256_u *)&local_888[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[544] = 0xffffffff00000000;
    *(uint16_u *)&local_888[552] = 0xffff;
    *(v256_u *)&local_888[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[608] = 0xffffffff00000000;
    *(uint16_u *)&local_888[616] = 0xffff;
    *(v256_u *)&local_888[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[672] = 0xffffffff00000000;
    *(uint16_u *)&local_888[680] = 0xffff;
    *(v256_u *)&local_888[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[736] = 0xffffffff00000000;
    *(uint16_u *)&local_888[744] = 0xffff;
    *(v256_u *)&local_888[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[800] = 0xffffffff00000000;
    *(uint16_u *)&local_888[808] = 0xffff;
    *(v256_u *)&local_888[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[864] = 0xffffffff00000000;
    *(uint16_u *)&local_888[872] = 0xffff;
    *(v256_u *)&local_888[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[928] = 0xffffffff00000000;
    *(uint16_u *)&local_888[936] = 0xffff;
    *(v256_u *)&local_888[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[992] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1000] = 0xffff;
    *(v256_u *)&local_888[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1064] = 0xffff;
    *(v256_u *)&local_888[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1128] = 0xffff;
    *(v256_u *)&local_888[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1192] = 0xffff;
    *(v256_u *)&local_888[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1256] = 0xffff;
    *(v256_u *)&local_888[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1320] = 0xffff;
    *(v256_u *)&local_888[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1384] = 0xffff;
    *(v256_u *)&local_888[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1448] = 0xffff;
    *(v256_u *)&local_888[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1512] = 0xffff;
    *(v256_u *)&local_888[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1576] = 0xffff;
    *(v256_u *)&local_888[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1640] = 0xffff;
    *(v256_u *)&local_888[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1704] = 0xffff;
    *(v256_u *)&local_888[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1768] = 0xffff;
    *(v256_u *)&local_888[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1832] = 0xffff;
    *(v256_u *)&local_888[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1896] = 0xffff;
    *(v256_u *)&local_888[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1960] = 0xffff;
    *(v256_u *)&local_888[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_888[2024] = 0xffff;
    if (a4 == 0) {
        *(uint32_u *)&local_1198[368] = 0;
        *(uint128_u *)&local_1198[376] = 0;
        *(ptr_u *)&local_1198[392] = local_1008;
        *(uint32_u *)&local_1198[384] = 6;
        *(uint64_u *)&local_1008[48] = 128;
        *(uint32_u *)&local_1008[568] = 0;
        sub_144f63ee0(local_dc8);
        if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
            memcpy(local_1638, local_dc8, 1296);
        } else {
            v2 = *(uint32_u *)&local_dc8[36];
            *(v256_u *)local_1638 = *(v256_u *)local_dc8;
            *(uint64_u *)&local_1638[32] = 256;
            if (v2 != 0) {
                v3 = (uint64_t)v2 << 2;
                if (v2 >= 257) {
                    *(uint32_u *)&local_1638[32] = v2;
                }
                memcpy(local_1610, local_da0, v3);
                *(uint32_u *)&local_1638[36] = v2;
            }
            v4 = *(v256_u *)&local_da0[1056];
            v5 = *(v256_u *)&local_da0[1088];
            v6 = *(v256_u *)&local_da0[1024];
            *(v256_u *)&local_1610[1101] = *(v256_u *)&local_da0[1101];
            *(v256_u *)&local_1610[1088] = v5;
            *(v256_u *)&local_1610[1056] = v4;
            v7 = *(v256_u *)&local_da0[1144];
            v8 = *(v256_u *)&local_da0[1176];
            *(v256_u *)&local_1610[1024] = v6;
            *(v256_u *)local_1198 = v7;
            *(v256_u *)&local_1198[32] = v8;
            v9 = *(v256_u *)&local_da0[1224];
            *(v256_u *)&local_1198[64] = *(v256_u *)&local_da0[1208];
            *(v256_u *)&local_1198[80] = v9;
        }
        v10 = *(uint32_u *)&local_8b8[32];
        *(ptr_u *)local_1638 = local_1198;
        *(ptr_u *)&local_1198[376] = local_8b8;
        if (v10 == 3) {
            sub_144e71130(*(uint32_u *)&local_8b8[24]);
            *(uint16_u *)&local_8b8[30] = 0;
            *(uint32_u *)&local_8b8[32] = 0;
            v11 = *(ptr_u *)local_8b8;
            if (v11 == NULL) goto L_b55;
            memset(v11, 0, (uint32_t)*(uint16_u *)&local_8b8[28] << 6);
            if (*(uint16_u *)&local_8b8[28] != 0) {
                v12 = 0;
                v13 = 42;
                do {
                    v12 = v12 + 1;
                    v14 = *(uint64_u *)local_8b8 + v13;
                    *(uint64_u *)(v14 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v14 = 0;
                    *(uint16_u *)(v14 - 2) = 0xffff;
                    v13 = v13 + 64;
                } while (v12 < *(uint16_u *)&local_8b8[28]);
            }
        }
        v15 = *(uint64_u *)local_8b8;
        if (v15 == 0) {
        L_b55:
            sub_144ec6720();
            v16 = *(uint16_u *)&local_8b8[28];
            v17 = (uint32_t)v16 << 6;
            v18 = (struct s_1424b3e60_42 *)sub_144f97130(v17);
            if (__builtin_expect(!!(v16 != 0 && v18 != NULL), 1)) {
                v19 = (void *)v18 + v17;
                v20 = v18;
                do {
                    *(v256_u *)((void *)v20 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v20 = v256(0, 0, 0, 0);
                    v20->f0x20_64 = 0xffffffff00000000;
                    v20->f0x28_16 = 0xffff;
                    v20 = (void *)v20 + 64;
                } while (v20 != v19);
            }
            *(ptr_u *)local_8b8 = v18;
            sub_144ec6670();
            *(uint8_t *)&local_8b8[36] = 1;
            v15 = *(uint64_u *)local_8b8;
        }
        sub_144f65500(*(uint64_u *)local_1638, v15, *(uint16_u *)&local_8b8[28], 0);
        v21 = *(ptr_u *)&local_16b8[40];
        v22 = *(ptr_u *)&local_16b8[48];
        *(ptr_u *)(*(uint64_u *)local_1638 + 16) = local_8b8;
        v23 = *(uint128_t *)v22;
        v24 = *(uint128_t *)v21;
        v25 = (struct s_1424b3e60_38 *)sub_144febb80(local_1638);
        *(uint128_t *)local_dc8 = v23;
        *(uint128_t *)&local_dc8[16] = v24;
        *(uint64_u *)local_1678 = 0x3eb333333eb33333;
        *(uint64_u *)&local_1678[8] = 0x3eb333333eb33333;
        ((void (*)(FD_ANYARGS))sub_1453159b0)(v25, local_dc8, local_1678, 0);
        *(uint32_u *)&local_1198[368] = 1;
        ((void (*)(FD_ANYARGS))sub_140ea2430)(local_1638, a3, 0, 0);
        v25->f0x60_8 = 1;
        v26 = sub_1400d0610(local_1638, 0);
        *(uint64_u *)&local_1008[48] = 128;
        *(uint32_u *)&local_1198[388] = 0;
        v27 = *(uint64_u *)&local_1198[392];
        if (__builtin_expect(!!((uint64_t)local_1008 != v27 && v27 != 0), 1)) {
            sub_144d9c130(v27);
        }
        *(uint32_u *)&local_1198[384] = 6;
        *(uint64_u *)&local_1198[392] = 0;
        sub_144f67c80(local_1638);
        if ((uint8_t)v26 == 0) {
            v28 = 0;
            sub_144e510e0(local_8b8);
            return v28;
        }
    } else {
        *(v256_u *)local_1678 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1678[16] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1678[8] = 0x3f800000;
        *(ptr_u *)&local_16b8[56] = a3;
        *(uint32_u *)&local_1678[40] = 0xbf400000;
        v29 = 0;
        for (;;) {
            v30 = *(uint128_t *)(local_16b8 + (v29 << 4) + 64);
            v31 = v_fadd32x4(v30, *(uint128_u *)*(uint64_u *)&local_16b8[48]);
            v32 = v_fadd32x4(v30, *(uint128_u *)*(uint64_u *)&local_16b8[40]);
            *(uint32_u *)&local_1198[368] = 0;
            *(uint128_u *)&local_1198[376] = 0;
            *(ptr_u *)&local_1198[392] = local_1008;
            *(uint32_u *)&local_1198[384] = 6;
            *(uint64_u *)&local_1008[48] = 128;
            *(uint32_u *)&local_1008[568] = 0;
            sub_1405ca410(local_dc8);
            if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
                memcpy(local_1638, local_dc8, 1280);
            } else {
                v33 = *(uint32_u *)&local_dc8[36];
                *(v256_u *)local_1638 = *(v256_u *)local_dc8;
                *(uint64_u *)&local_1638[32] = 256;
                if (v33 != 0) {
                    if (v33 >= 257) {
                        *(uint32_u *)&local_1638[32] = v33;
                    }
                    memcpy(local_1610, local_da0, (uint64_t)v33 << 2);
                    *(uint32_u *)&local_1638[36] = v33;
                }
                v34 = *(v256_u *)&local_da0[1024];
                v35 = *(v256_u *)&local_da0[1056];
                v36 = *(v256_u *)&local_da0[1088];
                *(v256_u *)&local_1610[1101] = *(v256_u *)&local_da0[1101];
                *(v256_u *)&local_1610[1056] = v35;
                *(v256_u *)&local_1610[1024] = v34;
                v37 = *(v256_u *)&local_da0[1144];
                v38 = *(v256_u *)&local_da0[1176];
                v39 = *(v256_u *)&local_da0[1208];
                *(v256_u *)&local_1610[1088] = v36;
                *(v256_u *)&local_1198[64] = v39;
                *(v256_u *)&local_1198[32] = v38;
                *(v256_u *)local_1198 = v37;
            }
            v40 = *(uint32_u *)&local_8b8[32];
            *(ptr_u *)local_1638 = local_1198;
            *(ptr_u *)&local_1198[376] = local_8b8;
            if (v40 == 3) {
                sub_144e71130(*(uint32_u *)&local_8b8[24]);
                *(uint16_u *)&local_8b8[30] = 0;
                *(uint32_u *)&local_8b8[32] = 0;
                v41 = *(ptr_u *)local_8b8;
                if (v41 == NULL) goto L_b25;
                memset(v41, 0, (uint32_t)*(uint16_u *)&local_8b8[28] << 6);
                if (*(uint16_u *)&local_8b8[28] != 0) {
                    v42 = 0;
                    v43 = 42;
                    do {
                        v42 = v42 + 1;
                        v44 = *(uint64_u *)local_8b8 + v43;
                        *(uint64_u *)(v44 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v44 = 0;
                        *(uint16_u *)(v44 - 2) = 0xffff;
                        v43 = v43 + 64;
                    } while (v42 < *(uint16_u *)&local_8b8[28]);
                }
            }
            v45 = *(uint64_u *)local_8b8;
            if (v45 == 0) {
            L_b25:
                sub_144ec6720();
                v46 = *(uint16_u *)&local_8b8[28];
                v47 = (uint32_t)v46 << 6;
                v48 = (struct s_1424b3e60_35 *)sub_144f97130(v47);
                if (__builtin_expect(!!(v46 != 0 && v48 != NULL), 1)) {
                    v49 = (void *)v48 + v47;
                    v50 = v48;
                    do {
                        *(v256_u *)((void *)v50 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v50 = v256(0, 0, 0, 0);
                        v50->f0x20_64 = 0xffffffff00000000;
                        v50->f0x28_16 = 0xffff;
                        v50 = (void *)v50 + 64;
                    } while (v50 != v49);
                }
                *(ptr_u *)local_8b8 = v48;
                sub_144ec6670();
                *(uint8_t *)&local_8b8[36] = 1;
                v45 = *(uint64_u *)local_8b8;
            }
            sub_144f65500(*(uint64_u *)local_1638, v45, *(uint16_u *)&local_8b8[28], 0);
            *(ptr_u *)(*(uint64_u *)local_1638 + 16) = local_8b8;
            v51 = (void *)sub_144febb80(local_1638);
            *(uint128_t *)local_dc8 = v31;
            local_1648 = u128(0x3eb333333eb33333, 0x3eb333333eb33333);
            *(uint128_t *)&local_dc8[16] = v32;
            ((void (*)(FD_ANYARGS))sub_1453159b0)(v51, local_dc8, &local_1648, 0);
            v52 = *(ptr_u *)&local_16b8[56];
            *(uint32_u *)&local_1198[368] = 1;
            ((void (*)(FD_ANYARGS))sub_140ea2430)(local_1638, v52, 0, 0);
            v53 = sub_1400d0610(local_1638, 0);
            *(uint64_u *)&local_1008[48] = 128;
            *(uint32_u *)&local_1198[388] = 0;
            v54 = *(uint64_u *)&local_1198[392];
            if (__builtin_expect(!!((uint64_t)local_1008 != v54 && v54 != 0), 1)) {
                sub_144d9c130(v54);
            }
            *(uint32_u *)&local_1198[384] = 6;
            *(uint64_u *)&local_1198[392] = 0;
            sub_144f67c80(local_1638);
            if ((uint8_t)v53 != 0) break;
            if (v29 == 2) {
                v28 = 0;
                sub_144e510e0(local_8b8);
                return v28;
            }
            v29 = v29 + 1;
        }
    }
    v55 = *(uint32_u *)(*(uint64_u *)local_8b8 + 32);
    v56 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v55 << 4);
    if (*(uint16_u *)(v56 + 8) != (uint16_t)(v55 >> 16)) {
        v28 = 0;
        sub_144e510e0(local_8b8);
        return v28;
    }
    v57 = *(ptr_u *)v56;
    if (v57 == NULL) {
        v28 = 0;
        sub_144e510e0(local_8b8);
        return v28;
    }
    v58 = (struct s_1424b61b0_0 *)v57->f0x48_64;
    v59 = sub_1424b61b0(v58);
    v28 = ((uint64_t)(uint32_t)v59 & 0xffffffffffffff00) | (((uint8_t)v59 ^ 1) & (v58 != NULL));
    sub_144e510e0(local_8b8);
    return v28;
}

int32_t sub_1424b4ad0(uint64_t a1, struct s_1424b3e60_2 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint8_t a10, uint8_t a11, uint64_t a12, uint64_t a13, uint32_t a14, uint32_t a15)
{
    uint64_t r15;
    uint64_t rbx;
    uint128_t v1, v20, v22, v37, v41, v52, v77, v86, v87, v90, v121, v131, v132, v136, v137, v138, v139,
        v140, v146, v147, v148, v149, v150, v156, v158;
    void *v2, *v3, *v9, *v19, *v23, *v26, *v30, *v31, *v36, *v42, *v43, *v56, *v58, *v59, *v63, *v68,
        *v75, *v78, *v95, *v99, *v101, *v102, *v106, *v111, *v119, *v122, *v155, *v157, *v163, *v169;
    uint32_t v4, v7, v8, v24, v29, v39, v40, v44, v47, v51, v57, v67, v79, v91, v100, v110, v124, v161,
        v167, v173;
    uint8_t v5, v16, v34, v89, v129, v159;
    uint64_t v6, v10, v11, v12, v14, v15, v18, v21, v25, v28, v33, v35, v38, v45, v46, v48, v49, v50,
        v53, v54, v55, v69, v70, v71, v72, v80, v84, v88, v92, v93, v94, v96, v97, v98, v112, v113, v114,
        v115, v117, v125, v133, v135, v144, v145, v164, v166, v170, v172;
    int32_t v13, v17, v27, v32, v162, v165, v168, v171;
    v256_t v60, v61, v62, v64, v65, v66, v103, v104, v105, v107, v108, v109;
    uint16_t v73, v116;
    struct s_1424b4ad0_38 *v74, *v76;
    struct s_1424b4ad0_36 *v81;
    struct s_1424b4ad0_37 *v82, *v83;
    struct s_140079270_0 *v85;
    struct s_1424b4ad0_45 *v118, *v120;
    struct s_1400d0320_1 *v123;
    struct s_1424b4ad0_43 *v126;
    struct s_1424b4ad0_44 *v127, *v128;
    struct s_140079270_0 *v130;
    float v134, v141, v142, v143, v151, v152;
    struct s_1424b4ad0_46 *v153;
    bool v154, v160;
    uint8_t local_1858[160];
    uint128_t local_17b8;
    uint128_t local_17a8;
    uint128_t local_1798;
    uint128_t local_1788;
    uint128_t local_1778;
    uint128_t local_1768;
    uint8_t local_1758[80];
    uint128_t local_1708;
    uint8_t local_16f8[80];
    uint128_t local_16a8;
    uint128_t local_1698;
    uint128_t local_1688;
    uint128_t local_1678;
    uint128_t local_1668;
    uint128_t local_1658;
    uint8_t local_1648[40];
    uint8_t local_1620[1024];
    uint8_t local_1220[88];
    uint8_t local_11a8[400];
    uint8_t local_1018[572];
    uint8_t local_dd8[37];
    uint8_t local_da8[2032];
    uint8_t local_5a8[40];
    uint8_t local_580[1024];
    uint8_t local_180[120];
    uint8_t local_108[112];

    __chkstk();
    v1 = *(uint128_t *)a4;
    *(uint64_u *)&local_1858[136] = a1;
    v2 = (void *)a13;
    v3 = (void *)a12;
    v4 = (rbx & 0xffffffffffffff00) | a11;
    v5 = a10;
    v6 = (r15 & 0xffffffffffffff00) | v5;
    v7 = a8;
    v8 = a7;
    v9 = (void *)a5;
    *(ptr_u *)&local_1858[72] = a4;
    *(ptr_u *)&local_1858[32] = a3;
    local_1708 = v1;
    if (v8 == v7) {
        v10 = 1;
    } else if (v5 == 0) {
        v11 = v8;
        v10 = 1;
        v12 = (uint64_t)local_16f8;
        do {
            v13 = (int32_t)v11 < 1 ? 3 : (uint32_t)(v11 - 1);
            v10 = v10 + 1;
            *(uint128_t *)v12 = *(uint128_t *)(v3 + ((int64_t)v13 << 4));
            v11 = (uint32_t)v13;
            v12 = v12 + 16;
        } while ((uint32_t)v13 != v7);
    } else {
        v14 = v8;
        v15 = (uint64_t)local_16f8;
        v10 = 1;
        do {
            v16 = a11;
            v17 = (int32_t)v14 < 1 ? 3 : (uint32_t)(v14 - 1);
            v18 = (int64_t)v17 << 4;
            v19 = v2 + v18;
            v20 = *(uint128_t *)v19;
            local_1788 = *(uint128_t *)(v15 - 16);
            local_1778 = v20;
            v21 = sub_1424b3e60(&local_1788, &local_1778, a2, v16);
            v2 = (void *)a13;
            v10 = v10 + 1;
            *(uint128_t *)v15 = *(uint128_t *)((uint8_t)v21 == 0 ? (uint64_t)v19 : v18 + a12);
            v14 = (uint32_t)v17;
            v15 = v15 + 16;
        } while ((uint32_t)v17 != a8);
        v9 = (void *)a5;
        v4 = ((uint64_t)v17 & 0xffffffffffffff00) | a11;
        a3 = *(ptr_u *)&local_1858[32];
        v6 = ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | a10;
    }
    v22 = *(uint128_t *)((void *)&local_1708 + ((int64_t)(int32_t)v10 << 4) - 16);
    local_1668 = v22;
    local_1658 = *(uint128_t *)v9;
    if ((uint8_t)sub_1424b3e60(&local_1668, &local_1658, a2, (uint8_t)v4) != 0) {
        local_1678 = *(uint128_t *)v9;
        sub_142cf0a40(a3, &local_1678, local_1648, 0xffffffff);
        *(uint128_t *)(local_1858 + ((uint64_t)(uint32_t)v10 << 4) + 336) = *(uint128_t *)local_1648;
        v10 = (uint32_t)v10 + 1;
        v4 = v4;
    }
    v23 = *(ptr_u *)&local_1858[72];
    v24 = a8;
    *(uint128_t *)(local_1858 + ((int64_t)(int32_t)v10 << 4) + 336) = *(uint128_t *)v9;
    local_1768 = *(uint128_t *)v23;
    if (__builtin_expect(!!(v8 == v24), 0)) {
        v25 = 1;
    } else if ((uint8_t)v6 == 0) {
        v26 = (void *)a12;
        v27 = v8;
        v25 = 1;
        v28 = (uint64_t)local_1758;
        do {
            v25 = v25 + 1;
            v29 = v27 > 2 ? 0 : v27 + 1;
            *(uint128_t *)v28 = *(uint128_t *)(v26 + ((int64_t)v27 << 4));
            v27 = v29;
            v28 = v28 + 16;
        } while ((uint32_t)v27 != v24);
        v4 = v4;
    } else {
        *(uint64_u *)&local_1858[72] = v10;
        v30 = (void *)a12;
        v31 = (void *)a13;
        v32 = v8;
        v33 = (uint64_t)local_1758;
        v25 = 1;
        do {
            v34 = a11;
            v35 = (int64_t)v32 << 4;
            v36 = v31 + v35;
            v37 = *(uint128_t *)v36;
            local_17a8 = *(uint128_t *)(v33 - 16);
            local_1798 = v37;
            v38 = (uint8_t)sub_1424b3e60(&local_17a8, &local_1798, a2, v34) == 0 ? (uint64_t)v36 : v35 + (uint64_t)v30;
            v25 = v25 + 1;
            v39 = v32 > 2 ? 0 : v32 + 1;
            *(uint128_t *)v33 = *(uint128_t *)v38;
            v32 = v39;
            v33 = v33 + 16;
        } while ((uint32_t)v32 != a8);
        v9 = (void *)a5;
        v4 = (v38 & 0xffffffffffffff00) | a11;
        v10 = *(uint64_u *)&local_1858[72];
        v6 = v25;
    }
    v40 = a15;
    v41 = *(uint128_t *)((void *)&local_1768 + ((int64_t)(int32_t)v25 << 4) - 16);
    local_1698 = v41;
    local_1688 = *(uint128_t *)v9;
    if ((uint8_t)sub_1424b3e60(&local_1698, &local_1688, a2, (uint8_t)v4) != 0) {
        v42 = *(ptr_u *)&local_1858[32];
        local_16a8 = *(uint128_t *)v9;
        sub_142cf0a40(v42, &local_16a8, local_1648, 0xffffffff);
        *(uint128_t *)(local_1858 + ((uint64_t)(uint32_t)v25 << 4) + 240) = *(uint128_t *)local_1648;
        v25 = (uint32_t)v25 + 1;
    }
    v43 = (void *)a9;
    v44 = v10 + 1;
    v45 = (v6 & 0xffffffffffffff00) | 1;
    v46 = (int64_t)(int32_t)v25 << 4;
    *(uint128_t *)(local_1858 + v46 + 240) = *(uint128_t *)v9;
    if (v40 != -1) {
        *(uint32_u *)&local_1858[68] = v25 + 1;
        if (v40 == 0) {
            v47 = a14;
            *(uint64_u *)&local_1858[32] = 0;
            *(ptr_u *)local_dd8 = local_da8;
            *(uint128_u *)&local_dd8[8] = 0;
            *(uint64_u *)&local_dd8[24] = 0x20ffffffff;
            *(uint32_u *)&local_dd8[32] = 0;
            *(uint8_t *)&local_dd8[36] = 0;
            *(v256_u *)&local_da8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_da8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[32] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[40] = 0xffff;
            *(v256_u *)&local_da8[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[64] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[96] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[104] = 0xffff;
            *(v256_u *)&local_da8[144] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[128] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[160] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[168] = 0xffff;
            *(v256_u *)&local_da8[208] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[192] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[224] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[232] = 0xffff;
            *(v256_u *)&local_da8[272] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[256] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[288] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[296] = 0xffff;
            *(v256_u *)&local_da8[336] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[320] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[352] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[360] = 0xffff;
            *(v256_u *)&local_da8[400] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[384] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[416] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[424] = 0xffff;
            *(v256_u *)&local_da8[464] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[448] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[480] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[488] = 0xffff;
            *(v256_u *)&local_da8[528] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[512] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[544] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[552] = 0xffff;
            *(v256_u *)&local_da8[592] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[576] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[608] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[616] = 0xffff;
            *(v256_u *)&local_da8[656] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[640] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[672] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[680] = 0xffff;
            *(v256_u *)&local_da8[720] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[704] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[736] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[744] = 0xffff;
            *(v256_u *)&local_da8[784] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[768] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[800] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[808] = 0xffff;
            *(v256_u *)&local_da8[848] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[832] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[864] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[872] = 0xffff;
            *(v256_u *)&local_da8[912] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[896] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[928] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[936] = 0xffff;
            *(v256_u *)&local_da8[976] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[960] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[992] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[1000] = 0xffff;
            *(v256_u *)&local_da8[1040] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[1024] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[1056] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[1064] = 0xffff;
            *(v256_u *)&local_da8[1104] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[1088] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[1120] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[1128] = 0xffff;
            *(v256_u *)&local_da8[1168] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[1152] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[1184] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[1192] = 0xffff;
            *(v256_u *)&local_da8[1232] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[1216] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[1248] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[1256] = 0xffff;
            *(v256_u *)&local_da8[1296] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[1280] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[1312] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[1320] = 0xffff;
            *(v256_u *)&local_da8[1360] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[1344] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[1376] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[1384] = 0xffff;
            *(v256_u *)&local_da8[1424] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[1408] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[1440] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[1448] = 0xffff;
            *(v256_u *)&local_da8[1488] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[1472] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[1504] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[1512] = 0xffff;
            *(v256_u *)&local_da8[1552] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[1536] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[1568] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[1576] = 0xffff;
            *(v256_u *)&local_da8[1616] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[1600] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[1632] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[1640] = 0xffff;
            *(v256_u *)&local_da8[1680] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[1664] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[1696] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[1704] = 0xffff;
            *(v256_u *)&local_da8[1744] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[1728] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[1760] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[1768] = 0xffff;
            *(v256_u *)&local_da8[1808] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[1792] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[1824] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[1832] = 0xffff;
            *(v256_u *)&local_da8[1872] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[1856] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[1888] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[1896] = 0xffff;
            *(v256_u *)&local_da8[1936] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[1920] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[1952] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[1960] = 0xffff;
            *(v256_u *)&local_da8[2000] = v256(0, 0, 0, 0);
            *(v256_u *)&local_da8[1984] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_da8[2016] = 0xffffffff00000000;
            *(uint16_u *)&local_da8[2024] = 0xffff;
            v49 = (uint32_t)v10;
            v48 = (uint32_t)v25;
            if (__builtin_expect(!!(v47 == 0), 0)) {
                v50 = *(uint32_u *)&local_1858[68];
                *(uint32_u *)&local_1858[44] = v44;
                *(uint64_u *)&local_1858[48] = 0;
                *(uint32_u *)&local_1858[56] = ((uint64_t)v47 & 0xffffffffffffff00) | 1;
                v51 = v44;
            } else {
                v52 = local_1708;
                *(uint64_u *)&local_1858[152] = v48;
                *(uint64_u *)&local_1858[144] = v49;
                *(uint32_u *)&local_1858[132] = v44;
                *(uint32_u *)&local_1858[44] = v44;
                *(ptr_u *)&local_1858[120] = a2;
                *(uint64_u *)&local_1858[48] = 0;
                *(uint64_u *)&local_1858[72] = v47;
                *(ptr_u *)&local_1858[104] = local_1220;
                *(ptr_u *)&local_1858[96] = local_180;
                v53 = ((int32_t)v10 > 1 ? (uint32_t)v10 : 1) + 1;
                *(ptr_u *)&local_1858[80] = local_11a8;
                *(uint64_u *)&local_1858[112] = v53;
                *(ptr_u *)&local_1858[88] = local_108;
                *(uint32_u *)&local_1858[56] = (v53 & 0xffffffffffffff00) | 1;
                v54 = 1;
                do {
                    *(uint64_u *)&local_1858[32] = 0;
                    v55 = v54 == *(uint64_u *)&local_1858[144] ? a6 : (uint64_t)local_1858 + (v54 << 4) + 336;
                    *(uint32_u *)&local_11a8[368] = 0;
                    *(uint128_u *)&local_11a8[376] = 0;
                    *(ptr_u *)&local_11a8[392] = local_1018;
                    *(uint32_u *)&local_11a8[384] = 6;
                    *(uint64_u *)&local_1018[48] = 128;
                    *(uint32_u *)&local_1018[568] = 0;
                    sub_144f63ee0(local_5a8);
                    if (*(uint8_t *)(*(uint64_u *)local_5a8 + 30) != 3) {
                        memcpy(local_1648, local_5a8, 1296);
                        v56 = *(ptr_u *)&local_1858[80];
                    } else {
                        v57 = *(uint32_u *)&local_5a8[36];
                        *(v256_u *)local_1648 = *(v256_u *)local_5a8;
                        *(uint64_u *)&local_1648[32] = 256;
                        if (v57 != 0) {
                            if (v57 >= 257) {
                                *(uint32_u *)&local_1648[32] = v57;
                            }
                            memcpy(local_1620, local_580, (uint64_t)v57 << 2);
                            *(uint32_u *)&local_1648[36] = v57;
                        }
                        v58 = *(ptr_u *)&local_1858[96];
                        v59 = *(ptr_u *)&local_1858[88];
                        v60 = *(v256_u *)v58;
                        v61 = *(v256_u *)(v58 + 32);
                        v62 = *(v256_u *)(v58 + 64);
                        v63 = *(ptr_u *)&local_1858[104];
                        *(v256_u *)(v63 + 77) = *(v256_u *)(v58 + 77);
                        *(v256_u *)(v63 + 64) = v62;
                        *(v256_u *)(v63 + 32) = v61;
                        *(v256_u *)v63 = v60;
                        v64 = *(v256_u *)v59;
                        v65 = *(v256_u *)(v59 + 32);
                        v66 = *(v256_u *)(v59 + 64);
                        v56 = *(ptr_u *)&local_1858[80];
                        *(v256_u *)(v56 + 80) = *(v256_u *)(v59 + 80);
                        *(v256_u *)(v56 + 64) = v66;
                        *(v256_u *)(v56 + 32) = v65;
                        *(v256_u *)v56 = v64;
                        v45 = v57;
                    }
                    v67 = *(uint32_u *)&local_dd8[32];
                    *(ptr_u *)local_1648 = v56;
                    *(ptr_u *)&local_11a8[376] = local_dd8;
                    if (__builtin_expect(!!(v67 == 3), 0)) {
                        sub_144e71130(*(uint32_u *)&local_dd8[24]);
                        *(uint16_u *)&local_dd8[30] = 0;
                        *(uint32_u *)&local_dd8[32] = 0;
                        v68 = *(ptr_u *)local_dd8;
                        if (v68 == NULL) goto L_b57;
                        memset(v68, 0, (uint32_t)*(uint16_u *)&local_dd8[28] << 6);
                        if (__builtin_expect(!!(*(uint16_u *)&local_dd8[28] != 0), 1)) {
                            v69 = 0;
                            v70 = 42;
                            do {
                                v69 = v69 + 1;
                                v71 = *(uint64_u *)local_dd8 + v70;
                                *(uint64_u *)(v71 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v71 = 0;
                                *(uint16_u *)(v71 - 2) = 0xffff;
                                v70 = v70 + 64;
                            } while (v69 < *(uint16_u *)&local_dd8[28]);
                        }
                    }
                    v72 = *(uint64_u *)local_dd8;
                    if (__builtin_expect(!!(v72 == 0), 0)) {
                    L_b57:
                        sub_144ec6720();
                        v73 = *(uint16_u *)&local_dd8[28];
                        v45 = (uint32_t)v73 << 6;
                        v74 = (struct s_1424b4ad0_38 *)sub_144f97130(v45);
                        if (__builtin_expect(!!(v73 == 0 || v74 == NULL), 0)) {
                            v45 = v73;
                        } else {
                            v75 = (void *)v74 + v45;
                            v76 = v74;
                            do {
                                *(v256_u *)((void *)v76 + 16) = v256(0, 0, 0, 0);
                                *(v256_u *)v76 = v256(0, 0, 0, 0);
                                v76->f0x20_64 = 0xffffffff00000000;
                                v76->f0x28_16 = 0xffff;
                                v76 = (void *)v76 + 64;
                            } while (v76 != v75);
                        }
                        *(ptr_u *)local_dd8 = v74;
                        sub_144ec6670();
                        *(uint8_t *)&local_dd8[36] = 1;
                        v72 = *(uint64_u *)local_dd8;
                    }
                    sub_144f65500(*(uint64_u *)local_1648, v72, *(uint16_u *)&local_dd8[28], 0);
                    *(ptr_u *)(*(uint64_u *)local_1648 + 16) = local_dd8;
                    v77 = *(uint128_t *)v55;
                    v78 = (void *)sub_144febb80(local_1648);
                    *(uint128_t *)local_5a8 = v52;
                    local_17b8 = u128(0x3e19999a3e19999a, 0x3e19999a3e19999a);
                    *(uint128_t *)&local_5a8[16] = v77;
                    ((void (*)(FD_ANYARGS))sub_1453159b0)(v78, local_5a8, &local_17b8, 0);
                    *(uint64_u *)&local_1220[72] = *(uint64_u *)&local_1858[72];
                    *(uint64_u *)&local_1220[80] = 0x800000;
                    sub_1400d0610(local_1648, 0);
                    v79 = *(uint32_u *)(*(uint64_u *)local_dd8 + 32);
                    v80 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v79 << 4);
                    if (*(uint16_u *)(v80 + 8) == (uint16_t)(v79 >> 16)) {
                        v81 = *(ptr_u *)v80;
                        if (v81 != NULL) {
                            v82 = (struct s_1424b4ad0_37 *)v81->f0x48_64;
                            v83 = (struct s_1424b4ad0_37 *)((v81->f0x154_8 & 1) == 0 ? *(uint64_u *)&local_1858[32] : (uint64_t)v82);
                            if (__builtin_expect(!!((uint64_t)v83 != *(uint64_u *)&local_1858[136] && v83 != NULL), 1)) {
                                *(uint64_u *)&local_1858[48] = 0;
                                if ((uint64_t)v83 == *(uint64_u *)&local_1858[120]) goto L_b39;
                                if ((uint8_t)sub_1424b61b0(v83) == 0) {
                                    if (v83->f0x30_8 != 3) {
                                        *(uint32_u *)&local_1858[56] = 0;
                                        v84 = (v45 & 0xffffffffffffff00) | 1;
                                    } else {
                                        v85 = (struct s_140079270_0 *)sub_144d9f7c0(v83->f0x9c_32);
                                        v84 = (v45 & 0xffffffffffffff00) | 1;
                                        if ((uint8_t)sub_144eea730(v85, 1, 0) == 0) {
                                            v86 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v55, v52), *(uint128_u *)((void *)v83 + 80)), 0, 0, 1, 2, 7);
                                            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                                            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))))) {
                                                *(ptr_u *)&local_1858[48] = v82;
                                                goto L_b39;
                                            }
                                        }
                                        *(uint32_u *)&local_1858[56] = 0;
                                    }
                                    *(ptr_u *)&local_1858[48] = v82;
                                    *(uint32_u *)&local_1858[44] = v54;
                                    goto L_b40;
                                }
                            }
                            *(uint64_u *)&local_1858[48] = 0;
                        }
                    }
                L_b39:
                    v84 = 0;
                    v52 = *(uint128_t *)v55;
                L_b40:
                    *(uint64_u *)&local_1018[48] = 128;
                    *(uint32_u *)&local_11a8[388] = 0;
                    v88 = *(uint64_u *)&local_11a8[392];
                    if (__builtin_expect(!!((uint64_t)local_1018 != v88 && v88 != 0), 1)) {
                        sub_144d9c130(v88);
                    }
                    *(uint32_u *)&local_11a8[384] = 6;
                    *(uint64_u *)&local_11a8[392] = 0;
                    sub_144f67c80(local_1648);
                    v54 = v54 + 1;
                    v89 = (uint8_t)v84 | (v54 == *(uint64_u *)&local_1858[112]);
                    v45 = (v84 & 0xffffffffffffff00) | v89;
                } while (v89 != 1);
                v90 = local_1768;
                v91 = *(uint32_u *)&local_1858[68];
                *(uint64_u *)&local_1858[32] = 0;
                *(ptr_u *)&local_1858[104] = local_1220;
                *(ptr_u *)&local_1858[96] = local_180;
                *(ptr_u *)&local_1858[80] = local_11a8;
                *(ptr_u *)&local_1858[88] = local_108;
                *(uint32_u *)&local_1858[60] = v91;
                v92 = ((int32_t)v25 > 1 ? (uint32_t)v25 : 1) + 1;
                *(uint64_u *)&local_1858[112] = v92;
                *(uint32_u *)&local_1858[64] = (v92 & 0xffffffffffffff00) | 1;
                v93 = 1;
                do {
                    v94 = v93 == *(uint64_u *)&local_1858[152] ? a6 : (uint64_t)local_1858 + (v93 << 4) + 240;
                    sub_144e71130(*(uint32_u *)&local_dd8[24]);
                    *(uint16_u *)&local_dd8[30] = 0;
                    *(uint32_u *)&local_dd8[32] = 0;
                    v95 = *(ptr_u *)local_dd8;
                    if (v95 != NULL) {
                        memset(v95, 0, (uint32_t)*(uint16_u *)&local_dd8[28] << 6);
                        if (*(uint16_u *)&local_dd8[28] != 0) {
                            v96 = 0;
                            v97 = 42;
                            do {
                                v96 = v96 + 1;
                                v98 = *(uint64_u *)local_dd8 + v97;
                                *(uint64_u *)(v98 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v98 = 0;
                                *(uint16_u *)(v98 - 2) = 0xffff;
                                v97 = v97 + 64;
                            } while (v96 < *(uint16_u *)&local_dd8[28]);
                        }
                    }
                    *(uint32_u *)&local_11a8[368] = 0;
                    *(uint128_u *)&local_11a8[376] = 0;
                    *(ptr_u *)&local_11a8[392] = local_1018;
                    *(uint32_u *)&local_11a8[384] = 6;
                    *(uint64_u *)&local_1018[48] = 128;
                    *(uint32_u *)&local_1018[568] = 0;
                    sub_144f63ee0(local_5a8);
                    if (*(uint8_t *)(*(uint64_u *)local_5a8 + 30) != 3) {
                        memcpy(local_1648, local_5a8, 1296);
                        v99 = *(ptr_u *)&local_1858[80];
                    } else {
                        v100 = *(uint32_u *)&local_5a8[36];
                        *(v256_u *)local_1648 = *(v256_u *)local_5a8;
                        *(uint64_u *)&local_1648[32] = 256;
                        if (v100 != 0) {
                            if (v100 >= 257) {
                                *(uint32_u *)&local_1648[32] = v100;
                            }
                            memcpy(local_1620, local_580, (uint64_t)v100 << 2);
                            *(uint32_u *)&local_1648[36] = v100;
                        }
                        v101 = *(ptr_u *)&local_1858[96];
                        v102 = *(ptr_u *)&local_1858[88];
                        v103 = *(v256_u *)v101;
                        v104 = *(v256_u *)(v101 + 32);
                        v105 = *(v256_u *)(v101 + 64);
                        v106 = *(ptr_u *)&local_1858[104];
                        *(v256_u *)(v106 + 77) = *(v256_u *)(v101 + 77);
                        *(v256_u *)(v106 + 64) = v105;
                        *(v256_u *)(v106 + 32) = v104;
                        *(v256_u *)v106 = v103;
                        v107 = *(v256_u *)v102;
                        v108 = *(v256_u *)(v102 + 32);
                        v109 = *(v256_u *)(v102 + 64);
                        v99 = *(ptr_u *)&local_1858[80];
                        *(v256_u *)(v99 + 80) = *(v256_u *)(v102 + 80);
                        *(v256_u *)(v99 + 64) = v109;
                        *(v256_u *)(v99 + 32) = v108;
                        *(v256_u *)v99 = v107;
                    }
                    v110 = *(uint32_u *)&local_dd8[32];
                    *(ptr_u *)local_1648 = v99;
                    *(ptr_u *)&local_11a8[376] = local_dd8;
                    if (__builtin_expect(!!(v110 == 3), 0)) {
                        sub_144e71130(*(uint32_u *)&local_dd8[24]);
                        *(uint16_u *)&local_dd8[30] = 0;
                        *(uint32_u *)&local_dd8[32] = 0;
                        v111 = *(ptr_u *)local_dd8;
                        if (v111 == NULL) goto L_b108;
                        memset(v111, 0, (uint32_t)*(uint16_u *)&local_dd8[28] << 6);
                        if (*(uint16_u *)&local_dd8[28] != 0) {
                            v112 = 0;
                            v113 = 42;
                            do {
                                v112 = v112 + 1;
                                v114 = *(uint64_u *)local_dd8 + v113;
                                *(uint64_u *)(v114 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v114 = 0;
                                *(uint16_u *)(v114 - 2) = 0xffff;
                                v113 = v113 + 64;
                            } while (v112 < *(uint16_u *)&local_dd8[28]);
                        }
                    }
                    v115 = *(uint64_u *)local_dd8;
                    if (__builtin_expect(!!(v115 == 0), 0)) {
                    L_b108:
                        sub_144ec6720();
                        v116 = *(uint16_u *)&local_dd8[28];
                        v117 = (uint32_t)v116 << 6;
                        v118 = (struct s_1424b4ad0_45 *)sub_144f97130(v117);
                        if (__builtin_expect(!!(v116 != 0 && v118 != NULL), 1)) {
                            v119 = (void *)v118 + v117;
                            v120 = v118;
                            do {
                                *(v256_u *)((void *)v120 + 16) = v256(0, 0, 0, 0);
                                *(v256_u *)v120 = v256(0, 0, 0, 0);
                                v120->f0x20_64 = 0xffffffff00000000;
                                v120->f0x28_16 = 0xffff;
                                v120 = (void *)v120 + 64;
                            } while (v120 != v119);
                        }
                        *(ptr_u *)local_dd8 = v118;
                        sub_144ec6670();
                        *(uint8_t *)&local_dd8[36] = 1;
                        v115 = *(uint64_u *)local_dd8;
                    }
                    sub_144f65500(*(uint64_u *)local_1648, v115, *(uint16_u *)&local_dd8[28], 0);
                    *(ptr_u *)(*(uint64_u *)local_1648 + 16) = local_dd8;
                    v121 = *(uint128_t *)v94;
                    v122 = (void *)sub_144febb80(local_1648);
                    *(uint128_t *)local_5a8 = v90;
                    local_17b8 = u128(0x3e19999a3e19999a, 0x3e19999a3e19999a);
                    *(uint128_t *)&local_5a8[16] = v121;
                    ((void (*)(FD_ANYARGS))sub_1453159b0)(v122, local_5a8, &local_17b8, 0);
                    v123 = *(ptr_u *)&local_1858[120];
                    *(uint64_u *)&local_1220[72] = *(uint64_u *)&local_1858[72];
                    ((void (*)(FD_ANYARGS))sub_144f64030)(local_1648, v123, 0, 0);
                    *(uint64_u *)&local_1220[80] = 0x800000;
                    sub_1400d0610(local_1648, 0);
                    v124 = *(uint32_u *)(*(uint64_u *)local_dd8 + 32);
                    v125 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v124 << 4);
                    if (*(uint16_u *)(v125 + 8) == (uint16_t)(v124 >> 16)) {
                        v126 = *(ptr_u *)v125;
                        if (v126 != NULL) {
                            v127 = (struct s_1424b4ad0_44 *)v126->f0x48_64;
                            v128 = (v126->f0x154_8 & 1) == 0 ? NULL : v127;
                            if ((uint64_t)v128 != *(uint64_u *)&local_1858[136] && v128 != NULL) {
                                *(uint64_u *)&local_1858[32] = 0;
                                if ((uint64_t)v128 == *(uint64_u *)&local_1858[120]) goto L_b90;
                                if ((uint8_t)sub_1424b61b0(v128) == 0) {
                                    if (v128->f0x30_8 != 3) {
                                        *(uint32_u *)&local_1858[64] = 0;
                                        v129 = 1;
                                    } else {
                                        v130 = (struct s_140079270_0 *)sub_144d9f7c0(v128->f0x9c_32);
                                        v129 = 1;
                                        if ((uint8_t)sub_144eea730(v130, 1, 0) == 0) {
                                            v131 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v94, v90), *(uint128_u *)((void *)v128 + 80)), 0, 0, 1, 2, 7);
                                            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                                            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7))))) {
                                                *(ptr_u *)&local_1858[32] = v127;
                                                goto L_b90;
                                            }
                                        }
                                        *(uint32_u *)&local_1858[64] = 0;
                                    }
                                    *(ptr_u *)&local_1858[32] = v127;
                                    *(uint32_u *)&local_1858[60] = v93;
                                    goto L_b91;
                                }
                            }
                            *(uint64_u *)&local_1858[32] = 0;
                        }
                    }
                L_b90:
                    v129 = 0;
                    v90 = *(uint128_t *)v94;
                L_b91:
                    *(uint64_u *)&local_1018[48] = 128;
                    *(uint32_u *)&local_11a8[388] = 0;
                    v133 = *(uint64_u *)&local_11a8[392];
                    if ((uint64_t)local_1018 != v133 && v133 != 0) {
                        sub_144d9c130(v133);
                    }
                    *(uint32_u *)&local_11a8[384] = 6;
                    *(uint64_u *)&local_11a8[392] = 0;
                    sub_144f67c80(local_1648);
                    v93 = v93 + 1;
                } while ((v129 | (v93 == *(uint64_u *)&local_1858[112])) != 1);
                v49 = *(uint64_u *)&local_1858[144];
                v48 = *(uint64_u *)&local_1858[152];
                v50 = *(uint32_u *)&local_1858[60];
                v45 = *(uint32_u *)&local_1858[64];
                v51 = *(uint32_u *)&local_1858[132];
            }
            v43 = (void *)a9;
            if ((int32_t)v10 < 1) {
                v134 = 0.0f;
            } else {
                v49 = v49 << 4;
                v135 = 0;
                v136 = local_1708;
                v134 = 0.0f;
                do {
                    v137 = *(uint128_t *)(local_1858 + v135 + 352);
                    v135 = v135 + 16;
                    v138 = v_fsub32x4(v137, v136);
                    v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                    v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                    v141 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7)));
                    v142 = as_f32(rsqrtss(as_u32(v141)));
                    v134 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v142 * v142 * v141, 0.5f), v142, v142) * v141) & (uint32_t)-(int32_t)(1.1754944e-38f <= v141)) + v134;
                    v136 = v137;
                } while (v49 != v135);
            }
            if ((int32_t)v25 < 1) {
                v143 = 0.0f;
            } else {
                v144 = v48 << 4;
                v145 = 0;
                v146 = local_1768;
                v143 = 0.0f;
                do {
                    v147 = *(uint128_t *)(local_1858 + v145 + 256);
                    v145 = v145 + 16;
                    v148 = v_fsub32x4(v147, v146);
                    v149 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
                    v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                    v151 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7)));
                    v152 = as_f32(rsqrtss(as_u32(v151)));
                    v143 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v152 * v152 * v151, 0.5f), v152, v152) * v151) & (uint32_t)-(int32_t)(1.1754944e-38f <= v151)) + v143;
                    v146 = v147;
                } while (v144 != v145);
            }
            if (__builtin_expect(!!((*(uint8_t *)&local_1858[56] & 1) == 0), 1)) {
                if (((uint8_t)v45 & 1) == 0) {
                    if (*(uint32_u *)&local_1858[44] != 1 || (int32_t)v50 < 2) {
                        if (*(int32_u *)&local_1858[44] < 2 || (uint32_t)v50 != 1) {
                            v153 = *(ptr_u *)&local_1858[48];
                            if ((uint64_t)v153 == *(uint64_u *)&local_1858[32]) {
                                sub_144e510e0(local_dd8);
                                v154 = !(v143 > v134);
                            } else {
                                if (v153->f0x20_64 == 0 || *(uint64_u *)(*(uint64_u *)&local_1858[32] + 32) == 0) goto L_1424b6118;
                                v155 = *(ptr_u *)&local_1858[48];
                                v156 = VCALL(v155, 66)(v155, v49, v50);
                                v157 = *(ptr_u *)&local_1858[32];
                                v158 = VCALL(v157, 66)(v157);
                                sub_144e510e0(local_dd8);
                                v154 = !(as_f32((uint32_t)v158) > as_f32((uint32_t)v156));
                            }
                            if (__builtin_expect(!!(!v154), 0)) {
                                v159 = 0;
                                goto L_b63;
                            }
                            v45 = 0;
                            goto L_b127;
                        }
                    L_1424b6118:
                        sub_144e510e0(local_dd8);
                        v159 = 0;
                        goto L_b63;
                    }
                }
                sub_144e510e0(local_dd8);
            } else {
                v160 = !(v143 > v134);
                sub_144e510e0(local_dd8);
                v161 = (v45 & 0xffffffffffffff00) | 1;
                if (((uint8_t)v45 & v160) == 0) {
                    v159 = 1;
                    goto L_b63;
                }
                v45 = v161;
            }
        }
    L_b127:
        if ((int32_t)v25 < 0) {
            v159 = v45;
            return (v159 & 1) != 0 ? (uint32_t)1 : 5;
        }
        v162 = *(uint32_u *)v43;
        if (v162 > 7) {
            v159 = v45;
            return (v159 & 1) != 0 ? (uint32_t)1 : 5;
        }
        v163 = v43 + 16;
        v164 = (uint64_t)*(uint32_u *)&local_1858[68] << 4;
        v165 = v162;
        v166 = 0;
        do {
            if (v165 <= 7) {
                *(uint128_t *)(v163 + ((int64_t)v165 << 4)) = *(uint128_t *)(local_1858 + v166 + 240);
                v167 = *(uint32_u *)v43 + 1;
                *(uint32_u *)v43 = v167;
                v165 = v167;
            }
            v166 = v166 + 16;
        } while (v164 != v166);
        v159 = v45;
        return (v159 & 1) != 0 ? (uint32_t)1 : 5;
    }
    v51 = v44;
    v159 = 1;
L_b63:
    if ((int32_t)v10 < 0) {
        return (v159 & 1) != 0 ? (uint32_t)2 : 5;
    }
    v168 = *(uint32_u *)v43;
    if (v168 > 7) {
        return (v159 & 1) != 0 ? (uint32_t)2 : 5;
    }
    v169 = v43 + 16;
    v170 = (uint64_t)v51 << 4;
    v171 = v168;
    v172 = 0;
    do {
        if (v171 <= 7) {
            *(uint128_t *)(v169 + ((int64_t)v171 << 4)) = *(uint128_t *)(local_1858 + v172 + 336);
            v173 = *(uint32_u *)v43 + 1;
            *(uint32_u *)v43 = v173;
            v171 = v173;
        }
        v172 = v172 + 16;
    } while (v170 != v172);
    return (v159 & 1) != 0 ? (uint32_t)2 : 5;
}

int8_t sub_1424b61b0(struct s_1424b61b0_0 *a1)
{
    if (a1->f0x30_8 == 4) {
        if (__builtin_expect(!!(a1->f0xc0_16 == 12 || a1->f0xc2_16 == 12), 0)) {
            return ((a1->f0x31_8 & 0x40) | (a1->f0x36_8 & 2)) == 0;
        }
    }
    return 0;
}
