#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1400032b0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_14002d2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/stats/stats_14010a730.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_1401f2520.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_1403242e0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140395060.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/network/network_1404e1500.h"
#include "americas/src/sub_story/game/network/network_1404e1520.h"
#include "americas/src/sub_story/game/network/network_1404e1660.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/vfx/vfx_1405249a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1720.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/physics/physics_1407b96d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c7600.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/task/ai_140acb850.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65070.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/text/text_140f18e80.h"
#include "americas/src/sub_story/game/system/system_140f32de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f48180.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c9b80.h"
#include "americas/src/sub_story/game/vfx/vfx_1410d43b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d4570.h"
#include "americas/src/sub_story/game/animation/animation_1411c7bc0.h"
#include "americas/src/sub_story/game/physics/physics_1411c8e60.h"
#include "americas/src/sub_story/game/physics/physics_1412e3d00.h"
#include "americas/src/sub_story/game/network/network_141364340.h"
#include "americas/src/sub_story/game/network/network_141430c20.h"
#include "americas/src/sub_story/game/audio/audio_1415618b0.h"
#include "americas/src/sub_story/game/physics/physics_14157a6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415acfd0.h"
#include "americas/src/sub_story/game/network/network_141648a90.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/renderer/renderer_141765ca0.h"
#include "americas/src/sub_story/game/physics/physics_141837a40.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27e30.h"
#include "americas/src/sub_story/game/network/network_141b724b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf93f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9ed0.h"
#include "americas/src/sub_story/game/network/network_142017c80.h"
#include "americas/src/sub_story/game/streaming/streaming_142017e60.h"
#include "americas/src/sub_story/game/task/ai_142068e30.h"
#include "americas/src/sub_story/game/peds/peds_14206c900.h"
#include "americas/src/sub_story/game/peds/peds_14206cac0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d730.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/audio/audio_1450264d0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"
#include "americas/src/sub_story/game/task/ai_14521e2d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14521e900.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"
#include "americas/src/sub_story/game/peds/peds_145334cc0.h"
#include "americas/src/sub_story/game/task/ai_145361ab0.h"
#include "americas/src/sub_story/game/task/ai_145361c50.h"
#include "americas/src/sub_story/game/task/ai_145362690.h"
#include "americas/src/sub_story/game/physics/physics_1453aba30.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/system/system_1454ea160.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552f250.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_14572efa0.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"
#include "americas/src/sub_story/game/task/ai_145a67e10.h"
#include "americas/src/sub_story/game/system/system_145afa990.h"
#include "americas/src/sub_story/game/audio/audio_145cafb00.h"

void sub_1410cabd0(struct s_1410cabd0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint64_t r12;
    struct s_1410cabd0_32 *v1;
    uint32_t v2, v4, v18, v21, v26, v40, v55, v67, v74, v78, v79, v81, v83, v85, v89, v90, v91, v96, v100,
        v102, v104, v105, v109, v110, v111, v112, v113, v122, v123, v126, v127, v128, v132, v144, v145,
        v151, v160, v169, v178, v179, v180, v181, v185, v189, v190, v193, v196, v197, v199, v202, v203,
        v205, v208, v209, v210, v212, v213, v217, v218, v244, v245, v250;
    void *v3, *v46, *v94;
    int8_t v5, v29, v72, v84, v107, v118, v130, v131, v134;
    struct s_1410cabd0_41 *v6;
    uint64_t v7, v13, v15, v87, v93, v95, v119, v121, v153, v155, v184, v187, v191, v194, v200, v206,
        v211, v215, v226, v227, v239, v240, v241, v242, v252, v253;
    struct s_1410cabd0_42 *v8;
    struct s_1410cabd0_43 *v9;
    float v10, v11, v12, v14, v16, v17, v22, v24, v25, v27, v28, v30, v32, v42, v43, v56, v66, v68, v70,
        v71, v73, v75, v76, v124, v140, v143, v150, v154, v159, v163, v164, v165, v166, v167, v168, v170,
        v171, v172, v173, v174, v175, v176, v177, v222, v223, v228, v229, v230, v231, v232, v233, v235,
        v236, v238, v243;
    uint128_t v19, v20, v23, v31, v33, v34, v35, v36, v37, v38, v39, v41, v44, v47, v48, v49, v50, v51,
        v52, v53, v54, v57, v58, v59, v60, v61, v62, v63, v64, v65, v69, v77, v125, v135, v138, v139,
        v141, v142, v148, v149, v156, v161, v162, v182, v183, v192, v198, v204, v234, v237;
    struct s_1410cce70_0 *v45;
    bool v80, v136, v137, v219, v224;
    struct s_1410cabd0_36 *v82;
    struct s_1410cabd0_57 *v86;
    struct s_1410cabd0_68 *v88;
    struct s_1410cabd0_67 *v92;
    struct s_1410cabd0_60 *v97;
    struct s_1410cabd0_61 *v98;
    struct s_1410cabd0_62 *v99;
    struct s_1410cabd0_64 *v101;
    struct s_1410cabd0_65 *v103;
    struct s_1410cabd0_33 *v106;
    struct s_1410cabd0_63 *v108;
    struct s_1410cabd0_46 *v114;
    struct s_1410cabd0_47 *v115;
    struct s_1410cabd0_48 *v116;
    struct s_1410cabd0_49 *v117;
    struct s_1410cabd0_66 *v120;
    struct s_1410cabd0_45 *v129;
    struct s_1410cabd0_53 *v133;
    struct s_1410cabd0_44 *v146;
    struct s_1452e2b10_0 *v147;
    struct s_1410cabd0_38 *v152;
    struct s_1410cabd0_39 *v157;
    struct s_1410cabd0_40 *v158;
    struct s_1410d4570_0 *v186;
    struct s_1410cabd0_51 *v188;
    struct s_1410cabd0_50 *v195;
    struct s_1410cabd0_69 *v201;
    struct s_1410cabd0_52 *v207;
    struct s_1410cd0f0_0 *v214;
    struct s_1410cabd0_37 *v216;
    struct s_1410cabd0_35 *v220;
    uint16_t v221, v247;
    struct s_1410cabd0_34 *v225;
    int16_t v246;
    struct s_1410cabd0_54 *v248;
    struct s_1410cabd0_55 *v249;
    struct s_1410cabd0_56 *v251;
    uint8_t local_198[8];
    uint8_t local_188[16];
    uint8_t local_178[35];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    if ((a1->f0x124_8 & 1) == 0) {
        return;
    }
    sub_1410cc750(a1, a2, a3);
    sub_1410ce070(a1);
    v1 = (struct s_1410cabd0_32 *)sub_144de7c70(a1->f0x90_32);
    v2 = a1->f0x124_32;
    if (__builtin_expect(!!(((uint8_t)v2 & 0x40) != 0), 1)) {
        if ((int8_t)v2 >= 0) {
            sub_1410ce880(a1); return;
        }
    } else {
        if (((uint8_t)v2 & 8) != 0) {
            if (v1 == NULL || v1->f0x30_8 != 2) {
                v3 = (void *)&g_14abb3330;
            } else {
                v3 = (void *)&g_14abb3334;
            }
            v4 = v2 & 0xffffffb7;
            a1->f0x1d8_f32 = f32_fma(as_f32((uint32_t)a2), *(float_u *)v3, a1->f0x1d8_f32);
            a1->f0x124_32 = v4;
            v5 = v4;
        } else if (a1->f0xc4_32 - 11 > 0xfffffffa) {
            v6 = *(ptr_u *)&g_14a9b33c0;
            v7 = v6->f0x10_64 & a1->f0xa8_64;
            if (v7 >= v6->f0x18_32) {
                v7 = 0;
            }
            v8 = (struct s_1410cabd0_42 *)sub_1404e1500(*(uint32_u *)(v6->f0x20_64 + v6->f0x1c_32 * v7 + 64));
            ((void (*)(FD_ANYARGS))sub_1410d3290)(a1,   &v9);
            if (__builtin_expect(!!(0.0f >= a1->f0x190_f32), 0)) {
                v10 = a1->f0x1ec_f32;
                if (__builtin_expect(!!((a1->f0x126_8 & 4) != 0), 1)) {
                    v11 = v10 - as_f32((uint32_t)a2);
                    a1->f0x1ec_f32 = v11;
                    if (0.0f >= v11) {
                        sub_1410ce880(a1); return;
                    }
                } else {
                    v12 = v8->f0xc_f32;
                    if (v12 > v10) {
                        v13 = a1->f0x218_64;
                        v9 = (struct s_1410cabd0_43 *)(v13 >> 32);
                        v14 = (v8->f0x10_f32 - v12) * 1.1920929e-7f;
                        v15 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (uint64_t)v9;
                        a1->f0x218_64 = v15;
                        a1->f0x1ec_f32 = f32_fma((float)(int32_t)((uint32_t)v15 & 0x7fffff), v14, v12);
                    }
                }
            }
            v16 = as_f32((uint32_t)a2) + a1->f0x1d8_f32;
            a1->f0x1d8_f32 = v16;
            v17 = a1->f0xe4_f32;
            v18 = a1->f0x108_32;
            if (__builtin_expect(!!(v18 == 0), 1)) {
                v19 = (uint128_t)as_u32(v17);
                v20 = (uint128_t)as_u32(v17);
            } else {
                v9 = (struct s_1410cabd0_43 *)sub_1410cc6e0(v18);
                if (v9 == NULL) {
                    v19 = 0;
                } else {
                    v19 = v9->f0x0_32;
                }
                v21 = a1->f0xc4_32;
                if (v21 - 6 > 4) {
                    v22 = a1->f0xd0_f32;
                    ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v21, a1->f0xd4_32,   &v23);
                    v24 = v22 * as_f32((uint32_t)v23);
                } else {
                    v24 = a1->f0xd8_f32;
                }
                v25 = a1->f0x194_f32;
                if (!(v25 > v24)) {
                    v26 = (uint32_t)v_fcmp_olt32x4((uint128_t)a1->f0xdc_32, (uint128_t)as_u32(v25)) & (uint32_t)v_fcmp_ole32x4((uint128_t)a1->f0x190_32, 0);
                    if (((uint8_t)v26 & 1) == 0) {
                        v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 == 0.0f), v19, (uint128_t)as_u32(v17));
                    }
                    v9 = (struct s_1410cabd0_43 *)(uint64_t)v26;
                    v20 = v19;
                    v19 = (uint128_t)as_u32(v17);
                } else {
                    v27 = v9->f0x4_f32;
                    v20 = ~(uint128_t)(uint32_t)-(int32_t)!(v27 <= v16) & (uint128_t)as_u32(v17);
                    if (!(v16 >= v27)) {
                        v19 = 0;
                    }
                }
            }
            if (v8 == NULL || v8->f0x0_f32 > 0.0f) {
                v28 = a1->f0x1d4_f32;
                v29 = 1;
                if (!(v28 > v16) && a1->f0xc4_32 != 6) {
                    v29 = a1->f0x190_f32 > 0.0f;
                }
            } else {
                v28 = a1->f0x1d4_f32;
                v29 = a1->f0x190_f32 > 0.0f;
            }
            v30 = as_f32((uint32_t)v19) * (float)(int32_t)(uint32_t)v29;
            v31 = insert128(v19, as_u32(v30), 0, 32);
            if (v28 > 0.0f) {
                if (v18 == 0 && (a1->f0xc4_32 & 0xfffffffe) != 6) {
                    v32 = f32_fma(-v28, 0.9f, v16) / (v28 * -0.25f);
                    v33 = ~insert128(0x3f666666, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v32)), 0, 32);
                    v31 = insert128(v33, as_u32(as_f32((uint32_t)v33) * v30), 0, 32);
                }
                v34 = v_shuffle32x4(v31, (uint128_t)as_u32((a1->f0xd8_f32 - a1->f0xdc_f32) / f32_max_x86(0.0001f, v28 - v16)), 0, 4, 2, 3);
            } else {
                v34 = v_shuffle32x4(v31, v20, 0, 4, 2, 3);
            }
            if ((a1->f0x124_8 & 0x10) == 0) {
                v35 = sub_1452155b0();
                v36 = (uint128_t)as_u32(as_f32((uint32_t)v35) * *(float_u *)&g_1499a3bbc);
                v34 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0)), v34, v34);
            }
            v37 = (uint32_t)a2;
            v38 = v_fmuladd32x4(v34, v_shuffle32x4(v37, v37, 0, 0, 0, 0), (uint128_t)a1->f0xd8_64);
            a1->f0xd8_64 = v38;
            v39 = a1->f0xd4_32;
            v40 = a1->f0xc4_32;
            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v40, v39,   &v41);
            v42 = f32_min_x86(as_f32((uint32_t)v38), as_f32((uint32_t)v41));
            a1->f0xd8_f32 = v42;
            if (a1->f0x190_f32 > 0.0f) {
                v43 = v42 - a1->f0xe0_f32;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v40, v39,   &v44);
                v43 = as_f32((uint32_t)v44);
            }
            a1->f0xdc_f32 = f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 3, 3)), v43);
            v45 = (struct s_1410cce70_0 *)a1->f0xb0_64;
            if (((v40 == 11) | (v45 == NULL)) == 0) {
                v46 = (void *)a1 + 32;
                v47 = *(uint128_t *)v46;
                v48 = *(uint128_t *)((void *)v45 + 32);
                local_108 = v47;
                sub_1410ce890(v45, local_178, &local_108, 0);
                if (v1 != NULL) {
                    v49 = v_fsub32x4(v47, v48);
                    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = rsqrtps(v52);
                    v54 = a1->f0x1e8_32;
                    local_b8 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)local_178), v48);
                    local_a8 = 0x3f800000;
                    if ((uint8_t)sub_141b27e30(v1, a1->f0xc0_32, &local_b8, &local_a8, local_188, local_98) != 0) {
                        sub_1410cce70(a1->f0xb0_64, &local_c8);
                        *(uint128_t *)((void *)a1 + 16) = v_fsub32x4(*(uint128_t *)local_188, local_c8);
                        sub_1410cc750(a1, 0.0, __noarg);
                    }
                    *(uint64_u *)local_178 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_178[8] = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_178[16] = 0xff7fffffff7fffff;
                    *(uint64_u *)&local_178[24] = 0xff7fffffff7fffff;
                    sub_144f412b0(v1, local_178);
                    v55 = a1->f0xc4_32;
                    if (__builtin_expect(!!(v55 - 6 > 4), 0)) {
                        v56 = a1->f0xd0_f32;
                        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v55, a1->f0xd4_32,   &v57);
                        v58 = insert128(v57, as_u32(as_f32((uint32_t)v57) * v56), 0, 32);
                    } else {
                        v58 = a1->f0xd8_32;
                    }
                    v59 = *(uint128_t *)&local_178[16];
                    v60 = v_shuffle32x4(*(uint128_t *)v46, v58, 0, 1, 2, 4);
                    v61 = *(uint128_t *)local_178;
                    v62 = v_fmul32x4(v60, v60);
                    v63 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v61, v59), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v59, v61), v60) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)), v_shuffle32x4(v62, v62, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        sub_1410ce880(a1);
                        return;
                    }
                }
            }
            if (a1->f0x190_f32 > 0.0f && a1->f0xc4_32 - 7 <= 3) {
                v66 = a1->f0xd8_f32 - a1->f0xe0_f32;
                if (a1->f0xdc_f32 >= v66) {
                    a1->f0xdc_f32 = v66;
                    a1->f0x190_32 = 0;
                }
            }
            v67 = a1->f0x124_32;
            if ((v67 >> 16) & 1) {
                if (((uint8_t)v67 & 4) == 0 && !((v67 >> 9) & 1)) {
                    v5 = v67;
                    goto L_b9;
                }
                if (a1->f0xc4_32 != 6) {
                    v5 = v67;
                    goto L_b9;
                }
            } else if (a1->f0xc4_32 != 6) {
                if (!(a1->f0xdc_f32 >= a1->f0xd8_f32)) {
                    v5 = v67;
                    goto L_b9;
                }
                sub_1410ce880(a1); return;
            }
            v68 = a1->f0xdc_f32;
            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(6, a1->f0xd4_32,   &v69);
            if (v68 >= as_f32((uint32_t)v69) - a1->f0xe0_f32) {
                sub_1410ce880(a1); return;
            }
            v5 = v67;
        } else if (((uint8_t)v2 & 4) != 0) {
            v5 = v2;
        } else if ((v2 >> 8) & 1) {
            v70 = a1->f0xd0_f32;
            v71 = a1->f0x1dc_f32;
            if (f32_lessgreater(v70, v71)) {
                a1->f0x1d8_f32 = as_f32((uint32_t)a2) + a1->f0x1d8_f32;
                v5 = v2;
            } else if (!f32_unordered(v70, v71)) {
                v5 = v2;
            } else {
                a1->f0x1d8_f32 = as_f32((uint32_t)a2) + a1->f0x1d8_f32;
                v5 = v2;
            }
        } else {
            a1->f0x1d8_f32 = as_f32((uint32_t)a2) + a1->f0x1d8_f32;
            v5 = v2;
        }
    L_b9:
        if ((v5 & 0x44) != 0) {
            v72 = 0;
        } else {
            v73 = a1->f0x244_f32;
            v74 = a1->f0xc4_32;
            v75 = v73 * v73;
            if (v74 == 11) {
                v76 = f32_max_x86(v75, *(float_u *)&g_14abb32c8);
            } else if (v74 == 1) {
                v76 = f32_max_x86(v75, *(float_u *)&g_14abb32d0);
            } else if (v74 == 0) {
                v76 = f32_max_x86(v75, *(float_u *)&g_14abb32c8);
            } else {
                v76 = f32_max_x86(v75, *(float_u *)&g_14abb32c0);
            }
            local_d8 = *(uint128_t *)((void *)a1 + 32);
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_d8, 0,   &v77);
            v72 = as_f32((uint32_t)v77) > v76;
        }
        if (v72 == 0) {
            if (!(a1->f0x1d8_f32 > a1->f0x1d4_f32)) goto L_b20;
        }
        v78 = a1->f0xc4_32;
        if (__builtin_expect(!!(v78 == 7 || v78 - 11 <= 0xfffffffa), 0)) {
            sub_1410ce880(a1); return;
        }
    }
L_b20:
    v79 = a1->f0x124_32;
    a1->f0x124_32 = v79 & 0xfffffeff;
    v80 = v1 != NULL;
    if ((v80 | (((uint8_t)v79 & 0x20) == 0)) == 0) {
        sub_1410ce880(a1); return;
    }
    if (__builtin_expect(!!(v80), 0)) {
        v1->f0xb1_8 = v1->f0xb1_8 | 4;
        v81 = v1->f0x9c_32;
        v82 = (struct s_1410cabd0_36 *)sub_144dd1230(v81);
        if (v82 == NULL) {
            v83 = 0;
        } else {
            v83 = (r12 & 0xffffffffffffff00) | v82->f0x10_8;
        }
        v84 = v1->f0x30_8;
        if (v84 == 3) {
            sub_145108360(a1->f0x90_32, local_178);
            v85 = *(uint32_u *)local_178;
            if ((v85 & 0x3e0000) != 0x60000) {
                v86 = NULL;
            } else {
                v87 = (uint64_t)v85 & 0x1ffff;
                if (__builtin_expect(!!(v87 != 0x1ffff), 0)) {
                    v88 = *(ptr_u *)&g_14abbe7d8;
                    if (v88 == NULL) {
                        v86 = NULL;
                    } else {
                        v89 = v88->f0x30_32;
                        v90 = *(uint32_u *)(v88->f0x28_64 + (v87 << 2));
                        v86 = (struct s_1410cabd0_57 *)((((v85 >> 22) ^ ((v90 >> 17) & 0x3ff)) | ((v90 & v89) ^ v89)) == 0 ? v88->f0x8_32 * (uint32_t)v87 + v88->f0x0_64 : 0);
                    }
                } else {
                    v86 = NULL;
                }
            }
            v91 = v86->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_1451e64e0(v91) == 0), 0)) {
                v92 = (struct s_1410cabd0_67 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v86, 21, 0, 1, 5);
                if (v92 != NULL) {
                    v93 = v92->f0x70_64;
                    v94 = (void *)(((uint64_t)v92 + 31) & 0xfffffffffffffff0);
                    if (v93 != 0) {
                        ((fn_t)v93)(v94);
                    }
                    if (v94 != NULL) {
                        *(ptr_u *)(v94 + 8) = v86;
                    }
                    v92->f0x60_64 = (uint64_t)sub_143a0b2a0;
                    v92->f0x68_64 = (uint64_t)sub_1408d04c0;
                    v92->f0x70_64 = (uint64_t)sub_140004380;
                }
            } else {
                v95 = sub_145049640(v91);
                sub_1411c7bc0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1200), v95);
            }
            v96 = v86->f0x9c_32;
            v97 = (struct s_1410cabd0_60 *)sub_144dd7540(v96);
            if (v97 != NULL) {
                v98 = (struct s_1410cabd0_61 *)v97->f0x898_64;
                if (__builtin_expect(!!(((v98 != NULL) & (v97->f0x10_8 >> 5)) == 1), 1)) {
                    v99 = (struct s_1410cabd0_62 *)v98->f0x20_64;
                    if ((v99 != NULL && (int32_t)v99->f0x410_32 < 0) || v98->f0xfa_8 > 6) {
                        v100 = v96;
                        goto L_b272;
                    }
                    sub_143a0abb0(v98);
                    v100 = v86->f0x9c_32;
                    goto L_b272;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_144e238f0(v96) != 0), 0)) {
                v100 = v96;
            } else if ((uint8_t)sub_144e23920(v96) == 0) {
                v100 = v96;
            } else if (!(a1->f0x1d8_f32 / a1->f0x1d4_f32 > 0.9f)) {
                v100 = v96;
            } else {
                v86->f0xec_8 = v86->f0xec_8 | 0x80;
                v100 = v96;
            }
        L_b272:
            v101 = (struct s_1410cabd0_64 *)sub_144e63d10(v100);
            if (v101 != NULL) {
                v102 = v101->f0x984_32;
                if (v102 != 0x1ffff) {
                    v103 = *(ptr_u *)&g_14abbe8c8;
                    v104 = v102 & 0x1ffff;
                    v105 = *(uint32_u *)(v103->f0x28_64 + ((uint64_t)v104 << 2));
                    if ((~v105 & v103->f0x30_32) == 0) {
                        if ((v105 & 0x7fe0000) == (v102 & 0xfffe0000)) {
                            v106 = (struct s_1410cabd0_33 *)(v104 * v103->f0x8_32 + v103->f0x0_64);
                            v107 = v83;
                            goto L_b85;
                        }
                    }
                }
            }
        } else {
            if (((~(uint8_t)v83 | (v84 != 2)) & 1) == 0) {
                sub_145108360(a1->f0x90_32, local_178);
                v108 = *(ptr_u *)&g_14abbe7d0;
                v109 = *(uint32_u *)local_178;
                v110 = v108->f0x30_32;
                v111 = v109 & 0x1ffff;
                v112 = *(uint32_u *)(v108->f0x28_64 + ((uint64_t)v111 << 2));
                v113 = ((v109 >> 22) ^ ((v112 >> 17) & 0x3ff)) | ((v112 & v110) ^ v110);
                v107 = (uint8_t)(*(uint8_t *)((v113 != 0 ? 0 : v111 * v108->f0x8_32 + v108->f0x0_64) + 250) - 12) < 253;
                v106 = NULL;
                goto L_b85;
            }
            if (v84 == 4) {
                v114 = (struct s_1410cabd0_46 *)sub_1450d94f0(v81);
                if (v114 != NULL) {
                    v115 = (struct s_1410cabd0_47 *)sub_144f37d50(v114->f0x54_32, v114->f0x58_32);
                    if (v115 != NULL) {
                        v116 = (struct s_1410cabd0_48 *)sub_1450fb340(v115->f0x94_32);
                        if (v116 != NULL && v116->f0x30_8 == 2 && (uint8_t)(v116->f0xfa_8 - 9) <= 2) {
                            v117 = (struct s_1410cabd0_49 *)sub_144dd1230(v116->f0x9c_32);
                            if (v117 == NULL) {
                                v118 = 0;
                                v106 = NULL;
                                goto L_b87;
                            }
                            v118 = v117->f0x10_8;
                            v106 = NULL;
                            goto L_b87;
                        }
                    }
                }
            }
        }
        v106 = NULL;
        v107 = v83;
    L_b85:
        v118 = (uint8_t)v83 & 1;
        if ((v107 & 1) != 0 && v106 == NULL) {
            v119 = v1->f0x9c_32;
            for (;;) {
                v120 = (struct s_1410cabd0_66 *)sub_1450ed6c0(v119);
                if (v120 == NULL) {
                    v106 = NULL;
                    break;
                }
                if (v120->f0x14c_8 == 0) {
                    v106 = NULL;
                    break;
                }
                v106 = (struct s_1410cabd0_33 *)v120->f0x10_64;
                if (v106 == NULL) break;
                if (v106->f0x30_8 == 2) {
                    if ((uint8_t)(v106->f0xfa_8 - 9) < 3) break;
                }
                v119 = v106->f0x9c_32;
            }
        }
    L_b87:
        v121 = sub_1405249a0(v1);
        v122 = a1->f0x124_32;
        if ((uint8_t)v121 != 0) {
            v123 = v122 | 0x10;
        } else {
            v123 = v122 & 0xffffffef;
        }
        a1->f0x124_32 = v123;
        if (!((v123 >> 10) & 1)) {
            if ((v118 & 1) != 0) {
                v124 = a1->f0x28_f32;
                *(uint128_t *)local_178 = *(uint128_t *)((void *)a1 + 32);
                ((void (*)(FD_ANYARGS))sub_1410cc4e0)(local_178,   &v125);
                if (0.05f >= f32_max_x86(0.0f, as_f32((uint32_t)v125) - v124)) {
                    sub_1410cd960(a1, a2);
                }
            } else {
                sub_1410cd960(a1, a2);
            }
        }
    } else {
        v106 = NULL;
        v118 = 0;
    }
    v126 = a1->f0xc4_32;
    if (v126 > 9 || !(((uint32_t)900 >> (v126 & 0x1f)) & 1)) {
        v127 = a1->f0x124_32;
        if (((uint8_t)v127 & 0x40) == 0 || a1->f0x1cc_16 > 2047) goto L_b30;
        v128 = v127;
    } else {
        if (a1->f0x1cc_16 > 2047) goto L_b30;
        v128 = a1->f0x124_32;
    }
    if (((uint8_t)((v128 & 0x40) >> 6) | (v1 == NULL)) == 0) {
        v129 = (struct s_1410cabd0_45 *)sub_1410ceea0(a1);
        if (v1->f0x30_8 == 3) {
            sub_1410cc5e0(a1);
        } else if (v129 != NULL && v129->f0x10_32 != 0 && v129->f0x156_8 == 1) {
            v130 = v129->f0x1a_8;
            v131 = (v130 & 0x20) == 0;
            if ((v130 & 0x10) == 0) {
                if ((v131 | ((v129->f0x1c_8 & 8) >> 3)) != 0) {
                    if (v129->f0x28_64 == 0) {
                        sub_1410cc5e0(a1);
                    }
                }
            }
        }
    } else if (((uint8_t)v128 & 0x40) != 0) {
        sub_1410cc5e0(a1);
    }
L_b30:
    v132 = a1->f0x124_32;
    if (((uint8_t)v132 & 0x40) != 0) {
        a1->f0x124_32 = v132 & 0xffffff7f;
    } else {
        if (v106 != NULL) {
            v133 = (struct s_1410cabd0_53 *)sub_144f80af0(v106->f0x9c_32);
            if (v133 == NULL) {
                v134 = 0;
            } else {
                v134 = v133->f0x608_8;
            }
        } else {
            v134 = 0;
        }
        v135 = *(uint128_t *)((void *)a1 + 32);
        v136 = v106 == NULL;
        v137 = v1 == NULL;
        if (v137 || ((v136 | v134) & v118) != 0) {
            if (v134 != 0) {
                ((void (*)(FD_ANYARGS))sub_145a67e10)(v106->f0x9c_32,   &v138);
            } else {
                v138 = 0x7f7fffff;
            }
            if (v80 && v1->f0x30_8 == 2 && v1->f0xfa_8 == 9) {
                ((void (*)(FD_ANYARGS))sub_145a67e10)(v1->f0x9c_32,   &v138);
            }
            local_e8 = v135;
            ((void (*)(FD_ANYARGS))sub_1410cc4e0)(&local_e8,   &v139);
            v140 = f32_min_x86(as_f32((uint32_t)v139), as_f32((uint32_t)v138));
            v141 = insert128(v139, as_u32(v140), 0, 32);
            v142 = v_shuffle64x2(v135, v135, 1, 2);
            v143 = f32_max_x86(0.0f, v140 - as_f32((uint32_t)v142));
            local_118 = v_fadd32x4(v135, u128(0x80000000bf800000, 0x8000000080000000));
            sub_1410ce890(a1, local_178, &local_118, 0);
            v144 = a1->f0x124_32;
            if (!((v144 >> 25) & 1)) {
                if ((v144 >> 26) & 1) {
                    if (!(v140 > as_f32((uint32_t)v142))) {
                        if (!(v143 > 0.0f)) goto L_b44;
                    }
                } else if (!(v143 > 0.0f)) {
                    if (!(v140 > as_f32((uint32_t)v142) - *(float_u *)local_178)) goto L_b44;
                }
                if (v137) {
                    sub_1410ce880(a1);
                    return;
                }
                v145 = v1->f0x9c_32;
                if (v1->f0x30_8 == 3) {
                    if ((uint8_t)sub_14501ce00(v145) != 0) goto L_b44;
                }
                v146 = (struct s_1410cabd0_44 *)sub_144dd30d0(v145);
                if (v146 == NULL) {
                    sub_1410ce880(a1);
                    return;
                }
                sub_142aa7000(local_178);
                *(uint8_t *)&local_178[32] = 1;
                *(uint8_t *)&local_178[34] = 1;
                sub_142068e30(v146->f0x8_64, v146->f0x60_64, local_178);
                v147 = *(ptr_u *)&local_178[8];
                if (v147 == NULL) {
                    sub_1410ce880(a1);
                    return;
                }
                sub_1452e2b10(v147, *(uint16_u *)local_178);
                sub_1410ce880(a1);
                return;
            }
            if (v140 > as_f32((uint32_t)v142) || v143 > 0.0f) {
                local_128 = v_fadd32x4(v135, u128(0x3f800000, 0x0));
                sub_1410ce890(a1, local_178, &local_128, 0);
                v148 = sub_144e8f130(v141, v142, as_f32((uint32_t)v142) + *(float_u *)local_178);
                v149 = sub_1454ea160(v148, *(uint32_u *)&g_14abb32d4, 1.0f, 1);
                a1->f0x1d8_f32 = f32_max_x86(a1->f0x1d8_f32, as_f32((uint32_t)v149) * a1->f0x1d4_f32);
            }
        }
    }
L_b44:
    v150 = a1->f0x190_f32;
    if (v150 > 0.0f) {
        if (a1->f0xd8_f32 >= a1->f0x194_f32) {
            v150 = f32_max_x86(0.0f, v150 - as_f32((uint32_t)a2));
            a1->f0x190_f32 = v150;
        }
    }
    v151 = a1->f0xc4_32;
    if (v151 - 11 >= 0xfffffffb) {
        if (0.0f >= v150) {
            v152 = *(ptr_u *)&g_14a9b33c0;
            v153 = v152->f0x10_64 & a1->f0xa8_64;
            if (v153 >= v152->f0x18_32) {
                v153 = 0;
            }
            v154 = a1->f0xe0_f32;
            v155 = sub_1404e1520(*(uint32_u *)(v152->f0x20_64 + v152->f0x1c_32 * v153 + 64));
            if (v155 == 0) {
                v156 = (uint128_t)as_u32(v154);
            } else {
                v157 = (struct s_1410cabd0_39 *)sub_1404e1550(*(uint32_u *)v155);
                if (v157 == NULL) {
                    v156 = (uint128_t)as_u32(v154);
                } else {
                    v158 = (struct s_1410cabd0_40 *)sub_1404e1660(v157->f0x8_32);
                    if (v158 == NULL) {
                        v156 = (uint128_t)as_u32(v154);
                    } else {
                        v156 = (uint128_t)as_u32(v154 + v158->f0x18_f32);
                    }
                }
            }
            v159 = a1->f0xdc_f32;
            if (!(0.0f > v159)) {
                if (v151 == 6) {
                    v160 = 0x3f800000;
                    a1->f0xd0_32 = v160;
                    goto L_b51;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v151, a1->f0xd4_32,   &v161);
                v162 = insert128(v161, as_u32(as_f32((uint32_t)v161) - v159), 0, 32);
            } else {
                v162 = insert128(v156, as_u32(as_f32((uint32_t)v156) - as_f32(as_u32(v159) & 0x7fffffff)), 0, 32);
            }
            v163 = as_f32((uint32_t)v162) / as_f32((uint32_t)v156);
            a1->f0xd0_32 = ~insert128(v162, (uint32_t)-(int32_t)(v163 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v163)), 0, 32);
            if (v151 != 7) goto L_b51;
            v164 = a1->f0x1d4_f32;
            v165 = a1->f0x1d8_f32;
            v166 = v164 * *(float_u *)&g_14abb32d4;
            if (!(v165 > v166)) goto L_b51;
            v167 = (v166 - v165) / (v164 - v166);
            v168 = (v167 + 1.0f) * a1->f0x1dc_f32;
            a1->f0xd0_f32 = v168;
            goto L_b51;
        }
    }
    if ((a1->f0x124_8 & 4) != 0) {
        v169 = a1->f0x1dc_32;
        a1->f0xd0_32 = v169;
    } else {
        v170 = a1->f0x1d4_f32;
        v171 = a1->f0x1d8_f32;
        v172 = v170 * *(float_u *)&g_14abb32d4;
        if (v171 > v172) {
            v173 = (v172 - v171) / (v170 - v172);
            v174 = (v173 + 1.0f) * a1->f0x1dc_f32;
            a1->f0xd0_f32 = v174;
        } else {
            v175 = a1->f0x1e0_f32;
            v176 = a1->f0x1dc_f32;
            if (v175 > v171) {
                v177 = v176 * v171 / v175;
                a1->f0xd0_f32 = v177;
            } else {
                v178 = as_u32(v176);
                a1->f0xd0_32 = v178;
            }
        }
    }
L_b51:
    sub_1410cd270(a1);
    if (v80) {
        if (v1->f0x30_8 != 2) {
            v179 = a1->f0xc4_32;
        } else if ((a1->f0x240_8 & 1) == 0) {
            v180 = a1->f0xc4_32;
            v181 = v180 - 1;
            if (v181 > 7) {
                v179 = v180;
            } else {
                switch ((uint64_t)v181) {
                case 0:
                    v182 = a1->f0xd0_32;
                    v183 = *(uint128_t *)((void *)a1 + 32);
                    v184 = a1->f0x238_64;
                    sub_145108360(a1->f0x90_32, local_188);
                    v185 = *(uint32_u *)local_188;
                    if ((v185 & 0x3e0000) != 0x40000) {
                        v186 = NULL;
                    } else {
                        v187 = (uint64_t)v185 & 0x1ffff;
                        if (v187 == 0x1ffff) {
                            v186 = NULL;
                        } else {
                            v188 = *(ptr_u *)&g_14abbe7d0;
                            if (v188 == NULL) {
                                v186 = NULL;
                            } else {
                                v189 = v188->f0x30_32;
                                v190 = *(uint32_u *)(v188->f0x28_64 + (v187 << 2));
                                v186 = (struct s_1410d4570_0 *)((((v185 >> 22) ^ ((v190 >> 17) & 0x3ff)) | ((v190 & v189) ^ v189)) == 0 ? v188->f0x8_32 * (uint32_t)v187 + v188->f0x0_64 : 0);
                            }
                        }
                    }
                    *(uint128_t *)local_178 = v183;
                    *(uint32_u *)local_198 = 4;
                    v191 = (uint64_t)local_178;
                    break;
                case 1: case 7:
                    v182 = a1->f0xd0_32;
                    v192 = *(uint128_t *)((void *)a1 + 32);
                    v184 = a1->f0x238_64;
                    sub_145108360(a1->f0x90_32, local_188);
                    v193 = *(uint32_u *)local_188;
                    if ((v193 & 0x3e0000) != 0x40000) {
                        v186 = NULL;
                    } else {
                        v194 = (uint64_t)v193 & 0x1ffff;
                        if (v194 == 0x1ffff) {
                            v186 = NULL;
                        } else {
                            v195 = *(ptr_u *)&g_14abbe7d0;
                            if (v195 == NULL) {
                                v186 = NULL;
                            } else {
                                v196 = v195->f0x30_32;
                                v197 = *(uint32_u *)(v195->f0x28_64 + (v194 << 2));
                                v186 = (struct s_1410d4570_0 *)((((v193 >> 22) ^ ((v197 >> 17) & 0x3ff)) | ((v197 & v196) ^ v196)) == 0 ? v195->f0x8_32 * (uint32_t)v194 + v195->f0x0_64 : 0);
                            }
                        }
                    }
                    *(uint128_t *)local_178 = v192;
                    *(uint32_u *)local_198 = 3;
                    v191 = (uint64_t)local_178;
                    break;
                case 2:
                    v182 = a1->f0xd0_32;
                    v198 = *(uint128_t *)((void *)a1 + 32);
                    v184 = a1->f0x238_64;
                    sub_145108360(a1->f0x90_32, local_188);
                    v199 = *(uint32_u *)local_188;
                    if ((v199 & 0x3e0000) != 0x40000) {
                        v186 = NULL;
                    } else {
                        v200 = (uint64_t)v199 & 0x1ffff;
                        if (v200 != 0x1ffff) {
                            v201 = *(ptr_u *)&g_14abbe7d0;
                            if (v201 == NULL) {
                                v186 = NULL;
                            } else {
                                v202 = v201->f0x30_32;
                                v203 = *(uint32_u *)(v201->f0x28_64 + (v200 << 2));
                                v186 = (struct s_1410d4570_0 *)((((v199 >> 22) ^ ((v203 >> 17) & 0x3ff)) | ((v203 & v202) ^ v202)) == 0 ? v201->f0x8_32 * (uint32_t)v200 + v201->f0x0_64 : 0);
                            }
                        } else {
                            v186 = NULL;
                        }
                    }
                    *(uint128_t *)local_178 = v198;
                    *(uint32_u *)local_198 = 2;
                    v191 = (uint64_t)local_178;
                    break;
                case 3:
                    v182 = a1->f0xd0_32;
                    v204 = *(uint128_t *)((void *)a1 + 32);
                    v184 = a1->f0x238_64;
                    sub_145108360(a1->f0x90_32, local_188);
                    v205 = *(uint32_u *)local_188;
                    if ((v205 & 0x3e0000) != 0x40000) {
                        v186 = NULL;
                    } else {
                        v206 = (uint64_t)v205 & 0x1ffff;
                        if (v206 == 0x1ffff) {
                            v186 = NULL;
                        } else {
                            v207 = *(ptr_u *)&g_14abbe7d0;
                            if (v207 == NULL) {
                                v186 = NULL;
                            } else {
                                v208 = v207->f0x30_32;
                                v209 = *(uint32_u *)(v207->f0x28_64 + (v206 << 2));
                                v186 = (struct s_1410d4570_0 *)((((v205 >> 22) ^ ((v209 >> 17) & 0x3ff)) | ((v209 & v208) ^ v208)) == 0 ? v207->f0x8_32 * (uint32_t)v206 + v207->f0x0_64 : 0);
                            }
                        }
                    }
                    *(uint128_t *)local_178 = v204;
                    *(uint32_u *)local_198 = 1;
                    v191 = (uint64_t)local_178;
                    break;
                case 4: case 5: case 6:
                    v179 = v180;
                    goto L_b53;
                default:
                    __unreachable();
                }
                sub_1410d4570(v186, v184, v191, v182, *(uint64_u *)local_198);
                v179 = a1->f0xc4_32;
            }
        } else {
            v210 = a1->f0xd0_32;
            local_138 = *(uint128_t *)((void *)a1 + 32);
            v211 = a1->f0x238_64;
            v212 = a1->f0xc4_32;
            sub_145108360(a1->f0x90_32, local_178);
            v213 = *(uint32_u *)local_178;
            if ((v213 & 0x3e0000) != 0x40000) {
                v214 = NULL;
            } else {
                v215 = (uint64_t)v213 & 0x1ffff;
                if (v215 == 0x1ffff) {
                    v214 = NULL;
                } else {
                    v216 = *(ptr_u *)&g_14abbe7d0;
                    if (v216 == NULL) {
                        v214 = NULL;
                    } else {
                        v217 = v216->f0x30_32;
                        v218 = *(uint32_u *)(v216->f0x28_64 + (v215 << 2));
                        v214 = (struct s_1410cd0f0_0 *)((((v213 >> 22) ^ ((v218 >> 17) & 0x3ff)) | ((v218 & v217) ^ v217)) == 0 ? v216->f0x8_32 * (uint32_t)v215 + v216->f0x0_64 : 0);
                    }
                }
            }
            sub_1410cd0f0(v214, v212, v211, &local_138, v210);
            v179 = a1->f0xc4_32;
        }
    } else {
        v179 = a1->f0xc4_32;
    }
L_b53:
    v219 = v179 == 11;
    if (v219 || v179 == 0) {
        v220 = (struct s_1410cabd0_35 *)sub_1410cc570(a1->f0xcc_32);
        if (v220 != NULL) {
            if (v219) {
                sub_1410cfee0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            } else if ((int16_t)a1->f0x1ce_16 <= 2) {
                if (a1->f0x1d8_f32 / a1->f0x1d4_f32 >= v220->f0x18_f32) {
                    sub_1410cfee0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                }
            }
        }
    } else {
        v221 = a1->f0x124_32;
        if ((v221 >> 10) & 1) {
            v222 = a1->f0xd0_f32;
            v223 = a1->f0x1dc_f32;
            v224 = f32_unordered(v222, v223);
            if (!f32_lessgreater(v222, v223) && !v224) {
                sub_1410cfee0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            }
        } else {
            v225 = *(ptr_u *)&g_14a9b33c0;
            v226 = v225->f0x10_64 & a1->f0xa8_64;
            if (v226 >= v225->f0x18_32) {
                v226 = 0;
            }
            v227 = sub_1404e1500(*(uint32_u *)(v225->f0x20_64 + v225->f0x1c_32 * v226 + 64));
            if (v227 == 0) {
                v228 = 0.0f;
            } else {
                v228 = *(float_u *)v227;
            }
            v229 = *(float_u *)&g_1499a3c28;
            v230 = a1->f0x190_f32;
            v231 = f32_fma(v228, *(float_u *)&g_1499a3c2c - v229, v229);
            if (((uint8_t)v221 & 0x10) != 0) {
                v232 = 0.0f;
            } else {
                v232 = 1.0f;
            }
            v233 = f32_fma(v230, *(float_u *)&g_14abb332c, v231);
            v234 = sub_1452155b0();
            v235 = as_f32((uint32_t)v234) * *(float_u *)&g_1499a3bb4;
            v236 = a1->f0x1e4_f32 + *(float_u *)&g_14abbef4c;
            a1->f0x1e4_f32 = v236;
            ((void (*)(FD_ANYARGS))sub_1410cc520)(v179, v230,   &v237);
            if (v236 >= as_f32((uint32_t)v237)) {
                v238 = f32_fma(-v235, v232, v233);
                do {
                    v239 = a1->f0x218_64;
                    v240 = (uint64_t)(uint32_t)v239 * 0x5cdcfaa7 + (v239 >> 32);
                    a1->f0x218_64 = v240;
                    if (v238 > 1.1920929e-5f * (float)(int32_t)((uint32_t)v240 & 0x7fffff)) {
                        v241 = sub_1410cfe20(a1);
                        v242 = ((uint64_t)(uint32_t)v241 & 0xffffffffffffff00) | ((uint8_t)v241 ^ 1);
                    } else {
                        v242 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    }
                    sub_1410cfee0(a1, v242);
                    v243 = a1->f0x1e4_f32 - as_f32((uint32_t)v237);
                    a1->f0x1e4_f32 = v243;
                } while (v243 >= as_f32((uint32_t)v237));
            }
        }
    }
    v244 = a1->f0xc4_32;
    if (v244 - 11 <= 0xfffffffa) {
        v245 = *(uint32_u *)&g_14abbef40;
        if (v245 >= a1->f0x198_32) {
            a1->f0x198_32 = v245 + *(uint32_u *)&g_14abb32a8;
            a1->f0x240_8 = a1->f0x240_8 | 2;
        }
    }
    if (v244 == 5) {
        return;
    }
    if ((a1->f0x124_32 & 0x10) == 0) {
        return;
    }
    v246 = a1->f0x10c_16;
    v247 = a1->f0x10e_16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v246, v247) == 0) {
        return;
    }
    v248 = (struct s_1410cabd0_54 *)sub_144ee58e0((uint32_t)v246);
    if (v248 == NULL) {
        return;
    }
    v249 = (struct s_1410cabd0_55 *)v248->f0xc8_64;
    sub_144d9d8a0(v247, local_178);
    v250 = *(uint32_u *)local_178;
    if (((v250 - 1 < 30) & (v249 != NULL)) == 1) {
        if (*(uint32_u *)&g_149e5813c - 1 <= 29) {
            v251 = (struct s_1410cabd0_56 *)v249->f0x20_64;
            v252 = v251->f0x60_64;
            v253 = sub_144ee6940(v251->f0xd8_64, v250);
            if ((((uint32_t)v253 == 0) | (v252 == 0)) == 0) {
                local_f8 = *(uint128_t *)((void *)a1 + 32);
                sub_1433867f0(v252, (uint32_t)v253, &local_f8, 2.0f);
            }
        }
    }
    return;
}

void sub_1410cc4e0(void *a1)
{
    uint8_t local_1c[4];
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    (void)((uint8_t)sub_145362690(&local_18, local_1c) != 0);
    return;
}

void sub_1410cc520(uint64_t a1, float a2)
{
    bool v1;

    if ((uint32_t)(a1 - 6) <= 4) {
        v1 = f32_unordered(a2, 0.0f);
    }
    return;
}

void *sub_1410cc570(uint32_t a1)
{
    int16_t v1;
    struct s_1410cc570_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499a3b60;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a3b58;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1410cc570_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void sub_1410cc5e0(struct s_1410cc5e0_0 *a1)
{
    uint16_t v1;
    void *v2, *v5, *v9, *v11;
    uint64_t v3;
    uint128_t v4, v6, v7, v8;
    uint8_t v10;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x1cc_16;
    if (v1 > 2047) {
        return;
    }
    v2 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)v1 * 1696);
    if ((*(uint8_t *)(v2 + 1681) & 1) != 0) {
        return;
    }
    v3 = sub_144de7c70(a1->f0x90_32);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        local_38 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_38, &local_28);
        v4 = local_28;
    } else {
        v4 = *(uint128_t *)((void *)a1 + 32);
    }
    v5 = v2 + 672;
    if (__builtin_expect(!!((a1->f0x124_8 & 0x40) == 0), 0)) {
        v6 = v_fsub32x4(v4, *(uint128_u *)((*(uint8_t *)(v2 + 1665) & 2) != 0 ? (uint64_t)v5 : (uint64_t)v2 + 32));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
            return;
        }
    }
    sub_145361c50();
    v9 = v2 + 1682;
    v10 = atomic_xchg8((uint64_t)v9, 1);
    if (v10 == 0) {
        sub_1410d2390(v5, a1, v2);
        sub_1452f1180(v2);
        v11 = v2 + 1665;
        *(uint8_t *)v11 = *(uint8_t *)v11 | 2;
        *(uint8_t *)v9 = 0;
    }
    return;
}

void *sub_1410cc6e0(uint32_t a1)
{
    int16_t v1;
    struct s_1410cc6e0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499a3ae8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a3ae0;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1410cc6e0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

int8_t sub_1410cc750(struct s_1410cc750_0 *a1, float a2, uint128_t a3)
{
    struct s_1410cc750_32 *v1;
    void *v2, *v4, *v16, *v18, *v20;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46,
        v47, v48, v51, v52, v53;
    uint8_t v17;
    int32_t v44, v49;
    uint64_t v50;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[60];

    v1 = (struct s_1410cc750_32 *)sub_144de7c70(a1->f0x90_32);
    if (__builtin_expect(!!(a1->f0xc4_32 == 11), 0)) {
        v2 = (void *)a1 + 96;
        v3 = *(uint128_t *)v2;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_eq32x4(v_fcmp_oeq32x4(v3, v3), v_eq32x4(a3, a3))) & 7) == 0), 0)) {
            if (__builtin_expect(!!(v1 == NULL), 0)) {
                v4 = (void *)a1 + 32;
                v5 = *(uint128_t *)v4;
                v6 = v_fsub32x4(v3, v5);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = rsqrtps(v9);
                v11 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0), 0)) {
                    v12 = (uint128_t)as_u32(a2 * a1->f0xec_f32);
                    v13 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11);
                    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v9, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v16 = (void *)a1 + 16;
                        *(uint128_t *)v16 = v_fadd32x4(v13, v5);
                        *(uint128_t *)v4 = *(uint128_t *)v16;
                        goto L_b11;
                    }
                }
                *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)v2;
                *(uint128_t *)v4 = *(uint128_t *)v2;
                *(uint64_u *)v2 = 0x7fc000007fc00000;
                *(uint64_u *)(v2 + 8) = 0x7fc000007fc00000;
            L_b11:
                sub_1410cce70(a1, local_108);
                *(uint128_t *)v4 = *(uint128_t *)local_108;
                goto L_b4;
            }
            v17 = v1->f0x30_8;
            if (v17 != 1 && v17 != 12) {
                v18 = (void *)a1 + 16;
                v19 = *(uint128_t *)v18;
                v20 = (void *)a1 + 112;
                v21 = *(uint128_t *)v20;
                v22 = v_fsub32x4(v21, v19);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v27 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v27, 0)) & 7) != 0), 0)) {
                    v28 = *(uint128_t *)((void *)v1 + 112);
                    v29 = *(uint128_t *)((void *)v1 + 64);
                    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v31 = (uint128_t)as_u32(a2 * a1->f0xec_f32);
                    v32 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v27);
                    v33 = *(uint128_t *)((void *)v1 + 80);
                    v34 = *(uint128_t *)((void *)v1 + 96);
                    v35 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v28);
                    v36 = (uint32_t)v21;
                    v37 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    *(uint128_t *)v2 = v_fmuladd32x4(v34, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmuladd32x4(v29, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35)));
                    if ((v_fcmp_ugt32x4(v25, v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v39 = v_fadd32x4(v32, v19);
                        v40 = (uint32_t)v39;
                        *(uint128_t *)((void *)a1 + 32) = v_fmuladd32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v34, v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v33, v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v29, v35)));
                        goto L_1410ccb45;
                    }
                    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)v2;
                } else {
                    v41 = *(uint128_t *)((void *)v1 + 112);
                    v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v43 = (uint32_t)v21;
                    *(uint128_t *)((void *)a1 + 32) = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), *(uint128_u *)((void *)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), *(uint128_u *)((void *)v1 + 80), v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 64), v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v41))));
                }
                *(uint64_u *)v2 = 0x7fc000007fc00000;
                *(uint64_u *)(v2 + 8) = 0x7fc000007fc00000;
                *(uint64_u *)v20 = 0x7fc000007fc00000;
                *(uint64_u *)(v20 + 8) = 0x7fc000007fc00000;
            L_1410ccb45:
                local_b8 = u128(0x3f800000, 0x0);
                local_c8 = *(uint128_t *)((void *)a1 + 32);
                sub_141b27e30(v1, a1->f0xc0_32, &local_c8, &local_b8, v18, local_108);
            }
        }
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((a1->f0x124_32 & 0x20) != 0) {
            v44 = a1->f0xc0_32;
            if (v44 >= 0) {
                if (__builtin_expect(!!((uint8_t)sub_1453aba30(v1, (uint32_t)v44, 1, 1) != 0), 0)) {
                    sub_14572efa0(a1);
                }
            }
            sub_1410cce70(a1, local_108);
            *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)local_108;
            goto L_1410cc96e;
        }
    }
    sub_1410cce70(a1, local_108);
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)local_108;
    if (v1 != NULL) {
    L_1410cc96e:
        v45 = *(uint128_t *)((void *)a1 + 64);
        if ((~(uint8_t)movemask32x4(v_eq32x4(v_fcmp_oeq32x4(v45, v45), v_eq32x4(__clobbered_xmm2, __clobbered_xmm2))) & 7) == 0) {
            v46 = *(uint128_t *)((void *)v1 + 112);
            v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v48 = (uint32_t)v45;
            *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v_shuffle32x4(v45, v45, 2, 2, 2, 2), *(uint128_u *)((void *)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v45, v45, 1, 1, 1, 1), *(uint128_u *)((void *)v1 + 80), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 64), v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v46))));
        }
        v49 = a1->f0xc0_32;
        if (__builtin_expect(!!(v49 < 1), 0)) {
            sub_1410cf0b0(a1->f0x90_32, a1->f0x114_32, local_108);
        } else {
            sub_145025b00(local_108, v1, (uint32_t)v49, 0, 0, 1);
        }
        v50 = sub_1410ccc70(a1, local_a8);
        v51 = *(uint32_u *)&local_a8[48];
        v52 = *(uint32_u *)&local_a8[52];
        v53 = *(uint32_u *)&local_a8[56];
        *(uint128_t *)((void *)a1 + 32) = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v_fmuladd32x4(*(uint128_t *)local_108, v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)&local_108[48])));
        return v50;
    }
L_b4:
    v50 = sub_1410ccc70(a1, local_108);
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)&local_108[48];
    return v50;
}

int8_t sub_1410ccc70(struct s_1410ccc70_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;
    uint64_t v12;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_1410cce70(a1, &local_b8);
    if (__builtin_expect(!!(a1->f0xc4_32 == 11), 0)) {
        v1 = a1->f0xc8_32;
        if (__builtin_expect(!!(v1 > 11 || !(((uint32_t)2113 >> (v1 & 0x1f)) & 1)), 1)) {
            v2 = 0x3f80000000000000;
        } else {
            v2 = v_fsub32x4(*(uint128_t *)((void *)a1 + 48), local_b8);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0), 0)) {
                v2 = 0x3f80000000000000;
            }
        }
        v3 = *(uint128_t *)((void *)a1 + 128);
        v4 = a1->f0x8c_32;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = v_fadd32x4(v3, v3);
        v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v11 = local_b8;
        local_58 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v5)), v_fmuladd32x4(v_fneg32x4(v5), v10, v_fmul32x4(v7, v6)), 0, 5, 2, 3), 4, 5, 2, 3);
        local_68 = v11;
        local_a8 = v2;
        v12 = sub_1410ccec0(a2, &local_68, &local_a8, &local_58);
    } else {
        v13 = *(uint128_t *)((void *)a1 + 128);
        v14 = a1->f0x8c_32;
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = v_fadd32x4(v13, v13);
        v17 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v18 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v20 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v21 = v_fmuladd32x4(v_fneg32x4(v15), v20, v_fmul32x4(v17, v16));
        v22 = v_fmuladd32x4(v18, v16, v_fmul32x4(v19, v15));
        v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        local_88 = local_b8;
        local_78 = v_shuffle32x4(v22, v_shuffle32x4(v21, v23, 0, 5, 2, 3), 4, 5, 2, 3);
        local_98 = v_shuffle32x4(v23, v_shuffle32x4(v22, v21, 0, 5, 2, 3), 4, 5, 2, 3);
        v12 = sub_1454f4db0(a2, &local_88, &local_98, &local_78);
    }
    return v12;
}

void sub_1410cce70(struct s_1410cce70_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint128_t local_28;

    v1 = a1->f0xb0_64;
    v2 = (void *)a1 + 16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1410cce70(v1, &local_28);
        *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)v2, local_28);
    } else {
        *(uint128_t *)a2 = *(uint128_t *)v2;
    }
    return;
}

int8_t sub_1410ccec0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    void *v7, *v8;
    uint64_t v17, v18, v19, v20;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0;
    v7 = a1 + 16;
    *(uint64_u *)v7 = 0x3f80000000000000;
    *(uint64_u *)(v7 + 8) = 0;
    v8 = a1 + 32;
    *(uint64_u *)v8 = 0;
    *(uint64_u *)(v8 + 8) = 0x3f800000;
    *(uint128_t *)(a1 + 48) = *(uint128_t *)a2;
    *(uint128_t *)v7 = v6;
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = *(uint128_t *)a4;
    v12 = v_fneg32x4(v10);
    v13 = v_fmuladd32x4(v12, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v9));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v16) > 0.0025000002f)), 0)) {
        v17 = *(uint64_u *)&g_14ab4e7c0;
        v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
        v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
        v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v20;
        v21 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v18, (uint32_t)v19, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0x3480000034800000, 0x3480000034800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), 4, 5, 2, 3), insert128(0x34800000, as_u32(f32_fma((float)(int32_t)((uint32_t)v20 & 0x7fffff), 2.3841858e-7f, -1.0f)), 0, 32), 0, 1, 4, 3);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24), v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25)), 0x3f800000);
        v13 = v_fmuladd32x4(v12, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v9));
        v27 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    }
    v29 = rsqrtps(v16);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v13);
    *(uint128_t *)a1 = v30;
    *(uint128_t *)v8 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 2, 4, 7), v10));
    return sub_1450264d0(a1);
}

void sub_1410cd0f0(struct s_1410cd0f0_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint128_t v1;
    uint8_t v2;
    struct s_1407e3090_0 *v3;
    uint32_t v4, v6, v7;
    struct s_1410cd0f0_32 *v5;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[56];

    v1 = *(uint128_t *)a4;
    local_a8 = v1;
    if ((uint8_t)sub_1410cd200(a1, &local_a8) != 0) {
        v2 = a1->f0x30_8;
        v3 = (struct s_1407e3090_0 *)sub_1453df200(v2);
        if (v3 != NULL) {
            v4 = a5;
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
            v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            *(ptr_u *)local_98 = local_78;
            *(uint32_u *)local_78 = a2;
            *(uint64_u *)&local_78[8] = a3;
            *(uint128_t *)&local_78[16] = v1;
            *(uint32_u *)&local_78[32] = v4;
            *(ptr_u *)&local_98[8] = (void *)sub_1410c9b80;
            *(uint32_u *)&local_78[48] = (((uint32_t)v2 & 0x1f) << 17) | v6 | ((v7 << 5) & 0xffc00000);
            *(ptr_u *)&local_98[16] = (void *)sub_14226c570;
            *(uint32_u *)&local_78[52] = 0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_1407e3090(v3, a1, 0xd30a036b, local_98);
        }
    }
    return;
}

int8_t sub_1410cd200(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    if (a1 != NULL) {
        v1 = *(uint128_t *)a2;
        local_38 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_38, &local_28);
        v2 = v_fsub32x4(local_28, v1);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (2500.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    return 0;
}

void sub_1410cd270(struct s_1410cd270_0 *a1)
{
    struct s_1410cd270_32 *v1;
    uint32_t v2, v6, v9, v11, v13, v14, v18, v20, v22, v33, v39, v41, v42, v45, v56;
    struct s_142017e60_1 *v3;
    uint128_t v4, v16, v32, v35, v37;
    struct s_1410cd270_33 *v5;
    uint8_t v7, v28, v50;
    struct s_1410cd270_34 *v8;
    void *v10, *v27, *v29, *v31, *v51;
    uint64_t v12, v23, v24, v25, v26, v30, v40, v44, v46, v47, v48, v49, v52, v53, v54, v55;
    float v15, v17, v19, v34, v36;
    struct s_1415ad010_0 *v21;
    bool v38;
    struct s_1410cd270_35 *v43;
    struct s_142017c80_1 *v57;
    uint8_t local_188[128];
    uint128_t local_108;
    uint8_t local_f8[24];
    uint8_t local_78[32];

    if (__builtin_expect(!!((int8_t)a1->f0x125_8 < 0), 1)) {
        return;
    }
    v1 = (struct s_1410cd270_32 *)sub_144de7c70(a1->f0x90_32);
    v2 = a1->f0xc4_32;
    if (__builtin_expect(!!(v2 > 11), 1)) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = (struct s_142017e60_1 *)((void * (*)(FD_ANYARGS))sub_1410cc570)(a1->f0xcc_32, 108);
        if (v3 == NULL) {
            return;
        }
        sub_142017e60(a1, v3);
        sub_14552f250(local_188);
        v4 = *(uint128_t *)((void *)a1 + 32);
        *(uint64_u *)&local_188[32] = v4;
        *(uint32_u *)&local_188[40] = (uint32_t)(v4 >> 64);
        v5 = (struct s_1410cd270_33 *)sub_144de7c70(a1->f0x90_32);
        if (v5 == NULL) {
            v6 = 0x1ffff;
        } else {
            v7 = v5->f0x30_8;
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
            v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_188[68] = v6;
        v10 = (void *)a1 - *(uint64_u *)&g_14ab83ed0;
        v11 = ((int64_t)v10 >> 4) * 1495681951922396077;
        if (((v11 == -1) | (v11 >= *(uint64_u *)&g_14ab83ef0)) == 0) {
            v12 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v11 << 1)) << 16) | (uint64_t)(v11 & 0x3fff);
        } else {
            v13 = ((int64_t)((uint64_t)a1 - *(uint64_u *)&g_14ab83f00) >> 4) * -8737931403336103397;
            if (((v13 == -1) | (v13 >= *(uint64_u *)&g_14ab83f20)) != 0) {
                v12 = 0x3fff;
            } else {
                v12 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83f18 + ((uint64_t)v13 << 1)) << 16) + (uint64_t)(v13 & 0x3fff) + 0x4000;
            }
        }
        *(uint64_u *)&local_188[8] = v12;
        v14 = a1->f0xc4_32;
        if (v14 - 6 > 4) {
            v15 = a1->f0xd0_f32;
            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v14, a1->f0xd4_32,   &v16);
            v17 = as_f32((uint32_t)v16) * v15;
        } else {
            v17 = as_f32(a1->f0xd8_32);
        }
        v18 = *(uint32_u *)&g_14abb3350;
        *(float_u *)&local_188[72] = v17;
        *(float_u *)&local_188[76] = v17;
        *(uint32_u *)&local_188[100] = v18;
        *(uint32_u *)&local_188[124] = 6;
        v19 = *(float_u *)((void *)v3 + ((uint64_t)((a1->f0x124_32 >> 27) & 1) << 3) + 12);
        sub_141a9b770(local_f8, &g_14ab54e58, 1);
        v20 = *(uint32_u *)&g_14ab54e80;
        if (__builtin_expect(!!(v20 == 0 || v12 == 0), 0)) {
            v21 = NULL;
        } else {
            v22 = v20 - 1;
            v23 = v12 * 0xff51afd7ed558ccd;
            v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
            v25 = *(uint64_u *)&g_14ab54e88;
            v26 = ((uint32_t)(v24 >> 33) ^ (uint32_t)v24) & v22;
            v27 = *(ptr_u *)(v25 + (v26 << 4));
            v28 = v27 != NULL;
            if (v27 != NULL && (uint64_t)v27 != v12) {
                v29 = (void *)(v25 + 16);
                do {
                    v26 = (uint32_t)(((v26 << 4) + (uint64_t)v29 - v25) >> 4) & v22;
                    v30 = v26 << 4;
                    v31 = *(ptr_u *)(v25 + v30);
                    v28 = v31 != NULL;
                } while (v31 != NULL && (uint64_t)v31 != v12);
            }
            if (__builtin_expect(!!(v28 == 0), 0)) {
                v21 = NULL;
            } else {
                v21 = *(ptr_u *)(v25 + (v26 << 4) + 8);
            }
        }
        if (*(uint8_t *)&local_f8[8] == 1) {
            sub_1402c59f0(*(uint64_u *)local_f8);
        }
        if (!(v19 >= a1->f0x1d8_f32)) {
            v32 = a1->f0xd4_32;
            v33 = a1->f0xc4_32;
            if (v33 - 6 > 4) {
                v34 = a1->f0xd0_f32;
                ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v33, v32,   &v35);
                v36 = as_f32((uint32_t)v35) * v34;
            } else {
                v36 = as_f32(a1->f0xd8_32);
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v33, v32,   &v37);
            v38 = f32_unordered(v36, as_f32((uint32_t)v37));
            if (f32_lessgreater(v36, as_f32((uint32_t)v37)) || v38) {
                v39 = ((int64_t)((uint64_t)a1 - *(uint64_u *)&g_14ab83ed0) >> 4) * 1495681951922396077;
                if (((v39 == -1) | (v39 >= *(uint64_u *)&g_14ab83ef0)) == 0) {
                    v40 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v39 << 1)) << 16) | (uint64_t)(v39 & 0x3fff);
                } else {
                    v41 = ((int64_t)((uint64_t)a1 - *(uint64_u *)&g_14ab83f00) >> 4) * -8737931403336103397;
                    if (((v41 == -1) | (v41 >= *(uint64_u *)&g_14ab83f20)) != 0) {
                        v40 = 0x3fff;
                    } else {
                        v40 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83f18 + ((uint64_t)v41 << 1)) << 16) + (uint64_t)(v41 & 0x3fff) + 0x4000;
                    }
                }
                sub_141a9b770(local_f8, &g_14ab54e58, 1);
                v42 = *(uint32_u *)&g_14ab54e80;
                if (v42 == 0 || v40 == 0) {
                    v43 = NULL;
                } else {
                    v44 = v40 * 0xff51afd7ed558ccd;
                    v45 = v42 - 1;
                    v46 = ((v44 >> 33) ^ v44) * 0xc4ceb9fe1a85ec53;
                    v47 = *(uint64_u *)&g_14ab54e88;
                    v48 = ((uint32_t)(v46 >> 33) ^ (uint32_t)v46) & v45;
                    v49 = *(uint64_u *)(v47 + (v48 << 4));
                    v50 = v49 != 0;
                    if (v49 != 0 && v49 != v40) {
                        v51 = (void *)(v47 + 16);
                        do {
                            v48 = (uint32_t)(((v48 << 4) + (uint64_t)v51 - v47) >> 4) & v45;
                            v52 = v48 << 4;
                            v53 = *(uint64_u *)(v47 + v52);
                            v50 = v53 != 0;
                        } while (v53 != 0 && v53 != v40);
                    }
                    if (v50 == 0) {
                        v43 = NULL;
                    } else {
                        v43 = *(ptr_u *)(v47 + (v48 << 4) + 8);
                    }
                }
                if (*(uint8_t *)&local_f8[8] == 1) {
                    sub_1402c59f0(*(uint64_u *)local_f8);
                }
                if (v43 != NULL) {
                    v43->f0x58_8 = v43->f0x58_8 | 0x40;
                }
                if (v21 == NULL) goto L_b68;
                sub_1415ad010(v21);
                goto L_b68;
            }
        }
        if (v21 == NULL) {
            sub_1417637e0(local_188);
        } else {
            sub_14157a950(local_f8, local_188);
            *(ptr_u *)local_78 = local_f8;
            *(ptr_u *)&local_78[8] = (void *)sub_143a0c800;
            *(ptr_u *)&local_78[16] = (void *)sub_143a0c920;
            *(ptr_u *)&local_78[24] = (void *)sub_1412e3ed0;
            sub_1402e5b80(4, local_78);
            v54 = *(uint64_u *)&local_f8[16];
            if (v54 != 0) {
                sub_144d9c130(v54);
            }
        }
    L_b68:
        v55 = *(uint64_u *)&local_188[16];
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
        break;
    case 1:
        if (v1 != NULL && v1->f0x30_8 == 2) {
            ((void (*)(FD_ANYARGS))sub_141364340)(a1, 108); return;
        }
        break;
    case 2:
        ((void (*)(FD_ANYARGS))sub_141430c20)(a1, 108); return;
    case 3:
        ((void (*)(FD_ANYARGS))sub_141b724b0)(a1, 108); return;
    case 4:
        ((void (*)(FD_ANYARGS))sub_141648a90)(a1, 108); return;
    case 5: case 6: case 8: case 9: case 10:
        break;
    case 7:
        if (v1 != NULL && v1->f0x30_8 == 3) {
            sub_143385450(a1, v1); return;
        }
        break;
    case 11:
        if (a1->f0x1d0_16 == 0xffff) {
            return;
        }
        if ((a1->f0x240_8 & 0x10) != 0) {
            v56 = a1->f0xcc_32;
            local_108 = *(uint128_t *)((void *)a1 + 32);
            sub_141bf9bd0(a1, &local_108, v1, v56);
        }
        v57 = (struct s_142017c80_1 *)sub_1410cc570(a1->f0xcc_32);
        if (v57 != NULL) {
            sub_142017c80(a1, v57); return;
        }
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_1410cd960(struct s_1410cd960_0 *a1, uint128_t a2)
{
    struct s_1410cd960_32 *v1;
    int32_t v2, v3, v4, v5, v7;
    uint128_t v6, v11;
    float v8, v9, v10;
    struct s_1410cf210_1 *v12;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[32];

    v1 = (struct s_1410cd960_32 *)sub_144de7c70(a1->f0x90_32);
    if (__builtin_expect(!!(v1->f0x30_8 == 4), 0)) {
        sub_1410cdc40(a1, &local_90);
        sub_1410cdd50(a1, local_78);
        sub_1410cfcc0(v1, a1, a2, local_78, local_90);
    }
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_14509c490(v2) != 0), 0)) {
        v3 = *(uint32_u *)(sub_1450d94f0(v2) + 80);
        if (sub_1450fb340(v3) != 0) {
            v4 = *(uint32_u *)(sub_1450d94f0(v2) + 80);
            if (*(uint8_t *)(sub_1450fb340(v4) + 48) == 2) {
                v5 = *(uint32_u *)(sub_1450d94f0(v2) + 80);
                v1 = (struct s_1410cd960_32 *)sub_1450fb340(v5);
            }
        }
    }
    if (v1->f0x30_8 != 2) {
        return;
    }
    v6 = sub_1410cdbc0(a1);
    v7 = a1->f0xc4_32;
    v8 = as_f32((uint32_t)v6) * *(float_u *)(v7 == 0 ? (uint64_t)&g_14abb32dc : (v7 == 11 ? (uint64_t)&g_14abb32dc : (uint64_t)&g_14abb32d8)) * *(float_u *)&g_1499a3b74;
    if (__builtin_expect(!!(v7 - 6 < 5), 1)) {
        v9 = a1->f0xd8_f32;
    } else {
        v10 = a1->f0xd0_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v7, a1->f0xd4_32,   &v11);
        v9 = v10 * as_f32((uint32_t)v11);
    }
    sub_1410cdd50(a1, local_78);
    sub_1410cdc40(a1, &local_98);
    sub_1410cce70(a1, local_88);
    v12 = (struct s_1410cf210_1 *)sub_1410cdb50(a1->f0xa0_32);
    sub_1410cf210(v1, v12, local_88, local_98, local_78, v9, v8, (uint32_t)a2);
    return;
}

void *sub_1410cdb50(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_1410cdb50_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = a1 & 0x1ffff;
        if (v1 != 0x1ffff) {
            v2 = *(ptr_u *)&g_14abbe7d8;
            if (v2 != NULL) {
                v3 = v2->f0x30_32;
                v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
                return (void *)((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

uint128_t sub_1410cdbc0(struct s_1410cdbc0_0 *a1)
{
    uint32_t v1;
    float v2, v4, v5;
    uint128_t v3, v6;

    v1 = a1->f0xc4_32;
    if (__builtin_expect(!!(v1 - 6 < 5), 0)) {
        v2 = a1->f0xe0_f32;
        if (!(v2 > 0.0f)) {
            v3 = 0;
        } else {
            v4 = (a1->f0xd8_f32 - a1->f0xdc_f32) / v2;
            v3 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
        }
    } else {
        v5 = a1->f0xd0_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v1, a1->f0xd4_32,   &v6);
        v3 = insert128(v6, as_u32(as_f32((uint32_t)v6) * v5), 0, 32);
    }
    return v3;
}

uint64_t sub_1410cdc40(struct s_1410cdc40_0 *a1, struct s_1410cdc40_1 *a2)
{
    uint32_t v1, v9;
    uint64_t v2;
    struct s_1410cdc40_33 *v3;
    struct s_1410cdc40_35 *v4;
    struct s_1410cdc40_36 *v5;
    int16_t v6, v7;
    struct s_1410cdc40_37 *v8;

    v1 = a1->f0x98_32;
    if (v1 != 0) {
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                v4 = *(ptr_u *)(v3->f0x8_64 + 32);
                if (v4 != NULL) {
                    if (v4->f0x10_8 != 6) {
                        v5 = (struct s_1410cdc40_36 *)a1->f0x98_64;
                        a2->f0x0_64 = (uint64_t)v5;
                        return (uint64_t)v5;
                    }
                    v6 = a1->f0x9c_16;
                    if (v6 == 0xfffe) {
                        v5 = (struct s_1410cdc40_36 *)a1->f0x98_64;
                        a2->f0x0_64 = (uint64_t)v5;
                        return (uint64_t)v5;
                    }
                    v7 = (uint16_t)sub_1403dc2f0(v3, v6);
                    if (v7 != 0xffff && v7 < v4->f0x9a_16 && *(uint64_u *)(v4->f0x70_64 + ((uint64_t)v7 << 3)) != 0) {
                        v5 = (struct s_1410cdc40_36 *)a1->f0x98_64;
                        a2->f0x0_64 = (uint64_t)v5;
                        return (uint64_t)v5;
                    }
                }
            }
        }
    }
    a2->f0x0_64 = 0xffffffff00000000;
    v5 = (struct s_1410cdc40_36 *)sub_144de7c70(a1->f0x90_32);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v8 = (struct s_1410cdc40_37 *)v5->f0x38_64;
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return (uint64_t)v5;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 22))(v8)   != 0) {
        v9 = a1->f0xc0_32;
        if (v9 != -1) {
            return sub_144e25ab0(v8, a2, v9);
        }
    }
    return sub_144e43930(v8, a2);
}

void sub_1410cdd50(struct s_1410cdd50_0 *a1, void *a2)
{
    struct s_1410cdd50_32 *v1;
    uint32_t v2, v3, v11;
    float v4, v5, v33, v35, v39;
    uint128_t v6, v7, v8, v9, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v34, v36, v37, v38, v40, v41;
    void *v10, *v12, *v14;
    uint8_t local_c8[32];
    uint8_t local_a8[64];

    v1 = (struct s_1410cdd50_32 *)sub_144de7c70(a1->f0x90_32);
    v2 = a1->f0xc4_32;
    v3 = v2 - 6;
    if (__builtin_expect(!!(v3 < 5), 0)) {
        v4 = a1->f0xd8_f32;
    } else {
        v5 = a1->f0xd0_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v2, a1->f0xd4_32,   &v6);
        v4 = as_f32((uint32_t)v6) * v5;
    }
    v7 = *(uint128_t *)((void *)a1 + 32);
    v8 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
    v9 = v_shuffle32x4(v7, v8, 0, 1, 2, 7);
    *(uint128_t *)a2 = v_fsub32x4(v9, v8);
    v10 = a2 + 16;
    *(uint128_t *)v10 = v_fadd32x4(v8, v9);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (v2 == 11) goto L_1410cdee9;
        if (v2 != 5) {
            return;
        }
    } else {
        v11 = v2 - 2;
        if (v11 > 9) {
            return;
        }
        switch ((uint64_t)v11) {
        case 0: case 5: case 6: case 7: case 8:
            v12 = (void *)a1->f0xb8_64;
            if (v12 != NULL) {
                sub_1406f5d20(v12 - 16, local_a8, 0, 1);
                *(uint128_t *)a2 = *(uint128_t *)local_a8;
                v13 = *(uint128_t *)&local_a8[16];
                *(uint128_t *)v10 = v13;
            }
            VCALL(v1, 71)(v1, local_c8);
            if (__builtin_expect(!!(a1->f0xc4_32 == 10), 0)) {
                if (v1->f0x30_8 == 12) {
                    v14 = (void *)v1->f0x20_64;
                    if (v14 != NULL) {
                        *(uint128_t *)local_c8 = *(uint128_t *)(v14 + 48);
                        *(uint128_t *)&local_c8[16] = *(uint128_t *)(v14 + 64);
                        sub_1410cf0b0(a1->f0x90_32, a1->f0x114_32, local_a8);
                        v16 = *(uint128_t *)&local_c8[16];
                        v15 = *(uint128_t *)local_c8;
                        v17 = *(uint128_t *)local_a8;
                        v18 = *(uint128_t *)&local_a8[16];
                        v19 = *(uint128_t *)&local_a8[32];
                        v20 = v_fmul32x4(v_fadd32x4(v16, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v21 = v_fmul32x4(v_fsub32x4(v16, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v22 = (uint32_t)v20;
                        v23 = v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)&local_a8[48])));
                        v24 = (uint32_t)v21;
                        v25 = v_fmuladd32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
                        *(uint128_t *)local_c8 = v_fsub32x4(v23, v25);
                        *(uint128_t *)&local_c8[16] = v_fadd32x4(v25, v23);
                    }
                }
            }
            v26 = *(uint32_u *)&g_1499a3c68;
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = v_fmax_x86_32x4(*(uint128_t *)a2, v_fsub32x4(*(uint128_t *)local_c8, v27));
            v29 = v_fmin_x86_32x4(*(uint128_t *)v10, v_fadd32x4(v27, *(uint128_u *)&local_c8[16]));
            *(uint128_t *)a2 = v_fmin_x86_32x4(v28, v29);
            *(uint128_t *)v10 = v_fmax_x86_32x4(v29, v28);
            return;
        case 1: case 2: case 4:
            return;
        case 3:
            break;
        case 9:
            goto L_1410cdee9;
        default:
            __unreachable();
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 48))) & 7) == 0) {
        return;
    }
L_1410cdee9:
    v30 = *(uint128_t *)((void *)a1 + 48);
    if ((~(uint8_t)movemask32x4(v_eq32x4(v_fcmp_oeq32x4(v30, v30), v_eq32x4(v9, v9))) & 7) != 0) {
        return;
    }
    if (v2 != 11) {
        v31 = v_fmin_x86_32x4(v30, v7);
        v32 = v_fmax_x86_32x4(v30, v7);
        if (v3 > 4) {
            v33 = a1->f0xd0_f32;
            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v2, a1->f0xd4_32,   &v34);
            v35 = v33 * as_f32((uint32_t)v34);
        } else {
            v35 = a1->f0xd8_f32;
        }
    } else {
        sub_1410cf190(a1, local_a8);
        v36 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)local_a8);
        v37 = v_fadd32x4(v36, v7);
        v38 = v_fsub32x4(v30, v36);
        v32 = v_fmax_x86_32x4(v38, v37);
        v31 = v_fmin_x86_32x4(v38, v37);
        v39 = a1->f0xd0_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v2, a1->f0xd4_32,   &v40);
        v35 = v39 * as_f32((uint32_t)v40);
    }
    v41 = v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0);
    *(uint128_t *)a2 = v_fsub32x4(v31, v41);
    *(uint128_t *)v10 = v_fadd32x4(v41, v32);
    return;
}

void sub_1410ce070(struct s_1410ce070_0 *a1)
{
    uint8_t v1, v29;
    uint128_t v2, v4, v5, v6, v10, v13, v14, v17, v31, v35, v36, v38, v39, v40, v41, v42, v46, v49;
    float v3, v15, v30, v45, v50;
    void *v7;
    uint64_t v8, v9, v11, v18, v19, v25, v33, v43, v51, v52;
    uint32_t v12, v16, v20, v21, v22, v24, v27, v37, v44, v47, v53, v54, v55, v57;
    uint8_t v23, v26, v28, v56;
    struct s_1410ce070_33 *v32;
    struct s_1410ce070_34 *v34;
    uint16_t v48;
    uint32_t local_9cc;
    uint8_t local_9c8[16];
    uint8_t local_9a8[64];
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint8_t local_8e8[1584];
    uint8_t local_2b8[572];

    v1 = a1->f0x208_8;
    if (v1 > -1) {
        *(uint64_u *)&local_9a8[48] = 0xffffffff00000000;
        if (__builtin_expect(!!((uint8_t)sub_1406e1720((uint8_t)v1, local_9a8) != 0), 0)) {
            a1->f0x208_8 = 255;
            if (*(uint8_t *)local_9a8 == 1) {
                v2 = *(uint128_t *)&local_9a8[16];
                local_8f8 = v2;
                if ((uint8_t)sub_1407b96d0(&local_8f8, &local_9cc, 6.0f, 0, 1) != 0) {
                    v3 = as_f32(local_9cc);
                    v4 = v_shuffle64x2(v2, v2, 1, 2);
                    if (v3 > as_f32((uint32_t)v4)) {
                        *(uint32_u *)&local_8e8[1552] = 0;
                        v5 = insert128(0xbdcccccd, as_u32(-0.1f - as_f32((uint32_t)v4) + v3), 0, 32);
                        v6 = v_shuffle32x4(v_shuffle32x4(v2, insert128(v4, as_u32(as_f32((uint32_t)v4) + 0.05f), 0, 32), 0, 1, 4, 3), v2, 0, 1, 2, 4);
                        *(uint128_u *)&local_8e8[1560] = 0;
                        *(ptr_u *)&local_8e8[1576] = local_2b8;
                        *(uint32_u *)&local_8e8[1568] = 6;
                        *(uint64_u *)&local_2b8[48] = 128;
                        *(uint32_u *)&local_2b8[568] = 0;
                        sub_1409893b0(local_8e8);
                        v7 = (void *)sub_144febb80(local_8e8);
                        local_958 = v_fadd32x4(v_shuffle32x4(v5, v5, -1, -1, 4, -1), v6);
                        local_948 = v6;
                        sub_1451ae4b0(v7, &local_948, &local_958);
                        *(uint64_u *)&local_8e8[1136] = 4;
                        sub_144f64030(local_8e8, 0, 0);
                        *(uint64_u *)&local_8e8[1560] = 0;
                        sub_144f65500(*(uint64_u *)local_8e8, 0, 0, 0);
                        *(uint64_u *)(*(uint64_u *)local_8e8 + 16) = 0;
                        v8 = sub_1400d0610(local_8e8, 0);
                        *(uint64_u *)&local_2b8[48] = 128;
                        *(uint32_u *)&local_8e8[1572] = 0;
                        v9 = *(uint64_u *)&local_8e8[1576];
                        if (__builtin_expect(!!((uint64_t)local_2b8 != v9 && v9 != 0), 0)) {
                            sub_144d9c130(v9);
                        }
                        *(uint32_u *)&local_8e8[1568] = 6;
                        *(uint64_u *)&local_8e8[1576] = 0;
                        sub_144f67c80(local_8e8);
                        if ((uint8_t)v8 == 0) goto L_b1;
                    }
                }
                v10 = *(uint128_t *)&local_9a8[32];
                v11 = *(uint64_u *)&local_9a8[56];
                *(uint128_t *)local_9c8 = 0;
                if (__builtin_expect(!!((uint8_t)sub_1410d43b0(local_9c8, v11, a1->f0x210_32, 0.0f) != 0), 1)) {
                    v12 = a1->f0xc4_32;
                    v13 = sub_141765ca0(v12, a1->f0x120_16);
                    v14 = *(uint128_t *)((void *)a1 + 32);
                    if (__builtin_expect(!!(a1->f0x209_8 != 1), 0)) {
                        v15 = as_f32((uint32_t)v13) * *(float_u *)&local_9c8[4];
                        v16 = a1->f0xe0_32;
                        local_918 = v2;
                        v17 = (uint128_t)as_u32(as_f32(v16 ^ 0x80000000) * *(float_u *)&g_1499a3c60);
                        local_908 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                        if ((uint8_t)sub_143a0d4e0(&local_918, &local_908, v12 == 6 ? (uint64_t)a1 : 0) == 0) goto L_b1;
                        sub_145cafb00(local_8e8);
                        v18 = *(uint64_u *)&local_9a8[48];
                        *(uint32_u *)&local_8e8[80] = *(uint32_u *)&local_9a8[48];
                        *(uint64_u *)&local_8e8[88] = v18;
                        *(uint128_t *)local_8e8 = v2;
                        *(uint128_t *)&local_8e8[16] = v10;
                        *(uint64_u *)&local_8e8[120] = v11;
                        v19 = sub_1410cdb50(a1->f0xa0_32);
                        v20 = *(uint32_u *)local_9c8;
                        v21 = *(uint32_u *)&local_9c8[8];
                        *(uint64_u *)&local_8e8[96] = v19;
                        *(ptr_u *)&local_8e8[104] = a1;
                        *(uint32_u *)&local_8e8[128] = v20;
                        *(float_u *)&local_8e8[132] = v15;
                        *(uint32_u *)&local_8e8[136] = v21;
                        *(uint32_u *)&local_8e8[144] = (int32_t)(int16_t)a1->f0x120_16 - 1;
                        *(uint128_t *)&local_8e8[48] = v14;
                        v22 = a1->f0x124_32;
                        v23 = (*(uint8_t *)&local_8e8[192] & 0xea) | ((v22 & 0x204) != 0);
                        *(uint128_u *)&local_8e8[152] = *(uint128_u *)((void *)a1 + 240);
                        *(uint64_u *)&local_8e8[168] = a1->f0x100_64;
                        *(uint8_t *)&local_8e8[192] = ((uint8_t)(v22 >> 12) & 0x10) | v23 | (((a1->f0xc4_32 == 6) & ((int16_t)v22 < 0)) << 2);
                        if ((a1->f0x128_8 & 1) != 0) {
                            v24 = a1->f0xe4_32;
                        } else {
                            v24 = 0xbf800000;
                        }
                        *(uint32_u *)&local_8e8[196] = v24;
                        *(uint32_u *)&local_8e8[200] = a1->f0xe8_32;
                        *(uint128_t *)&local_8e8[64] = *(uint128_t *)((void *)a1 + 80);
                        v25 = sub_145afa990(local_8e8);
                    } else {
                        *(uint64_u *)&local_8e8[32] = 0x3f80000000000000;
                        *(uint64_u *)&local_8e8[40] = 0;
                        *(uint128_t *)&local_8e8[80] = 0;
                        *(uint32_u *)&local_8e8[104] = 0x3eb33333;
                        *(uint64_u *)&local_8e8[64] = a1->f0x200_64;
                        *(uint128_t *)local_8e8 = v2;
                        *(uint128_t *)&local_8e8[16] = v10;
                        *(uint32_u *)&local_8e8[96] = a1->f0x210_32;
                        *(uint64_u *)&local_8e8[72] = sub_1410cdb50(a1->f0xa0_32);
                        v26 = a1->f0x20a_8;
                        *(uint128_t *)&local_8e8[48] = v14;
                        v27 = a1->f0x124_32;
                        *(uint32_u *)&local_8e8[100] = v12;
                        v28 = (a1->f0x20b_8 << 1) | (((uint8_t)(v27 >> 8) & 8) | ((((v27 & 0x204) != 0) << 2) | v26));
                        *(uint8_t *)&local_8e8[108] = v28;
                        v25 = ((void * (*)(FD_ANYARGS))sub_141bf9ed0)(local_8e8, v28);
                    }
                    if (v25 != 0) {
                        a1->f0x1ce_16 = a1->f0x1ce_16 + 1;
                    }
                }
            }
        }
    }
L_b1:
    v29 = a1->f0x20c_8;
    if (v29 <= -1) {
        return;
    }
    *(uint64_u *)&local_9a8[48] = 0xffffffff00000000;
    if ((uint8_t)sub_1406e1720((uint8_t)v29, local_9a8) == 0) {
        return;
    }
    a1->f0x20c_8 = 255;
    if (*(uint8_t *)local_9a8 != 1) {
        return;
    }
    v30 = a1->f0xe8_f32;
    v31 = *(uint128_t *)&local_9a8[16];
    if (!(v30 > 0.0f)) {
        v30 = *(float_u *)&g_14abb3294;
        if (!(v30 > 0.0f)) {
            v32 = *(ptr_u *)&g_14a9b33c0;
            v33 = v32->f0x10_64 & a1->f0xa8_64;
            if (v33 >= v32->f0x18_32) {
                v33 = 0;
            }
            v34 = (struct s_1410ce070_34 *)sub_1404e1500(*(uint32_u *)(v32->f0x20_64 + v32->f0x1c_32 * v33 + 64));
            if (__builtin_expect(!!(v34 == NULL), 1)) {
                v35 = u128(0x40a0000040a00000, 0x40a0000040a00000);
                goto L_b13;
            }
            v36 = v34->f0x34_32;
            v35 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            goto L_b13;
        }
    }
    v35 = v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0);
L_b13:
    v37 = a1->f0xc4_32;
    if (v37 == 10 || v37 == 6) {
        v38 = *(uint128_t *)((void *)a1 + 80);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_eq32x4(v_fcmp_oeq32x4(v38, v38), 0)) & 7) != 0), 1)) {
            v39 = v_fsub32x4(v31, v38);
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v_fmul32x4(v35, v35)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return;
            }
        }
    }
    v42 = *(uint128_t *)&local_9a8[32];
    v43 = *(uint64_u *)&local_9a8[56];
    *(uint128_t *)local_9c8 = 0;
    if ((uint8_t)sub_1410d43b0(local_9c8, v43, 0, 0.0f) == 0) {
        return;
    }
    v44 = a1->f0xe0_32;
    v45 = *(float_u *)&local_9c8[4];
    v46 = *(uint128_t *)((void *)a1 + 32);
    v47 = a1->f0xc4_32;
    local_938 = v31;
    v48 = a1->f0x120_16;
    v49 = (uint128_t)as_u32(as_f32(v44 ^ 0x80000000) * *(float_u *)&g_1499a3c60);
    local_928 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    if ((uint8_t)sub_143a0d4e0(&local_938, &local_928, v47 == 6 ? (uint64_t)a1 : 0) == 0) {
        return;
    }
    v50 = v45 * as_f32((uint32_t)sub_141765ca0(v47, v48));
    sub_145cafb00(local_8e8);
    v51 = *(uint64_u *)&local_9a8[48];
    *(uint32_u *)&local_8e8[80] = *(uint32_u *)&local_9a8[48];
    *(uint64_u *)&local_8e8[88] = v51;
    *(uint128_t *)local_8e8 = v31;
    *(uint128_t *)&local_8e8[16] = v42;
    *(uint64_u *)&local_8e8[120] = v43;
    v52 = sub_1410cdb50(a1->f0xa0_32);
    v53 = *(uint32_u *)local_9c8;
    v54 = *(uint32_u *)&local_9c8[8];
    *(uint64_u *)&local_8e8[96] = v52;
    *(ptr_u *)&local_8e8[104] = a1;
    *(uint32_u *)&local_8e8[128] = v53;
    *(float_u *)&local_8e8[132] = v50;
    *(uint32_u *)&local_8e8[136] = v54;
    *(uint32_u *)&local_8e8[144] = (int32_t)(int16_t)a1->f0x120_16 - 1;
    *(uint128_t *)&local_8e8[48] = v46;
    v55 = a1->f0x124_32;
    v56 = (*(uint8_t *)&local_8e8[192] & 0xea) | (uint8_t)(((uint8_t)v55 & 4) == 0 ? (uint32_t)((uint8_t)(v55 >> 9) & 1) : 1);
    *(uint64_u *)&local_8e8[168] = a1->f0x100_64;
    *(uint128_u *)&local_8e8[152] = *(uint128_u *)((void *)a1 + 240);
    *(uint128_t *)&local_8e8[64] = *(uint128_t *)((void *)a1 + 80);
    *(uint8_t *)&local_8e8[192] = ((uint8_t)(v55 >> 12) & 0x10) | v56 | (uint8_t)((int16_t)v55 > -1 ? 0 : (uint32_t)(uint8_t)((a1->f0xc4_32 == 6) << 2));
    if (__builtin_expect(!!((a1->f0x128_8 & 1) != 0), 0)) {
        v57 = a1->f0xe4_32;
    } else {
        v57 = 0xbf800000;
    }
    *(uint32_u *)&local_8e8[196] = v57;
    *(uint32_u *)&local_8e8[200] = a1->f0xe8_32;
    if (sub_145afa990(local_8e8) != 0) {
        a1->f0x1ce_16 = a1->f0x1ce_16 + 1;
    }
    return;
}

int32_t sub_1410ce880(struct s_1410ce880_0 *a1)
{
    a1->f0x124_32 = a1->f0x124_32 & 0xffffbffe;
    return sub_143a017e0(a1);
}

void sub_1410ce890(struct s_1410ce890_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v3, v74;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v76;
    struct s_1410ce890_32 *v24;
    float v73, v75;
    uint8_t local_e8[48];

    v1 = a1->f0xc4_32;
    if (__builtin_expect(!!(v1 - 6 < 5), 0)) {
        v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)((void *)a1 + 32));
        if (v1 - 7 <= 3) {
            v3 = a1->f0x90_32;
            if (sub_144de7c70(v3) != 0) {
                sub_1410ced90(v3, a1->f0x114_32, local_e8);
                v4 = *(uint128_t *)local_e8;
                v5 = *(uint128_t *)&local_e8[16];
                v6 = *(uint128_t *)&local_e8[32];
                v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
                v8 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
                v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
                v10 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
                v11 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
                v12 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                v13 = v_fmuladd32x4(v_fneg32x4(v10), v9, v_fmul32x4(v7, v8));
                v14 = v_fmuladd32x4(v_fneg32x4(v7), v12, v_fmul32x4(v11, v9));
                v15 = v_fmuladd32x4(v_fneg32x4(v11), v8, v_fmul32x4(v10, v12));
                v16 = v_shuffle32x4(v_fmul32x4(v13, v6), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rcpps(v18);
                v20 = v_shuffle32x4(v15, v13, 0, 4, 1, 5);
                v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v2);
                v22 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
                v23 = (uint32_t)v21;
                v2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v15, v13, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v20, v22, 2, 6, 3, 7), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v20, v22, 0, 4, 1, 5))));
            }
            a4 = (uint32_t)a4;
        }
        v24 = (struct s_1410ce890_32 *)a1->f0xb8_64;
        if (v24 != NULL) {
            if (__builtin_expect(!!((uint8_t)a4 != 0), 0)) {
                v25 = v24->f0x8c_32;
                v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                v27 = (uint128_t)as_u32(f32_max_x86(v24->f0x80_f32, 0.0f));
                v28 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rsqrtps(v30);
                v32 = v24->f0xc_32;
                v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v2);
                v34 = *(uint128_t *)((void *)v24 + 32);
                v35 = *(uint128_t *)((void *)v24 + 16);
                v36 = v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v32, v32, 0, 0, 0, 0)), v26);
                v37 = v_select32x4(v_fcmp_olt32x4(v33, 0), v34, v35);
                v38 = rcpps(v37);
                v39 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), v36) & v_fcmp_une32x4(v37 ^ u128(0x8000000080000000, 0x8000000080000000), v37), v33);
                v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = rsqrtps(v42);
                v44 = v_fmul32x4(v_fmul32x4(v39, v_fmax_x86_32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43));
                v45 = rcpps(v36);
                v46 = v_fmul32x4(v_fcmp_une32x4(v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v_select32x4(v_fcmp_olt32x4(v44, 0), v34, v35)), v44);
                v47 = 0;
                v48 = u128(0xbf000000bf000000, 0xbf000000bf000000);
            } else {
                v49 = v24->f0xc_32;
                v50 = *(uint128_t *)((void *)v24 + 32);
                v51 = v24->f0x8c_32;
                v52 = v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v49, v49, 0, 0, 0, 0)), v_shuffle32x4(v51, v51, 0, 0, 0, 0));
                v53 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = rsqrtps(v55);
                v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v2);
                v58 = *(uint128_t *)((void *)v24 + 16);
                v59 = v_select32x4(v_fcmp_olt32x4(v57, 0), v50, v58);
                v60 = rcpps(v59);
                v61 = v_fmul32x4(v_fcmp_une32x4(v59 ^ u128(0x8000000080000000, 0x8000000080000000), v59) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60), v52), v57);
                v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v65 = rsqrtps(v64);
                v66 = rcpps(v52);
                v67 = v_fmul32x4(v_fmul32x4(v61, v52), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65));
                v46 = v_fmul32x4(v_fcmp_une32x4(v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66), v_select32x4(v_fcmp_olt32x4(v67, 0), v50, v58)), v67);
                v47 = 0;
                v48 = u128(0xbf000000bf000000, 0xbf000000bf000000);
            }
            v68 = v_shuffle32x4(v_fmul32x4(v46, v46), v47, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = rsqrtps(v70);
            v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v48, v_fmul32x4(v_fmul32x4(v71, v71), v70), v_fneg32x4(v48)), v71, v71), v70);
            *(uint128_t *)a2 = v72;
            return;
        }
    }
    if ((uint8_t)a4 != 0) {
        v73 = 0.0f;
    } else {
        v74 = a1->f0xc4_32;
        if (v74 - 6 < 5) {
            v73 = a1->f0xd8_f32;
        } else {
            v75 = a1->f0xd0_f32;
            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v74, a1->f0xd4_32,   &v76);
            v73 = as_f32((uint32_t)v76) * v75;
        }
    }
    v72 = v_shuffle32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v73), 0, 0, 0, 0);
    *(uint128_t *)a2 = v72;
    return;
}

uint64_t sub_1410ced30(uint64_t a1, uint128_t a2)
{
    return sub_1410ced50((uint32_t)a1, (uint32_t)(a1 - 6) < 5, a2);
}

uint128_t sub_1410ced50(uint32_t a1, uint8_t a2, uint128_t a3)
{
    if (__builtin_expect(!!(a1 == 11), 0)) {
        return *(uint32_u *)&g_1499a3bcc;
    }
    if (((a1 < 5) | a2) == 0) {
        if (a1 == 5) {
            return *(uint32_u *)&g_1499a3b6c;
        }
        a3 = *(uint32_u *)&g_1499a3b68;
    }
    return a3;
}

void sub_1410ced90(uint32_t a1, uint32_t a2, struct s_1410ced90_2 *a3)
{
    void *v1, *v3, *v6;
    struct s_1410ced90_32 *v2;
    uint128_t v4, v5, v7, v8;
    v256_t v9;

    *(v256_u *)a3 = v256(0, 0, 0, 0);
    v1 = (void *)a3 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a3->f0x0_32 = 0x3f800000;
    a3->f0x14_32 = 0x3f800000;
    a3->f0x28_32 = 0x3f800000;
    v2 = (struct s_1410ced90_32 *)sub_144de7c70(a1);
    if (v2 != NULL) {
        if (__builtin_expect(!!((int32_t)sub_1410cee70(a1, a2) > -1), 0)) {
            v3 = (void *)(*(uint64_u *)(v2->f0x110_64 + 144) + ((uint64_t)a2 << 6));
            sub_144d9d730(v3, a3);
            v4 = *(uint32_u *)(v3 + 48);
            v5 = v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), (uint128_t)*(uint32_u *)(v3 + 56), 0, 1, 4, 3);
            *(uint128_t *)a3 = v_fmul32x4(v5, *(uint128_u *)a3);
            v6 = (void *)a3 + 16;
            *(uint128_t *)v6 = v_fmul32x4(v5, *(uint128_u *)v6);
            *(uint128_t *)v1 = v_fmul32x4(v5, *(uint128_u *)v1);
        } else {
            v7 = *(uint128_t *)((void *)v2 + 112);
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = *(v256_u *)((void *)v2 + 64);
            *(v256_u *)((void *)a3 + 16) = *(v256_u *)((void *)v2 + 80);
            *(v256_u *)a3 = v9;
            *(uint128_t *)((void *)a3 + 48) = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        }
    }
    return;
}

int32_t sub_1410cee70(uint32_t a1, uint32_t a2)
{
    struct s_1410cee70_32 *v1;
    uint32_t v2;

    v1 = (struct s_1410cee70_32 *)sub_144de7c70(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 12), 1)) {
        v2 = 0xffffffff;
    } else {
        v2 = a2;
    }
    return v2;
}

void *sub_1410ceea0(struct s_1410ceea0_0 *a1)
{
    uint32_t v1, v6;
    struct s_1410ceea0_34 *v2;
    uint64_t v3, v7, v15, v16, v19;
    struct s_1410ceea0_33 *v4;
    uint8_t v5;
    struct s_1410ceea0_36 *v8;
    struct s_1410ceea0_38 *v9;
    struct s_144e25a70_0 *v10;
    uint16_t v11, v12, v20;
    struct s_1410ceea0_39 *v13;
    struct s_1410ceea0_40 *v14;
    struct s_1410ceea0_42 *v17;
    struct s_1410ceea0_44 *v18;
    uint64_t local_40;
    uint8_t local_38[6];

    v1 = a1->f0x94_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
            v2 = NULL;
        } else {
            v2 = *(ptr_u *)v3;
        }
    }
    v4 = (struct s_1410ceea0_33 *)sub_144de7c70(a1->f0x90_32);
    v5 = (v4 == NULL) | (v2 != NULL);
    if (v5 != 0) {
        return (void *)v2;
    }
    v2 = (struct s_1410ceea0_34 *)v4->f0x38_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (void *)v2;
    }
    if ((int32_t)a1->f0xc0_32 < 0) {
        return (void *)v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2, v5)   == 0) {
        return (void *)v2;
    }
    sub_144e25ab0(v2, local_38, a1->f0xc0_32);
    v6 = *(uint32_u *)local_38;
    v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)(v7 + 8) == (uint16_t)(v6 >> 16)) {
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            v9 = *(ptr_u *)(v8->f0x8_64 + 32);
            if (v9 != NULL) {
                if (v9->f0x10_8 != 6) {
                    v10 = (struct s_144e25a70_0 *)v2;
                    return (void *)v10;
                }
                v11 = *(uint16_u *)&local_38[4];
                if (v11 == 0xfffe) {
                    v10 = (struct s_144e25a70_0 *)v2;
                    return (void *)v10;
                }
                v12 = (uint16_t)sub_1403dc2f0(v8, v11);
                if (v12 != 0xffff && v12 < v9->f0x9a_16 && *(uint64_u *)(v9->f0x70_64 + ((uint64_t)v12 << 3)) != 0) {
                    v10 = (struct s_144e25a70_0 *)v2;
                    return (void *)v10;
                }
            }
        }
    }
    v13 = (struct s_1410ceea0_39 *)v2->f0x170_64;
    if (v13 == NULL) {
        v10 = (struct s_144e25a70_0 *)v2;
        return (void *)v10;
    }
    v14 = (struct s_1410ceea0_40 *)v13->f0x450_64;
    if (v14 == NULL) {
        v10 = (struct s_144e25a70_0 *)v2;
        return (void *)v10;
    }
    for (;;) {
        v10 = (struct s_144e25a70_0 *)v14->f0x100_64;
        if (v10 == NULL) goto continue_b28;
        sub_144e25ab0(v10, &local_40, a1->f0xc0_32);
        v15 = local_40;
        v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
        if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16)) goto continue_b28;
        v17 = *(ptr_u *)v16;
        if (v17 == NULL) goto continue_b28;
        v18 = *(ptr_u *)(v17->f0x8_64 + 32);
        if (v18 == NULL) goto continue_b28;
        if (v18->f0x10_8 != 6) {
            return (void *)v10;
        }
        v19 = v15 >> 32;
        if ((uint16_t)(v15 >> 32) == 0xfffe) {
            return (void *)v10;
        }
        v20 = (uint16_t)sub_1403dc2f0(v17, v19);
        if (v20 != 0xffff && v20 < v18->f0x9a_16 && *(uint64_u *)(v18->f0x70_64 + ((uint64_t)v20 << 3)) != 0) {
            return (void *)v10;
        }
    continue_b28:
        v14 = (struct s_1410ceea0_40 *)v14->f0x438_64;
        if (v14 == NULL) {
            v10 = (struct s_144e25a70_0 *)v2;
            return (void *)v10;
        }
    }
}

void sub_1410cf0b0(uint32_t a1, uint32_t a2, struct s_1410cf0b0_2 *a3)
{
    void *v1;
    struct s_1410cf0b0_32 *v2;
    uint128_t v3, v4, v5, v6, v7;

    *(v256_u *)a3 = v256(0, 0, 0, 0);
    v1 = (void *)a3 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a3->f0x0_32 = 0x3f800000;
    a3->f0x14_32 = 0x3f800000;
    a3->f0x28_32 = 0x3f800000;
    v2 = (struct s_1410cf0b0_32 *)sub_144de7c70(a1);
    if (v2 != NULL) {
        if (__builtin_expect(!!((int32_t)sub_1410cee70(a1, a2) > -1), 0)) {
            sub_144d9d730(((uint64_t)a2 << 6) + *(uint64_u *)(v2->f0x110_64 + 144), a3); return;
        }
        v3 = *(uint128_t *)((void *)v2 + 80);
        v4 = *(uint128_t *)((void *)v2 + 96);
        v5 = *(uint128_t *)((void *)v2 + 112);
        v6 = v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v4, v3, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a3 = v_fmul32x4(v6, *(uint128_u *)((void *)v2 + 64));
        *(uint128_t *)((void *)a3 + 16) = v_fmul32x4(v6, v3);
        *(uint128_t *)v1 = v_fmul32x4(v6, v4);
        *(uint128_t *)((void *)a3 + 48) = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5);
    }
    return;
}

void sub_1410cf190(struct s_1410cf190_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6;

    v1 = sub_144de7c70(a1->f0x90_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint128_t *)(v1 + 112);
        v3 = a1->f0x154_32;
        v4 = a1->f0x158_32;
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = a1->f0x150_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(v1 + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(v1 + 80), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(v1 + 64), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v2))));
    } else {
        *(uint128_t *)a2 = *(uint128_t *)&a1->f0x150_32;
    }
    return;
}

void sub_1410cf210(struct s_1410cf720_0 *a1, struct s_1410cf210_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v72, v75;
    void *v4;
    struct s_1410cf210_32 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v76, v77, v78;
    uint8_t v73;
    struct s_1410cf210_33 *v74;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = (void *)a5;
    v5 = (struct s_1410cf210_32 *)sub_1410cf720(a1);
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint128_t *)((void *)a1 + 80);
    v7 = *(uint128_t *)((void *)a1 + 96);
    v8 = *(uint128_t *)((void *)a1 + 112);
    v9 = v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v7, v6, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v_fmul32x4(v9, *(uint128_u *)((void *)a1 + 64));
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmul32x4(v9, v6);
    v13 = v_fmul32x4(v9, v7);
    v14 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v8);
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v13, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)) & v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_shuffle32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22) & v_fmul32x4(v_fmul32x4(v12, 0x3f80000000000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23)), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v19, v24, 0, 2, 4, 6), v_shuffle32x4(v19, v24, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_shuffle32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28) & v_fmul32x4(v_fmul32x4(0x3f800000, v10), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v24, 0, 2, 4, 6), v_shuffle32x4(v30, v24, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v25, 0, 2, 4, 6), v_shuffle32x4(v31, v25, 1, 3, 5, 7));
    v33 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v34 = v_fmul32x4(v32, v32);
    v35 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
    v36 = rsqrtps(v35);
    v37 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v38 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v39 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v40 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v41 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v42 = v_fmuladd32x4(v_fneg32x4(v38), v41, v_fmul32x4(v40, v37));
    v43 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v44 = v_fmuladd32x4(v_fneg32x4(v43), v37, v_fmul32x4(v39, v38));
    v45 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35), v_fmul32x4(v_fmuladd32x4(v_fmul32x4(v34, v34), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda))), u128(0x42652ee142652ee1, 0x42652ee142652ee1)), u128(0xc2340000c2340000, 0xc2340000c2340000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0), u128(0x4234000042340000, 0x4234000042340000));
    v46 = v_fmuladd32x4(v_fneg32x4(v40), v39, v_fmul32x4(v43, v41));
    v47 = (uint32_t)v45;
    v48 = v_shuffle32x4(v_fmul32x4(v42, v13), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_shuffle32x4(v46, 0, 0, 4, 1, 5);
    v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v52 = rcpps(v51);
    v53 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52);
    v54 = v_shuffle32x4(v44, v42, 0, 4, 1, 5);
    v55 = v_fmul32x4(v53, v_shuffle32x4(v54, v50, 0, 4, 1, 5));
    v56 = v_fmul32x4(v53, v_shuffle32x4(v54, v50, 2, 6, 3, 7));
    v57 = v_fmul32x4(v53, v_shuffle32x4(v_shuffle32x4(v44, v42, 2, 6, 3, 7), v_shuffle32x4(v46, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v58 = (uint32_t)v14;
    v59 = rcpps(u128(0x4234000042340000, 0x4234000042340000));
    v60 = *(uint128_t *)v4;
    v61 = *(uint128_t *)(v4 + 16);
    v62 = v_fmul32x4(v_fadd32x4(v61, v60), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v63 = v_fmul32x4(v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v59), u128(0x4234000042340000, 0x4234000042340000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v59, v59), v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v45, v45, 1, 1, 5, 5)), v_shuffle32x4(v45, v45, 2, 2, 6, 6))), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd)), v_fmul32x4(v_fsub32x4(v61, v60), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v64 = v_fadd32x4(v63, v62);
    v65 = v_fsub32x4(v62, v63);
    v66 = v_fmul32x4(v_fadd32x4(v64, v65), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v67 = v_fmul32x4(v_fsub32x4(v64, v65), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v68 = (uint32_t)v66;
    v69 = (uint32_t)v67;
    v70 = v_fmuladd32x4(v57, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v56), v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v55), v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v55)))))));
    v71 = v_fmuladd32x4(v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    *(uint128_t *)v5 = v_fsub32x4(v70, v71);
    *(uint128_t *)((void *)v5 + 16) = v_fadd32x4(v70, v71);
    if (a2 == NULL) {
        v72 = 0x1ffff;
    } else {
        v73 = a2->f0x30_8;
        v74 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v73 << 3));
        v75 = (uint32_t)(((uint64_t)a2 - v74->f0x0_64) / v74->f0x8_32) & 0x1ffff;
        v72 = (((uint32_t)v73 & 0x1f) << 17) | v75 | ((*(uint32_u *)(v74->f0x28_64 + ((uint64_t)v75 << 2)) << 5) & 0xffc00000);
    }
    __unknown("unlifted vcvtps2ph",   v2,   &v76);
    __unknown("unlifted vcvtps2ph",   v3,   &v77);
    __unknown("unlifted vcvtps2ph",   v1,   &v78);
    v5->f0x38_32 = v72;
    v5->f0x3c_16 = v76;
    v5->f0x3e_16 = v77;
    *(uint128_t *)((void *)v5 + 32) = *(uint128_t *)a3;
    v5->f0x30_64 = a4;
    v5->f0x40_16 = v78;
    v5->f0x44_8 = v5->f0x44_8 & 0xfc;
    return;
}

void *sub_1410cf720(struct s_1410cf720_0 *a1)
{
    uint64_t v1, v3, v4, v6, v7, v21, v26, v30, v43, v46, v47, v48, v49, v50, v51, v53, v66, v68;
    void *v2, *v8, *v42;
    bool v5, v15, v29, v32, v37, v41, v52, v55, v60, v64;
    uint32_t v9, v12, v13, v14, v16, v17, v18, v19, v20, v22, v24, v27, v28, v31, v33, v35, v44, v45,
        v54, v56, v58, v70, v71;
    uint8_t v10, v23, v25;
    struct s_1410cf720_32 *v11;
    int64_t v34, v36, v38, v39, v40, v57, v59, v61, v62, v63;
    uint16_t v65, v67, v69;
    uint32_t local_64;
    uint8_t local_60[32];

    v1 = *(uint64_u *)&g_14ab83f40;
    for (;;) {
        if ((~(uint32_t)v1 & 0x1ffff) != 0) goto continue_1410cf763;
        return NULL;
    continue_1410cf763:
        v2 = (void *)(*(uint64_u *)&g_14ab83f38 + ((uint32_t)v1 & 0x1ffff) * *(uint32_u *)&g_14ab83f48);
        v3 = (*(uint32_u *)v2 & 0x1ffff) | (((v1 + 0x20000) & 0x3fffe0000) | (v1 & 0xfffffffc00000000));
        v4 = atomic_cas64((uint64_t)&g_14ab83f40, v1, v3);
        v5 = v1 == v4;
        if (__builtin_expect(!!(v1 != v4), 1)) {
            v1 = v5 ? v1 : v4;
        } else {
            v6 = *(uint32_u *)&g_14ab83f48;
            v7 = *(uint64_u *)&g_14ab83f30 + (uint32_t)((int64_t)((uint64_t)v2 - *(uint64_u *)&g_14ab83f38) / (int64_t)v6);
            *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
            *(uint64_u *)v2 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v2 + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v2 + 16) = 0xff7fffffff7fffff;
            *(uint64_u *)(v2 + 24) = 0xff7fffffff7fffff;
            *(uint128_t *)(v2 + 32) = 0;
            *(uint64_u *)(v2 + 48) = 0xffffffff00000000;
            *(uint32_u *)(v2 + 56) = 0x1ffff;
            *(uint64_u *)(v2 + 60) = 0xffff000000000000;
            v8 = v2 + 68;
            *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfc;
            *(uint64_u *)&local_60[24] = (int64_t)((uint64_t)v2 - *(uint64_u *)&g_14ab83f38) / *(uint32_u *)&g_14ab83f48;
            if (a1 == NULL) {
                v9 = 0x1ffff;
            } else {
                v10 = a1->f0x30_8;
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
                v6 = v11->f0x8_32;
                v12 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v6) & 0x1ffff;
                v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
            }
            v13 = *(uint32_u *)&g_14ab83f58;
            local_64 = v9;
            for (;;) {
                if ((v13 & 0x1ff0000) == 0) {
                    v14 = atomic_cas32((uint64_t)&g_14ab83f58, v13, v13 + 1);
                    v15 = v13 == v14;
                    if (v13 != v14) {
                        v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                        continue;
                    }
                    v16 = *(uint32_u *)&g_14ab83f70;
                    if (v16 != 0) {
                        v17 = local_64;
                        if (v17 != 0x1ffff) {
                            v18 = v16 - 1;
                            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
                            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
                            v21 = ((v20 >> 16) ^ v20) & v18;
                            v22 = *(uint32_u *)(g_14ab83f78 + (v21 << 3));
                            v23 = v22 != 0x1ffff;
                            if (((v22 == v17) | (v22 == 0x1ffff)) == 0) {
                                for (;;) {
                                    v21 = (uint32_t)(((v21 << 3) + 8) >> 3) & v18;
                                    v24 = *(uint32_u *)(g_14ab83f78 + (v21 << 3));
                                    v25 = v24 != 0x1ffff;
                                    v23 = v25;
                                    if ((v25 & (v24 != v17)) == 0) break;
                                }
                            }
                            if (v23 != 0) {
                                v26 = (v21 << 3) + (uint64_t)&g_14ab83f7c;
                                ((void (*)(FD_ANYARGS))sub_140323580)(&g_14ab83f58, 208);
                                goto break_b28;
                            }
                        }
                    }
                    sub_140323580(&g_14ab83f58);
                    v27 = *(uint32_u *)&g_14ab83f58;
                    for (;;) {
                        if ((v27 & 0x10000ff) == 0) {
                            v28 = atomic_cas32((uint64_t)&g_14ab83f58, v27, v27 | 0x1000000);
                            v29 = v27 == v28;
                            if (v27 == v28) break;
                            v27 = v29 ? (uint64_t)v27 : (uint64_t)v28;
                        } else {
                            v30 = v27;
                            v31 = atomic_cas32((uint64_t)&g_14ab83f58, v27, v27 + 0x10000);
                            v32 = v27 == v31;
                            if (v27 != v31) {
                                v27 = v32 ? v30 : (uint64_t)v31;
                                continue;
                            }
                            v33 = ((uint32_t)*(uint64_u *)&g_14ab83f68 >> 7) & 0xffffff;
                            if (v33 != 0) {
                                v34 = *(uint64_u *)&g_14ab83f68;
                                v35 = v33;
                                for (;;) {
                                    if (__builtin_expect(!!(v34 < 4294967296), 0)) {
                                        pause();
                                        v34 = *(uint64_u *)&g_14ab83f68;
                                    } else {
                                        v36 = atomic_cas64((uint64_t)&g_14ab83f68, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                                        v37 = v34 == v36;
                                        v38 = v37 ? v34 : v36;
                                        if (v34 == v38) goto L_b49;
                                        v34 = v38;
                                    }
                                    if (v35 == 1) break;
                                    v35 = v35 - 1;
                                }
                            }
                            v39 = *(uint64_u *)&g_14ab83f68;
                            do {
                                *(uint64_u *)local_60 = v39;
                                for (; v39 <= 4294967295; v39 = *(uint64_u *)local_60) {
                                    if ((uint8_t)sub_140006180(&g_14ab83f68, 1, local_60) != 0) goto L_b49;
                                }
                                v40 = atomic_cas64((uint64_t)&g_14ab83f68, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                                v41 = v39 == v40;
                                v39 = v41 ? v39 : v40;
                            } while (*(uint64_u *)local_60 != (uint64_t)v39);
                        L_b49:
                            v27 = v30;
                        }
                    }
                    if (*(uint32_u *)&g_14ab83f74 <= 1023) {
                        if (*(uint32_u *)&g_14ab87f7c < *(uint32_u *)&g_14ab87f78) {
                            sub_143a0a4e0(local_60, &local_64);
                            v42 = *(ptr_u *)local_60;
                            if (*(uint8_t *)&local_60[16] == 0) {
                                v43 = *(uint32_u *)&local_60[12];
                            } else {
                                v44 = *(uint32_u *)&g_14ab87f7c;
                                v45 = local_64;
                                *(uint32_u *)&g_14ab87f7c = v44 + 1;
                                v46 = (uint64_t)v44 << 5;
                                *(uint32_u *)(g_14ab87f84 + v46) = 0xffffffff;
                                *(uint128_u *)(g_14ab87f88 + v46) = 0;
                                *(uint32_u *)(g_14ab87f80 + v46) = v45;
                                v47 = v46 + (uint64_t)g_14ab87f98;
                                *(uint8_t *)v47 = *(uint8_t *)v47 & 0xfe;
                                v43 = *(uint32_u *)&local_60[12];
                                *(uint16_u *)(v42 + (v43 << 3) + 4) = v44;
                            }
                            v26 = (uint64_t)v42 + (v43 << 3) + 4;
                            sub_140465670(&g_14ab83f58);
                            goto break_b28;
                        }
                    }
                    sub_140465670(&g_14ab83f58);
                    v48 = *(uint64_u *)&g_14ab83f30 + (uint32_t)((int64_t)((uint64_t)v2 - *(uint64_u *)&g_14ab83f38) / *(uint32_u *)&g_14ab83f48);
                    *(uint8_t *)v48 = *(uint8_t *)v48 & 0xfe;
                    v49 = (uint32_t)((int64_t)((uint64_t)v2 - *(uint64_u *)&g_14ab83f38) / *(uint32_u *)&g_14ab83f48) & 0x1ffff;
                    v50 = *(uint64_u *)&g_14ab83f40;
                    for (;;) {
                        *(uint32_u *)v2 = (uint32_t)v50 & 0x1ffff;
                        v51 = atomic_cas64((uint64_t)&g_14ab83f40, v50, (v50 & 0xfffffffc00000000) + 0x3fffe0000 + (((v50 + 0x3fffe0000) & 0x3fffe0000) | v49) + 0x20000);
                        v52 = v50 == v51;
                        v50 = v52 ? v50 : v51;
                        if (__builtin_expect(!!(v52), 0)) {
                            return NULL;
                        }
                    }
                } else {
                    v53 = v13;
                    v54 = atomic_cas32((uint64_t)&g_14ab83f58, v13, v13 + 256);
                    v55 = v13 == v54;
                    if (v13 != v54) {
                        v13 = v55 ? v53 : (uint64_t)v54;
                        continue;
                    }
                    v56 = ((uint32_t)*(uint64_u *)&g_14ab83f60 >> 7) & 0xffffff;
                    if (__builtin_expect(!!(v56 != 0), 1)) {
                        v57 = *(uint64_u *)&g_14ab83f60;
                        v58 = v56;
                        for (;;) {
                            if (__builtin_expect(!!(v57 < 4294967296), 0)) {
                                pause();
                                v57 = *(uint64_u *)&g_14ab83f60;
                            } else {
                                v59 = atomic_cas64((uint64_t)&g_14ab83f60, (uint64_t)v57, (uint64_t)(v57 + -4294967296));
                                v60 = v57 == v59;
                                v61 = v60 ? v57 : v59;
                                if (v57 == v61) goto L_b23;
                                v57 = v61;
                            }
                            if (v58 == 1) break;
                            v58 = v58 - 1;
                        }
                    }
                    v62 = *(uint64_u *)&g_14ab83f60;
                    do {
                        *(uint64_u *)local_60 = v62;
                        for (; v62 <= 4294967295; v62 = *(uint64_u *)local_60, v6 = __clobbered_r10) {
                            if ((uint8_t)sub_140006180(&g_14ab83f60, 1, local_60) != 0) {
                                v6 = __clobbered_r10;
                                goto L_b23;
                            }
                        }
                        v63 = atomic_cas64((uint64_t)&g_14ab83f60, (uint64_t)v62, (uint64_t)(v62 + -4294967296));
                        v64 = v62 == v63;
                        v62 = v64 ? v62 : v63;
                    } while (*(uint64_u *)local_60 != (uint64_t)v62);
                L_b23:
                    v13 = v53;
                }
            }
        }
    }
break_b28:
    v65 = *(uint16_u *)&local_60[24];
    v66 = (uint32_t)*(uint16_u *)v26 << 5;
    do {
        v67 = *(uint16_u *)(g_14ab87f86 + v66);
        v68 = v66 + (uint64_t)g_14ab87f84;
        v69 = *(uint16_u *)v68;
        *(uint16_u *)(v2 + 66) = v69;
        v70 = ((uint32_t)v67 << 16) | v69;
        v71 = atomic_cas32(v68, v70, ((uint32_t)v69 << 16) | v65);
    } while (v70 != v71);
    return v2;
}

void sub_1410cfcc0(struct s_1410cfcc0_0 *a1, struct s_1410cfcc0_1 *a2, float a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v13;
    struct s_144e43940_1 *v3;
    float v4, v5, v6;
    uint64_t local_80;
    uint128_t local_78;

    v1 = a5;
    v2 = sub_1410cdbc0(a2);
    v3 = (struct s_144e43940_1 *)a1->f0x38_64;
    v4 = *(float_u *)&g_14abb32d8;
    v5 = *(float_u *)&g_1499a3b70;
    if (__builtin_expect(!!((((uint32_t)v1 == 0) & (v3 != NULL)) == 1), 0)) {
        sub_144e43930(v3, &local_80);
        v1 = local_80;
    }
    v6 = v5 * (v4 * as_f32((uint32_t)v2));
    v7 = v_fsub32x4(*(uint128_t *)(a4 + 16), *(uint128_u *)a4);
    local_78 = 0;
    v8 = v_fmul32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
    sub_1410cf210(a1, sub_1410cdb50(a2->f0xa0_32), &local_78, v1, a4, (uint32_t)(v13 >> 96), v6, a3);
    return;
}

int8_t sub_1410cfe20(struct s_1410cfe20_0 *a1)
{
    uint32_t v1, v2;
    bool v3;
    float v4, v5;
    uint8_t v6;
    int32_t v7;

    v1 = a1->f0xc4_32;
    v2 = v1 - 6;
    if (__builtin_expect(!!(v2 < 5), 0)) {
        if (__builtin_expect(!!(v1 != 6), 1)) {
            v3 = !(a1->f0xd8_f32 > *(float_u *)&g_1499a3c1c);
        } else {
            v4 = a1->f0xd4_f32;
            if (a1->f0x190_f32 > 0.0f) {
                v3 = !(v4 * *(float_u *)&g_1499a3c24 > a1->f0xdc_f32);
            } else {
                v5 = a1->f0xd8_f32;
                if (!(v5 > v4 * *(float_u *)&g_1499a3c20)) {
                    return 0;
                }
                v3 = !(v4 * *(float_u *)&g_1499a3c24 > v5);
            }
        }
        v6 = !v3;
    } else {
        v6 = a1->f0x1dc_f32 == a1->f0xd0_f32;
    }
    if (v6 == 0 || (int16_t)a1->f0x120_16 < 1) {
        return 0;
    }
    v7 = (int16_t)a1->f0x1ce_16;
    return *(int32_u *)&g_14abb32f0 > v7;
}

void sub_1410cfee0(struct s_1410cfee0_0 *a1, uint32_t a2)
{
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm9;
    uint64_t r10;
    void *v1, *v13, *v107, *v186, *v389;
    uint128_t v2, v11, v14, v18, v19, v20, v21, v22, v23, v24, v25, v26, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v56, v60, v65, v69, v71, v77, v83, v88, v96, v97, v98, v99, v100, v101, v102, v104, v108, v109,
        v110, v111, v112, v113, v120, v122, v123, v124, v125, v126, v128, v130, v131, v132, v133, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v169, v170, v171, v172, v173,
        v175, v176, v177, v178, v179, v182, v183, v184, v185, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210,
        v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226,
        v227, v228, v235, v237, v238, v242, v243, v244, v245, v249, v250, v251, v254, v257, v258, v259,
        v260, v261, v262, v263, v264, v265, v266, v268, v269, v270, v272, v273, v274, v275, v276, v277,
        v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293,
        v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v306, v307, v308, v309, v310,
        v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v328, v331, v334,
        v339, v341, v343, v344, v345, v346, v347, v349, v350, v351, v352, v353, v354, v355, v356, v357,
        v358, v370, v371, v372, v375, v376, v377, v381, v390, v391, v392, v393, v394, v395, v396, v397,
        v398, v399;
    uint32_t v3, v4, v5, v9, v10, v58, v62, v75, v93, v118, v121, v127, v230, v247, v253, v256, v379,
        v382, v383, v384;
    uint8_t v6, v7, v57, v59, v81, v85, v91, v116, v117, v180, v181, v187, v239, v241, v246, v248, v252,
        v255, v366, v374, v378, v385;
    uint64_t v8, v15, v16, v63, v67, v73, v74, v80, v86, v92, v114, v119, v166, v168, v233, v329, v332,
        v333, v336, v337, v340, v342, v348, v361, v362, v363, v364, v365, v368, v369, v380, v387;
    struct s_1410cfee0_32 *v12, *v27, *v386;
    uint16_t v17, v28;
    float v38, v55, v64, v66, v68, v70, v72, v76, v78, v79, v82, v84, v87, v89, v90, v103, v105, v106,
        v129, v134, v149, v165, v167, v174, v229, v231, v236, v271, v305, v324, v325, v326, v327, v330,
        v335, v338, v359, v360;
    struct s_143a0bda0_1 *v61;
    struct s_1410cfee0_36 *v94;
    v256_t v95;
    bool v115, v267, v367;
    int32_t v148;
    struct s_1410cfee0_38 *v232;
    struct s_1410cfee0_39 *v234;
    struct s_1410cfee0_37 *v240;
    struct s_1410cfee0_33 *v373;
    struct s_1410cfee0_34 *v388;
    struct s_1410cfee0_35 *v400;
    uint8_t local_848[96];
    uint8_t local_7e8[64];
    uint8_t local_7a8[144];
    uint8_t local_718[48];
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint8_t local_628[192];
    uint8_t local_568[1152];

    if (__builtin_expect(!!((uint8_t)sub_143a0bc00() == 0), 1)) {
        return;
    }
    v1 = (void *)a1 + 32;
    v2 = *(uint128_t *)v1;
    v3 = a1->f0x124_32;
    *(v256_u *)local_628 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_628[32] = 0;
    *(uint64_u *)&local_628[40] = 0x3f800000;
    *(uint128_t *)&local_628[48] = 0;
    *(uint64_u *)&local_628[64] = 0;
    *(uint8_t *)&local_628[72] = 255;
    *(uint32_u *)&local_628[76] = 0;
    *(uint8_t *)&local_628[80] = 0;
    *(v256_u *)&local_628[88] = v256(0, 0, 0, 0);
    *(v256_u *)&local_628[112] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_628[144] = 0;
    *(uint64_u *)&local_628[152] = 0x3f800000;
    *(uint128_t *)&local_628[160] = 0;
    *(uint64_u *)&local_628[176] = 0;
    *(uint8_t *)&local_628[184] = 255;
    *(uint32_u *)&local_628[188] = 0;
    *(uint8_t *)local_568 = 0;
    *(v256_u *)&local_568[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_568[32] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_568[64] = 0;
    *(uint64_u *)&local_568[72] = 0x3f800000;
    *(uint64_u *)&local_568[96] = 0;
    *(uint128_t *)&local_568[80] = 0;
    *(uint8_t *)&local_568[104] = 255;
    *(uint32_u *)&local_568[108] = 0;
    *(uint8_t *)&local_568[112] = 0;
    *(v256_u *)&local_568[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_568[144] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_568[176] = 0;
    *(uint64_u *)&local_568[184] = 0x3f800000;
    *(uint128_t *)&local_568[192] = 0;
    *(uint64_u *)&local_568[208] = 0;
    *(uint8_t *)&local_568[216] = 255;
    *(uint32_u *)&local_568[220] = 0;
    *(uint8_t *)&local_568[224] = 0;
    *(v256_u *)&local_568[232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_568[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_568[288] = 0;
    *(uint64_u *)&local_568[296] = 0x3f800000;
    *(uint128_t *)&local_568[304] = 0;
    *(uint64_u *)&local_568[320] = 0;
    *(uint8_t *)&local_568[328] = 255;
    *(uint32_u *)&local_568[332] = 0;
    *(uint8_t *)&local_568[336] = 0;
    *(v256_u *)&local_568[368] = v256(0, 0, 0, 0);
    *(v256_u *)&local_568[344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_568[400] = 0;
    *(uint64_u *)&local_568[408] = 0x3f800000;
    *(uint64_u *)&local_568[432] = 0;
    *(uint128_t *)&local_568[416] = 0;
    *(uint8_t *)&local_568[440] = 255;
    *(uint32_u *)&local_568[444] = 0;
    *(uint8_t *)&local_568[448] = 0;
    *(v256_u *)&local_568[456] = v256(0, 0, 0, 0);
    *(v256_u *)&local_568[480] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_568[512] = 0;
    *(uint64_u *)&local_568[520] = 0x3f800000;
    *(uint64_u *)&local_568[544] = 0;
    *(uint128_t *)&local_568[528] = 0;
    *(uint8_t *)&local_568[552] = 255;
    *(uint32_u *)&local_568[556] = 0;
    *(uint8_t *)&local_568[560] = 0;
    *(v256_u *)&local_568[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_568[568] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_568[624] = 0;
    *(uint64_u *)&local_568[632] = 0x3f800000;
    *(uint64_u *)&local_568[656] = 0;
    *(uint128_t *)&local_568[640] = 0;
    *(uint8_t *)&local_568[664] = 255;
    *(uint32_u *)&local_568[668] = 0;
    *(uint8_t *)&local_568[672] = 0;
    *(v256_u *)&local_568[704] = v256(0, 0, 0, 0);
    *(v256_u *)&local_568[680] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_568[736] = 0;
    *(uint64_u *)&local_568[744] = 0x3f800000;
    *(uint64_u *)&local_568[768] = 0;
    *(uint128_t *)&local_568[752] = 0;
    *(uint8_t *)&local_568[776] = 255;
    *(uint32_u *)&local_568[780] = 0;
    *(uint8_t *)&local_568[784] = 0;
    *(v256_u *)&local_568[816] = v256(0, 0, 0, 0);
    *(v256_u *)&local_568[792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_568[848] = 0;
    *(uint64_u *)&local_568[856] = 0x3f800000;
    *(uint64_u *)&local_568[880] = 0;
    *(uint128_t *)&local_568[864] = 0;
    *(uint8_t *)&local_568[888] = 255;
    *(uint32_u *)&local_568[892] = 0;
    *(uint8_t *)&local_568[896] = 0;
    *(v256_u *)&local_568[928] = v256(0, 0, 0, 0);
    *(v256_u *)&local_568[904] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_568[960] = 0;
    *(uint64_u *)&local_568[968] = 0x3f800000;
    *(uint64_u *)&local_568[992] = 0;
    *(uint128_t *)&local_568[976] = 0;
    *(uint8_t *)&local_568[1000] = 255;
    *(uint32_u *)&local_568[1004] = 0;
    *(uint8_t *)&local_568[1008] = 0;
    *(v256_u *)&local_568[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_568[1016] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_568[1072] = 0;
    *(uint64_u *)&local_568[1080] = 0x3f800000;
    *(uint64_u *)&local_568[1104] = 0;
    *(uint128_t *)&local_568[1088] = 0;
    *(uint8_t *)&local_568[1112] = 255;
    *(uint32_u *)&local_568[1116] = 0;
    *(uint8_t *)&local_568[1120] = 0;
    *(uint64_u *)&local_568[1144] = 0;
    *(uint128_u *)&local_568[1128] = 0;
    v4 = a1->f0xc4_32;
    *(uint32_u *)&local_848[64] = v4;
    if (__builtin_expect(!!(*(uint8_t *)&g_14ab83a0d != 0), 0)) {
        v5 = v4;
        v6 = 0;
        v7 = 0;
        v8 = (uint64_t)local_628;
    } else if ((*(uint8_t *)&g_14ab83a0e & 1) != 0) {
        v5 = v4;
        v6 = 0;
        v7 = 0;
        v8 = (uint64_t)local_628;
    } else {
        v9 = *(uint32_u *)&g_1499a3bd0;
        v10 = *(uint32_u *)&g_149587500;
        if (v4 == 11) {
            v11 = *(uint128_t *)((void *)a1 + 336);
            if ((~(uint8_t)movemask32x4(v_eq32x4(v_fcmp_oeq32x4(v11, v11), u128(0xffffffffffffffff, 0xffffffffffffffff))) & 7) == 0) {
                v12 = (struct s_1410cfee0_32 *)a1->f0x140_64;
                if ((a1->f0x138_64 | (uint64_t)v12) != 0) {
                    if (v12 == NULL) {
                        v5 = *(uint32_u *)&local_848[64];
                        xmm9 = v9;
                        v6 = 0;
                        v7 = 0;
                        v8 = (uint64_t)local_628;
                        goto L_b76;
                    }
                    a1->f0x1d4_f32 = a1->f0x1d4_f32 + *(float_u *)&g_14ab91260;
                    v13 = (void *)a1 + 96;
                    v14 = *(uint128_t *)v13;
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_eq32x4(v_fcmp_oeq32x4(v14, v14), 0)) & 7) != 0), 0)) {
                        *(uint64_u *)&local_7e8[8] = 0;
                        v15 = (uint64_t)local_7a8;
                        *(uint32_u *)(v15 - 44) = 0;
                        v16 = 11;
                    } else {
                        if (__builtin_expect(!!((a1->f0x240_8 & 0x10) == 0), 0)) {
                            v17 = v12->f0x98_16;
                            v18 = v12->f0x9c_16;
                            __unknown("unlifted vcvtph2ps",   v18,   &v19);
                            __unknown("unlifted vcvtph2ps",   v17,   &v20);
                            if (__builtin_expect(!!(((0.0f > as_f32((uint32_t)v20)) | (0.0f > as_f32((uint32_t)v19))) == 0), 0)) {
                                v21 = v12->f0x9a_16;
                                __unknown("unlifted vcvtph2ps",   v18,   &v22);
                                __unknown("unlifted vcvtph2ps",   v21,   &v23);
                                if (as_f32((uint32_t)v20) >= as_f32((uint32_t)v22) - as_f32((uint32_t)v23)) goto L_b39;
                            }
                            __unknown("unlifted vcvtph2ps",   v17,   &v24);
                            __unknown("unlifted vcvtps2ph",   -1.0f,   &v25);
                            v12->f0x96_16 = v25;
                            if (!(as_f32((uint32_t)v24) > 0.0f)) {
                                v20 = 0x40400000;
                            }
                            __unknown("unlifted vcvtps2ph",   v20,   &v26);
                            v12->f0x98_16 = v26;
                            v12->f0x9c_16 = v26;
                            v12->f0x9a_16 = 0;
                        L_b39:
                            v12->f0xa5_8 = v12->f0xa5_8 | 2;
                            v27 = *(ptr_u *)(a1->f0x140_64 + ((uint64_t)a1->f0x148_8 << 3) + 8);
                            if (v27 != NULL) {
                                v28 = v27->f0x98_16;
                                v29 = v27->f0x9c_16;
                                __unknown("unlifted vcvtph2ps",   v29,   &v30);
                                __unknown("unlifted vcvtph2ps",   v28,   &v31);
                                if (((0.0f > as_f32((uint32_t)v31)) | (0.0f > as_f32((uint32_t)v30))) == 0) {
                                    v32 = v27->f0x9a_16;
                                    __unknown("unlifted vcvtph2ps",   v29,   &v33);
                                    __unknown("unlifted vcvtph2ps",   v28,   &v34);
                                    __unknown("unlifted vcvtph2ps",   v32,   &v35);
                                    if (as_f32((uint32_t)v34) >= as_f32((uint32_t)v33) - as_f32((uint32_t)v35)) goto L_b180;
                                }
                                v36 = *(uint128_t *)((void *)v27 + 112);
                                ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(11, a1->f0xd4_32,   &v37);
                                v38 = as_f32((uint32_t)v37) * as_f32((uint32_t)v37);
                                v39 = cosf(*(float_u *)&g_14abb3318 * 0.017453292f);
                                v40 = *(uint128_t *)((void *)a1 + 48);
                                v41 = v_fsub32x4(v36, v40);
                                sub_1410cf190(a1, &local_638);
                                v42 = v_shuffle32x4(v_fmul32x4(v41, local_638), 0, 0, 1, 2, 7);
                                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                                xmm12 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                                sub_1410cf190(a1, local_7e8);
                                v44 = v_fadd32x4(v36, v_fmuladd32x4(v_fneg32x4(xmm12), *(uint128_u *)local_7e8, v_fneg32x4(v40)));
                                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) > v38)) {
                                    v47 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                                    v50 = rsqrtps(v49);
                                    v51 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50);
                                    v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v51, v49);
                                    v53 = rcpps(v52);
                                    v54 = v_fmuladd32x4(v53, v52, u128(0xbf800000bf800000, 0xbf800000bf800000));
                                    v55 = f32_fma(-as_f32((uint32_t)v54), as_f32((uint32_t)v53), as_f32((uint32_t)v53));
                                    v56 = insert128(v54, as_u32(v55), 0, 32);
                                    if (!(as_f32((uint32_t)v39) > as_f32((uint32_t)xmm12) * v55)) {
                                        *(uint128_t *)v13 = v36;
                                        VCALL(a1, 1)(a1, v53, v56, v51);
                                        goto L_b192;
                                    }
                                }
                                *(uint64_u *)&local_7e8[16] = 0;
                                *(uint64_u *)&local_7e8[24] = 0x3f800000;
                                *(uint64_u *)&local_7e8[32] = 0x3f80000000000000;
                                *(uint64_u *)&local_7e8[40] = 0;
                                *(uint128_t *)&local_7a8[16] = 0;
                                v57 = *(uint8_t *)&local_7a8[44] & 0xe0;
                                *(uint64_u *)local_7a8 = sub_144de7c70(a1->f0x90_32);
                                *(uint128_t *)local_7e8 = v2;
                                *(uint32_u *)&local_7a8[32] = a1->f0xcc_32;
                                *(uint64_u *)&local_7a8[8] = sub_1410cdb50(a1->f0xa0_32);
                                *(uint128_t *)&local_7e8[48] = v2;
                                v58 = a1->f0x124_32;
                                *(uint32_u *)&local_7a8[36] = 11;
                                v59 = ((uint8_t)(v58 >> 8) & 8) | ((((v58 & 0x204) != 0) << 2) | v57);
                                __unknown("unlifted vcvtph2ps",   v27->f0x94_16,   &v60);
                                *(float_u *)&local_7a8[40] = as_f32((uint32_t)v60) * 0.5f;
                                *(uint8_t *)&local_7a8[44] = ((a1->f0x128_8 << 3) & 0x10) | v59;
                                v61 = (struct s_143a0bda0_1 *)sub_141bf9ed0(local_7e8);
                                if (v61 == NULL) {
                                    v27 = NULL;
                                } else {
                                    sub_143a0bda0(a1, v61, v27);
                                    v27 = NULL;
                                }
                            L_b192:
                                a1->f0x240_8 = a1->f0x240_8 | 0x10;
                                v62 = a1->f0xc4_32;
                                a1->f0x140_64 = (uint64_t)v27;
                                *(uint64_u *)&local_7e8[8] = 0;
                                *(uint32_u *)&local_7e8[20] = 0;
                                if (v62 - 6 > 4) {
                                    v63 = v62;
                                    v15 = (uint64_t)local_7a8;
                                    xmm11 = 0;
                                    v64 = a1->f0xd0_f32;
                                    ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v63, a1->f0xd4_32,   &v65);
                                    v66 = as_f32((uint32_t)v65) * v64;
                                    goto L_b57;
                                }
                                v66 = a1->f0xd8_f32;
                                v15 = (uint64_t)local_7a8;
                                xmm11 = 0;
                                goto L_b57;
                            }
                        L_b180:
                            a1->f0x140_64 = 0;
                            *(uint64_u *)&local_7e8[8] = 0;
                            v15 = (uint64_t)local_7a8;
                            *(uint32_u *)(v15 - 44) = 0;
                            v67 = 11;
                            v68 = a1->f0xd0_f32;
                            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v67, a1->f0xd4_32,   &v69);
                            v66 = as_f32((uint32_t)v69) * v68;
                            goto L_b57;
                        }
                        *(uint64_u *)&local_7e8[8] = 0;
                        v15 = (uint64_t)local_7a8;
                        *(uint32_u *)(v15 - 44) = 0;
                        v16 = 11;
                    }
                    v70 = a1->f0xd0_f32;
                    ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v16, a1->f0xd4_32,   &v71);
                    v66 = as_f32((uint32_t)v71) * v70;
                L_b57:
                    v72 = f32_min_x86(v66, *(float_u *)&g_14abb3314);
                    *(uint8_t *)local_7e8 = 0;
                    *(uint128_t *)&local_7a8[32] = v2;
                    *(float_u *)&local_7e8[16] = v72;
                    *(uint32_u *)&local_7e8[28] = 0xe000;
                    *(uint32_u *)&local_7e8[32] = v10;
                    *(uint32_u *)&local_7e8[36] = 0xffffffff;
                    *(uint32_u *)&local_7e8[24] = v9;
                    *(ptr_u *)&local_7e8[40] = local_628;
                    *(uint32_u *)&local_7e8[48] = 1;
                    v73 = v15 + 16;
                    *(uint32_u *)v73 = 0;
                    *(uint128_t *)v15 = 0;
                    *(uint64_u *)&local_7a8[24] = a1->f0x130_64;
                    v74 = sub_1400032a0(local_7e8);
                    v75 = a1->f0xc4_32;
                    *(uint8_t *)&local_848[80] = v74;
                    if (v75 - 6 > 4) {
                        v76 = a1->f0xd0_f32;
                        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v75, a1->f0xd4_32,   &v77);
                        v78 = as_f32((uint32_t)v77) * v76;
                    } else {
                        v78 = a1->f0xd8_f32;
                    }
                    v79 = f32_min_x86(v78, *(float_u *)&g_14abb3314);
                    *(uint8_t *)local_7e8 = 0;
                    *(uint128_t *)&local_7a8[32] = v2;
                    *(float_u *)&local_7e8[16] = v79;
                    *(uint32_u *)&local_7e8[28] = 0xe000;
                    *(uint32_u *)&local_7e8[32] = v10;
                    *(uint32_u *)&local_7e8[36] = 0xffffffff;
                    *(uint8_t *)&local_7e8[23] = 0;
                    *(uint8_t *)&local_7e8[20] = 0;
                    *(uint32_u *)&local_7e8[24] = v9;
                    *(ptr_u *)&local_7e8[40] = &local_628[112];
                    *(uint32_u *)&local_7e8[48] = 11;
                    *(uint32_u *)v73 = 0;
                    *(uint128_t *)v15 = 0;
                    *(uint8_t *)&local_7e8[21] = 1;
                    v80 = sub_1400032b0(local_7e8);
                    v81 = *(uint8_t *)&local_848[80] | (uint8_t)v80;
                    *(uint8_t *)&local_848[80] = v81;
                    v5 = *(uint32_u *)&local_848[64];
                    if (__builtin_expect(!!(v81 != 0), 0)) {
                        v7 = 0;
                        v6 = 0;
                        goto L_b14;
                    }
                    v6 = 0;
                    r10 = __clobbered_r10;
                    v7 = 0;
                    v8 = (uint64_t)local_628;
                    xmm9 = v9;
                    goto L_b76;
                }
            }
            *(uint64_u *)&local_7e8[8] = 0;
            *(uint32_u *)&local_7e8[20] = 0;
            v82 = a1->f0xd0_f32;
            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(11, a1->f0xd4_32,   &v83);
            v84 = f32_min_x86(as_f32((uint32_t)v83) * v82, *(float_u *)&g_14abb3314);
            *(uint8_t *)local_7e8 = 0;
            *(uint128_t *)&local_7a8[32] = v2;
            *(float_u *)&local_7e8[16] = v84;
            *(uint32_u *)&local_7e8[28] = 0xe000;
            *(uint32_u *)&local_7e8[32] = v10;
            *(uint32_u *)&local_7e8[36] = 0xfffffffd;
            *(uint32_u *)&local_7e8[24] = v9;
            *(ptr_u *)&local_7e8[40] = local_628;
            *(uint32_u *)&local_7e8[48] = 1;
            *(uint32_u *)&local_7a8[16] = 0;
            *(uint128_t *)local_7a8 = 0;
            *(uint64_u *)&local_7a8[24] = a1->f0x130_64;
            v85 = (uint8_t)sub_1400032a0(local_7e8);
            v86 = a1->f0xc4_32;
        } else {
            *(uint64_u *)&local_7e8[8] = 0;
            *(uint64_u *)&local_7e8[20] = 0;
            *(uint64_u *)&local_7a8[24] = 0;
            v86 = v4;
            v85 = 0;
        }
        if ((uint32_t)(v86 - 6) > 4) {
            v87 = a1->f0xd0_f32;
            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v86, a1->f0xd4_32,   &v88);
            v89 = as_f32((uint32_t)v88) * v87;
        } else {
            v89 = a1->f0xd8_f32;
        }
        v90 = f32_min_x86(v89, *(float_u *)&g_14abb3314);
        *(uint8_t *)local_7e8 = 0;
        *(uint128_t *)&local_7a8[32] = v2;
        *(float_u *)&local_7e8[16] = v90;
        *(uint32_u *)&local_7e8[28] = 0xe000;
        *(uint32_u *)&local_7e8[32] = v10;
        *(uint32_u *)&local_7e8[36] = 0xffffffff;
        *(uint8_t *)&local_7e8[23] = 0;
        *(uint16_u *)&local_7e8[20] = 256;
        *(uint32_u *)&local_7e8[24] = v9;
        *(ptr_u *)&local_7e8[40] = &local_628[112];
        *(uint32_u *)&local_7e8[48] = 11;
        *(uint32_u *)&local_7a8[16] = 0;
        *(uint128_t *)local_7a8 = 0;
        v91 = v85 | (uint8_t)sub_1400032b0(local_7e8);
        v6 = v91;
        if (v91 == 0) {
            *(uint8_t *)&local_7e8[21] = 0;
            *(uint64_u *)&local_7a8[24] = a1->f0x130_64;
            v92 = sub_1400032a0(local_7e8);
            v5 = *(uint32_u *)&local_848[64];
            if ((uint8_t)v92 == 0) {
                r10 = __clobbered_r10;
                xmm9 = v9;
                v6 = 0;
                v7 = 0;
                v8 = (uint64_t)local_628;
                goto L_b76;
            }
            v7 = (uint8_t)(uint64_t)&local_628[112];
        } else {
            v7 = (uint8_t)(uint64_t)&local_628[112];
            v5 = *(uint32_u *)&local_848[64];
        }
    L_b14:
        if (*(uint8_t *)&local_628[80] == 1) {
            v7 = 1;
            if ((uint8_t)(*(uint8_t *)&local_628[72] - 13) <= 2) {
                v8 = (uint64_t)local_628;
                v6 = 1;
                r10 = __clobbered_r10;
                xmm9 = v9;
                goto L_b76;
            }
        }
        if (*(uint8_t *)local_568 == 1) {
            v7 = 1;
            v6 = 1;
            if ((uint8_t)(*(uint8_t *)&local_628[184] - 13) < 3) {
                r10 = __clobbered_r10;
                v8 = (uint64_t)&local_628[112];
                xmm9 = v9;
                goto L_b76;
            }
        }
        if (*(uint8_t *)&local_568[112] != 1 || (uint8_t)(*(uint8_t *)&local_568[104] - 13) > 2) {
            if (*(uint8_t *)&local_568[224] != 1 || (uint8_t)(*(uint8_t *)&local_568[216] - 13) > 2) {
                if (*(uint8_t *)&local_568[336] != 1 || (uint8_t)(*(uint8_t *)&local_568[328] - 13) > 2) {
                    if (*(uint8_t *)&local_568[448] != 1 || (uint8_t)(*(uint8_t *)&local_568[440] - 13) > 2) {
                        if (*(uint8_t *)&local_568[560] != 1 || (uint8_t)(*(uint8_t *)&local_568[552] - 13) > 2) {
                            if (*(uint8_t *)&local_568[672] != 1 || (uint8_t)(*(uint8_t *)&local_568[664] - 13) > 2) {
                                if (*(uint8_t *)&local_568[784] != 1 || (uint8_t)(*(uint8_t *)&local_568[776] - 13) > 2) {
                                    if (*(uint8_t *)&local_568[896] != 1 || (uint8_t)(*(uint8_t *)&local_568[888] - 13) > 2) {
                                        if (*(uint8_t *)&local_568[1008] != 1 || (uint8_t)(*(uint8_t *)&local_568[1000] - 13) > 2) {
                                            if (*(uint8_t *)&local_568[1120] != 1 || (uint8_t)(*(uint8_t *)&local_568[1112] - 13) > 2) {
                                                v6 = 1;
                                                r10 = __clobbered_r10;
                                                v7 = 0;
                                                v8 = (uint64_t)local_628;
                                                xmm9 = v9;
                                                goto L_b76;
                                            }
                                            v8 = (uint64_t)&local_568[1040];
                                        } else {
                                            v8 = (uint64_t)&local_568[928];
                                        }
                                    } else {
                                        v8 = (uint64_t)&local_568[816];
                                    }
                                } else {
                                    v8 = (uint64_t)&local_568[704];
                                }
                            } else {
                                v8 = (uint64_t)&local_568[592];
                            }
                        } else {
                            v8 = (uint64_t)&local_568[480];
                        }
                    } else {
                        v8 = (uint64_t)&local_568[368];
                    }
                } else {
                    v8 = (uint64_t)&local_568[256];
                }
            } else {
                v8 = (uint64_t)&local_568[144];
            }
        } else {
            v8 = (uint64_t)&local_568[32];
        }
        v7 = 1;
        v6 = 1;
        r10 = __clobbered_r10;
        xmm9 = v9;
    }
L_b76:
    if ((uint8_t)a2 == 0) {
        v93 = a1->f0x5c_32;
        *(uint64_u *)&local_848[64] = *(uint64_u *)(v8 + 48);
        sub_140004b40(&g_14ab8ffe0);
        if ((int32_t)v93 < 0) {
            v94 = NULL;
        } else if (*(uint32_u *)&g_14ab8ffd4 << 7 <= v93) {
            v94 = NULL;
        } else {
            v94 = (struct s_1410cfee0_36 *)(*(uint64_u *)(*(uint64_u *)&g_14ab8ffd8 + ((uint64_t)(v93 >> 7) << 3)) + (uint64_t)(v93 & 0x7f) * 12 + 4);
        }
        sub_144d9dab0(&g_14ab8ffe0);
        v95 = *(v256_t *)&g_14615aee0;
        local_648 = v2;
        *(v256_u *)local_7e8 = v95;
        *(uint32_u *)&local_7e8[32] = 0x3f800000;
        *(uint128_t *)&local_7e8[48] = 0;
        sub_144e8f840(local_718, &local_648, 7, local_7e8);
        v96 = v_shuffle32x4(0, *(uint128_u *)local_718, 4, 5, 2, 7);
        v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = rsqrtps(v99);
        v101 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100);
        v102 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v99) & v_fmul32x4(v101, v96);
        v103 = *(float_u *)&g_1499a3ba8;
        v104 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v99)), 0, 32) & insert128(v101, as_u32(as_f32((uint32_t)v101) * as_f32((uint32_t)v99)), 0, 32);
        v105 = (as_f32((uint32_t)v104) - v103) / f32_max_x86(0.0001f, *(float_u *)&g_1499a3bac - v103);
        v106 = as_f32((uint32_t)(~insert128(v104, (uint32_t)-(int32_t)(v105 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v105)), 0, 32)));
        v107 = (void *)a1 + 80;
        v108 = *(uint128_t *)v107;
        if ((~(uint8_t)movemask32x4(v_eq32x4(v_fcmp_oeq32x4(v108, v108), u128(0xffffffffffffffff, 0xffffffffffffffff))) & 7) == 0) {
            v109 = v_fsub32x4(*(uint128_t *)v1, v108);
            v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v106 = v106 * as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7))) < 1.0f) & 0x3f800000);
        }
        v112 = (uint128_t)as_u32(v106 * *(float_u *)&g_1499a3bb0);
        v113 = v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v102);
        *(uint128_t *)local_718 = v113;
        v114 = sub_144de7c70(a1->f0x90_32);
        v115 = v94 == NULL;
        if (__builtin_expect(!!(v115), 1)) {
            v116 = 1;
            if (v6 == 0) goto L_b117;
        } else {
            v117 = v94->f0x4_8;
            v116 = v117;
            if (v6 == 0) {
                if ((v117 & 1) != 0) goto L_b117;
                v116 = 0;
                goto L_b128;
            }
        }
        v113 = *(uint128_t *)v8;
        goto L_b128;
    L_b117:
        v118 = a1->f0xc4_32;
        v116 = 1;
        if (((v118 == 10) | (v114 == 0)) != 1) {
            v119 = v118;
            v113 = v2;
            goto L_b129;
        }
        v120 = *(uint128_t *)((void *)a1 + 48);
        v121 = *(uint32_u *)&g_14abb32ac;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v120, 0)) & 7) != 0) {
            v122 = v_shuffle32x4(v_fsub32x4(v2, v120), 0, 0, 1, 6, 3);
            v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
            v126 = rsqrtps(v125);
            v127 = v121 - 1;
            v128 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v125), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v122), 0x3f800000);
            v129 = f32_fma(*(float_u *)&g_14abb32b4, v106 * -0.017453292f, 3.1415927f);
        } else {
            v130 = a1->f0x19c_32;
            v131 = v_shuffle64x2(v130, v130, 0, 0);
            v132 = v_lshr32x4(v131, 11) ^ v131;
            v133 = v_shl32x4(v132, 13) ^ v132;
            v134 = as_f32((uint32_t)v_fadd32x4(((v_lshr32x4(v133, 28) & 7) ^ v_lshr32x4(v133, 8)) | 0x3f800000, 0xbf800000));
            v135 = (uint128_t)as_u32(v134 + 1.5707964f);
            v136 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v134), (uint128_t)as_u32(v134), 0, 0, 0, 0), v_shuffle32x4(v135, v135, 0, 0, 0, 0), 0, 4, 1, 5);
            v137 = v_fround_rne32x4(v_fmul32x4(v136, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v138 = v_fmuladd32x4(v137, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v136);
            v139 = v_fmul32x4(v138, v138);
            v140 = v_fmuladd32x4(v139, v_fmuladd32x4(v139, v_fmuladd32x4(v139, v_fmuladd32x4(v139, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v127 = v121;
            v128 = (uint64_t)v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v137) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v140, v138), v_fmuladd32x4(v_fneg32x4(v138), v140, u128(0x8000000080000000, 0x8000000080000000)));
            v129 = 6.2831855f;
        }
        v141 = *(uint32_u *)&g_1499a3c38;
        v142 = v_fmuladd32x4(v128, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v113);
        v143 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
        v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
        v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
        v146 = rsqrtps(v145);
        v147 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v145), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146), v142), 0x3f800000);
        v148 = a1->f0x20d_8;
        a1->f0x20d_8 = (v148 + 1) % v121;
        v149 = f32_fma(v129, -0.5f, v129 * (float)v148 / (float)(int64_t)(uint64_t)v127);
        v150 = (uint128_t)as_u32(v149 * 0.63661975f);
        v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
        v152 = (v151 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v153 = v_ftosi_rtz32x4(v_fadd32x4(v151, v152));
        v154 = v_sitof32x4(v153);
        v155 = v_fmuladd32x4(v154, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v154, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v149), (uint128_t)as_u32(v149), 0, 0, 0, 0)));
        v156 = v_fmul32x4(v155, v155);
        xmm11 = v_fmuladd32x4(v_fmul32x4(v156, v155), v_fmuladd32x4(v156, v_fmuladd32x4(v156, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v155);
        v157 = v153 & u128(0x100000001, 0x100000001);
        xmm12 = v_fmuladd32x4(v156, v_fmuladd32x4(v156, v_fmuladd32x4(v156, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v158 = v_select32x4(v_eq32x4(v157, 0), xmm11, xmm12);
        v159 = v_select32x4(v_sub32x4(0, v157), xmm11, xmm12);
        v160 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v153, v_eq32x4(v152, v152)) & u128(0x200000002, 0x200000002), 0), v159, v159 ^ u128(0x8000000080000000, 0x8000000080000000)), v147);
        v161 = v_fmul32x4(v_select32x4(v_eq32x4(v153 & u128(0x200000002, 0x200000002), 0), v158, v158 ^ u128(0x8000000080000000, 0x8000000080000000)), v147);
        v162 = v_shuffle32x4(v160, v160, 1, 0, 7, 7);
        v163 = v_fadd32x4(v161, v162);
        xmm9 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v162, v161), v163, 0, 4, 1, 5), v_shuffle32x4(v147, v163, 2, 1, 5, 7), 2, 1, 4, 6);
        if (v118 - 6 > 4) {
            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v118, a1->f0xd4_32,   &v164);
            v165 = as_f32((uint32_t)v164) * *(float_u *)&g_1499a3c30;
            v166 = a1->f0x218_64;
            v167 = f32_fma(-as_f32((uint32_t)v164), *(float_u *)&g_1499a3c34, v165);
            v168 = (uint64_t)(uint32_t)v166 * 0x5cdcfaa7 + (v166 >> 32);
            a1->f0x218_64 = v168;
            v169 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v168 & 0x7fffff), v167 * -1.1920929e-7f, v165));
            v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
            v116 = 1;
            xmm9 = v_fmul32x4(xmm9, v170);
            v113 = v_fadd32x4(xmm9, v2);
        } else {
            local_6a8 = v_fadd32x4(xmm9, v2);
            sub_1410ce890(a1, local_7e8, &local_6a8, 0);
            v171 = *(uint128_t *)local_7e8;
            v172 = v_fcmp_uge32x4(0, v171) & u128(0x8000000080000000, 0x8000000080000000);
            v116 = v172 == 0;
            if (v172 != 0) {
                v113 = v_fadd32x4(xmm9, v2);
            } else {
                v173 = *(uint128_t *)&g_1499a3290;
                v174 = *(float_u *)&g_1499a3c64 * a1->f0xe0_f32;
                v175 = v_lshr32x4(v173, 11) ^ v173;
                v176 = (v_shl32x4(v175, 13) ^ v175) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v177 = v_lshr32x4(v176, 20) ^ v176;
                *(uint128_t *)&g_1499a3290 = v177;
                v178 = (uint128_t)as_u32((as_f32((uint32_t)(v_lshr32x4(v177, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000))) + -1.0f) * v174);
                v179 = v_fsub32x4(v171, v_shuffle32x4(v178, v178, 0, 0, 0, 0));
                xmm9 = v_fmul32x4(xmm9, v179);
                v113 = v_fadd32x4(xmm9, v2);
            }
        }
    L_b128:
        v119 = a1->f0xc4_32;
        if (v114 == 0) {
            v180 = 1;
            v181 = 0;
            v182 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v183 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            goto L_b141;
        }
    L_b129:
        if ((uint32_t)(v119 - 7) < 4 || (uint32_t)v119 == 2) {
            if (((uint32_t)28 >> (*(uint32_u *)(v114 + 48) & 0x1f)) & 1) {
                if ((v116 & 1) == 0) {
                    v182 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v181 = 1;
                    v183 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    goto L_b164;
                }
                *(uint128_t *)&local_848[80] = v2;
                class_1462e6510__vf70((struct class_1462e6510 *)v114, local_7e8);
                v184 = *(uint128_t *)&local_7e8[16];
                v185 = *(uint128_t *)local_7e8;
            } else {
                v186 = *(ptr_u *)(v114 + 32);
                v187 = v186 != NULL;
                if ((v116 & v187) == 0) {
                    v181 = v187;
                    v180 = 0;
                    v182 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v183 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    goto L_b141;
                }
                v185 = *(uint128_t *)(v186 + 48);
                v184 = *(uint128_t *)(v186 + 64);
                *(uint128_t *)&local_848[80] = v2;
            }
            v188 = *(uint32_u *)&g_1499a3c68;
            v189 = v_shuffle32x4(v188, v188, 0, 0, 0, 0);
            sub_1410cf0b0(a1->f0x90_32, a1->f0x114_32, local_7e8);
            v190 = *(uint128_t *)local_7e8;
            v191 = *(uint128_t *)&local_7e8[16];
            v192 = *(uint128_t *)&local_7e8[32];
            v193 = *(uint128_t *)&local_7e8[48];
            v119 = a1->f0xc4_32;
            v194 = v_shuffle32x4(v190, v191, 0, 2, 4, 6);
            v195 = v_shuffle32x4(v192, v193, 0, 2, 4, 6);
            *(uint128_t *)&local_7a8[128] = v190;
            v196 = v_shuffle32x4(v190, v191, 1, 3, 5, 7);
            *(uint128_t *)&local_7a8[112] = v191;
            *(uint128_t *)&local_7a8[96] = v192;
            v197 = v_shuffle32x4(v192, v193, 1, 3, 5, 7);
            *(uint128_t *)&local_7a8[80] = v193;
            v198 = v_shuffle32x4(v194, v195, 1, 3, 5, 7);
            v199 = v_shuffle32x4(v194, v195, 0, 2, 4, 6);
            v200 = v_shuffle32x4(v197, v196, 0, 2, 4, 6);
            v201 = v_fmul32x4(v198, 0x3f80000000000000);
            v202 = v_shuffle32x4(v201, v201, 1, 0, 7, 6);
            v203 = v_shuffle64x2(v202, v202, 1, 2);
            v204 = v_fmuladd32x4(v199, v203, v_fneg32x4(v_fmul32x4(v199, v202)));
            v205 = v_fneg32x4(v200);
            v206 = v_fmul32x4(v_shuffle32x4(v196, v197, 2, 0, 6, 4), 0x3f800000);
            v207 = v_fmul32x4(v198, v200);
            v208 = v_shuffle32x4(v207, v207, 1, 0, 7, 6);
            v209 = v_shuffle64x2(v208, v208, 1, 2);
            v210 = v_fneg32x4(v199);
            v211 = v_fmuladd32x4(v210, v209, v_fmul32x4(v208, v199));
            v212 = v_shuffle64x2(v198, v198, 1, 2);
            v213 = v_shuffle64x2(v206, v206, 1, 2);
            v214 = v_fmuladd32x4(v210, v213, v_fmul32x4(v206, v199));
            v215 = v_fmuladd32x4(v_fneg32x4(v213), v212, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v212), v206, v_fmuladd32x4(v209, 0x3f80000000000000, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v208, v_fmuladd32x4(v205, v203, v_fmul32x4(v200, v202)))))));
            v216 = v_fmul32x4(v200, v199);
            v217 = v_shuffle32x4(v216, v216, 1, 0, 7, 6);
            v218 = v_shuffle64x2(v217, v217, 1, 2);
            v219 = v_fmul32x4(0x3f80000000000000, v199);
            v220 = v_fmul32x4(v215, v199);
            v221 = v_shuffle32x4(v219, v219, 1, 0, 7, 6);
            v222 = v_shuffle64x2(v221, v221, 1, 2);
            v2 = *(uint128_t *)&local_848[80];
            v223 = v_fmul32x4(v_shuffle32x4(v194, v195, 2, 0, 6, 4), v_shuffle32x4(v195, v194, 3, 1, 7, 5));
            v224 = v_shuffle64x2(v223, v223, 1, 2);
            v225 = (uint32_t)v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
            v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v220, v220, 3, 3, 7, 7), v_shuffle32x4(v220, v220, 2, 2, 6, 6)));
            v227 = rcpps(v226);
            v228 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v227, v226, u128(0xbf800000bf800000, 0xbf800000bf800000))), v227, v227);
            *(uint128_t *)&local_7a8[64] = v_fmul32x4(v228, v_fmuladd32x4(v_fneg32x4(v224), 0x3f80000000000000, v_fneg32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v223, v_fmuladd32x4(v_fneg32x4(v222), v212, v_fmuladd32x4(v221, v212, v_fneg32x4(v_shuffle64x2(v204, v204, 1, 2))))))));
            v116 = 1;
            v180 = 0;
            v181 = 1;
            xmm11 = v_fmul32x4(v_fmuladd32x4(v200, v224, v_fneg32x4(v_fmuladd32x4(v223, v200, v_fmuladd32x4(v212, v218, v_fneg32x4(v_fmuladd32x4(v212, v217, v_shuffle64x2(v211, v211, 1, 2))))))), v228);
            xmm9 = v_fmul32x4(v228, v215);
            v182 = v_fsub32x4(v185, v189);
            xmm12 = v_fmul32x4(v_fmuladd32x4(v205, v222, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v221), v200, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v218, v_fmuladd32x4(v217, 0x3f80000000000000, v_fneg32x4(v_shuffle64x2(v214, v214, 1, 2))))))), v228);
            v183 = v_fadd32x4(v189, v184);
        } else {
            v181 = 0;
            v180 = 0;
            v182 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v183 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        }
    L_b141:
        if (!((v3 >> 12) & 1)) {
            if ((v116 & 1) != 0 && (uint32_t)v119 != 10) {
                v229 = a1->f0xe8_f32;
                if (v229 > 0.0f) {
                    v230 = as_u32(v229);
                } else {
                    v231 = *(float_u *)&g_14abb3294;
                    if (!(v231 > 0.0f)) {
                        v232 = *(ptr_u *)&g_14a9b33c0;
                        v233 = v232->f0x10_64 & a1->f0xa8_64;
                        if (v233 >= v232->f0x18_32) {
                            v233 = 0;
                        }
                        v234 = (struct s_1410cfee0_39 *)sub_1404e1500(*(uint32_u *)(v232->f0x20_64 + v232->f0x1c_32 * v233 + 64));
                        if (v234 == NULL) {
                            v235 = u128(0x40a0000040a00000, 0x40a0000040a00000);
                            goto L_b147;
                        }
                        v236 = v234->f0x34_f32;
                        v237 = (uint128_t)as_u32(f32_fma(v236, v106 * 0.5f, v236));
                        v235 = v_shuffle32x4(v237, v237, 0, 0, 0, 0);
                        goto L_b147;
                    }
                    v230 = as_u32(v231);
                }
                v238 = v230;
                v235 = v_shuffle32x4(v238, v238, 0, 0, 0, 0);
            L_b147:
                if (v180 != 0) {
                    v239 = 0;
                } else {
                    v240 = (struct s_1410cfee0_37 *)sub_1410ceea0(a1);
                    if (v240 == NULL) {
                        v239 = 0;
                    } else if (v240->f0x10_32 == 0) {
                        v239 = 0;
                    } else if (v240->f0x156_8 != 1) {
                        v239 = 0;
                    } else {
                        v241 = v240->f0x1a_8;
                        if (((v241 >> 5) & ((v240->f0x1c_8 & 8) == 0)) != 0 || v240->f0x28_64 != 0) {
                            v239 = 0;
                        } else {
                            v239 = (v241 & 0x10) == 0;
                        }
                    }
                }
                v242 = *(uint128_t *)v107;
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_eq32x4(v_fcmp_oeq32x4(v242, v242), 0)) & 7) != 0), 0)) {
                    v243 = v_fsub32x4(v113, v242);
                    v244 = v_shuffle32x4(v_fmul32x4(v243, v243), 0, 0, 1, 2, 7);
                    v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
                    v246 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7)), v_fmul32x4(v235, v235)));
                    if (!v115 && v246 != 0) {
                        v94->f0x4_8 = v94->f0x4_8 & 0xfe;
                    }
                    v247 = a1->f0xc4_32;
                    v248 = v247 - 11 < 0xfffffffb;
                    if (v246 != 0) {
                        if ((v239 | v248) == 0) {
                            v119 = v247;
                            goto L_b164;
                        }
                    }
                }
                if (v181 != 0) {
                    v249 = (uint32_t)v113;
                    v250 = v_fmin_x86_32x4(v_shuffle32x4(v183, v183, 0, 1, 6, 5), v_fmax_x86_32x4(v_shuffle32x4(v182, v182, 0, 1, 6, 5), v_fmuladd32x4(xmm12, v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_fmuladd32x4(xmm9, v_shuffle32x4(v249, v249, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v113, v113, 1, 1, 5, 5), *(uint128_u *)&local_7a8[64], xmm11)))));
                    v251 = (uint32_t)v250;
                    v113 = v_fmuladd32x4(v_shuffle32x4(v250, v250, 2, 2, 6, 6), *(uint128_u *)&local_7a8[96], v_fmuladd32x4(v_shuffle32x4(v250, v250, 1, 1, 5, 5), *(uint128_u *)&local_7a8[112], v_fmuladd32x4(v_shuffle32x4(v251, v251, 0, 0, 0, 0), *(uint128_u *)&local_7a8[128], *(uint128_t *)&local_7a8[80])));
                }
                v252 = *(uint8_t *)(v8 + 72);
                v253 = *(uint32_u *)(v8 + 76);
                local_6b8 = v113;
                sub_143a0bf60(a1, &local_6b8, *(uint64_u *)&local_848[64], v6, v7, v253, v252);
                v119 = a1->f0xc4_32;
            }
        }
    L_b164:
        if ((v3 >> 12) & 1 || (uint32_t)v119 == 10 || (!v115 && (v94->f0x4_8 & 1) == 0)) {
            return;
        }
        if ((uint32_t)(v119 - 6) < 5) {
            *(uint128_t *)&local_718[16] = xmm11;
            *(uint128_t *)&local_848[64] = xmm12;
            *(uint128_t *)&local_848[80] = xmm9;
            *(uint128_t *)&local_718[32] = v182;
            sub_14035cd20(a1, local_7e8);
            v254 = *(uint64_u *)local_7e8;
            v255 = a1->f0x20e_8;
            v256 = *(uint32_u *)&g_14abb32b0;
            v257 = v_shuffle32x4(v_fmul32x4(v254, v254), 0, 0, 1, 2, 7);
            v258 = v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7));
            v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
            v260 = rsqrtps(v259);
            v261 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v259), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v260, v260), v259), u128(0x3f0000003f000000, 0x3f0000003f000000)), v260, v260), v254), 0x3f800000);
            v262 = v_fmul32x4(v261, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
            v263 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v261);
            v264 = v_shuffle32x4(v262, v262, 1, 0, 7, 7);
            v265 = v_fadd32x4(v263, v264);
            v266 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v264, v263), v265, 0, 4, 1, 5), v_shuffle32x4(v261, v265, 2, 1, 5, 7), 2, 1, 4, 6);
            v267 = v256 > v255;
            if (v267) {
                v268 = v261;
                v261 = v266;
                v266 = v268;
            }
            v269 = *(uint128_t *)&local_848[80];
            v270 = *(uint128_t *)&local_848[64];
            v271 = (float)(int32_t)(v255 % (uint64_t)v256) * *(float_u *)(g_1461615c0 + ((uint64_t)v267 << 2));
            local_658 = v266;
            local_668 = v261;
            v272 = (uint128_t)as_u32(v271 * 57.29578f / (float)(int64_t)(uint64_t)(v256 - 1));
            local_6c8 = v_shuffle32x4(v272, v272, 0, 0, 0, 0);
            sub_14590bf70(local_7e8, &local_668, &local_658, &local_6c8);
            v273 = *(uint128_t *)local_7e8;
            a1->f0x20e_8 = (uint8_t)(a1->f0x20e_8 + 1) % (uint64_t)(*(uint32_u *)&g_14abb32b0 << 1);
            local_6d8 = v_fadd32x4(v273, v2);
            sub_1410ce890(a1, local_7e8, &local_6d8, 0);
            v274 = *(uint128_t *)local_7e8;
            if ((v_fcmp_uge32x4(0, v274) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v275 = 0;
                v276 = 0;
            } else {
                v277 = v_fmuladd32x4(v274, v273, v2);
                v278 = v_fmul32x4(v266, u128(0x3f0000003f000000, 0x3f0000003f000000));
                v275 = v_fadd32x4(v277, v278);
                v276 = v_fsub32x4(v277, v278);
            }
            if (v181 != 0) {
                v279 = *(uint128_t *)&local_7a8[64];
                v280 = *(uint128_t *)&local_718[16];
                v281 = (uint32_t)v275;
                v282 = *(uint128_t *)&local_7a8[128];
                v283 = *(uint128_t *)&local_7a8[80];
                v284 = *(uint128_u *)&local_718[32];
                v285 = v_shuffle32x4(v284, v284, 0, 1, 2, 1);
                v286 = v_shuffle32x4(v183, v183, 0, 1, 6, 5);
                v287 = *(uint128_t *)&local_7a8[112];
                v288 = *(uint128_t *)&local_7a8[96];
                v289 = v_fmin_x86_32x4(v286, v_fmax_x86_32x4(v285, v_fmuladd32x4(v270, v_shuffle32x4(v275, v275, 2, 2, 6, 6), v_fmuladd32x4(v269, v_shuffle32x4(v281, v281, 0, 0, 0, 0), v_fmuladd32x4(v279, v_shuffle32x4(v275, v275, 1, 1, 5, 5), v280)))));
                v290 = (uint32_t)v289;
                v291 = (uint32_t)v276;
                v292 = v_fmin_x86_32x4(v286, v_fmax_x86_32x4(v285, v_fmuladd32x4(v_shuffle32x4(v276, v276, 2, 2, 6, 6), *(uint128_u *)&local_848[64], v_fmuladd32x4(v269, v_shuffle32x4(v291, v291, 0, 0, 0, 0), v_fmuladd32x4(v279, v_shuffle32x4(v276, v276, 1, 1, 5, 5), v280)))));
                v293 = (uint32_t)v292;
                v275 = v_fmuladd32x4(v288, v_shuffle32x4(v289, v289, 2, 2, 6, 6), v_fmuladd32x4(v287, v_shuffle32x4(v289, v289, 1, 1, 5, 5), v_fmuladd32x4(v282, v_shuffle32x4(v290, v290, 0, 0, 0, 0), v283)));
                v276 = v_fmuladd32x4(v288, v_shuffle32x4(v292, v292, 2, 2, 6, 6), v_fmuladd32x4(v287, v_shuffle32x4(v292, v292, 1, 1, 5, 5), v_fmuladd32x4(v282, v_shuffle32x4(v293, v293, 0, 0, 0, 0), v283)));
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v275, v276)) & 7) == 0) {
                return;
            }
            v294 = v_fsub32x4(v276, v275);
            v295 = v_shuffle32x4(v_fmul32x4(v294, v294), 0, 0, 1, 2, 7);
            v296 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
            v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
            v298 = rsqrtps(v297);
            v299 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v298, v298), v297), u128(0x3f0000003f000000, 0x3f0000003f000000)), v298, v298), v294);
            v300 = v_shuffle32x4(v_fmul32x4(v299, v_fsub32x4(v2, v275)), 0, 0, 1, 2, 7);
            v301 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
            v302 = v_fmuladd32x4(v299, v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7)), v275);
            local_6e8 = v302;
            sub_1410ce890(a1, &local_678, &local_6e8, 0);
            v303 = local_678;
            if ((v_fcmp_uge32x4(0, v303) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return;
            }
            v304 = *(uint128_t *)&g_1499a3290;
            v305 = *(float_u *)&g_1499a3c58 * a1->f0xe0_f32;
            v306 = v_lshr32x4(v304, 11) ^ v304;
            v307 = (v_shl32x4(v306, 13) ^ v306) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v308 = v_lshr32x4(v307, 20) ^ v307;
            *(uint128_t *)&g_1499a3290 = v308;
            v309 = (uint128_t)as_u32((as_f32((uint32_t)v_lshr32x4(v308, 8) | 0x3f800000) + -1.0f) * v305);
            v310 = v_fsub32x4(v302, v2);
            v311 = v_shuffle32x4(v_fmul32x4(v310, v310), 0, 0, 1, 2, 7);
            v312 = v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7));
            v313 = v_fadd32x4(v_shuffle32x4(v312, v312, 0, 2, 4, 6), v_shuffle32x4(v312, v312, 1, 3, 5, 7));
            v314 = rsqrtps(v313);
            v315 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v314, v314), v313), u128(0x3f0000003f000000, 0x3f0000003f000000)), v314, v314), v310);
            v316 = v_fmuladd32x4(v315, v_fsub32x4(v_shuffle32x4(v309, v309, 0, 0, 0, 0), v303), v310);
            v317 = v_shuffle32x4(v_fmul32x4(v316, v316), 0, 0, 1, 2, 7);
            v318 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
            v319 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
            v320 = rsqrtps(v319);
            v321 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v319) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v320, v320), v319), u128(0x3f0000003f000000, 0x3f0000003f000000)), v320, v320), v319), v315);
            v322 = v_fsub32x4(v276, v321);
            v323 = v_fsub32x4(v275, v321);
        } else {
            v324 = *(float_u *)&g_1499a3c3c;
            v325 = *(float_u *)&g_1499a3c40;
            v326 = *(float_u *)&g_1499a3c44;
            v327 = *(float_u *)&g_1499a3c48;
            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v119, a1->f0xd4_32,   &v328);
            v329 = a1->f0x218_64;
            v330 = v324 * as_f32((uint32_t)v328);
            v331 = *(uint128_t *)local_718;
            v332 = (uint64_t)(uint32_t)v329 * 0x5cdcfaa7 + (v329 >> 32);
            v333 = (uint64_t)(uint32_t)v332 * 0x5cdcfaa7 + (v332 >> 32);
            v334 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v332 & 0x7fffff), f32_fma(as_f32((uint32_t)v328), v325, -v330) * 1.1920929e-7f, v330 + as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2))));
            v335 = v326 * as_f32((uint32_t)v328);
            v336 = (uint64_t)(uint32_t)v333 * 0x5cdcfaa7 + (v333 >> 32);
            v337 = (uint64_t)(uint32_t)v336 * 0x5cdcfaa7 + (v336 >> 32);
            v338 = f32_fma((float)(int32_t)((uint32_t)v333 & 0x7fffff), f32_fma(as_f32((uint32_t)v328), v327, -v335) * 1.1920929e-7f, v335);
            v339 = (uint128_t)as_u32(v338 + v338);
            v340 = (uint64_t)(uint32_t)v337 * 0x5cdcfaa7 + (v337 >> 32);
            v341 = (uint128_t)as_u32(v335 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v336 & 0x7fffff));
            v342 = (uint64_t)(uint32_t)v340 * 0x5cdcfaa7 + (v340 >> 32);
            v343 = v_fadd32x4(v331, (uint128_t)(uint64_t)v_fmuladd32x4(u128(0x3480000034800000, 0x3480000034800000), v_sitof32x4(insert128((uint128_t)(uint32_t)v337, (uint32_t)v340, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0xbf800000bf800000, 0xbf800000bf800000)));
            v344 = v_shuffle32x4(v_fmul32x4(v343, v343), 0, 0, 1, 2, 7);
            v345 = v_fadd32x4(v_shuffle32x4(v344, v344, 0, 2, 4, 6), v_shuffle32x4(v344, v344, 1, 3, 5, 7));
            v346 = v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7));
            v347 = rsqrtps(v346);
            v323 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v338), (uint128_t)as_u32(v338), 0, 0, 0, 0), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v346), v_fmul32x4(v343, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v347, v347), v346), u128(0x3f0000003f000000, 0x3f0000003f000000)), v347, v347)), u128(0x3f800000, 0x3f800000)), v2), v334, 0, 1, 4, 3);
            v348 = (uint64_t)(uint32_t)v342 * 0x5cdcfaa7 + (v342 >> 32);
            a1->f0x218_64 = v348;
            v349 = v_fadd32x4(v331, (uint128_t)(uint64_t)v_fmuladd32x4(u128(0x3480000034800000, 0x3480000034800000), v_sitof32x4(insert128((uint128_t)(uint32_t)v342, (uint32_t)v348, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0xbf800000bf800000, 0xbf800000bf800000)));
            v350 = v_shuffle32x4(v_fmul32x4(v349, v349), 0, 0, 1, 2, 7);
            v351 = v_fadd32x4(v_shuffle32x4(v350, v350, 0, 2, 4, 6), v_shuffle32x4(v350, v350, 1, 3, 5, 7));
            v352 = v_fadd32x4(v_shuffle32x4(v351, v351, 0, 2, 4, 6), v_shuffle32x4(v351, v351, 1, 3, 5, 7));
            v353 = rsqrtps(v352);
            v354 = v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v341, v341, 0, 0, 0, 0), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v352), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v353, v353), v352), u128(0x3f0000003f000000, 0x3f0000003f000000)), v353, v353), v349), u128(0x3f800000, 0x3f800000)), v2), v334, 0, 1, 4, 3), v323);
            v355 = v_shuffle32x4(v_fmul32x4(v354, v354), 0, 0, 1, 2, 7);
            v356 = v_fadd32x4(v_shuffle32x4(v355, v355, 0, 2, 4, 6), v_shuffle32x4(v355, v355, 1, 3, 5, 7));
            v357 = v_fadd32x4(v_shuffle32x4(v356, v356, 0, 2, 4, 6), v_shuffle32x4(v356, v356, 1, 3, 5, 7));
            v358 = rsqrtps(v357);
            v322 = v_fmuladd32x4(v_shuffle32x4(v339, v339, 0, 0, 0, 0), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v357), v_fmul32x4(v354, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v358, v358), v357), u128(0x3f0000003f000000, 0x3f0000003f000000)), v358, v358)), 0x3f800000), v323);
        }
        local_688 = v322;
        local_698 = v323;
        sub_14206cac0(a1, &local_698, &local_688);
    } else {
        if (((v6 ^ 1) | (uint8_t)((v3 >> 12) & 1)) == 0) {
            v359 = *(float_u *)&g_14abb331c;
            v360 = v359 * v359;
            v361 = 0;
            v362 = (uint64_t)local_568;
            v363 = 11;
            do {
                v364 = (uint64_t)local_848 + v361 * 112;
                if (*(uint8_t *)(v364 + 624) != 1) goto continue_b95;
                v365 = v364 + 544;
                r10 = (r10 & 0xffffffffffffff00) | *(uint8_t *)(v364 + 616);
                v366 = r10 - 13;
                v367 = v366 < 3;
                if (((v361 > 10) | (v366 > 2)) == 0) {
                    v368 = v362;
                    v369 = v363;
                    do {
                        if (*(uint8_t *)v368 != 1) goto continue_b86;
                        if ((uint8_t)(*(uint8_t *)(v368 - 8) - 13) > 2) goto continue_b86;
                        v370 = v_fsub32x4(*(uint128_t *)(v368 - 80), *(uint128_u *)v365);
                        v371 = v_shuffle32x4(v_fmul32x4(v370, v370), 0, 0, 1, 2, 7);
                        v372 = v_fadd32x4(v_shuffle32x4(v371, v371, 0, 2, 4, 6), v_shuffle32x4(v371, v371, 1, 3, 5, 7));
                        if (__builtin_expect(!!(v360 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v372, v372, 0, 2, 4, 6), v_shuffle32x4(v372, v372, 1, 3, 5, 7)))), 0)) {
                            *(uint8_t *)v368 = 0;
                        }
                    continue_b86:
                        v368 = v368 + 112;
                        v369 = v369 - 1;
                    } while (v369 != 0);
                }
                v373 = *(ptr_u *)(v364 + 648);
                if (v373 != NULL && (v373->f0xa5_8 & 2) != 0) goto continue_b95;
                if (!(v5 != 11 || v367)) {
                    sub_14206c900(a1, v365);
                    r10 = __clobbered_r10;
                } else {
                    v374 = *(uint8_t *)&local_7a8[44];
                    v375 = *(uint128_t *)v365;
                    v376 = *(uint128_t *)(v364 + 576);
                    v377 = *(uint128_t *)(v364 + 560);
                    *(uint64_u *)&local_848[80] = r10;
                    v378 = (v374 & 0xe0) | v367;
                    *(uint64_u *)local_7a8 = *(uint64_u *)(v364 + 592);
                    v379 = *(uint32_u *)(v364 + 620);
                    *(uint128_t *)local_7e8 = v375;
                    *(uint128_t *)&local_7e8[16] = v376;
                    *(uint128_t *)&local_7e8[32] = v377;
                    *(uint32_u *)&local_7a8[32] = v379;
                    v380 = sub_1410cdb50(a1->f0xa0_32);
                    v381 = *(uint128_t *)v365;
                    *(uint64_u *)&local_7a8[8] = v380;
                    *(uint128_t *)&local_7e8[48] = v381;
                    v382 = *(uint32_u *)(v364 + 604);
                    v383 = a1->f0x124_32;
                    v384 = a1->f0xc4_32;
                    *(uint32_u *)&local_7a8[36] = v384;
                    *(uint32_u *)&local_7a8[40] = v382;
                    *(ptr_u *)&local_7a8[24] = v373;
                    v385 = *(uint8_t *)&local_848[80];
                    *(uint64_u *)&local_7a8[16] = *(uint64_u *)(v364 + 640);
                    *(uint8_t *)&local_7a8[44] = ((v385 == 13) << 1) | (((uint8_t)(v383 >> 8) & 8) | ((((v383 & 0x204) != 0) << 2) | v378));
                    if (((void * (*)(FD_ANYARGS))sub_141bf9ed0)(local_7e8, (uint8_t)v384)   != 0) {
                        a1->f0x1ce_16 = a1->f0x1ce_16 + 1;
                    }
                    r10 = __clobbered_r10;
                    v5 = *(uint32_u *)&local_848[64];
                }
            continue_b95:
                v361 = v361 + 1;
                v362 = v362 + 112;
                v363 = v363 - 1;
            } while (v361 != 12);
        }
        if (v5 != 11) {
            return;
        }
        v386 = (struct s_1410cfee0_32 *)a1->f0x140_64;
        if (v386 == NULL) {
            return;
        }
        if (a1->f0x130_64 == 0) {
            return;
        }
        if (v386->f0x1c_32 == 0) {
            return;
        }
        v387 = 0;
        do {
            v388 = *(ptr_u *)((void *)v386 + (v387 << 3) + 32);
            if (v388 != NULL && (v388->f0xa5_8 & 2) == 0) {
                *(uint64_u *)&local_7e8[32] = 0;
                *(uint64_u *)&local_7e8[40] = 0x3f800000;
                *(uint64_u *)local_7a8 = 0;
                *(uint128_t *)&local_7e8[48] = 0;
                *(uint8_t *)&local_7a8[8] = 255;
                v389 = (void *)v388 + 112;
                v390 = v_fsub32x4(*(uint128_t *)v389, *(uint128_u *)((void *)v386 + 112));
                v391 = v_shuffle32x4(v_fmul32x4(v390, v390), 0, 0, 1, 2, 7);
                v392 = v_fadd32x4(v_shuffle32x4(v391, v391, 0, 2, 4, 6), v_shuffle32x4(v391, v391, 1, 3, 5, 7));
                *(uint128_t *)local_7e8 = *(uint128_t *)v389;
                __unknown("unlifted vcvtph2ps",   v388->f0x94_16,   &v393);
                *(float_u *)&local_7e8[56] = as_f32((uint32_t)v393) * 0.5f;
                v394 = v388->f0x80_32;
                v395 = v_shuffle32x4(v394, v394, 0, 0, 0, 0);
                v396 = v388->f0x84_32;
                v397 = v_shuffle32x4(v396, v396, 0, 0, 0, 0);
                v398 = v_fmuladd32x4(u128(0x3b0020083b002008, 0x3b0020083b002008), v_sitof32x4(v_shuffle32x4(v_shuffle64x2(v395 & 0x3ff000003ff, v_lshr32x4(v395, 10) & 0x3ff000003ff, 0, 2), v_lshr32x4(v395, 20) & 0x3ff000003ff, 0, 2, 4, 4)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                v399 = v_fmuladd32x4(u128(0x3b0020083b002008, 0x3b0020083b002008), v_sitof32x4(v_shuffle32x4(v_shuffle64x2(v397 & 0x3ff000003ff, v_lshr32x4(v397, 10) & 0x3ff000003ff, 0, 2), v_lshr32x4(v397, 20) & 0x3ff000003ff, 0, 2, 4, 4)), u128(0xbf800000bf800000, 0xbf800000bf800000));
                *(uint128_t *)&local_7e8[16] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v399, v399, 2, 0, 5, 7)), v_shuffle32x4(v398, v398, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v399, v399, 1, 2, 4, 7), v_shuffle32x4(v398, v398, 2, 0, 5, 7)));
                *(uint64_u *)&local_7e8[48] = sub_144de7c70(a1->f0x90_32);
                *(uint32_u *)local_7a8 = v_fadd32x4(v_shuffle32x4(v392, v392, 0, 2, 4, 6), v_shuffle32x4(v392, v392, 1, 3, 5, 7));
                v400 = (struct s_1410cfee0_35 *)a1->f0x130_64;
                *(uint32_u *)&local_7a8[12] = v400->f0x70_32;
                *(ptr_u *)&local_7a8[40] = v388;
                *(uint64_u *)&local_7a8[32] = 0;
                *(ptr_u *)&local_7a8[24] = v400;
                *(uint8_t *)&local_7a8[16] = 1;
                sub_14206c900(a1, local_7e8);
                v386 = (struct s_1410cfee0_32 *)a1->f0x140_64;
            }
            v387 = v387 + 1;
        } while (v387 < v386->f0x1c_32);
    }
    return;
}

void sub_1410d2390(struct s_1410d2390_0 *a1, struct s_1410d2390_1 *a2, void *a3)
{
    struct s_1410d2390_32 *v1;
    int32_t v2, v35, v53, v55, v99, v100, v101, v183;
    void *v3;
    uint128_t v4, v5, v7, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v30, v31, v32, v33, v34, v37, v38, v39, v41, v42, v43, v44, v46, v47, v49, v51, v58,
        v59, v60, v61, v63, v65, v66, v67, v68, v70, v71, v72, v73, v74, v75, v76, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181;
    float v6, v11, v45, v48, v52, v54, v62, v64, v69, v77, v97, v98, v102, v145, v182;
    uint64_t v8, v40, v50, v112;
    int32_t v28;
    v256_t v29;
    uint8_t v36, v56;
    bool v57;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint8_t local_248[272];
    uint8_t local_138[28];
    uint8_t local_118[60];

    v1 = (struct s_1410d2390_32 *)sub_144de7c70(a2->f0x90_32);
    v2 = a2->f0xc4_32;
    if (__builtin_expect(!!(v2 <= 9 && ((uint32_t)900 >> (v2 & 0x1f)) & 1), 0)) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v3 = (void *)v1 + 112;
            v4 = *(uint128_t *)v3;
            v5 = v1->f0x40_32;
            v6 = v1->f0x58_f32;
            v7 = v1->f0x60_32;
            v8 = *(uint64_u *)atan2f;
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = ((fn_t)v8)((uint128_t)v1->f0x50_32 ^ u128(0x8000000080000000, 0x8000000080000000), v1->f0x54_32, v9);
            v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) + -1.0f), ((fn_t)v8)(v7, v5), v10));
            v12 = (uint128_t)as_u32(v11 * 0.63661975f);
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
            v16 = v_sitof32x4(v15);
            v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)));
            v18 = v_fmul32x4(v17, v17);
            v19 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v20 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
            v21 = v15 & u128(0x100000001, 0x100000001);
            v22 = v_select32x4(v_eq32x4(v21, 0), v20, v19);
            v23 = v_select32x4(v_sub32x4(0, v21), v20, v19);
            v24 = v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
            v25 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
            v26 = v_shuffle32x4(v_shuffle32x4(0, v25, 4, 1, 2, 3), v24, 0, 4, 1, 5);
            v27 = v_shuffle32x4(v_shuffle32x4(0, v24 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v25, 0, 4, 1, 5);
            sub_1410cce70(a2, local_248);
            v28 = a2->f0xc0_32;
            if (__builtin_expect(!!(v28 < 1), 0)) {
                v29 = *(v256_u *)&v1->f0x40_32;
                *(v256_u *)&local_248[16] = *(v256_u *)&v1->f0x50_32;
                *(v256_u *)local_248 = v29;
                v30 = *(uint128_t *)v3;
                v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_248[48] = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v30);
            } else {
                sub_145025b00(local_248, v1, (uint32_t)v28, 0, 0, 1);
            }
            sub_1410ccc70(a2, local_118);
            v32 = *(uint32_u *)&local_118[48];
            v33 = *(uint32_u *)&local_118[52];
            v34 = *(uint32_u *)&local_118[56];
            v35 = a2->f0xc4_32;
            v36 = 1;
            v37 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)&local_248[32], v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)&local_248[16], v_fmuladd32x4(*(uint128_t *)local_248, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)&local_248[48]))), v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v4));
            v38 = (uint32_t)v37;
            v39 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v26, u128(0x3f8000003f800000, 0x3f8000003f800000), 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v27, v26, 5, 1, -1, -1), v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v26, v27, 0, 4, -1, -1))));
            if (__builtin_expect(!!((a2->f0x124_8 & 0x40) != 0), 1)) {
                v40 = v35;
                goto L_b4;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v35, a2->f0xd4_32,   &v41);
            v42 = insert128(v41, as_u32(f32_max_x86(as_f32((uint32_t)v41), 0.0f)), 0, 32);
            v40 = v35;
            goto L_b29;
        }
    }
    v39 = *(uint128_t *)((void *)a2 + 32);
    if (__builtin_expect(!!((a2->f0x124_8 & 0x40) == 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v2, a2->f0xd4_32,   &v43);
        v40 = v2;
        v42 = insert128(v43, as_u32(f32_max_x86(as_f32((uint32_t)v43) + -0.25f, 0.0f)), 0, 32);
        goto L_b7;
    }
    v40 = v2;
    v36 = 0;
L_b4:
    if (__builtin_expect(!!(!((uint32_t)(v40 - 6) < 5)), 1)) {
        v45 = a2->f0xd0_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)((uint32_t)v40, a2->f0xd4_32,   &v46);
        v44 = insert128(v46, as_u32(as_f32((uint32_t)v46) * v45), 0, 32);
    } else {
        v44 = a2->f0xd8_32;
    }
    v42 = insert128(v44, as_u32(f32_max_x86(as_f32((uint32_t)v44), 0.0f)), 0, 32);
    if (__builtin_expect(!!(v36 != 0), 1)) {
    L_b29:
        v47 = v1->f0x40_32;
        v48 = v1->f0x58_f32;
        v49 = v1->f0x60_32;
        v50 = *(uint64_u *)atan2f;
        v51 = ((fn_t)v50)((uint128_t)v1->f0x50_32 ^ u128(0x8000000080000000, 0x8000000080000000), v1->f0x54_32, v42);
        a1->f0x260_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48) + -1.0f), ((fn_t)v50)(v49, v47), v51);
        v52 = v1->f0x58_f32;
        if (__builtin_expect(!!(!(v52 > -1.0f)), 1)) {
            v53 = 0xbfc90fdb;
        } else if (!(1.0f > v52)) {
            v53 = 0x3fc90fdb;
        } else {
            v53 = (uint32_t)as_u128(asinf(v52));
        }
        a1->f0x268_32 = v53;
        v54 = v1->f0x58_f32;
        v55 = ~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v54) ^ 0x80000000), v54) + -1.0f) & (uint32_t)as_u128(atan2f((uint128_t)v1->f0x48_32 ^ u128(0x8000000080000000, 0x8000000080000000), v1->f0x68_32));
        v56 = 1;
        goto L_b8;
    }
L_b7:
    a1->f0x260_32 = 0;
    a1->f0x268_32 = 0;
    v55 = 0;
    v56 = 0;
L_b8:
    a1->f0x264_32 = v55;
    v57 = (uint32_t)v40 != 5;
    if (v57) {
        if ((uint32_t)v40 != 11) goto L_1410d24c1;
        v58 = *(uint128_t *)((void *)a2 + 48);
    } else {
        v58 = *(uint128_t *)((void *)a2 + 48);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v58, 0)) & 7) == 0) goto L_1410d24c1;
    }
    v59 = v_fsub32x4(v58, v39);
    v60 = v_fmul32x4(v59, v59);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = as_f32(rsqrtss((uint32_t)v61));
    v63 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v61)), 0, 32) & insert128(v61, as_u32(f32_fma(f32_fma(-0.5f, v62 * v62 * as_f32((uint32_t)v61), 0.5f), v62, v62) * as_f32((uint32_t)v61)), 0, 32);
    v64 = f32_fma(as_f32((uint32_t)v42), 2.0f, as_f32((uint32_t)v63));
    v65 = insert128(v63, as_u32(v64 * -0.5f), 0, 32);
    v66 = insert128(v63, as_u32(v64 * 0.5f), 0, 32);
    v67 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
    v68 = sub_145334cc0(v58, v_shuffle32x4(v58, v58, 1, 1, 3, 3), v39, v_shuffle32x4(v39, v39, 1, 1, 3, 3));
    v69 = as_f32((uint32_t)v68) + 1.5707964f;
    a1->f0x260_32 = v_select32x4(insert128(v68, (uint32_t)-(int32_t)(v69 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v68) + 4.712389f), insert128(v68, as_u32(v69), 0, 32), insert128(v68, as_u32(as_f32((uint32_t)v68) + 7.853982f), 0, 32)), insert128(v68, as_u32(as_f32((uint32_t)v68) + -4.712389f), 0, 32));
    v70 = v_shuffle32x4(v_shuffle32x4(v66, v42, 0, 4, -1, -1), v66, 0, 1, 2, 4);
    v71 = v_shuffle32x4(v_shuffle32x4(v66, v67, 0, 4, -1, -1), v66, 0, 1, 2, 4);
    v72 = v_shuffle32x4(v_shuffle32x4(v65, v67, 0, 4, -1, -1), v65, 0, 1, 2, 4);
    v73 = v_shuffle32x4(v_shuffle32x4(v65, v42, 0, 4, -1, -1), v65, 0, 1, 2, 4);
    v39 = v_fmul32x4(v_fadd32x4(v39, v58), u128(0x3f0000003f000000, 0x3f0000003f000000));
    goto L_b11;
L_1410d24c1:
    v74 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
    v70 = pshufb(v42, u128(0x302010080808080, 0x302010003020100));
    v71 = v_shuffle32x4(v_shuffle32x4(v42, v74, 0, 4, -1, -1), v42, 0, 1, 2, 4);
    v72 = pshufb(v74, u128(0x302010080808080, 0x302010003020100));
    v73 = v_shuffle32x4(v_shuffle32x4(v74, v42, 0, 4, -1, -1), v74, 0, 1, 2, 4);
L_b11:
    v75 = a1->f0x260_32;
    v76 = (uint32_t)v70;
    v77 = a1->f0x260_f32 * 0.63661975f;
    *(uint64_u *)&local_248[256] = 0x3f0000003f000000;
    *(uint64_u *)&local_248[264] = 0x3f0000003f000000;
    v78 = v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0);
    v79 = v_ftosi_rtz32x4(v_fadd32x4(v78, (v78 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v80 = v_sitof32x4(v79);
    v81 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v80, v_fmuladd32x4(v80, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v75, v75, 0, 0, 0, 0)));
    v82 = v_fmul32x4(v81, v81);
    v83 = v_fmuladd32x4(v_fmul32x4(v82, v81), v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v81);
    *(uint64_u *)&local_248[240] = 0x200000002;
    *(uint64_u *)&local_248[248] = 0x200000002;
    v84 = v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_248[224] = 0x100000001;
    *(uint64_u *)&local_248[232] = 0x100000001;
    v85 = v79 & u128(0x100000001, 0x100000001);
    v86 = v_select32x4(v_eq32x4(v85, 0), v83, v84);
    v87 = v_select32x4(v_sub32x4(0, v85), v83, v84);
    v88 = v_select32x4(v_eq32x4(v79 & u128(0x200000002, 0x200000002), 0), v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000));
    v89 = (uint32_t)v72;
    v90 = v_select32x4(v_eq32x4(v_sub32x4(v79, v_eq32x4(v86, v86)) & u128(0x200000002, 0x200000002), 0), v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000));
    v91 = v_shuffle32x4(v_shuffle32x4(0, v90, 4, 1, 2, 3), v88, 0, 4, 1, 5);
    v92 = v_shuffle32x4(v_shuffle32x4(0, v88 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v90, 0, 4, 1, 5);
    v93 = (uint32_t)v73;
    v94 = (uint32_t)v71;
    v95 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmuladd32x4(v91, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v39)));
    v96 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmuladd32x4(v91, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v39)));
    *(uint128_t *)local_248 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmuladd32x4(v91, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v39)));
    *(uint128_t *)&local_248[16] = v95;
    *(uint128_t *)&local_248[32] = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmuladd32x4(v91, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v39)));
    *(uint128_t *)&local_248[48] = v96;
    if (v56 == 0) {
        v97 = as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2));
        a1->f0xc_f32 = v97 + 1.5f;
        v98 = v97 + -1.0f;
        a1->f0x1c_f32 = v98;
        a1->f0x0_64 = v39;
        a1->f0x8_f32 = v97;
        a1->f0x10_64 = v39;
        a1->f0x18_f32 = v97;
        if (__builtin_expect(!!(v57), 0)) {
            if ((uint32_t)v40 == 11) goto L_1410d2d96;
        } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a2 + 48))) & 7) != 0) goto L_1410d2d96;
        *(uint128_t *)local_118 = v39;
        *(float_u *)&local_118[8] = v98;
        sub_145361ab0(a1, local_118, v42, 2.5f, a3);
        sub_1410d3210(a1);
        return;
    }
    v99 = v1->f0x54_32;
    v100 = v1->f0x60_32;
    v101 = v1->f0x40_32;
    v103 = v1->f0x50_32;
    v102 = v1->f0x58_f32;
    *(uint128_t *)&local_248[80] = v39;
    local_254 = v99;
    v104 = *(uint128_t *)((void *)v1 + 112);
    local_250 = v100;
    local_24c = v101;
    v105 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v104, v104, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_248[64] = v_fmuladd32x4(v_shuffle64x2(v105, v105, 1, 3), 0x4200000042000000, v104);
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_118);
    v106 = *(uint128_t *)local_118;
    v107 = *(uint128_t *)&v1->f0x50_32;
    v108 = *(uint128_t *)&v1->f0x60_32;
    v109 = (uint128_t)as_u32(f32_max_x86(*(float_u *)&g_1499a3c68 + -0.25f, 0.0f));
    *(uint128_t *)&local_248[208] = v109;
    v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
    v111 = v_fadd32x4(v110, *(uint128_u *)&local_118[16]);
    v112 = *(uint64_u *)atan2f;
    v113 = v_fsub32x4(v106, v110);
    v114 = *(uint128_t *)&v1->f0x40_32;
    v115 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v111, v113));
    v116 = (uint32_t)v115;
    v117 = v_fmuladd32x4(v108, v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_fmuladd32x4(v107, v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v114)));
    v118 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v111, v113));
    v119 = (uint32_t)v118;
    v120 = v_fmuladd32x4(v108 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v107 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v114 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v121 = v_shuffle32x4(v113, v113, 1, 1, 5, 5);
    v122 = (uint32_t)v113;
    v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
    v124 = v_fmax_x86_32x4(v_shuffle32x4(v95, v95, 1, 1, 5, 5), v121);
    v125 = (uint64_t)v_fadd32x4(v117, v120);
    v126 = (uint32_t)v95;
    v127 = (uint64_t)v_fsub32x4(v117, v120);
    v128 = (uint32_t)v111;
    v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
    v130 = v_shuffle32x4(v111, v111, 1, 1, 5, 5);
    v131 = v_fmax_x86_32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v123);
    v132 = v_fmin_x86_32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v130);
    *(uint128_t *)&local_248[160] = v129;
    *(uint128_t *)&local_248[112] = v125;
    *(uint128_t *)&local_248[96] = v127;
    *(uint128_t *)&local_248[144] = v131;
    v133 = (uint32_t)v96;
    *(uint128_t *)&local_248[176] = v132;
    v134 = v_fmin_x86_32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v129);
    *(uint128_t *)&local_248[192] = v134;
    v135 = v_fsub32x4(v_shuffle32x4(v134, v132, 0, 5, -1, 3), v_shuffle32x4(v131, v124, 0, 5, -1, 3));
    v136 = v_fsub32x4(v125, v127);
    v137 = (uint32_t)v136;
    v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
    v139 = (uint32_t)v135;
    v140 = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
    v141 = local_254;
    *(uint128_t *)&local_248[128] = v_fcmp_ugt32x4(v_fmul32x4(v138, v_shuffle32x4(v136, v136, 1, 1, 5, 5)), v_fmul32x4(v140, v_shuffle32x4(v135, v135, 1, 1, 5, 5)));
    v142 = ((fn_t)v112)(v103 ^ u128(0x8000000080000000, 0x8000000080000000), v141, v138, v140);
    v143 = ((fn_t)v112)(local_250, local_24c);
    v144 = *(uint128_t *)&local_248[240];
    v145 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v102) ^ 0x80000000), v102) + -1.0f), v143, v142));
    v146 = (uint128_t)as_u32(v145 * 0.63661975f);
    v147 = v_shuffle32x4(v146, v146, 0, 0, 0, 0);
    v148 = v_ftosi_rtz32x4(v_fadd32x4(v147, (v147 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_248[256]));
    v149 = v_sitof32x4(v148);
    v150 = v_fmuladd32x4(v149, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v149, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v145), (uint128_t)as_u32(v145), 0, 0, 0, 0)));
    v151 = v_fmul32x4(v150, v150);
    v152 = v_fmuladd32x4(v151, v_fmuladd32x4(v151, v_fmuladd32x4(v151, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v153 = v_fmuladd32x4(v_fmul32x4(v151, v150), v_fmuladd32x4(v151, v_fmuladd32x4(v151, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v150);
    v154 = v148 & *(uint128_u *)&local_248[224];
    v155 = v_select32x4(v_eq32x4(v154, 0), v153, v152);
    v156 = v_select32x4(v_sub32x4(0, v154), v153, v152);
    v157 = v_select32x4(v_eq32x4(v148 & v144, 0), v155, v155 ^ u128(0x8000000080000000, 0x8000000080000000));
    v158 = v_select32x4(v_eq32x4(v_sub32x4(v148, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v144, 0), v156, v156 ^ u128(0x8000000080000000, 0x8000000080000000));
    v159 = v_shuffle32x4(v_shuffle32x4(0, v158, 4, 1, 2, 3), v157, 0, 4, 1, 5);
    v160 = v_shuffle32x4(v_shuffle32x4(0, v157 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v158, 0, 4, 1, 5);
    if (__builtin_expect(!!((*(uint128_t *)&local_248[128] & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v161 = *(uint128_t *)&local_248[112];
        v162 = *(uint128_t *)&local_248[96];
        v163 = *(uint128_t *)&local_248[64];
        v164 = v_fadd32x4(v_shuffle32x4(v162, v161, 0, 5, 2, 3), v163);
        v165 = v_fadd32x4(v162, v163);
        v166 = v_fadd32x4(v_shuffle32x4(v162, v161, 4, 1, 2, 3), v163);
        v167 = v_fadd32x4(v161, v163);
    } else {
        v168 = *(uint32_u *)local_248;
        v169 = (uint32_t)v123;
        v170 = *(uint32_u *)&local_248[4];
        v171 = *(uint32_u *)&local_248[32];
        v172 = *(uint32_u *)&local_248[36];
        v163 = *(uint128_t *)&local_248[64];
        v173 = *(uint32_u *)&local_248[144];
        v174 = *(uint32_u *)&local_248[160];
        v175 = *(uint128_u *)&local_248[176];
        v176 = *(uint32_u *)&local_248[192];
        v164 = v_fmuladd32x4(v160, v_fmin_x86_32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), v_shuffle32x4(v130, v130, 1, 1, 5, 5)), v_fmuladd32x4(v159, v_fmax_x86_32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_shuffle32x4(v169, v169, 0, 0, 0, 0)), v163));
        v165 = v_fmuladd32x4(v160, v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_fmuladd32x4(v159, v_shuffle32x4(v173, v173, 0, 0, 0, 0), v163));
        v166 = v_fmuladd32x4(v160, v_fmax_x86_32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v_shuffle32x4(v121, v121, 1, 1, 5, 5)), v_fmuladd32x4(v159, v_fmin_x86_32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_shuffle32x4(v174, v174, 0, 0, 0, 0)), v163));
        v167 = v_fmuladd32x4(v160, v_shuffle32x4(v175, v175, 1, 1, 1, 1), v_fmuladd32x4(v159, v_shuffle32x4(v176, v176, 0, 0, 0, 0), v163));
    }
    v177 = *(uint128_t *)&local_248[80];
    *(uint128_t *)local_248 = v164;
    *(uint128_t *)&local_248[16] = v165;
    *(uint128_t *)&local_248[32] = v166;
    *(uint128_t *)&local_248[48] = v167;
    v178 = (uint32_t)v177;
    v179 = v_shuffle32x4(v177, v177, 1, 1, 5, 5);
    v180 = v_shuffle32x4(v177, v177, 2, 2, 6, 6);
    v181 = v_fmuladd32x4(v180, u128(0x3f8000003f800000, 0x0), v_fmuladd32x4(v179, v160, v_fmuladd32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v159, v163)));
    VCALL(v1, 71)(v1, local_138, v179, v180);
    v182 = as_f32((uint32_t)*(uint128_t *)&local_248[208]);
    a1->f0xc_f32 = v182 + *(float_u *)&local_138[24];
    VCALL(v1, 71)(v1, local_138);
    a1->f0x1c_f32 = *(float_u *)&local_138[8] - v182;
    a1->f0x0_64 = v181;
    v183 = v_shuffle64x2(v181, v181, 1, 2);
    a1->f0x8_32 = v183;
    a1->f0x10_64 = v181;
    a1->f0x18_32 = v183;
L_1410d2d96:
    sub_14521e1e0(a1, local_248, 4);
    sub_14521e900(a1, 0.5f);
    sub_1410d3210(a1);
    return;
}

void sub_1410d3210(struct s_1410d3210_0 *a1)
{
    uint64_t r9;
    uint8_t v1;
    uint64_t v2, v4, v6;
    void *v3, *v5;
    uint128_t v7;

    v1 = a1->f0x270_8;
    v2 = (r9 & 0xffffffffffffff00) | v1;
    if (v1 == 0) {
        sub_14521e2d0(a1); return;
    }
    v3 = (void *)a1 + 320;
    v4 = 0;
    v5 = (void *)a1 + 32;
    for (;;) {
        v4 = v4 + 1;
        if (v4 == (uint8_t)v2) {
            v6 = 0;
        } else {
            v6 = v4;
        }
        v7 = v_fadd32x4((uint128_t)*(uint64_u *)(v3 + (v6 << 4)), (uint128_t)*(uint64_u *)(v5 + 288));
        *(uint128_t *)v5 = v_fmuladd32x4(u128(0x3e0000003e000000, 0x3e0000003e000000), v_shuffle32x4(v7, v7, 0, 1, 4, 4), *(uint128_u *)v5);
        v5 = v5 + 16;
        v2 = a1->f0x270_8;
        if (v4 >= v2) {
            sub_14521e2d0(a1); return;
        }
    }
}

void sub_1410d3290(struct s_1410d3290_0 *a1)
{
    struct s_1410d3290_32 *v1;
    struct s_1410d3290_33 *v2;
    struct s_1410d3290_34 *v3, *v4;
    bool v5;
    uint64_t v6, v9, v10, v16, v28, v36, v74, v78, v83, v103, v105, v108, v112, v122, v124, v134, v135,
        v136, v137, v139, v154, v155, v177, v179, v190, v192, v196, v198, v200;
    uint128_t v7, v11, v17, v18, v19, v20, v22, v23, v24, v25, v29, v30, v31, v32, v33, v34, v35, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v73, v75, v76, v77, v92, v93, v95, v96,
        v97, v98, v99, v100, v101, v104, v107, v109, v110, v111, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v123, v125, v126, v127, v128, v129, v130, v131, v132, v133, v138, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v181,
        v182, v183, v184, v185, v187, v189, v191, v195, v197;
    int32_t v8, v68, v69, v70, v71, v82, v90, v91, v106, v176, v186, v193, v199;
    struct s_1410d3290_36 *v12;
    struct s_1410d3290_38 *v13, *v21;
    int16_t v14, v15, v26, v27, v180;
    uint8_t v72;
    v256_t v79, v80, v84, v85, v86, v87, v88, v89;
    struct s_1410d3290_40 *v81;
    struct s_140ddbe80_0 *v94;
    struct s_1410d3290_41 *v102;
    void *v178;
    struct s_1410d3290_44 *v188;
    struct s_1410d3290_42 *v194;
    uint8_t local_10d8[48];
    uint8_t local_10a8[32];
    uint8_t local_1088[16];
    uint8_t local_1078[64];
    uint128_t local_1038;
    uint128_t local_1028;
    uint128_t local_1018;
    uint128_t local_1008;
    uint128_t local_ff8;
    uint128_t local_fe8;
    uint128_t local_fd8;
    uint128_t local_fc8;
    uint8_t local_fb8[16];
    uint128_t local_fa8;
    uint8_t local_f98[160];
    uint8_t local_eb8[64];
    uint8_t local_e78[40];
    uint8_t local_e50[1272];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    v1 = (struct s_1410d3290_32 *)sub_144de7c70(a1->f0x90_32);
    if (a1->f0xc4_32 - 6 > 4) {
        return;
    }
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x124_32 & 0x20) == 0) {
        return;
    }
    if (v1->f0x30_8 == 3) {
        return;
    }
    v2 = (struct s_1410d3290_33 *)sub_1410ceea0(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1410d3290_34 *)a1->f0xb8_64;
    v4 = (void *)v3 - 16;
    v5 = v3 == NULL;
    *(uint64_u *)&local_10d8[40] = v5 ? (uint64_t)v3 : (uint64_t)v4;
    if (v5) {
        return;
    }
    sub_1410cdc40(a1, local_1088);
    v6 = VCALL(v2, 22)(v2);
    v7 = *(uint128_t *)((void *)a1 + 32);
    *(uint64_u *)&local_10a8[16] = (uint8_t)v6 != 0 ? (uint64_t)v2 : 0;
    v8 = *(uint32_u *)local_1088;
    v9 = (uint32_t)(uint16_t)v8 << 4;
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v9;
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v8 >> 16)) {
        v11 = v7;
    } else {
        v12 = *(ptr_u *)v10;
        if (v12 == NULL) {
            v11 = v7;
        } else {
            v13 = *(ptr_u *)(v12->f0x8_64 + 32);
            if (__builtin_expect(!!(v13 == NULL), 0)) {
                v11 = v7;
            } else {
                if (v13->f0x10_8 == 6) {
                    v14 = *(uint16_u *)&local_1088[4];
                    if (v14 != 0xfffe) {
                        v15 = (uint16_t)sub_1403dc2f0(v12, v14);
                        if (v15 == 0xffff || v15 >= v13->f0x9a_16) {
                            v11 = v7;
                            goto L_b21;
                        }
                        v13 = *(ptr_u *)(v13->f0x70_64 + ((uint64_t)v15 << 3));
                        if (__builtin_expect(!!(v13 == NULL), 1)) {
                            v11 = v7;
                            goto L_b21;
                        }
                        v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v9;
                        if (*(uint16_u *)(v16 + 8) != (uint16_t)(v8 >> 16)) {
                            v17 = 0;
                            v18 = 0x3f800000;
                            v19 = u128(0x3f800000, 0x0);
                            v20 = 0x3f80000000000000;
                            goto L_b19;
                        }
                        v12 = *(ptr_u *)v16;
                        if (v12 == NULL) {
                            v17 = 0;
                            v18 = 0x3f800000;
                            v19 = u128(0x3f800000, 0x0);
                            v20 = 0x3f80000000000000;
                            goto L_b19;
                        }
                    }
                }
                v21 = *(ptr_u *)(v12->f0x8_64 + 32);
                if (v21 == NULL) {
                    v22 = 0x3f800000;
                    v23 = u128(0x3f800000, 0x0);
                    v24 = 0x3f80000000000000;
                    v25 = 0;
                } else if (v21->f0x10_8 != 6) {
                    v22 = 0x3f800000;
                    v23 = u128(0x3f800000, 0x0);
                    v24 = 0x3f80000000000000;
                    v25 = 0;
                } else {
                    v26 = *(uint16_u *)&local_1088[4];
                    if (v26 == 0xfffe) {
                        v22 = 0x3f800000;
                        v23 = u128(0x3f800000, 0x0);
                        v24 = 0x3f80000000000000;
                        v25 = 0;
                    } else {
                        v27 = (uint16_t)sub_1403dc2f0(v12, v26);
                        if (v27 == 0xffff) {
                            v22 = 0x3f800000;
                            v23 = u128(0x3f800000, 0x0);
                            v24 = 0x3f80000000000000;
                            v25 = 0;
                        } else if (v27 >= v21->f0x9a_16) {
                            v22 = 0x3f800000;
                            v23 = u128(0x3f800000, 0x0);
                            v24 = 0x3f80000000000000;
                            v25 = 0;
                        } else {
                            v28 = v21->f0x78_64 + ((uint32_t)v27 << 6);
                            v22 = *(uint128_t *)v28;
                            v23 = *(uint128_t *)(v28 + 32);
                            v24 = *(uint128_t *)(v28 + 16);
                            v25 = *(uint128_t *)(v28 + 48);
                        }
                    }
                }
                v29 = *(uint128_t *)((void *)v12 + 128);
                v30 = *(uint128_t *)((void *)v12 + 80);
                v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v32 = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v29);
                v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v34 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33);
                v35 = v_fround_rtz32x4(v_fmul32x4(v32, v34));
                v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
                v37 = ((uint128_t)v36 << 64) | v36;
                v38 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v37, 0, 1, 2, 4);
                v39 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_shuffle32x4(0, *(uint128_u *)((void *)v12 + 96), 4, 5, 6, 3);
                v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41);
                v45 = rcpps(v44);
                v46 = v_select32x4(v_fcmp_oeq32x4(v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45));
                v47 = v_fmul32x4(v46, v22);
                v48 = v_fmul32x4(v46, v23);
                v49 = v_fmul32x4(v46, v24);
                v50 = (uint32_t)v47;
                v51 = (uint32_t)v49;
                v52 = (uint32_t)v48;
                v53 = (uint32_t)v25;
                v54 = v_shuffle32x4(0, *(uint128_u *)((void *)v12 + 112), 4, 5, 6, 3);
                v55 = v_fmuladd32x4(v54, v_shuffle32x4(v25, v25, 2, 2, 2, 2), v_fmuladd32x4(v43, v_shuffle32x4(v25, v25, 1, 1, 1, 1), v_fmuladd32x4(v30, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v38)));
                v56 = v_shuffle32x4(v55, v37, 0, 1, 2, 4);
                v57 = v_fround_rtz32x4(v_fmul32x4(v56, v34));
                v58 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
                v17 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v56), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v38), 0, 1, 2, 7);
                v18 = v_fmuladd32x4(v54, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v30)));
                v19 = v_shuffle32x4(v_fmuladd32x4(v54, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v30))), 0, 0, 1, 2, 7);
                v20 = v_shuffle32x4(v_fmuladd32x4(v54, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v30))), 0, 0, 1, 2, 7);
            L_b19:
                v59 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
                v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v61 = v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v17);
                v62 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
                v63 = v_fsub32x4(v7, v61);
                v64 = (uint32_t)v63;
                local_fa8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v62, v59, 2, 6, 3, 7), v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v62, v59, 0, 4, 1, 5))));
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 21))(v13, &local_fa8, local_958, local_e78)   == 0) {
                    v11 = v7;
                } else {
                    v65 = *(uint32_u *)local_958;
                    v66 = *(uint32_u *)&local_958[4];
                    v67 = *(uint32_u *)&local_958[8];
                    v11 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v19, v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v20, v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v18, v61)));
                }
            }
        }
    }
L_b21:
    sub_1418388a0(v4, local_fb8, 0);
    if (!(*(float_u *)&local_fb8[12] > 0.0f)) {
        return;
    }
    v68 = *(uint32_u *)&g_14abbef44;
    v69 = a1->f0x114_32;
    *(uint64_u *)&local_1088[8] = v68;
    v70 = ((uint64_t)(v68 >> 1) * 0x92492493) >> 34;
    v71 = (v70 << 1) - (v70 << 4) + v68;
    v72 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v11) & v_fcmp_ole32x4(v11, v_fadd32x4(v7, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7;
    v73 = *(uint128_t *)(g_146520c30 + (v71 << 4));
    sub_1410ced90(a1->f0x90_32, v69, local_eb8);
    v74 = *(uint64_u *)&local_10a8[16];
    *(uint128_t *)local_f98 = v7;
    *(ptr_u *)&local_f98[64] = a1;
    v75 = *(uint128_t *)local_eb8;
    v76 = *(uint128_t *)&local_eb8[16];
    v77 = *(uint128_t *)&local_eb8[32];
    *(uint64_u *)&local_f98[72] = v74;
    *(ptr_u *)&local_f98[80] = v4;
    v78 = sub_140dda370(*(uint64_u *)(v3->f0xb0_64 + 672));
    v79 = *(v256_u *)local_eb8;
    v80 = *(v256_u *)&local_eb8[32];
    *(uint64_u *)&local_f98[88] = v78;
    *(v256_u *)&local_f98[96] = v79;
    *(v256_u *)&local_f98[128] = v80;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    sub_14010a590(local_e78);
    v81 = *(ptr_u *)local_e78;
    *(ptr_u *)&local_10d8[32] = v4;
    if (v81->f0x1e_8 != 3) {
        memcpy(local_958, local_e78, 1312);
    } else {
        v82 = *(uint32_u *)&local_e78[36];
        *(v256_u *)local_958 = *(v256_u *)local_e78;
        *(uint64_u *)&local_958[32] = 256;
        if (v82 != 0) {
            v83 = (uint64_t)v82 << 2;
            if (v82 >= 257) {
                *(uint32_u *)&local_958[32] = v82;
            }
            memcpy(local_930, local_e50, v83);
            *(uint32_u *)&local_958[36] = v82;
        }
        v84 = *(v256_u *)&local_e50[1056];
        v85 = *(v256_u *)&local_e50[1088];
        v86 = *(v256_u *)&local_e50[1024];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_e50[1101];
        *(v256_u *)&local_930[1088] = v85;
        *(v256_u *)&local_930[1056] = v84;
        v87 = *(v256_u *)&local_e50[1144];
        v88 = *(v256_u *)&local_e50[1176];
        *(v256_u *)&local_930[1024] = v86;
        *(v256_u *)local_4b8 = v87;
        *(v256_u *)&local_4b8[32] = v88;
        v89 = *(v256_u *)&local_e50[1240];
        *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e50[1208];
        *(v256_u *)&local_4b8[96] = v89;
    }
    *(ptr_u *)local_958 = local_4b8;
    *(uint32_u *)&local_4b8[368] = 1;
    *(uint32_u *)&local_328[568] = 512;
    *(uint8_t *)&local_4b8[31] = (*(uint8_t *)&local_4b8[31] & 0xfc) + 1;
    *(uint64_u *)&local_4b8[8] = sub_1452b3730(512);
    sub_1401f2520(local_958, v2);
    *(uint64_u *)&local_930[1096] = 0x100000000000;
    *(uint64_u *)&local_e78[8] = 0;
    sub_143a0d4d0(&local_e78[8]);
    *(ptr_u *)local_e78 = local_f98;
    sub_1451ae4e0(local_958, local_e78);
    v90 = v71 > 5;
    v91 = 4 - v90;
    if (v72 != 7) {
        v92 = *(uint128_t *)&local_eb8[48];
        v93 = v_shuffle32x4(v75, v77, 0, 4, 1, 5);
        v94 = *(ptr_u *)&local_10d8[32];
        v95 = v_shuffle32x4(v76, 0, 0, 4, 1, 5);
        v96 = v_fsub32x4(v11, v92);
        v97 = (uint32_t)v96;
        local_fc8 = v_fmul32x4(v73, u128(0x4120000041200000, 0x4120000041200000));
        v98 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v75, v77, 2, 6, 3, 7), v_shuffle32x4(v76, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v93, v95, 2, 6, 3, 7), v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v93, v95, 0, 4, 1, 5), v_shuffle32x4(v97, v97, 0, 0, 0, 0))));
        local_fd8 = v98;
        if ((uint8_t)sub_1411c8e60(v94, &local_fd8, &local_fc8, local_1078) == 0) goto L_b61;
        v99 = *(uint32_u *)local_1078;
        v100 = *(uint32_u *)&local_1078[4];
        v101 = *(uint32_u *)&local_1078[8];
        v102 = *(ptr_u *)&local_10d8[40];
        *(uint64_u *)&local_10d8[32] = v71;
        *(uint128_t *)&local_10a8[16] = v73;
        v103 = ((uint64_t)v71 << 4) + (uint64_t)g_146520d10;
        v104 = v_fmuladd32x4(v77, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v92)));
        *(uint128_t *)local_e78 = v104;
        v105 = 0;
        v106 = 1;
        v107 = v104;
        do {
            v108 = *(uint32_u *)(v103 + (v105 << 2));
            local_1028 = v98;
            local_1018 = v_fmul32x4(u128(0x4120000041200000, 0x4120000041200000), *(uint128_u *)(g_146520c30 + (v108 << 4)));
            if ((uint8_t)sub_1411c8e60(v102, &local_1028, &local_1018, local_10a8) == 0) {
                v105 = v105 + 1;
                *(uint64_u *)(local_10d8 + (v105 << 4) + 608) = 0x7fc000007fc00000;
                *(uint64_u *)(local_10d8 + (v105 << 4) + 616) = 0x7fc000007fc00000;
            } else {
                v109 = *(uint32_u *)local_10a8;
                v110 = *(uint32_u *)&local_10a8[4];
                v111 = *(uint32_u *)&local_10a8[8];
                v105 = v105 + 1;
                *(uint128_t *)local_10a8 = v_fmuladd32x4(v77, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v92)));
                v112 = (uint64_t)local_10d8 + (v105 << 4) + 608;
                *(uint128_t *)v112 = *(uint128_t *)local_10a8;
                v106 = v106 + 1;
                v107 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v104, *(uint128_u *)v112), v107);
            }
        } while (v105 != v91);
        v113 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v106);
        v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
        v115 = rcpps(v114);
        v116 = v_fmul32x4(v107, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v115, v114, u128(0xbf800000bf800000, 0xbf800000bf800000))), v115, v115));
        v73 = *(uint128_t *)&local_10a8[16];
        v117 = v_fsub32x4(v104, v116);
        v118 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
        v121 = rsqrtps(v120);
        v122 = (uint64_t)&local_e78[16];
        v123 = v_shuffle32x4(v116, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v120) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v121, v121), v120), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), v120), 0, 1, 2, 7);
        v124 = v91;
        do {
            v125 = *(uint128_t *)v122;
            if ((~(uint8_t)movemask32x4(v_eq32x4(v_fcmp_oeq32x4(v125, v125), v_eq32x4(v116, v116))) & 7) == 0) {
                v126 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v104, v125), v123);
                v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
                v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                v130 = rsqrtps(v129);
                v123 = v_shuffle32x4(v123, v_fmax_x86_32x4(v_shuffle32x4(v123, v123, 3, 3, 7, 7), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v129) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v129)), 0, 1, 2, 7);
            }
            v122 = v122 + 16;
            v124 = v124 - 1;
        } while (v124 != 0);
    } else {
        v131 = (uint32_t)v73;
        *(uint64_u *)&local_10d8[32] = v71;
        *(uint32_u *)&local_10a8[16] = v90 ^ 5;
        v132 = v_fmuladd32x4(v77, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v75, v_shuffle32x4(v131, v131, 0, 0, 0, 0))));
        local_ff8 = v_fadd32x4(v132, v7);
        sub_1410ce890(a1, local_1078, &local_ff8, 0);
        v133 = v_fmuladd32x4(v132, *(uint128_u *)local_1078, v11);
        v134 = *(uint64_u *)&local_1088[8];
        v135 = (v134 << 4) - mulhi_u64(v134, 0x124924924924924a) * 224;
        v136 = 0;
        v137 = (uint64_t)&local_e78[16];
        v138 = v133;
        do {
            v139 = (uint64_t)*(uint32_u *)(g_146520d10 + (v135 + (v136 << 2))) << 4;
            v140 = *(uint32_u *)(g_146520c30 + v139);
            v141 = *(uint32_u *)(g_146520c34 + v139);
            v142 = *(uint32_u *)(g_146520c38 + v139);
            v143 = v_fmuladd32x4(v77, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmul32x4(v75, v_shuffle32x4(v140, v140, 0, 0, 0, 0))));
            local_1038 = v_fadd32x4(v143, v7);
            sub_1410ce890(a1, local_10a8, &local_1038, 0);
            v144 = v_fmuladd32x4(v143, *(uint128_u *)local_10a8, v11);
            v136 = v136 + 1;
            *(uint128_t *)v137 = v144;
            v138 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v144, v133), v138);
            v137 = v137 + 16;
        } while (v91 != v136);
        v102 = *(ptr_u *)&local_10d8[40];
        v145 = (uint128_t)as_u32((float)*(int32_u *)&local_10a8[16]);
        v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
        v147 = rcpps(v146);
        v148 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v147, v146, u128(0xbf800000bf800000, 0xbf800000bf800000))), v147, v147), v138);
        v149 = v_fsub32x4(v133, v148);
        v150 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
        v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
        v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
        v153 = rsqrtps(v152);
        v154 = (uint64_t)&local_e78[16];
        v155 = v91;
        v123 = v_shuffle32x4(v148, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v152) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153), v152), 0, 1, 2, 7);
        do {
            v156 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v133, *(uint128_u *)v154), v123);
            v157 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
            v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
            v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
            v160 = rsqrtps(v159);
            v123 = v_shuffle32x4(v123, v_fmax_x86_32x4(v_shuffle32x4(v123, v123, 3, 3, 7, 7), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v159) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v160, v160), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v160, v160), v159)), 0, 1, 2, 7);
            v154 = v154 + 16;
            v155 = v155 - 1;
        } while (v155 != 0);
    }
    v161 = v_shuffle32x4(v123, v123, 3, 3, 7, 7);
    v162 = v_fmul32x4(v161, u128(0x3f4000003f400000, 0x3e8000003f400000));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v162, 0)) & 7) != 0) {
        v163 = v_fcmp_olt32x4(v73, 0);
        *(v256_u *)local_1078 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1078[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_1078 = 0x3f800000;
        *(uint32_u *)&local_1078[20] = 0x3f800000;
        *(uint32_u *)&local_1078[40] = 0x3f800000;
        v164 = v102->f0x1c_32;
        v165 = v_select32x4(v163, *(uint128_u *)((void *)v102 + 48), *(uint128_t *)((void *)v102 + 32));
        v166 = v102->f0x9c_32;
        v167 = rcpps(v165);
        v168 = v_fmul32x4(v73, v_fcmp_une32x4(v165, v165 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v165, v167, u128(0xbf800000bf800000, 0xbf800000bf800000))), v167, v167), v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v164, v164, 0, 0, 0, 0)), v_shuffle32x4(v166, v166, 0, 0, 0, 0))));
        v169 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
        v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
        v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
        v172 = rsqrtps(v171);
        v173 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v172, v172), v171), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v172, v172), v168);
        v174 = (uint32_t)v173;
        v175 = v_fmuladd32x4(v_shuffle32x4(v173, v173, 2, 2, 6, 6), v77, v_fmuladd32x4(v_shuffle32x4(v173, v173, 1, 1, 5, 5), v76, v_fmul32x4(v75, v_shuffle32x4(v174, v174, 0, 0, 0, 0))));
        if ((~(uint8_t)movemask32x4(v_eq32x4(v_fcmp_oeq32x4(v175, v175), 0)) & 7) != 0) {
            v176 = *(uint64_u *)&local_10d8[32];
            v177 = v176 > 5;
            local_fe8 = v_fmuladd32x4(v175, v_fmul32x4(v161, u128(0x3e8000003e800000, 0x3e8000003e800000)), v123);
            local_1008 = v175;
            sub_140c65070(local_1078, &local_fe8, &local_1008);
            v178 = (void *)sub_144febb80(local_958);
            *(uint128_t *)local_10a8 = v162;
            sub_14010a730(v178, local_1078, local_10a8);
            *(uint128_t *)&local_f98[32] = v123;
            v179 = sub_1400d0610(local_958, 0);
            v180 = a1->f0x230_16;
            v181 = v_sitof32x4(v_zext8to32x4(v102->f0x88_32));
            v182 = v_fmul32x4(v_shuffle32x4(v181, v181, 3, 2, 5, 4), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v183 = *(uint32_u *)(g_146176270 + (v177 << 2));
            v184 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
            v185 = v_sitof32x4(v_zext8to32x4(v102->f0x8c_32));
            v186 = (uint32_t)1 << ((uint8_t)v176 & 0x1f);
            v187 = v_fmul32x4(v_shuffle32x4(v185, v185, 3, 2, 5, 4), u128(0x3b8080813b808081, 0x3b8080813b808081));
            if ((uint8_t)v179 == 0) {
                if ((v186 & v180) != 0) {
                    v188 = *(ptr_u *)&local_10d8[40];
                    v189 = v_fsub32x4(v182, v_fcmp_olt32x4(0, v73) & v184);
                    v190 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4(v189, v189, 3, 2, 5, 4), u128(0x4380000043800000, 0x4380000043800000))));
                    v191 = v_fsub32x4(v187, v163 & v184);
                    v188->f0x88_32 = v_truncsatsu16to8x8(((uint128_t)v190 << 64) | v190);
                    v192 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4(v191, v191, 3, 2, 5, 4), u128(0x4380000043800000, 0x4380000043800000))));
                    v188->f0x8c_32 = v_truncsatsu16to8x8(((uint128_t)v192 << 64) | v192);
                    a1->f0x230_16 = a1->f0x230_16 & (uint16_t)~v186;
                }
                v193 = a1->f0x124_32 | 0x40000;
                a1->f0x124_32 = v193;
            } else {
                if ((v186 & v180) == 0) {
                    v194 = *(ptr_u *)&local_10d8[40];
                    v195 = v_fadd32x4(v182, v_select32x4(v_fcmp_olt32x4(0, v73), v184, u128(0x8000000080000000, 0x8000000080000000)));
                    v196 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4(v195, v195, 3, 2, 5, 4), u128(0x4380000043800000, 0x4380000043800000))));
                    v197 = v_fadd32x4(v187, v_select32x4(v163, v184, u128(0x8000000080000000, 0x8000000080000000)));
                    v194->f0x88_32 = v_truncsatsu16to8x8(((uint128_t)v196 << 64) | v196);
                    v198 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4(v197, v197, 3, 2, 5, 4), u128(0x4380000043800000, 0x4380000043800000))));
                    v194->f0x8c_32 = v_truncsatsu16to8x8(((uint128_t)v198 << 64) | v198);
                    a1->f0x230_16 = a1->f0x230_16 | (uint16_t)v186;
                }
                v199 = a1->f0x124_32 & 0xfffbffff;
                a1->f0x124_32 = v199;
            }
        }
    }
L_b61:
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v200 = *(uint64_u *)&local_4b8[392];
    if (__builtin_expect(!!((uint64_t)local_328 != v200 && v200 != 0), 0)) {
        sub_144d9c130(v200);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(local_958);
    return;
}
