#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/stats/stats_1403559d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/renderer/renderer_140428270.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140555680.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"
#include "americas/src/sub_story/game/renderer/renderer_14063ade0.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/renderer/renderer_1406de5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/peds/peds_140804940.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/frontend/frontend_14081c6a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/animation/animation_140962df0.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/camera/camera_140b96aa0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/task/ai_140cf02b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5ae70.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/audio/audio_14114a640.h"
#include "americas/src/sub_story/game/renderer/renderer_14119ab00.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/animation/animation_14136d040.h"
#include "americas/src/sub_story/game/renderer/renderer_1413b36e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414084a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_141467660.h"
#include "americas/src/sub_story/game/animation/animation_1414827f0.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1416471a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/animation/animation_1419c2430.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4070.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/script/script_141b507a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/system/system_141b9a150.h"
#include "americas/src/sub_story/game/peds/peds_141c3c870.h"
#include "americas/src/sub_story/game/streaming/streaming_141c996b0.h"
#include "americas/src/sub_story/game/audio/audio_141cd6410.h"
#include "americas/src/sub_story/game/audio/audio_141cd6470.h"
#include "americas/src/sub_story/game/audio/audio_141cd64c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8b90.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc9110.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc91b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc9290.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc93f0.h"
#include "americas/src/sub_story/game/renderer/avgLuminanceCompute.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc9c80.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc9d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc9f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc9fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dca600.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcae60.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc620.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc720.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1f20.h"
#include "americas/src/sub_story/game/renderer/renderer_141ee1200.h"
#include "americas/src/sub_story/game/stats/stats_141fb2e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14202d630.h"
#include "americas/src/sub_story/game/system/system_1421b5e20.h"
#include "americas/src/sub_story/game/audio/audio_1422571e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1422832c0.h"
#include "americas/src/sub_story/game/script/script_1422e79e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142353d80.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/control/control_1423c1660.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/system/system_1423ced30.h"
#include "americas/src/sub_story/game/audio/audio_142457b10.h"
#include "americas/src/sub_story/game/audio/audio_142462c70.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142532380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f32e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3d40.h"
#include "americas/src/sub_story/game/network/network_142702920.h"
#include "americas/src/sub_story/game/task/ai_142780660.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428edf00.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f4510.h"
#include "americas/src/sub_story/game/renderer/TemporalAA.h"
#include "americas/src/sub_story/game/scene/scene_142971910.h"
#include "americas/src/sub_story/game/scene/scene_142971920.h"
#include "americas/src/sub_story/game/task/ai_142ce8f40.h"
#include "americas/src/sub_story/game/system/system_142f21820.h"
#include "americas/src/sub_story/game/system/system_142f21890.h"
#include "americas/src/sub_story/game/network/network_142f219d0.h"
#include "americas/src/sub_story/game/network/network_142f21b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/audio/audio_14376cd60.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a20620.h"
#include "americas/src/sub_story/game/renderer/renderer_143a225c0.h"
#include "americas/src/sub_story/game/audio/audio_143c644b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14420d090.h"
#include "americas/src/sub_story/game/streaming/streaming_14420d0f0.h"
#include "americas/src/sub_story/game/camera/camera_14420d260.h"
#include "americas/src/sub_story/game/camera/camera_14420d2f0.h"
#include "americas/src/sub_story/game/audio/audio_144614ea0.h"
#include "americas/src/sub_story/game/audio/audio_144858770.h"
#include "americas/src/sub_story/game/scene/scene_14485dba0.h"
#include "americas/src/sub_story/game/vfx/vfx_144860c30.h"
#include "americas/src/sub_story/game/vfx/vfx_144860c90.h"
#include "americas/src/sub_story/game/camera/camera_14488cd60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd1ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/physics/physics_14507a110.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_1451621c0.h"
#include "americas/src/sub_story/game/camera/camera_1451621d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f8fd0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/camera/camera_145400180.h"
#include "americas/src/sub_story/game/camera/camera_145400190.h"
#include "americas/src/sub_story/game/renderer/renderer_1455448d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1456e5740.h"
#include "americas/src/sub_story/game/renderer/renderer_1457bcde0.h"
#include "americas/src/sub_story/game/vfx/vfx_145836dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145937cc0.h"
#include "americas/src/sub_story/game/animation/animation_145bac200.h"
#include "americas/src/sub_story/game/scene/scene_145bdcbc0.h"
#include "americas/src/sub_story/game/physics/physics_145ebe200.h"
#include "americas/src/sub_story/game/physics/physics_145ebe2f0.h"
#include "americas/src/sub_story/game/physics/physics_145ebe3d0.h"
#include "americas/src/sub_story/game/physics/physics_145ebe4a0.h"

void sub_145bc85c0(void)
{
    uint16_t v1, v4, v7, v14, v15;
    uint64_t v2, v3, v5, v6, v8, v11, v13;
    v256_t v9, v10, v12;
    uint8_t v16;
    uint8_t local_138[16];
    uint8_t local_128[24];
    uint8_t local_10c[68];
    uint8_t local_c8[68];
    uint8_t local_84[68];

    sub_145bc8bb0(((struct class_14655b9b0 *)(sub_14504c1b0())));
    sub_145bc8970();
    *(uint64_u *)&local_128[14] = 0;
    *(uint16_u *)&local_128[22] = 257;
    *(uint64_u *)local_128 = 0x101107001070001;
    *(uint16_u *)&local_128[8] = 774;
    *(uint32_u *)&local_128[10] = *(uint32_u *)&local_128[6];
    *(uint16_u *)&g_14ab560b4 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_128)));
    *(uint8_t *)&local_128[2] = 4;
    *(uint16_u *)&local_128[4] = 8304;
    *(uint8_t *)&local_128[9] = 3;
    *(uint16_u *)&local_128[7] = 1537;
    *(uint32_u *)&local_128[10] = *(uint32_u *)&local_128[6];
    *(uint16_u *)&g_14ab560b6 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_128)));
    *(uint16_u *)&local_128[4] = 0x7070;
    *(uint16_u *)&local_128[8] = 515;
    *(uint32_u *)&local_128[10] = *(uint32_u *)&local_128[6];
    *(uint16_u *)&g_14ab560b8 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_128)));
    *(uint8_t *)local_128 = 1;
    *(uint8_t *)&local_128[2] = 7;
    *(uint16_u *)&local_128[4] = 0x3030;
    *(uint64_u *)&local_128[6] = 0x302010203020102;
    v1 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_128)));
    *(uint16_u *)&g_14ab560d0 = v1;
    *(uint16_u *)&local_128[4] = 0x3030;
    *(uint16_u *)&g_14ab560ea = v1;
    *(uint8_t *)&local_128[2] = 7;
    v2 = sub_1411bc610(((struct s_140001830_35 *)(local_128)));
    *(uint16_u *)local_128 = 1;
    *(uint8_t *)&local_128[2] = 7;
    *(uint32_u *)&local_128[4] = 0x101ffff;
    *(uint16_u *)&g_14ab560d2 = v2;
    *(uint16_u *)&local_128[8] = 2051;
    *(uint32_u *)&local_128[10] = *(uint32_u *)&local_128[6];
    v3 = sub_1411bc610(((struct s_140001830_35 *)(local_128)));
    *(uint8_t *)local_128 = 1;
    *(uint8_t *)&local_128[2] = 7;
    *(uint8_t *)&local_128[9] = 8;
    *(uint16_u *)&local_128[7] = 257;
    *(uint32_u *)&local_128[3] = 0x1ffff00;
    *(uint16_u *)&g_14ab560d4 = v3;
    *(uint16_u *)&g_1491884c8 = v3;
    *(uint32_u *)&local_128[10] = *(uint32_u *)&local_128[6];
    v4 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_128)));
    *(uint16_u *)&g_14ab560d6 = v4;
    *(uint16_u *)&g_14ab560f0 = v4;
    *(uint8_t *)&local_128[2] = 7;
    *(uint16_u *)&g_14ab560d8 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_128)));
    *(uint8_t *)local_128 = 1;
    *(uint64_u *)&local_128[2] = 0x8030101ffff0107;
    *(uint32_u *)&local_128[10] = 0x8030101;
    v5 = sub_1411bc610(((struct s_140001830_35 *)(local_128)));
    *(uint32_u *)local_128 = 0x1070001;
    *(uint16_u *)&local_128[4] = 0x80d3;
    *(uint16_u *)&local_128[8] = 774;
    *(uint16_u *)&g_14ab560ba = v5;
    *(uint32_u *)&local_128[10] = *(uint32_u *)&local_128[6];
    *(uint8_t *)&local_128[15] = 1;
    *(uint16_u *)&g_14ab560bc = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_128)));
    *(uint32_u *)local_128 = 0x1040001;
    *(uint16_u *)&local_128[4] = 0x90d3;
    *(uint8_t *)&local_128[9] = 3;
    *(uint16_u *)&local_128[7] = 1538;
    *(uint32_u *)&local_128[10] = *(uint32_u *)&local_128[6];
    *(uint8_t *)&local_128[15] = 1;
    *(uint16_u *)&g_14ab560be = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_128)));
    *(uint32_u *)local_128 = 0x1040001;
    *(uint16_u *)&local_128[4] = 4307;
    *(uint8_t *)&local_128[9] = 3;
    *(uint16_u *)&local_128[7] = 1537;
    *(uint32_u *)&local_128[10] = *(uint32_u *)&local_128[6];
    *(uint8_t *)&local_128[15] = 1;
    v6 = sub_1411bc610(((struct s_140001830_35 *)(local_128)));
    *(uint8_t *)&local_128[15] = 0;
    *(uint16_u *)local_128 = 0;
    *(uint16_u *)&local_128[3] = 0x5301;
    *(uint8_t *)&local_128[5] = 16;
    *(uint16_u *)&local_128[8] = 770;
    *(uint16_u *)&g_14ab560c0 = v6;
    *(uint32_u *)&local_128[10] = *(uint32_u *)&local_128[6];
    *(uint16_u *)&g_14ab560c2 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_128)));
    *(uint16_u *)&local_128[8] = 2051;
    *(uint64_u *)local_128 = 0x101200001070001;
    *(uint32_u *)&local_128[10] = *(uint32_u *)&local_128[6];
    v7 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_128)));
    *(uint16_u *)&g_14ab560ce = v7;
    *(uint16_u *)&g_14ab560e4 = v7;
    *(uint16_u *)local_138 = 515;
    *(uint8_t *)&local_138[2] = 1;
    *(uint64_u *)&local_138[3] = 0;
    *(uint8_t *)&local_138[11] = 0;
    *(uint32_u *)&local_138[12] = 257;
    *(uint8_t *)&g_14ab560c4 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_138)));
    *(uint32_u *)local_84 = 0;
    *(v256_u *)&local_84[4] = v256(0x1010201010200, 0x1010201010200, 0x1010201010200, 0x1010201010200);
    *(v256_u *)&local_84[36] = v256(0x1010201010200, 0x1010201010200, 0x1010201010200, 0x1010201010200);
    v8 = sub_141819250(((struct s_1400df830_33 *)(local_84)));
    v9 = *(v256_t *)&g_146175c60;
    v10 = *(v256_t *)&g_14616fcc0;
    *(uint16_u *)&g_14ab560c6 = v8;
    *(uint32_u *)local_c8 = 256;
    *(v256_u *)&local_c8[4] = v9;
    *(v256_u *)&local_c8[36] = v10;
    v11 = sub_141819250(((struct s_1400df830_33 *)(local_c8)));
    v12 = *(v256_t *)&g_146176120;
    *(uint16_u *)&g_14ab560da = v11;
    *(uint16_u *)&g_14ab560e2 = v11;
    *(uint16_u *)&g_14ab560e8 = v11;
    *(uint16_u *)&g_14ab560ee = v11;
    *(uint32_u *)local_10c = 0;
    *(v256_u *)&local_10c[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_10c[4] = v12;
    v13 = sub_141819250(((struct s_1400df830_33 *)(local_10c)));
    v14 = *(uint16_u *)&g_14909ebc0;
    v15 = *(uint16_u *)&g_149c3d7e8;
    v16 = *(uint8_t *)&g_149c3d7e4;
    *(uint16_u *)&g_14ab560dc = v13;
    *(uint16_u *)&g_14ab5614a = v14;
    *(uint8_t *)&g_14ab5614c = v16;
    *(uint16_u *)&g_14ab56148 = v15;
    ((void (*)(FD_ANYARGS))sub_145bc8ce0)((uint8_t)v15, v16, (uint8_t)v14); return;
}

void sub_145bc8970(void)
{
    struct s_145bc8970_32 *v1;
    uint16_t v2;

    sub_145bc8a60(((struct s_140f5b170_0 *)(&g_14ab561c8)), ((void *)("map_fires")));
    sub_145bc8ab0(((struct s_140f5b170_0 *)(&g_14ab561e8)), ((void *)("map_fires_emissive_additive_alpha_flipbook")));
    v1 = (struct s_145bc8970_32 *)sub_141adcc20(((void *)("fireVolumes")), 0);
    *(ptr_u *)&g_14ab560a8 = v1;
    if (v1 != NULL) {
        v2 = v1->f0xcf8_16;
        *(uint8_t *)&g_14ab560b0 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x701b1a14);
        *(uint8_t *)&g_14ab560b1 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x976fd00f);
        *(uint8_t *)&g_14ab560b2 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x3a9950f3);
        *(uint16_u *)&g_14ab560c8 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xd06d7ea1, 0, 243);
        *(uint16_u *)&g_14ab560ca = (uint16_t)sub_1408e8930(0xa9d9baa2, 0);
        *(uint16_u *)&g_14ab560cc = (uint16_t)sub_1408e8930(0xaa88e737, 3);
    }
    return;
}

int32_t sub_145bc8a60(struct s_145bc8a60_0 *a1, void *a2)
{
    v256_t v1, v2;
    uint64_t v3;
    uint8_t local_4c[68];

    sub_145bc8b00(((struct s_141dc9110_0 *)(a1)), a2);
    v1 = *(v256_t *)&g_146175c60;
    v2 = *(v256_t *)&g_14616fcc0;
    *(uint32_u *)local_4c = 256;
    *(v256_u *)&local_4c[4] = v1;
    *(v256_u *)&local_4c[36] = v2;
    v3 = sub_141819250(((struct s_1400df830_33 *)(local_4c)));
    a1->f0x14_16 = v3;
    return v3;
}

int32_t sub_145bc8ab0(struct s_145bc8ab0_0 *a1, void *a2)
{
    v256_t v1;
    uint64_t v2;
    uint8_t local_4c[68];

    sub_145bc8b00(((struct s_141dc9110_0 *)(a1)), a2);
    v1 = *(v256_t *)&g_146175c40;
    *(uint32_u *)local_4c = 0;
    *(v256_u *)&local_4c[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_4c[4] = v1;
    v2 = sub_141819250(((struct s_1400df830_33 *)(local_4c)));
    a1->f0x14_16 = v2;
    return v2;
}

void sub_145bc8b00(struct s_145bc8b00_0 *a1, void *a2)
{
    struct s_145bc8b00_32 *v1;
    uint8_t local_28[24];

    sub_141dc9110(a1, a2);
    sub_145bc8b90(((char *)((void *)a1)) + 26);
    v1 = (struct s_145bc8b00_32 *)a1->f0x8_64;
    a1->f0x18_8 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v1->f0xcf8_16, 0x7cb23ac3);
    *(uint64_u *)&local_28[14] = 256;
    *(uint16_u *)&local_28[22] = 257;
    *(uint64_u *)local_28 = 0x101005301020000;
    *(uint16_u *)&local_28[8] = 769;
    *(uint32_u *)&local_28[10] = *(uint32_u *)&local_28[6];
    a1->f0x10_16 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_28)));
    *(uint8_t *)&local_28[15] = 0;
    a1->f0x12_16 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_28)));
    return;
}

void sub_145bc8b90(void *a1)
{
    *(uint16_u *)a1 = (uint16_t)sub_1408e8930(0x6410115b, 0);
    return;
}

struct s_1406eb740_2 *sub_145bc8bb0(struct s_1407b4e10_0 *a1)
{
    uint64_t v1, v2;
    struct s_140cc26b0_3 *v3;
    struct s_1406eb740_0 *v4;
    struct s_1406eb740_2 *v5;
    struct s_1406eb740_2 *v6;
    uint8_t local_58[16];
    uint8_t local_3e[14];

    v1 = sub_1407b4dc0(a1);
    v2 = sub_1407b4d80(a1);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_3e)), 3, (uint16_t)v1, (uint16_t)v2, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_3e[13] = *(uint8_t *)&local_3e[13] | 0x13;
    v3 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14ab56108));
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&g_14ab56108 = ((uint64_u)(sub_140cc24a0(0x5a005a, 0, v3, ((struct s_140164db0_1 *)(local_3e)), ((uint64_t)(local_58)), 0, 0, 1, 0)));
    v4 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)(((int32_t)((uint32_t)v2 + 7) >> 3) * ((int32_t)((uint32_t)v1 + 7) >> 3)), 4, 1, 0, 136, 0, 45, 0, *(uint64_u *)&g_14ab56110);
    *(ptr_u *)&g_14ab56110 = v4;
    v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab56118));
    *(uint64_u *)local_58 = 0xffffffff00000000;
    *(uint32_u *)&local_58[8] = 0;
    v6 = (struct s_1406eb740_2 *)sub_1406eb740(v4, ((struct s_14005d3e0_1 *)(local_58)), v5);
    *(ptr_u *)&g_14ab56118 = v6;
    return v6;
}

void sub_145bc8ce0(void)
{
    uint8_t v1, v2, v10, v34, v37, v40, v45, v46;
    struct s_145bc8ce0_35 *v3;
    uint64_t v4, v5, v7, v11, v14, v15, v18, v19, v22, v24, v25, v26, v27, v28, v29, v39, v41, v44, v47,
        v50, v52, v53;
    uint16_t v6, v9, v23, v48, v49;
    v256_t v8, v12, v16, v20;
    struct s_145bc8ce0_36 *v13;
    struct s_145bc8ce0_37 *v17;
    struct s_145bc8ce0_38 *v21;
    struct s_1415f23f0_1 *v30;
    struct s_145bc8ce0_39 *v31;
    struct s_145bc8ce0_47 *v32;
    struct s_145bc8ce0_48 *v33;
    struct s_145bc8ce0_49 *v35;
    struct s_145bc8ce0_50 *v36;
    struct s_145bc8ce0_42 *v38;
    struct s_145bc8ce0_43 *v42;
    struct s_145bc8ce0_44 *v43;
    struct s_145bc8ce0_45 *v51;
    uint8_t local_141;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_60[32];

    v1 = *(uint8_t *)(sub_1452159a0() + 19);
    v2 = *(uint8_t *)(sub_1452159a0() + 19);
    sub_14140f340(((struct s_14140f340_0 *)(local_60)));
    v3 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_14ab560a8));
    v4 = *(uint8_t *)&g_14ab560b0;
    local_141 = v1;
    v5 = *(uint64_u *)&g_1487ba920;
    v6 = *(uint16_u *)&g_14ab560c6;
    *(uint64_u *)local_60 = *(uint64_u *)(v3->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v3->f0xc68_64 + (v4 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_60[8] = v5;
    *(uint16_u *)&local_60[16] = v6;
    *(uint16_u *)&local_60[18] = *(uint16_u *)&g_14ab560b4;
    *(uint64_u *)&local_60[23] = 0;
    *(uint8_t *)&local_60[31] = v1;
    *(uint64_u *)&g_14ab56158 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_60)));
    *(uint16_u *)&local_60[18] = *(uint16_u *)&g_14ab560bc;
    *(uint8_t *)&local_60[20] = 0;
    v7 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_60)));
    v8 = *(v256_u *)local_60;
    *(uint64_u *)&g_14ab56160 = v7;
    v9 = *(uint16_u *)&g_14ab560b6;
    v10 = *(uint8_t *)&g_14ab560c4;
    *(v256_u *)local_88 = v8;
    *(uint16_u *)&local_88[18] = v9;
    *(uint8_t *)&local_88[20] = v10;
    *(uint64_u *)&g_14ab56168 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
    *(uint16_u *)&local_88[18] = *(uint16_u *)&g_14ab560c0;
    *(uint64_u *)&g_14ab56170 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
    *(uint16_u *)&local_88[18] = *(uint16_u *)&g_14ab560be;
    v11 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
    v12 = *(v256_u *)local_60;
    *(uint64_u *)&g_14ab56178 = v11;
    v13 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_14ab560a8));
    v14 = *(uint8_t *)&g_14ab560b1;
    *(v256_u *)local_a8 = v12;
    *(uint64_u *)local_a8 = *(uint64_u *)(v13->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v13->f0xc68_64 + (v14 << 2)) >> 15) & 0x1ff) << 3));
    v15 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a8)));
    v16 = *(v256_u *)local_88;
    *(uint64_u *)&g_14ab56188 = v15;
    v17 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_14ab560a8));
    v18 = *(uint8_t *)&g_14ab560b1;
    *(v256_u *)local_c8 = v16;
    *(uint64_u *)local_c8 = *(uint64_u *)(v17->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v17->f0xc68_64 + (v18 << 2)) >> 15) & 0x1ff) << 3));
    v19 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_c8)));
    v20 = *(v256_u *)local_88;
    *(uint64_u *)&g_14ab56190 = v19;
    v21 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_14ab560a8));
    v22 = *(uint8_t *)&g_14ab560b2;
    *(v256_u *)local_e8 = v20;
    v23 = *(uint16_u *)&g_14ab560b8;
    *(uint64_u *)local_e8 = *(uint64_u *)(v21->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v21->f0xc68_64 + (v22 << 2)) >> 15) & 0x1ff) << 3));
    *(uint16_u *)&local_e8[18] = v23;
    v24 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_e8)));
    *(uint64_u *)&local_60[23] = 0;
    *(uint64_u *)&g_14ab561b8 = v24;
    *(uint8_t *)&local_60[31] = v2;
    v25 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_60)));
    *(uint64_u *)&local_88[23] = 0;
    *(uint64_u *)&g_14ab56198 = v25;
    *(uint8_t *)&local_88[31] = v2;
    v26 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_88)));
    *(uint64_u *)&local_a8[23] = 0;
    *(uint64_u *)&g_14ab561a0 = v26;
    *(uint8_t *)&local_a8[31] = v2;
    v27 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_a8)));
    *(uint64_u *)&local_c8[23] = 0;
    *(uint64_u *)&g_14ab561a8 = v27;
    *(uint8_t *)&local_c8[31] = v2;
    v28 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_c8)));
    *(uint64_u *)&local_e8[23] = 0;
    *(uint64_u *)&g_14ab561b0 = v28;
    *(uint8_t *)&local_e8[31] = v2;
    v29 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_e8)));
    v30 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_149188b88));
    *(uint64_u *)&g_14ab561c0 = v29;
    if (v30 != NULL) {
        sub_1415f23f0(((struct s_1415f23f0_0 *)(local_108)), v30, ((struct s_140118cb0_49 *)(sub_1452159a0())));
        v31 = (struct s_145bc8ce0_39 *)sub_144d9c140(1, 10);
        v31->f0x8_16 = *(uint16_u *)&local_108[8];
        v31->f0x0_64 = *(uint64_u *)local_108;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                local_134 = 0;
                local_140 = 0x10000;
            } else {
                sub_1455db994();
                v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                local_134 = 0;
                if (v32->f0x8_8 != 0) {
                    local_140 = 0x10000;
                } else {
                    sub_1455db994();
                    v33 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    local_140 = 0x10000;
                    if (v33->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                }
            }
        } else {
            local_134 = 0;
            local_140 = 0x10000;
        }
        v34 = *(uint8_t *)&g_14ab560e0;
        *(ptr_u *)local_108 = (void *)&g_14ab56148;
        *(ptr_u *)local_128 = v31;
        local_12c = 1;
        *(uint32_u *)&local_108[8] = 1;
        *(uint32_u *)&local_128[8] = 1;
        sub_1419f4070(v34, 0xfffff, ((uint64_t)(local_128)), ((struct s_140004ce0_1 *)(local_108)), ((uint64_t)(&local_12c)), ((uint64_t)(&local_140)), ((uint64_t)(&local_134)), 0);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v35 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_138 = 0;
            if (v35->f0x8_8 != 0) {
                local_13c = 0x10000;
            } else {
                sub_1455db994();
                v36 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                local_13c = 0x10000;
                if (v36->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            local_138 = 0;
            local_13c = 0x10000;
        }
        *(ptr_u *)local_108 = (void *)&g_14ab56148;
        *(ptr_u *)local_128 = v31;
        *(uint32_u *)&local_108[8] = 1;
        *(uint32_u *)&local_128[8] = 1;
        v37 = *(uint8_t *)&g_14ab560e1;
        local_130 = 8;
        sub_1419f4070(v37, 0xfffff, ((uint64_t)(local_128)), ((struct s_140004ce0_1 *)(local_108)), ((uint64_t)(&local_130)), ((uint64_t)(&local_13c)), ((uint64_t)(&local_138)), 0);
        sub_144d9c130(((uint64_t)(v31)));
    }
    sub_14140f340(((struct s_14140f340_0 *)(local_108)));
    v38 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_14ab561d0));
    *(uint64_u *)local_108 = *(uint64_u *)(v38->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v38->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14ab561e0 << 2)) >> 15) & 0x1ff) << 3));
    sub_145bc93c0(((struct s_145bc93c0_0 *)(local_128)));
    v39 = *(uint64_u *)local_128;
    v41 = *(uint64_u *)&g_149dd6f38;
    v40 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_108[23] = v39;
    *(uint8_t *)&local_108[31] = *(uint8_t *)&local_128[8];
    *(uint8_t *)&local_108[20] = v40;
    *(uint64_u *)&local_108[8] = v41;
    *(uint8_t *)&local_108[22] = 17;
    sub_145bc9390(((struct s_140f5b170_0 *)(&g_14ab561c8)), ((struct s_1405557c0_0 *)(local_108)), 0);
    sub_140b5a490(((struct s_140b5a5d0_0 *)(local_108)));
    v42 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_14ab561f0));
    *(uint64_u *)local_108 = *(uint64_u *)(v42->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v42->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14ab56200 << 2)) >> 15) & 0x1ff) << 3));
    *(uint8_t *)&local_108[23] = 10;
    *(uint32_u *)&local_108[27] = 0;
    *(uint32_u *)&local_108[24] = 0;
    *(uint8_t *)&local_108[31] = 20;
    sub_145bc9390(((struct s_140f5b170_0 *)(&g_14ab561e8)), ((struct s_1405557c0_0 *)(local_108)), 0);
    sub_140b5a490(((struct s_140b5a5d0_0 *)(local_108)));
    sub_14140f340(((struct s_14140f340_0 *)(local_128)));
    v43 = ((struct s_140cc6200_44 *)(*(ptr_u *)&g_14ab561d0));
    v44 = sub_144f28cd0(((void *)(v43->f0xc80_64)), v43->f0xcf8_16, 0x3e0b2c1a);
    v45 = local_141;
    v46 = *(uint8_t *)&g_14a9583d8;
    v47 = v43->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v43->f0xc68_64 + ((uint64_t)(uint8_t)v44 << 2)) >> 15) & 0x1ff) << 3);
    v48 = *(uint16_u *)&g_14ab560c6;
    *(uint64_u *)local_128 = *(uint64_u *)v47;
    *(uint64_u *)&local_128[23] = 0;
    *(uint8_t *)&local_128[31] = v45;
    v49 = *(uint16_u *)&g_14ab560c2;
    *(uint16_u *)&local_128[16] = v48;
    v50 = *(uint64_u *)&g_149dd6f38;
    *(uint8_t *)&local_128[20] = v46;
    *(uint16_u *)&local_128[18] = v49;
    *(uint64_u *)&local_128[8] = v50;
    *(uint8_t *)&local_128[22] = 17;
    ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_128, (uint8_t)v49, v46);
    v51 = ((struct s_140cc6200_44 *)(*(ptr_u *)&g_14ab561f0));
    v52 = sub_144f28cd0(((void *)(v51->f0xc80_64)), v51->f0xcf8_16, 0x3e0b2c1a);
    v53 = v51->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v51->f0xc68_64 + ((uint64_t)(uint8_t)v52 << 2)) >> 15) & 0x1ff) << 3);
    *(uint64_u *)local_128 = *(uint64_u *)v53;
    sub_140b5a490(((struct s_140b5a5d0_0 *)(local_128)));
    return;
}

int16_t sub_145bc9390(struct s_145bc9390_0 *a1, struct s_145bc9390_1 *a2, uint8_t a3)
{
    uint16_t v1, v2, v3;

    v1 = a1->f0x10_16;
    if (v1 != 511) {
        if (a3 != 0) {
            v2 = v1;
        } else {
            v2 = a1->f0x12_16;
        }
        a2->f0x12_16 = v2;
    }
    v3 = a1->f0x14_16;
    if (v3 != 511) {
        a2->f0x10_16 = v3;
    }
    return v3;
}

void sub_145bc93c0(struct s_145bc93c0_0 *a1)
{
    struct s_145bc93c0_32 *v1;

    v1 = ((struct s_140118cb0_49 *)(*(ptr_u *)&g_149188680));
    a1->f0x0_64 = 0;
    a1->f0x0_8 = v1->f0x13_8;
    a1->f0x1_8 = *(uint8_t *)(*(uint64_u *)&g_149188688 + 19);
    a1->f0x2_8 = *(uint8_t *)(*(uint64_u *)&g_149188690 + 19);
    a1->f0x3_8 = *(uint8_t *)(*(uint64_u *)&g_149188698 + 19);
    a1->f0x4_8 = *(uint8_t *)(*(uint64_u *)&g_1491886a0 + 19);
    a1->f0x5_8 = *(uint8_t *)(*(uint64_u *)&g_1491886a8 + 19);
    a1->f0x8_8 = 20;
    return;
}

struct class_1461bc650 *sub_145bc9420(void)
{
    struct class_1461bc650 *v1;

    v1 = (struct class_1461bc650 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1832, 8);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->vt = ((struct class_1461bc650_vtbl *)((void *)&g_1461bc650));
        memset(((char *)((void *)v1)) + 24, 0, 1808);
        ((struct class_1461b2890 *)((struct class_1461b2890 *)&v1->f0x18_64))->ctor();
        v1->f0x18_64 = (uint64_t)&g_1461bc550;
        ((struct class_1461c5130 *)((struct class_1461c5130 *)((uint64_t)v1 + 152)))->ctor();
    }
    return v1;
}

struct class_1461c5130 *class_1461c5130::ctor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_1461c5130_vtbl *)((void *)&g_1461c5130));
    this->f0x8_64 = (uint64_t)&g_1461c5148;
    this->f0x10_64 = (uint64_t)&g_1461c5158;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    this->f0xf8_32 = 0;
    ((struct class_146315ad0 *)((struct class_146315ad0 *)((uint64_t)this + 256)))->ctor();
    ((struct class_1461c5180 *)((struct class_1461c5180 *)((uint64_t)this + 560)))->ctor(v1);
    *(v256_u *)(((char *)((void *)this)) + 1264) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1232) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1284) = v256(0, 0, 0, 0);
    ((struct class_146315ad0 *)((struct class_146315ad0 *)((uint64_t)this + 1320)))->ctor();
    this->f0x670_64 = 0;
    this->f0x668_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1624) = 0;
    this->f0x680_64 = 0xffffffffffffffff;
    return this;
}

struct class_1461c5180 *class_1461c5180::ctor(void *a2)
{
    ((struct class_146625810 *)((struct class_146625810 *)this))->ctor();
    this->vt = ((struct class_1461c5180_vtbl *)((void *)&g_1461c5180));
    this->f0x8_64 = (uint64_t)&g_1461c51b0;
    this->f0x10_64 = (uint64_t)&g_1461c5260;
    this->f0x18_64 = (uint64_t)&g_1461c5270;
    this->f0x20_64 = (uint64_t)&g_1461c5290;
    this->f0x138_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 500) = v256(0, 0, 0, 0);
    this->f0x218_64 = 0xffffffff;
    return this;
}

int8_t sub_145bc9650(void)
{
    void *v1, *v5, *v8;
    uint128_t v2, v3;
    uint32_t v4, v6, v9, v10, v11, v12, v13;
    uint64_t v7, v14;
    uint32_t local_1c;

    v1 = *(ptr_u *)&g_14ab42f18;
    v2 = *(uint32_u *)&g_14ab42f20;
    v3 = 0xfee7dfda875924c4 / v2;
    if ((uint128_t)(uint64_t)v3 != v3) __trap("de");
    v4 = *(uint32_u *)(((char *)(v1)) + ((uint64_t)(0xfee7dfda875924c4 % v2) << 2));
    if (v4 == -1) {
        return 1;
    }
    v5 = *(ptr_u *)&g_14ab42f08;
    v6 = v4;
    for (;;) {
        v7 = (uint64_t)v6 << 4;
        v8 = ((char *)(v5)) + v7;
        if (*(uint64_u *)v8 == 0xfee7dfda875924c4) break;
        v9 = *(uint32_u *)(((char *)(v8)) + 12);
        if (v9 == -1) {
            return 1;
        }
        v6 = v9;
    }
    v10 = *(uint32_u *)(((char *)(v8)) + 8);
    if (v10 == -1) {
        return 1;
    }
    v11 = v10 & 0x3fffff;
    if (v11 == 0x3fffff) {
        return 1;
    }
    v12 = *(uint32_u *)&g_14ab42e94;
    v13 = ((v12 & 0x3f) << 22) | v11;
    sub_144f16940(&g_1471275b0, &local_1c);
    if (__builtin_expect(!!((~local_1c & 0xfffffff) == 0), 0)) {
        sub_1422832c0(v13, v12, (v7 & 0xffffffffffff0000) | 2);
    }
    sub_14528d8a0(*(uint32_u *)&g_14ab42e90, v13, 2);
    v14 = ((uint64_t)(sub_145bc9730(v13)));
    if (v14 != 0) {
        *(uint64_u *)&g_14ab83b08 = v14;
    }
    return 1;
}

void *sub_145bc9730(uint32_t a1)
{
    uint64_t v1;

    if ((~a1 & 0x3fffff) != 0) {
        v1 = sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), a1);
        if (v1 != 0) {
            return *(ptr_u *)v1;
        }
    }
    return NULL;
}

int16_t sub_145bc9760(void)
{
    sub_145bc9ba0();
    sub_145bc9970();
    return sub_145bc9780();
}

int16_t sub_145bc9780(void)
{
    uint16_t v1, v6, v16;
    uint32_t v2;
    uint64_t v3, v4, v5, v8, v9, v12, v14, v15, v18, v19;
    void *v7, *v17;
    uint128_t v10, v11, v13, v20, v21;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_145bc9900();
    v1 = *(uint16_u *)&g_149e40868;
    v2 = *(uint16_u *)&g_149e40878 + (uint32_t)v1;
    if (v2 > *(uint16_u *)&g_149e4088a) {
        sub_142f21890(v2, *(uint16_u *)&g_149e40888);
        v3 = *(uint16_u *)&g_149e40868;
    } else {
        v3 = v1;
    }
    if ((uint16_t)v3 != 0) {
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(uint16_u *)&g_149e40888;
            *(uint16_u *)&g_149e40888 = v6 + 1;
            v7 = (void *)(((uint32_t)v6 << 5) + *(uint64_u *)&g_149e40880);
            v8 = *(uint64_u *)&g_149e40860 + v4;
            v9 = *(uint64_u *)(v8 + 16);
            v10 = *(uint32_u *)(v8 + 12);
            v11 = *(uint32_u *)(v8 + 24);
            local_38 = v_shuffle32x4(v_shuffle32x4(insert128(v10, v9, 64, 64), (uint128_t)v9, 0, 2, 5, 7), v10, 0, 1, 2, 4);
            v12 = *(uint64_u *)(v8 + 4);
            v13 = *(uint32_u *)v8;
            local_48 = v_shuffle32x4(v_shuffle32x4(insert128(v13, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7), v13, 0, 1, 2, 4);
            sub_142780660(((struct s_1402b7250_1 *)(v7)), &local_48, &local_38, v11, 0);
            v3 = *(uint16_u *)&g_149e40868;
            v5 = v5 + 1;
            v4 = v4 + 28;
            if (v5 >= v3) break;
        }
    }
    if (*(uint16_u *)&g_149e40878 != 0) {
        v14 = 0;
        v15 = 0;
        for (;;) {
            v16 = *(uint16_u *)&g_149e40888;
            *(uint16_u *)&g_149e40888 = v16 + 1;
            v17 = (void *)(((uint32_t)v16 << 5) + *(uint64_u *)&g_149e40880);
            v18 = *(uint64_u *)&g_149e40870 + v14;
            v19 = *(uint64_u *)(v18 + 4);
            v20 = *(uint32_u *)v18;
            v21 = *(uint32_u *)(v18 + 12);
            local_58 = v_shuffle32x4(v_shuffle32x4(insert128(v20, v19, 64, 64), (uint128_t)v19, 0, 2, 5, 7), v20, 0, 1, 2, 4);
            sub_141c3c870(((struct s_1402b7250_1 *)(v17)), &local_58, v21, 0, 0);
            v3 = *(uint16_u *)&g_149e40878;
            v15 = v15 + 1;
            v14 = v14 + 16;
            if (v15 >= v3) break;
        }
    }
    return v3;
}

void sub_145bc9900(void)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = *(uint16_u *)&g_149e4088a;
    v2 = *(ptr_u *)&g_149e40880;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v2;
        v4 = (uint32_t)v1 << 5;
        for (;;) {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 32;
            v5 = v4 - 32;
            if (v4 == 32) break;
            v4 = v5;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_149e40880 = 0;
    *(uint32_u *)&g_149e40888 = 0;
    return;
}

void sub_145bc9970(void)
{
    uint16_t v1, v3, v7, v20;
    uint32_t v2;
    void *v4, *v8, *v9, *v13, *v17, *v21, *v22, *v26;
    uint64_t v5, v6, v10, v14, v16, v18, v19, v23, v27;
    uint128_t v11, v12, v15, v24, v25;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_145bc9b30();
    v1 = *(uint16_u *)&g_149e40838;
    v2 = *(uint16_u *)&g_149e40848 + (uint32_t)v1;
    if (v2 > *(uint16_u *)&g_149e4085a) {
        sub_142f219d0(v2, *(uint16_u *)&g_149e40858);
        v3 = *(uint16_u *)&g_149e40838;
    } else {
        v3 = v1;
    }
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_149e40830;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = *(uint16_u *)&g_149e40858;
            v8 = *(ptr_u *)&g_149e40850;
            *(uint16_u *)&g_149e40858 = v7 + 1;
            v9 = ((char *)(v4)) + v5;
            v10 = *(uint64_u *)(((char *)(v9)) + 16);
            v11 = *(uint32_u *)(((char *)(v9)) + 12);
            v12 = *(uint32_u *)(((char *)(v9)) + 24);
            v13 = ((char *)(v8)) + ((uint32_t)((uint64_t)v7 * 5) << 4);
            local_48 = v_shuffle32x4(v_shuffle32x4(insert128(v11, v10, 64, 64), (uint128_t)v10, 0, 2, 5, 7), v11, 0, 1, 2, 4);
            v14 = *(uint64_u *)(((char *)(v9)) + 4);
            v15 = *(uint32_u *)v9;
            local_58 = v_shuffle32x4(v_shuffle32x4(insert128(v15, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v15, 0, 1, 2, 4);
            sub_142780660(((struct s_1402b7250_1 *)(v13)), &local_58, &local_48, v12, 0);
            v4 = *(ptr_u *)&g_149e40830;
            v6 = v6 + 1;
            v16 = v5 + 32;
            *(uint32_u *)(((char *)(v13)) + 64) = *(uint32_u *)(((char *)(v4)) + v5 + 28);
            if (v6 >= *(uint16_u *)&g_149e40838) break;
            v5 = v16;
        }
    }
    if (*(uint16_u *)&g_149e40848 != 0) {
        v17 = *(ptr_u *)&g_149e40840;
        v18 = 0;
        v19 = 0;
        for (;;) {
            v20 = *(uint16_u *)&g_149e40858;
            v21 = *(ptr_u *)&g_149e40850;
            *(uint16_u *)&g_149e40858 = v20 + 1;
            v22 = ((char *)(v17)) + v18;
            v23 = *(uint64_u *)(((char *)(v22)) + 4);
            v24 = *(uint32_u *)v22;
            v25 = *(uint32_u *)(((char *)(v22)) + 12);
            v26 = ((char *)(v21)) + ((uint32_t)((uint64_t)v20 * 5) << 4);
            local_68 = v_shuffle32x4(v_shuffle32x4(insert128(v24, v23, 64, 64), (uint128_t)v23, 0, 2, 5, 7), v24, 0, 1, 2, 4);
            sub_141c3c870(((struct s_1402b7250_1 *)(v26)), &local_68, v25, 0, 0);
            v17 = *(ptr_u *)&g_149e40840;
            v19 = v19 + 1;
            v27 = v18 + 20;
            *(uint32_u *)(((char *)(v26)) + 64) = *(uint32_u *)(((char *)(v17)) + v18 + 16);
            if (v19 >= *(uint16_u *)&g_149e40848) break;
            v18 = v27;
        }
    }
    return;
}

void sub_145bc9b30(void)
{
    uint16_t v1;
    struct class_1466731d0 *v2, *v3;
    uint64_t v4, v5;

    v1 = *(uint16_u *)&g_149e4085a;
    v2 = ((struct class_1466731d0 *)(*(ptr_u *)&g_149e40850));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v2;
        v4 = (uint64_t)((uint32_t)v1 << 4) * 5;
        for (;;) {
            ((struct class_1466731d0 *)(v3))->dtor();
            v3 = ((struct class_1466731d0 *)(((char *)((void *)v3)) + 80));
            v5 = v4 - 80;
            if (v4 == 80) break;
            v4 = v5;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_149e40850 = 0;
    *(uint32_u *)&g_149e40858 = 0;
    return;
}

void sub_145bc9ba0(void)
{
    uint16_t v1, v3, v6, v18;
    uint32_t v2;
    uint64_t v4, v5, v9, v10, v13, v15, v16, v17, v21, v22, v25;
    void *v7, *v8, *v19, *v20;
    uint128_t v11, v12, v14, v23, v24;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_145bc9d70();
    v1 = *(uint16_u *)&g_149e40808;
    v2 = *(uint16_u *)&g_149e40818 + (uint32_t)v1;
    if (v2 > *(uint16_u *)&g_149e4082a) {
        sub_142f21b90(v2, *(uint16_u *)&g_149e40828);
        v3 = *(uint16_u *)&g_149e40808;
    } else {
        v3 = v1;
    }
    if (v3 != 0) {
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(uint16_u *)&g_149e40828;
            v7 = *(ptr_u *)&g_149e40820;
            *(uint16_u *)&g_149e40828 = v6 + 1;
            v8 = ((char *)(v7)) + ((uint32_t)((uint64_t)v6 * 3) << 4);
            v9 = *(uint64_u *)&g_149e40800 + v4;
            v10 = *(uint64_u *)(v9 + 16);
            v11 = *(uint32_u *)(v9 + 12);
            v12 = *(uint32_u *)(v9 + 24);
            local_48 = v_shuffle32x4(v_shuffle32x4(insert128(v11, v10, 64, 64), (uint128_t)v10, 0, 2, 5, 7), v11, 0, 1, 2, 4);
            v13 = *(uint64_u *)(v9 + 4);
            v14 = *(uint32_u *)v9;
            local_58 = v_shuffle32x4(v_shuffle32x4(insert128(v14, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7), v14, 0, 1, 2, 4);
            sub_142780660(((struct s_1402b7250_1 *)(v8)), &local_58, &local_48, v12, 0);
            v5 = v5 + 1;
            v15 = *(uint64_u *)&g_149e40800 + v4;
            *(uint32_u *)(((char *)(v8)) + 40) = *(uint32_u *)(v15 + 36);
            v4 = v4 + 40;
            *(uint64_u *)(((char *)(v8)) + 32) = *(uint64_u *)(v15 + 28);
            if (v5 >= *(uint16_u *)&g_149e40808) break;
        }
    }
    if (*(uint16_u *)&g_149e40818 != 0) {
        v16 = 0;
        v17 = 0;
        for (;;) {
            v18 = *(uint16_u *)&g_149e40828;
            v19 = *(ptr_u *)&g_149e40820;
            *(uint16_u *)&g_149e40828 = v18 + 1;
            v20 = ((char *)(v19)) + ((uint32_t)((uint64_t)v18 * 3) << 4);
            v21 = *(uint64_u *)&g_149e40810 + v16;
            v22 = *(uint64_u *)(v21 + 4);
            v23 = *(uint32_u *)v21;
            v24 = *(uint32_u *)(v21 + 12);
            local_68 = v_shuffle32x4(v_shuffle32x4(insert128(v23, v22, 64, 64), (uint128_t)v22, 0, 2, 5, 7), v23, 0, 1, 2, 4);
            sub_141c3c870(((struct s_1402b7250_1 *)(v20)), &local_68, v24, 0, 0);
            v17 = v17 + 1;
            v25 = *(uint64_u *)&g_149e40810 + v16;
            *(uint32_u *)(((char *)(v20)) + 40) = *(uint32_u *)(v25 + 24);
            v16 = v16 + 28;
            *(uint64_u *)(((char *)(v20)) + 32) = *(uint64_u *)(v25 + 16);
            if (v17 >= *(uint16_u *)&g_149e40818) break;
        }
    }
    return;
}

void sub_145bc9d70(void)
{
    uint16_t v1;
    struct class_1466731d0 *v2, *v3;
    uint64_t v4, v5;

    v1 = *(uint16_u *)&g_149e4082a;
    v2 = ((struct class_1466731d0 *)(*(ptr_u *)&g_149e40820));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v2;
        v4 = (uint64_t)((uint32_t)v1 << 4) * 3;
        for (;;) {
            ((struct class_1466731d0 *)(v3))->dtor();
            v3 = ((struct class_1466731d0 *)(((char *)((void *)v3)) + 48));
            v5 = v4 - 48;
            if (v4 == 48) break;
            v4 = v5;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_149e40820 = 0;
    *(uint32_u *)&g_149e40828 = 0;
    return;
}

void sub_145bc9de0(void)
{
    v256_t v1;
    uint64_t v2;
    uint8_t local_58[64];

    *(ptr_u *)&g_14a210cb8 = (void *)&g_1461ce318;
    *(ptr_u *)&g_14a210cc8 = (void *)&g_1461cfd40;
    sub_145bc9ee0();
    *(uint64_u *)&g_14a210d10 = 0;
    *(uint64_u *)&g_14a210d60 = 0;
    *(uint64_u *)&g_14a210d70 = 0;
    *(uint64_u *)&g_14a210d20 = 0;
    *(uint64_u *)&g_14a210d30 = 0;
    *(uint16_u *)&g_14a210d80 = 0;
    *(uint8_t *)&g_14a210d82 = 0;
    *(uint8_t *)&g_14a210d85 = 0;
    *(uint64_u *)&g_14a210d88 = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_58[24] = (void *)sub_144fd1ab0;
    v1 = *(v256_u *)local_58;
    *(v256_u *)&g_14a210d40 = v1;
    *(uint8_t *)&g_14a210d84 = 0;
    v2 = *(uint64_u *)QueryPerformanceCounter;
    *(v256_u *)&local_58[32] = v1;
    ((fn_t)v2)(local_58);
    *(uint64_u *)&g_14a210d98 = *(uint64_u *)local_58;
    ((fn_t)v2)(local_58);
    *(uint64_u *)&g_14a210da0 = *(uint64_u *)local_58;
    *(uint64_u *)&g_14a210d08 = 0xffffffffffffffff;
    *(ptr_u *)&g_14a210cc0 = (void *)&g_14a210cc8;
    return;
}

void sub_145bc9ee0(void)
{
    *(v256_u *)&g_14a210ce0 = v256(0, 0, 0, 0);
    return;
}

struct class_1463984e0 *sub_145bc9ef0(void)
{
    struct class_1463984e0 *v1;

    v1 = (struct class_1463984e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        ((struct class_1463984e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_145bc9f20(void)
{
    uint32_t v1;

    sub_145bc9f60();
    v1 = *(uint32_u *)(*(uint64_u *)&g_149276e58 + 12);
    if (*(uint32_u *)&g_149276e80 * 1392 / 100 >= v1) {
        return;
    }
    sub_141dc9290(v1); return;
}

void sub_145bc9f60(void)
{
    struct s_145bc9f60_32 *v1;
    uint64_t v2, v4;
    struct s_145bc9f60_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x89bff991, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 145), 145);
    v3 = (struct s_145bc9f60_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 256);
    }
    v4 = local_18;
    *(ptr_u *)&g_149276e58 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145bc9fe0(uint32_t a1, uint32_t a2, struct s_1407b4e10_0 *a3)
{
    struct s_145bc9fe0_33 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_b30;
    uint8_t local_b28[136];
    uint8_t local_aa0[32];
    uint8_t local_a80[32];
    uint8_t local_a60[32];
    uint8_t local_a40[32];
    uint8_t local_a20[32];
    uint8_t local_a00[80];
    uint8_t local_9b0[96];
    uint8_t local_950[592];
    uint8_t local_700[800];
    uint8_t local_3e0[928];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v1 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (__builtin_expect(!!(v2 == -1), 0)) {
        v3 = sub_1407b4dc0(a3);
        v4 = (uint32_t)sub_1407b4d80(a3);
        sub_145ebe4a0(((struct s_145ebe4a0_0 *)(local_700)));
        local_b30 = 0;
        sub_145ebe3d0(((struct s_145ebe3d0_0 *)(local_950)));
        sub_145ebe2f0(((struct s_145ebe2f0_0 *)(local_b28)));
        sub_145836dc0(((struct s_145836dc0_0 *)(local_3e0)));
        sub_145ebe200(((struct s_145bcaaf0_0 *)(local_9b0)));
        sub_145bca4a0((uint32_t)v3, v4, ((struct s_142902d00_0 *)(local_700)), &local_b30, ((uint64_t)(local_950)), ((uint64_t)(local_b28)), ((uint64_t)(local_3e0)), ((uint64_t)(local_9b0)), 1, 0);
        sub_145bca290(((struct s_145bca290_0 *)(local_a00)));
        sub_145bca290(((struct s_145bca290_0 *)(local_a20)));
        sub_145bca290(((struct s_145bca290_0 *)(local_a40)));
        sub_145bca290(((struct s_145bca290_0 *)(local_a60)));
        sub_145bca290(((struct s_145bca290_0 *)(local_a80)));
        sub_145bca290(((struct s_145bca290_0 *)(local_aa0)));
    } else {
        v5 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 168))(&g_1475de450);
        sub_145bca1d0((uint8_t)v5);
        sub_145bca4a0(a1, a2, ((struct s_142902d00_0 *)(&g_14ab46590)), &g_14765a540, ((uint64_t)(&g_1487674f0)), ((uint64_t)(&g_147659808)), ((uint64_t)(&g_147659ca0)), ((uint64_t)(&g_149aa5480)), 0, (uint8_t)v5);
    }
    return;
}

void sub_145bca1d0(uint8_t a1)
{
    sub_145bcaf40();
    sub_145bca210();
    sub_145bca3f0();
    sub_145bca220();
    if (a1 == 0) {
        sub_145bca250();
    }
    sub_145bcad70(a1 ^ 1);
    sub_145bca380();
    sub_145bca300(); return;
}

void sub_145bca210(void)
{
    sub_141b78860(0); return;
}

void sub_145bca220(void)
{
    struct class_146197d60 *v1;

    v1 = ((struct class_146197d60 *)(*(ptr_u *)&g_14765a540));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14529c130(v1);
        *(uint64_u *)&g_14765a540 = 0;
    }
    return;
}

void sub_145bca250(void)
{
    sub_145bca290(((struct s_145bca290_0 *)(&g_1476598d0)));
    sub_145bca290(((struct s_145bca290_0 *)(&g_147659910)));
    sub_145bca290(((struct s_145bca290_0 *)(&g_1476598f0)));
    sub_145bca290(((struct s_145bca290_0 *)(&g_147659930))); return;
}

void sub_145bca290(struct s_145bca290_0 *a1)
{
    struct s_144fb0380_0 *v1;
    struct s_144fb0380_0 *v2;
    uint64_t v3;

    v1 = (struct s_144fb0380_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_144fb0380(v1);
        a1->f0x0_64 = 0;
    }
    v2 = (struct s_144fb0380_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_144fb0380(v2);
        a1->f0x8_64 = 0;
    }
    v3 = a1->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
        a1->f0x10_64 = 0;
    }
    return;
}

void sub_145bca300(void)
{
    struct s_141b78860_0 *v1;
    struct s_144faf600_0 *v2;

    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149aa54d8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_141b78860(v1);
    }
    *(uint64_u *)&g_149aa54d8 = 0;
    v2 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149aa54d0));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144faf600(v2);
    }
    *(uint64_u *)&g_149aa54d0 = 0;
    sub_145bca350(); return;
}

void sub_145bca350(void)
{
    struct s_144faf600_0 *v1;

    v1 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149aa54c8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144faf600(v1);
    }
    *(uint64_u *)&g_149aa54c8 = 0;
    return;
}

void sub_145bca380(void)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    struct class_146197d60 *v3;

    v1 = ((struct class_146197d60 *)(*(ptr_u *)&g_147659ff0));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14529c130(v1);
        *(uint64_u *)&g_147659ff0 = 0;
    }
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_147659ff8));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14529c130(v2);
        *(uint64_u *)&g_147659ff8 = 0;
    }
    v3 = ((struct class_146197d60 *)(*(ptr_u *)&g_147659fe8));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14529c130(v3);
        *(uint64_u *)&g_147659fe8 = 0;
    }
    return;
}

void sub_145bca3f0(void)
{
    struct s_142493ee0_0 *v1;
    struct class_146197d60 *v2;
    struct s_1406b9a20_0 *v3;
    struct s_141b78860_0 *v4;
    struct class_146197d60 *v5;

    sub_145bca490();
    v1 = ((struct class_1461e0800 *)(*(ptr_u *)&g_147b94540));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_142493ee0(v1);
        *(uint64_u *)&g_147b94540 = 0;
    }
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_147b94560));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14529c130(v2);
        *(uint64_u *)&g_147b94560 = 0;
    }
    v3 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_147b94558));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1406b9a20(v3);
        *(uint64_u *)&g_147b94558 = 0;
    }
    v4 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b94550));
    v5 = ((struct class_146197d60 *)(*(ptr_u *)&g_147b94548));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_141b78860(v4);
    }
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_14529c130(v5);
    }
    *(uint128_u *)&g_147b94548 = 0;
    return;
}

void sub_145bca490(void)
{
    if (*(uint8_t *)&g_147b95535 != 0) {
        sub_145bcba00(); return;
    }
    return;
}

void sub_145bca4a0(uint32_t a1, uint32_t a2, struct s_142902d00_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10)
{
    struct s_145bca4a0_32 *v1;
    void *v2;
    struct s_145bcabe0_0 *v3;
    uint8_t v4, v5;
    struct s_145bca650_0 *v6;
    uint64_t v7;
    uint64_t local_50;

    v1 = (struct s_145bca4a0_32 *)a5;
    v2 = (void *)a6;
    v3 = (struct s_145bcabe0_0 *)a7;
    v4 = a9;
    v5 = a10;
    v6 = (struct s_145bca650_0 *)a8;
    local_50 = (uint64_t)a3;
    v7 = sub_145400190();
    if (__builtin_expect(!!((uint8_t)sub_145400180((uint32_t)v7) == 0), 0)) {
        sub_142902d00(a3, (uint16_t)a1, (uint16_t)a2);
    }
    sub_145bca770(a1, a2);
    sub_145bca6d0(a4, (uint16_t)a1, (uint16_t)a2);
    sub_145bcb630(((struct s_1405e6910_32 *)(v1)), a1, a2, v4, v5 ^ 1);
    if (__builtin_expect(!!(v4 == 0 && v5 == 0), 1)) {
        sub_145bca590(v2, ((struct s_140cc38a0_33 *)(v1->f0x28_64)), ((struct s_140cc38a0_33 *)(v1->f0x80_64)));
    }
    sub_145bcabe0(v3, a1, a2);
    sub_145bca650(v6); return;
}

void sub_145bca590(void *a1, struct s_145bca590_1 *a2, struct s_145bca590_2 *a3)
{
    void *v1;

    v1 = ((char *)(a1)) + 264;
    sub_145bca600(((struct s_145bca290_0 *)(((char *)(a1)) + 200)), ((struct class_1461ecdb0 *)(a2->f0x8_64)));
    sub_145bca600(((struct s_145bca290_0 *)(v1)), ((struct class_1461ecdb0 *)(a3->f0x8_64)));
    sub_145bca600(((struct s_145bca290_0 *)(((char *)(a1)) + 232)), ((struct class_1461ecdb0 *)(a2->f0x8_64)));
    sub_145bca600(((struct s_145bca290_0 *)(((char *)(a1)) + 296)), ((struct class_1461ecdb0 *)(a3->f0x8_64))); return;
}

void sub_145bca600(struct s_145bca600_0 *a1, struct s_145bca600_1 *a2)
{
    struct s_145bca600_1 *v1;

    v1 = (struct s_145bca600_1 *)a1->f0x0_64;
    if (v1 != a2) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144fb0380(v1);
        }
        sub_1414a67c0(a2);
        a1->f0x0_64 = (uint64_t)a2;
    }
    if (a2 != NULL && (a2->f0x10_8 & 0x18) == 0) {
        a1->f0x8_64 = sub_141dc93f0(((struct s_140979750_0 *)(a2)), a1->f0x8_64);
    }
    return;
}

void sub_145bca650(struct s_145bca650_0 *a1)
{
    struct s_1406eb740_0 *v1;
    struct s_1406eb740_2 *v2;
    uint8_t local_14[12];

    v1 = (struct s_1406eb740_0 *)sub_1406ebaa0(2, 16, 1, 0, 136, 0, 255, 2, a1->f0x50_64);
    a1->f0x50_64 = (uint64_t)v1;
    v2 = (struct s_1406eb740_2 *)a1->f0x58_64;
    *(uint64_u *)local_14 = 0xffffffff00000000;
    *(uint32_u *)&local_14[8] = 0;
    a1->f0x58_64 = ((uint64_t)(sub_1406eb740(v1, ((struct s_14005d3e0_1 *)(local_14)), v2)));
    sub_145bca9a0(((struct s_140055dd0_32 *)(a1))); return;
}

void sub_145bca6d0(void *a1, uint16_t a2, uint16_t a3)
{
    uint64_t v1;
    uint8_t local_56[14];
    uint128_t local_48;

    v1 = sub_1457bcde0();
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_56)), (uint8_t)v1, a2, a3, 1, 0, 255, 1, 1);
    local_48 = 0;
    *(uint64_u *)a1 = ((uint64_u)(sub_140cc24a0(0xb900a3, 0, ((struct s_14047c8a0_0 *)(*(uint64_u *)a1)), ((struct s_140164db0_1 *)(local_56)), ((uint64_t)(&local_48)), 0, 0, 1, 0)));
    return;
}

void sub_145bca770(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    float v2;
    uint128_t v3;
    struct s_145bca770_34 *v4;
    uint64_t v5;
    bool v6;

    v1 = *(uint32_u *)(sub_14504c1b0() + 280);
    *(uint32_u *)&g_147b9458c = v1;
    v2 = as_f32((uint32_t)as_u128(exp2f((float)(int64_t)(uint64_t)v1)));
    *(float_u *)&g_147b94588 = v2;
    v3 = (uint128_t)as_u32(1.0f / v2);
    *(uint64_u *)&g_147b94580 = v_ftosi_rtz32x4(v_fmul32x4(v_sitof32x4(insert128((uint128_t)a1, a2, 32, 32)), v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v4 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v4->f0x1440_8 = 1;
        v5 = sub_1400063f0();
        v4->f0x1438_64 = v5;
    } else {
        v5 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    v6 = v5 == -1;
    sub_145bca8f0(v6);
    sub_145bcb150(v6);
    sub_145bca850(*(uint32_u *)&g_147b94580, *(uint32_u *)&g_147b94584); return;
}

void sub_145bca850(uint32_t a1, uint32_t a2)
{
    if (*(uint8_t *)&g_147b95535 == 0) {
        return;
    }
    sub_145bca880(a1, a2);
    sub_145bcbeb0(); return;
}

void sub_145bca880(uint32_t a1, uint32_t a2)
{
    uint128_t v1, v2, v3;

    *(uint32_u *)&g_147b95518 = a1;
    *(uint32_u *)&g_147b9551c = a2;
    v1 = insert128((uint128_t)a1, a2, 32, 32);
    v2 = v_add32x4(v1, u128(0x7f0000007f, 0x7f0000007f));
    *(uint64_u *)&g_147b95520 = v_ashr32x4(v_add32x4(v2, v_lshr32x4(v_ashr32x4(v2, 31), 25)), 7);
    v3 = v_add32x4(v1, u128(0x3f0000003f, 0x3f0000003f));
    *(uint64_u *)&g_147b9552c = v_ashr32x4(v_add32x4(v3, v_lshr32x4(v_ashr32x4(v3, 31), 26)), 6);
    return;
}

uint64_t sub_145bca8f0(uint8_t a1)
{
    struct class_1461e0800 *v1;
    uint64_t v2;
    uint8_t local_36[14];
    uint128_t local_28;

    v1 = ((struct class_1461e0800 *)(*(ptr_u *)&g_147b94540));
    if (__builtin_expect(!!(((v1 == NULL) | a1) == 0), 0)) {
        sub_142493ee0(v1);
        *(uint64_u *)&g_147b94540 = 0;
        v1 = NULL;
    }
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_36)), 26, (uint16_t)*(uint32_u *)&g_147b94580, (uint16_t)*(uint32_u *)&g_147b94584, 8, 0, 255, 1, 1);
    *(uint8_t *)&local_36[13] = *(uint8_t *)&local_36[13] | 0x10;
    local_28 = 0;
    v2 = ((uint64_t)(sub_140cbe6a0(0x950094, 0, v1, ((struct s_140164db0_1 *)(local_36)), ((uint64_t)(&local_28)), 0)));
    *(uint64_u *)&g_147b94540 = v2;
    return v2;
}

void sub_145bca9a0(struct s_145bca9a0_0 *a1)
{
    float v1, v8, v9;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v11, v12;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint8_t local_70[37];

    sub_145bcaaf0(((struct s_145bcaaf0_0 *)(a1)), local_a8, ((struct s_1403559d0_0 *)(local_b8)));
    v2 = *(uint128_t *)local_a8;
    v1 = *(float_u *)&local_a8[4];
    v3 = *(uint32_u *)&local_b8[8];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)local_b8;
    v6 = *(uint32_u *)&local_a8[12];
    v8 = v1 * *(float_u *)&local_a8[8];
    v7 = *(uint32_u *)local_b8;
    *(ptr_u *)local_70 = local_98;
    *(uint64_u *)&local_70[8] = 32;
    v9 = as_f32((uint32_t)v4) * as_f32((uint32_t)v2);
    v10 = v_fmul32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    v11 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
    v12 = v_fdiv32x4(v_shuffle32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), insert128(v4, as_u32(f32_fma(as_f32((uint32_t)v4), v9 + v8, as_f32((uint32_t)v10))), 0, 32), 4, 1, 2, 3), v_shuffle32x4(v5, insert128(v11, as_u32(f32_fma(as_f32((uint32_t)v4), v9 + v1, as_f32((uint32_t)v11))), 0, 32), 4, 1, 2, 3));
    *(uint128_t *)local_98 = insert128(v2, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v4, 0, 4, 1, 5)), 64, 64);
    *(float_u *)&local_98[16] = v8;
    *(uint64_u *)&local_98[20] = v10;
    *(uint32_u *)&local_98[28] = (uint32_t)(v12 >> 32);
    *(uint128_u *)&local_70[16] = 0;
    *(uint64_u *)&local_70[29] = 0;
    a1->f0x48_64 = ((uint64_t)(sub_1406ebaa0(2, 16, 1, ((struct s_14006dc20_1 *)(local_70)), 136, 0, 255, 2, a1->f0x48_64)));
    return;
}

void sub_145bcaaf0(struct s_145bcaaf0_0 *a1, void *a2, struct s_145bcaaf0_2 *a3)
{
    float v1, v2, v6, v8;
    uint128_t v3, v4, v5, v7;
    uint128_t local_98;

    v1 = a1->f0x34_f32;
    v2 = a1->f0x30_f32;
    v3 = a1->f0x24_32;
    v4 = a1->f0x38_32;
    v6 = v1 * a1->f0x2c_f32;
    v5 = a1->f0x28_64;
    v7 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 32), v3, 0, 4, 2, 3);
    local_98 = v7;
    v8 = v2 / v1;
    *(uint128_t *)a2 = insert128(v7, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(sub_1406de760(v4, ((struct s_140303700_1 *)(&local_98)), v2, v1), v4, 0, 4, 2, 3)), 64, 64);
    a3->f0x0_64 = v_fmul32x4(v_shuffle64x2(v5, v5, 0, 0), v_shuffle32x4(v3, (uint128_t)as_u32(v2), 0, 4, 2, 3));
    a3->f0x8_f32 = v6;
    a3->f0xc_f32 = v8;
    return;
}

void sub_145bcabe0(struct s_145bcabe0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1, v2;
    uint64_t v3, v4;
    uint32_t v5;
    uint8_t local_84[14];
    uint8_t local_76[14];
    uint128_t local_68;

    v1 = (int32_t)((int32_t)a2 > -1 ? (uint32_t)a2 : (uint32_t)(a2 + 7)) >> 3;
    v2 = (int32_t)((int32_t)a3 > -1 ? (uint32_t)a3 : (uint32_t)(a3 + 7)) >> 3;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_76)), 87, v1, v2, 1, 0, 255, 1, 1);
    local_68 = 0;
    a1->f0x348_64 = ((uint64_t)(sub_140cc24a0(0x990089, 0, ((struct s_14047c8a0_0 *)(a1->f0x348_64)), ((struct s_140164db0_1 *)(local_76)), ((uint64_t)(&local_68)), 0, 0, 1, 0)));
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_84)), 28, v1, v2, 1, 0, 255, 1, 1);
    v3 = sub_140428270();
    local_68 = 0;
    v4 = (uint8_t)v3 == 0 ? (uint64_t)0 : 0x970096;
    v5 = (uint32_t)(uint8_t)v3 << 8;
    a1->f0x350_64 = ((uint64_t)(sub_140cc24a0(0, 0, ((struct s_14047c8a0_0 *)(a1->f0x350_64)), ((struct s_140164db0_1 *)(local_84)), ((uint64_t)(&local_68)), 0, 0, 1, v5)));
    local_68 = 0;
    a1->f0x358_64 = ((uint64_t)(sub_140cc24a0(v4, 0, ((struct s_14047c8a0_0 *)(a1->f0x358_64)), ((struct s_140164db0_1 *)(local_84)), ((uint64_t)(&local_68)), 0, 0, 1, v5)));
    return;
}

void sub_145bcad70(uint64_t a1)
{
    int64_t v1, v7, v13, v19;
    uint64_t v2, v3, v5, v8, v9, v11, v14, v15, v17, v20, v21, v23;
    struct class_146197d60 *v4;
    struct s_141b78860_0 *v6;
    struct class_146197d60 *v10;
    struct s_141b78860_0 *v12;
    struct class_146197d60 *v16;
    struct s_141b78860_0 *v18;
    struct class_146197d60 *v22;
    struct s_141b78860_0 *v24;

    if (*(int32_u *)&g_148767710 > 0) {
        v1 = 0;
        for (;;) {
            v2 = v1 << 3;
            v3 = v2 + (uint64_t)g_1487675c0;
            v4 = ((struct class_146197d60 *)(*(ptr_u *)v3));
            v5 = v2 + (uint64_t)g_148767660;
            v6 = ((struct s_1406eb740_2 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                sub_141b78860(v6);
            }
            if (v4 != NULL) {
                sub_14529c130(v4);
            }
            *(uint64_u *)v5 = 0;
            *(uint64_u *)v3 = 0;
            v1 = v1 + 1;
            a1 = (uint32_t)a1;
            if (v1 >= *(int32_u *)&g_148767710) break;
        }
    }
    if (*(int32_u *)&g_148767714 > 0) {
        v7 = 0;
        for (;;) {
            v8 = v7 << 3;
            v9 = v8 + (uint64_t)g_1487675e8;
            v10 = ((struct class_146197d60 *)(*(ptr_u *)v9));
            v11 = v8 + (uint64_t)g_148767688;
            v12 = ((struct s_1406eb740_2 *)(*(ptr_u *)v11));
            if (v12 != NULL) {
                sub_141b78860(v12);
            }
            if (v10 != NULL) {
                sub_14529c130(v10);
            }
            *(uint64_u *)v11 = 0;
            *(uint64_u *)v9 = 0;
            v7 = v7 + 1;
            a1 = (uint32_t)a1;
            if (v7 >= *(int32_u *)&g_148767714) break;
        }
    }
    if (*(int32_u *)&g_148767718 > 0) {
        v13 = 0;
        for (;;) {
            v14 = v13 << 3;
            v15 = v14 + (uint64_t)g_148767610;
            v16 = ((struct class_146197d60 *)(*(ptr_u *)v15));
            v17 = v14 + (uint64_t)g_1487676b0;
            v18 = ((struct s_1406eb740_2 *)(*(ptr_u *)v17));
            if (v18 != NULL) {
                sub_141b78860(v18);
            }
            if (v16 != NULL) {
                sub_14529c130(v16);
            }
            *(uint64_u *)v17 = 0;
            *(uint64_u *)v15 = 0;
            v13 = v13 + 1;
            a1 = (uint32_t)a1;
            if (v13 >= *(int32_u *)&g_148767718) break;
        }
    }
    if (*(int32_u *)&g_14876771c <= 0) {
        if (__builtin_expect(!!((uint8_t)a1 == 0), 1)) {
            return;
        }
        sub_145bcb360(); return;
    }
    v19 = 0;
    for (;;) {
        v20 = v19 << 3;
        v21 = v20 + (uint64_t)g_148767638;
        v22 = ((struct class_146197d60 *)(*(ptr_u *)v21));
        v23 = v20 + (uint64_t)g_1487676d8;
        v24 = ((struct s_1406eb740_2 *)(*(ptr_u *)v23));
        if (v24 != NULL) {
            sub_141b78860(v24);
        }
        if (v22 != NULL) {
            sub_14529c130(v22);
        }
        *(uint64_u *)v23 = 0;
        *(uint64_u *)v21 = 0;
        v19 = v19 + 1;
        a1 = (uint32_t)a1;
        if (v19 >= *(int32_u *)&g_14876771c) break;
    }
    if ((uint8_t)a1 == 0) {
        return;
    }
    sub_145bcb360(); return;
}

void sub_145bcaf40(void)
{
    struct s_141b78860_0 *v1;
    struct s_141b78860_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_141b78860_0 *v4;
    struct s_141b78860_0 *v5;
    struct s_141b78860_0 *v6;
    struct class_146197d60 *v7;
    struct class_146197d60 *v8;
    struct class_146197d60 *v9;
    struct class_146197d60 *v10;
    struct class_146197d60 *v11;
    struct class_146197d60 *v12;
    struct class_146197d60 *v13;
    struct class_146197d60 *v14;

    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab46618));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_141b78860(v1);
        *(uint64_u *)&g_14ab46618 = 0;
    }
    v2 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab46620));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_141b78860(v2);
        *(uint64_u *)&g_14ab46620 = 0;
    }
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab46628));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_141b78860(v3);
        *(uint64_u *)&g_14ab46628 = 0;
    }
    v4 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab46630));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_141b78860(v4);
        *(uint64_u *)&g_14ab46630 = 0;
    }
    v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab46638));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_141b78860(v5);
        *(uint64_u *)&g_14ab46638 = 0;
    }
    v6 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab46640));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_141b78860(v6);
        *(uint64_u *)&g_14ab46640 = 0;
    }
    v7 = ((struct class_146197d60 *)(*(ptr_u *)&g_14ab465d0));
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_14529c130(v7);
        *(uint64_u *)&g_14ab465d0 = 0;
    }
    v8 = ((struct class_146197d60 *)(*(ptr_u *)&g_14ab465d8));
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_14529c130(v8);
        *(uint64_u *)&g_14ab465d8 = 0;
    }
    v9 = ((struct class_146197d60 *)(*(ptr_u *)&g_14ab465e0));
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_14529c130(v9);
        *(uint64_u *)&g_14ab465e0 = 0;
    }
    v10 = ((struct class_146197d60 *)(*(ptr_u *)&g_14ab465e8));
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_14529c130(v10);
        *(uint64_u *)&g_14ab465e8 = 0;
    }
    v11 = ((struct class_146197d60 *)(*(ptr_u *)&g_14ab465f0));
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_14529c130(v11);
        *(uint64_u *)&g_14ab465f0 = 0;
    }
    v12 = ((struct class_146197d60 *)(*(ptr_u *)&g_14ab465f8));
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_14529c130(v12);
        *(uint64_u *)&g_14ab465f8 = 0;
    }
    v13 = ((struct class_146197d60 *)(*(ptr_u *)&g_14ab46600));
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_14529c130(v13);
        *(uint64_u *)&g_14ab46600 = 0;
    }
    v14 = ((struct class_146197d60 *)(*(ptr_u *)&g_14ab46608));
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_14529c130(v14);
        *(uint64_u *)&g_14ab46608 = 0;
    }
    return;
}

void sub_145bcb150(uint8_t a1)
{
    struct class_146197d60 *v1;
    struct s_1406b9a20_0 *v2;
    struct s_141b78860_0 *v3;
    struct class_146197d60 *v4;
    uint16_t v5, v6;
    struct s_140cc26b0_3 *v7;
    struct s_1416471a0_0 *v8;
    struct s_140f7d260_2 *v9;
    struct s_141ce8b90_0 *v10;
    uint8_t local_98[28];
    uint8_t local_74[14];
    uint8_t local_66[14];

    v1 = ((struct class_146197d60 *)(*(ptr_u *)&g_147b94560));
    if (__builtin_expect(!!(((v1 == NULL) | a1) == 0), 0)) {
        sub_14529c130(v1);
        *(uint64_u *)&g_147b94560 = 0;
        v2 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_147b94558));
        if (v2 != NULL) {
            sub_1406b9a20(v2);
            *(uint64_u *)&g_147b94558 = 0;
        }
        v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b94550));
        v4 = ((struct class_146197d60 *)(*(ptr_u *)&g_147b94548));
        if (v3 != NULL) {
            sub_141b78860(v3);
        }
        if (v4 != NULL) {
            sub_14529c130(v4);
        }
        *(uint128_u *)&g_147b94548 = 0;
        v1 = ((struct class_146197d60 *)(*(ptr_u *)&g_147b94560));
    }
    v6 = *(uint32_u *)&g_147b94584;
    v5 = *(uint32_u *)&g_147b94580;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_66)), 26, v5, v6, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_66[13] = *(uint8_t *)&local_66[13] | 3;
    *(uint128_t *)local_98 = 0;
    *(uint64_u *)&g_147b94560 = ((uint64_u)(sub_140cc24a0(0xa40094, 0, ((struct s_14047c8a0_0 *)(v1)), ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(local_98)), 0, 0, 1, 0)));
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_74)), 42, v5, v6, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_74[13] = *(uint8_t *)&local_74[13] | 0x13;
    v7 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147b94548));
    *(uint128_t *)local_98 = 0;
    v8 = (struct s_1416471a0_0 *)sub_140cc24a0(0x950094, 0, v7, ((struct s_140164db0_1 *)(local_74)), ((uint64_t)(local_98)), 0, 0, 1, 0);
    *(ptr_u *)&g_147b94548 = v8;
    *(uint64_u *)&g_147b94550 = ((uint64_u)(sub_1416471a0(v8, ((struct s_1406eb740_2 *)(*(uint64_u *)&g_147b94550)))));
    v9 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_147b94558));
    v10 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147b94548));
    *(uint64_u *)local_98 = 2;
    *(uint64_u *)&local_98[8] = 15;
    *(uint32_u *)&local_98[16] = 4095;
    *(uint64_u *)&local_98[20] = 0x2a000000000000;
    *(uint64_u *)&g_147b94558 = sub_141ce8b90(v10, ((struct s_140f7d260_1 *)(local_98)), v9);
    return;
}

void sub_145bcb360(void)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2;
    struct s_141b78860_0 *v3;
    struct class_146197d60 *v4;
    struct s_141b78860_0 *v5;
    struct class_146197d60 *v6;
    struct s_141b78860_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_141b78860_0 *v9;
    struct s_144faf600_0 *v10;
    struct s_144faf600_0 *v11;
    struct s_141b78860_0 *v12;
    struct s_144faf600_0 *v13;
    struct s_141b78860_0 *v14;
    struct s_144faf600_0 *v15;
    struct s_141b78860_0 *v16;
    struct class_146197d60 *v17;
    struct s_141b78860_0 *v18;
    struct s_144faf600_0 *v19;

    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148767520));
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_148767518));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_141b78860(v1);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14529c130(v2);
    }
    *(uint128_u *)&g_148767518 = 0;
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148767508));
    v4 = ((struct class_146197d60 *)(*(ptr_u *)&g_1487674f8));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_141b78860(v3);
    }
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14529c130(v4);
    }
    *(uint64_u *)&g_148767508 = 0;
    *(uint64_u *)&g_1487674f8 = 0;
    v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148767510));
    v6 = ((struct class_146197d60 *)(*(ptr_u *)&g_148767500));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_141b78860(v5);
    }
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_14529c130(v6);
    }
    *(uint64_u *)&g_148767510 = 0;
    *(uint64_u *)&g_148767500 = 0;
    v7 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148767538));
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_141b78860(v7);
        *(uint64_u *)&g_148767538 = 0;
    }
    v8 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148767528));
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_144faf600(v8);
        *(uint64_u *)&g_148767528 = 0;
    }
    v9 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148767540));
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_141b78860(v9);
        *(uint64_u *)&g_148767540 = 0;
    }
    v10 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148767530));
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_144faf600(v10);
        *(uint64_u *)&g_148767530 = 0;
    }
    v11 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148767548));
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_144faf600(v11);
        *(uint64_u *)&g_148767548 = 0;
    }
    v12 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148767558));
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_141b78860(v12);
        *(uint64_u *)&g_148767558 = 0;
    }
    v13 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148767550));
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_144faf600(v13);
        *(uint64_u *)&g_148767550 = 0;
    }
    v14 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148767568));
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_141b78860(v14);
        *(uint64_u *)&g_148767568 = 0;
    }
    v15 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148767560));
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        sub_144faf600(v15);
        *(uint64_u *)&g_148767560 = 0;
    }
    v16 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148767578));
    v17 = ((struct class_146197d60 *)(*(ptr_u *)&g_148767570));
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_141b78860(v16);
    }
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        sub_14529c130(v17);
    }
    *(uint128_u *)&g_148767570 = 0;
    v18 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148767708));
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        sub_141b78860(v18);
        *(uint64_u *)&g_148767708 = 0;
    }
    v19 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148767700));
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        sub_144faf600(v19);
        *(uint64_u *)&g_148767700 = 0;
    }
    *(uint64_u *)&g_148767580 = 0;
    return;
}

void sub_145bcb630(struct s_145bcb630_0 *a1, int32_t a2, int32_t a3, uint8_t a4, uint8_t a5)
{
    void *v1, *v18, *v30, *v33;
    float v2, v10, v12, v13, v14, v23, v25, v27, v35;
    uint128_t v3, v15, v16, v28;
    uint64_t v4, v5, v6, v7, v8, v9, v11, v17, v21, v24, v29;
    struct class_1461e0498 *v19;
    struct s_1416471a0_0 *v20;
    struct s_145bcb630_32 *v22;
    int32_t v26;
    struct class_1461e0498 *v31;
    struct s_1416471a0_0 *v32;
    struct s_145bcb630_33 *v34;
    uint8_t v36;
    uint8_t local_168[88];
    uint8_t local_110[24];
    uint8_t local_f8[14];
    uint8_t local_e8[48];
    uint8_t local_b8[16];

    *(uint8_t *)&local_168[78] = a5;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_f8)), 2, 1, 1, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_f8[13] = *(uint8_t *)&local_f8[13] | 0x10;
    *(uint8_t *)&local_168[79] = a4;
    *(ptr_u *)&local_168[80] = a1;
    v1 = ((char *)((void *)a1)) + 208;
    v2 = (float)(a3 / 8);
    v3 = (uint128_t)as_u32((float)(a2 / 8));
    v4 = a4 == 0 ? (uint64_t)a1 + 544 : (uint64_t)local_b8;
    *(uint128_t *)&local_e8[32] = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(ptr_u *)&local_110[16] = ((char *)((void *)a1)) + 368;
    *(ptr_u *)&local_110[8] = v1;
    *(uint128_t *)&local_e8[16] = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    a1->f0x230_32 = 0;
    v5 = 0;
    do {
        v6 = v5 << 2;
        v7 = v4 + v6;
        *(uint32_u *)v7 = 0;
        v8 = (uint64_t)local_168 + v6;
        v9 = v8 + 160;
        v10 = *(float_u *)v9;
        v11 = v8 + 144;
        v12 = *(float_u *)v11;
        v13 = f32_max_x86(v10, v12);
        if (!(v13 > 16.0f)) goto continue_b11;
        v14 = v13 * 0.0625f;
        *(uint128_t *)local_e8 = 0;
        v15 = v_fround_rup32x4(v_fmul32x4(u128(0x3d8000003d800000, 0x3d8000003d800000), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v12), 0, 4, 2, 3)));
        v16 = v_ftosi_rtz32x4(v15);
        *(uint32_u *)v11 = (uint32_t)(v15 >> 32);
        *(uint32_u *)v9 = v15;
        *(uint32_u *)local_f8 = v_shuffle16x8(v16, v16, 0, 2, 2, 3, 4, 5, 6, 7);
        v17 = v5 * 40;
        v18 = ((char *)(v1)) + v17;
        v19 = ((struct class_1461e0498 *)(*(ptr_u *)v18));
        *(uint64_u *)local_110 = 0;
        v20 = (struct s_1416471a0_0 *)sub_141647940(0, local_110, v19, ((struct s_140164db0_1 *)(local_f8)), ((uint64_t)(local_e8)), 0, 392, 0);
        if (v20 != NULL) {
            v21 = *(uint64_u *)&local_110[16] + v17;
            *(uint64_u *)v21 = ((uint64_u)(sub_1416471a0(v20, ((struct s_1406eb740_2 *)(*(uint64_u *)v21)))));
        }
        v22 = ((struct s_1405e6910_32 *)(*(ptr_u *)&local_168[80]));
        v23 = f32_round_ceil(v14);
        *(ptr_u *)v18 = v20;
        v22->f0x230_32 = v22->f0x230_32 + 1;
        *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
        if (!(v23 > 16.0f)) goto continue_b11;
        v24 = *(uint64_u *)&local_110[16] + v17;
        v25 = v23;
        do {
            v26 = *(uint32_u *)v7;
            if (v26 > 4) break;
            v27 = v25 * 0.0625f;
            *(uint128_t *)local_e8 = 0;
            v15 = v_fround_rup32x4(v_fmul32x4(v15, u128(0x3d8000003d800000, 0x3d8000003d800000)));
            v28 = v_ftosi_rtz32x4(v15);
            *(uint32_u *)v9 = v15;
            *(uint32_u *)v11 = (uint32_t)(v15 >> 32);
            *(uint32_u *)local_f8 = v_shuffle16x8(v28, v28, 0, 2, 2, 3, 4, 5, 6, 7);
            v29 = (int64_t)v26 << 3;
            v30 = ((char *)(v18)) + v29;
            v31 = ((struct class_1461e0498 *)(*(ptr_u *)v30));
            *(uint64_u *)local_110 = 0;
            v32 = (struct s_1416471a0_0 *)sub_141647940(0, local_110, v31, ((struct s_140164db0_1 *)(local_f8)), ((uint64_t)(local_e8)), 0, 392, 0);
            if (v32 != NULL) {
                v33 = (void *)(v24 + v29);
                *(uint64_u *)v33 = ((uint64_u)(sub_1416471a0(v32, ((struct s_1406eb740_2 *)(*(uint64_u *)v33)))));
            }
            v34 = ((struct s_1405e6910_32 *)(*(ptr_u *)&local_168[80]));
            v35 = f32_round_ceil(v27);
            *(ptr_u *)v30 = v32;
            *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
            v34->f0x230_32 = v34->f0x230_32 + 1;
            v25 = v35;
        } while (v25 > 16.0f);
        v1 = *(ptr_u *)&local_110[8];
    continue_b11:
        v5 = v5 + 1;
    } while (v5 != 4);
    v36 = *(uint8_t *)&local_168[79];
    if ((v36 | *(uint8_t *)&local_168[78]) == 0) {
        return;
    }
    sub_141dc9460(((struct s_141dc9460_0 *)(*(uint64_u *)&local_168[80])), v36); return;
}

void sub_145bcba00(void)
{
    struct s_141b78860_0 *v1;
    struct s_141b78860_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_141b78860_0 *v4;
    struct s_141b78860_0 *v5;
    struct s_141b78860_0 *v6;
    struct s_141b78860_0 *v7;
    struct s_141b78860_0 *v8;
    struct s_141b78860_0 *v9;
    struct s_141b78860_0 *v10;
    struct s_141b78860_0 *v11;
    struct s_141b78860_0 *v12;
    struct s_141b78860_0 *v13;
    struct s_141b78860_0 *v14;
    struct s_141b78860_0 *v15;
    struct s_141b78860_0 *v16;
    struct s_144faf600_0 *v17;
    struct s_144faf600_0 *v18;
    struct s_144faf600_0 *v19;
    struct s_144faf600_0 *v20;
    struct s_144faf600_0 *v21;
    struct s_144faf600_0 *v22;
    struct s_144faf600_0 *v23;
    struct s_144faf600_0 *v24;
    struct s_144faf600_0 *v25;
    struct s_144faf600_0 *v26;
    struct s_144faf600_0 *v27;
    struct s_144faf600_0 *v28;
    struct s_144faf600_0 *v29;
    struct s_144faf600_0 *v30;
    struct s_144faf600_0 *v31;
    struct s_144faf600_0 *v32;

    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b955c0));
    if (v1 != NULL) {
        sub_141b78860(v1);
    }
    *(uint64_u *)&g_147b955c0 = 0;
    v2 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b955c8));
    if (v2 != NULL) {
        sub_141b78860(v2);
    }
    *(uint64_u *)&g_147b955c8 = 0;
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b955d0));
    if (v3 != NULL) {
        sub_141b78860(v3);
    }
    *(uint64_u *)&g_147b955d0 = 0;
    v4 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b955d8));
    if (v4 != NULL) {
        sub_141b78860(v4);
    }
    *(uint64_u *)&g_147b955d8 = 0;
    v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b955e0));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_141b78860(v5);
    }
    *(uint64_u *)&g_147b955e0 = 0;
    v6 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b955e8));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_141b78860(v6);
    }
    *(uint64_u *)&g_147b955e8 = 0;
    v7 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b955f0));
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_141b78860(v7);
    }
    *(uint64_u *)&g_147b955f0 = 0;
    v8 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b955f8));
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_141b78860(v8);
    }
    *(uint64_u *)&g_147b955f8 = 0;
    v9 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b95600));
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_141b78860(v9);
    }
    *(uint64_u *)&g_147b95600 = 0;
    v10 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b95608));
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_141b78860(v10);
    }
    *(uint64_u *)&g_147b95608 = 0;
    v11 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b95610));
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_141b78860(v11);
    }
    *(uint64_u *)&g_147b95610 = 0;
    v12 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b95618));
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_141b78860(v12);
    }
    *(uint64_u *)&g_147b95618 = 0;
    v13 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b95620));
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_141b78860(v13);
    }
    *(uint64_u *)&g_147b95620 = 0;
    v14 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b95628));
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_141b78860(v14);
    }
    *(uint64_u *)&g_147b95628 = 0;
    v15 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b95630));
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        sub_141b78860(v15);
    }
    *(uint64_u *)&g_147b95630 = 0;
    v16 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b95638));
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_141b78860(v16);
    }
    *(uint64_u *)&g_147b95638 = 0;
    v17 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b95540));
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        sub_144faf600(v17);
    }
    *(uint64_u *)&g_147b95540 = 0;
    v18 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b95548));
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        sub_144faf600(v18);
    }
    *(uint64_u *)&g_147b95548 = 0;
    v19 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b95550));
    if (v19 != NULL) {
        sub_144faf600(v19);
    }
    *(uint64_u *)&g_147b95550 = 0;
    v20 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b95558));
    if (v20 != NULL) {
        sub_144faf600(v20);
    }
    *(uint64_u *)&g_147b95558 = 0;
    v21 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b95560));
    if (v21 != NULL) {
        sub_144faf600(v21);
    }
    *(uint64_u *)&g_147b95560 = 0;
    v22 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b95568));
    if (v22 != NULL) {
        sub_144faf600(v22);
    }
    *(uint64_u *)&g_147b95568 = 0;
    v23 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b95570));
    if (v23 != NULL) {
        sub_144faf600(v23);
    }
    *(uint64_u *)&g_147b95570 = 0;
    v24 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b95578));
    if (v24 != NULL) {
        sub_144faf600(v24);
    }
    *(uint64_u *)&g_147b95578 = 0;
    v25 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b95580));
    if (v25 != NULL) {
        sub_144faf600(v25);
    }
    *(uint64_u *)&g_147b95580 = 0;
    v26 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b95588));
    if (v26 != NULL) {
        sub_144faf600(v26);
    }
    *(uint64_u *)&g_147b95588 = 0;
    v27 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b95590));
    if (v27 != NULL) {
        sub_144faf600(v27);
    }
    *(uint64_u *)&g_147b95590 = 0;
    v28 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b95598));
    if (v28 != NULL) {
        sub_144faf600(v28);
    }
    *(uint64_u *)&g_147b95598 = 0;
    v29 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b955a0));
    if (v29 != NULL) {
        sub_144faf600(v29);
    }
    *(uint64_u *)&g_147b955a0 = 0;
    v30 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b955a8));
    if (v30 != NULL) {
        sub_144faf600(v30);
    }
    *(uint64_u *)&g_147b955a8 = 0;
    v31 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b955b0));
    if (v31 != NULL) {
        sub_144faf600(v31);
    }
    *(uint64_u *)&g_147b955b0 = 0;
    v32 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b955b8));
    if (v32 != NULL) {
        sub_144faf600(v32);
    }
    *(uint64_u *)&g_147b955b8 = 0;
    return;
}

void sub_145bcbeb0(void)
{
    uint32_t v1, v2;
    struct s_145bcbeb0_33 *v3;
    uint64_t v4;
    struct s_1406eb740_2 *v5;
    struct s_1406eb740_0 *v6;
    uint8_t local_3c[12];

    v1 = *(uint32_u *)&g_147b95520 * *(uint32_u *)&g_147b95524 * 341;
    v2 = (*(uint32_u *)&g_147b9552c * *(uint32_u *)&g_147b95530) << 6;
    *(uint64_u *)&g_147b95548 = ((uint64_u)(sub_1406ebaa0(8, 4, 1, 0, 144, 0, 255, 42, *(uint64_u *)&g_147b95548)));
    *(uint64_u *)&g_147b95540 = ((uint64_u)(sub_1406ebaa0(8, 4, 1, 0, 144, 0, 255, 42, *(uint64_u *)&g_147b95540)));
    *(uint64_u *)&g_147b95550 = ((uint64_u)(sub_1406ebaa0(8, 4, 1, 0, 144, 0, 255, 42, *(uint64_u *)&g_147b95550)));
    *(uint64_u *)&g_147b95558 = ((uint64_u)(sub_1406ebaa0(8, 4, 1, 0, 144, 0, 255, 42, *(uint64_u *)&g_147b95558)));
    *(uint64_u *)&g_147b95578 = ((uint64_u)(sub_1406ebaa0(8, 4, 1, 0, 144, 0, 255, 42, *(uint64_u *)&g_147b95578)));
    *(uint64_u *)&g_147b95570 = ((uint64_u)(sub_1406ebaa0(5, 4, 1, 0, 144, 0, 255, 42, *(uint64_u *)&g_147b95570)));
    *(uint64_u *)&g_147b955a8 = ((uint64_u)(sub_1406ebaa0(5, 4, 1, 0, 144, 0, 255, 42, *(uint64_u *)&g_147b955a8)));
    *(uint64_u *)&g_147b955b0 = ((uint64_u)(sub_1406ebaa0(5, 4, 1, 0, 144, 0, 255, 42, *(uint64_u *)&g_147b955b0)));
    *(uint64_u *)&g_147b955b8 = ((uint64_u)(sub_1406ebaa0(5, 4, 1, 0, 144, 0, 255, 42, *(uint64_u *)&g_147b955b8)));
    *(uint64_u *)&g_147b95580 = ((uint64_u)(sub_1406ebaa0(v2, 4, 1, 0, 136, 0, 45, 0, *(uint64_u *)&g_147b95580)));
    *(uint64_u *)&g_147b95588 = ((uint64_u)(sub_1406ebaa0(v2, 4, 1, 0, 136, 0, 45, 0, *(uint64_u *)&g_147b95588)));
    *(uint64_u *)&g_147b95560 = ((uint64_u)(sub_1406ebaa0(v1, 48, 1, 0, 136, 0, 45, 0, *(uint64_u *)&g_147b95560)));
    *(uint64_u *)&g_147b95568 = ((uint64_u)(sub_1406ebaa0(v1, 48, 1, 0, 136, 0, 45, 0, *(uint64_u *)&g_147b95568)));
    *(uint64_u *)&g_147b95590 = ((uint64_u)(sub_1406ebaa0(v1, 48, 1, 0, 136, 0, 45, 0, *(uint64_u *)&g_147b95590)));
    *(uint64_u *)&g_147b95598 = ((uint64_u)(sub_1406ebaa0(v1, 48, 1, 0, 136, 0, 45, 0, *(uint64_u *)&g_147b95598)));
    *(uint64_u *)&g_147b955a0 = ((uint64_u)(sub_1406ebaa0(v1, 48, 1, 0, 136, 0, 45, 0, *(uint64_u *)&g_147b955a0)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v3 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v3->f0x1440_8 = 1;
        v4 = sub_1400063f0();
        v3->f0x1438_64 = v4;
    } else {
        v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v4 != -1) {
        v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b955d8));
        v6 = ((struct class_1461e0350 *)(*(ptr_u *)&g_147b95558));
        *(uint64_u *)local_3c = 0xffffffff00000000;
        *(uint32_u *)&local_3c[8] = 0;
        *(uint64_u *)&g_147b955d8 = ((uint64_u)(sub_1406eb740(v6, ((struct s_14005d3e0_1 *)(local_3c)), v5)));
        *(uint64_u *)local_3c = 0xffffffff00000000;
        *(uint32_u *)&local_3c[8] = 0;
        *(uint64_u *)&g_147b955d0 = ((uint64_u)(sub_1406eb740(((struct class_1461e0350 *)(*(uint64_u *)&g_147b95550)), ((struct s_14005d3e0_1 *)(local_3c)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_147b955d0)))));
        *(uint64_u *)local_3c = 0xffffffff00000000;
        *(uint32_u *)&local_3c[8] = 0;
        *(uint64_u *)&g_147b955c8 = ((uint64_u)(sub_1406eb740(((struct class_1461e0350 *)(*(uint64_u *)&g_147b95548)), ((struct s_14005d3e0_1 *)(local_3c)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_147b955c8)))));
        *(uint64_u *)local_3c = 0xffffffff00000000;
        *(uint32_u *)&local_3c[8] = 0;
        *(uint64_u *)&g_147b955c0 = ((uint64_u)(sub_1406eb740(((struct class_1461e0350 *)(*(uint64_u *)&g_147b95540)), ((struct s_14005d3e0_1 *)(local_3c)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_147b955c0)))));
        *(uint64_u *)local_3c = 0xffffffff00000000;
        *(uint32_u *)&local_3c[8] = 0;
        *(uint64_u *)&g_147b955f8 = ((uint64_u)(sub_1406eb740(((struct class_1461e0350 *)(*(uint64_u *)&g_147b95578)), ((struct s_14005d3e0_1 *)(local_3c)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_147b955f8)))));
        *(uint64_u *)local_3c = 0xffffffff00000000;
        *(uint32_u *)&local_3c[8] = 0;
        *(uint64_u *)&g_147b95600 = ((uint64_u)(sub_1406eb740(((struct class_1461e0350 *)(*(uint64_u *)&g_147b95580)), ((struct s_14005d3e0_1 *)(local_3c)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_147b95600)))));
        *(uint64_u *)local_3c = 0xffffffff00000000;
        *(uint32_u *)&local_3c[8] = 0;
        *(uint64_u *)&g_147b95608 = ((uint64_u)(sub_1406eb740(((struct class_1461e0350 *)(*(uint64_u *)&g_147b95588)), ((struct s_14005d3e0_1 *)(local_3c)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_147b95608)))));
        *(uint64_u *)local_3c = 0xffffffff00000000;
        *(uint32_u *)&local_3c[8] = 0;
        *(uint64_u *)&g_147b955e0 = ((uint64_u)(sub_1406eb740(((struct class_1461e0350 *)(*(uint64_u *)&g_147b95560)), ((struct s_14005d3e0_1 *)(local_3c)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_147b955e0)))));
        *(uint64_u *)local_3c = 0xffffffff00000000;
        *(uint32_u *)&local_3c[8] = 0;
        *(uint64_u *)&g_147b955e8 = ((uint64_u)(sub_1406eb740(((struct class_1461e0350 *)(*(uint64_u *)&g_147b95568)), ((struct s_14005d3e0_1 *)(local_3c)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_147b955e8)))));
        *(uint64_u *)local_3c = 0xffffffff00000000;
        *(uint32_u *)&local_3c[8] = 0;
        *(uint64_u *)&g_147b955f0 = ((uint64_u)(sub_1406eb740(((struct class_1461e0350 *)(*(uint64_u *)&g_147b95570)), ((struct s_14005d3e0_1 *)(local_3c)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_147b955f0)))));
        *(uint64_u *)local_3c = 0xffffffff00000000;
        *(uint32_u *)&local_3c[8] = 0;
        *(uint64_u *)&g_147b95610 = ((uint64_u)(sub_1406eb740(((struct class_1461e0350 *)(*(uint64_u *)&g_147b95590)), ((struct s_14005d3e0_1 *)(local_3c)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_147b95610)))));
        *(uint64_u *)local_3c = 0xffffffff00000000;
        *(uint32_u *)&local_3c[8] = 0;
        *(uint64_u *)&g_147b95618 = ((uint64_u)(sub_1406eb740(((struct class_1461e0350 *)(*(uint64_u *)&g_147b95598)), ((struct s_14005d3e0_1 *)(local_3c)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_147b95618)))));
        *(uint64_u *)local_3c = 0xffffffff00000000;
        *(uint32_u *)&local_3c[8] = 0;
        *(uint64_u *)&g_147b95620 = ((uint64_u)(sub_1406eb740(((struct class_1461e0350 *)(*(uint64_u *)&g_147b955a0)), ((struct s_14005d3e0_1 *)(local_3c)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_147b95620)))));
        *(uint64_u *)local_3c = 0xffffffff00000000;
        *(uint32_u *)&local_3c[8] = 0;
        *(uint64_u *)&g_147b95630 = ((uint64_u)(sub_1406eb740(((struct class_1461e0350 *)(*(uint64_u *)&g_147b955b0)), ((struct s_14005d3e0_1 *)(local_3c)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_147b95630)))));
        *(uint64_u *)local_3c = 0xffffffff00000000;
        *(uint32_u *)&local_3c[8] = 0;
        *(uint64_u *)&g_147b95638 = ((uint64_u)(sub_1406eb740(((struct class_1461e0350 *)(*(uint64_u *)&g_147b955b8)), ((struct s_14005d3e0_1 *)(local_3c)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_147b95638)))));
        *(uint64_u *)local_3c = 0xffffffff00000000;
        *(uint32_u *)&local_3c[8] = 0;
        *(uint64_u *)&g_147b95628 = ((uint64_u)(sub_1406eb740(((struct class_1461e0350 *)(*(uint64_u *)&g_147b955a8)), ((struct s_14005d3e0_1 *)(local_3c)), ((struct s_1406eb740_2 *)(*(uint64_u *)&g_147b95628)))));
    }
    return;
}

struct class_1462414b0 *class_1462414b0::vf1()
{
    struct class_1462414b0 *v1;
    uint32_t v2, v4, v5;
    struct s_145bcc580_32 *v3;
    uint64_t v6;

    v1 = (struct class_1462414b0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xc0_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
            ((struct class_1462414b0 *)(v1))->ctor(((char *)((void *)this)) + 160, v6);
            return v1;
        }
    }
    v6 = 0;
    ((struct class_1462414b0 *)(v1))->ctor(((char *)((void *)this)) + 160, v6);
    return v1;
}

struct class_1462414b0 *class_1462414b0::ctor(void *a2, uint64_t a3)
{
    uint32_t v1, v3;
    struct s_145bcc600_32 *v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_1462414b0_vtbl *)((void *)&g_1462cf0b0));
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a2;
    this->f0x10_32 = 379;
    this->vt = ((struct class_1462414b0_vtbl *)((void *)&g_1462414b0));
    this->f0xc0_32 = 0x1ffff;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xc0_32 = v1;
    return this;
}

void sub_145bcc690(void)
{
    uint64_t v1;

    sub_141dc9c80();
    v1 = *(uint64_u *)&g_147bb9f60;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bb9f60 = 0;
    *(uint32_u *)&g_147bb9f58 = 0;
    return;
}

void sub_145bcc6d0(void *a1)
{
    struct s_145bcc6d0_32 *v1;
    uint32_t v2;
    struct s_143c68470_0 *v3;
    uint32_t local_c;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    local_c = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v3 = (struct s_143c68470_0 *)((void * (*)(FD_ANYARGS))sub_141dc9d60)(&local_c, __noarg);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_143c68420(v3, ((uint64_t)(a1))); return;
    }
    return;
}

struct class_1465b6020 *class_1465b6020::ctor(struct s_145bcc730_1 *a2)
{
    struct class_1465b6020 *self = this;
    uint128_t v1, v2, v4;
    uint64_t v3, v8, v9, v11, v12;
    void *v5, *v16;
    struct s_145bcc730_1 *v6;
    uint16_t v7;
    uint32_t v10, v13, v15;
    struct s_145bcc730_35 *v14;
    uint64_t local_68;
    uint64_t local_60;

    ((struct class_1465adee0 *)((struct class_1465adee0 *)self))->ctor(((struct s_140f31930_1 *)(a2)));
    self->vt = ((struct class_1465b6020_vtbl *)((void *)&g_1465b6020));
    self->f0x270_64 = (uint64_t)a2;
    self->f0x278_32 = 0;
    self->f0x27c_8 = 0;
    sub_145bccbf0(((struct s_14063ae90_0 *)(((char *)((void *)self)) + 640)), ((char *)((void *)a2)) + 552);
    sub_145bccbb0(((struct s_14420dd30_0 *)(((char *)((void *)self)) + 720)), ((char *)((void *)a2)) + 556);
    sub_145bccbd0(((struct s_14073cbd0_0 *)(((char *)((void *)self)) + 752)), ((char *)((void *)a2)) + 216);
    self->f0x328_32 = 0;
    *(uint128_u *)&self->f0x318_64 = 0;
    self->f0x32f_64 = 0;
    self->f0x334_64 = 0;
    sub_145bccea0(((struct s_145bccea0_0 *)(((char *)((void *)self)) + 832)));
    *(v256_u *)(((char *)((void *)self)) + 2016) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2048) = v256(0, 0, 0, 0);
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 2224)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 2252)));
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 2280)));
    self->f0x9c0_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2512) = 0;
    *(uint128_u *)&self->f0x908_64 = 0;
    self->f0x918_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2376) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2408) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2460) = v256(0, 0, 0, 0);
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), u128(0x4880000046a8c000, 0x4880000048800000)));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x4880000046a8c000, 0x4880000048800000)), 0x46a8c000, 0, 1, 4, 3), ((uint128_t)v3 << 64) | v3, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)self)) + 2528) = v4;
    *(uint128_t *)(((char *)((void *)self)) + 2544) = v4;
    *(uint64_u *)(((char *)((void *)self)) + 2560) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)self)) + 2568) = 0x4880000046a8c000;
    *(uint64_u *)(((char *)((void *)self)) + 2576) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)self)) + 2584) = 0x4880000046a8c000;
    *(uint64_u *)(((char *)((void *)self)) + 2592) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2600) = 0x40c90fdb00000000;
    self->f0xa30_32 = 0x40490fdb;
    self->f0xa40_64 = 0;
    self->f0xa50_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2686) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2656) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 2720) = 0;
    self->f0xab0_16 = 0;
    sub_140809010(((struct class_1465ad8c0 *)(((char *)((void *)self)) + 2752)));
    self->f0xb90_64 = 0;
    self->f0xb98_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2976) = 0;
    self->f0xbb8_64 = 0;
    self->f0xbc8_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2928) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2943) = 0;
    self->f0xbd0_64 = 0x47c3500000000000;
    self->f0xbd8_32 = 0;
    self->f0xbdc_16 = 0;
    self->f0xbe0_64 = 0;
    self->f0xbe7_32 = 0;
    self->f0xbeb_16 = 257;
    self->f0xbed_8 = 1;
    self->f0xbee_64 = 0;
    self->f0xbf6_16 = 256;
    self->f0xbfc_16 = 0;
    self->f0xbf8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 3080) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0xc18_32 = 0;
    }
    v5 = ((char *)((void *)self)) + 3128;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 3100) = v256(0, 0, 0, 0);
    sub_145bcd1d0(self);
    v6 = (struct s_145bcc730_1 *)self->f0x270_64;
    v7 = v6->f0x88_16;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = 0;
        do {
            v9 = *(uint64_u *)(self->f0x270_64 + 128) + (v8 << 4);
            v10 = *(uint32_u *)(v9 + 8);
            if (v10 == 0) goto continue_b19;
            v11 = ((uint64_t)(sub_1411c5ea0(v10, ((struct class_14659e650 *)(*(uint64_u *)&g_146d4cd48)))));
            local_60 = v11;
            if (v11 == 0) goto continue_b19;
            v12 = *(uint64_u *)v9;
            local_68 = v12;
            v13 = self->f0x320_32;
            if (v13 == 0) {
                sub_14420d0f0(((struct s_1400fb5b0_0 *)(((char *)((void *)self)) + 792)), &local_68, &local_60);
            } else {
                v14 = ((struct s_145bcc730_35 *)(*(ptr_u *)(self->f0x318_64 + ((v12 % v13) << 3))));
                for (;;) {
                    if (v14 == NULL) {
                        sub_14420d0f0(((struct s_1400fb5b0_0 *)(((char *)((void *)self)) + 792)), &local_68, &local_60);
                        break;
                    }
                    if (v12 == v14->f0x0_64) break;
                    v14 = (struct s_145bcc730_35 *)v14->f0x10_64;
                }
            }
        continue_b19:
            v8 = v8 + 1;
        } while (v8 != v7);
        v6 = (struct s_145bcc730_1 *)self->f0x270_64;
    }
    v15 = v6->f0x1b4_32;
    if (v15 > self->f0x33a_16) {
        sub_141dc9fb0(((struct s_140145b90_0 *)(((char *)((void *)self)) + 816)), v15, self->f0x338_16);
    }
    sub_145bccc20(self);
    *(uint128_t *)&self->f0xc30_64 = 0;
    sub_145bccba0(self, v5);
    self->f0xc30_64 = (uint64_t)self;
    sub_141dc9f30(((struct s_1402c7eb0_48 *)(((char *)((void *)self)) + 3120)));
    v16 = (void *)sub_1411c5ea0(*(uint32_u *)(self->f0x270_64 + 476), ((struct class_14659e650 *)(*(uint64_u *)&g_146dc8e60)));
    if (v16 != NULL) {
        self->f0x908_64 = sub_1411c5f00(v16, 0xfe8e27d9);
    }
    return self;
}

struct class_1465b6020 *sub_145bccba0(struct class_1465b6020 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14420d090;
    return a1;
}

struct s_145bccbb0_0 *sub_145bccbb0(struct s_145bccbb0_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x18_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    return a1;
}

struct s_145bccbd0_0 *sub_145bccbd0(struct s_145bccbd0_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x10_64 = 0;
    a1->f0x18_8 = 255;
    a1->f0x1c_64 = 0;
    a1->f0x24_16 = 0;
    return a1;
}

struct s_145bccbf0_0 *sub_145bccbf0(struct s_145bccbf0_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x300000003;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0xffffffffffffffff;
    a1->f0x20_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_8 = a1->f0x48_8 & 0xf8;
    return a1;
}

void sub_145bccc20(struct class_1465b6020 *a1)
{
    if (a1->f0x7e0_32 == 0) {
        sub_145bccd70(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2016)), 1);
    }
    if (a1->f0x7f0_32 == 0) {
        sub_145bcce00(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2032)), 1);
    }
    if (__builtin_expect(!!(a1->f0x800_32 != 0), 0)) {
        return;
    }
    sub_145bccc90(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2048)), 1); return;
}

void sub_145bccc90(struct s_145bccc90_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v7;
    uint32_t v2;
    void *v3, *v6;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                *(uint128_u *)v6 = *(uint128_u *)(((char *)(v3)) + v5);
            }
            v5 = v5 + 16;
        } while (v4 != v5);
    }
    v7 = a1->f0x8_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_145bccd10(void *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v4;
    struct s_1450cb0e0_0 *v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        if (__builtin_expect(!!(a1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(a1))); return;
        }
        return;
    }
    v1 = ((char *)(a1)) + 16;
    v2 = (uint64_t)a2 << 5;
    for (;;) {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
        if (v3 != NULL) {
            sub_1450cb0e0(v3, v1);
        }
        *(uint64_u *)v1 = 0;
        v1 = ((char *)(v1)) + 32;
        v4 = v2 - 32;
        if (v2 == 32) break;
        v2 = v4;
    }
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

void sub_145bccd70(struct s_145bccd70_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v10;
    uint32_t v3;
    void *v4, *v7, *v8;
    v256_t v9;

    v1 = a2;
    v2 = sub_144d9c140(16, (v1 << 4) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v4 = (void *)a1->f0x8_64;
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = ((char *)(v4)) + v6;
                v9 = *(v256_u *)v8;
                *(v256_u *)(((char *)(v7)) + 16) = *(v256_u *)(((char *)(v8)) + 16);
                *(v256_u *)v7 = v9;
            }
            v6 = v6 + 48;
        } while (v5 != v6);
    }
    v10 = a1->f0x8_64;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_145bcce00(struct s_145bcce00_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v11;
    uint32_t v3;
    void *v4, *v7, *v8;
    v256_t v9, v10;

    v1 = a2;
    v2 = sub_144d9c140(16, (v1 << 4) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
        v4 = (void *)a1->f0x8_64;
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = ((char *)(v4)) + v6;
                v9 = *(v256_u *)v8;
                v10 = *(v256_u *)(((char *)(v8)) + 32);
                *(v256_u *)(((char *)(v7)) + 48) = *(v256_u *)(((char *)(v8)) + 48);
                *(v256_u *)(((char *)(v7)) + 32) = v10;
                *(v256_u *)v7 = v9;
            }
            v6 = v6 + 80;
        } while (v5 != v6);
    }
    v11 = a1->f0x8_64;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

struct s_145bccea0_0 *sub_145bccea0(struct s_145bccea0_0 *a1)
{
    v256_t v1, v2, v5;
    void *v3, *v4;

    v1 = *(v256_t *)&g_145f43820;
    v2 = *(v256_t *)&g_14615d3a0;
    v3 = ((char *)((void *)a1)) + 32;
    v4 = ((char *)((void *)a1)) + 160;
    a1->f0x4_64 = 0;
    *(uint128_t *)v4 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 288) = 0;
    a1->f0x130_64 = 0;
    a1->f0x138_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 320) = 0;
    a1->f0x150_64 = 0;
    a1->f0x158_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 352) = 0;
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 384) = 0;
    a1->f0x190_64 = 0;
    a1->f0x198_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 416) = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x1b8_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 448) = 0;
    a1->f0x1d0_64 = 0;
    a1->f0x1d8_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 480) = 0;
    a1->f0x1f0_64 = 0;
    a1->f0x1f8_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 512) = 0;
    a1->f0x210_64 = 0;
    a1->f0x218_32 = 0x3f800000;
    a1->f0x230_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 544) = 0;
    a1->f0x238_32 = 0x3f800000;
    a1->f0x250_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 576) = 0;
    a1->f0x258_32 = 0x3f800000;
    a1->f0x270_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 608) = 0;
    a1->f0x278_32 = 0x3f800000;
    a1->f0x290_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 640) = 0;
    a1->f0x298_32 = 0x3f800000;
    a1->f0x2b0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 672) = 0;
    a1->f0x2b8_32 = 0x3f800000;
    a1->f0x2d0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 704) = 0;
    a1->f0x2d8_32 = 0x3f800000;
    a1->f0x2f0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 736) = 0;
    a1->f0x2f8_32 = 0x3f800000;
    a1->f0x310_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 768) = 0;
    a1->f0x318_32 = 0x3f800000;
    a1->f0x330_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 800) = 0;
    a1->f0x338_32 = 0x3f800000;
    a1->f0x350_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 832) = 0;
    a1->f0x358_32 = 0x3f800000;
    a1->f0x370_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 864) = 0;
    a1->f0x378_32 = 0x3f800000;
    a1->f0x390_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 896) = 0;
    a1->f0x398_32 = 0x3f800000;
    a1->f0x3b0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 928) = 0;
    a1->f0x3b8_32 = 0x3f800000;
    a1->f0x3d0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 960) = 0;
    a1->f0x3d8_32 = 0x3f800000;
    a1->f0x3f0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 992) = 0;
    a1->f0x3f8_32 = 0x3f800000;
    a1->f0x410_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1024) = 0;
    a1->f0x418_32 = 0x3f800000;
    a1->f0x430_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1056) = 0;
    a1->f0x438_32 = 0x3f800000;
    a1->f0x450_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1088) = 0;
    a1->f0x458_32 = 0x3f800000;
    a1->f0x470_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1120) = 0;
    a1->f0x478_32 = 0x3f800000;
    a1->f0x490_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1152) = 0;
    a1->f0x498_32 = 0x3f800000;
    a1->f0x0_32 = 32;
    a1->f0x10_64 = (uint64_t)v3;
    a1->f0x18_64 = (uint64_t)v4;
    *(v256_u *)v3 = v1;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v2;
    v5 = *(v256_t *)&g_14615d440;
    *(v256_u *)(((char *)((void *)a1)) + 96) = *(v256_t *)&g_14615d420;
    *(v256_u *)(((char *)((void *)a1)) + 128) = v5;
    a1->f0x4_32 = 0;
    a1->f0x8_32 = 0;
    return a1;
}

void sub_145bcd1d0(struct class_1465b6020 *a1)
{
    uint32_t v1, v21, v41;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v42, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60;
    uint64_t v3, v4, v23, v24, v43, v44;

    sub_141b9a150(((struct class_1465adee0 *)(a1)));
    a1->f0x258_32 = 1;
    sub_145bcd8b0(a1);
    sub_145bcd870(((struct s_14063ae90_0 *)(((char *)((void *)a1)) + 640)));
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 2336)), 0);
    a1->f0x9b8_32 = 0;
    a1->f0x940_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2352) = 0;
    sub_145302dc0(((char *)((void *)a1)) + 2496, 0);
    v1 = a1->f0x948_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = (uint64_t)v1 * 400;
        v2 = (void *)a1->f0x950_64;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v5)) + 48)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v5)) + 72)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v5)) + 96)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v5)) + 120)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v5)) + 144)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v5)) + 168)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v5)) + 192)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v5)) + 216)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v5)) + 240)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v5)) + 264)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v5)) + 288)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v5)) + 312)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v5)) + 336)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v5)) + 360)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v5)) + 384)));
            }
            v4 = v4 + 400;
            if (v3 == v4) break;
        }
    }
    a1->f0x94c_32 = 0;
    v21 = a1->f0x958_32;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v23 = (uint64_t)v21 * 400;
        v22 = (void *)a1->f0x960_64;
        v24 = 0;
        for (;;) {
            v25 = ((char *)(v22)) + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v25)) + 24)));
            }
            v26 = ((char *)(v25)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v25)) + 48)));
            }
            v27 = ((char *)(v25)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v25)) + 72)));
            }
            v28 = ((char *)(v25)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v25)) + 96)));
            }
            v29 = ((char *)(v25)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v25)) + 120)));
            }
            v30 = ((char *)(v25)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v25)) + 144)));
            }
            v31 = ((char *)(v25)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v25)) + 168)));
            }
            v32 = ((char *)(v25)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v25)) + 192)));
            }
            v33 = ((char *)(v25)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v25)) + 216)));
            }
            v34 = ((char *)(v25)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v25)) + 240)));
            }
            v35 = ((char *)(v25)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v25)) + 264)));
            }
            v36 = ((char *)(v25)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v25)) + 288)));
            }
            v37 = ((char *)(v25)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v25)) + 312)));
            }
            v38 = ((char *)(v25)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v25)) + 336)));
            }
            v39 = ((char *)(v25)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v25)) + 360)));
            }
            v40 = ((char *)(v25)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v25)) + 384)));
            }
            v24 = v24 + 400;
            if (v23 == v24) break;
        }
    }
    a1->f0x95c_32 = 0;
    v41 = a1->f0x968_32;
    if (__builtin_expect(!!(v41 != 0), 0)) {
        v43 = (uint64_t)v41 * 400;
        v42 = (void *)a1->f0x970_64;
        v44 = 0;
        for (;;) {
            v45 = ((char *)(v42)) + v44;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v45)) + 24)));
            }
            v46 = ((char *)(v45)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v45)) + 48)));
            }
            v47 = ((char *)(v45)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v45)) + 72)));
            }
            v48 = ((char *)(v45)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v45)) + 96)));
            }
            v49 = ((char *)(v45)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v45)) + 120)));
            }
            v50 = ((char *)(v45)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v45)) + 144)));
            }
            v51 = ((char *)(v45)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v45)) + 168)));
            }
            v52 = ((char *)(v45)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v45)) + 192)));
            }
            v53 = ((char *)(v45)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v45)) + 216)));
            }
            v54 = ((char *)(v45)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v45)) + 240)));
            }
            v55 = ((char *)(v45)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v45)) + 264)));
            }
            v56 = ((char *)(v45)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v45)) + 288)));
            }
            v57 = ((char *)(v45)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v45)) + 312)));
            }
            v58 = ((char *)(v45)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v45)) + 336)));
            }
            v59 = ((char *)(v45)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v45)) + 360)));
            }
            v60 = ((char *)(v45)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                sub_14420d260(((struct s_140003fc0_0 *)(((char *)(v45)) + 384)));
            }
            v44 = v44 + 400;
            if (v43 == v44) break;
        }
    }
    a1->f0x96c_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2720) = 0;
    a1->f0xa9c_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 2664) = v256(0, 0, 0, 0);
    a1->f0xa90_32 = 0;
    a1->f0xbd8_8 = 1;
    a1->f0xa94_64 = 0x3f8000003f800000;
    a1->f0xab2_8 = 0;
    a1->f0xab0_8 = 0;
    a1->f0xc20_16 = 0;
    a1->f0xb70_64 = 0xffffffff00000000;
    a1->f0xc2b_32 = 0;
    a1->f0xbe0_64 = 0;
    a1->f0xb78_64 = 0;
    a1->f0xb7d_64 = 0;
    a1->f0xb86_32 = 0;
    a1->f0xb8a_8 = 0;
    a1->f0xbda_32 = 0;
    a1->f0xbe8_8 = 1;
    ((void (*)(FD_ANYARGS))sub_141482d20)(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}

void sub_145bcd870(struct s_145bcd870_0 *a1)
{
    sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)a1)) + 24)), 0);
    sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)a1)) + 40)), 0);
    sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)a1)) + 56)), 0);
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x300000003;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0xffffffffffffffff;
    a1->f0x48_8 = a1->f0x48_8 & 0xf8;
    return;
}

uint64_t sub_145bcd8b0(struct class_1465b6020 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x910_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x918_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145bcd910)(((struct s_145bcd910_0 *)(a1)))));
}

void sub_145bcd910(struct s_145bcd910_0 *a1)
{
    a1->f0xbf8_16 = 0;
    return;
}

void sub_145bcd920(void)
{
    ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_14aa46bb0))->ctor();
    *(ptr_u *)&g_14aa46bb0 = (void *)&g_146682ca0;
    *(uint128_t *)&g_14aa46cb0 = 0;
    sub_141dcae60();
    sub_145bcd9b0();
    sub_145bce1c0();
    *(uint32_u *)&g_14aa4bae0 = 0;
    *(uint32_u *)&g_14aa4bae8 = 0;
    *(uint32_u *)&g_14aa4bb48 = 0;
    *(uint32_u *)&g_14aa4bb50 = 0;
    sub_140891d40(((struct s_140223560_0 *)(&g_14aa4bb60)));
    sub_140891d40(((struct s_140223560_0 *)(&g_14aa4bb74)));
    *(uint64_u *)&g_14aa4bb90 = 0;
    *(uint32_u *)&g_14aa4bb98 = 0;
    return;
}

void sub_145bcd9b0(void)
{
    *(uint64_u *)&g_14aa48960 = 0xffffffff;
    *(uint32_u *)&g_14aa48968 = 0;
    *(uint128_t *)&g_14aa48970 = 0;
    *(uint64_u *)&g_14aa48980 = 0xffffffff;
    *(uint32_u *)&g_14aa48988 = 0;
    *(uint128_t *)&g_14aa48990 = 0;
    *(uint64_u *)&g_14aa489a0 = 0xffffffff;
    *(uint32_u *)&g_14aa489a8 = 0;
    *(uint128_t *)&g_14aa489b0 = 0;
    *(uint64_u *)&g_14aa489c0 = 0xffffffff;
    *(uint32_u *)&g_14aa489c8 = 0;
    *(uint128_t *)&g_14aa489d0 = 0;
    *(uint64_u *)&g_14aa489e0 = 0xffffffff;
    *(uint32_u *)&g_14aa489e8 = 0;
    *(uint128_t *)&g_14aa489f0 = 0;
    *(uint64_u *)&g_14aa48a00 = 0xffffffff;
    *(uint32_u *)&g_14aa48a08 = 0;
    *(uint128_t *)&g_14aa48a10 = 0;
    *(uint64_u *)&g_14aa48a20 = 0xffffffff;
    *(uint32_u *)&g_14aa48a28 = 0;
    *(uint128_t *)&g_14aa48a30 = 0;
    *(uint64_u *)&g_14aa48a40 = 0xffffffff;
    *(uint32_u *)&g_14aa48a48 = 0;
    *(uint128_t *)&g_14aa48a50 = 0;
    *(uint64_u *)&g_14aa48a60 = 0xffffffff;
    *(uint32_u *)&g_14aa48a68 = 0;
    *(uint128_t *)&g_14aa48a70 = 0;
    *(uint64_u *)&g_14aa48a80 = 0xffffffff;
    *(uint32_u *)&g_14aa48a88 = 0;
    *(uint128_t *)&g_14aa48a90 = 0;
    *(uint64_u *)&g_14aa48aa0 = 0xffffffff;
    *(uint32_u *)&g_14aa48aa8 = 0;
    *(uint128_t *)&g_14aa48ab0 = 0;
    *(uint64_u *)&g_14aa48ac0 = 0xffffffff;
    *(uint32_u *)&g_14aa48ac8 = 0;
    *(uint128_t *)&g_14aa48ad0 = 0;
    *(uint64_u *)&g_14aa48ae0 = 0xffffffff;
    *(uint32_u *)&g_14aa48ae8 = 0;
    *(uint128_t *)&g_14aa48af0 = 0;
    *(uint64_u *)&g_14aa48b00 = 0xffffffff;
    *(uint32_u *)&g_14aa48b08 = 0;
    *(uint128_t *)&g_14aa48b10 = 0;
    *(uint64_u *)&g_14aa48b20 = 0xffffffff;
    *(uint32_u *)&g_14aa48b28 = 0;
    *(uint128_t *)&g_14aa48b30 = 0;
    *(uint64_u *)&g_14aa48b40 = 0xffffffff;
    *(uint32_u *)&g_14aa48b48 = 0;
    *(uint128_t *)&g_14aa48b50 = 0;
    *(uint64_u *)&g_14aa48b60 = 0xffffffff;
    *(uint32_u *)&g_14aa48b68 = 0;
    *(uint128_t *)&g_14aa48b70 = 0;
    *(uint64_u *)&g_14aa48b80 = 0xffffffff;
    *(uint32_u *)&g_14aa48b88 = 0;
    *(uint128_t *)&g_14aa48b90 = 0;
    *(uint64_u *)&g_14aa48ba0 = 0xffffffff;
    *(uint32_u *)&g_14aa48ba8 = 0;
    *(uint128_t *)&g_14aa48bb0 = 0;
    *(uint64_u *)&g_14aa48bc0 = 0xffffffff;
    *(uint32_u *)&g_14aa48bc8 = 0;
    *(uint128_t *)&g_14aa48d50 = 0;
    *(uint32_u *)&g_14aa48d64 = 0;
    *(uint8_t *)&g_14aa48be0 = 0;
    *(uint128_t *)&g_14aa48bd0 = 0;
    *(uint8_t *)&g_14aa48c00 = 0;
    *(uint128_t *)&g_14aa48bf0 = 0;
    *(uint8_t *)&g_14aa48c20 = 0;
    *(uint128_t *)&g_14aa48c10 = 0;
    *(uint8_t *)&g_14aa48c40 = 0;
    *(uint128_t *)&g_14aa48c30 = 0;
    *(uint8_t *)&g_14aa48c60 = 0;
    *(uint128_t *)&g_14aa48c50 = 0;
    *(uint8_t *)&g_14aa48c80 = 0;
    *(uint128_t *)&g_14aa48c70 = 0;
    *(uint8_t *)&g_14aa48ca0 = 0;
    *(uint128_t *)&g_14aa48c90 = 0;
    *(uint8_t *)&g_14aa48cc0 = 0;
    *(uint128_t *)&g_14aa48cb0 = 0;
    *(uint8_t *)&g_14aa48ce0 = 0;
    *(uint128_t *)&g_14aa48cd0 = 0;
    *(uint8_t *)&g_14aa48d00 = 0;
    *(uint128_t *)&g_14aa48cf0 = 0;
    *(uint8_t *)&g_14aa48d20 = 0;
    *(uint128_t *)&g_14aa48d10 = 0;
    *(uint8_t *)&g_14aa48d40 = 0;
    *(uint128_t *)&g_14aa48d30 = 0;
    *(uint16_u *)&g_14aa48d68 = *(uint16_u *)&g_14aa48d68 | 0x7ff;
    *(uint8_t *)&g_14aa48d6a = (*(uint8_t *)&g_14aa48d6a & 0xe0) | 0xf;
    sub_141cd6470(&g_14aa48d60);
    *(uint32_u *)&g_14aa48d94 = 0;
    *(uint16_u *)&g_14aa48d98 = *(uint16_u *)&g_14aa48d98 | 0x7ff;
    *(uint8_t *)&g_14aa48d9a = (*(uint8_t *)&g_14aa48d9a & 0xe0) | 0xf;
    sub_141cd6470(&g_14aa48d90);
    *(uint32_u *)&g_14aa48dc4 = 0;
    *(uint16_u *)&g_14aa48dc8 = *(uint16_u *)&g_14aa48dc8 | 0x7ff;
    *(uint8_t *)&g_14aa48dca = (*(uint8_t *)&g_14aa48dca & 0xe0) | 0xf;
    sub_141cd6470(&g_14aa48dc0);
    *(uint32_u *)&g_14aa48df4 = 0;
    *(uint16_u *)&g_14aa48df8 = *(uint16_u *)&g_14aa48df8 | 0x7ff;
    *(uint8_t *)&g_14aa48dfa = (*(uint8_t *)&g_14aa48dfa & 0xe0) | 0xf;
    sub_141cd6470(&g_14aa48df0);
    *(uint32_u *)&g_14aa48e24 = 0;
    *(uint16_u *)&g_14aa48e28 = *(uint16_u *)&g_14aa48e28 | 0x7ff;
    *(uint8_t *)&g_14aa48e2a = (*(uint8_t *)&g_14aa48e2a & 0xe0) | 0xf;
    sub_141cd6470(&g_14aa48e20);
    *(uint32_u *)&g_14aa48e54 = 0;
    *(uint16_u *)&g_14aa48e58 = *(uint16_u *)&g_14aa48e58 | 0x7ff;
    *(uint8_t *)&g_14aa48e5a = (*(uint8_t *)&g_14aa48e5a & 0xe0) | 0xf;
    sub_141cd6470(&g_14aa48e50);
    *(uint32_u *)&g_14aa48e84 = 0;
    *(uint16_u *)&g_14aa48e88 = *(uint16_u *)&g_14aa48e88 | 0x7ff;
    *(uint8_t *)&g_14aa48e8a = (*(uint8_t *)&g_14aa48e8a & 0xe0) | 0xf;
    sub_141cd6470(&g_14aa48e80);
    *(uint32_u *)&g_14aa48eb4 = 0;
    *(uint16_u *)&g_14aa48eb8 = *(uint16_u *)&g_14aa48eb8 | 0x7ff;
    *(uint8_t *)&g_14aa48eba = (*(uint8_t *)&g_14aa48eba & 0xe0) | 0xf;
    sub_141cd6470(&g_14aa48eb0);
    *(uint32_u *)&g_14aa48ee4 = 0;
    *(uint16_u *)&g_14aa48ee8 = *(uint16_u *)&g_14aa48ee8 | 0x7ff;
    *(uint8_t *)&g_14aa48eea = (*(uint8_t *)&g_14aa48eea & 0xe0) | 0xf;
    sub_141cd6470(&g_14aa48ee0);
    *(uint32_u *)&g_14aa48f14 = 0;
    *(uint16_u *)&g_14aa48f18 = *(uint16_u *)&g_14aa48f18 | 0x7ff;
    *(uint8_t *)&g_14aa48f1a = (*(uint8_t *)&g_14aa48f1a & 0xe0) | 0xf;
    sub_141cd6470(&g_14aa48f10);
    *(uint32_u *)&g_14aa48f44 = 0;
    *(uint16_u *)&g_14aa48f48 = *(uint16_u *)&g_14aa48f48 | 0x7ff;
    *(uint8_t *)&g_14aa48f4a = (*(uint8_t *)&g_14aa48f4a & 0xe0) | 0xf;
    sub_141cd6470(&g_14aa48f40);
    *(uint32_u *)&g_14aa48f74 = 0;
    *(uint16_u *)&g_14aa48f78 = *(uint16_u *)&g_14aa48f78 | 0x7ff;
    *(uint8_t *)&g_14aa48f7a = (*(uint8_t *)&g_14aa48f7a & 0xe0) | 0xf;
    sub_141cd6470(&g_14aa48f70);
    *(uint32_u *)&g_14aa48fa4 = 0;
    *(uint16_u *)&g_14aa48fa8 = *(uint16_u *)&g_14aa48fa8 | 0x7ff;
    *(uint8_t *)&g_14aa48faa = (*(uint8_t *)&g_14aa48faa & 0xe0) | 0xf;
    sub_141cd6470(&g_14aa48fa0);
    *(uint32_u *)&g_14aa48fd4 = 0;
    *(uint16_u *)&g_14aa48fd8 = *(uint16_u *)&g_14aa48fd8 | 0x7ff;
    *(uint8_t *)&g_14aa48fda = (*(uint8_t *)&g_14aa48fda & 0xe0) | 0xf;
    sub_141cd6470(&g_14aa48fd0);
    sub_145bcdf00();
    sub_145bcdeb0();
    *(uint64_u *)&g_14aa49460 = 0;
    *(uint64_u *)&g_14aa49468 = 0xffffffff00000000;
    *(uint32_u *)&g_14aa49470 = 0;
    sub_144e65ca0(&g_14aa49478, 0xffffffff);
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa4947c))); return;
}

void sub_145bcdeb0(void)
{
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa49310)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa49348)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa49380)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa493b8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa493f0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa49428))); return;
}

void sub_145bcdf00(void)
{
    *(uint32_u *)&g_14aa49000 = 0;
    *(uint16_u *)&g_14aa49004 = *(uint16_u *)&g_14aa49004 | 0x7ff;
    *(uint8_t *)&g_14aa49006 = (*(uint8_t *)&g_14aa49006 & 0xe0) | 0xf;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa49024)));
    sub_141cd64c0(((struct s_140223f00_32 *)(&g_14aa49000)));
    *(uint32_u *)&g_14aa49040 = 0;
    *(uint16_u *)&g_14aa49044 = *(uint16_u *)&g_14aa49044 | 0x7ff;
    *(uint8_t *)&g_14aa49046 = (*(uint8_t *)&g_14aa49046 & 0xe0) | 0xf;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa49064)));
    sub_141cd64c0(((struct s_140223f00_32 *)(&g_14aa49040)));
    *(uint32_u *)&g_14aa49080 = 0;
    *(uint16_u *)&g_14aa49084 = *(uint16_u *)&g_14aa49084 | 0x7ff;
    *(uint8_t *)&g_14aa49086 = (*(uint8_t *)&g_14aa49086 & 0xe0) | 0xf;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa490a4)));
    sub_141cd64c0(((struct s_140223f00_32 *)(&g_14aa49080)));
    *(uint32_u *)&g_14aa490c0 = 0;
    *(uint16_u *)&g_14aa490c4 = *(uint16_u *)&g_14aa490c4 | 0x7ff;
    *(uint8_t *)&g_14aa490c6 = (*(uint8_t *)&g_14aa490c6 & 0xe0) | 0xf;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa490e4)));
    sub_141cd64c0(((struct s_140223f00_32 *)(&g_14aa490c0)));
    *(uint32_u *)&g_14aa49100 = 0;
    *(uint16_u *)&g_14aa49104 = *(uint16_u *)&g_14aa49104 | 0x7ff;
    *(uint8_t *)&g_14aa49106 = (*(uint8_t *)&g_14aa49106 & 0xe0) | 0xf;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa49124)));
    sub_141cd64c0(((struct s_140223f00_32 *)(&g_14aa49100)));
    *(uint32_u *)&g_14aa49140 = 0;
    *(uint16_u *)&g_14aa49144 = *(uint16_u *)&g_14aa49144 | 0x7ff;
    *(uint8_t *)&g_14aa49146 = (*(uint8_t *)&g_14aa49146 & 0xe0) | 0xf;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa49164)));
    sub_141cd64c0(((struct s_140223f00_32 *)(&g_14aa49140)));
    *(uint32_u *)&g_14aa49180 = 0;
    *(uint16_u *)&g_14aa49184 = *(uint16_u *)&g_14aa49184 | 0x7ff;
    *(uint8_t *)&g_14aa49186 = (*(uint8_t *)&g_14aa49186 & 0xe0) | 0xf;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa491a4)));
    sub_141cd64c0(((struct s_140223f00_32 *)(&g_14aa49180)));
    *(uint32_u *)&g_14aa491c0 = 0;
    *(uint16_u *)&g_14aa491c4 = *(uint16_u *)&g_14aa491c4 | 0x7ff;
    *(uint8_t *)&g_14aa491c6 = (*(uint8_t *)&g_14aa491c6 & 0xe0) | 0xf;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa491e4)));
    sub_141cd64c0(((struct s_140223f00_32 *)(&g_14aa491c0)));
    *(uint32_u *)&g_14aa49200 = 0;
    *(uint16_u *)&g_14aa49204 = *(uint16_u *)&g_14aa49204 | 0x7ff;
    *(uint8_t *)&g_14aa49206 = (*(uint8_t *)&g_14aa49206 & 0xe0) | 0xf;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa49224)));
    sub_141cd64c0(((struct s_140223f00_32 *)(&g_14aa49200)));
    *(uint32_u *)&g_14aa49240 = 0;
    *(uint16_u *)&g_14aa49244 = *(uint16_u *)&g_14aa49244 | 0x7ff;
    *(uint8_t *)&g_14aa49246 = (*(uint8_t *)&g_14aa49246 & 0xe0) | 0xf;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa49264)));
    sub_141cd64c0(((struct s_140223f00_32 *)(&g_14aa49240)));
    *(uint32_u *)&g_14aa49280 = 0;
    *(uint16_u *)&g_14aa49284 = *(uint16_u *)&g_14aa49284 | 0x7ff;
    *(uint8_t *)&g_14aa49286 = (*(uint8_t *)&g_14aa49286 & 0xe0) | 0xf;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa492a4)));
    sub_141cd64c0(((struct s_140223f00_32 *)(&g_14aa49280)));
    *(uint32_u *)&g_14aa492c0 = 0;
    *(uint16_u *)&g_14aa492c4 = *(uint16_u *)&g_14aa492c4 | 0x7ff;
    *(uint8_t *)&g_14aa492c6 = (*(uint8_t *)&g_14aa492c6 & 0xe0) | 0xf;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa492e4)));
    sub_141cd64c0(((struct s_140223f00_32 *)(&g_14aa492c0))); return;
}

void sub_145bce1c0(void)
{
    sub_141dca600();
    *(uint32_u *)&g_14aa49cf0 = 0;
    *(uint32_u *)&g_14aa49cf8 = 0;
    *(uint64_u *)&g_14aa49d00 = 0;
    *(uint16_u *)&g_14aa49d08 = 0;
    *(uint32_u *)&g_14aa49d60 = 0;
    *(uint32_u *)&g_14aa49d68 = 0;
    *(uint64_u *)&g_14aa49d70 = 0;
    *(uint16_u *)&g_14aa49d78 = 0;
    *(uint32_u *)&g_14aa49dd0 = 0;
    *(uint32_u *)&g_14aa49dd8 = 0;
    *(uint64_u *)&g_14aa49de0 = 0;
    *(uint16_u *)&g_14aa49de8 = 0;
    *(uint32_u *)&g_14aa49e40 = 0;
    *(uint32_u *)&g_14aa49e48 = 0;
    *(uint64_u *)&g_14aa49e50 = 0;
    *(uint16_u *)&g_14aa49e58 = 0;
    *(uint32_u *)&g_14aa49eb0 = 0;
    *(uint32_u *)&g_14aa49eb8 = 0;
    *(uint64_u *)&g_14aa49ec0 = 0;
    *(uint8_t *)&g_14aa49ec9 = 0;
    *(uint8_t *)&g_14aa49ec8 = 0;
    *(uint32_u *)&g_14aa49f20 = 0;
    *(uint32_u *)&g_14aa49f28 = 0;
    *(uint64_u *)&g_14aa49f30 = 0;
    *(uint16_u *)&g_14aa49f38 = 0;
    *(uint32_u *)&g_14aa49f90 = 0;
    *(uint32_u *)&g_14aa49f98 = 0;
    *(uint64_u *)&g_14aa49fa0 = 0;
    *(uint16_u *)&g_14aa49fa8 = 0;
    *(uint32_u *)&g_14aa4a000 = 0;
    *(uint32_u *)&g_14aa4a008 = 0;
    *(uint64_u *)&g_14aa4a010 = 0;
    *(uint16_u *)&g_14aa4a018 = 0;
    *(uint32_u *)&g_14aa4a070 = 0;
    *(uint32_u *)&g_14aa4a078 = 0;
    *(uint64_u *)&g_14aa4a080 = 0;
    *(uint8_t *)&g_14aa4a089 = 0;
    *(uint8_t *)&g_14aa4a088 = 0;
    *(uint32_u *)&g_14aa4a0e0 = 0;
    *(uint32_u *)&g_14aa4a0e8 = 0;
    *(uint64_u *)&g_14aa4a0f0 = 0;
    *(uint16_u *)&g_14aa4a0f8 = 0;
    *(uint32_u *)&g_14aa4a150 = 0;
    *(uint32_u *)&g_14aa4a158 = 0;
    *(uint64_u *)&g_14aa4a160 = 0;
    *(uint16_u *)&g_14aa4a168 = 0;
    *(uint32_u *)&g_14aa4a1c0 = 0;
    *(uint32_u *)&g_14aa4a1c8 = 0;
    *(uint64_u *)&g_14aa4a1d0 = 0;
    *(uint16_u *)&g_14aa4a1d8 = 0;
    *(uint32_u *)&g_14aa4a230 = 0;
    *(uint32_u *)&g_14aa4a238 = 0;
    *(uint64_u *)&g_14aa4a240 = 0;
    *(uint8_t *)&g_14aa4a249 = 0;
    *(uint8_t *)&g_14aa4a248 = 0;
    *(uint32_u *)&g_14aa4a2a0 = 0;
    *(uint32_u *)&g_14aa4a2a8 = 0;
    *(uint64_u *)&g_14aa4a2b0 = 0;
    *(uint8_t *)&g_14aa4a2b9 = 0;
    *(uint8_t *)&g_14aa4a2b8 = 0;
    *(uint32_u *)&g_14aa4a310 = 0;
    *(uint32_u *)&g_14aa4a318 = 0;
    *(uint64_u *)&g_14aa4a320 = 0;
    *(uint8_t *)&g_14aa4a329 = 0;
    *(uint8_t *)&g_14aa4a328 = 0;
    *(uint32_u *)&g_14aa4a380 = 0;
    *(uint32_u *)&g_14aa4a388 = 0;
    *(uint64_u *)&g_14aa4a390 = 0;
    *(uint8_t *)&g_14aa4a399 = 0;
    *(uint8_t *)&g_14aa4a398 = 0;
    *(uint32_u *)&g_14aa4a3a0 = 0;
    *(uint32_u *)&g_14aa4a3f8 = 0;
    *(uint32_u *)&g_14aa4a400 = 0;
    *(uint64_u *)&g_14aa4a408 = 0;
    *(uint8_t *)&g_14aa4a411 = 0;
    *(uint8_t *)&g_14aa4a410 = 0;
    *(uint32_u *)&g_14aa4a468 = 0;
    *(uint32_u *)&g_14aa4a470 = 0;
    *(uint64_u *)&g_14aa4a478 = 0;
    *(uint8_t *)&g_14aa4a481 = 0;
    *(uint8_t *)&g_14aa4a480 = 0;
    *(uint32_u *)&g_14aa4a4d8 = 0;
    *(uint32_u *)&g_14aa4a4e0 = 0;
    *(uint64_u *)&g_14aa4a4e8 = 0;
    *(uint8_t *)&g_14aa4a4f1 = 0;
    *(uint8_t *)&g_14aa4a4f0 = 0;
    *(uint32_u *)&g_14aa4a548 = 0;
    *(uint32_u *)&g_14aa4a550 = 0;
    *(uint64_u *)&g_14aa4a558 = 0;
    *(uint8_t *)&g_14aa4a561 = 0;
    *(uint8_t *)&g_14aa4a560 = 0;
    *(uint32_u *)&g_14aa4a5b8 = 0;
    *(uint32_u *)&g_14aa4a5c0 = 0;
    *(uint64_u *)&g_14aa4a5c8 = 0;
    *(uint8_t *)&g_14aa4a5d1 = 0;
    *(uint8_t *)&g_14aa4a5d0 = 0;
    *(uint32_u *)&g_14aa4a628 = 0;
    *(uint32_u *)&g_14aa4a630 = 0;
    *(uint64_u *)&g_14aa4a638 = 0;
    *(uint8_t *)&g_14aa4a641 = 0;
    *(uint8_t *)&g_14aa4a640 = 0;
    *(uint32_u *)&g_14aa4a698 = 0;
    *(uint32_u *)&g_14aa4a6a0 = 0;
    *(uint64_u *)&g_14aa4a6a8 = 0;
    *(uint8_t *)&g_14aa4a6b1 = 0;
    *(uint8_t *)&g_14aa4a6b0 = 0;
    *(uint32_u *)&g_14aa4a708 = 0;
    *(uint32_u *)&g_14aa4a710 = 0;
    *(uint64_u *)&g_14aa4a718 = 0;
    *(uint8_t *)&g_14aa4a721 = 0;
    *(uint8_t *)&g_14aa4a720 = 0;
    *(uint32_u *)&g_14aa4a778 = 0;
    *(uint32_u *)&g_14aa4a780 = 0;
    *(uint64_u *)&g_14aa4a788 = 0;
    *(uint8_t *)&g_14aa4a791 = 0;
    *(uint8_t *)&g_14aa4a790 = 0;
    *(uint32_u *)&g_14aa4a7e8 = 0;
    *(uint32_u *)&g_14aa4a7f0 = 0;
    *(uint64_u *)&g_14aa4a7f8 = 0;
    *(uint8_t *)&g_14aa4a801 = 0;
    *(uint8_t *)&g_14aa4a800 = 0;
    *(uint32_u *)&g_14aa4a858 = 0;
    *(uint32_u *)&g_14aa4a860 = 0;
    *(uint64_u *)&g_14aa4a868 = 0;
    *(uint8_t *)&g_14aa4a871 = 0;
    *(uint8_t *)&g_14aa4a870 = 0;
    *(uint32_u *)&g_14aa4a8c8 = 0;
    *(uint32_u *)&g_14aa4a8d0 = 0;
    *(uint64_u *)&g_14aa4a8d8 = 0;
    *(uint8_t *)&g_14aa4a8e1 = 0;
    *(uint8_t *)&g_14aa4a8e0 = 0;
    *(uint32_u *)&g_14aa4a938 = 0;
    *(uint32_u *)&g_14aa4a940 = 0;
    *(uint64_u *)&g_14aa4a948 = 0;
    *(uint8_t *)&g_14aa4a951 = 0;
    *(uint8_t *)&g_14aa4a950 = 0;
    *(uint32_u *)&g_14aa4a9a8 = 0;
    *(uint32_u *)&g_14aa4a9b0 = 0;
    *(uint64_u *)&g_14aa4a9b8 = 0;
    *(uint8_t *)&g_14aa4a9c1 = 0;
    *(uint8_t *)&g_14aa4a9c0 = 0;
    *(uint32_u *)&g_14aa4aa18 = 0;
    *(uint32_u *)&g_14aa4aa20 = 0;
    *(uint64_u *)&g_14aa4aa28 = 0;
    *(uint8_t *)&g_14aa4aa31 = 0;
    *(uint8_t *)&g_14aa4aa30 = 0;
    *(uint32_u *)&g_14aa4aa88 = 0;
    *(uint32_u *)&g_14aa4aa90 = 0;
    *(uint64_u *)&g_14aa4aa98 = 0;
    *(uint8_t *)&g_14aa4aaa1 = 0;
    *(uint8_t *)&g_14aa4aaa0 = 0;
    *(uint32_u *)&g_14aa4aaa8 = 0;
    sub_145bce850(((struct s_145bce850_0 *)(&g_14aa4aab0)));
    sub_145bce850(((struct s_145bce850_0 *)(&g_14aa4abf0)));
    sub_145bce850(((struct s_145bce850_0 *)(&g_14aa4ad30)));
    sub_145bce850(((struct s_145bce850_0 *)(&g_14aa4ae70)));
    sub_145bce850(((struct s_145bce850_0 *)(&g_14aa4afb0)));
    sub_145bce850(((struct s_145bce850_0 *)(&g_14aa4b0f0)));
    sub_145bce850(((struct s_145bce850_0 *)(&g_14aa4b230)));
    sub_145bce850(((struct s_145bce850_0 *)(&g_14aa4b370)));
    sub_145bce8f0(((struct s_141cd6410_0 *)(&g_14aa4b4b0)));
    sub_145bce8f0(((struct s_141cd6410_0 *)(&g_14aa4b5f0)));
    *(uint128_t *)&g_14aa4b730 = 0;
    *(uint64_u *)&g_14aa4b740 = 0x4cbebc2000000000;
    *(uint64_u *)&g_14aa4b748 = 0;
    *(uint32_u *)&g_14aa4b750 = 0xffffffff;
    *(uint128_t *)&g_14aa4b760 = 0;
    *(uint64_u *)&g_14aa4b770 = 0x4cbebc2000000000;
    *(uint64_u *)&g_14aa4b778 = 0;
    *(uint32_u *)&g_14aa4b780 = 0xffffffff;
    *(uint128_t *)&g_14aa4b790 = 0;
    *(uint64_u *)&g_14aa4b7a0 = 0x4cbebc2000000000;
    *(uint64_u *)&g_14aa4b7a8 = 0;
    *(uint32_u *)&g_14aa4b7b0 = 0xffffffff;
    *(uint128_t *)&g_14aa4b7c0 = 0;
    *(uint64_u *)&g_14aa4b7d0 = 0x4cbebc2000000000;
    *(uint64_u *)&g_14aa4b7d8 = 0;
    *(uint32_u *)&g_14aa4b7e0 = 0xffffffff;
    *(uint32_u *)&g_14aa4b7f0 = 0;
    *(uint64_u *)&g_14aa4b810 = 0;
    *(uint64_u *)&g_14aa4b830 = 0;
    *(uint64_u *)&g_14aa4b850 = 0;
    *(uint64_u *)&g_14aa4b870 = 0;
    sub_145bce7d0(((struct s_140004ce0_32 *)(&g_14aa4b880)));
    sub_145bce7d0(((struct s_140004ce0_32 *)(&g_14aa4b8a8)));
    sub_145bce7d0(((struct s_140004ce0_32 *)(&g_14aa4b8d0)));
    sub_145bce7d0(((struct s_140004ce0_32 *)(&g_14aa4b8f8)));
    sub_145bce7d0(((struct s_140004ce0_32 *)(&g_14aa4b920)));
    sub_145bce7d0(((struct s_140004ce0_32 *)(&g_14aa4b948)));
    sub_145bce7d0(((struct s_140004ce0_32 *)(&g_14aa4b970)));
    sub_145bce7d0(((struct s_140004ce0_32 *)(&g_14aa4b998)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa4b9c0)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa4b9d0)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa4b9e0)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa4b9f0)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa4ba00)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa4ba10)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa4ba20)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa4ba30)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa4ba40)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14aa4ba50)));
    *(uint64_u *)&g_14aa4ba60 = 0x4334000000000000;
    *(uint64_u *)&g_14aa4ba68 = 0x3f800000;
    return;
}

struct s_145bce7d0_0 *sub_145bce7d0(struct s_145bce7d0_0 *a1)
{
    void *v1, *v2;

    a1->f0x0_32 = 0;
    a1->f0x4_16 = a1->f0x4_16 | 0x7ff;
    v1 = ((char *)((void *)a1)) + 8;
    a1->f0x6_8 = (a1->f0x6_8 & 0xe0) | 0xf;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(v1)));
    v2 = ((char *)((void *)a1)) + 24;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(v2)));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(v1)), 0.001f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(v2)), 0.001f, 0);
    return a1;
}

struct s_145bce850_0 *sub_145bce850(struct s_145bce850_0 *a1)
{
    uint128_t xmm0;

    a1->f0x0_32 = 0;
    a1->f0x4_16 = a1->f0x4_16 | 0x7ff;
    a1->f0x6_8 = (a1->f0x6_8 & 0xe0) | 0xf;
    a1->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = v_eq32x4(xmm0, xmm0);
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 32)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 88)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 144)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 160)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 176)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 192)));
    a1->f0x120_32 = 0;
    a1->f0x128_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 304) = 0;
    return a1;
}

struct s_145bce8f0_0 *sub_145bce8f0(struct s_145bce8f0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_16 = a1->f0x4_16 | 0x7ff;
    a1->f0x6_8 = (a1->f0x6_8 & 0xe0) | 0xf;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x20_64 = 0x4cbebc2000000000;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0xffffffff;
    sub_141cd6410(a1);
    a1->f0x50_32 = 0;
    a1->f0x54_16 = a1->f0x54_16 | 0x7ff;
    a1->f0x56_8 = (a1->f0x56_8 & 0xe0) | 0xf;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0x70_64 = 0x4cbebc2000000000;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0xffffffff;
    sub_141cd6410(((struct s_141cd6410_0 *)(((char *)((void *)a1)) + 80)));
    a1->f0xa0_32 = 0;
    a1->f0xa4_16 = a1->f0xa4_16 | 0x7ff;
    a1->f0xa6_8 = (a1->f0xa6_8 & 0xe0) | 0xf;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = 0;
    a1->f0xc0_64 = 0x4cbebc2000000000;
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0xffffffff;
    sub_141cd6410(((struct s_141cd6410_0 *)(((char *)((void *)a1)) + 160)));
    a1->f0xf0_32 = 0;
    a1->f0xf4_16 = a1->f0xf4_16 | 0x7ff;
    a1->f0xf6_8 = (a1->f0xf6_8 & 0xe0) | 0xf;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = 0;
    a1->f0x110_64 = 0x4cbebc2000000000;
    a1->f0x118_64 = 0;
    a1->f0x120_32 = 0xffffffff;
    sub_141cd6410(((struct s_141cd6410_0 *)(((char *)((void *)a1)) + 240)));
    return a1;
}

struct class_1461da1f0 *class_1461da1f0::ctor()
{
    this->vt = ((struct class_1461da1f0_vtbl *)((void *)&g_1461da1f0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    this->f0x24_16 = this->f0x24_16 | 0x7ff;
    this->f0x26_8 = (this->f0x26_8 & 0xe0) | 0xf;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 82) = v256(0, 0, 0, 0);
    return this;
}

void class_146703960::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 == 1) {
        this->sub_145bcea70(); return;
    }
    return;
}

uint64_t class_146703960::sub_145bcea70()
{
    void *v1, *v3;
    struct s_1452a2530_0 *v2;
    uint64_t v4, v6, v8, v15, v19;
    struct s_145bcea70_32 *v5;
    struct s_140316b40_1 *v7;
    struct s_145bcea70_33 *v9, *v11, *v22;
    uint32_t v10, v13, v16;
    uint8_t v12;
    struct s_145bcea70_34 *v14;
    uint128_t v17, v18, v20, v21;
    int64_t v23;
    uint64_t local_510;
    uint8_t local_508[106];
    uint8_t local_498[16];
    uint128_t local_488;
    uint8_t local_478[16];
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[376];
    uint8_t local_2c0[14];
    uint8_t local_2a8[32];
    uint8_t local_120[224];

    v1 = ((char *)((void *)this)) + 80;
    if (__builtin_expect(!!(sub_145228e00(((struct s_1403805c0_0 *)(v1))) == 0), 0)) {
        v2 = (struct s_1452a2530_0 *)sub_145100700(this->f0x80_32);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_1452a2530_0 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = ((char *)((void *)this)) + 152;
    v4 = sub_145227d00(((struct s_1403805c0_0 *)(v3)), local_2a8);
    v5 = ((struct s_140240890_32 *)(*(ptr_u *)local_2a8));
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return v4;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 17))(v5)   == 0), 0)) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   != 24) {
            v6 = VCALL(v5, 6)(v5);
            if ((uint32_t)v6 != 6) {
                return v6;
            }
        }
    }
    v7 = (struct s_140316b40_1 *)sub_145228e00(((struct s_1403805c0_0 *)(v3)));
    v8 = VCALL(v5, 17)(v5);
    if (__builtin_expect(!!(v7 == NULL && (uint8_t)v8 != 0), 1)) {
        return v8;
    }
    v9 = (struct s_145bcea70_33 *)this->f0x8_64;
    local_458 = *(uint128_t *)(((char *)((void *)v9)) + 96);
    v10 = v9->f0x48_32;
    sub_140316b40(((struct s_140316b40_0 *)(local_508)), v7, v10, &local_458, 1024, 5, 0xffff, 0);
    sub_14507a110(((struct s_1400776a0_33 *)(local_508)), 1);
    sub_1451621c0(((struct s_1451621c0_0 *)(local_508)), 1);
    sub_1451621d0(((struct s_1451621c0_0 *)(local_508)), 1);
    v11 = (struct s_145bcea70_33 *)this->f0x8_64;
    *(uint8_t *)&local_508[97] = v11->f0x70_8;
    *(uint8_t *)&local_508[98] = v11->f0x74_8;
    *(uint8_t *)&local_508[96] = v11->f0x78_8;
    *(uint8_t *)&local_508[104] = v11->f0x7c_8;
    *(uint8_t *)&local_508[105] = v11->f0x80_8;
    *(uint32_u *)&local_508[100] = pshufb(*(uint128_u *)(((char *)((void *)v11)) + 132), 0x4000c08);
    v12 = v11->f0x9c_32;
    if ((v12 & 1) != 0) {
        *(uint8_t *)&local_508[76] = *(uint8_t *)&local_508[76] | 0x10;
    }
    if ((v12 & 4) != 0) {
        *(uint8_t *)&local_508[76] = *(uint8_t *)&local_508[76] | 1;
    }
    if ((v12 & 2) != 0) {
        *(uint8_t *)&local_508[76] = *(uint8_t *)&local_508[76] | 0x40;
    }
    if ((v12 & 8) != 0) {
        *(uint8_t *)&local_508[77] = *(uint8_t *)&local_508[77] | 0x10;
    }
    if ((v12 & 0x20) != 0) {
        *(uint8_t *)&local_508[77] = *(uint8_t *)&local_508[77] | 0x80;
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_448)));
    v13 = v11->f0x4c_32;
    v14 = (struct s_145bcea70_34 *)v11->f0x50_64;
    *(uint32_u *)&local_448[144] = v13 != 0 ? v13 : 0x3b658c91;
    if (v14 == NULL || this->f0xd0_64 == 0) {
        if ((v12 & 0x10) == 0) goto L_b14;
        v15 = 0;
    } else {
        v15 = v14->f0x8_64;
    }
    *(uint64_u *)&local_448[368] = v15;
    *(uint8_t *)&local_2c0[12] = *(uint8_t *)&local_2c0[12] | 0x80;
L_b14:
    v16 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5, __noarg, v10);
    if (v16 == 24) {
        sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_510);
        sub_1403839b0(v5, local_2a8, local_510, 0);
        v17 = *(uint128_t *)&local_2a8[16];
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_488 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17), *(uint128_u *)(this->f0x8_64 + 96));
        sub_145338810(((struct s_1401013c0_1 *)(local_448)), &local_488);
        v19 = (uint64_t)local_498;
    } else {
        if (v16 != 6) {
            sub_145224ba0(((struct s_1401013c0_1 *)(local_448)), v7, 0);
            goto L_145bcec88;
        }
        v20 = *(uint128_t *)(sub_14488cd60(((struct s_14023e560_33 *)(v5->f0x8_64)), ((struct s_14023cbc0_0 *)(v5->f0x48_64))) + 432);
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_468 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20), *(uint128_u *)(this->f0x8_64 + 96));
        sub_145338810(((struct s_1401013c0_1 *)(local_448)), &local_468);
        v19 = (uint64_t)local_478;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(local_448)), ((void *)(v19)));
    sub_1406becb0(local_508, ((void *)(v19)));
L_145bcec88:
    sub_14177a140(((struct s_140762e30_33 *)(local_448)), ((struct s_1400df830_33 *)(local_508)));
    *(uint8_t *)&local_2c0[13] = *(uint8_t *)&local_2c0[13] | 1;
    v22 = (struct s_145bcea70_33 *)this->f0x8_64;
    if (v22->f0x94_8 == 1) {
        v23 = v22->f0x98_32;
    } else {
        v23 = 143;
    }
    sub_14048acc0(((struct s_14048acc0_0 *)(local_2a8)), 0, v23, ((struct s_14048acc0_3 *)(local_448)), 1);
    sub_1452a2530(v2, ((char *)((void *)this)) + 200, ((struct s_1401013c0_1 *)(local_2a8)), 1);
    sub_1452a2430(local_120);
    v2 = (struct s_1452a2530_0 *)sub_1452a2430(local_2c0);
    return (uint64_t)v2;
}

int8_t sub_145bceeb0(void)
{
    sub_141dcc620(2);
    return 1;
}

int8_t class_146359560::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 != 0) {
        v2 = sub_141dcc720(v1);
        if (__builtin_expect(!!((uint32_t)v2 >= this->f0x14_8), 0)) {
            v3 = this->f0x15_8;
            return ((uint32_t)v2 <= v3) | (v3 == 0);
        }
    }
    return 0;
}

void sub_145bcef20(void)
{
    if (*(int32_u *)&g_148fdd170 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fdd170);
        if (*(uint32_u *)&g_148fdd170 == -1) {
            sub_145bcefa0();
            *(ptr_u *)&g_148fdd128 = (void *)&g_146505160;
            atexit(sub_14376e570);
            sub_1455db934(&g_148fdd170);
        }
    }
    *(uint32_u *)&g_14ab5d128 = (uint32_t)sub_1419c2430(((struct class_1461ced80 *)(&g_148fdd128)));
    return;
}

void sub_145bcefa0(void)
{
    uint64_t v1;

    v1 = sub_140962df0();
    *(ptr_u *)&g_148fdd128 = (void *)&g_14658fe50;
    *(uint32_u *)&g_148fdd130 = 0;
    *(uint32_u *)&g_148fdd138 = v1;
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_148fdd140)), ((void *)("ModelInfo")), 9);
    *(uint8_t *)&g_148fdd150 = 0;
    *(uint64_u *)&g_148fdd154 = 0xff00000000;
    *(ptr_u *)&g_148fdd128 = (void *)&g_146505270;
    *(uint8_t *)&g_148fdd15c = 0;
    *(uint128_u *)&g_148fdd160 = 0;
    sub_1455448d0(((struct s_14264e810_0 *)(&g_148fdd160)), *(uint32_u *)&g_148fdd138);
    *(uint8_t *)&g_148fdd15c = 1;
    return;
}

void sub_145bcf040(void)
{
    sub_1415f2230(((void *)("fire_draw")));
    sub_1415f2230(((void *)("deferredalphaclipfire_draw")));
    sub_1415f2230(((void *)("ldfire_draw")));
    sub_1415f2230(((void *)("shadtexture_ldfire_draw")));
    sub_1415f2230(((void *)("wdcascadefire_draw")));
    sub_1415f2230(((void *)("shadtexture_wdcascadefire_draw")));
    sub_1415f2230(((void *)("deferred2gbufffire_draw")));
    sub_1415f2230(((void *)("deferred2gbufffire2pass_draw")));
    sub_1415f2230(((void *)("alphaOit_fire_draw")));
    sub_1415f2230(((void *)("octaslodfire_draw")));
    sub_1415f2230(((void *)("octaslodwindfire_draw")));
    sub_1415f2230(((void *)("octaslodrezfire_draw")));
    sub_1415f2230(((void *)("octaslodwindrezfire_draw")));
    sub_145bcf0f0(); return;
}

void sub_145bcf0f0(void)
{
    *(uint8_t *)&g_14ab560de = (uint8_t)sub_1415f2230(((void *)("fire_draw")));
    *(uint8_t *)&g_14ab560df = (uint8_t)sub_1415f2230(((void *)("fire_backface_draw")));
    sub_1415f2230(((void *)("alphaTransmissionfire_draw")));
    sub_1415f2230(((void *)("alphaPrepassfire_draw")));
    *(uint8_t *)&g_14ab560e0 = (uint8_t)sub_1415f2230(((void *)("vfxvbuffer_draw")));
    *(uint8_t *)&g_14ab560e1 = (uint8_t)sub_1415f2230(((void *)("vfxvbufferalphaclip_draw")));
    return;
}
