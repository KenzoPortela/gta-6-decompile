#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/system/system_14006b080.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/physics/physics_14010e5b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/scene/scene_14025f620.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/system/system_14081bc40.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/control/control_140a29650.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70940.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/control/control_140bb8a10.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/peds/peds_140dc2be0.h"
#include "americas/src/sub_story/game/peds/peds_140dc3c80.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/task/ai_140f58e20.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147520.h"
#include "americas/src/sub_story/game/peds/peds_14121c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14121c9b0.h"
#include "americas/src/sub_story/game/network/network_14121f130.h"
#include "americas/src/sub_story/game/task/ai_141279930.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/animation/animation_1413e0dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e18b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e1bb0.h"
#include "americas/src/sub_story/game/network/network_1414ed020.h"
#include "americas/src/sub_story/game/network/network_141511b60.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/physics/physics_1416aa9b0.h"
#include "americas/src/sub_story/game/network/network_1416de6a0.h"
#include "americas/src/sub_story/game/text/text_1418962e0.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/task/ai_1418b40c0.h"
#include "americas/src/sub_story/game/animation/animation_1418e9320.h"
#include "americas/src/sub_story/game/network/network_1419353e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141947fe0.h"
#include "americas/src/sub_story/game/system/system_1419483a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141960cf0.h"
#include "americas/src/sub_story/game/script/script_14196bb80.h"
#include "americas/src/sub_story/game/renderer/renderer_141a12860.h"
#include "americas/src/sub_story/game/network/network_141a4dfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b349a0.h"
#include "americas/src/sub_story/game/script/script_141b571f0.h"
#include "americas/src/sub_story/game/peds/peds_141b57290.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60820.h"
#include "americas/src/sub_story/game/renderer/renderer_141b66d00.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf1c00.h"
#include "americas/src/sub_story/game/network/network_141dfe9e0.h"
#include "americas/src/sub_story/game/scene/scene_141fe4080.h"
#include "americas/src/sub_story/game/scene/scene_141fe41d0.h"
#include "americas/src/sub_story/game/scene/scene_141fe4440.h"
#include "americas/src/sub_story/game/text/text_142069200.h"
#include "americas/src/sub_story/game/script/script_1420862f0.h"
#include "americas/src/sub_story/game/stats/stats_1420b46c0.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/network/network_142ad99f0.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/scene/scene_142e7ee40.h"
#include "americas/src/sub_story/game/peds/peds_1430116d0.h"
#include "americas/src/sub_story/game/task/ai_14467c050.h"
#include "americas/src/sub_story/game/peds/peds_144734c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb58e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_145311e50.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/frontend/frontend_145431080.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/task/ai_145501e50.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/animation/animation_1457582d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145848330.h"
#include "americas/src/sub_story/game/peds/peds_14586a540.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b64740.h"
#include "americas/src/sub_story/game/task/ai_145d0d530.h"
uint64_t std__Xbad_function_call(FD_ANYARGS);

void sub_142e81eb0(void)
{
    uint32_t v1, v11;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28, *v29;
    uint64_t v3, v5, v12, v13;

    v1 = *(uint32_u *)&g_149e40d78;
    if (v1 == 0) {
        *(uint32_u *)&g_149e40d7c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149e40d80;
    v3 = (uint64_t)v1 * 528 + (uint64_t)v2;
    do {
        v4 = ((char *)(v2)) + 16;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b43;
            *(uint8_t *)v6 = 128;
            v7 = ((char *)(v4)) + (v5 << 5);
            v8 = ((char *)(v7)) + 16;
            v9 = *(ptr_u *)v8;
            v10 = ((char *)(v7)) + 8;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 7);
                v13 = 0;
                do {
                    v14 = ((char *)(v9)) + v13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = ((char *)(v14)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = ((char *)(v14)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = ((char *)(v14)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = ((char *)(v14)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v14)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v14)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v14)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v14)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v14)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v14)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v14)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v14)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v14)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v14)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v14)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v13 = v13 + 144;
                } while (v12 != v13);
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)(((char *)(v7)) + 12) = 0;
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v8 = 0;
        continue_b43:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 528;
    } while ((uint64_t)v2 != v3);
    *(uint32_u *)&g_149e40d7c = 0;
    return;
}

void sub_142e82040(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_149e40d70;
    v2 = *(uint32_u *)&g_149e40d68;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_149e40d70;
    }
    *(uint32_u *)&g_149e40d6c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_149e40d70 = 0;
    *(uint32_u *)&g_149e40d68 = 0;
    return;
}

void sub_142e82180(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_149e40d60;
    v2 = *(uint32_u *)&g_149e40d58;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_149e40d60;
    }
    *(uint32_u *)&g_149e40d5c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_149e40d60 = 0;
    *(uint32_u *)&g_149e40d58 = 0;
    return;
}

void sub_142e822c0(void)
{
    uint64_t v1;

    sub_142e822f0();
    if (*(uint16_u *)&g_149e40d4a != 0) {
        v1 = *(uint64_u *)&g_149e40d40;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_142e822f0(void)
{
    struct s_142e822f0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_142e822f0_33 *v5, *v6;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_149e40d38));
    if (v1 != NULL) {
        sub_142ada490(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 32)));
        v2 = v1->f0x10_32;
        if (v2 != 0) {
            v3 = 0;
            v4 = v2;
            do {
                v5 = ((struct s_142e822f0_33 *)(*(ptr_u *)(v1->f0x8_64 + (v3 << 3))));
                if (v5 == NULL) goto continue_b6;
                do {
                    v6 = (struct s_142e822f0_33 *)v5->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
                    v5 = v6;
                } while (v5 != NULL);
                v4 = v1->f0x10_32;
            continue_b6:
                v3 = v3 + 1;
            } while (v3 < v4);
        }
        v7 = v1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    *(uint64_u *)&g_149e40d38 = 0;
    *(uint8_t *)&g_149e40d54 = 0;
    return;
}

void sub_142e82380(uint64_t a1, struct class_14638e080 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638e080 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_142e82390(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a490d8));
}

struct class_14659e650 *sub_142e823a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a48ec0));
}

void sub_142e823b0(struct s_14586a890_0 *a1)
{
    sub_14586a890(a1); return;
}

int8_t sub_142e823c0(uint32_t a1, uint64_t a2, void *a3)
{
    return (a2 == (uint64_t)a3) & (a1 != 0);
}

void sub_142e823d0(struct s_142e823d0_0 *a1, struct s_142e823d0_1 *a2)
{
    uint64_t v1;
    struct s_142e823d0_32 *v2;
    struct s_142e823d0_33 *v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x278_64 == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x4_32 != 0 || a1->f0x20_64 != 0), 0)) {
        return;
    }
    v1 = ((uint64_t)(sub_144edb7b0(a2->f0x9c_32)));
    if (v1 != 0) {
        v2 = (struct s_142e823d0_32 *)sub_145451d80(((void *)(v1)));
        if (v2 != NULL && (v2->f0x34_8 & 1) != 0) {
            return;
        }
    }
    if (a1->f0x0_32 == 0) {
        a1->f0x0_32 = *(uint32_u *)&g_14abbef40 + 2000;
    }
    v3 = (struct s_142e823d0_33 *)a1->f0x10_64;
    v4 = ((char *)((void *)a1)) + 8;
    if (v3 == NULL) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(v4)), a2); return;
    }
    if ((uint8_t)sub_144e23920(v3->f0x9c_32) != 0) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(v4)), 0);
        v3 = (struct s_142e823d0_33 *)a1->f0x10_64;
        if (v3 == NULL) {
            sub_1450bc1b0(((struct s_140030be0_0 *)(v4)), a2); return;
        }
    }
    local_98 = *(uint128_t *)(a1->f0x278_64 + 112);
    sub_144dc3790(&local_98, &local_68);
    v5 = local_68;
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, &local_78);
    v6 = v_fsub32x4(local_78, v5);
    local_b8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    sub_144dc3790(&local_b8, &local_88);
    v9 = v_fsub32x4(local_88, v5);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(v4)), a2);
    return;
}

void sub_142e825a0(struct s_142e825a0_0 *a1)
{
    sub_1456e80c0(a1, 0, 0);
    ((void (*)(FD_ANYARGS))sub_1450bc1b0)(((char *)((void *)a1)) + 8, 0, 0);
    a1->f0x4_32 = 0;
    return;
}

void sub_142e825d0(struct s_142e825d0_0 *a1)
{
    sub_1456e80c0(a1, 1, 0);
    ((void (*)(FD_ANYARGS))sub_1450bc1b0)(((char *)((void *)a1)) + 24, 0, 0);
    a1->f0x4_32 = 0;
    return;
}

int32_t sub_142e82600(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    void *v3;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = v1 < a3 ? 0 : v1 - a3;
    v3 = ((char *)(a1)) + ((uint64_t)a2 << 6);
    return (*(uint32_u *)(((char *)(v3)) + 72) > v2) + ((*(uint32_u *)(((char *)(v3)) + 40) > v2) + (uint32_t)(v2 < *(uint32_u *)(((char *)(v3)) + 56))) + (v2 < *(uint32_u *)(((char *)(v3)) + 88));
}

void sub_142e82640(struct s_142e82640_0 *a1, int32_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + (int64_t)a2 * 640;
    v2 = (int64_t)(int32_t)a1->f0x1400_32 - 1;
    a1->f0x1400_32 = v2;
    v3 = ((char *)((void *)a1)) + v2 * 640;
    *(uint64_u *)v1 = *(uint64_u *)v3;
    if ((uint32_t)v2 != (uint32_t)a2) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)(v1)) + 8)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v3)) + 16))));
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)(v1)) + 24)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v3)) + 32))));
        memcpy(((char *)(v1)) + 40, ((char *)(v3)) + 40, 580);
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)(v1)) + 624)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v3)) + 632)))); return;
    }
    memcpy(((char *)(v1)) + 40, ((char *)(v3)) + 40, 580); return;
}

void *class_146661fa0__vf13(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x98250dd7;
    return a2;
}

struct class_146393810 *class_146393810::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

int32_t class_146393810::vf1(struct s_142e82730_1 *a2)
{
    uint16_t v1;
    struct s_142e82730_32 *v2, *v5;
    int32_t v3;
    uint64_t v4, v7, v10, v13, v14;
    int64_t v6;
    void *v8, *v9;
    uint8_t v11, v12;
    uint32_t v15;

    v1 = this->f0x48_16;
    if (v1 == 0) {
        return 7;
    }
    v2 = (struct s_142e82730_32 *)this->f0x40_64;
    v3 = a2->f0x10_32;
    v4 = v1;
    v5 = v2;
    v6 = v1;
    do {
        v7 = v4 >> 1;
        v8 = ((char *)((void *)v5)) + ((v7 + (v4 & 0xfffffffffffffffe)) << 6);
        if (*(int32_u *)v8 >= v3) {
            v4 = v7;
        } else {
            v4 = ~v7 + v6;
            v5 = ((struct s_142e82730_32 *)(((char *)(v8)) + 192));
        }
        v6 = v4;
    } while (v6 > 0);
    v9 = ((char *)((void *)v2)) + ((uint32_t)((uint64_t)v1 * 3) << 6);
    if (v5 == v9 || v5->f0x0_32 != (uint32_t)v3) {
        return 7;
    }
    v10 = v5->f0xa0_64;
    if (v10 == 0) {
        v11 = v5->f0xb8_8;
        if ((v11 & 2) == 0) {
            v12 = v11;
        } else {
            v13 = VCALL(a2, 57)(a2, a2, v10, v9);
            if (v13 != this->f0x58_64) {
                return 7;
            }
            v12 = v5->f0xb8_8;
        }
        if ((v12 & 4) != 0) {
            v14 = VCALL(a2, 61)(a2);
            if (v14 != this->f0x58_64) {
                return 7;
            }
        }
    } else if (((uint8_t (*)(FD_ANYARGS))((fn_t)v10))(((uint64_t)v5 + 31) & 0xfffffffffffffff0, a2, v10, v9)   == 0) {
        return 7;
    }
    v15 = *(uint32_u *)&g_14abbef40;
    sub_142e82840(((struct s_140001550_33 *)(((char *)((void *)v5)) + 8)), a2);
    v5->f0x8_32 = v15;
    this->f0x60_32 = v15;
    return 7;
}

void sub_142e82840(struct s_142e82840_0 *a1, struct s_142e82840_1 *a2)
{
    if (a2->f0x10_32 == 32) {
        a1->f0x4_32 = (uint32_t)sub_1452f70d0(a2->f0xc8_32, a2->f0xcc_32, 0, 0);
    }
    return;
}

uint64_t sub_142e82870(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14638e010 *)((struct class_14638e010 *)((uint64_t)a1 - 32)))->vf0(a2)));
}

int8_t class_14638e010__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x87f50b35) | (a2 == 0x7e653152);
}

void *class_14638e010__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7e653152;
    return a2;
}

uint128_t sub_142e828b0(struct s_142e828b0_0 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 0x2a90) = 0;
    a1->f0x2b64_64 = 0;
    a1->f0x2b70_32 = 0;
    a1->f0x2bac_8 = 0;
    return sub_1418a3e30(((char *)((void *)a1)) + 0x2b30);
}

uint64_t sub_142e828f0(struct s_142e828f0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = ((char *)((void *)a1)) + 7600;
    v2 = sub_145211700(((struct class_1466d26b0 *)(v1)));
    v3 = a1->f0x2b9c_32;
    if (v3 >= (uint32_t)v2) {
        return 0;
    }
    v4 = *(uint32_u *)(((char *)(sub_1451c86c0(v1, v3))) + 104);
    return ((uint64_t)(sub_144f200a0(v4)));
}

int8_t sub_142e82940(uint32_t a1)
{
    struct s_142e82940_32 *v1;
    uint32_t v2;

    if (a1 != 0x1ffff) {
        v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
        if ((~v2 & v1->f0x30_32) == 0 && (v2 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            return v1->f0x0_64 != 0;
        }
    }
    return 0;
}

void sub_142e82990(struct s_142e829d0_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (uint32_t)sub_142e829d0(a1, a2);
    if (v1 >= 0) {
        v2 = (uint64_t)a1 + (uint64_t)(uint32_t)v1 * 40 + 5354;
        v3 = *(uint8_t *)v2;
        if ((v3 & 1) == 0) {
            *(uint8_t *)v2 = v3 | 1;
        }
    }
    return;
}

int32_t sub_142e829d0(struct s_142e829d0_0 *a1, void *a2)
{
    uint32_t v1, v5, v6, v7;
    struct s_142e829d0_32 *v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x1c98_32;
    if (v1 - 1 > 49) {
        return 0xffffffff;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = ((char *)((void *)a1)) + 5336;
    v4 = 0;
    do {
        v5 = *(uint32_u *)v3;
        if (v5 == 0x1ffff) goto continue_142e82a3c;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) {
            return v4;
        }
    continue_142e82a3c:
        v4 = v4 + 1;
        v3 = ((char *)(v3)) + 40;
    } while (v1 != v4);
    return 0xffffffff;
}

void sub_142e82a60(struct s_142e82a60_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1->f0x2b64_32 <= 1) {
        a1->f0x2b64_32 = a2;
    }
    v1 = a1->f0x2b68_32;
    if (v1 == 0 || v1 == 0xe4df46d5) {
        a1->f0x2b68_32 = 0;
    }
    return;
}

int32_t sub_142e82a90(struct s_142e82a90_0 *a1, uint64_t a2)
{
    uint32_t v1, v15, v19, v22;
    uint64_t v2, v5, v6, v14, v17, v18, v21;
    struct s_142e82a90_32 *v3;
    void *v4, *v7, *v11;
    uint32_t v8, v9, v10, v12;
    struct s_142e82a90_33 *v13;
    struct s_142e82a90_34 *v16;
    struct s_142e82a90_35 *v20;

    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = ((char *)((void *)a1)) + 5320;
        v5 = 0;
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v5 * 40;
            if ((*(uint8_t *)(((char *)(v7)) + 34) & 1) == 0) goto continue_b27;
            v8 = *(uint32_u *)(((char *)(v7)) + 16);
            if (v8 == 0x1ffff) goto continue_b27;
            v9 = v8 & 0x1ffff;
            v10 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v3->f0x30_32) != 0) goto continue_b27;
            if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b27;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) goto continue_b27;
            v12 = *(uint32_u *)(((char *)(v11)) + v9 * v3->f0x8_32 + 156);
            if ((uint8_t)sub_144db7b40(v12) != 0) goto continue_b27;
            v13 = (struct s_142e82a90_33 *)sub_144da10f0(v12);
            v14 = sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v13)) + 288)), 429);
            if ((uint32_t)v14 == -1) goto continue_b27;
            v15 = v13->f0x1a4_32;
            if (v15 >= 1) {
                v16 = ((struct s_140070be0_0 *)(((char *)((void *)v13)) + 424));
                v17 = v15;
                do {
                    if ((v16->f0x0_32 ^ (uint32_t)v14) > 255) goto continue_b13;
                    if ((v16->f0x4_32 & 0x7fffffff) == 0x1422853f) {
                        v18 = v16->f0x8_64;
                        goto L_b24;
                    }
                continue_b13:
                    v16 = ((struct s_140070be0_0 *)(((char *)((void *)v16)) + 16));
                    v17 = v17 - 1;
                } while (v17 != 0);
            }
            v19 = v13->f0x28c_32;
            if (v19 < 1) goto continue_b27;
            v20 = ((struct s_140c8f740_41 *)(((char *)((void *)v13)) + 656));
            v21 = v19;
            do {
                if ((v20->f0x0_32 ^ (uint32_t)v14) > 255) goto continue_142e82bdf;
                v22 = v20->f0x4_32;
                if (((uint32_t)v22 & 0x7fffffff) != 0x1422853f) goto continue_142e82bdf;
                if (v22 < 0) {
                    v18 = v20->f0x10_64;
                    goto L_b24;
                }
                v18 = v20->f0x8_64;
                goto L_b24;
            continue_142e82bdf:
                v20 = ((struct s_140c8f740_41 *)(((char *)((void *)v20)) + 24));
                v21 = v21 - 1;
            } while (v21 != 0);
            goto continue_b27;
        L_b24:
            if (v18 == a2 && (((uint32_t)(int8_t)v14 & 0xffffff00) | (uint8_t)v14) == 3) {
                v2 = (uint32_t)(v6 + 1);
                if ((int32_t)v6 > 1) {
                    return v2;
                }
                v6 = v2;
            }
        continue_b27:
            v5 = v5 + 1;
        } while (v5 != (uint64_t)v1);
        v2 = v6;
    }
    return v2;
}

void sub_142e82c50(struct s_142e82c50_0 *a1)
{
    void *v1, *v15, *v16, *v23, *v24, *v49, *v74;
    int32_t v2, v13;
    struct s_142e82c50_32 *v3, *v8;
    uint32_t v4, v6, v10, v18, v20, v21, v22, v28, v30, v31, v38, v44, v47, v48, v51, v53, v54, v57, v58,
        v60, v61, v66, v68, v70, v72, v75, v76, v77, v78;
    struct s_142e82c50_33 *v5, *v7;
    bool v9, v11, v45, v62;
    struct s_142e82c50_34 *v12;
    uint128_t v14, v33, v34, v35, v41, v42;
    uint64_t v17, v32, v50, v52, v55, v64, v67;
    struct s_142e82c50_36 *v19;
    struct s_142e82c50_37 *v25;
    uint8_t v26, v56, v63;
    struct s_144753a80_0 *v27;
    struct s_142e82c50_38 *v29;
    float v36, v37;
    struct s_142e82c50_39 *v39;
    struct s_142e82c50_40 *v40;
    struct s_142e82c50_41 *v43;
    struct s_142e82c50_42 *v46;
    struct s_142e82c50_46 *v59;
    struct s_142e82c50_43 *v65;
    struct s_142e82c50_47 *v69;
    struct s_142e82c50_44 *v71;
    struct s_142e82c50_45 *v73;
    uint64_t local_128;
    uint32_t local_11c;
    uint8_t local_118[24];
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a1->f0x2bb2_8 != 1) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 7600;
    local_128 = (uint64_t)a1;
    v2 = (uint32_t)sub_145211700(((struct class_1466d26b0 *)(v1)));
    if (v2 < 1) {
        v3 = NULL;
        v4 = 0xffffffff;
        v5 = NULL;
    } else {
        v6 = 0;
        v3 = NULL;
        v5 = NULL;
        v4 = 0xffffffff;
        do {
            v7 = (struct s_142e82c50_33 *)sub_1451c86c0(v1, v6);
            v8 = (struct s_142e82c50_32 *)sub_144f200a0(v7->f0x68_32);
            if (v8 == NULL) goto continue_b7;
            if ((uint8_t)sub_141147520(v8, 0) == 0) goto continue_b7;
            if (__builtin_expect(!!((uint8_t)sub_144da28f0(v8->f0x9c_32) != 0), 1)) {
                v3 = v8;
                v4 = v6;
                v5 = v7;
                goto L_b11;
            }
            v9 = v3 == NULL;
            v3 = v9 ? v8 : v3;
            v5 = v9 ? v7 : v5;
            v4 = v9 ? v6 : v4;
        continue_b7:
            v10 = v6 + 1;
            v6 = v10;
        } while ((uint32_t)v2 != v6);
    }
L_b11:
    *(uint64_u *)local_118 = 0;
    *(uint64_u *)&local_118[8] = 0x7f7fffffffffffff;
    *(uint16_u *)&local_118[16] = 0;
    *(uint8_t *)&local_118[18] = 0;
    v11 = v3 == NULL;
    if (__builtin_expect(!!(v11), 1)) {
    } else {
        v12 = (struct s_142e82c50_34 *)sub_1407d4540(v3->f0x9c_32);
        local_a8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_a8, &local_b8);
        v13 = *(uint32_u *)(local_128 + 7320);
        if (__builtin_expect(!!(v13 < 1), 1)) {
        } else {
            v14 = local_b8;
            v15 = (void *)local_128;
            local_11c = v4;
            *(ptr_u *)&local_f8[24] = v12;
            v16 = ((char *)(v15)) + 5336;
            v17 = 0;
            for (;;) {
                *(uint32_u *)&local_f8[12] = 0x7f7fffff;
                *(uint16_u *)&local_f8[16] = 0;
                *(uint8_t *)&local_f8[18] = 0;
                v18 = *(uint32_u *)v16;
                if (v18 == 0x1ffff) goto continue_b36;
                v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v20 = v18 & 0x1ffff;
                v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                v22 = ~v21 & v19->f0x30_32;
                if (v22 != 0) goto continue_b36;
                if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) goto continue_b36;
                v23 = (void *)v19->f0x0_64;
                v24 = ((char *)(v23)) + v20 * v19->f0x8_32;
                *(ptr_u *)local_f8 = v24;
                *(uint32_u *)&local_f8[8] = v17;
                if (v23 == NULL) goto continue_b36;
                if (v24 == v12) {
                    v25 = (struct s_142e82c50_37 *)sub_144da10f0(v12->f0x9c_32);
                    if (v25 == NULL) {
                        v26 = 0;
                    } else {
                        v27 = (struct s_144753a80_0 *)sub_144f3ea40(((struct class_146628a10 *)(v25->f0x650_64)), 82);
                        if (v27 == NULL) {
                            v26 = 0;
                        } else {
                            if ((uint8_t)sub_144753a80(v27) == 0) break;
                            v26 = 1;
                        }
                    }
                    v28 = v3->f0x9c_32;
                    v29 = (struct s_142e82c50_38 *)sub_144f68b80(v28);
                    if (v29 == NULL) {
                        v30 = v28;
                    } else {
                        v31 = v29->f0x10_32;
                        if (((uint8_t)v31 & 8) != 0 || (~v26 & (uint8_t)((v31 & 4) >> 2)) != 0) break;
                        v30 = v28;
                    }
                } else {
                    v30 = v3->f0x9c_32;
                }
                v32 = sub_1416deaf0(((struct s_1400016d0_33 *)(v24)), v30);
                v4 = local_11c;
                v12 = ((struct s_140001440_32 *)(*(ptr_u *)&local_f8[24]));
                if ((uint8_t)v32 == 0) goto continue_b36;
                *(uint8_t *)&local_f8[16] = (uint8_t)sub_14467c050(((struct s_1400016d0_33 *)(v24)), v3);
                local_d8 = *(uint128_t *)(((char *)(v24)) + 112);
                sub_144dc3790(&local_d8, &local_c8);
                v33 = v_fsub32x4(v14, local_c8);
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                v37 = as_f32(rsqrtss(as_u32(v36)));
                *(uint32_u *)&local_f8[12] = (uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(-0.5f, v37 * v37 * v36, 0.5f), v37, v37) * v36);
                v38 = *(uint32_u *)(((char *)(v24)) + 156);
                *(uint8_t *)&local_f8[17] = (uint8_t)sub_144e2dfb0(v38) ^ 1;
                v39 = (struct s_142e82c50_39 *)sub_14526f780(v38);
                if (v39 != NULL) {
                    v40 = (struct s_142e82c50_40 *)v39->f0x1b80_64;
                    if (v40 != NULL && (v40->f0x18_8 & 1) != 0) {
                        if ((uint8_t)sub_140876e50(v3, v40) == 0) {
                            *(uint8_t *)&local_f8[18] = 1;
                        }
                    }
                }
                if ((uint8_t)sub_142e83900(((struct s_142e83900_0 *)(local_f8)), ((struct s_142e83900_0 *)(local_118))) == 0) {
                } else {
                    v41 = *(uint128_u *)local_f8;
                    *(uint64_u *)&local_118[16] = *(uint64_u *)&local_f8[16];
                    *(uint128_t *)local_118 = v41;
                }
            continue_b36:
                v17 = v17 + 1;
                if ((uint64_t)v13 == v17) goto L_b37;
                v16 = ((char *)(v16)) + 40;
            }
            v42 = *(uint128_u *)local_f8;
            v4 = local_11c;
            *(uint64_u *)&local_118[16] = *(uint64_u *)&local_f8[16];
            *(uint128_t *)local_118 = v42;
        }
    }
L_b37:
    v43 = (struct s_142e82c50_41 *)local_128;
    v44 = v43->f0x2ae0_32;
    v45 = v44 == 0x1ffff;
    if (__builtin_expect(!!(!v45), 1)) {
        v46 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v47 = v44 & 0x1ffff;
        v48 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2));
        if ((~v48 & v46->f0x30_32) == 0) {
            if ((v48 & 0x7fe0000) == (v44 & 0xfffe0000)) {
                v49 = (void *)v46->f0x0_64;
                if (__builtin_expect(!!(v49 != NULL), 1)) {
                    v50 = v47 * v46->f0x8_32;
                    v51 = v43->f0x2b94_32;
                    if (v51 != 0) {
                        v52 = v51;
                    } else {
                        v53 = (uint32_t)sub_144fd53c0();
                        v43->f0x2b94_32 = v53;
                        v52 = v53;
                    }
                    if (!v11 && v5 != NULL) {
                        if ((uint8_t)sub_142e83940(v52, *(uint32_u *)(((char *)(v49)) + v50 + 156), v3->f0x9c_32, v5->f0x80_32, v5->f0xa8_32) != 0) {
                            *(uint64_u *)local_118 = 0;
                            *(uint32_u *)&local_118[8] = 0xffffffff;
                            v43->f0x2b94_32 = 0;
                            sub_14156dcf0(((struct s_140a4e4b0_38 *)(v3)), 1, 0, 0, 0);
                            v54 = v43->f0x2ae0_32;
                            goto L_b48;
                        }
                    }
                    v55 = *(uint64_u *)local_118;
                    v54 = v44;
                    v56 = v45;
                    v57 = -(int32_t)v11 | v4 | -(int32_t)(v55 == 0);
                    goto L_b51;
                }
            }
        }
    }
    v43->f0x2b94_32 = 0;
    v58 = v43->f0x2af8_32;
    if (__builtin_expect(!!(v58 != 0x1ffff), 0)) {
        v59 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v60 = *(uint32_u *)(v59->f0x28_64 + ((uint64_t)(v58 & 0x1ffff) << 2));
        v61 = ~v60 & v59->f0x30_32;
        if (v61 != 0 || (v60 & 0x7fe0000) != (v58 & 0xfffe0000) || v59->f0x0_64 == 0) {
            v54 = v44;
        } else {
            v43->f0x2af8_32 = 0x1ffff;
            v54 = v44;
        }
    } else {
        v54 = v44;
    }
L_b48:
    v55 = *(uint64_u *)local_118;
    v62 = v55 == 0;
    v57 = -(int32_t)v11 | v4 | -(int32_t)v62;
    if (v54 == 0x1ffff) {
        v63 = v62;
        v64 = 0;
        goto L_b55;
    }
    v56 = v54 == 0x1ffff;
L_b51:
    v65 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v66 = v54 & 0x1ffff;
    v67 = (uint64_t)v66 << 2;
    v68 = *(uint32_u *)(v65->f0x28_64 + v67);
    if (__builtin_expect(!!((~v68 & v65->f0x30_32) == 0), 0)) {
        if ((v68 & 0x7fe0000) == (v54 & 0xfffe0000)) {
            v63 = v55 == v65->f0x8_32 * v66 + v65->f0x0_64;
            if (v56 == 0) goto L_b82;
            v64 = 0;
            goto L_b55;
        }
    }
    v63 = v55 == 0;
    if (v56 != 0) {
        v43 = (struct s_142e82c50_41 *)local_128;
        v64 = 0;
        goto L_b55;
    }
    v43 = (struct s_142e82c50_41 *)local_128;
L_b82:
    v69 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v70 = *(uint32_u *)(v69->f0x28_64 + v67);
    if ((~v70 & v69->f0x30_32) != 0) {
        v64 = 0;
    } else if ((v70 & 0x7fe0000) != (v54 & 0xfffe0000)) {
        v64 = 0;
    } else {
        v64 = v66 * v69->f0x8_32 + v69->f0x0_64;
    }
L_b55:
    if (v64 != v55) {
        if (__builtin_expect(!!(v55 == 0), 0)) {
            v54 = 0x1ffff;
        } else {
            v71 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v72 = (uint32_t)((v55 - v71->f0x0_64) / v71->f0x8_32) & 0x1ffff;
            v54 = (*(uint32_u *)(v71->f0x28_64 + ((uint64_t)v72 << 2)) & 0xfffe0000) | v72;
        }
        v43->f0x2ae0_32 = v54;
    }
    v43->f0x2b98_32 = *(uint32_u *)&local_118[8];
    if (!v11) {
        if (v54 != 0x1ffff) {
            v73 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v74 = (void *)v73->f0x28_64;
            v75 = *(uint32_u *)(((char *)(v74)) + ((uint64_t)(v54 & 0x1ffff) << 2));
            v76 = v73->f0x30_32;
            if ((~v75 & v76) == 0) {
                if ((v75 & 0x7fe0000) == (v54 & 0xfffe0000) && v73->f0x0_64 != 0) {
                    if (v63 == 0) {
                        sub_142e839b0(v43, v3);
                    } else {
                        v77 = v43->f0x2af8_32;
                        if (v77 == 0x1ffff) {
                            sub_142e839b0(v43, v3);
                        } else {
                            v78 = *(uint32_u *)(((char *)(v74)) + ((uint64_t)(v77 & 0x1ffff) << 2));
                            if ((~v78 & v76) != 0) {
                                sub_142e839b0(v43, v3);
                            } else if ((v78 & 0x7fe0000) != (v77 & 0xfffe0000)) {
                                sub_142e839b0(v43, v3);
                            }
                        }
                    }
                }
            }
        }
    }
    if (v43->f0x2b9c_32 != v57) {
        v43->f0x2b9c_32 = v57;
    }
    sub_140f58e20(v43, v3);
    return;
}

void sub_142e833b0(struct s_142e833b0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x2bb1_8 == 1), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_142e833e0(((struct s_142e833e0_0 *)(a1))) != 0), 1)) {
            sub_142e834d0(((struct s_140068730_0 *)(a1))); return;
        }
    }
    return;
}

int32_t sub_142e833e0(struct s_142e833e0_0 *a1)
{
    void *v1, *v8;
    uint128_t v2, v3, v4, v5, v7;
    float v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x2ab0_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 18))(v1)   == 0) {
            return (uint32_t)(0.0f != a1->f0x2b78_f32);
        }
    }
    sub_145431080(((struct s_1400016d0_33 *)(a1)), &local_28, 0);
    sub_1405bbb20(a1, &local_38);
    v2 = local_28;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        return 0;
    }
    v3 = local_38;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return 0;
    }
    v4 = v_fsub32x4(v2, v3);
    v5 = atan2f(as_f32((uint32_t)v3) - as_f32((uint32_t)v2), v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    v6 = as_f32((uint32_t)v5) * 57.295776f;
    v7 = insert128(v5, (uint32_t)-(int32_t)(v6 == 0.0f), 0, 32);
    a1->f0x2b78_32 = v_select32x4(v7, u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v5, as_u32(v6), 0, 32));
    v8 = (void *)a1->f0x2ab0_64;
    if (v8 == NULL) {
        return 1;
    }
    VCALL(v8, 19)(v8, v7, u128(0x3f8000003f800000, 0x3f8000003f800000));
    return 1;
}

void sub_142e834d0(struct s_142e834d0_0 *a1)
{
    uint128_t xmm3;
    int32_t v1, v16;
    struct s_142e834d0_32 *v2;
    void *v3, *v9, *v10;
    uint64_t v4, v5, v18, v20, v23, v24;
    uint32_t v6, v7, v8, v11, v14, v17, v19, v27;
    struct s_142e834d0_33 *v12;
    struct s_142e834d0_34 *v13;
    uint128_t v15;
    float v21, v22, v26, v28, v29;
    struct s_142e834d0_36 *v25;
    uint8_t local_5a8[48];
    uint128_t local_578;
    uint8_t local_560[1204];

    v1 = a1->f0x1c98_32;
    *(ptr_u *)&local_5a8[32] = a1;
    *(uint32_u *)&local_560[1200] = 0;
    if (v1 < 1) {
        *(uint8_t *)(*(uint64_u *)&local_5a8[32] + 0x2bb1) = 0;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(ptr_u *)&local_5a8[32];
    *(uint64_u *)&local_5a8[40] = 0;
    v4 = ((int64_t)v1 << 3) + ((int64_t)v1 << 5);
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v3)) + v5 + 5336);
        if (v6 == 0x1ffff) goto continue_b11;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v2->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b11;
        v9 = (void *)v2->f0x0_64;
        if (v9 == NULL) goto continue_b11;
        v10 = ((char *)(v9)) + v7 * v2->f0x8_32;
        v11 = *(uint32_u *)(((char *)(v10)) + 156);
        v12 = (struct s_142e834d0_33 *)sub_14526f780(v11);
        if (v12 == NULL) goto continue_b11;
        v13 = (struct s_142e834d0_34 *)sub_145451d80(v12);
        if (v13 != NULL) {
            if (v13->f0x74_32 != 0) {
                v14 = *(uint32_u *)(*(uint64_u *)&local_5a8[32] + 0x2b78);
                local_578 = *(uint128_t *)(((char *)(v10)) + 112);
                v15 = sub_1405bc000(v14, &local_578, v11);
                v16 = *(uint64_u *)&local_5a8[40];
                v17 = v16 + 1;
                v18 = (uint64_t)local_5a8 + (int64_t)v16 * 24;
                *(uint32_u *)&local_560[1200] = v17;
                *(ptr_u *)(v18 + 72) = v12;
                *(ptr_u *)(v18 + 80) = ((char *)((void *)v13)) + 116;
                v3 = *(ptr_u *)&local_5a8[32];
                *(uint32_u *)(v18 + 88) = v15;
                *(uint64_u *)&local_5a8[40] = v17;
                xmm3 = __clobbered_xmm3;
                goto continue_b11;
            }
        }
        v3 = *(ptr_u *)&local_5a8[32];
        v12->f0x181c_32 = 0;
    continue_b11:
        v5 = v5 + 40;
    } while (v4 != v5);
    v19 = *(uint32_u *)&local_560[1200];
    if (v19 < 2) {
        if (v19 == 0) {
            *(uint8_t *)(*(uint64_u *)&local_5a8[32] + 0x2bb1) = 0;
            return;
        }
        v20 = 1;
        v21 = 0.0f;
    } else {
        qsort(local_560, (int64_t)(int32_t)v19, 24, sub_142e837d0);
        v20 = v19;
        xmm3 = __clobbered_xmm3;
        v21 = -0.5f;
    }
    if (v19 > 1) {
        v22 = 1.0f / (float)(int64_t)(uint64_t)(uint32_t)(v20 - 1);
    } else {
        v22 = 0.0f;
    }
    v23 = (uint64_t)local_560;
    v24 = 0;
    do {
        v25 = ((struct s_140395ba0_33 *)(*(ptr_u *)(v23 + 8)));
        if (v25 == NULL) {
            v26 = 0.0f;
            goto continue_b29;
        }
        v27 = v25->f0x0_32;
        if (v27 == 3) {
            v28 = v25->f0x4_f32;
            if (!(*(float_u *)(v23 + 16) > 0.0f)) {
                v26 = v28 * -0.5f;
            } else {
                v26 = v28 * 0.5f;
            }
        } else if (v27 == 2) {
            v29 = v25->f0x4_f32;
            v26 = v29 * as_f32((uint32_t)sub_145255c10(*(uint16_u *)((*(uint64_u *)(*(uint64_u *)v23 + 8) & 0xfffffffffffffff0) + 248), -0.5f, 0.5f));
            xmm3 = __clobbered_xmm3;
        } else if (v27 != 1) {
            v26 = 0.0f;
        } else {
            v26 = f32_fma(v22, (float)(int64_t)(uint64_t)(uint32_t)v24, v21) * v25->f0x4_f32;
        }
    continue_b29:
        v24 = v24 + 1;
        *(float_u *)(*(uint64_u *)v23 + 6172) = v26;
        v23 = v23 + 24;
    } while ((uint32_t)v20 != v24);
    *(uint8_t *)(*(uint64_u *)&local_5a8[32] + 0x2bb1) = 0;
    return;
}

int32_t sub_142e837d0(struct s_142e837d0_0 *a1, struct s_142e837d0_1 *a2)
{
    return ((uint32_t)!(a2->f0x10_f32 >= a1->f0x10_f32) - 1) | 1;
}

uint64_t sub_142e837f0(struct s_142e837f0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x0_32;
    a1->f0x4_8 = a1->f0x4_8 & 0xbf;
    v2 = (v1 & 0xffffff9f) | 0x20;
    a1->f0x0_32 = v2;
    v3 = (void *)a1->f0x10_64;
    a1->f0x10_64 = (uint64_t)a2;
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v4 = VCALL(v3, 0)(v3, 1);
    }
    a1->f0x80_32 = a3;
    return v4;
}

int32_t sub_142e83830(void *a1, void *a2)
{
    uint64_t r14;
    void *v1;
    int32_t v2, v10;
    uint64_t v3, v6;
    uint32_t v4, v5;
    uint128_t v7, v8, v9;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((char *)(a1)) + 7600;
    v2 = (uint32_t)sub_145211700(((struct class_1466d26b0 *)(v1)));
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = (r14 & 0xffffffffffffff00) | 1;
        do {
            v5 = *(uint32_u *)(((char *)(sub_1451c86c0(v1, v4))) + 104);
            v6 = ((uint64_t)(sub_144f200a0(v5)));
            if (v6 != 0) {
                local_78 = *(uint128_t *)(v6 + 112);
                sub_144dc3790(&local_78, &local_68);
                v7 = v_fsub32x4(local_68, *(uint128_u *)a2);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                if (100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
            }
            v10 = v4 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v10 < v2);
            v4 = v10;
        } while (v4 != (uint32_t)v2);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_142e83900(struct s_142e83900_0 *a1, struct s_142e83900_1 *a2)
{
    uint64_t rax;
    uint8_t v1;

    v1 = a1->f0x10_8;
    if (v1 != a2->f0x10_8) {
        if (v1 != 0) {
            rax = (rax & 0xffffffffffffff00) | 1;
            return rax;
        }
    } else {
        if (a1->f0x12_8 == 0) {
            rax = (rax & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(a2->f0x12_8 != 0), 0)) {
                return rax;
            }
        }
        if (a1->f0x11_8 == 1) {
            rax = (rax & 0xffffffffffffff00) | 1;
            if (a2->f0x11_8 != 1) {
                return rax;
            }
        }
        rax = (rax & 0xffffffffffffff00) | 1;
        if (a2->f0xc_f32 > a1->f0xc_f32) {
            return rax;
        }
    }
    rax = 0;
    return rax;
}

int32_t sub_142e83940(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    struct s_142e83940_32 *v5;

    v1 = a5;
    if (a1 != 0) {
        v2 = (uint32_t)sub_140fabc90(a4);
        if (((a1 != v2) & ((int32_t)(a1 - v2) > -1)) != 0) {
            return 0;
        }
    }
    v3 = sub_1430116f0();
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (((v1 != 2) | (uint8_t)v3) != 1) {
        return v4;
    }
    v5 = (struct s_142e83940_32 *)sub_140a3ab00(a2, a3);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141960cf0(v5->f0x9c_32) != 0) {
        return v4;
    }
    return 0;
}

void sub_142e839b0(struct s_142e839b0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v12, v13, v16, v18, v20, v21, v24, v29, v31, v32, v33, v34,
        v38, v40, v41, v42, v48, v49, v52;
    struct s_142e839b0_38 *v2;
    struct s_142e839b0_32 *v6;
    void *v8, *v11, *v19;
    struct s_142e839b0_33 *v14;
    struct s_142e839b0_34 *v15;
    struct s_142e839b0_35 *v17;
    uint64_t v22, v27, v28, v35, v39, v47, v50, v51;
    uint128_t v23, v26, v43, v44, v45;
    int32_t v25;
    float v30, v46;
    struct s_142e839b0_36 *v36;
    struct s_142e839b0_37 *v37;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x2af8_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) != 0 || (v3 & 0x7fe0000) != (v1 & 0xfffe0000) || v2->f0x0_64 == 0) {
            v4 = v1;
        } else {
            a1->f0x2af8_32 = 0x1ffff;
            v4 = 0x1ffff;
        }
    } else {
        v4 = 0x1ffff;
    }
    v5 = a1->f0x2ae0_32;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v7 = v5 & 0x1ffff;
    v8 = (void *)v6->f0x28_64;
    v9 = v6->f0x30_32;
    local_e0 = (uint64_t)v8;
    v10 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v7 << 2));
    if ((~v10 & v9) != 0) {
        return;
    }
    if ((v10 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return;
    }
    v11 = (void *)v6->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = v6->f0x8_32;
    v13 = v7 * v12;
    *(uint64_u *)local_e8 = v12;
    v14 = (struct s_142e839b0_33 *)sub_144ef6310(*(uint32_u *)(((char *)(v11)) + v13 + 156));
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_142e839b0_34 *)sub_144fce000(v14->f0x14_32);
    if (v15 == NULL) {
        return;
    }
    v16 = v15->f0x70_32;
    if (v16 == 0x1ffff) {
        return;
    }
    v17 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
    v18 = v16 & 0x1ffff;
    v19 = (void *)v17->f0x28_64;
    local_c0 = (uint64_t)v19;
    v20 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v18 << 2));
    v21 = v17->f0x30_32;
    local_d4 = v21;
    if ((~v20 & v21) != 0 || (v20 & 0x7fe0000) != (v16 & 0xfffe0000)) {
        return;
    }
    v22 = v17->f0x0_64;
    if (v22 == 0) {
        return;
    }
    v23 = *(uint128_t *)(((char *)(a2)) + 112);
    local_f0 = (uint64_t)v11;
    local_88 = v23;
    v24 = v17->f0x8_32;
    sub_144dc3790(&local_88, &local_98);
    v25 = a1->f0x1c98_32;
    if (v25 < 1) {
        return;
    }
    v26 = local_98;
    local_d0 = v22;
    local_f8 = 0;
    v27 = ((int64_t)v25 << 3) + ((int64_t)v25 << 5);
    local_c8 = v18 * v24 + v22;
    v28 = 0;
    v29 = v24;
    v30 = 100000000.0f;
    do {
        v31 = *(uint32_u *)(((char *)((void *)a1)) + v28 + 5336);
        if (v31 == 0x1ffff) goto continue_b28;
        v32 = v31 & 0x1ffff;
        v33 = *(uint32_u *)(local_e0 + ((uint64_t)v32 << 2));
        if ((~v33 & v9) != 0 || (v33 & 0x7fe0000) != (v31 & 0xfffe0000)) goto continue_b28;
        v34 = v32 * *(uint32_u *)local_e8;
        if (v34 == v13) goto continue_b28;
        v35 = v34 + local_f0;
        v36 = (struct s_142e839b0_36 *)sub_144ef6310(*(uint32_u *)(v35 + 156));
        if (__builtin_expect(!!(v36 != NULL), 0)) {
            v37 = (struct s_142e839b0_37 *)sub_144fce000(v36->f0x14_32);
            if (v37 != NULL) {
                v38 = v37->f0x70_32;
                if (v38 == 0x1ffff) {
                    v39 = 0;
                    v40 = v29;
                } else {
                    v41 = v38 & 0x1ffff;
                    v42 = *(uint32_u *)(local_c0 + ((uint64_t)v41 << 2));
                    if ((~v42 & local_d4) != 0) {
                        v39 = 0;
                        v40 = v29;
                    } else {
                        v40 = v29;
                        if ((v42 & 0x7fe0000) != (v38 & 0xfffe0000)) {
                            v39 = 0;
                        } else {
                            v39 = v41 * v29 + local_d0;
                        }
                    }
                }
                if (v39 != local_c8) {
                    v29 = v40;
                    goto continue_b28;
                }
                local_b8 = *(uint128_t *)(v35 + 112);
                sub_144dc3790(&local_b8, &local_a8);
                v43 = v_fsub32x4(local_a8, v26);
                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
                local_f8 = v30 > v46 ? v35 : local_f8;
                v29 = v29;
                v30 = f32_min_x86(v46, v30);
                goto continue_b28;
            }
        }
        v29 = v29;
    continue_b28:
        v28 = v28 + 40;
    } while (v27 != v28);
    v47 = local_f8;
    if (v47 == 0) {
        return;
    }
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v48 = v4 & 0x1ffff;
        v49 = *(uint32_u *)(local_e0 + ((uint64_t)v48 << 2));
        if ((~v49 & v9) != 0) {
            v50 = 0;
        } else {
            v51 = local_f0;
            if ((v49 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v50 = 0;
            } else {
                v50 = v48 * *(uint32_u *)local_e8 + v51;
            }
        }
    } else {
        v50 = 0;
    }
    if (v50 != v47) {
        v52 = (uint32_t)((v47 - local_f0) / *(uint64_u *)local_e8) & 0x1ffff;
        a1->f0x2af8_32 = (*(uint32_u *)(local_e0 + ((uint64_t)v52 << 2)) & 0xfffe0000) | v52;
    }
    return;
}

int32_t sub_142e83db0(struct s_142e83db0_0 *a1)
{
    struct s_140b162f0_0 *v1;
    uint64_t v2, v3, v9, v12, v19, v27, v29;
    float v4;
    uint128_t v5, v35, v36, v37, v38, v39;
    struct s_142e83db0_32 *v6;
    int32_t v7, v10;
    void *v8, *v16, *v17;
    uint32_t v11, v14, v15, v21, v23, v24, v26, v30, v31, v32, v33, v34;
    struct s_142e83db0_33 *v13;
    struct s_144ef6ee0_0 *v18;
    struct s_142e83db0_35 *v20;
    struct s_142e83db0_36 *v22;
    struct s_142e83db0_37 *v25;
    struct s_142e83db0_38 *v28;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_140b162f0_0 *)sub_144fa1860(a1->f0x9c_32);
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    v4 = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), 3.0518477e-5f, 1e-6f);
    ((void * (*)(FD_ANYARGS))sub_140b162f0)(v1, 8,   &v5);
    if (v4 > as_f32((uint32_t)v5)) {
        return 0;
    }
    v6 = (struct s_142e83db0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(a1->f0x9c_32, 8);
    v7 = v6->f0x1a4_32;
    if (v7 < 1) {
        return 0;
    }
    v8 = ((char *)((void *)v6)) + 424;
    v9 = v7;
    for (;;) {
        v10 = *(uint32_u *)(((char *)(v8)) + 4);
        if (((uint32_t)v10 & 0x7fffffff) == 0x6f175677) break;
        if (v9 == 1) {
            return 0;
        }
        v8 = ((char *)(v8)) + 16;
        v9 = v9 - 1;
    }
    if (v10 < 0) {
        return 0;
    }
    v11 = *(uint32_u *)(((char *)(v8)) + 8);
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        return 0;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
    if (v13 == NULL) {
        return 0;
    }
    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    if (((v14 >> 17) & 0x3ff) != v11 >> 22) {
        return 0;
    }
    v15 = v13->f0x30_32;
    if ((v14 & v15) != v15) {
        return 0;
    }
    v16 = (void *)v13->f0x0_64;
    if (v16 == NULL) {
        return 0;
    }
    v17 = ((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32;
    if (*(uint8_t *)(((char *)(v17)) + 48) != 3) {
        return 0;
    }
    v18 = ((struct s_14057d2e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
    local_a8 = 0;
    if ((int32_t)sub_144ef66d0(v18, v17, 512, 0, __unset(stack_28), __unset(stack_30)) > 1) {
        return 0;
    }
    if ((uint8_t)sub_1400825f0(a1) == 0 || *(uint8_t *)&g_149999ff8 == 0) {
        v19 = 0;
    } else {
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v21 = 0;
        v19 = 0;
        do {
            v22 = (struct s_142e83db0_36 *)sub_144fb58e0(v21);
            if (v22 == NULL) goto continue_b29;
            v23 = v22->f0x58_32;
            v24 = v22->f0x88_32;
            if ((uint8_t)sub_1403f15c0(v23, v24) == 0) {
                v19 = v23;
                goto continue_b29;
            }
            v25 = (struct s_142e83db0_37 *)sub_144fcdfb0(v24);
            if (v25 == NULL) {
                v19 = v23;
                goto continue_b29;
            }
            v26 = v25->f0x2a78_32;
            v27 = (uint64_t)v26 & 0x1ffff;
            if (__builtin_expect(!!(v27 != 0x1ffff), 1)) {
                v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                if (v28 == NULL) {
                    v29 = 0;
                } else {
                    v30 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                    v31 = v28->f0x30_32;
                    v29 = (((v26 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v31) ^ v31)) != 0 ? 0 : v28->f0x8_32 * (uint32_t)v27 + v28->f0x0_64;
                }
            } else {
                v29 = 0;
            }
            if (v29 != (uint64_t)v17) {
                v19 = v23;
                goto continue_b29;
            }
            if (v23 == 0x1ffff) {
                return 0;
            }
            v32 = v23 & 0x1ffff;
            v33 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v32 << 2));
            if ((~v33 & v20->f0x30_32) != 0) {
                return 0;
            }
            v34 = v23 & 0xfffe0000;
            if ((v33 & 0x7fe0000) != v34 || v32 * v20->f0x8_32 + v20->f0x0_64 != (uint64_t)a1) {
                return 0;
            }
            v19 = v34;
        continue_b29:
            v21 = v21 + 1;
        } while (v21 != 110);
    }
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_68);
    local_98 = *(uint128_t *)(((char *)(v17)) + 112);
    sub_144dc3790(&local_98, &local_78);
    v35 = v_fsub32x4(local_78, local_68);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    ((void * (*)(FD_ANYARGS))sub_140b162f0)(v1, 35,   &v38);
    v39 = (uint128_t)as_u32(as_f32((uint32_t)v38) * as_f32((uint32_t)v38));
    return (v19 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v_shuffle32x4(v39, v39, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
}

void sub_142e84100(struct s_142e84100_0 *a1, struct s_142e84100_1 *a2)
{
    void *v1;
    uint32_t v2, v4, v5;
    struct s_142e84100_32 *v3;
    uint64_t v6, v7;
    struct s_142069200_0 *v8;

    sub_14030c090(a1);
    if (a2 == NULL) {
        return;
    }
    if (a1->f0x1c98_32 == 0) {
        a1->f0x2bad_8 = 0;
    }
    v1 = (void *)a1->f0x2ab0_64;
    VCALL(v1, 4)(v1, a1, a2);
    v2 = a1->f0x29e0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a943ce0));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = v3->f0x0_64;
        if (v6 != 0) {
            v7 = v4 * v3->f0x8_32;
            v8 = (struct s_142069200_0 *)sub_144f20050(a2->f0x9c_32);
            if (v8 != NULL) {
                sub_142069200(v8, v6 + v7); return;
            }
        }
    }
    return;
}

uint64_t sub_142e841c0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return VCALL(a2, 1)(a2, 0xc3c60368);
}

void sub_142e841e0(void)
{
    struct s_142e841e0_32 *v1;
    uint32_t v2, v4, v8, v10, v11, v12, v17, v20, v21;
    void *v3, *v5, *v18, *v19;
    struct s_142e841e0_33 *v6;
    uint64_t v7, v9, v13, v15, v16;
    uint8_t v14;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e40e40));
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0xffffff;
        if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b6;
        v5 = ((char *)(v3)) + v4 * v1->f0x8_32;
        if ((uint8_t)sub_140a813b0(((struct s_140032130_34 *)(v5))) != 0) goto continue_b6;
        v6 = (struct s_142e841e0_33 *)sub_141fe41d0();
        v7 = sub_142e84310(v5);
        v8 = (uint16_t)v7;
        v9 = v6->f0x10_64 + ((uint64_t)(v8 >> 5) << 2);
        v10 = v8 & 0x1f;
        if (__builtin_expect(!!(lshr32(*(uint32_u *)v9, v10) & 1), 0)) {
            v11 = *(uint32_u *)v9;
            *(uint32_u *)v9 = v11 & ~shl32(1, v10);
            if (lshr32(v11, v10) & 1) {
                v12 = atomic_add32((uint64_t)&v6->f0x20_32, 0xffffffff);
                sub_144e98dd0(((struct s_14179e3c0_0 *)(v6)), (uint32_t)v7, 0);
            }
        }
        v13 = sub_142e84310(v5);
        v14 = (uint8_t)v13 & 0x1f;
        v15 = (uint32_t)(uint16_t)v13 >> 5 << 2;
        v16 = *(uint64_u *)&g_147ed0830 + v15;
        v17 = atomic_or32(v16, shl32(1, v14));
        sub_144e98dd0(((struct s_14179e3c0_0 *)(&g_147ed0820)), (uint16_t)v13, 2);
        v18 = *(ptr_u *)&g_147ed0830;
        v19 = ((char *)(v18)) + v15;
        v20 = atomic_and32((uint64_t)v19, rol32(0xfffffffe, v14));
        VCALL(v5, 0)(v5, 1, v18);
    continue_b6:
        v21 = v2 + 1;
        v2 = v21;
    } while (v2 < v1->f0xc_32);
    return;
}

uint64_t sub_142e84310(void *a1)
{
    struct s_142e84310_32 *v1;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e40e40));
    return ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
}

void sub_142e84330(struct s_140faa810_0 *a1)
{
    sub_140faa810(a1);
    sub_1414ed020(((struct s_1414ed020_0 *)(a1)));
    sub_141a12860(((struct s_140068730_0 *)(a1))); return;
}

void sub_142e84360(struct s_142e84360_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    sub_145d0d530(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_14003d350_38 *)(a1->f0x8_64)), a3, a4); return;
}

void sub_142e84370(void *a1)
{
    sub_145211700(((struct class_1466d26b0 *)(((char *)(a1)) + 7600))); return;
}

int8_t sub_142e84380(struct s_142e84380_0 *a1, uint8_t a2)
{
    struct s_142e84380_32 *v1;
    uint8_t v2, v4;
    struct s_140a3b750_0 *v3;

    v1 = (struct s_142e84380_32 *)sub_144edb7b0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140a3b750_0 *)v1->f0x1888_64;
        if (v3 == NULL) {
            v4 = __clobbered_rcx;
        } else {
            v1 = (struct s_142e84380_32 *)sub_140a3b750(v3, a1, a2);
            v4 = (uint8_t)(uint64_t)v1;
        }
        v2 = (v3 != NULL) & v4;
    }
    return v2;
}

int32_t sub_142e843d0(struct s_142e843d0_0 *a1, struct class_146663320 *a2)
{
    uint64_t rbx;
    int32_t v1;
    uint64_t v2, v3, v10;
    void *v4;
    uint32_t v5, v7, v8, v9;
    struct s_142e843d0_32 *v6;
    struct class_146663320 *v11;

    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = ((char *)((void *)a1)) + 5336;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        do {
            if (v3 >= a1->f0x1c98_32) goto continue_b9;
            v5 = *(uint32_u *)v4;
            if (v5 == 0x1ffff) goto continue_b9;
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            v9 = ~v8 & v6->f0x30_32;
            if (v9 != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b9;
            v10 = v6->f0x0_64;
            if (v10 == 0) goto continue_b9;
            v11 = (struct class_146663320 *)a2->f0x38_64;
            if (v11 == NULL) {
                std__Xbad_function_call(v11, v10, v6, v9);
                __trap("bp");
            }
            if (((uint8_t (*)(FD_ANYARGS))v11->vt->vf2)(v11, v10 + v7 * v6->f0x8_32, v6, v9)   != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        continue_b9:
            v3 = v3 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 < (uint64_t)v1);
            v4 = ((char *)(v4)) + 40;
        } while ((uint64_t)v1 != v3);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_142e844a0(struct s_142e844a0_0 *a1, struct class_146663350 *a2)
{
    uint64_t rbx;
    int32_t v1;
    uint64_t v2, v4, v12;
    uint32_t v3, v6, v7, v9, v10, v11, v14;
    void *v5;
    struct s_142e844a0_32 *v8;
    struct class_146663350 *v13;

    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)(uint32_t)v1 * 0.64998996f));
        v4 = 0;
        v5 = ((char *)((void *)a1)) + 5336;
        v6 = 0;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        do {
            if (v4 >= a1->f0x1c98_32) goto continue_b10;
            v7 = *(uint32_u *)v5;
            if (v7 == 0x1ffff) goto continue_b10;
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            v11 = ~v10 & v8->f0x30_32;
            if (v11 != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b10;
            v12 = v8->f0x0_64;
            if (v12 == 0) goto continue_b10;
            v13 = (struct class_146663350 *)a2->f0x38_64;
            if (v13 == NULL) {
                std__Xbad_function_call(v13, v12, v8, v11);
                __trap("bp");
            }
            if (((uint8_t (*)(FD_ANYARGS))v13->vt->vf2)(v13, v12 + v9 * v8->f0x8_32, v8, v11)   != 0) {
                v14 = v6 + 1;
                if (v14 >= v3) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v6 = v14;
            }
        continue_b10:
            v4 = v4 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 < (uint64_t)v1);
            v5 = ((char *)(v5)) + 40;
        } while ((uint64_t)v1 != v4);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_142e845a0(struct s_142e845a0_0 *a1, struct s_142e845a0_1 *a2, void *a3)
{
    struct s_142e845a0_32 *v1;
    struct s_140a29650_0 *v2;
    struct s_144f02e30_0 *v3;
    void *v4, *v6;
    struct s_144f02e30_0 *v5;

    v1 = (struct s_142e845a0_32 *)sub_144edb790(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140a29650_0 *)v1->f0x1888_64;
    if (((v2 == a3) | (v2 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140a29650(v2, a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1420862f0(a2, a1, 1, __noarg) == 0) {
        return 0;
    }
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (void *)sub_144f02e30(v3, 0);
        if (v4 != NULL) {
            if ((uint8_t)sub_1420b46c0(v4, a1) == 0) {
                return 0;
            }
        }
    }
    v5 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v5 != NULL) {
        v6 = (void *)sub_144f02e30(v5, 0);
        if (v6 != NULL) {
            if ((uint8_t)sub_1420b46c0(v6, a2) == 0) {
                return 0;
            }
        }
    }
    return (uint64_t)v2;
}

void *sub_142e84670(struct s_142e84670_0 *a1, struct s_142e84670_1 *a2)
{
    struct s_142e84670_32 *v1;
    struct s_145501e50_0 *v2;
    int32_t v3;
    uint64_t v4, v12;
    struct s_142e84670_33 *v5;
    void *v6, *v13;
    uint128_t v7, v11, v14, v15, v16;
    float v8;
    struct s_1407e7cc0_0 *v9;
    uint32_t v10;
    uint8_t local_908[72];
    uint32_t local_8c0;
    uint32_t local_8bc;
    uint128_t local_8b8;
    uint128_t local_8a8;
    uint128_t local_898;
    uint128_t local_888;
    uint8_t local_878[2048];

    v1 = (struct s_142e84670_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_145501e50_0 *)sub_140f371e0(v1->f0x1c_32);
        if (v2 != NULL) {
            v3 = (uint32_t)sub_145501e50(v2, local_878, 110);
            if (v3 >= 1) {
                v4 = 0;
                do {
                    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_908 + (v4 << 3) + 144)));
                    if (v5 == NULL || v5->f0x30_8 != 3) goto continue_b7;
                    v6 = (void *)sub_142e845a0(a1, v5, a2);
                    if (__builtin_expect(!!(v6 != NULL), 1)) {
                        return v6;
                    }
                continue_b7:
                    v4 = v4 + 1;
                } while ((uint32_t)v3 != v4);
            }
        }
    }
    local_888 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_888, &local_8b8);
    if (a2 == NULL) {
        v7 = 0x42c80000;
    } else {
        v8 = a2->f0x68_f32;
        if (!(v8 > 0.0f)) {
            v7 = 0x42c80000;
        } else {
            v7 = (uint128_t)as_u32(v8);
        }
    }
    v9 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_8bc = 16;
    local_8c0 = 16;
    v10 = (uint32_t)sub_1453e2820(v9, &local_8b8, v7, ((uint64_t)(local_878)), 256, ((uint64_t)(&local_8c0)), ((uint64_t)(&local_8bc)), 0);
    if (v10 == 0) {
        return NULL;
    }
    v11 = local_8b8;
    v12 = 0;
    do {
        v13 = (void *)(*(uint64_u *)(*(uint64_u *)(local_908 + (v12 << 3) + 144) - 32) & 0xfffffffffffffff0);
        if (v13 == NULL) goto continue_b16;
        v6 = (void *)sub_142e845a0(a1, ((struct s_1400016d0_33 *)(v13)), a2);
        if (v6 != NULL) {
            local_8a8 = *(uint128_t *)(((char *)(v13)) + 112);
            sub_144dc3790(&local_8a8, &local_898);
            v14 = v_fsub32x4(v11, local_898);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x461c4000461c4000, 0x461c4000461c4000), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return v6;
            }
        }
    continue_b16:
        v12 = v12 + 1;
    } while (v10 != v12);
    return NULL;
}

int8_t sub_142e84860(void)
{
    sub_145b64740();
    return 1;
}

void sub_142e84870(struct s_142e84870_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    struct s_140a29660_0 *v3, *v4;
    struct s_142e829d0_0 *v5;

    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_145264770(*(uint32_u *)(((char *)(v2)) + 156), 3) == 0) {
        return;
    }
    v3 = (struct s_140a29660_0 *)a1->f0x1888_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        if ((uint8_t)sub_140a29660(v3, ((struct s_1400016d0_33 *)(v2))) != 0) {
            sub_142e82990(((struct class_14638e010 *)(v3)), v2);
            sub_142e82a60(((struct s_142e82a60_0 *)(v3)), a2);
            sub_140bb8a10(v3, ((struct s_1400016d0_33 *)(v2)));
            v5 = (struct s_142e829d0_0 *)sub_142e84670(((struct s_1400016d0_33 *)(v2)), ((struct s_1400f3720_51 *)(v3)));
            if ((((uint64_t)v5 >= (uint64_t)v3) | (v5 == NULL)) != 0) {
                return;
            }
            sub_140baa8c0(((struct class_14638e010 *)(v3)), ((struct s_1400016d0_33 *)(v2)));
            if ((uint8_t)sub_142e84c20(v5, ((struct s_1400016d0_33 *)(v2))) == 0) {
                return;
            }
            sub_142e82990(v5, v2);
            sub_142e82a60(((struct s_142e82a60_0 *)(v5)), a2); return;
        }
        sub_140baa8c0(((struct class_14638e010 *)(v3)), ((struct s_1400016d0_33 *)(v2)));
        v1 = a1->f0x8_64;
        v4 = (struct s_140a29660_0 *)a1->f0x1888_64;
    }
    sub_142e84980(v1, ((struct class_14638e010 *)(v4)), a2); return;
}

void sub_142e84980(uint64_t a1, struct s_142e84980_1 *a2, uint32_t a3)
{
    void *v1, *v10, *v30;
    struct s_142e84980_36 *v2;
    uint64_t v3, v4, v5, v6, v9, v11, v13, v14, v34;
    bool v7;
    int32_t v8, v15, v17, v18, v21, v25, v27, v29, v32, v33;
    struct s_142e84980_37 *v12;
    int32_t v16, v24;
    struct s_142e84980_35 *v19;
    int16_t v20, v22;
    struct s_1418e9ae0_1 *v23;
    struct s_142e84980_32 *v26;
    struct s_142e84980_33 *v28;
    struct s_142e84980_34 *v31;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (a2 == NULL) {
        a2 = (struct s_142e84980_1 *)sub_142e84670(((struct s_1400016d0_33 *)(v1)), 0);
        if (a2 == NULL) {
            v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40e40));
            if (v2->f0xc_32 == v2->f0x10_32) {
                return;
            }
            v3 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v3 == 0xfffffe) break;
                v4 = (uint64_t)(uint32_t)v3 << 2;
                v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
                v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
                v7 = v3 == v6;
                if (v3 == v6) {
                    v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                    v9 = v2->f0x28_64 + v4;
                    *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                    v10 = (void *)v2->f0x0_64;
                    if (v10 == NULL) break;
                    a2 = ((struct class_14638e010 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
                    if (v2->f0x18_64 != 0) {
                        sub_14004c030(v2, a2);
                    }
                    ((struct class_14638e010 *)((struct class_14638e010 *)a2))->ctor();
                    v11 = sub_142e84310(a2);
                    sub_144e98dd0(((struct s_14179e3c0_0 *)(&g_147ed0820)), (uint32_t)v11, 1);
                    v12 = (struct s_142e84980_37 *)sub_141fe41d0();
                    v13 = sub_142e84310(a2);
                    v14 = v12->f0x10_64 + ((uint64_t)((uint32_t)(uint16_t)v13 >> 5) << 2);
                    if ((*(uint32_u *)v14 >> ((uint32_t)v13 & 0x1f)) & 1) goto L_b12;
                    v15 = atomic_add32((uint64_t)&v12->f0x20_32, 1);
                    v16 = v15 + 1;
                    if (v16 > (int32_t)v12->f0x24_32) {
                        v17 = atomic_add32((uint64_t)&v12->f0x20_32, 0xffffffff);
                        goto L_b12;
                    }
                    v18 = atomic_or32(v14, (uint32_t)1 << ((uint8_t)v13 & 0x1f));
                    sub_144e98dd0(((struct s_14179e3c0_0 *)(v12)), (uint32_t)v13, 0);
                    goto L_b12;
                }
                v3 = v7 ? v3 : v6;
            }
            __trap("bp");
        }
    L_b12:
        if ((uint8_t)sub_142e84c20(a2, ((struct s_1400016d0_33 *)(v1))) == 0) {
            return;
        }
        v19 = (struct s_142e84980_35 *)sub_145311e50(*(uint32_u *)(((char *)(v1)) + 156));
        if (v19 != NULL) {
            v20 = v19->f0x2d8_16;
            if (v20 >= 1) {
                v21 = 0;
                v22 = v20;
                do {
                    v23 = (struct s_1418e9ae0_1 *)sub_1452cd160(v19, v21);
                    if (v23 != NULL) {
                        sub_1418e9ae0(a2, v23);
                        v22 = v19->f0x2d8_16;
                    }
                    v24 = v21 + 1;
                    v21 = v24;
                } while ((int32_t)v21 < v22);
            }
        }
    }
    sub_142e82990(a2, v1);
    sub_142e82a60(((struct s_142e82a60_0 *)(a2)), a3);
    v25 = a2->f0x29e0_32;
    if (v25 != 0x1ffff) {
        v26 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a943ce0));
        v27 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)(v25 & 0x1ffff) << 2));
        if ((~v27 & v26->f0x30_32) == 0) {
            if ((v27 & 0x7fe0000) == (v25 & 0xfffe0000) && v26->f0x0_64 != 0) {
                return;
            }
        }
    }
    v28 = (struct s_142e84980_33 *)sub_144f20050(*(uint32_u *)(((char *)(v1)) + 156));
    if (v28 == NULL) {
        return;
    }
    v29 = v28->f0x340_32;
    v30 = ((char *)((void *)a2)) + 7600;
    if (v29 != 0x1ffff) {
        v31 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a943ce0));
        v32 = v29 & 0x1ffff;
        v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
        if ((~v33 & v31->f0x30_32) == 0) {
            if ((v33 & 0x7fe0000) == (v29 & 0xfffe0000)) {
                v34 = v32 * v31->f0x8_32 + v31->f0x0_64;
                sub_141b349a0(((struct class_1466d26b0 *)(v30)), v34); return;
            }
        }
    }
    v34 = 0;
    sub_141b349a0(((struct class_1466d26b0 *)(v30)), v34); return;
}

int8_t sub_142e84c20(struct s_142e84c20_0 *a1, struct s_141a4dfa0_2 *a2)
{
    int32_t v1;

    v1 = a1->f0x1c98_32;
    if (v1 != 50) {
        a1->f0x1c98_32 = v1 + 1;
        sub_141a4dfa0(a1, ((struct s_1400ff690_0 *)(((char *)((void *)a1)) + (int64_t)v1 * 40 + 5320)), a2);
    }
    return v1 != 50;
}

void sub_142e84c60(uint32_t a1)
{
    struct s_142e84c60_33 *v1;
    uint64_t v2, v15, v17, v19;
    struct s_14591efb0_0 *v3;
    struct s_14591efb0_0 *v4;
    struct s_142e84c60_32 *v5;
    uint32_t v6, v7, v8, v10, v12, v13, v14, v16, v18;
    void *v9, *v11;
    bool v20;

    if (!(a1 == 1)) {
        if (a1 != 8) {
            return;
        }
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40e40));
        v6 = v5->f0xc_32;
        if (v6 == 0) {
            return;
        }
        v7 = v6;
        for (;;) {
            v8 = v7 - 1;
            v9 = (void *)v5->f0x0_64;
            v10 = v8 & 0xffffff;
            if (((v9 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v10 << 2)) & v5->f0x30_32) != 0)) != 0) goto continue_b9;
            v11 = ((char *)(v9)) + v10 * v5->f0x8_32;
            VCALL(v11, 0)(v11, 0);
            v12 = ((uint64_t)v11 - v5->f0x0_64) / v5->f0x8_32;
            v13 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v12 << 2)) & 0x7f000000) | v12) + 0x1000000;
            v14 = (v13 & 0x7f000000) != 0 ? v13 : (v12 & 0xffffff) | 0x1000000;
            v15 = v5->f0x20_64;
            v16 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            v18 = v14 & 0x7f000000;
            v17 = v14 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v5->f0x28_64 + (v17 << 2)) = ((uint32_t)v15 & 0xffffff) | v18;
                v19 = atomic_cas64((uint64_t)&v5->f0x20_64, v15, ((v15 & 0xffffffff00000000) | v17) + 0x100000000);
                v20 = v15 == v19;
                if (v15 != v19) {
                    v15 = v20 ? v15 : v19;
                } else {
                    break;
                }
            }
            if (v5->f0x18_64 != 0) {
                sub_140189080(v5, v11);
            }
        continue_b9:
            if (v7 != 1) {
                v7 = v8;
            } else {
                break;
            }
        }
    } else {
        v1 = ((struct s_140001830_35 *)(*(ptr_u *)&g_147ed0840));
        if (v1 != NULL) {
            v2 = v1->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            *(uint128_u *)&v1->f0x10_64 = 0;
            sub_14257f370(((struct s_14179e3c0_0 *)(v1)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40e40));
        *(uint64_u *)&g_147ed0840 = 0;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_14591efb0(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
        *(uint64_u *)&g_149e40e40 = 0;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_14591efb0(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
        }
        *(uint64_u *)&g_149e40588 = 0;
    }
    return;
}

void sub_142e84e30(struct s_142e84e30_0 *a1, struct s_142e84e30_1 *a2)
{
    uint64_t v1, v21;
    uint32_t v2, v5, v7, v8;
    struct s_142e84e30_32 *v3;
    struct s_142e84e30_33 *v4;
    struct s_142e84e30_34 *v6;
    void *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_145268800(a2);
    v2 = a2->f0x9c_32;
    if ((uint8_t)v1 != 0) {
        v3 = (struct s_142e84e30_32 *)sub_1450e1520(v2);
        if (v3 != NULL) {
            v4 = (struct s_142e84e30_33 *)v3->f0x88_64;
            if (v4 != NULL) {
                v5 = v4->f0x18_32;
                if (v5 != 0x1ffff) {
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v7 = v5 & 0x1ffff;
                    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                    if ((~v8 & v6->f0x30_32) == 0) {
                        if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                            v9 = (void *)v6->f0x0_64;
                            if (v9 != NULL) {
                                *(uint128_t *)a1 = *(uint128_t *)(((char *)(v9)) + v7 * v6->f0x8_32 + 64);
                                a1->f0x8_32 = 0;
                                v10 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                                v14 = rsqrtps(v13);
                                v15 = *(uint128_t *)a1;
                                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                                v19 = rsqrtps(v18);
                                v20 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10));
                                *(uint128_t *)a1 = v20;
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    v21 = sub_144e6ea40(v2);
    if (v21 != 0) {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v21))))), 0x85f13c30) != 0) {
            local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            local_48 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_68, local_58);
            sub_140e1acf0(a2, local_58, &local_38, &local_48, 0, 1, 1);
            v22 = local_48;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                *(uint128_t *)a1 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
                return;
            }
        }
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        v23 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
        *(uint128_t *)a1 = v20;
        return;
    }
    v20 = 0;
    *(uint128_t *)a1 = v20;
    return;
}

void sub_142e850a0(void *a1, void *a2)
{
    *(uint128_t *)(((char *)(a1)) + 0x2a90) = *(uint128_t *)a2;
    return;
}

int32_t sub_142e850b0(struct s_142e850b0_0 *a1, void *a2)
{
    int32_t v1, v18, v21;
    float v2;
    uint128_t v3, v4, v8, v9, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint32_t v5, v12, v13, v14, v22, v25, v26;
    struct s_142e850b0_32 *v6;
    void *v7, *v15, *v16;
    uint64_t v10, v11, v17, v19, v20, v23;
    struct s_142e850b0_33 *v24;
    uint8_t v39;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x1c98_32;
    if (__builtin_expect(!!(((v1 > 0) & (a2 != NULL)) != 1), 0)) {
        return 0;
    }
    v2 = *(float_u *)&g_14a950908;
    v3 = *(uint32_u *)&g_14a9509ac;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint8_t *)&g_14a950afc;
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v7 = ((char *)((void *)a1)) + 5320;
    *(uint64_u *)local_f0 = 0;
    local_f8 = 0;
    local_f4 = v5;
    v8 = (uint128_t)as_u32(v2 * v2);
    v9 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = 0;
    v11 = 0;
    do {
        v12 = *(uint32_u *)(((char *)(v7)) + v10 * 40 + 16);
        if (v12 == 0x1ffff) goto continue_b25;
        v13 = v12 & 0x1ffff;
        v14 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v6->f0x30_32) != 0 || (v14 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b25;
        v15 = (void *)v6->f0x0_64;
        if (v15 == NULL) goto continue_b25;
        v16 = ((char *)(v15)) + v13 * v6->f0x8_32;
        v17 = sub_144da10f0(*(uint32_u *)(((char *)(v16)) + 156));
        v18 = *(uint32_u *)(v17 + 420);
        if (v18 < 1) {
            v19 = 0;
        } else {
            v17 = v17 + 424;
            v20 = v18;
            for (;;) {
                v21 = *(uint32_u *)(v17 + 4);
                if (((uint32_t)v21 & 0x7fffffff) == 0x6f175677) break;
                v17 = v17 + 16;
                if (v20 == 1) {
                    v19 = 0;
                    goto L_b16;
                }
                v20 = v20 - 1;
            }
            if (v21 < 0) {
                v19 = 0;
            } else {
                v22 = *(uint32_u *)(v17 + 8);
                v23 = (uint64_t)v22 & 0x1ffff;
                if (v23 == 0x1ffff) {
                    v17 = v22;
                    v19 = 0;
                } else {
                    v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                    if (v24 == NULL) {
                        v17 = v22;
                        v19 = 0;
                    } else {
                        v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                        v26 = v24->f0x30_32;
                        v19 = (((v22 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v26) ^ v26)) != 0 ? 0 : v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64;
                        v17 = 0;
                    }
                }
            }
        }
    L_b16:
        if (v19 != (uint64_t)a2) goto continue_b25;
        local_d8 = *(uint128_t *)(((char *)(v16)) + 112);
        sub_144dc3790(&local_d8, &local_b8);
        local_e8 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_e8, &local_c8);
        v27 = v_fsub32x4(local_b8, local_c8);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v30, v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b25;
        local_f8 = local_f8 + 1;
        v31 = *(uint128_t *)(((char *)(a2)) + 80);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30) & v_fmul32x4(rsqrtps(v30), v27), v31), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v4, v38) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            *(uint64_u *)local_f0 = (v17 & 0xffffffffffffff00) | 1;
            v39 = v11;
        } else {
            v39 = ((v_fcmp_uge32x4(v38, v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | (uint8_t)v11;
        }
        if ((v39 & 1) == 0) {
            v11 = 0;
        } else {
            v11 = (v11 & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)local_f0 & 1) != 0 && (int32_t)local_f8 >= (int32_t)local_f4) {
                return v11;
            }
        }
    continue_b25:
        v10 = v10 + 1;
    } while (v10 != (uint32_t)v1);
    return 0;
}

void sub_142e85400(uint32_t a1)
{
    uint32_t v1, v2, v3, v4;
    void *v5;
    uint64_t v6, v7;

    v1 = *(uint32_u *)&g_1492e0038;
    if (v1 == 0) {
        *(uint32_u *)&g_1492e0034 = a1;
        return;
    }
    v2 = *(uint32_u *)&g_1492e003c;
    v3 = *(uint32_u *)&g_1492e0034;
    v4 = v2 + v1;
    v5 = ((char *)((void *)&g_1492e0044)) + ((uint64_t)v2 << 2);
    if (v4 <= v3) {
        v6 = v4 - (uint64_t)v2;
        v7 = 0;
    } else {
        memcpy(0, v5, (v3 - (uint64_t)v2) << 2);
        v6 = *(uint32_u *)&g_1492e0040;
        v7 = (uint64_t)(v3 - v2) << 2;
        v5 = (void *)&g_1492e0044;
    }
    memcpy(((void *)(v7)), v5, v6 << 2);
    *(uint32_u *)&g_1492e003c = 0;
    *(uint32_u *)&g_1492e0040 = v1 - (v1 >= a1 ? a1 : 0);
    *(uint32_u *)&g_1492e0034 = a1;
    return;
}

int8_t sub_142e854a0(struct s_142e854a0_0 *a1, struct s_142e854a0_1 *a2)
{
    uint32_t v1;
    bool v2;

    if (a1->f0x10_8 != 0) {
        return 1;
    }
    if (a2->f0x10_8 == 0) {
        v1 = a1->f0x4_32;
        if (v1 == 0 || v1 != a2->f0x4_32) {
            v2 = !(a2->f0xc_f32 > a1->f0xc_f32);
        } else {
            v2 = !(a1->f0x8_f32 > a2->f0x8_f32);
        }
        return !v2;
    }
    return 0;
}

void *sub_142e854e0(uint64_t a1)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_145758680(a1);
    if (v1 == -1) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)&g_149e40d60) + 24);
    }
    return v2;
}

void *sub_142e85520(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    struct s_142e85520_32 *v3;
    struct s_142e85520_33 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40d98)));
    v1 = *(uint32_u *)&g_149e40c60;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = ((struct s_142e85520_32 *)(*(ptr_u *)(*(uint64_u *)&g_149e40c58 + ((uint64_t)(a1 % v1) << 3))));
        if (v3 == NULL) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40d98)));
            return v2;
        }
        while (v3->f0x0_32 != a1) {
            v3 = (struct s_142e85520_32 *)v3->f0x10_64;
            if (v3 == NULL) {
                v2 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40d98)));
                return v2;
            }
        }
        v4 = (struct s_142e85520_33 *)v3->f0x8_64;
        v2 = (v4->f0x1e0_8 & 4) == 0 ? (void *)v4 : NULL;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40d98)));
    return v2;
}

int8_t sub_142e855a0(struct s_142e855a0_0 *a1)
{
    struct s_1401e7170_0 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    do {
        v1 = (struct s_1401e7170_0 *)a1->f0x0_64;
        if (v1 == NULL) goto continue_b4;
        v2 = sub_1401e7170(v1, 0);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    continue_b4:
        a1 = (struct s_142e855a0_0 *)a1->f0x10_64;
    } while (a1 != NULL);
    return 0;
}

void sub_142e855e0(struct s_142e855e0_0 *a1, uint8_t a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x1e0_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 4) == 0), 0)) {
        if (a2 != 0) {
            sub_141b571f0(((struct s_141b571f0_0 *)(a1)), 2, 0);
            v2 = a1->f0x1e0_8;
        }
        a1->f0x1e0_8 = v2 | 4;
    }
    return;
}

void class_14638e0a0::sub_142e85620(struct s_142e85620_1 *a2)
{
    struct class_14638e0a0 *self = this;
    uint32_t v1, v82;
    struct s_1416aa9b0_0 *v2;
    void *v3, *v10, *v19, *v27, *v35, *v44, *v52, *v60, *v69, *v77;
    v256_t v4, v11, v12, v16, v20, v21, v22, v23, v24, v26, v36, v37, v41, v45, v46, v47, v48, v49, v51,
        v61, v62, v66, v70, v71, v72, v73, v74, v76;
    uint16_t v5, v6, v7, v8, v30, v31, v32, v33, v55, v56, v57, v58;
    uint64_t v9, v13, v14, v15, v17, v18, v28, v29, v34, v38, v39, v40, v42, v43, v53, v54, v59, v63,
        v64, v65, v67, v68, v78, v79, v80, v81, v84, v85;
    uint128_t v25, v50, v75;
    struct s_142e85620_32 *v83;
    uint32_t local_9c;

    v1 = *(uint32_u *)sub_141279930(self->f0x28_32);
    v2 = (struct s_1416aa9b0_0 *)self->f0xc8_64;
    v3 = ((char *)((void *)self)) + 16;
    if (v2 != NULL) {
        sub_1416aa9b0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    *(uint128_u *)(((char *)((void *)self)) + 28) = *(uint128_u *)(((char *)((void *)a2)) + 12);
    *(uint128_t *)v3 = *(uint128_t *)a2;
    self->f0x2c_32 = a2->f0x1c_32;
    v4 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)self)) + 80) = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)(((char *)((void *)self)) + 48) = v4;
    if ((void *)&self->f0x70_64 != &a2->f0x60_64) {
        v5 = self->f0x78_16;
        v6 = a2->f0x68_16;
        if (v5 == v6 || self->f0x7a_16 == 0) {
            v7 = v5;
            v8 = v6;
        } else {
            v9 = self->f0x70_64;
            if (v9 == 0) {
                v7 = v5;
                v8 = v6;
            } else {
                sub_144d9c130(v9);
                v7 = self->f0x78_16;
                v8 = a2->f0x68_16;
            }
        }
        if (v7 != v8) {
            self->f0x78_16 = v8;
            self->f0x7a_16 = v8;
            if (v8 == 0) {
                self->f0x70_64 = 0;
                goto L_b18;
            }
            local_9c = v1;
            v10 = (void *)sub_144d9c140(4, (uint32_t)v8 << 2);
            v11 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v12 = v_eq32x8(v11, v11);
            v13 = (uint64_t)v8 + 0x3fffffffffffffff;
            v14 = v13 & 0x3fffffffffffffff;
            v15 = v14 - ((uint32_t)v13 & 7) + 8;
            v16 = or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v17 = 0;
            v18 = 0;
            do {
                v19 = ((char *)(v10)) + v17;
                v17 = v17 + 32;
                v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
                v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 24), (uint128_t)((uint64_t)v19 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v19 + 16), (uint128_t)((uint64_t)v19 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 8), (uint128_t)((uint64_t)v19 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)((uint64_t)v19 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v12);
                v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
                v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v12);
                v25 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
                v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v10,   v18,   0,   trunc128_256(v26),   0,   extract128_256(v26, 128));
                v18 = v18 + 8;
            } while (v15 != v18);
            self->f0x70_64 = (uint64_t)v10;
            v8 = self->f0x78_16;
        } else {
            v10 = (void *)self->f0x70_64;
        }
        if (v8 != 0) {
            v27 = (void *)a2->f0x60_64;
            v28 = (uint32_t)v8 << 2;
            v29 = 0;
            do {
                *(uint32_u *)(((char *)(v10)) + v29) = *(uint32_u *)(((char *)(v27)) + v29);
                v29 = v29 + 4;
            } while (v28 != v29);
        }
    }
L_b18:
    self->f0x88_32 = a2->f0x78_32;
    self->f0x80_64 = a2->f0x70_64;
    if ((void *)&self->f0x90_64 != &a2->f0x80_64) {
        v30 = self->f0x98_16;
        v31 = a2->f0x88_16;
        if (v30 == v31 || self->f0x9a_16 == 0) {
            v32 = v30;
            v33 = v31;
        } else {
            v34 = self->f0x90_64;
            if (v34 == 0) {
                v32 = v30;
                v33 = v31;
            } else {
                sub_144d9c130(v34);
                v32 = self->f0x98_16;
                v33 = a2->f0x88_16;
            }
        }
        if (v32 != v33) {
            self->f0x98_16 = v33;
            self->f0x9a_16 = v33;
            if (v33 == 0) {
                self->f0x90_64 = 0;
                goto L_b34;
            }
            local_9c = v1;
            v35 = (void *)sub_144d9c140(4, (uint32_t)v33 << 2);
            v36 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v37 = v_eq32x8(v36, v36);
            v38 = (uint64_t)v33 + 0x3fffffffffffffff;
            v39 = v38 & 0x3fffffffffffffff;
            v40 = v39 - ((uint32_t)v38 & 7) + 8;
            v41 = or256(v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v42 = 0;
            v43 = 0;
            do {
                v44 = ((char *)(v35)) + v42;
                v42 = v42 + 32;
                v45 = v_shuffle64x4(zext256_64(v43), zext256_64(v43), 0, 0, 0, 0);
                v46 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v44 + 24), (uint128_t)((uint64_t)v44 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v44 + 16), (uint128_t)((uint64_t)v44 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v44 + 8), (uint128_t)((uint64_t)v44 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)((uint64_t)v44 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v47 = xor256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), v37);
                v48 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v45, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v41)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v45, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v41)));
                v49 = xor256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), v37);
                v50 = (((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47)));
                v51 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v50, v50, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v35,   v43,   0,   trunc128_256(v51),   0,   extract128_256(v51, 128));
                v43 = v43 + 8;
            } while (v40 != v43);
            self->f0x90_64 = (uint64_t)v35;
            v33 = self->f0x98_16;
        } else {
            v35 = (void *)self->f0x90_64;
        }
        if (v33 != 0) {
            v52 = (void *)a2->f0x80_64;
            v53 = (uint32_t)v33 << 2;
            v54 = 0;
            do {
                *(uint32_u *)(((char *)(v35)) + v54) = *(uint32_u *)(((char *)(v52)) + v54);
                v54 = v54 + 4;
            } while (v53 != v54);
        }
    }
L_b34:
    *(uint128_t *)(((char *)((void *)self)) + 160) = *(uint128_t *)(((char *)((void *)a2)) + 144);
    if ((void *)&self->f0xb0_64 != &a2->f0xa0_64) {
        v55 = self->f0xb8_16;
        v56 = a2->f0xa8_16;
        if (v55 == v56 || self->f0xba_16 == 0) {
            v57 = v55;
            v58 = v56;
        } else {
            v59 = self->f0xb0_64;
            if (v59 == 0) {
                v57 = v55;
                v58 = v56;
            } else {
                sub_144d9c130(v59);
                v57 = self->f0xb8_16;
                v58 = a2->f0xa8_16;
            }
        }
        if (v57 != v58) {
            self->f0xb8_16 = v58;
            self->f0xba_16 = v58;
            if (v58 == 0) {
                self->f0xb0_64 = 0;
                goto L_b50;
            }
            local_9c = v1;
            v60 = (void *)sub_144d9c140(4, (uint32_t)v58 << 2);
            v61 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v62 = v_eq32x8(v61, v61);
            v63 = (uint64_t)v58 + 0x3fffffffffffffff;
            v64 = v63 & 0x3fffffffffffffff;
            v65 = v64 - ((uint32_t)v63 & 7) + 8;
            v66 = or256(v_shuffle64x4(zext256_64(v64), zext256_64(v64), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v67 = 0;
            v68 = 0;
            do {
                v69 = ((char *)(v60)) + v67;
                v67 = v67 + 32;
                v70 = v_shuffle64x4(zext256_64(v68), zext256_64(v68), 0, 0, 0, 0);
                v71 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v69 + 24), (uint128_t)((uint64_t)v69 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v69 + 16), (uint128_t)((uint64_t)v69 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v69 + 8), (uint128_t)((uint64_t)v69 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v69, (uint128_t)((uint64_t)v69 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v72 = xor256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), v62);
                v73 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v70, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v66)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v70, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v66)));
                v74 = xor256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), v62);
                v75 = (((uint128_t)v_truncsats32to16x4(extract128_256(v74, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v74))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v72, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v72)));
                v76 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v75, v75, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v60,   v68,   0,   trunc128_256(v76),   0,   extract128_256(v76, 128));
                v68 = v68 + 8;
            } while (v65 != v68);
            self->f0xb0_64 = (uint64_t)v60;
            v58 = self->f0xb8_16;
        } else {
            v60 = (void *)self->f0xb0_64;
        }
        if (v58 != 0) {
            v77 = (void *)a2->f0xa0_64;
            v78 = (uint32_t)v58 << 2;
            v79 = 0;
            do {
                *(uint32_u *)(((char *)(v60)) + v79) = *(uint32_u *)(((char *)(v77)) + v79);
                v79 = v79 + 4;
            } while (v78 != v79);
        }
    }
L_b50:
    *(uint128_t *)(((char *)((void *)self)) + 192) = *(uint128_t *)(((char *)((void *)a2)) + 176);
    v80 = sub_1413e1bb0(self->f0x60_32);
    self->f0x180_64 = v80;
    if (v80 == 0) {
        ((void (*)(FD_ANYARGS))sub_142e86e10)(self, (float)(int32_t)self->f0x48_32, 0);
    }
    v81 = a2->f0xb8_64;
    if (__builtin_expect(!!(v81 != 0), 0)) {
        self->f0xc8_64 = sub_145848330(v81);
    }
    sub_1418962e0(self);
    v82 = *(uint32_u *)sub_141279930(self->f0x28_32);
    if (v1 == v82) {
        return;
    }
    v83 = (struct s_142e85620_32 *)self->f0xd8_64;
    if (v83 == NULL) {
        return;
    }
    if (v82 == 0) {
        for (;;) {
            v84 = sub_14526f780(*(uint32_u *)(v83->f0x0_64 + 156));
            if (v84 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(sub_145451dc0(((void *)(v84))), ((char *)((void *)v83)) + 48, 0, 0);
            }
            v83 = (struct s_142e85620_32 *)v83->f0x10_64;
            if (v83 == NULL) {
                return;
            }
        }
    }
    do {
        v85 = sub_14526f780(*(uint32_u *)(v83->f0x0_64 + 156));
        if (v85 != 0) {
            sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v85))))), v82, ((char *)((void *)v83)) + 48, 0, 8);
        }
        v83 = (struct s_142e85620_32 *)v83->f0x10_64;
    } while (v83 != NULL);
    return;
}

uint32_t sub_142e85e10(struct s_142e85e10_0 *a1)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3, v4, v5, v6, v7;

    v1 = a1->f0xe8_64;
    v2 = a1->f0x44_32;
    v3 = v2 - (uint32_t)v1;
    if (__builtin_expect(!!((((uint32_t)v2 == (uint32_t)v1) | (v1 >= (uint64_t)v2)) != 0), 1)) {
        return 0;
    }
    v4 = a1->f0x50_32;
    if ((int32_t)v4 < 1) {
        v5 = v3;
    } else {
        v6 = a1->f0x15c_32;
        v7 = v4 - v6;
        if (v4 > v6) {
            return v7 < v3 ? v7 : v3;
        }
        v5 = 0;
    }
    return v5;
}

struct class_14638e0a0 *class_14638e0a0::ctor()
{
    struct class_14638e0a0 *self = this;
    self->vt = ((struct class_14638e0a0_vtbl *)((void *)&g_14638e0a0));
    self->f0x8_64 = 0;
    sub_1419481b0(((struct s_1416aa920_0 *)(((char *)((void *)self)) + 16)));
    *(v256_u *)(((char *)((void *)self)) + 208) = v256(0, 0, 0, 0);
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&self->f0xf0_64))->ctor();
    self->f0xf0_64 = (uint64_t)&g_1463936c0;
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 312) = 0;
    self->f0x130_64 = (uint64_t)&g_1463936c8;
    sub_142e85f70(((char *)((void *)self)) + 240);
    self->f0x180_64 = 0;
    self->f0x188_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 348) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 400) = v256(0, 0, 0, 0);
    self->f0x1b0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    self->f0x1b4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    self->f0x1b8_16 = 0;
    self->f0x1ba_8 = 0;
    self->f0x1c8_64 = 127;
    self->f0x1c0_64 = 0xffffffff00000000;
    self->f0x1d0_32 = 0;
    self->f0x1dc_32 = 1000;
    self->f0x1e0_8 = 0;
    return self;
}

void sub_142e85f70(void *a1)
{
    *(uint64_u *)(((char *)(a1)) + 32) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a1)) + 40) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a1)) + 48) = 0xff800000ff800000;
    *(uint64_u *)(((char *)(a1)) + 56) = 0xff800000ff800000;
    return;
}

struct class_1463936c8 *class_1463936c8::deleting_dtor(uint32_t a2)
{
    struct s_142e85f90_32 *v1, *v3;
    uint32_t v2, v4, v5;

    this->vt = ((struct class_1463936c8_vtbl *)((void *)&g_1463936c8));
    v1 = (struct s_142e85f90_32 *)this->f0x10_64;
    v2 = this->f0xc_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (v3->f0x0_32 != -1 && v3->f0x4_32 != 0xffff) {
            v5 = v4 - 1;
            v3->f0x0_64 = 0xffffffffffff;
            v3->f0x8_32 = 0;
            this->f0xc_32 = v5;
            v4 = v5;
        }
        v3 = ((struct s_14005d3e0_1 *)(((char *)((void *)v3)) + 16));
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_1463936c0 *class_1463936c0::deleting_dtor(uint32_t a2)
{
    struct s_142e86020_32 *v1, *v3;
    uint32_t v2, v4, v5;

    this->vt = ((struct class_1463936c0_vtbl *)((void *)&g_1463936c0));
    this->f0x40_64 = (uint64_t)&g_1463936c8;
    v1 = (struct s_142e86020_32 *)this->f0x50_64;
    v2 = this->f0x4c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (v3->f0x0_32 != -1 && v3->f0x4_32 != 0xffff) {
            v5 = v4 - 1;
            v3->f0x0_64 = 0xffffffffffff;
            v3->f0x8_32 = 0;
            this->f0x4c_32 = v5;
            v4 = v5;
        }
        v3 = ((struct s_14005d3e0_1 *)(((char *)((void *)v3)) + 16));
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void sub_142e860c0(struct s_142e860c0_0 *a1, uint32_t a2)
{
    struct s_142e860c0_0 *v1;

    while (a1 != NULL) {
        v1 = (struct s_142e860c0_0 *)a1->f0x10_64;
        sub_141511bd0(a1, a2);
        a1 = v1;
    }
    return;
}

void sub_142e860f0(struct s_142e860f0_0 *a1)
{
    struct s_142e860f0_32 *v1;
    struct s_1452e2b10_0 *v2;

    v1 = (struct s_142e860f0_32 *)a1->f0xd0_64;
    if (v1 != NULL) {
        v2 = (struct s_1452e2b10_0 *)v1->f0x8_64;
        if (v2 != NULL) {
            sub_1452e2b10(v2, v1->f0x0_16);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
        a1->f0xd0_64 = 0;
    }
    return;
}

void sub_142e86140(struct s_142e86140_0 *a1, void *a2)
{
    struct s_142e86140_33 *v1;
    struct s_142e86140_34 *v2;
    struct s_142e86140_35 *v3;
    struct s_142e86140_36 *v4;

    a1->f0x160_32 = a1->f0x160_32 + 1;
    if ((a1->f0x1e0_8 & 1) != 0 && (*(uint32_u *)(*(uint64_u *)a2 + 56) & 1) != 0) {
        a1->f0x168_32 = a1->f0x168_32 + 1;
    }
    sub_140dc2be0(a1, 1);
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)*(uint64_u *)a2));
    if (v1 == NULL) {
        return;
    }
    sub_141b571f0(((struct s_141b571f0_0 *)(a1)), 4, v1);
    v2 = (struct s_142e86140_34 *)sub_14526f780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142e86140_35 *)v2->f0x1ba0_64;
    if (v3 != NULL && v3->f0x14_32 == a1->f0xc0_32) {
        sub_141b60820(((struct s_14081c390_0 *)(((char *)((void *)v2)) + 7024)), 0);
        v4 = (struct s_142e86140_36 *)sub_144ef6110(v1->f0x9c_32);
        if (v4 != NULL && v4->f0x115_8 == 1) {
            sub_14121c8e0(v2); return;
        }
    }
    return;
}

void sub_142e86200(struct s_142e86200_0 *a1, struct s_1452da260_0 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;
    struct s_14121c9b0_2 *v5;
    uint64_t local_138;
    uint8_t local_130[264];

    a1->f0x164_32 = a1->f0x164_32 + 1;
    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0xa4_32;
    if (v1 != 0) {
        v2 = (void *)sub_142e86550(v1);
        if (v2 != NULL) {
            local_138 = (uint64_t)a1;
            sub_14196bb80(((struct s_14196bb80_0 *)(local_130)), a2);
            ((struct class_1465ba800 *)((struct class_1465ba800 *)local_130))->vf6(((uint64_t)(&local_138)));
            VCALL(v2, 1)(v2, local_130);
        }
    }
    sub_141b571f0(((struct s_141b571f0_0 *)(a1)), 3, a2);
    v3 = ((uint64_t)(sub_1452da260(a2)));
    if (v3 == 0) {
        return;
    }
    v4 = (void *)(v3 + 7024);
    v5 = (struct s_14121c9b0_2 *)sub_1413975d0(a1->f0xc0_32);
    if (v5 == NULL) {
        if ((a1->f0x2c_8 & 4) != 0) {
            sub_141b60820(((struct s_14081c390_0 *)(v4)), 1);
            sub_141b60820(((struct s_14081c390_0 *)(v4)), 0);
        }
    } else {
        sub_14121c9b0(((struct s_14081c390_0 *)(v4)), 0, v5);
    }
    return;
}

void sub_142e862e0(struct s_142e862e0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xe8_32;
    if (a1->f0x150_32 < v1) {
        a1->f0x150_32 = v1;
    }
    return;
}

void sub_142e86300(uint32_t a1, uint64_t a2, uint64_t a3, struct s_142e86300_3 *a4)
{
    void *v1, *v3, *v5, *v7, *v8, *v9;
    int16_t v2;
    uint64_t v4, v6;
    v256_t v10, v11, v12, v13, v15, v16, v17, v19;
    uint128_t v14, v18;

    if (a4 == NULL) {
        return;
    }
    v1 = ((char *)((void *)a4)) + 448;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a4->f0x138_16;
    v3 = (void *)a4->f0x130_64;
    if (v2 != a4->f0x13a_16) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (uint64_t)v2 << 2;
        v5 = (void *)sub_144d9c140(4, v6 + 64);
        memcpy(v5, v3, v6);
        v7 = ((char *)(v5)) + v6;
        v8 = ((char *)(v7)) + 28;
        v9 = ((char *)(v7)) + 60;
        v10 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v7 + 8), (uint128_t)((uint64_t)v7 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v7, (uint128_t)((uint64_t)v7 + 4), 0, 2)), v256(0, 0, 0, 0));
        v11 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v7 + 24), (uint128_t)(uint64_t)v8, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v7 + 16), (uint128_t)((uint64_t)v7 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v10));
        v12 = v_eq32x8(v10, v10);
        v13 = xor256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v12);
        v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
        v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
        v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v7 + 56), (uint128_t)(uint64_t)v9, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v7 + 48), (uint128_t)((uint64_t)v7 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v7 + 40), (uint128_t)((uint64_t)v7 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v7 + 32), (uint128_t)((uint64_t)v7 + 36), 0, 2)), v256(0, 0, 0, 0))));
        v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v12);
        v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
        __unknown("unlifted vpmaskmovd mem=rw",   v8,   trunc128_256(v15),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v15, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v9,   trunc128_256(v19),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v19, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a4->f0x13a_16 = v2 + 16;
        a4->f0x130_64 = (uint64_t)v5;
        v4 = a4->f0x138_16;
    }
    a4->f0x138_16 = v4 + 1;
    *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 2)) = a1;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void *sub_142e86550(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_147ed0a08;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147ed0a10;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a1) goto continue_142e865bb;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
            continue_142e865bb:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

int8_t sub_142e86610(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    bool v2;

    v1 = sub_144fd53c0();
    v2 = (uint32_t)sub_144dc06d0(a1, (uint32_t)v1) > a2;
    return v2;
}

void sub_142e86640(struct s_142e86640_0 *a1, struct s_142e86640_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v10, v15, v17, v22, v25, v33, v35, v36, v38, v40, v43, v44, v45, v46, v48,
        v51, v53, v56, v58, v59, v65, v67, v71, v82, v87, v88, v89, v91, v92, v93, v96;
    struct s_142e86640_1 *v2, *v29, *v34, *v73, *v79, *v83, *v86, *v90;
    int64_t v3, v5, v8, v9, v13, v16, v18, v19, v20, v21, v26, v30;
    void *v11, *v14, *v23, *v27, *v28, *v47, *v50, *v54, *v55, *v57, *v60, *v61, *v63, *v66, *v68;
    uint32_t v12, v24, v31, v32, v39, v41, v42, v49, v52, v62, v64, v69, v70, v72, v74, v76, v77, v80,
        v81, v84, v85, v97;
    struct s_142e86640_0 *v37, *v75, *v78, *v94, *v95, *v98, *v99;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 0)) {
        v2 = a2;
        do {
            local_68 = (uint64_t)a2;
            v3 = v1 >> 4;
            if (__builtin_expect(!!((int64_t)a3 < 1), 0)) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) - 8);
                    v7 = v3 - 1;
                    if (__builtin_expect(!!(v3 > v5), 1)) {
                        v8 = v7;
                    } else {
                        v9 = v7;
                        do {
                            v10 = v9 << 1;
                            v11 = ((char *)((void *)a1)) + (v9 << 4);
                            if ((uint8_t)sub_144e3f250(*(uint32_u *)(((char *)(v11)) + 20) + *(uint32_u *)(((char *)(v11)) + 16), *(uint32_u *)(((char *)(v11)) + 12) + *(uint32_u *)(((char *)(v11)) + 8)) != 0) {
                                v8 = v10 + 1;
                            } else {
                                v8 = v10 + 2;
                            }
                            *(uint64_u *)(((char *)((void *)a1)) + (v9 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v12 = (uint32_t)(v6 >> 32) + (uint32_t)v6;
                        for (;;) {
                            v13 = (v8 - 1) >> 1;
                            v14 = ((char *)((void *)a1)) + (v13 << 3);
                            if ((uint8_t)sub_144e3f250(*(uint32_u *)(((char *)(v14)) + 4) + *(uint32_u *)v14, v12) == 0) break;
                            *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3)) = *(uint64_u *)v14;
                            if (v13 < v3) {
                                v8 = v13;
                                break;
                            }
                            v8 = v13;
                        }
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3)) = v6;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((struct s_140196350_32 *)(((char *)((void *)a2)) - 8));
                    v15 = a2->f0x0_64;
                    v16 = (uint64_t)a2 - (uint64_t)a1;
                    v17 = v16 >> 3;
                    a2->f0x0_64 = a1->f0x0_64;
                    v18 = v17 - 1;
                    v19 = v18 >> 1;
                    if (v19 < 1) {
                        v20 = 0;
                    } else {
                        v21 = 0;
                        do {
                            v22 = v21 << 1;
                            v23 = ((char *)((void *)a1)) + (v21 << 4);
                            if ((uint8_t)sub_144e3f250(*(uint32_u *)(((char *)(v23)) + 20) + *(uint32_u *)(((char *)(v23)) + 16), *(uint32_u *)(((char *)(v23)) + 12) + *(uint32_u *)(((char *)(v23)) + 8)) != 0) {
                                v20 = v22 + 1;
                            } else {
                                v20 = v22 + 2;
                            }
                            *(uint64_u *)(((char *)((void *)a1)) + (v21 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3));
                            v21 = v20;
                        } while (v21 < v19);
                    }
                    if (((uint8_t)v16 & 8) == 0 && v20 == v19) {
                        *(uint64_u *)(((char *)((void *)a1)) + (v19 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v17 << 3) - 8);
                        v20 = v18;
                    }
                    if (v20 < 1) goto continue_b112;
                    v24 = (uint32_t)(v15 >> 32) + (uint32_t)v15;
                    for (;;) {
                        v25 = v20 - 1;
                        v26 = v25 >> 1;
                        v27 = ((char *)((void *)a1)) + (v26 << 3);
                        if ((uint8_t)sub_144e3f250(*(uint32_u *)(((char *)(v27)) + 4) + *(uint32_u *)v27, v24) == 0) break;
                        *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3)) = *(uint64_u *)v27;
                        if (v25 <= 1) {
                            v20 = 0;
                            break;
                        }
                        v20 = v26;
                    }
                continue_b112:
                    *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3)) = v15;
                    if (v16 <= 8) {
                        return;
                    }
                }
            }
            local_60 = a3;
            v28 = ((char *)((void *)a2)) - 8;
            v29 = ((struct s_140196350_32 *)(((char *)((void *)a1)) + (v3 << 3)));
            local_50 = (uint64_t)v2;
            v30 = (int64_t)((uint64_t)v28 - (uint64_t)a1) >> 3;
            if (!(v30 < 41)) {
                v38 = v30 + 1;
                v39 = a1->f0x4_32 + a1->f0x0_32;
                local_58 = (uint64_t)v28;
                v40 = v38 & 0xfffffffffffffff8;
                v37 = ((struct s_140194bd0_0 *)(((char *)((void *)a1)) + v40));
                v41 = v37->f0x4_32;
                if ((uint8_t)sub_144e3f250(v37->f0x0_32 + v41, v39) == 0) {
                    v42 = v41;
                } else {
                    v43 = v37->f0x0_64;
                    v37->f0x0_64 = a1->f0x0_64;
                    a1->f0x0_64 = v43;
                    v42 = v37->f0x4_32;
                }
                v44 = v38 >> 3;
                v45 = v44 << 1;
                v46 = v44 << 4;
                v47 = ((char *)((void *)a1)) + v46;
                if ((uint8_t)sub_144e3f250(*(uint32_u *)(((char *)(v47)) + 4) + *(uint32_u *)v47, v42 + v37->f0x0_32) != 0) {
                    v48 = *(uint64_u *)v47;
                    v37->f0x0_64 = v48;
                    *(uint64_u *)v47 = v37->f0x0_64;
                    if ((uint8_t)sub_144e3f250((uint32_t)(v48 >> 32) + (uint32_t)v48, a1->f0x4_32 + a1->f0x0_32) != 0) {
                        v37->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v48;
                    }
                }
                v49 = v29->f0x4_32;
                local_48 = (uint64_t)v37;
                v50 = ((char *)((void *)v29)) - v40;
                v51 = -v44;
                if ((uint8_t)sub_144e3f250(v29->f0x0_32 + v49, *(uint32_u *)(((char *)(v50)) + 4) + *(uint32_u *)v50) == 0) {
                    v52 = v49;
                } else {
                    v53 = v29->f0x0_64;
                    v54 = ((char *)((void *)v29)) + (v51 << 3);
                    v29->f0x0_64 = *(uint64_u *)v54;
                    *(uint64_u *)v54 = v53;
                    v52 = v29->f0x4_32;
                }
                v55 = ((char *)((void *)v29)) + v40;
                if (__builtin_expect(!!((uint8_t)sub_144e3f250(*(uint32_u *)(((char *)(v55)) + 4) + *(uint32_u *)v55, v52 + v29->f0x0_32) != 0), 0)) {
                    *(uint64_u *)v55 = v29->f0x0_64;
                    v56 = *(uint64_u *)v55;
                    v29->f0x0_64 = v56;
                    v57 = ((char *)((void *)v29)) + (v51 << 3);
                    if ((uint8_t)sub_144e3f250((uint32_t)(v56 >> 32) + (uint32_t)v56, *(uint32_u *)(((char *)(v57)) + 4) + *(uint32_u *)v57) != 0) {
                        *(uint64_u *)v57 = v56;
                        v29->f0x0_64 = *(uint64_u *)v57;
                    }
                }
                v58 = -v45;
                v59 = v51 << 3;
                v60 = ((char *)(v28)) + v59;
                v61 = ((char *)(v60)) + 4;
                v62 = *(uint32_u *)v61;
                v63 = ((char *)(v28)) - v46;
                if ((uint8_t)sub_144e3f250(*(uint32_u *)v60 + v62, *(uint32_u *)(((char *)(v63)) + 4) + *(uint32_u *)v63) == 0) {
                    v64 = v62;
                } else {
                    v65 = *(uint64_u *)v60;
                    v66 = ((char *)(v28)) + (v58 << 3);
                    *(uint64_u *)v60 = *(uint64_u *)v66;
                    v64 = *(uint32_u *)v61;
                    *(uint64_u *)v66 = v65;
                }
                if ((uint8_t)sub_144e3f250(*(uint32_u *)(((char *)((void *)a2)) - 4) + *(uint32_u *)v28, v64 + *(uint32_u *)(((char *)((void *)a2)) + v59 - 8)) != 0) {
                    *(uint64_u *)v28 = *(uint64_u *)v60;
                    v67 = *(uint64_u *)v28;
                    *(uint64_u *)v60 = v67;
                    v68 = ((char *)(v28)) + (v58 << 3);
                    if ((uint8_t)sub_144e3f250((uint32_t)(v67 >> 32) + (uint32_t)v67, *(uint32_u *)(((char *)(v68)) + 4) + *(uint32_u *)v68) != 0) {
                        *(uint64_u *)v68 = v67;
                        *(uint64_u *)v60 = *(uint64_u *)v68;
                    }
                }
                v69 = v29->f0x4_32;
                if ((uint8_t)sub_144e3f250(v29->f0x0_32 + v69, v37->f0x4_32 + v37->f0x0_32) == 0) {
                    v70 = v69;
                } else {
                    v71 = v29->f0x0_64;
                    v29->f0x0_64 = v37->f0x0_64;
                    v37->f0x0_64 = v71;
                    v70 = v29->f0x4_32;
                }
                if ((uint8_t)sub_144e3f250(*(uint32_u *)v61 + *(uint32_u *)v60, v70 + v29->f0x0_32) == 0) {
                    v34 = v29;
                    goto L_b29;
                }
                v35 = *(uint64_u *)v60;
                v29->f0x0_64 = v35;
                *(uint64_u *)v60 = v29->f0x0_64;
                v36 = sub_144e3f250((uint32_t)(v35 >> 32) + (uint32_t)v35, v37->f0x4_32 + v37->f0x0_32);
            } else {
                v31 = v29->f0x4_32;
                if ((uint8_t)sub_144e3f250(v29->f0x0_32 + v31, a1->f0x4_32 + a1->f0x0_32) == 0) {
                    v32 = v31;
                } else {
                    v33 = v29->f0x0_64;
                    v29->f0x0_64 = a1->f0x0_64;
                    a1->f0x0_64 = v33;
                    v32 = v29->f0x4_32;
                }
                if ((uint8_t)sub_144e3f250(*(uint32_u *)(((char *)((void *)a2)) - 4) + *(uint32_u *)v28, v32 + v29->f0x0_32) == 0) {
                    v34 = v29;
                    goto L_b29;
                }
                v35 = *(uint64_u *)v28;
                *(uint64_u *)v28 = v29->f0x0_64;
                v29->f0x0_64 = v35;
                v36 = sub_144e3f250((uint32_t)(v35 >> 32) + (uint32_t)v35, a1->f0x4_32 + a1->f0x0_32);
                v37 = a1;
            }
            if ((uint8_t)v36 == 0) {
                v34 = v29;
            } else {
                v29->f0x0_64 = v37->f0x0_64;
                v37->f0x0_64 = v35;
                v34 = v29;
            }
        L_b29:
            while ((uint64_t)v34 > (uint64_t)a1) {
                v72 = v34->f0x4_32 + v34->f0x0_32;
                v73 = ((struct s_140196350_32 *)(((char *)((void *)v34)) - 8));
                v74 = *(uint32_u *)(((char *)((void *)v34)) - 4) + v73->f0x0_32;
                if ((uint8_t)sub_144e3f250(v74, v72) != 0) break;
                if ((uint8_t)sub_144e3f250(v72, v74) != 0) break;
                v34 = v73;
            }
            v75 = ((struct s_140194bd0_0 *)(((char *)((void *)v29)) + 8));
            while ((uint64_t)v75 < (uint64_t)a2) {
                v76 = v34->f0x4_32 + v34->f0x0_32;
                v77 = v75->f0x4_32 + v75->f0x0_32;
                if ((uint8_t)sub_144e3f250(v77, v76) != 0) break;
                if ((uint8_t)sub_144e3f250(v76, v77) != 0) break;
                v75 = ((struct s_140194bd0_0 *)(((char *)((void *)v75)) + 8));
            }
            v78 = v75;
            v79 = v34;
            for (;;) {
                if ((uint64_t)v75 < (uint64_t)a2) {
                    v80 = v75->f0x4_32 + v75->f0x0_32;
                    v81 = v34->f0x4_32 + v34->f0x0_32;
                    if ((uint8_t)sub_144e3f250(v81, v80) == 0) {
                        if ((uint8_t)sub_144e3f250(v80, v81) != 0) goto L_b44;
                        if (v75 != v78) {
                            v82 = v78->f0x0_64;
                            v78->f0x0_64 = v75->f0x0_64;
                            v75->f0x0_64 = v82;
                        }
                        v78 = ((struct s_140194bd0_0 *)(((char *)((void *)v78)) + 8));
                    }
                    v75 = ((struct s_140194bd0_0 *)(((char *)((void *)v75)) + 8));
                    continue;
                }
            L_b44:
                if ((uint64_t)v79 <= (uint64_t)a1) {
                    v83 = v79;
                } else {
                    do {
                        v84 = v34->f0x4_32 + v34->f0x0_32;
                        v83 = ((struct s_140196350_32 *)(((char *)((void *)v79)) - 8));
                        v85 = *(uint32_u *)(((char *)((void *)v79)) - 4) + v83->f0x0_32;
                        if ((uint8_t)sub_144e3f250(v85, v84) == 0) {
                            if ((uint8_t)sub_144e3f250(v84, v85) != 0) {
                                v83 = v79;
                                goto L_b54;
                            }
                            v86 = ((struct s_140196350_32 *)(((char *)((void *)v34)) - 8));
                            if (v79 == v34) {
                                v34 = v86;
                            } else {
                                v87 = v86->f0x0_64;
                                v86->f0x0_64 = v83->f0x0_64;
                                v83->f0x0_64 = v87;
                                v34 = v86;
                            }
                        }
                        v79 = v83;
                    } while ((uint64_t)v79 > (uint64_t)a1);
                }
            L_b54:
                if ((void *)v75 == a2 && (void *)v83 == a1) break;
                if ((void *)v83 == a1) {
                    if (v78 != v75) {
                        v88 = v34->f0x0_64;
                        v34->f0x0_64 = v78->f0x0_64;
                        v78->f0x0_64 = v88;
                    }
                    v89 = v34->f0x0_64;
                    v34->f0x0_64 = v75->f0x0_64;
                    v75->f0x0_64 = v89;
                    v75 = ((struct s_140194bd0_0 *)(((char *)((void *)v75)) + 8));
                    v34 = ((struct s_140196350_32 *)(((char *)((void *)v34)) + 8));
                    v78 = ((struct s_140194bd0_0 *)(((char *)((void *)v78)) + 8));
                    v79 = v83;
                } else {
                    v79 = ((struct s_140196350_32 *)(((char *)((void *)v83)) - 8));
                    if ((void *)v75 == a2) {
                        v90 = ((struct s_140196350_32 *)(((char *)((void *)v34)) - 8));
                        v91 = v90->f0x0_64;
                        if (v83 != v34) {
                            v92 = v79->f0x0_64;
                            v79->f0x0_64 = v91;
                            v90->f0x0_64 = v92;
                            v91 = v92;
                        }
                        v78 = ((struct s_140194bd0_0 *)(((char *)((void *)v78)) - 8));
                        v90->f0x0_64 = v78->f0x0_64;
                        v78->f0x0_64 = v91;
                        v34 = v90;
                    } else {
                        v93 = v75->f0x0_64;
                        v75->f0x0_64 = v79->f0x0_64;
                        v79->f0x0_64 = v93;
                        v75 = ((struct s_140194bd0_0 *)(((char *)((void *)v75)) + 8));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v34 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v78)) {
                sub_142e86640(v78, a2, a3);
                v2 = v34;
                a2 = v34;
                v78 = a1;
            } else {
                sub_142e86640(a1, v34, a3);
                v2 = a2;
                a1 = v78;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v78;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v94 = a1;
    v95 = ((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 8));
    for (;;) {
        v96 = v94->f0x8_64;
        v97 = (uint32_t)(v96 >> 32) + (uint32_t)v96;
        if (__builtin_expect(!!((uint8_t)sub_144e3f250(v97, a1->f0x4_32 + a1->f0x0_32) == 0), 0)) {
            v98 = v95;
            for (;;) {
                v99 = ((struct s_140194bd0_0 *)(((char *)((void *)v98)) - 8));
                if ((uint8_t)sub_144e3f250(v97, *(uint32_u *)(((char *)((void *)v98)) - 4) + v99->f0x0_32) == 0) break;
                v98->f0x0_64 = v99->f0x0_64;
                v98 = v99;
            }
        } else {
            sub_140301860(a1, v95, ((char *)((void *)v94)) + 16);
            v98 = a1;
        }
        v98->f0x0_64 = v96;
        if ((void *)&v95->f0x8_64 != a2) {
            v94 = v95;
            v95 = ((struct s_140194bd0_0 *)(((char *)((void *)v95)) + 8));
        } else {
            break;
        }
    }
    return;
}

void sub_142e86e10(struct s_142e86e10_0 *a1, float a2)
{
    float v1;
    bool v2;

    v1 = a1->f0x188_f32;
    v2 = f32_unordered(v1, a2);
    if (__builtin_expect(!!(f32_lessgreater(v1, a2) || v2), 0)) {
        a1->f0x188_f32 = a2;
    }
    return;
}

void sub_142e86e30(struct s_142e86e30_0 *a1)
{
    struct s_142e86e30_32 *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = (struct s_142e86e30_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v1;
        v4 = v2;
        for (;;) {
            if (v3->f0x0_32 != -1 && v3->f0x4_32 != 0xffff) {
                v5 = v4 - 1;
                v3->f0x0_64 = 0xffffffffffff;
                v3->f0x8_32 = 0;
                a1->f0x4_32 = v5;
                v4 = v5;
            }
            v3 = ((struct s_14005d3e0_1 *)(((char *)((void *)v3)) + 16));
            if (v4 == 0) break;
        }
    }
    if (__builtin_expect(!!(a1->f0x0_32 != 0), 0)) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    return;
}

void sub_142e86eb0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v9, v12, v14, v15, v16, v20;
    void *v2, *v13;
    uint64_t v6, v11, v17, v22, v23;
    struct s_142e86eb0_32 *v7;
    struct s_1457587c0_0 *v8;
    bool v10, v21;
    struct s_142e86eb0_33 *v18;
    struct class_146393690 *v19;

    if (a1 != 8) {
        return;
    }
    sub_142e87160();
    sub_142e822f0();
    v1 = *(uint32_u *)&g_149e40d58;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_149e40d60;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v6 != (uint64_t)(v1 & 0xfffffff) * 272), 0)) {
        v7 = ((struct s_1413e18b0_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = (struct s_1457587c0_0 *)v7->f0x8_64;
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                sub_1457587c0(v8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 48);
            }
            if (v4 == v3) {
                v9 = v3;
                goto continue_b23;
            }
            v9 = v4 + 1;
            for (;;) {
                v10 = v9 == v3;
                if (v9 >= v3) {
                    if (v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b23;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b23:
            v11 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_142e86eb0_32 *)(v11 + 16);
            v4 = v9;
        } while (v11 != (uint64_t)(*(uint32_u *)&g_149e40d58 & 0xfffffff) * 272 + *(uint64_u *)&g_149e40d60);
    }
    sub_142e82180();
    v12 = *(uint32_u *)&g_149e40d68;
    v14 = v12 << 4;
    v13 = *(ptr_u *)&g_149e40d70;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
            v16 = v15 + 1;
            if (v14 == v16) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    }
    v17 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4);
    if (v17 != (uint64_t)(v12 & 0xfffffff) * 272) {
        v18 = ((struct s_142e86eb0_33 *)(((char *)(v13)) + (v17 + 16)));
        do {
            v19 = (struct class_146393690 *)v18->f0x8_64;
            if (v19 != NULL) {
                ((struct class_146393690 *)(v19))->ctor_2();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 80);
            }
            if (v15 == v14) {
                v20 = v14;
                goto continue_b42;
            }
            v20 = v15 + 1;
            for (;;) {
                v21 = v20 == v14;
                if (v20 >= v14) {
                    if (v21) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) goto continue_b42;
                v20 = v20 + 1;
            }
            v20 = v14;
        continue_b42:
            v22 = ((v20 & 0xf) << 4) + ((uint64_t)(v20 >> 4) * 272 + (uint64_t)v13);
            v18 = (struct s_142e86eb0_33 *)(v22 + 16);
            v15 = v20;
        } while (v22 != (uint64_t)(*(uint32_u *)&g_149e40d68 & 0xfffffff) * 272 + *(uint64_u *)&g_149e40d70);
    }
    sub_142e82040();
    sub_142e81eb0();
    v23 = *(uint64_u *)&g_149e40d80;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint64_u *)&g_149e40d80 = 0;
    *(uint32_u *)&g_149e40d78 = 0;
    return;
}

void sub_142e87160(void)
{
    int32_t v1, v5, v7;
    void *v2, *v8, *v13;
    uint64_t v3;
    struct s_142e87160_32 *v4, *v6;
    int64_t v9;
    struct s_142e87160_34 *v10;
    uint32_t v11, v12;
    struct s_142e87160_33 *v14, *v15;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40d98)));
    v1 = *(uint32_u *)&g_149e40c60;
    if (v1 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40d98))); return;
    }
    v2 = *(ptr_u *)&g_149e40c58;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142e87160_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40d98))); return;
        }
    }
    do {
        v6 = (struct s_142e87160_32 *)v4->f0x10_64;
        if (v6 == NULL) {
            v7 = v3 + 1;
            if (__builtin_expect(!!(v7 < v5), 1)) {
                v8 = *(ptr_u *)&g_149e40c58;
                v9 = (int64_t)v7 + 1;
                for (;;) {
                    v6 = ((struct s_142e87160_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                    if (v6 != NULL) break;
                    if (v9 < v5) {
                        v9 = v9 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v9 - 1;
            }
        }
        v10 = (struct s_142e87160_34 *)v4->f0x8_64;
        if (v10 == NULL) goto continue_b21;
        v11 = v10->f0x20_32;
        sub_140dc3c80(((struct s_140dc3c80_0 *)(v10)));
        v12 = *(uint32_u *)&g_149e40c60;
        if (__builtin_expect(!!(v12 == 0), 0)) {
            v5 = 0;
        } else {
            v13 = (void *)(*(uint64_u *)&g_149e40c58 + ((uint64_t)(v11 % v12) << 3));
            v14 = ((struct s_142e87160_33 *)(*(ptr_u *)v13));
            if (v14 == NULL) {
                v5 = v12;
                goto continue_b21;
            }
            if (__builtin_expect(!!(v11 != v14->f0x0_32), 0)) {
                for (;;) {
                    v15 = (struct s_142e87160_33 *)v14->f0x10_64;
                    if (__builtin_expect(!!(v15 == NULL), 1)) {
                        v5 = v12;
                        goto continue_b21;
                    }
                    if (v11 == v15->f0x0_32) {
                        v13 = ((char *)((void *)v14)) + 16;
                        break;
                    }
                    v14 = v15;
                }
            } else {
                v15 = v14;
            }
            *(uint64_u *)v13 = v15->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
            *(uint32_u *)&g_149e40c68 = *(uint32_u *)&g_149e40c68 - 1;
            v5 = *(uint32_u *)&g_149e40c60;
        }
    continue_b21:
        v4 = v6;
    } while (v4 != NULL);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40d98))); return;
}

int8_t sub_142e87280(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    int32_t v1, v9, v14;
    int64_t v2, v10, v15;
    void *v3;
    uint64_t v4, v7, v12;
    struct s_142e87280_32 *v5;
    uint32_t v6, v8, v11, v13;

    v1 = *(uint32_u *)&g_149e40c60;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (v1 < 1) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v3 = *(ptr_u *)&g_149e40c58;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_142e87280_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if ((uint64_t)v1 == v4) {
            return v2;
        }
    }
    if (a2 == 0) {
        for (;;) {
            v2 = v5->f0x8_64;
            if (*(uint32_u *)(v2 + 40) == 4 && *(uint8_t *)(v2 + 440) == 1) {
                v6 = *(uint32_u *)(v2 + 432);
                v7 = sub_144fd53c0();
                v8 = (uint32_t)sub_144dc06d0(v6, (uint32_t)v7);
                if (v6 <= a1 || v8 > 0x240c83ff) {
                    return 0;
                }
                v2 = 0;
            }
            v5 = (struct s_142e87280_32 *)v5->f0x10_64;
            if (v5 != NULL) goto continue_b29;
            v9 = (uint32_t)v4 + 1;
            if (v9 >= v1) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
            v10 = (int64_t)v9 + 1;
            for (;;) {
                v5 = ((struct s_142e87280_32 *)(*(ptr_u *)(((char *)(v3)) + (v10 << 3) - 8)));
                if (v5 != NULL) {
                    v2 = v10;
                    break;
                }
                v2 = v10 + 1;
                if (v10 < v1) {
                    v10 = v2;
                } else {
                    break;
                }
            }
            v4 = v10 - 1;
        continue_b29:
            if (v5 == NULL) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
        }
    }
    do {
        v2 = v5->f0x8_64;
        if (*(uint32_u *)(v2 + 40) == 4 && *(uint8_t *)(v2 + 440) == 1 && *(uint32_u *)(v2 + 160) == a2) {
            v11 = *(uint32_u *)(v2 + 432);
            v12 = sub_144fd53c0();
            v13 = (uint32_t)sub_144dc06d0(v11, (uint32_t)v12);
            if (v11 <= a1 || v13 > 0x240c83ff) {
                return 0;
            }
            v2 = 0;
        }
        v5 = (struct s_142e87280_32 *)v5->f0x10_64;
        if (v5 != NULL) continue;
        v14 = (uint32_t)v4 + 1;
        if (v14 >= v1) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v15 = (int64_t)v14 + 1;
        for (;;) {
            v5 = ((struct s_142e87280_32 *)(*(ptr_u *)(((char *)(v3)) + (v15 << 3) - 8)));
            if (v5 != NULL) {
                v2 = v15;
                break;
            }
            v2 = v15 + 1;
            if (v15 < v1) {
                v15 = v2;
            } else {
                break;
            }
        }
        v4 = v15 - 1;
    } while (v5 != NULL);
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

void sub_142e873e0(struct s_142e873e0_0 *a1)
{
    a1->f0x15c_32 = a1->f0x15c_32 + 1;
    return;
}

void *sub_142e873f0(void *a1, void *a2)
{
    struct s_142e873f0_32 *v1;
    void *v2, *v8, *v9, *v10, *v31, *v35, *v47;
    struct s_142e873f0_33 *v3, *v5, *v14, *v38, *v41, *v43;
    uint32_t v4, v6, v7, v13, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v32, v36,
        v37, v39, v42, v44;
    uint64_t v11, v12, v18, v28, v33, v34, v40, v45;
    struct s_142e873f0_34 *v19;
    struct s_142e873f0_35 *v46;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_142e873f0_32 *)(*(ptr_u *)a1));
    local_78 = (uint64_t)a1;
    v2 = ((char *)((void *)v1)) + 240;
    sub_142e85f70(v2);
    v3 = (struct s_142e873f0_33 *)v1->f0x140_64;
    v4 = v1->f0x13c_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = v3;
        v6 = v4;
        for (;;) {
            if (v5->f0x0_32 != -1 && v5->f0x4_32 != 0xffff) {
                v7 = v6 - 1;
                v5->f0x0_64 = 0xffffffffffff;
                v5->f0x8_32 = 0;
                v1->f0x13c_32 = v7;
                v6 = v7;
            }
            v5 = ((struct s_140428410_1 *)(((char *)((void *)v5)) + 16));
            if (v6 == 0) break;
        }
    }
    if (__builtin_expect(!!(v1->f0x138_32 != 0), 0)) {
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        v1->f0x140_64 = 0;
        v1->f0x138_32 = 0;
    }
    local_58 = *(uint128_t *)a2;
    sub_142e877c0(v2, &local_58);
    local_68 = *(uint128_t *)(((char *)(a2)) + 16);
    sub_142e877c0(v2, &local_68);
    v8 = ((char *)(a2)) + 0x4420;
    if (*(uint32_u *)v8 == 0) {
        v9 = (void *)local_78;
        v10 = *(ptr_u *)v9;
        *(uint128_t *)(((char *)(v10)) + 256) = *(uint128_t *)(((char *)(v9)) + 16);
        return v10;
    }
    local_70 = (uint64_t)a2 + 32;
    v11 = 0;
    do {
        v12 = local_70 + v11 * 12;
        local_7c = *(uint32_u *)(((char *)(a2)) + (v11 << 2) + 0x3020);
        for (;;) {
            v13 = v1->f0x138_32;
            v14 = (struct s_142e873f0_33 *)v1->f0x140_64;
            if (__builtin_expect(!!(v13 != 0), 1)) {
                v15 = *(uint32_u *)(v12 + 4);
                v16 = v13 - 1;
                v17 = *(uint32_u *)v12;
                v18 = v15 & v16;
                v19 = ((struct s_14001b020_1 *)(((char *)((void *)v14)) + (v18 << 4)));
                v20 = *(uint32_u *)v19;
                v21 = *(uint32_u *)(((char *)((void *)v19)) + 4);
                if (v20 != v17 || v21 != v15) {
                    v22 = v20;
                    v23 = v21;
                    while (v22 != -1 && v23 != 0xffff) {
                        v18 = (uint32_t)(((uint64_t)v19 - (uint64_t)v14 + 16) >> 4) & v16;
                        v19 = ((struct s_14001b020_1 *)(((char *)((void *)v14)) + (v18 << 4)));
                        v24 = *(uint32_u *)v19;
                        v25 = *(uint32_u *)(((char *)((void *)v19)) + 4);
                        if (v24 == v17 && v25 == v15) goto L_b37;
                        v22 = v24;
                        v23 = v25;
                    }
                    if (v1->f0x13c_32 == v13 * 75 / 100) {
                        v26 = v13;
                        goto L_b15;
                    }
                    v19->f0x8_32 = *(uint32_u *)(v12 + 8);
                    v19->f0x0_64 = *(uint64_u *)v12;
                    v1->f0x13c_32 = v1->f0x13c_32 + 1;
                    v14 = (struct s_142e873f0_33 *)v1->f0x140_64;
                    v27 = v1->f0x138_32;
                    v28 = (uint64_t)v19 - (uint64_t)v14;
                    v29 = v28 >> 4;
                    if (v27 == (uint32_t)(v28 >> 4)) {
                        v30 = local_7c;
                    } else {
                        v30 = local_7c;
                        for (;;) {
                            v31 = ((char *)((void *)v14)) + ((uint64_t)v29 << 4);
                            if (*(uint32_u *)v31 != -1 && *(uint32_u *)(((char *)(v31)) + 4) != 0xffff) break;
                            v32 = v29 + 1;
                            if (v27 == v32) {
                                v29 = v27;
                                break;
                            }
                            v29 = v32;
                        }
                    }
                    v33 = v29;
                    *(uint32_u *)(((char *)((void *)v14)) + (v33 << 4) + 12) = 0;
                    break;
                }
                for (;;) {
                L_b37:
                    if (__builtin_expect(!!(v13 == (uint32_t)v18), 1)) {
                        v34 = v13;
                        break;
                    }
                    v34 = (uint32_t)v18;
                    v35 = ((char *)((void *)v14)) + (v34 << 4);
                    if (*(uint32_u *)v35 != -1 && *(uint32_u *)(((char *)(v35)) + 4) != 0xffff) break;
                    v18 = (uint32_t)v18 + 1;
                }
                v33 = (uint32_t)v34;
                v30 = local_7c;
                break;
            }
            v26 = 0;
        L_b15:
            v36 = v13 << 1;
            v37 = v36 < 33 ? 32 : v36;
            v38 = (struct s_142e873f0_33 *)sub_144d9c140(4, (uint64_t)v37 << 4);
            v1->f0x140_64 = (uint64_t)v38;
            v1->f0x138_32 = v37;
            v39 = v37;
            do {
                v38->f0x0_64 = 0xffffffffffff;
                v38->f0x8_32 = 0;
                v38 = ((struct s_140428410_1 *)(((char *)((void *)v38)) + 16));
                v39 = v39 - 1;
            } while (v39 != 0);
            if (v26 != 0) {
                v40 = ((uint64_t)v26 << 4) + (uint64_t)v14;
                v41 = v14;
                do {
                    v42 = v41->f0x4_32;
                    if (((v42 != 0xffff) & (v41->f0x0_32 != -1)) != 1) goto continue_b26;
                    v44 = v1->f0x138_32 - 1;
                    v43 = (struct s_142e873f0_33 *)v1->f0x140_64;
                    v45 = v42 & v44;
                    v46 = ((struct s_1400f8e20_33 *)(((char *)((void *)v43)) + (v45 << 4)));
                    v47 = ((char *)((void *)v43)) + 16;
                    while (*(uint32_u *)v46 != -1 && *(uint32_u *)(((char *)((void *)v46)) + 4) != 0xffff) {
                        v45 = (uint32_t)(((v45 << 4) + (uint64_t)v47 - (uint64_t)v43) >> 4) & v44;
                        v46 = ((struct s_1400f8e20_33 *)(((char *)((void *)v43)) + (v45 << 4)));
                    }
                    v46->f0x8_32 = v41->f0x8_32;
                    v46->f0x0_64 = v41->f0x0_64;
                    v46->f0xc_32 = v41->f0xc_32;
                    v41->f0x0_64 = 0xffffffffffff;
                    v41->f0x8_32 = 0;
                continue_b26:
                    v41 = ((struct s_140428410_1 *)(((char *)((void *)v41)) + 16));
                } while ((uint64_t)v41 != v40);
            }
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
        }
        v11 = v11 + 1;
        *(uint32_u *)(((char *)((void *)v14)) + (v33 << 4) + 12) = v30;
    } while (v11 < *(uint32_u *)v8);
    v9 = (void *)local_78;
    v10 = *(ptr_u *)v9;
    *(uint128_t *)(((char *)(v10)) + 256) = *(uint128_t *)(((char *)(v9)) + 16);
    return v10;
}

void sub_142e877c0(void *a1, void *a2)
{
    void *v1, *v2;
    uint128_t v3;

    v1 = ((char *)(a1)) + 32;
    v2 = ((char *)(a1)) + 48;
    v3 = *(uint128_t *)v2;
    *(uint128_t *)v1 = v_fmin_x86_32x4(*(uint128_t *)v1, *(uint128_u *)a2);
    *(uint128_t *)v2 = v_fmax_x86_32x4(v3, *(uint128_u *)a2);
    return;
}

void sub_142e877e0(struct s_142e877e0_0 *a1)
{
    struct s_142e877e0_32 *v1;
    uint128_t v2, v3, v6, v7, v8;
    v256_t v4;
    uint8_t v5;
    uint32_t local_14;

    v1 = (struct s_142e877e0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = *(v256_u *)(((char *)((void *)v1)) + 64);
        a1->f0x30_64 = v1->f0x60_64;
        a1->f0x38_64 = v1->f0x68_64;
        *(v256_u *)(((char *)((void *)a1)) + 16) = v4;
        *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        v5 = v1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v5, v1->f0x9c_32, &local_14) == 0) {
            v6 = 0;
        } else {
            v6 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v5 << 3)) + 8) + ((uint64_t)local_14 << 4));
        }
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        a1->f0x60_32 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    }
    return;
}

void sub_142e878a0(struct s_142e878a0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = a1->f0x50_32;
    v2 = a1->f0x54_32;
    v3 = a1->f0x58_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 48), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 32), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a1)) + 16), *(uint128_u *)(((char *)((void *)a1)) + 64))));
    return;
}

void sub_142e878d0(struct s_142e878d0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x1e0_8;
    if ((v1 & 1) == 0) {
        a1->f0x1e0_8 = v1 | 1;
        if (__builtin_expect(!!((int32_t)a1->f0x58_32 > 0 || (int32_t)a1->f0x5c_32 > 0), 0)) {
            a1->f0x1e0_8 = v1 | 3;
            return;
        }
    }
    return;
}

void sub_142e87900(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9, v10, v11, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v29, v30, v31, v32, v33, v35, v36, v37, v38, v41, v42, v43, v45, v62, v63, v64, v65, v66,
        v71, v73, v91, v108, v109, v110, v111, v112, v113, v117, v120, v123, v124, v128, v140, v146, v147,
        v148, v149, v150, v155, v157, v160, v181, v182, v183, v184, v187, v190, v191, v192, v193, v194,
        v197, v198, v199, v200, v201, v203, v204, v205, v208, v209, v211, v212, v213, v214, v215, v216,
        v217, v232, v233, v234, v235, v236, v241;
    uint8_t v4, v119, v185, v202;
    void *v8, *v14, *v17, *v28, *v34, *v40, *v55, *v58, *v60, *v67, *v69, *v101, *v103, *v104, *v105,
        *v106, *v107, *v115, *v121, *v122, *v126, *v138, *v141, *v144, *v151, *v153, *v158, *v159, *v163,
        *v164, *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v172, *v173, *v174, *v175, *v176, *v177,
        *v178, *v186, *v188, *v189, *v195, *v210, *v228, *v230, *v237, *v239;
    uint128_t v15, v70, v116, v154, v196, v240;
    uint64_t v25, v39, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v59, v61, v68, v72,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v102, v114, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v139, v142, v143, v145, v152, v156, v161, v162, v179, v180, v206, v207, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v229, v231, v238, v242;
    uint16_t v118;
    struct s_142e87900_32 *v125, *v127;
    uint8_t local_dd;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint8_t local_c4[76];

    local_dd = a3;
    *(uint32_u *)&local_d8[4] = a2;
    *(uint32_u *)local_d8 = 0;
    *(uint32_u *)local_c4 = 0;
    local_dc = a1;
    v1 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    *(uint32_u *)&local_c4[8] = v3 >> 7;
    *(uint32_u *)&local_c4[4] = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    v5 = a1;
    v6 = a2;
    for (;;) {
        v7 = *(uint32_u *)&g_149e40d78;
        v8 = *(ptr_u *)&g_149e40d80;
        if (v7 == 0) {
            v9 = 0;
            v10 = 0;
        } else {
            v11 = v7 - 1;
            v12 = *(uint32_u *)&local_c4[8];
            for (;;) {
                v13 = v12 & v11;
                v14 = ((char *)(v8)) + (uint64_t)v13 * 528;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(((char *)(v17)) + (v19 << 5)) != v5) goto continue_142e879fd;
                        v20 = v7 << 4;
                        v21 = v19 | (v13 << 4);
                        v22 = v21;
                        while (v20 != v22) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v22 >> 4) * 528 + (v22 & 0xf)))) {
                                v23 = v22;
                                goto L_b88;
                            }
                            v24 = v22 + 1;
                            v22 = v24;
                        }
                        v23 = v20;
                    L_b88:
                        v25 = v23 >> 4;
                        v26 = v7;
                        v27 = v23 & 0xf;
                        v28 = v8;
                        goto break_b89;
                    continue_142e879fd:
                        v29 = (v18 - 1) & v18;
                        v18 = v29;
                    } while (v18 != 0);
                }
                v30 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v30 != 0) break;
                v12 = v13 + 1;
            }
            v31 = *(uint32_u *)&g_149e40d7c;
            if (v31 != v7 * 1392 / 100) {
                v32 = ctz32(v30);
                v33 = (v13 << 4) | v32;
                *(uint8_t *)(((char *)(v14)) + v32) = *(uint32_u *)&local_c4[4];
                *(uint32_u *)&g_149e40d7c = *(uint32_u *)&g_149e40d7c + 1;
                v34 = *(ptr_u *)&g_149e40d80;
                v35 = *(uint32_u *)&g_149e40d78 << 4;
                *(ptr_u *)&local_d8[8] = v34;
                if (v33 == v35) {
                    v36 = v33;
                } else {
                    v36 = v33;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v36 >> 4) * 528 + (v36 & 0xf)))) break;
                        v37 = v36 + 1;
                        if (v35 == v37) {
                            v36 = v35;
                            break;
                        }
                        v36 = v37;
                    }
                }
                v38 = v36 & 0xf;
                v25 = v36 >> 4;
                v39 = (v38 << 5) + (v25 * 528 + *(uint64_u *)&local_d8[8]);
                v40 = (void *)(v39 + 24);
                *(uint32_u *)(v39 + 16) = v5;
                *(uint128_u *)v40 = 0;
                v41 = *(uint32_u *)local_c4;
                v42 = *(uint32_u *)local_d8;
                if ((((v42 & 0xfffffff) == 0) & (v41 != 0)) != 1) {
                    v43 = local_dc;
                    *(uint32_u *)v40 = v42;
                    *(uint32_u *)(v39 + 28) = v41;
                    *(uint64_u *)(v39 + 32) = 0;
                    v44 = (uint64_t)local_d8;
                } else {
                    if (v41 < 14) {
                        v45 = 1;
                    } else {
                        v46 = mulhi_u64((uint64_t)v41 * 100 + 86, 0x2f149902f149903) - 1;
                        v47 = (v46 >> 1) | v46;
                        v48 = (v47 >> 2) | v47;
                        v49 = (v48 >> 4) | v48;
                        v50 = (v49 >> 8) | v49;
                        v51 = (v50 >> 16) | v50;
                        v45 = (((v51 >> 32) | v51) + 1) >> 4;
                    }
                    v52 = v45;
                    v53 = (v52 << 4) + (v52 << 7);
                    v54 = sub_144d9c140(16, v53);
                    v55 = (void *)(v39 + 32);
                    *(uint64_u *)v55 = v54;
                    if (v54 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v40 = v45;
                    v56 = 0;
                    do {
                        *(uint64_u *)(v54 + v56) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v54 + v56))) + 8) = 0x8080808080808080;
                        v56 = v56 + 144;
                    } while (v53 != v56);
                    v6 = *(uint32_u *)&local_d8[4];
                    v43 = local_dc;
                    if (v42 != 0) {
                        v57 = ((uint64_t)v42 << 4) + ((uint64_t)v42 << 7);
                        v58 = NULL;
                        do {
                            v59 = 0;
                            do {
                                v60 = ((char *)(v58)) + v59;
                                if (sub_overflow_s8(0, *(uint8_t *)v60)) goto continue_b143;
                                v61 = (uint64_t)v58 + (v59 << 3) + 16;
                                v62 = *(uint32_u *)v61;
                                v63 = *(uint32_u *)v40 - 1;
                                v64 = ((v62 >> 16) ^ v62) * 0x85ebca6b;
                                v65 = ((v64 >> 13) ^ v64) * 0xc2b2ae35;
                                v66 = (v65 >> 16) ^ v65;
                                v67 = *(ptr_u *)v55;
                                v68 = (v66 >> 7) & v63;
                                for (;;) {
                                    v69 = ((char *)(v67)) + v68 * 144;
                                    v70 = *(uint128_t *)v69;
                                    v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                                    if (v71 != 0) break;
                                    v68 = ((uint32_t)v68 + 1) & v63;
                                }
                                v72 = ctz32(v71);
                                *(uint8_t *)(((char *)(v69)) + v72) = (uint8_t)v66 & 0x7f;
                                *(uint64_u *)(((char *)(v69)) + (v72 << 3) + 16) = *(uint64_u *)v61;
                                v43 = local_dc;
                                *(uint8_t *)v60 = 128;
                            continue_b143:
                                v59 = v59 + 1;
                            } while (v59 != 16);
                            v58 = ((char *)(v58)) + 144;
                        } while ((uint64_t)v58 != v57);
                    }
                    *(uint32_u *)(v39 + 28) = v41;
                    v44 = (uint64_t)local_c4;
                }
                *(uint32_u *)v44 = 0;
                *(uint32_u *)(v39 + 40) = v43;
                *(uint8_t *)(v39 + 44) = 0;
                *(uint16_u *)(v39 + 45) = *(uint16_u *)&local_c4[40];
                v73 = *(uint32_u *)local_d8;
                if (v73 != 0) {
                    v74 = ((uint64_t)v73 << 4) + ((uint64_t)v73 << 7);
                    v75 = 0;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                            *(uint8_t *)v75 = 128;
                        }
                        v76 = v75 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                            *(uint8_t *)v76 = 128;
                        }
                        v77 = v75 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                            *(uint8_t *)v77 = 128;
                        }
                        v78 = v75 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                            *(uint8_t *)v78 = 128;
                        }
                        v79 = v75 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                            *(uint8_t *)v79 = 128;
                        }
                        v80 = v75 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                            *(uint8_t *)v80 = 128;
                        }
                        v81 = v75 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                            *(uint8_t *)v81 = 128;
                        }
                        v82 = v75 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                            *(uint8_t *)v82 = 128;
                        }
                        v83 = v75 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                            *(uint8_t *)v83 = 128;
                        }
                        v84 = v75 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                            *(uint8_t *)v84 = 128;
                        }
                        v85 = v75 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                            *(uint8_t *)v85 = 128;
                        }
                        v86 = v75 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                            *(uint8_t *)v86 = 128;
                        }
                        v87 = v75 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                            *(uint8_t *)v87 = 128;
                        }
                        v88 = v75 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                            *(uint8_t *)v88 = 128;
                        }
                        v89 = v75 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                            *(uint8_t *)v89 = 128;
                        }
                        v90 = v75 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                            *(uint8_t *)v90 = 128;
                        }
                        v75 = v75 + 144;
                    } while (v74 != v75);
                }
                v26 = *(uint32_u *)&g_149e40d78;
                v27 = v38;
                v8 = *(ptr_u *)&local_d8[8];
                v28 = *(ptr_u *)&g_149e40d80;
                break;
            }
            v9 = v31;
            v10 = v7;
        }
        v91 = v9 << 1;
        *(ptr_u *)&local_d8[8] = v8;
        v92 = mulhi_u64((uint64_t)(v91 < 17 ? 16 : v91) * 100 + 86, 0x2f149902f149903) - 1;
        v93 = (v92 >> 1) | v92;
        v94 = (v93 >> 2) | v93;
        v95 = (v94 >> 4) | v94;
        v96 = (v95 >> 8) | v95;
        v97 = ((v96 >> 16) | v96) + 1;
        v98 = (v97 >> 4) * 528;
        v99 = sub_144d9c140(16, v98);
        *(uint64_u *)&g_149e40d80 = v99;
        *(uint32_u *)&g_149e40d78 = (uint32_t)(v97 >> 4);
        v100 = 0;
        do {
            *(uint64_u *)(v99 + v100) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v99 + v100))) + 8) = 0x8080808080808080;
            v100 = v100 + 528;
        } while (v98 != v100);
        if (v10 != 0) {
            v101 = *(ptr_u *)&local_d8[8];
            *(ptr_u *)&local_c4[44] = ((char *)(v101)) + (uint64_t)v10 * 528;
            do {
                *(ptr_u *)&local_c4[60] = v101;
                *(ptr_u *)&local_c4[52] = ((char *)(v101)) + 16;
                v102 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v101)) + v102))) goto continue_b16;
                    v103 = *(ptr_u *)&local_c4[52];
                    v104 = *(ptr_u *)&g_149e40d80;
                    *(uint64_u *)&local_c4[68] = v102;
                    v105 = ((char *)(v103)) + (v102 << 5);
                    v106 = ((char *)(v105)) + 8;
                    v107 = ((char *)(v105)) + 12;
                    *(ptr_u *)&local_c4[20] = v106;
                    v108 = *(uint32_u *)v105;
                    *(ptr_u *)&local_c4[28] = v107;
                    v109 = ((v108 >> 16) ^ v108) * 0x85ebca6b;
                    v110 = ((v109 >> 13) ^ v109) * 0xc2b2ae35;
                    v111 = (v110 >> 16) ^ v110;
                    v112 = *(uint32_u *)&g_149e40d78;
                    *(uint32_u *)&local_c4[12] = ((uint64_t)v111 & 0xffffffffffffff00) | ((uint8_t)v111 & 0x7f);
                    v113 = (v112 - 1) & (v111 >> 7);
                    v114 = v112;
                    do {
                        v115 = ((char *)(v104)) + (uint64_t)v113 * 528;
                        v116 = *(uint128_t *)v115;
                        v117 = movemask8x16(v_select8x16(v116, v_neg8x16(v116), v116) & v_ne8x16(v116, 0));
                        if (v117 == 0) {
                            v118 = v117;
                            goto continue_b77;
                        }
                        v119 = *(uint32_u *)&local_c4[12];
                        v120 = ctz32(v117);
                        *(uint32_u *)&local_c4[16] = v117;
                        *(uint8_t *)(((char *)(v115)) + v120) = v119;
                        v121 = ((char *)(v115)) + (v120 << 5);
                        *(uint32_u *)(((char *)(v121)) + 16) = *(uint32_u *)v105;
                        v122 = ((char *)(v121)) + 24;
                        *(uint128_u *)v122 = 0;
                        v123 = *(uint32_u *)v107;
                        v124 = *(uint32_u *)v106;
                        if ((((v124 & 0xfffffff) == 0) & (v123 != 0)) != 1) {
                            *(uint32_u *)v122 = v124;
                            *(uint32_u *)(((char *)(v121)) + 28) = v123;
                            *(uint32_u *)v107 = 0;
                            v125 = ((struct s_142e87900_32 *)(*(ptr_u *)&local_c4[20]));
                            v126 = ((char *)(v105)) + 16;
                            *(uint64_u *)(((char *)(v121)) + 32) = *(uint64_u *)v126;
                            *(uint64_u *)v126 = 0;
                            v127 = v125;
                        } else {
                            if (v123 < 14) {
                                v128 = 1;
                            } else {
                                v129 = mulhi_u64((uint64_t)v123 * 100 + 86, 0x2f149902f149903) - 1;
                                v130 = (v129 >> 1) | v129;
                                v131 = (v130 >> 2) | v130;
                                v132 = (v131 >> 4) | v131;
                                v133 = (v132 >> 8) | v132;
                                v134 = (v133 >> 16) | v133;
                                v128 = (((v134 >> 32) | v134) + 1) >> 4;
                            }
                            v135 = v128;
                            v136 = (v135 << 4) + (v135 << 7);
                            v137 = sub_144d9c140(16, v136);
                            v138 = ((char *)(v121)) + 32;
                            *(uint64_u *)v138 = v137;
                            if (__builtin_expect(!!(v137 == 0), 0)) {
                                __trap("bp");
                            }
                            *(uint32_u *)v122 = v128;
                            v139 = 0;
                            do {
                                *(uint64_u *)(v137 + v139) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v137 + v139))) + 8) = 0x8080808080808080;
                                v139 = v139 + 144;
                            } while (v136 != v139);
                            v140 = *(uint32_u *)v106;
                            v101 = *(ptr_u *)&local_c4[60];
                            v102 = *(uint64_u *)&local_c4[68];
                            if (v140 != 0) {
                                v141 = *(ptr_u *)(((char *)(v105)) + 16);
                                v142 = (uint64_t)v140 * 144 + (uint64_t)v141;
                                do {
                                    v143 = 0;
                                    do {
                                        v144 = ((char *)(v141)) + v143;
                                        if (sub_overflow_s8(0, *(uint8_t *)v144)) goto continue_b34;
                                        v145 = (uint64_t)v141 + (v143 << 3) + 16;
                                        v146 = *(uint32_u *)v145;
                                        v147 = *(uint32_u *)v122 - 1;
                                        v148 = ((v146 >> 16) ^ v146) * 0x85ebca6b;
                                        v149 = ((v148 >> 13) ^ v148) * 0xc2b2ae35;
                                        v150 = (v149 >> 16) ^ v149;
                                        v151 = *(ptr_u *)v138;
                                        v152 = (v150 >> 7) & v147;
                                        for (;;) {
                                            v153 = ((char *)(v151)) + v152 * 144;
                                            v154 = *(uint128_t *)v153;
                                            v155 = movemask8x16(v_select8x16(v154, v_neg8x16(v154), v154) & v_ne8x16(v154, 0));
                                            if (v155 != 0) break;
                                            v152 = ((uint32_t)v152 + 1) & v147;
                                        }
                                        v156 = ctz32(v155);
                                        *(uint8_t *)(((char *)(v153)) + v156) = (uint8_t)v150 & 0x7f;
                                        *(uint64_u *)(((char *)(v153)) + (v156 << 3) + 16) = *(uint64_u *)v145;
                                        *(uint8_t *)v144 = 128;
                                    continue_b34:
                                        v143 = v143 + 1;
                                    } while (v143 != 16);
                                    v141 = ((char *)(v141)) + 144;
                                } while ((uint64_t)v141 != v142);
                            }
                            v125 = ((struct s_142e87900_32 *)(*(ptr_u *)&local_c4[28]));
                            *(uint32_u *)(((char *)(v121)) + 28) = v125->f0x0_32;
                            v127 = ((struct s_142e87900_32 *)(*(ptr_u *)&local_c4[20]));
                        }
                        v125->f0x0_32 = 0;
                        v157 = v127->f0x10_32;
                        *(uint32_u *)(((char *)(v121)) + 43) = v127->f0x13_32;
                        *(uint32_u *)(((char *)(v121)) + 40) = v157;
                        *(uint8_t *)(((char *)(v101)) + v102) = 128;
                        v158 = ((char *)(v105)) + 16;
                        v159 = *(ptr_u *)v158;
                        v160 = *(uint32_u *)v106;
                        if (v160 != 0) {
                            v161 = ((uint64_t)v160 << 4) + ((uint64_t)v160 << 7);
                            v162 = 0;
                            do {
                                v163 = ((char *)(v159)) + v162;
                                if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                                    *(uint8_t *)v163 = 128;
                                }
                                v164 = ((char *)(v163)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                                    *(uint8_t *)v164 = 128;
                                }
                                v165 = ((char *)(v163)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                                    *(uint8_t *)v165 = 128;
                                }
                                v166 = ((char *)(v163)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                                    *(uint8_t *)v166 = 128;
                                }
                                v167 = ((char *)(v163)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                                    *(uint8_t *)v167 = 128;
                                }
                                v168 = ((char *)(v163)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                                    *(uint8_t *)v168 = 128;
                                }
                                v169 = ((char *)(v163)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                                    *(uint8_t *)v169 = 128;
                                }
                                v170 = ((char *)(v163)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                                    *(uint8_t *)v170 = 128;
                                }
                                v171 = ((char *)(v163)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                                    *(uint8_t *)v171 = 128;
                                }
                                v172 = ((char *)(v163)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                                    *(uint8_t *)v172 = 128;
                                }
                                v173 = ((char *)(v163)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                                    *(uint8_t *)v173 = 128;
                                }
                                v174 = ((char *)(v163)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                                    *(uint8_t *)v174 = 128;
                                }
                                v175 = ((char *)(v163)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                                    *(uint8_t *)v175 = 128;
                                }
                                v176 = ((char *)(v163)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                                    *(uint8_t *)v176 = 128;
                                }
                                v177 = ((char *)(v163)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                                    *(uint8_t *)v177 = 128;
                                }
                                v178 = ((char *)(v163)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                                    *(uint8_t *)v178 = 128;
                                }
                                v162 = v162 + 144;
                            } while (v161 != v162);
                            v159 = *(ptr_u *)v158;
                        }
                        *(uint32_u *)*(uint64_u *)&local_c4[28] = 0;
                        if (__builtin_expect(!!(v159 != NULL), 0)) {
                            sub_144d9c130(((uint64_t)(v159)));
                        }
                        *(uint32_u *)v106 = 0;
                        *(uint64_u *)v158 = 0;
                        v114 = *(uint32_u *)&g_149e40d78;
                        v118 = *(uint32_u *)&local_c4[16];
                        v104 = *(ptr_u *)&g_149e40d80;
                    continue_b77:
                        v113 = (v113 + 1) & (uint32_t)(v114 - 1);
                    } while (v118 == 0);
                continue_b16:
                    v102 = v102 + 1;
                } while (v102 != 16);
                v101 = ((char *)(v101)) + 528;
            } while ((uint64_t)v101 != *(uint64_u *)&local_c4[44]);
        }
        v179 = *(uint64_u *)&local_d8[8];
        v6 = *(uint32_u *)&local_d8[4];
        v5 = local_dc;
        if (v179 != 0) {
            sub_144d9c130(v179);
        }
    }
break_b89:
    v180 = v25 * 528 + (uint64_t)v8 + (v27 << 5);
    if (v180 == (uint64_t)(v26 & 0xfffffff) * 528 + (uint64_t)v28) {
        return;
    }
    v181 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v182 = ((v181 >> 13) ^ v181) * 0xc2b2ae35;
    v183 = (v182 >> 16) ^ v182;
    v184 = v183 >> 7;
    v185 = (uint8_t)v183 & 0x7f;
    for (;;) {
        v186 = (void *)(v180 + 24);
        v187 = *(uint32_u *)v186;
        v188 = (void *)(v180 + 32);
        v189 = *(ptr_u *)v188;
        if (v187 == 0) {
            v190 = 0;
            v191 = 0;
        } else {
            v192 = v187 - 1;
            v193 = v184;
            for (;;) {
                v194 = v193 & v192;
                v195 = ((char *)(v189)) + (uint64_t)v194 * 144;
                v196 = *(uint128_t *)v195;
                v197 = movemask8x16(v_eq8x16(v196, v_shuffle8x16((uint128_t)v185, (uint128_t)v185, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v197 != 0) {
                    v198 = (uint16_t)v197;
                    do {
                        v199 = ctz32(v198);
                        if (*(uint32_u *)(((char *)(v195)) + ((uint64_t)v199 << 3) + 16) != v6) goto continue_142e88047;
                        v201 = v199 | (v194 << 4);
                        v200 = v187 << 4;
                        if (v201 != v200) {
                            v202 = local_dd;
                            v203 = v201;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v189)) + (uint64_t)(v203 >> 4) * 144 + (v203 & 0xf)))) {
                                    v204 = v203;
                                    goto L_b121;
                                }
                                v205 = v203 + 1;
                                v203 = v205;
                            } while (v200 != v203);
                            v204 = v200;
                        } else {
                            v204 = v200;
                            v202 = local_dd;
                        }
                    L_b121:
                        v206 = v204 >> 4;
                        v207 = v204 & 0xf;
                        goto break_b122;
                    continue_142e88047:
                        v208 = (v198 - 1) & v198;
                        v198 = v208;
                    } while (v198 != 0);
                }
                v209 = movemask8x16(v_select8x16(v196, v_neg8x16(v196), v196) & v_ne8x16(v196, 0));
                if (v209 != 0) break;
                v193 = v194 + 1;
            }
            v210 = (void *)(v180 + 28);
            v211 = *(uint32_u *)v210;
            if (v211 != v187 * 1392 / 100) {
                v212 = ctz32(v209);
                *(uint8_t *)(((char *)(v195)) + v212) = v185;
                *(uint32_u *)v210 = *(uint32_u *)v210 + 1;
                v213 = (v194 << 4) | v212;
                v189 = *(ptr_u *)v188;
                v214 = *(uint32_u *)v186 << 4;
                if (v213 != v214) {
                    v202 = local_dd;
                    v215 = v213;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v189)) + (uint64_t)(v215 >> 4) * 144 + (v215 & 0xf)))) break;
                        v216 = v215 + 1;
                        if (v214 == v216) {
                            v215 = v214;
                            break;
                        }
                        v215 = v216;
                    }
                } else {
                    v215 = v213;
                    v202 = local_dd;
                }
                v207 = v215 & 0xf;
                v206 = v215 >> 4;
                *(uint32_u *)(((char *)(v189)) + v206 * 144 + (v207 << 3) + 16) = v6;
                break;
            }
            v190 = v211;
            v191 = v187;
        }
        v217 = v190 << 1;
        v218 = mulhi_u64((uint64_t)(v217 < 17 ? 16 : v217) * 100 + 86, 0x2f149902f149903) - 1;
        v219 = (v218 >> 1) | v218;
        v220 = (v219 >> 2) | v219;
        v221 = (v220 >> 4) | v220;
        v222 = (v221 >> 8) | v221;
        v223 = ((v222 >> 16) | v222) + 1;
        v224 = (v223 & 0xfffffffffffffff0) * 9;
        v225 = sub_144d9c140(16, v224);
        *(uint64_u *)v188 = v225;
        *(uint32_u *)v186 = (uint32_t)(v223 >> 4);
        v226 = 0;
        do {
            *(uint64_u *)(v225 + v226) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v225 + v226))) + 8) = 0x8080808080808080;
            v226 = v226 + 144;
        } while (v224 != v226);
        if (v191 != 0) {
            v227 = (uint64_t)v191 * 144 + (uint64_t)v189;
            v228 = v189;
            do {
                v229 = 0;
                do {
                    v230 = ((char *)(v228)) + v229;
                    if (sub_overflow_s8(0, *(uint8_t *)v230)) goto continue_b110;
                    v231 = (uint64_t)v228 + (v229 << 3) + 16;
                    v232 = *(uint32_u *)v231;
                    v233 = *(uint32_u *)v186 - 1;
                    v234 = ((v232 >> 16) ^ v232) * 0x85ebca6b;
                    v235 = ((v234 >> 13) ^ v234) * 0xc2b2ae35;
                    v236 = (v235 >> 16) ^ v235;
                    v237 = *(ptr_u *)v188;
                    v238 = (v236 >> 7) & v233;
                    for (;;) {
                        v239 = ((char *)(v237)) + v238 * 144;
                        v240 = *(uint128_t *)v239;
                        v241 = movemask8x16(v_select8x16(v240, v_neg8x16(v240), v240) & v_ne8x16(v240, 0));
                        if (v241 != 0) break;
                        v238 = ((uint32_t)v238 + 1) & v233;
                    }
                    v242 = ctz32(v241);
                    *(uint8_t *)(((char *)(v239)) + v242) = (uint8_t)v236 & 0x7f;
                    *(uint64_u *)(((char *)(v239)) + (v242 << 3) + 16) = *(uint64_u *)v231;
                    *(uint8_t *)v230 = 128;
                continue_b110:
                    v229 = v229 + 1;
                } while (v229 != 16);
                v228 = ((char *)(v228)) + 144;
            } while ((uint64_t)v228 != v227);
        }
        v6 = *(uint32_u *)&local_d8[4];
        if (v189 != NULL) {
            sub_144d9c130(((uint64_t)(v189)));
        }
    }
break_b122:
    *(uint8_t *)(((char *)(v189)) + v206 * 144 + (v207 << 3) + 20) = v202;
    *(uint8_t *)(v180 + 45) = 1;
    return;
}

void sub_142e88690(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v22, v24, v25, v26, v27, v29, v30, v33, v34,
        v35, v36, v37, v38, v39, v46, v47, v48, v49, v52, v53, v54, v55, v60, v61, v64, v65;
    void *v6, *v10, *v13, *v23, *v31, *v40, *v41, *v44, *v58, *v63;
    uint128_t v7, v11, v28, v32, v45, v59;
    uint64_t v17, v19, v20, v42, v43, v50, v51, v56, v57, v62;
    bool v18;
    struct s_145758640_0 *v21;

    v1 = *(uint32_u *)&g_149e40d78;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v6 = *(ptr_u *)&g_149e40d80;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 528;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 5)) != a1) goto continue_142e88739;
                v16 = (v9 << 4) | v15;
                v17 = ((v15 & 0xf) << 5) + ((uint64_t)v6 + (uint64_t)(v16 >> 4) * 528);
                v18 = v16 == -1;
                v19 = (v18 ? 0 : v17 + 16) + 8;
                v20 = v16 != -1 ? v19 : 0;
                if (v18) {
                    return;
                }
                v21 = (struct s_145758640_0 *)sub_145758600(((uint64_t)a2 << 32) | a1);
                if (__builtin_expect(!!(v21 != NULL), 0)) {
                    sub_145758640(v21, a2);
                }
                v22 = *(uint32_u *)v19;
                if (v22 == 0) {
                    *(uint8_t *)(v20 + 21) = 1;
                    return;
                }
                v23 = *(ptr_u *)(v17 + 32);
                v24 = v22 - 1;
                v25 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                v27 = (v26 >> 16) ^ v26;
                v28 = (uint8_t)v27 & 0x7f;
                v29 = v27 >> 7;
                for (;;) {
                    v30 = v29 & v24;
                    v31 = ((char *)(v23)) + (uint64_t)v30 * 144;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v33 != 0) {
                        v34 = (uint16_t)v33;
                        do {
                            v35 = ctz32(v34);
                            if (*(uint32_u *)(((char *)(v31)) + ((uint64_t)v35 << 3) + 16) != a2) goto continue_142e88821;
                            v36 = (v30 << 4) | v35;
                            if (v36 == -1) {
                                *(uint8_t *)(v20 + 21) = 1;
                                return;
                            }
                            v37 = v36 >> 4;
                            v38 = v37;
                            v39 = v35 & 0xf;
                            for (;;) {
                                v40 = (void *)(v20 + 8);
                                v41 = *(ptr_u *)v40;
                                v42 = v37;
                                v43 = v42 * 144;
                                v44 = ((char *)(v41)) + v43;
                                v45 = *(uint128_t *)v44;
                                v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                v47 = v46 == 0 ? 16 : ctz32(v46);
                                if (__builtin_expect(!!(v37 != v38), 0)) {
                                    if (v47 == 0) break;
                                    v48 = *(uint32_u *)v20;
                                    v49 = v48 - 1;
                                    v50 = 0;
                                    for (;;) {
                                        v51 = (uint64_t)v44 + (v50 << 3) + 16;
                                        v52 = *(uint32_u *)v51;
                                        v53 = ((v52 >> 16) ^ v52) * 0x85ebca6b;
                                        v54 = ((v53 >> 13) ^ v53) * 0xc2b2ae35;
                                        v55 = ((v54 >> 7) ^ (v54 >> 23)) & v49;
                                        if ((v38 < v55 ? v48 : 0) + (v38 - v55) <= (v37 < v55 ? v48 : 0) + (v37 - v55)) break;
                                        v50 = v50 + 1;
                                        if (v47 == v50) {
                                            v56 = v47;
                                            goto L_b32;
                                        }
                                    }
                                    v57 = v39;
                                    v58 = ((char *)(v41)) + (uint64_t)v38 * 144;
                                    *(uint8_t *)(((char *)(v58)) + v57) = *(uint8_t *)(((char *)(v44)) + v50);
                                    *(uint64_u *)(((char *)(v58)) + (v57 << 3) + 16) = *(uint64_u *)v51;
                                    v44 = (void *)(*(uint64_u *)v40 + v43);
                                    v59 = *(uint128_t *)v44;
                                    v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                                    v56 = v60 == 0 ? 16 : ctz32(v60);
                                } else {
                                    v56 = v47;
                                    v50 = v39;
                                }
                                v61 = v56 - 1;
                                if (v61 != (uint32_t)v50) {
                                    v62 = (uint32_t)v50;
                                    *(uint8_t *)(((char *)(v44)) + v62) = *(uint8_t *)(((char *)(v44)) + v61);
                                    *(uint64_u *)(((char *)(v44)) + (v62 << 3) + 16) = *(uint64_u *)(((char *)(v44)) + ((uint64_t)v61 << 3) + 16);
                                    v38 = v42;
                                    v39 = v61;
                                } else {
                                    v38 = v42;
                                    v39 = v50;
                                }
                            L_b32:
                                if ((uint32_t)v56 != 16) {
                                    v41 = *(ptr_u *)v40;
                                    break;
                                }
                                v37 = (v37 + 1) & (*(uint32_u *)v20 - 1);
                            }
                            *(uint8_t *)(((char *)(v41)) + (uint64_t)v38 * 144 + v39) = 128;
                            v63 = (void *)(v20 + 4);
                            *(uint32_u *)v63 = *(uint32_u *)v63 - 1;
                            *(uint8_t *)(v20 + 21) = 1;
                            return;
                        continue_142e88821:
                            v64 = (v34 - 1) & v34;
                            v34 = v64;
                        } while (v34 != 0);
                    }
                    if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                    v29 = v30 + 1;
                }
                *(uint8_t *)(v20 + 21) = 1;
                return;
            continue_142e88739:
                v65 = (v14 - 1) & v14;
                v14 = v65;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_142e889d0(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v16, v17, v18, v23, v25, v26, v30;
    void *v2, *v7, *v20, *v28, *v29, *v34;
    uint64_t v5, v6, v14, v19, v21, v22, v27, v31, v32, v33, v35;
    uint128_t v8, v24;
    struct s_142e889d0_32 *v13;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_149e40d80;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 528;
        v7 = ((char *)(v2)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v3), 1)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_149e40d78;
            v12 = v11 - 1;
            v13 = ((struct s_142e889d0_32 *)(((char *)(v7)) + 16));
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v3 < v18 ? v11 : 0) + (v3 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b12;
                }
                v13 = ((struct s_142e889d0_32 *)(((char *)((void *)v13)) + 32));
            }
            v20 = ((char *)(v2)) + (uint64_t)v3 * 528;
            v21 = v4;
            *(uint8_t *)(((char *)(v20)) + v21) = *(uint8_t *)(((char *)(v7)) + v14);
            v22 = (v21 << 5) + (uint64_t)v20;
            *(uint32_u *)(v22 + 16) = v13->f0x0_32;
            sub_142e88bf0(((struct s_1400598b0_0 *)(v22 + 24)), ((struct s_140003fc0_0 *)(((char *)((void *)v13)) + 8)));
            v23 = v13->f0x18_32;
            *(uint32_u *)(v22 + 43) = v13->f0x1b_32;
            *(uint32_u *)(v22 + 40) = v23;
            v2 = *(ptr_u *)&g_149e40d80;
            v7 = ((char *)(v2)) + v6;
            v24 = *(uint128_t *)v7;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v19 = v25 == 0 ? 16 : ctz32(v25);
        } else {
            v19 = v10;
            v14 = v4;
        }
        v26 = v19 - 1;
        if (v26 != (uint32_t)v14) {
            v27 = (uint32_t)v14;
            v28 = ((char *)(v7)) + ((uint64_t)v26 << 5);
            *(uint8_t *)(((char *)(v7)) + v27) = *(uint8_t *)(((char *)(v7)) + v26);
            v29 = ((char *)(v7)) + (v27 << 5);
            *(uint32_u *)(((char *)(v29)) + 16) = *(uint32_u *)(((char *)(v28)) + 16);
            sub_142e88bf0(((struct s_1400598b0_0 *)(((char *)(v29)) + 24)), ((struct s_140003fc0_0 *)(((char *)(v28)) + 24)));
            v30 = *(uint32_u *)(((char *)(v28)) + 40);
            *(uint32_u *)(((char *)(v29)) + 43) = *(uint32_u *)(((char *)(v28)) + 43);
            *(uint32_u *)(((char *)(v29)) + 40) = v30;
            v2 = *(ptr_u *)&g_149e40d80;
            v3 = v5;
            v4 = v26;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b12:
        if ((uint32_t)v19 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_149e40d78 - 1);
    }
    v31 = (uint64_t)v3 * 528 + (uint64_t)v2;
    v32 = v4;
    *(uint8_t *)(v32 + v31) = 128;
    v33 = (v32 << 5) + v31;
    sub_14087d240(((struct s_1400598b0_0 *)(v33 + 24)));
    v34 = (void *)(v33 + 32);
    v35 = *(uint64_u *)v34;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    *(uint64_u *)v34 = 0;
    *(uint32_u *)&g_149e40d7c = *(uint32_u *)&g_149e40d7c - 1;
    return;
}

struct s_142e88bf0_0 *sub_142e88bf0(struct s_142e88bf0_0 *a1, struct s_142e88bf0_1 *a2)
{
    uint32_t v1, v2, v4, v11, v18, v24, v25, v26, v27, v28, v33;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v17, v20, v21, v23, v30, v34;
    void *v15, *v19, *v22, *v29, *v31;
    uint128_t v32;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_14087d240(a1);
    v2 = a2->f0x0_32;
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1), 0)) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = a1->f0x0_32;
        if (v11 >= v4) {
            v12 = v11;
        } else {
            v13 = a1->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v14 = sub_144d9c140(16, (v12 << 4) + (v12 << 7));
            a1->f0x8_64 = v14;
            if (v14 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v15 = (void *)a1->f0x8_64;
        v16 = (v12 << 4) + (v12 << 7);
        v17 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v17) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v17 + 8) = 0x8080808080808080;
            v17 = v17 + 144;
        } while (v16 != v17);
        v18 = a2->f0x0_32;
        if (v18 != 0) {
            v19 = (void *)a2->f0x8_64;
            v20 = (uint64_t)v18 * 144 + (uint64_t)v19;
            do {
                v21 = 0;
                do {
                    v22 = ((char *)(v19)) + v21;
                    if (sub_overflow_s8(0, *(uint8_t *)v22)) goto continue_b19;
                    v23 = (uint64_t)v19 + (v21 << 3) + 16;
                    v24 = *(uint32_u *)v23;
                    v25 = a1->f0x0_32 - 1;
                    v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                    v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                    v28 = (v27 >> 16) ^ v27;
                    v29 = (void *)a1->f0x8_64;
                    v30 = (v28 >> 7) & v25;
                    for (;;) {
                        v31 = ((char *)(v29)) + v30 * 144;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        if (v33 != 0) break;
                        v30 = ((uint32_t)v30 + 1) & v25;
                    }
                    v34 = ctz32(v33);
                    *(uint8_t *)(((char *)(v31)) + v34) = (uint8_t)v28 & 0x7f;
                    *(uint64_u *)(((char *)(v31)) + (v34 << 3) + 16) = *(uint64_u *)v23;
                    *(uint8_t *)v22 = 128;
                continue_b19:
                    v21 = v21 + 1;
                } while (v21 != 16);
                v19 = ((char *)(v19)) + 144;
            } while ((uint64_t)v19 != v20);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 4));
    }
    a2->f0x0_32 = 0;
    return a1;
}

void sub_142e88e30(struct s_142e88e30_0 *a1)
{
    a1->f0x158_32 = a1->f0x158_32 + 1;
    return;
}

void sub_142e88e40(struct s_142e88e40_0 *a1)
{
    a1->f0x154_32 = a1->f0x154_32 + 1;
    return;
}

void sub_142e88e50(struct s_142e88e50_0 *a1, struct s_142e88e50_1 *a2)
{
    struct s_142e88e50_32 *v1;
    struct s_1451a42f0_0 *v2;
    uint32_t v3, v4, v10;
    uint64_t v5, v6, v8;
    void *v7, *v9, *v11;
    uint8_t local_58[8];
    uint32_t local_4c;
    uint8_t local_48[17];

    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_32 = a2->f0x14_32;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x28_32 = a2->f0x30_32;
    a1->f0x2c_64 = a2->f0x34_64;
    a1->f0x34_32 = a2->f0x3c_32;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    a1->f0x48_32 = a2->f0x94_32;
    a1->f0x60_32 = a2->f0x98_32;
    a1->f0x64_32 = a2->f0x9c_32;
    a1->f0x70_32 = a2->f0xb0_32;
    a1->f0x74_32 = a2->f0x50_32;
    a1->f0x78_32 = a2->f0x28_32;
    a1->f0x7c_8 = a2->f0x2c_8;
    a1->f0x7d_8 = a2->f0x2d_8;
    sub_144f61e80(&local_4c);
    v1 = (struct s_142e88e50_32 *)sub_144f61f30(local_4c);
    v2 = (struct s_1451a42f0_0 *)v1->f0x268_64;
    if (v2 == NULL) {
        *(uint64_u *)local_58 = 0xfb9ed3d410edb0d9;
        v3 = v1->f0x248_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = v1->f0x250_64;
            v6 = v4 & 0x10edb0d9;
            v7 = (void *)(v5 + (v6 << 4));
            v8 = *(uint64_u *)v7;
            if (v8 != 0xfb9ed3d410edb0d9 && v8 != 0) {
                v9 = (void *)(v5 + 16);
                do {
                    v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                    v7 = (void *)(v5 + (v6 << 4));
                    v8 = *(uint64_u *)v7;
                } while (v8 != 0 && v8 != 0xfb9ed3d410edb0d9);
            }
            if (v8 != 0) {
                v10 = ((uint64_t)v7 - v5) >> 4;
                for (;;) {
                    if (v3 == v10) break;
                    v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                    if (*(uint64_u *)v11 == 0) goto continue_142e88fb3;
                    if (v10 == v3) break;
                    v2 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v11)) + 8)));
                    goto L_b18;
                continue_142e88fb3:
                    v10 = v10 + 1;
                }
            }
        }
        v2 = (struct s_1451a42f0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0xfb9ed3d410edb0d9);
        if (v2 != NULL) {
            sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v1)) + 584)), ((struct s_1400155c0_1 *)(local_48)), local_58);
            if (*(uint8_t *)&local_48[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v2;
            }
        }
    L_b18:
        v1->f0x268_64 = (uint64_t)v2;
    }
    a1->f0x1c_32 = a2->f0x1c_32;
    sub_142e890c0(v2, ((char *)((void *)a1)) + 80, ((struct s_140040120_33 *)(((char *)((void *)a2)) + 96)), ((char *)((void *)a2)) + 84, ((uint64_t)(((char *)((void *)a2)) + 88)), ((uint64_t)(((char *)((void *)a2)) + 92)));
    sub_142e890c0(v2, ((char *)((void *)a1)) + 88, ((struct s_140040120_33 *)(((char *)((void *)a2)) + 128)), ((char *)((void *)a2)) + 112, ((uint64_t)(((char *)((void *)a2)) + 116)), ((uint64_t)(((char *)((void *)a2)) + 120)));
    *(uint32_u *)local_48 = 0;
    *(uint32_u *)local_58 = 0;
    sub_142e890c0(v2, ((char *)((void *)a1)) + 104, ((struct s_140040120_33 *)(((char *)((void *)a2)) + 160)), ((char *)((void *)a2)) + 156, ((uint64_t)(local_58)), ((uint64_t)(local_48)));
    return;
}

void sub_142e890c0(struct s_1451a42f0_0 *a1, void *a2, struct s_142e890c0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v12;
    uint32_t v3, v9, v10, v14;
    struct s_140aeb590_16 *v4;
    uint64_t v5, v6, v7, v8, v13;
    int16_t v11;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (*(uint32_u *)v1 != 0) + ((uint32_t)a3->f0x8_16 + 1 - (*(uint32_u *)a4 == 0) + 1 - (*(uint32_u *)v2 == 0));
    if (v3 == 0) {
        *(uint64_u *)a2 = 0;
    } else {
        v4 = (struct s_140aeb590_16 *)sub_140aeb590(v3, 0, a1);
        *(ptr_u *)a2 = v4;
        v5 = *(uint64_u *)&g_14abce178;
        if (((v5 + 0x1fffff >= (uint64_t)v4) & (v5 <= (uint64_t)v4)) == 1) {
            v6 = *(uint64_u *)&g_14abce1e8;
            v7 = (uint64_t)a2 - v6;
            if (((v7 > 0xffffff) | ((uint64_t)a2 < v6)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            }
        }
        if (__builtin_expect(!!(*(uint32_u *)a4 == 0), 0)) {
            v8 = 0;
        } else {
            sub_1453c7f30(((struct s_1406b19e0_16 *)(*(uint64_u *)a2)), 0, a4);
            v8 = 1;
        }
        if (*(uint32_u *)v2 != 0) {
            v9 = v8 + 1;
            sub_1453c7f30(((struct s_1406b19e0_16 *)(*(uint64_u *)a2)), (uint32_t)v8, v2);
            v8 = v9;
        }
        if (*(uint32_u *)v1 != 0) {
            v10 = v8 + 1;
            sub_1453c7f30(((struct s_1406b19e0_16 *)(*(uint64_u *)a2)), (uint32_t)v8, v1);
            v8 = v10;
        }
        v11 = a3->f0x8_16;
        if (v3 == (uint32_t)(v8 + v11) && v11 != 0) {
            v12 = (void *)a3->f0x0_64;
            v13 = (uint32_t)v11 << 2;
            do {
                v14 = v8 + 1;
                sub_1453c7f30(((struct s_1406b19e0_16 *)(*(uint64_u *)a2)), (uint32_t)v8, v12);
                v8 = v14;
                v12 = ((char *)(v12)) + 4;
                v13 = v13 - 4;
            } while (v13 != 0);
        }
    }
    return;
}

void sub_142e89200(struct s_142e89200_0 *a1, struct s_142e89200_1 *a2)
{
    uint128_t xmm6;
    struct s_142e89200_32 *v1, *v4;
    uint32_t v2, v3, v29, v31, v32, v58, v82, v83, v109;
    uint16_t v5, v34, v59, v85;
    void *v6, *v10, *v11, *v12, *v15, *v17, *v35, *v39, *v40, *v41, *v44, *v46, *v60, *v62, *v64, *v65,
        *v66, *v67, *v86, *v90, *v91, *v92, *v95, *v97;
    uint64_t v7, v8, v9, v36, v37, v38, v61, v63, v87, v88, v89;
    v256_t v13, v14, v18, v19, v24, v25, v26, v28, v42, v43, v47, v48, v53, v54, v55, v57, v68, v69, v70,
        v71, v76, v77, v78, v80, v93, v94, v98, v99, v104, v105, v106, v108;
    uint128_t v16, v20, v21, v22, v23, v27, v45, v49, v50, v51, v52, v56, v72, v73, v74, v75, v79, v96,
        v100, v101, v102, v103, v107;
    struct s_142e89200_33 *v30, *v33;
    struct s_142e89200_34 *v81, *v84;
    uint32_t local_6c;
    uint64_t local_68;

    *(uint128_t *)a2 = *(uint128_t *)a1;
    a2->f0x10_32 = a1->f0x10_32;
    a2->f0x14_32 = a1->f0x14_32;
    a2->f0x18_32 = a1->f0x18_32;
    a2->f0x20_64 = a1->f0x20_64;
    a2->f0x30_32 = a1->f0x28_32;
    a2->f0x34_64 = a1->f0x2c_64;
    a2->f0x3c_32 = a1->f0x34_32;
    *(uint128_t *)(((char *)((void *)a2)) + 64) = *(uint128_u *)(((char *)((void *)a1)) + 56);
    a2->f0x50_32 = a1->f0x74_32;
    a2->f0x28_32 = a1->f0x78_32;
    a2->f0x2c_8 = a1->f0x7c_8;
    a2->f0x2d_8 = a1->f0x7d_8;
    a2->f0x94_32 = a1->f0x48_32;
    a2->f0x98_32 = a1->f0x60_32;
    a2->f0x9c_32 = a1->f0x64_32;
    a2->f0xb0_32 = a1->f0x70_32;
    v1 = (struct s_142e89200_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 != 0) {
            local_6c = v2;
            v3 = 0;
            do {
                v4 = (struct s_142e89200_32 *)a1->f0x50_64;
                v5 = a2->f0x68_16;
                v6 = (void *)a2->f0x60_64;
                v7 = v4->f0x10_32 * v3;
                if (v5 != a2->f0x6a_16) {
                    v8 = v5;
                    goto continue_b7;
                }
                local_68 = (uint64_t)v4;
                v9 = (uint64_t)v5 << 2;
                v10 = (void *)sub_144d9c140(4, v9 + 64);
                memcpy(v10, v6, v9);
                v11 = ((char *)(v10)) + v9;
                v12 = ((char *)(v11)) + 28;
                v13 = concat256_128(__clobbered_ymm6h, xmm6);
                v14 = v_eq32x8(v13, v13);
                v15 = ((char *)(v11)) + 52;
                v16 = (uint64_t)v11 + 48;
                v17 = ((char *)(v11)) + 60;
                v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v14);
                v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
                v21 = v_shuffle64x2((uint128_t)((uint64_t)v11 + 40), (uint128_t)((uint64_t)v11 + 44), 0, 2);
                v22 = v_shuffle64x2((uint128_t)((uint64_t)v11 + 32), (uint128_t)((uint64_t)v11 + 36), 0, 2);
                v23 = (uint64_t)v11 + 56;
                v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v12,   trunc128_256(v24),   0,   extract128_256(v24, 128),   0);
                v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v23, (uint128_t)(uint64_t)v17, 0, 2), v_shuffle64x2(v16, (uint128_t)(uint64_t)v15, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v21, v22), v256(0, 0, 0, 0))));
                v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v14);
                v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26));
                v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v17,   trunc128_256(v28),   0,   extract128_256(v28, 128),   0);
                if (v6 != NULL) {
                    sub_144d9c130(((uint64_t)(v6)));
                }
                a2->f0x6a_16 = v5 + 16;
                a2->f0x60_64 = (uint64_t)v10;
                v8 = a2->f0x68_16;
                v6 = v10;
                xmm6 = trunc128_256(v14);
            continue_b7:
                v29 = v3 + 1;
                a2->f0x68_16 = v8 + 1;
                *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v8 << 2)) = *(uint32_u *)(((char *)((void *)v4)) + v7 + 40);
                v3 = v29;
            } while (v2 != v3);
        }
    }
    v30 = (struct s_142e89200_33 *)a1->f0x58_64;
    if (v30 != NULL) {
        v31 = v30->f0x8_32;
        if (v31 != 0) {
            local_6c = v31;
            v32 = 0;
            do {
                v33 = (struct s_142e89200_33 *)a1->f0x58_64;
                v34 = a2->f0x88_16;
                v35 = (void *)a2->f0x80_64;
                v36 = v33->f0x10_32 * v32;
                if (__builtin_expect(!!(v34 != a2->f0x8a_16), 1)) {
                    v37 = v34;
                    goto continue_b15;
                }
                local_68 = (uint64_t)v33;
                v38 = (uint64_t)v34 << 2;
                v39 = (void *)sub_144d9c140(4, v38 + 64);
                memcpy(v39, v35, v38);
                v40 = ((char *)(v39)) + v38;
                v41 = ((char *)(v40)) + 28;
                v42 = concat256_128(__clobbered_ymm6h, xmm6);
                v43 = v_eq32x8(v42, v42);
                v44 = ((char *)(v40)) + 52;
                v45 = (uint64_t)v40 + 48;
                v46 = ((char *)(v40)) + 60;
                v47 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 24), (uint128_t)(uint64_t)v41, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v40 + 16), (uint128_t)((uint64_t)v40 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 8), (uint128_t)((uint64_t)v40 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)((uint64_t)v40 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v48 = xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v43);
                v49 = ((uint128_t)v_truncsats32to16x4(extract128_256(v48, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v48));
                v50 = v_shuffle64x2((uint128_t)((uint64_t)v40 + 40), (uint128_t)((uint64_t)v40 + 44), 0, 2);
                v51 = v_shuffle64x2((uint128_t)((uint64_t)v40 + 32), (uint128_t)((uint64_t)v40 + 36), 0, 2);
                v52 = (uint64_t)v40 + 56;
                v53 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v49, v49, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v41,   trunc128_256(v53),   0,   extract128_256(v53, 128),   0);
                v54 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v52, (uint128_t)(uint64_t)v46, 0, 2), v_shuffle64x2(v45, (uint128_t)(uint64_t)v44, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v50, v51), v256(0, 0, 0, 0))));
                v55 = xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v43);
                v56 = ((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55));
                v57 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v56, v56, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v46,   trunc128_256(v57),   0,   extract128_256(v57, 128),   0);
                if (v35 != NULL) {
                    sub_144d9c130(((uint64_t)(v35)));
                }
                a2->f0x8a_16 = v34 + 16;
                a2->f0x80_64 = (uint64_t)v39;
                v37 = a2->f0x88_16;
                v35 = v39;
                xmm6 = trunc128_256(v43);
            continue_b15:
                v58 = v32 + 1;
                a2->f0x88_16 = v37 + 1;
                *(uint32_u *)(((char *)(v35)) + ((uint64_t)(uint16_t)v37 << 2)) = *(uint32_u *)(((char *)((void *)v33)) + v36 + 40);
                v32 = v58;
            } while (v31 != v32);
        }
    }
    if (__builtin_expect(!!(a1->f0x64_32 != 0), 1)) {
        v59 = a2->f0xa8_16;
        v60 = (void *)a2->f0xa0_64;
        if (v59 != a2->f0xaa_16) {
            v61 = v59;
            v62 = v60;
        } else {
            v63 = (uint64_t)v59 << 2;
            v62 = (void *)sub_144d9c140(4, v63 + 64);
            memcpy(v62, v60, v63);
            v64 = ((char *)(v62)) + v63;
            v65 = ((char *)(v64)) + 28;
            xmm6 = (uint64_t)v64 + 48;
            v66 = ((char *)(v64)) + 52;
            v67 = ((char *)(v64)) + 60;
            v68 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v64 + 8), (uint128_t)((uint64_t)v64 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v64, (uint128_t)((uint64_t)v64 + 4), 0, 2)), v256(0, 0, 0, 0));
            v69 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v64 + 24), (uint128_t)(uint64_t)v65, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v64 + 16), (uint128_t)((uint64_t)v64 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v68));
            v70 = v_eq32x8(v68, v68);
            v71 = xor256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), v70);
            v72 = ((uint128_t)v_truncsats32to16x4(extract128_256(v71, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v71));
            v73 = v_shuffle64x2((uint128_t)((uint64_t)v64 + 40), (uint128_t)((uint64_t)v64 + 44), 0, 2);
            v74 = v_shuffle64x2((uint128_t)((uint64_t)v64 + 32), (uint128_t)((uint64_t)v64 + 36), 0, 2);
            v75 = (uint64_t)v64 + 56;
            v76 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v72, v72, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v65,   0.0,   trunc128_256(v76),   0,   extract128_256(v76, 128));
            v77 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v75, (uint128_t)(uint64_t)v67, 0, 2), v_shuffle64x2(xmm6, (uint128_t)(uint64_t)v66, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v73, v74), v256(0, 0, 0, 0))));
            v78 = xor256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), v70);
            v79 = ((uint128_t)v_truncsats32to16x4(extract128_256(v78, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v78));
            v80 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v79, v79, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v67,   0.0,   trunc128_256(v80),   0,   extract128_256(v80, 128));
            if (v60 != NULL) {
                sub_144d9c130(((uint64_t)(v60)));
            }
            a2->f0xaa_16 = v59 + 16;
            a2->f0xa0_64 = (uint64_t)v62;
            v61 = a2->f0xa8_16;
        }
        a2->f0xa8_16 = v61 + 1;
        *(uint32_u *)(((char *)(v62)) + ((uint64_t)(uint16_t)v61 << 2)) = a1->f0x64_32;
    }
    v81 = (struct s_142e89200_34 *)a1->f0x68_64;
    if (v81 == NULL) {
        a2->f0x1c_32 = a1->f0x1c_32;
        return;
    }
    v82 = v81->f0x8_32;
    if (v82 == 0) {
        a2->f0x1c_32 = a1->f0x1c_32;
        return;
    }
    v83 = 0;
    do {
        v84 = (struct s_142e89200_34 *)a1->f0x68_64;
        v85 = a2->f0xa8_16;
        v86 = (void *)a2->f0xa0_64;
        v87 = v84->f0x10_32 * v83;
        if (__builtin_expect(!!(v85 != a2->f0xaa_16), 1)) {
            v88 = v85;
            goto continue_b30;
        }
        v89 = (uint64_t)v85 << 2;
        v90 = (void *)sub_144d9c140(4, v89 + 64);
        memcpy(v90, v86, v89);
        v91 = ((char *)(v90)) + v89;
        v92 = ((char *)(v91)) + 28;
        v93 = concat256_128(__clobbered_ymm6h, xmm6);
        v94 = v_eq32x8(v93, v93);
        v95 = ((char *)(v91)) + 52;
        v96 = (uint64_t)v91 + 48;
        v97 = ((char *)(v91)) + 60;
        v98 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v91 + 24), (uint128_t)(uint64_t)v92, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v91 + 16), (uint128_t)((uint64_t)v91 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v91 + 8), (uint128_t)((uint64_t)v91 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v91, (uint128_t)((uint64_t)v91 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v99 = xor256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), v94);
        v100 = ((uint128_t)v_truncsats32to16x4(extract128_256(v99, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v99));
        v101 = v_shuffle64x2((uint128_t)((uint64_t)v91 + 40), (uint128_t)((uint64_t)v91 + 44), 0, 2);
        v102 = v_shuffle64x2((uint128_t)((uint64_t)v91 + 32), (uint128_t)((uint64_t)v91 + 36), 0, 2);
        v103 = (uint64_t)v91 + 56;
        v104 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v100, v100, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v92,   trunc128_256(v104),   0,   extract128_256(v104, 128),   0);
        v105 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v103, (uint128_t)(uint64_t)v97, 0, 2), v_shuffle64x2(v96, (uint128_t)(uint64_t)v95, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v101, v102), v256(0, 0, 0, 0))));
        v106 = xor256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), v94);
        v107 = ((uint128_t)v_truncsats32to16x4(extract128_256(v106, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v106));
        v108 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v107, v107, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v97,   trunc128_256(v108),   0,   extract128_256(v108, 128),   0);
        if (v86 != NULL) {
            sub_144d9c130(((uint64_t)(v86)));
        }
        a2->f0xaa_16 = v85 + 16;
        a2->f0xa0_64 = (uint64_t)v90;
        v88 = a2->f0xa8_16;
        v86 = v90;
        xmm6 = trunc128_256(v94);
    continue_b30:
        v109 = v83 + 1;
        a2->f0xa8_16 = v88 + 1;
        *(uint32_u *)(((char *)(v86)) + ((uint64_t)(uint16_t)v88 << 2)) = *(uint32_u *)(((char *)((void *)v84)) + v87 + 40);
        v83 = v109;
    } while (v82 != v83);
    a2->f0x1c_32 = a1->f0x1c_32;
    return;
}

void sub_142e89ae0(struct s_142e89ae0_0 *a1, struct s_1450bc1b0_1 *a2)
{
    struct s_142e89ae0_32 *v1;

    v1 = (struct s_142e89ae0_32 *)a1->f0xd0_64;
    if (v1 == NULL) {
        v1 = (struct s_142e89ae0_32 *)sub_144f97130(112);
        if (v1 != NULL) {
            v1->f0x8_64 = 0;
            *(uint64_u *)(((char *)((void *)v1)) + 16) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)v1)) + 24) = 0;
            *(uint64_u *)(((char *)((void *)v1)) + 32) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v1)) + 40) = 0;
            *(uint64_u *)(((char *)((void *)v1)) + 48) = 0;
            *(uint64_u *)(((char *)((void *)v1)) + 56) = 0x3f800000;
            v1->f0x60_32 = 0;
            *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
        }
        a1->f0xd0_64 = (uint64_t)v1;
    } else if (v1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    sub_142e89b80(v1, a2, ((char *)((void *)a1)) + 16); return;
}

void sub_142e89b80(struct s_142e877e0_0 *a1, struct s_1450bc1b0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    sub_1450bc1b0(((struct s_140030be0_0 *)(a1)), a2);
    sub_142e877e0(a1);
    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)a1)) + 64));
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 16)), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 32)), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 48)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v3, 0, 2, 4, 6), v_shuffle32x4(v4, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v2, v3, 0, 2, 4, 6), v_shuffle32x4(v2, v3, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7));
    return;
}

void sub_142e89be0(struct s_142e89be0_0 *a1, struct s_1450bc1b0_1 *a2, void *a3)
{
    struct s_142e89be0_32 *v1;

    v1 = (struct s_142e89be0_32 *)a1->f0xd0_64;
    if (v1 == NULL) {
        v1 = (struct s_142e89be0_32 *)sub_144f97130(112);
        if (v1 != NULL) {
            v1->f0x8_64 = 0;
            *(uint64_u *)(((char *)((void *)v1)) + 16) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)v1)) + 24) = 0;
            *(uint64_u *)(((char *)((void *)v1)) + 32) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v1)) + 40) = 0;
            *(uint64_u *)(((char *)((void *)v1)) + 48) = 0;
            *(uint64_u *)(((char *)((void *)v1)) + 56) = 0x3f800000;
            v1->f0x60_32 = 0;
            *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
        }
        a1->f0xd0_64 = (uint64_t)v1;
    }
    sub_142e89c90(v1, a2, a3);
    sub_142e878a0(((struct s_14004d3c0_1 *)(a1->f0xd0_64)), ((char *)((void *)a1)) + 16);
    sub_1418962e0(a1); return;
}

void sub_142e89c90(struct s_142e877e0_0 *a1, struct s_1450bc1b0_1 *a2, void *a3)
{
    sub_1450bc1b0(((struct s_140030be0_0 *)(a1)), a2);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)a3;
    sub_142e877e0(a1); return;
}
