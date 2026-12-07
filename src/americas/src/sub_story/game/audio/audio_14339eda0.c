#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14339eda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/script/script_140193fd0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1402e95a0.h"
#include "americas/src/sub_story/game/system/system_14032aaf0.h"
#include "americas/src/sub_story/game/system/system_14032ab30.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/scene/scene_140958c90.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_140bb45f0.h"
#include "americas/src/sub_story/game/peds/peds_140bb4750.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14105f360.h"
#include "americas/src/sub_story/game/frontend/frontend_14105fd30.h"
#include "americas/src/sub_story/game/streaming/streaming_142018b10.h"
#include "americas/src/sub_story/game/streaming/streaming_142018c20.h"
#include "americas/src/sub_story/game/streaming/streaming_142018d80.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/audio/audio_1433a0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a25dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14405b0b0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/physics/physics_14507f6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"
#include "americas/src/sub_story/game/scene/scene_1452ad0d0.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/scene/scene_14542c5b0.h"
#include "americas/src/sub_story/game/text/text_14547d2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552ef70.h"
#include "americas/src/sub_story/game/network/network_14553f3b0.h"
#include "americas/src/sub_story/game/scene/scene_1455859f0.h"

void sub_14339eda0(void *a1, void *a2, void *a3, struct s_14339eda0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    int32_t v1, v9;
    struct s_14339eda0_33 *v2;
    struct s_14339eda0_32 *v3;
    uint128_t v4, v5, v6, v7, v12, v13, v14, v15, v16, v17, v26, v27;
    bool v8;
    float v10, v11, v18, v19, v20, v21, v22, v23, v24, v25;

    v1 = a7;
    v2 = (struct s_14339eda0_33 *)a5;
    v3 = (struct s_14339eda0_32 *)a6;
    v4 = v3->f0x4_32;
    v5 = v3->f0x8_32;
    v6 = *(uint128_t *)v2;
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_t *)a4, *(uint128_u *)a2)));
    v8 = a8 != 0;
    v9 = *(uint128_t *)v3;
    if (!v8) {
        v9 = v9 ^ 0x80000000;
    }
    v11 = v2->f0x8_f32;
    v10 = v2->f0x4_f32;
    v12 = a4->f0x0_32;
    v13 = a4->f0x4_32;
    v14 = a4->f0x8_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), *(uint128_u *)a3, v_fneg32x4(v7));
    if (v8) {
        v15 = v1;
    } else {
        v15 = (uint128_t)v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v16 = cosf(v15);
    v17 = sinf(v15);
    v18 = 1.0f - as_f32((uint32_t)v16);
    v19 = as_f32((uint32_t)v6) * v18;
    v20 = v11 * as_f32((uint32_t)v17);
    v21 = v10 * v19;
    v22 = v11 * v19;
    v23 = v11 * (v10 * v18);
    v24 = v10 * as_f32((uint32_t)v17);
    v25 = as_f32((uint32_t)v6) * as_f32((uint32_t)v17);
    v26 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v22 + v24), (uint128_t)as_u32(v23 - v25), 0, 4, 2, 3), (uint128_t)as_u32(f32_fma(v18, v11 * v11, as_f32((uint32_t)v16))), 0, 1, 4, 3), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v21 - v20), (uint128_t)as_u32(f32_fma(v18, v10 * v10, as_f32((uint32_t)v16))), 0, 4, 2, 3), (uint128_t)as_u32(v23 + v25), 0, 1, 4, 3), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(insert128(v6, as_u32(f32_fma(v18, as_f32((uint32_t)v6) * as_f32((uint32_t)v6), as_f32((uint32_t)v16))), 0, 32), (uint128_t)as_u32(v20 + v21), 0, 4, 2, 3), (uint128_t)as_u32(v22 - v24), 0, 1, 4, 3))));
    *(uint128_t *)a4 = v26;
    v27 = *(uint128_t *)v2;
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7)), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_shuffle32x4(v27, v27, 1, 2, 4, 7)));
    return;
}

void sub_14339ef90(void *a1, struct s_14339ef90_1 *a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    float v1, v6, v8;
    void *v2, *v5;
    uint128_t v3, v14, v15, v16, v18;
    struct s_14051b850_0 *v4, *v13;
    int64_t v7;
    int32_t v9, v10, v11, v17;
    struct s_14339ef90_32 *v12;
    struct s_143a25dd0_0 *v19;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[28];
    uint8_t local_b8[16];
    uint8_t local_a8[44];

    v1 = a2->f0x94_f32;
    v2 = (void *)a2 + 336;
    v3 = *(uint128_t *)v2;
    v4 = (struct s_14051b850_0 *)a2->f0x0_64;
    v5 = (void *)a5;
    sub_14051b850(v4, local_b8);
    v6 = as_f32((uint32_t)sub_1452db830(local_b8));
    *(float_u *)v5 = v6;
    v7 = a3;
    *(uint32_u *)a1 = 0;
    v8 = *(float_u *)&g_149e497f0;
    if (__builtin_expect(!!((uint8_t)sub_144dd7660(a3, 12) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144dd7660(a3, 9) != 0), 0)) {
            *(uint32_u *)a1 = 0xcadd9676;
            v9 = 0xcadd9676;
            v10 = 0xffffffff;
        } else if (v1 > 0.0f) {
            *(uint32_u *)a1 = 0xcadd9676;
            v9 = 0xcadd9676;
            v10 = 0xffffffff;
        } else if ((uint8_t)sub_144dd7660(a3, 11) == 0) {
            if (__builtin_expect(!!(!(v6 > v8)), 0)) {
                if (__builtin_expect(!!(a3 != 151), 1)) {
                    if (a4 != 0) {
                        v9 = 0;
                        v10 = 0xffffffff;
                    } else {
                        *(uint64_u *)&local_a8[16] = 0;
                        *(uint16_u *)&local_a8[24] = 0;
                        *(uint128_t *)local_a8 = v3;
                        *(uint32_u *)&local_e8[16] = 0;
                        *(uint32_u *)&local_e8[24] = 0xffffffff;
                        *(uint64_u *)&local_a8[28] = 0x3dcccccd00000000;
                        *(uint64_u *)&local_a8[36] = 0xffffffff3f000000;
                        if ((uint8_t)sub_14552ef70(local_a8, local_e8) == 0) {
                            v7 = __clobbered_rcx;
                            v9 = 0;
                            v10 = 0xffffffff;
                        } else {
                            v11 = *(uint32_u *)&local_e8[16];
                            *(uint32_u *)a1 = v11;
                            v7 = __clobbered_rcx;
                            v9 = v11;
                            v10 = *(uint32_u *)&local_e8[24];
                        }
                    }
                } else {
                    *(uint32_u *)a1 = 0xca1d58f8;
                    v9 = 0xca1d58f8;
                    v10 = 0xffffffff;
                }
            } else {
                *(uint32_u *)a1 = 0x600d74fe;
                v9 = 0x600d74fe;
                v10 = 0xffffffff;
            }
        } else {
            *(uint32_u *)a1 = 0xefb6eff6;
            v9 = 0xefb6eff6;
            v10 = 0xffffffff;
        }
    } else {
        *(uint32_u *)a1 = 0x9fd4aec8;
        v9 = 0x9fd4aec8;
        v10 = 0xffffffff;
    }
    v12 = *(ptr_u *)&g_14983c0d8;
    if (v12 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144da4370(((uint64_t)v7 & 0xffffffffffffff00) | *(uint8_t *)(v12->f0x90_64 + 0x7fe0)) != 0 && v6 > v8), 1)) {
            if (a2->f0x90_f32 > 0.5f) {
                sub_14051b850(a2->f0x0_64, &local_f8);
                local_118 = local_f8;
                if ((uint8_t)sub_14328f550(&local_118) != 0) {
                    v13 = (struct s_14051b850_0 *)a2->f0x0_64;
                    sub_1424f1dc0(v13, local_a8);
                    sub_14051b850(v13, &local_108);
                    v14 = v_fsub32x4(*(uint128_t *)local_a8, local_108);
                    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.0025000002f) {
                        v17 = a2->f0x90_32;
                        v18 = *(uint128_t *)v2;
                        v19 = *(ptr_u *)(*(uint64_u *)&g_14983c0d8 + 144);
                        local_138 = v14;
                        local_128 = v18;
                        sub_143a25dd0(v19, &local_128, &local_138, v17);
                    }
                }
            }
        }
    }
    if (v9 != 0) {
        sub_143387ff0((void *)v4 + 5008, 0, v9, v10);
    }
    return;
}

uint128_t sub_14339f2a0(struct s_14339f2a0_0 *a1, uint8_t a2, uint32_t a3, uint128_t a4)
{
    float v1, v8;
    uint8_t v2, v3;
    uint64_t v4, v7;
    uint128_t v5;
    struct s_14339f2a0_32 *v6;

    v1 = a1->f0x98_f32;
    v2 = a1->f0x137_8;
    v3 = a1->f0x138_8;
    v4 = a1->f0x1c0_64;
    ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v5);
    if ((v4 >> 50) & 1) {
        v6 = *(ptr_u *)&g_14a9b33c0;
        v7 = v4 & v6->f0x10_64;
        if (__builtin_expect(!!(v7 >= v6->f0x18_32), 0)) {
            v7 = 0;
        }
        if (__builtin_expect(!!(*(uint32_u *)(v6->f0x20_64 + v6->f0x1c_32 * v7 + 64) != 53), 1)) {
            a4 = 0x3f800000;
            return a4;
        }
    }
    if (a2 != 0) {
        if (a3 == 0x600d74fe) {
            return a4;
        }
        a4 = 0x3f800000;
        return a4;
    }
    if (v2 != 0 || v3 != 0) {
        a4 = 0;
        return a4;
    }
    if (*(float_u *)&g_14ab4a018 > 0.0f) {
        a4 = 0;
        return a4;
    }
    v8 = *(float_u *)&g_149e497e8;
    if (!(v1 > v8)) {
        a4 = v5;
        return a4;
    }
    a4 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v5) + (v8 - v1) / (*(float_u *)&g_149e497ec - v8)));
    return a4;
}

void sub_14339f3a0(struct s_14339f3a0_0 *a1)
{
    uint64_t v1, v2, v21, v38, v52, v54, v63, v64, v74, v76, v83, v106, v107, v108, v123, v124, v127,
        v128, v141, v155, v174, v175, v177, v195, v215, v220, v223, v226, v228, v231, v234, v235, v237,
        v248, v253, v259, v261, v262, v269, v273;
    uint128_t v3, v5, v6, v8, v9, v12, v14, v16, v18, v33, v43, v55, v58, v59, v67, v68, v77, v78, v85,
        v87, v89, v91, v92, v93, v94, v99, v111, v112, v113, v114, v115, v116, v117, v121, v131, v137,
        v142, v145, v148, v149, v150, v151, v152, v153, v154, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v196, v198, v199, v200, v205, v207, v232, v236,
        v246, v266;
    void *v4, *v7, *v13, *v17, *v20, *v32, *v51, *v61, *v69, *v79, *v81, *v84, *v88, *v90, *v96, *v98,
        *v103, *v125, *v136, *v176, *v192, *v197, *v208, *v210, *v238, *v239, *v243;
    float v10, v11, v15, v57, v60, v80, v82, v109, v110, v171, v172, v182, v183, v191, v194, v201, v233,
        v256;
    struct s_14339f3a0_32 *v19;
    uint8_t v22, v23, v24, v25, v26, v27, v28, v30, v31, v37, v39, v40, v41, v42, v46, v86, v95, v97,
        v101, v102, v118, v119, v134, v135, v180, v187, v202, v203, v209, v250;
    struct s_14339f3a0_33 *v29;
    uint32_t v34, v35, v36, v45, v48, v53, v62, v65, v66, v70, v72, v73, v75, v104, v105, v120, v122,
        v126, v129, v140, v179, v181, v185, v186, v189, v190, v193, v211, v242, v247, v249;
    bool v44, v100, v178, v212, v258;
    struct s_14339f3a0_34 *v47;
    struct s_14339f3a0_35 *v49;
    uint16_t v50, v139, v146, v147, v214, v216, v219, v221, v222, v224, v227, v229, v252, v254, v268,
        v270, v272, v274;
    struct s_14339f3a0_37 *v56;
    struct s_14339f3a0_38 *v71;
    struct s_14339f3a0_41 *v130;
    struct s_14339f3a0_42 *v132;
    struct s_14339f3a0_43 *v133;
    struct s_14339f3a0_45 *v138;
    struct s_14339f3a0_48 *v143;
    struct s_14339f3a0_50 *v144;
    struct s_14339f3a0_52 *v173;
    struct s_1451a8c50_0 *v184;
    struct s_14339f3a0_53 *v188;
    v256_t v204, v206, v240, v241, v244, v245, v263, v264;
    struct s_14339f3a0_54 *v213;
    struct s_1400b2470_0 *v217;
    struct s_14339f3a0_55 *v218;
    struct s_1400b2470_0 *v225;
    struct s_14339f3a0_57 *v230;
    struct s_1400b2470_0 *v251;
    struct s_14339f3a0_58 *v255;
    struct s_14339f3a0_59 *v257;
    struct s_14339f3a0_60 *v260;
    int32_t v265;
    struct s_1400b2470_0 *v267;
    struct s_1400b2470_0 *v271;
    uint32_t local_758;
    uint32_t local_750;
    uint64_t local_748;
    uint64_t local_740;
    uint32_t local_738;
    uint64_t local_730;
    uint8_t local_728;
    uint8_t local_720;
    uint32_t local_718;
    uint8_t local_710;
    uint8_t local_708;
    uint32_t local_700;
    uint8_t local_6f5;
    uint8_t local_6f4;
    uint8_t local_6f3;
    uint8_t local_6f2;
    uint8_t local_6f1;
    uint8_t local_6f0;
    uint8_t local_6ef;
    uint8_t local_6ee;
    uint8_t local_6ed;
    uint32_t local_6ec;
    uint8_t local_6e8[4];
    uint8_t local_6e4[48];
    uint32_t local_6b4;
    uint32_t local_6b0;
    uint8_t local_6ac[28];
    uint32_t local_690;
    uint8_t local_68c[36];
    uint128_t local_668;
    uint8_t local_658[32];
    uint8_t local_638[16];
    uint8_t local_628[16];
    uint128_t local_618;
    uint128_t local_608;
    uint8_t local_5f8[358];
    uint8_t local_468[116];
    uint8_t local_3e8[32];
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
    uint8_t local_2e8[116];
    uint8_t local_268[384];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = *(uint128_t *)((void *)a1 + 96);
    v4 = (void *)a1 + 192;
    v5 = *(uint128_t *)v4;
    v6 = *(uint128_t *)((void *)a1 + 208);
    v7 = (void *)a1 + 224;
    v8 = *(uint128_t *)v7;
    v9 = *(uint128_t *)((void *)a1 + 240);
    v10 = a1->f0x84_f32;
    v11 = a1->f0x8c_f32;
    v12 = a1->f0x94_32;
    v13 = (void *)a1 + 256;
    v14 = *(uint128_t *)v13;
    v15 = a1->f0x11c_f32;
    v16 = *(uint128_t *)((void *)a1 + 336);
    v17 = (void *)a1 + 352;
    v18 = *(uint128_t *)v17;
    v19 = (struct s_14339f3a0_32 *)a1->f0x10_64;
    v20 = (void *)a1->f0x18_64;
    v21 = a1->f0xb8_64;
    v22 = a1->f0x130_8;
    v23 = a1->f0x131_8;
    v24 = a1->f0x132_8;
    v25 = a1->f0x137_8;
    v26 = a1->f0x139_8;
    v27 = a1->f0x13a_8;
    v28 = a1->f0x13b_8;
    *(uint32_u *)&local_6e4[12] = a1->f0x20_32;
    v29 = (struct s_14339f3a0_33 *)a1->f0x140_64;
    local_668 = v18;
    v30 = a1->f0x13c_8;
    if (v19 == NULL) {
        return;
    }
    local_6f0 = v25;
    v31 = a1->f0x1dc_8;
    v32 = (void *)a1 + 368;
    v33 = *(uint128_t *)v32;
    *(uint128_t *)&local_68c[20] = v12;
    v34 = a1->f0x1e4_32;
    *(uint64_u *)&local_6e4[4] = v21;
    local_6ed = v24;
    local_6ef = v28;
    local_6f4 = v30;
    v35 = a1->f0x1e0_32;
    v36 = a1->f0x1e8_32;
    v37 = a1->f0xb1_8;
    v38 = a1->f0x1c8_64;
    v39 = a1->f0xaa_8;
    local_6ee = v27;
    *(uint64_u *)&local_6ac[12] = v2;
    *(uint64_u *)&local_6e4[28] = v1;
    *(uint128_t *)&local_68c[4] = v16;
    local_6f2 = v26;
    *(uint8_t *)&local_6ac[4] = v31;
    v40 = a1->f0xa8_8;
    local_6f1 = v37;
    local_6f3 = v40;
    v41 = a1->f0xad_8;
    *(uint32_u *)&local_6e4[44] = v34;
    local_6ec = v35;
    *(uint32_u *)&local_6ac[24] = v36;
    *(uint8_t *)local_6e8 = v41;
    v42 = a1->f0xaf_8;
    local_608 = v33;
    v43 = *(uint128_t *)v17;
    local_6f5 = v42 | v37;
    local_618 = v43;
    v44 = v29 == NULL;
    if (v44) {
        v45 = 0x1ffff;
    } else {
        v46 = v29->f0x30_8;
        v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v46 << 3));
        v48 = (uint32_t)(((uint64_t)v29 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
        v45 = (((uint32_t)v46 & 0x1f) << 17) | v48 | ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) << 5) & 0xffc00000);
    }
    *(uint64_u *)&local_6e4[20] = v38;
    sub_14547d2d0(local_2e8, v45, &local_618, &local_608, 0x3dcccccd, v38);
    v49 = (struct s_14339f3a0_35 *)sub_14507f6a0(v19->f0x3c_32);
    if (v20 != NULL && v49 != NULL) {
        v50 = v49->f0x8_16;
        if (v50 != 0) {
            v51 = (void *)v49->f0x0_64;
            v52 = (uint32_t)v50 << 2;
            v53 = *(uint32_u *)(*(uint64_u *)&local_6e4[28] + 5000);
            v54 = 0;
            while (*(uint32_u *)(v51 + v54) != v53) {
                v54 = v54 + 4;
                if (v52 == v54) goto L_b28;
            }
            *(ptr_u *)&local_6e4[36] = v49;
            sub_144e75fe0(&local_2f8);
            v55 = v_fsub32x4(v9, local_2f8);
            v56 = *(ptr_u *)&local_6e4[36];
            v57 = v56->f0x1c_f32;
            v58 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            if (v57 * v57 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)))) {
                v60 = as_f32(v56->f0x10_32);
                v61 = (void *)v56 + 32;
                v62 = v56->f0x28_32;
                v63 = *(uint64_u *)&g_14ab4e7c0;
                v64 = (uint64_t)(uint32_t)v63 * 0x5cdcfaa7 + (v63 >> 32);
                *(uint64_u *)&g_14ab4e7c0 = v64;
                v65 = (uint16_t)((uint16_t)v62 > 7 ? 8 : v62);
                v66 = ((uint32_t)v64 & 0x7fffffff) % v65;
                v67 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)(*(uint64_u *)&local_6e4[4] + 80)), 0, 0, 1, 2, 7);
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))))) {
                    v69 = v61;
                    v70 = v66;
                } else {
                    v71 = *(ptr_u *)&local_6e4[36];
                    v60 = as_f32(v71->f0x14_32);
                    v72 = v71->f0x38_32;
                    v64 = (uint64_t)(uint32_t)v64 * 0x5cdcfaa7 + (v64 >> 32);
                    *(uint64_u *)&g_14ab4e7c0 = v64;
                    v73 = ((uint32_t)v64 & 0x7fffffff) % (uint16_t)((uint16_t)v72 < 8 ? v72 : 8);
                    v69 = (void *)v71 + 48;
                    v66 = v73 + 8;
                    v70 = v73;
                }
                if (__builtin_expect(!!(!(v60 > v15)), 0)) {
                    v61 = v69;
                } else {
                    if (!(v11 > *(float_u *)(*(uint64_u *)&local_6e4[36] + 24))) goto L_b28;
                    if ((uint8_t)(v39 != 0 ? (uint32_t)v23 : (uint32_t)v22) != 1) goto L_b28;
                    v64 = (uint64_t)(uint32_t)v64 * 0x5cdcfaa7 + (v64 >> 32);
                    v66 = ((uint32_t)v64 & 0x7fffffff) % v65;
                    v70 = v66;
                }
                v74 = (uint64_t)(uint32_t)v64 * 0x5cdcfaa7 + (v64 >> 32);
                *(uint64_u *)&g_14ab4e7c0 = v74;
                if (__builtin_expect(!!(((uint8_t)v74 & 1) != 0), 0)) {
                    v75 = (uint32_t)1 << ((uint8_t)v66 & 0x1f);
                    if ((*(uint16_u *)v20 & (uint16_t)v75) == 0) {
                        *(uint32_u *)&local_6e4[36] = v75;
                        v76 = (uint64_t)v70 * 80 + *(uint64_u *)v61;
                        if (local_6f3 == 0) {
                            v77 = v6;
                            v78 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
                        } else {
                            v77 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v78 = v5;
                        }
                        *(uint128_t *)local_5f8 = v8;
                        *(uint128_t *)local_268 = v77;
                        v79 = (void *)(v76 + 4);
                        v80 = *(float_u *)v79;
                        v81 = (void *)(v76 + 8);
                        v82 = *(float_u *)v81;
                        v83 = (uint64_t)(uint32_t)v74 * 0x5cdcfaa7 + (v74 >> 32);
                        *(uint64_u *)&g_14ab4e7c0 = v83;
                        v84 = (void *)(v76 + 48);
                        v85 = *(uint128_t *)v84;
                        local_308 = v78;
                        local_378 = v3;
                        local_388 = v85;
                        v86 = local_6f3;
                        sub_14339eda0(local_628, &local_378, local_268, local_5f8, &local_308, &local_388, f32_fma((float)(int32_t)((uint32_t)v83 & 0x7fffff) * 1.1920929e-7f, v82 - v80, v80) * 0.017453292f, v86);
                        v87 = *(uint128_t *)&g_1499a3290;
                        v88 = (void *)(v76 + 16);
                        v89 = *(uint128_t *)v88;
                        v90 = (void *)(v76 + 32);
                        v91 = v_fsub32x4(*(uint128_t *)v90, v89);
                        v92 = v_lshr32x4(v87, 11) ^ v87;
                        v93 = (v_shl32x4(v92, 13) ^ v92) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        *(uint64_u *)&local_658[16] = 0x7fffffff7fffffff;
                        *(uint64_u *)&local_658[24] = 0x7fffffff7fffffff;
                        v94 = v_lshr32x4(v93, 20) ^ v93;
                        *(uint128_t *)&g_1499a3290 = v94;
                        v95 = *(uint8_t *)(v76 + 66);
                        v96 = (void *)(v76 + 64);
                        v97 = *(uint8_t *)(v76 + 67);
                        v98 = (void *)(v76 + 65);
                        v99 = v_fmuladd32x4(v_fadd32x4(v_lshr32x4(v94, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), v91, v89);
                        v100 = v86 != 0;
                        v101 = v100 ? (uint32_t)v95 : (uint32_t)(v95 != *(uint8_t *)v96);
                        v102 = v100 ? (uint32_t)v97 : (uint32_t)(v97 != *(uint8_t *)v98);
                        v103 = (void *)(v76 + 72);
                        v104 = *(uint32_u *)v103;
                        local_318 = *(uint128_t *)local_268;
                        local_398 = v78;
                        v105 = *(uint32_u *)v76;
                        local_710 = 1;
                        local_720 = 1;
                        local_728 = 1;
                        local_708 = 0;
                        local_750 = 0;
                        local_718 = 0xbf800000;
                        local_738 = 0xbf800000;
                        local_700 = 0xffffffff;
                        local_758 = 0x41700000;
                        v106 = *(uint64_u *)&local_6e4[20];
                        local_730 = *(uint64_u *)&local_6e4[4];
                        local_748 = v106;
                        local_740 = (uint64_t)local_2e8;
                        sub_140b6e2c0(19, v105, local_628, &local_398, &local_318, (uint32_t)v99, (uint32_t)(v99 >> 32), (uint32_t)(v99 >> 64), 0xbf800000, 0, 0x3f800000, 0x3f800000, 0, v104, v101, v102, 0, 0, 0, 0, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100));
                        *(uint16_u *)v20 = *(uint16_u *)v20 | (uint16_t)*(uint32_u *)&local_6e4[36];
                        if (local_6f2 != 0 && a1->f0x128_32 <= 3) {
                            v107 = *(uint64_u *)&g_14ab4e7c0;
                            *(uint128_t *)local_468 = v8;
                            *(uint128_t *)local_3e8 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v108 = (uint64_t)(uint32_t)v107 * 0x5cdcfaa7 + (v107 >> 32);
                            v109 = *(float_u *)v79;
                            v110 = *(float_u *)v81;
                            *(uint64_u *)&g_14ab4e7c0 = v108;
                            v111 = *(uint128_t *)v84;
                            local_328 = v5;
                            local_3a8 = v3;
                            local_3b8 = v111;
                            sub_14339eda0(local_638, &local_3a8, local_3e8, local_468, &local_328, &local_3b8, f32_fma((float)(int32_t)((uint32_t)v108 & 0x7fffff), (v110 - v109) * 1.1920929e-7f, v109) * 0.017453292f, 1);
                            v112 = *(uint128_t *)&g_1499a3290;
                            v113 = *(uint128_t *)v88;
                            v114 = v_fsub32x4(*(uint128_t *)v90, v113);
                            v115 = v_lshr32x4(v112, 11) ^ v112;
                            v116 = (v_shl32x4(v115, 13) ^ v115) & *(uint128_u *)&local_658[16];
                            v117 = v_lshr32x4(v116, 20) ^ v116;
                            *(uint128_t *)&g_1499a3290 = v117;
                            v118 = v101 ^ *(uint8_t *)v96;
                            v119 = v102 ^ *(uint8_t *)v98;
                            v120 = *(uint32_u *)v103;
                            v121 = v_fmuladd32x4(v_fadd32x4(v_lshr32x4(v117, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), v114, v113);
                            v122 = *(uint32_u *)v76;
                            local_338 = *(uint128_t *)local_3e8;
                            local_3c8 = v5;
                            local_708 = 0;
                            local_750 = 0;
                            local_710 = 1;
                            local_718 = 0xbf800000;
                            local_720 = 1;
                            local_728 = 1;
                            local_738 = 0xbf800000;
                            local_740 = (uint64_t)local_2e8;
                            local_700 = 0xffffffff;
                            local_758 = 0x41700000;
                            v123 = *(uint64_u *)&local_6e4[20];
                            local_730 = *(uint64_u *)&local_6e4[4];
                            local_748 = v123;
                            sub_140b6e2c0(19, v122, local_638, &local_3c8, &local_338, (uint32_t)v121, (uint32_t)(v121 >> 32), (uint32_t)(v121 >> 64), 0xbf800000, 0, 0x3f800000, 0x3f800000, 0, v120, v118, v119, 0, 0, 0, 0, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100));
                        }
                    }
                }
            }
        }
    }
L_b28:
    v124 = sub_14542c5b0(v19->f0x14_32);
    if (v124 != 0) {
        v125 = (void *)sub_1452ad0d0(*(uint32_u *)v124);
        if (v125 != NULL) {
            v126 = *(uint32_u *)&local_6e4[12];
            if (v126 == 0) {
                v127 = 0;
            } else {
                v128 = sub_14405b0b0(v126);
                if (v128 == 0) {
                    v127 = 0;
                } else {
                    v127 = sub_1452ad0d0(*(uint32_u *)v128);
                }
            }
            v129 = *(uint32_u *)(*(uint64_u *)&local_6e4[4] + 156);
            v130 = (struct s_14339f3a0_41 *)sub_14506c3d0(v129);
            if (v130 != NULL) {
                ((void (*)(FD_ANYARGS))sub_14506cc20)(v130->f0xa2_16, 0xefb8b5b4,   &v131);
                if (as_f32((uint32_t)v131) > 0.0f) {
                    v132 = (struct s_14339f3a0_42 *)sub_14105fd30(*(uint32_u *)v125, 0, 3);
                    if (v132 != NULL) {
                        local_6ec = as_u32(f32_max_x86(as_f32(local_6ec), as_f32((uint32_t)v131) * v132->f0x8_f32));
                    }
                }
            }
            v133 = (struct s_14339f3a0_43 *)sub_144da0df0(v129);
            if (*(uint8_t *)local_6e8 == 0) {
                v134 = 0;
                v135 = local_6f4;
            } else {
                v135 = local_6f4;
                if (v133 == NULL || a1->f0x136_8 != 0) {
                    v134 = 0;
                } else {
                    v134 = (v133->f0x28_8 & 6) != 0;
                }
            }
            v136 = (void *)a1 + 48;
            if (*(uint8_t *)&local_6ac[4] != 0) {
                if (((local_6ed | local_6ee | v134 | v135) & 1) != 0 && local_6ef == 0) {
                    v137 = v_fsub32x4(v3, local_668);
                    if (((v134 | v135) & 1) != 0) {
                        if (*(float_u *)(*(uint64_u *)&local_6e4[28] + 2368) > 0.0f) {
                            v138 = *(ptr_u *)&local_6e4[28];
                            v139 = v138->f0x11ae_16;
                            *(uint64_u *)&local_6e4[4] = v127;
                            sub_14553f3b0(*(uint32_u *)(v138->f0x1160_64 + 156), v139, local_5f8);
                            v140 = *(uint32_u *)local_5f8;
                            v141 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v140 << 4);
                            if (__builtin_expect(!!(*(uint16_u *)(v141 + 8) != (uint16_t)(v140 >> 16)), 0)) {
                                v142 = 0;
                            } else {
                                v143 = *(ptr_u *)v141;
                                if (v143 == NULL) {
                                    v142 = 0;
                                } else {
                                    v144 = *(ptr_u *)(v143->f0x8_64 + 32);
                                    if (__builtin_expect(!!(v144 == NULL), 0)) {
                                        v145 = 0;
                                    } else if (v144->f0x10_8 != 6) {
                                        v145 = 0;
                                    } else {
                                        v146 = *(uint16_u *)&local_5f8[4];
                                        if (__builtin_expect(!!(v146 == 0xfffe), 0)) {
                                            v145 = 0;
                                        } else {
                                            v147 = (uint16_t)sub_1403dc2f0(v143, v146);
                                            if (v147 == 0xffff || v147 >= v144->f0x9a_16) {
                                                v145 = 0;
                                            } else {
                                                v145 = *(uint128_t *)(v144->f0x78_64 + ((uint32_t)v147 << 6) + 48);
                                            }
                                        }
                                    }
                                    v148 = *(uint128_t *)((void *)v143 + 128);
                                    v149 = (uint32_t)v145;
                                    v150 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v148, v148, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v151 = v_fmuladd32x4(v_shuffle64x2(v150, v150, 1, 3), 0x4200000042000000, v148);
                                    v152 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                    v153 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v152), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v152, v152);
                                    v154 = v_fround_rtz32x4(v_fmul32x4(v151, v153));
                                    v155 = v_truncsats32to16x4(v_ftosi_rtz32x4(v154));
                                    v156 = ((uint128_t)v155 << 64) | v155;
                                    v157 = v_shuffle32x4(v_shuffle32x4(v151, v_fmuladd32x4(v_fneg32x4(v154), u128(0x4200000042000000, 0x4200000042000000), v151), 4, 5, 2, 3), v156, 0, 1, 2, 4);
                                    v158 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v143 + 112), 4, 5, 6, 3), v_shuffle32x4(v145, v145, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v143 + 96), 4, 5, 6, 3), v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), *(uint128_u *)((void *)v143 + 80), v157)));
                                    v159 = v_shuffle32x4(v158, v156, 0, 1, 2, 4);
                                    v160 = v_fround_rtz32x4(v_fmul32x4(v159, v153));
                                    v161 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v160));
                                    v142 = v_shuffle32x4(v_shuffle32x4(v158, v_fmuladd32x4(v_fneg32x4(v160), u128(0x4200000042000000, 0x4200000042000000), v159), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v157), 0, 1, 2, 7);
                                }
                            }
                            v127 = *(uint64_u *)&local_6e4[4];
                            v162 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v142, v142, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v163 = v_fmuladd32x4(v_shuffle64x2(v162, v162, 1, 3), 0x4200000042000000, v142);
                            v164 = v_shuffle32x4(v_fmul32x4(v8, v_fsub32x4(v9, v163)), 0, 0, 1, 2, 7);
                            v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                            v166 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7))) + *(float_u *)(*(uint64_u *)&local_6e4[28] + 2336));
                            v167 = v_shuffle32x4(v166, v166, 0, 0, 0, 0);
                            v168 = v_fmuladd32x4(v167, v8, v163);
                            *(uint128_t *)&local_68c[4] = v168;
                            local_668 = v168;
                            v137 = v_fmuladd32x4(v_fneg32x4(v167), v8, u128(0x8000000080000000, 0x8000000080000000));
                        }
                    }
                    v169 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
                    v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                    v171 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7)));
                    v172 = as_f32(rsqrtss(as_u32(v171)));
                    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v171), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v172 * v172 * v171, -0.5f, 0.5f), v172, v172) * v171), 0, 32))) > v10 + v10) goto L_b104;
                    v173 = *(ptr_u *)&g_14a9b33c0;
                    v174 = *(uint64_u *)&local_6e4[20];
                    *(ptr_u *)&local_6e4[12] = v136;
                    v175 = v173->f0x1c_32;
                    v177 = v173->f0x10_64 & v174;
                    v176 = (void *)v173->f0x20_64;
                    v178 = v177 >= v173->f0x18_32;
                    v179 = *(uint32_u *)(v176 + (v178 ? 0 : v177 * v175) + 64);
                    *(uint32_u *)local_6e4 = v179;
                    v180 = (*(uint8_t *)(v176 + (v178 ? 0 : v177) * v175 + 136) & 0x10) >> 4;
                    if (*(uint8_t *)&g_149e497d4 != 1) {
                        v181 = v179;
                        v182 = as_f32(local_6ec);
                        v183 = *(float_u *)&local_6e4[44];
                    } else {
                        v182 = as_f32(local_6ec);
                        v183 = *(float_u *)&local_6e4[44];
                        if (local_6f0 != 0) {
                            v181 = v179;
                        } else {
                            *(uint32_u *)local_6e4 = 25;
                            v180 = 1;
                            v181 = 25;
                        }
                    }
                    if (v44) {
                        v184 = *(ptr_u *)&g_1492e32c8;
                        *(uint64_u *)local_5f8 = 0;
                        *(uint64_u *)&local_5f8[8] = 0x3f800000;
                        sub_1455859f0(v184, &local_668, local_5f8, local_6e4);
                        v185 = *(uint32_u *)local_6e4;
                        v174 = *(uint64_u *)&local_6e4[20];
                        *(uint128_t *)local_658 = local_668;
                        v186 = 0x1ffff;
                        v180 = v180 | (v185 == 25);
                        v181 = v185;
                    } else {
                        *(uint128_t *)local_658 = local_668;
                        v187 = v29->f0x30_8;
                        v188 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v187 << 3));
                        v189 = (uint32_t)(((uint64_t)v29 - v188->f0x0_64) / v188->f0x8_32) & 0x1ffff;
                        v186 = (((uint32_t)v187 & 0x1f) << 17) | v189 | ((*(uint32_u *)(v188->f0x28_64 + ((uint64_t)v189 << 2)) << 5) & 0xffc00000);
                    }
                    local_348 = v33;
                    sub_14547d2d0(local_468, v186, local_658, &local_348, 0x3dcccccd, v174);
                    v190 = v181;
                    *(uint32_u *)local_68c = 0;
                    sub_14339ef90(&local_690, a1, v181, v180 & 1, local_68c);
                    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11) > 0.1f || v182 > 10.0f || v183 > 0.1f), 1)) {
                        v191 = as_f32((uint32_t)*(uint128_t *)&local_68c[20]);
                        v192 = *(ptr_u *)&local_6ac[12];
                        *(uint64_u *)&local_6e4[4] = v127;
                        v193 = local_690;
                        v194 = *(float_u *)v192;
                        if (((v193 == 0) | (v191 > 0.0f)) == 0) {
                            v195 = sub_140bb4750(v193);
                            if (v195 != 0) {
                                v190 = *(uint32_u *)v195;
                            }
                        }
                        v196 = v_fcmp_olt32x4(0, *(uint128_u *)&local_68c[20]);
                        *(uint32_u *)local_6ac = v181;
                        local_6b0 = 0xffffffff;
                        local_6b4 = 0xbf800000;
                        *(ptr_u *)&local_6ac[4] = v32;
                        if (((v180 | (uint8_t)(v196 | v_fcmp_uge32x4(0, (uint128_t)as_u32(v194)))) & 1) == 0) {
                            *(uint32_u *)local_6e8 = (uint32_t)sub_140bb45f0(*(uint64_u *)&local_6ac[12], 0, &local_6b0, &local_6b4, local_6ac);
                        } else {
                            *(uint32_u *)local_6e8 = 0;
                        }
                        v197 = *(ptr_u *)&local_6e4[12];
                        v198 = sub_14339f2a0(a1, v193 != 0, v193, *(uint32_u *)local_68c);
                        v199 = *(uint128_t *)&local_68c[4];
                        local_358 = v199;
                        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_358, 0,   &v200);
                        v201 = as_f32((uint32_t)*(uint128_t *)&local_68c[20]);
                        v202 = local_6f1;
                        v203 = local_6f5;
                        *(uint64_u *)local_5f8 = a1->f0x0_64;
                        v204 = *(v256_u *)(v197 + 32);
                        *(v256_u *)&local_5f8[16] = *(v256_u *)v197;
                        *(v256_u *)&local_5f8[48] = v204;
                        *(uint32_u *)&local_5f8[80] = a1->f0x80_32;
                        v205 = *(uint128_u *)&a1->f0x84_32;
                        *(uint128_u *)&local_5f8[84] = v_shuffle32x4(v205, v205, 0, 1, 3, 2);
                        *(float_u *)&local_5f8[100] = v201;
                        *(uint128_u *)&local_5f8[104] = *(uint128_u *)((void *)a1 + 152);
                        *(uint32_u *)&local_5f8[120] = a1->f0xa8_32;
                        *(uint8_t *)&local_5f8[124] = a1->f0xac_8;
                        *(uint8_t *)&local_5f8[126] = a1->f0xaf_8;
                        *(uint8_t *)&local_5f8[125] = a1->f0xad_8;
                        *(uint8_t *)&local_5f8[127] = a1->f0xb0_8;
                        *(uint8_t *)&local_5f8[128] = v202;
                        *(uint64_u *)&local_5f8[136] = a1->f0xb8_64;
                        v206 = *(v256_u *)v7;
                        *(v256_u *)&local_5f8[144] = *(v256_u *)v4;
                        *(v256_u *)&local_5f8[176] = v206;
                        *(uint64_u *)&local_5f8[208] = a1->f0x11c_64;
                        v207 = local_668;
                        *(uint32_u *)&local_5f8[216] = a1->f0x12c_32;
                        *(uint8_t *)&local_5f8[220] = a1->f0x130_8;
                        *(uint8_t *)&local_5f8[221] = a1->f0x131_8;
                        *(uint8_t *)&local_5f8[222] = a1->f0x133_8;
                        *(uint8_t *)&local_5f8[223] = a1->f0x135_8;
                        *(uint8_t *)&local_5f8[224] = a1->f0x136_8;
                        *(uint8_t *)&local_5f8[225] = a1->f0x139_8;
                        v208 = *(ptr_u *)&local_6ac[4];
                        *(uint128_t *)&local_5f8[240] = v199;
                        *(uint128_t *)&local_5f8[256] = v207;
                        v209 = local_6f4;
                        *(uint128_t *)&local_5f8[272] = *(uint128_t *)v208;
                        v210 = (void *)a1 + 384;
                        *(uint128_t *)&local_5f8[288] = *(uint128_t *)v210;
                        *(uint128_t *)&local_5f8[304] = *(uint128_t *)((void *)a1 + 400);
                        *(uint32_u *)&local_5f8[320] = a1->f0x1d8_32;
                        *(float_u *)&local_5f8[324] = v182;
                        *(float_u *)&local_5f8[328] = v183;
                        *(ptr_u *)&local_5f8[336] = v125;
                        *(uint32_u *)&local_5f8[344] = v190;
                        *(uint32_u *)&local_5f8[348] = v198;
                        *(uint32_u *)&local_5f8[352] = v200;
                        *(uint8_t *)&local_5f8[356] = v134;
                        *(uint8_t *)&local_5f8[357] = v209;
                        sub_14032aaf0(v125, v190, local_468, v198, v203 & 1);
                        if (!(v201 > 0.0f)) {
                            sub_140958c90(local_5f8, local_468);
                            sub_142018c20(local_5f8, local_468);
                        } else {
                            sub_142018b10(local_5f8, local_468);
                        }
                        v211 = (uint32_t)local_6f5 & 1;
                        v212 = !(as_f32((uint32_t)v198) > *(float_u *)&g_149e497e4);
                        v213 = (struct s_14339f3a0_54 *)sub_14032ab30(*(uint32_u *)v125, v212 ? v211 : v211 + 2, v190);
                        v214 = *(uint16_u *)&local_468[114];
                        if (__builtin_expect(!!(v214 < 8964), 0)) {
                            v215 = ((uint64_t)v214 << 1) + (uint64_t)g_149e4a210;
                            v216 = atomic_add16(v215, 1);
                        }
                        v217 = (struct s_1400b2470_0 *)sub_144fab510();
                        v218 = *(ptr_u *)&local_6e4[28];
                        v219 = v218->f0x13a4_16;
                        if (__builtin_expect(!!(v219 < 8964), 0)) {
                            v220 = ((uint64_t)v219 << 1) + (uint64_t)g_149e4a210;
                            v221 = atomic_add16(v220, 0xffff);
                            if (v221 == 1) {
                                sub_1400b2470(v217, v219);
                            }
                        }
                        v218->f0x13a4_16 = v214;
                        if (((v214 != 0xffff) | (v218->f0x139c_32 == 0)) == 0) {
                            v222 = (uint16_t)sub_14095b900(local_468);
                            if (__builtin_expect(!!(v222 < 8964), 0)) {
                                v223 = ((uint64_t)v222 << 1) + (uint64_t)g_149e4a210;
                                v224 = atomic_add16(v223, 1);
                            }
                            v225 = (struct s_1400b2470_0 *)sub_144fab510();
                            v226 = *(uint64_u *)&local_6e4[28] + 5028;
                            v227 = *(uint16_u *)v226;
                            if (__builtin_expect(!!(v227 < 8964), 0)) {
                                v228 = ((uint64_t)v227 << 1) + (uint64_t)g_149e4a210;
                                v229 = atomic_add16(v228, 0xffff);
                                if (v229 == 1) {
                                    sub_1400b2470(v225, v227);
                                }
                            }
                            *(uint16_u *)v226 = v222;
                        }
                        v230 = *(ptr_u *)&g_14a9b33c0;
                        v231 = v230->f0x10_64 & *(uint64_u *)&local_6e4[20];
                        if (__builtin_expect(!!(v231 >= v230->f0x18_32), 0)) {
                            v231 = 0;
                        }
                        if (v213 != NULL) {
                            if ((*(uint32_u *)(v230->f0x20_64 + v231 * v230->f0x1c_32 + 136) & 0x40) != 0) {
                                local_368 = *(uint128_t *)&local_68c[4];
                                ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_368, 0,   &v232);
                                v233 = v213->f0xb0_f32;
                                if (v233 * v233 >= as_f32((uint32_t)v232)) {
                                    v234 = *(uint64_u *)&g_14ab4e7c0;
                                    v235 = (uint64_t)(uint32_t)v234 * 0x5cdcfaa7 + (v234 >> 32);
                                    *(uint64_u *)&g_14ab4e7c0 = v235;
                                    if (v213->f0xac_f32 > (float)(int32_t)((uint32_t)v235 & 0x7fffff) * 1.1920929e-7f) {
                                        v236 = *(uint128_t *)&local_68c[4];
                                        *(ptr_u *)local_3e8 = local_268;
                                        v237 = *(uint64_u *)&local_6e4[20];
                                        *(ptr_u *)&local_3e8[8] = (void *)sub_1433a0ec0;
                                        *(ptr_u *)&local_3e8[16] = (void *)sub_1405591b0;
                                        *(ptr_u *)&local_3e8[24] = (void *)sub_140004380;
                                        *(uint128_t *)local_268 = v236;
                                        *(uint128_t *)&local_268[16] = v33;
                                        *(uint64_u *)&local_268[32] = v237;
                                        *(ptr_u *)&local_268[40] = v213;
                                        sub_1402e5b80(4, local_3e8);
                                    }
                                }
                            }
                        }
                        if (!(v194 > 0.0f) && !v212) {
                            *(uint64_u *)local_268 = a1->f0x0_64;
                            v238 = *(ptr_u *)&local_6e4[12];
                            *(uint64_u *)&local_268[8] = a1->f0xb8_64;
                            v239 = *(ptr_u *)&local_6e4[12];
                            *(ptr_u *)&local_268[16] = v213;
                            v240 = *(v256_u *)(v239 + 32);
                            *(v256_u *)&local_268[32] = *(v256_u *)v238;
                            *(v256_u *)&local_268[64] = v240;
                            v241 = *(v256_u *)v4;
                            *(v256_u *)&local_268[128] = *(v256_u *)v7;
                            *(v256_u *)&local_268[96] = v241;
                            v242 = *(uint32_u *)&g_149e497e4;
                            *(uint32_u *)&local_268[160] = a1->f0x118_32;
                            *(uint64_u *)&local_268[164] = a1->f0x84_64;
                            *(uint32_u *)&local_268[172] = a1->f0x8c_32;
                            *(uint32_u *)&local_268[176] = *(uint128_t *)&local_68c[20];
                            *(uint32_u *)&local_268[180] = (uint32_t)sub_144e8f130(v198, v242, 1.0f);
                            *(uint32_u *)&local_268[184] = 0;
                            *(uint8_t *)&local_268[188] = a1->f0xa8_8;
                            *(uint8_t *)&local_268[189] = a1->f0x134_8;
                            *(uint8_t *)&local_268[190] = a1->f0x136_8;
                            v197 = *(ptr_u *)&local_6e4[12];
                            sub_142018d80(local_268, local_468);
                        }
                        v243 = *(ptr_u *)&local_6ac[4];
                        *(uint128_t *)local_268 = *(uint128_t *)a1;
                        *(uint32_u *)&local_268[16] = a1->f0x80_32;
                        v244 = *(v256_u *)(v197 + 32);
                        *(v256_u *)&local_268[32] = *(v256_u *)v197;
                        *(v256_u *)&local_268[64] = v244;
                        *(uint32_u *)&local_268[96] = a1->f0x88_32;
                        *(uint32_u *)&local_268[100] = a1->f0x94_32;
                        *(uint8_t *)&local_268[104] = a1->f0xa8_8;
                        *(uint8_t *)&local_268[105] = a1->f0xa9_8;
                        *(uint8_t *)&local_268[106] = a1->f0xaa_8;
                        *(uint8_t *)&local_268[107] = a1->f0xac_8;
                        *(uint8_t *)&local_268[108] = a1->f0xae_8;
                        *(uint8_t *)&local_268[109] = a1->f0xaf_8;
                        *(uint8_t *)&local_268[110] = a1->f0xb1_8;
                        *(uint64_u *)&local_268[112] = a1->f0xb8_64;
                        v245 = *(v256_u *)v4;
                        *(v256_u *)&local_268[160] = *(v256_u *)v7;
                        *(v256_u *)&local_268[128] = v245;
                        *(uint128_t *)&local_268[192] = *(uint128_t *)v13;
                        v246 = *(uint128_t *)&local_68c[4];
                        *(uint64_u *)&local_268[208] = a1->f0x140_64;
                        *(uint128_t *)&local_268[224] = v246;
                        *(uint128_t *)&local_268[240] = *(uint128_t *)v243;
                        *(uint128_t *)&local_268[256] = *(uint128_t *)v210;
                        *(uint128_t *)&local_268[272] = *(uint128_t *)((void *)a1 + 416);
                        *(uint128_t *)&local_268[288] = *(uint128_t *)((void *)a1 + 432);
                        *(uint128_t *)&local_268[304] = *(uint128_t *)((void *)a1 + 448);
                        v247 = *(uint32_u *)&local_6ac[24];
                        *(uint64_u *)&local_268[320] = a1->f0x1d0_64;
                        *(uint8_t *)&local_268[328] = a1->f0x1dd_8;
                        v248 = *(uint64_u *)&local_6e4[4];
                        *(float_u *)&local_268[332] = v182;
                        *(uint32_u *)&local_268[336] = v247;
                        *(ptr_u *)&local_268[344] = v125;
                        v249 = local_6b4;
                        *(uint64_u *)&local_268[352] = v248;
                        *(uint32_u *)&local_268[360] = *(uint32_u *)local_6ac;
                        *(uint32_u *)&local_268[364] = local_6b0;
                        v250 = *(uint32_u *)local_6e8;
                        *(uint32_u *)&local_268[368] = v249;
                        *(uint8_t *)&local_268[372] = v250;
                        *(uint32_u *)&local_268[376] = v198;
                        *(uint32_u *)&local_268[380] = v200;
                        sub_14105f360(local_268, local_468);
                    }
                    v251 = (struct s_1400b2470_0 *)sub_144fab510();
                    v252 = *(uint16_u *)&local_468[114];
                    if (v252 <= 8963) {
                        v253 = ((uint64_t)v252 << 1) + (uint64_t)g_149e4a210;
                        v254 = atomic_add16(v253, 0xffff);
                        if (v254 == 1) {
                            sub_1400b2470(v251, v252);
                        }
                    }
                    v136 = *(ptr_u *)&local_6e4[12];
                }
            }
            v255 = *(ptr_u *)&local_6ac[12];
            sub_1451a7ba0(v255, *(uint32_u *)&g_14abbef4c);
            if (v255->f0x0_f32 > 0.0f) {
                v256 = as_f32((uint32_t)*(uint128_t *)&local_68c[20]);
                v257 = *(ptr_u *)&g_14a9b33c0;
                *(uint32_u *)local_468 = 0xffffff;
                v258 = v256 > 0.0f;
                v259 = *(uint64_u *)&local_6e4[20] & v257->f0x10_64;
                if (v259 >= v257->f0x18_32) {
                    v259 = 0;
                }
                v260 = *(ptr_u *)&local_6ac[12];
                if ((uint8_t)sub_140bb45f0(v260, (uint8_t)((*(uint32_u *)(v257->f0x20_64 + v257->f0x1c_32 * v259 + 136) & 0x10) >> 4), local_468, local_3e8, local_6e4) != 0) {
                    v261 = ((uint32_t)local_6f5 & 1) + ((uint64_t)v258 << 1) + 2;
                    sub_140b6d400(local_268, v260->f0x14_16);
                    v262 = sub_14032ab30(*(uint32_u *)v125, v261, *(uint32_u *)local_6e4);
                    *(uint64_u *)local_5f8 = a1->f0x0_64;
                    *(uint64_u *)&local_5f8[8] = a1->f0xb8_64;
                    *(uint64_u *)&local_5f8[16] = v262;
                    v263 = *(v256_u *)v136;
                    *(v256_u *)&local_5f8[64] = *(v256_u *)(v136 + 32);
                    *(v256_u *)&local_5f8[32] = v263;
                    v264 = *(v256_u *)v7;
                    *(v256_u *)&local_5f8[96] = *(v256_u *)v4;
                    *(v256_u *)&local_5f8[128] = v264;
                    *(uint32_u *)&local_5f8[160] = a1->f0x118_32;
                    v265 = *(uint8_t *)&local_468[3];
                    v266 = *(uint128_u *)&a1->f0x88_32;
                    *(uint128_u *)&local_5f8[164] = v_shuffle32x4(v_shuffle64x2(v266, *(uint128_u *)&a1->f0x84_32, 0, 2), v266, 2, 0, 5, 7);
                    *(float_u *)&local_5f8[180] = (float)v265 * 0.003921569f;
                    *(uint32_u *)&local_5f8[184] = 0;
                    *(uint8_t *)&local_5f8[188] = a1->f0xa8_8;
                    *(uint8_t *)&local_5f8[189] = a1->f0x134_8;
                    *(uint8_t *)&local_5f8[190] = a1->f0x136_8;
                    sub_142018d80(local_5f8, local_268);
                    v267 = (struct s_1400b2470_0 *)sub_144fab510();
                    v268 = *(uint16_u *)&local_268[114];
                    if (v268 <= 8963) {
                        v269 = ((uint64_t)v268 << 1) + (uint64_t)g_149e4a210;
                        v270 = atomic_add16(v269, 0xffff);
                        if (v270 == 1) {
                            sub_1400b2470(v267, v268);
                        }
                    }
                }
            }
        }
    }
L_b104:
    v271 = (struct s_1400b2470_0 *)sub_144fab510();
    v272 = *(uint16_u *)&local_2e8[114];
    if (v272 <= 8963) {
        v273 = ((uint64_t)v272 << 1) + (uint64_t)g_149e4a210;
        v274 = atomic_add16(v273, 0xffff);
        if (v274 == 1) {
            sub_1400b2470(v271, v272);
        }
    }
    return;
}
