#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1426d22a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/vfx/vfx_1400c0340.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_1407f32f0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"
#include "americas/src/sub_story/game/vfx/vfx_140c4abf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033e20.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/audio/audio_1413adb00.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/peds/peds_1414a7ef0.h"
#include "americas/src/sub_story/game/script/script_1414c1400.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"
#include "americas/src/sub_story/game/scene/scene_141670830.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/network/network_1416e7390.h"
#include "americas/src/sub_story/game/renderer/renderer_14172b5c0.h"
#include "americas/src/sub_story/game/task/ai_1417432a0.h"
#include "americas/src/sub_story/game/script/script_1417921a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141832f20.h"
#include "americas/src/sub_story/game/animation/animation_1418d8ad0.h"
#include "americas/src/sub_story/game/vfx/vfx_1418ee790.h"
#include "americas/src/sub_story/game/scene/scene_1418f70e0.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/network/network_141924ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a86c80.h"
#include "americas/src/sub_story/game/network/network_141a99690.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbb550.h"
#include "americas/src/sub_story/game/system/system_141c06840.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2b830.h"
#include "americas/src/sub_story/game/vfx/vfx_141c2b9a0.h"
#include "americas/src/sub_story/game/stats/stats_141c84e80.h"
#include "americas/src/sub_story/game/system/system_141f9e4c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc78e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7960.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7c80.h"
#include "americas/src/sub_story/game/system/system_141fc7cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14253da00.h"
#include "americas/src/sub_story/game/frontend/frontend_1426cf4a0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/animation/animation_142b89540.h"
#include "americas/src/sub_story/game/peds/peds_142db5140.h"
#include "americas/src/sub_story/game/peds/peds_1437fe840.h"
#include "americas/src/sub_story/game/peds/peds_1437ffb60.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/streaming/streaming_1438bff30.h"
#include "americas/src/sub_story/game/physics/physics_143bb5ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/system/system_144ec1180.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1458a8660.h"
#include "americas/src/sub_story/game/animation/animation_145cef080.h"

void sub_1426d22a0(struct s_1426d22a0_0 *a1, struct s_1426d22a0_1 *a2, uint64_t a3, struct s_1426d22a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    struct s_1426d22a0_32 *rsi;
    uint8_t v1, v16, v20, v53, v54, v60, v61, v73, v74, v78, v79, v131, v132, v133, v135, v140, v191,
        v195, v204, v243, v267, v268, v274, v275, v289, v291, v292, v308, v315, v317, v348, v349, v355,
        v356, v368, v369, v373, v374;
    uint64_t v2, v4, v6, v8, v10, v23, v24, v25, v26, v28, v29, v30, v31, v41, v45, v48, v59, v64, v67,
        v68, v69, v70, v71, v80, v83, v85, v86, v87, v89, v90, v91, v92, v96, v99, v100, v105, v117, v118,
        v124, v127, v137, v139, v192, v198, v200, v206, v207, v208, v209, v211, v212, v213, v214, v220,
        v222, v223, v228, v241, v244, v245, v246, v259, v262, v273, v278, v281, v282, v283, v284, v285,
        v287, v294, v298, v304, v305, v309, v310, v311, v314, v318, v322, v323, v324, v336, v340, v343,
        v354, v359, v362, v363, v364, v365, v366, v375, v378, v380, v381, v382, v384, v385, v386, v387,
        v391, v394, v395, v400, v401;
    struct s_1426d22a0_34 *v3;
    struct s_1426d22a0_35 *v5;
    float v7, v129, v141, v142, v187, v295, v296, v301, v303, v312;
    uint32_t v9, v13, v14, v32, v33, v34, v35, v37, v38, v46, v55, v56, v75, v84, v94, v102, v103, v106,
        v108, v110, v123, v144, v145, v146, v148, v150, v151, v154, v156, v157, v158, v159, v160, v161,
        v162, v164, v165, v168, v170, v171, v172, v173, v174, v176, v177, v180, v182, v183, v184, v185,
        v189, v190, v201, v216, v217, v225, v226, v229, v231, v233, v242, v247, v248, v249, v250, v252,
        v253, v260, v269, v270, v306, v325, v326, v328, v329, v330, v332, v333, v341, v350, v351, v370,
        v379, v389, v397, v398, v402, v404, v406;
    struct s_1414a85b0_0 *v11;
    struct s_1426d22a0_39 *v12;
    struct s_1414a8b20_0 *v15;
    struct s_1414a8b20_3 *v17;
    struct s_1452e2b10_0 *v18;
    struct s_1426d22a0_37 *v19, *v27, *v240, *v316;
    struct s_1426d22a0_38 *v21, *v134;
    uint16_t v22, v57, v62, v65, v66, v76, v81, v95, v97, v130, v197, v199, v202, v205, v218, v221, v271,
        v276, v279, v280, v352, v357, v360, v361, v371, v376, v390, v392;
    bool v36, v43, v47, v49, v52, v58, v63, v72, v77, v82, v88, v93, v98, v104, v107, v112, v116, v194,
        v203, v210, v215, v219, v227, v230, v235, v239, v251, v257, v261, v263, v266, v272, v277, v286,
        v327, v331, v338, v342, v344, v347, v353, v358, v367, v372, v377, v383, v388, v393, v399, v403,
        v408, v412;
    void *v39, *v44, *v101, *v119, *v120, *v121, *v125, *v147, *v152, *v155, *v166, *v169, *v178, *v181,
        *v224, *v254, *v258, *v319, *v320, *v321, *v334, *v339, *v396;
    int64_t v40, v42, v50, v51, v109, v111, v113, v114, v115, v232, v234, v236, v237, v238, v255, v256,
        v264, v265, v335, v337, v345, v346, v405, v407, v409, v410, v411;
    uint128_t v122, v136, v149, v153, v163, v167, v175, v179, v188, v290, v293, v297, v302, v313;
    struct s_141c84ea0_1 *v126;
    int8_t v128, v288;
    int32_t v138;
    struct s_1426d22a0_40 *v143;
    struct s_1426d22a0_41 *v186;
    struct s_1426d22a0_44 *v193;
    struct s_1426d22a0_45 *v196;
    struct s_1426d22a0_47 *v299;
    struct s_1426d4a70_3 *v300;
    struct s_1426d22a0_51 *v307;
    uint8_t local_180[16];
    uint8_t local_15c[60];
    uint8_t local_120[104];
    uint8_t local_b2[10];
    uint8_t local_a8[24];

    v1 = a4->f0xa_8 & 0x10;
    *(uint64_u *)&local_15c[44] = a3;
    if (v1 != 0) {
        a4->f0x20_f32 = f32_max_x86(a1->f0x70_f32, a4->f0x20_f32);
    } else {
        v2 = a5;
        if ((*(uint8_t *)(v2 + 4) & 8) != 0) {
            v3 = (struct s_1426d22a0_34 *)sub_144e23bb0(a2->f0x9c_32);
            if (__builtin_expect(!!(v3 != NULL), 1)) {
                if ((v3->f0x10_8 & 1) != 0) {
                    rsi = *(ptr_u *)&g_14ab83d78;
                    v4 = sub_144feb630(v3, 0);
                    v5 = (struct s_1426d22a0_35 *)sub_144f1ba00(rsi->f0xc_32, rsi->f0x10_64, (uint16_t)v4);
                    if (v5 != NULL && (v5->f0x38_8 & 0x20) != 0) {
                        a4->f0x8_8 = a4->f0x8_8 | 0xa0;
                    }
                }
            }
        }
        v6 = *(uint64_u *)v2;
        if ((v6 & 0x10000003000102) == 0) {
            v7 = a1->f0x70_f32;
            if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7)), 0)) {
                if (!((v6 >> 30) & 1)) {
                    return;
                }
                v8 = a1->f0x68_64;
                *(uint64_u *)&local_a8[16] = a1->f0x88_64;
                *(uint128_t *)local_a8 = *(uint128_u *)((void *)a1 + 120);
                v9 = a1->f0x60_32;
                v10 = (uint64_t)v9 & 0x1ffff;
                if (v10 == 0x1ffff) {
                    v11 = NULL;
                } else {
                    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                    if (v12 == NULL) {
                        v11 = NULL;
                    } else {
                        v13 = v12->f0x30_32;
                        v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
                        v11 = (struct s_1414a85b0_0 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0);
                    }
                }
                v15 = (struct s_1414a8b20_0 *)sub_14111dbe0(a2);
                if (v15 == NULL) {
                    return;
                }
                v16 = (uint8_t)sub_1437ffb60((__clobbered_rcx & 0xffffffffffffff00) | a4->f0x8_8);
                sub_1437fe840(local_120, v11, local_a8, *(uint32_u *)&g_14abbef40, a4->f0x10_32, v8, a4->f0x50_32, v16, 0);
                v17 = (struct s_1414a8b20_3 *)sub_1414a85b0(v11);
                sub_1414a8b20(v15, local_120, a4->f0x14_32, v17, 0, 0, 0);
                v18 = *(ptr_u *)&local_120[8];
                if (v18 == NULL) {
                    return;
                }
                sub_1452e2b10(v18, *(uint16_u *)local_120);
                return;
            }
        }
        a4->f0xa_8 = (a4->f0xa_8 & 0xdf) | ((uint8_t)(v6 >> 12) & 0x20);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v19 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_15c[28] = a1;
        *(ptr_u *)&local_15c[4] = a2;
        *(ptr_u *)&local_b2[2] = (void *)v19 + 5003;
        if (__builtin_expect(!!(a2 != NULL), 1)) {
            v20 = v19->f0x138b_8;
            v21 = (struct s_1426d22a0_38 *)sub_144da6540(a2->f0x9c_32);
            if (__builtin_expect(!!(v21 != NULL && v20 != 0), 1)) {
                v22 = v21->f0x33ba_16;
                v23 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
                v24 = (uint64_t)v22 & 0xff;
                if (v24 != 255) {
                    v25 = (uint64_t)((uint32_t)v24 >> 6) << 3;
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v25 + 5008) >> ((uint64_t)v22 & 0x3f)) & 1) goto L_b39;
                    v26 = (uint64_t)1 << ((uint8_t)v22 & 0x3f);
                    v27 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v28 = *(uint64_u *)((void *)v27 + v25 + 5016);
                    if (__builtin_expect(!!((v28 & v26) != 0), 1)) {
                        *(uint64_u *)((void *)v27 + 5016 + v25) = ~v26 & v28;
                        v29 = (uint8_t)v21->f0x33ba_16;
                        v30 = v29 * 24;
                        v31 = v30 + (uint64_t)g_14a9b3708;
                        v32 = atomic_add32(v31, 0xffffffff);
                        v33 = v32 - 1;
                        if ((uint8_t)v33 == 0) {
                            if ((v33 & 0xff0000) == 0) {
                                if ((v33 & 0xff00) != 0) {
                                    v34 = *(uint32_u *)v31;
                                    for (;;) {
                                        v35 = atomic_cas32(v31, v34, v34 & 0xffff00ff);
                                        v36 = v34 == v35;
                                        v37 = v36 ? (uint64_t)v34 : (uint64_t)v35;
                                        if (v34 != v35) {
                                            v34 = v37;
                                        } else {
                                            break;
                                        }
                                    }
                                    v38 = (v37 >> 8) & 0xff;
                                    if (v38 != 0) {
                                        v39 = (void *)g_14a9b3710 + v30;
                                        v40 = *(uint64_u *)v39;
                                        v41 = (uint64_t)v38 << 32;
                                        *(uint64_u *)local_120 = v40;
                                        for (;;) {
                                            if (v40 < 0) {
                                                if ((uint8_t)sub_1400062d0(v39, v38, local_120) != 0) break;
                                                v40 = *(uint64_u *)local_120;
                                            } else {
                                                v42 = atomic_cas64((uint64_t)v39, (uint64_t)v40, v40 + v41);
                                                v43 = v40 == v42;
                                                v40 = v43 ? v40 : v42;
                                                if (*(uint64_u *)local_120 == (uint64_t)v40) break;
                                                *(uint64_u *)local_120 = v40;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v44 = (void *)g_14a9b3718 + v30;
                                v45 = v33;
                                for (;;) {
                                    if (((uint32_t)v45 & 0xff0000) == 0) break;
                                    v46 = atomic_cas32(v31, (uint32_t)v45, (uint32_t)(v45 - 0x10000));
                                    v47 = (uint32_t)v45 == v46;
                                    v48 = v47 ? (uint64_t)(uint32_t)v45 : (uint64_t)v46;
                                    v49 = (uint32_t)v45 != v46;
                                    if (v49) {
                                        v45 = v48;
                                    } else {
                                        v50 = *(uint64_u *)v44;
                                        for (;;) {
                                            *(uint64_u *)local_120 = v50;
                                            for (;;) {
                                                if (v50 > -1) {
                                                    v51 = atomic_cas64((uint64_t)v44, (uint64_t)v50, (uint64_t)(v50 + 4294967296));
                                                    v52 = v50 == v51;
                                                    v50 = v52 ? v50 : v51;
                                                    if (*(uint64_u *)local_120 == (uint64_t)v50) goto break_b265;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v44, 1, local_120) != 0) goto break_b265;
                                                v50 = *(uint64_u *)local_120;
                                            }
                                        }
                                    }
                                break_b265:
                                    if (!v49) break;
                                }
                            }
                        }
                        v53 = v21->f0x33bb_8;
                        v54 = v21->f0x33ba_8;
                        v55 = (uint64_t)v53 - 1;
                        v56 = ((uint32_t)v53 << 8) | v54;
                        v57 = atomic_cas16((uint64_t)&v21->f0x33ba_8, (uint16_t)v56, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v55 == 0) | v54) | ((uint32_t)(uint8_t)v55 << 8)));
                        v58 = (uint16_t)v56 == v57;
                        v59 = v58 ? (uint64_t)v56 : ((uint64_t)v56 & 0xffffffffffff0000) | v57;
                        if (__builtin_expect(!!(v58), 0)) {
                            v60 = v55;
                        } else {
                            for (;;) {
                                v61 = (uint8_t)(v59 >> 8) - 1;
                                v62 = atomic_cas16((uint64_t)&v21->f0x33ba_8, (uint16_t)v59, (uint16_t)(((uint8_t)(v59 >> 8) == 1 ? 255 : (uint32_t)v59 & 0xff) | ((uint32_t)v61 << 8)));
                                v63 = (uint16_t)v59 == v62;
                                if ((uint16_t)v59 != v62) {
                                    v59 = v63 ? v59 : (v59 & 0xffffffffffff0000) | v62;
                                } else {
                                    v60 = v61;
                                    break;
                                }
                            }
                        }
                        if (v60 == 0) {
                            v64 = v29 << 32;
                            v65 = *(uint16_u *)&g_14a9b3dac;
                            v66 = *(uint16_u *)&g_14a9b3dae;
                            v67 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v68 = v65;
                                *(uint16_u *)(g_14a9b3d20 + (v29 << 1)) = v65;
                                v69 = (uint32_t)v67;
                                v70 = (v68 << 32) | ((uint64_t)v66 << 48) | v69;
                                v71 = atomic_cas64((uint64_t)&g_14a9b3da8, v70, (v68 << 48) | v64 | v69);
                                v72 = v70 == v71;
                                v67 = v72 ? v70 : v71;
                                v65 = v67 >> 32;
                                v66 = v67 >> 48;
                            } while (v70 != v71);
                        }
                        v23 = 0;
                    }
                }
                v73 = v21->f0x33bb_8;
                v74 = v21->f0x33ba_8;
                v75 = ((uint32_t)v73 << 8) | v74;
                v76 = atomic_cas16((uint64_t)&v21->f0x33ba_8, (uint16_t)v75, (uint16_t)(((uint32_t)(uint8_t)(v73 + 1) << 8) | v74));
                v77 = (uint16_t)v75 == v76;
                if (v77) {
                    v78 = v73;
                    v79 = v74;
                } else {
                    v80 = v77 ? (uint64_t)v75 : ((uint64_t)v75 & 0xffffffffffff0000) | v76;
                    for (;;) {
                        v81 = atomic_cas16((uint64_t)&v21->f0x33ba_8, (uint16_t)v80, (uint16_t)((uint32_t)v80 + 256));
                        v82 = (uint16_t)v80 == v81;
                        if ((uint16_t)v80 != v81) {
                            v80 = v82 ? v80 : (v80 & 0xffffffffffff0000) | v81;
                        } else {
                            break;
                        }
                    }
                    v78 = (uint32_t)v80 >> 8;
                    v79 = v80;
                }
                *(ptr_u *)&local_120[88] = a4;
                *(uint64_u *)&local_15c[36] = v23;
                if (v78 != 0) {
                    for (; v79 == 255; v79 = v21->f0x33ba_16) {
                    }
                } else {
                    for (;;) {
                    continue_1426d248f:
                        v83 = *(uint64_u *)&g_14a9b3da8;
                        v84 = v83 >> 32;
                        if ((uint16_t)(v83 >> 32) == 64) continue;
                        v85 = v83 >> 48;
                        v86 = (uint32_t)(v83 + 1) | ((v85 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v85 << 1)) << 48));
                        v87 = atomic_cas64((uint64_t)&g_14a9b3da8, v83, v86);
                        v88 = v83 == v87;
                        if (!v88) {
                            v89 = v88 ? v83 : v87;
                            for (;;) {
                                v84 = v89 >> 32;
                                if ((uint16_t)(v89 >> 32) == 64) goto continue_1426d248f;
                                v90 = v89 >> 48;
                                v91 = (uint32_t)(v89 + 1) | ((v90 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v90 << 1)) << 48));
                                v92 = atomic_cas64((uint64_t)&g_14a9b3da8, v89, v91);
                                v93 = v89 == v92;
                                if (v89 != v92) {
                                    v89 = v93 ? v89 : v92;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v84 <= 63) break;
                    }
                    v94 = (uint8_t)v84;
                    v95 = v94 | 0x100;
                    v96 = (uint32_t)v79 | 0x100;
                    for (;;) {
                        v97 = atomic_cas16((uint64_t)&v21->f0x33ba_8, (uint16_t)v96, v95);
                        v98 = (uint16_t)v96 == v97;
                        v96 = v98 ? v96 : (v96 & 0xffffffffffff0000) | v97;
                        if (v98) break;
                        v95 = ((uint32_t)v96 & 0xffffff00) | v94;
                    }
                    v79 = v84;
                }
                v99 = (uint64_t)v79 * 24;
                v100 = v99 + (uint64_t)g_14a9b3708;
                v101 = (void *)g_14a9b3718 + v99;
                v102 = *(uint32_u *)v100;
                for (;;) {
                continue_b42:
                    if ((v102 & 0x10000ff) == 0) {
                        v103 = atomic_cas32(v100, v102, v102 | 0x1000000);
                        v104 = v102 == v103;
                        if (v102 == v103) break;
                        v102 = v104 ? (uint64_t)v102 : (uint64_t)v103;
                    } else {
                        v105 = v102;
                        v106 = atomic_cas32(v100, v102, v102 + 0x10000);
                        v107 = v102 == v106;
                        if (v102 != v106) {
                            v102 = v107 ? v105 : (uint64_t)v106;
                            continue;
                        }
                        v108 = ((uint32_t)*(uint64_u *)v101 >> 7) & 0xffffff;
                        v109 = *(uint64_u *)v101;
                        v110 = v108;
                        while (v110 != 0) {
                            if (__builtin_expect(!!(v109 < 4294967296), 0)) {
                                pause();
                                v109 = *(uint64_u *)v101;
                            } else {
                                v111 = atomic_cas64((uint64_t)v101, (uint64_t)v109, (uint64_t)(v109 + -4294967296));
                                v112 = v109 == v111;
                                v113 = v112 ? v109 : v111;
                                if (v109 == v113) {
                                    v102 = v105;
                                    goto continue_b42;
                                }
                                v109 = v113;
                            }
                            v110 = v110 - 1;
                        }
                        v114 = *(uint64_u *)v101;
                        do {
                            *(uint64_u *)local_120 = v114;
                            for (; v114 <= 4294967295; v114 = *(uint64_u *)local_120) {
                                if ((uint8_t)sub_140006180(v101, 1, local_120) != 0) {
                                    v102 = v105;
                                    goto continue_b42;
                                }
                            }
                            v115 = atomic_cas64((uint64_t)v101, (uint64_t)v114, (uint64_t)(v114 + -4294967296));
                            v116 = v114 == v115;
                            v114 = v116 ? v114 : v115;
                        } while (*(uint64_u *)local_120 != (uint64_t)v114);
                        v102 = v105;
                    }
                }
                a4 = *(ptr_u *)&local_120[88];
                a2 = *(ptr_u *)&local_15c[4];
                a1 = *(ptr_u *)&local_15c[28];
                v2 = a5;
                v117 = (uint64_t)1 << (v79 & 0x3f);
                v118 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v79 >> 6 << 3);
                v119 = (void *)(v118 + 5016);
                *(uint64_u *)v119 = *(uint64_u *)v119 | v117;
                v120 = (void *)(v118 + 5008);
                *(uint64_u *)v120 = *(uint64_u *)v120 | v117;
                *(uint64_u *)&local_15c[20] = (v117 & 0xffffffffffffff00) | 1;
                goto L_b59;
            }
            if (v21 == NULL) goto L_1426d2574;
        L_b39:
            *(uint64_u *)&local_15c[20] = 0;
            *(uint64_u *)&local_15c[36] = 0;
        L_b59:
            v121 = (void *)v21 + 160;
            *(ptr_u *)&local_120[96] = v121;
            *(uint64_u *)&local_15c[12] = ((uint64_t)v121 & 0xffffffffffffff00) | 1;
            goto L_b60;
        }
    L_1426d2574:
        *(uint64_u *)&local_15c[20] = 0;
        *(uint64_u *)&local_15c[36] = 0;
        *(uint64_u *)&local_15c[12] = 0;
        *(uint64_u *)&local_120[96] = 0;
        v21 = NULL;
    L_b60:
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v122);
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
            v123 = (uint32_t)sub_1418f70e0(a2, a1->f0x70_32, a4->f0x14_32, v122);
        } else if ((a4->f0xd_8 & 0x20) != 0) {
            v123 = 0;
        } else {
            v123 = (uint32_t)sub_1418f70e0(a2, a1->f0x70_32, a4->f0x14_32, v122);
        }
        v124 = a7;
        v125 = (void *)a6;
        v126 = *(ptr_u *)&local_15c[44];
        *(uint32_u *)local_15c = v123;
        v127 = sub_1426d3fb0(a1, a2, v126, a4, v2, v125, (uint32_t)v122, local_15c, v124);
        v128 = a4->f0x8_8;
        a4->f0x8_8 = (v128 & 0xef) | ((uint8_t)v127 << 4);
        v129 = *(float_u *)local_15c;
        if (v128 >= 0) {
            sub_1426d4150(*(uint64_u *)&local_15c[28], local_120, a2, a4, v2, v125, v129, v124);
            v130 = *(uint16_u *)local_120;
            a1 = *(ptr_u *)&local_15c[28];
            v131 = (a4->f0x9_8 & 0xfd) | ((uint8_t)v130 & 2);
            a4->f0x8_8 = (a4->f0x8_8 & 0x7f) | ((v130 != 0) << 7);
            a4->f0x9_8 = v131;
        }
        v132 = (uint8_t)sub_1426d4260(a1->f0x7c_32, a2, *(uint64_u *)&local_15c[44], a4, v2, *(uint64_u *)v125, v129, v124);
        v133 = *(uint8_t *)&local_15c[12];
        a4->f0x8_8 = (a4->f0x8_8 & 0xbf) | (v132 << 6);
        if (v133 == 0) {
            v134 = v21;
        } else {
            v135 = *(uint8_t *)&g_1478afbfb;
            v134 = *(ptr_u *)&local_120[96];
            if (v135 <= 63 && (v132 | (*(uint8_t *)((void *)v21 + v135 + 4336) == 0)) == 0 && (a4->f0xa_8 & 0x20) == 0 && (*(uint8_t *)(v2 + 1) & 1) == 0) {
                ((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v136);
                if (0.0f >= as_f32((uint32_t)v136) - v129) {
                    v137 = *(uint64_u *)&g_146df5b88;
                    v138 = v134->f0xbe0_8;
                    v139 = (uint64_t)(uint32_t)v137 * 0x5cdcfaa7 + (v137 >> 32);
                    *(uint64_u *)&g_146df5b88 = v139;
                    if ((int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v139 & 0x7fff) * 0.0030517578f) < v138) {
                        v140 = *(uint8_t *)&local_15c[20];
                        a1->f0x70_32 = 0;
                        if (v140 != 0) goto L_b280;
                        return;
                    }
                }
            }
            v141 = v134->f0xc64_f32;
            if (v141 > 0.0f) {
                v142 = v129 * 0.01f * v141;
                v129 = f32_max_x86(0.0f, v129 - v142);
                *(float_u *)local_15c = v129;
                v134->f0xc60_f32 = v142 + v134->f0xc60_f32;
            }
        }
        v143 = (struct s_1426d22a0_40 *)sub_140c63a70(a2);
        if (v143 != NULL) {
            if (v143->f0x0_8 == 1) {
                if ((uint8_t)sub_140c63a50(v143) != 0) {
                    v144 = a4->f0x50_32;
                    v145 = a4->f0x54_32;
                    if (v145 == 1) {
                        if (v144 == 0) goto L_b126;
                        v146 = *(uint32_u *)&g_14a9b1a88;
                        if (v146 == 0) goto L_b126;
                        v147 = *(ptr_u *)&g_14a9b1a90;
                        v148 = v146 - 1;
                        v149 = (uint8_t)v144 & 0x7f;
                        v150 = v144 >> 7;
                        for (;;) {
                            v151 = v150 & v148;
                            v152 = v147 + (uint64_t)v151 * 272;
                            v153 = *(uint128_t *)v152;
                            v154 = movemask8x16(v_eq8x16(v153, v_shuffle8x16(v149, v149, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v154 != 0) {
                                v155 = v152 + 16;
                                v156 = (uint16_t)v154;
                                do {
                                    v157 = ctz32(v156);
                                    v2 = v157 << 4;
                                    if (*(uint32_u *)(v155 + v2) == v144) {
                                        v158 = v151;
                                        v159 = v157;
                                        goto break_b121;
                                    }
                                    v160 = (v156 - 1) & v156;
                                    v156 = v160;
                                } while (v156 != 0);
                            }
                            if (movemask8x16(v_select8x16(v153, v_neg8x16(v153), v153) & v_ne8x16(v153, 0)) != 0) goto L_b126;
                            v150 = v151 + 1;
                        }
                    } else if (v145 != 0) {
                        if (v144 == 0) goto L_b126;
                        v161 = *(uint32_u *)&g_14a9b1a88;
                        if (v161 == 0) goto L_b126;
                        v147 = *(ptr_u *)&g_14a9b1a90;
                        v162 = v161 - 1;
                        v163 = (uint8_t)v144 & 0x7f;
                        v164 = v144 >> 7;
                        for (;;) {
                            v165 = v164 & v162;
                            v166 = v147 + (uint64_t)v165 * 272;
                            v167 = *(uint128_t *)v166;
                            v168 = movemask8x16(v_eq8x16(v167, v_shuffle8x16(v163, v163, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v168 != 0) {
                                v169 = v166 + 16;
                                v170 = (uint16_t)v168;
                                do {
                                    v171 = ctz32(v170);
                                    v2 = v171 << 4;
                                    if (*(uint32_u *)(v169 + v2) == v144) {
                                        v158 = v165;
                                        v159 = v171;
                                        goto break_b121;
                                    }
                                    v172 = (v170 - 1) & v170;
                                    v170 = v172;
                                } while (v170 != 0);
                            }
                            if (movemask8x16(v_select8x16(v167, v_neg8x16(v167), v167) & v_ne8x16(v167, 0)) != 0) goto L_b126;
                            v164 = v165 + 1;
                        }
                    } else {
                        if (v144 == 0) goto L_b126;
                        v173 = *(uint32_u *)&g_14a9b1a88;
                        if (v173 == 0) goto L_b126;
                        v147 = *(ptr_u *)&g_14a9b1a90;
                        v174 = v173 - 1;
                        v175 = (uint8_t)v144 & 0x7f;
                        v176 = v144 >> 7;
                        for (;;) {
                            v177 = v176 & v174;
                            v178 = v147 + (uint64_t)v177 * 272;
                            v179 = *(uint128_t *)v178;
                            v180 = movemask8x16(v_eq8x16(v179, v_shuffle8x16(v175, v175, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v180 != 0) {
                                v181 = v178 + 16;
                                v182 = (uint16_t)v180;
                                do {
                                    v183 = ctz32(v182);
                                    v2 = v183 << 4;
                                    if (*(uint32_u *)(v181 + v2) == v144) {
                                        v158 = v177;
                                        v159 = v183;
                                        goto break_b121;
                                    }
                                    v184 = (v182 - 1) & v182;
                                    v182 = v184;
                                } while (v182 != 0);
                            }
                            if (movemask8x16(v_select8x16(v179, v_neg8x16(v179), v179) & v_ne8x16(v179, 0)) != 0) goto L_b126;
                            v176 = v177 + 1;
                        }
                    }
                break_b121:
                    v185 = (v158 << 4) | v159;
                    if (v185 != -1) {
                        v186 = *(ptr_u *)(v147 + (uint64_t)(v185 >> 4) * 272 + ((v159 & 0xf) << 4) + 24);
                        if (v186 != NULL && v186->f0x48_8 == 1) {
                            v187 = a1->f0x70_f32 * v186->f0x4c_f32;
                            if (v187 > v129) {
                                *(float_u *)local_15c = v187;
                            }
                        }
                    }
                }
            }
        }
    L_b126:
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v188);
        v189 = a2->f0x9c_32;
        *(uint64_u *)&local_15c[12] = sub_145049640(v189);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v190 = v189;
        } else {
            sub_1455db994();
            v190 = *(uint32_u *)(*(uint64_u *)&local_15c[4] + 156);
        }
        v191 = *(uint8_t *)*(uint64_u *)&local_b2[2];
        v192 = ((uint64_t)v134 & 0xffffffffffffff00) | v191;
        v193 = (struct s_1426d22a0_44 *)sub_144fa1860(v190);
        *(ptr_u *)&local_15c[52] = v21;
        v194 = v193 == NULL;
        if (v194 || v191 == 0) {
            if (v194) {
                v195 = 0;
                v196 = *(ptr_u *)&local_15c[4];
            } else {
                v195 = (v193->f0xe6d_8 & 0x20) >> 5;
                v196 = *(ptr_u *)&local_15c[4];
            }
        } else {
            v197 = v193->f0x20_16;
            v198 = (uint64_t)v197 & 0xff;
            if (v198 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v198 >> 6) << 3) + 5016) >> ((uint64_t)v197 & 0x3f)) & 1) {
                    v195 = (v193->f0xe6d_8 & 0x20) >> 5;
                    v196 = *(ptr_u *)&local_15c[4];
                    goto L_b172;
                }
            }
            v199 = ((uint32_t)v197 & 0xffffff00) + v198 + 256;
            v200 = v197;
            v201 = v197;
            for (;;) {
                v202 = atomic_cas16((uint64_t)&v193->f0x20_8, (uint16_t)v200, v199);
                v203 = (uint16_t)v200 == v202;
                v200 = v203 ? v200 : (v200 & 0xffffffffffff0000) | v202;
                if (v203) break;
                v199 = (uint32_t)v200 + 256;
                v201 = v200;
            }
            *(ptr_u *)&local_120[88] = a4;
            if ((uint16_t)v201 > 255) {
                if ((uint8_t)v201 != 255) {
                    v204 = v201;
                } else {
                    do {
                        v205 = v193->f0x20_16;
                    } while ((uint8_t)v205 == 255);
                    v204 = v205;
                }
            } else {
                for (;;) {
                continue_1426d2f50:
                    v206 = *(uint64_u *)&g_14a9b3da8;
                    v204 = v206 >> 32;
                    if ((uint16_t)(v206 >> 32) == 64) continue;
                    v207 = v206 >> 48;
                    v208 = (uint32_t)(v206 + 1) | ((v207 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v207 << 1)) << 48));
                    v209 = atomic_cas64((uint64_t)&g_14a9b3da8, v206, v208);
                    v210 = v206 == v209;
                    if (!v210) {
                        v211 = v210 ? v206 : v209;
                        for (;;) {
                            v204 = v211 >> 32;
                            if ((uint16_t)(v211 >> 32) == 64) goto continue_1426d2f50;
                            v212 = v211 >> 48;
                            v213 = (uint32_t)(v211 + 1) | ((v212 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v212 << 1)) << 48));
                            v214 = atomic_cas64((uint64_t)&g_14a9b3da8, v211, v213);
                            v215 = v211 == v214;
                            if (v211 != v214) {
                                v211 = v215 ? v211 : v214;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v204 <= 63) break;
                }
                v216 = v204;
                v217 = v201 | 0x100;
                v218 = atomic_cas16((uint64_t)&v193->f0x20_8, (uint16_t)v217, (uint16_t)(v216 | 0x100));
                v219 = (uint16_t)v217 == v218;
                v220 = v219 ? (uint64_t)v217 : ((uint64_t)v217 & 0xffffffffffff0000) | v218;
                while (!v219) {
                    v221 = atomic_cas16((uint64_t)&v193->f0x20_8, (uint16_t)v220, (uint16_t)(((uint32_t)v220 & 0xffffff00) | v216));
                    v219 = (uint16_t)v220 == v221;
                    v220 = v219 ? v220 : (v220 & 0xffffffffffff0000) | v221;
                }
            }
            v222 = (uint64_t)v204 * 24;
            v223 = v222 + (uint64_t)g_14a9b3708;
            v224 = (void *)g_14a9b3710 + v222;
            v225 = *(uint32_u *)v223;
            for (;;) {
            continue_b151:
                if ((v225 & 0x1ff0000) == 0) {
                    v226 = atomic_cas32(v223, v225, v225 + 1);
                    v227 = v225 == v226;
                    if (v225 == v226) break;
                    v225 = v227 ? (uint64_t)v225 : (uint64_t)v226;
                } else {
                    v228 = v225;
                    v229 = atomic_cas32(v223, v225, v225 + 256);
                    v230 = v225 == v229;
                    if (__builtin_expect(!!(v225 != v229), 1)) {
                        v225 = v230 ? v228 : (uint64_t)v229;
                        continue;
                    }
                    v231 = ((uint32_t)*(uint64_u *)v224 >> 7) & 0xffffff;
                    v232 = *(uint64_u *)v224;
                    v233 = v231;
                    while (v233 != 0) {
                        if (__builtin_expect(!!(v232 < 4294967296), 0)) {
                            pause();
                            v232 = *(uint64_u *)v224;
                        } else {
                            v234 = atomic_cas64((uint64_t)v224, (uint64_t)v232, (uint64_t)(v232 + -4294967296));
                            v235 = v232 == v234;
                            v236 = v235 ? v232 : v234;
                            if (v232 == v236) {
                                v225 = v228;
                                goto continue_b151;
                            }
                            v232 = v236;
                        }
                        v233 = v233 - 1;
                    }
                    v237 = *(uint64_u *)v224;
                    do {
                        *(uint64_u *)local_120 = v237;
                        for (; v237 <= 4294967295; v237 = *(uint64_u *)local_120) {
                            if (__builtin_expect(!!((uint8_t)sub_140006180(v224, 1, local_120) != 0), 0)) {
                                v225 = v228;
                                goto continue_b151;
                            }
                        }
                        v238 = atomic_cas64((uint64_t)v224, (uint64_t)v237, (uint64_t)(v237 + -4294967296));
                        v239 = v237 == v238;
                        v237 = v239 ? v237 : v238;
                    } while (*(uint64_u *)local_120 != (uint64_t)v237);
                    v225 = v228;
                }
            }
            v240 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v241 = (uint64_t)v240 + ((uint64_t)((uint32_t)v204 >> 6) << 3) + 5016;
            *(uint64_u *)v241 = *(uint64_u *)v241 | ((uint64_t)1 << (v204 & 0x3f));
            v242 = v193->f0xe68_64 >> 45;
            v243 = v193->f0x20_16;
            v244 = (uint64_t)v240 + ((uint64_t)((uint32_t)v243 >> 6) << 3) + 5016;
            *(uint64_u *)v244 = *(uint64_u *)v244 & rol64(0xfffffffffffffffe, v243 & 0x3f);
            v192 = (uint8_t)v193->f0x20_16;
            v245 = v192 * 24;
            v246 = v245 + (uint64_t)g_14a9b3708;
            v247 = atomic_add32(v246, 0xffffffff);
            v248 = v247 - 1;
            if ((uint8_t)v248 == 0) {
                if ((v248 & 0xff0000) == 0) {
                    if ((v248 & 0xff00) == 0) {
                        v2 = 0x100000000;
                    } else {
                        v249 = *(uint32_u *)v246;
                        for (;;) {
                            v250 = atomic_cas32(v246, v249, v249 & 0xffff00ff);
                            v251 = v249 == v250;
                            v252 = v251 ? (uint64_t)v249 : (uint64_t)v250;
                            if (v249 != v250) {
                                v249 = v252;
                            } else {
                                break;
                            }
                        }
                        v253 = (v252 >> 8) & 0xff;
                        if (v253 == 0) {
                            v2 = 0x100000000;
                        } else {
                            v254 = (void *)g_14a9b3710 + v245;
                            v255 = *(uint64_u *)v254;
                            v2 = (uint64_t)v253 << 32;
                            *(uint64_u *)local_120 = v255;
                            for (;;) {
                                if (v255 < 0) {
                                    if ((uint8_t)sub_1400062d0(v254, v253, local_120) != 0) break;
                                    v255 = *(uint64_u *)local_120;
                                } else {
                                    v256 = atomic_cas64((uint64_t)v254, (uint64_t)v255, v255 + v2);
                                    v257 = v255 == v256;
                                    v255 = v257 ? v255 : v256;
                                    if (*(uint64_u *)local_120 == (uint64_t)v255) break;
                                    *(uint64_u *)local_120 = v255;
                                }
                            }
                        }
                    }
                } else {
                    v258 = (void *)g_14a9b3718 + v245;
                    v259 = v248;
                    for (;;) {
                        if (((uint32_t)v259 & 0xff0000) == 0) {
                            v2 = 0x100000000;
                            break;
                        }
                        v260 = atomic_cas32(v246, (uint32_t)v259, (uint32_t)(v259 - 0x10000));
                        v261 = (uint32_t)v259 == v260;
                        v262 = v261 ? (uint64_t)(uint32_t)v259 : (uint64_t)v260;
                        v263 = (uint32_t)v259 != v260;
                        if (v263) {
                            v259 = v262;
                        } else {
                            v264 = *(uint64_u *)v258;
                            for (;;) {
                                *(uint64_u *)local_120 = v264;
                                for (;;) {
                                    if (v264 > -1) {
                                        v265 = atomic_cas64((uint64_t)v258, (uint64_t)v264, (uint64_t)(v264 + 4294967296));
                                        v266 = v264 == v265;
                                        v264 = v266 ? v264 : v265;
                                        if (*(uint64_u *)local_120 == (uint64_t)v264) goto break_b229;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v258, 1, local_120) != 0) goto break_b229;
                                    v264 = *(uint64_u *)local_120;
                                }
                            }
                        }
                    break_b229:
                        if (!v263) {
                            v2 = 0x100000000;
                            break;
                        }
                    }
                }
            } else {
                v2 = 0x100000000;
            }
            v267 = v193->f0x21_8;
            v268 = v193->f0x20_8;
            v195 = v242 & 1;
            v269 = (uint64_t)v267 - 1;
            v270 = ((uint32_t)v267 << 8) | v268;
            v271 = atomic_cas16((uint64_t)&v193->f0x20_8, (uint16_t)v270, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v269 == 0) | v268) | ((uint32_t)(uint8_t)v269 << 8)));
            v272 = (uint16_t)v270 == v271;
            v273 = v272 ? (uint64_t)v270 : ((uint64_t)v270 & 0xffffffffffff0000) | v271;
            if (v272) {
                v274 = v269;
            } else {
                for (;;) {
                    v275 = (uint8_t)(v273 >> 8) - 1;
                    v276 = atomic_cas16((uint64_t)&v193->f0x20_8, (uint16_t)v273, (uint16_t)(((uint8_t)(v273 >> 8) == 1 ? 255 : (uint32_t)v273 & 0xff) | ((uint32_t)v275 << 8)));
                    v277 = (uint16_t)v273 == v276;
                    if ((uint16_t)v273 != v276) {
                        v273 = v277 ? v273 : (v273 & 0xffffffffffff0000) | v276;
                    } else {
                        v274 = v275;
                        break;
                    }
                }
            }
            a4 = *(ptr_u *)&local_120[88];
            a1 = *(ptr_u *)&local_15c[28];
            v124 = a7;
            if (v274 == 0) {
                v196 = *(ptr_u *)&local_15c[4];
                v278 = v192 << 32;
                v279 = *(uint16_u *)&g_14a9b3dac;
                v280 = *(uint16_u *)&g_14a9b3dae;
                v281 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v282 = v279;
                    *(uint16_u *)(g_14a9b3d20 + (v192 << 1)) = v279;
                    v283 = (uint32_t)v281;
                    v284 = (v282 << 32) | ((uint64_t)v280 << 48) | v283;
                    v285 = atomic_cas64((uint64_t)&g_14a9b3da8, v284, (v282 << 48) | v278 | v283);
                    v286 = v284 == v285;
                    v281 = v286 ? v284 : v285;
                    v279 = v281 >> 32;
                    v280 = v281 >> 48;
                } while (v284 != v285);
            } else {
                v196 = *(ptr_u *)&local_15c[4];
            }
        }
    L_b172:
        v287 = a8;
        v288 = a4->f0x8_8;
        v289 = v288;
        if ((v288 & 0x40) == 0) {
            if (v288 <= -1 && (a4->f0x9_8 & 4) == 0 && (*(uint8_t *)a5 & 2) == 0) {
                v290 = *(uint32_u *)local_15c;
                *(uint128_u *)local_180 = 0;
                sub_141c2b830(a1, a4, v196, v290, 0, *(uint64_u *)local_180, *(uint64_u *)&local_180[8]);
                v291 = 1;
                v21 = *(ptr_u *)&local_15c[52];
                goto L_b272;
            }
            sub_140019da0(a1->f0x7c_32, local_120);
            a1 = *(ptr_u *)&local_15c[28];
            if (*(uint32_u *)local_120 == 0x4c9ef866 && a1->f0x94_8 == 1) {
                if ((uint8_t)sub_141034010(v122) != 0) goto L_1426d333a;
            }
            if (v195 == 0) {
                v21 = *(ptr_u *)&local_15c[52];
                v292 = *(uint64_u *)a5;
                if ((v292 & 2) != 0) {
                    if (sub_14167ee90(a1->f0x64_32) != 0) {
                        if ((uint8_t)sub_144e3fa30(v196->f0x9c_32) != 0) {
                            v291 = 1;
                            goto L_b272;
                        }
                        if ((v292 & 8) == 0) {
                            v293 = *(uint32_u *)local_15c;
                            v294 = a7;
                        } else {
                            v293 = *(uint32_u *)local_15c;
                            v294 = a7;
                            if ((*(uint8_t *)(a6 + 2) & 8) == 0) goto L_b194;
                        }
                        v295 = as_f32((uint32_t)v122) - as_f32((uint32_t)sub_1458a8660(v196));
                        v293 = ~insert128(v122, (uint32_t)-(int32_t)(v295 < 0.0f), 0, 32) & insert128(v293, as_u32(f32_min_x86(as_f32((uint32_t)v293), v295)), 0, 32);
                        *(uint32_u *)local_15c = v293;
                        v289 = a4->f0x8_8;
                    L_b194:
                        a4->f0x8_8 = v289 | 8;
                        a4->f0x10_32 = v293;
                        if ((a4->f0x9_8 & 4) != 0) {
                            v291 = 0;
                            goto L_b272;
                        }
                        sub_1426d4660(a1, v196, v293, a4, *(uint64_u *)&local_15c[12], v294, v287, a5, (void *)a1 + 120);
                        v291 = 0;
                        goto L_b272;
                    }
                }
                v296 = *(float_u *)local_15c;
                v297 = insert128(v122, as_u32(as_f32((uint32_t)v122) - v296), 0, 32);
                v298 = sub_141034010(v297);
                v299 = (struct s_1426d22a0_47 *)a7;
                if ((uint8_t)v298 == 0) {
                    v291 = 1;
                    a4->f0x8_8 = v288 | 4;
                    a4->f0x10_32 = v122;
                    if ((a4->f0x9_8 & 4) != 0) goto L_b272;
                    goto L_b235;
                }
                v300 = (struct s_1426d4a70_3 *)a5;
                *(uint16_u *)local_b2 = 0;
                if ((uint8_t)sub_1426d4a70(a1, v196, a4, v300, a6, local_b2, (uint32_t)v122, v296) == 0) {
                    v301 = v296;
                } else if ((uint8_t)sub_1417432f0(v196, v297) == 0) {
                    v301 = v296;
                } else {
                    ((void (*)(FD_ANYARGS))sub_1407bc500)(v196,   &v302);
                    v303 = as_f32((uint32_t)v122) - as_f32((uint32_t)v302) + 0.1f;
                    *(float_u *)local_15c = v303;
                    a4->f0x8_8 = a4->f0x8_8 | 0x10;
                    v301 = v303;
                }
                a4->f0x10_f32 = v301;
                if ((a4->f0x9_8 & 4) != 0) {
                    v291 = 0;
                    goto L_b272;
                }
                if (!(v301 >= 0.0f)) {
                    v291 = 0;
                    goto L_b272;
                }
                if ((*(uint8_t *)(a5 + 4) & 2) != 0) {
                    if ((uint8_t)sub_1426d5440(v196) != 0) {
                        if ((uint8_t)sub_1418d8ad0(v196, insert128(v122, as_u32(as_f32((uint32_t)v122) - v301), 0, 32)) != 0) {
                            if ((uint8_t)sub_144e72530(v196->f0x9c_32) == 0) {
                                a4->f0x8_8 = a4->f0x8_8 | 0x20;
                                if (v299 != NULL) {
                                    if ((uint8_t)sub_1414036b0(v299->f0x0_32, v299->f0x33_8) != 0) {
                                        v304 = *(uint64_u *)&local_15c[12] + 23;
                                        *(uint8_t *)v304 = *(uint8_t *)v304 | 8;
                                    }
                                }
                                sub_141fc7960(v196, 1);
                                if ((a4->f0x9_8 & 2) != 0) {
                                    sub_141c2b9a0(v196, 0);
                                }
                                v305 = *(uint64_u *)&local_15c[12] + 18;
                                *(uint8_t *)v305 = *(uint8_t *)v305 | 0x80;
                            }
                        }
                    }
                }
                v306 = a1->f0x7c_32;
                v307 = (struct s_1426d22a0_51 *)sub_1452f7180(v306);
                if (v307 == NULL) {
                    v308 = 0;
                } else {
                    if ((*(uint32_u *)(v307->f0x10_64 + 840) & 0x8b0000) != 0x800000) {
                        sub_140019da0(v306, local_120);
                        a1 = *(ptr_u *)&local_15c[28];
                        if ((uint8_t)sub_1407d45a0(*(uint32_u *)local_120) == 0) {
                            v308 = 0;
                            goto L_b247;
                        }
                    }
                    v309 = *(uint64_u *)a5;
                    if ((v309 & 0x800000000) != 0) {
                        v308 = 0;
                    } else {
                        v308 = !((v309 >> 28) & 1);
                    }
                }
            L_b247:
                if ((a4->f0x8_8 & 0x10) != 0) {
                    if ((uint8_t)sub_144e238f0(*(uint32_u *)(*(uint64_u *)&local_15c[4] + 156)) == 0) {
                        if (v308 != 0 || (*(uint8_t *)(a5 + 4) & 1) != 0) {
                            sub_14151a850(*(uint64_u *)&local_15c[4], 0x8000);
                            v310 = *(uint64_u *)&local_15c[12] + 19;
                            *(uint8_t *)v310 = *(uint8_t *)v310 | 0x80;
                        } else if ((uint8_t)sub_1426d54d0(v306, *(uint64_u *)&local_15c[44], *(uint64_u *)&local_15c[4]) != 0) {
                            v311 = *(uint64_u *)&local_15c[12] + 19;
                            *(uint8_t *)v311 = *(uint8_t *)v311 | 0x80;
                        }
                    }
                }
                v196 = *(ptr_u *)&local_15c[4];
                if (!(v301 > 0.0f)) {
                    v291 = 0;
                    goto L_b272;
                }
                sub_14191d850(a1, v196, insert128(v122, as_u32(as_f32((uint32_t)v122) - v301), 0, 32), a4, v287, a5, 0);
                v291 = 0;
                goto L_b272;
            }
        L_1426d333a:
            v312 = *(float_u *)local_15c;
            v21 = *(ptr_u *)&local_15c[52];
            if ((a4->f0x9_8 & 4) == 0) {
                sub_14191d850(a1, v196, insert128(0x40a00000, as_u32(f32_max_x86(5.0f, as_f32((uint32_t)v188) - v312)), 0, 32), a4, v287, a5, 0);
            }
            a4->f0x10_f32 = as_f32((uint32_t)v122) - f32_max_x86(5.0f, as_f32((uint32_t)v122) - v312);
            v291 = 1;
            goto L_b272;
        }
        a4->f0x8_8 = v288 | 4;
        ((void * (*)(FD_ANYARGS))sub_14062de50)(v196,   &v313);
        a4->f0x10_32 = v313;
        v21 = *(ptr_u *)&local_15c[52];
        v291 = 1;
        if ((a4->f0x9_8 & 4) == 0) {
            if (v124 != 0 && ((uint32_t)*(uint64_u *)a5 & 2) != 0) {
                if ((uint8_t)sub_144e3fa30(v196->f0x9c_32) == 0) {
                    sub_1426d4660(a1, v196, *(uint32_u *)local_15c, a4, *(uint64_u *)&local_15c[12], v124, v287, a5, (void *)a1 + 120);
                    goto L_b272;
                }
            }
        L_b235:
            sub_14191d850(a1, v196, 0.0, a4, v287, a5, 0);
        }
    L_b272:
        if ((a4->f0xc_8 & 4) == 0) {
            v314 = sub_141f9e4c0(v196, (void *)a1 + 120, v188, (a4->f0x8_8 & 0x10) >> 4, a9);
            v315 = a4->f0xc_8;
            a4->f0xc_8 = (v315 & 0xfd) | (uint8_t)((uint8_t)v314 == 0 ? (uint32_t)(v315 & 2) : 2);
        }
        if ((((uint8_t)sub_144e238f0(v196->f0x9c_32) ^ 1) | v291) == 0) {
            sub_140c4abf0(v196, 0x431375e1, 0);
        }
        if ((a4->f0x9_8 & 8) != 0) {
            if ((v291 | ((a4->f0x8_8 & 4) == 0)) == 0) {
                sub_140c4abf0(v196, 0x431375e1, 0);
            }
        }
        if ((((uint8_t)*(uint64_u *)&local_15c[20] ^ 1) | (v21 == NULL)) != 0) {
            return;
        }
    L_b280:
        v316 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v317 = v21->f0x33ba_16;
        v318 = rol64(0xfffffffffffffffe, v317 & 0x3f);
        v319 = (void *)v316 + ((uint32_t)v317 >> 6 << 3);
        v320 = v319 + 5016;
        *(uint64_u *)v320 = *(uint64_u *)v320 & v318;
        v321 = v319 + 5008;
        *(uint64_u *)v321 = *(uint64_u *)v321 & v318;
        *(ptr_u *)&local_15c[44] = (void *)v316 + 5016;
        v322 = (uint8_t)v21->f0x33ba_16;
        v323 = v322 * 24;
        v324 = v323 + (uint64_t)g_14a9b3708;
        v325 = *(uint32_u *)v324;
        for (;;) {
            v326 = atomic_cas32(v324, v325, v325 & 0xfeffffff);
            v327 = v325 == v326;
            v328 = v327 ? (uint64_t)v325 : (uint64_t)v326;
            if (v325 != v326) {
                v325 = v328;
            } else {
                break;
            }
        }
        if ((v328 & 0xff0000) == 0) {
            if ((v328 & 0xff00) != 0) {
                v329 = *(uint32_u *)v324;
                for (;;) {
                    v330 = atomic_cas32(v324, v329, v329 & 0xffff00ff);
                    v331 = v329 == v330;
                    v332 = v331 ? (uint64_t)v329 : (uint64_t)v330;
                    if (v329 != v330) {
                        v329 = v332;
                    } else {
                        break;
                    }
                }
                v333 = (v332 >> 8) & 0xff;
                if (v333 != 0) {
                    v334 = (void *)g_14a9b3710 + v323;
                    v335 = *(uint64_u *)v334;
                    v336 = (uint64_t)v333 << 32;
                    *(uint64_u *)local_120 = v335;
                    for (;;) {
                        if (v335 < 0) {
                            if ((uint8_t)sub_1400062d0(v334, v333, local_120) != 0) break;
                            v335 = *(uint64_u *)local_120;
                        } else {
                            v337 = atomic_cas64((uint64_t)v334, (uint64_t)v335, v335 + v336);
                            v338 = v335 == v337;
                            v335 = v338 ? v335 : v337;
                            if (*(uint64_u *)local_120 == (uint64_t)v335) break;
                            *(uint64_u *)local_120 = v335;
                        }
                    }
                }
            }
        } else {
            v339 = (void *)g_14a9b3718 + v323;
            v340 = v328 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v340 & 0xff0000) == 0) break;
                v341 = atomic_cas32(v324, (uint32_t)v340, (uint32_t)(v340 - 0x10000));
                v342 = (uint32_t)v340 == v341;
                v343 = v342 ? (uint64_t)(uint32_t)v340 : (uint64_t)v341;
                v344 = (uint32_t)v340 != v341;
                if (v344) {
                    v340 = v343;
                } else {
                    v345 = *(uint64_u *)v339;
                    for (;;) {
                        *(uint64_u *)local_120 = v345;
                        for (;;) {
                            if (v345 > -1) {
                                v346 = atomic_cas64((uint64_t)v339, (uint64_t)v345, (uint64_t)(v345 + 4294967296));
                                v347 = v345 == v346;
                                v345 = v347 ? v345 : v346;
                                if (*(uint64_u *)local_120 == (uint64_t)v345) goto break_b294;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v339, 1, local_120) != 0) goto break_b294;
                            v345 = *(uint64_u *)local_120;
                        }
                    }
                }
            break_b294:
                if (!v344) break;
            }
        }
        v348 = v21->f0x33bb_8;
        v349 = v21->f0x33ba_8;
        v350 = (uint64_t)v348 - 1;
        v351 = ((uint32_t)v348 << 8) | v349;
        v352 = atomic_cas16((uint64_t)&v21->f0x33ba_8, (uint16_t)v351, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v350 == 0) | v349) | ((uint32_t)(uint8_t)v350 << 8)));
        v353 = (uint16_t)v351 == v352;
        v354 = v353 ? (uint64_t)v351 : ((uint64_t)v351 & 0xffffffffffff0000) | v352;
        if (v353) {
            v355 = v350;
        } else {
            for (;;) {
                v356 = (uint8_t)(v354 >> 8) - 1;
                v357 = atomic_cas16((uint64_t)&v21->f0x33ba_8, (uint16_t)v354, (uint16_t)(((uint8_t)(v354 >> 8) == 1 ? 255 : (uint32_t)v354 & 0xff) | ((uint32_t)v356 << 8)));
                v358 = (uint16_t)v354 == v357;
                if ((uint16_t)v354 != v357) {
                    v354 = v358 ? v354 : (v354 & 0xffffffffffff0000) | v357;
                } else {
                    v355 = v356;
                    break;
                }
            }
        }
        if (v355 == 0) {
            v359 = v322 << 32;
            v360 = *(uint16_u *)&g_14a9b3dac;
            v361 = *(uint16_u *)&g_14a9b3dae;
            v362 = *(uint32_u *)&g_14a9b3da8;
            do {
                v363 = v360;
                *(uint16_u *)(g_14a9b3d20 + (v322 << 1)) = v360;
                v364 = (uint32_t)v362;
                v365 = (v363 << 32) | ((uint64_t)v361 << 48) | v364;
                v366 = atomic_cas64((uint64_t)&g_14a9b3da8, v365, (v363 << 48) | v359 | v364);
                v367 = v365 == v366;
                v362 = v367 ? v365 : v366;
                v360 = v362 >> 32;
                v361 = v362 >> 48;
            } while (v365 != v366);
        }
        if (*(uint8_t *)&local_15c[36] != 0) {
            return;
        }
        v368 = v21->f0x33bb_8;
        v369 = v21->f0x33ba_8;
        v370 = ((uint32_t)v368 << 8) | v369;
        v371 = atomic_cas16((uint64_t)&v21->f0x33ba_8, (uint16_t)v370, (uint16_t)(((uint32_t)(uint8_t)(v368 + 1) << 8) | v369));
        v372 = (uint16_t)v370 == v371;
        if (v372) {
            v373 = v368;
            v374 = v369;
        } else {
            v375 = v372 ? (uint64_t)v370 : ((uint64_t)v370 & 0xffffffffffff0000) | v371;
            for (;;) {
                v376 = atomic_cas16((uint64_t)&v21->f0x33ba_8, (uint16_t)v375, (uint16_t)((uint32_t)v375 + 256));
                v377 = (uint16_t)v375 == v376;
                if ((uint16_t)v375 != v376) {
                    v375 = v377 ? v375 : (v375 & 0xffffffffffff0000) | v376;
                } else {
                    break;
                }
            }
            v373 = (uint32_t)v375 >> 8;
            v374 = v375;
        }
        if (v373 != 0) {
            for (; v374 == 255; v374 = v21->f0x33ba_16) {
            }
        } else {
            for (;;) {
            continue_1426d3ce0:
                v378 = *(uint64_u *)&g_14a9b3da8;
                v379 = v378 >> 32;
                if ((uint16_t)(v378 >> 32) == 64) continue;
                v380 = v378 >> 48;
                v381 = (uint32_t)(v378 + 1) | ((v380 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v380 << 1)) << 48));
                v382 = atomic_cas64((uint64_t)&g_14a9b3da8, v378, v381);
                v383 = v378 == v382;
                if (!v383) {
                    v384 = v383 ? v378 : v382;
                    for (;;) {
                        v379 = v384 >> 32;
                        if ((uint16_t)(v384 >> 32) == 64) goto continue_1426d3ce0;
                        v385 = v384 >> 48;
                        v386 = (uint32_t)(v384 + 1) | ((v385 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v385 << 1)) << 48));
                        v387 = atomic_cas64((uint64_t)&g_14a9b3da8, v384, v386);
                        v388 = v384 == v387;
                        if (v384 != v387) {
                            v384 = v388 ? v384 : v387;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v379 <= 63) break;
            }
            v389 = (uint8_t)v379;
            v390 = v389 | 0x100;
            v391 = (uint32_t)v374 | 0x100;
            for (;;) {
                v392 = atomic_cas16((uint64_t)&v21->f0x33ba_8, (uint16_t)v391, v390);
                v393 = (uint16_t)v391 == v392;
                v391 = v393 ? v391 : (v391 & 0xffffffffffff0000) | v392;
                if (v393) break;
                v390 = ((uint32_t)v391 & 0xffffff00) | v389;
            }
            v374 = v379;
        }
        v394 = (uint64_t)v374 * 24;
        v395 = v394 + (uint64_t)g_14a9b3708;
        v396 = (void *)g_14a9b3710 + v394;
        v397 = *(uint32_u *)v395;
        for (;;) {
        continue_b331:
            if ((v397 & 0x1ff0000) == 0) {
                v398 = atomic_cas32(v395, v397, v397 + 1);
                v399 = v397 == v398;
                if (v397 == v398) {
                    v400 = *(uint64_u *)&local_15c[44] + ((uint64_t)((uint32_t)v374 >> 6) << 3);
                    *(uint64_u *)v400 = *(uint64_u *)v400 | ((uint64_t)1 << (v374 & 0x3f));
                    break;
                }
                v397 = v399 ? (uint64_t)v397 : (uint64_t)v398;
            } else {
                v401 = v397;
                v402 = atomic_cas32(v395, v397, v397 + 256);
                v403 = v397 == v402;
                if (v397 != v402) {
                    v397 = v403 ? v401 : (uint64_t)v402;
                    continue;
                }
                v404 = ((uint32_t)*(uint64_u *)v396 >> 7) & 0xffffff;
                v405 = *(uint64_u *)v396;
                v406 = v404;
                while (v406 != 0) {
                    if (v405 < 4294967296) {
                        pause();
                        v405 = *(uint64_u *)v396;
                    } else {
                        v407 = atomic_cas64((uint64_t)v396, (uint64_t)v405, (uint64_t)(v405 + -4294967296));
                        v408 = v405 == v407;
                        v409 = v408 ? v405 : v407;
                        if (v405 == v409) {
                            v397 = v401;
                            goto continue_b331;
                        }
                        v405 = v409;
                    }
                    v406 = v406 - 1;
                }
                v410 = *(uint64_u *)v396;
                do {
                    *(uint64_u *)local_120 = v410;
                    for (; v410 <= 4294967295; v410 = *(uint64_u *)local_120) {
                        if ((uint8_t)sub_140006180(v396, 1, local_120) != 0) {
                            v397 = v401;
                            goto continue_b331;
                        }
                    }
                    v411 = atomic_cas64((uint64_t)v396, (uint64_t)v410, (uint64_t)(v410 + -4294967296));
                    v412 = v410 == v411;
                    v410 = v412 ? v410 : v411;
                } while (*(uint64_u *)local_120 != (uint64_t)v410);
                v397 = v401;
            }
        }
    }
    return;
}

int8_t sub_1426d3fb0(struct s_1426d3fb0_0 *a1, struct s_1407bc510_0 *a2, struct s_141c84ea0_1 *a3, struct s_1426d3fb0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v7;
    struct s_1426d3fb0_32 *v2;
    uint16_t v3;
    void *v4, *v6;
    float v5, v9, v11;
    int8_t v8;
    uint128_t v10;
    uint16_t local_5a;

    v1 = a6;
    v2 = (struct s_1426d3fb0_32 *)a5;
    sub_1426d65c0(a1, &local_5a, a2, a3, a4, v2, v1, *(uint32_u *)a8, a9);
    v3 = local_5a;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)a8;
    a4->f0x9_8 = a4->f0x9_8 | 1;
    v5 = as_f32(a7);
    if ((uint8_t)sub_1426d4a70(a1, a2, a4, v2, v1, &local_5a, v5, *(uint32_u *)v4) != 0) {
        v6 = (void *)a8;
        v7 = sub_1426d7020(a1, a2, a4, v2, v1, *(uint32_u *)v6);
        if ((uint8_t)v7 != 0) {
            v8 = a4->f0x8_8;
            if (v8 < 0) {
                return 0;
            }
            a4->f0x8_8 = v8 | 0x40;
            return 0;
        }
        if (((uint8_t)v3 & 2) != 0) {
            v7 = sub_1426d7200(a2, a3, (a4->f0xa_8 & 0x10) >> 4, a4->f0x58_32);
            if ((uint8_t)v7 == 0) {
                a4->f0x8_8 = a4->f0x8_8 | 0x40;
                return 0;
            }
            a4->f0xc_8 = a4->f0xc_8 | 0x40;
        }
        v2->f0x1_8 = v2->f0x1_8 & 0xfe;
        a4->f0x8_8 = a4->f0x8_8 & 0x3f;
        if ((a4->f0x9_8 & 4) != 0) {
            v9 = *(float_u *)v6;
        } else {
            ((void (*)(FD_ANYARGS))sub_1407bc500)(a2,   &v7,   &v10);
            v11 = v5 + 0.1f - as_f32((uint32_t)v10);
            *(float_u *)v6 = v11;
            v9 = v11;
        }
        a1->f0x70_f32 = v9 + a4->f0x14_f32;
        return 1;
    }
    if (((uint8_t)v3 & 2) == 0) {
        return 0;
    }
    a4->f0x8_8 = a4->f0x8_8 | 0x40;
    return 0;
}

void sub_1426d4150(struct s_1426d4150_0 *a1, void *a2, struct s_1426d4150_2 *a3, struct s_1426d4150_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    void *v1;
    struct s_1426d4150_32 *v2;
    uint16_t v3;
    uint64_t v4, v5;
    uint16_t local_3e;
    uint16_t local_3c;

    *(uint16_u *)a2 = 0;
    if ((uint8_t)sub_1426d5440(a3) == 0) {
        return;
    }
    v1 = (void *)a6;
    v2 = (struct s_1426d4150_32 *)a5;
    if ((uint8_t)sub_1426d5ef0(a4->f0x8_8, a4->f0x9_8, v2->f0x0_64, *(uint64_u *)v1) == 0) {
        return;
    }
    sub_1426d5f20(&local_3e, a3, a4, v2, v1);
    v3 = local_3e;
    *(uint16_u *)a2 = v3;
    if (v3 != 0) {
        return;
    }
    v4 = sub_1426d60a0(a1->f0x7c_32, a3, a4, v2, v1, a7, a8);
    if ((uint8_t)v4 == 0) {
        v4 = sub_1426d6290(a1->f0x28_64, a1->f0x7c_32);
        if ((uint8_t)v4 == 0) {
            return;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)v1 <= -1), 1)) {
        ((void (*)(FD_ANYARGS))sub_1400c0340)(&local_3c, a3->f0x9c_32,   &v5);
        v4 = (v5 & 0xffffffffffff0000) | 2;
        if (__builtin_expect(!!((int16_t)local_3c > -1), 0)) {
            *(uint16_u *)a2 = v4;
            return;
        }
    }
    v4 = (v4 & 0xffffffffffff0000) | 1;
    *(uint16_u *)a2 = v4;
    return;
}

int32_t sub_1426d4260(uint32_t a1, struct s_1426d4260_1 *a2, struct s_1426d4260_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t r13;
    uint32_t v1, v7, v9, v14, v20, v27, v29, v36;
    struct s_1426d4260_32 *v2;
    uint64_t v3, v12, v21, v24;
    uint8_t v4, v8, v10, v15, v19, v25, v26;
    struct s_1426d4260_33 *v5;
    struct s_1426d4260_34 *v6;
    struct s_1426d4260_35 *v11;
    struct s_1426d4260_36 *v13;
    float v16, v31, v33;
    struct s_144fb8950_0 *v17;
    struct s_1426d4260_37 *v18;
    struct s_1426d4260_38 *v22;
    struct s_1426d4260_40 *v23;
    struct s_1426d4260_42 *v28;
    struct s_1426d4260_44 *v30, *v37;
    uint128_t v32, v34;
    void *v35;
    int8_t v38;
    bool v39;
    uint8_t local_81;
    uint64_t local_80;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((int32_t)sub_1414fd870(v1) <= 5), 1)) {
        return 0;
    }
    v2 = (struct s_1426d4260_32 *)a5;
    v3 = v2->f0x0_64;
    if (__builtin_expect(!!(((uint32_t)v3 & 0x40020) != 0), 1)) {
        return (r13 & 0xffffffffffffff00) | 1;
    }
    v4 = *(uint8_t *)(a4 + 10);
    if ((v4 & 0x10) != 0) {
        return 0;
    }
    local_81 = v4;
    v5 = (struct s_1426d4260_33 *)sub_1452f7180(a1);
    v6 = (struct s_1426d4260_34 *)sub_144ef6280(v1);
    v7 = (uint32_t)v3 & 2;
    v8 = v7 >> 1;
    if (__builtin_expect(!!(((v5 == NULL) | (v6 == NULL) | (uint8_t)(v7 >> 1)) != 0), 0)) {
        v9 = 0;
    } else {
        v10 = 1;
        if ((v6->f0x1d_8 & 4) != 0) {
            v9 = (__clobbered_r10 & 0xffffffffffffff00) | 1;
        } else {
            v9 = (__clobbered_r10 & 0xffffffffffffff00) | ((v6->f0xa9_8 & 4) >> 2);
        }
        if ((int32_t)v6->f0x30_32 >= 0) {
            v10 = v6->f0xbc_32 >> 31;
        }
        v11 = (struct s_1426d4260_35 *)v5->f0x10_64;
        v12 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        v13 = (struct s_1426d4260_36 *)((__clobbered_rdx & 0xffffffffffffff00) | 1);
        v14 = v11->f0x348_32;
        if (__builtin_expect(!!(((uint8_t)v14 & 0x10) != 0), 0)) {
            v15 = 1;
        } else {
            if (__builtin_expect(!!((v14 >> 23) & 1), 1)) {
                if (v5->f0x118_16 == 0) {
                    v16 = 0.0f;
                } else {
                    v13 = *(ptr_u *)v5->f0x110_64;
                    if (v13 == NULL) {
                        v16 = 0.0f;
                    } else {
                        v13 = (struct s_1426d4260_36 *)v13->f0x10_64;
                        v16 = as_f32(v13->f0x18_32);
                    }
                }
                v13 = (struct s_1426d4260_36 *)(((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)(v16 > 0.0f));
            } else {
                v13 = NULL;
            }
            v15 = (v11->f0x34c_8 & 0x20) >> 5;
        }
        if (((uint8_t)v9 & (uint8_t)(uint64_t)v13) != 0 || (v10 & v15) != 0) {
            return v12;
        }
    }
    r13 = a6;
    if ((r13 >> 19) & 1) {
        if ((uint8_t)sub_144e72530(v1) == 0 || *(uint32_u *)(a2->f0x20_64 + 456) != 0) {
            v12 = 0;
        } else {
            v12 = (r13 & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)(a4 + 9) & 1) != 0 && (*(uint8_t *)(a4 + 8) & 0x90) == 0) {
                return v12;
            }
        }
        if ((uint8_t)sub_144e238f0(v1) != 0) {
            return 0;
        }
        sub_140019da0(a1, &local_6c);
        if ((uint8_t)sub_1407d45a0(local_6c) == 0) {
            return 0;
        }
        v17 = (struct s_144fb8950_0 *)sub_144fab120(v1);
        if (v17 == NULL) {
            return 0;
        }
        v12 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | (uint8_t)sub_144fb8930(v17));
        return v12;
    }
    local_80 = (uint64_t)v5;
    local_70 = v9;
    if ((r13 >> 36) & 1) {
        if ((uint8_t)sub_144e72530(v1) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1416e7390(v1, a3) == 0) {
        return 0;
    }
    v18 = (struct s_1426d4260_37 *)local_80;
    if (v18 == NULL) {
        v19 = 0;
        v20 = 0;
    } else {
        if (v18->f0x118_16 == 0) {
            v21 = 0;
        } else {
            v22 = *(ptr_u *)v18->f0x110_64;
            if (v22 == NULL) {
                v21 = 0;
            } else {
                v21 = *(uint32_u *)(v22->f0x10_64 + 28);
            }
        }
        v23 = (struct s_1426d4260_40 *)v18->f0x10_64;
        v8 = (uint8_t)(v7 >> 1) | ((uint32_t)v21 == 2);
        v19 = (v23->f0x34d_8 & 0x20) >> 5;
        v20 = (v21 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v21 == 8);
    }
    if (v8 == 0 && v19 == 0) {
        local_74 = v20;
        v24 = sub_144e238f0(v1);
        v25 = (*(uint8_t *)(a4 + 13) & 0x10) == 0;
        if (((uint8_t)v24 & v25) != 0) {
            return 0;
        }
        v18 = (struct s_1426d4260_37 *)local_80;
        v26 = (local_81 & 0x20) == 0;
        v20 = local_74;
        if ((~(uint8_t)v24 & v25) == 0) {
            v27 = (uint32_t)(r13 >> 38) & 1;
            if ((v26 & (uint8_t)v27) == 0) {
                r13 = v27;
                return (r13 & 0xffffffffffffff00) | 1;
            }
            r13 = v27;
        }
    }
    if ((uint8_t)v20 != 0) {
        v28 = (struct s_1426d4260_42 *)sub_144da10f0(v1);
        v18 = (struct s_1426d4260_37 *)local_80;
        if (v28 != NULL && (*(uint8_t *)(v28->f0x580_64 + 198) & 2) != 0) {
            return (r13 & 0xffffffffffffff00) | 1;
        }
    }
    if (v8 == 0) {
        v29 = v1;
    } else {
        if ((uint8_t)sub_1426d5db0(a2, a3, v3, v18, *(uint8_t *)(a4 + 8), local_81, a8) != 0) {
            return (r13 & 0xffffffffffffff00) | 1;
        }
        v29 = a2->f0x9c_32;
    }
    v30 = (struct s_1426d4260_44 *)sub_144da6540(v29);
    if (v30 != NULL && (v2->f0x1_8 & 0x20) != 0) {
        v31 = as_f32(a7);
        ((void (*)(FD_ANYARGS))sub_14088b860)(a2,   &v32);
        v33 = as_f32((uint32_t)v32) * 0.1f;
        v30 = (struct s_1426d4260_44 *)((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v34);
        if (v33 >= as_f32((uint32_t)v34) - v31) {
            return (r13 & 0xffffffffffffff00) | 1;
        }
    }
    v35 = a4 + 8;
    if ((*(uint8_t *)v35 & 0x40) == 0) {
        v36 = a2->f0x9c_32;
        v30 = (struct s_1426d4260_44 *)sub_144e238f0(v36);
        if ((uint8_t)(uint64_t)v30 == 0) {
            v30 = (struct s_1426d4260_44 *)sub_144edb790(v36);
            if (a3 != NULL) {
                v37 = (struct s_1426d4260_44 *)sub_144e238f0(a3->f0x9c_32);
                if (v30 != NULL && (uint8_t)(uint64_t)v37 == 0 && (v30->f0x18_8 & 2) != 0) {
                    return (r13 & 0xffffffffffffff00) | 1;
                }
                v30 = v37;
            }
        }
    }
    v38 = *(uint8_t *)v35;
    v39 = v38 < 0;
    if ((*(uint8_t *)(a4 + 9) & ((v38 & 0x90) == 0)) == 0) {
        if (((uint8_t)local_70 & v39) != 0) {
            return (r13 & 0xffffffffffffff00) | 1;
        }
        return (uint64_t)(uint32_t)(((uint64_t)v30 & 0xffffffffffffff00) | ((v38 & 0x40) >> 6));
    }
    return (r13 & 0xffffffffffffff00) | 1;
}

void sub_1426d4660(struct s_1426d4660_0 *a1, struct s_1426d4660_1 *a2, uint128_t a3, struct s_1426d4660_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v7, v13, v15, v17, v19, v20;
    struct s_1426d4660_36 *v2;
    struct s_1426d4660_35 *v3;
    struct s_1426d4660_34 *v4;
    struct s_1426d4660_33 *v5;
    uint128_t v6, v23, v24, v27;
    bool v8, v22;
    uint8_t v9, v14;
    uint8_t v10, v28, v29;
    struct s_141fc7cc0_1 *v11;
    uint32_t v12, v16, v18, v25, v30;
    struct s_1426d54d0_1 *v21;
    float v26;

    v1 = a7;
    v2 = (struct s_1426d4660_36 *)a9;
    v3 = (struct s_1426d4660_35 *)a5;
    v4 = (struct s_1426d4660_34 *)a6;
    v5 = (struct s_1426d4660_33 *)a8;
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v6);
    v7 = sub_144e238f0(a2->f0x9c_32);
    v8 = v4 == NULL;
    if (v8) {
        v9 = a4->f0x8_8;
        v10 = v9;
        if ((v9 & 0x40) != 0) goto L_b12;
        if (v9 < 0) {
            sub_141c2b830(a1, a4, a2, a3, 1, 0, v5->f0x0_64);
            return;
        }
        v11 = NULL;
    } else {
        v12 = v4->f0x0_32;
        v13 = sub_1413d7da0(v12);
        v14 = a4->f0x8_8;
        v10 = v14;
        if ((v14 & 0x40) != 0) {
            v15 = sub_1414036b0(v12, v4->f0x33_8);
            v16 = (v3->f0x14_32 & 0xfffff7ff) | ((uint32_t)(uint8_t)v15 << 11);
            v3->f0x14_32 = v16;
            v3->f0x14_32 = (v16 & 0xffffefff) | ((uint32_t)(uint8_t)sub_143bb5ae0(v4->f0x0_32) << 12);
            v10 = a4->f0x8_8;
            goto L_b12;
        }
        v11 = (struct s_141fc7cc0_1 *)sub_1417921a0(v4->f0xc_32);
        if (v14 < 0) {
            sub_141c2b830(a1, a4, a2, a3, 1, v13, v5->f0x0_64);
            v17 = sub_1414036b0(v4->f0x0_32, v4->f0x33_8);
            v3->f0x14_32 = (v3->f0x14_32 & 0xf7ffffff) | ((uint32_t)(uint8_t)v17 << 27);
            return;
        }
    }
    if (__builtin_expect(!!((v10 & 0x10) != 0), 1)) {
        v18 = v2->f0x4_32;
        v19 = sub_141fc7cc0(v18, v11);
        v20 = sub_14253da00(v18);
        if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
            if ((uint32_t)v19 != 1) {
                v21 = (struct s_1426d54d0_1 *)sub_14167ee90(a1->f0x64_32);
                if (__builtin_expect(!!((uint8_t)sub_1426d54d0(a1->f0x7c_32, v21, a2) == 0), 1)) {
                    if ((uint8_t)v20 != 0) {
                        a4->f0xc_8 = a4->f0xc_8 | 0x40;
                    }
                } else {
                    v3->f0x13_8 = v3->f0x13_8 | 0x80;
                }
            } else {
                sub_14151a850(a2, 0x8000);
                v3->f0x13_8 = v3->f0x13_8 | 0x80;
            }
        }
        v22 = (uint32_t)v19 != 1;
        ((void (*)(FD_ANYARGS))sub_1407bc500)(a2,   &v23);
        sub_14191d850(a1, a2, v23, a4, v1, v5, v4);
        sub_142b82c80(a2, 3);
        a4->f0x8_8 = (a4->f0x8_8 & 0xcb) | 0x10;
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v24);
        a4->f0x10_f32 = as_f32((uint32_t)v6) - as_f32((uint32_t)v24);
        a4->f0x14_32 = 0;
        v25 = (v3->f0x14_32 & 0xdfffffff) | ((uint32_t)v22 << 29);
        v3->f0x14_32 = v25;
        if (v8) {
            return;
        }
        v3->f0x14_32 = (v25 & 0xf7ffffff) | ((uint32_t)(uint8_t)sub_1414036b0(v4->f0x0_32, v4->f0x33_8) << 27);
        return;
    L_b12:
        a4->f0x8_8 = (v10 & 0xcb) | 4;
        a4->f0x10_32 = v6;
        a4->f0x14_32 = 0;
    }
    v26 = as_f32((uint32_t)v6) - as_f32((uint32_t)a3);
    v27 = insert128(v6, as_u32(v26), 0, 32);
    if (((uint8_t)v7 & (uint8_t)sub_142db5140(a2, a3, 1e-12f)) == 1) {
        a4->f0x10_32 = v6;
        a4->f0x8_8 = (a4->f0x8_8 & 0xdb) | 4;
        a4->f0x14_32 = 0;
    }
    v28 = a4->f0x8_8;
    v29 = !(0.0f >= v26) ? (uint32_t)(v28 & 4) : 4;
    a4->f0x8_8 = (v28 & 0xfb) | v29;
    if (v29 != 0) {
        v27 = 0;
    }
    sub_14191d850(a1, a2, v27, a4, v1, v5, v4);
    if ((a4->f0x8_8 & 4) == 0) {
        return;
    }
    sub_142b84670(a2);
    v3->f0x15_8 = v3->f0x15_8 | 4;
    if (v8) {
        return;
    }
    v30 = v4->f0x0_32;
    if (v30 == 0) {
        return;
    }
    if (sub_1413d7dc0(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8), v30) == 0 || (v5->f0x4_8 & 2) == 0) {
        return;
    }
    if ((uint8_t)sub_144e72530(a2->f0x9c_32) != 0) {
        return;
    }
    v3->f0x12_8 = v3->f0x12_8 | 0x80;
    return;
}

int8_t sub_1426d4a70(struct s_1426d4a70_0 *a1, struct s_1426d4a70_1 *a2, void *a3, struct s_1426d4a70_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    struct s_1416e7390_1 *v1;
    uint32_t v2, v5, v8, v18, v35, v36, v48, v49, v52, v54, v56, v63, v72, v73, v74, v75, v77, v78, v86,
        v96, v97, v120, v121, v122, v123, v125, v126, v134, v144, v145, v162, v164;
    void *v3, *v14, *v47, *v65, *v79, *v84, *v127, *v132;
    uint64_t v4, v7, v13, v17, v25, v26, v27, v28, v30, v31, v32, v33, v37, v40, v44, v45, v46, v51, v64,
        v66, v68, v69, v70, v71, v81, v85, v88, v100, v105, v108, v109, v110, v111, v112, v116, v117,
        v118, v119, v129, v133, v136, v148, v153, v156, v157, v158, v159, v160;
    struct s_1426d4a70_33 *v6;
    int8_t v9, v11, v23, v67, v94, v95, v101, v102, v115, v142, v143, v149, v150;
    struct s_1426d4a70_36 *v10;
    uint16_t v12, v15, v20, v24, v38, v42, v98, v103, v106, v107, v146, v151, v154, v155;
    bool v16, v21, v29, v34, v39, v43, v50, v53, v58, v62, v76, v83, v87, v89, v92, v99, v104, v113, v124,
        v131, v135, v137, v140, v147, v152, v161;
    struct s_1426d4a70_37 *v19;
    struct s_1426d4a70_40 *v22;
    struct s_1426d4a70_39 *v41;
    int64_t v55, v57, v59, v60, v61, v80, v82, v90, v91, v128, v130, v138, v139;
    struct s_1426d4a70_42 *v93;
    struct s_1426d4a70_43 *v114;
    struct s_1426d4a70_44 *v141;
    struct s_1426d4a70_45 *v163;
    uint8_t local_68[32];
    uint8_t local_44[2];

    if (__builtin_expect(!!(*(uint8_t *)(a3 + 8) > 63), 0)) {
        return 0;
    }
    if ((a4->f0x2_8 & 4) != 0) {
        return 0;
    }
    v1 = (struct s_1416e7390_1 *)sub_14167ee90(a1->f0x64_32);
    if ((uint8_t)sub_1416e7390(a2->f0x9c_32, v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141bbb550(a2) == 0) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    if ((int32_t)sub_1414fd870(v2) < 3) {
        return 0;
    }
    v3 = (void *)a5;
    v4 = *(uint64_u *)v3;
    if (__builtin_expect(!!(((uint32_t)v4 & 0x80000200) != 0), 1)) {
        return 0;
    }
    if ((v4 >> 19) & 1) {
        if ((uint8_t)sub_144e238f0(v2) != 0) {
            return 0;
        }
        sub_140019da0(a1->f0x7c_32, local_68);
        if ((uint8_t)sub_1407d45a0(*(uint32_u *)local_68) == 0) {
            if ((uint8_t)sub_1426d55e0(a1) == 0) {
                return 0;
            }
            v4 = *(uint64_u *)v3;
        }
    }
    if ((v4 >> 36) & 1) {
        return 0;
    }
    v5 = a2->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v5) != 0) {
        return 0;
    }
    if ((uint32_t)sub_144e23940(v5) > 2) {
        return 0;
    }
    v6 = (struct s_1426d4a70_33 *)sub_144da10f0(v5);
    if (v6 != NULL) {
        if (sub_1411b4210(v6->f0x650_64) != 0) {
            return 0;
        }
    }
    if (*(uint16_u *)a6 == 1) {
        sub_1400c0340(local_68, v5);
        if ((*(uint32_u *)local_68 >> 17) & 1) {
            return 0;
        }
    }
    v7 = sub_144ef6280(v5);
    if (v7 != 0) {
        if ((*(uint8_t *)(v7 + 76) & 0x10) != 0 || (*(uint8_t *)(v7 + 216) & 0x10) != 0) {
            return 0;
        }
    }
    sub_1400c0340(local_44, v5);
    if ((*(uint8_t *)&local_44[1] & 2) != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
            v8 = v5;
        } else {
            sub_1455db994();
            v8 = a2->f0x9c_32;
        }
        v9 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v10 = (struct s_1426d4a70_36 *)sub_144f3aef0(v8);
        *(ptr_u *)&local_68[16] = v10;
        v11 = (v10 != NULL) & v9;
        *(uint8_t *)&local_68[15] = v11;
        if (v11 == 1) {
            v12 = v10->f0xab4_16;
            v13 = (uint64_t)v12 & 0xff;
            if (v13 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016) >> ((uint64_t)v12 & 0x3f)) & 1) {
                    v14 = (void *)v10 + 16;
                    if ((uint32_t)sub_1450e52e0(v14, 139) != 0) {
                        return 0;
                    }
                    goto L_b84;
                }
            }
            v15 = atomic_cas16((uint64_t)&v10->f0xab4_16, v12, (uint16_t)(((uint32_t)v12 & 0xffffff00) + v13 + 256));
            v16 = v12 == v15;
            v17 = v16 ? (uint64_t)v12 : (uint64_t)v15;
            if (v16) {
                v18 = v12;
            } else {
                v19 = *(ptr_u *)&local_68[16];
                for (;;) {
                    v20 = atomic_cas16((uint64_t)&v19->f0xab4_16, (uint16_t)v17, (uint16_t)((uint32_t)v17 + 256));
                    v21 = (uint16_t)v17 == v20;
                    if (__builtin_expect(!!((uint16_t)v17 != v20), 0)) {
                        v17 = v21 ? v17 : (v17 & 0xffffffffffff0000) | v20;
                    } else {
                        v18 = v17;
                        break;
                    }
                }
            }
            if ((uint16_t)v18 > 255) {
                v22 = *(ptr_u *)&local_68[16];
                if ((uint8_t)v18 != 255) {
                    v23 = v18;
                } else {
                    do {
                        v24 = v22->f0xab4_16;
                    } while ((uint8_t)v24 == 255);
                    v23 = v24;
                }
            } else {
                for (;;) {
                continue_1426d4cf1:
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
                            if ((uint16_t)(v30 >> 32) == 64) goto continue_1426d4cf1;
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
                v36 = v18 | 0x100;
                v37 = *(uint64_u *)&local_68[16] + 2740;
                v38 = atomic_cas16(v37, (uint16_t)v36, (uint16_t)(v35 | 0x100));
                v39 = (uint16_t)v36 == v38;
                v40 = v39 ? (uint64_t)v36 : ((uint64_t)v36 & 0xffffffffffff0000) | v38;
                if (!v39) {
                    v41 = *(ptr_u *)&local_68[16];
                    for (;;) {
                        v42 = atomic_cas16((uint64_t)&v41->f0xab4_16, (uint16_t)v40, (uint16_t)(((uint32_t)v40 & 0xffffff00) | v35));
                        v43 = (uint16_t)v40 == v42;
                        if ((uint16_t)v40 != v42) {
                            v40 = v43 ? v40 : (v40 & 0xffffffffffff0000) | v42;
                        } else {
                            break;
                        }
                    }
                }
            }
            v44 = v23;
            *(uint64_u *)&local_68[24] = v44;
            v45 = v44 * 24;
            v46 = v45 + (uint64_t)g_14a9b3708;
            v47 = (void *)g_14a9b3710 + v45;
            v48 = *(uint32_u *)v46;
            for (;;) {
                if ((v48 & 0x1ff0000) == 0) {
                    v49 = atomic_cas32(v46, v48, v48 + 1);
                    v50 = v48 == v49;
                    if (v48 == v49) break;
                    v48 = v50 ? (uint64_t)v48 : (uint64_t)v49;
                } else {
                    v51 = v48;
                    v52 = atomic_cas32(v46, v48, v48 + 256);
                    v53 = v48 == v52;
                    if (v48 != v52) {
                        v48 = v53 ? v51 : (uint64_t)v52;
                        continue;
                    }
                    v54 = ((uint32_t)*(uint64_u *)v47 >> 7) & 0xffffff;
                    if (v54 != 0) {
                        v55 = *(uint64_u *)v47;
                        v56 = v54;
                        for (;;) {
                            if (__builtin_expect(!!(v55 < 4294967296), 0)) {
                                pause();
                                v55 = *(uint64_u *)v47;
                            } else {
                                v57 = atomic_cas64((uint64_t)v47, (uint64_t)v55, (uint64_t)(v55 + -4294967296));
                                v58 = v55 == v57;
                                v59 = v58 ? v55 : v57;
                                if (v55 == v59) goto L_b64;
                                v55 = v59;
                            }
                            if (v56 == 1) break;
                            v56 = v56 - 1;
                        }
                    }
                    v60 = *(uint64_u *)v47;
                    do {
                        *(uint64_u *)local_68 = v60;
                        for (; v60 <= 4294967295; v60 = *(uint64_u *)local_68) {
                            if ((uint8_t)sub_140006180(v47, 1, local_68) != 0) goto L_b64;
                        }
                        v61 = atomic_cas64((uint64_t)v47, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                        v62 = v60 == v61;
                        v60 = v62 ? v60 : v61;
                    } while (*(uint64_u *)local_68 != (uint64_t)v60);
                L_b64:
                    v48 = v51;
                }
            }
            v63 = *(uint64_u *)&local_68[24];
            v10 = *(ptr_u *)&local_68[16];
            v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v63 >> 6) << 3) + 5016;
            *(uint64_u *)v64 = *(uint64_u *)v64 | ((uint64_t)1 << ((uint8_t)v63 & 0x3f));
        }
        if (v10 != NULL) {
            v65 = (void *)v10 + 16;
            if ((uint32_t)sub_1450e52e0(v65, 139) != 0) {
                if (*(uint8_t *)&local_68[15] == 0) {
                    return 0;
                }
                v66 = *(uint64_u *)&local_68[16] + 2740;
                v67 = *(uint16_u *)v66;
                v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v67 >> 6) << 3) + 5016;
                *(uint64_u *)v68 = *(uint64_u *)v68 & rol64(0xfffffffffffffffe, v67 & 0x3f);
                v69 = (uint8_t)*(uint16_u *)v66;
                v70 = v69 * 24;
                v71 = v70 + (uint64_t)g_14a9b3708;
                v72 = atomic_add32(v71, 0xffffffff);
                v73 = v72 - 1;
                if ((uint8_t)v73 == 0) {
                    if ((v73 & 0xff0000) == 0) {
                        if ((v73 & 0xff00) != 0) {
                            v74 = *(uint32_u *)v71;
                            for (;;) {
                                v75 = atomic_cas32(v71, v74, v74 & 0xffff00ff);
                                v76 = v74 == v75;
                                v77 = v76 ? (uint64_t)v74 : (uint64_t)v75;
                                if (v74 != v75) {
                                    v74 = v77;
                                } else {
                                    break;
                                }
                            }
                            v78 = (v77 >> 8) & 0xff;
                            if (v78 != 0) {
                                v79 = (void *)g_14a9b3710 + v70;
                                v80 = *(uint64_u *)v79;
                                v81 = (uint64_t)v78 << 32;
                                *(uint64_u *)local_68 = v80;
                                for (;;) {
                                    if (v80 < 0) {
                                        if ((uint8_t)sub_1400062d0(v79, v78, local_68) != 0) break;
                                        v80 = *(uint64_u *)local_68;
                                    } else {
                                        v82 = atomic_cas64((uint64_t)v79, (uint64_t)v80, v80 + v81);
                                        v83 = v80 == v82;
                                        v80 = v83 ? v80 : v82;
                                        if (*(uint64_u *)local_68 == (uint64_t)v80) break;
                                        *(uint64_u *)local_68 = v80;
                                    }
                                }
                            }
                        }
                    } else {
                        v84 = (void *)g_14a9b3718 + v70;
                        v85 = v73;
                        for (;;) {
                            if (((uint32_t)v85 & 0xff0000) == 0) break;
                            v86 = atomic_cas32(v71, (uint32_t)v85, (uint32_t)(v85 - 0x10000));
                            v87 = (uint32_t)v85 == v86;
                            v88 = v87 ? (uint64_t)(uint32_t)v85 : (uint64_t)v86;
                            v89 = (uint32_t)v85 != v86;
                            if (v89) {
                                v85 = v88;
                            } else {
                                v90 = *(uint64_u *)v84;
                                for (;;) {
                                    *(uint64_u *)local_68 = v90;
                                    for (;;) {
                                        if (v90 > -1) {
                                            v91 = atomic_cas64((uint64_t)v84, (uint64_t)v90, (uint64_t)(v90 + 4294967296));
                                            v92 = v90 == v91;
                                            v90 = v92 ? v90 : v91;
                                            if (*(uint64_u *)local_68 == (uint64_t)v90) goto break_b105;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v84, 1, local_68) != 0) goto break_b105;
                                        v90 = *(uint64_u *)local_68;
                                    }
                                }
                            }
                        break_b105:
                            if (!v89) break;
                        }
                    }
                }
                v93 = *(ptr_u *)&local_68[16];
                v94 = v93->f0xab5_8;
                v95 = v93->f0xab4_8;
                v96 = (uint64_t)v94 - 1;
                v97 = ((uint32_t)v94 << 8) | v95;
                v98 = atomic_cas16((uint64_t)&v93->f0xab4_8, (uint16_t)v97, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v96 == 0) | v95) | ((uint32_t)(uint8_t)v96 << 8)));
                v99 = (uint16_t)v97 == v98;
                v100 = v99 ? (uint64_t)v97 : ((uint64_t)v97 & 0xffffffffffff0000) | v98;
                if (__builtin_expect(!!(v99), 0)) {
                    v101 = v96;
                } else {
                    for (;;) {
                        v102 = (uint8_t)(v100 >> 8) - 1;
                        v103 = atomic_cas16((uint64_t)&v93->f0xab4_8, (uint16_t)v100, (uint16_t)(((uint8_t)(v100 >> 8) == 1 ? 255 : (uint32_t)v100 & 0xff) | ((uint32_t)v102 << 8)));
                        v104 = (uint16_t)v100 == v103;
                        if ((uint16_t)v100 != v103) {
                            v100 = v104 ? v100 : (v100 & 0xffffffffffff0000) | v103;
                        } else {
                            v101 = v102;
                            break;
                        }
                    }
                }
                if (v101 != 0) {
                    return 0;
                }
                v105 = v69 << 32;
                v106 = *(uint16_u *)&g_14a9b3dac;
                v107 = *(uint16_u *)&g_14a9b3dae;
                v108 = *(uint32_u *)&g_14a9b3da8;
                do {
                    *(uint16_u *)(g_14a9b3d20 + (v69 << 1)) = v106;
                    v109 = v106;
                    v110 = (uint32_t)v108;
                    v111 = (v109 << 32) | ((uint64_t)v107 << 48) | v110;
                    v112 = atomic_cas64((uint64_t)&g_14a9b3da8, v111, (v109 << 48) | v105 | v110);
                    v113 = v111 == v112;
                    v108 = v113 ? v111 : v112;
                    v106 = v108 >> 32;
                    v107 = v108 >> 48;
                } while (v111 != v112);
                return 0;
            }
            v114 = *(ptr_u *)&local_68[16];
            if (*(uint8_t *)&local_68[15] != 0) {
                v115 = v114->f0xab4_16;
                v116 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v115 >> 6) << 3) + 5016;
                *(uint64_u *)v116 = *(uint64_u *)v116 & rol64(0xfffffffffffffffe, v115 & 0x3f);
                v117 = (uint8_t)v114->f0xab4_16;
                v118 = v117 * 24;
                v119 = v118 + (uint64_t)g_14a9b3708;
                v120 = atomic_add32(v119, 0xffffffff);
                v121 = v120 - 1;
                if ((uint8_t)v121 == 0) {
                    if ((v121 & 0xff0000) == 0) {
                        if (__builtin_expect(!!((v121 & 0xff00) != 0), 0)) {
                            v122 = *(uint32_u *)v119;
                            for (;;) {
                                v123 = atomic_cas32(v119, v122, v122 & 0xffff00ff);
                                v124 = v122 == v123;
                                v125 = v124 ? (uint64_t)v122 : (uint64_t)v123;
                                if (v122 != v123) {
                                    v122 = v125;
                                } else {
                                    break;
                                }
                            }
                            v126 = (v125 >> 8) & 0xff;
                            if (v126 != 0) {
                                v127 = (void *)g_14a9b3710 + v118;
                                v128 = *(uint64_u *)v127;
                                v129 = (uint64_t)v126 << 32;
                                *(uint64_u *)local_68 = v128;
                                for (;;) {
                                    if (v128 < 0) {
                                        if ((uint8_t)sub_1400062d0(v127, v126, local_68) != 0) break;
                                        v128 = *(uint64_u *)local_68;
                                    } else {
                                        v130 = atomic_cas64((uint64_t)v127, (uint64_t)v128, v128 + v129);
                                        v131 = v128 == v130;
                                        v128 = v131 ? v128 : v130;
                                        if (*(uint64_u *)local_68 == (uint64_t)v128) break;
                                        *(uint64_u *)local_68 = v128;
                                    }
                                }
                            }
                        }
                    } else {
                        v132 = (void *)g_14a9b3718 + v118;
                        v133 = v121;
                        for (;;) {
                            if (((uint32_t)v133 & 0xff0000) == 0) break;
                            v134 = atomic_cas32(v119, (uint32_t)v133, (uint32_t)(v133 - 0x10000));
                            v135 = (uint32_t)v133 == v134;
                            v136 = v135 ? (uint64_t)(uint32_t)v133 : (uint64_t)v134;
                            v137 = (uint32_t)v133 != v134;
                            if (v137) {
                                v133 = v136;
                            } else {
                                v138 = *(uint64_u *)v132;
                                for (;;) {
                                    *(uint64_u *)local_68 = v138;
                                    for (;;) {
                                        if (v138 > -1) {
                                            v139 = atomic_cas64((uint64_t)v132, (uint64_t)v138, (uint64_t)(v138 + 4294967296));
                                            v140 = v138 == v139;
                                            v138 = v140 ? v138 : v139;
                                            if (*(uint64_u *)local_68 == (uint64_t)v138) goto break_b119;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v132, 1, local_68) != 0) goto break_b119;
                                        v138 = *(uint64_u *)local_68;
                                    }
                                }
                            }
                        break_b119:
                            if (!v137) break;
                        }
                    }
                }
                v141 = *(ptr_u *)&local_68[16];
                v142 = v141->f0xab5_8;
                v143 = v141->f0xab4_8;
                v144 = (uint64_t)v142 - 1;
                v145 = ((uint32_t)v142 << 8) | v143;
                v146 = atomic_cas16((uint64_t)&v141->f0xab4_8, (uint16_t)v145, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v144 == 0) | v143) | ((uint32_t)(uint8_t)v144 << 8)));
                v147 = (uint16_t)v145 == v146;
                v148 = v147 ? (uint64_t)v145 : ((uint64_t)v145 & 0xffffffffffff0000) | v146;
                if (__builtin_expect(!!(v147), 0)) {
                    v149 = v144;
                } else {
                    for (;;) {
                        v150 = (uint8_t)(v148 >> 8) - 1;
                        v151 = atomic_cas16((uint64_t)&v141->f0xab4_8, (uint16_t)v148, (uint16_t)(((uint8_t)(v148 >> 8) == 1 ? 255 : (uint32_t)v148 & 0xff) | ((uint32_t)v150 << 8)));
                        v152 = (uint16_t)v148 == v151;
                        if ((uint16_t)v148 != v151) {
                            v148 = v152 ? v148 : (v148 & 0xffffffffffff0000) | v151;
                        } else {
                            v149 = v150;
                            break;
                        }
                    }
                }
                if (v149 == 0) {
                    v153 = v117 << 32;
                    v154 = *(uint16_u *)&g_14a9b3dac;
                    v155 = *(uint16_u *)&g_14a9b3dae;
                    v156 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v157 = v154;
                        *(uint16_u *)(g_14a9b3d20 + (v117 << 1)) = v154;
                        v158 = (uint32_t)v156;
                        v159 = (v157 << 32) | ((uint64_t)v155 << 48) | v158;
                        v160 = atomic_cas64((uint64_t)&g_14a9b3da8, v159, (v157 << 48) | v153 | v158);
                        v161 = v159 == v160;
                        v156 = v161 ? v159 : v160;
                        v154 = v156 >> 32;
                        v155 = v156 >> 48;
                    } while (v159 != v160);
                }
            }
        }
    }
L_b84:
    v162 = a2->f0x9c_32;
    if ((uint8_t)sub_1438c0860(v162) != 0) {
        return 0;
    }
    v163 = (struct s_1426d4a70_45 *)sub_144d9f7c0(v162);
    if (v163 != NULL) {
        v163 = (struct s_1426d4a70_45 *)sub_14077d050(v163, 1);
        if ((uint8_t)(uint64_t)v163 == 0) {
            return 0;
        }
    }
    if (!(as_f32(a8) >= as_f32(a7))) {
        return 1;
    }
    v164 = (uint32_t)a4->f0x0_64 & 2;
    if (v164 != 0 || (*(uint8_t *)(a3 + 9) & 8) == 0 || (*(uint8_t *)(a3 + 11) & 0x10) != 0) {
        v163 = (struct s_1426d4a70_45 *)(uint64_t)v164;
    } else {
        v163 = (struct s_1426d4a70_45 *)a6;
        if ((v163->f0x0_8 & 0x12) != 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_1426d5440(struct s_1426d5440_0 *a1)
{
    uint32_t v1, v5;
    struct s_1426d5440_32 *v2;
    uint64_t v3;
    uint8_t v4;

    if ((uint8_t)sub_1414fd8a0(a1) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((int32_t)sub_1414fd870(v1) < 4) {
        return 0;
    }
    if ((uint32_t)sub_144e23940(v1) > 3) {
        return 0;
    }
    v2 = (struct s_1426d5440_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        if (sub_1411b4210(v2->f0x650_64) != 0) {
            return 0;
        }
    }
    v3 = sub_144ef6280(v1);
    if (v3 == 0) {
        v4 = 0;
    } else if ((*(uint8_t *)(v3 + 49) & 1) != 0) {
        v4 = 1;
    } else {
        v4 = *(uint8_t *)(v3 + 189) & 1;
    }
    v5 = a1->f0xe8_32 & 0x380000;
    return (v5 != 0x180000) | v4;
}

int32_t sub_1426d54d0(uint32_t a1, struct s_1426d54d0_1 *a2, struct s_1426d54d0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144ef62d0_0 *v3;
    struct s_144ffa120_0 *v4;
    struct s_1426d54d0_32 *v5;
    uint32_t local_1c;

    sub_140019da0(a1, &local_1c);
    v1 = ((uint64_t)&local_1c & 0xffffffffffffff00) | 1;
    if (local_1c == 0x4c9ef866) {
        return v1;
    }
    if (a2 == NULL) {
        return 0;
    }
    if (a3 == NULL) {
        sub_1407f32f0(a2);
    } else {
        v2 = sub_144ef6280(a3->f0x9c_32);
        if (v2 != 0) {
            if ((*(uint8_t *)(v2 + 144) & 1) != 0 || (*(uint8_t *)(v2 + 284) & 1) != 0) {
                return v1;
            }
        }
        if ((uint8_t)sub_1407f32f0(a2) != 0) {
            return 0;
        }
        v3 = (struct s_144ef62d0_0 *)sub_144e59150(a3->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144ef62d0(v3, 0) == 0) {
            return 0;
        }
        v4 = (struct s_144ffa120_0 *)sub_144f20050(a3->f0x9c_32);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_1426d54d0_32 *)sub_144ffa120(v4, a2);
        if (v5 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144fd5390(v5->f0x50_32) != 0) {
            return 0;
        }
        if ((uint8_t)sub_142af6370(a3, a2) != 0) {
            return v1;
        }
        if ((uint8_t)sub_1454387b0(a2->f0x9c_32) != 0) {
            return v1;
        }
        if ((uint8_t)sub_1450a0e20(a3, 0) != 0) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_1426d55e0(struct s_1426d55e0_0 *a1)
{
    struct s_1426d55e0_32 *v1;
    struct s_1426d55e0_33 *v2;
    struct s_1426d55e0_34 *v3;
    struct s_1426d55e0_36 *v4;
    void *v5;
    uint32_t v6;
    struct s_1426d55e0_37 *v7;
    uint64_t v8;

    v1 = (struct s_1426d55e0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1426d55e0_33 *)v1->f0x228_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1426d55e0_34 *)v1->f0x38_64;
    if (v3 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(v3->f0x10_64 + 365) & 4) == 0) {
        return 0;
    }
    v4 = (struct s_1426d55e0_36 *)sub_1452f7180(a1->f0x7c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)v4->f0x10_64;
    if (*(int8_t *)(v5 + 842) > -1) {
        return 0;
    }
    v6 = v2->f0x9c_32;
    if ((uint8_t)sub_144e71090(v6) != 0) {
        return 0;
    }
    v7 = (struct s_1426d55e0_37 *)sub_144fab120(v6);
    if (__builtin_expect(!!(v7 != NULL), 1)) {
        if ((uint8_t)sub_141924ff0(v7->f0x8_64) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(v5 + 845) & 0x20) != 0), 0)) {
        return sub_1426d56d0(a1);
    }
    if ((*(uint8_t *)(v5 + 872) & 0x40) != 0) {
        if (v1->f0x1c8_32 != 0) {
            v8 = sub_1426d5920(v1->f0x1c8_64);
            if ((uint8_t)v8 != 0) {
                return (v8 & 0xffffffffffffff00) | 1;
            }
            return sub_1426d5be0(a1->f0x28_64);
        }
    }
    return 0;
}

int32_t sub_1426d56d0(struct s_1426d56d0_0 *a1)
{
    struct s_1426d56d0_32 *v1;
    struct s_1406b7ae0_0 *v2;
    uint32_t v3, v14, v22, v23, v26;
    uint64_t v4, v15, v16, v19, v21;
    struct s_1426d56d0_33 *v5;
    struct s_1426d56d0_35 *v6;
    struct s_1454c5750_0 *v7;
    struct s_1426d56d0_36 *v8;
    struct s_1426d5920_0 *v9;
    struct s_1426d56d0_37 *v10;
    struct s_1426d56d0_38 *v11;
    uint128_t v12;
    struct s_1440cbd30_0 *v13;
    struct class_14651c7e0 *v17, *v27;
    struct s_1426d56d0_39 *v18;
    struct s_1426d56d0_41 *v20, *v25;
    int16_t v24;
    struct s_1426d56d0_42 *v28;
    struct s_1426d56d0_43 *v29;
    uint32_t local_28;

    v1 = (struct s_1426d56d0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x1c8_32 == 0) {
        return 0;
    }
    v2 = (struct s_1406b7ae0_0 *)a1->f0x38_64;
    if (v2 == NULL) {
        return 0;
    }
    sub_1406b7ae0(v2, &local_28);
    if (local_28 == 0) {
        return 0;
    }
    sub_1406b7ae0(a1->f0x38_64, &local_28);
    v3 = local_28;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        return 0;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1426d56d0_35 *)sub_144da10f0(*(uint32_u *)(v1->f0x228_64 + 156));
    if (v6 != NULL) {
        v7 = (struct s_1454c5750_0 *)sub_144f3ea40(v6->f0x650_64, 114);
        if (v7 != NULL) {
            v8 = (struct s_1426d56d0_36 *)sub_1454c5750(v7);
            if (v8 != NULL && ((uint32_t)v8->f0x38_16 & 0x139c) != 0) {
                v9 = (struct s_1426d5920_0 *)v1->f0x1c8_64;
                sub_1426d5920(v9);
                goto L_b13;
            }
        }
    }
    v9 = (struct s_1426d5920_0 *)v1->f0x1c8_64;
    if ((uint8_t)sub_1426d5920(v9) == 0) {
        if ((uint8_t)sub_1426d5be0(a1->f0x28_64) == 0) {
            return 0;
        }
    }
L_b13:
    v10 = (struct s_1426d56d0_37 *)v5->f0x48_64;
    if (__builtin_expect(!!(((v10 == NULL) | ((v5->f0x154_8 & 1) == 0)) != 0 || v10->f0x30_8 != 4), 1)) {
        return 0;
    }
    v11 = (struct s_1426d56d0_38 *)sub_1450bb780(v10->f0x9c_32);
    if (v11 == NULL) {
        return 0;
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v11->f0x8_64,   &v12);
    if (1.0f > as_f32((uint32_t)v12)) {
        return 0;
    }
    v13 = (struct s_1440cbd30_0 *)sub_144fa4e80(v10->f0x9c_32);
    if (v13 == NULL) {
        v14 = 0;
    } else if ((uint8_t)sub_1440cbd30(v13) == 0) {
        v14 = 0;
    } else {
        v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)(uint64_t)v9 << 4);
        if (*(uint16_u *)(v15 + 8) != (uint16_t)((uint64_t)v9 >> 16)) {
            v16 = 0;
            v17 = *(ptr_u *)&g_14a9b33c0;
            v14 = ((uint32_t (*)(FD_ANYARGS))v17->vt->vf13)(v17, v16, 0xb8ee372b);
        } else {
            v18 = *(ptr_u *)v15;
            if (v18 == NULL) {
                v19 = 0;
            } else {
                v20 = *(ptr_u *)(v18->f0x8_64 + 32);
                if (v20 == NULL) {
                    v19 = 0;
                } else {
                    v21 = (uint64_t)v9 >> 32;
                    if ((uint16_t)((uint64_t)v9 >> 32) == 0xfffe) {
                        v22 = (uint64_t)v9 >> 48;
                        VCALL(v20, 9)(v20, v22 != 0xffff ? v22 : 0,   &v19);
                    } else if (v20->f0x10_8 != 6) {
                        v23 = (uint64_t)v9 >> 48;
                        VCALL(v20, 9)(v20, v23 != 0xffff ? v23 : 0,   &v19);
                    } else {
                        v24 = (uint16_t)sub_1403dc2f0(v18, v21);
                        if (v24 == 0xffff) {
                            v19 = 0;
                        } else if (v24 >= v20->f0x9a_16) {
                            v19 = 0;
                        } else {
                            v25 = *(ptr_u *)(v20->f0x70_64 + ((uint64_t)v24 << 3));
                            if (v25 == NULL) {
                                v19 = 0;
                            } else {
                                v26 = (uint64_t)v9 >> 48;
                                VCALL(v25, 9)(v25, v26 != 0xffff ? v26 : 0,   &v19);
                            }
                        }
                    }
                }
            }
            v27 = *(ptr_u *)&g_14a9b33c0;
            v14 = ((uint32_t (*)(FD_ANYARGS))v27->vt->vf13)(v27, v19, 0xb8ee372b);
        }
    }
    v28 = (struct s_1426d56d0_42 *)sub_1452f7180(a1->f0x7c_32);
    if (v28 == NULL) {
        return v14;
    }
    v29 = (struct s_1426d56d0_43 *)v28->f0x10_64;
    return ((uint64_t)v29 & 0xffffffffffffff00) | (((v29->f0x368_8 & 0x40) >> 6) | (uint8_t)v14);
}

uint64_t sub_1426d5920(struct s_1426d5920_0 *a1)
{
    uint32_t v1, v16;
    uint64_t v2, v3, v4, v9, v11, v15, v17, v18, v23, v24;
    struct s_1426d5920_32 *v5;
    struct s_1426d5920_34 *v6;
    uint16_t v7, v13, v21, v28;
    struct class_14651c7e0 *v8;
    struct s_1426d5920_0 *v10;
    struct s_1426d5920_35 *v12;
    struct class_14651c7e0 *v14;
    struct s_1426d5920_37 *v19;
    struct s_1426d5920_39 *v20;
    struct class_14651c7e0 *v22;
    struct class_14651c7e0 *v25;
    struct s_1426d5920_40 *v26;
    struct s_1426d5920_42 *v27;

    v1 = (uint64_t)a1 >> 48;
    v2 = (uint32_t)(uint16_t)(uint64_t)a1 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)((uint64_t)a1 >> 16)) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v6 == NULL) {
                v4 = 0;
            } else {
                if ((uint16_t)((uint64_t)a1 >> 32) != 0xfffe && v6->f0x10_8 == 6) {
                    v7 = (uint16_t)sub_1403dc2f0(v5, (uint16_t)(uint32_t)((uint64_t)a1 >> 32));
                    if (v7 == 0xffff) {
                        v4 = 0;
                        goto L_b10;
                    }
                    if (v7 >= v6->f0x9a_16) {
                        v4 = 0;
                        goto L_b10;
                    }
                    v6 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v7 << 3));
                    if (v6 == NULL) {
                        v4 = 0;
                        goto L_b10;
                    }
                }
                VCALL(v6, 9)(v6, v1 != 0xffff ? v1 : 0,   &v4);
            }
        }
    }
L_b10:
    v8 = *(ptr_u *)&g_14a9b33c0;
    if (((uint8_t (*)(FD_ANYARGS))v8->vt->vf13)(v8, v4, 0xf534a97e)   != 0) {
        if ((uint8_t)sub_1413adb00(a1) != 0) {
            return 0;
        }
    }
    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v9 + 8) != (uint16_t)((uint64_t)a1 >> 16)) {
        v10 = a1;
        v11 = 0;
    } else {
        v12 = *(ptr_u *)v9;
        if (v12 == NULL) {
            v10 = a1;
            v11 = 0;
        } else {
            v10 = *(ptr_u *)(v12->f0x8_64 + 32);
            if (v10 == NULL) {
                v11 = 0;
            } else {
                if ((uint16_t)((uint64_t)a1 >> 32) != 0xfffe && v10->f0x10_8 == 6) {
                    v13 = (uint16_t)sub_1403dc2f0(v12, (uint16_t)(uint32_t)((uint64_t)a1 >> 32));
                    if (v13 == 0xffff) {
                        v11 = 0;
                        goto L_b23;
                    }
                    if (v13 >= v10->f0x9a_16) {
                        v11 = 0;
                        goto L_b23;
                    }
                    v10 = *(ptr_u *)(v10->f0x70_64 + ((uint64_t)v13 << 3));
                    if (v10 == NULL) {
                        v11 = 0;
                        goto L_b23;
                    }
                }
                VCALL(v10, 9)(v10, v1 != 0xffff ? v1 : 0,   &v11);
            }
        }
    }
L_b23:
    v14 = *(ptr_u *)&g_14a9b33c0;
    v15 = v14->vt->vf13(v14, v11, 0xb8ee372b);
    v16 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v15 != 0) {
        return v16;
    }
    v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v17 + 8) != (uint16_t)((uint64_t)a1 >> 16)) {
        v18 = 0;
    } else {
        v19 = *(ptr_u *)v17;
        if (v19 == NULL) {
            v18 = 0;
        } else {
            v20 = *(ptr_u *)(v19->f0x8_64 + 32);
            if (v20 == NULL) {
                v18 = 0;
            } else {
                if ((uint16_t)((uint64_t)a1 >> 32) != 0xfffe && v20->f0x10_8 == 6) {
                    v21 = (uint16_t)sub_1403dc2f0(v19, (uint16_t)(uint32_t)((uint64_t)a1 >> 32));
                    if (v21 == 0xffff) {
                        v18 = 0;
                        goto L_b34;
                    }
                    if (v21 >= v20->f0x9a_16) {
                        v18 = 0;
                        goto L_b34;
                    }
                    v20 = *(ptr_u *)(v20->f0x70_64 + ((uint64_t)v21 << 3));
                    if (v20 == NULL) {
                        v18 = 0;
                        goto L_b34;
                    }
                }
                VCALL(v20, 9)(v20, v1 != 0xffff ? v1 : 0,   &v18);
            }
        }
    }
L_b34:
    v22 = *(ptr_u *)&g_14a9b33c0;
    if (((uint8_t (*)(FD_ANYARGS))v22->vt->vf13)(v22, v18, 0x5659d08e)   != 0) {
        return v16;
    }
    v23 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v23 + 8) != (uint16_t)((uint64_t)a1 >> 16)) {
        v24 = 0;
        v25 = *(ptr_u *)&g_14a9b33c0;
        return v25->vt->vf13(v25, v24, 0xf5cfb709);
    }
    v26 = *(ptr_u *)v23;
    if (v26 == NULL) {
        v24 = 0;
        v25 = *(ptr_u *)&g_14a9b33c0;
        return v25->vt->vf13(v25, v24, 0xf5cfb709);
    }
    v27 = *(ptr_u *)(v26->f0x8_64 + 32);
    if (v27 == NULL) {
        v24 = 0;
        v25 = *(ptr_u *)&g_14a9b33c0;
        return v25->vt->vf13(v25, v24, 0xf5cfb709);
    }
    if ((uint16_t)((uint64_t)a1 >> 32) != 0xfffe && v27->f0x10_8 == 6) {
        v28 = (uint16_t)sub_1403dc2f0(v26, (uint16_t)(uint32_t)((uint64_t)a1 >> 32));
        if (v28 == 0xffff || v28 >= v27->f0x9a_16) {
            v24 = 0;
            v25 = *(ptr_u *)&g_14a9b33c0;
            return v25->vt->vf13(v25, v24, 0xf5cfb709);
        }
        v27 = *(ptr_u *)(v27->f0x70_64 + ((uint64_t)v28 << 3));
        if (v27 == NULL) {
            v24 = 0;
            v25 = *(ptr_u *)&g_14a9b33c0;
            return v25->vt->vf13(v25, v24, 0xf5cfb709);
        }
    }
    VCALL(v27, 9)(v27, v1 != 0xffff ? v1 : 0,   &v24);
    v25 = *(ptr_u *)&g_14a9b33c0;
    return v25->vt->vf13(v25, v24, 0xf5cfb709);
}

int32_t sub_1426d5be0(struct s_1426d5be0_0 *a1)
{
    struct s_1426d5be0_32 *v1;
    struct s_1426d5be0_33 *v2, *v8;
    struct s_1426d5be0_34 *v3;
    struct s_1426d5be0_35 *v4;
    uint32_t v5, v14;
    uint64_t v6, v7, v9, v13, v15, v16;
    struct s_1426d5be0_37 *v10;
    uint16_t v11, v19;
    struct class_14651c7e0 *v12;
    struct s_1426d5be0_39 *v17;
    struct s_1426d5be0_41 *v18;
    struct class_14651c7e0 *v20;

    v1 = (struct s_1426d5be0_32 *)a1->f0x228_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1426d5be0_33 *)a1->f0x1c8_64;
    if ((uint32_t)(uint64_t)v2 == 0) {
        return 0;
    }
    v3 = (struct s_1426d5be0_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1426d5be0_35 *)v3->f0x898_64;
    if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc6490(*(uint32_u *)(v4->f0x20_64 + 92)) == 0) {
        return 0;
    }
    v5 = (uint64_t)v2 >> 48;
    v6 = (uint32_t)(uint16_t)(uint64_t)v2 << 4;
    v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v6;
    if (*(uint16_u *)(v7 + 8) != (uint16_t)((uint64_t)v2 >> 16)) {
        v8 = v2;
        v9 = 0;
    } else {
        v10 = *(ptr_u *)v7;
        if (v10 == NULL) {
            v8 = v2;
            v9 = 0;
        } else {
            v8 = *(ptr_u *)(v10->f0x8_64 + 32);
            if (v8 == NULL) {
                v9 = 0;
            } else {
                if ((uint16_t)((uint64_t)v2 >> 32) != 0xfffe && v8->f0x10_8 == 6) {
                    v11 = (uint16_t)sub_1403dc2f0(v10, (uint16_t)(uint32_t)((uint64_t)v2 >> 32));
                    if (v11 == 0xffff) {
                        v9 = 0;
                        goto L_b15;
                    }
                    if (v11 >= v8->f0x9a_16) {
                        v9 = 0;
                        goto L_b15;
                    }
                    v8 = *(ptr_u *)(v8->f0x70_64 + ((uint64_t)v11 << 3));
                    if (v8 == NULL) {
                        v9 = 0;
                        goto L_b15;
                    }
                }
                VCALL(v8, 9)(v8, v5 != 0xffff ? v5 : 0,   &v9);
            }
        }
    }
L_b15:
    v12 = *(ptr_u *)&g_14a9b33c0;
    v13 = v12->vt->vf13(v12, v9, 0xffe241fd);
    v14 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v13 != 0) {
        return v14;
    }
    v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v6;
    if (*(uint16_u *)(v15 + 8) != (uint16_t)((uint64_t)v2 >> 16)) {
        v16 = 0;
    } else {
        v17 = *(ptr_u *)v15;
        if (v17 == NULL) {
            v16 = 0;
        } else {
            v18 = *(ptr_u *)(v17->f0x8_64 + 32);
            if (v18 == NULL) {
                v16 = 0;
            } else {
                if ((uint16_t)((uint64_t)v2 >> 32) != 0xfffe && v18->f0x10_8 == 6) {
                    v19 = (uint16_t)sub_1403dc2f0(v17, (uint16_t)(uint32_t)((uint64_t)v2 >> 32));
                    if (v19 == 0xffff) {
                        v16 = 0;
                        goto L_b26;
                    }
                    if (v19 >= v18->f0x9a_16) {
                        v16 = 0;
                        goto L_b26;
                    }
                    v18 = *(ptr_u *)(v18->f0x70_64 + ((uint64_t)v19 << 3));
                    if (__builtin_expect(!!(v18 == NULL), 1)) {
                        v16 = 0;
                        goto L_b26;
                    }
                }
                VCALL(v18, 9)(v18, v5 != 0xffff ? v5 : 0,   &v16);
            }
        }
    }
L_b26:
    v20 = *(ptr_u *)&g_14a9b33c0;
    if (((uint8_t (*)(FD_ANYARGS))v20->vt->vf13)(v20, v16, 0xb8ee372b)   != 0) {
        return v14;
    }
    return 0;
}

int8_t sub_1426d5db0(struct s_1426d5db0_0 *a1, struct s_1426d5db0_1 *a2, uint64_t a3, struct s_1426d5db0_3 *a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    struct s_1426d5db0_37 *v1;
    uint8_t v2, v3, v9;
    struct s_1426d5db0_32 *v4;
    uint32_t v5;
    struct s_1426d5db0_34 *v6;
    uint64_t v7, v8, v11;
    struct s_1426d5db0_36 *v10;

    v1 = (struct s_1426d5db0_37 *)a7;
    v2 = a5;
    v3 = a6;
    if (((a4 == NULL) | (uint8_t)(((uint32_t)a3 & 2) >> 1)) == 0) {
        if (a4->f0x118_16 == 0) {
            return 0;
        }
        v4 = *(ptr_u *)a4->f0x110_64;
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            return 0;
        }
        if (((*(uint32_u *)(v4->f0x10_64 + 28) == 2) & ((v3 & 0x10) == 0)) == 0) {
            return 0;
        }
    } else if ((v3 & 0x10) != 0) {
        return 0;
    }
    if ((v2 & 0x40) != 0) {
        return 0;
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_1426d5db0_34 *)sub_144da10f0(v5);
    v7 = sub_144ef6280(v5);
    if (v6 != NULL) {
        if (__builtin_expect(!!(*(int8_t *)(v6->f0x580_64 + 200) < 0), 1)) {
            return 1;
        }
    }
    if (a2 != NULL) {
        v8 = sub_144e72530(a2->f0x9c_32);
        if (v7 != 0 && (uint8_t)v8 != 0) {
            v9 = 1;
            if ((*(uint8_t *)(v7 + 66) & 0x20) != 0 || (*(uint8_t *)(v7 + 206) & 0x20) != 0) {
                return v9;
            }
        }
    }
    if ((a3 & 0x2000000000100) == 0) {
        return 0;
    }
    if (v1 != NULL) {
        v10 = (struct s_1426d5db0_36 *)sub_1417921a0(v1->f0xc_32);
        if (v10 != NULL) {
            if ((v10->f0x52_8 & 4) != 0) {
                return 1;
            }
        }
    }
    if ((uint8_t)sub_1414fd8a0(a1) != 0) {
        return 0;
    }
    v11 = sub_141bbb550(a1);
    if ((uint8_t)v11 == 0) {
        return 1;
    }
    return 0;
}

int8_t sub_1426d5ef0(uint8_t a1, uint8_t a2, uint64_t a3, uint32_t a4)
{
    if ((a3 & 0x200000100) != 0) {
        if ((a4 >> 19) & 1) {
            if ((a2 & ((a1 & 0x10) == 0)) != 1) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_1426d5f20(void *a1, struct s_1426d5f20_1 *a2, struct s_1426d5f20_2 *a3, struct s_1426d5f20_3 *a4, uint64_t a5)
{
    uint64_t r12;
    uint32_t v1, v5, v10;
    uint64_t v2, v9;
    struct s_1426d5f20_32 *v3;
    uint8_t v4, v6, v7;
    struct s_1426d5f20_33 *v8;
    uint16_t local_3a;

    *(uint16_u *)a1 = 0;
    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    v3 = (struct s_1426d5f20_32 *)sub_144dd7540(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (v3->f0x898_64 != 0) & (v3->f0x10_8 >> 5);
    }
    if (v2 != 0) {
        r12 = (r12 & 0xffffffffffff0000) | 1;
        if ((*(uint8_t *)(v2 + 63) & 4) != 0 || (*(uint8_t *)(v2 + 203) & 4) != 0) goto L_b9;
    }
    v5 = a4->f0x0_64;
    if ((~v4 & (uint8_t)((v5 & 2) >> 1)) == 0) {
        if (__builtin_expect(!!((v5 >> 8) & 1), 0)) {
            r12 = (r12 & 0xffffffffffff0000) | 1;
            goto L_b9;
        }
        r12 = (r12 & 0xffffffffffff0000) | 2;
        v6 = a3->f0x8_8 & 0x10;
        if ((a3->f0x9_8 & (v6 == 0)) != 0) goto L_b9;
        if (v6 == 0) {
            if ((uint8_t)sub_1426d6310(a2, a3->f0x50_32) == 0) {
                sub_1426d6400(&local_3a, a2, a3, a4, a5);
                if (((uint8_t)local_3a & 2) != 0) goto L_b9;
            }
        }
        if (v4 != 0 && (a3->f0x8_8 & 0x10) != 0) {
            if ((uint8_t)sub_1418eecf0(a2, 1) == 0) {
                if ((a4->f0x3_8 & 0x40) != 0) {
                    v7 = (uint8_t)sub_143852e00(a2);
                } else {
                    v7 = 0;
                }
                v8 = (struct s_1426d5f20_33 *)sub_1450f21c0(a2->f0x9c_32);
                if (v8 == NULL || (v7 | ((v8->f0x12_8 & 2) == 0)) == 0) goto L_b9;
            }
        }
    }
    r12 = 0;
    goto L_b22;
L_b9:
    *(uint16_u *)a1 = r12;
L_b22:
    v9 = a4->f0x0_64;
    v10 = (uint16_t)r12;
    if ((((v9 >> 25) & 1 ? 1 : (uint32_t)(v9 >> 61) & 1) & v10) != 0) {
        *(uint16_u *)a1 = v10 | 2;
    }
    return;
}

int32_t sub_1426d60a0(uint32_t a1, struct s_1426d60a0_1 *a2, void *a3, struct s_1426d60a0_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    float v1;
    struct s_1426d60a0_38 *v2;
    struct s_1426d60a0_37 *v3;
    uint16_t v4;
    struct s_1426d60a0_32 *v5;
    uint64_t v6, v11, v13, v14, v17, v19;
    uint32_t v7, v9;
    uint128_t v8;
    struct s_1426d60a0_34 *v10;
    struct s_1426d60a0_3 *v12;
    struct s_1426d60a0_35 *v15;
    uint8_t v16, v18;

    v1 = as_f32(a6);
    v2 = (struct s_1426d60a0_38 *)a5;
    v3 = (struct s_1426d60a0_37 *)a7;
    v4 = a4->f0x0_64;
    if (__builtin_expect(!!(((v3 == NULL) | (((uint8_t)v4 & 2) == 0)) != 0), 0)) {
        return 0;
    }
    if (sub_1417921a0(v3->f0xc_32) == 0) {
        return 0;
    }
    v5 = (struct s_1426d60a0_32 *)sub_1452f7180(a1);
    if (v5 != NULL && (*(uint8_t *)(v5->f0x10_64 + 842) & 1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((v4 >> 8) & 1), 0)) {
        v6 = a1;
        v7 = (v6 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(sub_1417921a0(v3->f0xc_32) + 82) & 4) == 0);
        return v7;
    }
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v8);
    v9 = a2->f0x9c_32;
    v10 = (struct s_1426d60a0_34 *)sub_144db7b80(v9);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = sub_1401781c0(v10->f0x14_32);
    }
    if (!((int8_t)v2->f0x3_8 < 0)) {
        v12 = (struct s_1426d60a0_3 *)sub_144e59150(v9);
        if (v12 == NULL) {
            return 0;
        }
        if ((*(uint8_t *)(a3 + 9) & 1) == 0) {
            if ((a4->f0x0_8 & 8) != 0) {
                v13 = sub_142db5140(a2, v1, 0.0);
                v6 = (uint32_t)v13;
                if ((uint8_t)sub_144ef62d0(v12, 0) != 0) {
        if (__builtin_expect(!!(v12 == NULL), 0)) {
                        v7 = (v6 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(sub_1417921a0(v3->f0xc_32) + 82) & 4) == 0);
                        return v7;
                    }
                    return 0;
                }
                a4 = v12;
            } else {
                if ((uint8_t)sub_144ef62d0(v12, 0) != 0) {
                    return 0;
                }
                v6 = 0;
            }
        } else {
            v14 = sub_144ef62d0(v12, 0);
            v6 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v14 != 0) {
                v7 = (v6 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(sub_1417921a0(v3->f0xc_32) + 82) & 4) == 0);
                return v7;
            }
        }
        v15 = (struct s_1426d60a0_35 *)sub_1413d7da0(v3->f0x0_32);
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v16 = (v15->f0xbd_8 & 8) >> 3;
        }
        v17 = sub_144f3aef0(a2->f0x9c_32);
        if (v17 == 0) {
            v18 = 0;
        } else {
            v19 = sub_1450e52e0(v17 + 16, 139);
            v18 = (uint32_t)v19 != 0;
        }
        if ((uint8_t)v6 == 0 || ((v16 | v18) == 0 && (*(uint8_t *)(a3 + 8) & 0x10) != 0)) {
            return 0;
        }
    } else {
        if (!(0.0f >= as_f32((uint32_t)v8) - v1)) {
            return 0;
        }
        if (__builtin_expect(!!(((uint8_t)v11 | ((a4->f0x0_8 & 8) == 0)) != 0), 0)) {
            return 0;
        }
        v6 = v9;
    }
    v7 = (v6 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(sub_1417921a0(v3->f0xc_32) + 82) & 4) == 0);
    return v7;
}

int8_t sub_1426d6290(struct s_1426d6290_0 *a1, uint32_t a2)
{
    struct s_1426d6290_32 *v1;
    struct s_1426d6290_33 *v2;
    struct s_1426d6290_35 *v3;
    void *v4;
    uint32_t v5;
    uint64_t v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1426d6290_32 *)a1->f0x228_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1426d6290_33 *)a1->f0x38_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(v2->f0x10_64 + 365) & 4) == 0) {
        return 0;
    }
    v3 = (struct s_1426d6290_35 *)sub_1452f7180(a2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x10_64;
    if (*(int8_t *)(v4 + 842) <= -1) {
        v5 = v1->f0x9c_32;
        if ((uint8_t)sub_144e71090(v5) == 0) {
            v6 = sub_144eb1320(v5);
            if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
                return *(uint8_t *)(v4 + 873) >> 7;
            }
        }
    }
    return 0;
}

int8_t sub_1426d6310(struct s_1426d6310_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v7, v8, v11, v13, v14, v15, v17;
    float v2;
    bool v3;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    struct s_1426d6310_32 *v16;

    v1 = *(uint32_u *)&g_14a9b1a88;
    if (v1 == 0) {
        v2 = 1.0f;
        v3 = as_f32((uint32_t)sub_1450dbea0(a1->f0x9c_32)) > v2;
        return v3;
    }
    v4 = *(ptr_u *)&g_14a9b1a90;
    v5 = v1 - 1;
    v6 = (uint8_t)a2 & 0x7f;
    v7 = a2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (v14 << 4)) != a2) goto continue_1426d638f;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v2 = 1.0f;
                    v3 = as_f32((uint32_t)sub_1450dbea0(a1->f0x9c_32)) > v2;
                    return v3;
                }
                v16 = *(ptr_u *)(v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                if (v16 == NULL) {
                    v2 = 1.0f;
                    v3 = as_f32((uint32_t)sub_1450dbea0(a1->f0x9c_32)) > v2;
                    return v3;
                }
                v2 = v16->f0x44_f32;
                v3 = as_f32((uint32_t)sub_1450dbea0(a1->f0x9c_32)) > v2;
                return v3;
            continue_1426d638f:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v2 = 1.0f;
            break;
        }
        v7 = v8 + 1;
    }
    v3 = as_f32((uint32_t)sub_1450dbea0(a1->f0x9c_32)) > v2;
    return v3;
}

void sub_1426d6400(void *a1, struct s_1426d6400_1 *a2, struct s_1426d6400_2 *a3, void *a4, uint64_t a5)
{
    int32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v16;
    struct s_1426d6400_32 *v2;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    uint64_t v17, v18;
    float v19;
    uint8_t local_4c[3];

    *(uint16_u *)a1 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1453d8230(a2->f0x9c_32) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_141bbb550(a2) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14a9b1a88;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = a3->f0x50_32;
        v4 = *(ptr_u *)&g_14a9b1a90;
        v5 = v1 - 1;
        v6 = (uint8_t)v3 & 0x7f;
        v7 = v3 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (v14 << 4)) != v3) goto continue_1426d64b9;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) {
                        v2 = NULL;
                        goto break_b13;
                    }
                    v2 = *(ptr_u *)(v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                    goto break_b13;
                continue_1426d64b9:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v2 = NULL;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b13:
    sub_1400c0340(local_4c, a2->f0x9c_32);
    if ((*(uint8_t *)&local_4c[2] & 8) != 0) {
        return;
    }
    v17 = *(uint64_u *)a4;
    if ((v17 & 0x400000000) != 0 || v2 == NULL) {
        return;
    }
    v18 = *(uint64_u *)a5;
    if ((v18 & 0x100000000) == 0) {
        if ((((uint32_t)v17 & 2) | (v18 & 0x1000000000)) == 0) {
            v19 = v2->f0x60_f32;
            if (v19 > 0.0f) {
                *(uint16_u *)a1 = 1 - (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v19), 0x3f800000) & v_fcmp_olt32x4((uint128_t)as_u32(v19), sub_145255c10(a2->f0xf8_16, 0.0f, 1.0f)));
            }
        }
    }
    return;
}

void sub_1426d65c0(struct s_1426d65c0_0 *a1, void *a2, struct s_1426d65c0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v4, v11, v12, v15, v23, v24, v27, v40, v41, v44, v47, v48, v49, v51, v53, v54, v57, v59,
        v60, v61, v62, v66, v67, v68, v70, v72, v77, v78, v81, v82, v83, v84, v85, v96, v98, v102, v106,
        v111, v115, v116;
    struct s_1426d65c0_33 *v2;
    int16_t v3, v13, v25, v42, v79;
    uint64_t v5, v6, v7, v10, v17, v18, v19, v22, v32, v33, v34, v35, v36, v39, v46, v63, v64, v74, v80,
        v90, v92, v97, v105, v107, v113, v117;
    struct s_1426d65c0_34 *v8;
    struct s_1426d65c0_36 *v9, *v14;
    struct class_14651c7e0 *v16;
    struct s_1426d65c0_45 *v20;
    struct s_1426d65c0_47 *v21, *v26;
    struct class_14651c7e0 *v28;
    struct s_1426d65c0_48 *v29;
    struct s_1426d65c0_49 *v30;
    int32_t v31;
    struct s_1426d65c0_50 *v37;
    struct s_1426d65c0_52 *v38, *v43;
    struct class_14651c7e0 *v45;
    void *v50, *v55, *v58;
    uint128_t v52, v56, v91, v93, v94, v95, v100, v109, v118;
    uint8_t v65, v69, v86, v112;
    float v71, v89, v99, v101, v108, v110;
    struct s_1426d65c0_38 *v73;
    struct s_1426d7580_1 *v75;
    struct s_1426d65c0_39 *v76;
    struct s_1426d65c0_41 *v87;
    struct s_1426d65c0_42 *v88;
    struct s_1426d65c0_44 *v103;
    struct s_141fc7cc0_1 *v104;
    struct s_1426d65c0_53 *v114;
    uint64_t local_e8;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_ca;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(uint16_u *)a2 = 0;
    v1 = a3->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1453d8230(v1) != 0), 0)) {
        return;
    }
    v2 = (struct s_1426d65c0_33 *)a5;
    if (__builtin_expect(!!((v2->f0xa_8 & 0x10) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        v3 = 0;
    } else if ((uint8_t)sub_145226d60(v1) != 0) {
        v3 = 0;
    } else {
        v4 = a1->f0x7c_32;
        local_e8 = (uint64_t)a4;
        sub_140019da0(v4, local_c8);
        if ((uint8_t)sub_1407d45a0(*(uint32_u *)local_c8) != 0) {
            v5 = a1->f0x68_64;
            a4 = (void *)local_e8;
            v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
            if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
                v7 = 0;
            } else {
                v8 = *(ptr_u *)v6;
                if (v8 == NULL) {
                    v7 = 0;
                } else {
                    v9 = *(ptr_u *)(v8->f0x8_64 + 32);
                    if (!(v9 == NULL)) {
                        v10 = v5 >> 32;
                        if ((uint16_t)(v5 >> 32) == 0xfffe) {
                            v11 = v5 >> 48;
                            VCALL(v9, 9)(v9, v11 != 0xffff ? v11 : 0,   &v7);
                        } else if (v9->f0x10_8 != 6) {
                            v12 = v5 >> 48;
                            VCALL(v9, 9)(v9, v12 != 0xffff ? v12 : 0,   &v7);
                        } else {
                            v13 = (uint16_t)sub_1403dc2f0(v8, v10);
                            if (v13 == 0xffff) {
                                v7 = 0;
                                a4 = (void *)local_e8;
                                goto L_b73;
                            }
                            if (v13 >= v9->f0x9a_16) {
                                v7 = 0;
                                a4 = (void *)local_e8;
                                goto L_b73;
                            }
                            v14 = *(ptr_u *)(v9->f0x70_64 + ((uint64_t)v13 << 3));
                            if (v14 == NULL) {
                                v7 = 0;
                                a4 = (void *)local_e8;
                                goto L_b73;
                            }
                            v15 = v5 >> 48;
                            VCALL(v14, 9)(v14, v15 != 0xffff ? v15 : 0,   &v7);
                        }
                        a4 = (void *)local_e8;
                    } else {
                        v7 = 0;
                        a4 = (void *)local_e8;
                    }
                }
            }
        L_b73:
            v16 = *(ptr_u *)&g_14a9b33c0;
            if (((uint8_t (*)(FD_ANYARGS))v16->vt->vf13)(v16, v7, 0xf534a97e)   != 0) {
                if ((uint8_t)sub_1413adb00(a1->f0x68_64) != 0) goto L_b15;
            }
            v17 = a1->f0x68_64;
            v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
            if (__builtin_expect(!!(!(*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16))), 0)) {
                v20 = *(ptr_u *)v18;
                if (v20 == NULL) {
                    v19 = 0;
                } else {
                    v21 = *(ptr_u *)(v20->f0x8_64 + 32);
                    if (v21 == NULL) {
                        v19 = 0;
                        a4 = (void *)local_e8;
                    } else {
                        v22 = v17 >> 32;
                        if ((uint16_t)(v17 >> 32) == 0xfffe) {
                            v23 = v17 >> 48;
                            VCALL(v21, 9)(v21, v23 != 0xffff ? v23 : 0,   &v19);
                        } else if (v21->f0x10_8 != 6) {
                            v24 = v17 >> 48;
                            VCALL(v21, 9)(v21, v24 != 0xffff ? v24 : 0,   &v19);
                        } else {
                            v25 = (uint16_t)sub_1403dc2f0(v20, v22);
                            if (v25 == 0xffff) {
                                v19 = 0;
                                a4 = (void *)local_e8;
                                goto L_b87;
                            }
                            if (v25 >= v21->f0x9a_16) {
                                v19 = 0;
                                a4 = (void *)local_e8;
                                goto L_b87;
                            }
                            v26 = *(ptr_u *)(v21->f0x70_64 + ((uint64_t)v25 << 3));
                            if (v26 == NULL) {
                                v19 = 0;
                                a4 = (void *)local_e8;
                                goto L_b87;
                            }
                            v27 = v17 >> 48;
                            VCALL(v26, 9)(v26, v27 != 0xffff ? v27 : 0,   &v19);
                        }
                        a4 = (void *)local_e8;
                    }
                }
            } else {
                v19 = 0;
            }
        L_b87:
            v28 = *(ptr_u *)&g_14a9b33c0;
            if (((uint8_t (*)(FD_ANYARGS))v28->vt->vf13)(v28, v19, 0xb8ee372b)   != 0) {
                *(uint16_u *)a2 = 4;
                v3 = 4;
                goto L_b17;
            }
            v29 = (struct s_1426d65c0_48 *)sub_1451e6790(a3->f0x9c_32);
            if (v29 == NULL) {
                v3 = 0;
                goto L_b17;
            }
            v30 = (struct s_1426d65c0_49 *)v29->f0x10_64;
            if (v30 == NULL) {
                v3 = 0;
                goto L_b17;
            }
            v31 = v30->f0x370_32;
            if (v31 < 1) {
                v3 = 0;
                goto L_b17;
            }
            local_dc = 0;
            *(ptr_u *)&local_c8[24] = v29;
            local_d8 = (int64_t)v31 * 88;
            v32 = 0;
            do {
                v33 = v29->f0x10_64 + v32;
                sub_140019da0(*(uint32_u *)(v33 + 28), local_c8);
                if ((uint8_t)sub_1407d45a0(*(uint32_u *)local_c8) == 0) goto continue_b106;
                if ((uint32_t)sub_144dc06c0(*(uint32_u *)(v33 + 48)) > 0x2710) goto continue_b106;
                v34 = *(uint64_u *)(v33 + 64);
                v35 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v34 << 4);
                if (*(uint16_u *)(v35 + 8) != (uint16_t)(v34 >> 16)) {
                    v36 = 0;
                } else {
                    v37 = *(ptr_u *)v35;
                    if (v37 == NULL) {
                        v36 = 0;
                    } else {
                        v38 = *(ptr_u *)(v37->f0x8_64 + 32);
                        if (v38 == NULL) {
                            v36 = 0;
                        } else {
                            v39 = v34 >> 32;
                            if ((uint16_t)(v34 >> 32) == 0xfffe) {
                                v40 = v34 >> 48;
                                VCALL(v38, 9)(v38, v40 == 0xffff ? 0 : v40,   &v36);
                            } else if (v38->f0x10_8 != 6) {
                                v41 = v34 >> 48;
                                VCALL(v38, 9)(v38, v41 == 0xffff ? 0 : v41,   &v36);
                            } else {
                                v42 = (uint16_t)sub_1403dc2f0(v37, v39);
                                if (v42 == 0xffff) {
                                    v36 = 0;
                                } else if (v42 >= v38->f0x9a_16) {
                                    v36 = 0;
                                } else {
                                    v43 = *(ptr_u *)(v38->f0x70_64 + ((uint64_t)v42 << 3));
                                    if (__builtin_expect(!!(v43 == NULL), 0)) {
                                        v36 = 0;
                                    } else {
                                        v44 = v34 >> 48;
                                        VCALL(v43, 9)(v43, v44 == 0xffff ? 0 : v44,   &v36);
                                    }
                                }
                            }
                        }
                    }
                }
                v45 = *(ptr_u *)&g_14a9b33c0;
                v46 = v45->vt->vf13(v45, v36, 0xf534a97e);
                v29 = *(ptr_u *)&local_c8[24];
                local_dc = local_dc + ((uint8_t)v46 ^ 1);
            continue_b106:
                v32 = v32 + 88;
            } while (local_d8 != v32);
            a4 = (void *)local_e8;
            if ((int32_t)local_dc > 0) {
                *(uint16_u *)a2 = 4;
                v3 = 4;
                goto L_b17;
            }
            v3 = 0;
            goto L_b17;
        }
        a4 = (void *)local_e8;
    L_b15:
        if ((uint8_t)sub_1426d55e0(a1) != 0) {
            *(uint16_u *)a2 = 4;
            v3 = 4;
        } else {
            v3 = 0;
        }
    }
L_b17:
    if ((*(uint8_t *)(a7 + 2) & 8) != 0) {
        return;
    }
    v47 = a3->f0x9c_32;
    sub_1400c0340(&local_d0, v47);
    v48 = *(uint32_u *)&g_14a9b1a88;
    if (v48 == 0) {
        local_d8 = 0;
    } else {
        v49 = v2->f0x50_32;
        v50 = *(ptr_u *)&g_14a9b1a90;
        v51 = v48 - 1;
        local_d8 = 0;
        v52 = (uint8_t)v49 & 0x7f;
        v53 = v49 >> 7;
        for (;;) {
            v54 = v53 & v51;
            v55 = v50 + (uint64_t)v54 * 272;
            v56 = *(uint128_t *)v55;
            v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v57 != 0) {
                v58 = v55 + 16;
                v59 = (uint16_t)v57;
                do {
                    v60 = ctz32(v59);
                    if (*(uint32_u *)(v58 + (v60 << 4)) != v49) goto continue_1426d67d3;
                    v61 = (v54 << 4) | v60;
                    if (__builtin_expect(!!(v61 == -1), 0)) {
                        local_d8 = 0;
                        goto break_b29;
                    }
                    local_d8 = *(uint64_u *)(v50 + (uint64_t)(v61 >> 4) * 272 + ((v60 & 0xf) << 4) + 24);
                    goto break_b29;
                continue_1426d67d3:
                    v62 = (v59 - 1) & v59;
                    v59 = v62;
                } while (v59 != 0);
            }
            if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) break;
            v53 = v54 + 1;
        }
    }
break_b29:
    if ((v2->f0x9_8 & 1) != 0) {
        *(uint16_u *)a2 = 4;
        v3 = 4;
    }
    v63 = *(uint64_u *)a6;
    if ((v63 >> 52) & 1) {
        *(uint16_u *)a2 = 4;
        v3 = 4;
    }
    local_e8 = (uint64_t)a4;
    v64 = sub_141fc78e0(v47);
    v65 = !((v63 >> 30) & 1);
    if ((v65 | ((uint8_t)v64 ^ 1)) == 0) {
        *(uint16_u *)a2 = 4;
        v3 = 4;
    }
    v66 = local_d0;
    v67 = v3;
    v68 = v67 | 4;
    v69 = !((v63 >> 49) & 1) & (v65 | !((v66 >> 13) & 1));
    v70 = v69 == 0 ? v68 : v67;
    if (v69 == 0) {
        *(uint16_u *)a2 = v70;
    }
    v71 = as_f32(a8);
    v72 = a1->f0x60_32;
    v73 = (struct s_1426d65c0_38 *)a5;
    v74 = (uint64_t)v72 & 0x1ffff;
    if (v74 == 0x1ffff) {
        v75 = NULL;
    } else {
        v76 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v72 >> 17) & 0x1f) << 3));
        if (v76 == NULL) {
            v75 = NULL;
        } else {
            v77 = v76->f0x30_32;
            v78 = *(uint32_u *)(v76->f0x28_64 + (v74 << 2));
            v75 = (struct s_1426d7580_1 *)((((v72 >> 22) ^ ((v78 >> 17) & 0x3ff)) | ((v78 & v77) ^ v77)) == 0 ? v76->f0x8_32 * (uint32_t)v74 + v76->f0x0_64 : 0);
        }
    }
    if ((uint8_t)sub_1426d78c0(a1, a3, v75, v73, a6, a7, v71) == 0) {
        v79 = v70;
    } else {
        *(uint16_u *)a2 = v68;
        v79 = v68;
    }
    v80 = *(uint64_u *)a7 & 0x1000000000;
    if ((v73->f0xb_8 & 0x10) != 0 && v80 == 0 && (v73->f0x9_8 & 8) != 0) {
        v81 = (uint32_t)v79 | 2;
        *(uint16_u *)a2 = v81;
        v79 = v81;
    }
    if ((uint8_t)sub_1426d6310(a3, v73->f0x50_32) == 0) {
        if (v80 != 0) {
            if ((uint8_t)sub_1426d7a70(a3) != 0) {
                v82 = (uint32_t)v79 | 0x20;
                *(uint16_u *)a2 = v82;
                v79 = v82;
            }
        }
        sub_1426d6400(&local_ca, a3, v73, a6, a7);
        if ((local_ca & 1) != 0) {
            v83 = (uint32_t)v79 | 8;
            *(uint16_u *)a2 = v83;
            v79 = v83;
        }
        if ((*(uint8_t *)(a6 + 3) & 0x40) != 0) {
            v84 = (uint32_t)sub_141a99690(v73->f0x48_64);
            if (v84 != -1) {
                v85 = v66 & 0x40000;
                local_dc = v84;
                if (v85 != 0 || ((*(uint64_u *)a6 & 0x1000000000000) | v80) != 0) {
                    v86 = 0;
                } else {
                    v87 = (struct s_1426d65c0_41 *)sub_1452f7100(a1->f0x78_32, a1->f0x7c_32);
                    if (((v87 == NULL) | (local_e8 == 0)) != 0) {
                        v86 = 1;
                    } else {
                        local_88 = *(uint128_t *)(local_e8 + 112);
                        sub_144dc3790(&local_88, local_c8);
                        local_98 = *(uint128_t *)((void *)a3 + 112);
                        sub_144dc3790(&local_98, &local_a8);
                        v88 = (struct s_1426d65c0_42 *)v87->f0x10_64;
                        v89 = v88->f0xa4_f32;
                        if (!(v89 >= 0.0f)) {
                            v86 = 1;
                        } else {
                            v90 = *(uint64_u *)&g_146df5b88;
                            v91 = v88->f0xa8_32;
                            v92 = (uint64_t)(uint32_t)v90 * 0x5cdcfaa7 + (v90 >> 32);
                            *(uint64_u *)&g_146df5b88 = v92;
                            v93 = v_fsub32x4(*(uint128_t *)local_c8, local_a8);
                            v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                            v86 = (uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v89 * v89), v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))) | (uint32_t)v_fcmp_olt32x4(insert128(__clobbered_xmm2, as_u32((float)(int32_t)((uint32_t)v92 & 0x7fff) * 3.051851e-5f), 0, 32), v91);
                        }
                    }
                }
                v96 = v73->f0x68_32;
                if (v96 != 0) {
                    v97 = v96;
                } else {
                    v97 = *(uint32_u *)&g_14a9b1a48;
                }
                v98 = local_dc;
                v99 = as_f32((uint32_t)sub_142b84d70(v98, v97));
                if (v99 >= 0.0f) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    ((void (*)(FD_ANYARGS))sub_141fc7c80)(a3->f0x9c_32, v98, 1,   &v100);
                    v101 = as_f32((uint32_t)v100) + v71;
                    if (__builtin_expect(!!(v101 / as_f32((uint32_t)sub_141fc7ac0(a3)) >= v99), 0)) {
                        v102 = ((v85 >> 14) | ((uint32_t)v79 & 0xffffffef)) ^ 0x10;
                        *(uint16_u *)a2 = v102;
                        v79 = v102;
                    }
                }
                if ((v86 & 1) != 0) {
                    v103 = (struct s_1426d65c0_44 *)a9;
                    if (v103 == NULL) {
                        v104 = NULL;
                    } else {
                        v104 = (struct s_141fc7cc0_1 *)sub_1417921a0(v103->f0xc_32);
                    }
                    v105 = sub_141fc7cc0(a1->f0x7c_32, v104);
                    if ((uint8_t)sub_141a86e50((uint32_t)v105, local_d8) != 0) {
                        v106 = v73->f0x6c_32;
                        if (v106 != 0) {
                            v107 = v106;
                        } else {
                            v107 = *(uint32_u *)&g_14a9b1a4c;
                        }
                        v108 = as_f32((uint32_t)sub_142b84d70(v98, v107));
                        if (__builtin_expect(!!(v108 >= 0.0f), 0)) {
                            ((void (*)(FD_ANYARGS))sub_145cef080)(a3->f0x9c_32, v98,   &v109);
                            v110 = as_f32((uint32_t)v109) + v71;
                            if (v110 / as_f32((uint32_t)sub_141fc7ac0(a3)) >= v108) {
                                v111 = (uint32_t)v79 | 2;
                                *(uint16_u *)a2 = v111;
                                v79 = v111;
                            }
                        }
                    }
                }
            }
        }
    }
    if ((*(uint8_t *)a6 & 2) != 0) {
        v112 = 0;
    } else {
        v112 = (uint8_t)sub_141033e20(a3, (uint128_t)as_u32(v71) ^ u128(0x8000000080000000, 0x8000000080000000));
    }
    sub_140019da0(a1->f0x7c_32, local_c8);
    if (*(uint32_u *)local_c8 != 0xbc06b800) {
        v113 = 0;
    } else {
        v113 = sub_142b83fe0(a3, (uint128_t)as_u32(v71) ^ u128(0x8000000080000000, 0x8000000080000000));
    }
    v114 = (struct s_1426d65c0_53 *)a5;
    if (((v112 ^ 1) | (uint8_t)v113) == 0) {
        v115 = (uint32_t)v79 | 1;
        *(uint16_u *)a2 = v115;
        v79 = v115;
    }
    if ((v114->f0xd_8 & 0x10) != 0 && (*(uint8_t *)(a7 + 4) & 0x40) != 0) {
        v116 = (uint32_t)v79 | 0x80;
        *(uint16_u *)a2 = v116;
        v79 = v116;
    }
    v117 = *(uint64_u *)a6;
    if ((v117 & 0x400000800000000) != 0x800000000) {
        return;
    }
    if ((uint8_t)sub_1426d7510(sub_144dd7540(a3->f0x9c_32), v117) != 0) {
        return;
    }
    if ((uint8_t)sub_141670830(a1->f0x78_32, a1->f0x7c_32) != 0) {
        if (v112 == 0) {
            ((void * (*)(FD_ANYARGS))sub_14062de50)(a3,   &v118);
            if (!(0.0f >= as_f32((uint32_t)v118) - v71)) {
                return;
            }
        }
        *(uint16_u *)a2 = (uint32_t)v79 | 2;
    }
    return;
}

int8_t sub_1426d7020(struct s_1426d7020_0 *a1, struct s_1426d7020_1 *a2, struct s_1426d7020_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    struct s_1426d7020_32 *v1;
    uint32_t v2, v4, v5, v6, v10, v11, v13, v14, v18, v19;
    uint64_t v3, v7, v12, v15;
    struct s_1426d7580_1 *v8;
    struct s_1426d7020_34 *v9;
    struct s_1426d7580_1 *v16;
    struct s_1426d7020_33 *v17;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (struct s_1426d7020_32 *)a5;
    if ((v1->f0x4_8 & 0x10) != 0) {
        if ((uint8_t)sub_144e72530(a2->f0x9c_32) == 0) {
            return 0;
        }
    }
    v2 = a6;
    sub_1407bc500(a2);
    v3 = v1->f0x0_64;
    v4 = a1->f0x78_32;
    if ((int32_t)v3 < 0) {
        sub_140019da0(a1->f0x7c_32, &local_4c);
        v5 = a1->f0x60_32;
        v6 = local_4c;
        v7 = (uint64_t)v5 & 0x1ffff;
        if (__builtin_expect(!!(v7 == 0x1ffff), 0)) {
            v8 = NULL;
        } else {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v9 == NULL) {
                v8 = NULL;
            } else {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v8 = (struct s_1426d7580_1 *)((((v5 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
            }
        }
        v12 = sub_1426d7220(a2, v8, v6, v4, *(uint64_u *)a4, a3->f0x9_8, a3->f0x48_64, v2);
    } else {
        sub_140019da0(a1->f0x7c_32, &local_50);
        v13 = a1->f0x60_32;
        v14 = local_50;
        v15 = (uint64_t)v13 & 0x1ffff;
        if (__builtin_expect(!!(v15 == 0x1ffff), 0)) {
            v16 = NULL;
        } else {
            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
            if (v17 == NULL) {
                v16 = NULL;
            } else {
                v18 = v17->f0x30_32;
                v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                v16 = (struct s_1426d7580_1 *)((((v13 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0);
            }
        }
        v12 = sub_1426d7320(a2, v16, v14, v4, a4, a3, v2, v3);
    }
    if ((uint8_t)v12 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_1426d7200(struct s_141c84ea0_0 *a1, struct s_141c84ea0_1 *a2, uint8_t a3, uint32_t a4)
{
    return sub_141c84ea0(a1, a2, a3, 0, a4);
}

int32_t sub_1426d7220(struct s_1426d7220_0 *a1, struct s_1426d7580_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v7;
    struct s_1426d7220_32 *v2;
    uint16_t v3;
    void *v4;
    uint32_t v5;
    struct s_1426d7220_33 *v6;

    v1 = a5;
    if ((v1 & 0x100000100) != 0) {
        return 0;
    }
    v2 = (struct s_1426d7220_32 *)sub_1401a1810(a3);
    if (v2 != NULL) {
        v3 = v2->f0x118_16;
        v4 = (void *)v2->f0x110_64;
        v5 = (uint32_t)sub_140540ca0(v4, v3, a4);
        if (((v5 < v3) & (v5 != -1)) == 1) {
            v6 = *(ptr_u *)(v4 + ((uint64_t)v5 << 3));
            if (v6 != NULL && *(uint32_u *)(v6->f0x10_64 + 28) == 5) {
                if ((uint8_t)sub_144e72530(a1->f0x9c_32) == 0) {
                    return 0;
                }
            }
        }
        if ((*(uint8_t *)(v2->f0x10_64 + 845) & 0x20) != 0) {
            return 0;
        }
    }
    v7 = sub_144ef6280(a1->f0x9c_32);
    if (v7 != 0) {
        if ((*(uint8_t *)(v7 + 33) & 8) != 0 || (*(uint8_t *)(v7 + 173) & 8) != 0) {
            return 0;
        }
    }
    return sub_1426d7580(a1, a2, a3, a4, v1, a6, a7, a8);
}

int32_t sub_1426d7320(struct s_1426d7320_0 *a1, struct s_1426d7580_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t rsi;
    struct s_1426d7320_32 *v1;
    uint64_t v2, v10, v11, v15;
    bool v3;
    uint32_t v4, v7, v8, v12;
    void *v5;
    struct s_1426d7320_33 *v6;
    struct s_1426d7320_35 *v9;
    struct s_1426d7320_34 *v13;
    struct s_140560b60_0 *v14;
    float v16;
    uint8_t local_64[12];

    v1 = (struct s_1426d7320_32 *)a6;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = (v1->f0xa_8 & 0x20) == 0;
    if ((v1->f0xd_8 & 0x10) != 0 && (v3 & (uint8_t)((uint32_t)(a8 >> 38) & 1)) == 0) {
        return v2;
    }
    v4 = a1->f0x9c_32;
    v5 = (void *)a5;
    v6 = (struct s_1426d7320_33 *)sub_144dd7540(v4);
    if (v6 == NULL) {
        v7 = v4;
    } else {
        v8 = v6->f0x10_32;
        if ((v8 >> 20) & 1) {
            v9 = (struct s_1426d7320_35 *)sub_1450f21c0(v4);
            if (v9 == NULL || (v9->f0x1a_8 & 2) != 0) {
                return v2;
            }
            v7 = v4;
        } else if ((((uint8_t)v8 & 0x20) == 0 || v6->f0x898_64 == 0) && (!((v8 >> 11) & 1) || v6->f0x8e8_64 == 0)) {
            v7 = v4;
        } else {
            v10 = *(uint64_u *)v5;
            *(ptr_u *)&local_64[4] = v6;
            if (__builtin_expect(!!((uint8_t)sub_1426d7510(v6, v10) != 0), 0)) {
                return 0;
            }
            if ((uint8_t)sub_1410976a0(a1) != 0) {
                return v2;
            }
            v11 = sub_1418eecf0(a1, 1);
            v12 = a1->f0x9c_32;
            if ((uint8_t)v11 == 0) {
                if ((uint8_t)sub_144e238f0(v12) != 0) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                v13 = *(ptr_u *)&local_64[4];
                if ((v13->f0x10_8 & 0x20) == 0) {
                    v14 = NULL;
                } else {
                    v14 = (struct s_140560b60_0 *)v13->f0x898_64;
                }
                if ((uint8_t)sub_140560b60(v14, a1, 53) == 0) {
                    return 0;
                }
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | 1;
            }
            v7 = v12;
        }
    }
    v15 = sub_144ef6280(v7);
    if (v15 != 0) {
        if ((*(uint8_t *)(v15 + 33) & 8) != 0 || (*(uint8_t *)(v15 + 173) & 8) != 0) {
            return 0;
        }
    }
    v16 = as_f32(a7);
    if ((uint8_t)sub_1426d7580(a1, a2, a3, a4, *(uint64_u *)v5, v1->f0x9_8, v1->f0x48_64, v16) == 0) {
        sub_1400c0340(local_64, a1->f0x9c_32);
        if (!(v16 > 25.0f) || ((a3 ^ 0x4c9ef866) | (*(uint32_u *)local_64 & 4)) != 0) {
            v2 = 0;
        }
    }
    return v2;
}

int32_t sub_1426d7510(struct s_1426d7510_0 *a1, uint64_t a2)
{
    struct s_1426d7510_33 *v1;

    if ((!((a2 >> 62) & 1) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = (struct s_1426d7510_33 *)a1->f0x898_64;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_144ec1180(v1->f0x9c_32, 8) == 0) {
        return sub_142b89540(v1);
    }
    return 0;
}

int32_t sub_1426d7580(struct s_1426d7580_0 *a1, struct s_1426d7580_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t rbp;
    uint32_t v1, v2, v9, v11, v14, v25, v26, v29, v31;
    uint64_t v3, v4, v16, v17, v19, v20, v21, v24, v34, v35;
    struct s_1426d7580_32 *v5;
    bool v6, v12;
    int16_t v7, v27;
    void *v8;
    struct s_1426d7580_33 *v10;
    struct s_1426d7580_1 *v13;
    uint8_t v15;
    float v18;
    struct s_1426d7580_37 *v22;
    struct s_1426d7580_39 *v23, *v28;
    struct class_14651c7e0 *v30;
    struct s_1426d7580_40 *v32;
    int32_t v33;
    struct s_14077d050_0 *v36;
    uint8_t local_4c[4];

    v1 = a1->f0x9c_32;
    v2 = a5;
    v3 = sub_1438c0860(v1);
    v4 = (rbp & 0xffffffffffffff00) | 1;
    if (((uint8_t)((v2 & 0x20) >> 5) | (uint8_t)v3) != 0) {
        return v4;
    }
    sub_1400c0340(local_4c, v1);
    v5 = (struct s_1426d7580_32 *)sub_1401a1810(a3);
    v6 = v5 == NULL;
    if (!v6) {
        v7 = v5->f0x118_16;
        v8 = (void *)v5->f0x110_64;
        v9 = (uint32_t)sub_140540ca0(v8, v7, a4);
        if (__builtin_expect(!!(((v9 < v7) & (v9 != -1)) != 1), 0)) {
            v4 = v7;
        } else {
            v10 = *(ptr_u *)(v8 + ((uint64_t)v9 << 3));
            if (v10 == NULL) {
                v4 = v7;
            } else {
                v11 = *(uint32_u *)(v10->f0x10_64 + 28);
                if (v11 == 6) {
                    if (a4 != 0x2e08b07b) {
                        v4 = v7;
                        goto L_b11;
                    }
                } else if (v11 != 8) {
                    if (v11 != 7) {
                        v4 = v7;
                        goto L_b11;
                    }
                    v4 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                    if ((*(uint8_t *)local_4c & 0x20) == 0) goto L_b11;
                    return v4;
                }
                v4 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                if ((*(uint8_t *)local_4c & 0x40) == 0) {
                    return v4;
                }
            }
        }
    }
L_b11:
    v12 = a2 == NULL;
    if (v12) {
        v13 = NULL;
    } else {
        v13 = a2->f0x30_8 == 3 ? a2 : NULL;
    }
    v14 = *(uint32_u *)local_4c;
    if (((uint8_t)v14 & 0x10) == 0) {
        v15 = a6;
        if (v6) {
            if ((v15 & 8) == 0) goto L_b21;
        } else if ((((v15 & 8) == 0) | ((*(uint8_t *)(v5->f0x10_64 + 845) & 0x20) >> 5)) != 0) goto L_b21;
        v16 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
        if (v13 != NULL && (uint8_t)v16 != 0) {
            v17 = sub_144e52850(v13->f0x9c_32);
            v4 = (v4 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v17 != 0) {
                return v4;
            }
        }
    }
L_b21:
    v18 = as_f32(a8);
    if (v18 > 8.0f) {
        if (a3 == 0x2335d2e1) {
            v4 = (v4 & 0xffffffffffffff00) | 1;
            if ((int8_t)v14 < 0) {
                return v4;
            }
            v19 = a7;
            v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v19 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)), 0)) {
                v21 = 0;
            } else {
                v22 = *(ptr_u *)v20;
                if (v22 == NULL) {
                    v21 = 0;
                } else {
                    v23 = *(ptr_u *)(v22->f0x8_64 + 32);
                    if (v23 == NULL) {
                        v21 = 0;
                    } else {
                        v24 = v19 >> 32;
                        if ((uint16_t)(v19 >> 32) == 0xfffe) {
                            v25 = v19 >> 48;
                            VCALL(v23, 9)(v23, v25 != 0xffff ? v25 : 0,   &v21);
                        } else if (v23->f0x10_8 != 6) {
                            v26 = v19 >> 48;
                            VCALL(v23, 9)(v23, v26 != 0xffff ? v26 : 0,   &v21);
                        } else {
                            v27 = (uint16_t)sub_1403dc2f0(v22, v24);
                            if (v27 == 0xffff) {
                                v21 = 0;
                            } else if (v27 >= v23->f0x9a_16) {
                                v21 = 0;
                            } else {
                                v28 = *(ptr_u *)(v23->f0x70_64 + ((uint64_t)v27 << 3));
                                if (v28 == NULL) {
                                    v21 = 0;
                                } else {
                                    v29 = v19 >> 48;
                                    VCALL(v28, 9)(v28, v29 != 0xffff ? v29 : 0,   &v21);
                                }
                            }
                        }
                    }
                }
            }
            v30 = *(ptr_u *)&g_14a9b33c0;
            if (((uint8_t (*)(FD_ANYARGS))v30->vt->vf13)(v30, v21, 0xb8ee372b)   != 0) {
                return v4;
            }
        } else if (a3 == 0xcef2385b) {
            v4 = (v4 & 0xffffffffffffff00) | 1;
            if ((int8_t)v14 <= -1) {
                return v4;
            }
        }
        if (!v12) {
            v4 = (v4 & 0xffffffffffffff00) | 1;
            if (((a2->f0x30_8 == 2) & ((int8_t)v14 < 0)) != 0) {
                return v4;
            }
        }
    }
    v31 = a1->f0x9c_32;
    v32 = (struct s_1426d7580_40 *)sub_144da10f0(v31);
    if (((v32 == NULL) | (uint8_t)((v14 & 0x40) >> 6)) == 0 && (int8_t)v32->f0x3c4_8 < 0) {
        v33 = v32->f0x3b8_32;
        if (v33 >= 1) {
            v34 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v32 + (v34 << 2) + 850) << 16 == 0x270000) break;
                v34 = v34 + 1;
                if ((uint64_t)v33 == v34) goto L_b42;
            }
            v35 = sub_144f3ea40(v32->f0x650_64, 39);
            v4 = (v4 & 0xffffffffffffff00) | 1;
            if (v35 != 0) {
                return v4;
            }
        }
    }
L_b42:
    v4 = (v4 & 0xffffffffffffff00) | 1;
    if (v18 > 25.0f && (v14 & 4) == 0 && a3 == 0x4c9ef866) {
        return v4;
    }
    if ((uint8_t)sub_144f874e0(v31) == 0) {
        v36 = (struct s_14077d050_0 *)sub_144d9f7c0(v31);
        if (v36 != NULL) {
            if ((uint8_t)sub_14077d050(v36, 1) == 0) {
                return v4;
            }
        }
        v4 = 0;
    }
    return v4;
}

int32_t sub_1426d78c0(struct s_1426d78c0_0 *a1, struct s_1426d78c0_1 *a2, struct s_1426d7580_1 *a3, struct s_1426d78c0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1;
    uint64_t v2, v6;
    struct s_1426d78c0_33 *v3;
    struct s_144ef62d0_0 *v4;
    uint32_t v5, v10;
    float v7, v9;
    uint128_t v8;
    uint8_t local_70[4];
    uint32_t local_6c;

    v1 = (void *)a5;
    v2 = *(uint64_u *)v1;
    if (((uint8_t)v2 & 2) == 0) {
        return 0;
    }
    if ((v2 & 0x2000000000008) == 0) {
        return 0;
    }
    if ((*(uint8_t *)(a6 + 2) & 8) != 0) {
        return 0;
    }
    v3 = (struct s_1426d78c0_33 *)sub_1452f7180(a1->f0x7c_32);
    v4 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
    if (v4 != NULL) {
        if (v3 == NULL) {
            *(uint32_u *)local_70 = 0;
        } else {
            v5 = *(uint32_u *)(v3->f0x10_64 + 840);
            if ((v5 >> 16) & 1) {
                sub_144ef62d0(v4, 0);
                goto L_1426d7996;
            }
            *(uint32_u *)local_70 = (v5 >> 17) & 1;
        }
        v6 = sub_144ef62d0(v4, 0);
        if (*(uint8_t *)local_70 == 0 && (uint8_t)v6 != 0) {
            return 0;
        }
    }
L_1426d7996:
    if ((uint8_t)sub_1426d7ac0(a3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1426d7ac0(a2) != 0 && (v3 == NULL || *(int8_t *)(v3->f0x10_64 + 849) < 0)) {
        return 0;
    }
    if ((*(uint64_u *)v1 & 0x2000000000000) != 0) {
        return 1;
    }
    v7 = as_f32(a7);
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v8);
    v9 = as_f32((uint32_t)v8) - v7;
    if (!(v9 > as_f32((uint32_t)sub_1458a8660(a2)))) {
        return 1;
    }
    if (*(int8_t *)(a6 + 3) <= -1) {
        v10 = a1->f0x78_32;
        sub_140019da0(a1->f0x7c_32, &local_6c);
        if ((uint8_t)sub_1426d7220(a2, a3, local_6c, v10, *(uint64_u *)v1, a4->f0x9_8, a4->f0x48_64, v7) != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1426d7a70(struct s_1426d7a70_0 *a1)
{
    uint8_t v1;
    struct s_1426d7a70_32 *v2;
    float v3;
    uint128_t v4;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1426d7a70_32 *)sub_140c63a70(a1);
        if (v2 == NULL) {
            v3 = 0.0f;
        } else {
            v3 = v2->f0x38_f32;
        }
        v4 = sub_1450dbea0(a1->f0x9c_32);
        v1 = v3 > as_f32((uint32_t)v4);
    }
    return v1;
}

int8_t sub_1426d7ac0(struct s_1426d7ac0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = sub_144e72530(a1->f0x9c_32);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}
