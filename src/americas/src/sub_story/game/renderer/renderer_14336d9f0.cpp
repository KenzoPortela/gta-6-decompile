#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/physics/physics_14004c940.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_140056e60.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/renderer/renderer_140058470.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1400c5130.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_140116a30.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_140126950.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f6e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/control/control_1402bc5b0.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_1402e94b0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404181e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438da0.h"
#include "americas/src/sub_story/game/audio/audio_14043fa50.h"
#include "americas/src/sub_story/game/camera/camera_14043fc90.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462170.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_1404696d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047df60.h"
#include "americas/src/sub_story/game/renderer/renderer_14049db30.h"
#include "americas/src/sub_story/game/peds/peds_1404b7120.h"
#include "americas/src/sub_story/game/stats/stats_1404e6120.h"
#include "americas/src/sub_story/game/stats/stats_1404e69f0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6da0.h"
#include "americas/src/sub_story/game/peds/peds_1406ce2b0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cf630.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_14093a530.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/system/system_140b1a180.h"
#include "americas/src/sub_story/game/system/system_140b202b0.h"
#include "americas/src/sub_story/game/system/system_140b20480.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/system/system_140b7ce50.h"
#include "americas/src/sub_story/game/control/control_140bb7b00.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/physics/physics_140cf03f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/task/ai_140e5e640.h"
#include "americas/src/sub_story/game/script/script_140e5f870.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/system/system_140f29e00.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/system/system_141339d30.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141818dc0.h"
#include "americas/src/sub_story/game/network/network_14184cea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/vfx/vfx_141985040.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4880.h"
#include "americas/src/sub_story/game/vfx/vfx_141af3ff0.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/task/ai_141d43540.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6d490.h"
#include "americas/src/sub_story/game/peds/peds_14200bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142015f30.h"
#include "americas/src/sub_story/game/renderer/renderer_142016130.h"
#include "americas/src/sub_story/game/system/system_142016140.h"
#include "americas/src/sub_story/game/streaming/streaming_142016290.h"
#include "americas/src/sub_story/game/camera/camera_1424473e0.h"
#include "americas/src/sub_story/game/camera/camera_142447560.h"
#include "americas/src/sub_story/game/camera/camera_142449120.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d140.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1b0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/camera/camera_142bca940.h"
#include "americas/src/sub_story/game/camera/camera_142f903b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8180.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ddd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_14335a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df400.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f4620.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ff5a0.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/camera/camera_143d20bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144059890.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de5b10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/system/system_144e34100.h"
#include "americas/src/sub_story/game/system/system_144e39d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6c270.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144ec0f30.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca4e0.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f11d80.h"
#include "americas/src/sub_story/game/audio/audio_144f18ae0.h"
#include "americas/src/sub_story/game/system/system_144f19160.h"
#include "americas/src/sub_story/game/audio/audio_144f191c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6950.h"
#include "americas/src/sub_story/game/peds/peds_144fddee0.h"
#include "americas/src/sub_story/game/physics/physics_144fe92d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145017c20.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14513f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/audio/audio_1451e7320.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/renderer/renderer_145207e20.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/audio/audio_145267130.h"
#include "americas/src/sub_story/game/camera/camera_1452a0280.h"
#include "americas/src/sub_story/game/camera/camera_1452a0a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/network_1452d8be0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145378ae0.h"
#include "americas/src/sub_story/game/task/ai_1453bbad0.h"
#include "americas/src/sub_story/game/script/script_1453d5db0.h"
#include "americas/src/sub_story/game/vfx/vfx_145434920.h"
#include "americas/src/sub_story/game/physics/physics_145434ae0.h"
#include "americas/src/sub_story/game/peds/peds_145475be0.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14556a970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/roughnessLow.h"
#include "americas/src/sub_story/game/scene/scene_14591cff0.h"
#include "americas/src/sub_story/game/stats/stats_145daff70.h"

void sub_14336d9f0(void *a1, void *a2)
{
    void *v1, *v3, *v4, *v18, *v20, *v21;
    struct s_144e6cf90_0 *v2;
    struct class_1461ecb10 *v5;
    uint16_t v6, v23;
    float v7, v11, v15, v24;
    uint64_t v8, v12, v14, v16, v25;
    uint128_t v9, v13, v17, v26;
    uint32_t v10;
    struct s_144e6cf90_0 *v19;
    struct class_1461ecb10 *v22;
    uint8_t local_d8[61];

    *(uint128_u *)&local_d8[12] = 0;
    *(uint128_t *)local_d8 = 0;
    *(uint128_t *)&local_d8[32] = 0;
    *(uint8_t *)&local_d8[60] = 2;
    *(uint128_u *)&local_d8[44] = 0;
    v1 = ((char *)(a2)) + 36;
    if (*(uint8_t *)v1 == 1) {
        sub_144db7900(((struct s_140004430_0 *)(*(uint64_u *)&g_148617b20)), ((struct s_140b96f50_2 *)(local_d8)));
        v2 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148617b20));
        v3 = *(ptr_u *)local_d8;
        v4 = (void *)(*(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)sub_144e6cf90(v2) << 3)) + 56);
        v5 = (struct class_1461ecb10 *)sub_14249ab20(((struct s_140317be0_1 *)(v4)), v3);
        v6 = *(uint16_u *)v4;
        if ((uint8_t)sub_1400c71d0(*(uint8_t *)(((char *)(a2)) + 28)) == 0) {
            if (v6 != 0) {
                v7 = 1.0f / (float)(int32_t)((uint32_t)v6 - 1);
                v8 = 0;
                do {
                    v9 = sub_14336e0b0(((uint64_t)(a1)), 0, 0, insert128(__clobbered_xmm2, as_u32((float)(int32_t)v8 * v7), 0, 32));
                    *(uint8_t *)(((char *)(v3)) + v8) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v9)), 0.5f)), 0, 32))));
                    v8 = v8 + 1;
                } while (v6 != v8);
            }
        } else {
            v10 = (uint32_t)v6 >> 1;
            if (v6 >= 2) {
                v11 = 1.0f / (float)(int32_t)(v10 - 1);
                v12 = 0;
                do {
                    v13 = sub_14336e0b0(((uint64_t)(a1)), 0, 0, insert128(__clobbered_xmm2, as_u32((float)(int32_t)v12 * v11), 0, 32));
                    *(uint8_t *)(((char *)(v3)) + v12) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v13)), 0.5f)), 0, 32))));
                    v12 = v12 + 1;
                } while (v10 != v12);
            }
            if (v6 != 0) {
                v14 = -v10;
                v15 = 1.0f / (float)(int32_t)(v6 - v10 + 1);
                v16 = v10;
                do {
                    v17 = sub_14336e0b0(((uint64_t)(a1)), 0, 1, insert128(__clobbered_xmm2, as_u32((float)(int32_t)(v14 + v16) * v15), 0, 32));
                    *(uint8_t *)(((char *)(v3)) + v16) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v17)), 0.5f)), 0, 32))));
                    v16 = v16 + 1;
                } while (v16 < v6);
            }
        }
        sub_144e8abd0(((struct s_140b96f50_2 *)(local_d8)));
        *(uint8_t *)v1 = 0;
        ((struct class_1465f4440 *)((struct class_1465f4440 *)v5))->vf2();
    }
    if (__builtin_expect(!!((uint8_t)sub_1400c71d0(*(uint8_t *)(((char *)(a2)) + 28)) == 0), 0)) {
        return;
    }
    v18 = ((char *)(a2)) + 37;
    if (*(uint8_t *)v18 != 1) {
        return;
    }
    sub_144db7900(((struct s_140004430_0 *)(*(uint64_u *)&g_148617b40)), ((struct s_140b96f50_2 *)(local_d8)));
    v19 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148617b40));
    v20 = *(ptr_u *)local_d8;
    v21 = (void *)(*(uint64_u *)(((char *)((void *)v19)) + ((uint64_t)(uint32_t)sub_144e6cf90(v19) << 3)) + 56);
    v22 = (struct class_1461ecb10 *)sub_14249ab20(((struct s_140317be0_1 *)(v21)), v20);
    v23 = *(uint16_u *)v21;
    if (v23 != 0) {
        v24 = 1.0f / (float)(int32_t)((uint64_t)v23 - 1);
        v25 = 0;
        do {
            v26 = sub_14336e0b0(((uint64_t)(a1)), 1, 0, insert128(__clobbered_xmm2, as_u32((float)(int32_t)v25 * v24), 0, 32));
            *(uint8_t *)(((char *)(v20)) + v25) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v26)), 0.5f)), 0, 32))));
            v25 = v25 + 1;
        } while (v23 != v25);
    }
    sub_144e8abd0(((struct s_140b96f50_2 *)(local_d8)));
    *(uint8_t *)v18 = 0;
    ((struct class_1465f4440 *)((struct class_1465f4440 *)v22))->vf2();
    return;
}

float sub_14336dd70(struct s_14336dd70_0 *a1, void *a2)
{
    uint128_t v1, v3, v4;
    int32_t v2;
    uint128_t local_18;

    if (a1->f0x91_8 != 1) {
        v1 = 0;
    } else {
        v2 = a1->f0x9c_32;
        v3 = a1->f0x94_32;
        v4 = a1->f0x98_32;
        local_18 = *(uint128_t *)a2;
        v1 = sub_14336dfe0(&local_18, v3, v4, v2);
    }
    return as_f32((uint32_t)v1);
}

void sub_14336ddc0(void *a1, struct s_14336ddc0_1 *a2)
{
    float v1, v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = *(uint64_u *)atan2f;
    v4 = ((fn_t)v3)(a2->f0x8_32, f32_sqrt(f32_fma(v2, v2, v1 * v1)))   ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = ((fn_t)v3)(v2, v1);
    v6 = insert128(v_shuffle32x4(0, v4, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(insert128(v5, as_u32(as_f32((uint32_t)v5) + 1.5707964f), 0, 32), v4, 0, 4, 1, 5), 64, 64);
    v7 = v_fmul32x4(v6, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v6));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v9 & u128(0x100000001, 0x100000001);
    v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
    v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
    v18 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
    v21 = v_shuffle32x4(v19, v19, 1, 1, 5, 5);
    v22 = v_shuffle32x4(v19, v18, 2, 6, 3, 7);
    v23 = v_shuffle32x4(v22, 0x3f800000, 1, 0, 4, 4);
    v24 = v_fmul32x4(v_shuffle32x4(v18, v19, 0, 0, 4, 4), v23);
    *(uint128_t *)a1 = v_fmuladd32x4(v24, v_fmul32x4(v20, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v22, v21));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v19, v18, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v23);
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v_fneg32x4(v24), v_fmul32x4(v21, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v20, v22));
    return;
}

float sub_14336dfe0(void *a1, uint128_t a2, uint128_t a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v8;
    float v6, v7;

    v1 = *(uint128_t *)(((char *)(sub_145073c10())) + 432);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    return (as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < as_f32((uint32_t)a2)), 0, 32), a2, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), as_f32((uint32_t)v8))), 0, 32))) - as_f32((uint32_t)a2)) * a4;
}

float sub_14336e0b0(uint64_t a1, uint8_t a2, uint8_t a3, uint128_t a4)
{
    uint64_t v1, v7, v22, v23, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v52, v56, v65,
        v66, v68, v78, v79;
    uint32_t v2, v4, v5, v6, v8, v10, v13, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28,
        v29, v30, v31, v33, v50, v51, v55, v60, v62, v71, v80;
    void *v3, *v11, *v14, *v44, *v45, *v47, *v48, *v49, *v53, *v57, *v58, *v59, *v61, *v63, *v64, *v67,
        *v69, *v72, *v77;
    uint8_t v9;
    uint128_t v12, v54, v75;
    float v70, v73, v74, v76, v81;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    local_88 = a1;
    v1 = a2 == 0 ? ((uint64_t)a3 << 2) + 108 : 116;
    local_90 = v1;
    for (;;) {
        v2 = *(uint32_u *)&g_148616b90;
        v3 = *(ptr_u *)&g_148616b98;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = v2 - 1;
            v7 = a1 + v1;
            v8 = *(uint32_u *)v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v6;
            for (;;) {
                v11 = ((char *)(v3)) + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 24) != v8) goto continue_14336e18f;
                        v18 = v16 | (v10 << 4);
                        v17 = v2 << 4;
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b36;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b36:
                        v22 = v19 >> 4;
                        v23 = v19 & 0xf;
                        goto break_b37;
                    continue_14336e18f:
                        v24 = (v15 - 1) & v15;
                        v15 = v24;
                    } while (v15 != 0);
                }
                v25 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v25 != 0) break;
                v10 = (v10 + 1) & v6;
            }
            v26 = *(uint32_u *)&g_148616b94;
            if (__builtin_expect(!!(v26 != v2 * 1392 / 100), 1)) {
                v27 = ctz32(v25);
                *(uint8_t *)(((char *)(v11)) + v27) = v9;
                *(uint32_u *)&g_148616b94 = *(uint32_u *)&g_148616b94 + 1;
                v28 = (v10 << 4) | v27;
                v3 = *(ptr_u *)&g_148616b98;
                v29 = *(uint32_u *)&g_148616b90 << 4;
                if (v28 == v29) {
                    v30 = v28;
                } else {
                    v30 = v28;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                v22 = v30 >> 4;
                v23 = v30 & 0xf;
                v32 = v22 * 400 + (uint64_t)v3 + v23 * 24;
                *(uint32_u *)(v32 + 16) = *(uint32_u *)v7;
                *(uint128_u *)(v32 + 24) = 0;
                break;
            }
            v4 = v26;
            v5 = v2;
        }
        v33 = v4 << 1;
        local_80 = (uint64_t)v3;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 >> 4) * 400;
        v41 = sub_144d9c140(16, v40);
        *(uint64_u *)&g_148616b98 = v41;
        *(uint32_u *)&g_148616b90 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v41 + v42))) + 8) = 0x8080808080808080;
            v42 = v42 + 400;
        } while (v40 != v42);
        if (v5 != 0) {
            v43 = (uint64_t)v5 * 400 + (uint64_t)v3;
            v44 = v3;
            do {
                v45 = ((char *)(v44)) + 16;
                v46 = 0;
                do {
                    v47 = ((char *)(v44)) + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b25;
                    v48 = *(ptr_u *)&g_148616b98;
                    v49 = ((char *)(v45)) + v46 * 24;
                    v50 = *(uint32_u *)v49;
                    v51 = *(uint32_u *)&g_148616b90 - 1;
                    v52 = (v50 >> 7) & v51;
                    for (;;) {
                        v53 = ((char *)(v48)) + v52 * 400;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v51;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(((char *)(v53)) + v56) = (uint8_t)v50 & 0x7f;
                    v57 = ((char *)(v53)) + v56 * 24;
                    *(uint32_u *)(((char *)(v57)) + 16) = *(uint32_u *)v49;
                    v58 = ((char *)(v57)) + 24;
                    *(uint128_u *)v58 = 0;
                    v59 = ((char *)(v49)) + 12;
                    v60 = *(uint32_u *)v59;
                    v61 = ((char *)(v49)) + 8;
                    v62 = *(uint32_u *)v61;
                    if (((v62 != 0) | (v60 == 0)) != 1) {
                        v63 = (void *)sub_144d9c140(4, ((uint64_t)v60 << 2) + ((uint64_t)v60 << 4));
                        v64 = ((char *)(v57)) + 32;
                        *(ptr_u *)v64 = v63;
                        if (__builtin_expect(!!(v63 == NULL), 0)) {
                            __trap("bp");
                        }
                        *(uint32_u *)v58 = v60;
                        v65 = *(uint32_u *)v59;
                        memcpy(v63, ((void *)(*(uint64_u *)(((char *)(v49)) + 16))), (v65 << 2) + (v65 << 4));
                        v66 = *(uint64_u *)v64;
                        *(uint64_u *)v58 = *(uint64_u *)v61;
                        *(uint64_u *)v61 = 0;
                        if (v66 != 0) {
                            sub_144d9c130(v66);
                        }
                    } else {
                        *(uint32_u *)v58 = v62;
                        *(uint32_u *)(((char *)(v57)) + 28) = v60;
                        *(uint32_u *)v59 = 0;
                    }
                    v67 = ((char *)(v57)) + 32;
                    *(uint64_u *)v67 = 0;
                    *(uint64_u *)v67 = *(uint64_u *)(((char *)(v49)) + 16);
                    *(uint8_t *)v47 = 128;
                    *(uint128_u *)v61 = 0;
                continue_b25:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v44 = ((char *)(v44)) + 400;
            } while ((uint64_t)v44 != v43);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b37:
    v68 = v22 * 400 + (uint64_t)v3 + v23 * 24;
    v69 = *(ptr_u *)(v68 + 32);
    v70 = *(float_u *)(((char *)(v69)) + 4);
    if (__builtin_expect(!!(!(v70 > as_f32((uint32_t)a4))), 1)) {
        v71 = *(uint32_u *)(v68 + 28);
        v72 = ((char *)(v69)) + (uint64_t)(v71 - 1) * 20;
        if (!(as_f32((uint32_t)a4) > *(float_u *)(((char *)(v72)) + 12))) {
            if (v71 == 0) {
                return 0.0f;
            }
            if (as_f32((uint32_t)a4) >= v70) {
                v73 = *(float_u *)(((char *)(v69)) + 12);
                if (v73 >= as_f32((uint32_t)a4)) {
                    v74 = v73;
                    ((uint64_t (*)(FD_ANYARGS))sub_145210e10)(*(uint32_u *)v69, insert128(a4, as_u32((as_f32((uint32_t)a4) - v70) / (v74 - v70)), 0, 32),   &v75);
                    v76 = *(float_u *)(((char *)(v69)) + 8);
                    return f32_fma(as_f32((uint32_t)v75), *(float_u *)(((char *)(v69)) + 16) - v76, v76);
                }
            }
            if (v71 == 1) {
                return 0.0f;
            }
            v77 = ((char *)(v69)) + 20;
            v78 = 0x100000000;
            v79 = (uint64_t)v71 - 1;
            v80 = 0;
            do {
                v70 = *(float_u *)(((char *)(v77)) + 4);
                if (v70 > as_f32((uint32_t)a4)) {
                    v80 = *(uint32_u *)(((char *)(v69)) + (uint64_t)(uint32_t)v78 * 20 + 16);
                }
                if (!(as_f32((uint32_t)a4) >= v70)) goto continue_14336e4da;
                v81 = *(float_u *)(((char *)(v77)) + 12);
                if (v81 >= as_f32((uint32_t)a4)) {
                    v74 = v81;
                    v69 = v77;
                    ((uint64_t (*)(FD_ANYARGS))sub_145210e10)(*(uint32_u *)v69, insert128(a4, as_u32((as_f32((uint32_t)a4) - v70) / (v74 - v70)), 0, 32),   &v75);
                    v76 = *(float_u *)(((char *)(v69)) + 8);
                    return f32_fma(as_f32((uint32_t)v75), *(float_u *)(((char *)(v69)) + 16) - v76, v76);
                }
            continue_14336e4da:
                v77 = ((char *)(v77)) + 20;
                v78 = v78 + 1;
                v79 = v79 - 1;
            } while (v79 != 0);
        } else {
            v80 = *(uint32_u *)(((char *)(v72)) + 16);
        }
    } else {
        v80 = *(uint32_u *)(((char *)(v69)) + 8);
    }
    return as_f32(v80);
}

float sub_14336e5d0(uint32_t a1)
{
    struct s_14336e5d0_32 *v1;
    uint32_t v2, v7, v8, v10, v11;
    void *v3;
    uint64_t v4, v6;
    struct s_14336e5d0_33 *v5, *v9;
    uint128_t v12;
    float v13, v14;

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_148617b58));
    v2 = *(uint32_u *)&g_148617b68;
    v3 = (void *)v1->f0x8_64;
    v4 = (uint64_t)(v1->f0x4_32 - 1) << 4;
    v5 = ((struct s_14336e5d0_33 *)(((char *)(v3)) + v4));
    v6 = 0;
    v7 = v2;
    v8 = v2;
    for (;;) {
        v9 = ((struct s_14336e5d0_33 *)(((char *)(v3)) + v6));
        v10 = (uint32_t)sub_1439fb8d0(v9->f0x0_32);
        v11 = v7 - v10;
        if (v7 <= v10) {
            v5 = v9;
            break;
        }
        if (v4 == v6) break;
        v6 = v6 + 16;
        v7 = v11;
        v8 = v11;
    }
    ((void (*)(FD_ANYARGS))sub_1439fb890)(v5->f0x4_32, v5->f0x0_32, v8 < v10 ? v8 : v10,   &v12);
    v13 = v5->f0x8_f32;
    v14 = v5->f0xc_f32;
    *(uint32_u *)&g_148617b68 = v2 + a1;
    return f32_fma(v14 - v13, as_f32((uint32_t)v12), v13);
}

void sub_14336e670(float a1)
{
    *(float_u *)sub_140230ff0() = a1;
    return;
}

int8_t sub_14336e6a0(uint128_t a1, uint128_t a2)
{
    return sub_1404696f0(a2, 0.0, 0.0, a1);
}

void sub_14336e6c0(void)
{
    sub_14336e6d0(); return;
}

void sub_14336e6d0(void)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint8_t v4;
    uint32_t v5, v7;
    float v6;

    v1 = *(uint64_u *)&g_149e6ffd0;
    v2 = v_fcmp_olt32x4(0, (uint128_t)*(uint32_u *)&g_14ab4a01c);
    v3 = v_fcmp_olt32x4(0, (uint128_t)*(uint32_u *)&g_14ab4a020);
    v4 = (uint32_t)v2 | (uint32_t)v3;
    *(uint64_u *)&g_149e6ffe0 = v1;
    if (0.0f > as_f32((uint32_t)v1)) {
        if ((v4 & 1) != 0) {
            v5 = 0;
        } else {
            v5 = *(uint32_u *)&g_14ab4a03c;
        }
        *(uint32_u *)&g_149e6ffd0 = v5;
    }
    v6 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 1, 3, 3));
    if (v6 != 0.0f) {
        if ((v4 & 1) != 0) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)&g_14ab4a040;
        }
        *(uint32_u *)&g_149e6ffd4 = v7;
    }
    return;
}

void sub_14336e750(void)
{
    sub_14336e760(); return;
}

void sub_14336e760(void)
{
    *(uint64_u *)&g_149e6ffe0 = 0xbf800000bf800000;
    *(uint64_u *)&g_149e6ffd0 = *(uint64_u *)&g_149e6ffe0;
    return;
}

void sub_14336e790(void *a1, struct s_14336e790_1 *a2, struct s_14336e7f0_3 *a3)
{
    void *v1, *v3;
    uint32_t v2;
    uint32_t local_1c;

    v1 = ((char *)(a1)) + 9;
    if (*(uint8_t *)v1 != 1) {
        return;
    }
    if (*(uint32_u *)(a2->f0x0_64 + 64) != 0x5b207e6d) {
        return;
    }
    sub_14336e7f0(a1, &local_1c, a2, a3);
    v2 = local_1c;
    if (v2 != 0) {
        v3 = ((char *)(a1)) + 8;
        if (*(uint8_t *)v3 != 1) {
            *(uint8_t *)v3 = 2;
            a2->f0x28_8 = 1;
        }
        *(uint8_t *)v1 = 4;
        a2->f0x24_32 = v2;
    }
    return;
}

void sub_14336e7f0(void *a1, void *a2, struct s_14336e7f0_2 *a3, struct s_14336e7f0_3 *a4)
{
    struct s_140092760_0 *v1;
    struct s_140092760_0 *v2;
    uint32_t v3, v4, v13, v14, v26;
    struct s_14336e7f0_32 *v5;
    struct s_14336e7f0_33 *v6;
    struct s_14336e7f0_34 *v7, *v8;
    bool v9, v11;
    uint8_t v10;
    uint64_t v12, v25;
    struct s_1430c8180_0 *v15;
    struct s_140092760_0 *v16;
    struct s_140092760_0 *v17;
    struct s_140092760_0 *v18;
    struct s_140092760_0 *v19;
    uint128_t v20, v21, v22, v23;
    v256_t v24;
    uint8_t local_16c[20];
    uint32_t local_154;
    uint8_t local_150[40];
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[32];
    uint8_t local_a8[40];

    *(ptr_u *)&local_16c[12] = a1;
    sub_140092750(local_128, sub_144d9e2f0(((struct s_1400525e0_35 *)(a3->f0x0_64)), 0xcd49d82f));
    v1 = ((struct s_140014c20_0 *)(*(ptr_u *)local_128));
    local_154 = 0;
    sub_140092760(v1, &local_154);
    sub_140092750(local_128, sub_144d9e2f0(((struct s_1400525e0_35 *)(a3->f0x0_64)), 0x11e575ae));
    v2 = ((struct s_140014c20_0 *)(*(ptr_u *)local_128));
    *(uint32_u *)local_16c = 0;
    sub_140092760(v2, local_16c);
    v3 = local_154;
    if (v3 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v4 = *(uint32_u *)local_16c;
    if (v4 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v5 = (struct s_14336e7f0_32 *)sub_142bca940(v3, a3->f0x1c_32, a4);
    v6 = (struct s_14336e7f0_33 *)sub_142bca940(v4, a3->f0x1c_32, a4);
    if (v5 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_14336e7f0_34 *)v5->f0x8_64;
    }
    if (v6 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct s_14336e7f0_34 *)v6->f0x8_64;
    }
    v9 = v7 == NULL;
    if (v9) {
        v10 = 0;
    } else {
        v10 = (uint8_t)sub_144e7b530(v7->f0x20_32);
    }
    v11 = v8 == NULL;
    if (v11) {
        v12 = 0;
    } else {
        v12 = sub_144e7b530(v8->f0x20_32);
    }
    *(ptr_u *)&local_16c[4] = a2;
    if (__builtin_expect(!!(v3 != 0x34d90761), 1)) {
        if (v4 != 0x34d90761) {
            if (v10 == 0) {
                if (__builtin_expect(!!((uint8_t)v12 == 0), 1)) {
                    v8 = NULL;
                    v13 = 0;
                    v14 = 0;
                    v15 = ((struct s_140462760_32 *)(*(ptr_u *)*(uint64_u *)(a4->f0x1d0_64 + 8)));
                    goto L_b24;
                }
                sub_140092750(local_128, sub_144d9e2f0(((struct s_1400525e0_35 *)(a3->f0x0_64)), 0x3d13f685));
                v16 = ((struct s_140014c20_0 *)(*(ptr_u *)local_128));
                *(uint32_u *)local_150 = 0;
                sub_140092760(v16, local_150);
                v13 = *(uint32_u *)local_150;
                if (__builtin_expect(!!(v9), 1)) {
                    v14 = v4;
                    v15 = ((struct s_140462760_32 *)(*(ptr_u *)*(uint64_u *)(a4->f0x1d0_64 + 8)));
                    goto L_b24;
                }
                v15 = (struct s_1430c8180_0 *)sub_144dd0bd0(*(uint32_u *)(v7->f0x18_64 + 40));
                v14 = v4;
            } else {
                sub_140092750(local_128, sub_144d9e2f0(((struct s_1400525e0_35 *)(a3->f0x0_64)), 0xbac11631));
                v17 = ((struct s_140014c20_0 *)(*(ptr_u *)local_128));
                *(uint32_u *)local_150 = 0;
                sub_140092760(v17, local_150);
                v13 = *(uint32_u *)local_150;
                if (v11) {
                    v14 = v3;
                    v8 = v7;
                    v15 = ((struct s_140462760_32 *)(*(ptr_u *)*(uint64_u *)(a4->f0x1d0_64 + 8)));
                    goto L_b24;
                }
                v15 = (struct s_1430c8180_0 *)sub_144dd0bd0(*(uint32_u *)(v8->f0x18_64 + 40));
                v8 = v7;
                v14 = v3;
            }
        } else {
            v15 = ((struct s_140462760_32 *)(*(ptr_u *)*(uint64_u *)(a4->f0x1d0_64 + 8)));
            sub_140092750(local_128, sub_144d9e2f0(((struct s_1400525e0_35 *)(a3->f0x0_64)), 0xbac11631));
            v18 = ((struct s_140014c20_0 *)(*(ptr_u *)local_128));
            *(uint32_u *)local_150 = 0;
            sub_140092760(v18, local_150);
            v13 = *(uint32_u *)local_150;
            v8 = v7;
            v14 = v3;
        }
    } else {
        v15 = ((struct s_140462760_32 *)(*(ptr_u *)*(uint64_u *)(a4->f0x1d0_64 + 8)));
        sub_140092750(local_128, sub_144d9e2f0(((struct s_1400525e0_35 *)(a3->f0x0_64)), 0x3d13f685));
        v19 = ((struct s_140014c20_0 *)(*(ptr_u *)local_128));
        *(uint32_u *)local_150 = 0;
        sub_140092760(v19, local_150);
        v13 = *(uint32_u *)local_150;
        v14 = v4;
    }
    if (v15 == NULL) {
        v15 = ((struct s_140462760_32 *)(*(ptr_u *)*(uint64_u *)(a4->f0x1d0_64 + 8)));
    }
L_b24:
    if (v8 != NULL) {
        if ((uint8_t)sub_144e7b530(v8->f0x20_32) != 0) {
            if ((uint8_t)sub_1430c8180(v15, v13, local_c8) != 0) {
                v20 = *(uint128_t *)&local_c8[16];
                v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint64_u *)local_128 = 0x3f800000;
                *(uint64_u *)&local_128[8] = 0;
                *(uint64_u *)&local_128[24] = 0;
                *(uint64_u *)&local_128[16] = 0x3f80000000000000;
                *(uint64_u *)&local_128[32] = 0;
                *(uint64_u *)&local_128[40] = 0x3f800000;
                *(uint128_t *)&local_128[48] = 0;
                sub_14043fc90(v8, local_128);
                v22 = *(uint128_t *)&local_128[48];
                v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                sub_1428d50a0(((struct s_1412aeda0_0 *)(local_150)), ((uint64_t)(sub_14336ec40)), ((void *)(*(uint64_u *)(*(uint64_u *)&local_16c[12] + 56))));
                v24 = *(v256_u *)local_150;
                *(v256_u *)local_a8 = v24;
                *(uint64_u *)&local_a8[32] = *(uint64_u *)&local_150[32];
                v25 = *(uint64_u *)*(uint64_u *)(a4->f0x1d0_64 + 8);
                local_d8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v20);
                v26 = a3->f0x1c_32;
                local_e8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v22);
                sub_1424473e0(v26, v14, a3, &local_d8, ((uint64_t)(&local_e8)), 0, v25, 0, ((uint64_t)(local_a8)));
                *(uint32_u *)*(uint64_u *)&local_16c[4] = v14;
                return;
            }
        }
    }
    *(uint32_u *)*(uint64_u *)&local_16c[4] = 0;
    return;
}

void sub_14336ec40(struct s_14336ec40_0 *a1, struct s_14336ec40_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14336ec40_32 *v3;

    if (a2 != NULL && a2->f0x0_64 != 0) {
        v1 = (uint32_t)sub_14336eca0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), a2);
        if (v1 != -1) {
            v2 = (uint64_t)(v1 & 0xf) * 56 + ((uint64_t)(v1 >> 4) * 912 + a1->f0x28_64);
            v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(v2 + 64)));
            if (v3 != NULL) {
                v3->f0x8_8 = 1;
                *(uint8_t *)(v2 + 56) = 0;
            }
        }
    }
    return;
}

int32_t sub_14336eca0(struct s_14336eca0_0 *a1, struct s_14336eca0_1 *a2)
{
    uint32_t v1, v2, v4, v7, v9, v10, v15, v16;
    uint128_t v3, v6;
    uint64_t v5, v12, v13, v14;
    void *v8, *v11;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_78[32];

    if (a1->f0x0_32 == 0) {
        return 0xffffffff;
    }
    v1 = (uint32_t)sub_145434920(a2);
    if (v1 == 0) {
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        sub_145434ae0(((struct s_140d6b210_32 *)(local_78)), ((struct s_1400525e0_35 *)(a2->f0x0_64)), 8);
        sub_145434ae0(((struct s_140d6b210_32 *)(local_78)), ((struct s_1400525e0_35 *)(((char *)((void *)a2)) + 28)), 4);
        sub_140985590(((struct s_140985590_0 *)(local_78)), ((struct s_140007b80_0 *)(&local_88)));
        v2 = local_88;
    } else {
        v2 = v1;
    }
    v3 = (uint8_t)v2 & 0x7f;
    v4 = (a1->f0x0_32 - 1) & (v2 >> 7);
    for (;;) {
        v5 = a1->f0x8_64 + (uint64_t)v4 * 912;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v7 != 0), 1)) {
            local_90 = (uint64_t)a1;
            v8 = (void *)(v5 + 16);
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                v11 = ((char *)(v8)) + (uint64_t)v10 * 56;
                v12 = sub_145434920(((struct s_1404f09f0_1 *)(v11)));
                v13 = sub_145434920(a2);
                if ((uint32_t)v12 == 0 || (uint32_t)v13 == 0) {
                    if (*(uint64_u *)v11 != a2->f0x0_64 || *(uint32_u *)(((char *)(v11)) + 28) != a2->f0x1c_32) goto continue_b13;
                } else {
                    v14 = sub_145434920(((struct s_1404f09f0_1 *)(v11)));
                    if ((uint32_t)v14 != (uint32_t)sub_145434920(a2)) goto continue_b13;
                }
                return v10 | (v4 << 4);
            continue_b13:
                v15 = (v9 - 1) & v9;
                v9 = v15;
            } while (v9 != 0);
            v6 = *(uint128_t *)v5;
            a1 = (struct s_14336eca0_0 *)local_90;
        }
        if (__builtin_expect(!!(movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0), 1)) {
            v16 = 0xffffffff;
            break;
        }
        v4 = (v4 + 1) & (a1->f0x0_32 - 1);
    }
    return v16;
}

uint64_t class_1463fa388::vf1(struct s_1404f09f0_1 *a2, struct s_1404b7120_2 *a3)
{
    uint8_t v1, v4;
    uint32_t v2;
    struct s_14336ee10_32 *v3;
    float v5, v6;

    v1 = this->f0x9_8;
    if (v1 == 5) {
        v2 = a2->f0x24_32;
        if (v2 == 0) {
            v3 = (struct s_14336ee10_32 *)(uint64_t)v2;
        } else {
            v3 = (struct s_14336ee10_32 *)sub_1407c55a0(a2->f0x1c_32, v2, a2);
            a2->f0x24_32 = 0;
            a2->f0x28_8 = 0;
        }
        this->f0x8_8 = 5;
    } else {
        if (v1 != 4) {
            return v1;
        }
        v4 = this->f0x8_8;
        if (v4 == 4) {
            v3 = (struct s_14336ee10_32 *)a2->f0x0_64;
            v5 = v3->f0x48_f32;
            v6 = v3->f0x4c_f32;
            if (v5 == v6) {
                return (uint64_t)v3;
            }
        } else if (v4 != 1) {
            return v4;
        }
        v3 = (struct s_14336ee10_32 *)sub_14336ee90(a2, a3);
        this->f0x8_8 = 4;
    }
    return (uint64_t)v3;
}

uint64_t sub_14336ee90(struct s_14336ee90_0 *a1, struct s_14336ee90_1 *a2)
{
    struct s_14336ee90_33 *v1;
    uint64_t v2, v4, v5;
    struct s_140092760_0 *v3;
    uint32_t local_f4;
    uint64_t local_f0;
    uint8_t local_e8[132];

    v1 = (struct s_14336ee90_33 *)a1->f0x0_64;
    v2 = *(uint64_u *)*(uint64_u *)(a2->f0x1d0_64 + 8);
    sub_140092750(&local_f0, sub_144d9e2f0(v1, 0xba06594));
    local_f4 = 0;
    v3 = (struct s_140092760_0 *)local_f0;
    sub_140092760(v3, &local_f4);
    v4 = ((uint64_t)(sub_1404b7120(local_f4, a1->f0x1c_32, a2)));
    if (v1->f0x40_32 == 0x5b207e6d) {
        v5 = v4 == 0 ? v4 : v2;
        *(uint64_u *)local_e8 = 0x1ffff;
        *(uint32_u *)&local_e8[8] = 0;
        *(uint64_u *)&local_e8[40] = 0xffffffff00000000;
        *(uint64_u *)&local_e8[64] = 0x1ffff;
        *(uint32_u *)&local_e8[72] = 0;
        *(uint64_u *)&local_e8[104] = 0xffffffff00000000;
        *(uint32_u *)&local_e8[128] = a1->f0x1c_32;
        sub_14336ef80(a1, a2, ((struct s_14336ef80_2 *)(local_e8)));
        v4 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b15f98 + 40))(*(uint64_u *)&g_1485702c0, v1, v5, local_e8);
    }
    return v4;
}

void sub_14336ef80(struct s_14336ef80_0 *a1, struct s_1404b7120_2 *a2, struct s_14336ef80_2 *a3)
{
    struct s_144d9e2f0_0 *v1;
    struct s_140092760_0 *v2;
    struct s_140092760_0 *v3;
    uint32_t v4, v5, v7, v10, v14, v17, v19, v23, v26, v30, v33, v42, v45, v46, v51;
    struct s_14336ef80_36 *v6;
    uint8_t v8, v15, v24, v31;
    struct s_14336ef80_37 *v9;
    struct s_140092760_0 *v11;
    struct s_140092760_0 *v12;
    struct s_14336ef80_38 *v13;
    struct s_14336ef80_39 *v16;
    struct s_140092760_0 *v18;
    uint64_t v20, v21, v43, v52, v53;
    struct s_14336ef80_32 *v22;
    struct s_14336ef80_33 *v25;
    struct s_140092760_0 *v27;
    struct s_140092760_0 *v28;
    struct s_14336ef80_34 *v29;
    struct s_14336ef80_35 *v32;
    struct s_140092760_0 *v34;
    struct s_140092760_0 *v35;
    uint128_t v36, v37, v40, v41, v49, v50;
    struct s_14336ef80_40 *v38;
    struct s_14043fc90_0 *v39;
    struct s_14336ef80_41 *v44;
    void *v47, *v48;
    struct s_14336ef80_43 *v54;
    struct s_14336ef80_45 *v55, *v60;
    uint16_t v56, v57, v58, v59, v61;
    uint32_t local_fc;
    uint8_t local_f8[8];
    uint32_t local_ec;
    uint8_t local_e8[40];
    uint8_t local_a8[64];

    v1 = (struct s_144d9e2f0_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x24_32 == 0) {
        return;
    }
    sub_140092750(local_e8, sub_144d9e2f0(v1, 0xcd49d82f));
    v2 = ((struct s_140014c20_0 *)(*(ptr_u *)local_e8));
    local_ec = 0;
    sub_140092760(v2, &local_ec);
    sub_140092750(local_e8, sub_144d9e2f0(((struct s_1400525e0_35 *)(a1->f0x0_64)), 0x11e575ae));
    v3 = ((struct s_140014c20_0 *)(*(ptr_u *)local_e8));
    local_fc = 0;
    sub_140092760(v3, &local_fc);
    v4 = a1->f0x24_32;
    v5 = local_ec;
    if (v5 != v4) {
        if (local_fc != v4) {
            return;
        }
        v6 = (struct s_14336ef80_36 *)sub_1404b7120(v5, a1->f0x1c_32, a2);
        if (v6 == NULL) {
            v7 = 0x1ffff;
        } else {
            v8 = v6->f0x30_8;
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
            v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        }
        a3->f0x0_32 = v7;
        sub_140092750(local_e8, sub_144d9e2f0(((struct s_1400525e0_35 *)(a1->f0x0_64)), 0xbb59eadc));
        v11 = ((struct s_140014c20_0 *)(*(ptr_u *)local_e8));
        *(uint32_u *)local_a8 = 0;
        sub_140092760(v11, local_a8);
        a3->f0x4_32 = *(uint32_u *)local_a8;
        sub_140092750(local_e8, sub_144d9e2f0(((struct s_1400525e0_35 *)(a1->f0x0_64)), 0x3d13f685));
        v12 = ((struct s_140014c20_0 *)(*(ptr_u *)local_e8));
        *(uint32_u *)local_a8 = 0;
        sub_140092760(v12, local_a8);
        a3->f0x8_32 = *(uint32_u *)local_a8;
        v13 = (struct s_14336ef80_38 *)sub_1404b7120(v4, a1->f0x1c_32, a2);
        if (v13 == NULL) {
            v14 = 0x1ffff;
        } else {
            v15 = v13->f0x30_8;
            v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
            v17 = (uint32_t)(((uint64_t)v13 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            v14 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
        }
        a3->f0x40_32 = v14;
        sub_140092750(local_e8, sub_144d9e2f0(((struct s_1400525e0_35 *)(a1->f0x0_64)), 0xeef08556));
        v18 = ((struct s_140014c20_0 *)(*(ptr_u *)local_e8));
        *(uint32_u *)local_a8 = 0;
        sub_140092760(v18, local_a8);
        v19 = *(uint32_u *)local_a8;
        v20 = 0xbac11631;
        v21 = (uint64_t)local_a8;
    } else {
        v22 = (struct s_14336ef80_32 *)sub_1404b7120(local_fc, a1->f0x1c_32, a2);
        if (v22 == NULL) {
            v23 = 0x1ffff;
        } else {
            v24 = v22->f0x30_8;
            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
            v26 = (uint32_t)(((uint64_t)v22 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
            v23 = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
        }
        a3->f0x0_32 = v23;
        sub_140092750(local_e8, sub_144d9e2f0(((struct s_1400525e0_35 *)(a1->f0x0_64)), 0xeef08556));
        v27 = ((struct s_140014c20_0 *)(*(ptr_u *)local_e8));
        *(uint32_u *)local_a8 = 0;
        sub_140092760(v27, local_a8);
        a3->f0x4_32 = *(uint32_u *)local_a8;
        sub_140092750(local_e8, sub_144d9e2f0(((struct s_1400525e0_35 *)(a1->f0x0_64)), 0xbac11631));
        v28 = ((struct s_140014c20_0 *)(*(ptr_u *)local_e8));
        *(uint32_u *)local_a8 = 0;
        sub_140092760(v28, local_a8);
        a3->f0x8_32 = *(uint32_u *)local_a8;
        v29 = (struct s_14336ef80_34 *)sub_1404b7120(v4, a1->f0x1c_32, a2);
        if (v29 == NULL) {
            v30 = 0x1ffff;
        } else {
            v31 = v29->f0x30_8;
            v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3))));
            v33 = (uint32_t)(((uint64_t)v29 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
            v30 = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
        }
        a3->f0x40_32 = v30;
        sub_140092750(local_e8, sub_144d9e2f0(((struct s_1400525e0_35 *)(a1->f0x0_64)), 0xbb59eadc));
        v34 = ((struct s_140014c20_0 *)(*(ptr_u *)local_e8));
        *(uint32_u *)local_a8 = 0;
        sub_140092760(v34, local_a8);
        v19 = *(uint32_u *)local_a8;
        v20 = 0x3d13f685;
        v21 = (uint64_t)local_a8;
    }
    a3->f0x44_32 = v19;
    sub_140092750(local_e8, sub_144d9e2f0(((struct s_1400525e0_35 *)(a1->f0x0_64)), v20));
    v35 = ((struct s_140014c20_0 *)(*(ptr_u *)local_e8));
    *(uint32_u *)v21 = 0;
    sub_140092760(v35, local_a8);
    a3->f0x48_32 = *(uint32_u *)local_a8;
    a3->f0x70_8 = 1;
    sub_142449120(((struct s_1400dd220_37 *)(local_e8)), a1->f0x1c_32, a1->f0x24_32);
    v36 = *(uint128_t *)local_e8;
    *(uint128_t *)(((char *)((void *)a3)) + 144) = v36;
    v37 = *(uint128_t *)&local_e8[16];
    *(uint128_t *)(((char *)((void *)a3)) + 160) = v37;
    v38 = (struct s_14336ef80_40 *)sub_142bca940(v4, a1->f0x1c_32, a2);
    if (v38 != NULL) {
        v39 = (struct s_14043fc90_0 *)v38->f0x8_64;
        *(uint64_u *)local_a8 = 0x3f800000;
        *(uint64_u *)&local_a8[8] = 0;
        *(uint64_u *)&local_a8[24] = 0;
        *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_a8[32] = 0;
        *(uint64_u *)&local_a8[40] = 0x3f800000;
        *(uint128_t *)&local_a8[48] = 0;
        sub_14043fc90(v39, local_a8);
        v40 = *(uint128_t *)&local_a8[48];
        v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)a3)) + 80) = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40);
    }
    a3->f0x60_64 = ((uint64_t)(uint32_t)(v36 >> 96) << 32) | (uint32_t)(v37 >> 96);
    a3->f0x68_64 = *(uint64_u *)&local_e8[32];
    v42 = a3->f0x0_32;
    v43 = (uint64_t)v42 & 0x1ffff;
    if (v43 == 0x1ffff) {
        return;
    }
    v44 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3))));
    if (v44 == NULL) {
        return;
    }
    v45 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
    if (((v45 >> 17) & 0x3ff) != v42 >> 22 || (v46 = v44->f0x30_32, (v45 & v46) != v46)) {
        return;
    }
    v47 = (void *)v44->f0x0_64;
    if (v47 == NULL) {
        return;
    }
    v48 = ((char *)(v47)) + (uint32_t)v43 * v44->f0x8_32;
    sub_1430c8180(((struct s_140462760_32 *)(v48)), a3->f0x8_32, local_a8);
    v49 = *(uint128_t *)&local_a8[16];
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a3)) + 16) = v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v49);
    sub_14016a100(((struct s_14016a100_0 *)(local_f8)), ((struct s_1400016d0_33 *)(v48)), a3->f0x4_32);
    v51 = *(uint32_u *)local_f8;
    v52 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v51 << 4);
    if (*(uint16_u *)(v52 + 8) != (uint16_t)(v51 >> 16)) {
        v53 = 0;
    } else {
        v54 = ((struct s_14336ef80_43 *)(*(ptr_u *)v52));
        if (v54 == NULL) {
            v53 = 0;
        } else {
            v55 = ((struct s_14010e990_37 *)(*(ptr_u *)(v54->f0x8_64 + 32)));
            if (v55 == NULL) {
                v53 = 0;
            } else if (v55->f0x10_8 != 6) {
                v56 = *(uint16_u *)&local_f8[6];
                v53 = VCALL(v55, 9)(v55, v56 != 0xffff ? (uint32_t)v56 : 0);
            } else {
                v57 = *(uint16_u *)&local_f8[4];
                if (__builtin_expect(!!(v57 == 0xfffe), 0)) {
                    v58 = *(uint16_u *)&local_f8[6];
                    v53 = VCALL(v55, 9)(v55, v58 != 0xffff ? (uint32_t)v58 : 0);
                } else {
                    v59 = (uint16_t)sub_1403dc2f0(v54, v57);
                    if (v59 == 0xffff) {
                        v53 = 0;
                    } else if (v59 >= v55->f0x9a_16) {
                        v53 = 0;
                    } else {
                        v60 = ((struct s_14010e990_37 *)(*(ptr_u *)(v55->f0x70_64 + ((uint64_t)v59 << 3))));
                        if (v60 == NULL) {
                            v53 = 0;
                        } else {
                            v61 = *(uint16_u *)&local_f8[6];
                            v53 = VCALL(v60, 9)(v60, v61 != 0xffff ? (uint32_t)v61 : 0);
                        }
                    }
                }
            }
        }
    }
    a3->f0x20_64 = v53;
    a3->f0x28_64 = *(uint64_u *)local_f8;
    return;
}

struct class_1463fa388 *class_1463fa388::ctor(struct class_146529350 *a2)
{
    uint64_t v1;
    void *v2, *v3;

    this->f0x8_16 = 0;
    this->vt = ((struct class_1463fa388_vtbl *)((void *)&g_1463fa388));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (this->f0x10_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2 = *(ptr_u *)v1;
            }
            sub_140038160(((void *)(*(uint64_u *)v2)), ((char *)((void *)this)) + 16);
        }
    } else {
        this->f0x10_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (this->f0x18_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(ptr_u *)v1;
            }
            sub_140038160(((void *)(*(uint64_u *)v3)), ((char *)((void *)this)) + 24);
        }
    } else {
        this->f0x18_64 = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0xfffffff0fffffff;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0xfffffff0fffffff;
    this->f0x30_32 = 0;
    this->f0x38_64 = (uint64_t)a2;
    return this;
}

void sub_14336f710(struct s_14336f710_0 *a1, uint64_t a2, struct s_14336f710_2 *a3, uint64_t a4)
{
    uint64_t v1, v6, v8, v15, v16, v17, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v53, v54,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v101, v105, v109;
    uint32_t v2, v3, v4, v7, v10, v12, v13, v19, v20, v22, v23, v24, v25, v26, v27, v29, v32, v33, v36,
        v51, v55, v98, v100, v104;
    uint8_t v5, v52;
    uint128_t v9, v103;
    void *v11, *v14, *v18, *v28, *v31, *v46, *v47, *v49, *v50, *v99, *v102, *v107;
    struct s_14336f710_36 *v21;
    struct s_14336f710_37 *v30;
    struct s_14336f710_32 *v34;
    struct s_14336f710_33 *v106;
    struct s_14336f710_35 *v108;
    uint8_t local_d8[96];
    uint64_t local_78;

    *(uint64_u *)&local_d8[72] = a4;
    *(uint64_u *)&local_d8[40] = a2;
    *(ptr_u *)&local_d8[64] = a3;
    *(ptr_u *)&local_d8[80] = ((char *)((void *)a3)) + 28;
    for (;;) {
        if (__builtin_expect(!!(a1->f0x0_32 == 0), 0)) {
            v1 = 0;
        } else {
            v2 = (uint32_t)sub_145434920(a3);
            if (v2 == 0) {
                *(v256_u *)local_d8 = v256(0, 0, 0, 0);
                sub_145434ae0(((struct s_140d6b210_32 *)(local_d8)), ((struct s_1400525e0_35 *)(a3->f0x0_64)), 8);
                sub_145434ae0(((struct s_140d6b210_32 *)(local_d8)), ((struct s_1400525e0_35 *)(*(uint64_u *)&local_d8[80])), 4);
                sub_140985590(((struct s_140985590_0 *)(local_d8)), ((struct s_140007b80_0 *)(&local_78)));
                v3 = local_78;
            } else {
                v3 = v2;
            }
            v4 = a1->f0x0_32;
            v5 = (uint8_t)v3 & 0x7f;
            v6 = (v4 - 1) & (v3 >> 7);
            v7 = ((uint64_t)v3 & 0xffffffffffffff00) | v5;
            v1 = v4;
            for (;;) {
                v8 = a1->f0x8_64 + (uint64_t)(uint32_t)v6 * 912;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (void *)(v8 + 16);
                    *(uint32_u *)&local_d8[48] = v7;
                    *(uint64_u *)&local_d8[56] = v6;
                    *(uint64_u *)&local_d8[88] = v8;
                    v12 = (uint16_t)v10;
                    do {
                        v13 = ctz32(v12);
                        v14 = ((char *)(v11)) + (uint64_t)v13 * 56;
                        v15 = sub_145434920(((struct s_1404f09f0_1 *)(v14)));
                        v16 = sub_145434920(a3);
                        if ((uint32_t)v15 == 0 || (uint32_t)v16 == 0) {
                            a3 = ((struct s_1404f09f0_1 *)(*(ptr_u *)&local_d8[64]));
                            if (*(uint64_u *)v14 != a3->f0x0_64 || *(uint32_u *)(((char *)(v14)) + 28) != a3->f0x1c_32) goto continue_b14;
                        } else {
                            v17 = sub_145434920(((struct s_1404f09f0_1 *)(v14)));
                            a3 = ((struct s_1404f09f0_1 *)(*(ptr_u *)&local_d8[64]));
                            if ((uint32_t)v17 != (uint32_t)sub_145434920(a3)) goto continue_b14;
                        }
                        v19 = v13 | ((uint32_t)*(uint64_u *)&local_d8[56] << 4);
                        v18 = (void *)a1->f0x8_64;
                        v20 = a1->f0x0_32 << 4;
                        if (v19 != v20) {
                            v21 = ((struct s_1400155c0_1 *)(*(ptr_u *)&local_d8[40]));
                            v22 = v19;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v22 >> 4) * 912 + (v22 & 0xf)))) break;
                                v23 = v22 + 1;
                                if (v20 == v23) {
                                    v22 = v20;
                                    break;
                                }
                                v22 = v23;
                            }
                        } else {
                            v21 = ((struct s_1400155c0_1 *)(*(ptr_u *)&local_d8[40]));
                            v22 = v19;
                        }
                        v21->f0x8_32 = v20;
                        v21->f0xc_32 = v22;
                        v21->f0x10_8 = 0;
                        v21->f0x0_64 = (uint64_t)v18;
                        return;
                    continue_b14:
                        v24 = (v12 - 1) & v12;
                        v12 = v24;
                    } while (v12 != 0);
                    v8 = *(uint64_u *)&local_d8[88];
                    v9 = *(uint128_t *)v8;
                    v6 = *(uint64_u *)&local_d8[56];
                    v1 = a1->f0x0_32;
                    v7 = *(uint32_u *)&local_d8[48];
                }
                v25 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v25 != 0) break;
                v6 = ((uint32_t)v6 + 1) & (uint32_t)(v1 - 1);
            }
            if (__builtin_expect(!!(a1->f0x4_32 != (uint32_t)v1 * 1392 / 100), 1)) {
                v26 = ctz32(v25);
                *(uint8_t *)(v8 + v26) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = ((uint32_t)v6 << 4) | v26;
                v28 = (void *)a1->f0x8_64;
                v29 = a1->f0x0_32 << 4;
                if (v27 != v29) {
                    v30 = ((struct s_1400155c0_1 *)(*(ptr_u *)&local_d8[40]));
                    v31 = *(ptr_u *)&local_d8[72];
                    v32 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v32 >> 4) * 912 + (v32 & 0xf)))) break;
                        v33 = v32 + 1;
                        if (v29 == v33) {
                            v32 = v29;
                            break;
                        }
                        v32 = v33;
                    }
                } else {
                    v30 = ((struct s_1400155c0_1 *)(*(ptr_u *)&local_d8[40]));
                    v32 = v27;
                    v31 = *(ptr_u *)&local_d8[72];
                }
                v30->f0x0_64 = (uint64_t)v28;
                v30->f0x8_32 = v29;
                v30->f0xc_32 = v32;
                v30->f0x10_8 = 1;
                v34 = (struct s_14336f710_32 *)a3->f0x0_64;
                v35 = (uint64_t)(v32 & 0xf) * 56 + ((uint64_t)(v32 >> 4) * 912 + (uint64_t)v28);
                *(ptr_u *)(v35 + 16) = v34;
                if (v34 != NULL) {
                    sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v34->f0x30_64 + 16))));
                }
                *(uint32_u *)(v35 + 56) = a3->f0x28_32;
                *(v256_u *)(v35 + 24) = *(v256_u *)(((char *)((void *)a3)) + 8);
                *(uint64_u *)(v35 + 64) = *(uint64_u *)v31;
                break;
            }
        }
        *(uint64_u *)&local_d8[48] = a1->f0x8_64;
        v36 = ((uint32_t)v1 * 1392 / 100) << 1;
        v37 = mulhi_u64((uint64_t)(v36 < 17 ? 16 : v36) * 100 + 86, 0x2f149902f149903) - 1;
        v38 = (v37 >> 1) | v37;
        v39 = (v38 >> 2) | v38;
        v40 = (v39 >> 4) | v39;
        v41 = (v40 >> 8) | v40;
        v42 = ((v41 >> 16) | v41) + 1;
        v43 = (v42 >> 4) * 912;
        v44 = sub_144d9c140(16, v43);
        a1->f0x8_64 = v44;
        a1->f0x0_32 = (uint32_t)(v42 >> 4);
        v45 = 0;
        do {
            *(uint64_u *)(v44 + v45) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v44 + v45))) + 8) = 0x8080808080808080;
            v45 = v45 + 912;
        } while (v43 != v45);
        if (__builtin_expect(!!((uint32_t)v1 != 0), 1)) {
            v46 = *(ptr_u *)&local_d8[48];
            *(ptr_u *)&local_d8[56] = ((char *)(v46)) + (uint64_t)(uint32_t)v1 * 912;
            do {
                v47 = ((char *)(v46)) + 16;
                v48 = 0;
                do {
                    v49 = ((char *)(v46)) + v48;
                    if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b48;
                    v50 = ((char *)(v47)) + v48 * 56;
                    v51 = (uint32_t)sub_145434920(((struct s_1404f09f0_1 *)(v50)));
                    if (v51 == 0) {
                        *(v256_u *)local_d8 = v256(0, 0, 0, 0);
                        sub_145434ae0(((struct s_140d6b210_32 *)(local_d8)), ((struct s_1400525e0_35 *)(*(uint64_u *)v50)), 8);
                        sub_145434ae0(((struct s_140d6b210_32 *)(local_d8)), ((struct s_1400525e0_35 *)(((char *)(v50)) + 28)), 4);
                        v52 = *(uint8_t *)&local_d8[16];
                        v53 = *(uint64_u *)local_d8;
                        v54 = *(uint64_u *)&local_d8[8];
                        v55 = (uint32_t)v52 & 0xf;
                        if (v55 != 12) {
                            switch ((uint64_t)v55) {
                            case 0:
                                goto L_b40;
                            case 1:
                                v56 = 0;
                                v57 = *(uint8_t *)&local_d8[17] ^ v56;
                                v53 = v53 ^ ((((v57 * 0x87c37b91114253d5) >> 33) | (v57 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
                                goto L_b40;
                            case 2:
                                v58 = 0;
                                v59 = v58 ^ ((uint32_t)*(uint8_t *)&local_d8[18] << 8);
                                goto L_b39;
                            case 3:
                                v60 = 0;
                                v61 = v60 ^ ((uint32_t)*(uint8_t *)&local_d8[19] << 16);
                                goto L_b38;
                            case 4:
                                v62 = 0;
                                v63 = v62 ^ (*(uint32_u *)&local_d8[20] << 24);
                                goto L_b37;
                            case 5:
                                v64 = 0;
                                v65 = v64 ^ ((uint64_t)*(uint8_t *)&local_d8[21] << 32);
                                goto L_b36;
                            case 6:
                                v66 = 0;
                                v67 = v66 ^ ((uint64_t)*(uint8_t *)&local_d8[22] << 40);
                                goto L_b35;
                            case 7:
                                v68 = 0;
                                v69 = v68 | ((uint64_t)*(uint8_t *)&local_d8[23] << 48);
                                goto L_b34;
                            case 8:
                                v70 = (uint64_t)*(uint32_u *)&local_d8[24] << 56;
                                v69 = v70 | ((uint64_t)*(uint8_t *)&local_d8[23] << 48);
                                goto L_b34;
                            case 9:
                                v71 = 0;
                                v72 = *(uint8_t *)&local_d8[25] ^ v71;
                                v54 = v54 ^ ((((v72 * 0x4cf5ad432745937f) >> 31) | (v72 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
                                v73 = (uint64_t)*(uint32_u *)&local_d8[24] << 56;
                                goto L_b33;
                            case 10:
                                v74 = 0;
                                v75 = v74 ^ ((uint32_t)*(uint8_t *)&local_d8[26] << 8);
                                v76 = *(uint8_t *)&local_d8[25] ^ v75;
                                v54 = v54 ^ ((((v76 * 0x4cf5ad432745937f) >> 31) | (v76 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
                                goto L_b32;
                            case 11:
                                v77 = 0;
                                v78 = v77 ^ ((uint32_t)*(uint8_t *)&local_d8[27] << 16);
                                v79 = v78 ^ ((uint32_t)*(uint8_t *)&local_d8[26] << 8);
                                goto L_b31;
                            case 12:
                                __trap("bp");
                            case 13:
                                v80 = 0;
                                break;
                            case 14:
                                v81 = 0;
                                v82 = v81 | ((uint64_t)*(uint8_t *)&local_d8[30] << 40);
                                v83 = v82 ^ ((uint64_t)*(uint8_t *)&local_d8[29] << 32);
                                goto L_b75;
                            case 15:
                                v84 = (uint64_t)*(uint8_t *)&local_d8[31] << 48;
                                v80 = v84 | ((uint64_t)*(uint8_t *)&local_d8[30] << 40);
                                break;
                            default:
                                __unreachable();
                            }
                            v83 = v80 ^ ((uint64_t)*(uint8_t *)&local_d8[29] << 32);
                        L_b75:
                            v85 = v83 ^ (*(uint32_u *)&local_d8[28] << 24);
                            v86 = v85 ^ ((uint32_t)*(uint8_t *)&local_d8[27] << 16);
                        } else {
                            v87 = 0;
                            v88 = v87 ^ (*(uint32_u *)&local_d8[28] << 24);
                            v86 = v88 ^ ((uint32_t)*(uint8_t *)&local_d8[27] << 16);
                        }
                        v79 = v86 ^ ((uint32_t)*(uint8_t *)&local_d8[26] << 8);
                    L_b31:
                        v89 = *(uint8_t *)&local_d8[25] ^ v79;
                        v54 = v54 ^ ((((v89 * 0x4cf5ad432745937f) >> 31) | (v89 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
                    L_b32:
                        v73 = (uint64_t)*(uint32_u *)&local_d8[24] << 56;
                    L_b33:
                        v69 = v73 | ((uint64_t)*(uint8_t *)&local_d8[23] << 48);
                    L_b34:
                        v67 = v69 ^ ((uint64_t)*(uint8_t *)&local_d8[22] << 40);
                    L_b35:
                        v65 = v67 ^ ((uint64_t)*(uint8_t *)&local_d8[21] << 32);
                    L_b36:
                        v63 = v65 ^ (*(uint32_u *)&local_d8[20] << 24);
                    L_b37:
                        v61 = v63 ^ ((uint32_t)*(uint8_t *)&local_d8[19] << 16);
                    L_b38:
                        v59 = v61 ^ ((uint32_t)*(uint8_t *)&local_d8[18] << 8);
                    L_b39:
                        v90 = *(uint8_t *)&local_d8[17] ^ v59;
                        v53 = v53 ^ ((((v90 * 0x87c37b91114253d5) >> 33) | (v90 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
                    L_b40:
                        v91 = v54 ^ v52;
                        v92 = (v53 ^ v52) + v91;
                        v93 = v91 + v92;
                        v94 = ((v92 >> 33) ^ v92) * 0xff51afd7ed558ccd;
                        v96 = ((v94 >> 33) ^ v94) * 0xc4ceb9fe1a85ec53;
                        v95 = ((v93 >> 33) ^ v93) * 0xff51afd7ed558ccd;
                        v97 = ((v95 >> 33) ^ v95) * 0xc4ceb9fe1a85ec53;
                        v98 = ((v97 >> 33) ^ v97) + ((v96 >> 33) ^ v96);
                    } else {
                        v98 = v51;
                    }
                    v99 = (void *)a1->f0x8_64;
                    v100 = a1->f0x0_32 - 1;
                    v101 = (v98 >> 7) & v100;
                    for (;;) {
                        v102 = ((char *)(v99)) + v101 * 912;
                        v103 = *(uint128_t *)v102;
                        v104 = movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0));
                        if (v104 != 0) break;
                        v101 = ((uint32_t)v101 + 1) & v100;
                    }
                    v105 = ctz32(v104);
                    *(uint8_t *)(((char *)(v102)) + v105) = (uint8_t)v98 & 0x7f;
                    v106 = ((struct s_14336f710_33 *)(*(ptr_u *)v50));
                    v107 = ((char *)(v102)) + v105 * 56;
                    *(ptr_u *)(((char *)(v107)) + 16) = v106;
                    if (v106 != NULL) {
                        sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v106->f0x30_64 + 16))));
                    }
                    *(uint32_u *)(((char *)(v107)) + 56) = *(uint32_u *)(((char *)(v50)) + 40);
                    *(v256_u *)(((char *)(v107)) + 24) = *(v256_u *)(((char *)(v50)) + 8);
                    *(uint64_u *)(((char *)(v107)) + 64) = *(uint64_u *)(((char *)(v50)) + 48);
                    *(uint8_t *)v49 = 128;
                    v108 = ((struct s_1400193b0_32 *)(*(ptr_u *)v50));
                    if (v108 != NULL) {
                        sub_144dd1d70(((struct s_1403b4f50_33 *)(v108->f0x30_64)));
                    }
                continue_b48:
                    v48 = v48 + 1;
                } while (v48 != 16);
                v46 = ((char *)(v46)) + 912;
            } while ((uint64_t)v46 != *(uint64_u *)&local_d8[56]);
        }
        v109 = *(uint64_u *)&local_d8[48];
        a3 = ((struct s_1404f09f0_1 *)(*(ptr_u *)&local_d8[64]));
        if (v109 != 0) {
            sub_144d9c130(v109);
        }
    }
    return;
}

void sub_14336fe00(struct s_14336fe00_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v8, v9, v13, v17, v55, v56, v57, v69, v71;
    uint64_t v3, v5, v11, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v59, v60, v62, v64, v67, v70, v72, v78, v79;
    void *v4, *v6, *v12, *v58, *v61, *v65, *v73, *v74, *v75;
    uint128_t v7, v68;
    struct s_142447560_1 *v10;
    uint8_t v14;
    struct s_14336fe00_32 *v63;
    struct s_14336fe00_33 *v66;
    struct s_14336fe00_35 *v76;
    struct s_14336fe00_36 *v77;
    struct s_14336fe00_38 *v80;
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = a2 >> 4;
    local_6c = a2 & 0xf;
    v2 = v1;
    for (;;) {
        v3 = v1;
        v4 = (void *)a1->f0x8_64;
        v5 = v3 * 912;
        v6 = ((char *)(v4)) + v5;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0));
        v9 = v8 == 0 ? 16 : ctz32(v8);
        if (v1 != v2) {
            if (v9 == 0) break;
            *(uint64_u *)&local_68[32] = v5;
            v10 = ((struct s_1400525e0_35 *)(((char *)(v6)) + 44));
            v11 = 0;
            do {
                v12 = ((char *)((void *)v10)) - 28;
                v13 = (uint32_t)sub_145434920(((struct s_1404f09f0_1 *)(v12)));
                if (__builtin_expect(!!(v13 == 0), 1)) {
                    *(v256_u *)local_68 = v256(0, 0, 0, 0);
                    sub_145434ae0(((struct s_140d6b210_32 *)(local_68)), ((struct s_1400525e0_35 *)(*(uint64_u *)v12)), 8);
                    sub_145434ae0(((struct s_140d6b210_32 *)(local_68)), v10, 4);
                    v14 = *(uint8_t *)&local_68[16];
                    v15 = *(uint64_u *)local_68;
                    v16 = *(uint64_u *)&local_68[8];
                    v17 = (uint32_t)v14 & 0xf;
                    if (v17 != 12) {
                        switch ((uint64_t)v17) {
                        case 0:
                            goto L_b20;
                        case 1:
                            v18 = 0;
                            v19 = *(uint8_t *)&local_68[17] ^ v18;
                            v15 = v15 ^ ((((v19 * 0x87c37b91114253d5) >> 33) | (v19 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
                            goto L_b20;
                        case 2:
                            v20 = 0;
                            v21 = v20 ^ ((uint32_t)*(uint8_t *)&local_68[18] << 8);
                            goto L_b19;
                        case 3:
                            v22 = 0;
                            v23 = v22 ^ ((uint32_t)*(uint8_t *)&local_68[19] << 16);
                            goto L_b18;
                        case 4:
                            v24 = 0;
                            v25 = v24 ^ (*(uint32_u *)&local_68[20] << 24);
                            goto L_b17;
                        case 5:
                            v26 = 0;
                            v27 = v26 ^ ((uint64_t)*(uint8_t *)&local_68[21] << 32);
                            goto L_b16;
                        case 6:
                            v28 = 0;
                            v29 = v28 ^ ((uint64_t)*(uint8_t *)&local_68[22] << 40);
                            goto L_b15;
                        case 7:
                            v30 = 0;
                            v31 = v30 | ((uint64_t)*(uint8_t *)&local_68[23] << 48);
                            goto L_b14;
                        case 8:
                            v32 = (uint64_t)*(uint32_u *)&local_68[24] << 56;
                            goto L_b13;
                        case 9:
                            v33 = 0;
                            v34 = *(uint8_t *)&local_68[25] ^ v33;
                            v16 = v16 ^ ((((v34 * 0x4cf5ad432745937f) >> 31) | (v34 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
                            goto L_b12;
                        case 10:
                            v35 = 0;
                            v36 = v35 ^ ((uint32_t)*(uint8_t *)&local_68[26] << 8);
                            goto L_b11;
                        case 11:
                            v37 = 0;
                            v38 = v37 ^ ((uint32_t)*(uint8_t *)&local_68[27] << 16);
                            goto L_b10;
                        case 12:
                            __trap("bp");
                        case 13:
                            v39 = 0;
                            break;
                        case 14:
                            v40 = 0;
                            v41 = v40 | ((uint64_t)*(uint8_t *)&local_68[30] << 40);
                            v42 = v41 ^ ((uint64_t)*(uint8_t *)&local_68[29] << 32);
                            goto L_b52;
                        case 15:
                            v43 = (uint64_t)*(uint8_t *)&local_68[31] << 48;
                            v39 = v43 | ((uint64_t)*(uint8_t *)&local_68[30] << 40);
                            break;
                        default:
                            __unreachable();
                        }
                        v42 = v39 ^ ((uint64_t)*(uint8_t *)&local_68[29] << 32);
                    L_b52:
                        v44 = v42 ^ (*(uint32_u *)&local_68[28] << 24);
                    } else {
                        v45 = 0;
                        v44 = v45 ^ (*(uint32_u *)&local_68[28] << 24);
                    }
                    v38 = v44 ^ ((uint32_t)*(uint8_t *)&local_68[27] << 16);
                L_b10:
                    v36 = v38 ^ ((uint32_t)*(uint8_t *)&local_68[26] << 8);
                L_b11:
                    v46 = *(uint8_t *)&local_68[25] ^ v36;
                    v16 = v16 ^ ((((v46 * 0x4cf5ad432745937f) >> 31) | (v46 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
                L_b12:
                    v32 = (uint64_t)*(uint32_u *)&local_68[24] << 56;
                L_b13:
                    v31 = v32 | ((uint64_t)*(uint8_t *)&local_68[23] << 48);
                L_b14:
                    v29 = v31 ^ ((uint64_t)*(uint8_t *)&local_68[22] << 40);
                L_b15:
                    v27 = v29 ^ ((uint64_t)*(uint8_t *)&local_68[21] << 32);
                L_b16:
                    v25 = v27 ^ (*(uint32_u *)&local_68[20] << 24);
                L_b17:
                    v23 = v25 ^ ((uint32_t)*(uint8_t *)&local_68[19] << 16);
                L_b18:
                    v21 = v23 ^ ((uint32_t)*(uint8_t *)&local_68[18] << 8);
                L_b19:
                    v47 = *(uint8_t *)&local_68[17] ^ v21;
                    v15 = v15 ^ ((((v47 * 0x87c37b91114253d5) >> 33) | (v47 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
                L_b20:
                    v48 = v16 ^ v14;
                    v49 = (v15 ^ v14) + v48;
                    v50 = v48 + v49;
                    v51 = ((v49 >> 33) ^ v49) * 0xff51afd7ed558ccd;
                    v53 = ((v51 >> 33) ^ v51) * 0xc4ceb9fe1a85ec53;
                    v52 = ((v50 >> 33) ^ v50) * 0xff51afd7ed558ccd;
                    v54 = ((v52 >> 33) ^ v52) * 0xc4ceb9fe1a85ec53;
                    v55 = ((v54 >> 33) ^ v54) + ((v53 >> 33) ^ v53);
                } else {
                    v55 = v13;
                }
                v56 = a1->f0x0_32;
                v57 = (v56 - 1) & (v55 >> 7);
                if (v2 - v57 + (v2 < v57 ? v56 : 0) > (v1 >= v57 ? 0 : v56) + (v1 - v57)) goto continue_14337007f;
                v58 = (void *)a1->f0x8_64;
                v59 = local_6c;
                v60 = (uint64_t)v2 * 912 + (uint64_t)v58;
                v61 = ((char *)(v58)) + *(uint64_u *)&local_68[32];
                *(uint8_t *)(v59 + v60) = *(uint8_t *)(((char *)(v61)) + v11);
                v62 = v11 * 56 + (uint64_t)v61;
                v63 = ((struct s_14336fe00_32 *)(*(ptr_u *)(v62 + 16)));
                v64 = v59 * 56 + v60;
                v65 = (void *)(v64 + 16);
                v66 = ((struct s_1400193b0_32 *)(*(ptr_u *)v65));
                if ((void *)v66 != v63) {
                    if (v63 != NULL) {
                        sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v63->f0x30_64 + 16))));
                        v66 = ((struct s_1400193b0_32 *)(*(ptr_u *)v65));
                    }
                    if (v66 != NULL) {
                        sub_144dd1d70(((struct s_1403b4f50_33 *)(v66->f0x30_64)));
                    }
                    *(ptr_u *)v65 = v63;
                }
                *(uint32_u *)(v64 + 44) = *(uint32_u *)(v62 + 44);
                *(uint32_u *)(v64 + 48) = *(uint32_u *)(v62 + 48);
                *(uint8_t *)(v64 + 56) = *(uint8_t *)(v62 + 56);
                *(uint32_u *)(v64 + 52) = *(uint32_u *)(v62 + 52);
                *(uint8_t *)(v64 + 57) = *(uint8_t *)(v62 + 57);
                *(uint8_t *)(v64 + 58) = *(uint8_t *)(v62 + 58);
                *(uint8_t *)(v64 + 59) = *(uint8_t *)(v62 + 59);
                *(uint128_u *)(v64 + 24) = *(uint128_u *)(v62 + 24);
                *(uint32_u *)(v64 + 40) = *(uint32_u *)(v62 + 40);
                v67 = *(uint64_u *)&local_68[32];
                *(uint64_u *)(v64 + 64) = *(uint64_u *)(v62 + 64);
                v6 = (void *)(a1->f0x8_64 + v67);
                v68 = *(uint128_t *)v6;
                v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                v70 = v69 == 0 ? 16 : ctz32(v69);
                goto L_b35;
            continue_14337007f:
                v11 = v11 + 1;
                v10 = ((struct s_1400525e0_35 *)(((char *)((void *)v10)) + 56));
            } while (v9 != v11);
            v70 = v9;
            goto L_b44;
        }
        v70 = v9;
        v11 = local_6c;
    L_b35:
        v71 = v70 - 1;
        if (v71 != (uint32_t)v11) {
            local_6c = v71;
            v72 = (uint32_t)v11;
            *(uint8_t *)(((char *)(v6)) + v72) = *(uint8_t *)(((char *)(v6)) + v71);
            v73 = ((char *)(v6)) + v72 * 56;
            v74 = ((char *)(v73)) + 16;
            v75 = ((char *)(v6)) + (uint64_t)v71 * 56;
            v76 = ((struct s_14336fe00_35 *)(*(ptr_u *)(((char *)(v75)) + 16)));
            v77 = ((struct s_1400193b0_32 *)(*(ptr_u *)v74));
            if ((void *)v77 != v76) {
                if (v76 != NULL) {
                    sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v76->f0x30_64 + 16))));
                    v77 = ((struct s_1400193b0_32 *)(*(ptr_u *)v74));
                }
                if (v77 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v77->f0x30_64)));
                }
                *(ptr_u *)v74 = v76;
            }
            *(uint32_u *)(((char *)(v73)) + 44) = *(uint32_u *)(((char *)(v75)) + 44);
            *(uint32_u *)(((char *)(v73)) + 48) = *(uint32_u *)(((char *)(v75)) + 48);
            *(uint8_t *)(((char *)(v73)) + 56) = *(uint8_t *)(((char *)(v75)) + 56);
            *(uint32_u *)(((char *)(v73)) + 52) = *(uint32_u *)(((char *)(v75)) + 52);
            *(uint8_t *)(((char *)(v73)) + 57) = *(uint8_t *)(((char *)(v75)) + 57);
            *(uint8_t *)(((char *)(v73)) + 58) = *(uint8_t *)(((char *)(v75)) + 58);
            *(uint8_t *)(((char *)(v73)) + 59) = *(uint8_t *)(((char *)(v75)) + 59);
            *(uint128_u *)(((char *)(v73)) + 24) = *(uint128_u *)(((char *)(v75)) + 24);
            *(uint32_u *)(((char *)(v73)) + 40) = *(uint32_u *)(((char *)(v75)) + 40);
            *(uint64_u *)(((char *)(v73)) + 64) = *(uint64_u *)(((char *)(v75)) + 64);
            v2 = v3;
        } else {
            local_6c = v11;
            v2 = v3;
        }
    L_b44:
        if ((uint32_t)v70 != 16) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v79 = (uint64_t)v2 * 912 + (uint64_t)v4;
    v78 = local_6c;
    *(uint8_t *)(v78 + v79) = 128;
    v80 = ((struct s_1400193b0_32 *)(*(ptr_u *)(v78 * 56 + v79 + 16)));
    if (v80 != NULL) {
        sub_144dd1d70(((struct s_1403b4f50_33 *)(v80->f0x30_64)));
    }
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

struct class_1463fa388 *class_1463fa388::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463fa388_vtbl *)((void *)&g_1463fa388));
    sub_144fefc30(((char *)((void *)this)) + 44);
    sub_144fefc30(((char *)((void *)this)) + 40);
    sub_144fefc30(((char *)((void *)this)) + 36);
    sub_144fefc30(((char *)((void *)this)) + 32);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void sub_143370320(struct s_143370320_0 *a1, void *a2, struct s_143370320_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v7, *v10, *v12, *v13, *v17, *v19;
    uint32_t v2, v5, v6, v18, v21;
    uint64_t v3, v8, v9, v11, v15;
    struct s_143370320_32 *v14;
    struct s_143370320_34 *v16;
    struct s_143370320_35 *v20;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)a5;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != a1->f0x0_32), 0)) {
        v3 = v2;
        v4 = (void *)a1->f0x8_64;
    } else {
        local_60 = (uint64_t)a2;
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v5 < 16) {
            v6 = v2;
            v4 = ((char *)((void *)a1)) + 16;
        } else {
            v4 = (void *)sub_144d9c140(8, ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5));
            v6 = a1->f0x4_32;
        }
        if (v6 != 0) {
            v7 = (void *)a1->f0x8_64;
            v8 = v6;
            local_68 = (uint64_t)a4;
            v9 = (v8 << 4) + (v8 << 5);
            v10 = ((char *)(v7)) + 8;
            v11 = 0;
            do {
                v12 = ((char *)(v4)) + v11;
                if (v12 == NULL) goto continue_b11;
                v13 = ((char *)(v10)) + v11;
                v14 = ((struct s_143370320_32 *)(*(ptr_u *)(((char *)(v13)) - 8)));
                *(ptr_u *)v12 = v14;
                if (v14 != NULL) {
                    sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v14->f0x30_64 + 16))));
                }
                *(uint32_u *)(((char *)(v12)) + 40) = *(uint32_u *)(((char *)(v13)) + 32);
                *(v256_u *)(((char *)(v12)) + 8) = *(v256_u *)v13;
            continue_b11:
                v11 = v11 + 48;
            } while (v9 != v11);
            v15 = 0;
            do {
                v16 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v7)) + v15)));
                if (v16 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v16->f0x30_64)));
                }
                v15 = v15 + 48;
            } while (v9 != v15);
        }
        v17 = (void *)a1->f0x8_64;
        if (((v17 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v17)) == 0) {
            sub_144d9c130(((uint64_t)(v17)));
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = v5;
        v3 = a1->f0x4_32;
    }
    a1->f0x4_32 = v3 + 1;
    if (v4 != NULL) {
        v18 = *(uint32_u *)a4;
        v19 = ((char *)(v4)) + (uint64_t)(uint32_t)v3 * 48;
        v20 = ((struct s_143370320_35 *)(*(ptr_u *)a2));
        v21 = *(uint32_u *)v1;
        *(ptr_u *)v19 = v20;
        if (v20 != NULL) {
            sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v20->f0x30_64 + 16))));
        }
        *(uint32_u *)(((char *)(v19)) + 24) = a3->f0x10_32;
        *(uint128_u *)(((char *)(v19)) + 8) = *(uint128_u *)a3;
        *(uint32_u *)(((char *)(v19)) + 28) = v18;
        *(uint32_u *)(((char *)(v19)) + 32) = v21;
        *(uint64_u *)(((char *)(v19)) + 36) = 0xffffff0000000000;
    }
    return;
}

uint64_t sub_1433704d0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v7, v8, v10, v11, v12, v13, v15, v22, v23, v24, v25, v26, v33, v34, v35, v37, v47,
        v48, v51, v57, v59, v61, v63, v67, v69, v70, v73, v74, v75, v89, v95, v97, v98, v99, v100;
    uint32_t v3, v54, v71, v92;
    int32_t v4, v5;
    void *v6, *v14, *v27, *v38, *v39, *v43, *v44, *v45, *v52, *v53, *v55, *v56, *v58, *v72, *v76, *v79,
        *v96;
    bool v9;
    uint8_t v16, v28, v41, v93;
    struct s_1433704d0_36 *v17;
    struct s_1433704d0_59 *v18;
    uint16_t v19, v21, v30, v31, v60, v66, v88;
    struct s_1433704d0_60 *v20;
    struct s_1433704d0_39 *v29;
    struct s_1433704d0_42 *v32;
    int64_t v36, v50;
    struct s_1433704d0_43 *v40;
    struct s_14517acd0_3 *v42;
    struct s_1433704d0_45 *v46, *v49;
    struct s_140004430_0 *v62;
    struct s_1433704d0_49 *v64;
    struct s_1433704d0_50 *v65;
    struct s_1433704d0_52 *v68;
    uint128_t v77, v78, v80, v83, v86, v87;
    v256_t v81, v84, v85;
    struct s_1433704d0_53 *v82;
    struct s_140006b10_0 *v90;
    float v91;
    struct s_1433704d0_57 *v94;
    uint8_t local_a38[1814];
    uint8_t local_2f9[89];
    uint8_t local_291[89];
    uint8_t local_229[89];
    uint8_t local_1c1[89];
    uint8_t local_168[144];
    uint8_t local_d0[40];
    uint8_t local_a8[16];
    uint8_t local_98[24];
    uint16_t local_7e;
    uint16_t local_7c;
    uint8_t local_7a;
    uint8_t local_79;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = (uint64_t)*(uint32_u *)&g_146b15fa4 * 0x44c10;
    v2 = v1 + (uint64_t)g_148570354;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return v3;
    }
    v4 = *(uint32_u *)&g_1499fecf8;
    v5 = *(uint32_u *)&g_1499fecfc;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    *(ptr_u *)local_d0 = v6;
    memcpy(local_a38, v6, 1840);
    *(uint64_u *)local_168 = 0;
    *(float_u *)&local_168[12] = (float)v5;
    *(float_u *)&local_168[8] = (float)v4;
    *(uint64_u *)&local_168[16] = 0x3f80000000000000;
    sub_1451d1b40(((struct s_140031a00_35 *)(local_a38)), ((struct s_140001830_35 *)(local_168)));
    if (*(uint8_t *)&local_a38[1813] == 0) {
        *(uint64_u *)local_168 = 0x3f800000;
        *(uint64_u *)&local_168[8] = 0;
        *(uint64_u *)&local_168[16] = 0x3f80000000000000;
        *(uint64_u *)&local_168[24] = 0;
        *(uint64_u *)&local_168[32] = 0;
        *(uint64_u *)&local_168[40] = 0x3f800000;
        *(uint128_t *)&local_168[48] = 0;
        sub_144e3d5c0(((struct s_140031a00_35 *)(local_a38)), local_168, 0);
    }
    *(uint8_t *)&local_a38[1813] = 1;
    sub_144fa0510(((struct s_140031a00_35 *)(local_a38)), 0.0, 0.0);
    sub_145003f30(((struct s_140031a00_35 *)(local_a38)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v7 = (uint64_t)local_229 & 0xfffffffffffffff0;
    if (v7 != 0) {
        *(ptr_u *)v7 = local_d0;
    }
    *(ptr_u *)&local_229[65] = (void *)sub_142015f30;
    *(ptr_u *)&local_229[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_229[81] = (void *)sub_140004380;
    v8 = (uint64_t)&local_168[15] & 0xfffffffffffffff0;
    v9 = v8 == 0;
    if (v9) {
        v10 = (uint64_t)sub_142015f30;
        v11 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v8 = *(uint64_u *)v7;
        v10 = *(uint64_u *)&local_229[65];
        v11 = *(uint64_u *)&local_229[81];
    }
    *(uint64_u *)&local_168[80] = v10;
    *(ptr_u *)&local_168[88] = (void *)sub_1401167b0;
    *(uint64_u *)&local_168[96] = v11;
    v12 = (uint64_t)local_2f9 & 0xfffffffffffffff0;
    if (v12 != 0) {
        *(uint64_u *)v12 = *(uint64_u *)v8;
        v10 = *(uint64_u *)&local_168[80];
        v11 = *(uint64_u *)&local_168[96];
    }
    *(uint64_u *)&local_2f9[65] = v10;
    *(ptr_u *)&local_2f9[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_2f9[81] = v11;
    if (v11 != 0) {
        ((fn_t)v11)(v8, v11, v10);
    }
    v13 = *(uint64_u *)&local_229[81];
    if (v13 != 0) {
        ((fn_t)v13)(v7);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v14 = (void *)*(uint64_t __seg_gs *)0x58;
        v15 = *(uint64_u *)v14 + 4776;
        v16 = *(uint8_t *)(*(uint64_u *)(((char *)(v14)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v17 = ((struct s_140e5e650_35 *)(*(ptr_u *)v15));
        local_79 = v17->f0x1236c_8;
        if (v16 == 0) {
            sub_1455db994();
            v17 = ((struct s_140e5e650_35 *)(*(ptr_u *)v15));
            v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_7e = v17->f0x1236e_16;
            if (v18->f0x8_8 == 0) {
                sub_1455db994();
                v17 = ((struct s_140e5e650_35 *)(*(ptr_u *)v15));
                v19 = v17->f0x12378_16;
                v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint64_u *)&local_98[16] = v15;
                local_7c = v19;
                if (v20->f0x8_8 != 0) goto L_b20;
                sub_1455db994();
                v17 = ((struct s_140e5e650_35 *)(*(ptr_u *)v15));
                goto L_b20;
            }
        } else {
            local_7e = v17->f0x1236e_16;
        }
    } else {
        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v17 = ((struct s_140e5e650_35 *)(*(ptr_u *)v15));
        local_79 = v17->f0x1236c_8;
        local_7e = v17->f0x1236e_16;
    }
    v21 = v17->f0x12378_16;
    *(uint64_u *)&local_98[16] = v15;
    local_7c = v21;
L_b20:
    v22 = (uint64_t)local_1c1 & 0xfffffffffffffff0;
    local_7a = v17->f0x1237d_8;
    if (v22 != 0) {
        *(ptr_u *)v22 = &local_79;
        *(ptr_u *)(v22 + 8) = &local_7e;
        *(ptr_u *)(v22 + 16) = &local_7c;
        *(ptr_u *)(v22 + 24) = &local_7a;
    }
    *(ptr_u *)&local_1c1[65] = (void *)sub_143371320;
    *(ptr_u *)&local_1c1[73] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_1c1[81] = (void *)sub_140004380;
    if (v9) {
        v23 = (uint64_t)sub_143371320;
        v24 = (uint64_t)sub_140004380;
    } else {
        *(v256_u *)v8 = *(v256_u *)v22;
        v23 = *(uint64_u *)&local_1c1[65];
        v24 = *(uint64_u *)&local_1c1[81];
    }
    *(uint64_u *)&local_168[80] = v23;
    *(ptr_u *)&local_168[88] = (void *)sub_1403a85f0;
    *(uint64_u *)&local_168[96] = v24;
    v25 = (uint64_t)local_291 & 0xfffffffffffffff0;
    if (v25 != 0) {
        *(v256_u *)v25 = *(v256_u *)v8;
        v23 = *(uint64_u *)&local_168[80];
        v24 = *(uint64_u *)&local_168[96];
    }
    *(uint64_u *)&local_291[65] = v23;
    *(ptr_u *)&local_291[73] = (void *)sub_1403a85f0;
    *(uint64_u *)&local_291[81] = v24;
    if (v24 != 0) {
        ((fn_t)v24)(v8);
    }
    v26 = *(uint64_u *)&local_1c1[81];
    if (v26 != 0) {
        ((fn_t)v26)(v22);
    }
    *(uint64_u *)&local_d0[32] = v25;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(ptr_u *)&local_98[16];
    v28 = *(uint8_t *)&g_14a9583d8;
    v29 = ((struct s_1406eea00_36 *)(*(ptr_u *)v27));
    if (v29->f0x1236c_8 != v28) {
        v29->f0x1236c_8 = v28;
        v29->f0x12520_64 = ((uint32_t)(v29->f0x123ec_8 != v28) << 19) | (v29->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = ((struct s_1406eea00_36 *)(*(ptr_u *)v27));
    }
    v30 = *(uint16_u *)&g_14909ebc0;
    if (v29->f0x1236e_16 != v30) {
        v29->f0x1236e_16 = v30;
        v29->f0x12520_64 = ((uint32_t)(v29->f0x123ee_16 != v30) << 20) | (v29->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = ((struct s_1406eea00_36 *)(*(ptr_u *)v27));
    }
    v31 = *(uint16_u *)&g_146b15fa2;
    v32 = ((struct s_1400095e0_32 *)(((char *)((void *)g_148570350)) + v1));
    *(uint64_u *)&local_d0[24] = v12;
    if (v29->f0x12378_16 != v31) {
        v29->f0x12378_16 = v31;
        v29->f0x12522_8 = v29->f0x12522_8 | 0x20;
    }
    v33 = (uint64_t)(((int64_t)*(int32_u *)v2 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v34 = (uint64_t)local_a38 - v33;
    if (*(int32_u *)v2 >= 1) {
        v35 = 8;
        v36 = 0;
        do {
            v37 = *(uint64_u *)(g_148570358 + v1) + v35;
            v38 = (void *)(v37 + 4);
            v39 = (void *)sub_144e319c0(*(uint32_u *)v37 << 5, 4, 1);
            memcpy(v39, v38, (uint64_t)*(uint32_u *)v37 << 5);
            sub_144e4b670(v39, (uint64_t)*(uint32_u *)v37 << 5);
            *(ptr_u *)(v34 + (v36 << 3)) = v39;
            v36 = v36 + 1;
            v35 = v35 + 1100;
        } while (v36 < *(int32_u *)v2);
    }
    *(uint64_u *)&local_d0[8] = v34;
    v40 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_1485702f0));
    v41 = *(uint8_t *)&g_146b15fa0;
    v42 = ((struct s_140032520_35 *)(*(ptr_u *)&g_1485702f8));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v43 = *(ptr_u *)&local_98[16];
    v44 = (void *)v40->f0xc68_64;
    v45 = (void *)v40->f0xc70_64;
    v46 = ((struct s_140004430_0 *)(*(ptr_u *)v43));
    v47 = v34 - 16;
    *(uint8_t *)v47 = v41;
    v48 = v34 - 8;
    *(uint32_u *)v48 = 0;
    sub_14517acd0(v44, v45, v46, v42, __unset(stack_28), __unset(stack_30));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v49 = ((struct s_140004430_0 *)(*(ptr_u *)v43));
    if (v49->f0x1237d_8 != 5) {
        v49->f0x1237d_8 = 5;
        v49->f0x12520_64 = ((uint32_t)(v49->f0x123fd_8 != 5) << 18) | (v49->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(int32_u *)v2 >= 1) {
        *(ptr_u *)&local_d0[16] = v32;
        v50 = 0;
        v51 = 1048;
        do {
            v52 = (void *)v32->f0x8_64;
            v53 = ((char *)(v52)) + v50 * 1100;
            v54 = *(uint32_u *)(((char *)(v53)) + 1092);
            if (v54 == 0) goto continue_b88;
            v55 = ((char *)(v53)) + 1040;
            if (*(uint32_u *)v55 == 0) goto continue_b88;
            v56 = ((char *)(v53)) + 8;
            if (*(uint32_u *)v56 < 2) goto continue_b88;
            v57 = ((uint64_t)(sub_1404181e0(v54)));
            if (v57 == 0) goto continue_b88;
            v58 = *(ptr_u *)&local_d0[8];
            *(uint64_u *)&local_98[8] = v57;
            v59 = *(uint64_u *)(((char *)(v58)) + (v50 << 3));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v60 = *(uint16_u *)&g_148570302;
            if (v60 != 0) {
                v61 = (uint32_t)v60 >> 2;
                v62 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_98[16]));
                v63 = (uint64_t)*(uint32_u *)v56 << 5;
                *(uint8_t *)v48 = 0;
                *(uint64_u *)v47 = 32;
                sub_144d9dcc0(v62, v60, ((void *)(v59)), v63, __unset(stack_28), __unset(stack_30));
                sub_144d9dcb0(v62, v60, 0);
                *(uint16_u *)(((char *)((void *)v62)) + (v61 << 1) + 0x6200) = 0;
            }
            v64 = (struct s_1433704d0_49 *)sub_1452d8be0(*(uint32_u *)(*(uint64_u *)&local_98[8] + 52));
            *(uint64_u *)local_98 = 0;
            v65 = (struct s_1433704d0_50 *)sub_140134770(v64->f0x28_64, local_98);
            if (v65 == NULL) {
                v65 = ((struct s_1433704d0_50 *)(*(ptr_u *)&g_14a92da38));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v66 = *(uint16_u *)&g_148570304;
            if (v66 != 0) {
                v67 = (uint32_t)v66 >> 2;
                v68 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_98[16]));
                v69 = v65->f0x28_64;
                v70 = (uint64_t)v68 + (v67 << 3) + 64;
                if (*(uint64_u *)v70 != v69) {
                    *(uint64_u *)v70 = v69;
                    v68->f0x20_64 = v68->f0x20_64 | ((uint64_t)1 << ((uint8_t)v66 & 3));
                    *(ptr_u *)&local_98[8] = v64;
                    sub_144d9dcb0(v68, v66, 0);
                    v64 = ((struct s_1433704d0_49 *)(*(ptr_u *)&local_98[8]));
                    *(uint16_u *)(((char *)((void *)v68)) + (v67 << 1) + 0x6200) = 0;
                }
            }
            *(v256_u *)&local_168[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_168 = v256(0, 0, 0, 0);
            v71 = *(uint32_u *)v55;
            if (__builtin_expect(!!(v71 != 0), 0)) {
                v72 = ((char *)(v52)) + v51;
                v73 = ((uint64_t)v71 << 2) + ((uint64_t)v71 << 3);
                v74 = 0;
                v75 = (uint64_t)local_168;
                do {
                    v76 = ((char *)(v72)) + v74;
                    v74 = v74 + 12;
                    v77 = v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v76)) - 4), (uint128_t)*(uint64_u *)v76, 0, 0, 4, 5);
                    *(uint128_u *)v75 = v_shuffle32x4(v77, v77, 0, 2, 7, 5);
                    v75 = v75 + 16;
                } while (v73 != v74);
            }
            v78 = *(uint128_u *)&g_148570324;
            v79 = *(ptr_u *)&local_98[16];
            v80 = v_shuffle64x2(v78, *(uint128_u *)&g_148570320, 0, 2);
            *(uint64_u *)&local_168[64] = v64->f0x0_64;
            v81 = *(v256_t *)&g_146170020;
            *(uint32_u *)&local_168[72] = f32_to_i64_trunc(1000.0f * v64->f0x8_f32);
            v82 = ((struct s_1433704d0_53 *)(*(ptr_u *)local_98));
            v83 = *(uint128_u *)(((char *)((void *)v64)) + 12);
            v84 = zext256_32(v64->f0x1c_32);
            v85 = v_shuffle32x8(concat256_128(v_shuffle32x4(v83, v83, 1, 2, 7, 7), v_shuffle32x4(v_shuffle32x4(v80, v78, 2, 0, 5, 7), v83, 0, 1, 2, 4)), v_shuffle32x8(v84, v84, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
            __unknown("unlifted vpermps",   trunc128_256(v85),   trunc128_256(v81),   extract128_256(v85, 128),   extract128_256(v81, 128),   &v86,   &v87);
            *(v256_u *)&local_168[76] = concat256_128(v86, v87);
            if (v82 != NULL) {
                *(uint32_u *)&local_168[112] = (uint32_t)((*(uint64_u *)(v65->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                *(uint32_u *)&local_168[116] = (int8_t)v82->f0x10_8;
                *(uint32_u *)&local_168[120] = (int8_t)v82->f0x14_8;
                *(uint64_u *)&local_168[128] = v82->f0x0_64;
                *(uint32_u *)&local_168[136] = v82->f0x18_32;
                *(uint32_u *)&local_168[140] = v82->f0x1c_32;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v88 = *(uint16_u *)&g_148570300;
            if (v88 != 0) {
                v89 = (uint32_t)v88 >> 2;
                v90 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_98[16]));
                sub_144da8e20(v90, v88, sub_144e3d460(v90, v88, local_168, 144));
                *(uint16_u *)(((char *)((void *)v90)) + (v89 << 1) + 0x70c0) = 0;
                v79 = *(ptr_u *)&local_98[16];
            }
            *(uint32_u *)local_a8 = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)&local_a8[4] = *(uint32_u *)v56;
            *(uint32_u *)&local_a8[8] = (uint32_t)2 << (v64->f0x20_8 & 0x1f);
            v91 = *(float_u *)(((char *)(v53)) + 1096) / v64->f0x30_f32;
            *(uint32_u *)&local_a8[12] = ~(uint128_t)(uint32_t)-(int32_t)(v91 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v91)), 0, 32);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144da1210(((struct s_14005d3e0_34 *)(*(uint64_u *)v79)), ((struct s_140121c70_1 *)(local_a8)), 4, 0);
            v92 = *(uint32_u *)v56;
            v93 = v64->f0x20_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v94 = ((struct s_140004430_0 *)(*(ptr_u *)v79));
            v95 = *(uint32_u *)v55;
            if (v94->f0x12320_64 != 0) {
                v94->f0x12320_64 = 0;
                v94->f0x12522_8 = v94->f0x12522_8 | 0x80;
            }
            if (v94->f0x12530_32 != 0) {
                *(v256_t *)(((char *)((void *)v94)) + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)(((char *)((void *)v94)) + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)(((char *)((void *)v94)) + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)(((char *)((void *)v94)) + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)(((char *)((void *)v94)) + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)(((char *)((void *)v94)) + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)(((char *)((void *)v94)) + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)(((char *)((void *)v94)) + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v94)) + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v94)) + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v94)) + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v94)) + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v94)) + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v94)) + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v94)) + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v94)) + 0x12618) = v256(0, 0, 0, 0);
                v94->f0x12523_8 = v94->f0x12523_8 | 0x20;
            }
            v94->f0x12530_32 = 0;
            sub_144f54050(v94, (uint32_t)(((uint64_t)((v92 - 1) << (v93 & 0x1f)) << 1) + 2), ((void *)(v95)), 0);
            if ((*(uint32_u *)v94->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v94) != 0) {
                    v96 = (void *)v94->f0x12198_64;
                    while ((*(uint32_u *)v96 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v96, 0, 1);
                    }
                    sub_140056cb0(v94, __noarg, __noarg);
                }
            }
            v32 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_d0[16]));
        continue_b88:
            v50 = v50 + 1;
            v51 = v51 + 1100;
        } while (v50 < (int32_t)v32->f0x4_32);
    }
    sub_140bb7b00();
    v97 = *(uint64_u *)&local_d0[32];
    ((fn_t)*(uint64_u *)&local_291[65])(v97);
    v98 = *(uint64_u *)&local_291[81];
    if (v98 != 0) {
        ((fn_t)v98)(v97);
    }
    v99 = *(uint64_u *)&local_d0[24];
    ((fn_t)*(uint64_u *)&local_2f9[65])(v99);
    v100 = *(uint64_u *)&local_2f9[81];
    if (v100 != 0) {
        v100 = ((fn_t)v100)(v99);
    }
    return v100;
}

struct s_143371320_16 *sub_143371320(struct s_143371320_0 *a1)
{
    uint8_t v1, v8;
    uint64_t v2, v4, v5, v9, v10;
    struct s_143371320_16 *v3;
    uint16_t v6, v7;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)a1->f0x0_64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_140e5e650_16 *)(*(ptr_u *)v2));
    if (__builtin_expect(!!(v3->f0x1236c_8 != v1), 0)) {
        v3->f0x1236c_8 = v1;
        v4 = v3->f0x12520_64;
        if (v3->f0x123ec_8 == v1) {
            v5 = v4 & 0xfffffffffff7ffff;
        } else {
            v5 = v4 | 0x80000;
        }
        v3->f0x12520_64 = v5;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_140e5e650_16 *)(*(ptr_u *)v2));
    }
    v6 = *(uint16_u *)a1->f0x8_64;
    if (v3->f0x1236e_16 != v6) {
        v3->f0x1236e_16 = v6;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v6) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_140e5e650_16 *)(*(ptr_u *)v2));
    }
    v7 = *(uint16_u *)a1->f0x10_64;
    if (v3->f0x12378_16 != v7) {
        v3->f0x12378_16 = v7;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140e5e650_16 *)(*(ptr_u *)v2));
    }
    v8 = *(uint8_t *)a1->f0x18_64;
    if (v3->f0x1237d_8 == v8) {
        return v3;
    }
    v3->f0x1237d_8 = v8;
    v9 = v3->f0x12520_64;
    if (__builtin_expect(!!(v3->f0x123fd_8 == v8), 0)) {
        v10 = v9 & 0xfffffffffffbffff;
    } else {
        v10 = v9 | 0x40000;
    }
    v3->f0x12520_64 = v10;
    return v3;
}

void sub_143371500(void)
{
    if (*(uint64_u *)&g_14a943760 != 0) {
        sub_14578a6f0(); return;
    }
    return;
}

uint64_t sub_143371510(struct s_143371510_0 *a1)
{
    struct s_143371510_33 *v1;
    uint32_t v2, v12, v14, v17, v28, v31, v32, v49;
    uint64_t v3, v11, v13, v15, v16, v21, v23, v29, v30, v43, v44, v45, v46, v55;
    uint8_t v4, v9, v26;
    struct s_143371510_35 *v5;
    uint128_t v6, v22, v25, v33, v34, v35, v37, v38, v39, v40, v47, v52, v53, v54;
    bool v7, v18;
    void *v8;
    struct s_143371510_36 *v10;
    float v19, v20, v24, v41, v42;
    struct s_143371510_37 *v27;
    struct s_144e40a00_0 *v36;
    struct s_140b6c9d0_0 *v48;
    struct s_143371510_38 *v50;
    struct s_143371510_39 *v51;
    uint8_t local_165;
    uint8_t local_164[12];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[24];
    uint8_t local_c0[24];

    v1 = (struct s_143371510_33 *)sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143371510_33 *)sub_1406cfe30(v1->f0x10_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 == 0) {
        v4 = 0;
    } else if ((*(uint8_t *)(v3 + 41) & 0x40) != 0) {
        v4 = 1;
    } else {
        v4 = (*(uint8_t *)(v3 + 181) & 0x40) >> 6;
    }
    v5 = (struct s_143371510_35 *)sub_14093a530(v2);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v6 = 0;
    } else {
        v6 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v5->f0x1e4_f32) & 0x3f800000;
    }
    v7 = v4 != 0;
    v8 = (void *)(v7 ? (uint64_t)v1 + 100 : (uint64_t)v1 + 64);
    if (__builtin_expect(!!(*(uint8_t *)v8 == 0), 0)) {
        return (uint64_t)v8;
    }
    v9 = a1->f0x30_8;
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
    v11 = v10->f0x8_32;
    v12 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v11) << 2;
    v13 = v12 >> 5;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v9 << 4)) + (v13 << 2)) >> (v12 & 0x1f)) & 1)) {
        return v12;
    }
    v14 = *(uint32_u *)(((char *)((void *)v1)) + 12);
    v15 = VCALL(a1, 81)(a1, v13, v11);
    if ((uint8_t)v15 == 0) {
        return v15;
    }
    v16 = sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_118)), v14);
    if (*(uint8_t *)local_118 == 0) {
        return v16;
    }
    v17 = *(uint32_u *)&local_118[4];
    if (v17 == -1) {
        return v16;
    }
    v18 = v4 == 0;
    if (v18) {
        v19 = *(float_u *)(((char *)((void *)v1)) + 68);
    } else {
        v19 = *(float_u *)(((char *)((void *)v1)) + 104);
    }
    v20 = v19 * v19;
    local_148 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_148, local_d8);
    v21 = ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_d8, 0,   &v22);
    if (as_f32((uint32_t)v22) > v20) {
        return v21;
    }
    sub_145025b00(local_118, a1, v17, 0, 0, 1);
    local_128 = *(uint128_t *)&local_118[48];
    v23 = sub_1402e94b0(a1, ((struct s_1400044d0_16 *)(&local_128)), local_164);
    if ((uint8_t)v23 == 0) {
        return v23;
    }
    v24 = *(float_u *)local_164;
    if (__builtin_expect(!!(v24 == 0.0f), 0)) {
        return v23;
    }
    v25 = *(uint128_t *)&local_118[16];
    local_165 = 0;
    v26 = a1->f0x30_8;
    v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3))));
    v28 = (uint32_t)(((uint64_t)a1 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
    v29 = *(uint32_u *)(v7 ? (uint64_t)v1 + 108 : (uint64_t)v1 + 72);
    *(uint32_u *)local_c0 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_c0[4] = 0;
    *(ptr_u *)&local_c0[8] = a1;
    *(uint64_u *)&local_c0[16] = 0;
    v30 = ((uint64_t)(sub_140058310(((struct s_140001830_35 *)(local_c0)), v29, &local_165, 0, 0, 0)));
    if (v30 == 0) {
        return v30;
    }
    *(uint64_u *)&local_164[4] = v30;
    v31 = *(uint32_u *)(v7 ? (uint64_t)v1 + 112 : (uint64_t)v1 + 76);
    v32 = *(uint32_u *)(v18 ? (uint64_t)v1 + 80 : (uint64_t)v1 + 116);
    v33 = v_shuffle32x4(v_fmul32x4(v25, u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))));
    v36 = (struct s_144e40a00_0 *)sub_144e63d10(a1->f0x9c_32);
    if (__builtin_expect(!!(v36 == NULL), 0)) {
        v37 = 0;
    } else {
        sub_144e40a00(v36, &local_138);
        v38 = local_138;
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
        v42 = as_f32(rsqrtss(as_u32(v41)));
        v37 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v41), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v42 * v42 * v41, -0.5f, 0.5f), v42, v42) * v41), 0, 32);
    }
    v43 = v18 ? (uint64_t)v1 + 96 : (uint64_t)v1 + 132;
    v44 = v7 ? (uint64_t)v1 + 128 : (uint64_t)v1 + 92;
    v45 = v7 ? (uint64_t)v1 + 124 : (uint64_t)v1 + 88;
    v46 = v18 ? (uint64_t)v1 + 84 : (uint64_t)v1 + 120;
    v47 = sub_144e8f130(v37, v31, v32);
    v48 = ((struct s_140070be0_32 *)(*(ptr_u *)&local_164[4]));
    sub_144e90390(v48, 0xf997622b, v47);
    sub_144e90390(v48, 0xbca972d6, sub_144e8f130(f32_min_x86(v24, 2.0f), *(uint32_u *)v46, *(uint32_u *)v45));
    sub_144e90390(v48, 0x2cc3c399, sub_144e8f130(v35, *(uint32_u *)v44, *(uint32_u *)v43));
    v49 = a1->f0x9c_32;
    v50 = (struct s_143371510_38 *)sub_1450ea6d0(v49);
    v51 = (struct s_143371510_39 *)sub_144db7b80(v49);
    if (v50 == NULL) {
        v52 = 0;
        v53 = 0;
    } else {
        v52 = v50->f0x68_32;
        v53 = v50->f0x84_32;
    }
    if (v51 == NULL) {
        v54 = 0;
    } else if ((v51->f0x14_8 & 0x20) == 0) {
        v54 = 0;
    } else {
        v54 = 0x3f800000;
    }
    sub_144e90390(v48, 0x2e89519e, v52);
    sub_144e90390(v48, 0xf03798d8, v53);
    sub_144e90390(v48, 0xec0c1be6, v54);
    sub_144e90390(v48, 0x5bb959a4, v6);
    v55 = sub_144e90590(v48, a1, v17, 0, 0);
    local_158 = *(uint128_t *)&v1->f0x10_32;
    sub_140d507d0(v48, &local_158);
    if (local_165 != 1) {
        v1 = (struct s_143371510_33 *)v55;
    } else {
        v1 = (struct s_143371510_33 *)sub_140b6c9d0(v48);
    }
    return (uint64_t)v1;
}

void sub_143371a60(struct s_143371a60_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_143371a60_33 *v1;
    struct s_143371a60_34 *v2;
    uint128_t v3, v10, v13, v14, v15, v16;
    float v4, v17, v18;
    uint32_t v5, v8, v11;
    uint8_t v6;
    struct s_143371a60_35 *v7;
    struct s_143371a60_36 *v9;
    struct s_144e40a00_0 *v12;
    uint8_t local_109;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[24];
    uint8_t local_90[24];
    uint8_t local_78[72];

    v1 = (struct s_143371a60_33 *)sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143371a60_34 *)sub_144059910(v1->f0x14_32);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x0_8 == 0) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x34_8 & 1) == 0), 0)) {
        return;
    }
    local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_f8, local_a8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_a8, 0,   &v3);
    v4 = v2->f0x2c_f32;
    if (((a4 > 9) | (as_f32((uint32_t)v3) > v4 * v4)) != 0) {
        return;
    }
    v5 = *(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)a4 << 2) + 4);
    if (v5 == 0) {
        return;
    }
    v6 = a1->f0x30_8;
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_90 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_90[4] = 0;
    *(ptr_u *)&local_90[8] = a1;
    *(uint64_u *)&local_90[16] = 87;
    v9 = (struct s_143371a60_36 *)sub_140058310(((struct s_140001830_35 *)(local_90)), v5, &local_109, 0, 0, 0);
    if (v9 == NULL) {
        return;
    }
    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    local_c8 = *(uint128_t *)a2;
    v10 = *(uint128_t *)a3;
    local_108 = v10;
    sub_1454f4db0(local_78, &local_c8, &local_108, &local_b8);
    sub_144e911f0(v9, local_d8, local_78);
    v11 = a1->f0xa0_32;
    sub_1452303e0(v9, v11);
    v9->f0x400_8 = 1;
    v9->f0x424_32 = v11;
    v12 = (struct s_144e40a00_0 *)sub_144e63d10(a1->f0x9c_32);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        sub_144e40a00(v12, &local_e8);
        v14 = local_e8;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32);
    }
    sub_144e90390(v9, 0xf997622b, sub_144e8f130(v13, v2->f0x30_32, v2->f0x34_32));
    if (local_109 == 1) {
        sub_140b6c9d0(v9);
    }
    return;
}

void sub_143371cc0(void *a1)
{
    struct s_140b6c9d0_0 *v1;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    if ((uint8_t)sub_141325980(0xddc1d669, 0, 0, &local_28, 0x3f800000) == 0) {
        v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(0xddc1d669, 0);
        if (v1 != NULL) {
            local_38 = *(uint128_t *)a1;
            sub_1402dde10(v1, local_48, &local_38);
            sub_140b6c9d0(v1);
            local_58 = *(uint128_t *)a1;
            sub_14108d630(0xddc1d669, 0, 0, &local_58, 0x3f000000);
        }
    }
    return;
}

void sub_143371d60(void *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v8;
    bool v4;
    v256_t v6, v7;

    v1 = *(uint32_u *)&g_149defc80;
    v2 = *(uint32_u *)&g_149defc84;
    for (;;) {
        if ((uint32_t)v2 == v1) break;
        v3 = atomic_cas32((uint64_t)&g_149defc84, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 == v3) {
            v6 = *(v256_u *)a1;
            v7 = *(v256_u *)(((char *)(a1)) + 32);
            v8 = (uint64_t)(uint32_t)v5 * 80;
            *(v256_u *)(g_149defcc0 + v8) = *(v256_u *)(((char *)(a1)) + 48);
            *(v256_u *)(g_149defcb0 + v8) = v7;
            *(v256_u *)(g_149defc90 + v8) = v6;
            break;
        }
        v2 = v5;
    }
    return;
}

void sub_143371dc0(struct s_143371dc0_0 *a1, struct s_143371dc0_1 *a2)
{
    struct s_143371dc0_32 *v1;
    uint32_t v2, v7, v19;
    struct s_143371dc0_33 *v3;
    struct s_143371dc0_35 *v4;
    struct s_144ec0f30_0 *v5;
    struct s_143371dc0_34 *v6;
    uint64_t v8, v10, v11, v12, v14;
    int32_t v9;
    uint8_t v13, v16, v18, v24;
    struct s_143371dc0_36 *v15;
    struct s_144ec2da0_0 *v17;
    uint128_t v20, v21, v22, v23;
    float v25;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[12];

    if (a1 == NULL || a1->f0xc0_16 == 3) {
        return;
    }
    v1 = (struct s_143371dc0_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_143371dc0_33 *)sub_140394a60(((struct s_140394a80_0 *)(sub_144eb3780(v2))), a1);
        if (v3 != NULL && (v3->f0x30_8 & 0x20) != 0) {
            if ((uint8_t)(v1->f0xfa_8 - 9) > 2) goto L_1433720a4;
            v4 = (struct s_143371dc0_35 *)v1->f0x20_64;
            if (v4 != NULL && (int8_t)v4->f0x408_8 <= -1) goto L_1433720a4;
        }
        v5 = (struct s_144ec0f30_0 *)sub_144e25990(v2);
        v6 = (struct s_143371dc0_34 *)sub_144f1bf10(v2);
        if (v6 == NULL) {
            sub_144ec0f30(v5, 81);
            sub_144ec0f30(v5, 82);
            sub_144ec0f30(v5, 83);
            sub_144ec0f30(v5, 84);
            sub_144ec0f30(v5, 85);
            sub_144ec0f30(v5, 86);
            sub_144ec0f30(v5, 87);
            sub_144ec0f30(v5, 88);
            sub_144ec0f30(v5, 89);
            sub_144ec0f30(v5, 90);
            sub_144ec0f30(v5, 91);
            sub_144ec0f30(v5, 92);
            sub_144ec0f30(v5, 93);
            sub_144ec0f30(v5, 94);
        } else {
            v7 = 81;
            for (;;) {
                v8 = sub_1450e1ce0(v1->f0x9c_32, a1, 1, 1, 0);
                v9 = (uint32_t)sub_143d20e40(v7);
                if (v9 == -1) {
                    v10 = 0xffffffff;
                } else {
                    v10 = (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + ((int64_t)v9 << 1));
                }
                v11 = ((uint64_t)(sub_144ed5cb0(v6->f0x24_32, ((void *)(v6->f0x30_64)), v10)));
                v12 = sub_141439960(v6, (uint32_t)v8);
                v13 = (v11 == v12) & ((v12 != 0) & (v11 != 0));
                if ((uint8_t)sub_144ec04e0(v6, v7) != 0 && v13 != 0) goto L_1433720a4;
                v14 = sub_144ec0f30(v5, v7);
                if (((v13 ^ 1) | ((uint16_t)v14 == 0xffff)) == 0) {
                    if ((uint8_t)sub_144eca4e0(v1->f0x9c_32, (uint16_t)v14) != 0) goto L_1433720a4;
                }
                if (v7 == 94) break;
                v7 = v7 + 1;
            }
        }
        v15 = (struct s_143371dc0_36 *)sub_144dd7540(a1->f0x9c_32);
        if (v15 == NULL || v15->f0xb0c_32 != 2) {
            return;
        }
        v16 = v1->f0xfa_8;
        if (v16 == 0) {
            v17 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1->f0x9c_32);
            if (v17 == NULL) {
                v18 = 1;
            } else {
                sub_144ec2da0(v17, ((struct s_140005030_32 *)(local_98)), 0x2071354c00000000);
                v19 = *(uint32_u *)&local_98[4];
                if ((uint8_t)sub_1407f5c70(v19) == 0) {
                    v18 = 1;
                } else {
                    v18 = (uint32_t)sub_1450487d0(*(uint32_u *)local_98, v19) != 51;
                }
            }
            if ((uint8_t)sub_144e68080(v1) != 0 && v18 != 0) {
                return;
            }
        } else if ((uint32_t)v16 - 9 <= 0xfffffffd) {
            return;
        }
    }
L_1433720a4:
    v20 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v21 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_68 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
    local_78 = v20;
    ((__regs_t (*)(FD_ANYARGS))sub_140b202b0)(a2, &local_68, &local_78, 0, 0, 0,   &v23);
    if (!(as_f32((uint32_t)v23) > 0.0f)) {
        return;
    }
    v24 = a2->f0x0_8;
    if (v24 == 6) {
        v25 = as_f32((uint32_t)v23) * 1.5f;
    } else if (v24 == 5) {
        v25 = as_f32((uint32_t)v23) * 0.3f;
    } else if (v24 != 4) {
        v25 = 0.0f;
    } else {
        v25 = as_f32((uint32_t)v23) * 0.06f;
    }
    *(ptr_u *)local_98 = local_50;
    *(ptr_u *)&local_98[8] = (void *)sub_143372460;
    *(ptr_u *)local_50 = a1;
    *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
    *(float_u *)&local_50[8] = v25;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    sub_1402e5b80(19, ((struct s_140007b80_0 *)(local_98)));
    return;
}

void sub_143372180(struct s_143372180_0 *a1, struct s_143372180_1 *a2)
{
    uint128_t v1, v2, v3, v4, v6, v8, v9, v10, v11, v12, v13, v14, v19, v20;
    void *v5;
    float v7, v15, v17, v18;
    uint8_t v16;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    if (sub_144ec8c40(a1->f0x9c_32) == 0) {
        return;
    }
    local_e8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_e8, &local_a8);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v2 = VCALL(a1, 66)(a1, &local_a8);
    v3 = local_a8;
    local_f8 = v3;
    v4 = sub_140b20480(a2, &local_f8);
    v5 = ((char *)((void *)a2)) + 16;
    v6 = *(uint128_t *)v5;
    v7 = a2->f0x44_f32;
    v8 = v_fsub32x4(v6, v3);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v2), f32_sqrt(as_f32((uint32_t)v4))));
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    local_b8 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8), 0x3f800000), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v3);
    local_108 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_140b202b0)(a2, &local_b8, &local_108, 0, 0, 0,   &v14);
    if (!(as_f32((uint32_t)v14) > 0.0f)) {
        return;
    }
    v15 = v7 / as_f32((uint32_t)v2);
    v16 = a2->f0x0_8;
    if (__builtin_expect(!!(v16 == 6), 0)) {
        v17 = as_f32((uint32_t)v14) * 1.5f;
    } else if (v16 == 5) {
        v17 = as_f32((uint32_t)v14) * 0.3f;
    } else if (v16 != 4) {
        v17 = 0.0f;
    } else {
        v17 = as_f32((uint32_t)v14) * 0.06f;
    }
    v18 = v17 * *(float_u *)&g_14abbef4c;
    if (!(v15 > 0.5f)) {
        v19 = (uint128_t)as_u32(v7);
    } else {
        ((int8_t (*)(FD_ANYARGS))sub_14506f560)(  &v20);
        if (!(1.0f > as_f32((uint32_t)v20))) {
            v19 = (uint128_t)as_u32(v7);
        } else {
            v18 = v15 * v18;
            *(ptr_u *)local_98 = local_d8;
            *(ptr_u *)&local_98[8] = (void *)sub_143372410;
            *(ptr_u *)local_d8 = a1;
            *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            *(float_u *)&local_d8[8] = v18;
            sub_1402e5b80(19, ((struct s_140007b80_0 *)(local_98)));
            v6 = *(uint128_t *)v5;
            v19 = a2->f0x44_32;
        }
    }
    *(ptr_u *)local_98 = local_d8;
    *(ptr_u *)&local_98[8] = (void *)sub_143372440;
    *(ptr_u *)local_d8 = a1;
    *(float_u *)&local_d8[8] = v18;
    *(ptr_u *)&local_98[16] = (void *)sub_1403a85f0;
    *(uint128_t *)&local_d8[16] = v_shuffle32x4(v6, v19, 0, 1, 2, 4);
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    sub_1402e5b80(19, ((struct s_140007b80_0 *)(local_98)));
    return;
}

float sub_143372410(struct s_143372410_0 *a1)
{
    struct s_145daff70_0 *v1;

    v1 = (struct s_145daff70_0 *)sub_144ec8c40(*(uint32_u *)(a1->f0x0_64 + 156));
    return sub_145daff70(v1, a1->f0x8_32);
}

int32_t sub_143372440(struct s_143372440_0 *a1)
{
    return sub_1439df400(a1->f0x8_32, ((char *)((void *)a1)) + 16, a1->f0x0_64);
}

struct s_143372460_16 *sub_143372460(struct s_143372460_0 *a1)
{
    struct s_143372460_16 *v1;
    float v2, v3, v4, v5, v8;
    uint32_t v6;
    bool v7;

    v1 = (struct s_143372460_16 *)sub_144e726b0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    v2 = v1->f0x3a0_f32;
    v3 = *(float_u *)&g_14abce278;
    v4 = a1->f0x8_f32;
    if (!(1.0f > v2)) {
        if (!(v2 > 1.0f)) {
            v1->f0xbc_8 = 1;
            return v1;
        }
        v5 = f32_fma(-v4, v3, v2);
        v6 = as_u32(v5);
        v7 = !(1.0f > v5);
    } else {
        v8 = f32_fma(v4, v3, v2);
        v6 = as_u32(v8);
        v7 = !(v8 > 1.0f);
    }
    v1->f0x3a0_32 = v6;
    if (!v7) {
        v1->f0x3a0_32 = 0x3f800000;
    }
    v1->f0xbc_8 = 1;
    return v1;
}

uint64_t sub_1433724f0(uint32_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    int32_t v1, v3, v21;
    uint128_t v2, v8, v14, v16;
    void *v4, *v11;
    uint64_t v5, v10, v18, v19, v20, v22, v23, v24;
    v256_t v6, v7, v9, v12, v13, v15;
    struct s_1433724f0_32 *v17;

    v1 = *(uint32_u *)&g_149df5950;
    v2 = v_eq32x4(a4, a4);
    v3 = a1 > 32 ? a1 : 32;
    v4 = (void *)(((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
    *(uint32_u *)&g_149df5950 = v3;
    v5 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = (void *)g_149df5958;
    do {
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)v11 = 0;
        }
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v14, v14, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v11)) + 24) = 0;
        }
        v15 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v16 = extract64_256(v15, 128);
        if (((uint8_t)((v_shuffle64x2(v16, v16, 0, 0) ^ v2) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v11)) + 48) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v15, 128), extract128_256(v15, 128), 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
            *(uint64_u *)(((char *)(v11)) + 72) = 0;
        }
        v10 = v10 + 4;
        v11 = ((char *)(v11)) + 96;
    } while (v5 != v10);
    if (v1 == 0) {
        return (uint64_t)v4;
    }
    v4 = ((char *)((void *)g_149df5958)) + (uint64_t)v4;
    v17 = (struct s_1433724f0_32 *)g_149df5958;
    do {
        v18 = v17->f0x0_64;
        if (v18 == 0) goto continue_1433726dc;
        v19 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
        v21 = *(uint32_u *)&g_149df5950 - 1;
        v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
        v22 = ((uint32_t)(v20 >> 33) ^ (uint32_t)v20) & v21;
        for (;;) {
            v23 = v22 * 24;
            v24 = v23 + (uint64_t)g_149df5958;
            if (*(uint64_u *)v24 == 0) break;
            v22 = v21 & ((uint32_t)((v23 + 24) >> 3) * 0xaaaaaaab);
        }
        *(uint64_u *)v24 = v18;
        *(uint64_u *)(g_149df5960 + v23) = v17->f0x8_64;
        *(uint32_u *)(g_149df5968 + v23) = v17->f0x10_32;
        v17->f0x0_64 = 0;
    continue_1433726dc:
        v17 = ((struct s_14020bbd0_32 *)(((char *)((void *)v17)) + 24));
    } while (v17 != v4);
    return (uint64_t)v4;
}

void sub_143372700(struct s_143372700_0 *a1, struct s_143372700_1 *a2, struct s_143372700_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v3, v4, v5, v8, v9, v14, v16, v18, v23, v26, v27;
    int32_t v2, v12, v15;
    void *v6, *v20, *v22;
    int64_t v7;
    struct s_143372700_32 *v10;
    struct s_143372700_33 *v11;
    struct s_143372700_34 *v13;
    struct s_143372700_35 *v17;
    struct s_143372700_36 *v19;
    uint16_t v21;
    struct s_143372700_37 *v24;
    struct s_1451e7460_0 *v25;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_48 = rax;
    v1 = ((uint64_t)(sub_1450a16e0(a2->f0x9c_32)));
    if (v1 == 0 || (a1->f0x3d_8 & 1) != 0) {
        return;
    }
    local_48 = (uint64_t)a2;
    v2 = a1->f0x1c_32;
    v3 = (int64_t)(int32_t)v2 << 3;
    v4 = (v3 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)&local_48 - v4;
    if ((int32_t)v2 >= 1) {
        v6 = (void *)(v1 + 200);
        v7 = 0;
        do {
            v8 = v5 + (v7 << 3);
            *(uint64_u *)v8 = 0;
            if (v7 >= (int32_t)v2) {
                v9 = 0;
            } else {
                v9 = *(uint32_u *)(a1->f0x20_64 + v7 * 272 + 16);
            }
            v10 = (struct s_143372700_32 *)sub_1427a9f10(((struct s_140183fc0_32 *)(v6)), v9);
            if (v10 == NULL) goto continue_b19;
            v11 = (struct s_143372700_33 *)v10->f0x20_64;
            if (v11 == NULL) goto continue_b19;
            v12 = v11->f0x8_32;
            if (v12 == 0) goto continue_b19;
            v13 = (struct s_143372700_34 *)v11->f0x0_64;
            v14 = (uint64_t)v12 << 3;
            while (v13->f0x4_16 != 0 || v13->f0x6_8 != 2) {
                if (v14 == 8) goto continue_b19;
                v13 = ((struct s_140004ce0_32 *)(((char *)((void *)v13)) + 8));
                v14 = v14 - 8;
            }
            v15 = v13->f0x0_32;
            if ((~v15 & 0x3fffff) == 0) {
                v16 = 0;
                *(uint64_u *)v8 = v16;
            } else {
                v17 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), v15)));
                if (v17 == NULL) {
                    v18 = 0;
                } else {
                    v18 = *(uint64_u *)v17->f0x30_64;
                }
                *(uint64_u *)v8 = v18;
            }
        continue_b19:
            v7 = v7 + 1;
        } while ((uint64_t)v7 != v2);
    }
    v19 = (struct s_143372700_36 *)class_1462e6510__vf36((struct class_1462e6510 *)local_48);
    if (v19 == NULL) {
        return;
    }
    if (v2 <= a3->f0xa_16) {
        a3->f0x8_16 = v2;
        if (v2 == 0) {
            return;
        }
    } else {
        v20 = (void *)a3->f0x0_64;
        v21 = a3->f0x8_16;
        v22 = (void *)sub_144d9c140(8, v3);
        memcpy(v22, v20, (uint32_t)v21 << 3);
        if (v20 != NULL) {
            sub_144d9c130(((uint64_t)(v20)));
        }
        a3->f0xa_16 = v2;
        a3->f0x0_64 = (uint64_t)v22;
        a3->f0x8_16 = v2;
    }
    v23 = 0;
    do {
        v24 = (struct s_143372700_37 *)v19->f0x80_64;
        if (v24 == NULL) {
            v25 = NULL;
        } else {
            v25 = (struct s_1451e7460_0 *)v24->f0x40_64;
        }
        v26 = v23 << 3;
        v27 = sub_1427b9fc0(v25, ((void *)(*(uint64_u *)(v5 + v26))));
        *(uint64_u *)(a3->f0x0_64 + v26) = v27;
        v23 = v23 + 1;
    } while (v2 != v23);
    return;
}

void sub_143372900(struct s_143372900_0 *a1)
{
    int32_t v1, v3, v6, v8;
    struct s_143372900_32 *v2;
    void *v4;
    uint64_t v5, v7, v10, v11;
    bool v9;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0 || (v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    if (*(uint32_u *)&g_149deb7d4 != 0) {
        v4 = (void *)g_149deb7e0;
        v5 = 0;
        do {
            if (v1 == *(uint32_u *)v4) {
                return;
            }
            v5 = v5 + 1;
            v4 = ((char *)(v4)) + 64;
        } while (v5 < *(uint32_u *)&g_149deb7d4);
    }
    v6 = *(uint32_u *)&g_149deb7d0;
    v7 = *(uint32_u *)&g_149deb7d4;
    for (;;) {
        if ((uint32_t)v7 == v6) {
            return;
        }
        v8 = atomic_cas32((uint64_t)&g_149deb7d4, (uint32_t)v7, (uint32_t)(v7 + 1));
        v9 = (uint32_t)v7 == v8;
        v10 = v9 ? v7 : (uint64_t)v8;
        if ((uint32_t)v7 != v8) {
            v7 = v10;
        } else {
            break;
        }
    }
    v11 = (uint64_t)(uint32_t)v10 << 6;
    *(uint32_u *)(g_149deb7e0 + v11) = a1->f0x0_32;
    *(v256_u *)(g_149deb7f0 + v11) = *(v256_u *)(((char *)((void *)a1)) + 16);
    *(uint32_u *)(g_149deb810 + v11) = a1->f0x30_32;
    return;
}

void sub_1433729e0(void *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;

    v1 = *(uint32_u *)&g_149debbe0;
    v2 = *(uint32_u *)&g_149debbe4;
    for (;;) {
        if ((uint32_t)v2 == v1) break;
        v3 = atomic_cas32((uint64_t)&g_149debbe4, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 == v3) {
            *(uint32_u *)(g_149debbe8 + ((uint64_t)(uint32_t)v5 << 2)) = *(uint32_u *)a1;
            break;
        }
        v2 = v5;
    }
    return;
}

struct s_143372a20_16 *sub_143372a20(void *a1, uint64_t a2, struct s_143372a20_2 *a3)
{
    struct s_143372a20_16 *v1, *v6;
    uint32_t v2, v4, v5;
    struct s_143372a20_32 *v3;

    v1 = ((struct s_1400f9050_37 *)(*(ptr_u *)a1));
    if (a3 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    v1->f0x8_32 = v2;
    v5 = (uint32_t)a3->f0x98_16 & 0x180;
    a3->f0x98_16 = v5;
    sub_1400b5ab0(v5, a3->f0xa4_32);
    v6 = ((struct s_1400f9050_37 *)(*(ptr_u *)a1));
    v6->f0x4_32 = 0xffffffff;
    return v6;
}

void sub_143372aa0(void)
{
    *(uint8_t *)&g_149dd8f64 = 1;
    return;
}

uint64_t sub_143372ab0(struct s_143372ab0_0 *a1, int32_t a2)
{
    return (int64_t)a2 * 1840 + a1->f0x10_64;
}

int8_t sub_143372ac0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return (*(uint8_t *)(((char *)(a2)) + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 480 + 3638) & 8) == 0;
}

void sub_143372af0(void)
{
    sub_143372b00(); return;
}

void sub_143372b00(void)
{
    void *v1;
    uint64_t v2, v5, v16, v17;
    struct s_143372b00_36 *v3;
    struct s_143372b00_38 *v4;
    int32_t v6;
    struct s_144e6cf90_0 *v7;
    struct s_143372b00_41 *v8;
    struct s_143372b00_42 *v9;
    bool v10, v13;
    struct s_143372b00_44 *v11, *v18;
    struct s_143372b00_35 *v12, *v15, *v19, *v21;
    struct s_143372b00_46 *v14, *v20;
    uint8_t local_78[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = (struct s_143372b00_36 *)sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    sub_144fa7a70(((struct s_140004430_0 *)(v3->f0x8_64)), 26);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    if (__builtin_expect(!!(v4->f0x715_8 == 0), 0)) {
        *(uint64_u *)local_78 = 0x3f800000;
        *(uint64_u *)&local_78[8] = 0;
        *(uint64_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[16] = 0x3f80000000000000;
        *(uint64_u *)&local_78[32] = 0;
        *(uint64_u *)&local_78[40] = 0x3f800000;
        *(uint128_t *)&local_78[48] = 0;
        sub_144e3d5c0(v4, local_78, 0);
    }
    v4->f0x715_8 = 1;
    v5 = (uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 4;
    v6 = *(uint32_u *)(g_149dd7e84 + v5);
    v7 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a943760 + 0x29550)));
    v8 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)v7)) + ((uint64_t)(uint32_t)sub_144e6cf90(v7) << 3) + 64)));
    v9 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14a9253d0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = v8 == NULL;
    if (!v10) {
        v11 = (struct s_143372b00_44 *)v8->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_78[4] = v8->f0x16_16;
            *(uint32_u *)local_78 = v8->f0x12_32;
            v12->f0x121a4_8 = 1;
            sub_144dbce00(v12, 1, v11, ((struct s_140037f30_1 *)(local_78)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = v9 == NULL;
    if (!v13) {
        v14 = (struct s_143372b00_46 *)v9->f0x8_64;
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_78[4] = v9->f0x16_16;
            *(uint32_u *)local_78 = v9->f0x12_32;
            v15->f0x121a4_8 = 1;
            sub_144dbce00(v15, 1, v14, ((struct s_140037f30_1 *)(local_78)), 261);
        }
    }
    if (v6 >= 1) {
        v16 = (uint64_t)(uint32_t)v6 << 3;
        v17 = 0;
        do {
            sub_145475be0(v3, ((struct s_140005030_32 *)(*(uint64_u *)(g_149dd7e88 + v5) + v17)));
            v17 = v17 + 8;
        } while (v16 != v17);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!v10) {
        v18 = (struct s_143372b00_44 *)v8->f0x8_64;
        if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v19 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_78[4] = v8->f0x16_16;
            *(uint32_u *)local_78 = v8->f0x12_32;
            v19->f0x121a4_8 = 1;
            sub_144dbce00(v19, 1, v18, ((struct s_140037f30_1 *)(local_78)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!v13) {
        v20 = (struct s_143372b00_46 *)v9->f0x8_64;
        if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v21 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_78[4] = v9->f0x16_16;
            *(uint32_u *)local_78 = v9->f0x12_32;
            v21->f0x121a4_8 = 1;
            sub_144dbce00(v21, 1, v20, ((struct s_140037f30_1 *)(local_78)), 259);
        }
    }
    sub_144fa7a90(((struct s_140004430_0 *)(v3->f0x8_64))); return;
}

void sub_143372e10(void)
{
    sub_143372e20(); return;
}

void sub_143372e20(void)
{
    void *v1, *v11, *v13, *v14, *v15, *v16, *v17, *v18, *v20, *v45, *v66;
    uint64_t v2, v3, v5, v7, v10, v12, v19, v25, v32, v34, v42, v57, v59, v60, v63, v70, v71, v74, v75;
    struct s_143372e20_36 *v4;
    struct s_143372e20_35 *v6, *v24, *v33, *v39, *v41, *v44, *v47, *v53, *v55, *v58, *v62, *v64, *v68,
        *v69, *v73;
    struct s_143372e20_38 *v8, *v9;
    struct s_143372e20_40 *v21;
    uint16_t v22, v31, v40, v56, v61, v72;
    bool v23, v37, v51;
    struct s_143372e20_43 *v26;
    uint32_t v27, v43;
    struct s_143372e20_44 *v28;
    uint8_t v29, v30;
    struct s_144e6cf90_0 *v35;
    struct s_143372e20_45 *v36;
    struct s_143372e20_47 *v38, *v46;
    struct s_143372e20_51 *v48;
    struct s_143372e20_52 *v49;
    struct s_143372e20_53 *v50;
    struct s_143372e20_54 *v52, *v67;
    struct s_143372e20_56 *v54;
    struct s_14248ca90_1 *v65;
    uint32_t local_1bc;
    uint8_t local_1b8[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 11);
    v3 = sub_14200bbb0();
    v4 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_149dd7f20));
    v5 = *(uint8_t *)(g_149dd7fdf + (uint8_t)v3);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(32);
    }
    v6 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v7 = v4->f0xc70_64 + (uint64_t)((*(uint32_u *)(v4->f0xc68_64 + (v5 << 2)) >> 15) & 0x1ff) * 24;
    v6->f0x12298_64 = v7;
    v8 = ((struct s_140004430_0 *)(*(ptr_u *)(v4->f0xc60_64 + ((uint64_t)*(uint8_t *)(v7 + 5) << 3))));
    v9 = (struct s_143372e20_38 *)v6->f0x10_64;
    if (v9 != v8) {
        if (v8 == NULL || v9 == NULL) {
            v10 = 0x700002f0ff;
        } else {
            v11 = (void *)v9->f0xe8_64;
            if (v11 == NULL) {
                v12 = 4113;
            } else {
                v13 = (void *)v8->f0xe8_64;
                if (v13 == NULL) {
                    v12 = 4113;
                } else if (*(uint64_u *)v11 != *(uint64_u *)v13) {
                    v12 = 4113;
                } else if (v8->f0x108_8 != v9->f0x108_8) {
                    v12 = 4113;
                } else {
                    v12 = 0;
                }
            }
            v14 = (void *)v9->f0xf0_64;
            if (v14 == NULL) {
                v12 = v12 | 0x2022;
            } else {
                v15 = (void *)v8->f0xf0_64;
                if (v15 == NULL) {
                    v12 = v12 | 0x2022;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v15) {
                    v12 = v12 | 0x2022;
                } else if (v8->f0x109_8 != v9->f0x109_8) {
                    v12 = v12 | 0x2022;
                }
            }
            v16 = (void *)v9->f0xf8_64;
            if (v16 == NULL) {
                v12 = v12 | 0x4044;
            } else {
                v17 = (void *)v8->f0xf8_64;
                if (v17 == NULL) {
                    v12 = v12 | 0x4044;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v17) {
                    v12 = v12 | 0x4044;
                } else if (v8->f0x10a_8 != v9->f0x10a_8) {
                    v12 = v12 | 0x4044;
                }
            }
            v18 = (void *)v9->f0x100_64;
            if (v18 == NULL) {
                v19 = v12 | 0x8088;
                v10 = v19 | 0x20000;
            } else {
                v20 = (void *)v8->f0x100_64;
                if (v20 == NULL) {
                    v12 = v12 | 0x8088;
                } else if (*(uint64_u *)v18 != *(uint64_u *)v20) {
                    v12 = v12 | 0x8088;
                } else if (v8->f0x10b_8 != v9->f0x10b_8) {
                    v12 = v12 | 0x8088;
                }
                v10 = v12 | 0x20000;
            }
        }
        v6->f0x10_64 = (uint64_t)v8;
        v6->f0x20_64 = v6->f0x20_64 | v10;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    if (__builtin_expect(!!(v21->f0x715_8 == 0), 0)) {
        *(uint64_u *)local_1b8 = 0x3f800000;
        *(uint64_u *)&local_1b8[8] = 0;
        *(uint64_u *)&local_1b8[24] = 0;
        *(uint64_u *)&local_1b8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_1b8[32] = 0;
        *(uint64_u *)&local_1b8[40] = 0x3f800000;
        *(uint128_t *)&local_1b8[48] = 0;
        sub_144e3d5c0(v21, local_1b8, 0);
    }
    v21->f0x715_8 = 1;
    v22 = *(uint16_u *)&g_149dd8040;
    v23 = v22 == 0;
    if (!v23) {
        memset(local_1b8, 0, 384);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v25 = (uint32_t)v22 >> 2;
        sub_144da8e20(v24, v22, sub_144e3d460(v24, v22, local_1b8, 384));
        *(uint16_u *)(((char *)((void *)v24)) + (v25 << 1) + 0x70c0) = 0;
    }
    sub_145338ca0(0);
    sub_145338ef0(1, 255);
    v26 = ((struct s_140b1a1d0_0 *)(*(ptr_u *)&g_14a943760));
    v27 = *(uint32_u *)(((char *)((void *)v26)) + ((uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 2) + 0x29544);
    local_1bc = v27;
    v28 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v29 = v28->f0x8_8;
    if (v27 == 0) {
        v30 = v29;
    } else {
        if (v29 == 0) {
            sub_1455db994();
        }
        v31 = *(uint16_u *)&g_149dd8006;
        if (v31 != 0) {
            v32 = sub_144d9f3c0(42);
            v33 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v34 = (uint32_t)v31 >> 2;
            sub_144d9dcb0(v33, v31, sub_144e51990(v33, v31, &local_1bc, 4, (uint32_t)v32 >> 3, 0));
            *(uint16_u *)(((char *)((void *)v33)) + (v34 << 1) + 0x6200) = 0;
        }
        v35 = (struct s_144e6cf90_0 *)v26->f0x29550_64;
        v36 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)v35)) + ((uint64_t)(uint32_t)sub_144e6cf90(v35) << 3) + 64)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v37 = v36 == NULL;
        if (!v37) {
            v38 = (struct s_143372e20_47 *)v36->f0x8_64;
            if ((uint16_t)(v38->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v39 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                *(uint16_u *)&local_1b8[4] = v36->f0x16_16;
                *(uint32_u *)local_1b8 = v36->f0x12_32;
                v39->f0x121a4_8 = 1;
                sub_144dbce00(v39, 1, v38, ((struct s_140037f30_1 *)(local_1b8)), 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v40 = *(uint16_u *)&g_149dd7fe2;
        if (v40 != 0) {
            v41 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v42 = (uint64_t)v41 + ((uint64_t)((uint32_t)v40 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v42 != (uint64_t)v36) {
                *(ptr_u *)v42 = v36;
                v41->f0x20_64 = v41->f0x20_64 | ((uint64_t)16 << ((uint8_t)v40 & 3));
            }
        }
        v43 = (local_1bc + 63) >> 6;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v44 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v44->f0x121a4_8 = 1;
        sub_140056a20(v44, v43, 1, 1);
        if (__builtin_expect(!!((*(uint32_u *)v44->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v44) != 0) {
                v45 = (void *)v44->f0x12198_64;
                while ((*(uint32_u *)v45 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v45, 0, 1);
                }
                sub_140056cb0(v44, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (!v37) {
            v46 = (struct s_143372e20_47 *)v36->f0x8_64;
            if ((uint16_t)(v46->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v47 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                *(uint16_u *)&local_1b8[4] = v36->f0x16_16;
                *(uint32_u *)local_1b8 = v36->f0x12_32;
                v47->f0x121a4_8 = 1;
                sub_144dbce00(v47, 1, v46, ((struct s_140037f30_1 *)(local_1b8)), 259);
            }
        }
        v48 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v30 = v48->f0x8_8;
    }
    v49 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a92d450));
    v50 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14a9253d0));
    if (v30 == 0) {
        sub_1455db994();
    }
    v51 = v50 == NULL;
    if (!v51) {
        v52 = (struct s_143372e20_54 *)v50->f0x8_64;
        if ((uint16_t)(v52->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v53 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_1b8[4] = v50->f0x16_16;
            *(uint32_u *)local_1b8 = v50->f0x12_32;
            v53->f0x121a4_8 = 1;
            sub_144dbce00(v53, 1, v52, ((struct s_140037f30_1 *)(local_1b8)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v54 = ((struct s_140032520_39 *)(*(ptr_u *)&g_149dd7fb0));
    if (v54 != NULL) {
        if ((uint16_t)(v54->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v55 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v55->f0x121a4_8 = 1;
            *(uint32_u *)local_1b8 = 0xffffffff;
            *(uint16_u *)&local_1b8[4] = 0xffff;
            sub_144dbce00(v55, 1, v54, ((struct s_140037f30_1 *)(local_1b8)), 262);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v56 = *(uint16_u *)&g_149dd8006;
    if (v49 == NULL) {
        v57 = 0;
    } else {
        v57 = v49->f0x28_64;
    }
    if (v56 != 0) {
        v58 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v59 = (uint32_t)v56 >> 2;
        v60 = (uint64_t)v58 + (v59 << 3) + 64;
        if (*(uint64_u *)v60 != v57) {
            *(uint64_u *)v60 = v57;
            v58->f0x20_64 = v58->f0x20_64 | ((uint64_t)1 << ((uint8_t)v56 & 3));
            sub_144d9dcb0(v58, v56, 0);
            *(uint16_u *)(((char *)((void *)v58)) + (v59 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v61 = *(uint16_u *)&g_149dd7fe2;
    if (v61 != 0) {
        v62 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v63 = (uint64_t)v62 + ((uint64_t)((uint32_t)v61 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v63 != (uint64_t)v50) {
            *(ptr_u *)v63 = v50;
            v62->f0x20_64 = v62->f0x20_64 | ((uint64_t)16 << ((uint8_t)v61 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v64 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v65 = ((struct s_140094360_1 *)(*(ptr_u *)&g_149dd7fb0));
    v64->f0x121a4_8 = 1;
    sub_14248ca90(v64, v65, 0);
    if ((*(uint32_u *)v64->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v64) != 0), 0)) {
            v66 = (void *)v64->f0x12198_64;
            while ((*(uint32_u *)v66 & 0xe000000) != 0x2000000) {
                sub_140037a50(v66, 0, 1);
            }
            sub_140056cb0(v64, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!v51) {
        v67 = (struct s_143372e20_54 *)v50->f0x8_64;
        if ((uint16_t)(v67->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v68 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_1b8[4] = v50->f0x16_16;
            *(uint32_u *)local_1b8 = v50->f0x12_32;
            v68->f0x121a4_8 = 1;
            sub_144dbce00(v68, 1, v67, ((struct s_140037f30_1 *)(local_1b8)), 259);
        }
    }
    if (!v23) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v69 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v70 = (uint32_t)v22 >> 2;
        v71 = (uint64_t)v69 + (v70 << 3) + 0x5540;
        if (*(uint64_u *)v71 != 0) {
            *(uint64_u *)v71 = 0;
            v69->f0x20_64 = v69->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v22 & 3));
            sub_144da8e20(v69, v22, 0);
            *(uint16_u *)(((char *)((void *)v69)) + (v70 << 1) + 0x70c0) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v72 = *(uint16_u *)&g_149dd8006;
    if (v72 != 0) {
        v73 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v74 = (uint32_t)v72 >> 2;
        v75 = (uint64_t)v73 + (v74 << 3) + 64;
        if (*(uint64_u *)v75 != 0) {
            *(uint64_u *)v75 = 0;
            v73->f0x20_64 = v73->f0x20_64 | ((uint64_t)1 << ((uint8_t)v72 & 3));
            sub_144d9dcb0(v73, v72, 0);
            *(uint16_u *)(((char *)((void *)v73)) + (v74 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    return;
}

void sub_143373750(struct s_143373780_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424;
    *(uint32_u *)v1 = 11;
    sub_143373780(a1);
    *(uint32_u *)v1 = 0;
    return;
}

void sub_143373780(struct s_143373780_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15;
    struct s_143373780_34 *v7;
    int32_t v8;
    struct s_143373780_38 *v10;
    uint8_t v11;
    uint8_t local_178[104];
    uint8_t local_f9[89];
    uint8_t local_91[89];

    sub_144fa7a70(((struct s_140004430_0 *)(a1->f0x8_64)), 27);
    v1 = (uint64_t)local_f9 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = a1;
    }
    v2 = (uint64_t)&local_178[15] & 0xfffffffffffffff0;
    *(ptr_u *)&local_f9[65] = (void *)sub_143373aa0;
    *(ptr_u *)&local_f9[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_f9[81] = (void *)sub_140004380;
    if (v2 == 0) {
        v3 = (uint64_t)sub_143373aa0;
        v4 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v2 = *(uint64_u *)v1;
        v3 = *(uint64_u *)&local_f9[65];
        v4 = *(uint64_u *)&local_f9[81];
    }
    *(uint64_u *)&local_178[80] = v3;
    *(ptr_u *)&local_178[88] = (void *)sub_1401167b0;
    *(uint64_u *)&local_178[96] = v4;
    v5 = (uint64_t)local_91 & 0xfffffffffffffff0;
    if (v5 != 0) {
        *(uint64_u *)v5 = *(uint64_u *)v2;
        v3 = *(uint64_u *)&local_178[80];
        v4 = *(uint64_u *)&local_178[96];
    }
    *(uint64_u *)&local_91[65] = v3;
    *(ptr_u *)&local_91[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_91[81] = v4;
    if (v4 != 0) {
        ((fn_t)v4)(v2, v4, v3);
    }
    v6 = *(uint64_u *)&local_f9[81];
    if (v6 != 0) {
        ((fn_t)v6)(v1);
    }
    v7 = ((struct s_140545f50_0 *)(*(ptr_u *)(*(uint64_u *)&g_149dd7f28 + 8)));
    v8 = *(uint32_u *)(g_149dd7e84 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 4));
    if (v8 >= 1) {
        sub_142016130();
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
        v10 = ((struct s_140031a00_35 *)(*(ptr_u *)v9));
        if (__builtin_expect(!!(v10->f0x715_8 == 0), 0)) {
            *(uint64_u *)local_178 = 0x3f800000;
            *(uint64_u *)&local_178[8] = 0;
            *(uint64_u *)&local_178[16] = 0x3f80000000000000;
            *(uint64_u *)&local_178[24] = 0;
            *(uint64_u *)&local_178[32] = 0;
            *(uint64_u *)&local_178[40] = 0x3f800000;
            *(uint128_t *)&local_178[48] = 0;
            sub_144e3d5c0(v10, local_178, 0);
        }
        v10->f0x715_8 = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452a0a00(((void *)(*(uint64_u *)v9)), a1);
        v11 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
        VCALL(a1, 26)(a1, *(uint16_u *)&g_149dd800a, *(uint64_u *)(*(uint64_u *)&g_149dd7f50 + 40));
        VCALL(a1, 26)(a1, *(uint16_u *)&g_149dd800c, *(uint64_u *)(*(uint64_u *)&g_149dd7f60 + 40));
        VCALL(a1, 26)(a1, *(uint16_u *)&g_149dd8012, *(uint64_u *)(*(uint64_u *)&g_149dd7f70 + 40));
        VCALL(a1, 26)(a1, *(uint16_u *)&g_149dd8014, *(uint64_u *)(*(uint64_u *)&g_149dd7f80 + 40));
        if (*(uint16_u *)g_149dd7fe8 != 0 && *(uint16_u *)&g_149dd7fea != 0) {
            VCALL(a1, 64)(a1, *(uint64_u *)(*(uint64_u *)&g_149dd7f38 + 8), 5);
            VCALL(a1, 18)(a1, *(uint16_u *)(g_149dd7fe8 + ((uint64_t)(v7->f0x3f_8 != 42) << 1)), *(uint64_u *)&g_149dd7f38);
        }
        v12 = ((uint32_t)v11 << 4) + (uint64_t)g_149dd7e88;
        v13 = 0;
        v14 = (uint32_t)v8;
        do {
            sub_143373ab0(a1, ((struct s_140005030_32 *)(*(uint64_u *)v12 + v13)));
            v13 = v13 + 8;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    ((fn_t)*(uint64_u *)&local_91[65])(v5);
    v15 = *(uint64_u *)&local_91[81];
    if (v15 != 0) {
        ((fn_t)v15)(v5);
    }
    return;
}

uint64_t sub_143373aa0(void *a1)
{
    return sub_144fa7a90(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)a1 + 8))));
}

void sub_143373ab0(struct s_143373ab0_0 *a1, struct s_143373ab0_1 *a2)
{
    struct s_144e6b160_1 *v1;
    struct s_143373ab0_32 *v2;
    struct s_143373ab0_33 *v3;
    int32_t v4, v6;
    uint64_t v5, v7, v8, v13, v14, v15;
    uint8_t v9;
    void *v10;
    uint128_t v11;
    struct s_143373ab0_35 *v12;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[8];

    v1 = (struct s_144e6b160_1 *)sub_144e40400(a2->f0x0_32);
    v2 = (struct s_143373ab0_32 *)sub_144ed1510(a2->f0x4_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v3 = (struct s_143373ab0_33 *)v2->f0x90_64;
    v4 = (uint32_t)sub_144f19160(((void *)(v3->f0x370_64)), v3->f0x378_16);
    if (v4 - 1 > 4) {
        return;
    }
    v5 = v3->f0x180_64;
    v6 = (uint32_t)v5 & 0x38000000;
    if (popcnt32(v6) != 1) {
        v7 = 0;
    } else {
        v7 = *(uint64_u *)(v3->f0x188_64 + (popcnt64(((uint64_t)v6 - 1) & v5) << 3));
    }
    sub_144f191c0(((struct s_140a6eb60_34 *)(v1)), v2);
    v8 = *(uint16_u *)&g_149dd7ffe;
    *(uint32_u *)&local_48[4] = v4;
    *(uint32_u *)local_48 = 0;
    VCALL(a1, 23)(a1, v8, local_48, 16);
    sub_144e6c270(a1, v2, ((struct s_140040ec0_56 *)(&g_149dd8016)), ((struct s_1407f0320_2 *)(&g_149dd8026)));
    sub_144e6b160(a1, v1, v2, v7, ((uint64_t)(&g_149dd802c)), *(uint16_u *)&g_149dd8040, 0);
    v9 = *(uint8_t *)(g_149dd7fd8 + (v3->f0x411_8 == 2));
    v10 = ((char *)((void *)v2)) + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7);
    v11 = *(uint128_t *)(((char *)(v10)) + 704);
    local_68 = *(uint128_t *)(((char *)(v10)) + 720);
    local_58 = v11;
    if ((uint8_t)sub_144fde050(&local_58, &local_68) == 0) {
        v9 = *(uint8_t *)(g_149dd7fda + (v3->f0x411_8 == 2));
    }
    v12 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_149dd7f20));
    v13 = v9;
    v14 = (uint64_t)*(uint8_t *)(v12->f0xc70_64 + (uint64_t)((*(uint32_u *)(v12->f0xc68_64 + (v13 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3;
    VCALL(a1, 12)(a1, *(uint64_u *)(v12->f0xc60_64 + v14), v13, 2319);
    v15 = sub_14501ab30(v2);
    VCALL(a1, 45)(a1, *(uint64_u *)&g_149dd7fa0, (uint32_t)(uint16_t)v15 << 5);
    sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
    VCALL(a1, 21)(a1, *(uint16_u *)&g_149dd7ffe);
    return;
}

void sub_143373ce0(void)
{
    void *v1, *v2, *v3, *v4, *v5;
    struct s_143373ce0_37 *v6;
    uint64_t local_28;

    if (*(uint8_t *)&g_149dd8f31 == 1) {
        if ((uint8_t)sub_1415de0e0() != 0) {
            v1 = *(ptr_u *)&g_149dd8f28;
            local_28 = (uint64_t)&g_149dd7e20;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v2 = (void *)*(uint64_t __seg_gs *)0x58;
            sub_145378ae0(((struct s_140066da0_32 *)(*(uint64_u *)v1)), ((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)v2 + 4776))), &local_28, ((uint64_t)(sub_143373e90)));
            v3 = *(ptr_u *)&g_149dd8f28;
            local_28 = (uint64_t)&g_149dd7e20;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            sub_145207e20(((struct s_140066da0_32 *)(*(uint64_u *)v3)), ((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)v4 + 4360))), &local_28, ((uint64_t)(sub_143373e90)));
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            sub_143373750(((struct s_140031a00_0 *)(sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)v5 + 4360)))))));
            local_28 = (uint64_t)&g_149dd7e20;
            v6 = ((struct s_14047e030_33 *)(*(ptr_u *)&g_149dd8f28));
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1453d5db0(((struct s_1400095e0_35 *)(v6->f0x8_64)), ((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360))), &local_28, ((uint64_t)(sub_143373ea0)));
            return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_143373750(((struct s_140031a00_0 *)(sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))))))); return;
}

uint64_t sub_143373e90(void *a1, struct s_144fe92d0_1 *a2)
{
    return sub_144fe92d0(((void *)(*(uint64_u *)a1)), a2);
}

uint64_t sub_143373ea0(void *a1, struct s_142016140_1 *a2)
{
    return sub_142016140(((struct s_142016140_0 *)(*(uint64_u *)a1)), a2);
}

void sub_143373eb0(void)
{
    uint8_t v1;
    struct s_143373eb0_33 *v2;
    struct s_144e39d60_1 *v3;
    uint64_t local_18;

    if (*(uint8_t *)&g_149dd8f31 != 1) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_1415de0e0();
    }
    v2 = ((struct s_141f6d490_35 *)(*(ptr_u *)&g_149dd8f28));
    local_18 = (uint64_t)&g_149dd7e20;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_1408cf630(v3, ((uint64_t)(&local_18)), ((uint64_t)(sub_143373ea0)));
    } else {
        sub_144e39d60(((struct s_140066da0_32 *)(v2->f0x8_64)), v3, &local_18, ((uint64_t)(sub_143373ea0)));
    }
    return;
}

int8_t sub_143373f50(void *a1, uint64_t a2, struct s_143373f50_2 *a3)
{
    uint64_t v1;

    v1 = sub_14556a970(a3, *(uint64_u *)*(uint64_u *)a1);
    if ((uint8_t)v1 != 0) {
        a3->f0x3c0_8 = a3->f0x3c0_8 | 2;
    }
    return v1;
}

void sub_143373f80(void *a1, uint64_t a2, struct s_14591cff0_0 *a3)
{
    if (__builtin_expect(!!((uint8_t)sub_14556a970(a3, *(uint64_u *)*(uint64_u *)a1) != 0), 0)) {
        sub_14591cff0(a3); return;
    }
    return;
}

void sub_143373fb0(struct s_143373fb0_0 *a1, uint64_t a2, struct s_14591cff0_0 *a3)
{
    uint32_t v1, v3, v7, v9, v11, v12, v13, v16, v19, v21, v22, v26, v27;
    uint64_t v2, v6, v14, v15, v23, v24, v29;
    bool v4, v8;
    void *v5, *v18;
    struct s_143373fb0_32 *v10;
    uint8_t v17, v20;
    struct s_143373fb0_33 *v25;
    struct s_14016a100_1 *v28;
    uint8_t local_34[4];
    uint64_t local_30;

    v1 = (uint32_t)sub_144e98420(((uint64_t)(a3)));
    if (v1 == 0) {
        return;
    }
    v2 = sub_145037ab0();
    v3 = *(uint32_u *)&g_1487598bc;
    v4 = v3 == (uint32_t)v2 + 1;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = NULL;
    } else {
        v6 = v3;
        for (;;) {
            if ((int32_t)v6 <= 0) {
                v7 = atomic_cas32((uint64_t)&g_1487598bc, (uint32_t)v6, (uint32_t)(v6 - 1));
                v8 = (uint32_t)v6 == v7;
                if (v8) {
                    v5 = (void *)&g_1487598bc;
                    break;
                }
            }
            pause();
            v6 = *(uint32_u *)&g_1487598bc;
        }
    }
    v9 = *(uint32_u *)&g_1487598c0;
    if (v9 == 0) {
        v10 = NULL;
    } else {
        v11 = v9 - 1;
        v12 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v14 = *(uint64_u *)&g_1487598c8;
        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
        v15 = ((v13 >> 16) ^ v13) & v11;
        v16 = *(uint32_u *)(v14 + (v15 << 4));
        v17 = v16 != 0;
        if (__builtin_expect(!!(((v16 == v1) | (v16 == 0)) == 0), 0)) {
            v18 = (void *)(v14 + 16);
            for (;;) {
                v15 = (uint32_t)(((v15 << 4) + (uint64_t)v18 - v14) >> 4) & v11;
                v19 = *(uint32_u *)(v14 + (v15 << 4));
                v20 = v19 != 0;
                v17 = v20;
                if ((v20 & (v19 != v1)) == 0) break;
            }
        }
        if (v17 == 0) {
            v10 = NULL;
        } else {
            v10 = ((struct s_141985040_1 *)(*(ptr_u *)(v14 + (v15 << 4) + 8)));
        }
    }
    if (!v4) {
        v21 = atomic_add32((uint64_t)v5, 1);
    }
    if (v10 == NULL) {
        return;
    }
    v22 = v10->f0x4_32;
    v23 = (uint64_t)v22 & 0x1ffff;
    if (v23 == 0x1ffff) {
        v24 = 0;
    } else {
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
        if (v25 == NULL) {
            v24 = 0;
        } else {
            v26 = v25->f0x30_32;
            v27 = *(uint32_u *)(v25->f0x28_64 + (v23 << 2));
            v24 = (((v22 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v25->f0x8_32 * (uint32_t)v23 + v25->f0x0_64 : 0;
        }
    }
    v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1->f0x0_64));
    if (v24 == (uint64_t)v28) {
        sub_14016a100(((struct s_14016a100_0 *)(&local_30)), v28, v10->f0x38_32);
        v29 = sub_140b6e8e0(((struct s_1400016d0_33 *)(*(uint64_u *)a1->f0x0_64)), local_30, local_34);
        if (__builtin_expect(!!((uint32_t)v29 == *(uint32_u *)a1->f0x8_64), 0)) {
            sub_14591cff0(a3);
        }
    }
    return;
}

uint128_t sub_143374190(struct s_143374190_0 *a1, uint64_t a2, struct s_143374190_2 *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 576), *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(a1->f0x10_f32 > as_f32((uint32_t)v4)) || (a3->f0x3bd_8 & 0x10) != 0), 1)) {
        return v4;
    }
    return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_14591cff0)(((struct s_140070be0_32 *)(a3)))));
}

void sub_1433741e0(void)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[8] = (void *)sub_143374220;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144f11d80(((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_143374220(uint64_t a1, uint64_t a2, struct s_143374220_2 *a3)
{
    if (__builtin_expect(!!((a3->f0x3bd_8 & 0x10) == 0), 0)) {
        sub_14591cff0(((struct s_140070be0_32 *)(a3))); return;
    }
    return;
}

void sub_143374240(uint64_t a1, void *a2, struct s_143372700_1 *a3)
{
    uint128_t xmm7;
    uint64_t r9;
    uint32_t v1, v2, v4, v5, v16, v17, v19, v20, v33, v37, v41, v42, v44, v46, v47, v48, v69, v74, v76,
        v77, v80, v83, v85, v87, v95, v97, v99;
    bool v3, v18, v36, v84, v89, v93, v96, v101, v105;
    uint64_t v6, v7, v8, v9, v10, v13, v14, v21, v22, v23, v24, v25, v28, v29, v31, v32, v34, v38, v40,
        v49, v51, v56, v63, v65, v66, v67, v68, v70, v73, v75, v81, v82, v94;
    uint8_t v11, v26;
    void *v12, *v27, *v39, *v43, *v45, *v57, *v72, *v78, *v79;
    struct s_143372700_0 *v15;
    uint128_t v30, v54, v60, v62;
    struct s_143374240_32 *v35, *v64;
    v256_t v50, v52, v53, v55, v58, v59, v61;
    struct s_143374240_33 *v71;
    uint64_t v86, v88, v90, v91, v92, v98, v100, v102, v103, v104;
    uint64_t local_b0;
    uint8_t local_a8[64];

    *(ptr_u *)&local_a8[24] = a2;
    if (a2 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_149df7228;
    for (;;) {
    continue_b2:
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_149df7228, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149df7240;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v5 = v4 - 1;
                v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
                v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
                v8 = *(uint64_u *)&g_149df7248;
                v9 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v5;
                v10 = *(uint64_u *)(v8 + (v9 << 5));
                if (((v10 == a1) | (v10 == 0)) != 0) {
                    v11 = v10 != 0;
                } else {
                    v12 = (void *)(v8 + 32);
                    do {
                        v9 = (uint32_t)(((v9 << 5) + (uint64_t)v12 - v8) >> 5) & v5;
                        v13 = v9 << 5;
                        v14 = *(uint64_u *)(v8 + v13);
                        v11 = v14 != 0;
                    } while (v14 != 0 && v14 != a1);
                }
                if (v11 != 0) {
                    sub_140323580(((struct s_14002cd70_36 *)(&g_149df7228))); return;
                }
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_149df7228)));
            v15 = ((struct s_143372700_0 *)(*(ptr_u *)&local_a8[24]));
            *(uint32_u *)&local_a8[16] = 0;
            *(uint64_u *)&local_a8[8] = 0;
            *(ptr_u *)local_a8 = v15;
            sub_143372700(v15, a3, ((struct s_140123730_33 *)(&local_a8[8])));
            v16 = *(uint32_u *)&g_149df7228;
            for (;;) {
            continue_b20:
                if (__builtin_expect(!!((v16 & 0x10000ff) == 0), 1)) {
                    v17 = atomic_cas32((uint64_t)&g_149df7228, v16, v16 | 0x1000000);
                    v18 = v16 == v17;
                    if (v16 != v17) {
                        v16 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                        continue;
                    }
                    v19 = *(uint32_u *)&g_149df7240;
                    if (__builtin_expect(!!(v19 != 0 && a1 != 0), 0)) {
                        v20 = v19 - 1;
                        v21 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
                        v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
                        v23 = *(uint64_u *)&g_149df7248;
                        v24 = ((uint32_t)(v22 >> 33) ^ (uint32_t)v22) & v20;
                        v25 = *(uint64_u *)(v23 + (v24 << 5));
                        if (((v25 == a1) | (v25 == 0)) != 0) {
                            v26 = v25 != 0;
                        } else {
                            v27 = (void *)(v23 + 32);
                            do {
                                v24 = (uint32_t)(((v24 << 5) + (uint64_t)v27 - v23) >> 5) & v20;
                                v28 = v24 << 5;
                                v29 = *(uint64_u *)(v23 + v28);
                                v26 = v29 != 0;
                            } while (v29 != 0 && v29 != a1);
                        }
                        if (v26 != 0) goto L_b72;
                    }
                    v30 = v_eq32x4(xmm7, xmm7);
                    v31 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
                    *(v256_u *)&local_a8[32] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                    v32 = ((v31 >> 33) ^ v31) * 0xc4ceb9fe1a85ec53;
                    v33 = (uint32_t)(v32 >> 33) ^ (uint32_t)v32;
                    v34 = v19;
                    for (;;) {
                        v35 = ((struct s_1402bc5b0_0 *)(*(ptr_u *)&g_149df7248));
                        v36 = (uint32_t)v34 == 0;
                        if (!v36) {
                            v37 = v34 - 1;
                            v38 = v37 & v33;
                            v39 = ((char *)((void *)v35)) + (v38 << 5);
                            v40 = *(uint64_u *)v39;
                            if (v40 != a1) {
                                while (v40 != 0) {
                                    v38 = (uint32_t)(((uint64_t)v39 - (uint64_t)v35 + 32) >> 5) & v37;
                                    v39 = ((char *)((void *)v35)) + (v38 << 5);
                                    v40 = *(uint64_u *)v39;
                                    if (v40 == a1) goto L_b68;
                                }
                                if (*(uint32_u *)&g_149df7244 != (uint32_t)v34 * 75 / 100) break;
                                goto L_b45;
                            }
                        L_b68:
                            v41 = v34;
                            v42 = v38;
                            for (; v41 != v42; v41 = v37, v42 = v38, v38 = (uint32_t)(v38 + 1)) {
                                if (*(uint64_u *)(((char *)((void *)v35)) + ((uint64_t)(uint32_t)v38 << 5)) != 0) {
                                    v43 = *(ptr_u *)&local_a8[24];
                                    v44 = atomic_add32((uint64_t)v43, 1);
                                    goto L_b72;
                                }
                            }
                            v45 = *(ptr_u *)&local_a8[24];
                            v46 = atomic_add32((uint64_t)v45, 1);
                            goto L_b72;
                        }
                    L_b45:
                        v47 = v34 << 1;
                        v48 = v47 < 33 ? 32 : v47;
                        v49 = sub_144d9c140(8, (uint64_t)v48 << 5);
                        v50 = *(v256_u *)&local_a8[32];
                        *(uint64_u *)&g_149df7248 = v49;
                        *(uint32_u *)&g_149df7240 = v48;
                        v51 = ((uint64_t)v48 + 3) & 0xfffffffffffffffc;
                        v52 = zext256_64((uint64_t)v48 - 1);
                        v53 = v_shuffle64x4(v52, v52, 0, 0, 0, 0);
                        v54 = trunc128_256(v53) ^ u128(0x8000000000000000, 0x8000000000000000);
                        v55 = xor256(v53, v50);
                        v56 = 0;
                        v57 = (void *)(v49 + 96);
                        do {
                            v58 = v_shuffle64x4(zext256_64(v56), zext256_64(v56), 0, 0, 0, 0);
                            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v58) ^ u128(0x8000000000000000, 0x8000000000000000), v54) & 1) != 0) {
                                *(uint64_u *)(((char *)(v57)) - 96) = 0;
                            }
                            v59 = or256(v58, v256(0x3, 0x2, 0x1, 0x0));
                            v60 = v_sgt64x2(trunc128_256(v59) ^ u128(0x8000000000000000, 0x8000000000000000), v54);
                            if (((uint8_t)((v_shuffle32x4(v60, v60, 2, 2, 2, 2) ^ v30) >> 32) & 1) != 0) {
                                *(uint64_u *)(((char *)(v57)) - 64) = 0;
                            }
                            v61 = v_sgt64x4(xor256(v59, v50), v55);
                            v62 = extract64_256(v61, 128);
                            if (((uint8_t)((v_shuffle64x2(v62, v62, 0, 0) ^ v30) >> 64) & 1) != 0) {
                                *(uint64_u *)(((char *)(v57)) - 32) = 0;
                            }
                            if (((uint8_t)((v_shuffle32x4(extract128_256(v61, 128), extract128_256(v61, 128), 2, 2, 2, 2) ^ v30) >> 96) & 1) != 0) {
                                *(uint64_u *)v57 = 0;
                            }
                            v56 = v56 + 4;
                            v57 = ((char *)(v57)) + 128;
                        } while (v51 != v56);
                        if (!v36) {
                            v63 = ((uint64_t)(uint32_t)v34 << 5) + (uint64_t)v35;
                            v64 = v35;
                            do {
                                v65 = v64->f0x0_64;
                                if (v65 == 0) goto continue_b64;
                                v66 = *(uint64_u *)&g_149df7248;
                                v67 = ((v65 >> 33) ^ v65) * 0xff51afd7ed558ccd;
                                v68 = ((v67 >> 33) ^ v67) * 0xc4ceb9fe1a85ec53;
                                v69 = *(uint32_u *)&g_149df7240 - 1;
                                v70 = ((uint32_t)(v68 >> 33) ^ (uint32_t)v68) & v69;
                                v71 = (struct s_143374240_33 *)(v66 + (v70 << 5));
                                if (v71->f0x0_64 != 0) {
                                    v72 = (void *)(v66 + 32);
                                    do {
                                        v70 = (uint32_t)(((v70 << 5) + (uint64_t)v72 - v66) >> 5) & v69;
                                        v71 = (struct s_143374240_33 *)(v66 + (v70 << 5));
                                    } while (v71->f0x0_64 != 0);
                                }
                                v71->f0x0_64 = v65;
                                *(uint128_u *)(((char *)((void *)v71)) + 8) = *(uint128_u *)(((char *)((void *)v64)) + 8);
                                v71->f0x18_32 = v64->f0x18_32;
                                v64->f0x10_64 = 0;
                                v64->f0x18_32 = 0;
                                v64->f0x0_64 = 0;
                            continue_b64:
                                v64 = ((struct s_1402bc5b0_0 *)(((char *)((void *)v64)) + 32));
                            } while ((uint64_t)v64 != v63);
                        }
                        if (v35 != NULL) {
                            sub_144d9c130(((uint64_t)(v35)));
                        }
                        v34 = *(uint32_u *)&g_149df7240;
                    }
                    *(uint64_u *)v39 = a1;
                    *(uint32_u *)&g_149df7244 = *(uint32_u *)&g_149df7244 + 1;
                    v73 = *(uint64_u *)&g_149df7248;
                    v74 = *(uint32_u *)&g_149df7240;
                    v75 = (uint64_t)v39 - v73;
                    v76 = v75 >> 5;
                    if (v74 != (uint32_t)(v75 >> 5)) {
                        for (;;) {
                            if (*(uint64_u *)(v73 + ((uint64_t)v76 << 5)) != 0) break;
                            v77 = v76 + 1;
                            if (v74 == v77) {
                                v76 = v74;
                                break;
                            }
                            v76 = v77;
                        }
                    }
                    v78 = (void *)(v73 + ((uint64_t)v76 << 5));
                    *(uint128_u *)(((char *)(v78)) + 8) = *(uint128_t *)local_a8;
                    *(uint32_u *)(((char *)(v78)) + 24) = *(uint32_u *)&local_a8[16];
                    *(uint64_u *)&local_a8[8] = 0;
                    v79 = *(ptr_u *)&local_a8[24];
                    *(uint16_u *)&local_a8[18] = 0;
                    v80 = atomic_add32((uint64_t)v79, 1);
                L_b72:
                    sub_140465670(((struct s_14002cd70_36 *)(&g_149df7228)));
                    if (*(uint16_u *)&local_a8[18] == 0) {
                        return;
                    }
                    v81 = *(uint64_u *)&local_a8[8];
                    if (v81 == 0) {
                        return;
                    }
                    sub_144d9c130(v81);
                    return;
                }
                v82 = v16;
                v83 = atomic_cas32((uint64_t)&g_149df7228, v16, v16 + 0x10000);
                v84 = v16 == v83;
                if (v16 != v83) {
                    v16 = v84 ? v82 : (uint64_t)v83;
                    continue;
                }
                v85 = ((uint32_t)*(uint64_u *)&g_149df7238 >> 7) & 0xffffff;
                v86 = *(uint64_u *)&g_149df7238;
                v87 = v85;
                while (v87 != 0) {
                    if (__builtin_expect(!!(v86 < 4294967296), 0)) {
                        pause();
                        v86 = *(uint64_u *)&g_149df7238;
                    } else {
                        v88 = atomic_cas64((uint64_t)&g_149df7238, (uint64_t)v86, (uint64_t)(v86 + -4294967296));
                        v89 = v86 == v88;
                        v90 = v89 ? v86 : v88;
                        if (v86 == v90) {
                            v16 = v82;
                            goto continue_b20;
                        }
                        v86 = v90;
                    }
                    v87 = v87 - 1;
                }
                v91 = *(uint64_u *)&g_149df7238;
                do {
                    local_b0 = v91;
                    for (; v91 <= 4294967295; v91 = local_b0) {
                        if ((uint8_t)sub_140006180(&g_149df7238, 1, &local_b0) != 0) {
                            v16 = v82;
                            goto continue_b20;
                        }
                    }
                    v92 = atomic_cas64((uint64_t)&g_149df7238, (uint64_t)v91, (uint64_t)(v91 + -4294967296));
                    v93 = v91 == v92;
                    v91 = v93 ? v91 : v92;
                } while (local_b0 != (uint64_t)v91);
                v16 = v82;
            }
        } else {
            v94 = v1;
            v95 = atomic_cas32((uint64_t)&g_149df7228, v1, v1 + 256);
            v96 = v1 == v95;
            if (v1 != v95) {
                v1 = v96 ? v94 : (uint64_t)v95;
                continue;
            }
            v97 = ((uint32_t)*(uint64_u *)&g_149df7230 >> 7) & 0xffffff;
            v98 = *(uint64_u *)&g_149df7230;
            v99 = v97;
            while (v99 != 0) {
                if (__builtin_expect(!!(v98 < 4294967296), 0)) {
                    pause();
                    v98 = *(uint64_u *)&g_149df7230;
                } else {
                    v100 = atomic_cas64((uint64_t)&g_149df7230, (uint64_t)v98, (uint64_t)(v98 + -4294967296));
                    v101 = v98 == v100;
                    v102 = v101 ? v98 : v100;
                    if (v98 == v102) {
                        v1 = v94;
                        goto continue_b2;
                    }
                    v98 = v102;
                }
                v99 = v99 - 1;
            }
            v103 = *(uint64_u *)&g_149df7230;
            do {
                *(uint64_u *)local_a8 = v103;
                for (; v103 <= 4294967295; v103 = *(uint64_u *)local_a8, r9 = __clobbered_r9) {
                    if ((uint8_t)sub_140006180(&g_149df7230, 1, local_a8) != 0) {
                        r9 = __clobbered_r9;
                        v1 = v94;
                        goto continue_b2;
                    }
                }
                v104 = atomic_cas64((uint64_t)&g_149df7230, (uint64_t)v103, (uint64_t)(v103 + -4294967296));
                v105 = v103 == v104;
                v103 = v105 ? v103 : v104;
            } while (*(uint64_u *)local_a8 != (uint64_t)v103);
            v1 = v94;
        }
    }
}

void sub_143374970(struct s_143374970_0 *a1)
{
    void *v1, *v7, *v9, *v15, *v29, *v42;
    uint64_t v2, v8, v12, v16, v24, v25, v26, v30, v34, v35, v43, v44, v48;
    uint32_t v3, v4, v6, v11, v13, v17, v19, v21, v22, v23, v27, v31, v32, v33, v37, v38, v40, v46, v49,
        v51, v53;
    bool v5, v14, v18, v47, v50, v55, v59;
    struct s_143374970_32 *v10;
    struct s_143374970_33 *v20;
    uint8_t v28;
    struct s_143374970_34 *v36;
    struct s_143374970_35 *v39;
    uint16_t v41;
    struct s_143372700_0 *v45;
    int64_t v52, v54, v56, v57, v58;
    uint8_t local_58[24];

    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 36)(v1);
    *(uint64_u *)&local_58[8] = v2;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_149df7228;
    for (;;) {
    continue_b3:
        if (__builtin_expect(!!((v3 & 0x10000ff) == 0), 1)) {
            v4 = atomic_cas32((uint64_t)&g_149df7228, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(uint32_u *)&g_149df7240;
            v7 = *(ptr_u *)&g_149df7248;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v8 = 0;
            } else {
                v9 = v7;
                v8 = 0;
                while (*(uint64_u *)v9 == 0) {
                    v8 = v8 + 1;
                    if (v6 == v8) {
                        sub_140465670(((struct s_14002cd70_36 *)(&g_149df7228))); return;
                    }
                    v9 = ((char *)(v9)) + 32;
                }
            }
            if ((uint32_t)v8 == v6) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149df7228))); return;
            }
            v10 = ((struct s_143374970_32 *)(((char *)(v7)) + ((uint64_t)(uint32_t)v8 << 5)));
            do {
                v11 = (uint32_t)sub_144e98420(v10->f0x0_64);
                if (v11 != 0) {
                    v12 = sub_145037ab0();
                    v13 = *(uint32_u *)&g_1487598bc;
                    v14 = v13 == (uint32_t)v12 + 1;
                    if (v14) {
                        v15 = NULL;
                    } else {
                        v16 = v13;
                        for (;;) {
                            if ((int32_t)v16 > 0) goto continue_143374b3f;
                            v17 = atomic_cas32((uint64_t)&g_1487598bc, (uint32_t)v16, (uint32_t)(v16 - 1));
                            v18 = (uint32_t)v16 == v17;
                            if (v18) break;
                        continue_143374b3f:
                            pause();
                            v16 = *(uint32_u *)&g_1487598bc;
                        }
                        v15 = (void *)&g_1487598bc;
                    }
                    v19 = *(uint32_u *)&g_1487598c0;
                    if (v19 == 0) {
                        v20 = NULL;
                    } else {
                        v21 = v19 - 1;
                        v22 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
                        v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                        v24 = *(uint64_u *)&g_1487598c8;
                        v25 = ((v23 >> 16) ^ v23) & v21;
                        v26 = v25 << 4;
                        v27 = *(uint32_u *)(v24 + v26);
                        v28 = v27 != 0;
                        if (__builtin_expect(!!(v27 != 0 && v27 != v11), 0)) {
                            v29 = (void *)(v24 + 16);
                            *(ptr_u *)&local_58[16] = v29;
                            for (;;) {
                                v25 = (uint32_t)(((v25 << 4) + (uint64_t)v29 - v24) >> 4) & v21;
                                v30 = v25 << 4;
                                v31 = *(uint32_u *)(v24 + v30);
                                v28 = v31 != 0;
                                if (v31 == 0) break;
                                v29 = *(ptr_u *)&local_58[16];
                                if (v31 == v11) break;
                            }
                        }
                        if (v28 == 0) {
                            v20 = NULL;
                        } else {
                            v20 = ((struct s_140001550_33 *)(*(ptr_u *)(v24 + (v25 << 4) + 8)));
                        }
                    }
                    if (!v14) {
                        v32 = atomic_add32((uint64_t)v15, 1);
                    }
                    if (v20 != NULL) {
                        v33 = v20->f0x4_32;
                        v34 = (uint64_t)v33 & 0x1ffff;
                        if (v34 == 0x1ffff) {
                            v35 = 0;
                        } else {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
                            if (v36 == NULL) {
                                v35 = 0;
                            } else {
                                v37 = *(uint32_u *)(v36->f0x28_64 + (v34 << 2));
                                v38 = v36->f0x30_32;
                                v35 = (((v33 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v38) ^ v38)) != 0 ? 0 : v36->f0x8_32 * (uint32_t)v34 + v36->f0x0_64;
                            }
                        }
                        if (v35 == (uint64_t)a1) {
                            v39 = ((struct s_1403ae7e0_32 *)(*(ptr_u *)&local_58[8]));
                            v40 = atomic_add32((uint64_t)v39, 1);
                            sub_140b7d030(((struct s_1403ae7e0_32 *)(v10->f0x8_64)));
                            v10->f0x8_64 = (uint64_t)v39;
                            v41 = v10->f0x18_16;
                            if (v41 != 0) {
                                v42 = (void *)v10->f0x10_64;
                                v43 = (uint32_t)v41 << 3;
                                v44 = 0;
                                do {
                                    sub_1427ba3d0(*(uint64_u *)(((char *)(v42)) + v44));
                                    v44 = v44 + 8;
                                } while (v43 != v44);
                            }
                            v45 = ((struct s_143372700_0 *)(*(ptr_u *)&local_58[8]));
                            v10->f0x18_16 = 0;
                            sub_143372700(v45, a1, ((struct s_140123730_33 *)(((char *)((void *)v10)) + 16)));
                        }
                    }
                }
                if ((uint32_t)v8 == v6) {
                    v46 = v6;
                    goto continue_b61;
                }
                v46 = (uint32_t)v8 + 1;
                for (;;) {
                    v47 = v46 == v6;
                    if (v46 >= v6) {
                        if (v47) break;
                    } else if (*(uint64_u *)(((char *)(v7)) + ((uint64_t)v46 << 5)) != 0) goto continue_b61;
                    v46 = v46 + 1;
                }
                v46 = v6;
            continue_b61:
                v8 = v46;
                v10 = ((struct s_143374970_32 *)(((char *)(v7)) + (v8 << 5)));
            } while ((uint64_t)v10 != ((uint64_t)*(uint32_u *)&g_149df7240 << 5) + *(uint64_u *)&g_149df7248);
            sub_140465670(((struct s_14002cd70_36 *)(&g_149df7228))); return;
        }
        v48 = v3;
        v49 = atomic_cas32((uint64_t)&g_149df7228, v3, v3 + 0x10000);
        v50 = v3 == v49;
        if (v3 != v49) {
            v3 = v50 ? v48 : (uint64_t)v49;
            continue;
        }
        v51 = ((uint32_t)*(uint64_u *)&g_149df7238 >> 7) & 0xffffff;
        v52 = *(uint64_u *)&g_149df7238;
        v53 = v51;
        while (v53 != 0) {
            if (__builtin_expect(!!(v52 < 4294967296), 0)) {
                pause();
                v52 = *(uint64_u *)&g_149df7238;
            } else {
                v54 = atomic_cas64((uint64_t)&g_149df7238, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
                v55 = v52 == v54;
                v56 = v55 ? v52 : v54;
                if (v52 == v56) {
                    v3 = v48;
                    goto continue_b3;
                }
                v52 = v56;
            }
            v53 = v53 - 1;
        }
        v57 = *(uint64_u *)&g_149df7238;
        do {
            *(uint64_u *)local_58 = v57;
            for (; v57 <= 4294967295; v57 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_149df7238, 1, local_58) != 0) {
                    v3 = v48;
                    goto continue_b3;
                }
            }
            v58 = atomic_cas64((uint64_t)&g_149df7238, (uint64_t)v57, (uint64_t)(v57 + -4294967296));
            v59 = v57 == v58;
            v57 = v59 ? v57 : v58;
        } while (*(uint64_u *)local_58 != (uint64_t)v57);
        v3 = v48;
    }
}

void sub_143374d40(void)
{
    *(uint32_u *)&g_149dd7ea0 = 0;
    return;
}

void sub_143374d50(uint32_t a1, struct s_14192d780_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v10, v11;
    struct s_143374d50_32 *v3, *v8;
    struct s_140d95680_0 *v6, *v9;
    void *v12;
    uint32_t local_84;
    uint8_t local_80[32];
    uint32_t local_60;

    *(uint8_t *)&local_80[8] = 0;
    *(uint64_u *)local_80 = 0;
    *(uint128_u *)&local_80[16] = 0;
    local_60 = 0xfffffff;
    sub_140d957a0(((struct s_140d95680_0 *)(local_80)));
    sub_14192d780(((struct s_140d95680_0 *)(local_80)), a2);
    sub_144d9edb0(*(uint32_u *)&g_147bba9a0, &local_84, a1);
    sub_144fefc40(&local_60, local_84, (__clobbered_r8 & 0xffffffffffff0000) | 40);
    v1 = *(uint32_u *)&g_149dd7e6c;
    if (v1 != *(uint32_u *)&g_149dd7e68) {
        v2 = v1;
        v3 = ((struct s_140d95680_0 *)(*(ptr_u *)&g_149dd7e70));
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_143374d50_32 *)sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5));
        v5 = *(uint32_u *)&g_149dd7e6c;
        if (v5 != 0) {
            v6 = ((struct s_140d95680_0 *)(*(ptr_u *)&g_149dd7e70));
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    v8->f0x8_8 = 0;
                    v8->f0x0_64 = 0;
                    *(uint128_u *)(((char *)((void *)v8)) + 16) = 0;
                    sub_14192d780(v8, v9);
                    sub_1451fb610(((char *)((void *)v8)) + 32, ((char *)((void *)v9)) + 32);
                }
                v8 = ((struct s_140d95680_0 *)(((char *)((void *)v8)) + 40));
                v9 = ((struct s_140d95680_0 *)(((char *)((void *)v9)) + 40));
                v10 = v10 - 40;
            } while (v10 != 0);
            do {
                sub_144fefc30(((char *)((void *)v6)) + 32);
                sub_140d95680(v6);
                v6 = ((struct s_140d95680_0 *)(((char *)((void *)v6)) + 40));
                v7 = v7 - 40;
            } while (v7 != 0);
        }
        v11 = *(uint64_u *)&g_149dd7e70;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(ptr_u *)&g_149dd7e70 = v3;
        *(uint32_u *)&g_149dd7e68 = v4;
        v2 = *(uint32_u *)&g_149dd7e6c;
    }
    *(uint32_u *)&g_149dd7e6c = v2 + 1;
    if (v3 != NULL) {
        v12 = ((char *)((void *)v3)) + (uint64_t)(uint32_t)v2 * 40;
        *(uint8_t *)(((char *)(v12)) + 8) = 0;
        *(uint64_u *)v12 = 0;
        *(uint128_u *)(((char *)(v12)) + 16) = 0;
        sub_14192d780(((struct s_140d95680_0 *)(v12)), ((struct s_140d95680_0 *)(local_80)));
        sub_1451fb610(((char *)(v12)) + 32, &local_60);
    }
    sub_144fefc30(&local_60);
    sub_140d95680(((struct s_140d95680_0 *)(local_80)));
    return;
}

struct s_140d957a0_0 *sub_143374f30(struct s_140d957a0_0 *a1)
{
    void *v1, *v3, *v4;
    uint64_t v2;

    v1 = *(ptr_u *)&g_149dd7e70;
    v2 = *(uint32_u *)&g_149dd7e6c - 1;
    v3 = ((char *)(v1)) + v2 * 40;
    if (v3 != a1) {
        sub_140d957a0(a1);
        sub_14192d780(a1, ((struct s_140d95680_0 *)(v3)));
        sub_144fefc00(((char *)((void *)a1)) + 32, ((char *)(v3)) + 32);
        v2 = *(uint32_u *)&g_149dd7e6c - 1;
        v1 = *(ptr_u *)&g_149dd7e70;
    }
    *(uint32_u *)&g_149dd7e6c = v2;
    v4 = ((char *)(v1)) + v2 * 40;
    sub_144fefc30(((char *)(v4)) + 32);
    sub_140d95680(((struct s_140d95680_0 *)(v4)));
    return a1;
}

uint64_t sub_143374fc0(void *a1, struct s_1404e69f0_1 *a2)
{
    return sub_1404e69f0(((struct s_1404e69f0_0 *)(*(uint64_u *)a1)), a2);
}

void sub_143374fd0(struct s_143374fd0_0 *a1)
{
    uint64_t v1;
    struct s_143374fd0_33 *v2;
    uint64_t local_18;

    v1 = *(uint64_u *)&g_14a943760;
    sub_144fa7a70(((struct s_140004430_0 *)(a1->f0x8_64)), 0);
    sub_144adeb10(v1, a1);
    sub_144fa7a90(((struct s_140004430_0 *)(a1->f0x8_64)));
    sub_143375050(a1);
    v2 = ((struct s_140007210_32 *)(*(ptr_u *)&g_149dd8f20));
    local_18 = (uint64_t)&g_149dd7e20;
    if ((uint8_t)(*(uint8_t *)(a1->f0x8_64 + 0x12295) - 3) <= 253) {
        sub_1406ce2b0(v2->f0x8_64, a1, ((uint64_t)(&local_18)), ((fn_t)(sub_1433759f0)));
    }
    return;
}

void sub_143375050(struct s_143375050_0 *a1)
{
    struct s_143375050_32 *v1;
    void *v2, *v19, *v37, *v40;
    uint64_t v3, v4, v6, v7, v9, v10, v11, v13, v15, v17, v20, v21, v23, v24, v25, v26, v27, v28, v29,
        v30, v32, v33, v34, v35, v38, v41, v43;
    int32_t v5;
    bool v8, v12, v22;
    struct s_144e6cf90_0 *v14;
    struct s_144e6cf90_0 *v16;
    struct s_143375050_34 *v18;
    struct s_144e6cf90_0 *v31;
    struct s_143375050_38 *v36;
    struct s_143375050_43 *v39;
    struct s_144e6cf90_0 *v42;
    uint64_t local_1e8;
    uint8_t local_1d1[89];
    uint8_t local_169[89];
    uint8_t local_101[89];
    uint8_t local_99[89];

    sub_140031a00(a1);
    VCALL(a1, 54)(a1, *(uint64_u *)&g_149dd7f40, 5);
    VCALL(a1, 54)(a1, *(uint64_u *)&g_149dd7f50, 5);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_149dd7fec, *(uint64_u *)&g_149dd7f48);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_149dd7fee, *(uint64_u *)&g_149dd7f58);
    v1 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_149dd7f20));
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)&g_149dd7fdc << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v1->f0xc60_64 + (v3 << 3)), v2, 2319);
    VCALL(a1, 44)(a1, 1, 1, 1);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_149dd7f40, 5);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_149dd7f50, 5);
    sub_143375a00(a1);
    VCALL(a1, 54)(a1, *(uint64_u *)&g_149dd7f90, 6);
    VCALL(a1, 54)(a1, *(uint64_u *)&g_149dd7fb0, 6);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_149dd7f70, 5);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_149dd7f80, 5);
    local_1e8 = *(uint64_u *)&g_14a943760;
    v4 = (uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 4;
    v5 = *(uint32_u *)(g_149dd7e84 + v4);
    sub_144fa7a70(((struct s_140004430_0 *)(a1->f0x8_64)), 26);
    v6 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v6 != 0) {
        *(ptr_u *)v6 = a1;
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143373aa0;
    *(ptr_u *)&local_99[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    v7 = (uint64_t)local_169 & 0xfffffffffffffff0;
    v8 = v7 == 0;
    if (v8) {
        v9 = (uint64_t)sub_143373aa0;
        v10 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v7 = *(uint64_u *)v6;
        v9 = *(uint64_u *)&local_99[65];
        v10 = *(uint64_u *)&local_99[81];
    }
    *(uint64_u *)&local_169[65] = v9;
    *(ptr_u *)&local_169[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_169[81] = v10;
    v11 = (uint64_t)local_1d1 & 0xfffffffffffffff0;
    v12 = v11 == 0;
    if (!v12) {
        *(uint64_u *)v11 = *(uint64_u *)v7;
        v9 = *(uint64_u *)&local_169[65];
        v10 = *(uint64_u *)&local_169[81];
    }
    *(uint64_u *)&local_1d1[65] = v9;
    *(ptr_u *)&local_1d1[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_1d1[81] = v10;
    if (v10 != 0) {
        ((fn_t)v10)(v7, v10, v9);
    }
    v13 = *(uint64_u *)&local_99[81];
    if (v13 != 0) {
        ((fn_t)v13)(v6);
    }
    sub_140031a00(a1);
    VCALL(a1, 52)(a1, *(uint64_u *)&g_149dd7fc8, 5);
    v14 = ((struct s_140004430_0 *)(*(ptr_u *)&g_149df71d8));
    v15 = sub_144e6cf90(v14);
    VCALL(a1, 54)(a1, *(uint64_u *)(((char *)((void *)v14)) + ((uint64_t)(uint32_t)v15 << 3)), 3);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_149dd7ff8, *(uint64_u *)&g_149dd7fc8);
    v16 = ((struct s_140004430_0 *)(*(ptr_u *)&g_149df71d8));
    v17 = sub_144e6cf90(v16);
    VCALL(a1, 25)(a1, *(uint16_u *)&g_149dd800e, *(uint64_u *)(((char *)((void *)v16)) + ((uint64_t)(uint32_t)v17 << 3)));
    v18 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_149dd7f20));
    v19 = (void *)v18->f0xc68_64;
    v20 = *(uint8_t *)(v18->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v19)) + ((uint64_t)*(uint8_t *)&g_149dd7fe1 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v18->f0xc60_64 + (v20 << 3)), v19, 2319);
    VCALL(a1, 44)(a1, 8, 1, 1);
    VCALL(a1, 52)(a1, *(uint64_u *)&g_149dd7fc8, 1);
    ((fn_t)*(uint64_u *)&local_1d1[65])(v11);
    v21 = *(uint64_u *)&local_1d1[81];
    if (v21 != 0) {
        ((fn_t)v21)(v11);
    }
    v22 = v5 < 1;
    if (!v22) {
        sub_144fa7a70(((struct s_140004430_0 *)(a1->f0x8_64)), 26);
        v23 = (uint64_t)local_101 & 0xfffffffffffffff0;
        if (v23 != 0) {
            *(ptr_u *)v23 = a1;
        }
        *(ptr_u *)&local_101[65] = (void *)sub_143373aa0;
        *(ptr_u *)&local_101[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_101[81] = (void *)sub_140004380;
        if (v8) {
            v24 = (uint64_t)sub_143373aa0;
            v25 = (uint64_t)sub_140004380;
        } else {
            *(uint64_u *)v7 = *(uint64_u *)v23;
            v24 = *(uint64_u *)&local_101[65];
            v25 = *(uint64_u *)&local_101[81];
        }
        *(uint64_u *)&local_169[65] = v24;
        *(ptr_u *)&local_169[73] = (void *)sub_1401167b0;
        *(uint64_u *)&local_169[81] = v25;
        if (!v12) {
            *(uint64_u *)v11 = *(uint64_u *)v7;
            v24 = *(uint64_u *)&local_169[65];
            v25 = *(uint64_u *)&local_169[81];
        }
        *(uint64_u *)&local_1d1[65] = v24;
        *(ptr_u *)&local_1d1[73] = (void *)sub_1401167b0;
        *(uint64_u *)&local_1d1[81] = v25;
        if (v25 != 0) {
            ((fn_t)v25)(v7);
        }
        v26 = *(uint64_u *)&local_101[81];
        if (v26 != 0) {
            ((fn_t)v26)(v23);
        }
        sub_140031a00(a1);
        VCALL(a1, 18)(a1, *(uint16_u *)&g_149dd7fec, *(uint64_u *)&g_149dd7f48);
        VCALL(a1, 18)(a1, *(uint16_u *)&g_149dd7fee, *(uint64_u *)&g_149dd7f58);
        VCALL(a1, 18)(a1, *(uint16_u *)&g_149dd7ffa, *(uint64_u *)&g_149dd7f78);
        VCALL(a1, 18)(a1, *(uint16_u *)&g_149dd7ffc, *(uint64_u *)&g_149dd7f88);
        VCALL(a1, 54)(a1, *(uint64_u *)&g_149dd7f90, 6);
        VCALL(a1, 89)(a1, *(uint64_u *)&g_14a9253d0);
        v27 = ((uint64_t)(sub_1453bbad0()));
        VCALL(a1, 64)(a1, v27, 5);
        v28 = 0;
        v29 = (uint32_t)v5;
        do {
            v30 = v4 + (uint64_t)g_149dd7e88;
            sub_144f18ae0(a1, ((struct s_140005030_32 *)(*(uint64_u *)v30 + v28)));
            v28 = v28 + 8;
            v29 = v29 - 1;
        } while (v29 != 0);
        v31 = ((struct s_140004430_0 *)(*(ptr_u *)(local_1e8 + 0x29550)));
        v32 = sub_144e6cf90(v31);
        VCALL(a1, 81)(a1, *(uint64_u *)(((char *)((void *)v31)) + ((uint64_t)(uint32_t)v32 << 3) + 64));
        VCALL(a1, 83)(a1, *(uint64_u *)(*(uint64_u *)&g_14a9253c8 + 40));
        VCALL(a1, 62)(a1, *(uint64_u *)&g_149dd7ed8, 5);
        VCALL(a1, 62)(a1, *(uint64_u *)&g_149dd7f08, 5);
        VCALL(a1, 62)(a1, *(uint64_u *)&g_149dd7ee0, 5);
        VCALL(a1, 62)(a1, *(uint64_u *)&g_149dd7f10, 5);
        VCALL(a1, 62)(a1, *(uint64_u *)&g_149dd7ee8, 5);
        VCALL(a1, 62)(a1, *(uint64_u *)&g_149dd7f18, 5);
        v33 = 0;
        v34 = (uint32_t)v5;
        do {
            sub_1452a0280(a1, ((struct s_140005030_32 *)(*(uint64_u *)v30 + v33)));
            v33 = v33 + 8;
            v34 = v34 - 1;
        } while (v34 != 0);
        VCALL(a1, 82)(a1, *(uint64_u *)&g_149dd7ec0);
        VCALL(a1, 82)(a1, *(uint64_u *)&g_149dd7ef0);
        VCALL(a1, 82)(a1, *(uint64_u *)&g_149dd7ec8);
        VCALL(a1, 82)(a1, *(uint64_u *)&g_149dd7ef8);
        VCALL(a1, 82)(a1, *(uint64_u *)&g_149dd7ed0);
        VCALL(a1, 82)(a1, *(uint64_u *)&g_149dd7f00);
        ((fn_t)*(uint64_u *)&local_1d1[65])(v11);
        v35 = *(uint64_u *)&local_1d1[81];
        if (v35 != 0) {
            ((fn_t)v35)(v11);
        }
    }
    VCALL(a1, 64)(a1, *(uint64_u *)&g_149dd7f40, 1);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_149dd7f50, 5);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_149dd7f60, 5);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_149dd8008, *(uint64_u *)(*(uint64_u *)&g_149dd7f40 + 40));
    VCALL(a1, 18)(a1, *(uint16_u *)&g_149dd7fee, *(uint64_u *)&g_149dd7f58);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_149dd7ff0, *(uint64_u *)&g_149dd7f68);
    v36 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_149dd7f20));
    v37 = (void *)v36->f0xc68_64;
    v38 = *(uint8_t *)(v36->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v37)) + ((uint64_t)*(uint8_t *)&g_149dd7fdd << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v36->f0xc60_64 + (v38 << 3)), v37);
    VCALL(a1, 17)(a1, *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_149dd7f28 + 8) + 56));
    VCALL(a1, 44)(a1, 1, 1, 1);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_149dd7f50, 1);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_149dd7f60, 1);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_149dd7f70, 1);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_149dd7f80, 5);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_149dd800c, *(uint64_u *)(*(uint64_u *)&g_149dd7f60 + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_149dd8012, *(uint64_u *)(*(uint64_u *)&g_149dd7f70 + 40));
    VCALL(a1, 18)(a1, *(uint16_u *)&g_149dd7ffc, *(uint64_u *)&g_149dd7f88);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_149dd7ff4, *(uint64_u *)&g_149dd7fa8);
    v39 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_149dd7f20));
    v40 = (void *)v39->f0xc68_64;
    v41 = *(uint8_t *)(v39->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v40)) + ((uint64_t)*(uint8_t *)&g_149dd7fde << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v39->f0xc60_64 + (v41 << 3)), v40);
    VCALL(a1, 44)(a1, 24, 1, 1);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_149dd7fa0, 6);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_149dd7f80, 1);
    if (!v22) {
        v42 = ((struct s_140004430_0 *)(*(ptr_u *)(local_1e8 + 0x29550)));
        v43 = sub_144e6cf90(v42);
        VCALL(a1, 81)(a1, *(uint64_u *)(((char *)((void *)v42)) + ((uint64_t)(uint32_t)v43 << 3) + 64));
        VCALL(a1, 83)(a1, *(uint64_u *)(*(uint64_u *)&g_14a9253c8 + 40));
    }
    sub_140462170(a1);
    sub_142016290(a1);
    return;
}

uint64_t sub_1433759f0(void *a1, struct s_140b1a1d0_1 *a2)
{
    return sub_140b1a180(((void *)(*(uint64_u *)a1)), a2);
}

void sub_143375a00(void *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v7, v11;
    struct s_143375a00_33 *v5;
    uint32_t v6;
    uint16_t v8;
    struct s_143375a00_36 *v9;
    void *v10;
    uint8_t local_98[48];
    uint8_t local_68[64];

    v1 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v2 = (uint32_t)v1 << 4;
    v3 = v2 + (uint64_t)g_149dd7e84;
    if (*(uint32_u *)v3 != 0) {
        v4 = 0;
        do {
            v5 = (struct s_143375a00_33 *)sub_144ed1510(*(uint32_u *)(*(uint64_u *)(g_149dd7e88 + v2) + (v4 << 3) + 4));
            if (v5 == NULL) goto continue_143375aa7;
            if (v5->f0x380_32 != 1) goto continue_143375aa7;
            if (*(uint32_u *)(((char *)((void *)v5)) + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 748) != 0xffff) {
                v6 = *(uint32_u *)(((char *)((void *)v5)) + 640 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 108);
                v7 = (uint64_t)local_98 + ((uint64_t)(v6 >> 5) << 2) + 48;
                *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
            }
        continue_143375aa7:
            v4 = v4 + 1;
        } while (v4 < *(uint32_u *)v3);
    }
    VCALL(a1, 36)(a1, *(uint16_u *)&g_149dd8004, local_68, 64, 42);
    v8 = *(uint16_u *)&g_149dd8020;
    if (v8 != 0) {
        VCALL(a1, 25)(a1, v8, *(uint64_u *)&g_14a92c430);
    }
    VCALL(a1, 25)(a1, *(uint16_u *)&g_149dd8006, *(uint64_u *)&g_14a92d450);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_149dd7ff2, *(uint64_u *)&g_149dd7f98);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_149dd7ff6, *(uint64_u *)&g_149dd7fb8);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_149dd7ffa, *(uint64_u *)&g_149dd7f78);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_149dd7ffc, *(uint64_u *)&g_149dd7f88);
    v9 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_149dd7f20));
    v10 = (void *)v9->f0xc68_64;
    v11 = *(uint8_t *)(v9->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v10)) + ((uint64_t)*(uint8_t *)&g_149dd7fd0 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v9->f0xc60_64 + (v11 << 3)), v10, 2319);
    VCALL(a1, 44)(a1, 24, 1, 1);
    return;
}

uint64_t sub_143375bf0(struct s_143375bf0_0 *a1, uint64_t a2)
{
    sub_145003f30(((struct s_140031a00_35 *)(*(uint64_u *)a1->f0x0_64)), (a2 & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return sub_1452a0a00(((void *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792))), ((struct s_140031a00_0 *)(a1->f0x8_64)));
}

uint64_t sub_143375c50(uint32_t a1)
{
    void *v1, *v11;
    v256_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v13;
    struct s_143375c50_36 *v10;
    struct s_145378ae0_1 *v12;
    uint64_t local_1d0;
    uint8_t local_1c8[32];
    uint8_t local_1a8[104];
    uint8_t local_131[89];
    uint8_t local_d8[64];
    uint8_t local_81[89];

    v1 = (void *)sub_144de5b10();
    memcpy(&g_149dd87e0, v1, 1840);
    v2 = *(v256_u *)(((char *)(v1)) + 192);
    *(v256_u *)&local_d8[32] = *(v256_u *)(((char *)(v1)) + 224);
    *(v256_u *)local_d8 = v2;
    local_1d0 = ((uint64_t)(sub_145003f30(((struct s_140031a00_35 *)(&g_149dd8090)), (__clobbered_rdx & 0xffffffffffffff00) | 1)));
    v3 = (uint64_t)local_131 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(ptr_u *)v3 = &local_1d0;
    }
    v4 = (uint64_t)&local_1a8[15] & 0xfffffffffffffff0;
    *(ptr_u *)&local_131[65] = (void *)sub_142015f30;
    *(ptr_u *)&local_131[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_131[81] = (void *)sub_140004380;
    if (v4 == 0) {
        v5 = (uint64_t)sub_142015f30;
        v6 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v4 = *(uint64_u *)v3;
        v5 = *(uint64_u *)&local_131[65];
        v6 = *(uint64_u *)&local_131[81];
    }
    *(uint64_u *)&local_1a8[80] = v5;
    *(ptr_u *)&local_1a8[88] = (void *)sub_1401167b0;
    *(uint64_u *)&local_1a8[96] = v6;
    v7 = (uint64_t)local_81 & 0xfffffffffffffff0;
    if (v7 != 0) {
        *(uint64_u *)v7 = *(uint64_u *)v4;
        v5 = *(uint64_u *)&local_1a8[80];
        v6 = *(uint64_u *)&local_1a8[96];
    }
    *(uint64_u *)&local_81[65] = v5;
    *(ptr_u *)&local_81[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_81[81] = v6;
    if (v6 != 0) {
        ((fn_t)v6)(v4, v6, v5);
    }
    v8 = *(uint64_u *)&local_131[81];
    if (v8 != 0) {
        ((fn_t)v8)(v3);
    }
    sub_14004c940(&local_d8[48]);
    sub_144fa32f0(((struct s_140031a00_35 *)(&g_149dd87e0)), ((struct s_1401ec2b0_35 *)(local_d8)), 0);
    if (*(uint8_t *)&g_149dd8f30 == 1) {
        if ((uint8_t)sub_1406b6da0() != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            goto L_b18;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
L_b18:
    v10 = (struct s_143375c50_36 *)sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)v9)));
    if ((uint8_t)sub_1406b6d90() != 0) {
        *(ptr_u *)local_1c8 = local_1a8;
        *(ptr_u *)&local_1c8[8] = (void *)sub_143375fb0;
        *(uint8_t *)local_1a8 = a1;
        *(ptr_u *)&local_1c8[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_1a8[8] = (void *)&g_149dd7e20;
        *(ptr_u *)&local_1c8[24] = (void *)sub_140004380;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14326ddd0(((struct s_14326ddd0_0 *)(sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360)))))), ((struct s_140007b80_0 *)(local_1c8)));
    }
    *(uint8_t *)local_1a8 = a1;
    *(ptr_u *)&local_1a8[8] = (void *)&g_149dd7e20;
    v11 = *(ptr_u *)&g_149dd8f20;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (!((uint8_t)(*(uint8_t *)(v10->f0x8_64 + 0x12295) - 3) < 254)) {
        sub_1408cf630(v12, ((uint64_t)(local_1a8)), ((uint64_t)(sub_143375fc0)));
    } else {
        sub_145378ae0(((struct s_140066da0_32 *)(*(uint64_u *)v11)), v12, local_1a8, ((uint64_t)(sub_143375fc0)));
        sub_140056e60(*(uint64_u *)v11, v10, 0, ((uint64_t)(local_1a8)), ((uint64_t)(sub_143375fc0)));
    }
    sub_14249d140(1, v10, 0x14734b8b);
    sub_143374fd0(v10);
    sub_14249d1b0(v10, 0x14734b8b);
    ((fn_t)*(uint64_u *)&local_81[65])(v7, 0x14734b8b);
    v13 = *(uint64_u *)&local_81[81];
    if (__builtin_expect(!!(v13 != 0), 1)) {
        v13 = ((fn_t)v13)(v7);
    }
    return v13;
}

void sub_143375fb0(struct s_143375fb0_0 *a1, struct s_1404e69f0_1 *a2)
{
    if (a1->f0x0_8 != 1) {
        return;
    }
    sub_1404e69f0(((struct s_1404e69f0_0 *)(a1->f0x8_64)), a2); return;
}

void sub_143375fc0(struct s_143375fc0_0 *a1, struct s_1404e69f0_1 *a2)
{
    if (a1->f0x0_8 == 0) {
        sub_1404e69f0(((struct s_1404e69f0_0 *)(a1->f0x8_64)), a2); return;
    }
    return;
}

void sub_143375fd0(void)
{
    uint8_t v1;
    struct s_143375fd0_33 *v2;
    struct s_144e39d60_1 *v3;
    uint64_t local_18;

    if (*(uint8_t *)&g_149dd8f30 != 1) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_1406b6da0();
    }
    v2 = ((struct s_141f6d490_35 *)(*(ptr_u *)&g_149dd8f20));
    local_18 = (uint64_t)&g_149dd7e20;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (v1 == 0) {
        sub_1408cf630(v3, ((uint64_t)(&local_18)), ((uint64_t)(sub_1433759f0)));
    } else {
        sub_144e39d60(((struct s_140066da0_32 *)(v2->f0x8_64)), v3, &local_18, ((uint64_t)(sub_1433759f0)));
    }
    return;
}

void sub_143376070(uint64_t a1, struct s_144fc6950_2 *a2, struct s_143376070_2 *a3)
{
    struct s_143376070_33 *v1;
    void *v2, *v4, *v32, *v37;
    struct s_143376070_35 *v3;
    float v5, v6, v36;
    uint64_t v7, v11, v12, v13, v17, v18, v19, v43, v45;
    struct s_145003f30_0 *v8;
    uint16_t v9, v16, v22, v23, v41;
    struct s_143376070_36 *v10, *v14, *v20, *v42;
    struct s_143376070_41 *v15;
    uint8_t v21, v28, v30, v31, v44;
    uint128_t v24, v25, v40;
    uint32_t v26, v38, v39;
    struct s_143376070_46 *v27;
    struct s_143376070_48 *v29;
    struct s_143376070_49 *v33;
    struct s_143376070_47 *v34;
    int64_t v35;
    uint8_t local_808[140];
    uint64_t local_778;

    v1 = (struct s_143376070_33 *)sub_14022b780();
    if (v1->f0x0_8 != 1) {
        return;
    }
    if (v1->f0x10_8 == 255) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = ((struct s_14089d000_34 *)(*(ptr_u *)v2));
    local_778 = a1;
    sub_140cf03f0(((struct s_140004430_0 *)(v3->f0x12a8_64)), a1 != 0, &local_778, a2, 0, 1, 0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    memcpy(&local_778, ((void *)(*(uint64_u *)(*(uint64_u *)v4 + 4792))), 1840);
    sub_144fa0510(((struct s_140031a00_35 *)(&local_778)), 0.0, 0.0);
    v5 = (float)*(int32_u *)&g_148fdc558;
    *(uint64_u *)local_808 = 0;
    v6 = (float)*(int32_u *)&g_148fdc55c;
    *(float_u *)&local_808[8] = v5;
    *(float_u *)&local_808[12] = v6;
    *(uint64_u *)&local_808[16] = 0x3f80000000000000;
    sub_1451d1b40(((struct s_140031a00_35 *)(&local_778)), ((struct s_140001830_35 *)(local_808)));
    v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v8 = (struct s_145003f30_0 *)sub_145003f30(((struct s_140031a00_35 *)(&local_778)), v7);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint16_u *)&g_148615fe4;
    if (v9 != 0) {
        v10 = (struct s_143376070_36 *)v3->f0x12a8_64;
        v11 = (uint32_t)v9 >> 2;
        v12 = *(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40);
        v13 = (uint64_t)v10 + (v11 << 3) + 64;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v10, v9, 0);
            *(uint16_u *)(((char *)((void *)v10)) + (v11 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = (struct s_143376070_36 *)v3->f0x12a8_64;
    v15 = (struct s_143376070_41 *)sub_144e6b070();
    v16 = *(uint16_u *)&g_148615fe6;
    if (v16 != 0) {
        v17 = (uint32_t)v16 >> 2;
        v18 = *(uint64_u *)(v15->f0x8_64 + 40);
        v19 = (uint64_t)v14 + (v17 << 3) + 64;
        if (*(uint64_u *)v19 != v18) {
            *(uint64_u *)v19 = v18;
            v14->f0x20_64 = v14->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(v14, v16, 0);
            *(uint16_u *)(((char *)((void *)v14)) + (v17 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = (struct s_143376070_36 *)v3->f0x12a8_64;
    v21 = *(uint8_t *)&g_149c3d7e4;
    if (v20->f0x1236c_8 != v21) {
        v20->f0x1236c_8 = v21;
        v20->f0x12520_64 = ((uint32_t)(v20->f0x123ec_8 != v21) << 19) | (v20->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = (struct s_143376070_36 *)v3->f0x12a8_64;
    }
    v22 = *(uint16_u *)&g_149188c68;
    if (v20->f0x1236e_16 != v22) {
        v20->f0x1236e_16 = v22;
        v20->f0x12520_64 = ((uint32_t)(v20->f0x123ee_16 != v22) << 20) | (v20->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = (struct s_143376070_36 *)v3->f0x12a8_64;
    }
    v23 = *(uint16_u *)&g_149dd6f42;
    if (v20->f0x12378_16 != v23) {
        v20->f0x12378_16 = v23;
        v20->f0x12522_8 = v20->f0x12522_8 | 0x20;
    }
    v24 = v_zext8to16x8(v1->f0x54_64);
    *(v256_u *)&local_808[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_808[96] = v256(0, 0, 0, 0);
    v25 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v24)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint64_u *)local_808 = v25;
    v26 = v_shuffle64x2(v25, v25, 1, 2);
    *(uint32_u *)&local_808[8] = v26;
    *(uint32_u *)&local_808[12] = 0x3f800000;
    *(uint64_u *)&local_808[16] = v25;
    *(uint32_u *)&local_808[28] = 0x3f800000;
    *(uint32_u *)&local_808[24] = v26;
    *(uint64_u *)&local_808[80] = 0x3f8000003f800000;
    *(uint128_u *)&local_808[32] = 0;
    v27 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v28 = v27->f0x8_8;
    if (v28 == 0) {
        sub_1455db994();
        v20 = (struct s_143376070_36 *)v3->f0x12a8_64;
        v29 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v30 = v29->f0x8_8;
        v31 = v30;
        if (v20 == NULL) {
            v32 = (void *)&g_14a9438d0;
            v20 = NULL;
            goto L_b38;
        }
        if (v30 == 0) {
            sub_1455db994();
            v33 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v20 = (struct s_143376070_36 *)v3->f0x12a8_64;
            v31 = v33->f0x8_8;
        }
    } else {
        v31 = v28;
    }
    if (v20->f0x126e8_32 == 0) {
        v32 = (void *)&g_14a9438d0;
    } else {
        if (v31 == 0) {
            sub_1455db994();
            v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v20 = (struct s_143376070_36 *)v3->f0x12a8_64;
            v31 = v34->f0x8_8;
        }
        v32 = ((char *)((void *)v20)) + 0x126e8;
    }
L_b38:
    v35 = *(uint32_u *)v32;
    if (v31 == 0) {
        sub_1455db994();
        v20 = (struct s_143376070_36 *)v3->f0x12a8_64;
    }
    v36 = (float)v35;
    if (v20 == NULL) {
        v37 = (void *)&g_14a9438cc;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v20 = (struct s_143376070_36 *)v3->f0x12a8_64;
        }
        if (v20->f0x126e4_32 == 0) {
            v37 = (void *)&g_14a9438cc;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v20 = (struct s_143376070_36 *)v3->f0x12a8_64;
            }
            v37 = ((char *)((void *)v20)) + 0x126e4;
        }
    }
    *(float_u *)&local_808[72] = (float)(int64_t)(uint64_t)*(uint32_u *)v37;
    *(float_u *)&local_808[76] = v36;
    *(uint64_u *)&local_808[56] = 0;
    *(uint64_u *)&local_808[48] = a3->f0x0_64;
    v38 = a3->f0x8_32;
    v39 = a3->f0xc_8 == 0 ? (uint32_t)0 : 0x3f800000;
    *(uint32_u *)&local_808[64] = v39;
    *(uint32_u *)&local_808[68] = v38;
    *(uint64_u *)&local_808[128] = 0x3f800000;
    *(uint64_u *)&local_808[88] = 0;
    ((void (*)(FD_ANYARGS))sub_1439f9170)((uint8_t)v38, (uint8_t)v39,   &v40);
    *(uint32_u *)&local_808[136] = v40;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = *(uint16_u *)&g_148615fe0;
    if (v41 != 0) {
        v42 = (struct s_143376070_36 *)v3->f0x12a8_64;
        v43 = (uint32_t)v41 >> 2;
        sub_144da8e20(v42, v41, sub_144e3d460(v42, v41, local_808, 144));
        *(uint16_u *)(((char *)((void *)v42)) + (v43 << 1) + 0x70c0) = 0;
    }
    v44 = v1->f0x10_8;
    if (__builtin_expect(!!(v44 == 3), 0)) {
        sub_1433766e0(((struct s_140031a00_38 *)(v1)));
    } else if (v44 == 1) {
        sub_1433766e0(((struct s_140031a00_38 *)(v1)));
    } else if (v44 == 0) {
        sub_1433766c0(((struct s_140132610_33 *)(v1)));
    }
    sub_143376700(((struct s_143376700_0 *)(v1)));
    sub_145003f30(v8, v7);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v45 = v3->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v45 == 1) {
        *(uint8_t *)v45 = 0;
    }
    return;
}

void sub_1433766c0(struct s_1433766c0_0 *a1)
{
    if (a1->f0x2_8 != 1) {
        return;
    }
    sub_143377350(((struct s_143377350_0 *)(((char *)((void *)a1)) + 16)), ((void *)(*(uint64_u *)&g_148615fd8))); return;
}

void sub_1433766e0(struct s_1433766e0_0 *a1)
{
    if (a1->f0x1_8 != 1) {
        return;
    }
    sub_143377350(((struct s_143377350_0 *)(((char *)((void *)a1)) + 16)), ((void *)(*(uint64_u *)&g_148615fb8))); return;
}

void sub_143376700(struct s_143376700_0 *a1)
{
    struct s_143376700_33 *v1;
    struct s_143376700_35 *v2;
    struct s_143376700_36 *v3;
    uint32_t v4;
    uint64_t v5, v12, v14, v15;
    struct s_144e6cf90_0 *v6;
    struct s_143376700_40 *v7, *v10;
    struct s_143376700_41 *v8;
    struct s_144e6cf90_0 *v9;
    struct s_143376700_43 *v11;
    int32_t v13;
    uint8_t local_6e[6];
    uint8_t local_68[61];

    if (a1->f0x310_32 == 0) {
        return;
    }
    v1 = ((struct s_143376700_33 *)(*(ptr_u *)&g_148615ff8));
    *(uint128_u *)&local_68[12] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint128_t *)&local_68[32] = 0;
    *(uint128_u *)&local_68[44] = 0;
    *(uint8_t *)&local_68[60] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if ((uint8_t)sub_144db7900(((struct s_140004430_0 *)(v1)), ((struct s_140b96f50_2 *)(local_68))) != 0) {
        v3 = (struct s_143376700_36 *)v1->f0x0_64;
        v4 = ((uint32_t)v3->f0xc_16 & 0xfff) * v3->f0x8_32;
        *(uint32_u *)&local_68[12] = v4;
        *(uint32_u *)&local_68[8] = v4;
    }
    v5 = (int32_t)a1->f0xe1c8_32;
    memcpy(((void *)(*(uint64_u *)local_68)), ((char *)((void *)a1)) + 800, (v5 << 2) + (v5 << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e8abd0(((struct s_140b96f50_2 *)(local_68)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v6 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148615ff8));
    v7 = (struct s_143376700_40 *)v2->f0x12a8_64;
    v8 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v6)) + ((uint64_t)(uint32_t)sub_144e6cf90(v6) << 3))));
    if (v8 != NULL) {
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7->f0x121a4_8 = 1;
            *(uint32_u *)local_6e = 0xffffffff;
            *(uint16_u *)&local_6e[4] = 0xffff;
            sub_144dbce00(v7, 0, v8, ((struct s_140037f30_1 *)(local_6e)), 265);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148615ff8));
    v10 = (struct s_143376700_40 *)v2->f0x12a8_64;
    v11 = ((struct s_140004430_0 *)(*(ptr_u *)(((char *)((void *)v9)) + ((uint64_t)(uint32_t)sub_144e6cf90(v9) << 3))));
    v12 = (uint32_t)v11->f0xc_16 & 0xfff;
    if (v10->f0x12420_64 != (uint64_t)v11 || v10->f0x12538_64 != v12) {
        v10->f0x12420_64 = (uint64_t)v11;
        v10->f0x12538_64 = v12;
        v10->f0x12523_8 = v10->f0x12523_8 | 0x20;
    }
    v10->f0x12530_32 = 1;
    v13 = a1->f0x310_32;
    if (v13 != 0) {
        v14 = ((int64_t)v13 << 4) + ((int64_t)v13 << 5);
        v15 = 208;
        for (;;) {
            sub_143376940(((struct s_143376940_0 *)(a1)), ((struct s_143376940_1 *)(((char *)((void *)a1)) + v15)));
            if (v15 - v14 != 160) {
                v15 = v15 + 48;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_143376940(struct s_143376940_0 *a1, struct s_143376940_1 *a2)
{
    uint64_t v1, v11, v80, v85, v88, v90, v104, v105, v107, v108, v110, v111, v113;
    struct s_143376940_35 *v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v82, v83,
        v84, v86;
    int32_t v7, v109;
    void *v13, *v81, *v99;
    uint16_t v87, v106, v112;
    struct s_143376940_38 *v89, *v93, *v97, *v100;
    uint8_t v91, v92, v95, v98, v102, v103;
    struct s_143376940_41 *v94;
    struct s_14517acd0_3 *v96;
    struct s_143376940_46 *v101;
    uint8_t local_1108[48];
    uint8_t local_10d8[64];

    __chkstk();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v2 = ((struct s_140031a00_35 *)(*(ptr_u *)v1));
    if (__builtin_expect(!!(v2->f0x715_8 == 0), 0)) {
        *(uint64_u *)local_10d8 = 0x3f800000;
        *(uint64_u *)&local_10d8[8] = 0;
        *(uint64_u *)&local_10d8[24] = 0;
        *(uint64_u *)&local_10d8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_10d8[32] = 0;
        *(uint64_u *)&local_10d8[40] = 0x3f800000;
        *(uint128_t *)&local_10d8[48] = 0;
        sub_144e3d5c0(v2, local_10d8, 0);
    }
    v2->f0x715_8 = 1;
    memset(local_10d8, 0, 4096);
    v3 = a2->f0xc_32;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 48), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = a2->f0x24_32;
    if (v7 != 0) {
        v8 = *(uint128_t *)&a1->f0x90_32;
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 176);
        v11 = (uint64_t)v7 << 4;
        v12 = v_fsub32x4(v6, *(uint128_u *)(*(uint64_u *)v1 + 240));
        v13 = (void *)a2->f0x28_64;
        v14 = v_shuffle32x4(v10, v_shuffle32x4(v8, v9, 0, 5, 2, 3), 4, 5, 2, 3);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 6), v_shuffle32x4(v14, v14, 1, 2, 4, 5));
        v16 = v_fadd32x4(v15, v_shuffle32x4(v14, v14, 0, 1, 6, 4));
        v17 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v14, v15), v16, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v18 = rsqrtps(v17);
        v19 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v8, 2, 0, 5, 4);
        v20 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v10, 0, 5, 2, 3);
        v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
        v22 = v_fadd32x4(v19, v21);
        v23 = v_fsub32x4(v19, v21);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v25 = a1->f0xb8_32;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_shuffle32x4(v22, v23, 4, 1, 2, 3);
        v28 = v_shuffle32x4(v22, v23, 0, 5, 2, 3);
        v29 = (uint32_t)v24;
        v30 = a1->f0x90_32;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = a1->f0xa4_32;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = (uint32_t)v_fcmp_olt32x4(0, v16);
        v35 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_shuffle32x4(v23, v17, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v31, v26) & v_fcmp_olt32x4(v33, v26), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v23, 1, 0, 6, 6), v17, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v31, v33), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v17, 0, 5, 2, 3), v_shuffle32x4(v24, v24, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v17, 4, 1, 2, 3)))));
        v36 = v_fadd32x4(v35, v35);
        v37 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
        v38 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        v39 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
        v40 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
        v41 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
        v42 = v_fmuladd32x4(v39, v36, v_fmul32x4(v40, v37));
        v43 = v_fmuladd32x4(v_fneg32x4(v37), v41, v_fmul32x4(v38, v36));
        v44 = v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v45 = v_shuffle32x4(v43, v_shuffle32x4(v44, v42, 0, 5, 2, 3), 4, 5, 2, 3);
        v46 = v_shuffle32x4(v42, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3);
        v47 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v48 = v_shuffle32x4(v44, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3);
        v49 = v_fmul32x4(v47, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v50 = (v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v51 = v_ftosi_rtz32x4(v_fadd32x4(v50, v49));
        v52 = v_sitof32x4(v51);
        v53 = v_fmuladd32x4(v52, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v52, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v47));
        v54 = v_fmul32x4(v53, v53);
        v55 = v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v56 = v51 & u128(0x100000001, 0x100000001);
        v57 = v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v53);
        v58 = v_select32x4(v_eq32x4(v56, 0), v57, v55);
        v59 = v_select32x4(v_sub32x4(0, v56), v57, v55);
        v60 = v_select32x4(v_eq32x4(v_sub32x4(v51, v_eq32x4(v50, v50)) & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000));
        v61 = v_select32x4(v_eq32x4(v51 & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000));
        v62 = v_shuffle32x4(v61, v61, 1, 1, 5, 5);
        v63 = v_shuffle32x4(v60, v60, 1, 1, 5, 5);
        v64 = v_shuffle32x4(v60, v61, 2, 6, 3, 7);
        v65 = v_shuffle32x4(v64, 0x3f800000, 1, 0, 4, 4);
        v66 = v_fmul32x4(v_shuffle32x4(v61, v60, 0, 0, 4, 4), v65);
        v67 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v61, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v65);
        v68 = v_fmuladd32x4(v66, v_fmul32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), v62), (uint128_t)(uint64_t)v_fmul32x4(v63, v64));
        v69 = v_fmuladd32x4(v_fneg32x4(v66), v_fmul32x4(v63, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v62, v64));
        v70 = (uint32_t)v68;
        v71 = (uint32_t)v67;
        v72 = v_fmuladd32x4(v48, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
        v73 = v_fmuladd32x4(v48, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v71, v71, 0, 0, 0, 0))));
        v74 = (uint32_t)v69;
        v75 = v_fmul32x4(v72, 0);
        v76 = v_fmuladd32x4(v48, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
        v77 = v_fmuladd32x4(v76, 0, v_fadd32x4(v75, v73));
        v78 = v_fmuladd32x4(v76, 0, v_fmuladd32x4(v73, 0, v72));
        v79 = v_fadd32x4(v_fmuladd32x4(v73, 0, v75), v76);
        v80 = 0;
        do {
            v81 = ((char *)(v13)) + v80;
            v82 = *(uint32_u *)v81;
            v83 = *(uint32_u *)(((char *)(v81)) + 4);
            v84 = *(uint32_u *)(((char *)(v81)) + 8);
            v85 = (uint64_t)local_1108 + (v80 << 2);
            *(uint64_u *)(v85 + 48) = v78;
            *(uint32_u *)(v85 + 56) = v_shuffle64x2(v78, v78, 1, 2);
            *(uint32_u *)(v85 + 60) = 0;
            *(uint64_u *)(v85 + 64) = v77;
            *(uint32_u *)(v85 + 72) = v_shuffle64x2(v77, v77, 1, 2);
            *(uint32_u *)(v85 + 76) = 0;
            *(uint64_u *)(v85 + 80) = v79;
            *(uint32_u *)(v85 + 88) = v_shuffle64x2(v79, v79, 1, 2);
            *(uint32_u *)(v85 + 92) = 0;
            v86 = v_fadd32x4(v_fmuladd32x4(v76, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(0, v48, v_fmuladd32x4(0, v46, v_fmul32x4(v45, 0)))))), v12);
            *(uint64_u *)(v85 + 96) = v86;
            *(uint32_u *)(v85 + 104) = (uint32_t)(v86 >> 64);
            *(uint32_u *)(v85 + 108) = 0x3f800000;
            v80 = v80 + 16;
        } while (v11 != v80);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v87 = *(uint16_u *)&g_148615fe2;
    v88 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v87 != 0) {
        v89 = ((struct s_140004430_0 *)(*(ptr_u *)v88));
        v90 = (uint32_t)v87 >> 2;
        sub_144da8e20(v89, v87, sub_144e3d460(v89, v87, local_10d8, 4096));
        *(uint16_u *)(((char *)((void *)v89)) + (v90 << 1) + 0x70c0) = 0;
    }
    v91 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v91 != 0) {
        v92 = v91;
    } else {
        sub_1455db994();
        v92 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    v93 = ((struct s_140004430_0 *)(*(ptr_u *)v88));
    v94 = ((struct s_140032520_50 *)(*(ptr_u *)&g_148615fe8));
    v95 = *(uint8_t *)&g_148615ff0;
    v96 = (struct s_14517acd0_3 *)sub_143377320(*(uint8_t *)(v93->f0x12640_64 + 19));
    if (v92 == 0) {
        sub_1455db994();
        v93 = ((struct s_140004430_0 *)(*(ptr_u *)v88));
    }
    sub_14517acd0(((void *)(v94->f0xc68_64)), ((void *)(v94->f0xc70_64)), v93, v96, v95, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v97 = ((struct s_140004430_0 *)(*(ptr_u *)v88));
    v98 = a2->f0x0_8;
    if (v97->f0x1237d_8 != v98) {
        v97->f0x1237d_8 = v98;
        v97->f0x12520_64 = ((uint32_t)(v97->f0x123fd_8 != v98) << 18) | (v97->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v97 = ((struct s_140004430_0 *)(*(ptr_u *)v88));
    }
    sub_144f54050(v97, a2->f0x8_32, ((void *)(a2->f0x24_32)), a2->f0x4_32);
    if ((*(uint32_u *)v97->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v97) != 0), 0)) {
            v99 = (void *)v97->f0x12198_64;
            while ((*(uint32_u *)v99 & 0xe000000) != 0x2000000) {
                sub_140037a50(v99, 0, 1);
            }
            sub_140056cb0(v97, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v100 = ((struct s_140004430_0 *)(*(ptr_u *)v88));
    v101 = (struct s_143376940_46 *)v100->f0x12748_64;
    if (v101 != NULL) {
        v102 = v101->f0xa_8;
        if ((v102 & 0xf) != 0) {
            if (__builtin_expect(!!((v102 & 1) != 0), 1)) {
                v103 = v100->f0x12750_8;
                if (__builtin_expect(!!(v100->f0x1236c_8 != v103), 0)) {
                    v100->f0x1236c_8 = v103;
                    v104 = v100->f0x12520_64;
                    if (__builtin_expect(!!(v100->f0x123ec_8 == v103), 0)) {
                        v105 = v104 & 0xfffffffffff7ffff;
                    } else {
                        v105 = v104 | 0x80000;
                    }
                    v100->f0x12520_64 = v105;
                }
            }
            if (__builtin_expect(!!((v102 & 2) != 0), 0)) {
                v106 = v100->f0x12752_16;
                if (v100->f0x1236e_16 != v106) {
                    v100->f0x1236e_16 = v106;
                    v107 = v100->f0x12520_64;
                    if (__builtin_expect(!!(v100->f0x123ee_16 == v106), 0)) {
                        v108 = v107 & 0xffffffffffefffff;
                    } else {
                        v108 = v107 | 0x100000;
                    }
                    v100->f0x12520_64 = v108;
                }
            }
            if (__builtin_expect(!!((v102 & 8) != 0), 0)) {
                v109 = v100->f0x12758_32;
                if (__builtin_expect(!!(v100->f0x12368_32 != v109), 1)) {
                    v100->f0x12368_32 = v109;
                    v110 = v100->f0x12520_64;
                    if (__builtin_expect(!!(v100->f0x123e8_32 == v109), 0)) {
                        v111 = v110 & 0xfffffffffdffffff;
                    } else {
                        v111 = v110 | 0x2000000;
                    }
                    v100->f0x12520_64 = v111;
                }
            }
            if ((v102 & 4) != 0) {
                v112 = v100->f0x12754_16;
                if (v100->f0x12378_16 != v112) {
                    v100->f0x12378_16 = v112;
                    v100->f0x12522_8 = v100->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v100->f0x12748_64 = 0;
    if (v100->f0x12330_64 != 0) {
        v100->f0x12330_64 = 0;
        v113 = v100->f0x12520_64;
        v100->f0x12520_64 = v100->f0x123b0_64 == 0 ? v113 & 0xfffffff37f46ffff : v113 | 0x480b90000;
    }
    return;
}

void *sub_143377320(uint8_t a1)
{
    struct s_143377320_34 *v1;

    if (*(uint8_t *)(*(uint64_u *)&g_1487598e0 + 31) != a1) {
        if (*(uint8_t *)(*(uint64_u *)&g_1487598f0 + 31) != a1) {
            return NULL;
        }
        v1 = (struct s_143377320_34 *)&g_1487598f0;
    } else {
        v1 = (struct s_143377320_34 *)&g_1487598e0;
    }
    return (void *)v1->f0x8_64;
}

void sub_143377350(struct s_143377350_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    uint128_t local_d8;
    uint8_t local_c8[64];

    if (a2 != NULL) {
        v1 = *(uint128_t *)&a1->f0x80_32;
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 144);
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        v4 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 6), v_shuffle32x4(v4, v4, 1, 2, 4, 5));
        v6 = v_fadd32x4(v5, v_shuffle32x4(v4, v4, 0, 1, 6, 4));
        v7 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v4, v5), v6, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v8 = rsqrtps(v7);
        v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
        v10 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
        v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 4);
        v12 = v_fadd32x4(v9, v11);
        v13 = v_fsub32x4(v9, v11);
        v14 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8));
        v15 = a1->f0xa8_32;
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = v_shuffle32x4(v12, v13, 4, 1, 2, 3);
        v18 = v_shuffle32x4(v12, v13, 0, 5, 2, 3);
        v19 = (uint32_t)v14;
        v20 = a1->f0x80_32;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = a1->f0x94_32;
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = (uint32_t)v_fcmp_olt32x4(0, v6);
        v25 = v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v_shuffle32x4(v13, v7, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v21, v16) & v_fcmp_olt32x4(v23, v16), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v12, v13, 1, 0, 6, 6), v7, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v7, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v7, 4, 1, 2, 3)))));
        v26 = v_fadd32x4(v25, v25);
        v27 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
        v28 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
        v29 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
        v30 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v31 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
        v32 = v_fmuladd32x4(v29, v26, v_fmul32x4(v30, v27));
        v33 = v_fmuladd32x4(v_fneg32x4(v27), v31, v_fmul32x4(v28, v26));
        v34 = v_fmuladd32x4(v_fneg32x4(v31), v29, v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v35 = v_shuffle32x4(v33, v_shuffle32x4(v34, v32, 0, 5, 2, 3), 4, 5, 2, 3);
        v36 = v_shuffle32x4(v32, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3);
        v37 = v_shuffle32x4(v34, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3);
        v38 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x200000002, 0x200000002), v_eq32x4(v34, v34)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v39 = v_fmuladd32x4(u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), u128(0x3f800000, 0x0), v_fmul32x4(v38, 0x3f80000000000000));
        v40 = v_fmuladd32x4(u128(0x33bbbd2e33bbbd2e, 0x33bbbd2e33bbbd2e), 0x3f80000000000000, v_fmul32x4(u128(0x3f800000, 0x0), v38));
        v41 = (uint32_t)v39;
        v42 = (uint32_t)v40;
        *(uint128_t *)local_c8 = v_fmuladd32x4(v37, 0, v_fmuladd32x4(v36, 0, v35));
        v43 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)&local_c8[16] = v_shuffle32x4(v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v35, v_shuffle32x4(v41, v41, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_c8[32] = v_shuffle32x4(v_fmuladd32x4(v37, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v35))), 0, 0, 1, 2, 7);
        v44 = *(uint128_t *)(((char *)((void *)a1)) + 176);
        v45 = *(uint32_u *)(g_1463fa450 + ((uint64_t)a1->f0x0_8 << 2));
        v46 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 32), v44);
        local_d8 = v44;
        v47 = v_shuffle32x4(v46, local_d8, 0, 1, 2, 7);
        v48 = v_fround_rtz32x4(v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v43, v43)));
        v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
        *(uint128_t *)&local_c8[48] = v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v47), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v47), 0, 1, 2, 7);
        VCALL(a2, 2)(a2, local_c8, local_c8, 0xffffffff, 0, 0, 0);
    }
    return;
}

void sub_1433777c0(uint8_t a1)
{
    *(uint8_t *)sub_14022b760() = a1;
    if (a1 == 0) {
        sub_143377850(); return;
    }
    sub_1433777f0(); return;
}

void sub_1433777f0(void)
{
    uint64_t v1, v2;

    v1 = sub_140c528f0(((struct s_140324ed0_0 *)(&g_148615fa8)), *(uint64_u *)&g_148615fa0, 36, 1);
    v2 = sub_140c528f0(((struct s_140324ed0_0 *)(&g_148615fc8)), *(uint64_u *)&g_148615fc0, 36, 1);
    if ((uint8_t)v1 == 0 && (uint8_t)v2 == 0) {
        *(uint8_t *)sub_14022b760() = 0;
    }
    return;
}

void sub_143377850(void)
{
    sub_14501e9e0(((struct s_140324ed0_0 *)(&g_148615fa8)));
    *(uint64_u *)&g_148615fb8 = 0;
    sub_14501e9e0(((struct s_140324ed0_0 *)(&g_148615fc8)));
    *(uint64_u *)&g_148615fd8 = 0;
    return;
}

int8_t sub_143377890(void)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v1 = ((uint64_t)(sub_14022b760()));
    } else {
        v1 = ((uint64_t)(sub_14022b780()));
    }
    return *(uint8_t *)v1;
}

int32_t sub_1433778e0(uint8_t a1)
{
    uint64_t rbx;
    uint8_t v1;
    struct s_1433778e0_32 *v2;

    v1 = (a1 > 3) | (uint8_t)sub_140229f70();
    if (v1 == 0) {
        v2 = (struct s_1433778e0_32 *)sub_140230ff0();
        sub_143377940(((struct s_143377940_0 *)(((char *)((void *)v2)) + 16)));
        v2->f0x1c_8 = a1;
        v2->f0x10_8 = 1;
        v2->f0x20_32 = *(uint32_u *)(((char *)(sub_14336d5f0(a1))) + 84);
        sub_1432a88b0(1);
    }
    return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
}

void sub_143377940(struct s_143377940_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x4_64 = 0;
    a1->f0xc_8 = 255;
    a1->f0x10_32 = 0x3f000000;
    a1->f0x14_16 = 257;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    return;
}

int8_t sub_143377970(uint8_t a1)
{
    uint64_t v1;
    struct s_143377970_32 *v2;

    if ((uint8_t)sub_140229f70() == 0) {
        return 0;
    }
    v1 = ((uint64_t)(sub_140230ff0()));
    if (*(uint8_t *)(v1 + 28) != a1) {
        return 0;
    }
    v2 = (struct s_143377970_32 *)sub_14336d5f0(a1);
    if (!(v2->f0x50_f32 > 0.0f)) {
        ((uint64_t (*)(FD_ANYARGS))sub_14335a6c0)(  &v2);
    } else {
        *(uint8_t *)(v1 + 17) = 1;
    }
    return 1;
}

void sub_1433779c0(void)
{
    uint16_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_1433779c0_35 *v3, *v10, *v12;
    uint8_t v7, v8, v11;
    uint32_t v9;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_146b16382;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_1433779c0_35 *)(*(ptr_u *)v2));
    v4 = v3->f0x1236e_16;
    if (v4 != v1) {
        v3->f0x1236e_16 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v1) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_1433779c0_35 *)(*(ptr_u *)v2));
    }
    v5 = *(uint16_u *)&g_148617b48;
    v6 = v3->f0x12378_16;
    if (v6 != v5) {
        v3->f0x12378_16 = v5;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_1433779c0_35 *)(*(ptr_u *)v2));
    }
    v7 = *(uint8_t *)&g_146b16380;
    v8 = v3->f0x1236c_8;
    if (v8 != v7) {
        v3->f0x1236c_8 = v7;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v7) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_1433779c0_35 *)(*(ptr_u *)v2));
    }
    v9 = v3->f0x12368_32;
    if (v9 != 208) {
        v3->f0x12368_32 = 208;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 208) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_1433793c0(0);
    sub_143377fc0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = ((struct s_1433779c0_35 *)(*(ptr_u *)v2));
    v11 = *(uint8_t *)&g_146b16381;
    if (v10->f0x1236c_8 != v11) {
        v10->f0x1236c_8 = v11;
        v10->f0x12520_64 = ((uint32_t)(v10->f0x123ec_8 != v11) << 19) | (v10->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = ((struct s_1433779c0_35 *)(*(ptr_u *)v2));
    }
    if (v10->f0x12368_32 != 16) {
        v10->f0x12368_32 = 16;
        v10->f0x12520_64 = ((uint32_t)(v10->f0x123e8_32 != 16) << 25) | (v10->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_14337b160();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = ((struct s_1433779c0_35 *)(*(ptr_u *)v2));
    if (v12->f0x1236e_16 != v4) {
        v12->f0x1236e_16 = v4;
        v12->f0x12520_64 = ((uint32_t)(v12->f0x123ee_16 != v4) << 20) | (v12->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = ((struct s_1433779c0_35 *)(*(ptr_u *)v2));
    }
    if (v12->f0x12378_16 != v6) {
        v12->f0x12378_16 = v6;
        v12->f0x12522_8 = v12->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = ((struct s_1433779c0_35 *)(*(ptr_u *)v2));
    }
    if (v12->f0x1236c_8 != v8) {
        v12->f0x1236c_8 = v8;
        v12->f0x12520_64 = ((uint32_t)(v12->f0x123ec_8 != v8) << 19) | (v12->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = ((struct s_1433779c0_35 *)(*(ptr_u *)v2));
    }
    if (v12->f0x12368_32 != v9) {
        v12->f0x12368_32 = v9;
        v12->f0x12520_64 = ((uint32_t)(v12->f0x123e8_32 != v9) << 25) | (v12->f0x12520_64 & 0xfffffffffdffffff);
    }
    return;
}

void sub_143377d80(void)
{
    uint16_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_143377d80_35 *v3, *v9;
    uint8_t v7, v8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_146b16382;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_1407b6e50_35 *)(*(ptr_u *)v2));
    v4 = v3->f0x1236e_16;
    if (v4 != v1) {
        v3->f0x1236e_16 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v1) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_1407b6e50_35 *)(*(ptr_u *)v2));
    }
    v5 = *(uint16_u *)&g_148617b4a;
    v6 = v3->f0x12378_16;
    if (v6 != v5) {
        v3->f0x12378_16 = v5;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_1407b6e50_35 *)(*(ptr_u *)v2));
    }
    v7 = *(uint8_t *)&g_146b16380;
    v8 = v3->f0x1236c_8;
    if (v8 != v7) {
        v3->f0x1236c_8 = v7;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v7) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    sub_143377fc0(1);
    sub_1433793c0(1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((struct s_1407b6e50_35 *)(*(ptr_u *)v2));
    if (v9->f0x1236e_16 != v4) {
        v9->f0x1236e_16 = v4;
        v9->f0x12520_64 = ((uint32_t)(v9->f0x123ee_16 != v4) << 20) | (v9->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = ((struct s_1407b6e50_35 *)(*(ptr_u *)v2));
    }
    if (v9->f0x12378_16 != v6) {
        v9->f0x12378_16 = v6;
        v9->f0x12522_8 = v9->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = ((struct s_1407b6e50_35 *)(*(ptr_u *)v2));
    }
    if (v9->f0x1236c_8 != v8) {
        v9->f0x1236c_8 = v8;
        v9->f0x12520_64 = ((uint32_t)(v9->f0x123ec_8 != v8) << 19) | (v9->f0x12520_64 & 0xfffffffffff7ffff);
    }
    return;
}

void sub_143377fc0(uint32_t a1)
{
    uint64_t v1, v7, v9, v11, v18, v19, v20, v21, v22, v87, v90, v93, v95, v98, v111, v112, v114, v115,
        v117, v118, v120, v122, v126, v127, v128, v160, v170, v171, v173, v174, v176, v177, v179;
    struct s_143377fc0_33 *v2;
    struct s_143377fc0_34 *v3;
    uint128_t v4, v5, v6, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v62, v63, v64, v65, v66, v67,
        v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v81, v82, v83, v84, v85, v86, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157;
    uint16_t v8, v17, v92, v96, v100, v113, v119, v124, v158, v162, v172, v178;
    struct s_143377fc0_37 *v10, *v14, *v15, *v94, *v97, *v101, *v104, *v107, *v123, *v125, *v159, *v163,
        *v166;
    struct s_143377fc0_39 *v12;
    struct s_143377fc0_40 *v13;
    struct s_143377fc0_43 *v16;
    struct s_143377fc0_45 *v23;
    void *v28, *v89, *v91, *v106, *v129, *v130;
    float v54, v55, v56, v57, v58, v59, v60, v61, v68, v80;
    uint32_t v76, v105, v116, v175;
    uint8_t v88, v103, v109, v110, v165, v168, v169;
    struct s_143377fc0_50 *v99;
    struct s_143377fc0_52 *v102;
    struct s_143377fc0_57 *v108, *v167;
    struct s_143377fc0_59 *v121;
    struct s_143377fc0_64 *v161;
    struct s_143377fc0_66 *v164;
    uint8_t local_258[48];
    uint8_t local_228[112];
    uint8_t local_1b8[128];
    uint8_t local_130[6];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[24];

    v1 = a1;
    v2 = (struct s_143377fc0_33 *)sub_140231010();
    v3 = (struct s_143377fc0_34 *)sub_14336d5f0(v2->f0x1c_8);
    if ((int32_t)v2->f0x64_32 < 0) {
        return;
    }
    *(ptr_u *)&local_228[104] = v2;
    *(v256_u *)&local_1b8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    if (v3->f0x80_32 != 0 || v3->f0x7c_8 == 1) {
        *(uint128_t *)local_108 = 0;
        *(uint64_u *)&local_108[16] = 0;
        sub_1432a8030(v3->f0x4_32, 1.0f, ((struct s_14013b5a0_40 *)(local_108)));
        *(uint32_u *)local_228 = v2->f0x120_32;
        v4 = v3->f0x14_64;
        v5 = v2->f0x54_32;
        *(uint64_u *)&local_228[4] = v_fmul32x4(v_shuffle32x4(v4, v4, 1, 0, 6, 7), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
        *(uint32_u *)&local_228[12] = v3->f0x8c_32;
        *(uint64_u *)&local_228[24] = 0xffffffff00000000;
        *(uint64_u *)&local_228[32] = v3->f0xc0_64;
        ((void (*)(FD_ANYARGS))sub_1439f9170)(  &v6);
        v7 = *(uint64_u *)&local_108[16];
        *(uint32_u *)&local_228[40] = v6;
        *(uint64_u *)&local_228[16] = v7;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(uint16_u *)&g_148617b0e;
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        if (v8 != 0) {
            v10 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
            v11 = (uint32_t)v8 >> 2;
            sub_144da8e20(v10, v8, sub_144e3d460(v10, v8, local_228, 48));
            *(uint16_u *)(((char *)((void *)v10)) + (v11 << 1) + 0x70c0) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = (struct s_143377fc0_39 *)sub_144e6b070();
        v13 = (struct s_143377fc0_40 *)v12->f0x8_64;
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v14 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
            *(uint16_u *)&local_130[4] = v12->f0x1c_16;
            *(uint32_u *)local_130 = v12->f0x18_32;
            v14->f0x121a4_8 = 1;
            sub_144dbce00(v14, 0, v13, ((struct s_140037f30_1 *)(local_130)), 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v9));
        v16 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(sub_144e6b070())) + 8)));
        v17 = *(uint16_u *)&g_148617b16;
        if (v16 == NULL) {
            v18 = 0;
        } else {
            v18 = v16->f0x28_64;
        }
        if (v17 != 0) {
            v19 = (uint32_t)v17 >> 2;
            v20 = (uint64_t)v15 + (v19 << 3) + 64;
            if (*(uint64_u *)v20 != v18) {
                *(uint64_u *)v20 = v18;
                v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
                sub_144d9dcb0(v15, v17, 0);
                *(uint16_u *)(((char *)((void *)v15)) + (v19 << 1) + 0x6200) = 0;
            }
        }
        if (v3->f0x80_32 != 1) {
            if (v3->f0x7c_8 != 1) goto L_b70;
            v21 = 0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
            v23 = ((struct s_140031a00_35 *)(*(ptr_u *)v22));
            if (__builtin_expect(!!(v23->f0x715_8 == 0), 0)) {
                *(uint64_u *)local_228 = 0x3f800000;
                *(uint64_u *)&local_228[8] = 0;
                *(uint64_u *)&local_228[24] = 0;
                *(uint64_u *)&local_228[16] = 0x3f80000000000000;
                *(uint64_u *)&local_228[32] = 0;
                *(uint64_u *)&local_228[40] = 0x3f800000;
                *(uint128_t *)&local_228[48] = 0;
                sub_144e3d5c0(v23, local_228, 0);
            }
            v23->f0x715_8 = 1;
            v24 = *(uint128_t *)(((char *)((void *)v2)) + 160);
            v25 = *(uint128_t *)(((char *)((void *)v2)) + 176);
            v26 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            v27 = *(uint128_t *)(((char *)((void *)v2)) + 192);
            v28 = ((char *)((void *)v2)) + ((int64_t)(int32_t)v2->f0x64_32 << 4);
            v29 = *(uint32_u *)(((char *)(v28)) + 384);
            v30 = *(uint32_u *)(((char *)(v28)) + 388);
            v31 = *(uint32_u *)(((char *)(v28)) + 392);
            *(uint128_t *)&local_228[80] = *(uint128_t *)(((char *)((void *)v2)) + 208);
            v32 = v_fmuladd32x4(v27, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
            v33 = v_shuffle32x4(v_fmul32x4(v26, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v37 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36);
            v38 = rsqrtps(v37);
            v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
            v40 = v_fmul32x4(v35, v35);
            v41 = v_fmuladd32x4(v_fmul32x4(v40, v40), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v42 = v_select32x4(v35, v_fmuladd32x4(v_fneg32x4(v41), v39, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v41, v39));
            if (as_f32((uint32_t)v42 & 0x7fffffff) > 1.1920929e-7f) {
                v43 = v_fmul32x4(v26, 0x3f800000);
                v44 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_shuffle32x4(v43, v43, 2, 0, 5, 7));
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = rsqrtps(v47);
                v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44);
                v50 = v_shuffle32x4(v49, v49, 1, 1, 3, 3);
                v51 = v_shuffle64x2(v49, v49, 1, 2);
                v52 = cosf(v42);
                v53 = sinf(v42);
                v54 = 1.0f - as_f32((uint32_t)v52);
                v55 = as_f32((uint32_t)v49) * v54;
                v56 = as_f32((uint32_t)v51) * as_f32((uint32_t)v53);
                v57 = as_f32((uint32_t)v50) * v55;
                v58 = v55 * as_f32((uint32_t)v51);
                v59 = as_f32((uint32_t)v50) * as_f32((uint32_t)v51) * v54;
                v60 = as_f32((uint32_t)v50) * as_f32((uint32_t)v53);
                v61 = as_f32((uint32_t)v49) * as_f32((uint32_t)v53);
                v62 = (uint32_t)v24;
                v63 = v_shuffle32x4(v_shuffle32x4(insert128(v49, as_u32(f32_fma(v54, as_f32((uint32_t)v49) * as_f32((uint32_t)v49), as_f32((uint32_t)v52))), 0, 32), insert128(v51, as_u32(v56 + v57), 0, 32), 0, 4, 2, 3), insert128(v49, as_u32(v58 - v60), 0, 32), 0, 1, 4, 3);
                v64 = v_shuffle32x4(v_shuffle32x4(insert128(v50, as_u32(v57 - v56), 0, 32), insert128(v50, as_u32(f32_fma(v54, as_f32((uint32_t)v50) * as_f32((uint32_t)v50), as_f32((uint32_t)v52))), 0, 32), 0, 4, 2, 3), insert128(v50, as_u32(v59 + v61), 0, 32), 0, 1, 4, 3);
                v65 = v_shuffle32x4(v_shuffle32x4(insert128(v49, as_u32(v58 + v60), 0, 32), insert128(v50, as_u32(v59 - v61), 0, 32), 0, 4, 2, 3), insert128(v51, as_u32(f32_fma(v54, as_f32((uint32_t)v51) * as_f32((uint32_t)v51), as_f32((uint32_t)v52))), 0, 32), 0, 1, 4, 3);
                v66 = (uint32_t)v25;
                v67 = (uint32_t)v27;
                v24 = v_fmuladd32x4(v65, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v63, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
                v25 = v_fmuladd32x4(v65, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v63, v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
                v27 = v_fmuladd32x4(v65, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v63, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
            }
            v68 = v2->f0x120_f32;
            local_118 = v32;
            v69 = (uint128_t)as_u32(as_f32((uint32_t)sub_14336dd70(((struct s_14336dd70_0 *)(v3)), &local_118)) + v68);
            v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
            v71 = v_fmul32x4(v24, v70);
            v72 = v_fmul32x4(v25, v70);
            v73 = v_fmul32x4(v27, v70);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v74 = v_fsub32x4(v32, *(uint128_u *)(*(uint64_u *)v22 + 240));
            *(uint64_u *)local_1b8 = v71;
            *(uint32_u *)&local_1b8[8] = (uint32_t)(v71 >> 64);
            *(uint32_u *)&local_1b8[12] = 0;
            *(uint64_u *)&local_1b8[16] = v72;
            *(uint32_u *)&local_1b8[24] = (uint32_t)(v72 >> 64);
            *(uint32_u *)&local_1b8[28] = 0;
            *(uint64_u *)&local_1b8[32] = v73;
            *(uint32_u *)&local_1b8[40] = (uint32_t)(v73 >> 64);
            *(uint32_u *)&local_1b8[44] = 0;
            v75 = v_fadd32x4(v74, *(uint128_u *)&local_228[80]);
            *(uint64_u *)&local_1b8[48] = v75;
            *(uint32_u *)&local_1b8[56] = (uint32_t)(v75 >> 64);
            *(uint32_u *)&local_1b8[60] = 0x3f800000;
            if (v3->f0x7c_8 == 0) {
                v76 = 1;
                goto L_b32;
            }
            v21 = 1;
        }
        v77 = *(uint128_t *)(((char *)((void *)v2)) + 352);
        v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v79 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v78, v78, 1, 3), 0x4200000042000000, v77), v_shuffle32x4(v77, (uint128_t)v2->f0x5c_32, -1, -1, 4, -1));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v80 = v2->f0x120_f32;
        v81 = v_fsub32x4(v79, *(uint128_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 240));
        local_128 = v79;
        v82 = (uint128_t)as_u32(v80 + as_f32((uint32_t)sub_14336dd70(((struct s_14336dd70_0 *)(v3)), &local_128)));
        v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
        v84 = v_fmul32x4(v83, 0x3f80000000000000);
        v85 = v_fmul32x4(v83, 0x3f800000);
        v86 = v_fmul32x4(v83, u128(0x3f800000, 0x0));
        v87 = (uint64_t)local_258 + ((uint32_t)v21 << 6);
        *(uint64_u *)(v87 + 160) = v85;
        *(uint32_u *)(v87 + 168) = (uint32_t)(v85 >> 64);
        *(uint32_u *)(v87 + 172) = 0;
        *(uint64_u *)(v87 + 176) = v84;
        *(uint32_u *)(v87 + 184) = (uint32_t)(v84 >> 64);
        *(uint32_u *)(v87 + 188) = 0;
        *(uint64_u *)(v87 + 192) = v86;
        *(uint32_u *)(v87 + 200) = (uint32_t)(v86 >> 64);
        *(uint32_u *)(v87 + 204) = 0;
        *(uint64_u *)(v87 + 208) = v81;
        *(uint32_u *)(v87 + 216) = (uint32_t)(v81 >> 64);
        *(uint32_u *)(v87 + 220) = 0x3f800000;
        v76 = v21 + 1;
    L_b32:
        v88 = *(uint8_t *)&g_148617b4c;
        *(ptr_u *)&local_228[80] = v3;
        v89 = (void *)sub_144e319c0(v88 != 0 ? (uint64_t)1056 : 0, 4, 1);
        v90 = *(uint8_t *)&g_148617b4c != 0 ? (uint64_t)1056 : 0;
        memcpy(v89, &g_148616010, v90);
        sub_144e4b670(v89, v90);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(ptr_u *)&local_228[96] = v2;
        v91 = (void *)*(uint64_t __seg_gs *)0x58;
        v92 = *(uint16_u *)&g_148617b14;
        v93 = *(uint64_u *)v91 + 4776;
        if (v92 != 0) {
            v94 = ((struct s_140004430_0 *)(*(ptr_u *)v93));
            v95 = (uint32_t)v92 >> 2;
            sub_144d9dcc0(v94, v92, v89, *(uint8_t *)&g_148617b4c == 0 ? (uint64_t)0 : 1056, 32, 0);
            sub_144d9dcb0(v94, v92, 0);
            *(uint16_u *)(((char *)((void *)v94)) + (v95 << 1) + 0x6200) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v96 = *(uint16_u *)&g_148617b10;
        if (v96 != 0) {
            v97 = ((struct s_140004430_0 *)(*(ptr_u *)v93));
            v98 = (uint32_t)v96 >> 2;
            sub_144da8e20(v97, v96, sub_144e3d460(v97, v96, local_1b8, 128));
            *(uint16_u *)(((char *)((void *)v97)) + (v98 << 1) + 0x70c0) = 0;
        }
        v3 = ((struct s_143377fc0_34 *)(*(ptr_u *)&local_228[80]));
        v99 = (struct s_143377fc0_50 *)sub_14337b100(a1, v3->f0x0_32, v3->f0xbc_32);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v100 = v99->f0x1a_16;
        v101 = ((struct s_140004430_0 *)(*(ptr_u *)v93));
        if (v101->f0x1236e_16 != v100) {
            v101->f0x1236e_16 = v100;
            v101->f0x12520_64 = ((uint32_t)(v101->f0x123ee_16 != v100) << 20) | (v101->f0x12520_64 & 0xffffffffffefffff);
        }
        v102 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_148617b00));
        v103 = *(uint8_t *)(g_148617b08 + v1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v101 = ((struct s_140004430_0 *)(*(ptr_u *)v93));
        }
        sub_14517acd0(((void *)(v102->f0xc68_64)), ((void *)(v102->f0xc70_64)), v101, ((struct s_140032520_35 *)(v99)), v103, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v104 = ((struct s_140004430_0 *)(*(ptr_u *)v93));
        v2 = ((struct s_143377fc0_33 *)(*(ptr_u *)&local_228[96]));
        if (v104->f0x1237d_8 != 6) {
            v104->f0x1237d_8 = 6;
            v104->f0x12520_64 = ((uint32_t)(v104->f0x123fd_8 != 6) << 18) | (v104->f0x12520_64 & 0xfffffffffffbffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v104 = ((struct s_140004430_0 *)(*(ptr_u *)v93));
        }
        v105 = *(uint8_t *)&g_148617b4c == 0 ? (uint32_t)0 : 33;
        if (v104->f0x12320_64 != 0) {
            v104->f0x12320_64 = 0;
            v104->f0x12522_8 = v104->f0x12522_8 | 0x80;
        }
        if (v104->f0x12530_32 != 0) {
            *(v256_t *)(((char *)((void *)v104)) + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v104)) + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v104)) + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v104)) + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v104)) + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v104)) + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v104)) + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v104)) + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v104)) + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v104)) + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v104)) + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v104)) + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v104)) + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v104)) + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v104)) + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v104)) + 0x12618) = v256(0, 0, 0, 0);
            v104->f0x12523_8 = v104->f0x12523_8 | 0x20;
        }
        v104->f0x12530_32 = 0;
        sub_144f54050(v104, v105, ((void *)(v76)), 0);
        if ((*(uint32_u *)v104->f0x12198_64 & 0xc000000) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_144e88f60(v104) != 0), 0)) {
                v106 = (void *)v104->f0x12198_64;
                while ((*(uint32_u *)v106 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v106, 0, 1);
                }
                sub_140056cb0(v104, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v107 = ((struct s_140004430_0 *)(*(ptr_u *)v93));
        v108 = (struct s_143377fc0_57 *)v107->f0x12748_64;
        if (__builtin_expect(!!(v108 != NULL), 0)) {
            v109 = v108->f0xa_8;
            if (__builtin_expect(!!((v109 & 0xf) != 0), 1)) {
                if ((v109 & 1) != 0) {
                    v110 = v107->f0x12750_8;
                    if (v107->f0x1236c_8 != v110) {
                        v107->f0x1236c_8 = v110;
                        v111 = v107->f0x12520_64;
                        if (__builtin_expect(!!(v107->f0x123ec_8 == v110), 0)) {
                            v112 = v111 & 0xfffffffffff7ffff;
                        } else {
                            v112 = v111 | 0x80000;
                        }
                        v107->f0x12520_64 = v112;
                    }
                }
                if (__builtin_expect(!!((v109 & 2) != 0), 1)) {
                    v113 = v107->f0x12752_16;
                    if (v107->f0x1236e_16 != v113) {
                        v107->f0x1236e_16 = v113;
                        v114 = v107->f0x12520_64;
                        if (__builtin_expect(!!(v107->f0x123ee_16 == v113), 0)) {
                            v115 = v114 & 0xffffffffffefffff;
                        } else {
                            v115 = v114 | 0x100000;
                        }
                        v107->f0x12520_64 = v115;
                    }
                }
                if ((v109 & 8) != 0) {
                    v116 = v107->f0x12758_32;
                    if (v107->f0x12368_32 != v116) {
                        v107->f0x12368_32 = v116;
                        v117 = v107->f0x12520_64;
                        if (__builtin_expect(!!(v107->f0x123e8_32 == v116), 0)) {
                            v118 = v117 & 0xfffffffffdffffff;
                        } else {
                            v118 = v117 | 0x2000000;
                        }
                        v107->f0x12520_64 = v118;
                    }
                }
                if ((v109 & 4) != 0) {
                    v119 = v107->f0x12754_16;
                    if (v107->f0x12378_16 != v119) {
                        v107->f0x12378_16 = v119;
                        v107->f0x12522_8 = v107->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v107->f0x12748_64 = 0;
        if (v107->f0x12330_64 != 0) {
            v107->f0x12330_64 = 0;
            v120 = v107->f0x12520_64;
            v107->f0x12520_64 = v107->f0x123b0_64 != 0 ? v120 | 0x480b90000 : v120 & 0xfffffff37f46ffff;
        }
    }
L_b70:
    if (v3->f0x80_32 != 2) {
        return;
    }
    v121 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)(sub_145267130())) + 8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v122 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(v121->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v123 = ((struct s_140004430_0 *)(*(ptr_u *)v122));
        v123->f0x121a4_8 = 1;
        *(uint32_u *)local_228 = 0xffffffff;
        *(uint16_u *)&local_228[4] = 0xffff;
        sub_144dbce00(v123, 0, v121, ((struct s_140037f30_1 *)(local_228)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v124 = *(uint16_u *)&g_148617b18;
    if (v124 != 0) {
        v125 = ((struct s_140004430_0 *)(*(ptr_u *)v122));
        v127 = (uint32_t)v124 >> 2;
        v126 = v121->f0x28_64;
        v128 = (uint64_t)v125 + (v127 << 3) + 64;
        if (*(uint64_u *)v128 != v126) {
            *(uint64_u *)v128 = v126;
            v125->f0x20_64 = v125->f0x20_64 | ((uint64_t)1 << ((uint8_t)v124 & 3));
            sub_144d9dcb0(v125, v124, 0);
            *(uint16_u *)(((char *)((void *)v125)) + (v127 << 1) + 0x6200) = 0;
        }
    }
    v129 = (void *)(*(uint64_u *)&local_228[104] + 224);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v130 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_14513f9b0(((struct s_140031a00_35 *)(*(uint64_u *)(*(uint64_u *)v130 + 4792))), v129);
    v131 = *(uint128_t *)(((char *)((void *)v2)) + 224);
    v132 = *(uint128_t *)(((char *)((void *)v2)) + 240);
    v133 = *(uint128_t *)(((char *)((void *)v2)) + 256);
    v134 = v_shuffle32x4(v131, v131, 1, 2, 4, 7);
    v135 = v_shuffle32x4(v132, v132, 2, 0, 5, 7);
    v136 = v_shuffle32x4(v131, v131, 2, 0, 5, 7);
    v137 = v_shuffle32x4(v132, v132, 1, 2, 4, 7);
    v138 = v_shuffle32x4(v133, v133, 1, 2, 4, 7);
    v139 = v_shuffle32x4(v133, v133, 2, 0, 5, 7);
    v140 = v_fmuladd32x4(v_fneg32x4(v137), v136, v_fmul32x4(v135, v134));
    v141 = v_fmuladd32x4(v_fneg32x4(v134), v139, v_fmul32x4(v138, v136));
    v142 = v_fmuladd32x4(v_fneg32x4(v138), v135, v_fmul32x4(v139, v137));
    v143 = v_shuffle32x4(v_fmul32x4(v140, v133), 0, 0, 1, 2, 7);
    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
    v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
    v146 = rcpps(v145);
    v147 = v_shuffle32x4(v142, v140, 0, 4, 1, 5);
    v148 = v2->f0x118_32;
    v149 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v146, v145, u128(0xbf800000bf800000, 0xbf800000bf800000))), v146, v146);
    v150 = v_shuffle32x4(v141, 0, 0, 4, 1, 5);
    v151 = v2->f0x110_32;
    v152 = v2->f0x114_32;
    v153 = v_fmul32x4(v149, v_shuffle32x4(v147, v150, 0, 4, 1, 5));
    v154 = v_fmul32x4(v149, v_shuffle32x4(v147, v150, 2, 6, 3, 7));
    v155 = v_fmul32x4(v149, v_shuffle32x4(v_shuffle32x4(v142, v140, 2, 6, 3, 7), v_shuffle32x4(v141, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    *(uint64_u *)local_228 = v153;
    *(uint32_u *)&local_228[8] = (uint32_t)(v153 >> 64);
    *(uint32_u *)&local_228[12] = 0;
    *(uint64_u *)&local_228[16] = v154;
    *(uint32_u *)&local_228[24] = (uint32_t)(v154 >> 64);
    *(uint32_u *)&local_228[28] = 0;
    *(uint64_u *)&local_228[32] = v155;
    *(uint32_u *)&local_228[40] = (uint32_t)(v155 >> 64);
    *(uint32_u *)&local_228[44] = 0;
    v156 = v_fmuladd32x4(v_fneg32x4(v155), v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v154, v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_fmul32x4(v153, v_shuffle32x4(v151, v151, 0, 0, 0, 0)))));
    *(uint64_u *)&local_228[48] = v156;
    *(uint32_u *)&local_228[56] = (uint32_t)(v156 >> 64);
    *(uint32_u *)&local_228[60] = 0x3f800000;
    v157 = *(uint128_t *)(((char *)((void *)v2)) + 48);
    *(uint64_u *)&local_228[64] = v157;
    *(uint32_u *)&local_228[72] = (uint32_t)(v157 >> 64);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v130)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v158 = *(uint16_u *)&g_148617b12;
    if (v158 != 0) {
        v159 = ((struct s_140004430_0 *)(*(ptr_u *)v122));
        v160 = (uint32_t)v158 >> 2;
        sub_144da8e20(v159, v158, sub_144e3d460(v159, v158, local_228, 80));
        *(uint16_u *)(((char *)((void *)v159)) + (v160 << 1) + 0x70c0) = 0;
    }
    v161 = (struct s_143377fc0_64 *)sub_14337b130(a1, v3->f0x0_32, v3->f0xbc_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v162 = v161->f0x1a_16;
    v163 = ((struct s_140004430_0 *)(*(ptr_u *)v122));
    if (v163->f0x1236e_16 != v162) {
        v163->f0x1236e_16 = v162;
        v163->f0x12520_64 = ((uint32_t)(v163->f0x123ee_16 != v162) << 20) | (v163->f0x12520_64 & 0xffffffffffefffff);
    }
    v164 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_148617b00));
    v165 = *(uint8_t *)(g_148617b08 + v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v163 = ((struct s_140004430_0 *)(*(ptr_u *)v122));
    }
    sub_14517acd0(((void *)(v164->f0xc68_64)), ((void *)(v164->f0xc70_64)), v163, ((struct s_140032520_35 *)(v161)), v165, 2);
    sub_1439ff5a0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v166 = ((struct s_140004430_0 *)(*(ptr_u *)v122));
    v167 = (struct s_143377fc0_57 *)v166->f0x12748_64;
    if (v167 != NULL) {
        v168 = v167->f0xa_8;
        if ((v168 & 0xf) != 0) {
            if ((v168 & 1) != 0) {
                v169 = v166->f0x12750_8;
                if (v166->f0x1236c_8 != v169) {
                    v166->f0x1236c_8 = v169;
                    v170 = v166->f0x12520_64;
                    if (__builtin_expect(!!(v166->f0x123ec_8 == v169), 0)) {
                        v171 = v170 & 0xfffffffffff7ffff;
                    } else {
                        v171 = v170 | 0x80000;
                    }
                    v166->f0x12520_64 = v171;
                }
            }
            if ((v168 & 2) != 0) {
                v172 = v166->f0x12752_16;
                if (v166->f0x1236e_16 != v172) {
                    v166->f0x1236e_16 = v172;
                    v173 = v166->f0x12520_64;
                    if (__builtin_expect(!!(v166->f0x123ee_16 == v172), 0)) {
                        v174 = v173 & 0xffffffffffefffff;
                    } else {
                        v174 = v173 | 0x100000;
                    }
                    v166->f0x12520_64 = v174;
                }
            }
            if ((v168 & 8) != 0) {
                v175 = v166->f0x12758_32;
                if (v166->f0x12368_32 != v175) {
                    v166->f0x12368_32 = v175;
                    v176 = v166->f0x12520_64;
                    if (__builtin_expect(!!(v166->f0x123e8_32 == v175), 0)) {
                        v177 = v176 & 0xfffffffffdffffff;
                    } else {
                        v177 = v176 | 0x2000000;
                    }
                    v166->f0x12520_64 = v177;
                }
            }
            if ((v168 & 4) != 0) {
                v178 = v166->f0x12754_16;
                if (v166->f0x12378_16 != v178) {
                    v166->f0x12378_16 = v178;
                    v166->f0x12522_8 = v166->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v166->f0x12748_64 = 0;
    if (v166->f0x12330_64 != 0) {
        v166->f0x12330_64 = 0;
        v179 = v166->f0x12520_64;
        v166->f0x12520_64 = v166->f0x123b0_64 == 0 ? v179 & 0xfffffff37f46ffff : v179 | 0x480b90000;
    }
    return;
}

void sub_1433793c0(uint32_t a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_1433793c0_33 *v1;
    struct s_1433793c0_34 *v2;
    void *v3, *v4, *v40, *v41, *v47, *v54, *v61, *v68, *v75, *v82, *v87;
    int32_t v5, v8, v30, v31, v44, v48, v49, v65, v69, v97;
    uint128_t v6, v7, v9;
    uint64_t v10, v12, v14, v21, v22, v23, v26, v27, v28, v32, v33, v34, v42, v43, v45, v57, v58, v59,
        v60, v63, v70, v78, v79, v80, v81, v85, v92, v93, v95, v96, v98, v99, v101;
    uint16_t v11, v20, v24, v36, v56, v62, v77, v83, v94, v100;
    struct s_1433793c0_38 *v13, *v17, *v18, *v25, *v37, *v50, *v53;
    struct s_1433793c0_40 *v15;
    struct s_1433793c0_41 *v16;
    struct s_1433793c0_44 *v19;
    int32_t v29;
    struct s_1433793c0_46 *v35;
    struct s_1433793c0_48 *v38;
    uint8_t v39, v66, v90, v91;
    float v46;
    struct s_144e6cf90_0 *v51;
    struct s_1433793c0_51 *v52;
    struct s_144e6cf90_0 *v55;
    struct s_140004430_0 *v64;
    struct s_1433793c0_55 *v67, *v71, *v74, *v84, *v86, *v88;
    struct s_144e6cf90_0 *v72;
    struct s_1433793c0_58 *v73;
    struct s_144e6cf90_0 *v76;
    struct s_1433793c0_64 *v89;
    uint8_t local_c8[24];
    uint8_t local_ac[44];
    uint8_t local_7c[36];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = (struct s_1433793c0_33 *)sub_140231010();
    v2 = (struct s_1433793c0_34 *)sub_14336d5f0(v1->f0x1c_8);
    if (v1->f0x10_8 != 1) {
        return;
    }
    if (v1->f0x88_32 == 0) {
        return;
    }
    v3 = ((char *)((void *)v1)) + 160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_14513f9b0(((struct s_140031a00_35 *)(*(uint64_u *)(*(uint64_u *)v4 + 4792))), v3);
    v5 = v2->f0x78_32;
    v6 = (uint128_t)as_u32(v1->f0x58_f32 * v1->f0x54_f32);
    *(uint64_u *)&local_c8[16] = 0;
    *(uint32_u *)&local_7c[28] = v5;
    *(uint128_t *)local_c8 = 0;
    sub_1432a8030(v2->f0x4_32, 1.0f, ((struct s_14013b5a0_40 *)(local_c8)));
    *(float_u *)local_ac = *(float_u *)(v2->f0x38_8 != 0 ? (uint64_t)v1 + 92 : (uint64_t)v2 + 44) * v2->f0x30_f32;
    v7 = v2->f0xc_64;
    *(uint64_u *)&local_ac[4] = v_fmul32x4(v_shuffle32x4(v7, v7, 1, 0, 6, 7), v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    *(uint32_u *)&local_ac[12] = v2->f0x34_32;
    v8 = v2->f0xa0_32;
    *(uint32_u *)&local_ac[24] = (uint32_t)sub_14337a300(v8);
    *(uint32_u *)&local_ac[28] = -(int32_t)((v8 & 4) == 0) | v1->f0x60_32;
    *(uint64_u *)&local_ac[32] = v2->f0xc0_64;
    ((void (*)(FD_ANYARGS))sub_1439f9170)(  &v9);
    v10 = *(uint64_u *)&local_c8[16];
    *(uint32_u *)&local_ac[40] = v9;
    *(uint64_u *)&local_ac[16] = v10;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint16_u *)&g_148617b0e;
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v11 != 0) {
        v13 = ((struct s_140004430_0 *)(*(ptr_u *)v12));
        v14 = (uint32_t)v11 >> 2;
        sub_144da8e20(v13, v11, sub_144e3d460(v13, v11, local_ac, 48));
        *(uint16_u *)(((char *)((void *)v13)) + (v14 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = (struct s_1433793c0_40 *)sub_144e6b070();
    v16 = (struct s_1433793c0_41 *)v15->f0x8_64;
    if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v17 = ((struct s_140004430_0 *)(*(ptr_u *)v12));
        *(uint16_u *)&local_7c[4] = v15->f0x1c_16;
        *(uint32_u *)local_7c = v15->f0x18_32;
        v17->f0x121a4_8 = 1;
        sub_144dbce00(v17, 0, v16, ((struct s_140037f30_1 *)(local_7c)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = ((struct s_140004430_0 *)(*(ptr_u *)v12));
    v19 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(sub_144e6b070())) + 8)));
    v20 = *(uint16_u *)&g_148617b16;
    if (v19 == NULL) {
        v21 = 0;
    } else {
        v21 = v19->f0x28_64;
    }
    if (v20 != 0) {
        v22 = (uint32_t)v20 >> 2;
        v23 = (uint64_t)v18 + (v22 << 3) + 64;
        if (*(uint64_u *)v23 != v21) {
            *(uint64_u *)v23 = v21;
            v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144d9dcb0(v18, v20, 0);
            *(uint16_u *)(((char *)((void *)v18)) + (v22 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(uint16_u *)&g_148617b1a;
    if (v24 != 0) {
        v25 = ((struct s_140004430_0 *)(*(ptr_u *)v12));
        v26 = *(uint64_u *)&g_1491aca08;
        v27 = (uint32_t)v24 >> 2;
        v28 = (uint64_t)v25 + (v27 << 3) + 64;
        if (*(uint64_u *)v28 != v26) {
            *(uint64_u *)v28 = v26;
            v25->f0x20_64 = v25->f0x20_64 | ((uint64_t)1 << ((uint8_t)v24 & 3));
            sub_144d9dcb0(v25, v24, 0);
            *(uint16_u *)(((char *)((void *)v25)) + (v27 << 1) + 0x6200) = 0;
        }
    }
    v29 = v1->f0x8c_32;
    v30 = (v1->f0x88_32 << 6) - 62;
    v31 = ((v29 > 1 ? v29 : 1) << 6) - 62;
    v32 = (uint64_t)(v30 > v31 ? v30 : v31) << 5;
    ((void (*)(FD_ANYARGS))__chkstk)((uint8_t)v30, (uint8_t)v29);
    v33 = (uint64_t)local_c8 - v32;
    v34 = v33 - 32;
    v35 = (struct s_1433793c0_46 *)sub_14337a310(a1, v2->f0x0_32, v2->f0xbc_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = v35->f0x1a_16;
    v37 = ((struct s_140004430_0 *)(*(ptr_u *)v12));
    if (v37->f0x1236e_16 != v36) {
        v37->f0x1236e_16 = v36;
        v37->f0x12520_64 = ((uint32_t)(v37->f0x123ee_16 != v36) << 20) | (v37->f0x12520_64 & 0xffffffffffefffff);
    }
    v38 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_148617b00));
    v39 = *(uint8_t *)(g_148617b08 + a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(8);
        v37 = ((struct s_140004430_0 *)(*(ptr_u *)v12));
    }
    v40 = (void *)v38->f0xc70_64;
    v41 = (void *)v38->f0xc68_64;
    v42 = v33 - 16;
    *(uint8_t *)v42 = v39;
    v43 = v33 - 8;
    *(uint32_u *)v43 = 0;
    sub_14517acd0(v41, v40, v37, ((struct s_140032520_35 *)(v35)), __unset(stack_28), __unset(stack_30));
    v44 = v1->f0x8c_32;
    if (v44 == 0) {
        v45 = v33;
    } else {
        v46 = v2->f0x48_f32;
        v47 = ((char *)((void *)v1)) + 1408;
        if (!(v46 > 0.0f)) {
            *(ptr_u *)(v33 - 24) = v47;
            *(uint32_u *)v34 = v44;
            *(uint64_u *)v42 = v33;
            v48 = (uint32_t)sub_14337a5e0(1, v2, v1, 0xffffffff, __unset(stack_28), __noarg, __unset(stack_38));
            if (v48 == 0) {
                v45 = v33;
                goto L_b64;
            }
            *(uint8_t *)&local_7c[35] = 5;
            v49 = v48;
        } else {
            *(uint64_u *)v42 = v33;
            sub_14337a340(v2, v44, v47, v46, __unset(stack_28));
            *(uint8_t *)&local_7c[35] = 4;
            v49 = 9;
        }
        *(uint64_u *)&local_7c[20] = v33;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v50 = ((struct s_140004430_0 *)(*(ptr_u *)v12));
        v51 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148617b40));
        v52 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v51)) + ((uint64_t)(uint32_t)sub_144e6cf90(v51) << 3))));
        if ((uint16_t)(v52->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v50->f0x121a4_8 = 1;
            *(uint32_u *)local_7c = 0xffffffff;
            *(uint16_u *)&local_7c[4] = 0xffff;
            *(uint16_u *)v42 = 259;
            sub_144dbce00(v50, 0, v52, ((struct s_140037f30_1 *)(local_7c)), __unset(stack_28));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v53 = ((struct s_140004430_0 *)(*(ptr_u *)v12));
        if (*(uint32_u *)&local_7c[28] != 3) {
            v54 = (void *)&g_14999e9e0;
        } else {
            v55 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148617b40));
            v54 = (void *)(*(uint64_u *)(((char *)((void *)v55)) + ((uint64_t)(uint32_t)sub_144e6cf90(v55) << 3)) + 40);
        }
        v56 = *(uint16_u *)&g_148617b1c;
        if (v56 != 0) {
            v57 = *(uint64_u *)v54;
            v58 = (uint32_t)v56 >> 2;
            v59 = (uint64_t)v53 + (v58 << 3) + 64;
            if (*(uint64_u *)v59 != v57) {
                *(uint64_u *)v59 = v57;
                v53->f0x20_64 = v53->f0x20_64 | ((uint64_t)1 << ((uint8_t)v56 & 3));
                sub_144d9dcb0(v53, v56, 0);
                *(uint16_u *)(((char *)((void *)v53)) + (v58 << 1) + 0x6200) = 0;
            }
        }
        *(uint64_u *)&local_7c[12] = v12;
        v60 = (uint64_t)v49 << 5;
        v61 = (void *)sub_144e319c0((uint32_t)v60, 4, 1);
        memcpy(v61, ((void *)(*(uint64_u *)&local_7c[20])), v60);
        sub_144e4b670(v61, v60);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v62 = *(uint16_u *)&g_148617b14;
        *(uint32_u *)&local_7c[8] = v49;
        if (v62 != 0) {
            v63 = (uint32_t)v62 >> 2;
            v64 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_7c[12]));
            *(uint8_t *)v43 = 0;
            *(uint64_u *)v42 = 32;
            sub_144d9dcc0(v64, v62, v61, v60, __unset(stack_28), __unset(stack_30));
            sub_144d9dcb0(v64, v62, 0);
            *(uint16_u *)(((char *)((void *)v64)) + (v63 << 1) + 0x6200) = 0;
        }
        v65 = *(uint32_u *)&local_7c[8];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = *(uint64_u *)&local_7c[12];
        v66 = *(uint8_t *)&local_7c[35];
        v45 = *(uint64_u *)&local_7c[20];
        v67 = ((struct s_140004430_0 *)(*(ptr_u *)v12));
        if (v67->f0x1237d_8 != v66) {
            v67->f0x1237d_8 = v66;
            v67->f0x12520_64 = ((uint32_t)(v67->f0x123fd_8 != v66) << 18) | (v67->f0x12520_64 & 0xfffffffffffbffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v67 = ((struct s_140004430_0 *)(*(ptr_u *)v12));
        }
        if (v67->f0x12320_64 != 0) {
            v67->f0x12320_64 = 0;
            v67->f0x12522_8 = v67->f0x12522_8 | 0x80;
        }
        if (v67->f0x12530_32 != 0) {
            *(v256_t *)(((char *)((void *)v67)) + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v67)) + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v67)) + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v67)) + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v67)) + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v67)) + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v67)) + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v67)) + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v67)) + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v67)) + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v67)) + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v67)) + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v67)) + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v67)) + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v67)) + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v67)) + 0x12618) = v256(0, 0, 0, 0);
            v67->f0x12523_8 = v67->f0x12523_8 | 0x20;
        }
        v67->f0x12530_32 = 0;
        sub_14517acc0(v67, v65, 0);
        if (__builtin_expect(!!((*(uint32_u *)v67->f0x12198_64 & 0xc000000) == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_144e88f60(v67) != 0), 1)) {
                v68 = (void *)v67->f0x12198_64;
                while ((*(uint32_u *)v68 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v68, 0, 1);
                }
                sub_140056cb0(v67, __noarg, __noarg);
                v45 = *(uint64_u *)&local_7c[20];
                v12 = *(uint64_u *)&local_7c[12];
            }
        }
    }
L_b64:
    v69 = -(int32_t)(v2->f0x80_32 == 0) | v1->f0x64_32;
    *(uint32_u *)v34 = v1->f0x88_32;
    *(uint64_u *)v42 = v45;
    *(ptr_u *)(v33 - 24) = ((char *)((void *)v1)) + 384;
    v70 = sub_14337a5e0(0, v2, v1, v69, __unset(stack_28), __noarg, __unset(stack_38));
    if ((uint32_t)v70 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v71 = ((struct s_140004430_0 *)(*(ptr_u *)v12));
        v72 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148617b20));
        v73 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v72)) + ((uint64_t)(uint32_t)sub_144e6cf90(v72) << 3))));
        if ((uint16_t)(v73->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v71->f0x121a4_8 = 1;
            *(uint32_u *)local_7c = 0xffffffff;
            *(uint16_u *)&local_7c[4] = 0xffff;
            *(uint16_u *)v42 = 259;
            sub_144dbce00(v71, 0, v73, ((struct s_140037f30_1 *)(local_7c)), __unset(stack_28));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v74 = ((struct s_140004430_0 *)(*(ptr_u *)v12));
        if (*(uint32_u *)&local_7c[28] != 3) {
            v75 = (void *)&g_14999e9e0;
        } else {
            v76 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148617b20));
            v75 = (void *)(*(uint64_u *)(((char *)((void *)v76)) + ((uint64_t)(uint32_t)sub_144e6cf90(v76) << 3)) + 40);
        }
        v77 = *(uint16_u *)&g_148617b1c;
        if (v77 != 0) {
            v78 = *(uint64_u *)v75;
            v79 = (uint32_t)v77 >> 2;
            v80 = (uint64_t)v74 + (v79 << 3) + 64;
            if (*(uint64_u *)v80 != v78) {
                *(uint64_u *)v80 = v78;
                v74->f0x20_64 = v74->f0x20_64 | ((uint64_t)1 << ((uint8_t)v77 & 3));
                sub_144d9dcb0(v74, v77, 0);
                *(uint16_u *)(((char *)((void *)v74)) + (v79 << 1) + 0x6200) = 0;
            }
        }
        v81 = (uint64_t)(uint32_t)v70 << 5;
        v82 = (void *)sub_144e319c0((uint32_t)v81, 4, 1);
        memcpy(v82, ((void *)(v45)), v81);
        sub_144e4b670(v82, v81);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v83 = *(uint16_u *)&g_148617b14;
        if (v83 != 0) {
            v84 = ((struct s_140004430_0 *)(*(ptr_u *)v12));
            v85 = (uint32_t)v83 >> 2;
            *(uint8_t *)v43 = 0;
            *(uint64_u *)v42 = 32;
            sub_144d9dcc0(v84, v83, v82, v81, __unset(stack_28), __unset(stack_30));
            sub_144d9dcb0(v84, v83, 0);
            *(uint16_u *)(((char *)((void *)v84)) + (v85 << 1) + 0x6200) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v86 = ((struct s_140004430_0 *)(*(ptr_u *)v12));
        if (v86->f0x1237d_8 != 5) {
            v86->f0x1237d_8 = 5;
            v86->f0x12520_64 = ((uint32_t)(v86->f0x123fd_8 != 5) << 18) | (v86->f0x12520_64 & 0xfffffffffffbffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v86 = ((struct s_140004430_0 *)(*(ptr_u *)v12));
        }
        if (v86->f0x12320_64 != 0) {
            v86->f0x12320_64 = 0;
            v86->f0x12522_8 = v86->f0x12522_8 | 0x80;
        }
        if (v86->f0x12530_32 != 0) {
            *(v256_t *)(((char *)((void *)v86)) + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v86)) + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v86)) + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v86)) + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v86)) + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v86)) + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v86)) + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v86)) + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v86)) + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v86)) + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v86)) + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v86)) + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v86)) + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v86)) + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v86)) + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v86)) + 0x12618) = v256(0, 0, 0, 0);
            v86->f0x12523_8 = v86->f0x12523_8 | 0x20;
        }
        v86->f0x12530_32 = 0;
        sub_14517acc0(v86, (uint32_t)v70, 0);
        if (__builtin_expect(!!((*(uint32_u *)v86->f0x12198_64 & 0xc000000) == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_144e88f60(v86) != 0), 1)) {
                v87 = (void *)v86->f0x12198_64;
                while ((*(uint32_u *)v87 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v87, 0, 1);
                }
                sub_140056cb0(v86, __noarg, __noarg);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v88 = ((struct s_140004430_0 *)(*(ptr_u *)v12));
    v89 = (struct s_1433793c0_64 *)v88->f0x12748_64;
    if (__builtin_expect(!!(v89 != NULL), 0)) {
        v90 = v89->f0xa_8;
        if ((v90 & 0xf) != 0) {
            if (__builtin_expect(!!((v90 & 1) != 0), 0)) {
                v91 = v88->f0x12750_8;
                if (v88->f0x1236c_8 != v91) {
                    v88->f0x1236c_8 = v91;
                    v92 = v88->f0x12520_64;
                    if (__builtin_expect(!!(v88->f0x123ec_8 == v91), 0)) {
                        v93 = v92 & 0xfffffffffff7ffff;
                    } else {
                        v93 = v92 | 0x80000;
                    }
                    v88->f0x12520_64 = v93;
                }
            }
            if ((v90 & 2) != 0) {
                v94 = v88->f0x12752_16;
                if (v88->f0x1236e_16 != v94) {
                    v88->f0x1236e_16 = v94;
                    v95 = v88->f0x12520_64;
                    if (__builtin_expect(!!(v88->f0x123ee_16 == v94), 0)) {
                        v96 = v95 & 0xffffffffffefffff;
                    } else {
                        v96 = v95 | 0x100000;
                    }
                    v88->f0x12520_64 = v96;
                }
            }
            if ((v90 & 8) != 0) {
                v97 = v88->f0x12758_32;
                if (v88->f0x12368_32 != v97) {
                    v88->f0x12368_32 = v97;
                    v98 = v88->f0x12520_64;
                    if (__builtin_expect(!!(v88->f0x123e8_32 == v97), 0)) {
                        v99 = v98 & 0xfffffffffdffffff;
                    } else {
                        v99 = v98 | 0x2000000;
                    }
                    v88->f0x12520_64 = v99;
                }
            }
            if ((v90 & 4) != 0) {
                v100 = v88->f0x12754_16;
                if (v88->f0x12378_16 != v100) {
                    v88->f0x12378_16 = v100;
                    v88->f0x12522_8 = v88->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v88->f0x12748_64 = 0;
    if (v88->f0x12330_64 != 0) {
        v88->f0x12330_64 = 0;
        v101 = v88->f0x12520_64;
        v88->f0x12520_64 = v88->f0x123b0_64 == 0 ? v101 & 0xfffffff37f46ffff : v101 | 0x480b90000;
    }
    return;
}

int32_t sub_14337a300(uint32_t a1)
{
    return (a1 >> 1) & 1;
}

void *sub_14337a310(uint32_t a1, uint32_t a2, int32_t a3)
{
    return *(ptr_u *)(((uint8_t)sub_14337b0e0(a1, a2, (uint32_t)a3) != 0 ? (uint64_t)&g_148759900 : (uint64_t)&g_148759910) + ((uint64_t)a1 << 3));
}

void sub_14337a340(struct s_14337a340_0 *a1, uint32_t a2, void *a3, float a4, uint64_t a5)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v19, v23;
    struct s_14337a340_32 *v2;
    uint64_t v3;
    float v13, v16, v17, v18, v22;
    bool v14;
    uint32_t v20, v21, v24;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint128_t *)a3;
    v2 = (struct s_14337a340_32 *)a5;
    v3 = a1->f0x78_32 == 3;
    v4 = *(uint128_t *)(((char *)(a3)) + ((uint64_t)(a2 - 1) << 4));
    local_a8 = v1;
    v5 = v_fsub32x4(v4, v1);
    v6 = v_fadd32x4(v5, v4);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
    v12 = v_fmul32x4(v11, v5);
    v13 = as_f32((uint32_t)v11) * as_f32((uint32_t)v9);
    v14 = 1.1754944e-38f <= as_f32((uint32_t)v9);
    v15 = sub_14337b0a0(((struct s_14337b0a0_0 *)(a1)), &local_a8);
    v16 = a4 + a4;
    local_b8 = v6;
    v17 = f32_fma(0.5f, as_f32((uint32_t)v15), 1.0f);
    v18 = f32_fma(0.5f, as_f32((uint32_t)sub_14337b0a0(((struct s_14337b0a0_0 *)(a1)), &local_b8)), 1.0f);
    v19 = v_shuffle32x4(v1, v12, 0, 1, 2, 4);
    v20 = *(uint32_u *)(g_14615d3c8 + (v3 << 2));
    *(uint128_u *)v2 = v19;
    v21 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
    v2->f0x10_32 = v21;
    v2->f0x14_32 = 0x3f800000;
    v22 = f32_fma(as_f32((uint32_t)-(int32_t)v14 & as_u32(v13)), v16, v18);
    v23 = v_shuffle32x4(v6, v12, 0, 1, 2, 4);
    v2->f0x18_32 = as_u32(v17) ^ 0x80000000;
    v2->f0x1c_32 = 0;
    *(uint128_u *)(((char *)((void *)v2)) + 32) = v19;
    v2->f0x30_32 = v21;
    v2->f0x34_64 = 0x3f800000;
    v2->f0x3c_32 = 0;
    *(uint128_u *)(((char *)((void *)v2)) + 64) = v23;
    v2->f0x54_32 = v20;
    v2->f0x50_32 = v21;
    v24 = as_u32(v22) ^ 0x80000000;
    v2->f0x58_32 = v24;
    v2->f0x5c_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)v2)) + 96) = v19;
    v2->f0x70_32 = v21;
    v2->f0x74_64 = 0x3f800000;
    v2->f0x7c_32 = 0;
    *(uint128_u *)(((char *)((void *)v2)) + 128) = v19;
    v2->f0x90_32 = v21;
    v2->f0x94_32 = 0x3f800000;
    v2->f0x98_f32 = v17;
    v2->f0x9c_32 = 0;
    *(uint128_u *)(((char *)((void *)v2)) + 160) = v23;
    v2->f0xb0_32 = v21;
    v2->f0xb4_32 = v20;
    v2->f0xb8_f32 = v22;
    v2->f0xbc_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)v2)) + 192) = v19;
    v2->f0xd0_32 = v21;
    v2->f0xd4_64 = 0x3f800000;
    v2->f0xdc_32 = 0;
    *(uint128_u *)(((char *)((void *)v2)) + 224) = v23;
    v2->f0xf0_32 = v21;
    v2->f0xf4_32 = v20;
    v2->f0xf8_f32 = v22;
    v2->f0xfc_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)v2)) + 256) = v23;
    v2->f0x110_32 = v21;
    v2->f0x114_32 = v20;
    v2->f0x118_32 = v24;
    v2->f0x11c_32 = 0x3f800000;
    return;
}

uint64_t sub_14337a5e0(uint8_t a1, struct s_14337a5e0_1 *a2, void *a3, int32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v2, v4;
    int64_t v3, v7, v12, v27, v28, v30, v33, v44;
    uint8_t v5, v6;
    struct s_14337a5e0_32 *v8;
    float v9, v10, v13, v14, v17, v19, v20, v23, v24, v25, v26, v29, v37, v40, v41, v42, v45, v46, v47,
        v49;
    int32_t v11, v34;
    void *v15, *v32, *v35, *v36;
    uint128_t v16, v18, v21, v31, v38, v39, v43;
    bool v22, v48;
    uint8_t local_136;
    uint8_t local_135;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_12c[36];
    uint8_t local_108[32];

    v1 = a5;
    *(ptr_u *)&local_12c[12] = a3;
    local_136 = a1;
    local_130 = 0;
    v2 = a2->f0x78_32;
    *(ptr_u *)local_108 = &a6;
    *(ptr_u *)&local_108[8] = &local_130;
    *(ptr_u *)&local_108[16] = &a7;
    *(ptr_u *)&local_108[24] = a2;
    local_134 = 0;
    *(uint32_u *)local_12c = 0;
    if (a4 < 1) {
        sub_14337aba0(((uint64_t)(local_108)), 0, v1, &local_134);
        v3 = local_130;
        v4 = v3;
    } else {
        sub_14337aba0(((uint64_t)(local_108)), 0, (uint32_t)(a4 + 1), &local_134);
        v4 = local_130;
        sub_14337aba0(((uint64_t)(local_108)), (uint32_t)a4, v1, ((void *)(v2 != 3 ? (uint64_t)&local_134 : (uint64_t)local_12c)));
        v3 = local_130;
    }
    v5 = local_136;
    v6 = v5;
    *(uint64_u *)&local_12c[4] = v3;
    if (__builtin_expect(!!((uint32_t)v3 == 0), 0)) {
        return *(uint64_u *)&local_12c[4];
    }
    v7 = *(uint64_u *)&local_12c[4];
    v8 = (struct s_14337a5e0_32 *)a7;
    v9 = as_f32(local_134);
    v10 = *(float_u *)local_12c;
    v11 = v7 - 2;
    v12 = v8->f0x0_64;
    v13 = v8->f0x8_f32;
    v14 = v10 + v9;
    local_135 = *(uint8_t *)(*(uint64_u *)&local_12c[12] + 28);
    v15 = ((char *)((void *)v8)) + ((int64_t)(v11 < 2 ? v11 : 2) << 5);
    v16 = v_fsub32x4((uint128_t)*(uint64_u *)v15, (uint128_t)v12);
    v17 = *(float_u *)(((char *)(v15)) + 8) - v13;
    v18 = v_fmul32x4(v16, v16);
    v19 = f32_fma(v17, v17, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = (uint128_t)as_u32(v20 * -0.5f * f32_fma(v20, v19 * v20, -3.0f));
    v22 = v2 != 3;
    if (v22) {
        v23 = v8->f0x1c_f32 / v14;
        if (v5 != 0) {
            v24 = f32_fma(as_f32(as_u32(v23 + -0.5f) & 0x7fffffff), -2.0f, 1.0f);
        } else {
            v25 = *(float_u *)(*(uint64_u *)&local_12c[12] + 32);
            if (__builtin_expect(!!(!(0.0f > v25)), 0)) {
                if (v25 >= v23) {
                    v24 = v23 / f32_max_x86(v25, 1.1920929e-7f);
                } else {
                    v24 = (v25 - v23) / f32_max_x86(1.0f - v25, 1.1920929e-7f) + 1.0f;
                }
            } else {
                v24 = f32_fma(as_f32(as_u32(v23 + -0.5f) & 0x7fffffff), -2.0f, 1.0f);
            }
        }
    } else {
        if (v4 == 0) {
            v26 = v10;
        } else {
            v26 = v9;
        }
        v23 = v8->f0x1c_f32 / v26;
        if (__builtin_expect(!!(v5 != 0), 1)) {
            v24 = 1.0f;
        } else if ((uint8_t)sub_1400c71d0(local_135) == 0) {
            v24 = 1.0f;
            v6 = local_136;
        } else {
            v23 = v23 * 0.5f;
            if (v4 != 0) {
                v24 = 1.0f;
                v6 = local_136;
            } else {
                v23 = v23 + 0.5f;
                v24 = 1.0f;
                v6 = local_136;
            }
        }
    }
    v27 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v16);
    v8->f0xc_64 = v27;
    v8->f0x14_f32 = v24;
    v8->f0x1c_f32 = v23;
    v8->f0x20_64 = v12;
    v8->f0x28_f32 = v13;
    v8->f0x2c_64 = v27;
    v8->f0x34_f32 = v24;
    v8->f0x3c_f32 = v23;
    v8->f0x38_32 = (uint128_t)v8->f0x18_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (__builtin_expect(!!((uint32_t)v7 < 3), 0)) {
        return *(uint64_u *)&local_12c[4];
    }
    v28 = *(uint32_u *)&local_12c[4];
    v29 = 1.0f / v14;
    *(uint64_u *)&local_12c[20] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_12c[28] = 0x7fffffff7fffffff;
    v30 = 2;
    v31 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v32 = ((char *)((void *)v8)) + 124;
    do {
        v33 = v30 + 2;
        v34 = v30 - 2;
        v35 = ((char *)((void *)v8)) + ((int64_t)(int32_t)((int32_t)v33 < v11 ? (uint32_t)v33 : (uint32_t)v11) << 5);
        v36 = ((char *)((void *)v8)) + ((uint64_t)(uint32_t)(~(v34 >> 31) & v34) << 5);
        v37 = *(float_u *)(((char *)(v35)) + 8) - *(float_u *)(((char *)(v36)) + 8);
        v38 = v_fsub32x4((uint128_t)*(uint64_u *)v35, (uint128_t)*(uint64_u *)v36);
        v39 = v_fmul32x4(v38, v38);
        v40 = f32_fma(v37, v37, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))));
        v41 = as_f32(rsqrtss(as_u32(v40)));
        v42 = -0.5f * v41 * f32_fma(v41, v40 * v41, -3.0f);
        v43 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0), v38);
        if ((v_sext32to64x2((uint64_t)v_sgt32x4(v43 & v31, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
            v44 = *(uint64_u *)(((char *)(v32)) - 112);
        } else if ((int32_t)(as_u32(v42 * v37) & 0x7fffffff) < 2139095040) {
            v44 = v43;
        } else {
            v44 = *(uint64_u *)(((char *)(v32)) - 112);
        }
        if (v22) {
            v45 = v29 * *(float_u *)(((char *)(v32)) - 32);
            if (v6 == 0) {
                v46 = *(float_u *)(*(uint64_u *)&local_12c[12] + 32);
                if (!(0.0f > v46)) {
                    if (__builtin_expect(!!(v46 >= v45), 0)) {
                        v47 = v45 / f32_max_x86(v46, 1.1920929e-7f);
                        goto continue_b36;
                    }
                    v47 = 1.0f + (v46 - v45) / f32_max_x86(1.0f - v46, 1.1920929e-7f);
                    goto continue_b36;
                }
            }
            v47 = f32_fma(-2.0f, as_f32((uint32_t)v31 & as_u32(-0.5f + v45)), 1.0f);
        } else {
            v48 = v30 < v4;
            if (v48) {
                v49 = v9;
            } else {
                v49 = v10;
            }
            v45 = *(float_u *)(((char *)(v32)) - 32) / v49;
            if (__builtin_expect(!!(v6 == 0), 1)) {
                if ((uint8_t)sub_1400c71d0(local_135) == 0) {
                    v6 = local_136;
                } else {
                    v45 = v45 * 0.5f;
                    if (__builtin_expect(!!(!v48), 0)) {
                        v45 = v45 + 0.5f;
                    }
                    v6 = local_136;
                }
                v47 = 1.0f;
                v31 = *(uint128_t *)&local_12c[20];
            } else {
                v47 = 1.0f;
            }
        }
    continue_b36:
        *(uint64_u *)(((char *)(v32)) - 48) = v44;
        *(float_u *)(((char *)(v32)) - 40) = v47;
        *(float_u *)(((char *)(v32)) - 32) = v45;
        *(uint64_u *)(((char *)(v32)) - 28) = *(uint64_u *)(((char *)(v32)) - 60);
        *(uint32_u *)(((char *)(v32)) - 20) = *(uint32_u *)(((char *)(v32)) - 52);
        *(uint64_u *)(((char *)(v32)) - 16) = v44;
        *(float_u *)(((char *)(v32)) - 8) = v47;
        *(float_u *)v32 = v45;
        *(uint32_u *)(((char *)(v32)) - 4) = (uint128_t)*(uint32_u *)(((char *)(v32)) - 36) ^ u128(0x8000000080000000, 0x8000000080000000);
        v30 = v33;
        v32 = ((char *)(v32)) + 64;
    } while (v30 < v28);
    return *(uint64_u *)&local_12c[4];
}

void sub_14337aba0(uint64_t a1, uint64_t a2, uint64_t a3, void *a4)
{
    struct s_14337aba0_32 *v1;
    int32_t v2, v39, v74;
    uint64_t v3, v5, v6, v7, v8, v9, v13, v14, v16, v17, v30, v42, v43, v47, v48, v62, v63, v70, v71,
        v75;
    void *v4, *v15, *v19, *v40, *v41, *v44, *v45, *v76;
    int32_t v10, v11, v12;
    uint128_t v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37,
        v49, v50, v52, v55, v56, v57, v58, v59, v61, v64, v65, v66, v67;
    float v38, v46, v51, v53, v54, v60, v68, v69, v73;
    uint8_t v72, v77;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint8_t local_170[8];
    uint8_t local_168[8];
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_178 = a1;
    *(uint64_u *)local_170 = a2;
    *(uint64_u *)local_168 = a3;
    if ((uint32_t)(a2 + 1) >= (uint32_t)a3) {
        return;
    }
    v1 = (struct s_14337aba0_32 *)local_178;
    v2 = *(uint64_u *)local_168;
    v3 = *(uint32_u *)local_170;
    local_120 = (uint64_t)a4;
    v4 = (void *)v1->f0x0_64;
    local_180 = v2 - 1;
    v5 = v1->f0x8_64;
    local_108 = u128(0x8000000080000000, 0x8000000080000000);
    v6 = *(uint64_u *)v4;
    local_158 = v5;
    v7 = v1->f0x18_64;
    v8 = v1->f0x10_64;
    local_188 = v6;
    local_128 = v7;
    local_140 = v8;
    local_160 = v6 - 16;
    local_118 = u128(0x3effffff3effffff, 0x3effffff3effffff);
    v9 = v3 + 1;
    do {
        v10 = *(uint64_u *)local_170;
        v11 = local_180;
        v12 = v9 - 2;
        local_148 = v9;
        v13 = (uint32_t)(v10 > v12 ? v10 : v12);
        v14 = v9 + 1;
        local_138 = v14;
        v15 = (void *)local_160;
        v16 = v9 << 4;
        v17 = (uint64_t)((int32_t)v14 < v11 ? (uint32_t)v14 : (uint32_t)v11) << 4;
        local_150 = v17;
        v18 = *(uint128_t *)(((char *)(v15)) + v16);
        v19 = (void *)local_188;
        v20 = *(uint128_t *)(((char *)(v19)) + v16);
        v21 = *(uint128_t *)(((char *)(v19)) + v17);
        v22 = v_fsub32x4(v20, v18);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), v22);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, v20)) & 7) == 0) {
            v26 = v25;
        } else {
            v27 = v_fsub32x4(v21, v20);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v26 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))), v27);
        }
        v30 = v13 << 4;
        v31 = v_fsub32x4(v18, *(uint128_u *)(local_188 + v30));
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_shuffle32x4(v_fmul32x4(v26, v25), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))), v31), v25), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = f32_fma(f32_max_x86(0.0f, f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))))), -28.0f, 32.0f);
        v39 = f32_to_i64_trunc(f32_round_trunc(v38 + as_f32((as_u32(v38) & (uint32_t)local_108) | (uint32_t)local_118)));
        if (((v39 == 0) & (local_148 != local_180)) != 0) goto continue_b10;
        v40 = (void *)local_188;
        v41 = (void *)local_160;
        v42 = v30 + (uint64_t)v40;
        v43 = v16 + (uint64_t)v40;
        local_150 = local_150 + (uint64_t)v40;
        v44 = ((char *)(v41)) + v16;
        v45 = *(ptr_u *)local_140;
        v46 = 1.0f / (float)(int64_t)(uint64_t)v39;
        v47 = *(uint32_u *)local_158;
        local_130 = *(uint64_u *)(local_178 + 16);
        v48 = 1;
        for (;;) {
            v49 = *(uint128_t *)v44;
            v50 = *(uint128_t *)v43;
            v51 = v46 * (float)(int64_t)(uint64_t)(uint32_t)(v48 - 1);
            v52 = v_fsub32x4(v50, v49);
            v53 = v51 * v51;
            v54 = v53 * v51;
            v55 = v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0);
            v56 = (uint128_t)as_u32(v54 - v53);
            v57 = (uint128_t)as_u32(v54 + v54);
            v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
            v59 = (uint128_t)as_u32(v51 - (v53 + v53) + v54);
            v60 = *(float_u *)a4;
            v61 = v_fmuladd32x4(v_fmuladd32x4(0, v_fsub32x4(*(uint128_t *)local_150, v50), v_fmul32x4(v52, u128(0x3f0000003f000000, 0x3f0000003f000000))), v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v52, 0, v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v49, *(uint128_u *)v42))), v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v50), v_fmuladd32x4(u128(0xc0400000c0400000, 0xc0400000c0400000), v55, v58), v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v55), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v58), v49))));
            if ((uint32_t)v47 >= 2) {
                v62 = *(uint64_u *)local_130 + ((uint64_t)(uint32_t)(v47 - 2) << 5);
                v63 = *(uint64_u *)(v62 + 4);
                v64 = *(uint32_u *)v62;
                v65 = v_fsub32x4(v61, v_shuffle32x4(v_shuffle32x4(insert128(v64, v63, 64, 64), (uint128_t)v63, 0, 2, 5, 7), v64, 0, 1, 2, 4));
                v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
                v69 = as_f32(rsqrtss(as_u32(v68)));
                v60 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v68) & as_u32(f32_fma(f32_fma(v69 * v69 * v68, -0.5f, 0.5f), v69, v69) * v68)) + v60;
                *(float_u *)a4 = v60;
            }
            v70 = local_148;
            v71 = local_180;
            local_f8 = v61;
            v72 = v70 == v71;
            v73 = f32_fma(0.5f, as_f32((uint32_t)sub_14337b0a0(((struct s_14337b0a0_0 *)(local_128)), &local_f8)), 1.0f);
            a4 = (void *)local_120;
            v74 = (uint32_t)v47 + 2;
            v75 = (uint32_t)(v48 + 1);
            v76 = ((char *)(v45)) + ((uint64_t)(uint32_t)v47 << 5);
            *(uint64_u *)v76 = v61;
            *(uint32_u *)(((char *)(v76)) + 8) = (uint32_t)(v61 >> 64);
            *(uint64_u *)(((char *)(v76)) + 12) = 0;
            *(uint32_u *)(((char *)(v76)) + 20) = 0;
            *(float_u *)(((char *)(v76)) + 24) = v73;
            *(float_u *)(((char *)(v76)) + 28) = v60;
            *(uint32_u *)local_158 = v74;
            v77 = v39 == (uint32_t)v48;
            if ((uint32_t)v48 < v39 || (v72 & v77) != 0) {
                v48 = v75;
                v47 = v74;
            } else {
                break;
            }
        }
    continue_b10:
        v9 = local_138;
    } while ((uint32_t)v9 != *(uint32_u *)local_168);
    return;
}

float sub_14337b0a0(struct s_14337b0a0_0 *a1, void *a2)
{
    uint128_t v1, v3, v4;
    int32_t v2;
    uint128_t local_18;

    if (a1->f0x39_8 != 1) {
        v1 = 0;
    } else {
        v2 = a1->f0x44_32;
        v3 = a1->f0x3c_32;
        v4 = a1->f0x40_32;
        local_18 = *(uint128_t *)a2;
        v1 = sub_14336dfe0(&local_18, v3, v4, v2);
    }
    return as_f32((uint32_t)v1);
}

int8_t sub_14337b0e0(uint32_t a1, uint32_t a2, int32_t a3)
{
    if (a3 < 0) {
        return 1;
    }
    return (a1 == 0) & (a2 != 0);
}

void *sub_14337b100(uint32_t a1, uint32_t a2, int32_t a3)
{
    return *(ptr_u *)(((uint8_t)sub_14337b0e0(a1, a2, (uint32_t)a3) != 0 ? (uint64_t)&g_148759920 : (uint64_t)&g_148759930) + ((uint64_t)a1 << 3));
}

void *sub_14337b130(uint32_t a1, uint32_t a2, int32_t a3)
{
    return *(ptr_u *)(((uint8_t)sub_14337b0e0(a1, a2, (uint32_t)a3) != 0 ? (uint64_t)&g_148759940 : (uint64_t)&g_148759950) + ((uint64_t)a1 << 3));
}

void sub_14337b160(void)
{
    struct s_14337b160_33 *v1;
    struct s_14337b160_34 *v2;
    uint128_t v3, v5, v6, v7;
    float v4, v17, v18;
    uint64_t v8, v10, v12, v25, v26, v28, v29, v31, v32, v34;
    uint16_t v9, v27, v33;
    struct s_14337b160_37 *v11, *v19, *v21;
    v256_t v13;
    struct s_14517acd0_3 *v14;
    uint8_t v15, v23, v24;
    struct s_14337b160_38 *v16;
    void *v20;
    struct s_14337b160_42 *v22;
    uint32_t v30;
    uint8_t local_c8[44];
    uint8_t local_98[64];
    uint8_t local_58[24];

    v1 = (struct s_14337b160_33 *)sub_140231010();
    v2 = (struct s_14337b160_34 *)sub_14336d5f0(v1->f0x1c_8);
    if (v2->f0x7c_8 != 1) {
        return;
    }
    if (v1->f0x170_64 == 0) {
        return;
    }
    v3 = sinf((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943768 * 0.0050000004f);
    *(uint64_u *)&local_58[16] = 0;
    v4 = f32_fma(as_f32((uint32_t)v3), 0.5f, 0.5f);
    *(uint128_t *)local_58 = 0;
    sub_1432a8030(v2->f0x4_32, 1.0f, ((struct s_14013b5a0_40 *)(local_58)));
    *(uint32_u *)local_c8 = v1->f0x5c_32;
    v5 = v2->f0x14_64;
    v6 = (uint128_t)as_u32(v4 * v1->f0x54_f32);
    *(uint64_u *)&local_c8[4] = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v5, v5, 1, 0, 6, 7));
    *(uint64_u *)&local_c8[24] = 0xffffffff00000000;
    *(uint32_u *)&local_c8[12] = v2->f0x34_32;
    ((void (*)(FD_ANYARGS))sub_1439f9170)(  &v7);
    v8 = *(uint64_u *)&local_58[16];
    *(uint32_u *)&local_c8[40] = v7;
    *(uint64_u *)&local_c8[16] = v8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint16_u *)&g_148617b0e;
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v9 != 0) {
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v10));
        v12 = (uint32_t)v9 >> 2;
        sub_144da8e20(v11, v9, sub_144e3d460(v11, v9, local_c8, 48));
        *(uint16_u *)(((char *)((void *)v11)) + (v12 << 1) + 0x70c0) = 0;
    }
    v13 = *(v256_u *)(((char *)((void *)v1)) + 304);
    v14 = ((struct s_140032520_35 *)(*(ptr_u *)&g_148759970));
    v15 = *(uint8_t *)&g_148617b0c;
    v16 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_148617b00));
    *(v256_u *)&local_98[32] = *(v256_u *)(((char *)((void *)v1)) + 336);
    *(v256_u *)local_98 = v13;
    v17 = v1->f0x5c_f32;
    v18 = (v17 + 0.0005f) / v17 + -1.0f;
    *(float_u *)&local_98[28] = v18;
    *(float_u *)&local_98[44] = v18;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(((void *)(v16->f0xc68_64)), ((void *)(v16->f0xc70_64)), ((struct s_140004430_0 *)(*(uint64_u *)v10)), v14, v15, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = ((struct s_140004430_0 *)(*(ptr_u *)v10));
    if (v19->f0x1237d_8 != 4) {
        v19->f0x1237d_8 = 4;
        v19->f0x12520_64 = ((uint32_t)(v19->f0x123fd_8 != 4) << 18) | (v19->f0x12520_64 & 0xfffffffffffbffff);
    }
    v20 = (void *)v1->f0x170_64;
    VCALL(v20, 4)(v20, local_98, local_98, 0xff01, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = ((struct s_140004430_0 *)(*(ptr_u *)v10));
    v22 = (struct s_14337b160_42 *)v21->f0x12748_64;
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        v23 = v22->f0xa_8;
        if ((v23 & 0xf) != 0) {
            if (__builtin_expect(!!((v23 & 1) != 0), 0)) {
                v24 = v21->f0x12750_8;
                if (v21->f0x1236c_8 != v24) {
                    v21->f0x1236c_8 = v24;
                    v25 = v21->f0x12520_64;
                    if (__builtin_expect(!!(v21->f0x123ec_8 == v24), 0)) {
                        v26 = v25 & 0xfffffffffff7ffff;
                    } else {
                        v26 = v25 | 0x80000;
                    }
                    v21->f0x12520_64 = v26;
                }
            }
            if ((v23 & 2) != 0) {
                v27 = v21->f0x12752_16;
                if (v21->f0x1236e_16 != v27) {
                    v21->f0x1236e_16 = v27;
                    v28 = v21->f0x12520_64;
                    if (__builtin_expect(!!(v21->f0x123ee_16 == v27), 0)) {
                        v29 = v28 & 0xffffffffffefffff;
                    } else {
                        v29 = v28 | 0x100000;
                    }
                    v21->f0x12520_64 = v29;
                }
            }
            if (__builtin_expect(!!((v23 & 8) != 0), 1)) {
                v30 = v21->f0x12758_32;
                if (v21->f0x12368_32 != v30) {
                    v21->f0x12368_32 = v30;
                    v31 = v21->f0x12520_64;
                    if (__builtin_expect(!!(v21->f0x123e8_32 == v30), 0)) {
                        v32 = v31 & 0xfffffffffdffffff;
                    } else {
                        v32 = v31 | 0x2000000;
                    }
                    v21->f0x12520_64 = v32;
                }
            }
            if ((v23 & 4) != 0) {
                v33 = v21->f0x12754_16;
                if (v21->f0x12378_16 != v33) {
                    v21->f0x12378_16 = v33;
                    v21->f0x12522_8 = v21->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v21->f0x12748_64 = 0;
    if (v21->f0x12330_64 != 0) {
        v21->f0x12330_64 = 0;
        v34 = v21->f0x12520_64;
        v21->f0x12520_64 = v21->f0x123b0_64 == 0 ? v34 & 0xfffffff37f46ffff : v34 | 0x480b90000;
    }
    return;
}
