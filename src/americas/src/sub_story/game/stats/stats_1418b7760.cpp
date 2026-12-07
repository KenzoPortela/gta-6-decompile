#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/physics/physics_1400ff550.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140155410.h"
#include "americas/src/sub_story/game/peds/peds_140155970.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_14025d6cc.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2300.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/control/control_14044e9a0.h"
#include "americas/src/sub_story/game/system/system_14047cad0.h"
#include "americas/src/sub_story/game/system/system_14047cb00.h"
#include "americas/src/sub_story/game/system/system_14047cb80.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/system/system_1406b9b30.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/network/network_1406ca270.h"
#include "americas/src/sub_story/game/peds/peds_1406ca720.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/stats/stats_1406d7320.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecac0.h"
#include "americas/src/sub_story/game/network/network_1408654a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409df7f0.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/stats/stats_140b44cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/control/control_140d10a00.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2bd10.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/animation/animation_140e6cb60.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/task/ai_140eefde0.h"
#include "americas/src/sub_story/game/vfx/vfx_140eefdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c860.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/audio/audio_1410797d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bc9d0.h"
#include "americas/src/sub_story/game/audio/audio_1410bf320.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/animation/animation_1410ff270.h"
#include "americas/src/sub_story/game/audio/audio_141167b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412ea5f0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/physics/physics_1412eb4d0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_14132fc50.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/renderer/renderer_14161fe70.h"
#include "americas/src/sub_story/game/network/network_1416dfbc0.h"
#include "americas/src/sub_story/game/task/ai_14172ef40.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/task/ai_14178f700.h"
#include "americas/src/sub_story/game/audio/audio_1417aa770.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c3d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/text/text_1418916e0.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/animation/animation_1418d3870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931960.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194ad10.h"
#include "americas/src/sub_story/game/text/text_141960d20.h"
#include "americas/src/sub_story/game/audio/audio_141960e00.h"
#include "americas/src/sub_story/game/text/text_141960f00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeedc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3ece0.h"
#include "americas/src/sub_story/game/script/script_141d57640.h"
#include "americas/src/sub_story/game/peds/peds_142095c20.h"
#include "americas/src/sub_story/game/network/network_142095cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/script/script_142b03d90.h"
#include "americas/src/sub_story/game/peds/peds_142d52260.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed8a0.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/peds/peds_14471a470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145334920.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b41d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_1457d6380.h"
#include "americas/src/sub_story/game/stats/stats_1457d63b0.h"
#include "americas/src/sub_story/game/stats/stats_1457d63c0.h"
#include "americas/src/sub_story/game/stats/stats_1457d63d0.h"
#include "americas/src/sub_story/game/stats/stats_1457d63f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d6460.h"
#include "americas/src/sub_story/game/stats/stats_1457d6500.h"
#include "americas/src/sub_story/game/stats/stats_1457d65b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dfbc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fece0.h"

void *sub_1418b7760(struct s_1418b7760_0 *a1, struct s_1418b7760_1 *a2, struct s_1418b7760_2 *a3)
{
    bool v1, v13, v15;
    uint64_t v2, v9, v22, v28, v40, v43;
    struct s_1418b7760_32 *v3;
    uint32_t v4, v10, v16, v19, v23, v32, v37, v41;
    struct s_1418b7e20_0 *v5;
    struct s_1418b7760_36 *v6;
    uint128_t v7, v38, v44;
    struct s_1418b7e20_0 *v8;
    struct s_1418b7e20_0 *v11;
    struct s_1418b7760_42 *v12;
    struct s_1418b7760_33 *v14;
    struct s_1418b7760_41 *v17;
    struct s_14132ff90_0 *v18;
    struct s_1418b7760_37 *v20;
    struct s_1418b8610_0 *v21;
    struct s_1410bf490_2 *v24;
    struct s_1418b7760_43 *v25;
    struct s_1418b7760_44 *v26;
    struct s_1418b7760_38 *v27;
    struct s_1418b7760_39 *v29;
    struct s_1418b7760_40 *v30;
    struct s_1457d6380_0 *v31;
    struct s_1418b7e20_0 *v33;
    struct s_1418b7760_35 *v34;
    uint8_t v35;
    struct s_1418b7760_34 *v36;
    struct s_1418b7e20_0 *v39;
    struct s_1418b7e20_0 *v42;
    uint32_t local_948;
    uint8_t local_940[16];
    uint32_t local_928;
    uint32_t local_924;
    uint64_t local_920;
    uint8_t local_918[8];

    v1 = a1 == NULL;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_1418b7760_32 *)sub_1450da490(a1->f0x9c_32);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v2 = 0;
        } else {
            v4 = v3->f0x102c_32;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v5 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
                *(uint128_u *)local_940 = 0;
                v2 = ((uint64_t)(sub_1418b7e20(v5, a1, ((struct s_1400016d0_33 *)(a2)), v4, 2, *(uint64_u *)local_940, *(uint64_u *)&local_940[8])));
                if (__builtin_expect(!!(v2 == 0), 1)) {
                    v6 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
                    v2 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v6->f0xb8_64)), v6->f0xc0_16, v4)));
                }
            } else {
                v2 = 0;
            }
        }
        if (a1->f0x30_8 == 3) {
            if ((uint8_t)sub_144e72540(a1->f0x9c_32) != 0) {
                if ((uint8_t)sub_141290530(((struct s_1400016d0_33 *)(a2))) == 0) {
                    v7 = 0;
                    v8 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
                    v9 = 0x302e10ea;
                } else if ((uint8_t)sub_1418b7fa0(a2, a1, a2) == 0) {
                    if (a3 == NULL) {
                        a3 = (struct s_1418b7760_2 *)sub_141314150(((struct s_1400016d0_33 *)(a2)));
                        if (a3 == NULL) goto L_b68;
                    }
                    v10 = a3->f0x34_32;
                    if (__builtin_expect(!!(v10 != 0), 0)) {
                        v11 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
                        *(uint128_u *)local_940 = 0;
                        v2 = ((uint64_t)(sub_1418b7e20(v11, a1, ((struct s_1400016d0_33 *)(a2)), v10, 2, *(uint64_u *)local_940, *(uint64_u *)&local_940[8])));
                        if (v2 != 0) {
                            return (void *)v2;
                        }
                        v12 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
                        v2 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v12->f0xb8_64)), v12->f0xc0_16, a3->f0x34_32)));
                    }
                L_b68:
                    if (__builtin_expect(!!(v2 != 0), 0)) {
                        return (void *)v2;
                    }
                    v7 = 0;
                    v8 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
                    v9 = 0xf52bd0ce;
                } else {
                    v7 = 0;
                    v8 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
                    v9 = 0x302e10ea;
                }
                *(uint128_u *)local_940 = v7;
                v2 = ((uint64_t)(sub_1418b7e20(v8, a1, ((struct s_1400016d0_33 *)(a2)), v9, 2, *(uint64_u *)local_940, *(uint64_u *)&local_940[8])));
                return (void *)v2;
            }
        }
    }
    v13 = a2 == NULL;
    if (__builtin_expect(!!(!v13 && v2 == 0), 0)) {
        v14 = (struct s_1418b7760_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(a2)), 0);
        v15 = v14 == NULL;
        if (!v15) {
            v16 = v14->f0x8_32;
            if (v16 != 0) {
                v17 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
                v2 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v17->f0xb8_64)), v17->f0xc0_16, v16)));
                if (v2 != 0) {
                    return (void *)v2;
                }
                *(uint128_u *)local_940 = 0;
                v2 = ((uint64_t)(sub_1418b7e20(v17, a1, ((struct s_1400016d0_33 *)(a2)), v16, 2, *(uint64_u *)local_940, *(uint64_u *)&local_940[8])));
                if (v2 != 0) {
                    return (void *)v2;
                }
            }
        }
        v18 = (struct s_14132ff90_0 *)sub_1450da490(a2->f0x9c_32);
        if (v18 == NULL) {
            v19 = 0;
        } else if ((uint8_t)sub_14132ff90(v18) != 0) {
            v20 = (struct s_1418b7760_37 *)sub_1418bcb80(v18);
            if (v20 == NULL) {
                v19 = 0;
            } else {
                v21 = (struct s_1418b8610_0 *)sub_1417896e0(v20->f0xd0_32);
                if (__builtin_expect(!!(v21 == NULL), 0)) {
                    sub_1440b7020(((struct s_141aeec50_1 *)(v20)), &local_920, a1, a2);
                    v22 = local_920;
                    *(uint32_u *)local_918 = 0x3fffff;
                    sub_1400bf810(v22, local_918, 0);
                    v23 = *(uint32_u *)local_918;
                    if ((~v23 & 0x3fffff) == 0) goto L_b52;
                    v24 = (struct s_1410bf490_2 *)sub_144e929d0(v23);
                    v25 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
                    v26 = (struct s_1418b7760_44 *)sub_1410bf490(((struct s_1400ff550_0 *)(v25->f0x370_64)), v25->f0x378_16, v24, 0);
                    if (v26 == NULL) goto L_b52;
                    v21 = (struct s_1418b8610_0 *)sub_1417896e0(v26->f0x128_32);
                    if (v21 == NULL) goto L_b52;
                }
                v2 = sub_1418b8610(v21, a1, a2);
                if (v2 != 0) {
                    return (void *)v2;
                }
            L_b52:
                if (a3 != NULL) {
                    v19 = 0;
                } else {
                    if ((v20->f0x41_8 & 8) != 0) {
                        if ((uint8_t)sub_140b081e0(((struct s_1400016d0_33 *)(a2)), 0) != 0) goto L_1418b7b2f;
                    }
                    v27 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
                    sub_141aeedc0(((struct s_141aeec50_1 *)(v20)), &local_924, a1, a2);
                    a3 = (struct s_1418b7760_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v27->f0x8_64)), v27->f0x10_16, local_924);
                    if (a3 != NULL) {
                        v19 = 0;
                        goto L_b12;
                    }
                L_1418b7b2f:
                    sub_1440b7020(((struct s_141aeec50_1 *)(v20)), local_918, a1, a2);
                    v28 = *(uint64_u *)local_918;
                    if (__builtin_expect(!!(v28 == 0), 0)) {
                        v19 = 0;
                        a3 = NULL;
                    } else {
                        v29 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
                        v30 = (struct s_1418b7760_40 *)sub_1400ff550(((struct s_1400ff550_0 *)(v29->f0x370_64)), v29->f0x378_16, v28, 0);
                        if (v30 == NULL) {
                            v19 = 0;
                            a3 = NULL;
                        } else {
                            v19 = v30->f0xd8_32;
                            a3 = NULL;
                        }
                    }
                }
            }
        } else {
            v19 = 0;
        }
    L_b12:
        v31 = (struct s_1457d6380_0 *)sub_144fa4a90(a2->f0x9c_32);
        if (v31 != NULL) {
            v2 = sub_1457d6380(v31, a1);
            if (v2 != 0) {
                return (void *)v2;
            }
        }
        if ((uint8_t)sub_1418b7fa0(a2, a1, a2) != 0) {
            v2 = 0;
        } else {
            if (__builtin_expect(!!(a3 == NULL), 0)) {
                a3 = (struct s_1418b7760_2 *)sub_141314150(((struct s_1400016d0_33 *)(a2)));
                if (a3 == NULL) {
                    v2 = 0;
                    goto L_b19;
                }
            }
            v32 = a3->f0x30_32;
            if (v32 == 0) {
                v2 = 0;
            } else if ((uint8_t)sub_1418b7de0(a3, a1) == 0) {
                v2 = 0;
            } else {
                v33 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
                *(uint128_u *)local_940 = 0;
                v2 = ((uint64_t)(sub_1418b7e20(v33, a1, ((struct s_1400016d0_33 *)(a2)), v32, 2, *(uint64_u *)local_940, *(uint64_u *)&local_940[8])));
                if (__builtin_expect(!!(v2 == 0), 1)) {
                    v34 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
                    v2 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v34->f0xb8_64)), v34->f0xc0_16, a3->f0x30_32)));
                }
            }
        L_b19:
            if (v15) {
                v35 = 0;
            } else {
                v36 = (struct s_1418b7760_34 *)v14->f0x138_64;
                if (__builtin_expect(!!(v36 != NULL), 0)) {
                    v35 = (v36->f0x52_8 & 0x10) >> 4;
                } else {
                    v35 = 0;
                }
            }
            if (v2 == 0 && v35 == 0) {
                if (v19 == 0) {
                    sub_14059ed50(local_918, ((struct s_1400016d0_33 *)(a2)));
                    v37 = *(uint32_u *)local_918;
                    if (v37 == 0) {
                        v2 = 0;
                        goto L_b24;
                    }
                    v19 = v37;
                }
                if (v1) {
                    v38 = 0;
                    v39 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
                    v40 = 0x8a3d8030;
                } else if (a1->f0x30_8 != 3) {
                    v38 = 0;
                    v39 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
                    v40 = 0x8a3d8030;
                } else if ((uint8_t)sub_1412ea5f0(a1, v19) == 0) {
                    v38 = 0;
                    v39 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
                    v40 = 0x8a3d8030;
                } else {
                    v38 = 0;
                    v39 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
                    v40 = 0x5ab2656c;
                }
                *(uint128_u *)local_940 = v38;
                v2 = ((uint64_t)(sub_1418b7e20(v39, a1, ((struct s_1400016d0_33 *)(a2)), v40, 2, *(uint64_u *)local_940, *(uint64_u *)&local_940[8])));
            }
        }
    }
L_b24:
    if (v2 != 0) {
        return (void *)v2;
    }
    sub_1418b82f0(&local_928, a1, a2);
    v41 = local_928;
    if (v41 != 0) {
        sub_144ed0150(local_918);
        v42 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
        *(ptr_u *)&local_940[8] = local_918;
        *(uint64_u *)local_940 = 0;
        local_948 = 2;
        v43 = v41;
    } else {
        if ((uint8_t)sub_141290530(((struct s_1400016d0_33 *)(a2))) != 0) {
            if ((uint8_t)sub_1418b7fa0(a2, a1, a2) == 0) {
                v42 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
                *(uint128_u *)local_940 = 0;
                local_948 = 2;
                v43 = 0x2fc156ca;
                v2 = ((uint64_t)(sub_1418b7e20(v42, a1, ((struct s_1400016d0_33 *)(a2)), v43, local_948, *(uint64_u *)local_940, *(uint64_u *)&local_940[8])));
                return (void *)v2;
            }
        }
        if (v13) {
            v44 = 0;
            v42 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
            a2 = NULL;
        } else {
            if (a2->f0x30_8 == 3) {
                return NULL;
            }
            v44 = 0;
            v42 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
        }
        *(uint128_u *)local_940 = v44;
        local_948 = 2;
        v43 = 0x2c803a48;
    }
    v2 = ((uint64_t)(sub_1418b7e20(v42, a1, ((struct s_1400016d0_33 *)(a2)), v43, local_948, *(uint64_u *)local_940, *(uint64_u *)&local_940[8])));
    return (void *)v2;
}

int8_t sub_1418b7de0(struct s_1418b7de0_0 *a1, struct s_1418b7de0_1 *a2)
{
    uint64_t rax;
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x30_32 == 0), 0)) {
        return 0;
    }
    if (a2 != NULL) {
        v1 = a1->f0xc8_32 & 0x4000;
        if (v1 != 0 || a2->f0x30_8 != 3) {
            rax = v1;
        } else {
            rax = sub_140dcf140(a2->f0x9c_32);
            if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
                return 0;
            }
        }
    }
    return 1;
}

void *sub_1418b7e20(struct s_1418b7e20_0 *a1, void *a2, struct s_1400ff2c0_3 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v6;
    uint32_t v3, v5, v10;
    struct s_1418b7e20_32 *v4;
    void *v7;
    struct s_1418b7e20_33 *v8;
    struct s_1400ff2c0_1 *v9;
    uint8_t local_68[8];
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_48[16];

    if (a4 == 0) {
        return NULL;
    }
    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = (struct s_1418b7e20_32 *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x2c8_64)), a1->f0x2d0_16, a4);
    if (v4 != NULL) {
        sub_140100410(&local_5c, a2, a3, v4, v2, v1);
        v5 = local_5c;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            return NULL;
        }
        if (v5 != 0x74278c76) {
            v6 = v5;
        } else {
            *(uint64_u *)local_68 = 0;
            if ((uint8_t)sub_142fb63e0(a3, v3, a2, a3, ((uint64_t)(local_68))) != 0) {
                return *(ptr_u *)local_68;
            }
            v6 = v4->f0x0_32;
        }
        v7 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0xb8_64)), a1->f0xc0_16, v6);
        return v7;
    }
    v8 = ((struct s_140100070_33 *)(*(ptr_u *)&g_14ab7f650));
    v9 = (struct s_1400ff2c0_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v8->f0x328_64)), v8->f0x330_16, a4);
    if (v9 != NULL && ((a3 == NULL) | (a2 == NULL)) == 0) {
        local_58 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_58, local_48);
        sub_1400ff2c0(((uint64_t)(local_68)), v9, ((uint64_t)(local_48)), a3);
        v10 = *(uint32_u *)local_68;
        if (v10 != 0) {
            return sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0xb8_64)), a1->f0xc0_16, v10);
        }
    }
    return NULL;
}

int8_t sub_1418b7fa0(struct s_1418b7fa0_0 *a1, struct s_1418b7fa0_1 *a2, struct s_1418b7fa0_2 *a3)
{
    uint64_t v1, v2, v3, v7, v14, v16, v22, v26, v29, v32;
    struct s_14132ff90_0 *v4;
    struct s_1418b7fa0_37 *v5;
    struct s_1418b7fa0_34 *v6;
    uint32_t v8, v13, v18, v20, v30, v31;
    struct s_1418b7fa0_38 *v9;
    struct s_1418b7fa0_41 *v10;
    struct s_1418b7fa0_42 *v11;
    uint8_t v12, v21;
    struct s_1418b7fa0_33 *v15;
    bool v17;
    struct s_1418b7fa0_35 *v19;
    void *v23, *v24, *v27;
    struct s_14254cf30_0 *v25;
    struct s_14254cf30_0 *v28;
    struct s_1418b7fa0_36 *v33;
    struct s_1418916e0_0 *v34;
    uint8_t local_98[36];
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;

    if (__builtin_expect(!!((void *)a1 == a3), 1)) {
        v1 = sub_14530eff0(((struct s_1400016d0_33 *)(a1)), 41);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return 1;
        }
    }
    v2 = sub_14530eff0(((struct s_1400016d0_33 *)(a1)), 49);
    v3 = (uint32_t)v2;
    if (a3 != NULL) {
        v4 = (struct s_14132ff90_0 *)sub_1450da490(a3->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_14132ff90(v4) != 0) {
                v5 = (struct s_1418b7fa0_37 *)sub_1418bcb80(v4);
                if (v5 == NULL) {
                    return 0;
                }
                v6 = (struct s_1418b7fa0_34 *)sub_1417896e0(v5->f0xd0_32);
                sub_1440b7020(((struct s_141aeec50_1 *)(v5)), &local_70, a2, a3);
                v7 = local_70;
                local_74 = 0x3fffff;
                sub_1400bf810(v7, &local_74, 0);
                v8 = local_74;
                if ((~v8 & 0x3fffff) != 0) {
                    v9 = (struct s_1418b7fa0_38 *)sub_144e929d0(v8);
                    if (v6 == NULL) {
                        v10 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
                        v11 = (struct s_1418b7fa0_42 *)sub_1410bf490(((struct s_1400ff550_0 *)(v10->f0x370_64)), v10->f0x378_16, v9, 0);
                        if (v11 == NULL) {
                            v6 = NULL;
                        } else {
                            v6 = (struct s_1418b7fa0_34 *)sub_1417896e0(v11->f0x128_32);
                        }
                    }
                    v12 = (uint8_t)v2 | (v9 == NULL);
                    if (v12 != 0) {
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            local_68 = 0;
                        }
                        sub_143044e50(((struct s_143044e50_0 *)(*(uint64_u *)&g_14ab7f988)), v9->f0x60_64, &local_68);
                        v3 = (uint32_t)(local_68 >> 49) & 1;
                    }
                }
                if (v6 == NULL) {
                    v13 = 0;
                    goto L_b10;
                }
                v14 = sub_140d10a00(v6);
                v13 = v14;
                goto L_b10;
            }
        }
    }
    v15 = (struct s_1418b7fa0_33 *)sub_144fa4a90(a1->f0x9c_32);
    if (v15 == NULL) {
        return 0;
    }
    v16 = sub_1418916e0(v15);
    v6 = (struct s_1418b7fa0_34 *)v15->f0x18_64;
    v13 = v16;
L_b10:
    if (v13 == 0) {
        return 0;
    }
    v17 = a2 == NULL;
    if (!v17 && a2->f0x30_8 == 3) {
        v18 = a2->f0x9c_32;
        v19 = (struct s_1418b7fa0_35 *)sub_144dd7540(v18);
        if (__builtin_expect(!!(v19 != NULL && (v19->f0x10_8 & 0x20) != 0), 0)) {
            if (v19->f0x898_64 != 0) {
                return 1;
            }
        }
        if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
            if (v6 == NULL) {
                return 0;
            }
            v20 = v6->f0x60_64;
            if (!((v20 >> 21) & 1)) {
                v21 = (v20 >> 19) & 1;
                goto L_b18;
            }
        }
        v22 = ((uint64_t)(sub_144f3a1d0(v18)));
        if (v22 == 0) {
        } else {
            v23 = (void *)(v22 + 5136);
            v24 = (void *)sub_145097680(((struct s_140407090_0 *)(v23)), 0);
            if (v24 != NULL) {
                v25 = (struct s_14254cf30_0 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v24, 0);
                if (v25 != NULL) {
                    v26 = sub_14254cf30(v25, v13);
                    if ((uint8_t)v26 != 0) {
                        return 1;
                    }
                }
            }
            v27 = (void *)sub_145097680(((struct s_140407090_0 *)(v23)), 1);
            if (v27 == NULL) {
            } else {
                v28 = (struct s_14254cf30_0 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v27, 1);
                if (v28 == NULL) {
                } else {
                    v29 = sub_14254cf30(v28, v13);
                    if ((uint8_t)v29 != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    if ((uint8_t)v3 != 0) {
        v21 = 1;
    } else {
        if (v6 == NULL) {
            return 0;
        }
        v30 = v6->f0x60_64;
        v21 = (v30 >> 19) & 1;
    }
L_b18:
    if (v17 || v21 == 0) {
        return 0;
    }
    v31 = (uint32_t)sub_14522cfa0(a2, &local_68, 6);
    if (v31 == 0) {
        return 0;
    }
    v32 = 0;
    do {
        v33 = ((struct s_140001440_32 *)(*(ptr_u *)(local_98 + (v32 << 3) + 48)));
        if (v33 == NULL) goto continue_b25;
        v34 = (struct s_1418916e0_0 *)sub_144fa4a90(v33->f0x9c_32);
        if (v34 != NULL) {
            v1 = sub_1418916e0(v34);
            if ((uint32_t)v1 == v13) {
                return 1;
            }
        }
    continue_b25:
        v32 = v32 + 1;
    } while (v31 != v32);
    return 0;
}

void sub_1418b82f0(void *a1, struct s_1418b82f0_1 *a2, struct s_1418b82f0_2 *a3)
{
    uint32_t v1, v13, v17, v18, v19, v20, v22, v23, v24;
    struct s_1418b82f0_1 *v2;
    struct s_1418b82f0_32 *v3;
    uint8_t v4;
    struct s_1418b82f0_37 *v5;
    struct s_1418b82f0_38 *v6;
    uint64_t v7, v12;
    struct s_1418b82f0_39 *v8;
    struct s_14132ff90_0 *v9;
    struct s_1418b82f0_33 *v10;
    struct s_1418b82f0_34 *v11;
    struct s_1410bf490_2 *v14;
    struct s_1418b82f0_35 *v15;
    struct s_1418b82f0_36 *v16;
    struct s_1418b82f0_40 *v21;
    uint32_t local_4c;
    uint8_t local_45[1];
    uint32_t local_44;
    uint64_t local_40;

    if (a3 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    if (a2 == NULL) {
        v2 = NULL;
    } else {
        v2 = a2->f0x30_8 == 3 ? a2 : NULL;
    }
    if (a3->f0x30_8 == 4) {
        v3 = (struct s_1418b82f0_32 *)sub_144fa4a90(a3->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_140d15840(((struct s_140073c90_33 *)(v3->f0x18_64))) != 0) {
                if (v2 == NULL) {
                    v4 = 0;
                } else {
                    sub_140d154f0(v3, &local_4c);
                    v4 = (uint8_t)sub_1412eb4d0(v2, local_45, local_4c, ((struct s_1400016d0_33 *)(a3)));
                }
                v5 = (struct s_1418b82f0_37 *)sub_144eaa5a0(a3->f0x9c_32);
                if (v5 == NULL) {
                    sub_140d154f0(v3, &local_44);
                    v6 = (struct s_1418b82f0_38 *)sub_140081790(local_44);
                    sub_140d154f0(v3, &local_4c);
                    v7 = local_4c;
                    goto L_b39;
                }
                v6 = (struct s_1418b82f0_38 *)v5->f0x28_64;
                if (v6 == NULL) {
                    v1 = 0x5819455a;
                    *(uint32_u *)a1 = v1;
                    return;
                }
                v8 = (struct s_1418b82f0_39 *)v6->f0x28_64;
                goto L_b40;
            }
        }
    }
    v9 = (struct s_14132ff90_0 *)sub_1450da490(a3->f0x9c_32);
    if (v9 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    if ((uint8_t)sub_14132ff90(v9) == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v10 = (struct s_1418b82f0_33 *)sub_1418bcb80(v9);
    if (v10 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v11 = (struct s_1418b82f0_34 *)sub_1417896e0(v10->f0xd0_32);
    if (v11 == NULL) {
        sub_1440b7020(((struct s_141aeec50_1 *)(v10)), &local_40, a2, a3);
        v12 = local_40;
        local_4c = 0x3fffff;
        sub_1400bf810(v12, &local_4c, 0);
        v13 = local_4c;
        if ((~v13 & 0x3fffff) == 0) {
            v14 = NULL;
        } else {
            v14 = (struct s_1410bf490_2 *)sub_144e929d0(v13);
        }
        v15 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
        v16 = (struct s_1418b82f0_36 *)sub_1410bf490(((struct s_1400ff550_0 *)(v15->f0x370_64)), v15->f0x378_16, v14, 0);
        if (v16 == NULL) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v11 = (struct s_1418b82f0_34 *)sub_1417896e0(v16->f0x128_32);
        if (v11 == NULL) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
    }
    if (sub_14047cb00(v11) == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v17 = (uint32_t)sub_14047cad0(v11);
    if (v17 == 0) {
        v18 = v11->f0x114_32;
        if (v18 == 0) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v19 = 0;
        v20 = v18;
        do {
            v21 = (struct s_1418b82f0_40 *)sub_14047cb80(v11, v19);
            if (v21 == NULL) goto continue_b35;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v21, 13))(v21)   == 128) {
                if (v21->f0x1c_8 != 0) {
                    v22 = 0;
                    goto L_b15;
                }
                v22 = (uint32_t)sub_14047ccb0(((struct s_140003730_35 *)(v21)));
                goto L_b15;
            }
            v20 = v11->f0x114_32;
        continue_b35:
            v23 = v19 + 1;
            v19 = v23;
        } while (v19 < v20);
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v22 = v17;
L_b15:
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_1412eb4d0(v2, &local_4c, v22, 0);
    }
    v6 = (struct s_1418b82f0_38 *)sub_140081790(v22);
    v7 = v22;
L_b39:
    v8 = (struct s_1418b82f0_39 *)sub_1411ffe60(v7);
L_b40:
    if (v8 == NULL) {
        v1 = 0x5819455a;
        *(uint32_u *)a1 = v1;
        return;
    }
    if ((*(uint8_t *)(v8->f0x10_64 + 841) & 4) == 0) {
        v24 = 0xcfb19dea;
    } else {
        v24 = (uint8_t)sub_14182f350(v6, v2) != 0 ? (uint32_t)0x18a8b991 : 0xcfb19dea;
    }
    if (v4 == 0) {
        v1 = 0x5819455a;
        *(uint32_u *)a1 = v1;
        return;
    }
    if ((uint8_t)sub_140d2bd10(v8, 1) != 0) {
        v1 = v24;
        *(uint32_u *)a1 = v1;
        return;
    }
    v1 = (uint8_t)sub_140d2bd10(v8, 3) != 0 ? (uint32_t)0xdeb4893e : 0x82fb47cf;
    *(uint32_u *)a1 = v1;
    return;
}

uint64_t sub_1418b8610(struct s_1418b8610_0 *a1, void *a2, struct s_1418b8610_2 *a3)
{
    int32_t v1, v4, v6, v8, v9, v11, v14, v19, v25, v26, v27, v32, v34;
    struct s_141d3ece0_0 *v2;
    struct s_1418b8610_2 *v3;
    struct s_145334920_0 *v5;
    struct s_1418b8610_33 *v7;
    struct s_1418b8610_34 *v10;
    uint64_t v12, v17, v18, v23, v24, v28, v33, v35;
    struct s_1418b8610_36 *v13;
    void *v15, *v16, *v22;
    struct s_1418b8610_37 *v20;
    uint32_t v21, v31;
    struct s_1418b8610_38 *v29;
    int64_t v30;
    struct s_1418b8610_32 *v36;
    uint64_t local_938;
    uint8_t local_930[24];
    uint8_t local_918[36];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x120_32;
    if (v1 == 0) {
        v2 = (struct s_141d3ece0_0 *)sub_14047cb00(((struct s_140073c90_33 *)(a1)));
        if (a3 == NULL) {
            v3 = NULL;
        } else {
            v3 = a3->f0x30_8 == 4 ? a3 : NULL;
        }
        sub_143aff840(local_918, ((struct s_1400016d0_33 *)(v3)), v2);
        v4 = *(uint32_u *)local_918;
        v5 = (struct s_145334920_0 *)sub_140081790(v4);
        if (v5 != NULL) {
            sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_930)), 0x7717fecb);
            *(ptr_u *)local_918 = (void *)&g_1466220f0;
            *(uint32_u *)&local_918[32] = 0;
            *(uint64_u *)&local_918[8] = 0xe4df46d500000000;
            *(uint8_t *)&local_918[16] = 0;
            if (v3 == NULL) {
                v6 = 0;
            } else {
                v7 = (struct s_1418b8610_33 *)((void * (*)(FD_ANYARGS))sub_144eaa5a0)(v3->f0x9c_32, 203);
                if (v7 == NULL) {
                    v6 = 0;
                } else {
                    v6 = v7->f0x14_32;
                }
            }
            if ((uint8_t)sub_145334920(v5, local_918, ((struct s_140001550_33 *)(local_930)), v6) != 0) {
                v8 = *(uint32_u *)&local_918[32];
                if (v8 != 0) {
                    v9 = v8;
                    goto L_b2;
                }
            }
        }
        v10 = (struct s_1418b8610_34 *)sub_1411ffe60(v4);
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x10_64 + 756);
            if (v11 != 0) {
                v9 = v11;
                goto L_b2;
            }
        }
        v12 = sub_140d10a00(((struct s_140073c90_33 *)(a1)));
        v13 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
        if ((((uint32_t)v12 == 0) | (v13 == NULL)) != 0) {
            return 0;
        }
        if (v13->f0x20_8 != 1 || v13->f0x21_8 == 1) {
            v14 = v13->f0x14_32;
            if (v14 == 0) {
                return 0;
            }
            v15 = (void *)v13->f0x18_64;
            v16 = *(ptr_u *)&g_14ab83ec0;
            v17 = (uint64_t)v14 << 2;
            v18 = 0;
            for (;;) {
                v19 = *(uint32_u *)(((char *)(v15)) + v18);
                v20 = ((struct s_1418b8610_37 *)(((char *)(v16)) + v19));
                if (*(uint32_u *)((v19 != 0 ? (uint64_t)v20 : (uint64_t)v19) + 32) == (uint32_t)v12) break;
                v18 = v18 + 4;
                if (v17 == v18) {
                    return 0;
                }
            }
        } else {
            v21 = v13->f0x14_32 - 1;
            if (v21 < 0) {
                return 0;
            }
            v22 = (void *)v13->f0x18_64;
            v16 = *(ptr_u *)&g_14ab83ec0;
            v23 = 0;
            v24 = (uint32_t)v21;
            for (;;) {
                v25 = (uint32_t)(v23 + v24) >> 1;
                v26 = *(uint32_u *)(((char *)(v22)) + ((uint64_t)v25 << 2));
                v20 = ((struct s_1418b8610_37 *)(((char *)(v16)) + v26));
                v27 = *(uint32_u *)((v26 != 0 ? (uint64_t)v20 : (uint64_t)v26) + 32);
                if (v27 == (uint32_t)v12) break;
                if (v27 > (uint32_t)v12) {
                    v24 = v25 - 1;
                } else {
                    v23 = v25 + 1;
                }
                if ((int32_t)v23 > (int32_t)v24) {
                    return 0;
                }
            }
        }
        if (v20 == NULL || v20->f0x19_8 != 1) {
            return 0;
        }
        sub_1432ed8a0(v20->f0x2c_32, ((void *)(v20->f0x30_64)), &local_938);
        v28 = local_938;
        v29 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_149254a30));
        v30 = 0;
        do {
            if (v29 == NULL) {
                v31 = 0;
            } else {
                v31 = v29->f0x14_32;
            }
            if (v30 >= v31) {
                return 0;
            }
            v32 = *(uint32_u *)(v29->f0x18_64 + (v30 << 2));
            v33 = v32 == 0 ? (uint64_t)v32 : (uint64_t)v16 + v32;
            sub_1432ed8a0(*(uint32_u *)(v33 + 44), ((void *)(*(uint64_u *)(v33 + 48))), local_918);
            v30 = v30 + 1;
        } while (*(uint64_u *)local_918 != v28);
        v34 = *(uint32_u *)(*(uint64_u *)(v33 + 16) + 520);
        if (v34 == 0) {
            return 0;
        }
        v9 = v34;
    } else {
        v9 = v1;
    }
L_b2:
    sub_144ed0150(local_918);
    v35 = ((uint64_t)(sub_1418b7e20(((struct s_140d24550_32 *)(*(uint64_u *)&g_14ab7f650)), a2, ((struct s_1400016d0_33 *)(a3)), v9, 2, 0, ((uint64_t)(local_918)))));
    if (v35 != 0) {
        return v35;
    }
    v36 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
    v35 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v36->f0xb8_64)), v36->f0xc0_16, v9)));
    return v35;
}

int32_t class_14621b5e0::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v2, v6, v9, v10;
    struct s_1418b8900_32 *v3;
    struct s_1418b8900_33 *v4;
    struct s_1418b8900_34 *v5;
    uint64_t v7;
    struct s_1418b8900_35 *v8;
    struct s_1418b8900_36 *v11;
    struct s_144f3ea40_0 *v12;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144db7b20(v1) != 0), 0)) {
        v2 = 9;
    } else {
        v3 = (struct s_1418b8900_32 *)this->vf61();
        if (v3 != NULL) {
            v4 = (struct s_1418b8900_33 *)sub_144db7b80(v3->f0x9c_32);
            if (__builtin_expect(!!(v4 != NULL && (v4->f0x17_8 & 0x40) != 0), 0)) {
                return 167;
            }
        }
        v5 = (struct s_1418b8900_34 *)sub_144dd7510(v1);
        if (v5 == NULL) {
            return 1;
        }
        v6 = this->f0xd0_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 != NULL) {
                v9 = v8->f0x30_32;
                v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if ((uint64_t)v5 == ((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0)) {
                    return 1;
                }
            }
        }
        v11 = (struct s_1418b8900_36 *)sub_144fe39f0(v5->f0x9c_32);
        if (v11 != NULL) {
            v12 = (struct s_144f3ea40_0 *)v11->f0x78_64;
            if ((uint8_t)sub_1451a56b0(v12, 477) != 0) {
                return 530;
            }
            if ((uint8_t)sub_1451a56b0(v12, 482) != 0) {
                return 530;
            }
        }
        v2 = 1;
    }
    return v2;
}

void *class_14621b5e0::vf61()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1418b8a30_32 *v3;

    v1 = this->f0xd0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    }
    return NULL;
}

void sub_1418b8aa0(struct s_1418b8aa0_0 *a1, uint128_t a2)
{
    uint32_t v1, v3, v4, v11, v12, v14, v15, v16;
    bool v2;
    uint64_t v5, v6, v7, v10, v13, v17, v18, v20;
    void *v8;
    struct s_14006c4f0_0 *v9;
    struct s_14006c4f0_0 *v19;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[104];
    uint8_t local_a0[104];

    v1 = a1->f0x254_32;
    v2 = a1->f0x2c4_8 != 0;
    v3 = v2 ? (uint32_t)0x2710 : 0x2ee0;
    v4 = v2 ? (uint32_t)5000 : 2500;
    if ((uint32_t)sub_144dc06c0(v1) >= v3) {
        v5 = v1;
    } else {
        sub_1453085b0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 24)), a2);
        v5 = a1->f0x254_32;
    }
    if (__builtin_expect(!!((uint32_t)sub_144dc06c0((uint32_t)v5) < v4), 0)) {
        sub_1453085b0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 280)), a2);
    }
    if (a1->f0x224_32 != 0) {
        v6 = (v5 & 0xffffffffffffff00) | 1;
        for (;;) {
            sub_1418b93f0(a1, (uint8_t)(v6 - 1));
            if (a1->f0x224_32 > (uint8_t)v6) {
                v6 = (uint64_t)(uint8_t)v6 + 1;
            } else {
                break;
            }
        }
    }
    v7 = a1->f0x8_64;
    if ((uint8_t)sub_144db7770(a1->f0x250_32) != 0) {
        sub_1418b9c30(a1);
    }
    v8 = (void *)(v7 & 0xfffffffffffffff0);
    if (a1->f0x2c4_8 == 0) {
        v9 = (struct s_14006c4f0_0 *)sub_144e9dbe0(*(uint32_u *)(((char *)(v8)) + 156));
        if (v9 != NULL) {
            *(uint128_u *)&local_a0[80] = 0;
            *(uint64_u *)&local_a0[96] = 0;
            sub_14006be10(v9, ((void *)(&g_146700b80)), 5, 1, 0, 0, ((uint64_t)(local_a0)));
        }
        sub_1418b8e70(a1, ((struct s_140001440_32 *)(v8)));
    }
    v10 = sub_1418b8fd0(a1);
    v11 = a1->f0x29c_32;
    if (__builtin_expect(!!((uint8_t)v10 == 0), 0)) {
        if (__builtin_expect(!!((v11 >> 11) & 1), 1)) {
            v12 = v11;
        } else {
            v13 = ((uint64_t)v3 & 0xffffffffffffff00) | a1->f0x2c4_8;
            if (__builtin_expect(!!((uint8_t)sub_140005970(v13) != 0), 0)) {
                local_148 = *(uint128_t *)(((char *)(v8)) + 112);
                sub_144dc3790(&local_148, local_128);
                sub_1418d3870(v13, local_128, 0x558311a9);
                v14 = a1->f0x29c_32 | 0x800;
                a1->f0x29c_32 = v14;
                v12 = v14;
            } else {
                v12 = v11;
            }
        }
        v15 = a1->f0x270_32;
        if ((uint8_t)sub_1457d63b0(v15) != 0) {
            if (__builtin_expect(!!(v15 == 0), 1)) {
                a1->f0x29c_32 = v12 | 1;
                a1->f0x270_32 = *(uint32_u *)&g_14abbef40;
                sub_1418d38e0(a1->f0x8_64, 0xe2724d2a);
                return;
            }
            if ((uint8_t)sub_143d5e8f0(a1->f0x8_64, a1->f0x2c4_8) != 0) {
                return;
            }
            v12 = a1->f0x29c_32;
        }
        if (__builtin_expect(!!((uint8_t)sub_1457d6500(a1->f0x8_64, v12) != 0), 0)) {
            sub_143d5e950(a1);
            a1->f0x29e_8 = a1->f0x29e_8 | 0x10;
        } else {
            a1->f0x29c_8 = a1->f0x29c_8 | 1;
            sub_14172f240(a1, 5);
            sub_1457d63d0(a1, 2);
            sub_14172f280(((struct s_140e054f0_0 *)(((char *)((void *)a1)) + 24)), 1);
            sub_14172f280(((struct s_140e054f0_0 *)(((char *)((void *)a1)) + 280)), 1);
            if (__builtin_expect(!!((int8_t)a1->f0x298_8 < 0), 0)) {
                v16 = 500;
            } else {
                v17 = *(uint64_u *)&g_146df5b88;
                v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                *(uint64_u *)&g_146df5b88 = v18;
                v16 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v18 & 0x7fff) * 0.045776367f) + 1500;
            }
            a1->f0x250_32 = *(uint32_u *)&g_14abbef40 + v16;
            if (a1->f0x2c4_8 == 0) {
                sub_1457d63c0(a1);
                v19 = (struct s_14006c4f0_0 *)sub_144e9dbe0(*(uint32_u *)(((char *)(v8)) + 156));
                if (v19 != NULL) {
                    *(uint64_u *)&local_108[96] = 0;
                    *(uint128_u *)&local_108[80] = 0;
                    sub_14006be10(v19, ((void *)(&g_146700b80)), 5, 0, 0, 0, ((uint64_t)(local_108)));
                    sub_1457d6460(v19, v16 + 2000);
                }
            }
            local_158 = *(uint128_t *)(((char *)(v8)) + 112);
            sub_144dc3790(&local_158, local_138);
            sub_1418d3870(((uint64_t)&local_158 & 0xffffffffffffff00) | a1->f0x2c4_8, local_138, 0xfe119403);
        }
    } else if (!((v11 >> 10) & 1)) {
        v20 = ((uint64_t)v11 & 0xffffffffffffff00) | a1->f0x2c4_8;
        if (__builtin_expect(!!((uint8_t)sub_140005970(v20) != 0), 0)) {
            local_168 = *(uint128_t *)(((char *)(v8)) + 112);
            sub_144dc3790(&local_168, local_118);
            sub_1418d3870(v20, local_118, 0x67da73c7);
            a1->f0x29d_8 = a1->f0x29d_8 | 4;
        }
    }
    return;
}

void sub_1418b8e70(struct s_1418b8e70_0 *a1, struct s_1418b8e70_1 *a2)
{
    uint32_t v1, v4, v5, v6;
    struct s_142d52260_1 *v2;
    uint64_t v3;
    uint128_t local_38;

    v1 = a1->f0x29c_32;
    if (((uint8_t)v1 & 0x40) != 0) {
        return;
    }
    v2 = ((struct s_14003d350_38 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        a1->f0x29c_32 = v1 | 0x40;
    } else {
        v3 = sub_140f6c860(a1, 0, 0, 0);
        v4 = a2->f0x9c_32;
        v5 = a1->f0x29c_32;
        local_38 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        if ((uint8_t)sub_1418b8f40(&local_38, v4) != 0) {
            if ((uint8_t)v3 != 0) {
                a1->f0x29c_32 = v5 | 0x40;
                v6 = (uint32_t)((uint8_t)v5 >> 7) + 5;
                sub_142d52260(((struct s_1400016d0_33 *)(sub_144eb3750(a2->f0x9c_32))), v2, v6); return;
            }
        } else if ((uint8_t)v3 != (uint8_t)((int8_t)v5 < 0)) {
            a1->f0x29c_32 = v5 | 0x40;
        }
    }
    return;
}

int8_t sub_1418b8f40(void *a1, uint32_t a2)
{
    uint128_t v1, v4, v5, v6;
    uint64_t v2;
    uint8_t v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = sub_144eb3750(a2);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        local_58 = v1;
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_68, &local_48);
        v4 = v_fsub32x4(local_38, local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v3 = 6.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    }
    return v3;
}

int32_t sub_1418b8fd0(struct s_1418b8fd0_0 *a1)
{
    uint64_t rsi;
    uint16_t v1, v4;
    uint32_t v2;
    uint64_t v3, v5, v6;
    struct s_1418b8fd0_32 *v7;

    if ((a1->f0x29c_8 & 1) != 0) {
        return 0;
    }
    v1 = a1->f0x298_32;
    if ((int8_t)v1 < 0) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 >> 9) & 1) {
        return v2;
    }
    v3 = sub_1418b92d0(a1);
    v4 = a1->f0x29c_32;
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        if ((v4 >> 8) & 1) {
            return v2;
        }
        if ((uint8_t)sub_140f6c860(a1, 0, 0, 0) == 0) {
            if ((uint8_t)sub_143d5ca00(a1, 0, 0, 0, 0) == 0) {
                a1->f0x298_8 = a1->f0x298_8 | 4;
                return 0;
            }
        }
        a1->f0x29d_8 = a1->f0x29d_8 | 1;
        return v2;
    }
    if ((v4 >> 8) & 1) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1418b9140(a1) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_1418b9180(a1) == 0) {
        return v2;
    }
    if ((uint8_t)sub_1406ca770(a1) == 0) {
        if ((uint8_t)sub_1418b9e80(a1) == 0) goto L_b11;
    }
    if (__builtin_expect(!!((uint8_t)sub_1418b9330(a1) == 0), 1)) {
        return v2;
    }
L_b11:
    if (__builtin_expect(!!((uint8_t)sub_1410797d0() != 0), 0)) {
        v5 = sub_143d5ca00(a1, 0, 0, 0, 0);
        if ((uint8_t)v5 != (uint8_t)sub_140f6c860(a1, 0, 0, 0)) {
            return v2;
        }
    }
    v6 = a1->f0x8_64;
    if ((uint8_t)sub_1457d63f0(v6, a1->f0x254_32) == 0) {
        return v2;
    }
    if (__builtin_expect(!!(a1->f0x2c4_8 == 1), 0)) {
        v7 = (struct s_1418b8fd0_32 *)sub_140e942c0(((struct s_1400016d0_33 *)(v6 & 0xfffffffffffffff0)));
        if (v7 != NULL) {
            if (0.33f > v7->f0x174_f32) {
                return v2;
            }
        }
    }
    return 0;
}

int32_t sub_1418b9140(struct s_1418b9140_0 *a1)
{
    struct s_1418b91d0_1 *v1;

    if ((a1->f0x29d_8 & 0x40) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 560))) & 7) != 0) {
            v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
            if (v1 != NULL) {
                return sub_1418b91d0(a1, v1);
            }
        }
    }
    return 0;
}

int8_t sub_1418b9180(struct s_1418b9180_0 *a1)
{
    uint64_t v1;

    v1 = sub_1406d7320(a1->f0x254_32);
    return (uint32_t)v1 >= (a1->f0x2c4_8 != 0 ? (uint32_t)0x2710 : 7000) >> ((uint8_t)(a1->f0x29c_32 >> 13) & 1);
}

int32_t sub_1418b91d0(struct s_1418b91d0_0 *a1, struct s_1418b91d0_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v4;
    struct s_1418b91d0_32 *v2;
    struct s_1418b91d0_33 *v3;
    struct s_1418b91d0_34 *v5;
    uint64_t v6, v7, v8;

    if ((uint8_t)sub_143d5eeb0(a1, 50.0f) == 0) {
        rbp = 0;
        return rbp;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1418b91d0_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_1418b91d0_33 *)v2->f0x1080_64;
        if (v3 != NULL) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((v3->f0xb4_8 & 4) != 0) {
                return rbp;
            }
        }
    }
    if (a1->f0x2c4_8 != 1) {
        v4 = v1;
    } else {
        v5 = ((struct s_14000b830_32 *)(*(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32)));
        if (v5 == NULL) {
            v4 = v1;
        } else {
            v6 = v5->f0x60_64;
            if (v6 == 0x36d5b35f2db4decf || v6 == 0xfc6d3606fce5c4b4) {
                if ((uint8_t)sub_140f6c860(a1, 0, 0, 0) == 0) {
                    rbp = 0;
                    return rbp;
                }
                v4 = a2->f0x9c_32;
                rbp = 0;
            } else {
                v4 = v1;
            }
        }
    }
    v7 = sub_144f3aef0(v4);
    if (v7 != 0) {
        v8 = sub_1450e52e0(((void *)(v7 + 16)), 45);
        if ((uint32_t)v8 != 0) {
            if (__builtin_expect(!!((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v8, 45)   < 2500), 0)) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
        return sub_142095c20(2500);
    }
    rbp = 0;
    return rbp;
}

int32_t sub_1418b92d0(struct s_1418b92d0_0 *a1)
{
    uint16_t v1;
    struct s_1418b91d0_1 *v2;

    v1 = a1->f0x29c_32;
    if ((v1 >> 14) & 1) {
        return 0;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return 0;
    }
    if (!((v1 >> 8) & 1)) {
        if ((a1->f0x298_8 & 1) == 0) {
            if ((uint8_t)sub_1418b91d0(a1, v2) == 0) {
                return 0;
            }
        }
    }
    return sub_143d5eeb0(a1, 20.0f);
}

int8_t sub_1418b9330(struct s_1418b9330_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3;
    bool v4;

    v1 = a1->f0x2c4_8;
    v2 = (uint32_t)(uint8_t)sub_1418b9380(a1) * 5000;
    v3 = v1 != 0 ? v2 + 0x7530 : v2 + 0x4e20;
    v4 = (uint32_t)sub_1406d7320(a1->f0x254_32) >= v3;
    return v4;
}

int8_t sub_1418b9380(struct s_1418b9380_0 *a1)
{
    uint8_t v1;
    void *v2;
    uint8_t local_39;
    uint8_t local_38[16];
    uint8_t local_28[32];

    if (__builtin_expect(!!(a1->f0x2c4_8 == 1), 0)) {
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_38[8] = &local_39;
        *(ptr_u *)&local_28[8] = (void *)sub_143d5ee30;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        local_39 = 0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_141960e00(a1->f0x8_64, ((struct s_140007b80_0 *)(local_28)), 0);
        v1 = local_39;
    } else {
        v2 = (void *)a1->f0x228_64;
        v1 = *(uint8_t *)v2 + *(uint8_t *)(((char *)(v2)) + 1);
    }
    return v1;
}

void sub_1418b93f0(struct s_1418b93f0_0 *a1, uint8_t a2)
{
    void *v1, *v2, *v4, *v10, *v13, *v14, *v15;
    uint32_t v3, v5, v6, v7, v16;
    uint64_t v8, v9, v11, v12;
    uint8_t local_51;

    v1 = (void *)a1->f0x228_64;
    local_51 = a2;
    v2 = ((char *)(v1)) + (uint64_t)a2 * 6240;
    v3 = *(uint32_u *)(((char *)(v2)) + 32);
    v4 = *(ptr_u *)(((char *)(v2)) + 48);
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 6160 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 6160;
    v9 = (uint64_t)(v6 >> 4) * 6160 + (v6 & 0xf) * 384;
    if (v9 == v8) {
        return;
    }
    v10 = ((char *)(v4)) + 16;
    v11 = v8 + 16;
    v12 = v9 + 16;
    do {
        v13 = ((char *)(v10)) + v12;
        v14 = ((char *)(v2)) + 8;
        v15 = ((char *)(v2)) + 16;
        sub_1418b9590(a1->f0x8_64, a1->f0x2c4_8, *(uint32_u *)v14, ((void *)(*(uint64_u *)v15)), ((uint64_t)(v13)), a2, 1);
        sub_1418b9590(a1->f0x8_64, a1->f0x2c4_8, *(uint32_u *)v14, ((void *)(*(uint64_u *)v15)), ((uint64_t)(v13)), a2, 0);
        if (__builtin_expect(!!(v6 == v5), 0)) {
            v16 = v5;
            goto continue_b12;
        }
        v16 = v6 + 1;
        for (;;) {
            if (__builtin_expect(!!(v16 >= v5), 0)) {
                if (v16 == v5) {
                    v16 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v16 >> 4) * 6160 + (v16 & 0xf)))) break;
            v16 = v16 + 1;
        }
    continue_b12:
        v12 = (uint64_t)(v16 >> 4) * 6160 + (v16 & 0xf) * 384 + 16;
        v6 = v16;
    } while (v12 != v11);
    return;
}

void sub_1418b9590(uint64_t a1, uint8_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    int8_t v1, v3;
    void *v2, *v5, *v12, *v14, *v18, *v26, *v37, *v40, *v48, *v50, *v73, *v83;
    uint64_t v4, v7, v10, v11, v17, v21, v47, v52, v59, v71, v75, v78;
    uint32_t v6, v9, v13, v15, v19, v20, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v34, v35, v36,
        v39, v41, v42, v43, v44, v45, v46, v49, v51, v58, v60, v61, v62, v63, v70, v74, v80, v81, v82;
    float v8, v57, v79, v87;
    struct s_1418b9590_32 *v16;
    uint128_t v33, v38, v53, v54, v55, v56, v64, v65, v66, v76, v84, v85, v86;
    struct s_14044e9a0_1 *v67;
    struct s_1418b9590_34 *v68;
    struct s_14471a470_0 *v69;
    int32_t v72;
    struct s_1418b9590_33 *v77;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a7;
    v2 = (void *)a5;
    *(uint8_t *)local_e8 = a2;
    v3 = v1 ^ 1;
    v4 = (uint64_t)v3 << 2;
    v5 = ((char *)(v2)) + v4;
    v6 = *(uint32_u *)(((char *)(v5)) + 336);
    if (v6 != 0) {
        if ((uint32_t)sub_144dc06c0(v6) < 1000) {
            return;
        }
    }
    v7 = (uint32_t)v3 << 4;
    if (v1 != 0) {
        v8 = 2.25f;
    } else {
        v8 = 9.0f;
    }
    v9 = *(uint32_u *)(((char *)(v5)) + 352);
    v10 = v7 + 304;
    v11 = v4 + 344;
    if (v9 != -2) {
        if (v9 == -1) {
            return;
        }
        if ((int32_t)v9 >= 0) {
            v12 = ((char *)(v2)) + v10;
            v13 = *(uint32_u *)(((char *)(v12)) + 4);
            if (v9 < v13) {
                v14 = *(ptr_u *)(((char *)(v12)) + 8);
                local_f0 = (uint64_t)v14;
                v15 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v9 << 2));
                if (v15 != 0x1ffff) {
                    v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v17 = v15 & 0x1ffff;
                    *(uint64_u *)local_f8 = v17;
                    v18 = (void *)v16->f0x28_64;
                    local_c0 = (uint64_t)v18;
                    v19 = *(uint32_u *)(((char *)(v18)) + (v17 << 2));
                    v20 = v16->f0x30_32;
                    local_d4 = v20;
                    if ((~v19 & v20) == 0) {
                        if ((v19 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                            v21 = v16->f0x0_64;
                            local_c8 = v21;
                            if (v21 != 0) {
                                v22 = v16->f0x8_32;
                                v23 = (uint32_t)*(uint64_u *)local_f8 * v22;
                                local_d8 = v22;
                                *(uint64_u *)local_f8 = v23;
                                v24 = v23 / v22;
                                local_d0 = v13;
                                local_100 = v11;
                                if (__builtin_expect(!!(a3 == 0), 0)) {
                                    v25 = a3 << 4;
                                } else {
                                    v26 = (void *)local_c0;
                                    v27 = v24 & 0x1ffff;
                                    v28 = a3 - 1;
                                    local_dc = v28;
                                    v29 = (*(uint32_u *)(((char *)(v26)) + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                                    v30 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
                                    v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
                                    v32 = (v31 >> 16) ^ v31;
                                    v33 = (uint8_t)v32 & 0x7f;
                                    v34 = v32 >> 7;
                                    v35 = v28;
                                    for (;;) {
                                        v36 = v34 & v35;
                                        v37 = ((char *)(a4)) + (uint64_t)v36 * 272;
                                        v38 = *(uint128_t *)v37;
                                        v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v39 != 0) {
                                            v40 = ((char *)(v37)) + 16;
                                            v41 = (uint16_t)v39;
                                            do {
                                                v42 = ctz32(v41);
                                                if (*(uint32_u *)(((char *)(v40)) + (v42 << 4)) != v29) goto continue_1418b979a;
                                                v11 = local_100;
                                                v43 = v42 | (v36 << 4);
                                                if (__builtin_expect(!!(v43 == -1), 0)) {
                                                    v25 = a3 << 4;
                                                    goto L_b28;
                                                }
                                                v44 = a3 << 4;
                                                if (v43 == v44) {
                                                    v25 = v43;
                                                    goto L_b28;
                                                }
                                                v25 = v43;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a4)) + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) goto L_b28;
                                                    v45 = v25 + 1;
                                                    if (__builtin_expect(!!(v44 == v45), 1)) {
                                                        v25 = v44;
                                                        goto L_b28;
                                                    }
                                                    v25 = v45;
                                                }
                                            continue_1418b979a:
                                                v46 = (v41 - 1) & v41;
                                                v41 = v46;
                                            } while (v41 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) {
                                            v11 = local_100;
                                            break;
                                        }
                                        v34 = v36 + 1;
                                        v35 = local_dc;
                                    }
                                    v25 = a3 << 4;
                                }
                            L_b28:
                                v47 = (uint64_t)(v25 >> 4) * 272 + (uint8_t)(v25 << 4);
                                if (v47 != (uint64_t)(a3 & 0xfffffff) * 272) {
                                    v48 = ((char *)(a4)) + (v47 + 16);
                                    v49 = *(uint32_u *)(((char *)(v48)) + 12);
                                    v50 = (void *)(local_c8 + *(uint64_u *)local_f8);
                                    if (v49 != (uint32_t)((uint64_t)v3 * 3)) {
                                        if ((((v49 & 0xfffffffe) == 2) & v1) == 0) {
                                            v51 = *(uint32_u *)(((char *)(v48)) + 4);
                                            if (v51 == 0) {
                                                return;
                                            }
                                            if ((uint32_t)sub_144dc06c0(v51) < 4001) {
                                                return;
                                            }
                                            local_88 = *(uint128_t *)(((char *)(v50)) + 112);
                                            sub_144dc3790(&local_88, &local_b8);
                                            v2 = (void *)a5;
                                            v52 = local_d0;
                                            v11 = local_100;
                                            v53 = *(uint128_t *)(((char *)(v2)) + 288);
                                            v54 = v_fsub32x4(local_b8, v53);
                                            v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                                            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                            v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
                                            if (v8 > v57) {
                                                if ((uint32_t)v52 < 2) goto L_b29;
                                                v58 = *(uint32_u *)(((char *)(v2)) + v11);
                                                v59 = 0;
                                                for (;;) {
                                                    if ((v58 >> ((uint32_t)v59 & 0x1f)) & 1) goto continue_b62;
                                                    v60 = *(uint32_u *)(local_f0 + (v59 << 2));
                                                    if (v60 == 0x1ffff) goto continue_b62;
                                                    v61 = v60 & 0x1ffff;
                                                    v62 = *(uint32_u *)(local_c0 + ((uint64_t)v61 << 2));
                                                    if ((~v62 & local_d4) != 0 || (v62 & 0x7fe0000) != (v60 & 0xfffe0000)) goto continue_b62;
                                                    v63 = v61 * local_d8;
                                                    if (*(uint32_u *)local_f8 != v63) {
                                                        local_98 = *(uint128_t *)(local_c8 + v63 + 112);
                                                        sub_144dc3790(&local_98, &local_b8);
                                                        v64 = v_fsub32x4(local_b8, v53);
                                                        v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                                                        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                                        if (v57 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)))) break;
                                                        v52 = local_d0;
                                                        v2 = (void *)a5;
                                                        v11 = local_100;
                                                    }
                                                continue_b62:
                                                    v59 = v59 + 1;
                                                    if (v59 >= v52) goto L_b29;
                                                }
                                            }
                                            if ((*(uint8_t *)local_e8 & 1) == 0) {
                                                v67 = (struct s_14044e9a0_1 *)(a1 & 0xfffffffffffffff0);
                                            } else {
                                                v67 = (struct s_14044e9a0_1 *)sub_143d5f240(a1, a6);
                                            }
                                            if (v67 == NULL) {
                                                v2 = (void *)a5;
                                                v11 = local_100;
                                            } else {
                                                if ((uint8_t)sub_1406ca720(((struct s_1400016d0_33 *)(v50)), v67, 1) != v1) {
                                                    return;
                                                }
                                                v2 = (void *)a5;
                                                v11 = local_100;
                                            }
                                        }
                                    } else {
                                        if ((uint32_t)sub_144dc06c0(v6) < 5000) {
                                            return;
                                        }
                                        v68 = (struct s_1418b9590_34 *)sub_144da10f0(*(uint32_u *)(((char *)(v50)) + 156));
                                        if (v68 != NULL) {
                                            v69 = (struct s_14471a470_0 *)sub_144f3ea40(((struct class_146628a10 *)(v68->f0x650_64)), 167);
                                            if (v69 != NULL) {
                                                if ((uint8_t)sub_14471a470(v69) == 0) {
                                                    return;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b29:
    v70 = *(uint32_u *)(((char *)(v2)) + v10 + 4);
    v71 = v4 | 0x160;
    if (v70 == 0) {
        v72 = 0xffffffff;
        *(uint32_u *)(((char *)(v2)) + v71) = v72;
        return;
    }
    v73 = ((char *)(v2)) + v11;
    v74 = *(uint32_u *)v73;
    if (v70 == 1) {
        v72 = 0;
        v75 = v3;
    } else {
        v76 = *(uint128_t *)(((char *)(v2)) + 288);
        v77 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v78 = 0;
        v75 = v3;
        v79 = 3.4028235e38f;
        v72 = 0xffffffff;
        do {
            if ((v74 >> ((uint32_t)v78 & 0x1f)) & 1) goto continue_b38;
            v80 = *(uint32_u *)(*(uint64_u *)(((char *)(v2)) + v10 + 8) + (v78 << 2));
            if (v80 == 0x1ffff) goto continue_b38;
            v81 = v80 & 0x1ffff;
            v82 = *(uint32_u *)(v77->f0x28_64 + ((uint64_t)v81 << 2));
            if ((~v82 & v77->f0x30_32) != 0) goto continue_b38;
            if ((v82 & 0x7fe0000) != (v80 & 0xfffe0000)) goto continue_b38;
            v83 = (void *)v77->f0x0_64;
            if (v83 != NULL) {
                local_a8 = *(uint128_t *)(((char *)(v83)) + v81 * v77->f0x8_32 + 112);
                *(uint64_u *)local_e8 = v75;
                *(uint64_u *)local_f8 = v71;
                local_f0 = v10;
                sub_144dc3790(&local_a8, &local_b8);
                v84 = v_fsub32x4(local_b8, v76);
                v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
                v10 = local_f0;
                v75 = *(uint64_u *)local_e8;
                v71 = *(uint64_u *)local_f8;
                v72 = v79 > v87 ? (uint32_t)v78 : (uint32_t)v72;
                v79 = f32_min_x86(v87, v79);
            }
        continue_b38:
            v78 = v78 + 1;
        } while (v78 < v70);
        if (v72 < 0) {
            v72 = 0xffffffff;
            *(uint32_u *)(((char *)(v2)) + v71) = v72;
            return;
        }
    }
    *(uint32_u *)v73 = v74 | ((uint32_t)1 << ((uint32_t)v72 & 0x1f));
    *(uint32_u *)(((char *)(v2)) + ((v75 << 2) + 336)) = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)(((char *)(v2)) + v71) = v72;
    return;
}

void sub_1418b9c10(struct s_1418b9c10_0 *a1, uint8_t a2, uint32_t a3)
{
    sub_1418ba1e0(a1, ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a2, a3); return;
}

void sub_1418b9c30(struct s_1418b9c30_0 *a1)
{
    uint8_t v1, v2;
    void *v3, *v4;
    uint32_t v5;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[24];

    if ((int8_t)a1->f0x29d_8 < 0) {
        return;
    }
    v1 = a1->f0x298_32;
    if ((v1 & 2) != 0) {
        return;
    }
    if ((v1 & 0x10) != 0) {
        v2 = a1->f0x2c4_8;
        if (a1->f0x244_32 == 0) {
            if (v2 == 0) {
                if ((uint8_t)sub_1406ca770(a1) == 0) {
                    if ((uint8_t)sub_1406ca270(a1->f0x240_32) == 0) {
                        if (!(*(float_u *)&g_14ab46204 >= 0.05f)) {
                            if (!(*(float_u *)&g_14ab46208 >= 0.2f)) {
                                if ((uint8_t)sub_144db8060() == 0) goto L_b25;
                            }
                        }
                        if ((a1->f0x29d_8 & 0x40) == 0) {
                            v3 = *(ptr_u *)&g_14ab56e38;
                            if (v3 == NULL) goto L_b27;
                            local_58 = *(uint128_t *)(((char *)(v3)) + 112);
                            sub_144dc3790(&local_58, local_28);
                            if ((uint8_t)sub_142095cb0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), local_28, 3.5f) == 0) goto L_b27;
                        }
                    }
                }
            }
        L_b25:
            a1->f0x244_32 = 1;
        } else {
            if (v2 == 0) {
                if ((uint8_t)sub_1406ca770(a1) == 0) {
                    if ((uint8_t)sub_1406ca270(a1->f0x240_32) == 0 && (a1->f0x29d_8 & 0x40) == 0) {
                        if (!(*(float_u *)&g_14ab46204 >= 0.05f)) {
                            if (!(*(float_u *)&g_14ab46208 >= 0.2f)) {
                                if ((uint8_t)sub_144db8060() == 0) goto L_b14;
                            }
                        }
                        v4 = *(ptr_u *)&g_14ab56e38;
                        if (v4 != NULL) {
                            local_48 = *(uint128_t *)(((char *)(v4)) + 112);
                            sub_144dc3790(&local_48, local_38);
                            if ((uint8_t)sub_142095cb0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), local_38, 3.5f) != 0) goto L_b14;
                        }
                        a1->f0x244_32 = 0;
                        a1->f0x298_8 = a1->f0x298_8 & 0xef;
                    }
                }
            }
        L_b14:
            if ((uint8_t)sub_141931840(a1, 3) == 0) goto L_b27;
        }
        a1->f0x298_8 = a1->f0x298_8 & 0xef;
    }
L_b27:
    if ((a1->f0x298_8 & 0x10) != 0) {
        return;
    }
    v5 = a1->f0x244_32;
    if (!(v5 == 0)) {
        if (v5 != 1) {
            return;
        }
        if ((uint8_t)sub_141931840(a1, 3) != 0) {
            sub_1457dfbc0(a1, 3); return;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_141931840(a1, 3) != 0), 0)) {
            sub_1457d63d0(a1, 2); return;
        }
    }
    a1->f0x298_8 = a1->f0x298_8 | 0x10;
    return;
}

int8_t sub_1418b9e80(struct s_1418b9e80_0 *a1)
{
    struct s_1418b9e80_32 *v1;
    struct s_1418ba100_1 *v2, *v10;
    uint64_t v3, v4, v7, v8;
    uint32_t v5;
    uint128_t v6, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22;
    float v9, v14;
    uint8_t local_208[32];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[12];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1418ba100_1 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    local_1a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_1a8, local_1d8);
    local_1b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_1b8, local_198);
    if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_198[8] - *(float_u *)&local_1d8[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 3.0f) {
        return 0;
    }
    v3 = sub_1404c2d80(v1->f0x9c_32, 8);
    if ((uint32_t)v3 != 0) {
        if ((uint32_t)sub_144dc06c0((uint32_t)v3) >= 1001) {
            v4 = sub_1418ba100(v1, v2);
            return (uint8_t)v4 ^ 1;
        }
    }
    if (__builtin_expect(!!(a1->f0x2c4_8 == 1), 0)) {
        *(uint64_u *)local_198 = 32;
        sub_141960f00(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_140005030_32 *)(local_198)));
        v5 = *(uint32_u *)&local_198[4];
        if (v5 != 0) {
            v7 = (uint64_t)v5 << 3;
            v6 = *(uint128_t *)local_1d8;
            v8 = 0;
            v9 = 3.4028235e38f;
            do {
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_208 + v8 + 120)));
                local_1c8 = *(uint128_t *)(((char *)((void *)v10)) + 112);
                sub_144dc3790(&local_1c8, local_1e8);
                v11 = v_fsub32x4(*(uint128_t *)local_1e8, v6);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                v2 = v9 > v14 ? v10 : v2;
                v8 = v8 + 8;
                v9 = f32_min_x86(v14, v9);
            } while (v7 != v8);
        }
    }
    v15 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v16 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v15)), *(uint128_u *)local_1d8);
    v19 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)(((char *)((void *)v2)) + 64)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    sub_144fe3300(v2, local_198, local_1e8);
    if (__builtin_expect(!!(*(float_u *)local_198 + 10.0f > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), 0)) {
        v21 = v_shuffle32x4(v_fmul32x4(v18, v16), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        return *(float_u *)local_1e8 + 10.0f > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    }
    return 0;
}

uint64_t sub_1418ba100(void *a1, struct s_1418ba100_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    struct s_1418ba100_32 *v6;
    float v7, v8;
    uint32_t local_50;
    uint8_t local_4c[4];
    uint128_t local_48;
    uint128_t local_38;

    sub_144fe3300(a2, &local_50, local_4c);
    local_48 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), local_38), *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = (struct s_1418ba100_32 *)sub_141c0e6a0(((struct class_1463e5de0 *)(a2->f0x20_64)));
    if (v6 == NULL) {
        v7 = as_f32((uint32_t)(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    } else {
        v8 = v6->f0x20_f32;
        v7 = as_f32((uint32_t)(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v6 = (struct s_1418ba100_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v8 > v7));
        if (v8 > 0.0f) {
            return (uint64_t)v6;
        }
    }
    return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(as_f32(local_50) * 0.8f > v7);
}

void sub_1418ba1e0(struct s_1418ba1e0_0 *a1, struct s_1418ba1e0_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v5, v6, v8, v11, v12, v17, v18, v21, v22;
    struct s_1418ba1e0_32 *v2;
    uint8_t v3;
    uint32_t v4, v10, v16, v20;
    struct s_1418ba1e0_35 *v7;
    struct s_1418ba1e0_33 *v9;
    struct s_1418ba1e0_37 *v13;
    uint128_t v14;
    void *v15, *v24;
    struct s_1418ba1e0_38 *v19;
    struct s_1418ba1e0_40 *v23;
    uint8_t local_228[76];
    uint32_t local_1dc;
    uint8_t local_1d8[8];
    uint8_t local_190[8];
    uint8_t local_148[8];
    uint8_t local_c8[8];

    *(uint64_u *)local_148 = 15;
    *(uint64_u *)local_c8 = 15;
    *(uint64_u *)local_190 = 8;
    *(uint64_u *)local_1d8 = 8;
    if ((uint8_t)(a2->f0xfa_8 - 12) < 3) {
        v1 = sub_141931b50(a1, a2, ((uint64_t)(local_148)), ((uint64_t)(local_c8)), ((uint64_t)(local_190)), ((uint64_t)(local_1d8)), a4, 1, a3);
    } else {
        v1 = sub_1419319e0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32, ((struct s_140005030_32 *)(local_148)));
    }
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_1418ba1e0_32 *)sub_144da0df0(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (v2->f0x28_8 & 4) >> 2;
    }
    v4 = *(uint32_u *)&local_148[4];
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 3;
        if (a3 != 0) {
            v6 = 0;
            do {
                v7 = ((struct s_140047ce0_0 *)(*(ptr_u *)(local_228 + v6 + 232)));
                if ((*(uint8_t *)(v7->f0x8_64 + 24) & 1) != 0) goto continue_b22;
                if ((v7->f0x58_32 & 0x40000) != 0) goto continue_b22;
                if (__builtin_expect(!!(v3 == 0), 0)) {
                    local_1dc = 0;
                    sub_1414397d0(v7, 1.0f, 0, &local_1dc, 0);
                } else {
                    sub_1405d2e20(v7);
                }
            continue_b22:
                v6 = v6 + 8;
            } while (v5 != v6);
        } else {
            v8 = 0;
            do {
                v9 = ((struct s_140047ce0_0 *)(*(ptr_u *)(local_228 + v8 + 232)));
                if ((*(uint8_t *)(v9->f0x8_64 + 24) & 1) != 0) goto continue_b12;
                if ((v9->f0x58_32 & 0x40000) != 0) goto continue_b12;
                if (v3 == 0) {
                    local_1dc = 0;
                    sub_1414397d0(v9, 0.0, 0, &local_1dc, 0);
                } else {
                    sub_1405d4080(v9, 1);
                }
            continue_b12:
                v8 = v8 + 8;
            } while (v5 != v8);
        }
    }
    v10 = *(uint32_u *)&local_190[4];
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 3;
        v12 = 0;
        for (;;) {
            v13 = ((struct s_14006dc20_33 *)(*(ptr_u *)(local_228 + v12 + 160)));
            if ((v13->f0x18_8 & 1) == 0) {
                if (a3 != 0) {
                    v14 = 0x3f800000;
                } else {
                    v14 = 0;
                }
                v15 = (void *)v13->f0x0_64;
                if (v3 == 0) {
                    VTCALL(v15, 7)(v13, v14);
                    sub_14178f700(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
                } else {
                    VTCALL(v15, 10)(v13, v14);
                }
            }
            v12 = v12 + 8;
            if (v11 == v12) break;
        }
    }
    v16 = *(uint32_u *)&local_c8[4];
    if (v16 != 0) {
        v17 = (uint64_t)v16 << 3;
        v18 = 0;
        for (;;) {
            v19 = ((struct s_140047ce0_0 *)(*(ptr_u *)(local_228 + v18 + 360)));
            if ((*(uint8_t *)(v19->f0x8_64 + 24) & 1) == 0) {
                if ((v19->f0x58_32 & 0x40000) == 0) {
                    if (v3 == 0) {
                        local_1dc = 0;
                        sub_1414397d0(v19, 0.0, 0, &local_1dc, 0);
                    } else {
                        sub_1405d4080(v19, 1);
                    }
                }
            }
            v18 = v18 + 8;
            if (v17 == v18) break;
        }
    }
    v20 = *(uint32_u *)&local_1d8[4];
    if (v20 == 0) {
        return;
    }
    v21 = (uint64_t)v20 << 3;
    v22 = 0;
    for (;;) {
        v23 = ((struct s_14006dc20_33 *)(*(ptr_u *)(local_228 + v22 + 88)));
        if ((v23->f0x18_8 & 1) == 0) {
            v24 = (void *)v23->f0x0_64;
            if (v3 == 0) {
                VTCALL(v24, 7)(v23, 0.0);
                sub_14178f700(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
            } else {
                VTCALL(v24, 10)(v23, 0.0);
            }
        }
        v22 = v22 + 8;
        if (v21 == v22) break;
    }
    return;
}

struct class_146196030 *sub_1418ba4f0(void)
{
    struct class_146196030 *v1;

    v1 = (struct class_146196030 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(232, 8);
    if (v1 != NULL) {
        ((struct class_146196030 *)(v1))->ctor();
    }
    return v1;
}

struct class_146196030 *class_146196030::ctor()
{
    ((struct class_146195f80 *)((struct class_146195f80 *)this))->ctor();
    this->vt = ((struct class_146196030_vtbl *)((void *)&g_146196030));
    return this;
}

struct class_146195f80 *class_146195f80::ctor()
{
    void *v1;

    sub_144ec8b40();
    ((struct class_14630da30 *)((struct class_14630da30 *)this))->ctor(((uint64_t)(sub_1418ba5f0())));
    v1 = ((char *)((void *)this)) + 112;
    this->f0x18_64 = (uint64_t)&g_146198058;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0;
    this->f0x37_64 = 0;
    this->f0x3f_8 = 0;
    this->vt = ((struct class_146195f80_vtbl *)((void *)&g_146195f80));
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = 0;
    sub_1418ba620(((struct s_1418ba620_0 *)(v1)), this);
    this->f0xb8_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0;
    this->f0xd8_32 = 0x10001;
    this->f0xdc_8 = 0;
    this->f0xe0_32 = 0xffffffff;
    sub_1418ba660(((struct s_1418ba660_0 *)(v1)));
    return this;
}

void *sub_1418ba5f0(void)
{
    return *(ptr_u *)&g_1478aef30;
}

struct class_14630da30 *class_14630da30::ctor(uint64_t a2)
{
    this->vt = ((struct class_14630da30_vtbl *)((void *)&g_14630da30));
    this->f0x8_32 = 0;
    this->f0x10_64 = a2;
    return this;
}

struct s_1418ba620_0 *sub_1418ba620(struct s_1418ba620_0 *a1, struct class_146195f80 *a2)
{
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    a1->f0x17_64 = 0;
    a1->f0x1c_64 = 0;
    a1->f0x38_64 = (uint64_t)a2;
    a1->f0x40_32 = (uint32_t)sub_1418ba7a0(0, 0);
    return a1;
}

void sub_1418ba660(struct s_1418ba660_0 *a1)
{
    int32_t v1, v8;
    void *v2, *v9, *v14;
    uint64_t v3, v7, v12, v15, v18;
    struct s_1418ba660_32 *v4;
    uint32_t v5, v11, v13;
    struct s_1418ba660_34 *v6;
    int64_t v10;
    struct s_1418ba660_33 *v16, *v17;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (void *)a1->f0x0_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_1418ba660_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL) {
                v5 = v1;
                for (;;) {
                    v6 = (struct s_1418ba660_34 *)v4->f0x8_64;
                    if (v6 != NULL) {
                        v6->f0x4_32 = 0;
                        v7 = v6->f0x8_64;
                        if (v7 != 0) {
                            sub_144d9c130(v7);
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
                        v5 = a1->f0x8_32;
                    }
                    v4 = (struct s_1418ba660_32 *)v4->f0x10_64;
                    if (v4 == NULL) {
                        v8 = v3 + 1;
                        if (v8 < (int32_t)v5) {
                            v9 = (void *)a1->f0x0_64;
                            v10 = (int64_t)v8 + 1;
                            for (;;) {
                                v4 = ((struct s_1418ba660_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
                                if (v4 != NULL) break;
                                if (v10 < (int32_t)v5) {
                                    v10 = v10 + 1;
                                } else {
                                    break;
                                }
                            }
                            v3 = v10 - 1;
                        }
                    }
                    if (v4 == NULL) goto break_b1;
                }
            }
            v3 = v3 + 1;
            if (__builtin_expect(!!((uint32_t)v1 == v3), 1)) {
                v5 = v1;
                break;
            }
        }
    } else {
        v5 = v1;
    }
break_b1:
    v11 = a1->f0x10_32;
    if (__builtin_expect(!!(((v11 != 0) & (v5 != 0)) == 1), 0)) {
        v12 = 0;
        v13 = v11;
        for (;;) {
            v14 = (void *)a1->f0x0_64;
            v15 = v12 << 3;
            v16 = ((struct s_1418ba660_33 *)(*(ptr_u *)(((char *)(v14)) + v15)));
            if (v16 != NULL) {
                do {
                    v17 = (struct s_1418ba660_33 *)v16->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
                    v13 = v13 - 1;
                    v16 = v17;
                } while (v16 != NULL);
                v14 = (void *)a1->f0x0_64;
            }
            *(uint64_u *)(((char *)(v14)) + v15) = 0;
            v12 = v12 + 1;
            if (((v12 < v5) & (v13 != 0)) == 0) break;
        }
    }
    a1->f0x10_32 = 0;
    v18 = a1->f0x28_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x40_32 = (uint32_t)sub_1418ba7a0(0, 0);
    return;
}

int32_t sub_1418ba7a0(void *a1, uint16_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    return sub_144dd1900(a1, (uint32_t)a2 << 2, 0);
}

struct s_1418ba7c0_16 *sub_1418ba7c0(struct s_1418ba7c0_0 *a1)
{
    uint32_t v1;
    struct s_1418ba7c0_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 30) << 1)) != 0xffff), 0)) {
        v2 = ((struct s_14032f930_16 *)(*(ptr_u *)&g_14abbe040));
        if (v2->f0x1e0_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 240);
    return ((struct s_14032f930_16 *)(VCALL(v3, 1)(v3, a1, v1, 0)));
}

uint64_t sub_1418ba820(void *a1, uint64_t a2, uint32_t a3, struct class_146529170 *a4)
{
    struct s_1418ba820_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1418ba820_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 30) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 480) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab018));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146529170 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146529170 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab018));
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 30) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_146529170 *class_146529170::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146529170_vtbl *)((void *)&g_146529170));
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 164) = v256(0, 0, 0, 0);
    this->f0x110_32 = 0x1ffff;
    this->f0x118_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0xffffffff00000000;
    this->f0x16c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 330) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    this->f0x100_64 = (uint64_t)&g_1465293d0;
    this->f0x170_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    this->f0x1a0_32 = 0x1ffff;
    this->f0x1a8_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 432) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 440) = 0xffffffff00000000;
    this->f0x1fc_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 474) = v256(0, 0, 0, 0);
    this->f0x190_64 = (uint64_t)&g_1465293d0;
    this->f0x200_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    this->f0x220_32 = 0x3f800000;
    this->f0x244_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 548) = v256(0, 0, 0, 0);
    this->f0x24c_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 592) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 624) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 632) = 0xbf800000;
    this->f0x280_8 = 1;
    this->f0x289_32 = 0;
    this->f0x281_64 = 0;
    return this;
}

uint64_t sub_1418baaa0(void)
{
    return sub_1418baab0();
}

uint64_t sub_1418baab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad3988));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad3988)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ff110());
    }
    return (uint64_t)v1;
}

uint64_t class_146630000__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1418bab00_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2eaf8)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2eaf0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_14662c4b0 *)((struct class_14662c4b0 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2eaf8)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2eaf8)));
    return (uint64_t)v10;
}

struct class_14662c4b0 *class_14662c4b0::ctor(uint64_t a2)
{
    uint8_t v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662c4b0_vtbl *)((void *)&g_14662c4b0));
    this->f0x68_32 = 0;
    this->f0x6c_16 = this->f0x6c_16 | 0x7ff;
    v1 = (this->f0x76_8 & 0xe0) | 0xf;
    this->f0x6e_8 = (this->f0x6e_8 & 0xe0) | 0xf;
    this->f0x70_32 = 0;
    this->f0x74_16 = this->f0x74_16 | 0x7ff;
    this->f0x76_8 = v1;
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x88_8 = 0;
    return this;
}

struct class_146283270 *class_146283270::ctor_2(struct s_1400016d0_33 *a2, uint8_t a3)
{
    struct s_140872830_3 *v1;
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146283270_vtbl *)((void *)&g_146283270));
    this->f0x130_8 = a3;
    this->f0x10_32 = 138;
    this->f0x6e_16 = 0;
    v1 = (struct s_140872830_3 *)sub_1418bacb0(a2);
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, v1);
    return this;
}

void *sub_1418bacb0(struct s_1418bacb0_0 *a1)
{
    uint8_t v1, v6;
    uint32_t v2;
    struct s_1418bacb0_32 *v3;
    struct s_1418bacb0_34 *v4;
    struct s_1418bacb0_33 *v5;
    uint64_t v7;
    void *v8;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (__builtin_expect(!!(v1 == 3), 1)) {
            return (void *)a1;
        }
    } else {
        v2 = a1->f0x9c_32;
        v3 = (struct s_1418bacb0_32 *)sub_144ec34b0(v2);
        if (v3 != NULL) {
            v4 = (struct s_1418bacb0_34 *)v3->f0x138_64;
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                return (void *)v4;
            }
        }
        v5 = (struct s_1418bacb0_33 *)sub_1451e6790(v2);
        if (v5 != NULL) {
            v4 = (struct s_1418bacb0_34 *)sub_14146d7d0(((struct s_140160640_32 *)(v5->f0x10_64)));
            if (v4 != NULL) {
                v6 = v4->f0x30_8;
                if (__builtin_expect(!!(v6 == 3), 1)) {
                    return (void *)v4;
                }
                if (v6 == 2) {
                    v4 = (struct s_1418bacb0_34 *)sub_144eb3750(v4->f0x9c_32);
                    if (v4 != NULL) {
                        return (void *)v4;
                    }
                }
            }
        }
        v4 = (struct s_1418bacb0_34 *)sub_144eb3750(v2);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v7 = sub_144f3aef0(v4->f0x9c_32);
            if (v7 != 0) {
                if (((uint64_t)(sub_14525b1e0(((void *)(v7 + 1232)), 71))) == (uint64_t)a1) {
                    return (void *)v4;
                }
            }
        }
        v8 = (void *)sub_144eb3780(v2);
        if (v8 != NULL) {
            v4 = (struct s_1418bacb0_34 *)sub_14161fe70(v8, 0);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                return (void *)v4;
            }
            return sub_14161fe70(v8, 1);
        }
    }
    return NULL;
}

void sub_1418badb0(void)
{
    struct s_1418badb0_32 *v1;
    uint32_t v2, v5, v7, v8, v10, v12, v13, v14, v17, v26, v28;
    void *v3, *v4, *v6, *v9, *v11, *v15, *v16, *v25, *v32;
    uint16_t v18, v33;
    struct s_1418badb0_33 *v19, *v23, *v29, *v34;
    uint64_t v20, v21, v22, v24, v27, v30, v31;
    uint64_t local_48;

    v1 = ((struct s_1418badb0_32 *)(*(ptr_u *)&g_147c26480));
    v2 = v1->f0x14_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14abcc548;
        v5 = *(uint32_u *)&g_14abcc550;
        v6 = ((char *)(v3)) + ((uint64_t)v2 << 2);
        local_48 = (uint64_t)v6;
        do {
            v7 = *(uint32_u *)v3;
            v8 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(v7 % v5) << 2));
            if (v8 == -1) goto continue_b28;
            v9 = *(ptr_u *)&g_14abcc538;
            v10 = v8;
            for (;;) {
                v11 = ((char *)(v9)) + (uint64_t)v10 * 12;
                if (*(uint32_u *)v11 == v7) break;
                v12 = *(uint32_u *)(((char *)(v11)) + 8);
                if (v12 == -1) goto continue_b28;
                v10 = v12;
            }
            v13 = *(uint32_u *)(((char *)(v11)) + 4);
            if (v13 == -1) goto continue_b28;
            v14 = v13 & 0x3fffff;
            if (v14 == 0x3fffff) goto continue_b28;
            v15 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v14);
            if (v15 == NULL) goto continue_b28;
            v16 = *(ptr_u *)v15;
            if (v16 == NULL) goto continue_b28;
            v17 = *(uint32_u *)v16;
            if (v17 == 0) goto continue_b28;
            v18 = v1->f0x130_16;
            v19 = (struct s_1418badb0_33 *)v1->f0x128_64;
            if (v1->f0x120_8 == 0) {
                if (v18 != 0) {
                    v20 = (uint32_t)v18 << 4;
                    v21 = 0;
                    do {
                        if (*(uint32_u *)(((char *)((void *)v19)) + v21) == v17) goto continue_b28;
                        v21 = v21 + 16;
                    } while (v20 != v21);
                }
            } else if (v18 != 0) {
                v22 = v18;
                v23 = v19;
                do {
                    v24 = v22 >> 1;
                    v25 = ((char *)((void *)v23)) + (v24 << 4);
                    v26 = *(uint32_u *)v25;
                    v22 = v26 >= v17 ? v24 : ~v24 + v22;
                    v23 = (struct s_1418badb0_33 *)(v26 < v17 ? (uint64_t)v25 + 16 : (uint64_t)v23);
                } while ((int64_t)v22 > 0);
                if ((uint64_t)v23 != ((uint32_t)v18 << 4) + (uint64_t)v19 && v23->f0x0_32 == v17) goto continue_b28;
            }
            v1->f0x120_8 = 0;
            if (v18 != v1->f0x132_16) {
                v27 = v18;
            } else {
                v28 = (uint64_t)v18 + 16;
                v29 = (struct s_1418badb0_33 *)sub_144d9c140(8, v28 << 4);
                v30 = (uint32_t)v18 << 4;
                memcpy(v29, v19, v30);
                v31 = v30 + (uint64_t)v29;
                if (v29 != NULL) {
                    *(uint32_u *)v31 = 0;
                }
                *(uint32_u *)(v31 + 16) = 0;
                *(uint32_u *)(v31 + 32) = 0;
                *(uint32_u *)(v31 + 48) = 0;
                *(uint32_u *)(v31 + 64) = 0;
                *(uint32_u *)(v31 + 80) = 0;
                *(uint32_u *)(v31 + 96) = 0;
                *(uint32_u *)(v31 + 112) = 0;
                *(uint32_u *)(v31 + 128) = 0;
                *(uint32_u *)(v31 + 144) = 0;
                *(uint32_u *)(v31 + 160) = 0;
                *(uint32_u *)(v31 + 176) = 0;
                *(uint32_u *)(v31 + 192) = 0;
                *(uint32_u *)(v31 + 208) = 0;
                *(uint32_u *)(v31 + 224) = 0;
                *(uint32_u *)(v31 + 240) = 0;
                if (v19 != NULL) {
                    sub_144d9c130(((uint64_t)(v19)));
                }
                v1->f0x132_16 = v28;
                v1->f0x128_64 = (uint64_t)v29;
                v27 = v1->f0x130_16;
                v19 = v29;
            }
            v1->f0x130_16 = v27 + 1;
            v32 = ((char *)((void *)v19)) + ((uint32_t)(uint16_t)v27 << 4);
            *(uint32_u *)v32 = *(uint32_u *)v16;
            *(ptr_u *)(((char *)(v32)) + 8) = v16;
            v5 = *(uint32_u *)&g_14abcc550;
            v4 = *(ptr_u *)&g_14abcc548;
        continue_b28:
            v3 = ((char *)(v3)) + 4;
        } while (v3 != v6);
    }
    if (v1->f0x120_8 == 0) {
        v33 = v1->f0x130_16;
        if (v33 != 0) {
            v34 = (struct s_1418badb0_33 *)v1->f0x128_64;
            sub_140a03670(v34, ((struct s_140a03670_0 *)(((char *)((void *)v34)) + ((uint32_t)v33 << 4))), v33);
        }
        v1->f0x120_8 = 1;
    }
    sub_1418bb050(); return;
}

void sub_1418bb050(void)
{
    struct s_1418bb050_32 *v1;
    uint64_t v2, v11;
    uint32_t v3, v5;
    struct s_1418bb050_33 *v4;
    struct s_1418bb050_34 *v6;
    int32_t v7, v8, v10;
    bool v9;
    uint8_t local_40;
    uint8_t local_38[12];

    v1 = ((struct s_140086070_32 *)(*(ptr_u *)&g_147c26480));
    local_40 = v1->f0x120_8;
    *(uint64_u *)local_38 = 0;
    *(uint32_u *)&local_38[8] = 0;
    sub_1418bb370(((struct s_140123730_33 *)(local_38)), ((struct s_140040120_33 *)(((char *)((void *)v1)) + 296)));
    if (*(uint16_u *)&local_38[8] != 0) {
        v2 = (uint64_t)&local_40;
        v3 = 0;
        do {
            v4 = ((struct s_140070340_33 *)(*(ptr_u *)(*(uint64_u *)(v2 + 8) + ((uint64_t)v3 << 4) + 8)));
            if (v4->f0x60_16 == 0) goto continue_b8;
            v5 = 0;
            v6 = ((struct s_1400682f0_33 *)(((char *)((void *)v4)) + 80));
            do {
                sub_1418bb130(((struct s_1418bb130_0 *)(v6->f0x8_64 + (uint64_t)v5 * 56 + 8)));
                v7 = v5 + 1;
                if (v7 < v6->f0x10_16) {
                    v5 = v7;
                } else {
                    v5 = 0;
                    v6 = NULL;
                }
            } while (v5 != 0 || v6 != NULL);
        continue_b8:
            v8 = v3 + 1;
            v9 = v8 >= *(uint16_u *)(v2 + 16);
            v10 = v9 ? 0 : v8;
            v2 = v9 ? 0 : v2;
            v3 = v10;
        } while (((v2 != 0) | (v3 != 0)) != 0);
    }
    if (*(uint16_u *)&local_38[10] != 0) {
        v11 = *(uint64_u *)local_38;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return;
}

void sub_1418bb130(struct s_1418bb130_0 *a1)
{
    struct s_1418bb130_32 *v1;
    uint16_t v2;
    void *v3, *v8;
    uint64_t v4, v16;
    uint128_t v5, v6, v7, v14, v15, v17, v18, v19;
    struct s_1418bb130_33 *v9;
    struct s_1418bb130_34 *v10;
    float v11, v12;
    bool v13;
    struct s_1418bb130_35 *v20;

    if (__builtin_expect(!!((a1->f0x11_8 & 1) == 0), 1)) {
        return;
    }
    v1 = (struct s_1418bb130_32 *)sub_1403744e0(a1);
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = 0;
    v5 = 0xbf800000;
    v6 = 0xbf800000;
    v7 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    do {
        v8 = ((char *)(v3)) + (v4 << 3);
        v9 = (struct s_1418bb130_33 *)sub_1401ebf30(*(uint32_u *)v8, *(uint32_u *)(((char *)(v8)) + 4));
        if (v9 != NULL) {
            v10 = (struct s_1418bb130_34 *)v9->f0x50_64;
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                v11 = v10->f0x0_f32;
                v12 = v10->f0x4_f32;
                v13 = f32_unordered(v11, -1.0f);
                if (f32_lessgreater(v11, -1.0f) || v13 || v12 != -1.0f) {
                    v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f), u128(0x4040000040400000, 0x4040000040400000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v12)), 0, 32));
                    if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_une32x4(v5, 0xbf800000) & (uint32_t)v_fcmp_olt32x4(v14, v5)) & 1) == 0), 0)) {
                        v5 = v14;
                    }
                    v15 = ~(uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, v11)), 0, 32);
                    v6 = v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f != as_f32((uint32_t)v6)), 0, 32), insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v15))), 0, 32), v15);
                }
                v16 = v10->f0x8_64;
                v17 = v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 1, 1, 3, 3);
                if (((uint8_t)(v_fcmp_une32x4(0xbf800000, (uint128_t)v16) | v_fcmp_une32x4(0xbf800000, v17)) & 1) == 0) goto continue_b7;
                v18 = v_fcmp_olt32x4((uint128_t)v16, 0);
                v19 = v_select32x4(v_shl32x4(insert128(v18, (uint32_t)((uint8_t)(v18 >> 32) | (as_f32((uint32_t)v17) > 3.0f)), 32, 32), 31), 0x4040000000000000, v_shuffle32x4((uint128_t)v16, insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v16))), 0, 32), 4, 1, 2, 3));
                v7 = v_select32x4(v_fcmp_une32x4(v7, u128(0xbf800000bf800000, 0xbf800000bf800000)) & v_fcmp_olt32x4(v_shuffle32x4(v7, v19, 0, 5, 2, 3), v_shuffle32x4(v19, v7, 0, 5, 2, 3)), v7, v19);
                goto continue_b7;
            }
        }
    continue_b7:
        v4 = v4 + 1;
    } while (v2 != v4);
    if (!(as_f32((uint32_t)v6) >= 0.0f) || !(as_f32((uint32_t)v5) >= 0.0f)) {
        if (!(as_f32((uint32_t)v7) >= 0.0f)) {
            return;
        }
        if (!(as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)) >= 0.0f)) {
            return;
        }
    }
    v20 = (struct s_1418bb130_35 *)sub_144f97130(16);
    sub_1457d65b0(v20);
    v20->f0x0_32 = v6;
    v20->f0x4_32 = v5;
    v20->f0x8_64 = v7;
    a1->f0x18_64 = (uint64_t)v20;
    return;
}

void sub_1418bb370(struct s_1418bb370_0 *a1, struct s_1418bb370_1 *a2)
{
    uint16_t v1, v2, v27;
    uint64_t v3, v6, v7, v8, v10, v11, v29, v30;
    v256_t v4, v5, v9, v20, v21, v22, v23, v24;
    void *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v28;
    uint128_t v25, v26;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = sub_144d9c140(8, (uint32_t)v2 << 4);
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = (uint64_t)v2 + 0xfffffffffffffff;
        v7 = v6 & 0xfffffffffffffff;
        v8 = v7 - ((uint32_t)v6 & 7) + 8;
        v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = 0;
        do {
            v12 = (void *)(v3 + v10);
            v13 = ((char *)(v12)) + 32;
            v14 = ((char *)(v12)) + 48;
            v15 = ((char *)(v12)) + 16;
            v16 = ((char *)(v12)) + 96;
            v17 = ((char *)(v12)) + 112;
            v18 = ((char *)(v12)) + 64;
            v19 = ((char *)(v12)) + 80;
            v20 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v19, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)(uint64_t)v14, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v15, 0, 2)), v256(0, 0, 0, 0))));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v5);
            v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v5);
            v25 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
            if (((uint8_t)v25 & 1) != 0) {
                *(uint32_u *)v12 = 0;
            }
            v26 = v_shuffle32x4(v25, v25, 0, 2, 1, 3);
            if (((uint8_t)(v26 >> 16) & 1) != 0) {
                *(uint32_u *)v15 = 0;
            }
            if (((uint8_t)(v26 >> 32) & 1) != 0) {
                *(uint32_u *)v13 = 0;
            }
            if (((uint8_t)(v26 >> 48) & 1) != 0) {
                *(uint32_u *)v14 = 0;
            }
            if (((uint8_t)(v26 >> 64) & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            if (((uint8_t)(v26 >> 80) & 1) != 0) {
                *(uint32_u *)v19 = 0;
            }
            if (((uint8_t)(v26 >> 96) & 1) != 0) {
                *(uint32_u *)v16 = 0;
            }
            if (((uint8_t)(v26 >> 112) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            v11 = v11 + 8;
            v10 = v10 + 128;
        } while (v8 != v11);
        a1->f0x0_64 = v3;
        v27 = a1->f0x8_16;
    } else {
        v27 = v1;
        v3 = a1->f0x0_64;
    }
    if (v27 == 0) {
        return;
    }
    v28 = (void *)a2->f0x0_64;
    v29 = (uint32_t)v27 << 4;
    v30 = 0;
    do {
        *(uint128_u *)(v3 + v30) = *(uint128_u *)(((char *)(v28)) + v30);
        v30 = v30 + 16;
    } while (v29 != v30);
    return;
}

struct class_146704d40 *sub_1418bb610(uint64_t a1, void *a2)
{
    struct class_146704d40 *v1;

    v1 = ((struct class_146704d40 *)(*(ptr_u *)a2));
    ((struct class_146704d40 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 224;
    return v1;
}

struct class_146704d40 *class_146704d40::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146704d40_vtbl *)((void *)&g_146704d40));
    this->f0xa0_64 = a2 + 56;
    this->f0xa8_8 = this->f0xa8_8 & 0xfc;
    this->f0x98_64 = (uint64_t)&g_14670be20;
    this->f0xb0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_64 = 0x1ffff0001ffff;
    this->f0xd0_8 = 0;
    return this;
}

void sub_1418bb6c0(void *a1, void *a2)
{
    struct s_1418bb6c0_32 *v1;
    uint32_t v2, v4, v7;
    void *v3, *v5;
    uint64_t v6;

    if (a1 == a2) {
        return;
    }
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab1f0));
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0x1ffff;
        if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) == 0) {
            v5 = ((char *)(v3)) + v4 * v1->f0x8_32;
            v6 = *(uint64_u *)(((char *)(v5)) + 224);
            sub_140155a80(((struct class_1463778b0 *)(v5)));
            sub_1419c31e0(((struct s_1419c31e0_0 *)(v5)), v6);
            v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab1f0));
        }
        v7 = v2 + 1;
        v2 = v7;
    } while (v2 < v1->f0xc_32);
    return;
}

void sub_1418bb740(struct s_1418bb740_0 *a1)
{
    void *v1, *v3, *v6;
    int32_t v2, v5;
    int64_t v4;
    v256_t v7;

    sub_140be7970(a1, 0);
    v1 = ((char *)((void *)a1)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x2fc_32;
    if (__builtin_expect(!!(v2 > 0), 0)) {
        v3 = ((char *)((void *)a1)) + 440;
        v4 = 0;
        v5 = v2;
        for (;;) {
            v6 = *(ptr_u *)(((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a1)) + (v4 << 1) + 732) << 4) + 8);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = a1->f0x2fc_32;
            }
            v4 = v4 + 1;
            if (v4 >= v5) break;
        }
    }
    v7 = *(v256_t *)&g_14615c000;
    a1->f0x2fc_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 696) = v7;
    a1->f0x2d8_16 = 16;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    sub_1418bb800(((char *)((void *)a1)) + 816);
    sub_144f97c90(a1);
    a1->f0x1ad_8 = 0;
    return;
}

void sub_1418bb800(void *a1)
{
    sub_140be7bd0(((struct class_14651fba0 *)(((char *)(a1)) + 64))); return;
}

void sub_1418bb810(struct s_1418bb810_0 *a1, struct s_1418bb810_1 *a2)
{
    uint64_t r13;
    struct s_1418bb810_32 *rbp;
    uint64_t v1, v5, v6, v9, v28, v29, v35, v49, v52, v53, v55, v56, v58, v66, v72, v78, v82, v83, v85,
        v87, v88, v94, v95, v97, v100, v101, v103, v104, v106, v107, v108, v114, v115, v116;
    struct s_1418bb810_34 *v2;
    void *v3, *v24, *v36, *v39, *v43, *v46, *v61, *v67, *v80, *v86;
    uint32_t v4, v7, v8, v10, v12, v14, v16, v23, v25, v26, v27, v30, v31, v32, v33, v34, v37, v38, v41,
        v42, v45, v47, v48, v50, v51, v54, v57, v59, v60, v63, v64, v65, v69, v70, v71, v73, v74, v77,
        v81, v84, v92, v93, v96, v98, v99, v102, v105, v109, v110, v111, v112, v113, v117, v118, v119,
        v120;
    bool v11, v13, v18, v22, v75;
    int64_t v15, v17, v19, v20, v21;
    uint128_t v40, v44, v62, v68;
    struct s_1418bb810_35 *v76;
    struct s_1418bb810_36 *v79;
    struct s_1418bb810_38 *v89;
    struct s_1418bb810_39 *v90;
    struct s_1418bb810_40 *v91;
    uint8_t local_c68[72];
    uint8_t local_c20[48];
    uint32_t local_bf0;
    uint32_t local_bec;
    uint128_t local_be8;
    uint8_t local_bd8[32];
    uint8_t local_bb8[528];
    uint8_t local_9a8[1208];
    uint8_t local_4f0[1200];

    *(uint64_u *)&local_9a8[1200] = 60;
    *(uint64_u *)&local_bb8[520] = 60;
    if (__builtin_expect(!!(a1 != NULL), 1)) {
        rbp = (struct s_1418bb810_32 *)sub_144e23c00(a1->f0x9c_32);
        if (rbp == NULL) {
            return;
        }
        v1 = sub_140c89640(rbp->f0x48_32);
        v2 = ((struct s_1418bb810_34 *)(*(ptr_u *)&g_14aae3b70));
        sub_140019da0(v2->f0x40_32, &local_bec);
        sub_141d57640(v2->f0x30_32, ((void *)(v2->f0x38_64)), ((struct s_140003fc0_0 *)(local_bd8)), local_bec);
        v3 = *(ptr_u *)&local_bd8[8];
        v4 = *(uint32_u *)&local_bd8[4];
        if (v4 == 0) {
            r13 = (r13 & 0xffffffffffffff00) | 1;
        } else {
            v5 = ((uint64_t)v4 << 2) - 4;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(((char *)(v3)) + v6);
                r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v7 != (uint32_t)v1);
                if (v7 == (uint32_t)v1) break;
                if (v5 == v6) break;
                v6 = v6 + 4;
            }
        }
        *(ptr_u *)&local_c20[32] = a2;
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        v8 = *(uint32_u *)&g_147bd56b8;
        for (;;) {
            v9 = v8;
            if ((v8 & 0x1ff0000) == 0) {
                v10 = atomic_cas32((uint64_t)&g_147bd56b8, v8, v8 + 1);
                v11 = v8 == v10;
                if (v8 == v10) break;
                v8 = v11 ? v9 : (uint64_t)v10;
            } else {
                v12 = atomic_cas32((uint64_t)&g_147bd56b8, v8, v8 + 256);
                v13 = v8 == v12;
                if (v8 != v12) {
                    v8 = v13 ? v9 : (uint64_t)v12;
                    continue;
                }
                v14 = ((uint32_t)*(uint64_u *)&g_147bd56c0 >> 7) & 0xffffff;
                v15 = *(uint64_u *)&g_147bd56c0;
                v16 = v14;
                while (v16 != 0) {
                    if (__builtin_expect(!!(v15 < 4294967296), 0)) {
                        pause();
                        v15 = *(uint64_u *)&g_147bd56c0;
                    } else {
                        v17 = atomic_cas64((uint64_t)&g_147bd56c0, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                        v18 = v15 == v17;
                        v19 = v18 ? v15 : v17;
                        if (v15 == v19) goto L_b26;
                        v15 = v19;
                    }
                    v16 = v16 - 1;
                }
                v20 = *(uint64_u *)&g_147bd56c0;
                do {
                    *(uint64_u *)local_bd8 = v20;
                    for (; v20 <= 4294967295; v20 = *(uint64_u *)local_bd8) {
                        if ((uint8_t)sub_140006180(&g_147bd56c0, 1, local_bd8) != 0) goto L_b26;
                    }
                    v21 = atomic_cas64((uint64_t)&g_147bd56c0, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v22 = v20 == v21;
                    v20 = v22 ? v20 : v21;
                } while (*(uint64_u *)local_bd8 != (uint64_t)v20);
            L_b26:
                v8 = v9;
            }
        }
        v23 = *(uint32_u *)&g_147bd59f8;
        v24 = *(ptr_u *)&g_147bd5a00;
        v25 = v23 << 4;
        if (v25 == 0) {
            v26 = 0;
        } else {
            v26 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 0xbf10 + (v26 & 0xf)))) break;
                v27 = v26 + 1;
                if (__builtin_expect(!!(v25 == v27), 1)) {
                    v26 = v25;
                    break;
                }
                v26 = v27;
            }
        }
        v28 = (uint64_t)(v23 & 0xfffffff) * 0xbf10;
        *(uint64_u *)&local_c68[64] = v28;
        v29 = (uint64_t)(v26 >> 4) * 0xbf10 + (v26 & 0xf) * 3056;
        if (v29 != v28) {
            *(uint64_u *)&local_c68[64] = *(uint64_u *)&local_c68[64] + 16;
            *(ptr_u *)&local_c20[40] = v24;
            *(uint8_t *)&local_c68[47] = r13;
            v30 = *(uint32_u *)&local_bb8[520];
            v31 = *(uint32_u *)&local_bb8[524];
            v32 = *(uint32_u *)&local_9a8[1200];
            v33 = *(uint32_u *)&local_9a8[1204];
            v34 = rbp->f0x48_32;
            *(ptr_u *)&local_c20[24] = ((char *)(v24)) + 72;
            *(uint32_u *)&local_c68[48] = v31;
            *(uint32_u *)&local_c68[60] = v32;
            *(uint32_u *)&local_c68[56] = v34;
            rbp = (struct s_1418bb810_32 *)(v29 + 16);
            do {
                v35 = sub_140c89640(*(uint32_u *)&local_c68[56]);
                v36 = ((char *)(v24)) + (uint64_t)rbp;
                v37 = *(uint32_u *)(((char *)(v36)) + 16);
                if (v37 != 0) {
                    v38 = v37 - 1;
                    v39 = ((char *)(v36)) + 32;
                    v40 = (uint8_t)v35 & 0x7f;
                    v41 = (uint32_t)v35 >> 7;
                    for (;;) {
                        v42 = v41 & v38;
                        v43 = ((char *)(v39)) + (uint64_t)v42 * 3024;
                        v44 = *(uint128_t *)v43;
                        v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v45 != 0) {
                            v46 = ((char *)(v43)) + 16;
                            v47 = (uint16_t)v45;
                            do {
                                v48 = ctz32(v47);
                                v49 = (uint64_t)v48 * 188;
                                if (*(uint32_u *)(((char *)(v46)) + v49) != (uint32_t)v35) goto continue_1418bbb06;
                                v50 = (v42 << 4) | v48;
                                if (v50 == -1) goto break_b50;
                                v51 = (v49 & 0xffffffffffffff00) | *(uint8_t *)&local_c68[47];
                                v52 = (uint64_t)(v50 >> 4) * 3024;
                                v53 = (uint64_t)(v48 & 0xf) * 188;
                                v54 = *(uint32_u *)(((char *)(v39)) + v52 + v53 + 24);
                                if (v54 == 0) goto break_b50;
                                v55 = (uint64_t)v54 << 4;
                                v56 = (uint64_t)rbp + *(uint64_u *)&local_c20[24] + v53 + v52;
                                v57 = *(uint32_u *)&local_c68[48];
                                v58 = 0;
                                for (;;) {
                                    v59 = v30;
                                    if (v57 == v30) {
                                        v60 = v59;
                                    } else {
                                        v61 = (void *)(v56 + v58);
                                        v62 = *(uint64_u *)(((char *)(v61)) - 12);
                                        v63 = *(uint32_u *)v36;
                                        v64 = *(uint32_u *)v61;
                                        v65 = v57 + 1;
                                        *(uint32_u *)&local_bb8[524] = v65;
                                        *(uint32_u *)&local_c68[48] = v65;
                                        v66 = (uint64_t)local_9a8 + (uint64_t)v57 * 20;
                                        *(uint32_u *)v66 = v63;
                                        *(uint32_u *)(v66 + 4) = v64;
                                        *(uint64_u *)(v66 + 8) = v_shuffle32x4(v62, v62, 1, 0, 2, 3);
                                        *(uint8_t *)(v66 + 16) = 0;
                                        v60 = v65;
                                    }
                                    if (((v33 == *(uint32_u *)&local_c68[60]) | (uint8_t)v51) == 0) {
                                        v67 = (void *)(v56 + v58);
                                        v68 = *(uint64_u *)(((char *)(v67)) - 12);
                                        v69 = *(uint32_u *)v36;
                                        v70 = *(uint32_u *)v67;
                                        v71 = v33 + 1;
                                        v72 = (uint64_t)local_4f0 + (uint64_t)v33 * 20;
                                        *(uint32_u *)&local_9a8[1204] = v71;
                                        *(uint32_u *)v72 = v69;
                                        *(uint32_u *)(v72 + 4) = v70;
                                        *(uint64_u *)(v72 + 8) = v_shuffle32x4(v68, v68, 1, 0, 2, 3);
                                        *(uint8_t *)(v72 + 16) = 1;
                                        v30 = v59;
                                        v33 = v71;
                                        v51 = v51;
                                    }
                                    v58 = v58 + 16;
                                    if (v55 == v58) goto break_b50;
                                    v57 = v60;
                                }
                            continue_1418bbb06:
                                v73 = (v47 - 1) & v47;
                                v47 = v73;
                            } while (v47 != 0);
                        }
                        if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                        v41 = v42 + 1;
                    }
                }
            break_b50:
                v24 = *(ptr_u *)&local_c20[40];
                if (v26 == v25) {
                    v74 = v25;
                    goto continue_b58;
                }
                v74 = v26 + 1;
                for (;;) {
                    v75 = v74 == v25;
                    if (v74 >= v25) {
                        if (v75) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v74 >> 4) * 0xbf10 + (v74 & 0xf)))) goto continue_b58;
                    v74 = v74 + 1;
                }
                v74 = v25;
            continue_b58:
                rbp = (struct s_1418bb810_32 *)((uint64_t)(v74 >> 4) * 0xbf10 + (v74 & 0xf) * 3056 + 16);
                v26 = v74;
            } while ((uint64_t)rbp != *(uint64_u *)&local_c68[64]);
        }
        sub_140323580(((struct s_14002cd70_36 *)(&g_147bd56b8)));
        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c20[32]));
    }
    v76 = (struct s_1418bb810_35 *)sub_144e23c00(a2->f0x9c_32);
    if (v76 != NULL) {
        v77 = v76->f0x48_32;
        *(ptr_u *)&local_c68[48] = v76;
        v78 = sub_140c89640(v77);
        v79 = ((struct s_1418bb810_34 *)(*(ptr_u *)&g_14aae3b70));
        sub_140019da0(v79->f0x40_32, &local_bf0);
        sub_141d57640(v79->f0x30_32, ((void *)(v79->f0x38_64)), ((struct s_140003fc0_0 *)(local_bd8)), local_bf0);
        v80 = *(ptr_u *)&local_bd8[8];
        v81 = *(uint32_u *)&local_bd8[4];
        if (v81 == 0) {
            rbp = (struct s_1418bb810_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
        } else {
            v82 = ((uint64_t)v81 << 2) - 4;
            v83 = 0;
            for (;;) {
                v84 = *(uint32_u *)(((char *)(v80)) + v83);
                rbp = (struct s_1418bb810_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | (uint8_t)(v84 != (uint32_t)v78));
                if (v84 == (uint32_t)v78) break;
                if (v82 == v83) break;
                v83 = v83 + 4;
            }
        }
        if (v80 != NULL) {
            sub_144d9c130(((uint64_t)(v80)));
        }
        local_be8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_be8, local_bb8);
        *(v256_u *)local_bd8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_c20[8] = 0;
        *(uint32_u *)&local_c20[16] = 0;
        *(ptr_u *)local_c20 = (void *)&g_1466630b0;
        *(uint64_u *)&local_bb8[16] = 0;
        *(uint8_t *)&local_bb8[24] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v85 = *(uint64_u *)&g_14ab77400;
        *(uint32_u *)&local_bb8[56] = 109;
        *(uint128_u *)&local_bb8[40] = 0;
        *(uint128_u *)&local_bb8[28] = 0;
        *(uint32_u *)&local_bb8[44] = 0x10000;
        *(uint32_u *)&local_bb8[60] = 2;
        *(uint64_u *)&local_bb8[64] = v85;
        sub_145024b40(((struct s_140004850_16 *)(local_bd8)), local_c20);
        if (*(uint16_u *)&local_c20[16] != 0) {
            v86 = *(ptr_u *)&local_c20[8];
            v87 = 0;
            do {
                v88 = v87 << 3;
                v89 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)(v86)) + v88)));
                v90 = (struct s_1418bb810_39 *)sub_144f93d60(v89->f0x24_32, ((void *)(v89->f0x28_64)), 144);
                v86 = *(ptr_u *)&local_c20[8];
                if (v90 == NULL) goto continue_b78;
                v91 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(v86)) + v88)));
                v92 = *(uint32_u *)&local_9a8[1204];
                if (v92 != *(uint32_u *)&local_9a8[1200]) {
                    v93 = v92 + 1;
                    v94 = v90->f0x8_64;
                    v95 = sub_140c89640(*(uint32_u *)(*(uint64_u *)&local_c68[48] + 72));
                    v96 = v91->f0x14_32;
                    *(uint32_u *)&local_9a8[1204] = v93;
                    v97 = (uint64_t)local_4f0 + (uint64_t)v92 * 20;
                    *(uint64_u *)v97 = v94;
                    *(uint32_u *)(v97 + 8) = v95;
                    *(uint32_u *)(v97 + 12) = v96;
                    *(uint8_t *)(v97 + 16) = 0;
                }
                v98 = *(uint32_u *)&local_bb8[524];
                if (__builtin_expect(!!(((v98 == *(uint32_u *)&local_bb8[520]) | (uint8_t)(uint64_t)rbp) == 0), 0)) {
                    v99 = v98 + 1;
                    v100 = v90->f0x8_64;
                    v101 = sub_140c89640(*(uint32_u *)(*(uint64_u *)&local_c68[48] + 72));
                    v102 = v91->f0x14_32;
                    *(uint32_u *)&local_bb8[524] = v99;
                    v103 = (uint64_t)local_9a8 + (uint64_t)v98 * 20;
                    *(uint64_u *)v103 = v100;
                    *(uint32_u *)(v103 + 8) = v101;
                    *(uint32_u *)(v103 + 12) = v102;
                    *(uint8_t *)(v103 + 16) = 1;
                }
            continue_b78:
                v87 = v87 + 1;
            } while (v87 < *(uint16_u *)&local_c20[16]);
        }
        if (*(uint16_u *)&local_c20[18] != 0) {
            v104 = *(uint64_u *)&local_c20[8];
            if (v104 != 0) {
                sub_144d9c130(v104);
            }
        }
    }
    v105 = *(uint32_u *)&local_bb8[524];
    if (v105 != 0) {
        v106 = ((uint64_t)v105 << 2) + ((uint64_t)v105 << 4);
        v107 = 0;
        do {
            v108 = (uint64_t)local_c68 + v107;
            v109 = *(uint32_u *)(v108 + 716);
            v110 = *(uint32_u *)(v108 + 712);
            v111 = *(uint32_u *)(v108 + 704);
            v112 = *(uint32_u *)(v108 + 708);
            if (*(uint8_t *)(v108 + 720) != 1) {
                sub_142b05cb0(v111, v112, v110, v109);
            } else {
                sub_142b06100(v111, v112, v110, v109);
            }
            v107 = v107 + 20;
        } while (v106 != v107);
    }
    v113 = *(uint32_u *)&local_9a8[1204];
    if (v113 == 0) {
        return;
    }
    v114 = ((uint64_t)v113 << 2) + ((uint64_t)v113 << 4);
    v115 = 0;
    for (;;) {
        v116 = (uint64_t)local_c68 + v115;
        v117 = *(uint32_u *)(v116 + 1924);
        v118 = *(uint32_u *)(v116 + 1920);
        v119 = *(uint32_u *)(v116 + 1912);
        v120 = *(uint32_u *)(v116 + 1916);
        if (*(uint8_t *)(v116 + 1928) != 1) {
            sub_142b04760(v119, v120, v118, v117);
        } else {
            sub_142b04ca0(v119, v120, v118, v117);
        }
        v115 = v115 + 20;
        if (v114 == v115) {
            return;
        }
    }
}

struct class_14632ec20 *sub_1418bbfc0(void)
{
    struct class_14632ec20 *v1;

    v1 = (struct class_14632ec20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_14632ec20 *)(v1))->ctor();
    }
    return v1;
}

struct class_14632ec20 *class_14632ec20::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_14632ec20_vtbl *)((void *)&g_14632ec20));
    ((struct class_146326e20 *)((struct class_146326e20 *)((uint64_t)this + 16)))->ctor();
    ((struct class_146326da0 *)((struct class_146326da0 *)((uint64_t)this + 48)))->ctor();
    return this;
}

void sub_1418bc030(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)a2 = 0;
    }
    sub_1418bc0a0(((char *)(a2)) + 8); return;
}

void *sub_1418bc0a0(void *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_14617bb60;
    return a1;
}

void sub_1418bc0c0(struct s_1418bc0c0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v7, v9, v10, v11, v12, v16, v17;
    uint64_t v2, v8, v14, v15;
    uint16_t v5;
    bool v13;
    uint8_t local_14[4];

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x0_32 != 0), 0)) {
        do {
        } while ((uint8_t)sub_1455b41d0(a1, local_14) != 0);
        v2 = a1->f0x20_32;
    } else {
        v2 = v1;
    }
    sub_1418bc180(a1, v2);
    if (a1->f0x20_32 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = a1->f0x0_32;
        v5 = a1->f0x24_32 + v3;
        if (a1->f0x8_32 - a1->f0x4_32 >= v4) goto continue_b10;
        v6 = v4;
        do {
            v7 = v6 - 1;
            v8 = a1->f0x8_32;
            for (;;) {
                v9 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v8 & v7) << 2));
                if (__builtin_expect(!!(v9 != (uint32_t)v8), 1)) {
                    v10 = a1->f0x8_32;
                    if (v9 < (uint32_t)v8) break;
                    v8 = v10;
                } else {
                    v11 = v8 + 1;
                    v12 = atomic_cas32((uint64_t)&a1->f0x8_32, (uint32_t)v8, v11);
                    v13 = (uint32_t)v8 == v12;
                    v14 = v13 ? v8 : (uint64_t)v12;
                    if ((uint32_t)v8 == v12) {
                        v15 = (uint64_t)((uint32_t)v14 & v7) << 2;
                        *(uint32_u *)(a1->f0x18_64 + v15) = v5;
                        *(uint32_u *)(a1->f0x10_64 + v15) = v11;
                        goto continue_b10;
                    }
                    v8 = v14;
                }
            }
            v16 = a1->f0x0_32;
            v6 = v16;
        } while (v10 - a1->f0x4_32 < v6);
    continue_b10:
        v17 = v3 + 1;
        v3 = v17;
    } while (v3 < a1->f0x20_32);
    return;
}

void sub_1418bc180(struct s_1418bc180_0 *a1, uint32_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8, v9, v10, v11, v12, v15, v18;
    void *v13;
    v256_t v14, v16, v17, v21, v22, v23, v25, v26;
    uint128_t v19, v20, v24;

    v1 = a2 - 1;
    v2 = a1->f0x0_32;
    v3 = (v1 >> 1) | v1;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    if (__builtin_expect(!!(v2 >= v7), 0)) {
        if (v2 == 0) goto L_b8;
        v8 = v2;
        v9 = a1->f0x10_64;
    } else {
        v10 = a1->f0x10_64;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            sub_144d9c130(v10);
        }
        v11 = a1->f0x18_64;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        v12 = (uint64_t)v7 << 2;
        v9 = sub_144f97130(v12);
        a1->f0x10_64 = v9;
        v13 = (void *)sub_144f97130(v12);
        if (v13 != NULL) {
            memset(v13, 0, v12);
        }
        a1->f0x18_64 = (uint64_t)v13;
        a1->f0x0_32 = v7;
        v8 = v7;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v14 = concat256_128(ymm5h, xmm5);
    v15 = (v8 + 7) & 0xfffffffffffffff8;
    v16 = zext256_64(v8 - 1);
    v17 = xor256(v_shuffle64x4(v16, v16, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v18 = 0;
    v19 = u128(0x300000002, 0x100000000);
    v20 = u128(0x700000006, 0x500000004);
    do {
        v21 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
        v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v_eq32x8(v14, v14));
        v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23));
        v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v18,   v9,   v19,   trunc128_256(v25),   v20,   extract128_256(v25, 128));
        v18 = v18 + 8;
        v26 = v_add32x8(concat256_128(v20, v19), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v19 = trunc128_256(v26);
        v20 = extract128_256(v26, 128);
    } while (v15 != v18);
L_b8:
    a1->f0x4_32 = 0;
    (void)(atomic_xchg32((uint64_t)&a1->f0x8_32, 0));
    return;
}

struct s_1418bc320_16 *sub_1418bc320(void)
{
    struct s_1418bc320_16 *v1;
    uint64_t v2;

    v1 = (struct s_1418bc320_16 *)sub_144f97130(120);
    *(v256_u *)&v1->f0x40_64 = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 80) = v256(0, 0, 0, 0);
    v1->f0x40_64 = ((fn_t)*(uint64_u *)*(uint64_u *)&g_146dd5b08)(&g_146dd5b08);
    v2 = sub_144f97130(56);
    if (v2 != 0) {
        *(v256_u *)(v2 + 24) = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
    }
    v1->f0x38_64 = v2;
    v1->f0x70_64 = sub_1418bc395();
    return v1;
}

uint64_t sub_1418bc395(void)
{
    return sub_14025d6cc(((struct s_140064f50_2 *)(&g_145f43850)));
}

struct s_1418bc3b0_16 *sub_1418bc3b0(void)
{
    struct s_1418bc3b0_16 *v1;

    v1 = (struct s_1418bc3b0_16 *)sub_144f97130(144);
    *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)&v1->f0x70_64 = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
    v1->f0x68_64 = (uint64_t)sub_140ef0050;
    v1->f0x70_64 = (uint64_t)sub_140eefde0;
    return v1;
}

void sub_1418bc400(struct s_1418bc400_0 *a1, struct s_1418bc400_1 *a2, uint64_t a3, void *a4)
{
    uint8_t v1;
    struct s_1418bc400_1 *v2, *v8, *v13;
    uint64_t v3;
    uint32_t v4, v5, v6, v7, v9, v10, v11, v12, v14;

    v1 = a3;
    if (__builtin_expect(!!(sub_1412eaae0(((struct s_14006a130_0 *)(a1->f0x80_64))) != 0), 0)) {
        return;
    }
    v2 = (struct s_1418bc400_1 *)a1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v2 != a2), 0)) {
        sub_14546b690(((char *)((void *)a1)) + 40, ((struct s_1400016d0_33 *)(a2)));
        a1->f0x18_8 = a1->f0x18_8 & 0xfb;
        v1 = 3;
        if (a2 == NULL) goto L_b14;
        v2 = a2;
    }
    if (__builtin_expect(!!(v2->f0x30_8 == 3), 0)) {
        v3 = sub_1412c6f00(((struct s_1400016d0_33 *)(v2)));
        v4 = a1->f0x10_32;
        if ((uint8_t)v3 == (uint8_t)((v4 & 0x20) >> 5)) {
            v5 = v4;
            goto L_b5;
        }
        v6 = v4;
        v7 = (uint32_t)(uint8_t)v3 << 5;
        v8 = ((struct s_1418bc400_1 *)(((char *)((void *)a1)) + 16));
        v9 = (v6 & 0xffffffdf) | v7;
        v8->f0x0_32 = v9;
        v5 = v9;
        goto L_b5;
    }
L_b14:
    v10 = a1->f0x10_32;
    if (((uint8_t)v10 & 0x20) == 0) {
        v5 = v10;
    } else {
        v11 = v10;
        v12 = 0;
        v13 = ((struct s_1418bc400_1 *)(((char *)((void *)a1)) + 16));
        v14 = (v11 & 0xffffffdf) | v12;
        v13->f0x0_32 = v14;
        v5 = v14;
    }
L_b5:
    if (a4 != NULL) {
        sub_14194ab90(a1, ((uint64_t)(a4)));
    } else if ((v1 & 1) != 0 && (a1->f0x2238_64 == 0 || (v5 & 0x4000) == 0)) {
        sub_1418bc500(a1, 1, 0);
    }
    if (__builtin_expect(!!((v1 & 2) != 0), 1)) {
        sub_1418bc7d0(a1); return;
    }
    return;
}

uint64_t sub_1418bc500(struct s_1418bc500_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rax;
    struct s_140b44cc0_0 *v1;
    uint8_t v2, v5;
    uint64_t v3, v7;
    uint32_t v4;
    struct s_1413141a0_2 *v6;

    v1 = (struct s_140b44cc0_0 *)a1->f0x28_64;
    v2 = (a1->f0x2238_64 == 0) | a2;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (v2 == 0) {
        if (a3 == 0) {
            return v3;
        }
        v3 = sub_144dc06c0(a1->f0x2240_32);
        if ((uint32_t)v3 <= *(uint32_u *)&g_1499f72c0) {
            return v3;
        }
    }
    v4 = a1->f0x2230_32;
    v5 = (uint32_t)(a1->f0x18_64 >> 51) & 1;
    v6 = (struct s_1413141a0_2 *)VCALL(a1, 10)(a1);
    v7 = VCALL(a1, 6)(a1);
    v3 = ((uint64_t)(sub_1418bc600(v1, ((struct s_1400016d0_33 *)(sub_14134d000(a1))), (uint32_t)v7, v6, v4, v5)));
    if (__builtin_expect(!!(a1->f0x2238_64 != v3), 0)) {
        a1->f0x18_8 = a1->f0x18_8 & 0xfb;
        sub_14194ad10(a1);
        sub_14194ab90(a1, v3);
        a1->f0x2240_32 = *(uint32_u *)&g_14abbef40;
        v3 = a1->f0x2238_64;
    }
    if (__builtin_expect(!!(v3 != 0), 1)) {
        return v3;
    }
    v3 = ((uint64_t)(sub_1412eaae0(((struct s_14006a130_0 *)(a1->f0x80_64)))));
    if (v3 == 0) {
        return v3;
    }
    v3 = VCALL(a1, 38)(a1);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    a1->f0x18_8 = a1->f0x18_8 | 2;
    return v3;
}

void *sub_1418bc600(struct s_140b44cc0_0 *a1, struct s_1418bc600_1 *a2, uint32_t a3, struct s_1413141a0_2 *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v8;
    uint64_t v3;
    void *v4;
    bool v5;
    struct s_1440cbc80_0 *v6;
    struct s_1418bc600_32 *v7;
    struct s_1418bc600_33 *v9;
    uint8_t local_50[16];
    uint8_t local_3c[4];

    v1 = a6;
    v2 = a5;
    v3 = sub_142f87dd0(a3);
    if (v2 != 0) {
        v4 = (void *)sub_1418b7e20(((struct s_140d24550_32 *)(*(uint64_u *)&g_14ab7f650)), a1, a2, v2, (uint32_t)v3, ((uint64_t)(a4)), 0);
        if (v4 != NULL) {
            return v4;
        }
    }
    v4 = (void *)sub_1410ff270(a1, a2, (uint32_t)v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        return v4;
    }
    v5 = a2 == NULL;
    if (!v5) {
        v6 = (struct s_1440cbc80_0 *)sub_144fa4e80(a2->f0x9c_32);
        if (v6 != NULL) {
            if ((uint8_t)sub_1440cbc80(v6, (uint32_t)v3, local_3c) != 0) {
                return NULL;
            }
        }
        if (a2->f0x30_8 == 2) {
            if (((a3 == 3) & (v1 ^ 1)) != 0) {
                return ((void *)(sub_142fb5b30(a1, a2, a4)));
            }
            v4 = (void *)sub_142fb59c0(a1, a2, a4, a3);
            if (v4 != NULL) {
                return v4;
            }
        }
    }
    if (a3 > 3) {
        return NULL;
    }
    switch ((uint64_t)a3) {
    case 0:
        if (v5) {
            return NULL;
        }
        v7 = (struct s_1418bc600_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a2, 0);
        if (v7 == NULL) {
            return NULL;
        }
        v8 = v7->f0x4_32;
        if (v8 == 0) {
            return NULL;
        }
        v9 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
        v4 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v9->f0xb8_64)), v9->f0xc0_16, v8);
        if (v4 != NULL) {
            return v4;
        }
        *(uint128_u *)local_50 = 0;
        v4 = (void *)sub_1418b7e20(v9, a1, a2, v8, (uint32_t)v3, *(uint64_u *)local_50, *(uint64_u *)&local_50[8]);
        if (v4 != NULL) {
            return v4;
        }
        return NULL;
    case 1:
        return sub_141167b80(a1, a2);
    case 2:
        return sub_1418b7760(a1, ((struct class_1462e6510 *)(a2)), 0);
    case 3:
        return ((void *)(sub_142fb5b30(a1, a2, a4)));
    default:
        __unreachable();
    }
}
