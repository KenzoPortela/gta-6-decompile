#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/system/system_14032a9b0.h"
#include "americas/src/sub_story/game/system/system_14032aa20.h"
#include "americas/src/sub_story/game/system/system_14032aa60.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_140435640.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/stats/stats_140466df0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_140577710.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140613060.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/script/script_14088c0b0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409c9b10.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1409edeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/peds/peds_140a35d40.h"
#include "americas/src/sub_story/game/peds/peds_140a36830.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a4c380.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/camera/camera_140a50610.h"
#include "americas/src/sub_story/game/camera/camera_140a51540.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/control/control_140bba290.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/scene/scene_14100e180.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141117ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146130.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/network/network_1412e8560.h"
#include "americas/src/sub_story/game/peds/peds_141312040.h"
#include "americas/src/sub_story/game/scene/scene_141323950.h"
#include "americas/src/sub_story/game/scene/scene_141339430.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/stats/stats_1413c4c30.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/task/ai_141466850.h"
#include "americas/src/sub_story/game/text/text_1414bf9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8a60.h"
#include "americas/src/sub_story/game/task/ai_1416287d0.h"
#include "americas/src/sub_story/game/animation/animation_1418e02c0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/stats/stats_141aad610.h"
#include "americas/src/sub_story/game/network/network_141ccdb70.h"
#include "americas/src/sub_story/game/camera/camera_14253a070.h"
#include "americas/src/sub_story/game/camera/camera_14253a540.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/text/text_142e8c890.h"
#include "americas/src/sub_story/game/peds/peds_142eb05d0.h"
#include "americas/src/sub_story/game/physics/physics_142eb0660.h"
#include "americas/src/sub_story/game/peds/peds_14302ed40.h"
#include "americas/src/sub_story/game/task/ai_143623300.h"
#include "americas/src/sub_story/game/physics/physics_144690790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/peds/peds_144edcb60.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa10.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503cd90.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce510.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/peds/peds_1451f5360.h"
#include "americas/src/sub_story/game/task/ai_145220b80.h"
#include "americas/src/sub_story/game/task/ai_145220ca0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/peds/peds_1452da2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453348b0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/animation/animation_1456e9360.h"
#include "americas/src/sub_story/game/audio/audio_1458235b0.h"
#include "americas/src/sub_story/game/scene/scene_145ece790.h"

void sub_140a45890(struct class_14665a4f0 *a1, struct s_140a469b0_0 *a2)
{
    uint64_t r13;
    uint64_t rbp;
    struct s_140a45890_33 *v1;
    uint32_t v2, v9, v11, v27, v29, v33;
    struct s_140a45890_34 *v3;
    uint8_t v4, v5, v6, v7, v40, v65;
    uint64_t v8, v10, v12, v13, v14, v15, v16, v17, v18, v24, v28, v30, v34, v35, v38, v39, v44, v49,
        v51, v52, v53, v54, v56, v57, v60, v66, v67, v70, v71, v76;
    uint128_t v19, v20, v22, v23, v84, v85, v86;
    float v21;
    struct s_140a3c100_0 *v25;
    struct s_140a45890_35 *v26;
    struct s_140a45890_51 *v31;
    uint32_t v32, v41, v59, v68, v73, v79, v80, v83;
    struct s_140a50d20_0 *v36;
    void *v37, *v43, *v69;
    struct s_14030c3e0_0 *v42;
    struct s_140a45890_36 *v45, *v74;
    struct s_140a45890_37 *v46;
    struct s_140a45890_38 *v47;
    struct s_140a39650_0 *v48;
    struct s_140a45890_50 *v50;
    struct s_1419fd800_0 *v55;
    struct class_14665a4f0 *v58;
    struct s_1452e2b10_0 *v61;
    struct s_140a45890_40 *v62;
    struct s_140a45890_41 *v63;
    bool v64, v72;
    struct s_140a50350_2 *v75;
    struct s_1452e2b10_0 *v77;
    struct s_140a45890_47 *v78;
    struct s_140a45890_46 *v81;
    struct s_140a45890_42 *v82;
    uint8_t local_2c8[56];
    uint32_t local_28c;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[264];
    uint8_t local_f8[173];

    v1 = (struct s_140a45890_33 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
    v2 = a1->f0x68_32;
    *(ptr_u *)&local_2c8[40] = a2;
    if (v2 < 1) {
        *(uint64_u *)&local_2c8[48] = 0;
        v3 = NULL;
        v4 = 0;
        v5 = 0;
        v6 = 1;
        v7 = 0;
    } else {
        v8 = (int64_t)v2 + 1;
        v9 = 0;
        do {
            v10 = *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3) + 16);
            if (v10 != 0) {
                *(uint64_u *)(local_2c8 + ((int64_t)v9 << 3) + 176) = v10;
                v9 = v9 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
        if (v9 == 0) {
            *(uint64_u *)&local_2c8[48] = 0;
            v3 = NULL;
            v4 = 0;
            v5 = 0;
            v6 = 1;
            v7 = 0;
        } else {
            for (;;) {
                v3 = ((struct class_146660100 *)(*(ptr_u *)(local_2c8 + ((int64_t)v9 << 3) + 168)));
                if ((v3->f0xd0_32 & 0x7ff) == 137) break;
                v11 = v3->f0x68_32;
                v9 = v9 - 1;
                if (v11 < 1) goto continue_b148;
                v12 = (int64_t)v11 + 1;
                do {
                    v13 = *(uint64_u *)(((char *)((void *)v3)) + (v12 << 3) + 16);
                    if (v13 != 0) {
                        *(uint64_u *)(local_2c8 + ((int64_t)v9 << 3) + 176) = v13;
                        v9 = v9 + 1;
                    }
                    v12 = v12 - 1;
                } while (v12 > 1);
            continue_b148:
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2c8[40]));
                if (__builtin_expect(!!(v9 == 0), 0)) {
                    *(uint64_u *)&local_2c8[48] = 0;
                    v3 = NULL;
                    v4 = 0;
                    v5 = 0;
                    v6 = 1;
                    v7 = 0;
                    goto L_b23;
                }
            }
            v14 = (r13 & 0xffffffffffffff00) | 1;
            v15 = sub_1413c4920(v3, 0, 1, 0);
            v16 = a1->f0x9f8_64;
            if ((uint8_t)v15 != 0) {
                a1->f0x9f8_64 = v16 | 0x80000;
            } else {
                if ((v16 >> 19) & 1) {
                    a1->f0x9f8_64 = v16 & 0xfffffffffffffbff;
                }
                if ((uint8_t)sub_140a4a460(a1) != 0) {
                    sub_1458235b0(v3, 0x9dfc5cdb);
                }
                v14 = 0;
            }
            v17 = sub_140a46c80(((struct s_140439100_0 *)(a1)), 1);
            v7 = v17;
            if (__builtin_expect(!!((uint8_t)v17 == 0 && (a1->f0x9fe_8 & 4) != 0), 0)) {
                sub_144690790(a1);
            }
            v18 = sub_140a4b5a0(a1);
            v5 = v18;
            if (__builtin_expect(!!((uint8_t)v18 == 0), 1)) {
                if ((uint8_t)sub_140a4b0a0(a1) != 0) {
                    a1->f0x9fc_8 = a1->f0x9fc_8 & 0xfd;
                    v3->f0x135_8 = v3->f0x135_8 & 0xf7;
                    if (v1 == NULL) goto L_b21;
                    sub_142e8e9a0(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v1);
                }
            }
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                if (a1->f0x914_32 == 0) {
                    local_268 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_268, &local_228);
                    local_278 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_278, &local_238);
                    v19 = v_fsub32x4(local_238, local_228);
                    a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2c8[40]));
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = *(float_u *)&g_14a950adc;
                    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v23 = (uint128_t)as_u32(v21 * v21);
                    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v_shuffle32x4(v23, v23, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                        a1->f0x914_32 = *(uint32_u *)&g_14abbef40;
                        rbp = (uint64_t)&local_238;
                    } else {
                        rbp = (uint64_t)&local_238;
                    }
                }
                if (a1->f0x918_32 == 0) {
                    if ((uint8_t)sub_140a46930(a2, v1) != 0) {
                        a1->f0x918_32 = *(uint32_u *)&g_14abbef40;
                    }
                }
            }
        L_b21:
            *(uint64_u *)&local_2c8[48] = v14;
            if (__builtin_expect(!!((uint8_t)v14 != 0), 1)) {
                sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 864)));
                v4 = 0;
                v6 = 0;
            } else {
                v24 = sub_141339430(v3);
                rbp = (uint32_t)v24;
                v4 = (uint8_t)sub_1408d22f0(((struct s_140001440_32 *)(v3->f0x538_64)), v3->f0xa85_8);
                sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 864)));
                if (__builtin_expect(!!((uint8_t)v24 != 0), 0)) {
                    v6 = 0;
                    goto L_b79;
                }
                v6 = 0;
            }
        }
    }
L_b23:
    if (v1 != NULL) {
        v25 = (struct s_140a3c100_0 *)sub_144e58980(v1->f0x9c_32);
        if (v25 != NULL) {
            if ((uint8_t)sub_140a3c100(v25) == 0) goto L_b79;
        }
    }
    a1->f0x818_32 = 0;
    goto L_b26;
L_b79:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1->f0x818_f32 = a1->f0x818_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    } else {
        a1->f0x818_f32 = a1->f0x818_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    }
L_b26:
    if (v4 != 0) {
        v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2c8[40]));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x81c_f32 = a1->f0x81c_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    } else {
        v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2c8[40]));
        a1->f0x81c_32 = 0;
    }
    v27 = a1->f0x68_32;
    if (__builtin_expect(!!((a1->f0x9f9_8 & 4) != 0), 0)) {
        if (v27 >= 1) {
            v28 = (uint64_t)(uint32_t)v27 + 1;
            v29 = 0;
            do {
                v30 = *(uint64_u *)(((char *)((void *)a1)) + (v28 << 3) + 16);
                if (v30 != 0) {
                    *(uint64_u *)(local_2c8 + ((int64_t)v29 << 3) + 176) = v30;
                    v29 = v29 + 1;
                }
                v28 = v28 - 1;
            } while (v28 > 1);
            while (v29 != 0) {
                v31 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_2c8 + ((int64_t)v29 << 3) + 168)));
                if ((v31->f0xd0_32 & 0x7ff) == 133) {
                    v32 = 1;
                    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2c8[40]));
                    goto L_b29;
                }
                v33 = v31->f0x68_32;
                v29 = v29 - 1;
                if (v33 < 1) continue;
                v34 = (int64_t)v33 + 1;
                do {
                    v35 = *(uint64_u *)(((char *)((void *)v31)) + (v34 << 3) + 16);
                    if (v35 != 0) {
                        *(uint64_u *)(local_2c8 + ((int64_t)v29 << 3) + 176) = v35;
                        v29 = v29 + 1;
                    }
                    v34 = v34 - 1;
                } while (v34 > 1);
            }
        }
        a1->f0x848_32 = *(uint32_u *)&g_14abbef40;
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
        v36 = ((struct s_140a50d20_0 *)(*(ptr_u *)*(uint64_u *)&g_14a9ec5b0));
        v37 = (void *)sub_140a50d20(v36, ((struct s_1400016d0_33 *)(sub_145311dc0(((struct class_1463ca1c0 *)(a1))))));
        if (__builtin_expect(!!(v37 == NULL), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
            v32 = a1->f0x68_32;
        } else {
            sub_140a50c80(v37, 4, ((void *)(*(uint64_u *)&local_2c8[40])));
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
            v32 = a1->f0x68_32;
        }
        v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2c8[40]));
    } else {
        v32 = v27;
    }
L_b29:
    if (__builtin_expect(!!(v32 != 0 && a1->f0x20_64 != 0), 1)) {
        if ((uint8_t)sub_140a46ab0(((struct s_140438b20_0 *)(sub_140a394a0(*(uint32_u *)(a1->f0x10_64 + 156)))), 1) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_140a396a0(a1) == 0) {
        v38 = 0;
    } else {
        if ((uint8_t)sub_140a36770(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            return;
        }
        if ((uint8_t)sub_140a385b0(a1) != 0) {
            v38 = 12;
        } else {
            if ((uint8_t)sub_140a39780(a1) == 0) {
                if (v6 == 0) {
                    v39 = a1->f0x9f8_64;
                    if (__builtin_expect(!!((v39 >> 10) & 1), 0)) {
                        v40 = 0;
                    } else {
                        v41 = v3->f0x130_32;
                        if ((v41 >> 26) & 1) {
                            v40 = 0;
                        } else {
                            v40 = !((v41 >> 28) & 1);
                        }
                    }
                    if (*(uint8_t *)&local_2c8[48] != 0) {
                        v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2c8[40]));
                        if (((v40 ^ 1) | ((v39 & 0x40000000000000) != 0)) != 0) {
                            v6 = 0;
                        } else if ((uint8_t)sub_140a46b30(a1, 1) == 0) {
                            v6 = 0;
                        } else {
                            sub_14030c270(((struct s_14030c270_0 *)(local_218)), v26);
                            sub_140a46d60(a1, 1, ((uint64_t)(local_218)));
                            v42 = (struct s_14030c3e0_0 *)sub_14030c2b0(((struct s_14030c2b0_0 *)(local_218)));
                            if (v42 == NULL) {
                                sub_14030c370(((struct s_14030c370_0 *)(local_218)));
                                v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2c8[40]));
                                v6 = 0;
                            } else {
                                v43 = (void *)sub_14030c260(v42);
                                if (v43 == NULL) {
                                    sub_14030c370(((struct s_14030c370_0 *)(local_218)));
                                    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2c8[40]));
                                    v6 = 0;
                                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v43, 4))(v43, *(uint64_u *)&local_2c8[40])   == 0) {
                                    a1->f0x9f8_64 = a1->f0x9f8_64 | 0x40000000000000;
                                    sub_1456e9360(v3, 1);
                                    sub_14030c370(((struct s_14030c370_0 *)(local_218)));
                                    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2c8[40]));
                                    v6 = 0;
                                } else {
                                    sub_14030c370(((struct s_14030c370_0 *)(local_218)));
                                    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2c8[40]));
                                    v6 = 0;
                                }
                            }
                        }
                    } else {
                        a1->f0x9f8_64 = v39 & 0xffbfffffffffffff;
                        if (__builtin_expect(!!((uint8_t)sub_140a4c380(a1) != 0), 1)) {
                            v38 = 22;
                            sub_140a42280(a1, v38); return;
                        }
                        if (v7 != 0) {
                            a1->f0x9fe_8 = a1->f0x9fe_8 | 2;
                            a1->f0xc4_8 = a1->f0xc4_8 | 1;
                            return;
                        }
                        if (v5 != 0) {
                            v44 = a1->f0x9f8_64 | 0x200000000;
                            a1->f0x9f8_64 = v44;
                            v3->f0x135_8 = v3->f0x135_8 | 8;
                            if (v1 != NULL) {
                                sub_142e8e950(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v1);
                                v44 = a1->f0x9f8_64;
                            }
                            a1->f0x9f8_64 = v44 & 0xff7fffffffffffff;
                        }
                        if (__builtin_expect(!!(v40 != 0), 0)) {
                            if (__builtin_expect(!!((v39 & 0x40000000000000) != 0), 0)) {
                                if ((uint8_t)sub_140a398d0(((struct s_140439100_0 *)(a1))) != 0) {
                                    sub_140a46d60(a1, 1, 0);
                                    goto L_140a45bf8;
                                }
                            }
                            if (__builtin_expect(!!((uint8_t)sub_140a46b30(a1, 0) != 0), 0)) {
                                sub_140a46d60(a1, 1, 0);
                            }
                        L_140a45bf8:
                            v45 = (struct s_140a45890_36 *)a1->f0x10_64;
                            v46 = (struct s_140a45890_37 *)sub_140a394e0(((struct class_1463e5de0 *)(v45->f0x20_64)), v45->f0x9c_32);
                            if (v46 != NULL) {
                                if (v46->f0x118_16 != 0) {
                                    v47 = ((struct s_140a45890_38 *)(*(ptr_u *)v46->f0x110_64));
                                    if (v47 != NULL && (*(uint32_u *)(v47->f0x10_64 + 28) & 0xfffffffe) == 2) goto L_b52;
                                }
                                if (*(int8_t *)(v46->f0x10_64 + 849) >= 0) {
                                    sub_14030c270(((struct s_14030c270_0 *)(local_218)), ((void *)(*(uint64_u *)&local_2c8[40])));
                                    v48 = (struct s_140a39650_0 *)sub_14030c2b0(((struct s_14030c2b0_0 *)(local_218)));
                                    sub_14030c370(((struct s_14030c370_0 *)(local_218)));
                                    if (v48 != NULL) {
                                        if (sub_140a39490(v48) == 0) {
                                            v49 = sub_1456e7df0(v48);
                                            v50 = ((struct s_140001440_32 *)(*(ptr_u *)&local_2c8[40]));
                                            if (v49 == 0) {
                                                v51 = 0;
                                                sub_140a42280(a1, v51);
                                                return;
                                            }
                                            v52 = sub_144f3aef0(v50->f0x9c_32);
                                            if (v52 == 0) {
                                                v51 = 0;
                                                sub_140a42280(a1, v51);
                                                return;
                                            }
                                            v53 = sub_1450e52e0(((void *)(v52 + 16)), 222);
                                            if ((uint32_t)v53 == 0) {
                                                v51 = 0;
                                                sub_140a42280(a1, v51);
                                                return;
                                            }
                                            v54 = sub_144dc06d0((uint32_t)v53, *(uint32_u *)&g_14abbef40);
                                            if ((uint32_t)v54 > *(uint32_u *)&g_14a950b80) {
                                                v51 = 0;
                                                sub_140a42280(a1, v51);
                                                return;
                                            }
                                            v55 = (struct s_1419fd800_0 *)sub_144dd30d0(v50->f0x9c_32);
                                            if (v55 == NULL) {
                                                v51 = 0;
                                                sub_140a42280(a1, v51);
                                                return;
                                            }
                                            sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
                                            *(uint8_t *)&local_f8[172] = 1;
                                            local_28c = 0xfb711f9e;
                                            sub_1419fd800(v55, &local_28c, ((struct s_1408b1e60_1 *)(local_218)));
                                            sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
                                            if (*(uint16_u *)&local_218[226] == 0) {
                                                v51 = 0;
                                                sub_140a42280(a1, v51);
                                                return;
                                            }
                                            v56 = *(uint64_u *)&local_218[216];
                                            if (v56 == 0) {
                                                v51 = 0;
                                                sub_140a42280(a1, v51);
                                                return;
                                            }
                                            sub_144d9c130(v56);
                                            v51 = 0;
                                            sub_140a42280(a1, v51);
                                            return;
                                        }
                                    }
                                }
                            }
                        L_b52:
                            if ((uint8_t)sub_140a37660(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                                v51 = 23;
                                sub_140a42280(a1, v51);
                                return;
                            }
                        }
                        v57 = sub_140a4a900(a1);
                        if ((uint32_t)v57 != 0) {
                            v58 = a1;
                            for (;;) {
                                v58 = (struct class_14665a4f0 *)v58->f0x18_64;
                                if (v58 == NULL) break;
                                if ((v58->f0xd0_32 & 0x7ff) == 402) {
                                    *(uint32_u *)local_218 = 0;
                                    sub_141312040(((struct s_141158110_0 *)(v58)), local_218, 0, (uint32_t)v57);
                                    break;
                                }
                            }
                        }
                        if ((a1->f0x9f8_8 & 0x10) != 0) {
                            v59 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
                            ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_218))->ctor(((struct s_1400016d0_33 *)(sub_144dd0bd0(v59))));
                            if ((uint8_t)sub_1400028d0(((struct s_1400028d0_0 *)(((char *)((void *)v3)) + 320)), ((struct s_1400028d0_0 *)(local_218))) == 0) {
                                sub_1413c4c30(v3, ((struct s_1400028d0_0 *)(local_218)));
                            }
                            a1->f0x9f8_8 = a1->f0x9f8_8 & 0xef;
                            *(ptr_u *)local_218 = (void *)&g_1466e4b68;
                            *(uint32_u *)&local_218[252] = 0;
                            v60 = *(uint64_u *)&local_218[256];
                            if (v60 != 0) {
                                sub_144d9c130(v60);
                            }
                            *(uint32_u *)&local_218[248] = 0;
                            *(uint64_u *)&local_218[256] = 0;
                            v61 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_218[240]));
                            if (v61 != NULL) {
                                sub_1452e2b10(v61, *(uint16_u *)&local_218[232]);
                            }
                            v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2c8[40]));
                        } else {
                            v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2c8[40]));
                        }
                        v62 = (struct s_140a45890_40 *)sub_14526f780(v26->f0x9c_32);
                        if (v62 != NULL) {
                            v63 = (struct s_140a45890_41 *)v62->f0x1b80_64;
                            if (v63 != NULL && (v63->f0x18_8 & 1) != 0 && (int8_t)v3->f0xa85_8 < 0) {
                                v6 = 0;
                                goto L_b60;
                            }
                        }
                        if ((uint8_t)sub_140a3b8f0(a1) != 0) {
                            v51 = 10;
                            sub_140a42280(a1, v51);
                            return;
                        }
                        v6 = 0;
                    }
                }
            L_b60:
                v64 = v1 == NULL;
                if (__builtin_expect(!!(v64), 1)) {
                    v65 = 0;
                } else if ((int8_t)a1->f0x9fe_8 < 0) {
                    v65 = 0;
                } else {
                    v66 = sub_140082c90(v26, 97, v1);
                    if ((uint32_t)v66 != 0) {
                        v65 = (uint32_t)sub_144dc06c0((uint32_t)v66) < 1000;
                    } else {
                        v65 = 0;
                    }
                }
                v67 = sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 137);
                if (v65 != 0 || (uint8_t)v67 != 0) {
                    v68 = a1->f0x388_32;
                    if (v68 == 1) {
                        *(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_144e371c0)(v26->f0x9c_32, 137)))   + 98) = 1;
                    } else {
                        v69 = ((char *)((void *)a1)) + 864;
                        if ((uint8_t)sub_1414bfbe0(v68, ((void *)(a1->f0x390_64))) != 0) {
                            v3 = (struct s_140a45890_34 *)sub_1456e8a50(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1056)), ((struct s_143442c10_32 *)(((char *)((void *)a1)) + 912)), 1);
                            if (a1->f0x544_8 == 1) {
                                v3->f0x133_8 = v3->f0x133_8 | 4;
                            }
                            sub_140a501e0(a1, ((struct s_140a501e0_1 *)(v3)));
                            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v3)), 0);
                            sub_1416287d0(((struct class_1465b4690 *)(v69)));
                        } else {
                            if (v68 != 2) {
                                v70 = a1->f0x9f8_64;
                                v71 = v70 & 0x200000000;
                                if ((~v65 & (v71 == 0)) == 0) {
                                    if (v64) {
                                        v51 = 34;
                                        sub_140a42280(a1, v51);
                                        return;
                                    }
                                    v72 = (uint8_t)sub_144e52850(v1->f0x9c_32) == 0;
                                    if (!v72) {
                                        sub_1414029f0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_2c8[40])), 97, v1);
                                        v71 = a1->f0x9f8_64 & 0x200000000;
                                    }
                                    if (v71 != 0) {
                                        sub_142e8e9f0(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v1);
                                        if (!v72) {
                                            sub_1414029f0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_2c8[40])), 112, v1);
                                        }
                                    }
                                    v51 = 34;
                                    sub_140a42280(a1, v51);
                                    return;
                                }
                                if ((v70 >> 10) & 1) {
                                    if ((uint8_t)sub_140a46b30(a1, 0) != 0) {
                                        sub_141117ac0(((struct s_140439100_0 *)(a1)), 1);
                                    }
                                }
                                if (__builtin_expect(!!((uint8_t)sub_1456e7e50(a1) != 0), 1)) {
                                    sub_1456e89f0(a1);
                                    return;
                                }
                                if (!v64 && (a1->f0x9f8_64 & 0x2000000000000) != 0) {
                                    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 0, 0)))) >= 4) {
                                        a1->f0x9fe_8 = a1->f0x9fe_8 | 8;
                                    }
                                }
                                sub_140a38db0(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
                                return;
                            }
                            v73 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
                            ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_218))->ctor(((struct s_1400016d0_33 *)(sub_144dd0bd0(v73))));
                            v74 = (struct s_140a45890_36 *)a1->f0x10_64;
                            v75 = (struct s_140a50350_2 *)sub_140a394e0(((struct class_1463e5de0 *)(v74->f0x20_64)), v74->f0x9c_32);
                            v3 = (struct s_140a45890_34 *)sub_140a50350(a1, ((struct s_1400028d0_0 *)(local_218)), v75, a1->f0x540_32, a1->f0x544_8);
                            sub_140a501e0(a1, ((struct s_140a501e0_1 *)(v3)));
                            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v3)), 0);
                            sub_1416287d0(((struct class_1465b4690 *)(v69)));
                            *(ptr_u *)local_218 = (void *)&g_1466e4b68;
                            *(uint32_u *)&local_218[252] = 0;
                            v76 = *(uint64_u *)&local_218[256];
                            if (v76 != 0) {
                                sub_144d9c130(v76);
                            }
                            *(uint32_u *)&local_218[248] = 0;
                            *(uint64_u *)&local_218[256] = 0;
                            v77 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_218[240]));
                            if (v77 != NULL) {
                                sub_1452e2b10(v77, *(uint16_u *)&local_218[232]);
                            }
                        }
                        v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2c8[40]));
                    }
                }
                if ((uint8_t)sub_140a46860(v26) != 0) {
                    v78 = (struct s_140a45890_47 *)sub_144eda700(v26->f0x9c_32);
                    if (v78 != NULL) {
                        v79 = v78->f0x10888_32;
                        if ((uint8_t)sub_140a46a90(v79) != 0) {
                            a1->f0x84c_32 = *(uint32_u *)&g_14abbef40;
                        } else if ((uint8_t)sub_140a46aa0(v79) != 0) {
                            a1->f0x84c_32 = *(uint32_u *)&g_14abbef40;
                        }
                    }
                } else {
                    if ((uint8_t)sub_140a36830(a1) != 0) {
                        a1->f0x9f8_8 = a1->f0x9f8_8 | 1;
                        v51 = 19;
                        sub_140a42280(a1, v51);
                        return;
                    }
                    if (a1->f0xa43_8 == 1) {
                        v51 = 32;
                        sub_140a42280(a1, v51);
                        return;
                    }
                    if ((uint8_t)sub_1400825f0(v26) != 0 && (a1->f0x9fb_8 & 1) == 0) {
                        v80 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
                        v81 = (struct s_140a45890_46 *)sub_144f200a0(v80);
                        if (v81 != NULL) {
                            if (__builtin_expect(!!((uint8_t)sub_1400818b0(v81->f0x9c_32) != 0), 0)) {
                                v51 = 0;
                                sub_140a42280(a1, v51);
                                return;
                            }
                        }
                    }
                    if ((uint8_t)sub_140a372b0(a1) != 0) {
                        v51 = 16;
                        sub_140a42280(a1, v51);
                        return;
                    }
                    if (*(uint8_t *)&local_2c8[48] == 0) {
                        v82 = (struct s_140a45890_42 *)sub_144e63d10(v26->f0x9c_32);
                        if (v82 != NULL && (v82->f0x234_8 & 0x40) != 0) {
                            v51 = 2;
                            sub_140a42280(a1, v51);
                            return;
                        }
                    }
                }
                v83 = a1->f0x9f8_64;
                if ((v83 >> 10) & 1) {
                    return;
                }
                if (a1->f0x388_32 == 1) {
                    *(uint8_t *)(((char *)(sub_144e371c0(v26->f0x9c_32))) + 98) = 1;
                    return;
                }
                if (!((v83 >> 23) & 1)) {
                    return;
                }
                if (v3 != NULL) {
                    if ((uint8_t)sub_1413c4920(v3, 0, 0, 1) != 0) {
                        return;
                    }
                }
                if ((uint8_t)sub_141aad610(a1, 1) == 0) {
                    return;
                }
                sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_248, 0);
                local_288 = *(uint128_t *)(((char *)((void *)v26)) + 112);
                sub_144dc3790(&local_288, &local_258);
                v84 = v_fsub32x4(local_258, local_248);
                v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)), u128(0x40c8000040c80000, 0x40c8000040c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                } else {
                    sub_140a42280(a1, 27);
                }
                a1->f0x9f9_8 = a1->f0x9f9_8 | 4;
                return;
            }
            v38 = 20;
        }
    }
    sub_140a42280(a1, v38); return;
}

int32_t sub_140a46860(struct s_140a46860_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2;
    struct s_140a46860_32 *v4;
    struct s_140a468c0_0 *v5;

    v1 = a1->f0x9c_32;
    v2 = sub_144f47530(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (struct s_140a46860_32 *)sub_144da10f0(v1);
    if (v4 != NULL) {
        v5 = (struct s_140a468c0_0 *)sub_1452dd690(((struct class_146628a10 *)(v4->f0x650_64)));
        if (v5 != NULL) {
            if ((uint8_t)sub_140a468c0(v5, a1) != 0) {
                return v3;
            }
        }
    }
    return 0;
}

int8_t sub_140a468c0(struct s_140a468c0_0 *a1, struct s_140a468c0_1 *a2)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_11;

    v1 = sub_144edcb60(a2->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    local_11 = 0;
    v2 = sub_143623300(a2, &local_11);
    if ((uint8_t)v2 != 0) {
        if (local_11 != 1) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        v3 = sub_144dc06c0(a1->f0x904_32);
        if ((uint32_t)v3 < 2000) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    v4 = sub_1415b8ab0(a2->f0x9c_32);
    return v4;
}

int8_t sub_140a46930(struct s_140a469b0_0 *a1, struct s_140a469b0_0 *a2)
{
    uint128_t v1, v2, v4, v5;
    float v3;
    uint8_t v6;

    ((void (*)(FD_ANYARGS))sub_140a469b0)(a1,   &v1);
    ((void (*)(FD_ANYARGS))sub_140a469f0)(a1,   &v2);
    v3 = as_f32((uint32_t)v1) / as_f32((uint32_t)v2);
    ((void (*)(FD_ANYARGS))sub_140a469b0)(a2,   &v4);
    ((void (*)(FD_ANYARGS))sub_140a469f0)(a2,   &v5);
    if (*(float_u *)&g_14a950aac > v3) {
        v6 = 1;
        if (as_f32((uint32_t)v4) / as_f32((uint32_t)v5) > *(float_u *)&g_14a950ab0) {
            return v6;
        }
    }
    return 0;
}

void sub_140a469b0(struct s_140a469b0_0 *a1)
{
    struct s_140a469b0_32 *v1;

    v1 = (struct s_140a469b0_32 *)sub_14062dba0(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14088c0b0(a1, 0); return;
    }
    sub_140a46a30(v1->f0x4_32, ((void *)(v1->f0x8_64))); return;
}

void sub_140a469f0(struct s_140a469f0_0 *a1)
{
    struct s_140a469f0_32 *v1;

    v1 = (struct s_140a469f0_32 *)sub_14062dba0(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14088c0b0(a1, 0); return;
    }
    sub_14534c990(v1->f0x4_32, ((void *)(v1->f0x8_64)), 0); return;
}

float sub_140a46a30(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v6;
    void *v5;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 6) + (v1 << 2);
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(a2)) + v3;
            if (*(int32_u *)v5 >= 1) {
                v6 = ror32(*(uint32_u *)(((char *)(v5)) + 8), 18);
                v4 = as_u32(as_f32(v4) + as_f32(~rol32(ror32(*(uint32_u *)(((char *)(v5)) + 4) ^ v6, 16), (uint8_t)(((uint8_t)v6 & 0xf) + 2))));
            }
            v3 = v3 + 68;
            if (v2 == v3) {
                return as_f32(v4);
            }
        }
    }
    return 0.0f;
}

int8_t sub_140a46a90(uint32_t a1)
{
    return a1 == 0x98dc4ebe;
}

int8_t sub_140a46aa0(uint32_t a1)
{
    return a1 == 0xb13389be;
}

int8_t sub_140a46ab0(struct s_140a46ab0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    void *v2, *v4;
    uint128_t v9;

    v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v2 = ((char *)((void *)a1)) + ((uint64_t)(a2 >> 5) << 2);
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!(!((v3 >> (a2 & 0x1f)) & 1)), 1)) {
        return (v1 & v3) == 0;
    }
    v4 = ((char *)(v2)) + 4;
    v5 = *(uint32_u *)v4;
    if (__builtin_expect(!!((v5 & v1) == 0), 0)) {
        *(uint32_u *)v4 = v5 | v1;
        v6 = *(uint32_u *)&g_14abbef40;
        a1->f0x84_32 = v6;
        v7 = v6;
        v8 = v6;
    } else {
        v7 = *(uint32_u *)&g_14abbef40;
        v8 = a1->f0x84_32;
    }
    if (v7 - v8 >= a1->f0x80_32) {
        v9 = ~v1;
        *(uint64_u *)v2 = (uint128_t)*(uint64_u *)v2 & v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    }
    return (v1 & v3) == 0;
}

int32_t sub_140a46b30(struct class_14665a4f0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_a8[24];
    uint8_t local_90[120];

    if (__builtin_expect(!!((uint8_t)sub_140a46bc0(a1, a2) == 0), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!((a1->f0x9fb_8 & 0x18) == 0), 1)) {
            v2 = a1->f0x10_64;
            sub_14030c270(((struct s_14030c270_0 *)(local_90)), ((void *)(v2)));
            sub_140a37e50(((struct s_14030c2b0_0 *)(local_90)), a1);
            v3 = ((uint64_t)(sub_140a380d0(((struct s_14030c2b0_0 *)(local_90)))));
            if (v3 != 0) {
                *(uint64_u *)local_a8 = v2;
                *(ptr_u *)&local_a8[8] = local_90;
                *(uint64_u *)&local_a8[16] = v3 + 16;
                if ((uint8_t)sub_140a4a590(((struct s_140a4a6b0_1 *)(local_a8))) != 0) {
                    v1 = (v2 & 0xffffffffffffff00) | 1;
                    sub_14030c370(((struct s_14030c370_0 *)(local_90)));
                    return v1;
                }
            }
            v1 = 0;
            sub_14030c370(((struct s_14030c370_0 *)(local_90)));
            return v1;
        }
        v1 = (rsi & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int8_t sub_140a46bc0(struct class_14665a4f0 *a1, uint8_t a2)
{
    struct s_140a46bc0_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_140a46bc0_33 *v3;
    uint64_t v7, v8, v9;

    v1 = (struct s_140a46bc0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_140a46bc0_33 *)sub_14526f780(v2);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            v5 = v3->f0x1c98_32;
            if (v5 == 0) {
                v4 = v2;
            } else {
                if ((uint8_t)sub_140a49280(v5, 500) != 0) {
                    return 0;
                }
                v4 = v2;
            }
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140a39b00(((struct s_140439100_0 *)(a1))) != 0), 0)) {
            return 0;
        }
        v6 = v1->f0x9c_32;
        v7 = sub_144fa1860(v6);
        if (v7 != 0 && ((*(uint8_t *)(v7 + 3648) & 0x20) != 0 || (*(uint8_t *)(v7 + 3663) & 1) != 0)) {
            return 0;
        }
        v4 = v6;
    }
    v8 = sub_144ef6280(v4);
    if (v8 != 0) {
        if ((*(uint8_t *)(v8 + 40) & 0x20) != 0 || (*(uint8_t *)(v8 + 180) & 0x20) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140a39a90(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        v9 = sub_144f47530(v1->f0x9c_32);
        return (uint8_t)v9 ^ 1;
    }
    return 0;
}

int8_t sub_140a46c80(struct s_140a46c80_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_140669080_0 *v2;
    float v3;
    uint128_t v4, v5, v6, v7;
    uint64_t v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a2 != 0 && (a1->f0x9fe_8 & 4) == 0), 1)) {
        return 0;
    }
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_140669080_0 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
        if (v2 != NULL) {
            v3 = *(float_u *)&g_14a950ad4;
            local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            v4 = (uint128_t)as_u32(v3 * v3);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v5 = v_fsub32x4(local_48, local_38);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v8 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v2, 0, 0))));
                return (uint32_t)v8 > 3;
            }
        }
    }
    return 0;
}

void sub_140a46d60(struct class_14665a4f0 *a1, uint8_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    struct s_140a46d60_32 *v2;
    uint8_t local_c4[28];
    uint8_t local_a8[120];

    v1 = a1->f0x9f8_64;
    if (__builtin_expect(!!(!((v1 >> 27) & 1) && a2 == 0), 1)) {
        return;
    }
    a1->f0x9f8_64 = v1 & 0xfffffffff7ffffff;
    v2 = (struct s_140a46d60_32 *)a1->f0x10_64;
    v3 = ((uint64_t)(sub_144edb7b0(v2->f0x9c_32)));
    if (v3 != 0) {
        sub_14030c270(((struct s_14030c270_0 *)(local_a8)), v2);
        v4 = a3 == 0 ? (uint64_t)local_a8 : a3;
        sub_140a37e50(((struct s_14030c2b0_0 *)(v4)), a1);
        sub_140a46e60(((struct s_140a46e60_0 *)(local_c4)), v2);
        if (__builtin_expect(!!((uint8_t)sub_140a474c0(local_c4, v2) != 0), 0)) {
            sub_140a46e50(((struct s_14030c2b0_0 *)(v4)), ((uint64_t)(local_c4)));
        }
        sub_140a472b0(((struct s_14030c320_0 *)(v3 + 7248)), ((struct s_14030c2b0_0 *)(v4)), v2);
        a1->f0x9fb_8 = a1->f0x9fb_8 | 0x10;
        sub_140a46eb0(a1, ((struct s_14030c2b0_0 *)(v4)));
        sub_14030c370(((struct s_14030c370_0 *)(local_a8)));
    }
    return;
}

void sub_140a46e50(struct s_140a46e50_0 *a1, uint64_t a2)
{
    a1->f0x50_64 = a2;
    a1->f0x75_8 = a1->f0x75_8 | 2;
    return;
}

struct s_140a46e60_0 *sub_140a46e60(struct s_140a46e60_0 *a1, struct s_140a46e60_1 *a2)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 5) = 0;
    a1->f0x15_8 = 1;
    a1->f0x18_16 = 0;
    if ((uint8_t)sub_144e72580(a2->f0x9c_32) == 0) {
        a1->f0x6_8 = 1;
    }
    return a1;
}

void sub_140a46eb0(struct class_14665a4f0 *a1, struct s_140a46fc0_0 *a2)
{
    struct s_140a46eb0_32 *v1;
    struct s_14030c3e0_0 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_140a46eb0_33 *v5;
    uint8_t local_9a[2];
    uint8_t local_98[48];

    v1 = (struct s_140a46eb0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_145430e70(v1->f0x9c_32, 26) != 0) {
        return;
    }
    sub_140a46fc0(a2, local_9a, v1);
    if (__builtin_expect(!!(*(uint8_t *)local_9a == 1), 0)) {
        a1->f0x9fb_8 = a1->f0x9fb_8 & 0xef;
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_9a[1] != 1), 1)) {
        return;
    }
    sub_14030c270(((struct s_14030c270_0 *)(local_98)), v1);
    v2 = (struct s_14030c3e0_0 *)sub_14030c2b0(((struct s_14030c2b0_0 *)(local_98)));
    sub_14030c370(((struct s_14030c370_0 *)(local_98)));
    if (v2 == NULL) {
        return;
    }
    v3 = sub_14030c260(v2);
    if (v3 == 0) {
        return;
    }
    *(uint64_u *)&local_98[4] = 3;
    *(uint8_t *)&local_98[12] = 0;
    *(uint16_u *)&local_98[13] = 257;
    *(uint32_u *)&local_98[15] = 0;
    *(uint16_u *)&local_98[19] = 0;
    *(uint64_u *)&local_98[40] = 0;
    *(uint128_u *)&local_98[24] = 0;
    v4 = v1->f0x9c_32;
    v5 = (struct s_140a46eb0_33 *)sub_144dd7540(v4);
    if (__builtin_expect(!!(v5 != NULL && (v5->f0x12_8 & 0x20) != 0), 0)) {
        *(uint8_t *)&local_98[12] = 1;
    }
    *(uint32_u *)local_98 = 1;
    sub_140a4aa60(((void *)(v3 + 8)), v4, ((struct s_140532b80_3 *)(local_98)));
    return;
}

void sub_140a46fc0(struct s_140a46fc0_0 *a1, void *a2, struct s_140a46e60_1 *a3)
{
    struct s_140a46fc0_32 *v1;
    struct s_140a46fc0_34 *v2;
    void *v3, *v6, *v7;
    uint64_t v4, v9, v11, v18;
    struct s_14030c3e0_0 *v5;
    struct s_140a46fc0_35 *v8;
    struct s_140a46fc0_36 *v10;
    struct s_1454164a0_2 *v12;
    struct s_140a46fc0_37 *v13, *v16;
    struct s_140a46fc0_38 *v14;
    struct s_1454164a0_2 *v15;
    struct s_140a46fc0_39 *v17;
    uint8_t local_188[60];
    uint8_t local_148[258];

    sub_140c3f6a0(a2);
    v1 = (struct s_140a46fc0_32 *)sub_140a38300(a1);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x9fb_8 & 0x10) == 0) {
        return;
    }
    if (a1->f0x10_64 != (uint64_t)a3) {
        return;
    }
    v2 = (struct s_140a46fc0_34 *)sub_1452da260(a3);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)v2)) + 7248;
    if ((uint8_t)sub_140a49280(v2->f0x1c98_32, 0) == 0) {
        v2->f0x1c98_32 = 0;
        sub_140a46e60(((struct s_140a46e60_0 *)(local_148)), a3);
        v4 = sub_140a477f0(a1);
        if (v4 == sub_140a477c0(*(uint32_u *)(a1->f0x10_64 + 156))) {
            if ((uint8_t)sub_140a474c0(local_148, a3) != 0) {
                sub_140a46e50(a1, ((uint64_t)(local_148)));
            }
        }
        v5 = (struct s_14030c3e0_0 *)sub_140a472b0(((struct s_14030c320_0 *)(v3)), a1, a3);
    } else {
        v5 = (struct s_14030c3e0_0 *)sub_14030c320(((struct s_14030c320_0 *)(v3)));
    }
    if (v5 == NULL) {
        *(uint8_t *)a2 = 1;
        return;
    }
    v6 = (void *)sub_14030c260(v5);
    if (v6 == NULL) {
        *(uint8_t *)a2 = 1;
        return;
    }
    v7 = ((char *)(v6)) + 8;
    if ((uint8_t)sub_141146130(v7, *(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        *(uint8_t *)a2 = 1;
        return;
    }
    if ((uint8_t)sub_140a398d0(v1) == 0) {
        return;
    }
    v8 = (struct s_140a46fc0_35 *)sub_140a38360(a1);
    if (v8 != NULL) {
        if (v8->f0x10_64 != 0) {
            v9 = VCALL(v6, 3)(v6);
            v10 = (struct s_140a46fc0_36 *)sub_1450ab0d0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v10 == NULL) {
                *(ptr_u *)local_188 = (void *)&g_146202eb8;
                *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_188[40] = 0;
                v11 = 0;
            } else {
                v12 = (struct s_1454164a0_2 *)sub_140a479b0(v7, 0);
                v13 = (struct s_140a46fc0_37 *)v10->f0x10_64;
                v14 = (struct s_140a46fc0_38 *)sub_140c59a70(v13->f0x60_32, ((void *)(v13->f0x68_64)), v12);
                v15 = (struct s_1454164a0_2 *)sub_140a479b0(v7, 1);
                v16 = (struct s_140a46fc0_37 *)v10->f0x10_64;
                v17 = (struct s_140a46fc0_39 *)sub_140c59a70(v16->f0x60_32, ((void *)(v16->f0x68_64)), v15);
                *(ptr_u *)local_188 = (void *)&g_146202eb8;
                *(ptr_u *)&local_188[8] = v14;
                *(uint64_u *)&local_188[16] = 0;
                if (v14 == NULL) {
                    v18 = 0;
                } else {
                    v18 = v14->f0x78_64;
                }
                *(uint64_u *)&local_188[24] = v18;
                *(ptr_u *)&local_188[32] = v17;
                *(uint64_u *)&local_188[40] = 0;
                if (v17 == NULL) {
                    v11 = 0;
                } else {
                    v11 = v17->f0x78_64;
                }
            }
            *(uint64_u *)&local_188[48] = v11;
            *(uint32_u *)&local_188[56] = v9;
            *(uint16_u *)local_148 = 0;
            *(uint8_t *)&local_148[2] = 1;
            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_148[72] = 0;
            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_148[112] = 0;
            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_148, 0, ((void *)(a1->f0x10_64)));
            sub_144ed0120(local_148, 1, sub_140a38250(a1));
            sub_144f3aa10(((struct s_144f3aa10_0 *)(local_148)), ((struct class_146202eb8 *)(local_188)));
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v8->f0x10_64)), ((struct s_1400704c0_1 *)(local_148))) == 0) {
                return;
            }
        }
    }
    *(uint8_t *)(((char *)(a2)) + 1) = 1;
    *(uint8_t *)a2 = 1;
    return;
}

void *sub_140a472b0(struct s_140a472b0_0 *a1, struct s_140a472b0_1 *a2, struct s_140a472b0_2 *a3)
{
    void *v1;
    uint32_t v2, v3;
    struct s_140a47410_1 *v4;

    v1 = (void *)sub_14030c320(a1);
    if ((uint8_t)sub_1409c9c20(a1->f0x48_32) != 0) {
        return v1;
    }
    v2 = a3->f0x9c_32;
    if ((uint8_t)sub_14503cd90(v2) == 0) {
        return v1;
    }
    if (__builtin_expect(!!(sub_1451cada0(v2) == 0), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, a3->f0xc0_16, 0x2004b, 1, 1, 1, 1, 5);
        v3 = a3->f0x9c_32;
    } else {
        v3 = v2;
    }
    if (__builtin_expect(!!(sub_1450e1520(v3) == 0), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, a3->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
    }
    v4 = (struct s_140a47410_1 *)sub_140a47640(a2);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        sub_142eb05d0(((struct s_14032a9c0_0 *)(a1)));
    } else {
        sub_140a47400(((struct s_14032a9c0_0 *)(a1)), v4);
    }
    if (__builtin_expect(!!((uint8_t)sub_140a37fc0(a1->f0x44_32) == 0 && (a2->f0x75_8 & 4) != 0), 0)) {
        sub_140a491f0(a1, a2);
    }
    v1 = (void *)sub_14030c320(a1);
    sub_14030c300(a2, ((uint64_t)(v1)));
    a1->f0x48_32 = *(uint32_u *)&g_14abbef40;
    return v1;
}

void sub_140a47400(struct s_140a47410_0 *a1, struct s_140a47410_1 *a2)
{
    sub_140a47410(a1, a2); return;
}

struct s_140a47410_0 *sub_140a47410(struct s_140a47410_0 *a1, struct s_140a47410_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x30_8 != a2->f0x30_8), 0)) {
        sub_14081c2e0(a1);
        a1->f0x30_8 = a2->f0x30_8;
        sub_14032a9e0(a1, a2);
    } else {
        sub_140a47460(a1, a2);
    }
    return a1;
}

void sub_140a47460(struct s_140a47460_0 *a1, void *a2)
{
    int8_t v1;
    uint8_t local_10[16];

    v1 = a1->f0x30_8;
    if (v1 != 255) {
        *(ptr_u *)local_10 = a1;
        *(ptr_u *)&local_10[8] = a2;
        ((fn_t)*(uint64_u *)(g_1463939f8 + ((uint64_t)v1 << 3)))(local_10, g_1463939f8, v1);
    }
    return;
}

uint128_t sub_140a474a0(struct s_140a474a0_0 *a1)
{
    return sub_140a474b0(((void *)(a1->f0x0_64)), ((void *)(a1->f0x8_64)));
}

uint128_t sub_140a474b0(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(((char *)(a2)) + 8);
    *(v256_u *)(((char *)(a1)) + 8) = v1;
    return trunc128_256(v1);
}

int32_t sub_140a474c0(void *a1, struct s_140a474c0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v7, v8, v9;
    uint32_t v2, v4;
    void *v3;
    struct s_140a474c0_33 *v5;
    struct s_140083460_0 *v6;
    uint8_t local_70[36];
    uint8_t local_4c[36];

    v1 = sub_145430e70(a2->f0x9c_32, 26);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    v3 = ((char *)(a1)) + 14;
    *(uint8_t *)v3 = v1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_140a474c0_33 *)((void * (*)(FD_ANYARGS))sub_144edc640)(v4, 26);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        if (*(uint8_t *)(((char *)(a1)) + 25) != 0) {
            return v2;
        }
        return (rbx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 24);
    }
    if ((uint8_t)sub_144edc6e0(v5->f0x1c_32, 1) == 0) {
        if (*(uint8_t *)(((char *)(a1)) + 25) != 0) {
            return v2;
        }
        return (rbx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 24);
    }
    v6 = (struct s_140083460_0 *)sub_144dd7510(v4);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if ((uint8_t)sub_140083460(v6) != 0) {
            if (*(uint8_t *)(((char *)(a1)) + 25) != 0) {
                return v2;
            }
            return (rbx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 24);
        }
    }
    *(uint8_t *)(((char *)(a1)) + 25) = 1;
    v7 = ((uint64_t)(sub_1450ab0d0(a2->f0x9c_32)));
    if (__builtin_expect(!!(v7 == 0), 0)) {
        if (*(uint8_t *)(((char *)(a1)) + 25) != 0) {
            return v2;
        }
        return (rbx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 24);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v9 = *(uint64_u *)v8;
    if (v9 == 0) {
        *(v256_u *)&local_70[4] = v256(0, 0, 0, 0);
    }
    *(uint32_u *)local_70 = 16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = *(uint64_u *)v8;
    }
    if (v9 == 0) {
        *(v256_u *)&local_4c[4] = v256(0, 0, 0, 0);
    }
    *(uint32_u *)local_4c = 1024;
    *(uint8_t *)(((char *)(a1)) + 24) = (uint8_t)sub_140a492a0(((struct s_140007210_32 *)(v7 + 400)), ((struct s_140577b10_1 *)(local_70)), ((struct s_140577b10_1 *)(local_4c)));
    if ((*(uint8_t *)v3 & 1) != 0) {
        return v2;
    }
    if (*(uint8_t *)(((char *)(a1)) + 25) == 0) {
        v2 = (rbx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 24);
    }
    return v2;
}

void *sub_140a47640(struct s_140a47640_0 *a1)
{
    struct s_14030c3e0_0 *v1, *v5;
    uint64_t v2, v8, v10, v11;
    struct s_140a47640_32 *v3;
    uint32_t v4, v14;
    float v6, v12;
    uint8_t v7, v13;
    void *v9;
    uint8_t local_88[5];
    uint8_t local_80[56];

    if (__builtin_expect(!!((a1->f0x75_8 & 0x20) != 0), 0)) {
        v1 = (struct s_14030c3e0_0 *)a1->f0x58_64;
    } else {
        v2 = sub_140a477f0(a1);
        if (v2 == 0) {
            v1 = NULL;
        } else {
            v3 = (struct s_140a47640_32 *)sub_1451ce510(a1);
            if (v3 != NULL) {
                if (__builtin_expect(!!(v2 == sub_140a477c0(*(uint32_u *)(a1->f0x10_64 + 156))), 0)) {
                    if ((uint8_t)sub_1409c9c20(v3->f0x1c98_32) != 0) {
                        v1 = (struct s_14030c3e0_0 *)sub_14030c320(((struct s_14030c320_0 *)(((char *)((void *)v3)) + 7248)));
                        goto L_b21;
                    }
                }
            }
            if ((uint8_t)sub_140a48a80(((struct s_140a48a80_0 *)(a1))) == 0) {
                v1 = NULL;
            } else {
                sub_140a494d0(a1);
                sub_140a47810(((struct s_140a47810_0 *)(local_80)), a1, v2);
                v4 = a1->f0x4_32;
                if (v4 == 0) {
                    v1 = NULL;
                } else {
                    v5 = (struct s_14030c3e0_0 *)a1->f0x8_64;
                    v1 = NULL;
                    v6 = 1.0f;
                    v7 = 0;
                    v8 = (uint64_t)v4 * 56;
                    do {
                        v9 = (void *)sub_140a477b0(v5);
                        *(uint32_u *)local_88 = 0x3f800000;
                        *(uint8_t *)&local_88[4] = 0;
                        v10 = VCALL(v9, 1)(v9, local_80, local_88);
                        v11 = sub_140a478f0((uint32_t)v10);
                        if ((uint8_t)v11 == 0) goto continue_b13;
                        v12 = *(float_u *)local_88;
                        if (__builtin_expect(!!(v1 == NULL || v12 > v6), 0)) {
                            v7 = *(uint8_t *)&local_88[4];
                        } else {
                            if (v12 != v6) goto continue_b13;
                            v13 = *(uint8_t *)&local_88[4];
                            v14 = (v11 & 0xffffffffffffff00) | v13;
                            if (v13 != 1 || (v7 & 1) != 0) goto continue_b13;
                            v7 = v14;
                        }
                        v1 = v5;
                        v6 = v12;
                    continue_b13:
                        v5 = ((struct s_14003d350_38 *)(((char *)((void *)v5)) + 56));
                        v8 = v8 - 56;
                    } while (v8 != 0);
                }
            }
        }
    L_b21:
        a1->f0x58_64 = (uint64_t)v1;
        a1->f0x75_8 = a1->f0x75_8 | 0x20;
    }
    return (void *)v1;
}

uint64_t sub_140a477b0(struct s_14030c3e0_0 *a1)
{
    return sub_14030c260(a1);
}

uint64_t sub_140a477c0(uint32_t a1)
{
    return (uint8_t)sub_144e72580(a1) != 0 ? (uint64_t)&g_147ed12c4 : (uint64_t)&g_147ed12a8;
}

uint64_t sub_140a477f0(struct s_140a477f0_0 *a1)
{
    if ((a1->f0x75_8 & 2) != 0) {
        return a1->f0x50_64;
    }
    return sub_140a477c0(*(uint32_u *)(a1->f0x10_64 + 156));
}

struct s_140a47810_0 *sub_140a47810(struct s_140a47810_0 *a1, void *a2, uint64_t a3)
{
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x28_64 = a3;
    a1->f0x34_32 = 0;
    sub_140a47920(((struct s_1405cc120_34 *)(a1)));
    return a1;
}

int32_t class_1463936f0::vf1(struct s_140a47840_1 *a2, struct s_140067360_1 *a3)
{
    struct s_140a47840_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t v5;

    v1 = (struct s_140a47840_32 *)a2->f0x20_64;
    v2 = (void *)v1->f0x40_64;
    if (v2 == NULL) {
        v3 = 5;
    } else {
        a2->f0x18_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf3__purecall)(this);
        a2->f0x0_64 = (uint64_t)this;
        if ((uint8_t)sub_140a478f0(7) == 0) {
            v3 = 7;
        } else {
            v4 = this->vt->vf2(this, a2);
            if ((uint8_t)sub_140a478f0((uint32_t)v4) == 0) {
                v3 = v4;
            } else {
                v5 = VCALL(v2, 4)(v2, a2);
                a3->f0x0_f32 = as_f32((uint32_t)v5) * a3->f0x0_f32;
                sub_140a47920(((struct s_1405cc120_34 *)(a2)));
                a3->f0x4_8 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf4)(this, v1->f0x10_64, __noarg, __noarg);
                v3 = 7;
            }
        }
    }
    return v3;
}

int8_t sub_140a478f0(uint32_t a1)
{
    return sub_140a47900(a1);
}

int8_t sub_140a47900(uint32_t a1)
{
    return (*(uint32_u *)(g_149e407c8 + ((uint64_t)(a1 >> 5) << 2)) >> (a1 & 0x1f)) & 1;
}

void sub_140a47920(struct s_140a47920_0 *a1)
{
    a1->f0x30_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    a1->f0x34_8 = a1->f0x34_8 & 0xfe;
    return;
}

void *class_146393480::vf4(uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_140a479c0(this->f0x8_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(VCALL(v1, 4)(v1, a2)));
}

int32_t class_1463936f0::vf2(struct s_140a48360_0 *a2)
{
    void *v1;

    v1 = ((char *)((void *)a2)) + 8;
    return sub_140a48360(a2, ((struct s_1401eb240_34 *)(sub_140a479b0(((char *)((void *)this)) + 8, 0))), v1);
}

void *sub_140a479b0(void *a1, uint32_t a2)
{
    return ((char *)(a1)) + ((uint64_t)a2 << 4);
}

void *sub_140a479c0(uint32_t a1)
{
    uint32_t v1, v2, v5, v10;
    uint64_t v3, v4, v9;
    uint8_t v6, v7;
    void *v8;

    v1 = *(uint32_u *)&g_149e407b8;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_149e407c0;
    v4 = v2 & a1;
    v5 = *(uint32_u *)(v3 + (v4 << 4));
    v6 = v5 != 0;
    if (__builtin_expect(!!(((v5 != a1) & v6) != 1), 0)) {
        v7 = v6;
    } else {
        v8 = (void *)(v3 + 16);
        do {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v8 - v3) >> 4) & v2;
            v9 = v4 << 4;
            v10 = *(uint32_u *)(v3 + v9);
            v7 = v10 != 0;
        } while (v10 != 0 && v10 != a1);
    }
    if (v7 != 0) {
        return *(ptr_u *)(v3 + (v4 << 4) + 8);
    }
    return NULL;
}

int32_t class_1463936f0::vf4(struct s_140001440_32 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140a47a50_32 *v1;

    v1 = (struct s_140a47a50_32 *)sub_140a479b0(((char *)((void *)this)) + 8, 0);
    return sub_140a47b80(a2->f0x9c_32, v1->f0x0_64, v1->f0x8_64, (a4 & 0xffffffffffffff00) | 1, 0, 1, 1);
}

float class_146393360::vf4()
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    float v5;
    uint128_t v7;

    v1 = this->f0x10_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        v5 = 0.0f;
        for (;;) {
            v6 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v7 = VCALL(v6, 4)(v6);
            }
            v5 = as_f32((uint32_t)v7) + v5;
            v4 = v4 + 8;
            if (v3 == v4) {
                return v5;
            }
        }
    }
    return 0.0f;
}

uint64_t class_1463934b0::vf4(struct s_140a47b00_1 *a2)
{
    uint32_t v1, v8;
    struct s_140a47b00_32 *v2;
    uint64_t v3;
    void *v4, *v7;
    struct s_140a47b00_33 *v5;
    struct s_140a47b00_34 *v6;

    v1 = this->f0x28_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(v1 == 1), 0)) {
            v2 = (struct s_140a47b00_32 *)a2->f0x8_64;
        } else {
            if (v1 != 2) {
                v3 = 8;
                v4 = *(ptr_u *)(((char *)((void *)this)) + v3);
                if (v4 == NULL) {
                    return (uint64_t)v4;
                }
                return VCALL(v4, 4)(v4, a2);
            }
            v2 = (struct s_140a47b00_32 *)a2->f0x10_64;
        }
        if (v2 == NULL) {
            v3 = 8;
            v4 = *(ptr_u *)(((char *)((void *)this)) + v3);
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
            return VCALL(v4, 4)(v4, a2);
        }
        v5 = (struct s_140a47b00_33 *)v2->f0x78_64;
        if (v5 == NULL) {
            v3 = 8;
            v4 = *(ptr_u *)(((char *)((void *)this)) + v3);
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
            return VCALL(v4, 4)(v4, a2);
        }
        v6 = (struct s_140a47b00_34 *)v5->f0x28_64;
        if (v6 == NULL) {
            v3 = 8;
            v4 = *(ptr_u *)(((char *)((void *)this)) + v3);
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
            return VCALL(v4, 4)(v4, a2);
        }
        v7 = (void *)(v6->f0x10_64 + 896);
    } else {
        v7 = ((char *)((void *)a2)) + 24;
    }
    v8 = *(uint32_u *)v7;
    if (v8 > 3) {
        return v8;
    }
    v3 = ((uint64_t)v8 << 3) + 8;
    v4 = *(ptr_u *)(((char *)((void *)this)) + v3);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    return VCALL(v4, 4)(v4, a2);
}

int32_t sub_140a47b80(uint32_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;
    uint64_t v4;
    void *v5;
    struct s_140a47b80_32 *v6;
    uint32_t v7;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = a4;
    v5 = (void *)sub_1450e1520(a1);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_140a47b80_32 *)sub_140b19220(a1);
    if (v3 != 0) {
        if ((uint8_t)sub_140a47c50(v5, a2, a3, v6->f0x0_64, v6->f0x8_64, 0, (uint8_t)a4, v2) != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    if (v1 != 0) {
        v7 = (v4 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_140a47c50(v5, a2, a3, v6->f0x0_64, v6->f0x8_64, 1, 1, 1) != 0) {
            return v7;
        }
    }
    return 0;
}

int8_t sub_140a47c50(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t v1, v4, v5, v7, v14, v15, v18, v19, v20, v21, v22;
    uint8_t v2, v3, v16, v17;
    struct s_140a47c50_32 *v6;
    bool v8, v11;
    struct s_140a47c50_33 *v9, *v10;
    struct s_140a47c50_34 *v12, *v13;

    v1 = a5;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    if (((uint64_t)1551 >> (v4 & 0x3f)) & 1) {
        v5 = *(int32_u *)(g_14670ec90 + (v4 << 2));
        v4 = v5 * 5;
        v6 = ((struct s_140a47c50_32 *)(((char *)(a1)) + v5 * 40 + 136));
    } else {
        v6 = (struct s_140a47c50_32 *)&g_14ab6c948;
    }
    v7 = (v4 & 0xffffffffffffff00) | v2;
    v8 = v3 == 0;
    if (v8) {
        v9 = (struct s_140a47c50_33 *)&g_14abb6900;
    } else {
        v10 = (struct s_140a47c50_33 *)v6->f0x0_64;
        v9 = v10 != NULL ? v10 : (struct s_140a47c50_33 *)&g_14abb6900;
    }
    v11 = v2 == 0;
    if (v11) {
        v12 = (struct s_140a47c50_34 *)&g_14abb6900;
    } else {
        v13 = (struct s_140a47c50_34 *)v6->f0x8_64;
        v12 = v13 != NULL ? v13 : (struct s_140a47c50_34 *)&g_14abb6900;
    }
    if (__builtin_expect(!!(a2 == 0 || a3 == 0), 0)) {
        v14 = v9->f0x0_64;
        v15 = v9->f0x8_64;
        v16 = v14 != 0;
        if (__builtin_expect(!!(((v15 != 0) & v16) == 1), 0)) {
            v17 = 1;
            if (((v14 ^ a4) | (v15 ^ v1)) != 0) {
                return v17;
            }
        } else {
            v17 = v16;
        }
        v18 = v12->f0x0_64;
        v19 = v12->f0x8_64;
        if (__builtin_expect(!!(((v19 != 0) & (v18 != 0)) == 1), 1)) {
            v17 = 1;
            if (((v18 ^ a4) | (v19 ^ v1)) != 0) {
                return v17;
            }
        }
    } else {
        if (!v8) {
            v20 = v9->f0x0_64;
            v21 = v9->f0x8_64;
            if (((v21 != 0) & (v20 != 0)) != 1) {
                if (__builtin_expect(!!(((a2 ^ a4) | (a3 ^ v1)) == 0), 1)) {
                    return 1;
                }
            } else if (((v20 ^ a2) | (v21 ^ a3)) == 0) {
                return 1;
            }
        }
        if (v11) {
            return 0;
        }
        v7 = v12->f0x0_64;
        v22 = v12->f0x8_64;
        if (__builtin_expect(!!(((v22 != 0) & (v7 != 0)) == 1), 0)) {
            v7 = (v7 ^ a2) | (v22 ^ a3);
            if (__builtin_expect(!!(v7 == 0), 0)) {
                return 1;
            }
        } else if (((a2 ^ a4) | (a3 ^ v1)) == 0) {
            return 1;
        }
    }
    return 0;
}

float class_146393390::vf4()
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    float v5;
    uint128_t v7;
    uint32_t v8;

    v1 = this->f0x10_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v3 = ((uint64_t)v1 << 3) - 8;
        v2 = (void *)this->f0x8_64;
        v4 = 0;
        v5 = 1.0f;
        for (;;) {
            v6 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v6 == NULL) {
                v7 = 0x3f800000;
            } else {
                v7 = VCALL(v6, 4)(v6);
            }
            v5 = as_f32((uint32_t)v7) * v5;
            v8 = as_u32(v5);
            if (v5 == 0.0f) {
                return as_f32(v8);
            }
            if (v3 == v4) {
                return as_f32(v8);
            }
            v4 = v4 + 8;
        }
    }
    return 1.0f;
}

float class_146393ad0__vf4(uint64_t a1, struct s_140a47e60_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a2->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_140a47e90(((struct s_140a47e90_0 *)(((char *)(v1)) + 136)));
        v2 = as_u32((float)(int32_t)v3);
    }
    return as_f32(v2);
}

int32_t sub_140a47e90(struct s_140a47e90_0 *a1)
{
    sub_140a47eb0(a1);
    return a1->f0x8_32;
}

void sub_140a47eb0(struct s_140a47eb0_0 *a1)
{
    struct s_140a47eb0_32 *v1;
    struct s_140a47eb0_33 *v2;
    uint32_t v3, v6;
    struct s_140a47eb0_34 *v4;
    struct s_140a482b0_1 *v5;
    void *v7;
    uint64_t v8;
    uint128_t v9, v10, v11, v12;

    if (__builtin_expect(!!(a1->f0x1c_8 != 1), 1)) {
        return;
    }
    a1->f0x8_32 = (uint32_t)sub_140a48150(((struct s_1407bf0a0_39 *)(a1->f0x0_64)));
    v1 = (struct s_140a47eb0_32 *)a1->f0x0_64;
    v2 = (struct s_140a47eb0_33 *)v1->f0x78_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = (uint32_t)sub_140bff390(v1->f0x54_32, 0);
        v4 = NULL;
        v5 = NULL;
    } else {
        v4 = (struct s_140a47eb0_34 *)v2->f0x28_64;
        v6 = (uint32_t)sub_140bff390(v1->f0x54_32, v2);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v3 = v6;
            v5 = NULL;
        } else if (v6 == -1 || v6 >= v4->f0x118_16) {
            v3 = v6;
            v5 = NULL;
        } else {
            v7 = *(ptr_u *)(v4->f0x110_64 + ((uint64_t)v6 << 3));
            if (v7 == NULL) {
                v3 = v6;
                v5 = NULL;
            } else {
                v5 = (struct s_140a482b0_1 *)sub_14100e3d0(v7, 1);
                v3 = v6;
            }
        }
    }
    v8 = v3;
    ((__regs_t (*)(FD_ANYARGS))sub_140a48180)(0, v4, v8, v5,   &v9);
    a1->f0xc_32 = v9;
    ((__regs_t (*)(FD_ANYARGS))sub_140a48180)(1, v4, v8, v5,   &v10);
    a1->f0x10_32 = v10;
    ((__regs_t (*)(FD_ANYARGS))sub_140a48180)(2, v4, v8, v5,   &v11);
    a1->f0x14_32 = v11;
    ((__regs_t (*)(FD_ANYARGS))sub_140a48180)(3, v4, v8, v5,   &v12);
    a1->f0x18_32 = v12;
    a1->f0x1c_8 = 0;
    return;
}

uint64_t class_1463933c0::vf4(struct s_140a47fc0_1 *a2)
{
    uint64_t v1, v6, v7;
    struct s_140a47fc0_32 *v2;
    uint32_t v3;
    struct s_140a47fc0_33 *v4;
    struct s_140a47fc0_34 *v5;
    void *v8;
    uint8_t local_170[60];
    uint8_t local_130[258];

    if (this->f0x8_64 == 0) {
        v1 = this->vt->vf6__purecall(this);
        return v1;
    }
    v2 = (struct s_140a47fc0_32 *)a2->f0x20_64;
    v3 = a2->f0x18_32;
    v4 = (struct s_140a47fc0_33 *)a2->f0x8_64;
    v5 = (struct s_140a47fc0_34 *)a2->f0x10_64;
    *(ptr_u *)local_170 = (void *)&g_146202eb8;
    *(ptr_u *)&local_170[8] = v4;
    *(uint64_u *)&local_170[16] = 0;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v6 = 0;
    } else {
        v6 = v4->f0x78_64;
    }
    *(uint64_u *)&local_170[24] = v6;
    *(ptr_u *)&local_170[32] = v5;
    *(uint64_u *)&local_170[40] = 0;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v7 = v5->f0x78_64;
    } else {
        v7 = 0;
    }
    *(uint64_u *)&local_170[48] = v7;
    *(uint32_u *)&local_170[56] = v3;
    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_130, 0, ((void *)(v2->f0x10_64)));
    sub_144ed0120(local_130, 1, ((void *)(v2->f0x28_64)));
    sub_144f3aa10(((struct s_144f3aa10_0 *)(local_130)), ((struct class_146202eb8 *)(local_170)));
    v1 = sub_14519fae0(((struct class_146600350 *)(this->f0x8_64)), ((struct s_1400704c0_1 *)(local_130)));
    if ((uint8_t)v1 != 0) {
        v8 = (void *)this->f0x10_64;
        if (v8 == NULL) {
            return v1;
        }
        v1 = VCALL(v8, 4)(v8, a2);
        return v1;
    }
    v1 = this->vt->vf6__purecall(this);
    return v1;
}

float sub_140a48120(struct s_140a48120_0 *a1)
{
    return as_f32(a1->f0x8_32);
}

uint128_t class_146393440::vf6()
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return 0x3f800000;
    }
    return VCALL(v1, 4)(v1);
}

int32_t sub_140a48150(struct s_140a48150_0 *a1)
{
    struct s_140a48150_32 *v1;
    uint32_t v2, v4;
    struct s_140a48150_33 *v3;

    v1 = (struct s_140a48150_32 *)a1->f0x78_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140a48150_33 *)v1->f0x28_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(v3->f0x10_64 + 56);
        }
    }
    v4 = (uint32_t)sub_140a48d30(((struct class_146396a60 *)(a1))) + v2;
    return v4;
}

__regs_t sub_140a48180(uint64_t a1, struct s_140a48180_1 *a2, uint64_t a3, struct s_140a482b0_1 *a4)
{
    uint64_t rsi;
    uint128_t xmm6;
    uint64_t r11;
    struct s_140a48180_37 *rax;
    uint64_t v1, v2;
    struct s_140a48180_32 *v3;
    uint128_t v4, v6, v7;
    struct s_140a48180_35 *v5;
    uint128_t local_18;
    uint64_t local_8;

    local_8 = rsi;
    local_18 = xmm6;
    if (a2 == NULL) {
        return __regs(  (uint64_t)rax,   0xbf800000);
    }
    v1 = (uint32_t)a1;
    v2 = *(int32_u *)(g_146754364 + (v1 << 2)) + (uint64_t)g_146754364;
    switch (v1) {
    case 0:
        if ((uint32_t)a3 == -1 || a2->f0x118_16 <= (uint32_t)a3) {
            rax = NULL;
        } else {
            v3 = ((struct s_140a48180_32 *)(*(ptr_u *)(a2->f0x110_64 + ((uint64_t)(uint32_t)a3 << 3))));
            if (v3 == NULL) {
                rax = NULL;
            } else {
                rax = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(v3->f0x10_64 + 232)));
            }
        }
        v4 = *(uint32_u *)((rax != NULL ? (uint64_t)rax : a2->f0x10_64 + 404) + 36);
        break;
    case 1:
        if ((uint32_t)a3 == -1 || a2->f0x118_16 <= (uint32_t)a3) {
            rax = NULL;
        } else {
            v5 = ((struct s_140a48180_35 *)(*(ptr_u *)(a2->f0x110_64 + ((uint64_t)(uint32_t)a3 << 3))));
            if (v5 == NULL) {
                rax = NULL;
            } else {
                rax = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(v5->f0x10_64 + 232)));
            }
        }
        v4 = *(uint32_u *)((rax != NULL ? (uint64_t)rax : a2->f0x10_64 + 404) + 40);
        break;
    case 2:
        return __tailcall(sub_140a482b0(a2, a4, (uint32_t)a3));
    case 3:
        return __tailcall(sub_1405fda70(a2, 0, (uint32_t)a3));
    default:
        __indirect_jump(__undef64(),   v2,   a1,   a2,   a3,   a4,   g_146754364,   r11);
    }
    if (0.0f > as_f32((uint32_t)v4)) {
        v6 = 0xbf800000;
    } else {
        ((float (*)(FD_ANYARGS))sub_1405fda70)(a2, 0, (uint32_t)a3,   &rax,   &v7);
        v6 = insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4) * a2->f0x28_f32, as_f32((uint32_t)v7))), 0, 32);
    }
    return __regs(  (uint64_t)rax,   v6);
}

float sub_140a482b0(struct s_140a482b0_0 *a1, struct s_140a482b0_1 *a2, uint32_t a3)
{
    struct s_140a482b0_32 *v1;
    float v2;
    uint128_t v3, v4;

    if (a2 == NULL) {
        a2 = (struct s_140a482b0_1 *)a1->f0x88_64;
        if (a2 == NULL) {
            return as_f32((uint32_t)0xbf800000);
        }
    }
    v1 = (struct s_140a482b0_32 *)a2->f0x10_64;
    v2 = a1->f0x28_f32;
    v3 = sub_140a48340(((void *)(v1->f0x10_64)), v1->f0x18_16);
    v4 = sub_1405fda70(a1, 0, a3);
    if (f32_lessgreater(as_f32((uint32_t)v3), -1.0f) || f32_unordered(as_f32((uint32_t)v3), -1.0f)) {
        v4 = (uint128_t)as_u32(f32_min_x86(v2 * as_f32((uint32_t)v3), as_f32((uint32_t)v4)));
    }
    return as_f32((uint32_t)v4);
}

float sub_140a48340(void *a1, uint16_t a2)
{
    if (a2 == 0) {
        return -1.0f;
    }
    return *(float_u *)a1;
}

int32_t sub_140a48360(struct s_140a48360_0 *a1, struct s_140a48360_1 *a2, void *a3)
{
    uint64_t v1, v9, v15;
    struct s_140a48360_34 *v2;
    uint32_t v3, v11, v13, v14;
    struct s_140a48360_35 *v4;
    struct s_140a48360_36 *v5;
    struct s_140a48360_37 *v6;
    struct s_140a48360_38 *v7;
    struct s_140a48360_39 *v8;
    struct s_140a48360_42 *v10;
    struct s_140a48360_43 *v12;

    *(uint64_u *)a3 = 0;
    if (a2->f0x0_64 == 0) {
        return 0;
    }
    if (a2->f0x8_64 == 0) {
        return 0;
    }
    v1 = a1->f0x20_64 + 16;
    v2 = (struct s_140a48360_34 *)sub_1450ab0d0(*(uint32_u *)(*(uint64_u *)v1 + 156));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 2;
    } else {
        v4 = (struct s_140a48360_35 *)v2->f0x10_64;
        v5 = (struct s_140a48360_36 *)sub_140c59a70(v4->f0x60_32, ((void *)(v4->f0x68_64)), a2);
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_140a48360_37 *)v5->f0x78_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = (struct s_140a48360_38 *)v6->f0x28_64;
            if (v7 != NULL) {
                if (v7->f0x118_16 != 0) {
                    v8 = ((struct s_140a48360_39 *)(*(ptr_u *)v7->f0x110_64));
                    if (v8 != NULL && (*(uint32_u *)(v8->f0x10_64 + 28) & 0xfffffffe) == 2) {
                        if ((*(uint8_t *)(v7->f0x10_64 + 841) & 4) != 0 && *(uint8_t *)(a1->f0x28_64 + 25) != 0) goto L_140a48465;
                    }
                }
                if ((~*(uint32_u *)(v7->f0x10_64 + 840) & 0x410) != 0 || *(uint8_t *)(a1->f0x28_64 + 24) != 1) goto L_b10;
            L_140a48465:
                v9 = ((uint64_t)(sub_1450e1520(*(uint32_u *)(*(uint64_u *)v1 + 156))));
                if (v9 != 0) {
                    v10 = ((struct s_140003730_35 *)(*(ptr_u *)sub_140a1bb10(((struct s_1405322e0_0 *)(v9 + 88)), v5->f0x20_64, v5->f0x28_64, 1)));
                    if (v10 == NULL) {
                        return 6;
                    }
                    v11 = v10->f0x18_32;
                    if (v11 == 0x1ffff) {
                        return 6;
                    }
                    v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                    v13 = v11 & 0x1ffff;
                    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                    if ((~v14 & v12->f0x30_32) != 0) {
                        return 6;
                    }
                    if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                        return 6;
                    }
                    v15 = v12->f0x0_64;
                    if (v15 == 0) {
                        return 6;
                    }
                    if ((uint8_t)sub_144f4e390(v15 + v13 * v12->f0x8_32, 4) == 0) {
                        return 6;
                    }
                }
            }
        }
    L_b10:
        if (__builtin_expect(!!((uint8_t)sub_140a48530(((struct s_1400016d0_33 *)(*(uint64_u *)v1)), v5, ((void *)(a1->f0x28_64))) == 0), 0)) {
            v3 = 1;
        } else {
            *(ptr_u *)a3 = v5;
            v3 = 7;
        }
    }
    return v3;
}

int32_t sub_140a48530(struct s_140a48530_0 *a1, struct s_140a48530_1 *a2, void *a3)
{
    struct s_140a48530_32 *v1;
    struct s_140a48530_33 *v2;
    struct s_140a48530_37 *v3;
    uint64_t v4, v10, v12, v18, v24, v26;
    struct s_140a48530_35 *v5;
    uint32_t v6, v8, v9, v11, v13, v17, v19, v20, v23, v29, v31, v32;
    struct s_140a48530_36 *v7;
    struct s_140a48530_39 *v14;
    struct s_140a48530_40 *v15;
    void *v16, *v33;
    struct s_1452fbe00_1 *v21;
    struct s_140a48530_42 *v22;
    struct s_141ccdb90_1 *v25;
    struct s_140a48530_43 *v27;
    struct s_140a48530_44 *v28;
    struct s_140a48530_45 *v30;
    uint8_t local_f8[32];
    uint8_t local_d8[8];
    uint8_t local_a0[92];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_140a48530_32 *)a2->f0x78_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140a48530_33 *)v1->f0x28_64;
    }
    if ((uint8_t)sub_14068b2e0(((uint64_t)a1 & 0xffffffffffffff00) | a2->f0x44_8) != 0) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(a3)) + 18) != 1 || (~*(uint32_u *)(v2->f0x10_64 + 840) & 0x410) != 0) {
        if (*(uint8_t *)(((char *)(a3)) + 19) != 1 || v2->f0x118_16 == 0) goto L_b22;
        v3 = ((struct s_140a48530_37 *)(*(ptr_u *)v2->f0x110_64));
        if (v3 == NULL) goto L_b22;
        if ((*(uint32_u *)(v3->f0x10_64 + 28) & 0xfffffffe) != 2 || (*(uint8_t *)(v2->f0x10_64 + 841) & 4) == 0) goto L_b22;
    }
    v4 = ((uint64_t)(sub_1450e1520(a1->f0x9c_32)));
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = ((struct s_140003730_35 *)(*(ptr_u *)sub_140a1bb10(((struct s_1405322e0_0 *)(v4 + 88)), a2->f0x20_64, a2->f0x28_64, 1)));
        if (v5 == NULL) {
            return 0;
        }
        v6 = v5->f0x18_32;
        if (v6 == 0x1ffff) {
            return 0;
        }
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            return 0;
        }
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            return 0;
        }
        v10 = v7->f0x0_64;
        if (v10 == 0) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_144f4e390(v10 + v8 * v7->f0x8_32, 4) == 0), 1)) {
            return 0;
        }
    }
L_b22:
    if (*(uint8_t *)&g_14694b076 == 1 && *(uint8_t *)(((char *)(a3)) + 9) == 0 && (a2->f0x65_8 & 1) == 0) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(a3)) + 8) == 1) {
        v11 = a2->f0x50_32;
        if (v11 <= 17 && ((uint32_t)0x3c003 >> (v11 & 0x1f)) & 1) {
            return 0;
        }
    }
    v12 = ((uint64_t)(sub_1450ab0d0(a1->f0x9c_32)));
    v13 = (uint32_t)sub_140bff390(a2->f0x54_32, ((struct s_1400b2bd0_32 *)(a2->f0x78_64)));
    if (v13 != -1 && v13 < v2->f0x118_16) {
        v14 = ((struct s_140a48530_39 *)(*(ptr_u *)(v2->f0x110_64 + ((uint64_t)v13 << 3))));
        if (v14 != NULL) {
            v15 = (struct s_140a48530_40 *)v14->f0x28_64;
            if (v15 != NULL) {
                v16 = (void *)(v12 + 400);
                if (__builtin_expect(!!((uint8_t)sub_1401ea7d0(((struct class_146396d00 *)(v16)), v15->f0x20_32) == 0 && *(uint8_t *)(((char *)(a3)) + 5) == 0), 1)) {
                    if ((uint8_t)sub_140531750(((struct class_146396d00 *)(v16)), *(uint32_u *)(v14->f0x28_64 + 32)) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a3)) + 6) == 0 && *(uint8_t *)(((char *)(a3)) + 17) == 0), 1)) {
        *(uint64_u *)local_d8 = 6;
        v17 = a1->f0x9c_32;
        v18 = ((uint64_t)(sub_1450e1520(v17)));
        if (v18 == 0) {
            v19 = v17;
        } else {
            v20 = *(uint32_u *)(((char *)(sub_140a1bb10(((struct s_1405322e0_0 *)(v18 + 88)), a2->f0x20_64, a2->f0x28_64, 0))) + 16);
            if (v20 == 0) {
                v19 = v17;
            } else {
                v21 = (struct s_1452fbe00_1 *)sub_144f3f020(v17);
                if (v21 == NULL) {
                    v19 = v17;
                } else {
                    if ((int32_t)sub_14253a070(v20, v21, ((uint64_t)(local_d8)), 1) > 0) {
                        return 0;
                    }
                    v19 = a1->f0x9c_32;
                }
            }
        }
        v22 = (struct s_140a48530_42 *)sub_144dd7540(v19);
        if (v22 == NULL || (v22->f0x10_8 & 0x20) == 0 || v22->f0x898_64 == 0) {
            v23 = *(uint32_u *)&local_d8[4];
            if (v23 != 0) {
                v24 = 0;
                do {
                    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_f8 + (v24 << 3) + 40)));
                    if (v25 == NULL) goto continue_b52;
                    ((struct class_1463bbee0 *)((struct class_1463bbee0 *)local_a0))->ctor();
                    *(uint64_u *)&local_a0[80] = 0;
                    *(uint32_u *)&local_a0[88] = 0;
                    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a3)) + 7) == 0), 0)) {
                        if ((uint8_t)sub_14302edd0(a1, v25, 1, ((struct class_1463bbee0 *)(local_a0))) != 0) {
                            sub_1409edeb0(((struct class_146506700 *)(local_a0)));
                            goto continue_b52;
                        }
                    }
                    if ((uint8_t)sub_141ccdb70(a1, v25, 0) == 0) {
                        sub_1409edeb0(((struct class_146506700 *)(local_a0)));
                        return 0;
                    }
                    sub_1409edeb0(((struct class_146506700 *)(local_a0)));
                continue_b52:
                    v24 = v24 + 1;
                } while (v23 != v24);
            }
        }
    }
    if (*(uint8_t *)(((char *)(a3)) + 17) != 1) {
        v26 = sub_141466850(a1, ((struct s_1400b2bd0_32 *)(a2->f0x78_64)), a3);
        return v26;
    }
    v27 = (struct s_140a48530_43 *)sub_1450e1520(a1->f0x9c_32);
    if (v27 == NULL) {
        v26 = sub_141466850(a1, ((struct s_1400b2bd0_32 *)(a2->f0x78_64)), a3);
        return v26;
    }
    v28 = (struct s_140a48530_44 *)sub_140533e30(v27->f0x17c_32, ((void *)(v27->f0x180_64)), ((char *)((void *)a2)) + 32);
    if (v28 == NULL) {
        v26 = sub_141466850(a1, ((struct s_1400b2bd0_32 *)(a2->f0x78_64)), a3);
        return v26;
    }
    v29 = v28->f0x18_32;
    if (v29 == 0x1ffff) {
        v26 = sub_141466850(a1, ((struct s_1400b2bd0_32 *)(a2->f0x78_64)), a3);
        return v26;
    }
    v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v31 = v29 & 0x1ffff;
    v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
    if ((~v32 & v30->f0x30_32) == 0 && (v32 & 0x7fe0000) == (v29 & 0xfffe0000)) {
        v33 = (void *)v30->f0x0_64;
        if (v33 != NULL) {
            if ((uint8_t)sub_140577710(a1, ((struct s_1400016d0_33 *)(((char *)(v33)) + v31 * v30->f0x8_32)), ((struct s_1400b2bd0_32 *)(a2->f0x78_64))) == 0) {
                return 0;
            }
        }
    }
    v26 = sub_141466850(a1, ((struct s_1400b2bd0_32 *)(a2->f0x78_64)), a3);
    return v26;
}

float class_146393630::vf4()
{
    void *v1, *v3, *v5, *v7, *v9;
    uint128_t v2, v4, v6, v8, v10, v11;
    float v12;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 4)(v1);
    }
    v3 = (void *)this->f0x10_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = VCALL(v3, 4)(v3);
    }
    v5 = (void *)this->f0x18_64;
    if (v5 == NULL) {
        v6 = 0x41200000;
    } else {
        v6 = VCALL(v5, 4)(v5);
    }
    v7 = (void *)this->f0x20_64;
    if (v7 == NULL) {
        v8 = 0x3f800000;
    } else {
        v8 = VCALL(v7, 4)(v7);
    }
    v9 = (void *)this->f0x28_64;
    if (v9 == NULL) {
        v10 = 0x3f800000;
    } else {
        v10 = VCALL(v9, 4)(v9);
    }
    v11 = sub_140a48a40(v2, v4, v8, 1.0f);
    v12 = as_f32((uint32_t)v10) * as_f32((uint32_t)v11) * as_f32((uint32_t)sub_140a48a40(v2, v6, v8 ^ u128(0x8000000080000000, 0x8000000080000000), 1.0f));
    return v12;
}

float sub_140a48a40(float a1, float a2, float a3, float a4)
{
    float v1;

    v1 = a4 / (as_f32((uint32_t)as_u128(powf(2.7182817f, (a2 - a1) * a3))) + 1.0f);
    return v1;
}

int8_t sub_140a48a80(struct s_140a48a80_0 *a1)
{
    uint64_t v1, v2;
    uint32_t local_1c;

    v1 = sub_140a48b80(a1->f0x64_32, (uint16_t)a1->f0x74_32);
    if (((sub_1451ce510(((struct s_14030c2b0_0 *)(a1))) == 0) & (((uint8_t)v1 & 1) == 0)) != 0) {
        return 0;
    }
    if (((((uint8_t)v1 & 2) == 0) & (sub_140a38300(((struct s_14030c2b0_0 *)(a1))) == 0)) != 0) {
        return 0;
    }
    if (((((uint8_t)v1 & 4) == 0) & (sub_140a38250(((struct s_14030c2b0_0 *)(a1))) == 0)) != 0) {
        return 0;
    }
    sub_140a389e0(((struct s_14030c2b0_0 *)(a1)), &local_1c);
    if ((((uint32_t)v1 & 8) | local_1c) == 0) {
        return 0;
    }
    if (((((uint8_t)v1 & 0x10) == 0) & (sub_140a38360(((struct s_14030c2b0_0 *)(a1))) == 0)) == 0) {
        if (((((uint8_t)v1 & 0x20) == 0) & (sub_140a380d0(((struct s_14030c2b0_0 *)(a1))) == 0)) == 0) {
            if (((((uint8_t)v1 & 0x40) == 0) & (sub_140a48b90(((struct s_14030c2b0_0 *)(a1))) == 0)) == 0) {
                v2 = ((uint64_t)(sub_14030c2b0(((struct s_14030c2b0_0 *)(a1)))));
                return ((int8_t)v1 < 0) | (v2 != 0);
            }
        }
    }
    return 0;
}

int32_t sub_140a48b80(uint32_t a1, uint16_t a2)
{
    return (a2 >> 8) & 1 ? a1 : 159;
}

uint64_t sub_140a48b90(struct s_140a48b90_0 *a1)
{
    struct s_140a48b90_32 *v1;
    uint64_t v2;

    if ((a1->f0x74_8 & 0x40) != 0) {
        return a1->f0x40_64;
    }
    v1 = (struct s_140a48b90_32 *)sub_140a380d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_64;
    }
    sub_140a48bd0(a1, v2);
    return a1->f0x40_64;
}

void sub_140a48bd0(struct s_140a48bd0_0 *a1, uint64_t a2)
{
    a1->f0x40_64 = a2;
    a1->f0x74_8 = a1->f0x74_8 | 0x40;
    return;
}

int32_t class_146393230::vf2(struct s_140a48360_0 *a2)
{
    uint64_t v1, v4, v9, v16;
    uint32_t v2, v13;
    struct s_140a48be0_32 *v3;
    void *v5, *v6, *v7;
    struct s_1452da2d0_0 *v8;
    struct s_140a48be0_34 *v10;
    struct s_140a48be0_35 *v11;
    struct s_140a48be0_36 *v12;
    struct s_140a48be0_37 *v14;
    struct s_140a48be0_38 *v15;

    v1 = ((struct class_1463936f0 *)((struct class_1463936f0 *)this))->vf2(a2);
    if (__builtin_expect(!!((uint8_t)sub_140a478f0((uint32_t)v1) == 0), 1)) {
        v2 = v1;
    } else {
        v3 = (struct s_140a48be0_32 *)a2->f0x20_64;
        if (this->f0x2c_8 == 1) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf4)(this, v3->f0x10_64, __noarg, __noarg)   == 0), 1)) {
                return 3;
            }
        }
        if (this->f0x2d_8 != 1) {
            return 7;
        }
        v4 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(v3->f0x10_64 + 156))));
        if (v4 != 0) {
            v5 = (void *)(v4 + 5136);
            v6 = (void *)sub_140a479b0(((char *)((void *)this)) + 8, 0);
            v7 = (void *)sub_1412e8560(((struct s_1400b2bd0_32 *)(v5)), v6, 0);
            if (v7 != NULL) {
                v8 = (struct s_1452da2d0_0 *)sub_1406c11e0(v7);
                if (v8 != NULL) {
                    v9 = sub_1452da2d0(v8, 0xffffffff);
                    if ((uint32_t)v9 != 0) {
                        return 4;
                    }
                    return 7;
                }
            }
        }
        v10 = (struct s_140a48be0_34 *)a2->f0x8_64;
        v11 = (struct s_140a48be0_35 *)v10->f0x78_64;
        if (v11 == NULL) {
            return 7;
        }
        v12 = (struct s_140a48be0_36 *)v11->f0x28_64;
        if (v12 == NULL) {
            return 7;
        }
        v13 = (uint32_t)sub_140bff390(v10->f0x54_32, v11);
        if (v13 != -1 && v13 < v12->f0x118_16) {
            v14 = ((struct s_140a48be0_37 *)(*(ptr_u *)(v12->f0x110_64 + ((uint64_t)v13 << 3))));
            if (v14 != NULL) {
                v15 = (struct s_140a48be0_38 *)v14->f0x28_64;
                if (v15 != NULL) {
                    v16 = ((uint64_t)(sub_1450ab0d0(*(uint32_u *)(v3->f0x10_64 + 156))));
                    v9 = sub_140d15860(((struct class_146396d00 *)(v16 + 400)), v15->f0x20_32);
                    if ((uint32_t)v9 != 0) {
                        return 4;
                    }
                }
            }
        }
        v2 = 7;
    }
    return v2;
}

int32_t sub_140a48d30(struct s_145220ca0_1 *a1)
{
    uint32_t v1, v3, v4, v7, v13, v15, v16, v17, v18, v19, v22, v28, v29, v30, v31, v37, v39, v40, v41,
        v42;
    uint64_t v2, v5, v6, v10, v11, v12, v20, v21, v23, v25, v26, v34, v35, v36, v43, v44;
    struct s_140a48d30_32 *v8;
    struct s_140a48d30_33 *v9;
    struct s_140a48d30_34 *v14;
    struct s_140a48d30_36 *v24;
    struct s_140a48d30_38 *v27;
    struct s_140a48d30_39 *v32;
    struct s_140a48d30_40 *v33;
    struct s_140a48d30_41 *v38;
    uint8_t local_1b8[48];
    uint128_t local_188;
    uint8_t local_178[104];
    uint8_t local_108[36];
    uint8_t local_e0[16];
    uint128_t local_d0;
    uint8_t local_b1[89];
    uint8_t local_58[24];

    sub_145220ca0(((struct s_145220ca0_0 *)(local_e0)), a1);
    v1 = *(uint32_u *)&local_e0[12];
    *(uint64_u *)&local_1b8[32] = 0xffffffff;
    *(uint64_u *)&local_1b8[40] = 2;
    if (v1 != 0) {
        if (v1 > 2) {
            *(uint32_u *)&local_1b8[40] = v1;
        } else if (v1 == 2) {
            local_188 = local_d0;
            goto L_b4;
        }
        memcpy(&local_188, &local_d0, (uint64_t)v1 << 3);
    L_b4:
        *(uint32_u *)&local_1b8[44] = v1;
    }
    v2 = *(uint64_u *)&local_b1[73];
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
        v5 = 0xffffffff;
    } else {
        ((fn_t)v2)(local_178, (uint64_t)local_b1 & 0xfffffffffffffff0);
        v3 = *(uint32_u *)&local_1b8[36];
        v4 = *(uint32_u *)&local_1b8[44];
        v5 = *(uint32_u *)&local_1b8[32];
    }
    v6 = *(uint64_u *)&local_b1[81];
    *(uint64_u *)&local_178[80] = *(uint64_u *)&local_b1[65];
    *(uint64_u *)&local_178[88] = v2;
    *(uint64_u *)&local_178[96] = v6;
    if (v3 < v4) {
        do {
            v7 = v5 + 1;
            *(uint32_u *)&local_1b8[32] = v7;
            if ((int32_t)v5 >= -1) {
                v8 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_1b8 + ((uint64_t)v3 << 3) + 48)));
                if (v8 != NULL && v7 < v8->f0x10_16) {
                    v9 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v8->f0x8_64 + ((uint64_t)v7 << 3))));
                    if (v9 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x1aca70e)   != 0) {
                            v10 = *(uint64_u *)&local_178[80];
                            if (v10 == 0) break;
                            if (v10 != (uint64_t)sub_141210280) {
                                v11 = ((fn_t)v10)(local_178, v9);
                            } else {
                                v12 = *(uint64_u *)local_178;
                                if (v12 != (uint64_t)sub_145220b80) {
                                    v11 = ((fn_t)v12)(v9);
                                } else {
                                    v11 = sub_145220b80(((struct s_140196dd0_0 *)(v9)));
                                }
                            }
                            if ((uint8_t)v11 != 0) break;
                        }
                    }
                }
            }
            v13 = *(uint32_u *)&local_1b8[36];
            v14 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_1b8 + ((uint64_t)v13 << 3) + 48)));
            if (v14 != NULL) {
                v15 = *(uint32_u *)&local_1b8[32];
                if (v15 < v14->f0x10_16) {
                    v3 = v13;
                    v5 = v15;
                    continue;
                }
            }
            v16 = v13 + 1;
            *(uint32_u *)&local_1b8[36] = v16;
            *(uint32_u *)&local_1b8[32] = 0xffffffff;
            v3 = v16;
            v5 = 0xffffffff;
        } while (v3 < *(uint32_u *)&local_1b8[44]);
        v3 = *(uint32_u *)&local_1b8[36];
        v5 = *(uint32_u *)&local_1b8[32];
    }
    v17 = *(uint32_u *)&local_e0[12];
    v18 = v3 ^ v17;
    v19 = ~(uint32_t)v5 | v18;
    if (v19 == 0) {
        v20 = v18;
        v21 = v19;
        v22 = 0;
    } else {
        v23 = v19;
        v22 = 0;
        do {
            v24 = ((struct s_140a48d30_36 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_1b8 + ((uint64_t)v3 << 3) + 48) + 8) + ((uint64_t)(uint32_t)v5 << 3))));
            VCALL(v24, 0)(v24, 0x1aca70e, v23);
            v25 = *(uint64_u *)&local_178[80];
            if (v25 != 0) {
                if (v25 != (uint64_t)sub_141210280) {
                    ((fn_t)v25)(local_178, v24);
                } else {
                    v26 = *(uint64_u *)local_178;
                    if (v26 != (uint64_t)sub_145220b80) {
                        ((fn_t)v26)(v24);
                    }
                }
            }
            *(uint64_u *)&local_108[8] = 0xe4df46d58451f94f;
            *(uint8_t *)&local_108[16] = 0;
            *(ptr_u *)local_108 = (void *)&g_1463974a0;
            *(uint32_u *)&local_108[32] = 0;
            sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_58)), 0x7f35e4f5);
            v27 = ((struct s_14003eee0_32 *)(*(ptr_u *)(v24->f0x48_64 + 16)));
            if ((uint8_t)sub_1453348b0(v27->f0x14_32, ((void *)(v27->f0x18_64)), ((struct s_140001550_33 *)(local_58)), local_108)   == 0) {
                v28 = 0;
            } else {
                v28 = *(uint32_u *)&local_108[32];
            }
            v5 = *(uint32_u *)&local_1b8[32];
            v29 = *(uint32_u *)&local_1b8[36];
            if (v29 >= *(uint32_u *)&local_1b8[44]) {
                v3 = v29;
                goto continue_b47;
            }
            v30 = v29;
            do {
                v31 = v5 + 1;
                *(uint32_u *)&local_1b8[32] = v31;
                if ((int32_t)v5 >= -1) {
                    v32 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_1b8 + ((uint64_t)v30 << 3) + 48)));
                    if (v32 != NULL && v31 < v32->f0x10_16) {
                        v33 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v32->f0x8_64 + ((uint64_t)v31 << 3))));
                        if (v33 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v33, 0))(v33, 0x1aca70e)   != 0) {
                                v34 = *(uint64_u *)&local_178[80];
                                if (v34 == 0) break;
                                if (v34 != (uint64_t)sub_141210280) {
                                    v35 = ((fn_t)v34)(local_178, v33);
                                } else {
                                    v36 = *(uint64_u *)local_178;
                                    if (v36 != (uint64_t)sub_145220b80) {
                                        v35 = ((fn_t)v36)(v33);
                                    } else {
                                        v35 = sub_145220b80(((struct s_140196dd0_0 *)(v33)));
                                    }
                                }
                                if ((uint8_t)v35 != 0) break;
                            }
                        }
                    }
                }
                v37 = *(uint32_u *)&local_1b8[36];
                v38 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_1b8 + ((uint64_t)v37 << 3) + 48)));
                if (v38 != NULL) {
                    v39 = *(uint32_u *)&local_1b8[32];
                    if (v39 < v38->f0x10_16) {
                        v30 = v37;
                        v5 = v39;
                        continue;
                    }
                }
                v40 = v37 + 1;
                *(uint32_u *)&local_1b8[36] = v40;
                *(uint32_u *)&local_1b8[32] = 0xffffffff;
                v30 = v40;
                v5 = 0xffffffff;
            } while (v30 < *(uint32_u *)&local_1b8[44]);
            v3 = *(uint32_u *)&local_1b8[36];
            v5 = *(uint32_u *)&local_1b8[32];
        continue_b47:
            v22 = v22 + v28;
            v41 = v3 ^ v17;
            v42 = ~(uint32_t)v5 | v41;
            v23 = v42;
        } while (v42 != 0);
        v20 = v41;
        v21 = v42;
    }
    v43 = *(uint64_u *)&local_178[96];
    if (v43 != 0) {
        ((fn_t)v43)(local_178, v20, v21);
    }
    v44 = *(uint64_u *)&local_b1[81];
    if (v44 != 0) {
        ((fn_t)v44)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    return v22;
}

uint64_t class_146393510::vf4(struct s_140a49120_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)sub_140a491e0(((struct s_14030c2b0_0 *)(a2->f0x20_64)));
    if (__builtin_expect(!!((uint32_t)(uint64_t)v1 != 3), 0)) {
        if ((uint32_t)(uint64_t)v1 > 5) {
            return (uint64_t)v1;
        }
        v2 = (uint32_t)(uint64_t)v1;
        switch (v2) {
        case 0:
            v1 = (void *)this->f0x8_64;
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                return VCALL(v1, 4)(v1, a2);
            }
            v3 = 0x86aff6db;
            goto L_b3;
        case 1:
            v1 = (void *)this->f0x10_64;
            v3 = 0x86aff6db;
            break;
        case 2:
            v1 = (void *)this->f0x18_64;
            v3 = 0xc781422c;
            break;
        case 3:
            return *(int32_u *)(g_1467540e4 + (v2 << 2)) + (uint64_t)g_1467540e4;
        case 4:
            v1 = (void *)this->f0x20_64;
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                return VCALL(v1, 4)(v1, a2);
            }
            v3 = 0xd3a826ff;
            goto L_b3;
        case 5:
            v1 = (void *)this->f0x20_64;
            v3 = 0x467e585a;
            break;
        default:
            __unreachable();
        }
    } else {
        v1 = (void *)this->f0x20_64;
        v3 = 0xc470af78;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return VCALL(v1, 4)(v1, a2);
    }
L_b3:
    v1 = (void *)sub_140a479c0(v3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return VCALL(v1, 4)(v1, a2);
}

int32_t sub_140a491e0(struct s_140a37ef0_0 *a1)
{
    return sub_140a37ef0(a1);
}

int32_t sub_140a491f0(struct s_140a491f0_0 *a1, struct s_140a491f0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5;
    uint8_t local_24[4];

    v1 = sub_140a37fc0(a1->f0x44_32);
    v2 = a1->f0x3c_32;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (uint32_t)sub_140a37ef0(a2);
    a1->f0x3c_32 = v3;
    if (__builtin_expect(!!((uint8_t)sub_140a49270(a1->f0x40_32) == 0 && (a2->f0x74_8 & 8) != 0), 0)) {
        sub_1409c9c30(a1, local_24, a2);
        v4 = a1->f0x3c_32;
    } else {
        v4 = v3;
    }
    a1->f0x44_32 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(v4 != v2), 0)) {
        a1->f0x48_32 = 0;
        v5 = v4;
    } else {
        v5 = v2;
    }
    return v5;
}

int8_t sub_140a49270(uint32_t a1)
{
    return sub_140a49280(a1, *(uint32_u *)&g_149e407cc);
}

int8_t sub_140a49280(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144dc06c0(a1);
        v1 = (uint32_t)v2 <= a2;
    }
    return v1;
}

int32_t sub_140a492a0(struct s_140a492a0_0 *a1, struct s_1451f5360_1 *a2, struct s_140a492a0_2 *a3)
{
    uint64_t rbp;
    struct s_140a492a0_35 *v1;
    uint64_t v2, v3, v5, v6, v7, v8;
    struct s_1451f5360_0 *v4;
    uint8_t local_220[16];
    uint8_t local_210[31];
    uint8_t local_1f1[89];
    uint8_t local_170[31];
    uint8_t local_151[89];
    uint8_t local_d0[31];
    uint8_t local_b1[89];

    *(uint32_u *)local_220 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_220[4] = 0xffffffff;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_220[4] = 0xffffffff;
    }
    *(uint64_u *)&local_220[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_210)), a1->f0x8_64, ((struct s_141322e40_0 *)(local_220)), 0);
    sub_1400fb230(((struct s_1400fb230_0 *)(local_210)), ((struct s_1400fb230_1 *)(local_170)));
    sub_1400fb340(((struct s_1400fb340_0 *)(local_170)), ((struct s_1400fb230_1 *)(local_d0)));
    v2 = *(uint64_u *)&local_151[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_151 & 0xfffffffffffffff0);
    }
    v3 = *(uint64_u *)&local_1f1[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_1f1 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_d0)), ((struct s_1400fb0d0_1 *)(local_170)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_d0)), ((struct s_1400fb0d0_1 *)(local_210)));
    if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_170)), ((struct s_144f971b0_0 *)(local_210))) == 0) {
        rbp = 0;
    } else {
        for (;;) {
            v4 = ((struct s_140577b10_0 *)(*(ptr_u *)(sub_144f97140(((struct s_1400fb0d0_1 *)(local_170))) + 120)));
            if (v4 == NULL) goto continue_b12;
            if ((uint8_t)sub_1451f5360(v4, a2) == 0) goto continue_b12;
            if ((a3->f0x4_32 | a3->f0x0_32) == 0 && (a3->f0xc_32 | a3->f0x8_32) == 0 && (a3->f0x14_32 | a3->f0x10_32) == 0 && (a3->f0x1c_32 | a3->f0x18_32) == 0 && a3->f0x20_32 == 0) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                break;
            }
            v5 = sub_1451f5360(v4, a3);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v5 == 0) break;
        continue_b12:
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_170)));
            if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_170)), ((struct s_144f971b0_0 *)(local_210))) == 0) {
                rbp = 0;
                break;
            }
        }
    }
    v6 = *(uint64_u *)&local_1f1[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_1f1 & 0xfffffffffffffff0);
    }
    v7 = *(uint64_u *)&local_151[81];
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_151 & 0xfffffffffffffff0);
    }
    v8 = *(uint64_u *)&local_b1[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    return rbp;
}

void sub_140a494d0(struct s_140a494d0_0 *a1)
{
    uint64_t rsi;
    struct s_140a4a230_0 *v1, *v30, *v33, *v35, *v36, *v43, *v46, *v48, *v49, *v56, *v59, *v61, *v62,
        *v71, *v74, *v76, *v77;
    uint32_t v2, v13, v15, v19, v26, v28, v31, v32, v41, v44, v45, v54, v57, v58, v69, v72, v73, v80,
        v82, v83, v84, v85, v86, v87, v88, v91, v93, v94, v96, v106, v107, v110, v111, v113, v115, v125,
        v126, v129, v130, v132, v134;
    uint64_t v3, v5, v7, v8, v9, v10, v11, v16, v20, v21, v29, v34, v37, v38, v42, v47, v50, v51, v55,
        v60, v63, v64, v70, v75, v78, v79, v92, v98, v105, v109, v112, v117, v124, v128, v131, v136, v143;
    struct s_140a494d0_34 *v4;
    struct s_140a494d0_44 *v6;
    int32_t v12, v90, v95, v99, v104, v114, v118, v123, v133, v137, v142;
    struct s_144edb730_0 *v14;
    struct s_140a494d0_33 *v17;
    struct s_140a494d0_37 *v18;
    struct s_140a494d0_38 *v22;
    struct s_140a494d0_39 *v23;
    struct s_140a494d0_40 *v24;
    struct s_140a494d0_41 *v25, *v53;
    void *v27, *v39, *v52, *v65, *v81, *v89, *v97, *v101, *v103, *v108, *v116, *v120, *v122, *v127, *v135,
        *v139, *v141;
    uint8_t v40, v68;
    struct s_140a494d0_42 *v66;
    struct s_140a494d0_43 *v67;
    struct s_140a494d0_49 *v100;
    bool v102, v121, v140;
    struct s_140a494d0_51 *v119;
    struct s_140a494d0_53 *v138;
    struct s_140a494d0_47 *v144;
    uint8_t local_5d8[128];
    uint8_t local_558[16];
    uint8_t local_548[31];
    uint8_t local_529[89];
    uint8_t local_4a8[31];
    uint8_t local_489[89];
    uint8_t local_408[31];
    uint8_t local_3e9[933];

    v1 = (struct s_140a4a230_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    *(ptr_u *)&local_5d8[56] = a1;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 56;
        for (;;) {
            sub_140a4a1a0(v1);
            rsi = v3 - 56;
            if (v3 != 56) {
                v1 = ((struct s_14003d350_38 *)(((char *)((void *)v1)) + 56));
                v3 = rsi;
            } else {
                break;
            }
        }
        a1 = ((struct s_14030c2b0_0 *)(*(ptr_u *)&local_5d8[56]));
        v1 = (struct s_140a4a230_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v4 = (struct s_140a494d0_34 *)sub_1450ab0f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x18_64;
    if (v5 == 0) {
        return;
    }
    *(uint32_u *)&local_3e9[929] = 0;
    *(uint32_u *)local_558 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_558[4] = 0xffffffff;
        if (v6->f0x8_8 != 0) {
            rsi = v5;
        } else {
            sub_1455db994();
            rsi = v5;
        }
    } else {
        *(uint32_u *)&local_558[4] = 0xffffffff;
    }
    *(uint64_u *)&local_558[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_548)), v5, ((struct s_141322e40_0 *)(local_558)), 0);
    sub_1400fb230(((struct s_1400fb230_0 *)(local_548)), ((struct s_1400fb230_1 *)(local_4a8)));
    v7 = *(uint64_u *)&local_529[81];
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_529 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_4a8)), ((struct s_1400fb0d0_1 *)(local_548)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_4a8)), ((struct s_1400fb0d0_1 *)(local_408)));
    v8 = 0;
    for (;;) {
        if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_548)), ((struct s_144f971b0_0 *)(local_408))) == 0) break;
        *(uint64_u *)(local_5d8 + (v8 << 3) + 624) = sub_144f97140(((struct s_1400fb0d0_1 *)(local_548)));
        v8 = v8 + 1;
        sub_144f97160(((struct s_1400fb0d0_1 *)(local_548)));
    }
    v9 = *(uint64_u *)&local_3e9[81];
    *(uint32_u *)&local_3e9[929] = v8;
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_3e9 & 0xfffffffffffffff0);
    }
    v10 = *(uint64_u *)&local_529[81];
    if (v10 != 0) {
        ((fn_t)v10)((uint64_t)local_529 & 0xfffffffffffffff0);
    }
    v11 = *(uint64_u *)&local_489[81];
    if (v11 != 0) {
        ((fn_t)v11)((uint64_t)local_489 & 0xfffffffffffffff0);
    }
    v12 = (int32_t)v8 < 32 ? (uint32_t)v8 : 32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v13 = *(uint32_u *)(a1->f0x10_64 + 156);
    v14 = (struct s_144edb730_0 *)sub_144fa1860(v13);
    if (v14 == NULL) {
        *(uint32_u *)&local_5d8[100] = 0;
        v15 = v13;
    } else {
        v16 = sub_144edb730(v14, 83);
        *(uint32_u *)&local_5d8[100] = v16;
        v17 = (struct s_140a494d0_33 *)a1->f0x10_64;
        v15 = v17->f0x9c_32;
    }
    *(uint8_t *)&local_5d8[47] = (uint8_t)sub_144e72540(v15);
    v18 = (struct s_140a494d0_37 *)a1->f0x30_64;
    if (v18 == NULL) {
        *(uint32_u *)&local_5d8[92] = 0;
        *(uint32_u *)&local_5d8[88] = 0;
        *(uint32_u *)&local_5d8[96] = 0;
    } else {
        v19 = v18->f0x28_32;
        *(uint32_u *)&local_5d8[96] = (v19 & 0x20) >> 5;
        *(uint32_u *)&local_5d8[88] = (v19 & 8) >> 3;
        *(uint32_u *)&local_5d8[92] = (v19 & 0x10) >> 4;
    }
    if (v8 != 0) {
        *(uint64_u *)&local_5d8[72] = 0;
        *(uint32_u *)&local_5d8[36] = 0;
        *(uint32_u *)&local_5d8[40] = 0;
        *(uint64_u *)&local_5d8[120] = (uint32_t)v12;
        v20 = 0;
        v21 = 0;
        do {
            v22 = ((struct s_140a494d0_38 *)(*(ptr_u *)(local_5d8 + (v20 << 3) + 624)));
            if (v22 == NULL) goto continue_b51;
            v23 = (struct s_140a494d0_39 *)v22->f0x78_64;
            if (v23 == NULL) goto continue_b51;
            v24 = (struct s_140a494d0_40 *)v23->f0x28_64;
            if (v24 == NULL) goto continue_b51;
            v25 = (struct s_140a494d0_41 *)v24->f0x10_64;
            if (*(uint8_t *)&local_5d8[100] != 0) {
                rsi = (rsi & 0xffffffffffffff00) | (uint8_t)((v25->f0x348_32 & 0x410) == 16);
            } else {
                rsi = 0;
            }
            v26 = v25->f0x384_32;
            v27 = ((char *)((void *)v22)) + 32;
            *(uint32_u *)&local_5d8[80] = rsi;
            *(uint32_u *)&local_5d8[116] = v26;
            if (__builtin_expect(!!(((uint8_t)v26 & 2) != 0), 0)) {
                *(ptr_u *)&local_5d8[104] = v24;
                v28 = a1->f0x4_32;
                *(ptr_u *)&local_5d8[64] = v27;
                if (v28 != a1->f0x0_32) {
                    v29 = v28;
                    v30 = (struct s_140a4a230_0 *)a1->f0x8_64;
                } else {
                    v31 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                    v30 = (struct s_140a4a230_0 *)sub_144d9c140(8, (uint64_t)v31 * 56);
                    v32 = a1->f0x4_32;
                    if (v32 != 0) {
                        v33 = (struct s_140a4a230_0 *)a1->f0x8_64;
                        v34 = (uint64_t)v32 * 56;
                        *(uint64_u *)&local_5d8[48] = v21;
                        v35 = v30;
                        v36 = v33;
                        v37 = v34;
                        do {
                            if (v35 != NULL) {
                                sub_140a4a1c0(v35, v36);
                            }
                            v35 = ((struct s_14003d350_38 *)(((char *)((void *)v35)) + 56));
                            v36 = ((struct s_14003d350_38 *)(((char *)((void *)v36)) + 56));
                            v37 = v37 - 56;
                        } while (v37 != 0);
                        a1 = ((struct s_14030c2b0_0 *)(*(ptr_u *)&local_5d8[56]));
                        v21 = *(uint64_u *)&local_5d8[48];
                        do {
                            sub_140a4a1a0(v33);
                            v33 = ((struct s_14003d350_38 *)(((char *)((void *)v33)) + 56));
                            v34 = v34 - 56;
                        } while (v34 != 0);
                    }
                    v38 = a1->f0x8_64;
                    if (v38 != 0) {
                        sub_144d9c130(v38);
                    }
                    a1->f0x8_64 = (uint64_t)v30;
                    a1->f0x0_32 = v31;
                    v29 = a1->f0x4_32;
                    v27 = *(ptr_u *)&local_5d8[64];
                    rsi = *(uint32_u *)&local_5d8[80];
                }
                a1->f0x4_32 = v29 + 1;
                v39 = ((char *)((void *)v30)) + (uint64_t)(uint32_t)v29 * 56;
                if (v30 != NULL) {
                    sub_140a4a1e0(((struct s_14003d350_38 *)(v39)));
                }
                sub_140a4a200(((void *)(sub_140a4a1d0(((struct s_14003d350_38 *)(v39))) + 8)), 0, v27);
                v40 = *(uint8_t *)&local_5d8[88];
                *(uint64_u *)&local_5d8[72] = ((uint32_t)*(uint64_u *)&local_5d8[72] & ~((uint32_t)1 << ((uint32_t)v20 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v20 & 0x1f)) & -(uint32_t)(uint8_t)rsi);
                if (v40 != 0) {
                    v41 = a1->f0x4_32;
                    *(uint64_u *)&local_5d8[48] = v21;
                    if (v41 != a1->f0x0_32) {
                        v42 = v41;
                        v43 = (struct s_140a4a230_0 *)a1->f0x8_64;
                    } else {
                        v44 = (v41 < 2 ? 1 : v41 >> 1) + v41;
                        v43 = (struct s_140a4a230_0 *)sub_144d9c140(8, (uint64_t)v44 * 56);
                        v45 = a1->f0x4_32;
                        if (v45 != 0) {
                            v46 = (struct s_140a4a230_0 *)a1->f0x8_64;
                            v47 = (uint64_t)v45 * 56;
                            v48 = v43;
                            v49 = v46;
                            v50 = v47;
                            do {
                                if (v48 != NULL) {
                                    sub_140a4a1c0(v48, v49);
                                }
                                v48 = ((struct s_14003d350_38 *)(((char *)((void *)v48)) + 56));
                                v49 = ((struct s_14003d350_38 *)(((char *)((void *)v49)) + 56));
                                v50 = v50 - 56;
                            } while (v50 != 0);
                            a1 = ((struct s_14030c2b0_0 *)(*(ptr_u *)&local_5d8[56]));
                            v27 = *(ptr_u *)&local_5d8[64];
                            do {
                                sub_140a4a1a0(v46);
                                v46 = ((struct s_14003d350_38 *)(((char *)((void *)v46)) + 56));
                                v47 = v47 - 56;
                            } while (v47 != 0);
                        }
                        v51 = a1->f0x8_64;
                        if (v51 != 0) {
                            sub_144d9c130(v51);
                        }
                        a1->f0x8_64 = (uint64_t)v43;
                        a1->f0x0_32 = v44;
                        v42 = a1->f0x4_32;
                    }
                    v21 = *(uint64_u *)&local_5d8[48];
                    rsi = *(uint32_u *)&local_5d8[80];
                    a1->f0x4_32 = v42 + 1;
                    v52 = ((char *)((void *)v43)) + (uint64_t)(uint32_t)v42 * 56;
                    if (v43 != NULL) {
                        sub_140a4a410(((struct s_14003d350_38 *)(v52)));
                    }
                    sub_140a4a200(((void *)(sub_140a4a1d0(((struct s_14003d350_38 *)(v52))) + 8)), 0, v27);
                }
                v24 = ((struct s_140a494d0_40 *)(*(ptr_u *)&local_5d8[104]));
            }
            v53 = (struct s_140a494d0_41 *)v24->f0x10_64;
            if (*(uint8_t *)&local_5d8[96] != 0) {
                if ((v53->f0x384_8 & 8) == 0) goto L_b48;
            } else if (v53->f0x380_32 != 3) goto L_b48;
            *(ptr_u *)&local_5d8[104] = v24;
            v54 = a1->f0x4_32;
            if (__builtin_expect(!!(v54 != a1->f0x0_32), 0)) {
                v55 = v54;
                v56 = (struct s_140a4a230_0 *)a1->f0x8_64;
            } else {
                *(uint64_u *)&local_5d8[48] = v21;
                v57 = (v54 < 2 ? 1 : v54 >> 1) + v54;
                v56 = (struct s_140a4a230_0 *)sub_144d9c140(8, (uint64_t)v57 * 56);
                v58 = a1->f0x4_32;
                if (v58 != 0) {
                    v59 = (struct s_140a4a230_0 *)a1->f0x8_64;
                    v60 = (uint64_t)v58 * 56;
                    *(ptr_u *)&local_5d8[64] = v27;
                    v61 = v56;
                    v62 = v59;
                    v63 = v60;
                    do {
                        if (v61 != NULL) {
                            sub_140a4a1c0(v61, v62);
                        }
                        v61 = ((struct s_14003d350_38 *)(((char *)((void *)v61)) + 56));
                        v62 = ((struct s_14003d350_38 *)(((char *)((void *)v62)) + 56));
                        v63 = v63 - 56;
                    } while (v63 != 0);
                    a1 = ((struct s_14030c2b0_0 *)(*(ptr_u *)&local_5d8[56]));
                    v27 = *(ptr_u *)&local_5d8[64];
                    do {
                        sub_140a4a1a0(v59);
                        v59 = ((struct s_14003d350_38 *)(((char *)((void *)v59)) + 56));
                        v60 = v60 - 56;
                    } while (v60 != 0);
                }
                v64 = a1->f0x8_64;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                a1->f0x8_64 = (uint64_t)v56;
                a1->f0x0_32 = v57;
                v55 = a1->f0x4_32;
                rsi = *(uint32_u *)&local_5d8[80];
                v21 = *(uint64_u *)&local_5d8[48];
            }
            a1->f0x4_32 = v55 + 1;
            v65 = ((char *)((void *)v56)) + (uint64_t)(uint32_t)v55 * 56;
            if (v56 != NULL) {
                sub_140a4a280(((struct s_14003d350_38 *)(v65)));
            }
            v66 = (struct s_140a494d0_42 *)sub_140a4a1d0(((struct s_14003d350_38 *)(v65)));
            sub_140a4a200(((char *)((void *)v66)) + 8, 0, v27);
            if ((*(uint8_t *)&local_5d8[116] & 2) != 0) {
                v66->f0x2c_16 = 257;
            }
            v67 = ((struct s_140a494d0_40 *)(*(ptr_u *)&local_5d8[104]));
            *(uint32_u *)&local_5d8[36] = (*(uint32_u *)&local_5d8[36] & ~((uint32_t)1 << ((uint32_t)v20 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v20 & 0x1f)) & -(uint32_t)(uint8_t)rsi);
            v53 = (struct s_140a494d0_41 *)v67->f0x10_64;
        L_b48:
            if (*(uint8_t *)&local_5d8[92] != 0) {
                v68 = (v53->f0x384_8 & 4) >> 2;
            } else {
                v68 = v53->f0x380_32 == 2;
            }
            v21 = (v21 & 0xffffffffffffff00) | ((uint8_t)v21 | (uint8_t)rsi);
            if ((v68 | *(uint8_t *)&local_5d8[47]) != 1) goto continue_b51;
            v69 = a1->f0x4_32;
            *(uint64_u *)&local_5d8[48] = v21;
            if (__builtin_expect(!!(v69 != a1->f0x0_32), 0)) {
                v70 = v69;
                v71 = (struct s_140a4a230_0 *)a1->f0x8_64;
            } else {
                v72 = (v69 < 2 ? 1 : v69 >> 1) + v69;
                v71 = (struct s_140a4a230_0 *)sub_144d9c140(8, (uint64_t)v72 * 56);
                v73 = a1->f0x4_32;
                if (v73 != 0) {
                    v74 = (struct s_140a4a230_0 *)a1->f0x8_64;
                    v75 = (uint64_t)v73 * 56;
                    *(ptr_u *)&local_5d8[64] = v27;
                    v76 = v71;
                    v77 = v74;
                    v78 = v75;
                    do {
                        if (v76 != NULL) {
                            sub_140a4a1c0(v76, v77);
                        }
                        v76 = ((struct s_14003d350_38 *)(((char *)((void *)v76)) + 56));
                        v77 = ((struct s_14003d350_38 *)(((char *)((void *)v77)) + 56));
                        v78 = v78 - 56;
                    } while (v78 != 0);
                    a1 = ((struct s_14030c2b0_0 *)(*(ptr_u *)&local_5d8[56]));
                    v27 = *(ptr_u *)&local_5d8[64];
                    do {
                        sub_140a4a1a0(v74);
                        v74 = ((struct s_14003d350_38 *)(((char *)((void *)v74)) + 56));
                        v75 = v75 - 56;
                    } while (v75 != 0);
                }
                v79 = a1->f0x8_64;
                if (v79 != 0) {
                    sub_144d9c130(v79);
                }
                a1->f0x8_64 = (uint64_t)v71;
                a1->f0x0_32 = v72;
                v70 = a1->f0x4_32;
            }
            v21 = *(uint64_u *)&local_5d8[48];
            v80 = *(uint32_u *)&local_5d8[80];
            a1->f0x4_32 = v70 + 1;
            v81 = ((char *)((void *)v71)) + (uint64_t)(uint32_t)v70 * 56;
            if (v71 != NULL) {
                sub_140a4a1f0(((struct s_14003d350_38 *)(v81)));
            }
            sub_140a4a200(((void *)(sub_140a4a1d0(((struct s_14003d350_38 *)(v81))) + 8)), 0, v27);
            *(uint32_u *)&local_5d8[40] = (*(uint32_u *)&local_5d8[40] & ~((uint32_t)1 << ((uint32_t)v20 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v20 & 0x1f)) & -(uint32_t)(uint8_t)v80);
            rsi = v80;
        continue_b51:
            v20 = v20 + 1;
        } while (v20 != *(uint64_u *)&local_5d8[120]);
        if (__builtin_expect(!!(((uint8_t)v21 & 1) != 0), 0)) {
            v82 = popcnt32(*(uint32_u *)&local_5d8[72]);
            *(uint64_u *)&local_5d8[48] = v82;
            v83 = popcnt32(*(uint32_u *)&local_5d8[36]);
            v84 = (v82 < 2 ? 0 : ((v82 - 1) * v82) >> 1) + a1->f0x4_32;
            *(uint64_u *)&local_5d8[64] = v83;
            v85 = popcnt32(*(uint32_u *)&local_5d8[40]);
            *(uint64_u *)&local_5d8[80] = v85;
            v86 = (v85 < 2 ? 0 : ((v85 - 1) * v85) >> 1) + (v83 < 2 ? 0 : ((v83 - 1) * v83) >> 1) + v84;
            if (a1->f0x0_32 < v86) {
                sub_145ece790(((struct s_14030c2b0_0 *)(*(uint64_u *)&local_5d8[56])), v86);
            }
            if (*(uint32_u *)&local_5d8[48] >= 2) {
                do {
                    v87 = *(uint32_u *)&local_5d8[72];
                    if ((-v87 & v87) == 0) goto continue_b122;
                    v88 = ctz32(*(uint32_u *)&local_5d8[72]);
                    v89 = *(ptr_u *)(local_5d8 + ((uint64_t)v88 << 3) + 624);
                    v90 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(((char *)(v89)) + 136)));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v91 = (uint32_t)*(uint64_u *)&local_5d8[72] & ~((uint32_t)1 << (v88 & 0x1f));
                    *(uint64_u *)&local_5d8[72] = v91;
                    if (v91 == 0) {
                        *(uint64_u *)&local_5d8[72] = 0;
                    } else {
                        v92 = (uint64_t)v89 + 32;
                        v93 = *(uint64_u *)&local_5d8[72];
                        v94 = v93;
                        v95 = popcnt32(v93) + 1;
                        do {
                            if ((-v94 & v94) != 0) {
                                v96 = ctz32(v94);
                                v97 = *(ptr_u *)(local_5d8 + ((uint64_t)v96 << 3) + 624);
                                v94 = v94 & ~((uint32_t)1 << (v96 & 0x1f));
                                v98 = (uint64_t)v97 + 32;
                                v99 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(((char *)(v97)) + 136)));
                                v100 = (struct s_140a494d0_49 *)sub_140a4a1d0(sub_142eb0660(((struct s_14030c370_0 *)(*(uint64_u *)&local_5d8[56]))));
                                v101 = ((char *)((void *)v100)) + 8;
                                v102 = v90 < v99;
                                v103 = (void *)(v102 ? v92 : v98);
                                sub_140a4a200(v101, 0, ((void *)(v102 ? v98 : v92)));
                                sub_140a4a200(v101, 1, v103);
                                v100->f0x28_32 = 1;
                            }
                            v104 = v95 - 1;
                            v95 = v104;
                        } while (v95 > 1);
                    }
                continue_b122:
                    v105 = *(uint64_u *)&local_5d8[48];
                    *(uint64_u *)&local_5d8[48] = (uint32_t)(v105 - 1);
                } while ((int32_t)v105 > 2);
            }
            if (*(uint32_u *)&local_5d8[64] >= 2) {
                do {
                    v106 = *(uint32_u *)&local_5d8[36];
                    if ((-v106 & v106) == 0) goto continue_b135;
                    v107 = ctz32(*(uint32_u *)&local_5d8[36]);
                    v108 = *(ptr_u *)(local_5d8 + ((uint64_t)v107 << 3) + 624);
                    v109 = sub_140a47e90(((struct s_140a47e90_0 *)(((char *)(v108)) + 136)));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v110 = *(uint32_u *)&local_5d8[36] & ~((uint32_t)1 << (v107 & 0x1f));
                    *(uint32_u *)&local_5d8[36] = v110;
                    if (__builtin_expect(!!(v110 == 0), 1)) {
                        *(uint32_u *)&local_5d8[36] = 0;
                    } else {
                        v111 = *(uint32_u *)&local_5d8[36];
                        v112 = (uint64_t)v108 + 32;
                        v113 = v111;
                        v114 = popcnt32(v111) + 1;
                        do {
                            if ((-v113 & v113) != 0) {
                                v115 = ctz32(v113);
                                v116 = *(ptr_u *)(local_5d8 + ((uint64_t)v115 << 3) + 624);
                                v113 = v113 & ~((uint32_t)1 << (v115 & 0x1f));
                                v117 = (uint64_t)v116 + 32;
                                v118 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(((char *)(v116)) + 136)));
                                v119 = (struct s_140a494d0_51 *)sub_140a4a1d0(sub_142eb0660(((struct s_14030c370_0 *)(*(uint64_u *)&local_5d8[56]))));
                                v120 = ((char *)((void *)v119)) + 8;
                                v121 = (int32_t)v109 < v118;
                                v122 = (void *)(v121 ? v112 : v117);
                                sub_140a4a200(v120, 0, ((void *)(v121 ? v117 : v112)));
                                sub_140a4a200(v120, 1, v122);
                                v119->f0x28_32 = 3;
                            }
                            v123 = v114 - 1;
                            v114 = v123;
                        } while (v114 > 1);
                    }
                continue_b135:
                    v124 = *(uint64_u *)&local_5d8[64];
                    *(uint64_u *)&local_5d8[64] = (uint32_t)(v124 - 1);
                } while ((int32_t)v124 > 2);
            }
            if (*(uint32_u *)&local_5d8[80] < 2) {
                a1 = ((struct s_14030c2b0_0 *)(*(ptr_u *)&local_5d8[56]));
            } else {
                do {
                    v125 = *(uint32_u *)&local_5d8[40];
                    if ((-v125 & v125) == 0) goto continue_b148;
                    v126 = ctz32(*(uint32_u *)&local_5d8[40]);
                    v127 = *(ptr_u *)(local_5d8 + ((uint64_t)v126 << 3) + 624);
                    v128 = sub_140a47e90(((struct s_140a47e90_0 *)(((char *)(v127)) + 136)));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v129 = *(uint32_u *)&local_5d8[40] & ~((uint32_t)1 << (v126 & 0x1f));
                    *(uint32_u *)&local_5d8[40] = v129;
                    if (__builtin_expect(!!(v129 == 0), 1)) {
                        *(uint32_u *)&local_5d8[40] = 0;
                    } else {
                        v130 = *(uint32_u *)&local_5d8[40];
                        v131 = (uint64_t)v127 + 32;
                        v132 = v130;
                        v133 = popcnt32(v130) + 1;
                        do {
                            if ((-v132 & v132) != 0) {
                                v134 = ctz32(v132);
                                v135 = *(ptr_u *)(local_5d8 + ((uint64_t)v134 << 3) + 624);
                                v132 = v132 & ~((uint32_t)1 << (v134 & 0x1f));
                                v136 = (uint64_t)v135 + 32;
                                v137 = (uint32_t)sub_140a47e90(((struct s_140a47e90_0 *)(((char *)(v135)) + 136)));
                                v138 = (struct s_140a494d0_53 *)sub_140a4a1d0(sub_142eb0660(((struct s_14030c370_0 *)(*(uint64_u *)&local_5d8[56]))));
                                v139 = ((char *)((void *)v138)) + 8;
                                v140 = (int32_t)v128 < v137;
                                v141 = (void *)(v140 ? v131 : v136);
                                sub_140a4a200(v139, 0, ((void *)(v140 ? v136 : v131)));
                                sub_140a4a200(v139, 1, v141);
                                v138->f0x28_32 = 2;
                            }
                            v142 = v133 - 1;
                            v133 = v142;
                        } while (v133 > 1);
                    }
                continue_b148:
                    v143 = *(uint64_u *)&local_5d8[80];
                    a1 = ((struct s_14030c2b0_0 *)(*(ptr_u *)&local_5d8[56]));
                    *(uint64_u *)&local_5d8[80] = (uint32_t)(v143 - 1);
                } while ((int32_t)v143 > 2);
            }
        }
    }
    if (a1->f0x4_32 == 0) {
        v144 = (struct s_140a494d0_47 *)sub_140b19220(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v144->f0x0_64 != 0 && v144->f0x8_64 != 0) {
            sub_140a4a200(((void *)(sub_140a4a1d0(sub_145ece830(a1)) + 8)), 0, v144);
        }
    }
    return;
}

void sub_140a4a1a0(struct s_140a4a230_0 *a1)
{
    sub_140a4a1b0(a1); return;
}

void sub_140a4a1b0(struct s_140a4a230_0 *a1)
{
    sub_140a4a230(a1); return;
}

void sub_140a4a1c0(struct s_140a4a260_0 *a1, struct s_140a4a260_1 *a2)
{
    sub_140a4a260(a1, a2); return;
}

uint64_t sub_140a4a1d0(struct s_14030c3e0_0 *a1)
{
    return sub_140a477b0(a1);
}

void sub_140a4a1e0(struct s_140a4a220_0 *a1)
{
    sub_140a4a220(a1); return;
}

void sub_140a4a1f0(struct s_140a4a290_0 *a1)
{
    sub_140a4a290(a1); return;
}

void sub_140a4a200(void *a1, uint32_t a2, void *a3)
{
    *(uint128_u *)(((char *)(a1)) + ((uint64_t)a2 << 4)) = *(uint128_u *)a3;
    return;
}

void sub_140a4a220(struct s_140a4a220_0 *a1)
{
    a1->f0x30_8 = 0;
    ((struct class_146393750 *)((struct class_146393750 *)a1))->ctor_2(); return;
}

void sub_140a4a230(struct s_140a4a230_0 *a1)
{
    int8_t v1;
    uint64_t local_8;

    v1 = a1->f0x30_8;
    if (v1 != 255) {
        local_8 = (uint64_t)a1;
        ((fn_t)*(uint64_u *)(g_146393a50 + ((uint64_t)v1 << 3)))(&local_8, v1, g_146393a50);
    }
    return;
}

struct s_140a4a260_0 *sub_140a4a260(struct s_140a4a260_0 *a1, struct s_140a4a260_1 *a2)
{
    a1->f0x30_8 = a2->f0x30_8;
    sub_140a4a2a0(a1, a2);
    return a1;
}

void sub_140a4a280(struct s_140a4a2e0_0 *a1)
{
    sub_140a4a2e0(a1); return;
}

void sub_140a4a290(struct s_140a4a290_0 *a1)
{
    a1->f0x30_8 = 2;
    ((struct class_146393780 *)((struct class_146393780 *)a1))->ctor_2(); return;
}

void sub_140a4a2a0(struct s_140a4a2a0_0 *a1, void *a2)
{
    int8_t v1;
    uint8_t local_10[16];

    v1 = a1->f0x30_8;
    if (v1 != 255) {
        *(ptr_u *)local_10 = a1;
        *(ptr_u *)&local_10[8] = a2;
        ((fn_t)*(uint64_u *)(g_146393a78 + ((uint64_t)v1 << 3)))(local_10, g_146393a78, v1);
    }
    return;
}

void sub_140a4a2e0(struct s_140a4a2e0_0 *a1)
{
    a1->f0x30_8 = 1;
    sub_140a4a2f0(((struct class_146393230 *)(a1))); return;
}

void sub_140a4a2f0(struct class_146393230 *a1)
{
    ((struct class_146393230 *)(a1))->ctor_2(); return;
}

struct class_146393750 *class_146393750::ctor_2()
{
    this->vt = ((struct class_146393750_vtbl *)((void *)&g_1463936f0));
    sub_140a4a330(((char *)((void *)this)) + 8);
    this->vt = ((struct class_146393750_vtbl *)((void *)&g_146393750));
    return this;
}

void *sub_140a4a330(void *a1)
{
    *(uint128_u *)a1 = *(uint128_t *)&g_14abb6900;
    *(uint128_u *)(((char *)(a1)) + 16) = *(uint128_t *)&g_14abb6900;
    return a1;
}

uint64_t sub_140a4a350(struct s_140a4a350_0 *a1)
{
    return ((uint64_t)(((struct class_146393230 *)((struct class_146393230 *)a1->f0x0_64))->ctor(((struct s_140a4a390_1 *)(a1->f0x8_64)))));
}

struct class_146393780 *class_146393780::ctor_2()
{
    this->vt = ((struct class_146393780_vtbl *)((void *)&g_1463936f0));
    sub_140a4a330(((char *)((void *)this)) + 8);
    this->vt = ((struct class_146393780_vtbl *)((void *)&g_146393780));
    return this;
}

struct class_146393230 *class_146393230::ctor(struct s_140a4a390_1 *a2)
{
    this->vt = ((struct class_146393230_vtbl *)((void *)&g_1463936f0));
    *(v256_u *)(((char *)((void *)this)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
    this->vt = ((struct class_146393230_vtbl *)((void *)&g_146393230));
    this->f0x28_32 = a2->f0x28_32;
    this->f0x2c_16 = a2->f0x2c_16;
    return this;
}

struct class_146393230 *class_146393230::ctor_2()
{
    this->vt = ((struct class_146393230_vtbl *)((void *)&g_1463936f0));
    sub_140a4a330(((char *)((void *)this)) + 8);
    this->vt = ((struct class_146393230_vtbl *)((void *)&g_146393230));
    this->f0x28_32 = 1;
    this->f0x2c_16 = 0;
    return this;
}

void sub_140a4a410(struct s_140a4a420_0 *a1)
{
    sub_140a4a420(a1); return;
}

void sub_140a4a420(struct s_140a4a420_0 *a1)
{
    a1->f0x30_8 = 4;
    ((struct class_1463937e0 *)((struct class_1463937e0 *)a1))->ctor(); return;
}

struct class_1463937e0 *class_1463937e0::ctor()
{
    this->vt = ((struct class_1463937e0_vtbl *)((void *)&g_1463936f0));
    sub_140a4a330(((char *)((void *)this)) + 8);
    this->vt = ((struct class_1463937e0_vtbl *)((void *)&g_1463937e0));
    return this;
}

int8_t sub_140a4a460(struct class_14665a4f0 *a1)
{
    struct s_1403f2020_0 *v1;
    struct s_140a4a460_36 *v2;
    struct s_140a4a460_37 *v3;
    uint8_t v4, v12;
    struct s_140a4a460_38 *v5;
    uint64_t v6, v8;
    struct s_140a4a460_33 *v7;
    struct s_140a4a460_35 *v9;
    struct s_140a4a460_39 *v10;
    struct s_140a4a460_40 *v11;
    uint32_t local_1c;

    v1 = (struct s_1403f2020_0 *)sub_144fc0920(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        local_1c = 3;
        v2 = (struct s_140a4a460_36 *)sub_1403f2020(v1, &local_1c);
        if (v2 != NULL && v2->f0x30_8 == 3) {
            v3 = (struct s_140a4a460_37 *)v2->f0x20_64;
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                v4 = 1;
            } else {
                v4 = (int32_t)v3->f0x1c8_32 < 2;
            }
            v5 = (struct s_140a4a460_38 *)sub_144da10f0(v2->f0x9c_32);
            if (v5 != NULL) {
                v6 = sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 406);
                if ((~v4 & (v6 != 0)) != 0) {
                    return 1;
                }
            }
        }
    }
    v7 = (struct s_140a4a460_33 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return 0;
    }
    v8 = ((uint64_t)(sub_144ef6110(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v8 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v8))))) + 14) & 0x10) == 0) {
        return 0;
    }
    v9 = (struct s_140a4a460_35 *)sub_1407d4540(v7->f0x9c_32);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_140a4a460_39 *)sub_144da10f0(v9->f0x9c_32);
    if (v10 != NULL) {
        v11 = (struct s_140a4a460_40 *)sub_144f3ea40(((struct class_146628a10 *)(v10->f0x650_64)), 82);
        if (v11 != NULL) {
            v12 = 1;
            if ((uint32_t)(((int32_t)(v11->f0xd0_32 << 7) >> 25) - 15) <= 1) {
                return v12;
            }
        }
    }
    return 0;
}

int8_t sub_140a4a590(struct s_140a4a6b0_1 *a1)
{
    uint64_t rbp;
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;
    uint8_t local_51;
    uint8_t local_50[40];

    v1 = sub_140a4a7a0(a1);
    if (v1 != 0) {
        sub_140a4a6b0(((struct s_1400095e0_35 *)(local_50)), a1);
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = (void *)(v1 + 16);
        v4 = sub_140a4ab60(((struct s_140a4ab60_0 *)(local_50)));
        rbp = (uint32_t)v4;
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            sub_145478af0(v3, 147, v2);
        }
        if ((uint8_t)sub_140a4a720(((struct s_140a4a720_0 *)(local_50))) != 0) {
            sub_145478af0(v3, 148, v2);
            rbp = (rbp & 0xffffffffffffff00) | 1;
        }
        if (__builtin_expect(!!((uint8_t)sub_140a4ae10(((struct s_140a4ae10_0 *)(local_50))) != 0), 0)) {
            sub_145478af0(v3, 149, v2);
            rbp = (rbp & 0xffffffffffffff00) | 1;
        }
        local_51 = 0;
        if (__builtin_expect(!!((uint8_t)sub_140a4bd90(((struct s_140a4bd90_0 *)(local_50)), &local_51) != 0), 0)) {
            sub_145478af0(v3, local_51 != 0 ? (uint32_t)222 : 194, v2);
            rbp = (rbp & 0xffffffffffffff00) | 1;
        }
        if (__builtin_expect(!!((uint8_t)sub_140a4a840(((struct s_140a4a840_0 *)(local_50))) != 0), 1)) {
            sub_145478af0(v3, 242, v2);
            rbp = (rbp & 0xffffffffffffff00) | 1;
        }
    }
    return (v1 != 0) & (uint8_t)rbp;
}

struct s_140a4a6b0_0 *sub_140a4a6b0(struct s_140a4a6b0_0 *a1, struct s_140a4a6b0_1 *a2)
{
    uint64_t v1, v2;

    v1 = a2->f0x10_64;
    v2 = ((uint64_t)(sub_140a38250(((struct s_14030c2b0_0 *)(a2->f0x8_64)))));
    sub_140a4a700(((struct s_140a4a700_0 *)(a1)), a2->f0x0_64, v2, v1);
    a1->f0x20_64 = ((uint64_t)(sub_140a38300(((struct s_14030c2b0_0 *)(a2->f0x8_64)))));
    return a1;
}

struct s_140a4a700_0 *sub_140a4a700(struct s_140a4a700_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = a4;
    a1->f0x18_32 = 0;
    return a1;
}

int32_t sub_140a4a720(struct s_140a4a720_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140a4a720_32 *v2;
    uint64_t v5;

    v1 = *(uint32_u *)a1->f0x10_64;
    if ((v1 >> 18) & 1 || (v1 >> 19) & 1) {
        return 0;
    }
    if (__builtin_expect(!!((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(a1->f0x8_64)), 0, 0)))) != 4), 1)) {
        return 0;
    }
    v2 = (struct s_140a4a720_32 *)a1->f0x20_64;
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((v2->f0xd0_32 & 0x1fc0000) != 0x200000) {
        return v3;
    }
    v4 = v2->f0x8e8_32;
    if (v4 == 0) {
        return v3;
    }
    v5 = sub_144dc06c0(v4);
    if ((uint32_t)v5 > *(uint32_u *)&g_14a950b68) {
        return v3;
    }
    return 0;
}

uint64_t sub_140a4a7a0(struct s_140a4a7a0_0 *a1)
{
    struct s_140a4a7a0_32 *v1;
    struct s_140a4a7a0_33 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_140a4a7a0_35 *v5;

    v1 = (struct s_140a4a7a0_32 *)a1->f0x8_64;
    if (a1->f0x0_64 != v1->f0x10_64) {
        return 0;
    }
    if (sub_140a38250(v1) == 0) {
        return 0;
    }
    v2 = (struct s_140a4a7a0_33 *)sub_140a38300(((struct s_14030c2b0_0 *)(a1->f0x8_64)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 16) + 156);
    v4 = sub_144ef6280(v3);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 40) & 0x20) != 0 || (*(uint8_t *)(v4 + 180) & 0x20) != 0) {
            return 0;
        }
    }
    v5 = (struct s_140a4a7a0_35 *)sub_144f3a1d0(v3);
    if (v5 != NULL) {
        if ((uint8_t)sub_140d140b0(v5->f0x8_64) == 0) {
            if ((uint8_t)sub_140a39a90(((struct s_1400016d0_33 *)(v2->f0x10_64))) == 0) {
                return sub_144f3aef0(*(uint32_u *)(a1->f0x0_64 + 156));
            }
        }
    }
    return 0;
}

int32_t sub_140a4a840(struct s_140a4a840_0 *a1)
{
    struct s_140b162f0_0 *v1;
    uint128_t v2;
    uint32_t v3;

    if ((*(uint8_t *)(a1->f0x10_64 + 3) & 0x40) != 0) {
        return 0;
    }
    v1 = (struct s_140b162f0_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(a1->f0x8_64)), 0, 0)))) > 2) {
            return 0;
        }
        if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(a1->f0x0_64)), 0, 0)))) > 2) {
            return 0;
        }
        ((void * (*)(FD_ANYARGS))sub_140b162f0)(v1, 80,   &v2);
        v3 = !(as_f32((uint32_t)sub_1451e9e50(*(uint16_u *)(a1->f0x0_64 + 248), 0.0f, 1.0f, 0x8ca1e125)) > as_f32((uint32_t)v2));
        return v3;
    }
    return 0;
}

int32_t sub_140a4a900(struct class_14665a4f0 *a1)
{
    struct s_140a4a900_32 *v1;
    int32_t v2, v4, v8;
    uint64_t v3, v5, v9, v10;
    struct s_140a4a900_33 *v6;
    uint32_t v7, v11, v13, v14;
    struct s_140a4a900_35 *v12;
    uint8_t local_158[32];
    uint128_t local_138;

    if ((a1->f0x9fb_8 & 0x10) != 0) {
        return 0;
    }
    v1 = (struct s_140a4a900_32 *)a1->f0x10_64;
    if (((v1->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1400825f0(v1) != 0), 0)) {
        return 0;
    }
    v2 = a1->f0x68_32;
    if (v2 >= 1) {
        v3 = (int64_t)v2 + 1;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v4 << 3) + 56) = v5;
                v4 = v4 + 1;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
        for (;;) {
            if (v4 == 0) break;
            v6 = ((struct class_146660100 *)(*(ptr_u *)(local_158 + ((int64_t)v4 << 3) + 48)));
            v7 = v6->f0xd0_32;
            if (__builtin_expect(!!((v7 & 0x7ff) == 137), 1)) {
                if ((uint8_t)sub_1415b8a60(v6) == 0 && (v7 & 0x1f80000) != 0x200000) break;
                return 0;
            }
            v8 = v6->f0x68_32;
            v4 = v4 - 1;
            if (v8 < 1) continue;
            v9 = (int64_t)v8 + 1;
            do {
                v10 = *(uint64_u *)(((char *)((void *)v6)) + (v9 << 3) + 16);
                if (v10 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v4 << 3) + 56) = v10;
                    v4 = v4 + 1;
                }
                v9 = v9 - 1;
            } while (v9 > 1);
        }
    }
    v11 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v12 = (struct s_140a4a900_35 *)sub_144f200a0(v11);
    if (v12 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e52850(v12->f0x9c_32) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140a4ad10(a1, v1) != 0), 0)) {
        return 1;
    }
    v13 = v12->f0x9c_32;
    local_138 = *(uint128_t *)(((char *)((void *)v12)) + 112);
    v14 = (uint32_t)(uint8_t)sub_140a4b400(v1, &local_138, v13) << 1;
    return v14;
}

int32_t sub_140a4aa60(void *a1, uint32_t a2, struct s_140a4ab00_3 *a3)
{
    uint64_t v1, v3;
    struct s_140a4aa60_32 *v2;
    struct s_140a4aa60_33 *v4;

    v1 = ((uint64_t)(sub_1450e1520(a2)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = (struct s_140a4aa60_32 *)sub_140a479b0(a1, 0);
    if (v2->f0x0_64 == 0) {
        return 0;
    }
    if (v2->f0x8_64 == 0) {
        return 0;
    }
    v3 = v1 + 16;
    if ((uint8_t)sub_140a4ab00(((void *)(v3)), v2, 0, a3) == 0) {
        return 0;
    }
    v4 = (struct s_140a4aa60_33 *)sub_140a479b0(a1, 1);
    if (v4->f0x0_64 != 0 && v4->f0x8_64 != 0) {
        if ((uint8_t)sub_140a4ab00(((void *)(v3)), v4, 1, a3) == 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_140a4ab00(void *a1, void *a2, uint32_t a3, struct s_140a4ab00_3 *a4)
{
    uint128_t local_48;
    uint8_t local_38[48];

    *(v256_u *)local_38 = *(v256_u *)a4;
    *(uint32_u *)&local_38[32] = a4->f0x20_32;
    *(uint32_u *)&local_38[44] = a4->f0x2c_32;
    *(uint64_u *)&local_38[36] = a4->f0x24_64;
    local_48 = *(uint128_u *)a2;
    return sub_1405332f0(a1, ((struct s_1401eb240_34 *)(&local_48)), a3 != 0 ? (uint32_t)(((uint64_t)(a3 == 1) << 1) - 1) : a3, ((struct s_1405332f0_3 *)(local_38)));
}

int8_t sub_140a4ab60(struct s_140a4ab60_0 *a1)
{
    uint32_t v1, v3;
    struct s_140a4ab60_32 *v2, *v6;
    struct s_140a4ab60_36 *v4;
    struct s_140a4ab60_37 *v5;
    uint128_t v7, v8, v10, v11;
    float v9;
    struct s_140a4ab60_34 *v12;
    uint64_t v13;
    uint8_t v14;
    uint128_t local_28;

    v1 = *(uint32_u *)a1->f0x10_64;
    if (__builtin_expect(!!((int16_t)v1 <= -1), 1)) {
        return 0;
    }
    v2 = (struct s_140a4ab60_32 *)a1->f0x20_64;
    if ((v2->f0xd0_32 & 0x1fc0000) != 0x200000) {
        return 0;
    }
    if (__builtin_expect(!!((v1 >> 16) & 1), 1)) {
        v3 = v1;
    } else if (v2->f0xd4_f32 > *(float_u *)&g_14a950948) {
        v4 = (struct s_140a4ab60_36 *)sub_144dd7540(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v5 = (struct s_140a4ab60_37 *)v4->f0x8e8_64;
            if (((v5 == NULL) | ((v4->f0x11_8 & 8) == 0)) != 0) {
                v3 = v1;
            } else {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_1450bb780(v5->f0x9c_32), &local_28,   &v6);
                v7 = local_28;
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = *(float_u *)&g_14a950860;
                v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v11 = (uint128_t)as_u32(v9 * v9);
                if ((v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return 1;
                }
                v3 = *(uint32_u *)a1->f0x10_64;
            }
        }
    } else {
        v3 = v1;
    }
    if (!((v3 >> 17) & 1)) {
        v6 = (struct s_140a4ab60_32 *)a1->f0x20_64;
        if (__builtin_expect(!!(v6->f0x818_f32 > *(float_u *)&g_14a950954), 0)) {
            return 1;
        }
    }
    v12 = (struct s_140a4ab60_34 *)sub_144dd7510(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v12 == NULL) {
        return 0;
    }
    v13 = sub_144e58980(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v13 != 0) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t)v3 & 0x40) == 0), 0)) {
        v14 = v12->f0xfa_8 - 9;
        if (__builtin_expect(!!(v14 <= 2), 0)) {
            v6 = (struct s_140a4ab60_32 *)((v13 & 0xffffffffffffff00) | v14);
            return 1;
        }
    }
    if ((int8_t)v3 >= 0 && (uint8_t)(v12->f0xfa_8 - 5) <= 1) {
        v6 = (struct s_140a4ab60_32 *)sub_145299740(v12->f0x9c_32);
        if (v6 != NULL) {
            if (__builtin_expect(!!(!(v6->f0x250_f32 > 0.0f)), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140a4ad10(struct class_14665a4f0 *a1, struct s_140a4ad10_1 *a2)
{
    uint32_t v1, v9;
    struct s_140a4ad10_32 *v2;
    uint8_t v3;
    struct s_140a4ad10_33 *v4;
    struct s_140b162f0_0 *v5;
    uint128_t v6;
    struct s_140a4ad10_34 *v7;
    struct s_140a4ad10_35 *v8;
    uint64_t v10;

    if (__builtin_expect(!!(a1->f0x918_32 != 0), 0)) {
        v1 = a2->f0x9c_32;
        v2 = (struct s_140a4ad10_32 *)sub_14526f780(v1);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = (struct s_140a4ad10_33 *)v2->f0x1888_64;
            if (v4 == NULL || (int32_t)v4->f0x1c98_32 <= 1) {
                v5 = (struct s_140b162f0_0 *)sub_144fa1860(v1);
                if (v5 == NULL) {
                    v3 = 0;
                } else {
                    ((void * (*)(FD_ANYARGS))sub_140b162f0)(v5, 8,   &v6);
                    if (as_f32((uint32_t)sub_1451e9e50(a2->f0xf8_16, 0.0f, 1.0f, 0xf76e03a2)) > as_f32((uint32_t)v6)) {
                        v3 = 0;
                    } else {
                        v7 = (struct s_140a4ad10_34 *)a1->f0x10_64;
                        v8 = (struct s_140a4ad10_35 *)sub_140a394e0(((struct class_1463e5de0 *)(v7->f0x20_64)), v7->f0x9c_32);
                        if (v8 != NULL) {
                            v8 = (struct s_140a4ad10_35 *)v8->f0x10_64;
                            if ((int8_t)v8->f0x351_8 > -1) {
                                return 0;
                            }
                        }
                        v9 = v2->f0x1c98_32;
                        if (v9 != 0) {
                            v10 = sub_144dc06c0(a1->f0x918_32);
                            v8 = (struct s_140a4ad10_35 *)sub_140a49280(v9, (uint32_t)v10);
                            if ((uint8_t)(uint64_t)v8 == 0) {
                                return 0;
                            }
                        }
                        v3 = 1;
                    }
                }
            } else {
                v3 = 0;
            }
        }
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_140a4ae10(struct s_140a4ae10_0 *a1)
{
    void *rdi;
    struct s_140a4ae10_32 *v1;
    uint32_t v2, v7, v9, v11, v13, v15, v18;
    struct s_140a4ae10_33 *v3;
    struct s_140a4ae10_34 *v4;
    uint64_t v5, v10, v14, v17, v21;
    void *v6;
    struct s_140a4ae10_35 *v8, *v12, *v20;
    struct s_140a4ae10_36 *v16;
    struct s_144edb730_0 *v19;
    uint8_t local_31;

    v1 = (struct s_140a4ae10_32 *)a1->f0x10_64;
    v2 = v1->f0x0_32;
    if ((v2 >> 20) & 1) {
        rdi = NULL;
        return (uint64_t)rdi;
    }
    v3 = (struct s_140a4ae10_33 *)a1->f0x20_64;
    if (__builtin_expect(!!((v3->f0xd0_32 & 0x1fc0000) == 0x200000), 0)) {
        v4 = (struct s_140a4ae10_34 *)a1->f0x0_64;
        v5 = ((uint64_t)(sub_144edb7b0(v4->f0x9c_32)));
        if (v5 != 0) {
            v6 = (void *)sub_145451d80(((void *)(v5)));
            if (v6 != NULL) {
                if (!((v2 >> 21) & 1) && (*(uint8_t *)(((char *)(v6)) + 54) & 0x40) != 0) {
                    rdi = (void *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                    return (uint64_t)rdi;
                }
                if (!((v2 >> 22) & 1)) {
                    if ((*(uint8_t *)(((char *)(v6)) + 53) & 0x20) != 0) {
                        if ((~v4->f0xa4_32 & 0x7ffe) != 0) {
                            v7 = v4->f0xa0_32;
                            if ((uint8_t)sub_144d9d7a0((uint16_t)v7, v7 >> 16) == 0) {
                                rdi = v6;
                            } else {
                                v8 = (struct s_140a4ae10_35 *)a1->f0x8_64;
                                if ((~v8->f0xa4_32 & 0x7ffe) == 0) {
                                    rdi = v6;
                                } else {
                                    v9 = v8->f0xa0_32;
                                    v10 = sub_144d9d7a0((uint16_t)v9, v9 >> 16);
                                    rdi = (void *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
                                    if ((uint8_t)v10 == 0) {
                                        return (uint64_t)rdi;
                                    }
                                }
                            }
                        }
                    }
                }
                if (!((v2 >> 23) & 1)) {
                    if ((*(uint8_t *)(((char *)(v6)) + 54) & 8) != 0) {
                        if ((~v4->f0xa4_32 & 0x7ffe) != 0) {
                            v11 = v4->f0xa0_32;
                            if ((uint8_t)sub_144d9d7a0((uint16_t)v11, v11 >> 16) == 0) {
                                v12 = (struct s_140a4ae10_35 *)a1->f0x8_64;
                                if ((~v12->f0xa4_32 & 0x7ffe) != 0) {
                                    v13 = v12->f0xa0_32;
                                    v14 = sub_144d9d7a0((uint16_t)v13, v13 >> 16);
                                    rdi = (void *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                                    if ((uint8_t)v14 != 0) {
                                        return (uint64_t)rdi;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v15 = *(uint32_u *)(a1->f0x8_64 + 156);
    if ((uint8_t)sub_144e52860(v15) != 0) {
        sub_1453aaed0(&local_31, v15);
        v16 = (struct s_140a4ae10_36 *)sub_144f3aef0(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v16 != NULL && (v2 & 0x400) == 0) {
            v17 = sub_140bba290(v16->f0xb04_32, ((void *)(v16->f0xb08_64)), local_31);
            if (__builtin_expect(!!((uint32_t)v17 >= *(uint32_u *)&g_1492dd1e4), 1)) {
                rdi = (void *)(uint64_t)v15;
                rdi = (void *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                return (uint64_t)rdi;
            }
        }
    }
    if (__builtin_expect(!!((int8_t)v1->f0x4_8 < 0), 1)) {
        rdi = (void *)(uint64_t)v15;
    } else {
        v18 = v3->f0x848_32;
        if (v18 != 0 && *(uint32_u *)&g_14abbef40 >= v18 + *(uint32_u *)&g_14a950b0c) {
            rdi = (void *)(((uint64_t)v15 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_142e84380(((struct s_1400016d0_33 *)(a1->f0x0_64)), 1) != 0) {
                return (uint64_t)rdi;
            }
        } else {
            rdi = (void *)(uint64_t)v15;
        }
    }
    if (__builtin_expect(!!((v2 >> 25) & 1), 1)) {
        rdi = NULL;
        return (uint64_t)rdi;
    }
    v19 = (struct s_144edb730_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v19 == NULL) {
        rdi = NULL;
        return (uint64_t)rdi;
    }
    if ((uint8_t)sub_144edb730(v19, 149) != 0) {
        v20 = (struct s_140a4ae10_35 *)a1->f0x8_64;
        rdi = (void *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
        v21 = ((uint64_t)(sub_145234a80(v20, 1, 0)));
        if (v21 != 0) {
            if (v21 == ((uint64_t)(sub_1409ebe80(v20->f0x9c_32)))) {
                return (uint64_t)rdi;
            }
        }
    }
    rdi = NULL;
    return (uint64_t)rdi;
}

int32_t sub_140a4b0a0(struct class_14665a4f0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v26, v27;
    struct s_1456e8630_1 *v2;
    uint64_t v3, v5, v7, v10, v12, v15, v16, v19, v20;
    int32_t v4, v6, v9, v11, v14, v18;
    struct s_140a4b0a0_33 *v8;
    struct s_140a4b0a0_38 *v13;
    struct s_140a4b0a0_39 *v17;
    void *v21, *v22;
    uint128_t v23, v24, v25, v29, v30, v31;
    struct s_140613060_1 *v28;
    uint8_t local_218[32];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;

    if (__builtin_expect(!!((a1->f0x9fc_8 & 2) == 0), 1)) {
        rbp = 0;
        return rbp;
    }
    v1 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v2 = (struct s_1456e8630_1 *)sub_144f200a0(v1);
    v3 = sub_1456e8630(a1, v2);
    v4 = a1->f0x68_32;
    if (v4 >= 1) {
        v5 = (int64_t)v4 + 1;
        v6 = 0;
        do {
            v7 = *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3) + 16);
            if (v7 != 0) {
                *(uint64_u *)(local_218 + ((int64_t)v6 << 3) + 168) = v7;
                v6 = v6 + 1;
            }
            v5 = v5 - 1;
        } while (v5 > 1);
        while (v6 != 0) {
            v8 = ((struct class_146660100 *)(*(ptr_u *)(local_218 + ((int64_t)v6 << 3) + 160)));
            if ((v8->f0xd0_32 & 0x7ff) == 137) {
                if ((uint8_t)sub_1415b8a60(v8) == 0) {
                    if ((uint8_t)sub_1413c4920(v8, 0, 1, 0) == 0) break;
                }
                if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
                    rbp = 0;
                    return rbp;
                }
                v9 = v8->f0x68_32;
                if (v9 < 1) break;
                v10 = (int64_t)v9 + 1;
                v11 = 0;
                do {
                    v12 = *(uint64_u *)(((char *)((void *)v8)) + (v10 << 3) + 16);
                    if (v12 != 0) {
                        *(uint64_u *)(local_218 + ((int64_t)v11 << 3) + 168) = v12;
                        v11 = v11 + 1;
                    }
                    v10 = v10 - 1;
                } while (v10 > 1);
                if (v11 == 0) break;
                for (;;) {
                    v13 = ((struct s_140a4b0a0_38 *)(*(ptr_u *)(local_218 + ((int64_t)v11 << 3) + 160)));
                    if ((v13->f0xd0_32 & 0x7ff) == 139) break;
                    v14 = v13->f0x68_32;
                    v11 = v11 - 1;
                    if (v14 < 1) goto continue_b43;
                    v15 = (int64_t)v14 + 1;
                    do {
                        v16 = *(uint64_u *)(((char *)((void *)v13)) + (v15 << 3) + 16);
                        if (v16 != 0) {
                            *(uint64_u *)(local_218 + ((int64_t)v11 << 3) + 168) = v16;
                            v11 = v11 + 1;
                        }
                        v15 = v15 - 1;
                    } while (v15 > 1);
                continue_b43:
                    if (v11 == 0) goto break_b17;
                }
                v17 = (struct s_140a4b0a0_39 *)v13->f0x128_64;
                if (v17 == NULL || (v17->f0xbc_8 & 8) == 0) break;
                a1->f0x9fe_8 = a1->f0x9fe_8 | 0x80;
                break;
            }
            v18 = v8->f0x68_32;
            v6 = v6 - 1;
            if (v18 < 1) continue;
            v19 = (int64_t)v18 + 1;
            do {
                v20 = *(uint64_u *)(((char *)((void *)v8)) + (v19 << 3) + 16);
                if (v20 != 0) {
                    *(uint64_u *)(local_218 + ((int64_t)v6 << 3) + 168) = v20;
                    v6 = v6 + 1;
                }
                v19 = v19 - 1;
            } while (v19 > 1);
        }
    }
break_b17:
    if ((~(uint8_t)v3 & (v2 != NULL)) == 0) {
        a1->f0x824_32 = 0;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v21 = ((char *)((void *)v2)) + 112;
    local_1a8 = *(uint128_t *)v21;
    v22 = (void *)a1->f0x10_64;
    sub_144dc3790(&local_1a8, &local_188);
    local_1b8 = *(uint128_t *)(((char *)(v22)) + 112);
    sub_144dc3790(&local_1b8, &local_198);
    v23 = v_fsub32x4(local_198, local_188);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = 0;
    for (;;) {
        v27 = (uint32_t)sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v2);
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v26 < v27);
        if (v26 >= v27) {
            return rbp;
        }
        v28 = (struct s_140613060_1 *)sub_141088f90(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v2, v26);
        if (((v28 == v22) | (v28 == NULL)) != 0) goto continue_b22;
        if (__builtin_expect(!!((uint8_t)sub_140a4bd40(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v28) == 0), 0)) {
            if ((uint8_t)sub_1456e7e00(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v28) == 0) goto continue_b22;
        }
        local_1e8 = *(uint128_t *)v21;
        sub_144dc3790(&local_1e8, &local_1c8);
        local_1f8 = *(uint128_t *)(((char *)((void *)v28)) + 112);
        sub_144dc3790(&local_1f8, &local_1d8);
        v29 = v_fsub32x4(local_1d8, local_1c8);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            return rbp;
        }
    continue_b22:
        v26 = v26 + 1;
    }
}

int32_t sub_140a4b400(struct s_140a4b400_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v10, v11, v12, v13, v14;
    struct s_140a4b400_32 *v2;
    struct s_140a4b400_33 *v3;
    uint32_t v4, v6, v7, v17;
    struct s_140a4b400_34 *v5;
    void *v8;
    float v9, v15;
    struct s_140a4b400_35 *v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_140a4b400_32 *)sub_144da6540(a3);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_140a4b400_33 *)v2->f0x1078_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x1e8_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = *(float_u *)&g_14a950ac4;
    v10 = (uint128_t)as_u32(v9 * v9);
    local_78 = *(uint128_t *)(((char *)(v8)) + v6 * v5->f0x8_32 + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = v1;
    sub_144dc3790(&local_88, &local_68);
    v11 = v_fsub32x4(local_68, local_58);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v14 = sub_145255c10(a1->f0xf8_16, *(uint32_u *)&g_14a950abc, *(uint32_u *)&g_14a950ac0);
    v15 = v3->f0x158_f32;
    if (as_f32((uint32_t)v14) > v15) {
        return 0;
    }
    v16 = (struct s_140a4b400_35 *)sub_14526f780(a1->f0x9c_32);
    if (v16 != NULL) {
        v17 = v16->f0x1c98_32;
        if (v17 != 0) {
            if ((uint8_t)sub_140a49280(v17, f32_to_i64_trunc(v15 * 1000.0f)) == 0) {
                return 0;
            }
        }
    }
    return sub_142e84380(a1, 1);
}

int32_t sub_140a4b5a0(struct class_14665a4f0 *a1)
{
    struct s_140a4b5a0_33 *v1;
    uint32_t v2, v4, v12, v15, v16, v22, v25, v26, v29, v30;
    struct s_140a4b5a0_35 *v3;
    struct s_140a4b5a0_36 *v5;
    struct s_140a4b5a0_37 *v6;
    struct s_145454950_0 *v7;
    float v8, v45;
    void *v9, *v10, *v17, *v31, *v32;
    uint128_t v11, v19, v20, v21, v33, v34, v37, v38, v39, v40, v41, v42;
    uint64_t v13, v23, v27, v35;
    struct s_140a4b5a0_40 *v14;
    struct s_140a4b5a0_41 *v18;
    struct s_140a4b5a0_42 *v24;
    struct s_140a4b5a0_43 *v28;
    struct s_140a4b5a0_46 *v36;
    struct s_140a4b5a0_49 *v43;
    struct s_140a4b5a0_50 *v44;
    bool v46;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_120[24];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_140a4b5a0_33 *)a1->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v3 = (struct s_140a4b5a0_35 *)sub_144f200a0(v2);
    if (__builtin_expect(!!((uint8_t)sub_140a4bb20(a1, v1, v3) != 0), 0)) {
        v4 = v3->f0x9c_32;
        v5 = (struct s_140a4b5a0_36 *)sub_144d9f7c0(v4);
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v5->f0xf45_8, 0) != 0) {
                return 0;
            }
        }
        v6 = (struct s_140a4b5a0_37 *)sub_1450f21c0(v4);
        if (v6 != NULL && (int32_t)(v6->f0x4ac_32 << 28) > 536870912) {
            return 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        a1->f0x824_f32 = a1->f0x824_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        v7 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
        if (__builtin_expect(!!(v7 != NULL), 1)) {
            v8 = *(float_u *)&g_14a950a70;
            sub_145454950(v7, ((struct s_140cac2c0_32 *)(local_120)));
            v9 = *(ptr_u *)&local_120[8];
            v10 = *(ptr_u *)&local_120[16];
            v11 = (uint128_t)as_u32(v8 * v8);
            while (v9 != v10) {
                v12 = *(uint32_u *)v9;
                v13 = (uint64_t)v12 & 0x1ffff;
                if (v13 == 0x1ffff) goto continue_b36;
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v14 == NULL) goto continue_b36;
                v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                if (((v15 >> 17) & 0x3ff) != v12 >> 22) goto continue_b36;
                v16 = v14->f0x30_32;
                if ((v15 & v16) != v16) goto continue_b36;
                v17 = (void *)v14->f0x0_64;
                if (v17 == NULL) goto continue_b36;
                *(ptr_u *)local_120 = v9;
                v18 = ((struct s_1400016d0_33 *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32));
                for (;;) {
                    local_158 = *(uint128_t *)(((char *)((void *)v18)) + 112);
                    sub_144dc3790(&local_158, &local_138);
                    local_168 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_168, &local_148);
                    v19 = v_fsub32x4(local_148, local_138);
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto break_b37;
                    if ((uint8_t)sub_140cad6d0(v1, v18, 1, 0, 0, 0, 1, 1, 1, 1) == 0) {
                        if ((uint8_t)sub_144e71090(v18->f0x9c_32) != 0) {
                            return 0;
                        }
                    }
                    v9 = ((char *)(v9)) + 4;
                    for (;;) {
                        if (v9 == v10) goto break_b37;
                        v22 = *(uint32_u *)v9;
                        v23 = (uint64_t)v22 & 0x1ffff;
                        if (v23 != 0x1ffff) {
                            v24 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                            if (v24 != NULL) {
                                v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                                if (((v25 >> 17) & 0x3ff) == v22 >> 22) {
                                    v26 = v24->f0x30_32;
                                    if ((v25 & v26) != v26) {
                                        v27 = 0;
                                        goto continue_b28;
                                    }
                                    v27 = v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64;
                                    goto continue_b28;
                                }
                            }
                        }
                        v27 = 0;
                    continue_b28:
                        if (v27 != 0) {
                            if ((uint32_t)v23 == 0x1ffff) goto break_b37;
                            v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                            if (v28 == NULL) goto break_b37;
                            v29 = *(uint32_u *)(v28->f0x28_64 + (v23 << 2));
                            if (((v29 >> 17) & 0x3ff) != v22 >> 22) goto break_b37;
                            v30 = v28->f0x30_32;
                            if ((v29 & v30) != v30) goto break_b37;
                            break;
                        }
                        v9 = ((char *)(v9)) + 4;
                    }
                    v31 = (void *)v28->f0x0_64;
                    if (v31 == NULL) goto break_b37;
                    v18 = ((struct s_1400016d0_33 *)(((char *)(v31)) + v28->f0x8_32 * (uint32_t)v23));
                }
            continue_b36:
                v9 = ((char *)(v9)) + 4;
            }
        }
    break_b37:
        v32 = ((char *)((void *)v3)) + 112;
        local_d8 = *(uint128_t *)v32;
        sub_144dc3790(&local_d8, &local_98);
        local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_e8, &local_a8);
        v33 = local_98;
        v34 = local_a8;
        v35 = 0;
        for (;;) {
            if ((uint32_t)v35 >= (uint32_t)sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v3)) break;
            v36 = (struct s_140a4b5a0_46 *)sub_141088f90(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v3, (uint32_t)v35);
            if ((((void *)v36 == v1) | (v36 == NULL)) != 0) goto continue_b45;
            if ((uint8_t)sub_140a4bd40(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v36) == 0) {
                if ((uint8_t)sub_1456e7e00(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v36) == 0) goto L_b42;
            }
            v37 = v_fsub32x4(v34, v33);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            local_f8 = *(uint128_t *)v32;
            sub_144dc3790(&local_f8, &local_b8);
            local_108 = *(uint128_t *)(((char *)((void *)v36)) + 112);
            sub_144dc3790(&local_108, &local_c8);
            v40 = v_fsub32x4(local_c8, local_b8);
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        L_b42:
            v43 = (struct s_140a4b5a0_49 *)sub_144da10f0(v36->f0x9c_32);
            if (v43 == NULL) goto continue_b45;
            v44 = (struct s_140a4b5a0_50 *)sub_144f3ea40(((struct class_146628a10 *)(v43->f0x650_64)), 398);
            if (v44 != NULL && (v44->f0x9fc_8 & 2) != 0) {
                return 0;
            }
        continue_b45:
            v35 = (uint32_t)v35 + 1;
        }
        v45 = a1->f0x824_f32;
        if ((a1->f0x9fd_8 & 4) != 0) {
            v46 = !(v45 > *(float_u *)&g_14a950a64);
        } else {
            v46 = !(v45 > *(float_u *)&g_14a950a60);
        }
        return (v35 & 0xffffffffffffff00) | (uint8_t)!v46;
    }
    a1->f0x824_32 = 0;
    return 0;
}

int8_t sub_140a4bb20(struct class_14665a4f0 *a1, struct s_140a4bb20_1 *a2, struct s_140a4bb20_2 *a3)
{
    uint64_t v1, v6, v8, v12, v13, v15;
    struct s_140a4bb20_33 *v2;
    struct s_140a4bb20_34 *v3;
    struct s_140a4bb20_35 *v4;
    uint32_t v5, v7, v11;
    struct s_140a4bb20_37 *v9;
    uint32_t v10, v14;
    uint8_t local_148[304];

    v1 = a1->f0x9f8_64;
    if (__builtin_expect(!!((v1 >> 33) & 1), 1)) {
        return 0;
    }
    if ((v1 & 0x6000000000000) != 0) {
        return 0;
    }
    if ((a1->f0x9f4_32 & 0x2000000) != 0 || a2 == NULL || a3 == NULL) {
        return 0;
    }
    if ((a2->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    if ((uint8_t)sub_1400825f0(a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140a4bd30(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e52850(a3->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint32_t)sub_140082c90(a2, 112, a3) != 0) {
        return 0;
    }
    v2 = (struct s_140a4bb20_33 *)a1->f0x10_64;
    v3 = (struct s_140a4bb20_34 *)sub_140a394e0(((struct class_1463e5de0 *)(v2->f0x20_64)), v2->f0x9c_32);
    if (v3 != NULL) {
        if (v3->f0x118_16 != 0) {
            v4 = ((struct s_140a4bb20_35 *)(*(ptr_u *)v3->f0x110_64));
            if (v4 != NULL && (*(uint32_u *)(v4->f0x10_64 + 28) & 0xfffffffe) == 2) goto L_140a4bc1e;
        }
        if (__builtin_expect(!!(*(int8_t *)(v3->f0x10_64 + 849) > -1), 1)) {
            return 0;
        }
    }
L_140a4bc1e:
    v5 = a1->f0x68_32;
    if (v5 >= 1) {
        v6 = (int64_t)v5 + 1;
        v7 = 0;
        do {
            v8 = *(uint64_u *)(((char *)((void *)a1)) + (v6 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v7 << 3) + 40) = v8;
                v7 = v7 + 1;
            }
            v6 = v6 - 1;
        } while (v6 > 1);
        if (v7 != 0) {
            for (;;) {
                v9 = ((struct s_140a4bb20_37 *)(*(ptr_u *)(local_148 + ((int64_t)v7 << 3) + 32)));
                v10 = v9->f0xd0_32;
                if ((v10 & 0x7ff) == 137) break;
                v11 = v9->f0x68_32;
                v7 = v7 - 1;
                if (v11 < 1) goto continue_b37;
                v12 = (int64_t)v11 + 1;
                do {
                    v13 = *(uint64_u *)(((char *)((void *)v9)) + (v12 << 3) + 16);
                    if (v13 != 0) {
                        *(uint64_u *)(local_148 + ((int64_t)v7 << 3) + 40) = v13;
                        v7 = v7 + 1;
                    }
                    v12 = v12 - 1;
                } while (v12 > 1);
            continue_b37:
                if (v7 == 0) goto L_b28;
            }
            v14 = (int32_t)(v10 << 7) >> 25;
            if (v14 == 0 || ((v14 == 10 || v14 == 1) && v10 < 0x2000000) || ((a1->f0x9fd_8 & 4) == 0 && (v9->f0x134_8 & 0x10) == 0)) {
                return 0;
            }
        }
    }
L_b28:
    v15 = sub_1456e8630(a1, a3);
    if ((uint8_t)v15 == 0) {
        return 1;
    }
    a1->f0x9fd_8 = a1->f0x9fd_8 | 4;
    return 0;
}

int8_t sub_140a4bd30(struct s_140613120_0 *a1, struct s_140613060_1 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140a4bd40(a1, a2) ^ 1;
    return v1;
}

int32_t sub_140a4bd40(struct s_140613120_0 *a1, struct s_140613060_1 *a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_140613060(a1, a2) == 0xdd676155);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

int32_t sub_140a4bd90(struct s_140a4bd90_0 *a1, void *a2)
{
    struct s_140a4bd90_34 *v1, *v17, *v19, *v30;
    struct s_140b162f0_0 *v2;
    struct s_140a4bd90_35 *v3;
    int32_t v4, v6, v9;
    uint64_t v5, v7, v10, v11, v12, v13, v25, v26, v27, v28;
    struct s_140a4bd90_36 *v8;
    uint8_t v14;
    uint128_t v15, v16, v18;
    uint32_t v20, v21, v22, v23, v31;
    struct s_140a4bd90_40 *v24;
    void *v29;
    struct s_140a4bd90_38 *v32;
    struct s_140a4bd90_39 *v33;
    uint8_t local_178[40];
    uint8_t local_150[28];

    if ((*(uint8_t *)(a1->f0x10_64 + 3) & 4) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e72580(*(uint32_u *)(a1->f0x8_64 + 156)) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_140a4bd90_34 *)a1->f0x0_64;
    v2 = (struct s_140b162f0_0 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140a4bd90_35 *)a1->f0x20_64;
    v4 = v3->f0x68_32;
    if (v4 >= 1) {
        v5 = (int64_t)v4 + 1;
        v6 = 0;
        do {
            v7 = *(uint64_u *)(((char *)((void *)v3)) + (v5 << 3) + 16);
            if (v7 != 0) {
                *(uint64_u *)(local_178 + ((int64_t)v6 << 3) + 40) = v7;
                v6 = v6 + 1;
            }
            v5 = v5 - 1;
        } while (v5 > 1);
        while (v6 != 0) {
            v8 = ((struct class_146660100 *)(*(ptr_u *)(local_178 + ((int64_t)v6 << 3) + 32)));
            if ((v8->f0xd0_32 & 0x7ff) == 137) {
                if ((uint8_t)sub_1413c4920(v8, 0, 1, 0) == 0) goto L_b12;
                return 0;
            }
            v9 = v8->f0x68_32;
            v6 = v6 - 1;
            if (v9 < 1) continue;
            v10 = (int64_t)v9 + 1;
            do {
                v11 = *(uint64_u *)(((char *)((void *)v8)) + (v10 << 3) + 16);
                if (v11 != 0) {
                    *(uint64_u *)(local_178 + ((int64_t)v6 << 3) + 40) = v11;
                    v6 = v6 + 1;
                }
                v10 = v10 - 1;
            } while (v10 > 1);
        }
    }
L_b12:
    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 0, 0)))) != 2) {
        return 0;
    }
    v12 = ((uint64_t)(sub_1450ab0d0(*(uint32_u *)(a1->f0x0_64 + 156))));
    if (v12 == 0) {
        v13 = 0;
    } else {
        v13 = (uint32_t)sub_140a37bd0(((struct s_140007210_32 *)(v12 + 400))) != 0;
    }
    *(uint32_u *)local_150 = 0;
    *(uint128_u *)&local_150[5] = 0;
    *(uint8_t *)&local_150[21] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_150[24] = 1;
    *(uint8_t *)&local_150[4] = 0;
    *(uint8_t *)&local_150[12] = 1;
    if (sub_140a4c220(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_14014ede0_33 *)(local_150))) != 0) {
        v14 = (uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(a1->f0x8_64)), 0, 0)))) != 4;
    } else {
        v14 = 0;
    }
    if (__builtin_expect(!!(((uint8_t)v13 | v14) != 1), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)v13 != 0), 0)) {
        ((void * (*)(FD_ANYARGS))sub_140b162f0)(v2, 78,   &v15);
        if (v14 != 0) {
            if (as_f32((uint32_t)sub_1451e9e50(*(uint16_u *)(a1->f0x0_64 + 248), 0.0f, 1.0f, 0xa51a9d6d)) > as_f32((uint32_t)v15)) {
                *(uint8_t *)a2 = 1;
            }
        } else {
            *(uint8_t *)a2 = 1;
        }
    }
    if ((*(uint8_t *)(a1->f0x10_64 + 3) & 0x10) == 0) {
        ((void * (*)(FD_ANYARGS))sub_140b162f0)(v2, 76,   &v16);
        v17 = (struct s_140a4bd90_34 *)a1->f0x0_64;
        if (as_f32((uint32_t)v16) > as_f32((uint32_t)sub_1451e9e50(v17->f0xf8_16, 0.0f, 1.0f, 0x8c9b034a))) {
            if (__builtin_expect(!!((uint8_t)sub_140a46930(v17, ((struct s_1400016d0_33 *)(a1->f0x8_64))) != 0), 0)) {
                return (v13 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x10_64 + 3) & 8) == 0), 0)) {
        ((void * (*)(FD_ANYARGS))sub_140b162f0)(v2, 71,   &v18);
        v19 = (struct s_140a4bd90_34 *)a1->f0x0_64;
        if (__builtin_expect(!!(as_f32((uint32_t)v18) > as_f32((uint32_t)sub_1451e9e50(v19->f0xf8_16, 0.0f, 1.0f, 0x4a74add1))), 0)) {
            v20 = v19->f0x9c_32;
        } else {
            if ((*(uint8_t *)(a1->f0x10_64 + 3) & 1) != 0) goto L_b32;
            v21 = v19->f0x9c_32;
            if ((uint8_t)sub_140a4c290(v21) == 0) goto L_b32;
            v20 = v21;
        }
        v22 = f32_to_i64_trunc(*(float_u *)(a1->f0x20_64 + 216) * 1000.0f);
        v23 = v22 < 4000 ? v22 : 4000;
        v24 = (struct s_140a4bd90_40 *)sub_1451e6790(v20);
        if (v24 != NULL) {
            v25 = ((uint64_t)(sub_1418e02c0(((struct s_1418e0280_0 *)(v24->f0x10_64)), ((void *)(a1->f0x8_64)), v23, 1e-6f)));
            v13 = (v13 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v25 != 0) {
                return v13;
            }
        }
        v26 = sub_144f3aef0(v20);
        if (v26 != 0) {
            v27 = sub_1450e52e0(((void *)(v26 + 16)), 105);
            if ((uint32_t)v27 != 0) {
                v28 = sub_144dc06d0((uint32_t)v27, *(uint32_u *)&g_14abbef40);
                v13 = (v13 & 0xffffffffffffff00) | 1;
                if ((uint32_t)v28 <= v23) {
                    return v13;
                }
            }
        }
    }
L_b32:
    v29 = (void *)a1->f0x10_64;
    if ((*(uint8_t *)(((char *)(v29)) + 3) & 0x20) == 0) {
        if ((uint8_t)sub_140a4c200(*(uint32_u *)(a1->f0x20_64 + 2312)) != 0) {
            return (v13 & 0xffffffffffffff00) | 1;
        }
    }
    if ((*(uint8_t *)(((char *)(v29)) + 5) & 0x40) != 0) {
        return 0;
    }
    v30 = (struct s_140a4bd90_34 *)a1->f0x0_64;
    if (((v14 ^ 1) | (((v30->f0xe8_32 >> 18) & 0xf) - 1 > 4)) != 0) {
        return 0;
    }
    v31 = *(uint32_u *)(a1->f0x8_64 + 156);
    if ((uint8_t)sub_144e52860(v31) == 0) {
        return 0;
    }
    v32 = (struct s_140a4bd90_38 *)sub_144e59150(v30->f0x9c_32);
    if (v32 == NULL) {
        return 0;
    }
    if ((v32->f0x2b_8 & 8) == 0) {
        v33 = (struct s_140a4bd90_39 *)sub_144e59150(v31);
        if (v33 != NULL && (v33->f0x2b_8 & 8) != 0) {
            *(uint8_t *)a2 = 0;
            return (v13 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int32_t sub_140a4c200(uint32_t a1)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        return sub_144e3f230(a1, *(uint32_u *)&g_14abbef40);
    }
    return 0;
}

void *sub_140a4c220(struct s_141323950_0 *a1, struct s_141323950_1 *a2)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[8] = (void *)sub_14253a540;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return (void *)sub_140a4c260(a1, a2, local_20);
}

uint64_t sub_140a4c260(struct s_141323950_0 *a1, struct s_141323950_1 *a2, void *a3)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    return sub_141323950(a1, a2, 0, ((uint64_t)(local_28)));
}

int8_t sub_140a4c290(uint32_t a1)
{
    struct s_140a4c290_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_140a4c290_34 *v4;
    void *v7, *v8;
    struct s_140a4c290_35 *v9;
    struct s_140a4c290_36 *v10;
    struct s_140a4c290_37 *v11;
    struct s_140a4c290_38 *v12;

    v1 = (struct s_140a4c290_32 *)sub_144f3f020(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v1->f0x30_64)), ((void *)(v1->f0x40_64)), 0x904fa829))) + 8);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return 0;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
    if ((*(uint8_t *)(((char *)(v8)) + 52) & 1) == 0 || *(uint8_t *)(((char *)(v8)) + 48) != 4) {
        return 0;
    }
    v9 = (struct s_140a4c290_35 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v8)) + 156));
    if (v9 != NULL) {
        v10 = (struct s_140a4c290_36 *)v9->f0x28_64;
        if (v10 != NULL) {
            v11 = (struct s_140a4c290_37 *)v10->f0x28_64;
            if (v11 != NULL) {
                v12 = (struct s_140a4c290_38 *)v11->f0x10_64;
                return (v12->f0x348_32 & 0x410) == 16;
            }
        }
    }
    return 0;
}
