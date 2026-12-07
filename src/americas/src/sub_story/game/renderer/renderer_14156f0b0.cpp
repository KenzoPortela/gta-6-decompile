#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141844140.h"
#include "americas/src/sub_story/game/renderer/renderer_1418728e0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_144363880.h"
#include "americas/src/sub_story/game/renderer/renderer_144364200.h"
#include "americas/src/sub_story/game/renderer/renderer_144364740.h"
#include "americas/src/sub_story/game/renderer/renderer_144364d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144935cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1449390b0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/audio/audio_14576e6f0.h"

void sub_14156f0b0(struct class_146697800 *a1, struct class_1466998a0 *a2, void *a3)
{
    uint64_t v1, v26, v43, v45, v248;
    uint128_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25,
        v27, v37, v38, v40, v48, v50, v51, v52, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v89, v90,
        v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v112, v113, v121, v125, v127, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v156, v157, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192,
        v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224,
        v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v239, v240, v241, v242, v244, v245,
        v246, v247;
    float v3, v31, v35, v36, v49, v84, v85, v86, v87, v109, v110, v111, v114, v115, v116, v117, v118,
        v119, v120, v122, v123, v124, v126, v128, v129;
    struct s_14156f0b0_32 *v8;
    struct s_14156f0b0_34 *v9;
    int8_t v21, v28, v29, v30, v32, v39, v56, v153, v236, v251;
    bool v22, v33, v154, v238;
    uint32_t v34, v44, v46, v53, v54, v155, v235, v243;
    struct s_14156f0b0_33 *v41, *v88;
    void *v42, *v93;
    struct s_14156f0b0_36 *v47;
    struct s_14156f0b0_37 *v158;
    uint16_t v237;
    struct class_1466998a0 *v249;
    struct s_141572aa0_0 *v250;
    uint32_t local_3a0;
    uint32_t local_39c;
    uint8_t local_398[16];
    uint64_t local_380;
    uint8_t local_378[16];
    uint8_t local_368[16];
    uint128_t local_358;
    uint64_t local_340;
    uint128_t local_338;
    uint128_t local_328;
    uint8_t local_318[160];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint64_t local_248;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x20_64;
    sub_141570920(((struct s_14036ec40_0 *)(a1)), &local_268, ((struct class_146696f80 *)(a2)));
    v2 = local_268;
    sub_141570d30(((struct s_14036ec40_0 *)(a1)), &local_f8, ((struct class_146696f80 *)(a2)));
    v3 = as_f32((uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1)))) + -0.5f;
    v4 = local_f8;
    v5 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)&local_318[144] = v_sub16x8(v2, v4);
    v6 = v_shuffle32x4(v_fsub32x4(v2, v4), *(uint128_u *)&local_318[144], 0, 1, 2, 7);
    *(uint128_t *)&local_318[128] = v4;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = (struct s_14156f0b0_32 *)a1->f0x20_64;
    *(uint128_t *)local_368 = v_shuffle32x4(v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6), v4), *(uint128_u *)&local_318[128], 0, 1, 2, 7);
    if (__builtin_expect(!!(v8->f0x731_8 != 1 || (a1->f0xf7a_8 & 2) == 0), 0)) {
        v9 = ((struct s_140006c10_32 *)(((char *)((void *)a1)) + 2944));
    } else {
        v9 = (struct s_14156f0b0_34 *)(a1->f0xf40_64 + 416);
    }
    v10 = *(uint128_t *)v9;
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v12, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v11, u128(0x3f800000, 0x0)));
    v14 = v_fadd32x4(v13, v13);
    v15 = v9->f0xc_32;
    v16 = v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), 0x3f80000000000000);
    v17 = v_fadd32x4(v16, v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v11)));
    a2->vt->vf17(a2, local_318, v14, v16);
    v18 = *(uint128_t *)local_318;
    v19 = *(uint128_t *)&local_318[32];
    v20 = *(uint128_t *)&local_318[16];
    v21 = a1->f0x60_8;
    v22 = v21 == 0;
    v23 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
    v25 = (uint32_t)v17;
    if (v21 < 2) {
        v26 = v22;
    } else {
        v26 = a1->f0x1060_32;
    }
    v27 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v24, 0, 4, 1, 5), v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
    v28 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v26 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_248))->ctor_2(a2, v28, (uint32_t)v26);
    local_328 = 0;
    local_380 = (uint64_t)a2;
    local_340 = v1;
    local_338 = v27;
    local_248 = (uint64_t)&g_14669b0e0;
    v29 = *(uint8_t *)(a1->f0x20_64 + 1841);
    v30 = v29;
    if (v29 != 1) {
        v31 = a1->f0x1018_f32;
        local_108 = v27;
        sub_14576e6f0(a2, &local_278, &local_108);
        v32 = a1->f0x60_8;
        v33 = v32 == 0;
        if (__builtin_expect(!!(v32 < 2), 0)) {
            v34 = v33;
        } else {
            v34 = a1->f0x1060_32;
        }
        v35 = as_f32((uint32_t)local_278);
        if (v34 == 0) {
            v35 = as_f32(as_u32(v35) ^ 0x80000000);
        }
        v36 = v35 + v31;
        v37 = -(uint32_t)(uint8_t)sub_141340020(((struct s_140003730_35 *)(&local_248)));
        sub_1415d4170(((struct class_146699020 *)(a2)), &local_258);
        v38 = local_258;
        local_1c8 = v27;
        local_1b8 = v38;
        local_1d8 = v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0);
        local_1e8 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        sub_141572820(local_318, &local_1b8, &local_1c8, &local_1d8, ((uint64_t)(&local_1e8)));
        local_358 = *(uint128_t *)local_318;
        v39 = 0;
        v40 = 0;
    } else {
        v41 = (struct s_14156f0b0_33 *)a1->f0xf40_64;
        *(uint8_t *)local_378 = v29;
        v42 = ((char *)((void *)v41)) + 560;
        v43 = sub_1415707e0(((struct s_140a584c0_0 *)(v42)), v41->f0x78c_32);
        v44 = (uint32_t)v43 + 1;
        v45 = sub_14013d470(v41->f0x24c_32);
        a2 = (struct class_1466998a0 *)local_380;
        v46 = (v44 != (uint32_t)v45) + (uint32_t)v43;
        v47 = (struct s_14156f0b0_36 *)sub_1412eed00(((struct s_140a584c0_0 *)(v42)), v46);
        v48 = v47->f0x6c_32;
        v49 = v47->f0x6c_f32;
        v50 = v47->f0x8c_32;
        local_39c = as_u32(v41->f0x294_f32 * v47->f0xa0_f32);
        v51 = -(uint32_t)(uint8_t)sub_141340020(((struct s_140003730_35 *)(&local_248)));
        sub_1415d4170(((struct class_146699020 *)(a2)), &local_258);
        v52 = local_258;
        local_208 = v27;
        local_1f8 = v52;
        local_218 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        local_228 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        sub_141572820(local_318, &local_1f8, &local_208, &local_218, ((uint64_t)(&local_228)));
        v53 = v47->f0xe4_32;
        v54 = v53 & 0x2000;
        if (v54 != 0) {
            v55 = v47->f0xe0_32;
            v56 = v47->f0xe4_32;
            local_328 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        } else {
            v56 = v53;
        }
        v57 = *(uint128_t *)local_318;
        v30 = *(uint8_t *)local_378;
        *(uint64_u *)local_398 = 0x3f0000003f000000;
        *(uint64_u *)&local_398[8] = 0x3f0000003f000000;
        if ((v56 & 0x20) == 0) {
            v58 = (uint128_t)as_u32(v49 * 0.63661975f);
            v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
            v60 = v_ftosi_rtz32x4(v_fadd32x4(v59, (v59 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)local_398));
            v61 = v_sitof32x4(v60);
            v62 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v61, v_fmuladd32x4(v61, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v48, v48, 0, 0, 0, 0)));
            v63 = v_fmul32x4(v62, v62);
            v64 = v_fmuladd32x4(v_fmul32x4(v63, v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v62);
            v65 = v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v66 = v60 & u128(0x100000001, 0x100000001);
            v67 = v_select32x4(v_eq32x4(v66, 0), v64, v65);
            v68 = v_select32x4(v_sub32x4(0, v66), v64, v65);
            v69 = v_eq32x4(v60 & u128(0x200000002, 0x200000002), 0);
            v70 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v60, v_eq32x4(v69, v69)) & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v69, v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
            sub_1412ee8c0(((struct s_140a584c0_0 *)(v42)), local_318, (uint32_t)v43, 1.0f);
            v71 = *(uint128_t *)local_318;
            v72 = *(uint32_u *)&local_318[4];
            v73 = v_fmul32x4(v71, v70);
            v74 = v_shuffle32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v71, 0, 0, 4, 4);
            v75 = (uint64_t)v70;
            v76 = v_fmul32x4(v_shuffle32x4(v74, v74, 0, 2, 5, 7), v_shuffle64x2(v75, v75, 0, 0));
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = (uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
            v80 = rcpps(v79);
            v81 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80), v77);
            v82 = rcpps(v81);
            v83 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v84 = as_f32((uint32_t)v_select32x4(v83, v_fmuladd32x4(v_fmuladd32x4(v81, v82, u128(0xbf800000bf800000, 0xbf800000bf800000)), v82, v_fneg32x4(v82)), v81));
            v85 = v84 * v84;
            v86 = v85 * v85;
            v87 = f32_fma(v86 * v86 * v84, f32_fma(v85, f32_fma(v85, f32_fma(v85, f32_fma(v85, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v85 * v84, f32_fma(v85, f32_fma(v85, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v83 & (((uint32_t)v81 & 0x80000000) | 0x3fc90fdb)) + v84));
            if ((a1->f0x60_8 == 0) ^ (as_f32((uint32_t)v_select32x4(insert128(v79, (uint32_t)-(int32_t)(as_f32((uint32_t)v79) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v77)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v79, (uint32_t)-(int32_t)(as_f32((uint32_t)v79) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v87 + as_f32((uint32_t)v_select32x4(insert128(v77, (uint32_t)-(int32_t)(as_f32((uint32_t)v77) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v87), 0, 32)))) > 0.0f)) {
                sub_141570640(((struct s_14036ec40_0 *)(a1)));
            }
        }
        v88 = (struct s_14156f0b0_33 *)a1->f0xf40_64;
        *(uint64_u *)&local_318[96] = 0x100000001;
        *(uint64_u *)&local_318[104] = 0x100000001;
        *(uint64_u *)&local_318[112] = 0x200000002;
        *(uint64_u *)&local_318[120] = 0x200000002;
        v39 = v54 >> 13;
        sub_141570820(((struct s_140a584c0_0 *)(v42)), local_318, v88->f0x778_32);
        v89 = *(uint32_u *)local_318;
        v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
        v91 = *(uint32_u *)&local_318[4];
        v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
        v93 = (void *)(uint64_t)a2->vt;
        local_3a0 = *(uint32_u *)local_318;
        v94 = rcpps(v90);
        v95 = v_fmul32x4(v92, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v94, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94));
        v96 = rcpps(v95);
        v97 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        *(uint128_t *)&local_318[64] = v97 & ((v95 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
        v98 = v_select32x4(v97, v_fmuladd32x4(v_fmuladd32x4(v95, v96, u128(0xbf800000bf800000, 0xbf800000bf800000)), v96, v_fneg32x4(v96)), v95);
        ((struct class_1466998a0_vtbl *)v93)->vf17(a2, local_318, v97, v96);
        v99 = (uint32_t)v57;
        v100 = v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), *(uint128_u *)local_318);
        local_358 = v57;
        *(uint64_u *)&local_318[80] = 0x8000000080000000;
        *(uint64_u *)&local_318[88] = 0x8000000080000000;
        v101 = v_fmuladd32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), *(uint128_u *)&local_318[32], v_fmuladd32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), *(uint128_u *)&local_318[16], v100));
        v102 = (uint32_t)v101;
        v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
        v104 = rcpps(v103);
        v105 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v104, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))), v104, v104), v_shuffle32x4(v101, v101, 1, 1, 5, 5));
        v106 = rcpps(v105);
        v107 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v105 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v108 = v_select32x4(v107, v_fmuladd32x4(v_fmuladd32x4(v105, v106, u128(0xbf800000bf800000, 0xbf800000bf800000)), v106, v_fneg32x4(v106)), v105);
        v109 = as_f32((uint32_t)v108) * as_f32((uint32_t)v108);
        v110 = v109 * v109;
        v111 = f32_fma(f32_fma(v109, f32_fma(v109, f32_fma(v109, f32_fma(v109, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v110 * v110 * as_f32((uint32_t)v108), f32_fma(f32_fma(v109, f32_fma(v109, -0.142089f, 0.19993551f), -0.33333147f), v109 * as_f32((uint32_t)v108), as_f32((uint32_t)v107 & (((uint32_t)v105 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v108)));
        v112 = v_shuffle32x4(v101, v101, 1, 1, 3, 3);
        v113 = v_select32x4(insert128(v112, (uint32_t)-(int32_t)(as_f32((uint32_t)v112) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb);
        v114 = as_f32((uint32_t)v98) * as_f32((uint32_t)v98);
        v115 = v114 * v114;
        v116 = as_f32(local_3a0);
        v117 = f32_fma(f32_fma(v114, f32_fma(v114, f32_fma(v114, f32_fma(v114, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), as_f32((uint32_t)v98) * (v115 * v115), f32_fma(f32_fma(v114, f32_fma(v114, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v98) * v114, as_f32((uint32_t)v98) + *(float_u *)&local_318[64]));
        v118 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v101)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v112)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v101, (uint32_t)-(int32_t)(as_f32((uint32_t)v101) < 0.0f), 0, 32), insert128(v113, as_u32(as_f32((uint32_t)v113) + v111), 0, 32), insert128(v108, as_u32(v111), 0, 32))));
        v119 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v116), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v92)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v116 < 0.0f), insert128(v98, as_u32(v117 + as_f32((uint32_t)v_select32x4(insert128(v92, (uint32_t)-(int32_t)(as_f32((uint32_t)v92) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v98, as_u32(v117), 0, 32)))) - v118;
        v120 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v119), 0x40490fdb, 0xc0490fdb));
        v121 = fmodf(v120 + v119, 6.2831855f);
        v122 = as_f32((uint32_t)v121) - v120;
        v123 = v118 + as_f32((uint32_t)v_select32x4(insert128(v121, (uint32_t)-(int32_t)(v122 <= -3.1415927f), 0, 32), 0x3fc90fdb, insert128(v121, as_u32(v122 * 0.5f), 0, 32)));
        v124 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v123), 0x40490fdb, 0xc0490fdb));
        v125 = fmodf(v124 + v123, 6.2831855f);
        v126 = as_f32((uint32_t)v125) - v124;
        v127 = v_select32x4(insert128(v125, (uint32_t)-(int32_t)(v126 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v125, as_u32(v126), 0, 32));
        if (a3 != NULL) {
            v128 = *(float_u *)a3;
        } else {
            v128 = 0.0f;
        }
        v129 = v128 + as_f32((uint32_t)v127);
        v130 = (uint128_t)as_u32(v129 * 0.63661975f);
        v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
        v132 = (v131 & *(uint128_u *)&local_318[80]) | *(uint128_u *)local_398;
        v133 = v_ftosi_rtz32x4(v_fadd32x4(v131, v132));
        v134 = v_sitof32x4(v133);
        v135 = v_fmuladd32x4(v134, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v134, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v129), (uint128_t)as_u32(v129), 0, 0, 0, 0)));
        v136 = v_fmul32x4(v135, v135);
        v137 = v_fmuladd32x4(v136, v_fmuladd32x4(v136, v_fmuladd32x4(v136, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v138 = v133 & *(uint128_u *)&local_318[96];
        v139 = v_fmuladd32x4(v_fmul32x4(v136, v135), v_fmuladd32x4(v136, v_fmuladd32x4(v136, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v135);
        v140 = v_select32x4(v_eq32x4(v138, 0), v139, v137);
        v141 = v_select32x4(v_sub32x4(0, v138), v139, v137);
        v142 = *(uint128_t *)&local_318[112];
        v143 = v_eq32x4(v_sub32x4(v133, v_eq32x4(v132, v132)) & v142, 0);
        v144 = v_select32x4(v_eq32x4(v133 & v142, 0), v140, v140 ^ u128(0x8000000080000000, 0x8000000080000000));
        v145 = v141 ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->vt->vf17(a2, local_318, v143, v145);
        v146 = *(uint128_t *)&local_318[16];
        v147 = *(uint128_t *)local_318;
        v148 = *(uint128_t *)&local_318[32];
        v149 = (uint32_t)v144;
        v150 = v_shuffle32x4(v147, v148, 0, 4, 1, 5);
        v151 = v_shuffle32x4(v146, 0, 0, 4, 1, 5);
        v152 = (uint32_t)v_select32x4(v143, v141, v145);
        v27 = local_338;
        a1->f0x830_f32 = f32_min_x86(f32_max_x86(as_f32(local_39c), 0.0f), 1.0f);
        v40 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(v147, v148, 2, 6, 3, 7), v_shuffle32x4(v146, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v150, v151, 2, 6, 3, 7), v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v150, v151, 0, 4, 1, 5), v_shuffle32x4(v152, v152, 0, 0, 0, 0))));
    }
    v153 = a1->f0x60_8;
    v154 = v153 == 0;
    if (v153 < 2) {
        v155 = v154;
    } else {
        v155 = a1->f0x1060_32;
    }
    sub_1403a4400(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + (int64_t)(int32_t)(1 - v155) * 560 + 176)), local_318, a2);
    v156 = *(uint128_t *)local_318;
    v157 = sub_141570640(((struct s_14036ec40_0 *)(a1)));
    v158 = (struct s_14156f0b0_37 *)a1->f0xf48_64;
    if (v158 == NULL) {
        *(uint8_t *)local_398 = 1;
    } else {
        *(uint8_t *)local_398 = v158->f0x18_32 != 0xa8a7099a;
    }
    if (__builtin_expect(!!(v30 == 0), 0)) {
        sub_1415d4170(((struct class_146699020 *)(a2)), &local_118);
        v159 = local_118;
        v160 = local_358;
        v161 = v_shuffle32x4(v_fmul32x4(v27, v159), 0, 0, 1, 2, 7);
        v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
        v163 = v_shuffle32x4(v_fmul32x4(v159, v160), 0, 0, 1, 2, 7);
        v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
        v165 = v_fneg32x4(v159);
        v166 = v_fmuladd32x4(v165, v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7)), v27);
        v167 = v_fmuladd32x4(v165, v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7)), v160);
        v168 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
        v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
        v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
        v171 = rsqrtps(v170);
        v172 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171), v166);
        v173 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
        v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
        v176 = rsqrtps(v175);
        v177 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v176, v176), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176), v167);
        v178 = v_shuffle32x4(v_fmul32x4(v177, v172), 0, 0, 1, 2, 7);
        v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
        v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v180, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v181 = u128(0x3f80000000000000, 0x0);
        } else {
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v180) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v182 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                v183 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
            } else {
                v184 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v172, v172, 2, 0, 5, 7)), v_shuffle32x4(v177, v177, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v177, v177, 2, 0, 5, 7), v_shuffle32x4(v172, v172, 1, 2, 4, 7))), v159), 0, 0, 1, 2, 7);
                v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                v186 = v_fmin_x86_32x4(v_fmax_x86_32x4(v180, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v187 = v186 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v188 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v187);
                v189 = rsqrtps(v188);
                v190 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v188) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v189, v189), v188), u128(0x3f0000003f000000, 0x3f0000003f000000)), v189, v189), v188);
                v191 = v_fmul32x4(v186, v186);
                v192 = v_fmuladd32x4(v_fmul32x4(v191, v191), v_fmuladd32x4(v187, v_fmuladd32x4(v187, v_fmuladd32x4(v187, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v187, v_fmuladd32x4(v187, v_fmuladd32x4(v187, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v193 = v_select32x4(v186, v_fmuladd32x4(v_fneg32x4(v192), v190, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v190, v192));
                v194 = v_fmul32x4(v193, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v180 = (v194 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v182 = v_fadd32x4(v194, v180);
                v183 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v193);
                v159 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7))), v159, v159 ^ u128(0x8000000080000000, 0x8000000080000000));
            }
            v195 = v_ftosi_rtz32x4(v182);
            v196 = v_sitof32x4(v195);
            v197 = v_fmuladd32x4(v196, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v196, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v183));
            v198 = v_fmul32x4(v197, v197);
            v199 = v_fmuladd32x4(v198, v_fmuladd32x4(v198, v_fmuladd32x4(v198, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v200 = v_fmuladd32x4(v_fmul32x4(v198, v197), v_fmuladd32x4(v198, v_fmuladd32x4(v198, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v197);
            v201 = v195 & u128(0x100000001, 0x100000001);
            v202 = v_select32x4(v_eq32x4(v201, 0), v200, v199);
            v203 = v_select32x4(v_sub32x4(0, v201), v200, v199);
            v181 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v195 & u128(0x200000002, 0x200000002), 0), v202, v202 ^ u128(0x8000000080000000, 0x8000000080000000)), v159), v_select32x4(v_eq32x4(v_sub32x4(v195, v_eq32x4(v180, v180)) & u128(0x200000002, 0x200000002), 0), v203, v203 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        }
        v204 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
        v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
        v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
        v207 = rsqrtps(v206);
        *(uint128_t *)local_378 = v206;
        v208 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v181, v181, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v209 = v208 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v210 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v209);
        v211 = rsqrtps(v210);
        v212 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v211, v211), v210), u128(0x3f0000003f000000, 0x3f0000003f000000)), v211, v211), v210) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v210);
        v213 = v_fmul32x4(v208, v208);
        v214 = v_fmuladd32x4(v_fmul32x4(v213, v213), v_fmuladd32x4(v209, v_fmuladd32x4(v209, v_fmuladd32x4(v209, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v209, v_fmuladd32x4(v209, v_fmuladd32x4(v209, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v215 = v_select32x4(v208, v_fmuladd32x4(v_fneg32x4(v214), v212, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v214, v212));
        v216 = v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v215), v215, v_fadd32x4(v215, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v217 = v_fmul32x4(v216, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v218 = (v217 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v219 = v_ftosi_rtz32x4(v_fadd32x4(v217, v218));
        v220 = v_sitof32x4(v219);
        v221 = v_fmuladd32x4(v220, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v220, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v216)));
        v222 = v_fmul32x4(v221, v221);
        v223 = v_fmuladd32x4(v222, v_fmuladd32x4(v222, v_fmuladd32x4(v222, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v224 = v219 & u128(0x100000001, 0x100000001);
        v225 = v_fmuladd32x4(v_fmul32x4(v221, v222), v_fmuladd32x4(v222, v_fmuladd32x4(v222, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v221);
        v226 = v_select32x4(v_eq32x4(v224, 0), v225, v223);
        v227 = v_select32x4(v_sub32x4(0, v224), v225, v223);
        v228 = local_338;
        v229 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), *(uint128_u *)local_378), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v207, v207), v206), u128(0x3f0000003f000000, 0x3f0000003f000000)), v207, v207), v181), v_select32x4(v_eq32x4(v219 & u128(0x200000002, 0x200000002), 0), v226, v226 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v219, v_eq32x4(v218, v218)) & u128(0x200000002, 0x200000002), 0), v227, v227 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v181);
        v230 = v_shuffle32x4(v229, v229, 1, 2, 4, 7);
        v231 = v_fneg32x4(v_shuffle32x4(v229, v229, 2, 0, 5, 7));
        v232 = v_fmuladd32x4(v231, v_shuffle32x4(v228, v228, 1, 2, 4, 7), v_fmul32x4(v230, v_shuffle32x4(v228, v228, 2, 0, 5, 7)));
        v233 = v_fadd32x4(v232, v232);
        v40 = v_fadd32x4(v_fmuladd32x4(v233, v_shuffle32x4(v229, v229, 3, 3, 7, 7), v228), v_fmuladd32x4(v231, v_shuffle32x4(v233, v233, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v233, v233, 2, 0, 5, 7), v230)));
    }
    v234 = *(uint128_t *)local_368;
    v235 = a1->f0xf78_64;
    v236 = a1->f0x60_8;
    *(ptr_u *)local_368 = ((char *)((void *)a1)) + 1296;
    v237 = v235 & 2;
    v238 = v236 == 0;
    v239 = v_fsub32x4(v234, v156);
    v240 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v241 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v240), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v240, v240), v234));
    v242 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v241));
    if (v236 < 2) {
        v243 = v238;
    } else {
        v243 = a1->f0x1060_32;
    }
    v244 = (uint32_t)sub_141570690(((struct s_14036ec40_0 *)(a1)));
    local_128 = v_shuffle32x4(v244, v244, 0, 0, 0, 0);
    v245 = (uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1)));
    local_138 = v_shuffle32x4(v245, v245, 0, 0, 0, 0);
    sub_141570880(a1, local_148);
    local_168 = v40;
    v246 = a1->f0x40_32;
    local_188 = v_shuffle32x4(v239, v239, 2, 2, 6, 6);
    local_158 = v_shuffle32x4(v246, v246, 0, 0, 0, 0);
    local_178 = local_358;
    v247 = *(uint128_t *)(((char *)((void *)a1)) + 3472);
    v248 = local_340;
    v249 = (struct class_1466998a0 *)local_380;
    v250 = ((struct s_141572aa0_0 *)(*(ptr_u *)local_368));
    local_1a8 = v_shuffle32x4(v_shuffle32x4(v234, v_fmuladd32x4(v_fneg32x4(v241), u128(0x4200000042000000, 0x4200000042000000), v234), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v242, v242, 0, 0, 0, 0), v234), 0, 1, 2, 7);
    v251 = *(uint8_t *)local_398;
    local_198 = v247;
    sub_141572aa0(v250, v248 + 176, v249, ((uint64_t)(&local_1a8)), ((uint64_t)(&local_268)), ((uint64_t)(&local_198)), ((uint64_t)(&local_188)), ((uint64_t)(&local_178)), ((uint64_t)(&local_168)), ((uint64_t)(&local_158)), v39 == 0 ? 0 : (uint64_t)&local_328, ((uint64_t)(local_148)), ((uint64_t)(&local_138)), ((uint64_t)(&local_128)), v243, (uint8_t)v235 & 1, (uint8_t)(v237 >> 1), v251, 0.5f > as_f32((uint32_t)v157));
    return;
}

float sub_141570640(struct s_141570640_0 *a1)
{
    uint8_t v1;
    float v2;
    uint32_t v3;

    v1 = a1->f0x60_8;
    if (v1 > 1) {
        if (v1 != 3) {
            return 0.0f;
        }
    }
    v2 = a1->f0x1068_f32;
    v3 = as_u32(f32_min_x86(v2 / as_f32((uint32_t)sub_141570690(a1)), 1.0f));
    return as_f32(v3);
}

float sub_141570690(struct s_141570690_0 *a1)
{
    uint128_t v1;

    v1 = sub_141570720(((struct s_14039dc10_41 *)(a1->f0x20_64)), ((struct s_14039dc10_41 *)(a1->f0xf40_64)));
    if (*(uint8_t *)(a1->f0x20_64 + 1841) == 1) {
        if (__builtin_expect(!!((uint8_t)sub_141570710(a1->f0x1050_32, a1->f0x1088_32) != 0), 0)) {
            v1 = insert128(0x3f800000, as_u32(f32_max_x86((1.0f - a1->f0x1064_f32) * as_f32((uint32_t)v1), 0.05f)), 0, 32);
        }
    }
    return as_f32((uint32_t)v1);
}

int8_t sub_141570710(uint32_t a1, uint32_t a2)
{
    return ((a2 & 0x20) | a1) == 0;
}

float sub_141570720(struct s_141570720_0 *a1, struct s_141570720_1 *a2)
{
    void *v1;
    float v2, v3;
    uint32_t v4;
    struct s_141570720_32 *v5;

    if (__builtin_expect(!!(a1->f0x731_8 != 1), 0)) {
        v1 = (void *)a2->f0x48_64;
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            v2 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1));
        } else {
            v2 = a2->f0x50_f32;
        }
        v3 = a2->f0x40_f32;
        v4 = as_u32(f32_fma(v2, a2->f0x44_f32 - v3, v3));
    } else {
        v5 = (struct s_141570720_32 *)sub_1415707a0(((struct s_140a584c0_0 *)(((char *)((void *)a2)) + 560)), a2->f0x78c_32);
        if (v5 == NULL) {
            v4 = 0x3ecccccd;
        } else {
            v4 = v5->f0x140_32;
        }
    }
    return as_f32(v4);
}

uint64_t sub_1415707a0(struct s_1412eed20_0 *a1, uint32_t a2)
{
    return sub_1415707b0(a1, a2);
}

uint64_t sub_1415707b0(struct s_1412eed20_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1415707e0(a1, a2);
    if ((uint32_t)v1 == -1) {
        return 0;
    }
    return sub_1412eed10(a1, (uint32_t)v1);
}

int32_t sub_1415707e0(struct s_1415707e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)(((char *)(sub_1412eed20(a1, 0))) + 328);
        v4 = a2 - v3;
        if (a2 < v3) {
            v2 = 0xffffffff;
        } else {
            v2 = v3 + v1 > a2 ? v4 : 0xffffffff;
        }
    }
    return v2;
}

void sub_141570820(struct s_140a59320_0 *a1, void *a2, uint128_t a3)
{
    uint128_t v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = sub_141844550(a1, a3, &local_1c);
    v2 = local_1c;
    if (v2 == -1) {
        *(uint64_u *)a2 = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0;
        return;
    }
    sub_1412ee8c0(a1, a2, v2, v1); return;
}

void sub_141570880(struct class_146697800 *a1, void *a2)
{
    uint128_t v1, v5;
    struct s_141570880_33 *v2;
    void *v3;
    uint64_t v4;

    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 1841) != 1), 0)) {
        v1 = 0;
    } else {
        *(uint64_u *)a2 = 0x3e4ccccd3e4ccccd;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3e4ccccd3e4ccccd;
        if ((a1->f0xf78_32 & 0x20002) != 0x20000 || (int8_t)a1->f0x1088_8 > -1) {
            return;
        }
        v2 = (struct s_141570880_33 *)a1->f0xf40_64;
        v3 = ((char *)((void *)v2)) + 560;
        v4 = sub_1415707e0(((struct s_140a584c0_0 *)(v3)), v2->f0x78c_32);
        v5 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(*(float_u *)(sub_1412eed00(((struct s_140a584c0_0 *)(v3)), (uint32_t)v4) + 164), 0.1f), 0.5f));
        v1 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    }
    *(uint128_t *)a2 = v1;
    return;
}

void sub_141570920(struct s_141570920_0 *a1, void *a2, struct class_146696f80 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v19, v20, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    uint8_t v16, v22;
    bool v18;
    int64_t v21, v23;
    uint32_t v24;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[12];
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint8_t local_98[28];

    sub_141570d30(a1, local_178, a3);
    *(uint128_t *)a2 = *(uint128_t *)local_178;
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        return;
    }
    if ((a1->f0xf7a_8 & 2) == 0) {
        return;
    }
    a3->vt->vf19(a3, &local_138, 1);
    v1 = local_138;
    a3->vt->vf17(a3, local_118);
    v2 = *(uint128_t *)&local_118[16];
    v3 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v2, *(uint128_u *)&local_118[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
    a3->vt->vf17(a3, local_d8);
    v4 = *(uint128_t *)&local_d8[48];
    v5 = (uint32_t)v3;
    v6 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)local_d8, v4)));
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
    v9 = v_shuffle32x4(v6, v4, 0, 1, 2, 7);
    v10 = v_fround_rtz32x4(v_fmul32x4(v8, v9));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    v13 = *(uint32_u *)&local_178[8];
    v14 = v_shuffle32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 4112), 4, 5, 2, 3);
    local_188 = v12;
    v15 = v_shuffle32x4(v_fadd32x4(v14, v12), local_188, 0, 1, 2, 7);
    v16 = a1->f0x60_8;
    v17 = v_fround_rtz32x4(v_fmul32x4(v8, v15));
    v18 = v16 == 0;
    v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
    v20 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v15), 0, 1, 2, 7);
    if (v16 < 2) {
        v21 = v18;
    } else {
        v21 = a1->f0x1060_32;
    }
    v22 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(v21 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_98))->ctor_2(a3, v22, (uint32_t)v21);
    *(ptr_u *)local_98 = (void *)&g_14669b0e0;
    v23 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_98[8] + 0x3b30) + 8))));
    v24 = *(uint32_u *)(v23 + ((int64_t)*(int32_u *)&local_98[24] << 2) + 76);
    local_158 = 0;
    *(uint64_u *)local_128 = *(uint64_u *)&local_98[8];
    *(uint32_u *)&local_128[8] = v24;
    a3->vt->vf17(a3, local_118);
    v25 = *(uint128_t *)&local_118[48];
    local_198 = v_sub16x8(v20, v25);
    v26 = v_shuffle32x4(v_fsub32x4(v20, v25), local_198, 0, 1, 2, 7);
    v27 = *(uint128_t *)&local_118[16];
    v28 = *(uint128_t *)&local_118[32];
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v26);
    v31 = *(uint128_t *)local_118;
    v32 = v_shuffle32x4(v27, 0, 0, 4, 1, 5);
    v33 = v_fadd32x4(v_shuffle32x4(v27, v_shuffle32x4(v28, v27, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v34 = v_shuffle32x4(v31, v28, 0, 4, 1, 5);
    v35 = (uint32_t)v30;
    v36 = rcpps(v33);
    local_168 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v31, v28, 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v34, v32, 2, 6, 3, 7), v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v34, v32, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v36, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36)));
    sub_1415715b0(((struct s_141571630_0 *)(local_128)), &local_148, &local_168, &local_158);
    v37 = local_148;
    a3->vt->vf17(a3, local_118);
    v38 = *(uint128_t *)&local_118[16];
    v39 = v_fmul32x4(v37, v_fadd32x4(v_shuffle32x4(v38, v_shuffle32x4(v38, *(uint128_u *)&local_118[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    a3->vt->vf17(a3, local_d8);
    v40 = *(uint128_t *)&local_d8[48];
    v41 = (uint32_t)v39;
    v42 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)local_d8, v40)));
    v43 = v_shuffle32x4(v42, v40, 0, 1, 2, 7);
    v44 = v_fround_rtz32x4(v_fmul32x4(v8, v43));
    v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v40), 0, 1, 2, 7);
    return;
}

void sub_141570d30(struct s_141570d30_0 *a1, void *a2, struct class_146696f80 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v75, v76, v77,
        v79, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102;
    struct s_141570d30_36 *v6, *v18;
    int8_t v12, v16, v51;
    bool v13;
    uint64_t v14, v17, v53, v78;
    uint32_t v15, v19, v46, v49, v50, v80;
    struct class_146696f80 *v20;
    void *v21, *v74;
    struct s_141570d30_37 *v52;
    struct s_141570d30_40 *v54;
    uint64_t local_220;
    uint8_t local_218[64];
    uint8_t local_1d8[64];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];
    uint8_t local_e8[12];
    uint8_t local_d8[28];

    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 1841) != 1), 0)) {
        a3->vt->vf19(a3, &local_168, 1);
        v1 = local_168;
        a3->vt->vf17(a3, local_1d8);
        v2 = *(uint128_t *)&local_1d8[16];
        v3 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v2, *(uint128_u *)&local_1d8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
        a3->vt->vf17(a3, local_128);
        v4 = *(uint128_t *)&local_128[48];
        v5 = (uint32_t)v3;
        v6 = (struct s_141570d30_36 *)a1->f0xf40_64;
        v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v8 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)local_128, v4)));
        v9 = v_shuffle32x4(v8, v4, 0, 1, 2, 7);
        v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v9));
        v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        local_178 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
        sub_1415727e0(v6, a2, &local_178);
    } else {
        v12 = a1->f0x60_8;
        v13 = v12 == 0;
        if (v12 < 2) {
            v14 = v13;
        } else {
            v14 = a1->f0x1060_32;
        }
        v15 = 1 - (uint32_t)v14;
        v16 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(5 - (uint32_t)v14) + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_d8))->ctor_2(a3, v16, v15);
        *(ptr_u *)local_d8 = (void *)&g_14669b0e0;
        v17 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_d8[8] + 0x3b30) + 8))));
        v18 = (struct s_141570d30_36 *)a1->f0xf40_64;
        v19 = *(uint32_u *)(v17 + ((int64_t)*(int32_u *)&local_d8[24] << 2) + 76);
        v20 = ((struct class_146696f80 *)(*(ptr_u *)&local_d8[8]));
        local_220 = (uint64_t)v18;
        v21 = ((char *)((void *)v18)) + 560;
        sub_1451e9330(v20, v19, ((struct s_14031f560_33 *)(local_128)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_128)), *(uint64_u *)&local_128[8], ((struct s_14029a420_1 *)(local_1d8)));
        v22 = *(uint128_t *)local_1d8;
        v23 = *(uint128_t *)&local_1d8[16];
        v24 = *(uint128_t *)&local_1d8[32];
        v25 = *(uint128_t *)&local_1d8[48];
        v26 = v_shuffle32x4(v24, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 6), v_shuffle32x4(v26, v26, 1, 2, 4, 5));
        v28 = v_fadd32x4(v27, v_shuffle32x4(v26, v26, 0, 1, 6, 4));
        v29 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v26, v27), v28, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = rsqrtps(v29);
        v31 = v_shuffle32x4(v_shuffle32x4(v23, v24, 4, 5, 2, 3), v22, 2, 0, 5, 4);
        v32 = v_shuffle32x4(v_shuffle32x4(v22, v23, 4, 5, 2, 3), v24, 0, 5, 2, 3);
        v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 4);
        v34 = v_fadd32x4(v31, v33);
        v35 = v_fsub32x4(v31, v33);
        v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v37 = *(uint32_u *)&local_1d8[40];
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        v39 = v_shuffle32x4(v34, v35, 4, 1, 2, 3);
        v40 = v_shuffle32x4(v34, v35, 0, 5, 2, 3);
        v41 = (uint32_t)v36;
        v42 = *(uint32_u *)local_1d8;
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = *(uint32_u *)&local_1d8[20];
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = *(uint32_u *)(a1->f0xf40_64 + 1932);
        v47 = (uint32_t)v_fcmp_olt32x4(0, v28);
        v48 = v_select32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v_shuffle32x4(v35, v29, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v45, v38) & v_fcmp_olt32x4(v43, v38), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v34, v35, 1, 0, 6, 6), v29, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v43, v45), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v40, v40, 1, 2), v29, 0, 5, 2, 3), v_shuffle32x4(v36, v36, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v39, v39, 0, 2, 5, 4), v29, 4, 1, 2, 3)))));
        v49 = (uint32_t)sub_1415707e0(((struct s_140a584c0_0 *)(v21)), v46 + 1);
        if (__builtin_expect(!!(v49 == -1), 0)) {
            v50 = (uint32_t)sub_1415707e0(((struct s_140a584c0_0 *)(v21)), v46);
        } else {
            v50 = v49;
        }
        local_198 = v25;
        local_188 = v48;
        sub_141571fd0(((struct s_140a584c0_0 *)(v21)), a2, v50, &local_188, ((uint64_t)(&local_198)));
        v51 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(v14 + 4) + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_218))->ctor_2(a3, v51, (uint32_t)v14);
        *(ptr_u *)local_218 = (void *)&g_14669b0e0;
        v52 = (struct s_141570d30_37 *)sub_1412eed00(((struct s_140a584c0_0 *)(v21)), v50);
        if ((v52->f0x14c_8 & 0xe0) != 0) {
            v53 = sub_1415707e0(((struct s_140a584c0_0 *)(v21)), *(uint32_u *)(a1->f0xf40_64 + 1932));
            v54 = (struct s_141570d30_40 *)sub_1412eed00(((struct s_140a584c0_0 *)(v21)), (uint32_t)v53);
            v55 = v54->f0x6c_32;
            v56 = v54->f0x13c_32;
            v57 = (uint128_t)as_u32(v52->f0x13c_f32 - v54->f0x13c_f32);
            v58 = (uint128_t)as_u32(v54->f0x6c_f32 * 0.63661975f);
            v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
            v60 = (v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v61 = v_ftosi_rtz32x4(v_fadd32x4(v59, v60));
            v62 = v_sitof32x4(v61);
            v63 = v_fmuladd32x4(v62, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v62, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v55, v55, 0, 0, 0, 0)));
            v64 = v_fmul32x4(v63, v63);
            v65 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v66 = v_fmuladd32x4(v_fmul32x4(v64, v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
            v67 = v61 & u128(0x100000001, 0x100000001);
            v68 = v_select32x4(v_eq32x4(v67, 0), v66, v65);
            v69 = v_select32x4(v_sub32x4(0, v67), v66, v65);
            v70 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v61, v_eq32x4(v60, v60)) & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
            v71 = (uint64_t)v_fsub32x4(*(uint128_t *)(((char *)((void *)v52)) + 240), *(uint128_u *)(((char *)((void *)v54)) + 240));
            v72 = v_fmul32x4(v_shuffle32x4(v70, v70, 0, 2, 5, 7), v_shuffle64x2(v71, v71, 0, 0));
            v73 = (uint32_t)-(int32_t)(v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) != 0);
            sub_144e48af0(((struct s_14212dc80_1 *)(local_218)), local_128);
            v74 = *(ptr_u *)&local_218[8];
            VCALL(v74, 17)(v74, local_1d8);
            v75 = *(uint128_u *)&local_1d8[16];
            v76 = *(uint32_u *)(local_220 + 1048);
            v77 = *(uint128_t *)a2;
            *(uint128_t *)&local_218[48] = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), 0), v_fmul32x4(v_fmul32x4(v_select32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), u128(0x3ee666663ee66666, 0x3ee666663ee66666), u128(0x3e8000003e800000, 0x3e8000003e800000)), *(uint128_u *)local_128), v_fadd32x4(v_shuffle32x4(v75, v75, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 0, 0, 0, 0)));
            *(uint128_t *)a2 = v_shuffle32x4(v77, *(uint128_u *)&local_218[48], 0, 1, 6, 3);
        }
        v78 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_218[8] + 0x3b30) + 8))));
        v79 = *(uint128_t *)a2;
        v80 = *(uint32_u *)(v78 + ((int64_t)*(int32_u *)&local_218[24] << 2) + 76);
        local_148 = 0;
        *(uint64_u *)local_e8 = *(uint64_u *)&local_218[8];
        *(uint32_u *)&local_e8[8] = v80;
        a3->vt->vf17(a3, local_1d8);
        v81 = *(uint128_t *)&local_1d8[48];
        *(uint128_t *)&local_218[32] = v_sub16x8(v79, v81);
        v82 = v_shuffle32x4(v_fsub32x4(v79, v81), *(uint128_u *)&local_218[32], 0, 1, 2, 7);
        v83 = *(uint128_t *)&local_1d8[16];
        v84 = *(uint128_t *)&local_1d8[32];
        v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v86 = v_fmuladd32x4(v_shuffle64x2(v85, v85, 1, 3), 0x4200000042000000, v82);
        v87 = *(uint128_t *)local_1d8;
        v88 = v_shuffle32x4(v83, 0, 0, 4, 1, 5);
        v89 = v_fadd32x4(v_shuffle32x4(v83, v_shuffle32x4(v84, v83, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v90 = v_shuffle32x4(v87, v84, 0, 4, 1, 5);
        v91 = (uint32_t)v86;
        v92 = rcpps(v89);
        local_158 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v87, v84, 2, 6, 3, 7), v_shuffle32x4(v83, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v90, v88, 2, 6, 3, 7), v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_shuffle32x4(v90, v88, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v92, v89, u128(0xbf800000bf800000, 0xbf800000bf800000)), v92, v_fneg32x4(v92)));
        sub_1415715b0(((struct s_141571630_0 *)(local_e8)), &local_138, &local_158, &local_148);
        v93 = local_138;
        a3->vt->vf17(a3, local_1d8);
        v94 = *(uint128_t *)&local_1d8[16];
        v95 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v94, v_shuffle32x4(v94, *(uint128_u *)&local_1d8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v93);
        a3->vt->vf17(a3, local_128);
        v96 = *(uint128_t *)&local_128[48];
        v97 = (uint32_t)v95;
        v98 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v99 = v_fmuladd32x4(v_shuffle32x4(v95, v95, 2, 2, 6, 6), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v95, v95, 1, 1, 5, 5), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), *(uint128_u *)local_128, v96)));
        v100 = v_shuffle32x4(v99, v96, 0, 1, 2, 7);
        v101 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v98, v98), v100));
        v102 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v101));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v99, v_fmuladd32x4(v_fneg32x4(v101), u128(0x4200000042000000, 0x4200000042000000), v100), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v96), 0, 1, 2, 7);
    }
    return;
}

void sub_1415715b0(struct s_141571630_0 *a1, void *a2, void *a3, void *a4)
{
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a3;
    sub_141571be0(a1, local_68, &local_38);
    local_48 = *(uint128_t *)a4;
    sub_1415716b0(a1, local_58);
    sub_141571630(a1, a2, local_68, local_58, ((uint64_t)(&local_48)));
    return;
}

void sub_141571630(struct s_141571630_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a5;
    sub_1415d4170(((struct class_146699020 *)(a1->f0x0_64)), &local_48);
    local_68 = *(uint128_t *)v1;
    local_78 = *(uint128_t *)a4;
    sub_1415722a0(a1, &local_58, &local_78, &local_68);
    *(uint128_t *)a2 = v_fmuladd32x4(local_58, local_48, *(uint128_u *)a3);
    return;
}

void sub_1415716b0(struct s_1415716b0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_48;
    uint128_t local_38;

    sub_141571840(a1, &local_38);
    sub_1415d4170(((struct class_146699020 *)(a1->f0x0_64)), &local_48);
    v1 = local_48;
    v2 = local_38;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v10 = rsqrtps(v9);
    v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
    v14 = rsqrtps(v13);
    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
    v16 = v_fmul32x4(v11, v11);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v16), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    *(uint128_t *)a2 = v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v17), v15, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v15, v17));
    return;
}

void sub_141571840(struct s_141571840_0 *a1, void *a2)
{
    struct s_141571840_32 *v1, *v12, *v16;
    uint64_t v2, v14;
    struct s_144efb860_0 *v3;
    struct s_141571840_36 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_141571840_34 *v11;
    void *v13, *v18;
    uint8_t v15;
    uint32_t v17;
    uint8_t local_a8[48];

    v1 = (struct s_141571840_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((uint8_t)sub_14069e270(((void *)(*(uint64_u *)(v1->f0x3b30_64 + 16)))) == 0), 0)) {
        sub_1415d4170(v1, a2); return;
    }
    v2 = sub_141571a10(a1, 0);
    v3 = ((struct class_146696f80 *)(*(ptr_u *)(v1->f0x3b30_64 + 8)));
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v4 = (struct s_141571840_36 *)sub_144f62370(v3);
        if (v4->f0x7b_8 != 1) {
            sub_1415d4170(v1, a2); return;
        }
        v5 = v4->f0x60_32;
        v6 = v4->f0x64_32;
        v7 = v4->f0x68_32;
        v8 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v9 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v10 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    } else {
        v11 = (struct s_141571840_34 *)sub_144f62e80(v3);
        v12 = (struct s_141571840_32 *)a1->f0x0_64;
        v13 = (void *)v11->f0x30_64;
        v14 = VCALL(v12, 49)(v12, a1->f0x8_32);
        if (__builtin_expect(!!((uint8_t)v14 == 255), 0)) {
            *(ptr_u *)local_a8 = (void *)&g_1462feb60;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint8_t *)&local_a8[16] = 255;
            v15 = 255;
        } else {
            v16 = (struct s_141571840_32 *)a1->f0x0_64;
            VCALL(v16, 9)(v16, local_a8, (uint32_t)v14);
            v15 = *(uint8_t *)&local_a8[16];
        }
        v17 = (uint32_t)((uint64_t)(v15 != *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)))) + 144)) * 3) << 4;
        v18 = ((char *)(v13)) + v17;
        v19 = *(uint32_u *)(((char *)(v18)) + 240);
        v20 = *(uint32_u *)(((char *)(v18)) + 244);
        v21 = *(uint32_u *)(((char *)(v18)) + 248);
        v8 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v9 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v10 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    }
    VCALL(v1, 17)(v1, local_a8);
    v22 = *(uint128_t *)local_a8;
    v23 = *(uint128_t *)&local_a8[32];
    v24 = *(uint128_t *)&local_a8[16];
    v25 = v_shuffle32x4(v22, v23, 0, 4, 1, 5);
    v26 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
    *(uint128_t *)a2 = v_fmuladd32x4(v10, v_shuffle32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v9, v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v25, v26, 0, 4, 1, 5), v8)));
    return;
}

int8_t sub_141571a10(struct s_141571a10_0 *a1, uint8_t a2)
{
    uint64_t v1, v7;
    struct s_141571a10_33 *v2;
    uint8_t v3, v8, v11;
    struct s_141571a10_34 *v4;
    struct s_141571a10_32 *v5, *v9;
    void *v6;
    uint32_t v10;
    struct s_141571a10_36 *v12;
    uint8_t local_40[17];

    v1 = a1->f0x0_64 + 0x3b30;
    v2 = ((struct class_146696f80 *)(*(ptr_u *)v1));
    if (__builtin_expect(!!((uint8_t)sub_14069e270(((void *)(v2->f0x10_64))) == 0), 0)) {
        v3 = 0;
    } else {
        v4 = (struct s_141571a10_34 *)sub_144f62e80(((struct class_146696f80 *)(v2->f0x8_64)));
        v5 = (struct s_141571a10_32 *)a1->f0x0_64;
        v6 = (void *)v4->f0x30_64;
        v7 = VCALL(v5, 49)(v5, a1->f0x8_32);
        if (__builtin_expect(!!((uint8_t)v7 == 255), 0)) {
            *(ptr_u *)local_40 = (void *)&g_1462feb60;
            *(uint64_u *)&local_40[8] = 0;
            *(uint8_t *)&local_40[16] = 255;
            v8 = 255;
        } else {
            v9 = (struct s_141571a10_32 *)a1->f0x0_64;
            VCALL(v9, 9)(v9, local_40, (uint32_t)v7);
            v8 = *(uint8_t *)&local_40[16];
        }
        v10 = (uint32_t)((uint64_t)(v8 != *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)))) + 144)) * 3) << 4;
        v11 = *(uint8_t *)(((char *)(v6)) + v10 + 264);
        v3 = v11;
        if (__builtin_expect(!!(a2 != 0 && v11 == 0), 0)) {
            v12 = (struct s_141571a10_36 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)v1 + 8))));
            v3 = v12->f0x7b_8;
        }
    }
    return v3;
}

int32_t class_146696f80::vf49(uint32_t a2)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2, v4, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19;
    struct s_141571af0_32 *v3;
    void *v5, *v13;
    uint128_t v10, v14;

    v1 = sub_144e05fa0(((struct class_146699e40 *)(this->f0x8_64)));
    v2 = (rbx & 0xffffffffffffff00) | 255;
    if ((uint32_t)v1 == a2) {
        return v2;
    }
    v3 = (struct s_141571af0_32 *)this->vt->vf26(this);
    v4 = v3->f0x18_32;
    if (v4 == 0) {
        return v2;
    }
    v5 = (void *)v3->f0x20_64;
    v6 = v4 - 1;
    v7 = (uint32_t)(uint16_t)a2 * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & v6;
        v13 = ((char *)(v5)) + (uint64_t)v12 * 80;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint16_u *)(((char *)(v13)) + ((uint64_t)v17 << 2) + 16) != (uint16_t)a2) goto continue_141571bc0;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return v2;
                }
                return (rbx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v5)) + (uint64_t)(v18 >> 4) * 80 + ((uint64_t)(v17 & 0xf) << 2) + 18);
            continue_141571bc0:
                v19 = (v16 - 1) & v16;
                v16 = v19;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return v2;
}

void sub_141571be0(struct s_141571be0_0 *a1, void *a2, void *a3)
{
    struct s_141571be0_32 *v1, *v17, *v21;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35;
    uint64_t v13, v19;
    struct s_144efb860_0 *v14;
    void *v15, *v18;
    struct s_141571be0_34 *v16;
    uint8_t v20, v22;
    uint128_t local_118;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (struct s_141571be0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((uint8_t)sub_14069e270(((void *)(*(uint64_u *)(v1->f0x3b30_64 + 16)))) == 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
    } else {
        v2 = *(uint128_t *)a3;
        VCALL(v1, 17)(v1, local_108);
        v3 = *(uint128_t *)&local_108[16];
        v4 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v3, *(uint128_u *)&local_108[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
        VCALL(v1, 17)(v1, local_a8);
        v5 = *(uint128_t *)&local_a8[48];
        v6 = (uint32_t)v4;
        v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v8 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_a8, v5)));
        v9 = v_shuffle32x4(v8, v5, 0, 1, 2, 7);
        v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v9));
        v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        v12 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        v13 = sub_141571a10(a1, 0);
        v14 = ((struct class_146696f80 *)(*(ptr_u *)(v1->f0x3b30_64 + 8)));
        if (__builtin_expect(!!((uint8_t)v13 == 0), 0)) {
            v15 = (void *)(sub_144f62370(v14) + 48);
            local_c8 = v12;
            sub_144935cc0(((struct s_140327740_34 *)(v15)), ((struct class_1462feb60 *)(local_108)), &local_c8);
        } else {
            v16 = (struct s_141571be0_34 *)sub_144f62e80(v14);
            v17 = (struct s_141571be0_32 *)a1->f0x0_64;
            v18 = (void *)v16->f0x30_64;
            v19 = VCALL(v17, 49)(v17, a1->f0x8_32);
            if (__builtin_expect(!!((uint8_t)v19 == 255), 0)) {
                *(ptr_u *)local_108 = (void *)&g_1462feb60;
                *(uint64_u *)&local_108[8] = 0;
                *(uint8_t *)&local_108[16] = 255;
                v20 = 255;
            } else {
                v21 = (struct s_141571be0_32 *)a1->f0x0_64;
                VCALL(v21, 9)(v21, local_108, (uint32_t)v19);
                v20 = *(uint8_t *)&local_108[16];
            }
            v22 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)))) + 144);
            local_b8 = v12;
            sub_141571ed0(((char *)(v18)) + ((uint32_t)((uint64_t)(v20 != v22) * 3) << 4) + 224, ((struct class_1462feb60 *)(local_108)), &local_b8);
        }
        v23 = *(uint128_t *)local_108;
        VCALL(v1, 17)(v1, local_108);
        v24 = *(uint128_t *)&local_108[48];
        local_118 = v_sub16x8(v23, v24);
        v25 = v_shuffle32x4(v_fsub32x4(v23, v24), local_118, 0, 1, 2, 7);
        v26 = *(uint128_t *)&local_108[16];
        v27 = *(uint128_t *)&local_108[32];
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v25);
        v30 = *(uint128_t *)local_108;
        v31 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
        v32 = v_fadd32x4(v_shuffle32x4(v26, v_shuffle32x4(v27, v26, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v_shuffle32x4(v30, v27, 0, 4, 1, 5);
        v34 = (uint32_t)v29;
        v35 = rcpps(v32);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v30, v27, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v33, v31, 2, 6, 3, 7), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v33, v31, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v35, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)));
    }
    return;
}

void sub_141571ed0(void *a1, struct class_1462feb60 *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    local_18 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)(((char *)(a1)) + 16);
    local_28 = v1;
    ((struct class_1462feb60 *)(a2))->sub_141571f10(((struct s_140014c20_0 *)(&local_28)), ((struct s_14001b020_1 *)(&local_38)), &local_18);
    return;
}

void class_1462feb60::sub_141571f10(struct s_140014c20_0 *a2, struct s_14001b020_1 *a3, void *a4)
{
    struct class_1462feb60 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a4;
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v4 = a3->f0x8_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a3->f0x0_64;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3);
    v9 = (uint64_t)v8;
    v10 = v_fmul32x4(v_shuffle64x2(v9, v9, 0, 0), v_shuffle64x2(v6, v6, 0, 0));
    v11 = rcpps(v5);
    *(uint128_t *)self = *(uint128_t *)a4;
    v12 = a2->f0x8_32;
    *(uint128_t *)self = v_shuffle32x4(*(uint128_t *)self, v_fadd32x4(v_select32x4(v_fcmp_oeq32x4(v5, v5 ^ u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v5, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), v11, v_fneg32x4(v11)), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))), v_shuffle32x4(v12, v12, 0, 0, 0, 0)), 0, 1, 6, 3);
    return;
}

void sub_141571fd0(struct s_141571fd0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v8, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v3;
    struct s_141571fd0_32 *v7;
    int32_t v9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(a3 == -1), 0)) {
        v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
        v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
        v4 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    } else {
        v6 = *(uint128_t *)a5;
        v5 = *(uint128_t *)a4;
        v7 = (struct s_141571fd0_32 *)sub_1412eed20(a1, a3);
        v8 = v7->f0xf8_64;
        v9 = a1->f0x6c_32;
        local_78 = v7->f0x100_64;
        local_68 = v8;
        local_88 = v5;
        local_98 = v6;
        sub_141572160(&local_68, &local_78, &local_58, v9, ((uint64_t)(&local_88)), ((uint64_t)(&local_98)));
        v10 = v7->f0x13c_32;
        v11 = *(uint128_t *)(((char *)((void *)a1)) + 480);
        v12 = v_shuffle32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), local_58, 4, 5, 2, 3);
        local_a8 = v11;
        v13 = v_shuffle32x4(v_fadd32x4(v12, v11), local_a8, 0, 1, 2, 7);
        v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v13));
        v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
        v4 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v13), 0, 1, 2, 7);
    }
    *(uint128_t *)a2 = v4;
    return;
}

void sub_141572160(void *a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_u *)a2;
    v2 = v_shuffle32x4(v1, v1, 0, 1, 0, 0);
    v3 = *(uint128_t *)a5;
    local_68 = *(uint128_t *)a6;
    local_58 = v3;
    local_78 = v2;
    sub_141572200(&local_48, ((struct s_140006c10_32 *)(&local_58)), &local_68, ((struct s_140005030_32 *)(&local_78)));
    v4 = *(uint128_u *)a1;
    v5 = (uint128_t)as_u32(a4 * 0.5f);
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v2, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 1, 0, 0)), local_48);
    return;
}

void sub_141572200(void *a1, struct s_141572200_1 *a2, void *a3, struct s_141572200_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v4, v_shuffle32x4(v2, v2, 2, 0, 5, 7))));
    v7 = v_fadd32x4(v6, v6);
    v8 = a4->f0x0_32;
    v9 = a2->f0xc_32;
    v10 = a4->f0x4_32;
    v11 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fneg32x4(v2)));
    v12 = (uint32_t)v11;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)a4)));
    return;
}

void sub_1415722a0(struct s_1415722a0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63;
    uint128_t local_138;
    uint8_t local_120[16];
    uint8_t local_108[64];

    sub_1451e9330(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, ((struct s_14031f560_33 *)(local_120)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_120)), *(uint64_u *)&local_120[8], ((struct s_14029a420_1 *)(local_108)));
    v1 = *(uint128_t *)local_108;
    v2 = *(uint128_t *)&local_108[16];
    v3 = *(uint128_t *)&local_108[32];
    v4 = *(uint32_u *)&local_108[40];
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)&local_108[48];
    v7 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 6), v_shuffle32x4(v7, v7, 1, 2, 4, 5));
    v9 = v_fadd32x4(v8, v_shuffle32x4(v7, v7, 0, 1, 6, 4));
    v10 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v7, v8), v9, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v13 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
    v15 = v_fadd32x4(v12, v14);
    v16 = v_fsub32x4(v12, v14);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v18 = v_shuffle32x4(v15, v16, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v15, v16, 0, 5, 2, 3);
    v20 = (uint32_t)v17;
    v21 = *(uint32_u *)local_108;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = *(uint32_u *)&local_108[20];
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v9);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_shuffle32x4(v16, v10, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v5) & v_fcmp_olt32x4(v24, v5), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v15, v16, 1, 0, 6, 6), v10, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v10, 0, 5, 2, 3), v_shuffle32x4(v17, v17, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v10, 4, 1, 2, 3)))));
    sub_1451e9330(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, ((struct s_14031f560_33 *)(local_120)), 0);
    sub_141342c90(((struct s_140045f20_0 *)(local_120)), ((struct s_140003c30_33 *)(local_108)));
    v27 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)local_108);
    v28 = v_shuffle32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26, 0, 1, 2, 7);
    v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
    v31 = v_fmuladd32x4(v30, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v29, v_shuffle32x4(v6, v6, 2, 0, 5, 7))));
    v32 = v_fadd32x4(v31, v31);
    v33 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v29)), v_fmuladd32x4(v32, v_shuffle32x4(v26, v26, 3, 3, 7, 7), v_fneg32x4(v6)));
    v34 = v_fadd32x4(v33, v27);
    v35 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)a3, u128(0xbf91361ebf91361e, 0xbf91361ebf91361e)), u128(0x3f91361e3f91361e, 0x3f91361e3f91361e));
    v36 = v_fround_rdn32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v35));
    v37 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v36, u128(0x3f0000003f000000, 0x3f0000003f000000)), v35);
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v36) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v37), v39, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v39, v37));
    v41 = *(uint128_t *)a4;
    v42 = rcpps(v40);
    v43 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
    v44 = v_fmul32x4(v43, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42));
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v41) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        v45 = v_fmul32x4(v41, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v46 = v_fround_rdn32x4(v45);
        local_138 = v45;
        v47 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v46, u128(0x3f0000003f000000, 0x3f0000003f000000)), v41);
        v48 = v_fmul32x4(v47, v47);
        v49 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v50 = v_fround_rne32x4(local_138);
        v51 = v_fmuladd32x4(v50, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v41);
        v52 = v_fmul32x4(v51, v51);
        v53 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v54 = v_fsub32x4(v27, v33);
        v44 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v50) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v53, v51), v_fmuladd32x4(v_fneg32x4(v51), v53, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v43, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v46) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v47), v49, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v49, v47)), v_fsub32x4(v44, v43)));
    } else if ((v_fcmp_uge32x4(v41, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v55 = v_fmul32x4(v41, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v56 = v_fround_rdn32x4(v55);
        v57 = v_fround_rne32x4(v55);
        v58 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v56, u128(0x3f0000003f000000, 0x3f0000003f000000)), v41);
        v59 = v_fmuladd32x4(v57, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v41);
        v60 = v_fmul32x4(v58, v58);
        v61 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v62 = v_fmul32x4(v59, v59);
        v63 = v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v44 = v_fmuladd32x4(v_fneg32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v57) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v63, v59), v_fmuladd32x4(v_fneg32x4(v59), v63, u128(0x8000000080000000, 0x8000000080000000)))), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v43, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v56) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v58), v61, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v61, v58)), v_fsub32x4(v44, v43)));
    }
    *(uint128_t *)a2 = v44;
    return;
}

void sub_1415727e0(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)(((char *)(a1)) + 32);
    local_18 = v1;
    sub_141572a20(a2, &local_18, &local_28);
    return;
}

void sub_141572820(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = v_fmul32x4(v1, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_select32x4(*(uint128_t *)a5, v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v15), v2, u128(0x8000000080000000, 0x8000000080000000)), v16, 0, 1, 2, 7), v_shuffle32x4(v_fmul32x4(v15, v2), v16, 0, 1, 2, 7));
    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v19 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
    v20 = v_fmuladd32x4(v19, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v18));
    v21 = v_fadd32x4(v20, v20);
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v17, v17, 3, 3, 7, 7), v3), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18)));
    return;
}

void sub_141572a20(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = v_shuffle32x4(*(uint128_t *)a2, 0, 0, 1, 6, 3);
    v2 = v_shuffle32x4(v_fadd32x4(v1, *(uint128_u *)a3), v1, 0, 1, 2, 7);
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
    v5 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v2), 0, 1, 2, 7);
    return;
}

void sub_141572aa0(struct s_141572aa0_0 *a1, uint64_t a2, struct class_1466998a0 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint32_t a15, uint8_t a16, uint8_t a17, uint8_t a18, uint8_t a19)
{
    uint32_t v1, v2, v3, v4, v5, v10, v73, v74, v76, v77, v78, v79, v81, v190;
    uint8_t v6, v7, v75, v135, v136, v158, v168, v188, v214;
    uint64_t v8, v83, v84, v85, v189, v216, v223;
    struct class_146696f80 *v9;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v67, v68, v69, v70, v71,
        v72, v86, v88, v89, v90, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v106,
        v107, v108, v109, v110, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v137, v138, v139, v141, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v157, v159, v160, v161, v162, v163,
        v164, v165, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v215, v222;
    void *v26, *v30, *v43, *v64, *v82, *v87, *v92, *v105, *v140, *v142, *v143, *v213, *v217, *v218, *v219,
        *v220, *v221;
    struct s_141572aa0_37 *v66;
    struct s_141572aa0_39 *v80;
    bool v91;
    struct s_141572aa0_41 *v111;
    float v155, v156, v166, v167;
    uint64_t local_6c0;
    uint8_t local_6b8[128];
    uint8_t local_638[48];
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint8_t local_5c8[12];
    uint8_t local_5b8[192];
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[64];
    uint8_t local_468[16];
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[12];
    uint64_t local_3e8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[16];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[28];

    v1 = a1->f0x33c_32;
    local_6c0 = a2;
    v2 = a15;
    *(uint64_u *)&local_6b8[80] = a4;
    v3 = (v1 & 0xffffffbf) | ((uint32_t)((uint8_t)((v1 & 0x40) >> 6) | a16) << 6);
    a1->f0x33c_32 = ((-((uint32_t)((uint8_t)(v1 >> 9) | a17) & 1) ^ v1) & 0x200) ^ v3;
    v4 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_144f62e80)(*(uint64_u *)(a3->f0x3b30_64 + 8), (uint8_t)v3)   + 56);
    *(ptr_u *)local_5c8 = a3;
    v5 = 1 - v2;
    *(uint32_u *)&local_5c8[8] = v4;
    v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(5 - v2) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_3e8))->ctor_2(a3, v6, v5);
    local_3e8 = (uint64_t)&g_14669b0e0;
    v7 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(v2 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a3, v7, v2);
    *(ptr_u *)local_108 = (void *)&g_14669b0e0;
    v8 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_108[8] + 0x3b30) + 8))));
    v9 = ((struct class_146696f80 *)(*(ptr_u *)&local_108[8]));
    v10 = *(uint32_u *)(v8 + ((int64_t)*(int32_u *)&local_108[24] << 2) + 76);
    *(ptr_u *)local_638 = v9;
    *(uint32_u *)&local_638[8] = v10;
    sub_1415d4170(((struct class_146699020 *)(a3)), &local_5d8);
    sub_1451e9330(v9, v10, ((struct s_14031f560_33 *)(local_5b8)), 0);
    sub_141342c90(((struct s_140045f20_0 *)(local_5b8)), ((struct s_140003c30_33 *)(local_6b8)));
    *(uint128_t *)&local_638[32] = *(uint128_t *)local_6b8;
    sub_144e48af0(((struct s_14212dc80_1 *)(local_108)), &local_408);
    a3->vt->vf60(a3, &local_418);
    v11 = *(uint32_u *)(a6 + 4);
    *(uint128_t *)&local_5b8[112] = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    sub_1415744d0(((struct s_14133ea40_0 *)(a1)), &local_428, ((struct s_1415744d0_2 *)(local_108)));
    v12 = local_428;
    a3->vt->vf17(a3, local_6b8);
    v13 = *(uint128_t *)&local_6b8[48];
    *(uint128_t *)&local_4a8[48] = v_sub16x8(v12, v13);
    v14 = v_shuffle32x4(v_fsub32x4(v12, v13), *(uint128_u *)&local_4a8[48], 0, 1, 2, 7);
    v15 = *(uint128_t *)&local_6b8[16];
    v16 = *(uint128_t *)&local_6b8[32];
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v14);
    v19 = *(uint128_t *)local_6b8;
    v20 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
    v21 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v15, v_shuffle32x4(v16, v15, 3, 0, 7, 4), 3, 3, 4, 6));
    v22 = v_shuffle32x4(v19, v16, 0, 4, 1, 5);
    v23 = v_shuffle32x4(v22, v20, 2, 6, 3, 7);
    v24 = (uint32_t)v18;
    v25 = *(uint128_t *)*(uint64_u *)&local_6b8[80];
    v26 = (void *)(uint64_t)a3->vt;
    v27 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v22, v20, 0, 4, 1, 5));
    v28 = rcpps(v21);
    *(uint128_t *)&local_6b8[96] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v19, v16, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v23, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v27))), v_fmuladd32x4(v_fmuladd32x4(v28, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)));
    ((struct class_1466998a0_vtbl *)v26)->vf17(a3, local_6b8, v27, v23);
    v29 = *(uint128_t *)&local_6b8[48];
    v30 = (void *)a5;
    *(uint128_t *)&local_4a8[32] = v_sub16x8(v25, v29);
    v31 = v_shuffle32x4(v_fsub32x4(v25, v29), *(uint128_u *)&local_4a8[32], 0, 1, 2, 7);
    v32 = *(uint128_t *)&local_6b8[16];
    v33 = *(uint128_t *)&local_6b8[32];
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v35 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v31);
    v36 = *(uint128_t *)local_6b8;
    v37 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
    v38 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v32, v_shuffle32x4(v33, v32, 3, 0, 7, 4), 3, 3, 4, 6));
    v39 = v_shuffle32x4(v36, v33, 0, 4, 1, 5);
    v40 = v_shuffle32x4(v39, v37, 2, 6, 3, 7);
    v41 = (uint32_t)v35;
    v42 = *(uint128_t *)v30;
    v43 = (void *)(uint64_t)a3->vt;
    v44 = v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v39, v37, 0, 4, 1, 5));
    v45 = rcpps(v38);
    *(uint128_t *)&local_6b8[64] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v36, v33, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v40, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v44))), v_fmuladd32x4(v_fmuladd32x4(v45, v38, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)));
    ((struct class_1466998a0_vtbl *)v43)->vf17(a3, local_6b8, v44, v40);
    v46 = *(uint128_t *)&local_6b8[48];
    *(uint128_t *)&local_4a8[16] = v_sub16x8(v42, v46);
    v47 = v_shuffle32x4(v_fsub32x4(v42, v46), *(uint128_u *)&local_4a8[16], 0, 1, 2, 7);
    v48 = *(uint128_t *)&local_6b8[16];
    v49 = *(uint128_t *)&local_6b8[32];
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v51 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v50, v50, 1, 3), v47);
    v52 = *(uint128_t *)local_6b8;
    v53 = v_shuffle32x4(v48, 0, 0, 4, 1, 5);
    v54 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v48, v_shuffle32x4(v49, v48, 3, 0, 7, 4), 3, 3, 4, 6));
    v55 = (uint32_t)v51;
    v56 = v_shuffle32x4(v52, v49, 0, 4, 1, 5);
    sub_141571840(((struct s_141571630_0 *)(local_638)), local_128);
    v57 = local_5d8;
    v58 = *(uint128_t *)a8;
    *(uint128_t *)&local_5b8[144] = v57;
    *(uint128_t *)&local_5b8[160] = v58;
    v59 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7)), v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_shuffle32x4(v57, v57, 2, 0, 5, 7)));
    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = rsqrtps(v62);
    local_118 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v62), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59), 0x3f800000);
    sub_1416700e0(&local_438, local_128, &local_118);
    v64 = (void *)a11;
    if (__builtin_expect(!!(v64 != NULL), 0)) {
        v65 = *(uint128_t *)v64;
        v66 = (struct s_141572aa0_37 *)local_6c0;
    } else {
        v66 = (struct s_141572aa0_37 *)local_6c0;
        v67 = (uint128_t)as_u32(v66->f0x54_f32 * 0.017453292f);
        v65 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    }
    *(uint128_t *)&local_638[16] = v65;
    v68 = local_418;
    v69 = *(uint128_t *)&local_6b8[96];
    v70 = rcpps(v54);
    *(uint128_t *)&local_5b8[128] = local_438;
    v71 = local_408;
    local_308 = v69;
    local_2f8 = v68;
    v72 = *(uint128_t *)&local_6b8[64];
    local_318 = v72;
    local_328 = v71;
    sub_1415740e0(&local_5e8, &local_2f8, &local_308, &local_318, ((uint64_t)(&local_328)));
    v73 = a1->f0x33c_32;
    if (__builtin_expect(!!((v73 >> 8) & 1), 0)) {
        v74 = a1->f0x330_32;
        v75 = (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), local_5e8)) & 0xf;
        v77 = v75 == 0;
        v76 = v73 & 0xfffffedb;
        v78 = v77 << 2;
        if (__builtin_expect(!!(((v74 == 0) & (v75 != 0)) == 0), 0)) {
            if (__builtin_expect(!!(v74 != 1), 1)) {
                v79 = 0;
            } else {
                v79 = (v77 - 1) & 0x20;
            }
        } else {
            v79 = 32;
        }
        a1->f0x33c_32 = v76 | v79 | v78;
    }
    v80 = ((struct s_14062a410_0 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 48)));
    v81 = v80->f0x144_32;
    if (__builtin_expect(!!(v81 != 0), 0)) {
        v82 = (void *)v80->f0x148_64;
        v83 = ((uint64_t)v81 << 4) + ((uint64_t)v81 << 5);
        v84 = 0;
        v85 = 0;
        v86 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        for (;;) {
            local_448 = *(uint128_t *)*(uint64_u *)&local_6b8[80];
            v87 = ((char *)(v82)) + v84;
            v88 = *(uint128_t *)v87;
            v89 = *(uint128_t *)(((char *)(v87)) + 32);
            local_4b8 = v89;
            *(uint128_t *)local_4a8 = v88;
            local_4c8 = 0;
            sub_141574310(local_4a8, &local_4b8, local_6b8, &local_448, ((uint64_t)(&local_4c8)));
            v90 = *(uint128_t *)local_6b8;
            local_458 = local_428;
            local_4e8 = v89;
            local_4d8 = v88;
            local_4f8 = 0;
            v91 = v90 != 0;
            sub_141574310(&local_4d8, &local_4e8, local_5b8, &local_458, ((uint64_t)(&local_4f8)));
            if (v91 ^ (*(uint128_t *)local_5b8 != 0)) {
                v85 = (v85 & 0xffffffffffffff00) | 1;
                v86 = v_fmax_x86_32x4(v86, v_shuffle32x4(v88, v88, 2, 2, 6, 6));
            }
            v84 = v84 + 48;
            if (__builtin_expect(!!(v83 == v84), 0)) {
                v72 = *(uint128_t *)&local_6b8[64];
                break;
            }
        }
    } else {
        v85 = 0;
        v86 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    }
    v92 = (void *)a10;
    a3->vt->vf17(a3, local_6b8);
    v93 = *(uint128_t *)&local_6b8[16];
    v94 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v93, v_shuffle32x4(v93, *(uint128_u *)&local_6b8[32], 3, 0, 7, 4), 3, 3, 6, 4)), v72);
    a3->vt->vf17(a3, local_5b8);
    v95 = *(uint128_t *)&local_5b8[48];
    v96 = (uint32_t)v94;
    v97 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v98 = v_fmuladd32x4(v_shuffle32x4(v94, v94, 2, 2, 6, 6), *(uint128_u *)&local_5b8[32], v_fmuladd32x4(v_shuffle32x4(v94, v94, 1, 1, 5, 5), *(uint128_u *)&local_5b8[16], v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_u *)local_5b8, v95)));
    v99 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v97, v97);
    v100 = v_shuffle32x4(v98, v95, 0, 1, 2, 7);
    *(uint128_t *)&local_5b8[96] = v99;
    v101 = v_fround_rtz32x4(v_fmul32x4(v99, v100));
    v102 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v101));
    local_338 = v_shuffle32x4(v_shuffle32x4(v98, v_fmuladd32x4(v_fneg32x4(v101), u128(0x4200000042000000, 0x4200000042000000), v100), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v95), 0, 1, 2, 7);
    sub_1415746b0(a1, local_5b8, &local_338, &local_5f8);
    v103 = *(uint128_t *)local_5b8;
    a3->vt->vf17(a3, local_6b8, __noarg, &local_5f8);
    v104 = *(uint128_u *)&local_6b8[16];
    v105 = (void *)(uint64_t)a3->vt;
    *(uint64_u *)&local_6b8[80] = 0x3f8000003f800000;
    *(uint64_u *)&local_6b8[88] = 0x3f8000003f800000;
    v106 = v_fadd32x4(v_shuffle32x4(v104, v104, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    ((struct class_1466998a0_vtbl *)v105)->vf17(a3, local_6b8);
    v107 = rcpps(v106);
    v108 = v_fsub32x4(v103, *(uint128_u *)&local_6b8[48]);
    v109 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v107, v106, u128(0xbf800000bf800000, 0xbf800000bf800000))), v107, v107), v_shuffle32x4(v108, v108, 2, 2, 6, 6));
    if (__builtin_expect(!!(((uint8_t)v85 & 1) == 0), 1)) {
        a3->vt->vf22(a3, local_5b8);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 123) != 1) {
            v110 = *(uint128_t *)local_5b8;
        } else {
            v111 = (struct s_141572aa0_41 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
            v112 = v111->f0x40_32;
            v113 = v111->f0x44_32;
            v114 = v111->f0x48_32;
            a3->vt->vf17(a3, local_6b8);
            v115 = *(uint128_t *)local_6b8;
            v116 = *(uint128_t *)&local_6b8[32];
            v117 = *(uint128_t *)&local_6b8[16];
            v118 = v_shuffle32x4(v115, v116, 0, 4, 1, 5);
            v119 = v_shuffle32x4(v117, 0, 0, 4, 1, 5);
            v110 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v115, v116, 2, 6, 3, 7), v_shuffle32x4(v117, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_shuffle32x4(v118, v119, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v118, v119, 0, 4, 1, 5), v_shuffle32x4(v112, v112, 0, 0, 0, 0))))), *(uint128_u *)local_5b8);
        }
        v120 = *(uint128_t *)(((char *)((void *)a1)) + 640);
        v121 = *(uint128_t *)(((char *)((void *)a1)) + 688);
        *(uint128_t *)&local_5b8[176] = v_sub16x8(v121, v120);
        v122 = v_shuffle32x4(v_fsub32x4(v121, v120), *(uint128_u *)&local_5b8[176], 0, 1, 2, 7);
        v123 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v122, v122, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v124 = (uint64_t)v_fmuladd32x4(v_shuffle64x2(v123, v123, 1, 3), 0x4200000042000000, v122);
        v125 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
        v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
        v128 = rsqrtps(v127);
        v129 = v_fmul32x4(v_fmul32x4(v128, v128), v127);
        v130 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v127) & v_fmul32x4(v124, v_fmuladd32x4(v_fmuladd32x4(v129, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128));
        a3->vt->vf17(a3, local_6b8, v128, v129);
        v131 = (uint32_t)v110;
        v132 = v_shuffle32x4(v_fmul32x4(v130, v_fmuladd32x4(v_shuffle32x4(v110, v110, 2, 2, 6, 6), *(uint128_u *)&local_6b8[32], v_fmuladd32x4(v_shuffle32x4(v110, v110, 1, 1, 5, 5), *(uint128_u *)&local_6b8[16], v_fmul32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), *(uint128_u *)local_6b8)))), 0, 0, 1, 2, 7);
        v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
        v109 = v_fadd32x4(v109, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7)), *(uint128_u *)v92), local_5f8), u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd)), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)));
    }
    v134 = local_5e8;
    v135 = v66->f0x64_8;
    v136 = a18;
    v137 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6)), v_shuffle32x4(v_shuffle32x4(v52, v49, 2, 6, 3, 7), v_shuffle32x4(v48, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_shuffle32x4(v56, v53, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v56, v53, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v70, v54, u128(0xbf800000bf800000, 0xbf800000bf800000)), v70, v_fneg32x4(v70)));
    *(uint128_t *)&local_5b8[64] = v86;
    if (v135 != 1) {
        v138 = 0;
    } else {
        local_348 = v134;
        sub_141574280(local_6b8, v66, &local_348);
        v138 = *(uint128_t *)local_6b8;
    }
    v139 = v66->f0x60_32;
    v140 = (void *)a13;
    *(uint128_t *)&local_6b8[64] = v138;
    *(uint128_t *)&local_5b8[80] = v109;
    local_148 = v138;
    local_168 = v137;
    local_158 = v109;
    local_138 = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
    sub_141574130(&local_608, a3, ((struct s_141571630_0 *)(local_638)), &local_5d8, ((uint64_t)(&local_168)), ((uint64_t)(&local_158)), ((uint64_t)(&local_148)), ((uint64_t)(&local_138)));
    v141 = a1->f0x320_32;
    v142 = ((char *)((void *)v66)) + 20;
    local_178 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
    local_368 = v134;
    local_358 = *(uint128_t *)&local_5b8[112];
    sub_1415743e0(local_468, ((struct s_1415743e0_1 *)(v142)), &local_358, &local_368, ((uint64_t)(&local_178)), v136);
    v143 = ((char *)((void *)a1)) + 96;
    a1->f0x338_8 = (uint8_t)sub_141575190(((struct s_141575190_0 *)(&local_3e8)), local_468, v143, a1->f0x338_8);
    v144 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v145 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v146 = *(uint128_t *)v143;
    v147 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v148 = v_fsub32x4(*(uint128_t *)&local_6b8[96], v144);
    v149 = v_shuffle32x4(v146, v147, 0, 4, 1, 5);
    v150 = v_shuffle32x4(v145, 0, 0, 4, 1, 5);
    v151 = v_shuffle32x4(v149, v150, 0, 4, 1, 5);
    v152 = v_shuffle32x4(v149, v150, 2, 6, 3, 7);
    v153 = v_shuffle32x4(v_shuffle32x4(v146, v147, 2, 6, 3, 7), v_shuffle32x4(v145, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v154 = (uint32_t)v148;
    *(uint128_t *)local_5b8 = v_fmuladd32x4(v153, v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_fmuladd32x4(v152, v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_fmul32x4(v151, v_shuffle32x4(v154, v154, 0, 0, 0, 0))));
    sub_1408c80d0(local_6b8, local_5b8);
    v155 = a1->f0x328_f32;
    v156 = *(float_u *)local_6b8;
    *(ptr_u *)&local_6b8[120] = v142;
    if (v155 != 3.4028235e38f && as_f32(as_u32(v156 - v155) & 0x7fffffff) > 1.5707964f) {
        *(float_u *)local_6b8 = v155;
        v156 = v155;
    } else {
        a1->f0x328_f32 = v156;
    }
    v157 = *(uint32_u *)&local_638[32];
    v158 = a19;
    *(uint128_t *)&local_6b8[96] = v_shuffle32x4(v157, v157, 0, 0, 0, 0);
    *(float_u *)local_6b8 = f32_min_x86(f32_max_x86(v156, -2.443461f), 2.6179938f);
    local_378 = *(uint128_t *)local_6b8;
    sub_1408c95f0(local_3f8, ((struct s_1403bc1c0_2 *)(&local_378)));
    v159 = *(uint32_u *)local_3f8;
    v160 = *(uint32_u *)&local_3f8[4];
    v161 = *(uint32_u *)&local_3f8[8];
    v162 = *(uint128_t *)v140;
    v163 = v_fsub32x4(v137, v144);
    v164 = v_fmuladd32x4(v147, v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_fmuladd32x4(v145, v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_fmuladd32x4(v146, v_shuffle32x4(v159, v159, 0, 0, 0, 0), v144)));
    v165 = (uint32_t)v163;
    *(uint128_t *)local_5b8 = v_fmuladd32x4(v_shuffle32x4(v163, v163, 2, 2, 6, 6), v153, v_fmuladd32x4(v_shuffle32x4(v163, v163, 1, 1, 5, 5), v152, v_fmul32x4(v151, v_shuffle32x4(v165, v165, 0, 0, 0, 0))));
    sub_1408c80d0(local_6b8, local_5b8);
    v166 = a1->f0x32c_f32;
    v167 = as_f32((uint32_t)*(uint128_t *)local_6b8);
    if (v166 != 3.4028235e38f && (v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v162) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && as_f32(as_u32(v167 - v166) & 0x7fffffff) > 1.5707964f) {
        *(float_u *)local_6b8 = v166;
        v168 = v85;
    } else {
        a1->f0x32c_f32 = v167;
        v166 = v167;
        v168 = v85;
    }
    *(float_u *)local_6b8 = f32_min_x86(f32_max_x86(v166, -2.443461f), 2.6179938f);
    local_388 = *(uint128_t *)local_6b8;
    sub_1408c95f0(local_3f8, ((struct s_1403bc1c0_2 *)(&local_388)));
    v169 = *(uint32_u *)local_3f8;
    v170 = *(uint32_u *)&local_3f8[4];
    v171 = *(uint32_u *)&local_3f8[8];
    v172 = *(uint128_t *)&local_6b8[64];
    v173 = *(uint128_t *)&local_5b8[80];
    v174 = *(uint32_u *)(local_6c0 + 96);
    local_1a8 = v173;
    local_198 = v172;
    local_1b8 = v_fmuladd32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v147, v_fmuladd32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), v145, v_fmuladd32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v146, v144)));
    local_188 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
    sub_141574130(&local_608, a3, ((struct s_141571630_0 *)(local_638)), &local_5d8, ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1a8)), ((uint64_t)(&local_198)), ((uint64_t)(&local_188)));
    v175 = local_608;
    local_3a8 = v164;
    local_398 = *(uint128_t *)&local_6b8[96];
    local_3b8 = v175;
    sub_141574d00(&local_1c8, &local_398, v143, &local_3a8, ((uint64_t)(&local_3b8)), v158, ((uint64_t)(((char *)((void *)a1)) + 804)));
    v176 = a1->f0x2b8_32;
    v177 = local_1c8;
    a3->vt->vf17(a3, local_6b8, __noarg, &local_3a8);
    v178 = *(uint128_t *)&local_6b8[16];
    v179 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v178, v_shuffle32x4(v178, *(uint128_u *)&local_6b8[32], 3, 0, 7, 4), 3, 3, 6, 4)), v177);
    a3->vt->vf17(a3, local_5b8);
    v180 = *(uint128_t *)&local_5b8[48];
    v181 = (uint32_t)v179;
    v182 = v_fmuladd32x4(v_shuffle32x4(v179, v179, 2, 2, 6, 6), *(uint128_u *)&local_5b8[32], v_fmuladd32x4(v_shuffle32x4(v179, v179, 1, 1, 5, 5), *(uint128_u *)&local_5b8[16], v_fmuladd32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), *(uint128_u *)local_5b8, v180)));
    v183 = v_shuffle32x4(v182, v180, 0, 1, 2, 7);
    v184 = v_fround_rtz32x4(v_fmul32x4(v183, *(uint128_u *)&local_5b8[96]));
    v185 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v184));
    local_3c8 = v_shuffle32x4(v_shuffle32x4(v182, v_fmuladd32x4(v184, u128(0xc2000000c2000000, 0xc2000000c2000000), v183), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v185, v185, 0, 0, 0, 0), v180), 0, 1, 2, 7);
    sub_1415746b0(a1, local_6b8, &local_3c8, &local_5f8);
    v186 = *(uint32_u *)&local_6b8[8];
    v187 = v_fmax_x86_32x4(v_shuffle32x4(v186, v186, 0, 0, 0, 0), v_shuffle32x4(v176, v176, 0, 0, 0, 0));
    if (__builtin_expect(!!((v168 & 1) != 0), 0)) {
        v188 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_6b8))->ctor_2(a3, v188, 0);
        *(ptr_u *)local_6b8 = (void *)&g_14669b0e0;
        v189 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_6b8[8] + 0x3b30) + 8))));
        v190 = *(uint32_u *)(v189 + ((int64_t)*(int32_u *)&local_6b8[24] << 2) + 76);
        sub_144e48c60(((struct class_146696f80 *)(*(uint64_u *)&local_6b8[8])), v190, &local_1d8);
        v191 = *(uint128_t *)&local_5b8[64];
        if ((v_fcmp_uge32x4(v191, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_1d8, v187)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v191 = v187;
        }
        v187 = v191;
    }
    v192 = *(uint128_t *)&local_5b8[128];
    v193 = v_shuffle32x4(v_fmul32x4(v192, *(uint128_u *)&local_5b8[144]), 0, 0, 1, 2, 7);
    v194 = v_shuffle32x4(v_fmul32x4(v192, *(uint128_u *)&local_5b8[160] ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v195 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
    v196 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
    v197 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
    v198 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
    v199 = rcpps(v197);
    v200 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v199, v197, u128(0xbf800000bf800000, 0xbf800000bf800000))), v199, v199), v198);
    v201 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v200 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v202 = rcpps(v200);
    v203 = v_select32x4(v201, v_fmuladd32x4(v_fmuladd32x4(v200, v202, u128(0xbf800000bf800000, 0xbf800000bf800000)), v202, v_fneg32x4(v202)), v200);
    v204 = v_fmul32x4(v203, v203);
    v205 = v_fmul32x4(v204, v204);
    v206 = v_fmuladd32x4(v_fmuladd32x4(v204, v_fmuladd32x4(v204, v_fmuladd32x4(v204, v_fmuladd32x4(v204, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v205, v205), v203), v_fmuladd32x4(v_fmuladd32x4(v204, v_fmuladd32x4(v204, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v204, v203), v_fadd32x4(v201 & ((v200 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v203)));
    v207 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v197, 0), v_select32x4(v_fcmp_olt32x4(0, v198), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v197, 0), v_fadd32x4(v206, v_select32x4(v_fcmp_olt32x4(v198, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v206)), u128(0xbf060a92bf060a92, 0xbf060a92bf060a92)), u128(0x3f060a923f060a92, 0x3f060a923f060a92)), *(uint128_u *)&local_638[16]);
    v208 = *(uint128_t *)&local_638[32];
    a3->vt->vf17(a3, local_6b8, u128(0x3f060a923f060a92, 0x3f060a923f060a92), u128(0xbf060a92bf060a92, 0xbf060a92bf060a92));
    v209 = *(uint128_u *)&local_6b8[16];
    v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 3, 3, 3, 3), *(uint128_u *)&local_6b8[80]);
    a3->vt->vf17(a3, local_6b8);
    v211 = rcpps(v210);
    v212 = *(uint32_u *)&local_6b8[56];
    v213 = (void *)a8;
    v214 = a18;
    local_1f8 = v207;
    v215 = *(uint128_t *)a10;
    local_218 = v_shuffle32x4(v208, v208, 1, 1, 5, 5);
    local_228 = v_shuffle32x4(v208, v208, 2, 2, 6, 6);
    local_1e8 = v215;
    local_208 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v211, v210, u128(0xbf800000bf800000, 0xbf800000bf800000)), v211, v_fneg32x4(v211)), v_fsub32x4(v_shuffle32x4(v212, v212, 0, 0, 0, 0), v187));
    v216 = *(uint64_u *)&local_6b8[120];
    local_238 = *(uint128_t *)v213;
    sub_141575800(((uint64_t)(local_298)), v216, a3, ((struct s_1403a2510_1 *)(local_108)), ((uint64_t)(&local_1c8)), ((uint64_t)(&local_238)), ((uint64_t)(&local_228)), ((uint64_t)(&local_218)), ((uint64_t)(&local_208)), ((uint64_t)(local_468)), ((uint64_t)(&local_1f8)), ((uint64_t)(&local_1e8)), v214, ((uint64_t)(local_6b8)));
    v217 = (void *)a13;
    v218 = (void *)a7;
    v219 = (void *)a9;
    v220 = (void *)a6;
    a1->f0x33c_32 = (a1->f0x33c_32 & 0xfffffffe) | *(uint8_t *)local_6b8;
    v221 = (void *)a14;
    local_248 = *(uint128_t *)a12;
    local_258 = *(uint128_t *)v221;
    local_268 = *(uint128_t *)v217;
    v222 = *(uint128_t *)v218;
    local_2a8 = v207;
    local_288 = v172;
    local_2b8 = v164;
    local_278 = v222;
    local_2c8 = *(uint128_t *)v219;
    local_2d8 = *(uint128_t *)v213;
    v223 = local_6c0;
    local_2e8 = *(uint128_t *)v220;
    sub_1415768b0(a1, v223, a3, ((uint64_t)(local_108)), ((uint64_t)(&local_3e8)), ((uint64_t)(local_5c8)), ((uint64_t)(local_638)), ((uint64_t)(&local_2e8)), ((uint64_t)(&local_2d8)), ((uint64_t)(&local_2c8)), ((uint64_t)(&local_2b8)), ((uint64_t)(&local_1c8)), ((uint64_t)(&local_608)), ((uint64_t)(&local_2a8)), ((uint64_t)(local_298)), ((uint64_t)(&local_288)), ((uint64_t)(&local_278)), ((uint64_t)(&local_268)), ((uint64_t)(&local_258)), ((uint64_t)(&local_248)));
    return;
}

void sub_1415740e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a5;
    v2 = rcpps(v1);
    v3 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v1, u128(0xbf800000bf800000, 0xbf800000bf800000))), v2, v2), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    return;
}

void sub_141574130(void *a1, struct class_1466998a0 *a2, struct s_141571630_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    uint128_t v5;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a5;
    v4 = (void *)a6;
    sub_1415d4170(((struct class_146699020 *)(a2)), local_58);
    v5 = *(uint128_t *)v4;
    local_a8 = v5;
    local_68 = *(uint128_t *)v3;
    sub_141574210(local_98, &local_68, &local_a8, local_58);
    local_78 = *(uint128_t *)v2;
    sub_1415716b0(a3, local_88);
    sub_141571630(a3, a1, local_98, local_88, ((uint64_t)(&local_78)));
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(*(uint128_t *)v1), *(uint128_t *)a4, *(uint128_u *)a1);
    return;
}

void sub_141574210(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    local_58 = *(uint128_t *)a4;
    local_68 = *(uint128_t *)a2;
    sub_1416700e0(&local_48, &local_68, &local_58);
    *(uint128_t *)a1 = v_fmuladd32x4(v1, v2, local_48);
    return;
}

void sub_141574280(void *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v9;
    float v2, v8;

    v1 = *(uint128_t *)a3;
    v2 = *(float_u *)(((char *)(a2)) + 4);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v3 = *(uint32_u *)(((char *)(a2)) + 16);
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        a2 = ((char *)(a2)) + 8;
    } else {
        v6 = *(uint32_u *)(((char *)(a2)) + 12);
        v4 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v5 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v1 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    v7 = rcpps(v4);
    v8 = v2 * 0.017453292f;
    v9 = (uint128_t)as_u32(f32_fma(0.017453292f, *(float_u *)a2, -v8));
    *(uint128_t *)a1 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v4, v_fneg32x4(v5))), v7, v7), v1), 0), v5), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0));
    return;
}

void sub_141574310(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a4;
    local_58 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a5;
    local_48 = v1;
    local_68 = v2;
    sub_141574380(&local_48, &local_58, &local_38, &local_68);
    *(uint128_t *)a3 = v_fcmp_olt32x4(v3, local_38);
    return;
}

void sub_141574380(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a4;
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return;
}

void sub_1415743e0(void *a1, struct s_1415743e0_1 *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a6 == 0), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)v1;
        v2 = *(uint128_t *)a1;
    } else {
        v3 = a2->f0x0_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        if (a2->f0x18_8 == 1) {
            v5 = *(uint128_t *)a3;
            if ((uint8_t)movemask32x4(v_fcmp_uge32x4(0, v5)) == 0) {
                v7 = *(uint128_u *)&a2->f0xc_32;
                v6 = a2->f0x10_32;
                v8 = a2->f0xc_32;
                v9 = a2->f0x14_32;
                v10 = v_fsub32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 1, 1, 1, 1));
                v11 = rcpps(v10);
                v4 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v11, v_fneg32x4(v11)), v_fsub32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4);
            }
        }
        if (a2->f0x19_8 == 1) {
            v12 = a2->f0x8_32;
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = rcpps(v13);
            v4 = v_fmul32x4(v4, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), *(uint128_u *)a4), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        }
        v2 = v_fmax_x86_32x4(*(uint128_t *)v1, v4);
    }
    *(uint128_t *)a1 = v_fmin_x86_32x4(v_fmax_x86_32x4(v2, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

void sub_1415744d0(struct s_1415744d0_0 *a1, void *a2, struct s_1415744d0_2 *a3)
{
    uint64_t v1, v5;
    struct s_1415744d0_32 *v2;
    uint32_t v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[48];
    uint8_t local_88[64];

    v1 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + 0x3b30) + 8))));
    v2 = (struct s_1415744d0_32 *)a3->f0x8_64;
    v3 = *(uint32_u *)(v1 + ((int64_t)(int32_t)a3->f0x18_32 << 2) + 60);
    if (__builtin_expect(!!(v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))), 0)) {
        v4 = 0;
    } else {
        v5 = VCALL(v2, 30)(v2, v3);
        VCALL(v2, 33)(v2, (uint32_t)v5, local_c8);
        v4 = *(uint128_t *)&local_c8[16];
    }
    VCALL(v2, 17)(v2, local_c8);
    v6 = *(uint128_t *)&local_c8[16];
    v7 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v6, *(uint128_u *)&local_c8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4);
    VCALL(v2, 17)(v2, local_88);
    v8 = *(uint128_t *)&local_88[48];
    v9 = (uint32_t)v7;
    v10 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_88, v8)));
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_shuffle32x4(v10, v8, 0, 1, 2, 7);
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
    v14 = v_fround_rtz32x4(v_fmul32x4(v13, v12));
    v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    v16 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v8), 0, 1, 2, 7);
    v17 = v_fadd32x4(v16, *(uint128_u *)(((char *)((void *)a1)) + 16));
    local_d8 = v16;
    v18 = v_shuffle32x4(v17, local_d8, 0, 1, 2, 7);
    v19 = a1->f0x31c_32;
    v20 = v_fround_rtz32x4(v_fmul32x4(v18, v13));
    v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    local_e8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v_shuffle32x4(v10, v10, 2, 2, 6, 6));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v18), 0, 1, 2, 7), local_e8, 0, 1, 6, 3);
    return;
}

void sub_1415746b0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v3, *v15, *v68;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v66, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91;
    uint64_t v23, v65;

    v1 = ((char *)(a1)) + 640;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)(a1)) + 688;
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)a3;
    v6 = v_shuffle32x4(v_fsub32x4(v4, v2), v_sub16x8(v4, v2), 0, 1, 2, 7);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v6);
    v9 = v_shuffle32x4(v_fsub32x4(v5, v2), v_sub16x8(v5, v2), 0, 1, 2, 7);
    *(uint128_t *)a4 = 0;
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v10, v10, 1, 3), v9), v8);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(v13, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v14 = *(uint128_t *)v1;
        v15 = ((char *)(a1)) + 656;
        v16 = *(uint128_t *)v15;
        v17 = v_shuffle32x4(v_fsub32x4(v16, v14), v_sub16x8(v16, v14), 0, 1, 2, 7);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17), v8);
        v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v13, v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v22 = 0;
            v23 = 1;
        } else {
            v15 = ((char *)(a1)) + 672;
            v16 = *(uint128_t *)v15;
            v24 = v_shuffle32x4(v_fsub32x4(v16, v14), v_sub16x8(v16, v14), 0, 1, 2, 7);
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24), v8);
            v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v22 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            if (__builtin_expect(!!((v_fcmp_uge32x4(v13, v22) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v23 = 2;
                v28 = v22;
                v22 = v21;
                v21 = v28;
            } else {
                v29 = *(uint128_t *)v3;
                v30 = v_shuffle32x4(v_fsub32x4(v29, v14), v_sub16x8(v29, v14), 0, 1, 2, 7);
                v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v32 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v30), v8);
                v33 = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v21 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                if ((v_fcmp_uge32x4(v13, v21) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v34 = v_fsub32x4(v21, v22);
                    v35 = rcpps(v34);
                    v36 = v_fcmp_une32x4(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v_fsub32x4(v22, v13));
                    v37 = v_shuffle32x4(v_fsub32x4(v16, v29), v_sub16x8(v16, v29), 0, 1, 2, 7);
                    v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v39 = (uint64_t)v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v38, v38, 1, 3), v37);
                    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = rsqrtps(v42);
                    v44 = *(uint128_t *)(((char *)(a1)) + 736);
                    v45 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v36, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 752), v44), v44);
                    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = rsqrtps(v48);
                    v50 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v48), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45), u128(0x3f800000, 0x0));
                    v51 = v_shuffle32x4(v50, v50, 2, 2, 6, 6);
                    v52 = v_shuffle32x4(v_fmul32x4(v50, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39)), 0, 0, 1, 2, 7);
                    v53 = rcpps(v51);
                    v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    *(uint128_t *)a4 = v_select32x4(v_fcmp_oeq32x4(v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v51, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))));
                    v55 = *(uint128_t *)v15;
                    v56 = *(uint128_t *)v3;
                    v57 = v_shuffle32x4(v_fsub32x4(v56, v55), v_sub16x8(v56, v55), 0, 1, 2, 7);
                    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v59 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    v60 = v_shuffle32x4(v_fmuladd32x4(v36, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v58, v58, 1, 3), v57), v55), v55, 0, 1, 2, 7);
                    v61 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v62 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v59), v61, v61), v60));
                    v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
                    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v60), 0, 1, 2, 7);
                    return;
                }
                v23 = 3;
                v16 = v29;
                v15 = v3;
            }
        }
        v64 = v_fsub32x4(v21, v22);
        v65 = (uint64_t)(uint32_t)(v23 - 1) << 4;
        v66 = rcpps(v64);
        v67 = v_fcmp_une32x4(v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v64, v66, u128(0xbf800000bf800000, 0xbf800000bf800000)), v66, v_fneg32x4(v66)), v_fsub32x4(v22, v13));
        v68 = ((char *)(v1)) + v65;
        v69 = *(uint128_t *)v68;
        v70 = v_shuffle32x4(v_fsub32x4(v69, v16), v_sub16x8(v69, v16), 0, 1, 2, 7);
        v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v72 = (uint64_t)v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v71, v71, 1, 3), v70);
        v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = rsqrtps(v75);
        v77 = *(uint128_t *)(((char *)(a1)) + v65 + 704);
        v78 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v67, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)(((char *)(a1)) + ((uint32_t)v23 << 4) + 704), v77), v77);
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = rsqrtps(v81);
        v83 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v81), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v78), u128(0x3f800000, 0x0));
        v84 = v_shuffle32x4(v83, v83, 2, 2, 6, 6);
        v85 = v_shuffle32x4(v_fmul32x4(v83, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v72)), 0, 0, 1, 2, 7);
        v86 = rcpps(v84);
        v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        *(uint128_t *)a4 = v_select32x4(v_fcmp_oeq32x4(v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v86, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86), v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))));
        v88 = *(uint128_t *)v15;
        v89 = *(uint128_t *)v68;
        v90 = v_shuffle32x4(v_fsub32x4(v88, v89), v_sub16x8(v88, v89), 0, 1, 2, 7);
        v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v59 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v60 = v_shuffle32x4(v_fmuladd32x4(v67, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v91, v91, 1, 3), v90), v89), v89, 0, 1, 2, 7);
        v61 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v62 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v59), v61, v61), v60));
        v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v60), 0, 1, 2, 7);
        return;
    }
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return;
}

void sub_141574d00(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    void *v5, *v6;
    float v20, v30;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[12];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint32_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)(((char *)(a3)) + 48);
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)(((char *)(a3)) + 32);
    v4 = *(uint128_t *)(((char *)(a3)) + 16);
    v5 = (void *)a5;
    v6 = (void *)a7;
    *(uint128_t *)&local_148[16] = *(uint128_t *)a2;
    v7 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v9 = *(uint128_t *)a4;
    v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v7, v8, 2, 6, 3, 7);
    v12 = *(uint128_t *)v5;
    local_168 = v3;
    local_178 = v4;
    local_188 = v2;
    v13 = v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v14 = v_fsub32x4(v9, v1);
    v15 = (uint32_t)v14;
    v16 = v_fmuladd32x4(v13, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v10, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    v17 = v_fsub32x4(v12, v1);
    v18 = (uint32_t)v17;
    v19 = v_fmuladd32x4(v13, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v10, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    local_c8 = v19;
    sub_1408c80d0(local_148, &local_c8);
    local_d8 = v16;
    sub_1408c80d0(&local_158, &local_d8);
    v20 = *(float_u *)v6;
    v21 = *(uint128_t *)local_148;
    if (v20 != 3.4028235e38f) {
        if (__builtin_expect(!!(!(1.5707964f > as_f32(as_u32(as_f32((uint32_t)v21) - v20) & 0x7fffffff))), 0)) {
            if (a6 == 0) {
                *(float_u *)local_148 = v20;
                v21 = *(uint128_t *)local_148;
            } else {
                *(uint32_u *)v6 = v21;
            }
            v22 = local_158;
            local_108 = v_fmuladd32x4(v_fsub32x4(v21, v22), u128(0x3f0000003f000000, 0x3f0000003f000000), v22);
            sub_1408c95f0(local_128, ((struct s_1403bc1c0_2 *)(&local_108)));
            v23 = *(uint32_u *)local_128;
            v24 = *(uint32_u *)&local_128[4];
            v25 = *(uint32_u *)&local_128[8];
            v26 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), local_168, v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), local_178, v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), local_188, v1)));
            *(uint128_t *)a1 = v26;
            return;
        }
    }
    *(uint32_u *)v6 = v21;
    v26 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v12, v9), v9);
    v27 = v_fsub32x4(v26, v1);
    v28 = (uint32_t)v27;
    local_f8 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v13, v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v11, v_fmul32x4(v10, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
    sub_1408c80d0(&local_e8, &local_f8);
    v29 = local_158;
    v30 = as_f32(local_e8);
    if (!(v30 > as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < as_f32((uint32_t)v21)), 0, 32), v29, v21))) || !(as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < as_f32((uint32_t)v29)), 0, 32), v29, v21)) > v30)) {
        v31 = 0;
    } else {
        v32 = (uint64_t)v16;
        v33 = *(uint128_t *)&local_148[16];
        v34 = v_fsub32x4((uint128_t)(uint64_t)v19, v32);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rcpps(v37);
        v39 = v_shuffle32x4(v_fmul32x4(v34, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fmuladd32x4(v34, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v37) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32);
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fmul32x4(v33, u128(0x3e8000003e800000, 0x3e8000003e800000));
        v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v45 = v_fmuladd32x4(v33, u128(0x3f2666663f266666, 0x3f2666663f266666), v_fneg32x4(v43));
        v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = rcpps(v45);
        v31 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v43, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46)), v_fmuladd32x4(v_fmuladd32x4(v48, v45, u128(0xbf800000bf800000, 0xbf800000bf800000)), v48, v_fneg32x4(v48))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    if (__builtin_expect(!!((v_fcmp_uge32x4(v31, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        local_118 = v_fmuladd32x4(v_fsub32x4(v21, v29), u128(0x3f0000003f000000, 0x3f0000003f000000), v29);
        sub_1408c95f0(local_128, ((struct s_1403bc1c0_2 *)(&local_118)));
        v49 = *(uint32_u *)local_128;
        v50 = *(uint32_u *)&local_128[4];
        v51 = *(uint32_u *)&local_128[8];
        v52 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), local_168, v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), local_178, v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), local_188, v1)));
        v26 = v_fmuladd32x4(v_fsub32x4(v26, v52), v31, v52);
    }
    *(uint128_t *)a1 = v26;
    return;
}

int32_t sub_141575190(struct s_141575190_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct class_146696f80 *v1, *v3, *v24;
    uint64_t v2, v8, v11, v19, v21, v23, v27;
    uint32_t v4, v22, v25;
    uint128_t v5, v6, v7, v9, v10, v12, v13, v14, v15, v16, v17, v18, v20, v26, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v56, v57;
    void *v55;
    uint64_t local_1a0;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];

    v1 = (struct class_146696f80 *)a1->f0x8_64;
    local_1a0 = (uint64_t)a3;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8))));
    v3 = (struct class_146696f80 *)a1->f0x8_64;
    v4 = *(uint32_u *)(v2 + ((int64_t)(int32_t)a1->f0x18_32 << 2) + 76);
    sub_1415d4170(((struct class_146699020 *)(v1)), &local_188);
    VCALL(a1, 7)(a1, &local_128);
    VCALL(a1, 10)(a1, &local_138);
    v5 = local_128;
    v6 = v_fmul32x4(local_138, *(uint128_u *)a2);
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
        v7 = 0;
    } else {
        v8 = v3->vt->vf30(v3, v4);
        v3->vt->vf33(v3, (uint32_t)v8, local_118);
        v7 = *(uint128_t *)&local_118[16];
    }
    VCALL(v1, 61)(v1, &local_198);
    sub_1451e9330(v3, v4, ((struct s_14031f560_33 *)(local_178)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_178)), *(uint64_u *)&local_178[8], ((struct s_14029a420_1 *)(local_118)));
    v9 = *(uint128_t *)local_118;
    if (__builtin_expect(!!(v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))), 0)) {
        v10 = u128(0x3f80000000000000, 0x0);
    } else {
        v11 = v3->vt->vf30(v3, v4);
        v3->vt->vf33(v3, (uint32_t)v11, local_118);
        v10 = *(uint128_t *)local_118;
    }
    v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v13 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v12, v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
    v15 = v_fadd32x4(v14, v14);
    local_158 = v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 3, 3, 7, 7), v9), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12)));
    sub_1416700e0(&local_148, &local_158, &local_188);
    v17 = local_198;
    v16 = local_148;
    sub_141575750(a1, local_178);
    v18 = *(uint128_t *)local_178;
    v19 = VCALL(a1, 3)(a1);
    v20 = local_188;
    v21 = VCALL(a1, 3)(a1);
    v22 = a4 != 0 ? a4 : 2;
    if (__builtin_expect(!!(v22 == 1), 0)) {
        v23 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 0x3b30) + 8))));
        v24 = (struct class_146696f80 *)a1->f0x8_64;
        v25 = *(uint32_u *)(v23 + ((int64_t)(int32_t)a1->f0x18_32 << 2) + 68);
        if (__builtin_expect(!!(v25 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v24->f0x8_64)))), 0)) {
            v26 = 0;
        } else {
            v27 = v24->vt->vf30(v24, v25);
            v24->vt->vf33(v24, (uint32_t)v27, local_118);
            v26 = *(uint128_t *)&local_118[16];
        }
    } else {
        v26 = v_fmuladd32x4(v_fneg32x4(v5), v6, v7);
    }
    v28 = rcpps(u128(0x3e32b8c33e32b8c3, 0x3e32b8c33e32b8c3));
    v29 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x3e32b8c33e32b8c3, 0x3e32b8c33e32b8c3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28), v_fadd32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0xbdb2b8c2bdb2b8c2, 0xbdb2b8c2bdb2b8c2))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f060a923f060a92, 0x3f060a923f060a92));
    v30 = v_fcmp_une32x4(v18, 0) & ((v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = -(uint32_t)(uint8_t)v19;
    v32 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v29, v30), v_fmuladd32x4(v_fneg32x4(v29), v30, u128(0x8000000080000000, 0x8000000080000000)));
    v33 = v_fmul32x4(v32, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v34 = v_ftosi_rtz32x4(v_fadd32x4(v33, (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v35 = v_sitof32x4(v34);
    v36 = v_eq32x4(v34 & u128(0x200000002, 0x200000002), 0);
    v37 = v_fmuladd32x4(v35, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v35, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v32, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v38, v37), v37);
    v40 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v41 = v34 & u128(0x100000001, 0x100000001);
    v42 = v_select32x4(v_eq32x4(v41, 0), v39, v40);
    v43 = v_select32x4(v_sub32x4(0, v41), v39, v40);
    v44 = v_select32x4(v_eq32x4(v_sub32x4(v34, v_eq32x4(v36, v36)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
    v45 = v_shuffle32x4(v_fmul32x4(v_select32x4(v36, v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), v20), v44, 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    v50 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
    v51 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v48), v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49)), v17);
    v52 = v_fneg32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7));
    v53 = v_fmuladd32x4(v52, v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v50));
    v54 = v_fadd32x4(v53, v53);
    v55 = (void *)local_1a0;
    v56 = -(uint32_t)(uint8_t)v21;
    v57 = v_fadd32x4(v_fmuladd32x4(v54, v_shuffle32x4(v44, v44, 3, 3, 7, 7), v51), v_fmuladd32x4(v52, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v50)));
    *(uint128_t *)v55 = v_select32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)(((char *)(v55)) + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v57, v57, 1, 2, 4, 7)), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v_shuffle32x4(v20, v20, 1, 2, 4, 7)));
    *(uint128_t *)(((char *)(v55)) + 32) = v20;
    *(uint128_t *)(((char *)(v55)) + 48) = v26;
    return v22;
}

void sub_141575750(struct s_141575750_0 *a1, void *a2)
{
    struct s_141575750_33 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    struct s_141575750_32 *v4;
    uint128_t v5;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = ((struct class_146696f80 *)(*(ptr_u *)(a1->f0x8_64 + 0x3b30)));
    v2 = *(uint32_u *)(g_14669fec0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2));
    v3 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v1->f0x10_64 + 128))), v2);
    v4 = (struct s_141575750_32 *)a1->f0x8_64;
    if ((uint32_t)v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
        v5 = 0;
    } else {
        v6 = VCALL(v4, 30)(v4, (uint32_t)v3);
        VCALL(v4, 33)(v4, (uint32_t)v6, local_48);
        v5 = *(uint128_t *)&local_48[16];
    }
    local_58 = v5;
    sub_1449390b0(a1, a2, &local_58);
    return;
}

void sub_141575800(uint64_t a1, uint64_t a2, struct class_1466998a0 *a3, struct s_141575800_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint8_t a13, uint64_t a14)
{
    struct class_146696f80 *v1, *v6, *v9, *v12;
    void *v2, *v3, *v4, *v43, *v44, *v49, *v64, *v90;
    uint64_t v5, v8, v11, v45, v48, v63, v76, v79, v147, v150;
    struct s_144efb860_0 *v7, *v10;
    uint32_t v13, v40, v46, v59, v61, v77, v148;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v39, v41, v47, v50, v51, v52, v53, v54, v55, v56, v57, v58, v62,
        v65, v66, v67, v68, v71, v72, v73, v74, v75, v78, v80, v82, v83, v84, v85, v86, v88, v89, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v149, v151, v152, v153, v154, v155, v156, v157, v159, v160,
        v161, v162, v163, v164, v165, v166, v167;
    float v38, v158;
    struct s_144e05fa0_0 *v42;
    struct class_146696f80 *v60;
    struct s_141575800_35 *v69;
    uint8_t v70, v87;
    struct s_141575800_36 *v81;
    uint32_t local_29c;
    uint8_t local_298[16];
    uint8_t local_288[48];
    uint8_t local_258[32];
    uint8_t local_238[16];
    uint8_t local_228[80];
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[16];

    v1 = (struct class_146696f80 *)a4->f0x8_64;
    *(uint64_u *)&local_288[40] = a1;
    v2 = (void *)a14;
    v3 = (void *)a7;
    v4 = (void *)a11;
    *(uint64_u *)local_298 = a2;
    v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8))));
    v6 = (struct class_146696f80 *)a4->f0x8_64;
    v7 = ((struct class_146696f80 *)(*(ptr_u *)(v6->f0x3b30_64 + 8)));
    local_29c = *(uint32_u *)(v5 + ((int64_t)(int32_t)a4->f0x18_32 << 2) + 60);
    v8 = sub_144f62e80(v7);
    v9 = (struct class_146696f80 *)a4->f0x8_64;
    v10 = ((struct class_146696f80 *)(*(ptr_u *)(v9->f0x3b30_64 + 8)));
    *(uint32_u *)&local_288[16] = *(uint32_u *)(v8 + ((int64_t)(int32_t)a4->f0x18_32 << 2) + 68);
    v11 = sub_144f62e80(v10);
    v12 = (struct class_146696f80 *)a4->f0x8_64;
    v13 = *(uint32_u *)(v11 + ((int64_t)(int32_t)a4->f0x18_32 << 2) + 76);
    *(ptr_u *)local_288 = v12;
    *(uint32_u *)&local_288[8] = v13;
    *(uint8_t *)v2 = 0;
    *(uint64_u *)&local_228[64] = 0x100000001;
    *(uint64_u *)&local_228[72] = 0x100000001;
    v14 = *(uint128_t *)v4;
    v15 = v_fmul32x4(v14, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v16 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, v16));
    v18 = v_sitof32x4(v17);
    v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v14));
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
    v22 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v17 & u128(0x100000001, 0x100000001);
    v24 = v_select32x4(v_eq32x4(v23, 0), v21, v22);
    v25 = v_select32x4(v_sub32x4(0, v23), v21, v22);
    v26 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
    sub_1451e9330(v12, v13, ((struct s_14031f560_33 *)(local_100)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_100)), *(uint64_u *)&local_100[8], ((struct s_14029a420_1 *)(local_228)));
    v28 = *(uint128_u *)&local_228[48] ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1451e9330(v12, v13, ((struct s_14031f560_33 *)(local_258)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_258)), *(uint64_u *)&local_258[8], ((struct s_14029a420_1 *)(local_228)));
    v29 = v_fmul32x4(v28, *(uint128_u *)&local_228[32]);
    sub_1451e9330(v12, v13, ((struct s_14031f560_33 *)(local_258)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_258)), *(uint64_u *)&local_258[8], ((struct s_14029a420_1 *)(local_228)));
    v30 = v_shuffle32x4(v29, 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)v3, v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v33 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)&local_228[16]), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a8, v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    v36 = v_fmuladd32x4(v35, v26, v_fmul32x4(v27, v32));
    sub_144e48c60(v9, *(uint32_u *)&local_288[16], local_238);
    sub_144e48c60(v12, v13, &local_118);
    v37 = v_fadd32x4(v_fmuladd32x4(v27, v35, v_fneg32x4(v_fmul32x4(v26, v32))), local_118);
    v38 = f32_sqrt(f32_fma(as_f32((uint32_t)v36), as_f32((uint32_t)v36), as_f32((uint32_t)v37) * as_f32((uint32_t)v37)));
    v39 = insert128(v37, as_u32(v38), 0, 32);
    if (a13 != 0) {
        v40 = 0x3f800000;
    } else {
        v40 = 0x3dcccccd;
    }
    v41 = v_fmul32x4(v_shuffle32x4((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0), *(uint128_u *)v3);
    v42 = (struct s_144e05fa0_0 *)v6->f0x8_64;
    v43 = (void *)a10;
    v44 = (void *)a9;
    *(uint128_t *)&local_288[16] = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0), *(uint128_u *)local_238);
    v45 = sub_144e05fa0(v42);
    v46 = local_29c;
    if (__builtin_expect(!!(v46 == (uint32_t)v45), 1)) {
        v47 = 0;
    } else {
        v48 = v6->vt->vf30(v6, v46);
        v6->vt->vf33(v6, (uint32_t)v48, local_228);
        v47 = *(uint128_t *)&local_228[16];
    }
    v49 = (void *)a12;
    a3->vt->vf17(a3, local_228);
    v50 = *(uint128_t *)local_228;
    v51 = *(uint128_t *)&local_228[32];
    v52 = *(uint32_u *)&local_228[24];
    v53 = v_shuffle32x4(v50, v51, 0, 4, 1, 5);
    v54 = v_shuffle32x4(*(uint128_t *)&local_228[16], 0, 0, 4, 1, 5);
    v55 = v_shuffle32x4(v_fmul32x4(v47, v_fmuladd32x4(0, v_shuffle32x4(v53, v54, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v53, v54, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v50, v51, 2, 6, 3, 7), v_shuffle32x4(v52, v52, 0, 0, 0, 0), 0, 4, 1, 5)))), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fmul32x4(v_fsub32x4(v57, v_fadd32x4(v41, *(uint128_u *)v44)), *(uint128_u *)v43);
    v59 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
    *(ptr_u *)local_258 = a3;
    *(uint32_u *)&local_258[8] = v59;
    sub_1415d4170(((struct class_146699020 *)(a3)), &local_1d8);
    v60 = ((struct class_146696f80 *)(*(ptr_u *)local_288));
    v61 = *(uint32_u *)&local_288[8];
    if (__builtin_expect(!!(v61 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v60->f0x8_64)))), 0)) {
        v62 = 0;
    } else {
        v63 = v60->vt->vf30(v60, v61);
        v60->vt->vf33(v60, (uint32_t)v63, local_228);
        v62 = *(uint128_t *)&local_228[16];
    }
    v64 = (void *)a5;
    local_138 = v62;
    sub_1415f9490(((struct s_14001cf40_32 *)(local_258)), &local_128, &local_138);
    v65 = v_shuffle32x4(v_fmul32x4(local_128, local_1d8), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fmin_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), *(uint128_u *)v49), 0);
    a3->vt->vf17(a3, local_228);
    v68 = *(uint128_u *)&local_228[16];
    v69 = ((struct s_14000bb40_32 *)(*(ptr_u *)local_298));
    v70 = v69->f0x1a_8;
    v71 = v_fadd32x4(v_shuffle32x4(v68, v68, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v72 = rcpps(v71);
    v73 = v_fmuladd32x4(v67, v_fmuladd32x4(v_fmuladd32x4(v72, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v72, v_fneg32x4(v72)), v58);
    if (__builtin_expect(!!(v70 == 1), 1)) {
        v74 = *(uint128_t *)v64;
        sub_1415d4170(((struct class_146699020 *)(a3)), &local_148);
        v75 = v_fmuladd32x4(v73, local_148, v74);
        v76 = sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)));
        v77 = local_29c;
        if (v77 == (uint32_t)v76) {
            v78 = 0;
        } else {
            v79 = v6->vt->vf30(v6, v77);
            v6->vt->vf33(v6, (uint32_t)v79, local_228);
            v78 = *(uint128_t *)&local_228[16];
        }
        local_168 = v_fsub32x4(v75, v78);
        sub_141576690(((struct class_146699e40 *)(a3)), &local_158, &local_168);
        v80 = local_158 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        sub_1451e9330(v60, v61, ((struct s_14031f560_33 *)(local_258)), 0);
        sub_141342c90(((struct s_140045f20_0 *)(local_258)), ((struct s_140003c30_33 *)(local_228)));
        v81 = ((struct s_14000bb40_32 *)(*(ptr_u *)local_298));
        v82 = v_fround_rne32x4(v_fmul32x4(v80, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v83 = (uint128_t)as_u32(*(float_u *)local_228 * 0.5f);
        v84 = v_fmuladd32x4(v82, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v80);
        v85 = v_fmul32x4(v84, v84);
        v86 = v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v73 = v_fmax_x86_32x4(v73, v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v82) & *(uint128_u *)&local_228[64], 0), v_fmul32x4(v86, v84), v_fmuladd32x4(v_fneg32x4(v84), v86, u128(0x8000000080000000, 0x8000000080000000))), v_shuffle32x4(v83, v83, 0, 0, 0, 0)));
        v87 = v81->f0x1a_8;
    } else {
        v87 = v70;
    }
    v88 = v_fadd32x4(v73, *(uint128_u *)v44);
    if ((v87 & 1) != 0) {
        v89 = *(uint128_t *)v64;
        v90 = (void *)a6;
        *(uint128_t *)local_298 = v39;
        *(uint128_t *)&local_258[16] = v89;
        sub_1415d4170(((struct class_146699020 *)(a3)), local_178);
        v91 = *(uint128_t *)v90;
        v92 = *(uint128_t *)local_178;
        v93 = v91 ^ u128(0x8000000080000000, 0x8000000080000000);
        v94 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7)), v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), v_shuffle32x4(v91, v91, 1, 2, 4, 7)));
        v95 = v_shuffle32x4(v93, v_shuffle32x4(v94, v92, 0, 5, 2, 3), 4, 5, 2, 3);
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 6), v_shuffle32x4(v95, v95, 1, 2, 4, 5));
        v97 = v_fadd32x4(v96, v_shuffle32x4(v95, v95, 0, 1, 6, 4));
        v98 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v95, v96), v97, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v99 = rsqrtps(v98);
        v100 = v_shuffle32x4(v_shuffle32x4(v94, v92, 4, 5, 2, 3), v93, 0, 5, 2, 3);
        v101 = v_shuffle32x4(v_shuffle32x4(v92, v93, 4, 5, 2, 3), v94, 2, 0, 5, 4);
        v102 = (uint32_t)v94;
        v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
        v104 = v_shuffle32x4(v93, v93, 2, 2, 6, 6);
        v105 = v_shuffle32x4(v100, v100, 1, 2, 4, 4);
        v106 = v_fadd32x4(v101, v105);
        v107 = v_fsub32x4(v101, v105);
        v108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v109 = v_shuffle32x4(v106, v107, 4, 1, 2, 3);
        v110 = v_shuffle32x4(v106, v107, 0, 5, 2, 3);
        v111 = (uint32_t)v108;
        v112 = *(uint32_u *)&local_178[4];
        v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
        v114 = (uint32_t)v_fcmp_olt32x4(0, v97);
        v115 = v_select32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v108, v108, 3, 3, 7, 7), v_shuffle32x4(v107, v98, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v103, v104) & v_fcmp_olt32x4(v113, v104), v_fmul32x4(v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v106, v107, 1, 0, 6, 6), v98, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v103, v113), v_fmul32x4(v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v110, v110, 1, 2), v98, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v109, v109, 0, 2, 5, 4), v98, 4, 1, 2, 3), v_shuffle32x4(v111, v111, 0, 0, 0, 0)))));
        sub_1451e9330(v60, v61, ((struct s_14031f560_33 *)(local_1c8)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_1c8)), *(uint64_u *)&local_1c8[8], ((struct s_14029a420_1 *)(local_228)));
        v116 = *(uint128_t *)local_228;
        v117 = *(uint128_t *)&local_228[16];
        v118 = *(uint128_t *)&local_228[32];
        v119 = *(uint32_u *)&local_228[40];
        v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
        v121 = v_shuffle32x4(v118, v_shuffle32x4(v116, v117, 0, 5, 2, 3), 4, 5, 2, 3);
        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 6), v_shuffle32x4(v121, v121, 1, 2, 4, 5));
        v123 = v_fadd32x4(v122, v_shuffle32x4(v121, v121, 0, 1, 6, 4));
        v124 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v121, v122), v123, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v125 = rsqrtps(v124);
        v126 = v_shuffle32x4(v_shuffle32x4(v117, v118, 4, 5, 2, 3), v116, 2, 0, 5, 4);
        v127 = v_shuffle32x4(v_shuffle32x4(v116, v117, 4, 5, 2, 3), v118, 0, 5, 2, 3);
        v128 = v_shuffle32x4(v127, v127, 1, 2, 4, 4);
        v129 = v_fadd32x4(v126, v128);
        v130 = v_fsub32x4(v126, v128);
        v131 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v132 = v_shuffle32x4(v129, v130, 4, 1, 2, 3);
        v133 = v_shuffle32x4(v129, v130, 0, 5, 2, 3);
        v134 = (uint32_t)v_fcmp_olt32x4(0, v123);
        v135 = (uint32_t)v131;
        v136 = *(uint32_u *)local_228;
        v137 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
        v138 = *(uint32_u *)&local_228[20];
        v139 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
        v140 = (uint32_t)v115;
        v141 = v_select32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v131, v131, 3, 3, 7, 7), v_shuffle32x4(v130, v124, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v137, v120) & v_fcmp_olt32x4(v139, v120), v_fmul32x4(v_shuffle32x4(v131, v131, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v129, v130, 1, 0, 6, 6), v124, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v137, v139), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v133, v133, 1, 2), v124, 0, 5, 2, 3), v_shuffle32x4(v131, v131, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v132, v132, 0, 2, 5, 4), v124, 4, 1, 2, 3)))));
        v142 = v_shuffle32x4(v141 ^ u128(0x8000000080000000, 0x8000000080000000), v141, 0, 1, 2, 7);
        v143 = v142 ^ u128(0x8000000080000000, 0x8000000080000000);
        v144 = v_shuffle32x4(v143, v142, 0, 5, 2, 7);
        v145 = v_shuffle32x4(v143, v142, 4, 1, 2, 7);
        *(uint128_t *)local_258 = v_fmuladd32x4(v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_shuffle32x4(v145, v145, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_shuffle64x2(v142, v143, 1, 2), v_fmuladd32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_shuffle32x4(v144, v144, 3, 2, 5, 4), v_fmul32x4(v142, v_shuffle32x4(v115, v115, 3, 3, 7, 7)))));
        sub_1415764d0(local_1c8, ((struct s_14001cf40_32 *)(local_288)), 0, ((struct s_140006c10_32 *)(local_258)));
        sub_1415d4170(((struct class_146699020 *)(a3)), local_188);
        local_198 = *(uint128_t *)local_1c8;
        local_1a8 = v88;
        sub_141574210(local_1c8, &local_198, &local_1a8, local_188);
        v146 = *(uint128_t *)local_1c8;
        v147 = sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)));
        v148 = local_29c;
        if (v148 == (uint32_t)v147) {
            v149 = 0;
        } else {
            v150 = v6->vt->vf30(v6, v148);
            v6->vt->vf33(v6, (uint32_t)v150, local_228);
            v149 = *(uint128_t *)&local_228[16];
        }
        v151 = v_fsub32x4(v149, v146);
        v152 = v_shuffle32x4(v_fmul32x4(v151, v151), 0, 0, 1, 2, 7);
        v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
        v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
        v155 = rsqrtps(v154);
        v156 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v154) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v155, v155), v154), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v155, v155), v154);
        v38 = as_f32((uint32_t)*(uint128_t *)local_298);
    } else {
        v156 = v_fsub32x4(v57, v88);
    }
    if (__builtin_expect(!!((v_fcmp_uge32x4(v156, v41) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        *(uint8_t *)a14 = 1;
        v156 = v41;
    } else {
        v157 = *(uint128_t *)&local_288[16];
        if ((v_fcmp_uge32x4(v157, v156) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint8_t *)a14 = 1;
            v156 = v157;
        }
    }
    v158 = *(float_u *)local_238;
    v159 = acosf(f32_min_x86(f32_max_x86(f32_fma(v158, v158, f32_fma(v38, v38, -(as_f32((uint32_t)v156) * as_f32((uint32_t)v156)))) / (v38 * (v158 + v158)), -1.0f), 1.0f));
    v160 = rcpps(v37);
    v161 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v160, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v160, v160), v36);
    v162 = rcpps(v161);
    v163 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v161 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v164 = v_select32x4(v163, v_fmuladd32x4(v_fmuladd32x4(v161, v162, u128(0xbf800000bf800000, 0xbf800000bf800000)), v162, v_fneg32x4(v162)), v161);
    v165 = v_fmul32x4(v164, v164);
    v166 = v_fmul32x4(v165, v165);
    v167 = (uint128_t)as_u32(3.1415927f - as_f32((uint32_t)v159));
    *(uint128_t *)*(uint64_u *)&local_288[40] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v167, v167, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v166, v166), v164), v_fmuladd32x4(v165, v_fmuladd32x4(v165, v_fmuladd32x4(v165, v_fmuladd32x4(v165, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v165, v164), v_fmuladd32x4(v165, v_fmuladd32x4(v165, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v163 & ((v161 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v164)))), 0), u128(0x4032b8c24032b8c2, 0x4032b8c24032b8c2));
    return;
}

__regs_t sub_1415764d0(void *a1, struct s_1415764d0_1 *a2, uint32_t a3, struct s_1415764d0_3 *a4)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v3, v5, v8;
    struct class_146696f80 *v2, *v4;
    uint128_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_b0[16];
    uint8_t local_98[64];
    uint8_t local_50[24];
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbp;
    local_28 = rbx;
    local_38 = xmm6;
    v1 = a3;
    sub_1451e9330(((struct class_146696f80 *)(a2->f0x0_64)), a2->f0x8_32, ((struct s_14031f560_33 *)(local_b0)), 0);
    v2 = (struct class_146696f80 *)a2->f0x0_64;
    v3 = v2->vt->vf49(v2, a2->f0x8_32);
    if (__builtin_expect(!!((uint8_t)v3 == 255), 0)) {
        *(ptr_u *)local_98 = (void *)&g_1462feb60;
        *(uint64_u *)&local_98[8] = 0;
        *(uint8_t *)&local_98[16] = 255;
    } else {
        v4 = (struct class_146696f80 *)a2->f0x0_64;
        v4->vt->vf9(v4, local_98, (uint32_t)v3);
    }
    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 0x3b30) + 8))));
    v5 = *(int32_u *)(g_146765f8c + (v1 << 2)) + (uint64_t)g_146765f8c;
    switch (v1) {
    case 0:
        v6 = u128(0xbf000000, 0xbf00000000000000);
        break;
    case 1:
        v6 = u128(0x3f000000, 0xbf00000000000000);
        break;
    case 2:
        v6 = u128(0xbf0000003f000000, 0xbf000000bf000000);
        break;
    case 3:
        v6 = u128(0x3f0000003f000000, 0xbf0000003f000000);
        break;
    case 4:
        v6 = u128(0x3f000000bf000000, 0xbf0000003f000000);
        break;
    case 5:
        v6 = u128(0xbf000000bf000000, 0xbf000000bf000000);
        break;
    default:
        __indirect_jump(__undef64(),   v5,   g_146765f8c,   a2,   v1,   a1,   a4);
    }
    sub_1451e9330(((struct class_146696f80 *)(a2->f0x0_64)), a2->f0x8_32, ((struct s_14031f560_33 *)(local_50)), 0);
    sub_141342c90(((struct s_140045f20_0 *)(local_50)), ((struct s_140003c30_33 *)(local_98)));
    v7 = v_fmul32x4(v6, *(uint128_u *)local_98);
    ((void (*)(FD_ANYARGS))sub_14536b740)(*(uint64_u *)local_b0, *(uint64_u *)&local_b0[8], local_98,   &v8);
    v9 = (uint32_t)v7;
    v10 = *(uint128_t *)a4;
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v12 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)&local_98[16], v_fmuladd32x4(*(uint128_t *)local_98, v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)&local_98[48])));
    v13 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
    v15 = v_fadd32x4(v14, v14);
    v16 = a4->f0xc_32;
    v17 = v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fadd32x4(v12, *(uint128_u *)(((char *)((void *)a4)) + 16))), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v11)));
    *(uint128_t *)a1 = v17;
    return __regs(  v8,   v17);
}

uint64_t sub_141576690(struct class_146699e40 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_141af81c0(((struct class_146699020 *)(a1)), &local_88);
    v1 = v_fsub32x4(*(uint128_t *)a3, local_88);
    a1->vt->vf62(a1, &local_98);
    v2 = v_shuffle32x4(v_fmul32x4(v1, local_98), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = a1->vt->vf61(a1, &local_a8);
    v6 = rcpps(v4);
    v7 = v_shuffle32x4(v_fmul32x4(v1, local_a8), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), v9);
    v12 = rcpps(v11);
    v13 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v14 = v_select32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v12, v_fneg32x4(v12)), v11);
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v13 & ((v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v14)));
    *(uint128_t *)a2 = v_select32x4(v_fcmp_oeq32x4(v4, v10), v_select32x4(v_fcmp_olt32x4(0, v9), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v4, v10), v_fadd32x4(v17, v_select32x4(v_fcmp_olt32x4(v9, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v17));
    return v5;
}

void sub_1415768b0(struct s_1415768b0_0 *a1, uint64_t a2, struct class_1466998a0 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16, uint64_t a17, uint64_t a18, uint64_t a19, uint64_t a20)
{
    struct s_1415768b0_32 *v1;
    struct s_1415768b0_33 *v2;
    uint32_t v3, v53, v77, v80, v88, v94, v138, v162, v447, v759;
    uint128_t v4, v6, v7, v8, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v74, v76, v91, v93, v96, v97, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v140, v141, v142, v143, v144, v145, v146, v147, v148, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v163, v165, v170, v172, v174, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v196, v197, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228,
        v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244,
        v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260,
        v261, v262, v263, v264, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277,
        v278, v280, v281, v282, v283, v284, v285, v286, v287, v294, v297, v298, v299, v300, v302, v303,
        v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319,
        v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335,
        v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351,
        v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367,
        v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383,
        v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v399,
        v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v412, v413, v414, v415,
        v416, v417, v418, v419, v420, v421, v422, v423, v424, v425, v426, v428, v429, v430, v431, v432,
        v433, v434, v435, v436, v437, v438, v439, v440, v441, v442, v443, v444, v445, v449, v450, v452,
        v453, v454, v455, v456, v457, v458, v459, v460, v461, v462, v463, v464, v465, v466, v467, v468,
        v469, v470, v471, v472, v473, v474, v475, v476, v477, v478, v479, v480, v481, v482, v483, v484,
        v485, v486, v487, v488, v489, v490, v491, v492, v493, v494, v495, v496, v497, v498, v499, v500,
        v501, v502, v503, v504, v505, v506, v507, v508, v509, v510, v511, v512, v513, v514, v515, v516,
        v517, v518, v519, v520, v521, v522, v523, v524, v525, v526, v527, v528, v529, v530, v531, v532,
        v533, v534, v535, v536, v537, v538, v539, v540, v541, v542, v543, v544, v545, v546, v547, v548,
        v549, v550, v551, v552, v553, v554, v555, v556, v557, v558, v559, v560, v561, v562, v563, v564,
        v565, v566, v567, v568, v569, v570, v571, v572, v573, v574, v575, v576, v577, v578, v579, v580,
        v582, v583, v584, v585, v586, v587, v588, v589, v590, v591, v592, v593, v594, v595, v596, v597,
        v598, v599, v600, v601, v602, v603, v604, v605, v606, v607, v608, v609, v610, v611, v612, v613,
        v614, v615, v616, v617, v618, v619, v620, v621, v622, v623, v624, v625, v626, v627, v628, v629,
        v630, v631, v632, v633, v634, v635, v636, v637, v638, v639, v640, v641, v642, v643, v644, v645,
        v646, v647, v648, v649, v650, v651, v652, v653, v654, v655, v656, v657, v658, v659, v660, v661,
        v662, v663, v664, v665, v666, v667, v668, v669, v670, v671, v672, v673, v674, v675, v676, v677,
        v678, v679, v680, v681, v682, v683, v684, v685, v686, v687, v689, v690, v691, v692, v693, v694,
        v695, v696, v697, v698, v699, v700, v701, v702, v703, v704, v705, v706, v707, v708, v709, v710,
        v711, v712, v713, v714, v715, v716, v717, v718, v719, v720, v721, v722, v723, v724, v725, v726,
        v727, v728, v729, v730, v731, v732, v733, v734, v735, v736, v737, v738, v739, v740, v741, v742,
        v743, v744, v745, v746, v747, v748, v749, v767, v768, v769, v770;
    uint64_t v5, v16, v73, v84, v85, v86, v137, v149, v168, v265, v279, v292, v448, v451, v751, v756;
    struct s_1415768b0_34 *v9;
    struct s_1415768b0_36 *v10;
    uint16_t v14, v15;
    struct class_1466998a0 *v52;
    float v54, v83, v427;
    void *v75, *v78, *v92, *v98, *v99, *v131, *v133, *v134, *v136, *v171, *v173, *v175, *v296, *v581,
        *v753, *v755, *v757, *v760, *v761, *v762, *v771;
    bool v79, v87;
    uint8_t v81, v89, v90, v135, v164, v288, v290, v758;
    int32_t v82, v166, v167, v289, v291, v750;
    struct s_141340990_2 *v95;
    struct s_141340990_1 *v110;
    struct s_141340990_1 *v132;
    struct s_1415768b0_38 *v139;
    struct s_1415768b0_37 *v150;
    struct class_1466998a0 *v151;
    struct s_1418728e0_0 *v161;
    v256_t v169, v293, v752, v754, v763, v764, v765, v766, v772, v773, v774, v775, v776, v777;
    struct s_1415768b0_39 *v198;
    struct s_1415768b0_40 *v295;
    struct s_141343060_0 *v301;
    struct s_144efb860_0 *v446;
    struct s_141343060_0 *v688;
    uint8_t local_633;
    uint8_t local_632;
    uint8_t local_631;
    uint64_t local_630;
    uint8_t local_628[16];
    uint32_t local_60c;
    uint128_t local_608;
    uint64_t local_5f0;
    uint8_t local_5e8[48];
    uint8_t local_5b8[64];
    uint8_t local_578[64];
    uint8_t local_538[112];
    uint8_t local_4c8[48];
    uint8_t local_498[32];
    uint8_t local_478[48];
    uint8_t local_448[48];
    uint8_t local_418[240];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[16];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[48];

    v1 = (struct s_1415768b0_32 *)a7;
    v2 = (struct s_1415768b0_33 *)a6;
    v3 = a1->f0x300_32;
    local_5f0 = a2;
    if (v3 == 0) {
        v4 = *(uint128_t *)&a1->f0x50_32;
    } else {
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v3 >> 16)) {
            v6 = 0x3f800000;
            v7 = 0x3f80000000000000;
            v8 = u128(0x3f800000, 0x0);
        } else {
            v9 = ((struct s_1415768b0_34 *)(*(ptr_u *)v5));
            if (v9 == NULL) {
                v6 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
            } else {
                v10 = ((struct s_1415768b0_36 *)(*(ptr_u *)(v9->f0x8_64 + 32)));
                if (v10 == NULL) {
                    v11 = 0x3f800000;
                    v12 = u128(0x3f800000, 0x0);
                    v13 = 0x3f80000000000000;
                } else if (v10->f0x10_8 != 6) {
                    v11 = 0x3f800000;
                    v12 = u128(0x3f800000, 0x0);
                    v13 = 0x3f80000000000000;
                } else {
                    v14 = a1->f0x304_16;
                    if (v14 == 0xfffe) {
                        v11 = 0x3f800000;
                        v12 = u128(0x3f800000, 0x0);
                        v13 = 0x3f80000000000000;
                    } else {
                        v15 = (uint16_t)sub_1403dc2f0(v9, v14);
                        if (v15 == 0xffff || v15 >= v10->f0x9a_16) {
                            v11 = 0x3f800000;
                            v12 = u128(0x3f800000, 0x0);
                            v13 = 0x3f80000000000000;
                        } else {
                            v16 = v10->f0x78_64 + ((uint32_t)v15 << 6);
                            v11 = *(uint128_t *)v16;
                            v12 = *(uint128_t *)(v16 + 32);
                            v13 = *(uint128_t *)(v16 + 16);
                        }
                    }
                }
                v17 = *(uint128_t *)(((char *)((void *)v9)) + 80);
                v18 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v9)) + 96), 4, 5, 6, 3);
                v19 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v9)) + 112), 4, 5, 6, 3);
                v20 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
                v25 = rcpps(v24);
                v26 = v_select32x4(v_fcmp_oeq32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25));
                v27 = v_fmul32x4(v11, v26);
                v28 = v_fmul32x4(v26, v12);
                v29 = v_fmul32x4(v26, v13);
                v30 = (uint32_t)v27;
                v31 = (uint32_t)v28;
                v32 = (uint32_t)v29;
                v6 = v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v17)));
                v7 = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
                v8 = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
            }
        }
        v33 = a1->f0x50_32;
        v34 = a1->f0x54_32;
        v35 = a1->f0x58_32;
        v4 = v_fmuladd32x4(v8, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v6)));
    }
    a3->vt->vf17(a3, local_418);
    v36 = *(uint128_t *)local_418;
    v37 = *(uint128_t *)&local_418[32];
    v38 = *(uint128_t *)&local_418[16];
    v39 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
    v40 = v_shuffle32x4(v38, 0, 0, 4, 1, 5);
    v41 = (uint32_t)v4;
    v42 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v36, v37, 2, 6, 3, 7), v_shuffle32x4(v38, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v39, v40, 2, 6, 3, 7), v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v40, 0, 4, 1, 5), v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
    sub_1451e9330(((struct class_146696f80 *)(v1->f0x0_64)), v1->f0x8_32, ((struct s_14031f560_33 *)(local_148)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_148)), *(uint64_u *)&local_148[8], ((struct s_14029a420_1 *)(local_418)));
    v43 = *(uint32_u *)local_418;
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = *(uint128_t *)local_418;
    v46 = *(uint128_t *)&local_418[16];
    v47 = *(uint128_t *)&local_418[32];
    v48 = *(uint32_u *)&local_418[20];
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = *(uint32_u *)&local_418[40];
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = (struct class_1466998a0 *)v2->f0x0_64;
    v53 = v2->f0x8_32;
    v54 = as_f32(rsqrtss(0x3f800000));
    v55 = (uint128_t)as_u32(f32_fma(f32_fma(v54 * v54, -0.5f, 0.5f), v54, v54) * 0.5f);
    v56 = v_shuffle32x4(v47, v_shuffle32x4(v45, v46, 0, 5, 2, 3), 4, 5, 2, 3);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 6), v_shuffle32x4(v56, v56, 1, 2, 4, 5));
    v58 = v_fadd32x4(v57, v_shuffle32x4(v56, v56, 0, 1, 6, 4));
    v59 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v56, v57), v58, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v60 = rsqrtps(v59);
    v61 = v_shuffle32x4(v_shuffle32x4(v46, v47, 4, 5, 2, 3), v45, 2, 0, 5, 4);
    v62 = v_shuffle32x4(v_shuffle32x4(v45, v46, 4, 5, 2, 3), v47, 0, 5, 2, 3);
    v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 4);
    v64 = v_fadd32x4(v61, v63);
    v65 = v_fsub32x4(v61, v63);
    v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v67 = v_shuffle32x4(v64, v65, 4, 1, 2, 3);
    v68 = v_shuffle32x4(v64, v65, 0, 5, 2, 3);
    v69 = (uint32_t)v66;
    v70 = (uint32_t)v_fcmp_olt32x4(0, v58);
    v71 = v_select32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v66, v66, 3, 3, 7, 7), v_shuffle32x4(v65, v59, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v44, v51) & v_fcmp_olt32x4(v49, v51), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v64, v65, 1, 0, 6, 6), v59, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v44, v49), v_fmul32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v68, v68, 1, 2), v59, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v67, v67, 0, 2, 5, 4), v59, 4, 1, 2, 3)))));
    v72 = v_shuffle32x4(v71 ^ u128(0x8000000080000000, 0x8000000080000000), v71, 0, 1, 2, 7);
    if (v53 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v52->f0x8_64)))) {
        *(uint64_u *)local_5b8 = 0;
        *(uint64_u *)&local_5b8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_5b8[16] = 0;
    } else {
        v73 = v52->vt->vf30(v52, v53, v51, v58);
        v52->vt->vf33(v52, (uint32_t)v73, local_5b8);
    }
    v74 = v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), u128(0x3f8000003f800000, 0xbf8000003f800000));
    v75 = (void *)a18;
    v76 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1415d4170(((struct class_146699020 *)(a3)), local_118);
    v77 = a1->f0x33c_32;
    local_631 = 1;
    *(ptr_u *)local_148 = local_5b8;
    v78 = (void *)a10;
    *(ptr_u *)&local_148[8] = local_498;
    *(uint128_t *)&local_148[16] = v42;
    v79 = ((uint8_t)v77 & 0x40) == 0;
    *(uint128_t *)&local_148[32] = *(uint128_t *)v78;
    *(uint64_u *)&local_118[16] = a4;
    *(ptr_u *)&local_118[24] = local_498;
    *(ptr_u *)&local_118[40] = local_5e8;
    *(ptr_u *)&local_118[32] = local_4c8;
    v80 = a1->f0x330_32;
    v81 = (((uint8_t)v77 & 0x20) == 0) & ((v80 & 0xfffffffe) != 2);
    a1->f0x33c_32 = (v77 & 0xffffffdf) | ((uint32_t)(v81 ^ 1) << 5);
    if (__builtin_expect(!!((int8_t)v77 <= -1), 1)) {
        v82 = a1->f0x334_32;
        if (__builtin_expect(!!(v82 >= 2), 1)) {
            v83 = *(float_u *)v75;
            v84 = (int64_t)v82 - 1;
            v85 = 0;
            for (;;) {
                v86 = v85 + 1;
                if (*(float_u *)(((char *)((void *)a1)) + (v85 << 2) + 780) > v83) break;
                if (v84 == v86) goto L_b21;
                v85 = v86;
            }
            v87 = v85 == 1;
            if (__builtin_expect(!!(v86 > 1), 0)) {
                if (!v87) {
                    v88 = v80 + v86 - 2;
                    if (v88 <= 3) {
                        v89 = (uint8_t)v88 & 0xf;
                        local_631 = lshr8(7, v89);
                        *(uint8_t *)local_628 = lshr8(3, v89);
                        local_633 = lshr8(1, v89);
                        v90 = 0;
                        goto L_b22;
                    }
                }
                *(uint8_t *)local_628 = 1;
                local_633 = 1;
                v90 = 0;
                goto L_b22;
            }
        }
    }
L_b21:
    *(uint8_t *)local_628 = 1;
    local_633 = 1;
    v90 = 1;
L_b22:
    v91 = v_shuffle32x4(v76, v72, 0, 5, 2, 7);
    if (v80 <= 3) {
        switch ((uint64_t)v80) {
        case 0:
            if (v81 == 0) {
                a1->f0x334_32 = 4;
            } else {
                a1->f0x334_32 = 5;
            }
            break;
        case 1:
            if (v81 != 0) {
                a1->f0x334_32 = 4;
                break;
            }
        case 2:
            a1->f0x334_32 = 3;
            break;
        case 3:
            a1->f0x334_32 = 2;
            break;
        default:
            __unreachable();
        }
    }
    v92 = (void *)a19;
    *(uint128_t *)&local_538[80] = v42;
    v93 = (uint32_t)v74;
    local_608 = u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)&local_5b8[48] = v80;
    local_632 = v81;
    if (__builtin_expect(!!((int8_t)v77 >= 0), 0)) {
        sub_144364200(a1, ((struct s_140395ba0_33 *)(((char *)((void *)a1)) + 776)), *(uint32_u *)a20);
        a1->f0x33c_8 = a1->f0x33c_8 | 0x80;
    }
    v94 = *(uint32_u *)(g_14617bcf8 + ((uint64_t)v79 << 2));
    v95 = (struct s_141340990_2 *)a5;
    v96 = v_shuffle64x2(v72, v76, 1, 2);
    v97 = v_shuffle32x4(v76, v72, 4, 1, 2, 7);
    local_158 = *(uint128_t *)v92;
    local_168 = *(uint128_t *)v75;
    sub_144363880(a1, a3, v95, ((uint64_t)(&local_168)), ((uint64_t)(&local_158)));
    v98 = ((char *)((void *)a1)) + 160;
    local_630 = a4;
    local_60c = v94;
    if (v90 != 0) {
        v99 = (void *)a11;
        local_2d8 = *(uint128_t *)a1;
        sub_14022bfc0(&local_2d8, &local_178);
        v100 = local_178;
        a3->vt->vf17(a3, local_418);
        v101 = *(uint128_t *)local_418;
        v102 = *(uint128_t *)&local_418[16];
        v103 = *(uint128_t *)&local_418[32];
        *(uint128_t *)&local_538[96] = v96;
        v104 = *(uint32_u *)local_418;
        v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
        v106 = *(uint32_u *)&local_418[20];
        v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
        v108 = *(uint32_u *)&local_418[40];
        v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
        v110 = (struct s_141340990_1 *)local_630;
        v111 = v_shuffle32x4(v103, v_shuffle32x4(v101, v102, 0, 5, 2, 3), 4, 5, 2, 3);
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 6), v_shuffle32x4(v111, v111, 1, 2, 4, 5));
        v113 = v_fadd32x4(v112, v_shuffle32x4(v111, v111, 0, 1, 6, 4));
        v114 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v111, v112), v113, 0, 1, 2, 7));
        v115 = rsqrtps(v114);
        v116 = v_shuffle32x4(v_shuffle32x4(v102, v103, 4, 5, 2, 3), v101, 2, 0, 5, 4);
        v117 = v_shuffle32x4(v_shuffle32x4(v101, v102, 4, 5, 2, 3), v103, 0, 5, 2, 3);
        v118 = v_shuffle32x4(v117, v117, 1, 2, 4, 4);
        v119 = v_fadd32x4(v116, v118);
        v120 = v_fsub32x4(v116, v118);
        v121 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v94 = local_60c;
        v122 = v_shuffle32x4(v119, v120, 4, 1, 2, 3);
        v123 = v_shuffle32x4(v119, v120, 0, 5, 2, 3);
        v124 = (uint32_t)v121;
        local_1a8 = 0;
        v125 = (uint32_t)v_fcmp_olt32x4(0, v113);
        v126 = v_select32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v121, v121, 3, 3, 7, 7), v_shuffle32x4(v120, v114, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v105, v109) & v_fcmp_olt32x4(v107, v109), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v119, v120, 1, 0, 6, 6), v114, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v105, v107), v_fmul32x4(v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v123, v123, 1, 2), v114, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v122, v122, 0, 2, 5, 4), v114, 4, 1, 2, 3), v_shuffle32x4(v124, v124, 0, 0, 0, 0)))));
        v127 = v100 ^ local_608;
        v128 = (uint32_t)v126;
        v129 = v_shuffle32x4(v127, v100, 0, 5, 2, 7);
        v130 = v_shuffle32x4(v127, v100, 4, 1, 2, 7);
        v96 = *(uint128_t *)&local_538[96];
        *(uint128_t *)local_418 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v126, v126, 2, 2, 6, 6)), v_shuffle32x4(v130, v130, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_shuffle64x2(v100, v127, 1, 2), v_fmuladd32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_shuffle32x4(v129, v129, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v100, v_shuffle32x4(v126, v126, 3, 3, 7, 7)))))));
        local_188 = u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77);
        local_198 = *(uint128_t *)&local_538[80];
        local_1b8 = *(uint128_t *)v99;
        sub_1418728e0(v110, &local_1b8, ((uint64_t)(&local_1a8)), &local_198, ((uint64_t)(local_418)), ((uint64_t)(&local_188)), ((uint64_t)(v98)));
        sub_141340990(((struct class_146699e40 *)(a3)), v110, v95, ((char *)((void *)a1)) + 96, v94, ((uint64_t)(((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x330_32 * 48 + 400)), ((uint64_t)(v98)));
    }
    v131 = (void *)a10;
    v132 = (struct s_141340990_1 *)local_630;
    *(ptr_u *)&local_5e8[40] = v98;
    *(uint64_u *)local_478 = 0;
    *(uint64_u *)&local_478[8] = 0x3f80000000000000;
    *(uint64_u *)&local_478[16] = 0;
    *(uint64_u *)&local_478[24] = 0x3f80000000000000;
    *(uint64_u *)&local_478[32] = 0;
    *(uint64_u *)&local_478[40] = 0x3f80000000000000;
    local_1c8 = u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77);
    v133 = (void *)a9;
    local_1d8 = *(uint128_t *)v131;
    v134 = (void *)a13;
    local_1e8 = *(uint128_t *)v133;
    local_1f8 = *(uint128_t *)v134;
    v135 = (uint8_t)sub_1418728e0(v132, &local_1f8, ((uint64_t)(&local_1e8)), &local_1d8, 0, ((uint64_t)(&local_1c8)), ((uint64_t)(local_478)));
    v136 = ((char *)((void *)a1)) + 96;
    *(ptr_u *)&local_538[80] = a3;
    *(ptr_u *)&local_538[96] = v136;
    v137 = sub_141340990(((struct class_146699e40 *)(a3)), v132, v95, v136, v94, ((uint64_t)(((char *)((void *)a1)) + 592)), ((uint64_t)(local_478)));
    v138 = *(uint64_u *)&local_5b8[48];
    if (!((uint8_t)v137 == 0)) {
        v151 = ((struct class_1466998a0 *)(*(ptr_u *)&local_538[80]));
        v150 = (struct s_1415768b0_37 *)a7;
    } else {
        v139 = (struct s_1415768b0_38 *)local_630;
        sub_141343060(v139, local_478, ((struct s_14007c4d0_32 *)(local_5b8)), local_498, ((uint64_t)(local_4c8)), ((uint64_t)(local_5e8)));
        VCALL(v139, 9)(v139, local_418);
        v140 = *(uint128_t *)local_418;
        v141 = *(uint128_t *)local_4c8;
        v142 = *(uint128_t *)&local_4c8[16];
        v143 = *(uint128_t *)&local_5e8[16];
        v144 = v_shuffle32x4(v141, v141, 1, 2, 4, 7);
        *(uint128_t *)local_578 = v143;
        v145 = v_fneg32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7));
        v146 = v_fmuladd32x4(v145, v_shuffle32x4(v140, v140, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v140, v140, 2, 0, 5, 7), v144));
        v147 = v_fadd32x4(v146, v146);
        v148 = *(uint32_u *)&local_4c8[12];
        *(uint128_t *)local_538 = *(uint128_t *)&local_498[16];
        local_2e8 = v142;
        local_2f8 = v_fadd32x4(v_fmuladd32x4(v147, v_shuffle32x4(v148, v148, 0, 0, 0, 0), v140), v_fmuladd32x4(v145, v_shuffle32x4(v147, v147, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v147, v147, 2, 0, 5, 7), v144)));
        v149 = sub_1413417e0(local_538, &local_2e8, local_578, &local_2f8, ((uint64_t)(local_448)));
        v150 = (struct s_1415768b0_37 *)a7;
        v151 = ((struct class_1466998a0 *)(*(ptr_u *)&local_538[80]));
        if ((uint8_t)v149 != 0) {
            sub_1451e9330(((struct class_146696f80 *)(v150->f0x0_64)), v150->f0x8_32, ((struct s_14031f560_33 *)(local_578)), 0);
            sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_578)), *(uint64_u *)&local_578[8], ((struct s_14029a420_1 *)(local_418)));
            v152 = *(uint128_t *)&local_418[32];
            v153 = *(uint128_t *)local_5e8;
            v154 = v_shuffle32x4(v153, v153, 1, 2, 4, 7);
            v155 = v_shuffle32x4(v153, v153, 2, 0, 5, 7);
            v156 = v_fmuladd32x4(v155, v_shuffle32x4(v152, v152, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v154, v_shuffle32x4(v152, v152, 2, 0, 5, 7))));
            v157 = v_fadd32x4(v156, v156);
            v158 = *(uint32_u *)&local_5e8[12];
            sub_1415d4170(((struct class_146699020 *)(v151)), local_208);
            v159 = *(uint128_t *)a13;
            local_218 = v143;
            local_308 = v159;
            sub_141af86a0(local_258, &local_218, &local_308, local_208);
            v160 = *(uint128_t *)local_448;
            v161 = (struct s_1418728e0_0 *)local_630;
            local_228 = u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77);
            local_248 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v155), v_shuffle32x4(v157, v157, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v157, v157, 2, 0, 5, 7), v154)), v_fmuladd32x4(v157, v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_fneg32x4(v152)));
            local_238 = v160;
            v135 = (uint8_t)sub_1418728e0(v161, local_258, ((uint64_t)(&local_248)), &local_238, 0, ((uint64_t)(&local_228)), ((uint64_t)(local_478)));
        }
    }
    v162 = a1->f0x33c_32;
    v163 = v_fmuladd32x4(v_shuffle32x4(v97, v97, 1, 0, 7, 6), v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v91, v91, 3, 2, 5, 4), v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmul32x4(v72, v_shuffle32x4(v74, v74, 3, 3, 7, 7)))));
    v164 = *(uint8_t *)local_628 & 1;
    *(uint128_t *)&local_578[48] = v163;
    a1->f0x33c_32 = (v162 & 0xfffffff7) + ((uint64_t)v135 << 3);
    *(uint64_u *)local_578 = 0;
    *(uint64_u *)&local_578[8] = 0x3f80000000000000;
    *(uint64_u *)&local_578[16] = 0;
    *(uint64_u *)&local_578[24] = 0x3f80000000000000;
    *(uint64_u *)&local_578[32] = 0;
    *(uint64_u *)&local_578[40] = 0x3f80000000000000;
    if (v164 == 0) {
        v165 = local_608;
        v166 = a1->f0x330_32;
        if (v166 <= 2) {
            v167 = 2 - (((v166 == 0) & ((uint8_t)v162 >> 5)) + (uint32_t)v166);
            if (v167 != -1) {
                v168 = *(uint64_u *)&local_5e8[40] + (int64_t)v167 * 48;
                v169 = *(v256_u *)v168;
                *(v256_u *)&local_578[16] = *(v256_u *)(v168 + 16);
                *(v256_u *)local_578 = v169;
            }
        }
    } else {
        v170 = *(uint128_t *)local_478;
        v171 = (void *)a15;
        v172 = local_608;
        *(ptr_u *)&local_538[48] = a1;
        v173 = (void *)a12;
        *(uint128_t *)local_578 = v170;
        *(uint64_u *)&local_5b8[32] = 0x3f0000003f000000;
        *(uint64_u *)&local_5b8[40] = 0x3f0000003f000000;
        *(uint64_u *)local_628 = 0x100000001;
        *(uint64_u *)&local_628[8] = 0x100000001;
        v174 = *(uint128_t *)v171;
        v175 = (void *)a14;
        v176 = v_fmul32x4(v174, u128(0xbea2f983bea2f983, 0xbea2f983bea2f983));
        v177 = v_ftosi_rtz32x4(v_fadd32x4(v176, (v176 & v172) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v178 = v_sitof32x4(v177);
        v179 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v178, v_fmuladd32x4(v178, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v174, u128(0xbf000000bf000000, 0xbf000000bf000000))));
        v180 = v_fmul32x4(v179, v179);
        v181 = v_fmuladd32x4(v180, v_fmuladd32x4(v180, v_fmuladd32x4(v180, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v182 = v_fmuladd32x4(v_fmul32x4(v180, v179), v_fmuladd32x4(v180, v_fmuladd32x4(v180, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v179);
        v183 = v177 & u128(0x100000001, 0x100000001);
        v184 = v_select32x4(v_eq32x4(v183, 0), v182, v181);
        v185 = v_select32x4(v_sub32x4(0, v183), v182, v181);
        v186 = v_eq32x4(v177 & u128(0x200000002, 0x200000002), 0);
        *(uint128_t *)&local_578[16] = v_shuffle32x4(v_fmul32x4(v_select32x4(v186, v184, v184 ^ v172), u128(0x3f800000, 0x0)), v_select32x4(v_eq32x4(v_sub32x4(v177, v_eq32x4(v186, v186)) & u128(0x200000002, 0x200000002), 0), v185, v185 ^ v172), 0, 1, 2, 7);
        v187 = *(uint128_t *)v175;
        v188 = v_fmul32x4(v187, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v189 = v_ftosi_rtz32x4(v_fadd32x4(v188, (v188 & v172) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v190 = v_sitof32x4(v189);
        v191 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v190, v_fmuladd32x4(v190, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v187, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v192 = v_fmul32x4(v191, v191);
        v193 = v_fmuladd32x4(v_fmul32x4(v192, v191), v_fmuladd32x4(v192, v_fmuladd32x4(v192, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v191);
        v194 = v_fmuladd32x4(v192, v_fmuladd32x4(v192, v_fmuladd32x4(v192, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v195 = v189 & u128(0x100000001, 0x100000001);
        v196 = v_select32x4(v_eq32x4(v195, 0), v193, v194);
        v197 = v_select32x4(v_sub32x4(0, v195), v193, v194);
        v198 = (struct s_1415768b0_39 *)local_630;
        *(uint64_u *)&local_538[64] = 0x200000002;
        *(uint64_u *)&local_538[72] = 0x200000002;
        v199 = (uint32_t)v163;
        v200 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v189 & u128(0x200000002, 0x200000002), 0), v196, v196 ^ v172), u128(0x3f800000, 0x0)), v_select32x4(v_eq32x4(v_sub32x4(v189, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v197, v197 ^ v172), 0, 1, 2, 7);
        v201 = v200 ^ v172;
        v202 = v_shuffle32x4(v201, v200, 0, 5, 2, 7);
        v203 = v_shuffle32x4(v201, v200, 4, 1, 2, 7);
        *(uint128_t *)&local_578[32] = v_fmuladd32x4(v_shuffle32x4(v163, v163, 2, 2, 6, 6), v_shuffle32x4(v203, v203, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v163, v163, 1, 1, 5, 5), v_shuffle64x2(v200, v201, 1, 2), v_fmuladd32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v_shuffle32x4(v202, v202, 3, 2, 5, 4), v_fmul32x4(v200, v_shuffle32x4(v163, v163, 3, 3, 7, 7)))));
        sub_141343060(((struct s_14133ea40_1 *)(v198)), local_578, ((struct s_14007c4d0_32 *)(local_5b8)), local_498, ((uint64_t)(local_4c8)), ((uint64_t)(local_5e8)));
        v204 = *(uint128_t *)&local_498[16];
        v205 = v_fsub32x4(*(uint128_t *)&local_5e8[16], v204);
        v206 = v_shuffle32x4(v_fmul32x4(v205, v205), 0, 0, 1, 2, 7);
        v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
        v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v208, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v209 = v_fsub32x4(*(uint128_t *)v173, v204);
            v210 = v_shuffle32x4(v_fmul32x4(v209, v209), 0, 0, 1, 2, 7);
            v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
            v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v212, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v213 = rsqrtps(v208);
                v214 = rsqrtps(v212);
                v215 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v213, v213), v208), u128(0x3f0000003f000000, 0x3f0000003f000000)), v213, v213), v205);
                v216 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v214, v214), v212), u128(0x3f0000003f000000, 0x3f0000003f000000)), v214, v214), v209);
                v217 = v_shuffle32x4(v_fmul32x4(v216, v215), 0, 0, 1, 2, 7);
                v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v219, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v220 = u128(0x3f80000000000000, 0x0);
                } else {
                    v221 = v205 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v222 = v_shuffle32x4(v221, v221, 1, 1, 5, 5);
                    v223 = (uint32_t)v221;
                    v224 = v_shuffle32x4(v223, v223, 0, 0, 0, 0);
                    v225 = v_shuffle32x4(v221, v221, 2, 2, 6, 6);
                    v226 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v219) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v224, v222), v_select32x4(v_fcmp_olt32x4(v224, v225), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v222, v225), 0x3f80000000000000, u128(0x3f800000, 0x0))), v216);
                    v227 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v215, v215, 2, 0, 5, 7)), v_shuffle32x4(v226, v226, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v226, v226, 2, 0, 5, 7), v_shuffle32x4(v215, v215, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v219), 0, 1, 2, 4);
                    v228 = v_fmul32x4(v227, v227);
                    v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                    v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
                    v231 = rsqrtps(v230);
                    v220 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v231, v231), v230), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v231, v231), v227);
                }
                v232 = *(uint128_t *)local_498;
                v233 = local_608;
                v234 = (uint32_t)v220;
                v235 = v233 ^ v232;
                v236 = v_shuffle32x4(v235, v232, 0, 5, 2, 7);
                v237 = v_shuffle32x4(v235, v232, 4, 1, 2, 7);
                v238 = *(uint32_u *)&local_5b8[12];
                v239 = *(uint32_u *)&local_5b8[4];
                v240 = *(uint32_u *)&local_5b8[8];
                v241 = v_fmuladd32x4(v_shuffle32x4(v220, v220, 2, 2, 6, 6), v_shuffle32x4(v237, v237, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v220, v220, 1, 1, 5, 5), v_shuffle64x2(v232, v235, 1, 2), v_fmuladd32x4(v_shuffle32x4(v234, v234, 0, 0, 0, 0), v_shuffle32x4(v236, v236, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v220, v220, 3, 3, 7, 7), v232))));
                v242 = *(uint32_u *)local_5b8;
                v243 = v233 ^ v241;
                v244 = v_shuffle32x4(v243, v241, 0, 5, 2, 7);
                v245 = v_shuffle32x4(v243, v241, 4, 1, 2, 7);
                *(uint128_t *)local_578 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v240, v240, 0, 0, 0, 0)), v_shuffle32x4(v245, v245, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v239, v239, 0, 0, 0, 0), v_shuffle64x2(v241, v243, 1, 2), v_fmuladd32x4(v_shuffle32x4(v242, v242, 0, 0, 0, 0), v_shuffle32x4(v244, v244, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v241, v_shuffle32x4(v238, v238, 0, 0, 0, 0)))))));
            }
        }
        sub_141343060(((struct s_14133ea40_1 *)(v198)), local_578, ((struct s_14007c4d0_32 *)(local_5b8)), local_498, ((uint64_t)(local_4c8)), ((uint64_t)(local_5e8)));
        v246 = *(uint128_t *)v173;
        local_268 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        local_318 = v246;
        sub_144364740(((struct s_144364740_0 *)(local_148)), local_578, &local_268, &local_318);
        a1 = ((struct s_141572aa0_0 *)(*(ptr_u *)&local_538[48]));
        v247 = *(uint32_u *)(g_14617bd00 + ((uint64_t)((a1->f0x33c_8 & 0x40) == 0) << 2));
        v248 = v_shuffle32x4(v247, v247, 0, 0, 0, 0);
        sub_141343060(((struct s_14133ea40_1 *)(v198)), local_578, ((struct s_14007c4d0_32 *)(local_5b8)), local_498, ((uint64_t)(local_4c8)), ((uint64_t)(local_5e8)));
        v165 = local_608;
        v249 = v_fsub32x4(*(uint128_t *)&local_4c8[16], *(uint128_u *)&local_5e8[16]);
        v250 = v248 ^ v165;
        v251 = v_shuffle32x4(v_fmul32x4(v249, v249), 0, 0, 1, 2, 7);
        v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
        v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
        v254 = rsqrtps(v253);
        v255 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v253) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v254, v254), v253), u128(0x3f0000003f000000, 0x3f0000003f000000)), v254, v254), v249);
        v256 = *(uint128_t *)local_5e8;
        v257 = v_shuffle32x4(v165 ^ v256, v256, 0, 1, 2, 7);
        v258 = v_shuffle32x4(v257, v257, 1, 2, 4, 7);
        v259 = v_shuffle32x4(v257, v257, 2, 0, 5, 7);
        v260 = v_fneg32x4(v259);
        v261 = v_fmuladd32x4(v260, v_shuffle32x4(v255, v255, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v255, v255, 2, 0, 5, 7), v258));
        v262 = v_fadd32x4(v261, v261);
        v263 = *(uint32_u *)&local_5e8[12];
        v264 = v_fmuladd32x4(v260, v_shuffle32x4(v262, v262, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v262, v262, 2, 0, 5, 7), v258));
        v265 = VCALL(v198, 2)(v198, v259, v264, v262);
        v266 = *(uint128_t *)&local_538[64];
        v95 = (struct s_141340990_2 *)a5;
        v267 = -(uint32_t)(uint8_t)v265;
        v268 = v_select32x4(v_shuffle32x4(v267, v267, 0, 0, 0, 0), v250, v248);
        v269 = v_fmul32x4(v268, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v270 = v_ftosi_rtz32x4(v_fadd32x4(v269, (v165 & v269) | *(uint128_u *)&local_5b8[32]));
        v271 = v_sitof32x4(v270);
        v272 = v_fmuladd32x4(v271, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v271, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v268)));
        v273 = v_fmul32x4(v272, v272);
        v274 = v_fmuladd32x4(v_fmul32x4(v272, v273), v_fmuladd32x4(v273, v_fmuladd32x4(v273, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v272);
        v275 = v_fmuladd32x4(v273, v_fmuladd32x4(v273, v_fmuladd32x4(v273, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v276 = v270 & *(uint128_u *)local_628;
        v277 = v_select32x4(v_eq32x4(v276, 0), v274, v275);
        v278 = v_select32x4(v_sub32x4(0, v276), v274, v275);
        v94 = local_60c;
        v151 = ((struct class_1466998a0 *)(*(ptr_u *)&local_538[80]));
        v279 = *(uint64_u *)&local_538[96];
        v280 = *(uint32_u *)&local_578[36];
        v281 = *(uint32_u *)&local_578[32];
        v282 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v262, v_shuffle32x4(v263, v263, 0, 0, 0, 0), v255), v264), v_select32x4(v_eq32x4(v270 & v266, 0), v277, v165 ^ v277)), v_select32x4(v_eq32x4(v_sub32x4(v270, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v266, 0), v278, v165 ^ v278), 0, 1, 2, 7);
        v283 = *(uint32_u *)&local_578[44];
        v284 = v165 ^ v282;
        v285 = v_shuffle32x4(v284, v282, 0, 5, 2, 7);
        v286 = v_shuffle32x4(v284, v282, 4, 1, 2, 7);
        v287 = *(uint32_u *)&local_578[40];
        *(uint128_t *)&local_578[32] = v_fmuladd32x4(v_shuffle32x4(v287, v287, 0, 0, 0, 0), v_shuffle32x4(v286, v286, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v280, v280, 0, 0, 0, 0), v_shuffle64x2(v282, v284, 1, 2), v_fmuladd32x4(v_shuffle32x4(v281, v281, 0, 0, 0, 0), v_shuffle32x4(v285, v285, 3, 2, 5, 4), v_fmul32x4(v282, v_shuffle32x4(v283, v283, 0, 0, 0, 0)))));
        sub_141340990(((struct class_146699e40 *)(v151)), ((struct s_14133ea40_1 *)(v198)), v95, ((void *)(v279)), v94, ((uint64_t)(((char *)((void *)a1)) + 496)), ((uint64_t)(local_578)));
        v138 = *(uint64_u *)&local_5b8[48];
        v135 = (uint8_t)(uint64_t)local_5b8;
    }
    v288 = local_631 & 1;
    *(uint64_u *)local_538 = 0;
    *(uint64_u *)&local_538[8] = 0x3f80000000000000;
    *(uint64_u *)&local_538[16] = 0;
    *(uint64_u *)&local_538[24] = 0x3f80000000000000;
    *(uint64_u *)&local_538[32] = 0;
    *(uint64_u *)&local_538[40] = 0x3f80000000000000;
    if (v288 == 0) {
        v289 = a1->f0x330_32;
        v290 = local_632;
        if (v289 <= 3) {
            v291 = 3 - (((v289 == 0) & ((a1->f0x33c_8 & 0x20) >> 5)) + (uint32_t)v289);
            if (v291 != -1) {
                v292 = *(uint64_u *)&local_5e8[40] + (int64_t)v291 * 48;
                v293 = *(v256_u *)v292;
                *(v256_u *)&local_538[16] = *(v256_u *)(v292 + 16);
                *(v256_u *)local_538 = v293;
            }
        }
        v294 = *(uint128_t *)&local_578[48];
        if (*(uint8_t *)(local_5f0 + 100) == 0) {
            *(uint128_t *)&local_478[32] = v294;
        }
    } else {
        v295 = (struct s_1415768b0_40 *)local_5f0;
        v296 = (void *)a17;
        v297 = *(uint128_t *)local_478;
        v298 = *(uint128_t *)a8;
        v299 = v295->f0x4c_32;
        v300 = v295->f0x44_32;
        v301 = (struct s_141343060_0 *)local_630;
        *(uint128_t *)&local_538[48] = v297;
        *(uint64_u *)&local_5b8[48] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_5b8[56] = 0x7fffffff7fffffff;
        v302 = v_fmul32x4(v298, v298);
        v303 = (uint32_t)v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7));
        v304 = v_shuffle32x4(v303, v303, 0, 0, 0, 0);
        v305 = rsqrtps(v304);
        v306 = (uint128_t)as_u32(v295->f0x50_f32 - v295->f0x4c_f32);
        v307 = v_shuffle32x4(v306, v306, 0, 0, 0, 0);
        v308 = rcpps(v307);
        v309 = (uint128_t)as_u32(v295->f0x48_f32 - v295->f0x44_f32);
        v310 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v299, v299, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v304) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v305, v305), v304), u128(0x3f0000003f000000, 0x3f0000003f000000)), v305, v305), v304)), v_fmuladd32x4(v_fmuladd32x4(v308, v307, u128(0xbf800000bf800000, 0xbf800000bf800000)), v308, v_fneg32x4(v308))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v309, v309, 0, 0, 0, 0), v_shuffle32x4(v300, v300, 0, 0, 0, 0));
        v311 = rcpps(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        v312 = *(uint128_t *)local_578;
        *(uint128_t *)local_628 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v311, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), u128(0x3f8000003f800000, 0x3f8000003f800000)), v311, v311), v_fadd32x4(*(uint128_u *)v296 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v310), v310);
        v313 = v_fmul32x4(v297, v312);
        v314 = v_fadd32x4(v_shuffle32x4(v313, v313, 0, 2, 4, 6), v_shuffle32x4(v313, v313, 1, 3, 5, 7));
        *(uint64_u *)&local_418[224] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_418[232] = 0x3fc90fdb3fc90fdb;
        v315 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v314, v314, 0, 2, 4, 6), v_shuffle32x4(v314, v314, 1, 3, 5, 7)), 0), v165 ^ v312, v312);
        v316 = v_fmul32x4(v297, v315);
        v317 = v_fadd32x4(v_shuffle32x4(v316, v316, 0, 2, 4, 6), v_shuffle32x4(v316, v316, 1, 3, 5, 7));
        v318 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
        v319 = rcpps(v318);
        v320 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v318), v318, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v321 = rsqrtps(v320);
        v322 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v320) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v321, v321), v320), u128(0x3f0000003f000000, 0x3f0000003f000000)), v321, v321), v320);
        v323 = v_fmul32x4(v322, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v318, v319, u128(0xbf800000bf800000, 0xbf800000bf800000))), v319, v319));
        *(uint128_t *)&local_538[64] = v322;
        v324 = rcpps(v323);
        v325 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v323 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v326 = v_select32x4(v325, v_fmuladd32x4(v_fmuladd32x4(v323, v324, u128(0xbf800000bf800000, 0xbf800000bf800000)), v324, v_fneg32x4(v324)), v323);
        v327 = v_fmul32x4(v326, v326);
        v328 = v_fmul32x4(v327, v327);
        v329 = v165 ^ v322;
        *(uint128_t *)&local_5b8[32] = v329;
        v330 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v328, v328), v326), v_fmuladd32x4(v327, v_fmuladd32x4(v327, v_fmuladd32x4(v327, v_fmuladd32x4(v327, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v327, v326), v_fmuladd32x4(v327, v_fmuladd32x4(v327, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v325 & ((v165 & v323) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v326)));
        v331 = v165 ^ v318;
        v332 = v_select32x4(v_fcmp_oeq32x4(v318, v331), v_select32x4(v_fcmp_olt32x4(v329, v322), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v318, v331), v_fadd32x4(v330, v_select32x4(v_fcmp_olt32x4(v322, v329), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v330));
        v333 = v_fround_rne32x4(v_fmul32x4(v332, u128(0x3e22f9833e22f983, 0x3e22f9833e22f983)));
        v334 = v_fmuladd32x4(v333, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v332));
        v335 = v_fmul32x4(v334, v334);
        v336 = v_fmuladd32x4(v335, v_fmuladd32x4(v335, v_fmuladd32x4(v335, v_fmuladd32x4(v335, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v337 = rcpps(v322);
        v338 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v333) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v336, v334), v_fmuladd32x4(v_fneg32x4(v334), v336, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v322, v337, u128(0xbf800000bf800000, 0xbf800000bf800000))), v337, v337));
        v339 = (uint32_t)v338;
        v340 = *(uint128_t *)&local_478[16];
        v341 = v_fmuladd32x4(v315, v_shuffle32x4(v338, v338, 1, 1, 5, 5), v_fmul32x4(v297, v_shuffle32x4(v339, v339, 0, 0, 0, 0)));
        v342 = *(uint128_t *)&local_578[16];
        v343 = v_fmul32x4(v340, v342);
        v344 = v_fadd32x4(v_shuffle32x4(v343, v343, 0, 2, 4, 6), v_shuffle32x4(v343, v343, 1, 3, 5, 7));
        v345 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v344, v344, 0, 2, 4, 6), v_shuffle32x4(v344, v344, 1, 3, 5, 7)), 0), v165 ^ v342, v342);
        v346 = v_fmul32x4(v340, v345);
        v347 = v_fadd32x4(v_shuffle32x4(v346, v346, 0, 2, 4, 6), v_shuffle32x4(v346, v346, 1, 3, 5, 7));
        v348 = v_fadd32x4(v_shuffle32x4(v347, v347, 0, 2, 4, 6), v_shuffle32x4(v347, v347, 1, 3, 5, 7));
        v349 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v348), v348, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v350 = rsqrtps(v349);
        v351 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v349) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v350, v350), v349), u128(0x3f0000003f000000, 0x3f0000003f000000)), v350, v350), v349);
        v352 = rcpps(v348);
        v353 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v348, v352, u128(0xbf800000bf800000, 0xbf800000bf800000))), v352, v352), v351);
        v354 = rcpps(v353);
        v355 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v353 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v356 = v_select32x4(v355, v_fmuladd32x4(v_fmuladd32x4(v353, v354, u128(0xbf800000bf800000, 0xbf800000bf800000)), v354, v_fneg32x4(v354)), v353);
        v357 = v_fmul32x4(v356, v356);
        v358 = v_fmul32x4(v357, v357);
        v359 = v165 ^ v351;
        v360 = v165 ^ v348;
        v361 = *(uint128_t *)&local_538[48];
        v362 = v_fmuladd32x4(v_fmul32x4(v356, v_fmul32x4(v358, v358)), v_fmuladd32x4(v357, v_fmuladd32x4(v357, v_fmuladd32x4(v357, v_fmuladd32x4(v357, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v357, v356), v_fmuladd32x4(v357, v_fmuladd32x4(v357, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v356, v355 & ((v165 & v353) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
        *(uint64_u *)local_628 = 0x100000001;
        v363 = *(uint128_t *)local_628;
        *(uint64_u *)&local_628[8] = 0x100000001;
        v364 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v360, v348), v_select32x4(v_fcmp_olt32x4(v359, v351), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v348, v360), v_fadd32x4(v362, v_select32x4(v_fcmp_olt32x4(v351, v359), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v362)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v363), v363, 0, 4, 1, 5));
        v365 = v_fround_rne32x4(v_fmul32x4(v364, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v366 = v_fmuladd32x4(v365, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v364);
        v367 = v_fmul32x4(v366, v366);
        v368 = v_fmuladd32x4(v367, v_fmuladd32x4(v367, v_fmuladd32x4(v367, v_fmuladd32x4(v367, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v369 = rcpps(v351);
        v370 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v365) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v368, v366), v_fmuladd32x4(v_fneg32x4(v366), v368, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v351, v369, u128(0xbf800000bf800000, 0xbf800000bf800000))), v369, v369));
        v371 = (uint32_t)v370;
        v372 = v_fmuladd32x4(v345, v_shuffle32x4(v370, v370, 1, 1, 5, 5), v_fmul32x4(v340, v_shuffle32x4(v371, v371, 0, 0, 0, 0)));
        v373 = v_fmul32x4(v341, v341);
        v374 = v_fadd32x4(v_shuffle32x4(v373, v373, 0, 2, 4, 6), v_shuffle32x4(v373, v373, 1, 3, 5, 7));
        v375 = v_fadd32x4(v_shuffle32x4(v374, v374, 0, 2, 4, 6), v_shuffle32x4(v374, v374, 1, 3, 5, 7));
        v376 = rsqrtps(v375);
        *(uint128_t *)local_538 = v_select32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_538[64], *(uint128_u *)&local_5b8[32]), v361, v_fmul32x4(v341, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v376, v376), v375), u128(0x3f0000003f000000, 0x3f0000003f000000)), v376, v376)));
        v377 = v_fmul32x4(v372, v372);
        v378 = v_fadd32x4(v_shuffle32x4(v377, v377, 0, 2, 4, 6), v_shuffle32x4(v377, v377, 1, 3, 5, 7));
        v379 = v_fadd32x4(v_shuffle32x4(v378, v378, 0, 2, 4, 6), v_shuffle32x4(v378, v378, 1, 3, 5, 7));
        v380 = rsqrtps(v379);
        v381 = *(uint128_t *)&local_578[48];
        *(uint128_t *)&local_538[16] = v_select32x4(v_fcmp_oeq32x4(v359, v351), v340, v_fmul32x4(v372, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v380, v380), v379), u128(0x3f0000003f000000, 0x3f0000003f000000)), v380, v380)));
        *(uint128_t *)&local_538[32] = v381;
        sub_141343060(v301, local_538, ((struct s_14007c4d0_32 *)(local_5b8)), local_498, ((uint64_t)(local_4c8)), ((uint64_t)(local_5e8)));
        v382 = *(uint128_t *)&local_498[16];
        v383 = v_fsub32x4(*(uint128_t *)&local_5e8[16], v382);
        v384 = v_shuffle32x4(v_fmul32x4(v383, v383), 0, 0, 1, 2, 7);
        v385 = v_fadd32x4(v_shuffle32x4(v384, v384, 0, 2, 4, 6), v_shuffle32x4(v384, v384, 1, 3, 5, 7));
        v386 = v_fadd32x4(v_shuffle32x4(v385, v385, 0, 2, 4, 6), v_shuffle32x4(v385, v385, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v386, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v387 = v_fsub32x4(*(uint128_t *)a13, v382);
            v388 = v_shuffle32x4(v_fmul32x4(v387, v387), 0, 0, 1, 2, 7);
            v389 = v_fadd32x4(v_shuffle32x4(v388, v388, 0, 2, 4, 6), v_shuffle32x4(v388, v388, 1, 3, 5, 7));
            v390 = v_fadd32x4(v_shuffle32x4(v389, v389, 0, 2, 4, 6), v_shuffle32x4(v389, v389, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v390, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v391 = rsqrtps(v386);
                v392 = *(uint128_t *)&local_5b8[48];
                v393 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v391, v391), v386), u128(0x3f0000003f000000, 0x3f0000003f000000)), v391, v391), v383);
                v394 = rsqrtps(v390);
                v395 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v394, v394), v390), u128(0x3f0000003f000000, 0x3f0000003f000000)), v394, v394), v387);
                v396 = v_shuffle32x4(v_fmul32x4(v395, v393), 0, 0, 1, 2, 7);
                v397 = v_fadd32x4(v_shuffle32x4(v396, v396, 0, 2, 4, 6), v_shuffle32x4(v396, v396, 1, 3, 5, 7));
                v398 = v_fadd32x4(v_shuffle32x4(v397, v397, 0, 2, 4, 6), v_shuffle32x4(v397, v397, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v398, u128(0xbf800000bf800000, 0xbf800000bf800000)) & v392, u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    v399 = u128(0x3f80000000000000, 0x0);
                } else {
                    v400 = v383 & v392;
                    v401 = v_shuffle32x4(v400, v400, 1, 1, 5, 5);
                    v402 = (uint32_t)v400;
                    v403 = v_shuffle32x4(v402, v402, 0, 0, 0, 0);
                    v404 = v_shuffle32x4(v400, v400, 2, 2, 6, 6);
                    v405 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v398) & v392, u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v403, v401), v_select32x4(v_fcmp_olt32x4(v403, v404), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v401, v404), 0x3f80000000000000, u128(0x3f800000, 0x0))), v395);
                    v406 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v393, v393, 2, 0, 5, 7)), v_shuffle32x4(v405, v405, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v405, v405, 2, 0, 5, 7), v_shuffle32x4(v393, v393, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v398), 0, 1, 2, 4);
                    v407 = v_fmul32x4(v406, v406);
                    v408 = v_fadd32x4(v_shuffle32x4(v407, v407, 0, 2, 4, 6), v_shuffle32x4(v407, v407, 1, 3, 5, 7));
                    v409 = v_fadd32x4(v_shuffle32x4(v408, v408, 0, 2, 4, 6), v_shuffle32x4(v408, v408, 1, 3, 5, 7));
                    v410 = rsqrtps(v409);
                    v399 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v410, v410), v409), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v410, v410), v406);
                }
                v411 = *(uint128_t *)local_498;
                v412 = local_608;
                v413 = (uint32_t)v399;
                v414 = v411 ^ v412;
                v415 = v_shuffle32x4(v414, v411, 0, 5, 2, 7);
                v416 = v_shuffle32x4(v414, v411, 4, 1, 2, 7);
                v417 = *(uint32_u *)local_5b8;
                v418 = *(uint32_u *)&local_5b8[4];
                v419 = v_fmuladd32x4(v_shuffle32x4(v399, v399, 2, 2, 6, 6), v_shuffle32x4(v416, v416, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v399, v399, 1, 1, 5, 5), v_shuffle64x2(v411, v414, 1, 2), v_fmuladd32x4(v_shuffle32x4(v413, v413, 0, 0, 0, 0), v_shuffle32x4(v415, v415, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v399, v399, 3, 3, 7, 7), v411))));
                v420 = *(uint32_u *)&local_5b8[12];
                v421 = *(uint32_u *)&local_5b8[8];
                v422 = v419 ^ v412;
                v423 = v_shuffle32x4(v422, v419, 0, 5, 2, 7);
                v424 = v_shuffle32x4(v422, v419, 4, 1, 2, 7);
                *(uint128_t *)local_538 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v421, v421, 0, 0, 0, 0)), v_shuffle32x4(v424, v424, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v418, v418, 0, 0, 0, 0), v_shuffle64x2(v419, v422, 1, 2), v_fmuladd32x4(v_shuffle32x4(v417, v417, 0, 0, 0, 0), v_shuffle32x4(v423, v423, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v419, v_shuffle32x4(v420, v420, 0, 0, 0, 0)))))));
            }
        }
        sub_141343060(((struct s_14133ea40_1 *)(local_630)), local_538, ((struct s_14007c4d0_32 *)(local_5b8)), local_498, ((uint64_t)(local_4c8)), ((uint64_t)(local_5e8)));
        v425 = *(uint128_t *)a13;
        local_278 = u128(0x3f4000003f400000, 0x3f4000003f400000);
        local_328 = v425;
        sub_144364740(((struct s_144364740_0 *)(local_148)), local_538, &local_278, &local_328);
        if (*(uint8_t *)(local_5f0 + 100) != 1) {
            v426 = local_608;
            v290 = local_632;
            *(uint128_t *)&local_478[32] = v381;
            if (__builtin_expect(!!(v138 != 3), 1)) {
                v427 = *(float_u *)(local_5f0 + ((uint64_t)((a1->f0x33c_32 & 0x40) >> 6) << 2) + 88);
                v428 = (uint128_t)as_u32(v427 * 0.005555555f);
                v429 = v_shuffle32x4(v428, v428, 0, 0, 0, 0);
                v430 = (uint128_t)as_u32(v427 * 0.008726646f);
                v431 = (v426 & v429) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v432 = v_ftosi_rtz32x4(v_fadd32x4(v429, v431));
                v433 = v_sitof32x4(v432);
                v434 = v_fmuladd32x4(v433, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v433, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v430, v430, 0, 0, 0, 0)));
                v435 = v_fmul32x4(v434, v434);
                v436 = v_fmuladd32x4(v435, v_fmuladd32x4(v435, v_fmuladd32x4(v435, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v437 = v_fmuladd32x4(v_fmul32x4(v435, v434), v_fmuladd32x4(v435, v_fmuladd32x4(v435, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v434);
                v438 = v432 & *(uint128_u *)local_628;
                v439 = v_select32x4(v_eq32x4(v438, 0), v437, v436);
                v440 = v_select32x4(v_sub32x4(0, v438), v437, v436);
                v441 = (uint32_t)v381;
                v442 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v432 & u128(0x200000002, 0x200000002), 0), v439, v426 ^ v439), u128(0x3f800000, 0x0)), v_select32x4(v_eq32x4(v_sub32x4(v432, v_eq32x4(v431, v431)) & u128(0x200000002, 0x200000002), 0), v440, v426 ^ v440), 0, 1, 2, 7);
                v443 = v426 ^ v442;
                v444 = v_shuffle32x4(v443, v442, 0, 5, 2, 7);
                v445 = v_shuffle32x4(v443, v442, 4, 1, 2, 7);
                *(uint128_t *)&local_538[32] = v_fmuladd32x4(v_shuffle32x4(v381, v381, 2, 2, 6, 6), v_shuffle32x4(v445, v445, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v381, v381, 1, 1, 5, 5), v_shuffle64x2(v442, v443, 1, 2), v_fmuladd32x4(v_shuffle32x4(v441, v441, 0, 0, 0, 0), v_shuffle32x4(v444, v444, 3, 2, 5, 4), v_fmul32x4(v442, v_shuffle32x4(v381, v381, 3, 3, 7, 7)))));
            }
        } else {
            v446 = ((struct class_146696f80 *)(*(ptr_u *)(v151->f0x3b30_64 + 8)));
            *(uint128_t *)&local_418[144] = *(uint128_t *)&local_5e8[16];
            v447 = *(uint32_u *)(sub_144f62e80(v446) + 56);
            v448 = sub_144e05fa0(((struct class_146699e40 *)(v151->f0x8_64)));
            v449 = local_608;
            *(uint64_u *)&local_418[128] = 0;
            *(uint64_u *)&local_418[136] = 0x3f80000000000000;
            if (v447 == (uint32_t)v448) {
                v450 = u128(0x3f80000000000000, 0x0);
            } else {
                v451 = v151->vt->vf30(v151, v447);
                v151->vt->vf33(v151, (uint32_t)v451, local_418);
                v450 = *(uint128_t *)local_418;
            }
            sub_141571840(v150, &local_288);
            sub_1451e9330(((struct class_146696f80 *)(v150->f0x0_64)), v150->f0x8_32, ((struct s_14031f560_33 *)(local_448)), 0);
            sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_448)), *(uint64_u *)&local_448[8], ((struct s_14029a420_1 *)(local_418)));
            v452 = v340 ^ v449;
            v453 = (uint32_t)v361;
            v454 = *(uint128_t *)&local_418[32];
            v455 = *(uint128_t *)&local_418[16];
            v456 = v_shuffle32x4(v452, v340, 0, 5, 2, 7);
            v457 = v_shuffle32x4(v452, v340, 4, 1, 2, 7);
            v458 = *(uint128_t *)&local_478[32];
            v459 = v449 ^ v454;
            *(uint128_t *)&local_418[112] = v454;
            *(uint128_t *)&local_418[208] = v455;
            v460 = (uint32_t)v450;
            *(uint128_t *)&local_4c8[32] = v459;
            v461 = v_fmuladd32x4(v_shuffle32x4(v361, v361, 2, 2, 6, 6), v_shuffle32x4(v457, v457, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v361, v361, 1, 1, 5, 5), v_shuffle64x2(v340, v452, 1, 2), v_fmuladd32x4(v_shuffle32x4(v453, v453, 0, 0, 0, 0), v_shuffle32x4(v456, v456, 3, 2, 5, 4), v_fmul32x4(v340, v_shuffle32x4(v361, v361, 3, 3, 7, 7)))));
            v462 = v449 ^ v461;
            v463 = v_shuffle32x4(v462, v461, 0, 5, 2, 7);
            v464 = v_shuffle32x4(v462, v461, 4, 1, 2, 7);
            v465 = v458 ^ v449;
            v466 = v_fmuladd32x4(v_shuffle32x4(v450, v450, 2, 2, 6, 6), v_shuffle32x4(v464, v464, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v450, v450, 1, 1, 5, 5), v_shuffle64x2(v461, v462, 1, 2), v_fmuladd32x4(v_shuffle32x4(v460, v460, 0, 0, 0, 0), v_shuffle32x4(v463, v463, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v450, v450, 3, 3, 7, 7), v461))));
            v467 = v_shuffle32x4(v465, v458, 0, 5, 2, 7);
            v468 = v_shuffle32x4(v465, v458, 4, 1, 2, 7);
            v469 = v_shuffle32x4(v466, v466, 3, 3, 7, 7);
            v470 = (uint32_t)v466;
            v471 = v_shuffle32x4(v470, v470, 0, 0, 0, 0);
            v472 = v_shuffle32x4(v466, v466, 1, 1, 5, 5);
            v473 = v_shuffle32x4(v466, v466, 2, 2, 6, 6);
            *(uint128_t *)&local_538[48] = v469;
            *(uint128_t *)&local_5b8[32] = v472;
            *(uint128_t *)&local_578[48] = v473;
            *(uint128_t *)&local_538[64] = v471;
            v474 = local_288;
            v290 = local_632;
            v475 = v_fmuladd32x4(v473, v_shuffle32x4(v468, v468, 1, 0, 7, 6), v_fmuladd32x4(v472, v_shuffle64x2(v458, v465, 1, 2), v_fmuladd32x4(v471, v_shuffle32x4(v467, v467, 3, 2, 5, 4), v_fmul32x4(v458, v469))));
            v476 = v_shuffle32x4(v474, v474, 2, 0, 5, 7);
            *(uint128_t *)&local_418[160] = v474;
            *(uint128_t *)&local_418[176] = v476;
            v477 = v_shuffle32x4(v449 ^ v475, v475, 0, 1, 2, 7);
            v478 = v_shuffle32x4(v477, v477, 1, 2, 4, 7);
            v479 = v_shuffle32x4(v474, v474, 1, 2, 4, 7);
            v480 = v_fneg32x4(v_shuffle32x4(v477, v477, 2, 0, 5, 7));
            v481 = v_fmuladd32x4(v480, v479, v_fmul32x4(v478, v476));
            v482 = v_fadd32x4(v481, v481);
            v483 = v_fadd32x4(v_fmuladd32x4(v482, v_shuffle32x4(v475, v475, 3, 3, 7, 7), v474), v_fmuladd32x4(v480, v_shuffle32x4(v482, v482, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v482, v482, 2, 0, 5, 7), v478)));
            v484 = v_shuffle32x4(v_fmul32x4(v455, v459), 0, 0, 1, 2, 7);
            v485 = v_fadd32x4(v_shuffle32x4(v484, v484, 0, 2, 4, 6), v_shuffle32x4(v484, v484, 1, 3, 5, 7));
            v486 = v_shuffle32x4(v_fmul32x4(v459, v483), 0, 0, 1, 2, 7);
            v487 = v_fadd32x4(v_shuffle32x4(v486, v486, 0, 2, 4, 6), v_shuffle32x4(v486, v486, 1, 3, 5, 7));
            v488 = v_fadd32x4(v_shuffle32x4(v485, v485, 0, 2, 4, 6), v_shuffle32x4(v485, v485, 1, 3, 5, 7));
            *(uint128_t *)&local_418[192] = v488;
            v489 = *(uint128_t *)&local_5b8[48];
            v490 = v_fmuladd32x4(v454, v488, v455);
            v491 = v_fmuladd32x4(v454, v_fadd32x4(v_shuffle32x4(v487, v487, 0, 2, 4, 6), v_shuffle32x4(v487, v487, 1, 3, 5, 7)), v483);
            v492 = v_shuffle32x4(v_fmul32x4(v490, v490), 0, 0, 1, 2, 7);
            v493 = v_fadd32x4(v_shuffle32x4(v492, v492, 0, 2, 4, 6), v_shuffle32x4(v492, v492, 1, 3, 5, 7));
            v494 = v_fadd32x4(v_shuffle32x4(v493, v493, 0, 2, 4, 6), v_shuffle32x4(v493, v493, 1, 3, 5, 7));
            v495 = rsqrtps(v494);
            v496 = v_fmul32x4(v490, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v495, v495), v494), u128(0x3f0000003f000000, 0x3f0000003f000000)), v495, v495));
            v497 = v_shuffle32x4(v_fmul32x4(v491, v491), 0, 0, 1, 2, 7);
            v498 = v_fadd32x4(v_shuffle32x4(v497, v497, 0, 2, 4, 6), v_shuffle32x4(v497, v497, 1, 3, 5, 7));
            v499 = v_fadd32x4(v_shuffle32x4(v498, v498, 0, 2, 4, 6), v_shuffle32x4(v498, v498, 1, 3, 5, 7));
            v500 = rsqrtps(v499);
            v501 = v_fmul32x4(v491, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v500, v500), v499), u128(0x3f0000003f000000, 0x3f0000003f000000)), v500, v500));
            v502 = v_shuffle32x4(v_fmul32x4(v501, v496), 0, 0, 1, 2, 7);
            v503 = v_fadd32x4(v_shuffle32x4(v502, v502, 0, 2, 4, 6), v_shuffle32x4(v502, v502, 1, 3, 5, 7));
            v504 = v_fadd32x4(v_shuffle32x4(v503, v503, 0, 2, 4, 6), v_shuffle32x4(v503, v503, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v504, u128(0xbf800000bf800000, 0xbf800000bf800000)) & v489, u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v505 = u128(0x3f80000000000000, 0x0);
            } else {
                v506 = v_fcmp_uge32x4(v_fadd32x4(v504, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v489, u128(0x358637bd358637bd, 0x358637bd358637bd));
                if ((v506 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v507 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                    v449 = local_608;
                    v508 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                    v509 = *(uint128_t *)&local_4c8[32];
                } else {
                    v510 = *(uint128_t *)&local_4c8[32];
                    v511 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v496, v496, 2, 0, 5, 7)), v_shuffle32x4(v501, v501, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v501, v501, 2, 0, 5, 7), v_shuffle32x4(v496, v496, 1, 2, 4, 7))), v510), 0, 0, 1, 2, 7);
                    v512 = v_fadd32x4(v_shuffle32x4(v511, v511, 0, 2, 4, 6), v_shuffle32x4(v511, v511, 1, 3, 5, 7));
                    v513 = v_fmin_x86_32x4(v_fmax_x86_32x4(v504, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v514 = v513 & v489;
                    v449 = local_608;
                    v515 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v514);
                    v516 = v_fmul32x4(v513, v513);
                    v517 = v_fmuladd32x4(v_fmul32x4(v516, v516), v_fmuladd32x4(v514, v_fmuladd32x4(v514, v_fmuladd32x4(v514, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v514, v_fmuladd32x4(v514, v_fmuladd32x4(v514, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v518 = rsqrtps(v515);
                    v519 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v518, v518), v515), u128(0x3f0000003f000000, 0x3f0000003f000000)), v518, v518), v515) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v515);
                    v506 = v_select32x4(v513, v_fmuladd32x4(v_fneg32x4(v517), v519, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v517, v519));
                    v520 = v_fmul32x4(v506, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v507 = v_fadd32x4(v520, (v520 & v449) | u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v508 = v_fmul32x4(v506, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v509 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v512, v512, 0, 2, 4, 6), v_shuffle32x4(v512, v512, 1, 3, 5, 7))), v510, *(uint128_t *)&local_418[112]);
                }
                v521 = v_ftosi_rtz32x4(v507);
                v522 = v_sitof32x4(v521);
                v523 = v_fmuladd32x4(v522, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v522, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v508));
                v524 = v_fmul32x4(v523, v523);
                v525 = v_fmuladd32x4(v524, v_fmuladd32x4(v524, v_fmuladd32x4(v524, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v526 = v521 & *(uint128_u *)local_628;
                v527 = v_fmuladd32x4(v_fmul32x4(v523, v524), v_fmuladd32x4(v524, v_fmuladd32x4(v524, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v523);
                v528 = v_select32x4(v_sub32x4(0, v526), v527, v525);
                v529 = v_select32x4(v_eq32x4(v526, 0), v527, v525);
                v505 = v_shuffle32x4(v_fmul32x4(v509, v_select32x4(v_eq32x4(v521 & u128(0x200000002, 0x200000002), 0), v529, v529 ^ v449)), v_select32x4(v_eq32x4(v_sub32x4(v521, v_eq32x4(v506, v506)) & u128(0x200000002, 0x200000002), 0), v528, v528 ^ v449), 0, 1, 2, 7);
                v489 = *(uint128_t *)&local_5b8[48];
            }
            v530 = v505 ^ v449;
            v531 = (uint32_t)v458;
            v532 = *(uint128_t *)&local_418[208];
            v533 = v_shuffle32x4(v530, v505, 0, 5, 2, 7);
            v534 = v_shuffle32x4(v530, v505, 4, 1, 2, 7);
            v535 = v_fmuladd32x4(v_shuffle32x4(v458, v458, 2, 2, 6, 6), v_shuffle32x4(v534, v534, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v458, v458, 1, 1, 5, 5), v_shuffle64x2(v505, v530, 1, 2), v_fmuladd32x4(v_shuffle32x4(v531, v531, 0, 0, 0, 0), v_shuffle32x4(v533, v533, 3, 2, 5, 4), v_fmul32x4(v505, v_shuffle32x4(v458, v458, 3, 3, 7, 7)))));
            v536 = v535 ^ v449;
            v537 = v_shuffle32x4(v536, v535, 0, 5, 2, 7);
            v538 = v_shuffle32x4(v536, v535, 4, 1, 2, 7);
            v539 = v_fmuladd32x4(v_shuffle32x4(v538, v538, 1, 0, 7, 6), *(uint128_u *)&local_578[48], v_fmuladd32x4(v_shuffle64x2(v535, v536, 1, 2), *(uint128_u *)&local_5b8[32], v_fmuladd32x4(v_shuffle32x4(v537, v537, 3, 2, 5, 4), *(uint128_u *)&local_538[64], v_fmul32x4(v535, *(uint128_u *)&local_538[48]))));
            v540 = v_shuffle32x4(v449 ^ v539, v539, 0, 1, 2, 7);
            v541 = v_shuffle32x4(v540, v540, 1, 2, 4, 7);
            v542 = v_fneg32x4(v_shuffle32x4(v540, v540, 2, 0, 5, 7));
            v543 = v_fmuladd32x4(v542, v479, v_fmul32x4(v541, *(uint128_u *)&local_418[176]));
            v544 = v_fadd32x4(v543, v543);
            v545 = v_shuffle32x4(v_fmul32x4(v532, v532), 0, 0, 1, 2, 7);
            v546 = v_fadd32x4(v_shuffle32x4(v545, v545, 0, 2, 4, 6), v_shuffle32x4(v545, v545, 1, 3, 5, 7));
            v547 = v_fadd32x4(v_shuffle32x4(v546, v546, 0, 2, 4, 6), v_shuffle32x4(v546, v546, 1, 3, 5, 7));
            v548 = v_fadd32x4(v_fmuladd32x4(v544, v_shuffle32x4(v539, v539, 3, 3, 7, 7), *(uint128_u *)&local_418[160]), v_fmuladd32x4(v542, v_shuffle32x4(v544, v544, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v544, v544, 2, 0, 5, 7), v541)));
            v549 = rsqrtps(v547);
            v550 = v_shuffle32x4(v_fmul32x4(v548, v548), 0, 0, 1, 2, 7);
            v551 = v_fadd32x4(v_shuffle32x4(v550, v550, 0, 2, 4, 6), v_shuffle32x4(v550, v550, 1, 3, 5, 7));
            v552 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v549, v549), v547), u128(0x3f0000003f000000, 0x3f0000003f000000)), v549, v549), v532);
            v553 = v_fadd32x4(v_shuffle32x4(v551, v551, 0, 2, 4, 6), v_shuffle32x4(v551, v551, 1, 3, 5, 7));
            v554 = rsqrtps(v553);
            v555 = v_fmul32x4(v548, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v554, v554), v553), u128(0x3f0000003f000000, 0x3f0000003f000000)), v554, v554));
            v556 = v_shuffle32x4(v_fmul32x4(v555, v552), 0, 0, 1, 2, 7);
            v557 = v_fadd32x4(v_shuffle32x4(v556, v556, 0, 2, 4, 6), v_shuffle32x4(v556, v556, 1, 3, 5, 7));
            v558 = v_fadd32x4(v_shuffle32x4(v557, v557, 0, 2, 4, 6), v_shuffle32x4(v557, v557, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v558, u128(0xbf800000bf800000, 0xbf800000bf800000)) & v489, u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v559 = u128(0x3f80000000000000, 0x0);
            } else {
                v560 = v489 & v532;
                v561 = (uint32_t)v560;
                v562 = v_shuffle32x4(v561, v561, 0, 0, 0, 0);
                v563 = v_shuffle32x4(v560, v560, 1, 1, 5, 5);
                v564 = v_shuffle32x4(v560, v560, 2, 2, 6, 6);
                v565 = v_select32x4(v_fcmp_olt32x4(v489 & v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v558), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v562, v563), v_select32x4(v_fcmp_olt32x4(v562, v564), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v563, v564), 0x3f80000000000000, u128(0x3f800000, 0x0))), v555);
                v566 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v552, v552, 2, 0, 5, 7)), v_shuffle32x4(v565, v565, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v565, v565, 2, 0, 5, 7), v_shuffle32x4(v552, v552, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v558), 0, 1, 2, 4);
                v567 = v_fmul32x4(v566, v566);
                v568 = v_fadd32x4(v_shuffle32x4(v567, v567, 0, 2, 4, 6), v_shuffle32x4(v567, v567, 1, 3, 5, 7));
                v569 = v_fadd32x4(v_shuffle32x4(v568, v568, 0, 2, 4, 6), v_shuffle32x4(v568, v568, 1, 3, 5, 7));
                v570 = rsqrtps(v569);
                v559 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v570, v570), v569), u128(0x3f0000003f000000, 0x3f0000003f000000)), v570, v570), v566);
                v489 = *(uint128_t *)&local_5b8[48];
            }
            v571 = v559 ^ v449;
            v572 = (uint32_t)v535;
            v150 = (struct s_1415768b0_37 *)a7;
            v573 = v_shuffle32x4(v571, v559, 0, 5, 2, 7);
            v574 = v_shuffle32x4(v571, v559, 4, 1, 2, 7);
            v575 = v_fmuladd32x4(v_shuffle32x4(v535, v535, 2, 2, 6, 6), v_shuffle32x4(v574, v574, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v535, v535, 1, 1, 5, 5), v_shuffle64x2(v559, v571, 1, 2), v_fmuladd32x4(v_shuffle32x4(v572, v572, 0, 0, 0, 0), v_shuffle32x4(v573, v573, 3, 2, 5, 4), v_fmul32x4(v559, v_shuffle32x4(v535, v535, 3, 3, 7, 7)))));
            v576 = v449 ^ v575;
            v577 = v_shuffle32x4(v576, v575, 0, 5, 2, 7);
            v578 = v_shuffle32x4(v576, v575, 4, 1, 2, 7);
            v579 = v_fmuladd32x4(v_shuffle32x4(v578, v578, 1, 0, 7, 6), *(uint128_t *)&local_578[48], v_fmuladd32x4(v_shuffle64x2(v575, v576, 1, 2), *(uint128_t *)&local_5b8[32], v_fmuladd32x4(v_shuffle32x4(v577, v577, 3, 2, 5, 4), *(uint128_t *)&local_538[64], v_fmul32x4(v575, *(uint128_u *)&local_538[48]))));
            v580 = *(uint128_t *)a9;
            v581 = (void *)a16;
            v582 = v_shuffle32x4(v449 ^ v579, v579, 0, 1, 2, 7);
            v583 = v_shuffle32x4(v582, v582, 1, 2, 4, 7);
            v584 = v_fneg32x4(v_shuffle32x4(v582, v582, 2, 0, 5, 7));
            v585 = v_fmuladd32x4(v584, v_shuffle32x4(v580, v580, 1, 2, 4, 7), v_fmul32x4(v583, v_shuffle32x4(v580, v580, 2, 0, 5, 7)));
            v586 = v_fadd32x4(v585, v585);
            v587 = v_fneg32x4(v532);
            v588 = v_fmuladd32x4(v587, *(uint128_t *)&local_418[192], *(uint128_u *)&local_4c8[32]);
            v589 = v_fadd32x4(v_fmuladd32x4(v586, v_shuffle32x4(v579, v579, 3, 3, 7, 7), v580), v_fmuladd32x4(v584, v_shuffle32x4(v586, v586, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v586, v586, 2, 0, 5, 7), v583)));
            v590 = v_shuffle32x4(v_fmul32x4(v589, v532), 0, 0, 1, 2, 7);
            v591 = v_fadd32x4(v_shuffle32x4(v590, v590, 0, 2, 4, 6), v_shuffle32x4(v590, v590, 1, 3, 5, 7));
            v592 = v_fmuladd32x4(v587, v_fadd32x4(v_shuffle32x4(v591, v591, 0, 2, 4, 6), v_shuffle32x4(v591, v591, 1, 3, 5, 7)), v589);
            v593 = v_shuffle32x4(v_fmul32x4(v588, v588), 0, 0, 1, 2, 7);
            v594 = v_fadd32x4(v_shuffle32x4(v593, v593, 0, 2, 4, 6), v_shuffle32x4(v593, v593, 1, 3, 5, 7));
            v595 = v_fadd32x4(v_shuffle32x4(v594, v594, 0, 2, 4, 6), v_shuffle32x4(v594, v594, 1, 3, 5, 7));
            v596 = rsqrtps(v595);
            v597 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v596, v596), v595), u128(0x3f0000003f000000, 0x3f0000003f000000)), v596, v596), v588);
            v598 = v_shuffle32x4(v_fmul32x4(v592, v592), 0, 0, 1, 2, 7);
            v599 = v_fadd32x4(v_shuffle32x4(v598, v598, 0, 2, 4, 6), v_shuffle32x4(v598, v598, 1, 3, 5, 7));
            v600 = v_fadd32x4(v_shuffle32x4(v599, v599, 0, 2, 4, 6), v_shuffle32x4(v599, v599, 1, 3, 5, 7));
            v601 = rsqrtps(v600);
            v602 = v_fmul32x4(v592, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v601, v601), v600), u128(0x3f0000003f000000, 0x3f0000003f000000)), v601, v601));
            v603 = v_shuffle32x4(v_fmul32x4(v602, v597), 0, 0, 1, 2, 7);
            v604 = v_fadd32x4(v_shuffle32x4(v603, v603, 0, 2, 4, 6), v_shuffle32x4(v603, v603, 1, 3, 5, 7));
            v605 = v_fadd32x4(v_shuffle32x4(v604, v604, 0, 2, 4, 6), v_shuffle32x4(v604, v604, 1, 3, 5, 7));
            v606 = *(uint128_t *)local_418;
            if (__builtin_expect(!!((v_fcmp_uge32x4(v489 & v_fadd32x4(v605, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                if ((v_fcmp_uge32x4(v489 & v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v605), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v607 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                    v608 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                } else {
                    v609 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v597, v597, 2, 0, 5, 7)), v_shuffle32x4(v602, v602, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v602, v602, 2, 0, 5, 7), v_shuffle32x4(v597, v597, 1, 2, 4, 7))), v532), 0, 0, 1, 2, 7);
                    v610 = v_fadd32x4(v_shuffle32x4(v609, v609, 0, 2, 4, 6), v_shuffle32x4(v609, v609, 1, 3, 5, 7));
                    v611 = v_fmin_x86_32x4(v_fmax_x86_32x4(v605, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v612 = v489 & v611;
                    v613 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v612);
                    v614 = rsqrtps(v613);
                    v615 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v613) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v614, v614), v613), u128(0x3f0000003f000000, 0x3f0000003f000000)), v614, v614), v613);
                    v616 = v_fmul32x4(v611, v611);
                    v617 = v_fmuladd32x4(v_fmul32x4(v616, v616), v_fmuladd32x4(v612, v_fmuladd32x4(v612, v_fmuladd32x4(v612, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v612, v_fmuladd32x4(v612, v_fmuladd32x4(v612, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v618 = v_select32x4(v611, v_fmuladd32x4(v_fneg32x4(v617), v615, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v617, v615));
                    v619 = v_fmul32x4(v618, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v605 = (v449 & v619) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v607 = v_fadd32x4(v619, v605);
                    v608 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v618);
                    v532 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v610, v610, 0, 2, 4, 6), v_shuffle32x4(v610, v610, 1, 3, 5, 7))), v532, v449 ^ v532);
                }
                v620 = v_ftosi_rtz32x4(v607);
                v621 = v_sitof32x4(v620);
                v622 = v_fmuladd32x4(v621, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v621, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v608));
                v623 = v_fmul32x4(v622, v622);
                v624 = v_fmuladd32x4(v_fmul32x4(v623, v622), v_fmuladd32x4(v623, v_fmuladd32x4(v623, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v622);
                v625 = v620 & *(uint128_u *)local_628;
                v626 = v_fmuladd32x4(v623, v_fmuladd32x4(v623, v_fmuladd32x4(v623, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v627 = v_select32x4(v_eq32x4(v625, 0), v624, v626);
                v628 = v_select32x4(v_sub32x4(0, v625), v624, v626);
                *(uint128_t *)&local_418[128] = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v620 & u128(0x200000002, 0x200000002), 0), v627, v627 ^ v449), v532), v_select32x4(v_eq32x4(v_sub32x4(v620, v_eq32x4(v605, v605)) & u128(0x200000002, 0x200000002), 0), v628, v449 ^ v628), 0, 1, 2, 7);
            }
            v629 = *(uint128_t *)&local_418[128];
            v630 = (uint32_t)v575;
            v631 = *(uint128_t *)local_628;
            v632 = v449 ^ v629;
            *(uint64_u *)&local_5b8[32] = 0x200000002;
            *(uint64_u *)&local_5b8[40] = 0x200000002;
            v633 = v_shuffle32x4(v632, v629, 0, 5, 2, 7);
            v634 = v_shuffle32x4(v632, v629, 4, 1, 2, 7);
            v635 = v_fmuladd32x4(v_shuffle32x4(v575, v575, 2, 2, 6, 6), v_shuffle32x4(v634, v634, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v575, v575, 1, 1, 5, 5), v_shuffle64x2(v629, v632, 1, 2), v_fmuladd32x4(v_shuffle32x4(v630, v630, 0, 0, 0, 0), v_shuffle32x4(v633, v633, 3, 2, 5, 4), v_fmul32x4(v629, v_shuffle32x4(v575, v575, 3, 3, 7, 7)))));
            v636 = *(uint128_t *)v581;
            v637 = v_fmul32x4(v636, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            *(uint64_u *)&local_578[48] = 0x3f0000003f000000;
            *(uint64_u *)&local_578[56] = 0x3f0000003f000000;
            v638 = v_ftosi_rtz32x4(v_fadd32x4(v637, (v449 & v637) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v639 = v_sitof32x4(v638);
            v640 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v639, v_fmuladd32x4(v639, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v636)));
            v641 = v_fmul32x4(v640, v640);
            v642 = v_fmuladd32x4(v_fmul32x4(v641, v640), v_fmuladd32x4(v641, v_fmuladd32x4(v641, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v640);
            v643 = v_fmuladd32x4(v641, v_fmuladd32x4(v641, v_fmuladd32x4(v641, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v644 = v631 & v638;
            v645 = v_select32x4(v_eq32x4(v644, 0), v642, v643);
            v646 = v_select32x4(v_sub32x4(0, v644), v642, v643);
            v647 = v449 ^ v645;
            v648 = (uint32_t)v635;
            v649 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v638 & u128(0x200000002, 0x200000002), 0), v645, v647), v606), v_select32x4(v_eq32x4(v_sub32x4(v638, v_eq32x4(v647, v647)) & u128(0x200000002, 0x200000002), 0), v646, v449 ^ v646), 0, 1, 2, 7);
            v650 = v449 ^ v649;
            v651 = v_shuffle32x4(v650, v649, 0, 5, 2, 7);
            v652 = v_shuffle32x4(v650, v649, 4, 1, 2, 7);
            v653 = *(uint128_t *)&local_538[32];
            v654 = v_fmuladd32x4(v_shuffle32x4(v635, v635, 2, 2, 6, 6), v_shuffle32x4(v652, v652, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v635, v635, 1, 1, 5, 5), v_shuffle64x2(v649, v650, 1, 2), v_fmuladd32x4(v_shuffle32x4(v648, v648, 0, 0, 0, 0), v_shuffle32x4(v651, v651, 3, 2, 5, 4), v_fmul32x4(v649, v_shuffle32x4(v635, v635, 3, 3, 7, 7)))));
            v655 = v_fmul32x4(v654, v653);
            *(uint128_t *)&local_478[32] = v654;
            v656 = v_fadd32x4(v_shuffle32x4(v655, v655, 0, 2, 4, 6), v_shuffle32x4(v655, v655, 1, 3, 5, 7));
            v657 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v656, v656, 0, 2, 4, 6), v_shuffle32x4(v656, v656, 1, 3, 5, 7)), 0), v449 ^ v654, v654);
            v658 = v_fmul32x4(v657, v653);
            v659 = v_fadd32x4(v_shuffle32x4(v658, v658, 0, 2, 4, 6), v_shuffle32x4(v658, v658, 1, 3, 5, 7));
            v660 = v_fadd32x4(v_shuffle32x4(v659, v659, 0, 2, 4, 6), v_shuffle32x4(v659, v659, 1, 3, 5, 7));
            v661 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v660), v660, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v662 = rsqrtps(v661);
            v663 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v661) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v662, v662), v661), u128(0x3f0000003f000000, 0x3f0000003f000000)), v662, v662), v661);
            v664 = rcpps(v660);
            v665 = v_fmul32x4(v663, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v660, v664, u128(0xbf800000bf800000, 0xbf800000bf800000))), v664, v664));
            v666 = rcpps(v665);
            v667 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v489 & v665);
            v668 = v_select32x4(v667, v_fmuladd32x4(v_fmuladd32x4(v665, v666, u128(0xbf800000bf800000, 0xbf800000bf800000)), v666, v_fneg32x4(v666)), v665);
            v669 = v_fmul32x4(v668, v668);
            v670 = v_fmul32x4(v669, v669);
            v671 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v670, v670), v668), v_fmuladd32x4(v669, v_fmuladd32x4(v669, v_fmuladd32x4(v669, v_fmuladd32x4(v669, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v669, v668), v_fmuladd32x4(v669, v_fmuladd32x4(v669, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v667 & ((v449 & v665) | *(uint128_u *)&local_418[224]), v668)));
            v672 = v449 ^ v663;
            v673 = v449 ^ v660;
            v674 = v_select32x4(v_fcmp_oeq32x4(v673, v660), v_select32x4(v_fcmp_olt32x4(v672, v663), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v660, v673), v_fadd32x4(v671, v_select32x4(v_fcmp_olt32x4(v663, v672), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v671));
            v675 = v_fround_rne32x4(v_fmul32x4(v674, u128(0x3e22f9833e22f983, 0x3e22f9833e22f983)));
            v676 = v_fmuladd32x4(v675, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v674));
            v677 = v_fmul32x4(v676, v676);
            v678 = v_fmuladd32x4(v677, v_fmuladd32x4(v677, v_fmuladd32x4(v677, v_fmuladd32x4(v677, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v679 = rcpps(v663);
            v680 = v_fmul32x4(v_select32x4(v_eq32x4(v631 & v_ftosi_rtz32x4(v675), 0), v_fmul32x4(v678, v676), v_fmuladd32x4(v_fneg32x4(v676), v678, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v663, v679, u128(0xbf800000bf800000, 0xbf800000bf800000))), v679, v679));
            v681 = (uint32_t)v680;
            v682 = v_fmuladd32x4(v657, v_shuffle32x4(v680, v680, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v681, v681, 0, 0, 0, 0), v653));
            v683 = v_fmul32x4(v682, v682);
            v684 = v_fadd32x4(v_shuffle32x4(v683, v683, 0, 2, 4, 6), v_shuffle32x4(v683, v683, 1, 3, 5, 7));
            v685 = v_fadd32x4(v_shuffle32x4(v684, v684, 0, 2, 4, 6), v_shuffle32x4(v684, v684, 1, 3, 5, 7));
            v686 = rsqrtps(v685);
            v687 = v_select32x4(v_fcmp_oeq32x4(v663, v672), v653, v_fmul32x4(v682, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v686, v686), v685), u128(0x3f0000003f000000, 0x3f0000003f000000)), v686, v686)));
            if (v138 == 3 || (a1->f0x33c_8 & 4) == 0) {
                *(uint128_t *)&local_538[32] = v687;
            } else {
                v688 = (struct s_141343060_0 *)local_630;
                sub_141343060(v688, local_478, ((struct s_14007c4d0_32 *)(local_5b8)), local_498, ((uint64_t)(local_4c8)), ((uint64_t)(local_5e8)));
                v689 = *(uint128_t *)&local_4c8[32];
                v691 = *(uint128_t *)&local_418[112];
                v690 = *(uint128_t *)local_5e8;
                v95 = (struct s_141340990_2 *)a5;
                v151 = ((struct class_1466998a0 *)(*(ptr_u *)&local_538[80]));
                v150 = (struct s_1415768b0_37 *)a7;
                *(uint128_t *)&local_538[32] = v687;
                v692 = v_shuffle32x4(v690, v690, 1, 2, 4, 7);
                v693 = v_shuffle32x4(v689, v689, 2, 0, 5, 7);
                v694 = v_shuffle32x4(v689, v689, 1, 2, 4, 7);
                v695 = v_fneg32x4(v_shuffle32x4(v690, v690, 2, 0, 5, 7));
                v696 = v_fmuladd32x4(v695, v694, v_fmul32x4(v692, v693));
                v697 = v_fadd32x4(v696, v696);
                v698 = *(uint32_u *)&local_5e8[12];
                v699 = v_fneg32x4(v691);
                sub_141343060(v688, local_538, ((struct s_14007c4d0_32 *)(local_5b8)), local_498, ((uint64_t)(local_4c8)), ((uint64_t)(local_5e8)));
                v700 = *(uint128_t *)local_5e8;
                v701 = v_shuffle32x4(v700, v700, 1, 2, 4, 7);
                v702 = v_fneg32x4(v_shuffle32x4(v700, v700, 2, 0, 5, 7));
                v703 = v_fmuladd32x4(v702, v694, v_fmul32x4(v701, v693));
                v704 = v_fadd32x4(v703, v703);
                v705 = *(uint32_u *)&local_5e8[12];
                sub_1415d4170(((struct class_146699020 *)(v151)), &local_298);
                v706 = *(uint128_t *)&local_5b8[48];
                v707 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v695, v_shuffle32x4(v697, v697, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v697, v697, 2, 0, 5, 7), v692)), v_fmuladd32x4(v697, v_shuffle32x4(v698, v698, 0, 0, 0, 0), v699)), local_298), 0, 0, 1, 2, 7);
                v708 = v_fadd32x4(v_shuffle32x4(v707, v707, 0, 2, 4, 6), v_shuffle32x4(v707, v707, 1, 3, 5, 7));
                v709 = v_fadd32x4(v_shuffle32x4(v708, v708, 0, 2, 4, 6), v_shuffle32x4(v708, v708, 1, 3, 5, 7));
                v710 = v706 & v709;
                v711 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v710);
                v712 = v_fmul32x4(v709, v709);
                v713 = v_fmuladd32x4(v_fmul32x4(v712, v712), v_fmuladd32x4(v710, v_fmuladd32x4(v710, v_fmuladd32x4(v710, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v710, v_fmuladd32x4(v710, v_fmuladd32x4(v710, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v714 = rsqrtps(v711);
                v715 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v711) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v714, v714), v711), u128(0x3f0000003f000000, 0x3f0000003f000000)), v714, v714), v711);
                sub_1415d4170(((struct class_146699020 *)(v151)), &local_2a8);
                v716 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v702, v_shuffle32x4(v704, v704, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v704, v704, 2, 0, 5, 7), v701)), v_fmuladd32x4(v704, v_shuffle32x4(v705, v705, 0, 0, 0, 0), v699)), local_2a8), 0, 0, 1, 2, 7);
                v717 = v_fadd32x4(v_shuffle32x4(v716, v716, 0, 2, 4, 6), v_shuffle32x4(v716, v716, 1, 3, 5, 7));
                v718 = v_fadd32x4(v_shuffle32x4(v717, v717, 0, 2, 4, 6), v_shuffle32x4(v717, v717, 1, 3, 5, 7));
                v719 = v706 & v718;
                v720 = v_fmul32x4(v718, v718);
                v721 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v719);
                v722 = v_fmuladd32x4(v_fmul32x4(v720, v720), v_fmuladd32x4(v719, v_fmuladd32x4(v719, v_fmuladd32x4(v719, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v719, v_fmuladd32x4(v719, v_fmuladd32x4(v719, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v723 = rsqrtps(v721);
                v724 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v721) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v723, v723), v721), u128(0x3f0000003f000000, 0x3f0000003f000000)), v723, v723), v721);
                v725 = v_fadd32x4(v_fsub32x4(u128(0x3e860a923e860a92, 0x3e860a923e860a92), v_select32x4(v709, v_fmuladd32x4(v_fneg32x4(v713), v715, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v713, v715))), v_select32x4(v718, v_fmuladd32x4(v_fneg32x4(v722), v724, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v722, v724)));
                if ((v_fcmp_uge32x4(0, v725) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v290 = local_632;
                } else {
                    sub_1415d4170(((struct class_146699020 *)(v151)), &local_2b8);
                    v290 = local_632;
                    v726 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a13, *(uint128_u *)&local_418[144]), local_2b8), 0, 0, 1, 2, 7);
                    v727 = v_fadd32x4(v_shuffle32x4(v726, v726, 0, 2, 4, 6), v_shuffle32x4(v726, v726, 1, 3, 5, 7));
                    v728 = rcpps(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
                    v729 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v728), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), u128(0x3f8000003f800000, 0x3f8000003f800000)), v728, v728), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v727, v727, 0, 2, 4, 6), v_shuffle32x4(v727, v727, 1, 3, 5, 7)), u128(0x3e8000003e800000, 0x3e8000003e800000))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    if ((v_fcmp_uge32x4(0, v729) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v730 = v_fmul32x4(v725, v729);
                        v731 = v_fmul32x4(v730, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v732 = v_ftosi_rtz32x4(v_fadd32x4(v731, (v731 & local_608) | *(uint128_u *)&local_578[48]));
                        v733 = v_sitof32x4(v732);
                        v734 = v_fmuladd32x4(v733, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v733, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v730, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                        v735 = v_fmul32x4(v734, v734);
                        v736 = v_fmuladd32x4(v735, v_fmuladd32x4(v735, v_fmuladd32x4(v735, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v737 = *(uint128_t *)&local_5b8[32];
                        v738 = v_fmuladd32x4(v_fmul32x4(v735, v734), v_fmuladd32x4(v735, v_fmuladd32x4(v735, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v734);
                        v739 = v732 & *(uint128_u *)local_628;
                        v740 = v_select32x4(v_eq32x4(v739, 0), v738, v736);
                        v741 = v_select32x4(v_sub32x4(0, v739), v738, v736);
                        v742 = (uint32_t)v687;
                        v743 = v_select32x4(v_eq32x4(v_sub32x4(v732, v_eq32x4(v738, v738)) & v737, 0), v741, v741 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v744 = v_shuffle32x4(v_select32x4(v_eq32x4(v732 & v737, 0), v740, v740 ^ u128(0x8000000080000000, 0x8000000080000000)), v743, 0, 4, 1, 5);
                        v745 = v_shuffle32x4(v744, 0, 4, 5, 2, 3);
                        v746 = v745 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v747 = v_shuffle32x4(v746, v743, 0, -1, 2, 5);
                        v748 = v_shuffle32x4(v746, v743, -1, 1, 2, 5);
                        v749 = v_fmuladd32x4(v_shuffle32x4(v687, v687, 2, 2, 6, 6), v_shuffle32x4(v748, v748, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v687, v687, 1, 1, 5, 5), v_shuffle64x2(v744, u128(0x8000000080000000, 0x8000000080000000), 1, 2), v_fmuladd32x4(v_shuffle32x4(v742, v742, 0, 0, 0, 0), v_shuffle32x4(v747, v747, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v687, v687, 3, 3, 7, 7), v745))));
                        *(uint128_t *)&local_538[32] = v749;
                    }
                }
            }
        }
        v94 = local_60c;
        sub_141340990(((struct class_146699e40 *)(v151)), ((struct s_14133ea40_1 *)(local_630)), v95, ((void *)(*(uint64_u *)&local_538[96])), v94, ((uint64_t)(((char *)((void *)a1)) + 544)), ((uint64_t)(local_538)));
    }
    *(uint64_u *)local_448 = 0;
    *(uint64_u *)&local_448[8] = 0x3f80000000000000;
    *(uint64_u *)&local_448[16] = 0;
    *(uint64_u *)&local_448[24] = 0x3f80000000000000;
    *(uint64_u *)&local_448[32] = 0;
    *(uint64_u *)&local_448[40] = 0x3f80000000000000;
    if (v290 != 0) {
        if (local_633 == 0) {
            v750 = a1->f0x330_32;
            if (v750 <= 1 && (a1->f0x33c_8 & 0x20) == 0) {
                v751 = *(uint64_u *)&local_5e8[40] + (uint64_t)(uint32_t)(1 - v750) * 48;
                v752 = *(v256_u *)v751;
                *(v256_u *)&local_448[16] = *(v256_u *)(v751 + 16);
                *(v256_u *)local_448 = v752;
            }
        } else {
            v753 = *(ptr_u *)&local_5e8[40];
            v754 = *(v256_u *)v753;
            v755 = (void *)local_5f0;
            *(v256_u *)&local_448[16] = *(v256_u *)(((char *)(v753)) + 16);
            *(v256_u *)local_448 = v754;
            local_2c8 = *(uint128_t *)(((char *)(v755)) + 48);
            sub_141343350(local_448, ((struct s_1403bc1c0_2 *)(&local_2c8)), local_578);
            v290 = local_632;
            sub_141340990(((struct class_146699e40 *)(v151)), ((struct s_14133ea40_1 *)(local_630)), v95, ((void *)(*(uint64_u *)&local_538[96])), v94, ((uint64_t)(((char *)((void *)a1)) + 448)), ((uint64_t)(local_448)));
        }
    }
    v756 = local_630;
    *(uint64_u *)local_418 = v756;
    *(ptr_u *)&local_418[8] = local_5b8;
    v757 = (void *)a10;
    *(ptr_u *)&local_418[16] = local_498;
    *(ptr_u *)&local_418[24] = local_4c8;
    *(ptr_u *)&local_418[32] = local_5e8;
    *(ptr_u *)&local_418[40] = v150;
    *(uint64_u *)&local_418[48] = v756;
    *(ptr_u *)&local_418[56] = v151;
    *(ptr_u *)&local_418[64] = local_498;
    *(ptr_u *)&local_418[72] = local_4c8;
    *(ptr_u *)&local_418[80] = local_5e8;
    v758 = local_633 & v290;
    *(uint128_t *)&local_418[96] = *(uint128_t *)v757;
    if (v758 == 1) {
        sub_144364d30(((struct s_144364d30_0 *)(local_418)), local_578, local_448, 0.0);
    }
    if (((~local_631 | (v138 == 3)) & 1) == 0) {
        sub_144364d30(((struct s_144364d30_0 *)(local_418)), local_478, local_538, 0.025f);
    }
    v759 = a1->f0x330_32;
    if (__builtin_expect(!!(v759 > 3), 0)) {
        return;
    }
    switch ((uint64_t)v759) {
    case 0:
        v760 = ((char *)((void *)a1)) + 208;
        v761 = ((char *)((void *)a1)) + 256;
        v762 = ((char *)((void *)a1)) + 304;
        if (v290 == 0) {
            v763 = *(v256_u *)local_578;
            *(v256_u *)(((char *)((void *)a1)) + 224) = *(v256_u *)&local_578[16];
            *(v256_u *)v760 = v763;
            goto L_b107;
        }
        v764 = *(v256_u *)local_448;
        *(v256_u *)(((char *)((void *)a1)) + 224) = *(v256_u *)&local_448[16];
        *(v256_u *)v760 = v764;
        v765 = *(v256_u *)local_578;
        v766 = *(v256_u *)&local_578[16];
        v767 = trunc128_256(v766);
        v768 = extract128_256(v766, 128);
        v769 = trunc128_256(v765);
        v770 = extract128_256(v765, 128);
        v771 = ((char *)((void *)a1)) + 352;
        break;
    case 1:
        v761 = ((char *)((void *)a1)) + 208;
        v762 = ((char *)((void *)a1)) + 256;
        if (v290 == 0) goto L_b107;
        v772 = *(v256_u *)local_578;
        v773 = *(v256_u *)&local_578[16];
        v767 = trunc128_256(v773);
        v768 = extract128_256(v773, 128);
        v769 = trunc128_256(v772);
        v770 = extract128_256(v772, 128);
        v771 = ((char *)((void *)a1)) + 304;
        break;
    case 2:
        v774 = *(v256_u *)local_538;
        *(v256_u *)(((char *)((void *)a1)) + 224) = *(v256_u *)&local_538[16];
        *(v256_u *)(((char *)((void *)a1)) + 208) = v774;
        v762 = ((char *)((void *)a1)) + 256;
        goto L_b108;
    case 3:
        v762 = ((char *)((void *)a1)) + 208;
        goto L_b108;
    default:
        __unreachable();
    }
    *(v256_u *)(((char *)(v761)) + 16) = concat256_128(v768, v767);
    *(v256_u *)v761 = concat256_128(v770, v769);
    v775 = *(v256_u *)local_538;
    *(v256_u *)(((char *)(v762)) + 16) = *(v256_u *)&local_538[16];
    *(v256_u *)v762 = v775;
    v762 = v771;
    goto L_b108;
L_b107:
    v776 = *(v256_u *)local_538;
    *(v256_u *)(((char *)(v761)) + 16) = *(v256_u *)&local_538[16];
    *(v256_u *)v761 = v776;
L_b108:
    v777 = *(v256_u *)local_478;
    *(v256_u *)(((char *)(v762)) + 16) = *(v256_u *)&local_478[16];
    *(v256_u *)v762 = v777;
    return;
}
