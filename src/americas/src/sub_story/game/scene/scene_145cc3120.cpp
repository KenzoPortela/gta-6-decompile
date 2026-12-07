#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cc3120.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/scene/scene_1400fbbe0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401eeea0.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2300.h"
#include "americas/src/sub_story/game/frontend/frontend_1404b1fe0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/control/control_14060c420.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407923e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14082e230.h"
#include "americas/src/sub_story/game/physics/physics_14082ebe0.h"
#include "americas/src/sub_story/game/physics/physics_14082ec90.h"
#include "americas/src/sub_story/game/physics/physics_14082edf0.h"
#include "americas/src/sub_story/game/physics/physics_14082ee50.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_140955c90.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/script/script_140aed170.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/peds/peds_140ca3970.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb74c0.h"
#include "americas/src/sub_story/game/task/ai_140d74e20.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/camera/camera_140fa26e0.h"
#include "americas/src/sub_story/game/system/system_140fac220.h"
#include "americas/src/sub_story/game/scene/scene_14100df40.h"
#include "americas/src/sub_story/game/renderer/renderer_1410274d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109ad40.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c05c0.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/task/ai_141279a00.h"
#include "americas/src/sub_story/game/animation/animation_1413746c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/network/network_141471a40.h"
#include "americas/src/sub_story/game/physics/physics_1414b2670.h"
#include "americas/src/sub_story/game/renderer/renderer_141521ea0.h"
#include "americas/src/sub_story/game/scene/scene_14159bf20.h"
#include "americas/src/sub_story/game/renderer/renderer_141606a80.h"
#include "americas/src/sub_story/game/frontend/frontend_141618320.h"
#include "americas/src/sub_story/game/network/network_1416442b0.h"
#include "americas/src/sub_story/game/system/system_141665b00.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/physics/physics_1416de400.h"
#include "americas/src/sub_story/game/network/network_1416dfbc0.h"
#include "americas/src/sub_story/game/peds/peds_14170edc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141759740.h"
#include "americas/src/sub_story/game/renderer/renderer_14175c930.h"
#include "americas/src/sub_story/game/renderer/renderer_141783f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c2f40.h"
#include "americas/src/sub_story/game/network/network_1417fafe0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1418283a0.h"
#include "americas/src/sub_story/game/scene/scene_141843f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ab60.h"
#include "americas/src/sub_story/game/physics/physics_141881270.h"
#include "americas/src/sub_story/game/animation/animation_1418d46e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fb7e0.h"
#include "americas/src/sub_story/game/network/network_14190fbc0.h"
#include "americas/src/sub_story/game/network/network_141912da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419475b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1419847d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afd00.h"
#include "americas/src/sub_story/game/task/ai_1419eed50.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6e50.h"
#include "americas/src/sub_story/game/camera/camera_141a42300.h"
#include "americas/src/sub_story/game/network/network_141a56da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae2370.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec700.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/text/text_141be01a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfb0a0.h"
#include "americas/src/sub_story/game/script/script_141f98870.h"
#include "americas/src/sub_story/game/script/script_141f98d80.h"
#include "americas/src/sub_story/game/audio/audio_141f9c7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141f9ddb0.h"
#include "americas/src/sub_story/game/animation/animation_14205fd90.h"
#include "americas/src/sub_story/game/audio/audio_142077030.h"
#include "americas/src/sub_story/game/peds/peds_1424b7610.h"
#include "americas/src/sub_story/game/vfx/vfx_142500380.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/stats/stats_1426a3d30.h"
#include "americas/src/sub_story/game/stats/stats_1426a4a20.h"
#include "americas/src/sub_story/game/stats/stats_1426a4b60.h"
#include "americas/src/sub_story/game/scene/scene_1426a7480.h"
#include "americas/src/sub_story/game/scene/scene_1426a89c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a9940.h"
#include "americas/src/sub_story/game/network/network_1426b6ca0.h"
#include "americas/src/sub_story/game/animation/animation_1426b7080.h"
#include "americas/src/sub_story/game/animation/animation_1426b80d0.h"
#include "americas/src/sub_story/game/scene/INITIAL.h"
#include "americas/src/sub_story/game/scene/scene_1426b88e0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8920.h"
#include "americas/src/sub_story/game/scene/scene_1426b8970.h"
#include "americas/src/sub_story/game/scene/scene_1426b89c0.h"
#include "americas/src/sub_story/game/scene/scene_1426b89f0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8a20.h"
#include "americas/src/sub_story/game/scene/scene_1426b8a60.h"
#include "americas/src/sub_story/game/scene/scene_1426b8a90.h"
#include "americas/src/sub_story/game/scene/scene_1426b8ac0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8af0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8b40.h"
#include "americas/src/sub_story/game/scene/scene_1426b8b70.h"
#include "americas/src/sub_story/game/scene/scene_1426b8ba0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8bd0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8c00.h"
#include "americas/src/sub_story/game/scene/scene_1426b8c30.h"
#include "americas/src/sub_story/game/scene/scene_1426b8c60.h"
#include "americas/src/sub_story/game/scene/scene_1426b8c90.h"
#include "americas/src/sub_story/game/scene/scene_1426b8cc0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8cf0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8d20.h"
#include "americas/src/sub_story/game/scene/scene_1426b8d50.h"
#include "americas/src/sub_story/game/scene/scene_1426b8d80.h"
#include "americas/src/sub_story/game/scene/scene_1426b8db0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8de0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8e10.h"
#include "americas/src/sub_story/game/scene/scene_1426b8e40.h"
#include "americas/src/sub_story/game/scene/scene_1426b8e70.h"
#include "americas/src/sub_story/game/scene/scene_1426b8eb0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8ef0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8f20.h"
#include "americas/src/sub_story/game/scene/scene_1426b8fb0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8fe0.h"
#include "americas/src/sub_story/game/scene/scene_1426b9020.h"
#include "americas/src/sub_story/game/scene/scene_1426b9050.h"
#include "americas/src/sub_story/game/control/control_1426b9080.h"
#include "americas/src/sub_story/game/control/control_1426b90b0.h"
#include "americas/src/sub_story/game/control/control_1426b90e0.h"
#include "americas/src/sub_story/game/control/control_1426b9110.h"
#include "americas/src/sub_story/game/control/control_1426b9140.h"
#include "americas/src/sub_story/game/control/control_1426b9180.h"
#include "americas/src/sub_story/game/control/control_1426b91b0.h"
#include "americas/src/sub_story/game/control/control_1426b91e0.h"
#include "americas/src/sub_story/game/control/control_1426b9210.h"
#include "americas/src/sub_story/game/control/control_1426b9260.h"
#include "americas/src/sub_story/game/control/control_1426b92a0.h"
#include "americas/src/sub_story/game/control/control_1426b92d0.h"
#include "americas/src/sub_story/game/control/control_1426b9310.h"
#include "americas/src/sub_story/game/control/control_1426b9350.h"
#include "americas/src/sub_story/game/control/control_1426b9390.h"
#include "americas/src/sub_story/game/control/control_1426b93c0.h"
#include "americas/src/sub_story/game/control/control_1426b9410.h"
#include "americas/src/sub_story/game/control/control_1426b9450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b9480.h"
#include "americas/src/sub_story/game/control/control_1426b94b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b94e0.h"
#include "americas/src/sub_story/game/control/control_1426b9510.h"
#include "americas/src/sub_story/game/peds/peds_1426b9550.h"
#include "americas/src/sub_story/game/control/control_1426b95a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b95d0.h"
#include "americas/src/sub_story/game/control/control_1426b9610.h"
#include "americas/src/sub_story/game/control/control_1426b9660.h"
#include "americas/src/sub_story/game/renderer/renderer_1426b9690.h"
#include "americas/src/sub_story/game/control/control_1426b96c0.h"
#include "americas/src/sub_story/game/animation/animation_1426b96f0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9720.h"
#include "americas/src/sub_story/game/animation/animation_1426b9750.h"
#include "americas/src/sub_story/game/control/control_1426b9780.h"
#include "americas/src/sub_story/game/animation/animation_1426b97b0.h"
#include "americas/src/sub_story/game/animation/animation_1426b97e0.h"
#include "americas/src/sub_story/game/animation/animation_1426b9810.h"
#include "americas/src/sub_story/game/audio/audio_1426b9850.h"
#include "americas/src/sub_story/game/peds/peds_1426b9890.h"
#include "americas/src/sub_story/game/renderer/renderer_1426b98d0.h"
#include "americas/src/sub_story/game/physics/physics_1426b9900.h"
#include "americas/src/sub_story/game/stats/stats_1426b9930.h"
#include "americas/src/sub_story/game/frontend/frontend_1426b9960.h"
#include "americas/src/sub_story/game/peds/peds_1426b9990.h"
#include "americas/src/sub_story/game/peds/peds_1426b99c0.h"
#include "americas/src/sub_story/game/peds/peds_1426b99f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1426b9a20.h"
#include "americas/src/sub_story/game/control/control_1426b9a50.h"
#include "americas/src/sub_story/game/task/ai_1426b9a80.h"
#include "americas/src/sub_story/game/scene/scene_1426b9ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b9b00.h"
#include "americas/src/sub_story/game/peds/peds_1426b9b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b9b60.h"
#include "americas/src/sub_story/game/peds/peds_1426b9b90.h"
#include "americas/src/sub_story/game/peds/peds_1426b9bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b9bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b9c20.h"
#include "americas/src/sub_story/game/peds/peds_1426b9c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b9c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b9cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b9ce0.h"
#include "americas/src/sub_story/game/control/control_1426b9d10.h"
#include "americas/src/sub_story/game/peds/peds_1426b9d50.h"
#include "americas/src/sub_story/game/stats/stats_1426b9d80.h"
#include "americas/src/sub_story/game/peds/peds_1426b9dc0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9df0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9e20.h"
#include "americas/src/sub_story/game/peds/peds_1426b9e50.h"
#include "americas/src/sub_story/game/peds/peds_1426b9e80.h"
#include "americas/src/sub_story/game/peds/peds_1426b9ec0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9ef0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9f20.h"
#include "americas/src/sub_story/game/peds/peds_1426b9f50.h"
#include "americas/src/sub_story/game/peds/peds_1426b9f80.h"
#include "americas/src/sub_story/game/peds/peds_1426b9fc0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9ff0.h"
#include "americas/src/sub_story/game/peds/peds_1426ba020.h"
#include "americas/src/sub_story/game/peds/peds_1426c51f0.h"
#include "americas/src/sub_story/game/task/ai_1457fff00.h"
#include "americas/src/sub_story/game/audio/audio_145820e90.h"
#include "americas/src/sub_story/game/streaming/streaming_14583dbf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e990.h"
#include "americas/src/sub_story/game/scene/scene_1458508a0.h"
#include "americas/src/sub_story/game/scene/scene_145855490.h"
#include "americas/src/sub_story/game/network/network_14587ca20.h"
#include "americas/src/sub_story/game/network/network_14587e1a0.h"
#include "americas/src/sub_story/game/network/network_14589c7f0.h"
#include "americas/src/sub_story/game/audio/audio_1458b8570.h"
#include "americas/src/sub_story/game/peds/peds_1458c5a60.h"
#include "americas/src/sub_story/game/peds/peds_1458c7a70.h"
#include "americas/src/sub_story/game/peds/peds_1458c7ae0.h"
#include "americas/src/sub_story/game/script/script_1458e26b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fcb10.h"
#include "americas/src/sub_story/game/network/network_145912bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145917890.h"

void *sub_145cc3120(uint64_t a1)
{
    uint32_t v1, v3, v4, v5, v6;
    void *v2;
    uint128_t local_18;

    if ((int32_t)a1 > 555) {
        if ((int32_t)a1 > 621) {
            if ((int32_t)a1 > 676) {
                v1 = a1 - 677;
                if (v1 >= 9) {
                    if ((uint32_t)a1 == 694) {
                        v2 = (void *)sub_140871a00();
                        if (v2 == NULL) {
                        L_b322:
                            v2 = NULL;
                        L_b397:
                            return v2;
                        }
                        ((struct class_1462a7db0 *)((struct class_1462a7db0 *)v2))->ctor();
                        return v2;
                    }
                    if ((uint32_t)a1 != 699) {
                        return NULL;
                    }
                    v2 = (void *)sub_140871a00();
                    if (v2 == NULL) {
                        return NULL;
                    }
                    ((struct class_1462a5230 *)((struct class_1462a5230 *)v2))->ctor();
                    return v2;
                }
                switch ((uint64_t)v1) {
                case 0:
                    v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(28);
                    if (v2 == NULL) {
                        return NULL;
                    }
                    ((struct class_1462a67f0 *)((struct class_1462a67f0 *)v2))->ctor();
                    return v2;
                case 1:
                    v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(28);
                    if (v2 == NULL) {
                        return NULL;
                    }
                    ((struct class_1462a6d60 *)((struct class_1462a6d60 *)v2))->ctor();
                    return v2;
                case 2:
                    v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(28);
                    if (v2 == NULL) {
                        return NULL;
                    }
                    ((struct class_1462a72d0 *)((struct class_1462a72d0 *)v2))->ctor();
                    return v2;
                case 3:
                    v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(28);
                    if (v2 == NULL) {
                        return NULL;
                    }
                    ((struct class_14629f5c0 *)((struct class_14629f5c0 *)v2))->ctor_2();
                    return v2;
                case 4:
                    v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(28);
                    if (v2 == NULL) {
                        return NULL;
                    }
                    ((struct class_1462a7840 *)((struct class_1462a7840 *)v2))->ctor();
                    return v2;
                case 5: case 6: case 7:
                    return NULL;
                case 8:
                    v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(28);
                    if (v2 == NULL) {
                        return NULL;
                    }
                    ((struct class_1462a4cc0 *)((struct class_1462a4cc0 *)v2))->ctor();
                    return v2;
                default:
                    __unreachable();
                }
            }
            v3 = a1 - 622;
            if (v3 < 9) {
                switch ((uint64_t)v3) {
                case 0:
                    v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(180);
                    if (v2 == NULL) {
                        return NULL;
                    }
                    ((struct class_1462a2140 *)((struct class_1462a2140 *)v2))->ctor_2();
                    return v2;
                case 1: case 2: case 3: case 5: case 6:
                    return NULL;
                case 4:
                    v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(180);
                    if (v2 == NULL) {
                        return NULL;
                    }
                    ((struct class_1462a2c20 *)((struct class_1462a2c20 *)v2))->ctor();
                    return v2;
                case 7:
                    v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(180);
                    if (v2 == NULL) {
                        return NULL;
                    }
                    ((struct class_1462a3190 *)((struct class_1462a3190 *)v2))->ctor();
                    return v2;
                case 8:
                    v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(180);
                    if (v2 == NULL) {
                        return NULL;
                    }
                    ((struct class_1462a3700 *)((struct class_1462a3700 *)v2))->ctor_2();
                    return v2;
                default:
                    __unreachable();
                }
            }
            v4 = a1 - 645;
            if (v4 >= 17) {
                if ((uint32_t)a1 != 665) {
                    return NULL;
                }
                v2 = (void *)sub_140871a00();
                if (v2 == NULL) {
                    return NULL;
                }
                ((struct class_1462a4750 *)((struct class_1462a4750 *)v2))->ctor();
                return v2;
            }
            switch ((uint64_t)v4) {
            case 0:
                v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(216);
                if (v2 == NULL) {
                    return NULL;
                }
                ((struct class_1462a3c70 *)((struct class_1462a3c70 *)v2))->ctor();
                return v2;
            case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 11: case 13: case 14:
                return NULL;
            case 2:
                v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(216);
                if (v2 == NULL) {
                    return NULL;
                }
                ((struct class_146286360 *)((struct class_146286360 *)v2))->ctor();
                return v2;
            case 9:
                v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(216);
                if (v2 == NULL) {
                    return NULL;
                }
                ((struct class_1462868d0 *)((struct class_1462868d0 *)v2))->ctor();
                return v2;
            case 10:
                v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(216);
                if (v2 == NULL) {
                    return NULL;
                }
                ((struct class_146286e40 *)((struct class_146286e40 *)v2))->ctor_2();
                return v2;
            case 12:
                v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(216);
                if (v2 == NULL) {
                    return NULL;
                }
                ((struct class_1462873b0 *)((struct class_1462873b0 *)v2))->ctor_2();
                return v2;
            case 15:
                v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(216);
                if (v2 == NULL) {
                    return NULL;
                }
                ((struct class_1462a5d10 *)((struct class_1462a5d10 *)v2))->ctor();
                return v2;
            case 16:
                v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(216);
                if (v2 == NULL) {
                    return NULL;
                }
                ((struct class_1462a6280 *)((struct class_1462a6280 *)v2))->ctor();
                return v2;
            default:
                __unreachable();
            }
        }
        if ((int32_t)a1 <= 573) {
            if ((uint32_t)a1 == 556) {
                v2 = (void *)sub_140871a00();
                if (v2 == NULL) {
                L_b338:
                    return NULL;
                }
                ((struct class_1462a00a0 *)((struct class_1462a00a0 *)v2))->ctor_2();
                return v2;
            }
            if ((uint32_t)a1 != 560) {
                return NULL;
            }
            v2 = (void *)sub_140871a00();
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14629eae0 *)((struct class_14629eae0 *)v2))->ctor();
            return v2;
        }
        if ((uint32_t)a1 == 574) {
            v2 = (void *)sub_140871a00();
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462a0b80 *)((struct class_1462a0b80 *)v2))->ctor();
            return v2;
        }
        if ((uint32_t)a1 == 575) {
            v2 = (void *)sub_140871a00();
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462a10f0 *)((struct class_1462a10f0 *)v2))->ctor();
            return v2;
        }
        v5 = (uint32_t)a1 - 585;
        if (v5 > 23) {
            return NULL;
        }
        switch ((uint64_t)v5) {
        case 0:
            v2 = (void *)sub_140871a00();
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146285310 *)((struct class_146285310 *)v2))->ctor_2();
            return v2;
        case 1: case 4: case 8: case 9: case 10: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 20:
            return NULL;
        case 2:
            break;
        case 3:
            v2 = (void *)sub_140871a00();
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462a0610 *)((struct class_1462a0610 *)v2))->ctor();
            return v2;
        case 5:
            v2 = (void *)sub_140871a00();
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462701f0 *)((struct class_1462701f0 *)v2))->ctor();
            return v2;
        case 6:
            v2 = (void *)sub_140871a00();
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146283d50 *)((struct class_146283d50 *)v2))->ctor();
            return v2;
        case 7:
            v2 = (void *)sub_140871a00();
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14627f130 *)((struct class_14627f130 *)v2))->ctor();
            return v2;
        case 11:
            v2 = (void *)sub_140871a00();
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462a1660 *)((struct class_1462a1660 *)v2))->ctor();
            return v2;
        case 19:
            v2 = (void *)sub_140871a00();
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462a1bd0 *)((struct class_1462a1bd0 *)v2))->ctor_2();
            return v2;
        case 21:
            v2 = (void *)sub_140871a00();
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462a26b0 *)((struct class_1462a26b0 *)v2))->ctor();
            return v2;
        case 22:
            v2 = (void *)sub_140871a00();
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146267480 *)((struct class_146267480 *)v2))->ctor();
            return v2;
        case 23:
            v2 = (void *)sub_140871a00();
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462679f0 *)((struct class_1462679f0 *)v2))->ctor();
            return v2;
        default:
            __unreachable();
        }
    } else {
        if ((int32_t)a1 < 81) {
            if ((int32_t)a1 > 11) {
                if ((uint32_t)a1 == 12) {
                    v2 = (void *)sub_140871a00();
                    if (v2 == NULL) {
                        return NULL;
                    }
                    ((struct class_146298900 *)((struct class_146298900 *)v2))->ctor();
                    return v2;
                }
                if ((uint32_t)a1 != 29) {
                    return NULL;
                }
                v2 = (void *)sub_140871a00();
                if (v2 == NULL) {
                    return NULL;
                }
                ((struct class_14627db70 *)((struct class_14627db70 *)v2))->ctor();
                return v2;
            }
            if ((uint32_t)a1 == 8) {
                v2 = (void *)sub_140871a00();
                if (v2 == NULL) {
                    return NULL;
                }
                local_18 = 0;
                ((struct class_14625c0a0 *)((struct class_14625c0a0 *)v2))->ctor(&local_18, 0, 100.0f, 0x42a00000, 0x41a00000, 0x40000000);
                return v2;
            }
            if ((uint32_t)a1 != 11) {
                return NULL;
            }
            v2 = (void *)sub_140871a00();
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14628f630 *)((struct class_14628f630 *)v2))->ctor();
            return v2;
        }
        v6 = a1 - 126;
        if (v6 > 419) {
            if ((uint32_t)a1 == 81) {
                v2 = (void *)sub_140871a00();
                if (v2 == NULL) {
                    return NULL;
                }
                ((struct class_1462837e0 *)((struct class_1462837e0 *)v2))->ctor();
                return v2;
            }
            if ((uint32_t)a1 != 88) {
                return NULL;
            }
            v2 = (void *)sub_140871a00();
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146272800 *)((struct class_146272800 *)v2))->ctor_2();
            return v2;
        }
        switch ((uint64_t)v6) {
        case 0:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14625c640 *)((struct class_14625c640 *)v2))->ctor();
            return v2;
        case 1:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146290110 *)((struct class_146290110 *)v2))->ctor();
            return v2;
        case 2:
            break;
        case 3:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146290bf0 *)((struct class_146290bf0 *)v2))->ctor();
            return v2;
        case 4:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14625cbb0 *)((struct class_14625cbb0 *)v2))->ctor();
            return v2;
        case 5:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14625d690 *)((struct class_14625d690 *)v2))->ctor();
            return v2;
        case 6:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146291c40 *)((struct class_146291c40 *)v2))->ctor();
            return v2;
        case 7:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462921b0 *)((struct class_1462921b0 *)v2))->ctor();
            return v2;
        case 8:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146292720 *)((struct class_146292720 *)v2))->ctor();
            return v2;
        case 9:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146292c90 *)((struct class_146292c90 *)v2))->ctor();
            return v2;
        case 10:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146293770 *)((struct class_146293770 *)v2))->ctor();
            return v2;
        case 11:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462916d0 *)((struct class_1462916d0 *)v2))->ctor();
            return v2;
        case 12:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146283270 *)((struct class_146283270 *)v2))->ctor();
            return v2;
        case 13:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14625dc00 *)((struct class_14625dc00 *)v2))->ctor();
            return v2;
        case 14:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14625e170 *)((struct class_14625e170 *)v2))->ctor();
            return v2;
        case 15:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14625e700 *)((struct class_14625e700 *)v2))->ctor();
            return v2;
        case 16:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14625ec90 *)((struct class_14625ec90 *)v2))->ctor();
            return v2;
        case 17:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14625f200 *)((struct class_14625f200 *)v2))->ctor();
            return v2;
        case 18:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14625f770 *)((struct class_14625f770 *)v2))->ctor();
            return v2;
        case 19:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14625fce0 *)((struct class_14625fce0 *)v2))->ctor();
            return v2;
        case 20:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146260250 *)((struct class_146260250 *)v2))->ctor();
            return v2;
        case 21:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462607c0 *)((struct class_1462607c0 *)v2))->ctor_2();
            return v2;
        case 22:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146267f60 *)((struct class_146267f60 *)v2))->ctor_2();
            return v2;
        case 23:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146268fb0 *)((struct class_146268fb0 *)v2))->ctor();
            return v2;
        case 24: case 40: case 99: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 192: case 193: case 194: case 195: case 196: case 197: case 198: case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 207: case 208: case 209: case 210: case 211: case 212: case 213: case 214: case 215: case 218: case 219: case 220: case 221: case 222: case 223: case 224: case 225: case 226: case 227: case 228: case 229: case 230: case 231: case 232: case 233: case 234: case 235: case 236: case 239: case 240: case 241: case 242: case 243: case 244: case 245: case 247: case 248: case 249: case 250: case 251: case 252: case 253: case 254: case 255: case 256: case 257: case 258: case 259: case 260: case 271: case 272: case 273: case 274: case 276: case 280: case 281: case 282: case 283: case 284: case 285: case 286: case 287: case 288: case 289: case 290: case 291: case 292: case 293: case 294: case 295: case 296: case 297: case 298: case 299: case 300: case 301: case 302: case 303: case 304: case 307: case 308: case 309: case 310: case 312: case 313: case 315: case 316: case 317: case 318: case 319: case 320: case 321: case 322: case 325: case 327: case 328: case 330: case 331: case 332: case 333: case 336: case 337: case 340: case 341: case 342: case 343: case 344: case 345: case 346: case 347: case 348: case 349: case 350: case 351: case 352: case 353: case 354: case 355: case 357: case 358: case 359: case 360: case 362: case 363: case 364: case 365: case 366: case 367: case 368: case 369: case 371: case 372: case 373: case 374: case 375: case 376: case 377: case 380: case 381: case 382: case 383: case 384: case 385: case 386: case 387: case 389: case 390: case 391: case 392: case 393: case 394: case 395: case 396: case 397: case 398: case 399: case 401: case 404: case 405: case 406: case 407: case 408: case 409: case 410: case 411: case 412: case 415: case 416: case 417: case 418:
            return NULL;
        case 25:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14626a000 *)((struct class_14626a000 *)v2))->ctor();
            return v2;
        case 26:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14626a570 *)((struct class_14626a570 *)v2))->ctor();
            return v2;
        case 27:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14626aae0 *)((struct class_14626aae0 *)v2))->ctor_2();
            return v2;
        case 28:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146293ce0 *)((struct class_146293ce0 *)v2))->ctor_2();
            return v2;
        case 29:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462947c0 *)((struct class_1462947c0 *)v2))->ctor();
            return v2;
        case 30:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462612a0 *)((struct class_1462612a0 *)v2))->ctor();
            return v2;
        case 31:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146261d80 *)((struct class_146261d80 *)v2))->ctor();
            return v2;
        case 32:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462622f0 *)((struct class_1462622f0 *)v2))->ctor_2();
            return v2;
        case 33:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146262860 *)((struct class_146262860 *)v2))->ctor();
            return v2;
        case 34:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146262dd0 *)((struct class_146262dd0 *)v2))->ctor();
            return v2;
        case 35:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146263340 *)((struct class_146263340 *)v2))->ctor_2();
            return v2;
        case 36:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14627b560 *)((struct class_14627b560 *)v2))->ctor();
            return v2;
        case 37:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14627bad0 *)((struct class_14627bad0 *)v2))->ctor_2();
            return v2;
        case 38:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14627cb20 *)((struct class_14627cb20 *)v2))->ctor();
            return v2;
        case 39:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14626b050 *)((struct class_14626b050 *)v2))->ctor();
            return v2;
        case 41:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146294250 *)((struct class_146294250 *)v2))->ctor();
            return v2;
        case 42:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146277420 *)((struct class_146277420 *)v2))->ctor();
            return v2;
        case 43:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146275e60 *)((struct class_146275e60 *)v2))->ctor();
            return v2;
        case 44:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146276940 *)((struct class_146276940 *)v2))->ctor();
            return v2;
        case 45:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146276eb0 *)((struct class_146276eb0 *)v2))->ctor();
            return v2;
        case 46:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14626f710 *)((struct class_14626f710 *)v2))->ctor();
            return v2;
        case 47:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14626fc80 *)((struct class_14626fc80 *)v2))->ctor();
            return v2;
        case 48:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146271240 *)((struct class_146271240 *)v2))->ctor();
            return v2;
        case 49:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462638b0 *)((struct class_1462638b0 *)v2))->ctor();
            return v2;
        case 50:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146263e20 *)((struct class_146263e20 *)v2))->ctor_2();
            return v2;
        case 51:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146264390 *)((struct class_146264390 *)v2))->ctor();
            return v2;
        case 52:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146264900 *)((struct class_146264900 *)v2))->ctor();
            return v2;
        case 53:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146264e70 *)((struct class_146264e70 *)v2))->ctor();
            return v2;
        case 54:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146265950 *)((struct class_146265950 *)v2))->ctor_2();
            return v2;
        case 55:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146265ec0 *)((struct class_146265ec0 *)v2))->ctor();
            return v2;
        case 56:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146266430 *)((struct class_146266430 *)v2))->ctor_2();
            return v2;
        case 57:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462669a0 *)((struct class_1462669a0 *)v2))->ctor();
            return v2;
        case 58:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146266f10 *)((struct class_146266f10 *)v2))->ctor();
            return v2;
        case 59:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14626d670 *)((struct class_14626d670 *)v2))->ctor_2();
            return v2;
        case 60:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14626dbe0 *)((struct class_14626dbe0 *)v2))->ctor_2();
            return v2;
        case 61:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146294d30 *)((struct class_146294d30 *)v2))->ctor();
            return v2;
        case 62:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462717b0 *)((struct class_1462717b0 *)v2))->ctor();
            return v2;
        case 63:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14628bfd0 *)((struct class_14628bfd0 *)v2))->ctor();
            return v2;
        case 64:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14628c540 *)((struct class_14628c540 *)v2))->ctor();
            return v2;
        case 65:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146271d20 *)((struct class_146271d20 *)v2))->ctor();
            return v2;
        case 66:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146296dd0 *)((struct class_146296dd0 *)v2))->ctor();
            return v2;
        case 67:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146297340 *)((struct class_146297340 *)v2))->ctor();
            return v2;
        case 68:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462978b0 *)((struct class_1462978b0 *)v2))->ctor();
            return v2;
        case 69:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146297e20 *)((struct class_146297e20 *)v2))->ctor();
            return v2;
        case 70:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146272290 *)((struct class_146272290 *)v2))->ctor();
            return v2;
        case 71:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146298390 *)((struct class_146298390 *)v2))->ctor();
            return v2;
        case 72:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14626f1a0 *)((struct class_14626f1a0 *)v2))->ctor_2();
            return v2;
        case 73:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146273850 *)((struct class_146273850 *)v2))->ctor_2();
            return v2;
        case 74:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146274330 *)((struct class_146274330 *)v2))->ctor();
            return v2;
        case 75:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462748a0 *)((struct class_1462748a0 *)v2))->ctor();
            return v2;
        case 76:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146275380 *)((struct class_146275380 *)v2))->ctor();
            return v2;
        case 77:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462758f0 *)((struct class_1462758f0 *)v2))->ctor_2();
            return v2;
        case 78:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146298e70 *)((struct class_146298e70 *)v2))->ctor();
            return v2;
        case 79:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146277990 *)((struct class_146277990 *)v2))->ctor();
            return v2;
        case 80:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146277f00 *)((struct class_146277f00 *)v2))->ctor();
            return v2;
        case 81:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146278f50 *)((struct class_146278f50 *)v2))->ctor_2();
            return v2;
        case 82:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146279fa0 *)((struct class_146279fa0 *)v2))->ctor_2();
            return v2;
        case 83:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14627a510 *)((struct class_14627a510 *)v2))->ctor_2();
            return v2;
        case 84:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14627aa80 *)((struct class_14627aa80 *)v2))->ctor();
            return v2;
        case 85:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14628a4a0 *)((struct class_14628a4a0 *)v2))->ctor();
            return v2;
        case 86:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14627aff0 *)((struct class_14627aff0 *)v2))->ctor();
            return v2;
        case 87:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146299950 *)((struct class_146299950 *)v2))->ctor();
            return v2;
        case 88:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146299ec0 *)((struct class_146299ec0 *)v2))->ctor();
            return v2;
        case 89:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14629a430 *)((struct class_14629a430 *)v2))->ctor();
            return v2;
        case 90:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14627d090 *)((struct class_14627d090 *)v2))->ctor();
            return v2;
        case 91:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14627d600 *)((struct class_14627d600 *)v2))->ctor();
            return v2;
        case 92:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14627ebc0 *)((struct class_14627ebc0 *)v2))->ctor();
            return v2;
        case 93: case 102:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14628ba60 *)((struct class_14628ba60 *)v2))->ctor();
            return v2;
        case 94:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14627f6a0 *)((struct class_14627f6a0 *)v2))->ctor();
            return v2;
        case 95:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14627fc10 *)((struct class_14627fc10 *)v2))->ctor();
            return v2;
        case 96:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146284da0 *)((struct class_146284da0 *)v2))->ctor_2();
            return v2;
        case 97:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146280180 *)((struct class_146280180 *)v2))->ctor();
            return v2;
        case 98:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462811d0 *)((struct class_1462811d0 *)v2))->ctor();
            return v2;
        case 100:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146281cb0 *)((struct class_146281cb0 *)v2))->ctor();
            return v2;
        case 101:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146282790 *)((struct class_146282790 *)v2))->ctor();
            return v2;
        case 103:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14628e5e0 *)((struct class_14628e5e0 *)v2))->ctor();
            return v2;
        case 104:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14628eb50 *)((struct class_14628eb50 *)v2))->ctor();
            return v2;
        case 105:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146285880 *)((struct class_146285880 *)v2))->ctor();
            return v2;
        case 106:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146285df0 *)((struct class_146285df0 *)v2))->ctor();
            return v2;
        case 107:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146289450 *)((struct class_146289450 *)v2))->ctor();
            return v2;
        case 108:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146280c60 *)((struct class_146280c60 *)v2))->ctor_2();
            return v2;
        case 109:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146289f30 *)((struct class_146289f30 *)v2))->ctor_2();
            return v2;
        case 110:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_14629b480 *)((struct class_14629b480 *)v2))->ctor();
            return v2;
        case 111:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_146282d00 *)((struct class_146282d00 *)v2))->ctor_2();
            return v2;
        case 112:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) {
                return NULL;
            }
            ((struct class_1462653e0 *)((struct class_1462653e0 *)v2))->ctor();
            goto L_b397;
        case 113:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_14625d120 *)((struct class_14625d120 *)v2))->ctor();
            goto L_b397;
        case 114:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_14629af10 *)((struct class_14629af10 *)v2))->ctor();
            goto L_b397;
        case 115:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_1462842c0 *)((struct class_1462842c0 *)v2))->ctor();
            goto L_b397;
        case 116:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_14628f0c0 *)((struct class_14628f0c0 *)v2))->ctor();
            goto L_b397;
        case 117:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_146284830 *)((struct class_146284830 *)v2))->ctor_2();
            goto L_b397;
        case 118:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_146287920 *)((struct class_146287920 *)v2))->ctor_2();
            goto L_b397;
        case 119:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_146287e90 *)((struct class_146287e90 *)v2))->ctor_2();
            goto L_b397;
        case 120:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_146288400 *)((struct class_146288400 *)v2))->ctor_2();
            goto L_b397;
        case 121:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_146288970 *)((struct class_146288970 *)v2))->ctor_2();
            goto L_b397;
        case 122:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_14628aa10 *)((struct class_14628aa10 *)v2))->ctor();
            goto L_b397;
        case 123:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_14628b4f0 *)((struct class_14628b4f0 *)v2))->ctor();
            goto L_b397;
        case 124:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_14628af80 *)((struct class_14628af80 *)v2))->ctor();
            goto L_b397;
        case 125:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_146268a40 *)((struct class_146268a40 *)v2))->ctor();
            goto L_b397;
        case 126:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_1462789e0 *)((struct class_1462789e0 *)v2))->ctor();
            goto L_b397;
        case 199:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_14629b9f0 *)((struct class_14629b9f0 *)v2))->ctor();
            goto L_b397;
        case 216:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_14628fba0 *)((struct class_14628fba0 *)v2))->ctor();
            goto L_b397;
        case 217:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_1462993e0 *)((struct class_1462993e0 *)v2))->ctor();
            goto L_b397;
        case 237:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_14626b5d0 *)((struct class_14626b5d0 *)v2))->ctor();
            goto L_b397;
        case 238:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_14628cab0 *)((struct class_14628cab0 *)v2))->ctor();
            goto L_b397;
        case 246:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_146261810 *)((struct class_146261810 *)v2))->ctor();
            goto L_b397;
        case 261:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_14628d020 *)((struct class_14628d020 *)v2))->ctor();
            goto L_b397;
        case 262:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_14628d590 *)((struct class_14628d590 *)v2))->ctor();
            goto L_b397;
        case 263:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_14628db00 *)((struct class_14628db00 *)v2))->ctor();
            goto L_b397;
        case 264:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_1462952a0 *)((struct class_1462952a0 *)v2))->ctor();
            goto L_b397;
        case 265:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_146295810 *)((struct class_146295810 *)v2))->ctor();
            goto L_b397;
        case 266:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_146295d80 *)((struct class_146295d80 *)v2))->ctor();
            goto L_b397;
        case 267:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_14628e070 *)((struct class_14628e070 *)v2))->ctor();
            goto L_b397;
        case 268:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_1462962f0 *)((struct class_1462962f0 *)v2))->ctor();
            goto L_b397;
        case 269:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_146296860 *)((struct class_146296860 *)v2))->ctor();
            goto L_b397;
        case 270:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_14629c4d0 *)((struct class_14629c4d0 *)v2))->ctor();
            goto L_b397;
        case 275:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_146260d30 *)((struct class_146260d30 *)v2))->ctor_2();
            goto L_b397;
        case 277:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_146291160 *)((struct class_146291160 *)v2))->ctor();
            goto L_b397;
        case 278:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_146270760 *)((struct class_146270760 *)v2))->ctor();
            goto L_b397;
        case 279:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_14629a9a0 *)((struct class_14629a9a0 *)v2))->ctor();
            goto L_b397;
        case 305:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_146272d70 *)((struct class_146272d70 *)v2))->ctor_2();
            goto L_b397;
        case 306:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_1462732e0 *)((struct class_1462732e0 *)v2))->ctor_2();
            goto L_b397;
        case 311:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_14629bf60 *)((struct class_14629bf60 *)v2))->ctor();
            goto L_b397;
        case 314:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_1462806f0 *)((struct class_1462806f0 *)v2))->ctor_2();
            goto L_b397;
        case 323:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_14626e150 *)((struct class_14626e150 *)v2))->ctor();
            goto L_b397;
        case 324:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_1462794c0 *)((struct class_1462794c0 *)v2))->ctor_2();
            goto L_b397;
        case 326:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_146293200 *)((struct class_146293200 *)v2))->ctor();
            goto L_b397;
        case 329:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_14627c040 *)((struct class_14627c040 *)v2))->ctor_2();
            goto L_b397;
        case 334:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_1462763d0 *)((struct class_1462763d0 *)v2))->ctor();
            goto L_b397;
        case 335:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_1462899c0 *)((struct class_1462899c0 *)v2))->ctor();
            goto L_b397;
        case 338:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_1462684d0 *)((struct class_1462684d0 *)v2))->ctor_2();
            goto L_b397;
        case 339:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_146273dc0 *)((struct class_146273dc0 *)v2))->ctor();
            goto L_b397;
        case 356:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_146282220 *)((struct class_146282220 *)v2))->ctor();
            goto L_b397;
        case 361:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_146278470 *)((struct class_146278470 *)v2))->ctor_2();
            goto L_b397;
        case 370:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_146281740 *)((struct class_146281740 *)v2))->ctor_2();
            goto L_b397;
        case 378:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_146274e10 *)((struct class_146274e10 *)v2))->ctor();
            goto L_b397;
        case 379:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_146270cd0 *)((struct class_146270cd0 *)v2))->ctor();
            goto L_b397;
        case 388:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_14626ec30 *)((struct class_14626ec30 *)v2))->ctor_2();
            goto L_b397;
        case 400:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_14626cb90 *)((struct class_14626cb90 *)v2))->ctor();
            goto L_b397;
        case 402:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_14627e0e0 *)((struct class_14627e0e0 *)v2))->ctor();
            goto L_b397;
        case 403:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_14627e650 *)((struct class_14627e650 *)v2))->ctor();
            goto L_b397;
        case 413:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_14629f050 *)((struct class_14629f050 *)v2))->ctor();
            goto L_b397;
        case 414:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b322;
            ((struct class_14629fb30 *)((struct class_14629fb30 *)v2))->ctor_2();
            goto L_b397;
        case 419:
            v2 = (void *)((void * (*)(FD_ANYARGS))sub_140871a00)(196);
            if (v2 == NULL) goto L_b338;
            ((struct class_14626e6c0 *)((struct class_14626e6c0 *)v2))->ctor();
            goto L_b397;
        default:
            __unreachable();
        }
    }
    v2 = (void *)sub_140871a00();
    if (v2 == NULL) goto L_b338;
    ((struct class_146290680 *)((struct class_146290680 *)v2))->ctor();
    goto L_b397;
}
