#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_140017720.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/peds/peds_140155970.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215e40.h"
#include "americas/src/sub_story/game/peds/peds_140218f50.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/animation/animation_14036e160.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/camera/camera_140445480.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/audio/audio_14048d2f0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/audio/audio_1404ddef0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14067a730.h"
#include "americas/src/sub_story/game/task/ai_140694b10.h"
#include "americas/src/sub_story/game/audio/audio_1406b7c10.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d9590.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d9ff0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a5440.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/physics/physics_1407e0060.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/physics/physics_14082f0d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14086c960.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/audio/audio_140a319b0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/scene/scene_140c38830.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2db90.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e6c0.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/physics/physics_140de8440.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06820.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06a40.h"
#include "americas/src/sub_story/game/audio/audio_140e107d0.h"
#include "americas/src/sub_story/game/camera/camera_140e9edd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/system/system_140f222c0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/task/ai_140fde840.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/animation/animation_14110cfb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143ea0.h"
#include "americas/src/sub_story/game/audio/audio_1411a55c0.h"
#include "americas/src/sub_story/game/audio/audio_1411bc410.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412647e0.h"
#include "americas/src/sub_story/game/scene/scene_141285150.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/task/ai_1412f13b0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/renderer/renderer_1413da7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413df3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408f50.h"
#include "americas/src/sub_story/game/physics/physics_141427680.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/network/network_1414dc4f0.h"
#include "americas/src/sub_story/game/network/network_1414dc500.h"
#include "americas/src/sub_story/game/text/text_141543520.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/system/system_14165e610.h"
#include "americas/src/sub_story/game/script/script_1416a87c0.h"
#include "americas/src/sub_story/game/script/script_1416a8800.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/physics/physics_1416bd7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d480.h"
#include "americas/src/sub_story/game/audio/audio_14187e590.h"
#include "americas/src/sub_story/game/stats/stats_1418ae2f0.h"
#include "americas/src/sub_story/game/scene/scene_1418f4560.h"
#include "americas/src/sub_story/game/network/network_14191d720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192e640.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_141b83610.h"
#include "americas/src/sub_story/game/stats/stats_141ba8ae0.h"
#include "americas/src/sub_story/game/text/text_141bea350.h"
#include "americas/src/sub_story/game/streaming/streaming_141c832b0.h"
#include "americas/src/sub_story/game/camera/camera_14203bed0.h"
#include "americas/src/sub_story/game/scene/scene_1420568c0.h"
#include "americas/src/sub_story/game/physics/physics_1421175a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c29d0.h"
#include "americas/src/sub_story/game/control/control_1422db470.h"
#include "americas/src/sub_story/game/camera/camera_14243f570.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/peds/peds_142789d10.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/script/script_143643570.h"
#include "americas/src/sub_story/game/audio/audio_1437706a0.h"
#include "americas/src/sub_story/game/peds/peds_1437e1140.h"
#include "americas/src/sub_story/game/script/script_1437e1160.h"
#include "americas/src/sub_story/game/camera/camera_1440f70f0.h"
#include "americas/src/sub_story/game/scene/scene_14413a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1442e4090.h"
#include "americas/src/sub_story/game/camera/camera_1447921c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/peds/peds_145168770.h"
#include "americas/src/sub_story/game/physics/physics_145181e40.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/task/ai_1453bbaf0.h"
#include "americas/src/sub_story/game/physics/physics_1453e11f0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b4ed0.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"
#include "americas/src/sub_story/game/audio/audio_145504250.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"
#include "americas/src/sub_story/game/network/network_14553b770.h"
#include "americas/src/sub_story/game/renderer/renderer_145544670.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"
#include "americas/src/sub_story/game/script/script_1457f96c0.h"
#include "americas/src/sub_story/game/script/script_1457f9730.h"
#include "americas/src/sub_story/game/script/script_1457f9900.h"
#include "americas/src/sub_story/game/script/script_1457f9b00.h"
#include "americas/src/sub_story/game/script/script_1457f9bc0.h"
#include "americas/src/sub_story/game/script/script_1457fa0d0.h"
#include "americas/src/sub_story/game/audio/audio_145867f20.h"
#include "americas/src/sub_story/game/audio/audio_1459d3620.h"

struct class_1465d0430 *class_1465d0430::vf3(uint32_t a2)
{
    struct s_1419c24c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465d0430::ctor()
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    this->vt = ((struct class_1465d0430_vtbl *)((void *)&g_1465d0430));
    v1 = (struct s_1450cb0e0_0 *)this->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 80);
    }
    this->f0x50_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x48_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 72);
    }
    this->f0x48_64 = 0;
    ((struct class_1465d2220 *)((struct class_1465d2220 *)this))->ctor_2(); return;
}

void class_1466605f0::vf87()
{
    struct s_1419c2610_32 *v1;
    uint32_t v2, v9, v14, v18, v20, v22, v23, v24, v25, v31, v34, v37, v42;
    uint8_t v3, v7, v8, v10, v11, v12, v13, v17, v19;
    struct s_1419c2610_33 *v4;
    struct s_1419c2610_34 *v5;
    struct s_1419c2610_35 *v6;
    uint64_t v15, v28, v35, v39;
    float v16;
    struct s_1419c2610_37 *v21;
    uint32_t v26, v29, v36, v40;
    struct s_1419c2610_38 *v27;
    struct s_1452e2b10_0 *v30;
    void *v32, *v33, *v43, *v44;
    struct s_1419c2610_39 *v38;
    struct s_1450cb0e0_0 *v41;
    uint32_t local_68;
    uint8_t local_64[4];
    uint8_t local_60[32];

    v1 = (struct s_1419c2610_32 *)this->f0x10_64;
    if ((uint8_t)sub_140c38c60(v1->f0x9c_32) == 0) {
        return;
    }
    sub_1419c2ae0(this, ((struct s_140001440_32 *)(sub_1413a8340(this->f0x220_32, this->f0x270_8))));
    this->f0xa9e_8 = this->f0xa9e_8 | 4;
    v2 = this->f0x220_32;
    v3 = this->f0x270_8;
    v4 = (struct s_1419c2610_33 *)sub_1413a8340(v2, v3);
    v5 = (struct s_1419c2610_34 *)this->f0x128_64;
    if (v5 == NULL) {
        return;
    }
    if (v4 != NULL && (v5->f0xb4_32 & 0x800000) == 0 && v4->f0x30_8 == 3) {
        sub_1419c2c10(((struct class_1463fa7c0 *)(this)), ((struct s_140001440_32 *)(sub_1413a8320(v2, v3))));
        v5 = (struct s_1419c2610_34 *)this->f0x128_64;
        if (v5 == NULL) {
            return;
        }
    }
    v6 = (struct s_1419c2610_35 *)this->f0x5f0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x3b_8 & 0x40;
    *(ptr_u *)&local_60[24] = v1;
    if (v7 != 0) {
        v8 = 2;
    } else {
        v9 = v5->f0xb0_32 >> 25;
        v8 = (uint8_t)v9 & 2;
    }
    v10 = this->f0xa9b_8;
    v11 = v5->f0x80_8;
    v12 = v6->f0x3d_8;
    v13 = v6->f0x3e_8;
    *(uint32_u *)&local_60[20] = v5->f0x10_32;
    v14 = v5->f0x8c_32;
    local_68 = (__clobbered_rdx & 0xffffffffffffff00) | v10;
    *(uint32_u *)&local_60[16] = v14;
    v15 = sub_1419c2ab0(((struct s_1413a8250_32 *)(v6)), v10);
    v16 = v6->f0x74_f32;
    if (__builtin_expect(!!(v16 >= 0.0f), 0)) {
        *(uint32_u *)local_64 = (v15 & 0xffffffffffffff00) | (uint8_t)((v16 > v6->f0x50_f32) << 4);
    } else {
        *(uint32_u *)local_64 = 0;
    }
    if (__builtin_expect(!!((int8_t)v5->f0xb6_8 > -1), 0)) {
        if (!(v6->f0x50_f32 >= v6->f0x70_f32)) {
            v17 = 32;
        } else if (*(uint8_t *)(((char *)((void *)v6)) + (uint64_t)v6->f0x180_32 * 320 + 400) == 0) {
            v17 = 0;
        } else {
            v18 = local_68;
            v17 = (~(uint8_t)v18 << 4) & 0x20;
        }
    } else {
        v17 = 0;
    }
    v19 = this->f0x450_8;
    v20 = *(uint32_u *)(*(uint64_u *)&local_60[24] + 156);
    local_68 = this->f0x500_32;
    v21 = (struct s_1419c2610_37 *)sub_144da10f0(v20);
    if (__builtin_expect(!!((this->f0xc1_8 & 0x40) == 0), 0)) {
        return;
    }
    v22 = this->f0xd0_32;
    v23 = *(uint32_u *)&local_60[16];
    v24 = local_68;
    *(uint32_u *)local_60 = *(uint32_u *)&local_60[20];
    *(uint32_u *)&local_60[4] = v23;
    *(uint32_u *)&local_60[8] = v24;
    v25 = ((uint32_t)((int32_t)(v22 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v22 << 18) >> 17) & 0xfffff000) | ((int32_t)(v22 << 21) >> 5));
    *(uint8_t *)&local_60[12] = ((uint8_t)v15 << 6) | (((v13 >> 2) & 8) | (((v12 >> 1) & 4) | (v8 | ((v11 >> 1) & 1)))) | *(uint8_t *)local_64 | v17;
    *(uint8_t *)&local_60[13] = (v19 >> 3) & 1;
    v26 = v21->f0x4bc_32;
    if (v26 >= 1) {
        v27 = ((struct s_1401d6230_32 *)(((char *)((void *)v21)) + 1216));
        v28 = v26;
        do {
            if ((v27->f0x0_32 ^ v25) >= 256) goto continue_b17;
            v29 = v27->f0x4_32;
            if (((uint32_t)v29 & 0x7fffffff) != 0xd4e4a38) goto continue_b17;
            if (v29 < 0) {
                v30 = (struct s_1452e2b10_0 *)v27->f0x10_64;
                if (v30 == NULL) {
                    v31 = 0xd4e4a38;
                } else {
                    sub_1452e2b10(v30, v27->f0x8_16);
                    v31 = v27->f0x4_32 & 0x7fffffff;
                }
                v27->f0x10_64 = 0;
                v27->f0x4_32 = v31;
            } else if (*(uint128_u *)&v27->f0x8_16 == *(uint128_u *)local_60) goto L_b22;
            *(uint128_u *)&v27->f0x8_16 = *(uint128_u *)local_60;
            goto L_b22;
        continue_b17:
            v27 = ((struct s_1401d6230_32 *)(((char *)((void *)v27)) + 24));
            v28 = v28 - 1;
        } while (v28 != 0);
    }
    if (__builtin_expect(!!((uint32_t)v26 != v21->f0x4b8_32), 0)) {
        v21->f0x4bc_32 = v26 + 1;
        v32 = ((char *)((void *)v21)) + (uint64_t)(uint32_t)v26 * 24;
        v33 = ((char *)(v32)) + 1216;
        *(uint32_u *)v33 = v25 | 0xff;
        *(uint32_u *)(((char *)(v32)) + 1220) = 0xd4e4a38;
        ((void (*)(FD_ANYARGS))sub_1457f9730)(v33, local_60, (uint64_t)(uint32_t)v26 * 3);
    }
L_b22:
    if (!((this->f0xc0_32 >> 14) & 1)) {
        return;
    }
    v34 = this->f0xd0_32;
    v35 = this->f0x310_64;
    *(uint64_u *)local_60 = v35;
    v36 = v21->f0x3d4_32;
    v37 = ((uint32_t)((int32_t)(v34 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v34 << 18) >> 17) & 0xfffff000) | ((int32_t)(v34 << 21) >> 5));
    if (__builtin_expect(!!(v36 >= 1), 0)) {
        v38 = ((struct s_1413daa20_34 *)(((char *)((void *)v21)) + 984));
        v39 = v36;
        do {
            if ((v38->f0x0_32 ^ v37) >= 256) goto continue_b26;
            v40 = v38->f0x4_32;
            if (((uint32_t)v40 & 0x7fffffff) != 0x6a9d5f2c) goto continue_b26;
            if (v40 < 0) {
                v41 = (struct s_1450cb0e0_0 *)v38->f0x8_64;
                if (v41 == NULL) {
                    v42 = 0x6a9d5f2c;
                } else {
                    sub_1450cb0e0(v41, ((char *)((void *)v38)) + 8);
                    v42 = v38->f0x4_32 & 0x7fffffff;
                }
                v38->f0x8_64 = 0;
                v38->f0x4_32 = v42;
            } else if (v38->f0x8_64 == v35) {
                return;
            }
            v38->f0x8_64 = v35;
            return;
        continue_b26:
            v38 = ((struct s_1413daa20_34 *)(((char *)((void *)v38)) + 16));
            v39 = v39 - 1;
        } while (v39 != 0);
    }
    if ((uint32_t)v36 != v21->f0x3d0_32) {
        v21->f0x3d4_32 = v36 + 1;
        v43 = ((char *)((void *)v21)) + ((uint64_t)(uint32_t)v36 << 4);
        v44 = ((char *)(v43)) + 984;
        *(uint32_u *)v44 = v37 | 0xff;
        *(uint32_u *)(((char *)(v43)) + 988) = 0x6a9d5f2c;
        sub_1457f96c0(((struct s_143d59b40_2 *)(v44)), local_60);
    }
    return;
}

int32_t sub_1419c2ab0(struct s_1419c2ab0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((a2 & 1) != 0 || a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = (a1->f0xfc_32 != 0) | ((a1->f0x38_8 & 0x10) >> 4);
    }
    return v1;
}

void sub_1419c2ae0(struct class_1466605f0 *a1, struct s_1419c2ae0_1 *a2)
{
    struct s_1419c2ae0_32 *v1;
    struct s_1419c2ae0_33 *v2;
    uint32_t v3, v5, v11;
    int32_t v4, v8;
    struct s_1419c2ae0_34 *v6;
    uint64_t v7;
    void *v9, *v12;
    struct s_1450cb0e0_0 *v10;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1419c2ae0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1419c2ae0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v3 = 0x1ffff;
    } else {
        v3 = a2->f0x9c_32;
    }
    if ((a1->f0xc1_8 & 0x40) == 0) {
        return;
    }
    v4 = v2->f0x3d4_32;
    v5 = (int32_t)(a1->f0xd0_32 << 21) >> 5;
    if (v4 >= 1) {
        v6 = ((struct s_14082eeb0_36 *)(((char *)((void *)v2)) + 984));
        v7 = (uint32_t)v4;
        do {
            if ((v6->f0x0_32 ^ v5) >= 256) goto continue_1419c2b5a;
            v8 = v6->f0x4_32;
            if (((uint32_t)v8 & 0x7fffffff) != 0x4210d548) goto continue_1419c2b5a;
            if (__builtin_expect(!!(v8 >= 0), 1)) {
                if (v6->f0x8_32 != v3) {
                    v9 = ((char *)((void *)v6)) + 8;
                    *(uint32_u *)v9 = v3;
                }
                return;
            }
            v10 = (struct s_1450cb0e0_0 *)v6->f0x8_64;
            if (v10 == NULL) {
                v11 = 0x4210d548;
            } else {
                sub_1450cb0e0(v10, ((char *)((void *)v6)) + 8);
                v11 = v6->f0x4_32 & 0x7fffffff;
            }
            v6->f0x8_64 = 0;
            v6->f0x4_32 = v11;
            v9 = ((char *)((void *)v6)) + 8;
            *(uint32_u *)v9 = v3;
            return;
        continue_1419c2b5a:
            v6 = ((struct s_14082eeb0_36 *)(((char *)((void *)v6)) + 16));
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    if ((uint32_t)v4 != v2->f0x3d0_32) {
        v2->f0x3d4_32 = v4 + 1;
        v12 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)v4 << 4);
        *(uint32_u *)(((char *)(v12)) + 984) = v5 | 0xff;
        *(uint32_u *)(((char *)(v12)) + 988) = 0x4210d548;
        v9 = ((char *)(v12)) + 992;
        if (*(uint32_u *)v9 != v3) {
            *(uint32_u *)v9 = v3;
        }
    }
    return;
}

void sub_1419c2c10(struct class_1463fa7c0 *a1, struct s_1419c2c10_1 *a2)
{
    struct s_1419c2c10_32 *v1;
    struct s_1419c2c10_33 *v2;
    uint32_t v3, v5, v11;
    int32_t v4, v8;
    struct s_1419c2c10_34 *v6;
    uint64_t v7;
    void *v9, *v12;
    struct s_1450cb0e0_0 *v10;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1419c2c10_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1419c2c10_33 *)sub_144da10f0(v1->f0x9c_32);
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if ((a1->f0xc1_8 & 0x40) == 0) {
            return;
        }
        sub_145544670(((struct s_140438b20_0 *)(((char *)((void *)v2)) + 848)), (uint32_t)((int32_t)(a1->f0xd0_32 << 21) >> 21), 0x6f175677, 0x1ffff); return;
    }
    v3 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144db7b40(v3) != 0), 0)) {
        if ((uint8_t)sub_1459d3620(v3) == 0) {
            if ((a1->f0xc1_8 & 0x40) == 0) {
                return;
            }
            sub_145544670(((struct s_140438b20_0 *)(((char *)((void *)v2)) + 848)), (uint32_t)((int32_t)(a1->f0xd0_32 << 21) >> 21), 0x6f175677, 0x1ffff); return;
        }
    }
    sub_14082f0d0(v2->f0x8_64);
    if ((a1->f0xc1_8 & 0x40) == 0) {
        return;
    }
    v4 = v2->f0x3d4_32;
    v5 = (int32_t)(a1->f0xd0_32 << 21) >> 5;
    if (v4 >= 1) {
        v6 = ((struct s_14082eeb0_36 *)(((char *)((void *)v2)) + 984));
        v7 = (uint32_t)v4;
        do {
            if ((v6->f0x0_32 ^ v5) >= 256) goto continue_1419c2ca0;
            v8 = v6->f0x4_32;
            if (((uint32_t)v8 & 0x7fffffff) != 0x6f175677) goto continue_1419c2ca0;
            if (v8 >= 0) {
                if (v6->f0x8_32 != v3) {
                    v9 = ((char *)((void *)v6)) + 8;
                    *(uint32_u *)v9 = v3;
                }
                return;
            }
            v10 = (struct s_1450cb0e0_0 *)v6->f0x8_64;
            if (__builtin_expect(!!(v10 == NULL), 1)) {
                v11 = 0x6f175677;
            } else {
                sub_1450cb0e0(v10, ((char *)((void *)v6)) + 8);
                v11 = v6->f0x4_32 & 0x7fffffff;
            }
            v6->f0x8_64 = 0;
            v6->f0x4_32 = v11;
            v9 = ((char *)((void *)v6)) + 8;
            *(uint32_u *)v9 = v3;
            return;
        continue_1419c2ca0:
            v6 = ((struct s_14082eeb0_36 *)(((char *)((void *)v6)) + 16));
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    if ((uint32_t)v4 == v2->f0x3d0_32) {
        return;
    }
    v2->f0x3d4_32 = v4 + 1;
    v12 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)v4 << 4);
    *(uint32_u *)(((char *)(v12)) + 984) = v5 | 0xff;
    *(uint32_u *)(((char *)(v12)) + 988) = 0x6f175677;
    v9 = ((char *)(v12)) + 992;
    if (*(uint32_u *)v9 == v3) {
        return;
    }
    *(uint32_u *)v9 = v3;
    return;
}

struct class_146347e10 *class_146347e10::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146347e10_vtbl *)((void *)&g_146347e10));
    this->f0x18_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0x3f800000, 0x3f80000000000000, 0x3f800000, 0x3f80000000000000);
    this->f0x40_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3f8000003f800000;
    this->f0x90_64 = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xa8_64 = 0x3f8000003f800000;
    this->f0xb0_32 = 0;
    this->f0xbc_64 = 0xbf800000;
    this->f0xb4_64 = 0x3f80000000000000;
    this->f0xc4_32 = 0;
    return this;
}

struct class_1465b0510 *class_1465b0510::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(a2);
    this->vt = ((struct class_1465b0510_vtbl *)((void *)&g_1465b0510));
    this->f0x18_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    return this;
}

void sub_1419c2e80(uint64_t a1, struct s_1419c2e80_1 *a2, struct s_1419c2e80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1419c2e80_33 *v1;

    v1 = (struct s_1419c2e80_33 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    sub_1419c2eb0(((struct class_14663d2d0 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_32); return;
}

void sub_1419c2eb0(struct s_1419c2ec0_0 *a1, uint32_t a2)
{
    sub_1419c2ec0(a1, a2); return;
}

void sub_1419c2ec0(struct s_1419c2ec0_0 *a1, uint32_t a2)
{
    struct class_14663bde0 *v1;
    uint32_t v2;
    uint8_t local_68[77];

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    sub_140eaf3a0(((struct s_140ead6a0_1 *)(local_68)), ((void *)(v1->vt->vf15__purecall(v1, a1))));
    v2 = a2 & 0xffffff;
    *(uint32_u *)&local_68[64] = ((uint32_t)*(uint8_t *)&local_68[67] << 24) | v2;
    *(uint8_t *)&local_68[76] = *(uint8_t *)&local_68[76] | 1;
    sub_140ead580(((struct class_146632c30 *)(a1->f0xe0_64)), ((struct s_140eaede0_1 *)(local_68)), 0, 0xffffffffffffffff);
    sub_140eaf5d0(((struct s_140ead6a0_1 *)(local_68)), ((struct s_140ead6a0_1 *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe0_64 + 16) + 56))));
    *(uint32_u *)&local_68[64] = ((uint32_t)*(uint8_t *)&local_68[67] << 24) | v2;
    *(uint8_t *)&local_68[76] = *(uint8_t *)&local_68[76] | 1;
    sub_140ead6a0(((struct class_146632c50 *)(*(uint64_u *)(a1->f0xe0_64 + 16))), ((struct s_140ead6a0_1 *)(local_68)));
    a1->f0xfe_8 = a1->f0xfe_8 | 1;
    sub_140eb5080(a1);
    sub_140eaf320(((struct s_140eaf320_0 *)(local_68)));
    return;
}

struct class_1463c5db0 *class_1463d8060__vf6(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_1419c2f80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463c5db0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463c5db0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463c5db0 *)(v10))->ctor(a2, a3);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463c5db0 *class_1463c5db0::ctor(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463c5260 *)((struct class_1463c5260 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463c5db0_vtbl *)((void *)&g_1463c5db0));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 1912)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x790_32 = 0;
    }
    this->f0x794_8 = 0;
    this->f0x798_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1948) = 0;
    this->f0x7ac_32 = 0x7f800001;
    *(uint128_t *)(((char *)((void *)this)) + 1968) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x114;
    if ((*(uint8_t *)&g_14a955032 & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x100000);
    }
    if ((*(uint8_t *)&g_14a9550b2 & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x100000);
    }
    this->f0xc4_32 = (this->f0xc4_32 & 0xfffffcbf) | 0x240;
    this->f0x770_8 = 0;
    return this;
}

void sub_1419c3130(struct s_1419c3130_0 *a1, uint64_t a2)
{
    struct s_1419c3130_32 *v1;
    struct s_1419c3130_33 *v2;
    uint16_t v3;
    void *v4, *v6, *v8;
    uint64_t v5;
    int64_t v7;

    if ((uint8_t)sub_140445480(a1->f0x9c_32) == 0) {
        v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499ab1f0));
        if (v1->f0xc_32 == v1->f0x10_32) {
            return;
        }
    }
    v2 = ((struct s_1404ae1e0_32 *)(*(ptr_u *)&g_1492c7410));
    v3 = v2->f0x80_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x78_64;
    v5 = v3;
    v6 = v4;
    v7 = v3;
    do {
        v5 = v5 >> 1;
        v8 = ((char *)(v6)) + v5 * 112;
        if (*(uint32_u *)v8 <= 0xa7af5cdc) {
            v5 = ~v5 + v7;
            v6 = ((char *)(v8)) + 112;
        }
        v7 = v5;
    } while (v7 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v3 * 112 || *(uint32_u *)v6 != 0xa7af5cdd) {
        return;
    }
    sub_1419c31e0(((struct s_1419c31e0_0 *)(sub_1419c3240(a1))), ~a2); return;
}

void sub_1419c31e0(struct s_1419c31e0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a1->f0xe0_64 = a2 & 0x7ffffffffffff;
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 24;
        v3 = (uint64_t)v1 << 3;
        do {
            sub_1452a2430(v2);
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        a1->f0x14_32 = 0;
        a1->f0x9c_32 = 0;
    }
    sub_141ba8ae0(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38))); return;
}

void *sub_1419c3240(struct s_1419c3240_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    struct s_1419c3240_33 *v3;
    void *v4, *v5;

    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 63) << 1));
    if (__builtin_expect(!!(v2 != 0xffff), 0)) {
        v3 = ((struct s_1419c3240_33 *)(*(ptr_u *)&g_14abbeee8));
        v4 = (void *)v3->f0x3f0_64;
        if (v4 != NULL) {
            return ((char *)(v4)) + v2 * v3->f0x3f8_64;
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 504);
    return ((void *)(VCALL(v5, 1)(v5, a1, v1, 0)));
}

uint64_t sub_1419c32b0(void *a1, uint64_t a2, uint32_t a3, struct class_1463778b0 *a4)
{
    struct s_1419c32b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1419c32b0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 63) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 1008) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab1f0));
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
                a4 = ((struct class_1463778b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_1463778b0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1f0));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 63) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_1463778b0 *class_1463778b0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1463778b0_vtbl *)((void *)&g_1463778b0));
    this->f0x10_64 = 16;
    this->f0x98_64 = 16;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xe0_64 = 0;
    }
    return this;
}

struct class_14652f5c0 *sub_1419c3460(void)
{
    struct class_14652f5c0 *v1;

    v1 = (struct class_14652f5c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_14652d750 *)((struct class_14652d750 *)v1))->ctor();
        v1->vt = ((struct class_14652f5c0_vtbl *)((void *)&g_14652f5c0));
    }
    return v1;
}

struct class_14652d750 *class_14652d750::ctor()
{
    ((struct class_14652d710 *)((struct class_14652d710 *)this))->ctor();
    this->vt = ((struct class_14652d750_vtbl *)((void *)&g_14652d750));
    this->f0x48_32 = 0;
    this->f0x4c_64 = 0xbf800000bf800000;
    this->f0x54_32 = 0xbf800000;
    this->f0x58_16 = 0;
    this->f0x5c_64 = 0x4000000040000000;
    *(uint64_u *)(((char *)((void *)this)) + 100) = 0x9c4000009c4;
    *(uint64_u *)(((char *)((void *)this)) + 108) = 0xc00000001;
    return this;
}

struct class_14652d710 *class_14652d710::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14652d710_vtbl *)((void *)&g_14652d710));
    this->f0x8_64 = 0;
    this->f0x10_64 = 0x1d44459b;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 36) = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x34_32 = 0;
    }
    this->f0x38_16 = 0;
    this->f0x40_64 = 0;
    this->f0x20_32 = 0;
    return this;
}

int8_t class_14619f590::vf26()
{
    struct class_1461b4fa0 *v1;
    struct s_1419c35d0_32 *v2;
    uint8_t v3;
    uint32_t local_18;
    uint32_t local_14;

    ((struct class_146310470 *)((struct class_146310470 *)this))->vf26();
    sub_1419c3690(&local_18);
    if (sub_140c80c30(((struct s_140669d40_32 *)(this->f0x78_64)), local_18) == 0) {
        v1 = (struct class_1461b4fa0 *)sub_144f97130(208);
        ((struct class_1461b4fa0 *)(v1))->ctor();
        v1->f0x38_32 = this->f0x134_32;
        sub_1419c36b0(((struct s_14050c330_0 *)(this)), ((struct class_1461aa0e0 *)(v1)));
    }
    sub_1419c3690(&local_14);
    v2 = (struct s_1419c35d0_32 *)sub_140c80c30(((struct s_140669d40_32 *)(this->f0x78_64)), local_14);
    sub_140c1b970(((char *)((void *)v2)) + 184, ((void *)(this->f0x1c0_64)));
    sub_1419c36a0(((struct s_1400bf940_16 *)(v2)), this->f0x1c8_32);
    v2->f0xcd_8 = this->f0x1cc_8;
    v2->f0xce_8 = this->f0x1cd_8;
    v3 = this->f0x1ce_8;
    v2->f0xcf_8 = v3;
    return v3;
}

void sub_1419c3690(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468642f8;
    return;
}

void sub_1419c36a0(struct s_1419c36a0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x58_32 == a2), 0)) {
        return;
    }
    a1->f0x58_32 = a2;
    sub_1457f9900(a1); return;
}

void sub_1419c36b0(struct s_1419c36b0_0 *a1, struct s_14066abb0_1 *a2)
{
    sub_14105b9c0(a1);
    sub_14105bb00(((struct s_140669d40_32 *)(a1->f0x78_64)), a2); return;
}

struct class_1461b4fa0 *class_1461b4fa0::ctor()
{
    ((struct class_1461b4740 *)((struct class_1461b4740 *)this))->ctor();
    this->vt = ((struct class_1461b4fa0_vtbl *)((void *)&g_1461b4fa0));
    this->f0x8_64 = (uint64_t)&g_1461b5050;
    this->f0x10_64 = (uint64_t)&g_1461b5060;
    this->f0x18_64 = (uint64_t)&g_1461b5070;
    this->f0x20_64 = (uint64_t)&g_1461b5080;
    this->f0x28_64 = (uint64_t)&g_1461b5090;
    ((struct class_146568950 *)((struct class_146568950 *)((uint64_t)this + 96)))->ctor();
    this->f0xb8_64 = 0;
    sub_144daa2b0(((char *)((void *)this)) + 192);
    this->f0xc8_64 = 0;
    return this;
}

struct class_146568950 *class_146568950::ctor()
{
    void *v1;
    uint64_t local_18;

    this->f0x8_64 = 0xffffffffffffffff;
    this->f0x10_32 = 0;
    v1 = ((char *)((void *)this)) + 40;
    this->vt = ((struct class_146568950_vtbl *)((void *)&g_146568950));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    local_18 = (uint64_t)"TIMELINE";
    sub_144dac8f0(v1, &local_18, 32);
    sub_1454f9210(v1);
    this->f0x48_64 = 0;
    sub_144daa2b0(((char *)((void *)this)) + 80);
    return this;
}

struct class_1461b4740 *class_1461b4740::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b4740_vtbl *)((void *)&g_1461b4740));
    this->f0x8_64 = (uint64_t)&g_1461a2320;
    this->f0x10_64 = (uint64_t)&g_1461aa310;
    this->f0x18_64 = (uint64_t)&g_1461aa320;
    this->f0x20_64 = (uint64_t)&g_1461aa330;
    this->f0x28_64 = (uint64_t)&g_1461aa340;
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)((uint64_t)this + 64)))->ctor();
    this->f0x58_32 = 0xffffffff;
    return this;
}

void sub_1419c3840(uint64_t a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1474f7688)));
    v1 = *(uint32_u *)&g_1474f76ac;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1474f7688))); return;
    }
    v2 = *(ptr_u *)&g_1474f76b0;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != a1) {
        if (v4 == 8) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1474f7688))); return;
        }
        v3 = ((char *)(v3)) + 8;
        v4 = v4 - 8;
    }
    sub_1422db470(((uint64_t)v3 - (uint64_t)v2) >> 3);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1474f7688))); return;
}

void class_146399310::vf51(struct s_140b2eed0_1 *a2)
{
    uint32_t v1, v3, v4, v11;
    struct s_1419c38a0_32 *v2;
    void *v5, *v6, *v7;
    struct s_140872980_1 *v8;
    uint64_t v9, v14;
    struct s_1419c3a00_0 *v10;
    struct s_1419c38a0_34 *v12;
    struct s_1419c38a0_35 *v13;
    struct s_1419c38a0_36 *v15;

    sub_140b2eed0(this, a2, *(uint32_u *)&g_149e44914, *(uint32_u *)&g_149e44918);
    v1 = a2->f0x58_32;
    if (v1 == 0x1ffff) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf51(a2); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf51(a2); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf51(a2); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf51(a2); return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    if (__builtin_expect(!!((*(uint8_t *)(sub_144e59150(*(uint32_u *)v7) + 61) & 0x10) != 0), 0)) {
        v8 = (struct s_140872980_1 *)sub_142f406b0(this);
        if (v8 != NULL) {
            v9 = ((uint64_t)(sub_144edb7b0(*(uint32_u *)v7)));
            if (v9 != 0) {
                sub_1458682b0(((struct s_14081c390_0 *)(v9 + 7024)), 3, v8, 0);
            }
        }
    }
    if (this->f0xb238_32 == 0) {
        v10 = ((struct s_1408fe830_33 *)(*(ptr_u *)&g_14aab7e58));
        if (v10 != NULL) {
            sub_1419c3a00(((struct class_1461dd630 *)(v10)), v6);
        }
    }
    v11 = *(uint32_u *)v7;
    v12 = (struct s_1419c38a0_34 *)sub_144dd7540(v11);
    if (v12 == NULL) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf51(a2); return;
    }
    v13 = (struct s_1419c38a0_35 *)v12->f0x898_64;
    if (v13 == NULL) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf51(a2); return;
    }
    v14 = ((uint64_t)(sub_144db6340(v13->f0x9c_32)));
    if (v14 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1401a2a90(((void *)(v14 + 1664)), 0x41f5c8c8) != 0), 0)) {
            v15 = (struct s_1419c38a0_36 *)sub_141460980(v11);
            if (v15 != NULL) {
                v15->f0x11_8 = v15->f0x11_8 | 0x10;
            }
        }
    }
    ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf51(a2); return;
}

void sub_1419c3a00(struct class_1461dd630 *a1, void *a2)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    if (a1->f0x4f0_32 != 48) {
        *(ptr_u *)local_30 = a1;
        *(ptr_u *)&local_30[8] = a2;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_14243f570;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

void class_146398d60::vf51(struct s_140b2eed0_1 *a2)
{
    struct s_1419c3b10_0 *v1;
    uint32_t v2, v4, v5;
    struct s_1419c3a60_32 *v3;
    void *v6, *v7;

    this->sub_1419c3b60(a2);
    v1 = (struct s_1419c3b10_0 *)this->f0x2ab8_64;
    if (v1 != NULL) {
        sub_1419c3b10(v1, this, a2);
    }
    v2 = a2->f0x58_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL && this->f0x2a48_64 == 0) {
        v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
        if (*(int8_t *)(sub_144e59150(*(uint32_u *)(((char *)(v7)) + 156)) + 60) < 0) {
            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 0x2a40)), ((struct s_1400016d0_33 *)(v7))); return;
        }
    }
    return;
}

void sub_1419c3b10(struct s_1419c3b10_0 *a1, struct class_146398d60 *a2, struct s_1419c3b10_2 *a3)
{
    uint32_t v1;
    void *v2;

    v1 = a3->f0x84_32;
    v2 = (void *)sub_14165e650(a1, v1, a3->f0x40_32);
    if (v2 != NULL) {
        sub_142f23cc0(v2, a2, v1);
    }
    a3->f0x9c_32 = a1->f0x104_32;
    return;
}

void class_146398d60::sub_1419c3b60(void *a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = this->f0x20_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = 0;
        do {
            if (((uint64_t)(sub_1454382e0(v2, v1, v3))) == (uint64_t)a2) {
                return;
            }
            v4 = v3 + 1;
            v3 = v4;
        } while (v1 != v3);
    }
    if (__builtin_expect(!!(v1 == this->f0x22_16), 0)) {
        sub_1456cf170(((struct s_1417c4350_0 *)(((char *)((void *)this)) + 24)), (uint64_t)v1 + 16, v1);
        v5 = this->f0x20_16;
    } else {
        v5 = v1;
    }
    v6 = (void *)this->f0x18_64;
    this->f0x20_16 = v5 + 1;
    *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = a2;
    return;
}

uint64_t sub_1419c3bd0(struct s_1419c3bd0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (__builtin_expect(!!(v2 <= v1 && v2 + 0x1fffff >= v1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_1419c3c50(((struct s_1419c3c50_0 *)(v1 + 8)));
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_1419c3c50(struct s_1419c3c50_0 *a1)
{
    uint32_t v1, v2, v6, v11;
    struct s_1419c3c50_33 *v3;
    struct s_1419c3c50_35 *v4;
    struct s_1419c3c50_36 *v5, *v7;
    uint64_t v8, v9, v13, v14;
    void *v10;
    struct s_1419c3c50_34 *v12;
    uint32_t local_1c;

    v1 = *(uint32_u *)(a1->f0x18_64 + 24);
    v2 = v1 != -1 ? v1 : 0x80000013;
    sub_144f61f00(&local_1c);
    v3 = (struct s_1419c3c50_33 *)sub_144f61f30(local_1c);
    if (__builtin_expect(!!((int32_t)v2 > -1), 0)) {
        v4 = (struct s_1419c3c50_35 *)a1->f0x20_64;
        v5 = (struct s_1419c3c50_36 *)v4->f0x148_64;
        v6 = v4->f0x144_32;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v7 = v5;
        } else {
            v8 = v6;
            v7 = v5;
            do {
                v9 = v8 >> 1;
                v10 = ((char *)((void *)v7)) + ((v9 + (v8 & 0xfffffffffffffffe)) << 3);
                v11 = *(uint32_u *)(((char *)(v10)) + 20);
                v8 = v11 > v2 ? v9 : ~v9 + v8;
                v7 = (struct s_1419c3c50_36 *)(v11 <= v2 ? (uint64_t)v10 + 24 : (uint64_t)v7);
            } while ((int64_t)v8 > 0);
        }
        if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v6 * 24) {
            v12 = NULL;
        } else {
            v13 = v2 - v7->f0x10_32;
            v12 = (struct s_1419c3c50_34 *)(*(uint64_u *)(v7->f0x0_64 + 48) + ((v13 << 7) + (v13 << 3)));
            if ((int32_t)v12->f0x6c_32 <= -1) {
                v12 = ((struct s_140064f50_34 *)(*(ptr_u *)(((char *)(sub_143345820(((uint64_t)(v12))))) + 8)));
            }
        }
    } else if ((v2 >> 30) & 1) {
        v12 = (struct s_1419c3c50_34 *)sub_1414a2270(v2);
    } else {
        v14 = v2 & 0x3fffffff;
        v12 = ((struct s_140064f50_34 *)(((char *)((void *)&g_14abc3cb0)) + ((v14 << 7) + (v14 << 3))));
    }
    return sub_14088a550(((struct s_14088a560_0 *)(v3->f0x2a8_64)), v12, 0);
}

int8_t sub_1419c3d70(struct s_1419c3d70_0 *a1, struct s_1419c3d70_1 *a2, void *a3, void *a4, uint8_t a5)
{
    struct s_1419c46a0_0 *v1;
    uint8_t v2;
    uint32_t v3, v4;
    uint128_t v5, v6, v7, v8, v9;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 == NULL || a1->f0xf80_64 == 0) {
        return 0;
    }
    v1 = (struct s_1419c46a0_0 *)a1->f0x8_64;
    v2 = a5;
    local_ac = 0;
    local_b0 = 0;
    sub_1419c46a0(v1, ((struct s_1400b2bd0_32 *)(a2->f0x28_64)), &local_ac, &local_b0);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_1440f70f0(a1, &local_a8);
    } else {
        sub_1419c4180(a1, &local_a8);
    }
    v3 = local_b0;
    v4 = local_ac;
    v5 = local_a8;
    local_68 = 0;
    local_78 = *(uint128_t *)a4;
    local_88 = *(uint128_t *)a3;
    local_98 = v5;
    ((void (*)(FD_ANYARGS))sub_1419c3eb0)(a1, a2, &local_88, &local_78, &local_98, v4, v3, &local_68,   &v6);
    v7 = v_fsub32x4(v5, local_68);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    return as_f32((uint32_t)v6) * as_f32((uint32_t)v6) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
}

void sub_1419c3eb0(struct s_1419c3eb0_0 *a1, struct s_1419c4000_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    float v15, v16;

    v1 = a7;
    v2 = a6;
    v3 = *(uint128_t *)a3;
    v4 = v_fsub32x4(*(uint128_t *)a4, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a5, v3), v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v10 = rcpps(v9);
    v11 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v9) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a8 = v_fmuladd32x4(v11, v4, v3);
    v12 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    sub_1419c4000(((struct class_1462e6510 *)(a1->f0x8_64)), a2, v11, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32), v2, v1);
    return;
}

float sub_1419c4000(struct s_1419c4000_0 *a1, struct s_1419c4000_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v7, v8, v9, v10, v15, v16, v17, v18;
    uint8_t v3;
    struct s_1419c4000_32 *v4;
    struct s_1419c4000_33 *v5;
    struct s_1419c4000_34 *v6;
    struct s_1419c4000_35 *v11;
    int32_t v12;
    struct s_1419c4000_38 *v13;
    struct s_1419c4000_36 *v14;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    if (a1 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1419c4000_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_1419c4000_33 *)v4->f0x1e68_64;
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v3 = v5->f0x10_8;
            }
        }
    }
    v6 = (struct s_1419c4000_34 *)a2->f0x28_64;
    v7 = a4 * a3;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        v8 = v2;
        if (v3 != 0) {
            v9 = *(float_u *)&g_149e33e4c;
        } else {
            v9 = *(float_u *)&g_149e33e48;
        }
        v10 = v7 / f32_max_x86(v9, 0.01f);
        return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), v8 - v1, v1);
    }
    v11 = (struct s_1419c4000_35 *)v6->f0x28_64;
    if (v11 == NULL) {
        v8 = v2;
        if (v3 != 0) {
            v9 = *(float_u *)&g_149e33e4c;
        } else {
            v9 = *(float_u *)&g_149e33e48;
        }
        v10 = v7 / f32_max_x86(v9, 0.01f);
        return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), v8 - v1, v1);
    }
    v12 = a2->f0x14_32;
    if (__builtin_expect(!!(v12 == -1 || v12 >= v11->f0x118_16), 1)) {
        v13 = NULL;
    } else {
        v14 = ((struct s_1419c4000_36 *)(*(ptr_u *)(v11->f0x110_64 + ((uint64_t)v12 << 3))));
        if (v14 == NULL) {
            v13 = NULL;
        } else {
            v13 = ((struct s_1400c0460_34 *)(*(ptr_u *)(v14->f0x10_64 + 232)));
        }
    }
    v15 = *(float_u *)((v13 != NULL ? (uint64_t)v13 : v11->f0x10_64 + 404) + 68);
    if (!(v15 > 0.0f) || !(v7 > v15)) {
        v8 = v2;
        if (v3 != 0) {
            v9 = *(float_u *)&g_149e33e4c;
        } else {
            v9 = *(float_u *)&g_149e33e48;
        }
        v10 = v7 / f32_max_x86(v9, 0.01f);
        return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), v8 - v1, v1);
    }
    v16 = v7 - v15;
    if (v16 != 0.0f) {
        v17 = v16 * 0.4f;
        v18 = as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17)));
    } else {
        v18 = 0.0f;
    }
    v8 = f32_fma(v18, v1 - v2, v2);
    if (v3 != 0) {
        v9 = *(float_u *)&g_149e33e4c;
    } else {
        v9 = *(float_u *)&g_149e33e48;
    }
    v10 = v7 / f32_max_x86(v9, 0.01f);
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), v8 - v1, v1);
}

void sub_1419c4180(struct s_1419c4180_0 *a1, void *a2)
{
    uint32_t v1, v2, v9;
    void *v3, *v4, *v57;
    struct s_1419c4180_33 *v5;
    struct s_1419c4180_35 *v6;
    uint16_t v7, v8, v24, v25;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v27, v28, v29, v30, v31, v32,
        v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68;
    struct s_1419c4180_36 *v18;
    struct s_1419c4180_38 *v19;
    uint64_t v26, v34;

    v1 = a1->f0x1038_32;
    if (v1 != 0) {
        v2 = (uint16_t)v1;
        v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v4 = ((char *)(v3)) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(((char *)(v4)) + 8) == (uint16_t)(v1 >> 16)) {
            v5 = ((struct s_1419c4180_33 *)(*(ptr_u *)v4));
            if (v5 != NULL) {
                v6 = ((struct s_140039400_35 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
                if (v6 != NULL) {
                    if (v6->f0x10_8 == 6) {
                        v7 = a1->f0x103c_16;
                        if (v7 != 0xfffe) {
                            v8 = (uint16_t)sub_1403dc2f0(v5, v7);
                            if (v8 == 0xffff || v8 >= v6->f0x9a_16 || *(uint64_u *)(v6->f0x70_64 + ((uint64_t)v8 << 3)) == 0) goto L_1419c4315;
                            v9 = a1->f0x1038_32;
                            v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                            if (*(uint16_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v9 << 4) + 8) != (uint16_t)(v9 >> 16)) {
                                v10 = 0;
                                v11 = 0x3f800000;
                                v12 = 0x3f80000000000000;
                                v13 = u128(0x3f800000, 0x0);
                                v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v15 = a1->f0x1090_32;
                                v16 = a1->f0x1094_32;
                                v17 = a1->f0x1098_32;
                                *(uint128_t *)a2 = v_fmuladd32x4(v13, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v10))));
                                return;
                            }
                            v2 = (uint16_t)v9;
                        }
                    }
                    v18 = ((struct s_1419c4180_36 *)(*(ptr_u *)(((char *)(v3)) + (v2 << 4))));
                    if (v18 == NULL) {
                        v10 = 0;
                        v11 = 0x3f800000;
                        v12 = 0x3f80000000000000;
                        v13 = u128(0x3f800000, 0x0);
                        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v15 = a1->f0x1090_32;
                        v16 = a1->f0x1094_32;
                        v17 = a1->f0x1098_32;
                        *(uint128_t *)a2 = v_fmuladd32x4(v13, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v10))));
                        return;
                    }
                    v19 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v18->f0x8_64 + 32)));
                    if (__builtin_expect(!!(v19 == NULL), 1)) {
                        v20 = 0x3f800000;
                        v21 = 0x3f80000000000000;
                        v22 = u128(0x3f800000, 0x0);
                        v23 = 0;
                    } else if (v19->f0x10_8 != 6) {
                        v20 = 0x3f800000;
                        v21 = 0x3f80000000000000;
                        v22 = u128(0x3f800000, 0x0);
                        v23 = 0;
                    } else {
                        v24 = a1->f0x103c_16;
                        if (v24 != 0xfffe) {
                            v25 = (uint16_t)sub_1403dc2f0(v18, v24);
                            if (v25 == 0xffff) {
                                v20 = 0x3f800000;
                                v21 = 0x3f80000000000000;
                                v22 = u128(0x3f800000, 0x0);
                                v23 = 0;
                            } else if (v25 >= v19->f0x9a_16) {
                                v20 = 0x3f800000;
                                v21 = 0x3f80000000000000;
                                v22 = u128(0x3f800000, 0x0);
                                v23 = 0;
                            } else {
                                v26 = v19->f0x78_64 + ((uint32_t)v25 << 6);
                                v20 = *(uint128_t *)v26;
                                v21 = *(uint128_t *)(v26 + 16);
                                v22 = *(uint128_t *)(v26 + 32);
                                v23 = *(uint128_t *)(v26 + 48);
                            }
                        } else {
                            v20 = 0x3f800000;
                            v21 = 0x3f80000000000000;
                            v22 = u128(0x3f800000, 0x0);
                            v23 = 0;
                        }
                    }
                    v27 = *(uint128_t *)(((char *)((void *)v18)) + 128);
                    v28 = *(uint128_t *)(((char *)((void *)v18)) + 80);
                    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v27);
                    v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v32 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31);
                    v33 = v_fround_rtz32x4(v_fmul32x4(v30, v32));
                    v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
                    v35 = ((uint128_t)v34 << 64) | v34;
                    v36 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v35, 0, 1, 2, 4);
                    v37 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = rsqrtps(v39);
                    v41 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v18)) + 96), 4, 5, 6, 3);
                    v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
                    v43 = rcpps(v42);
                    v44 = v_select32x4(v_fcmp_oeq32x4(v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43));
                    v45 = v_fmul32x4(v20, v44);
                    v46 = v_fmul32x4(v21, v44);
                    v47 = v_fmul32x4(v44, v22);
                    v48 = (uint32_t)v45;
                    v49 = (uint32_t)v46;
                    v50 = (uint32_t)v47;
                    v51 = (uint32_t)v23;
                    v52 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v18)) + 112), 4, 5, 6, 3);
                    v53 = v_fmuladd32x4(v52, v_shuffle32x4(v23, v23, 2, 2, 2, 2), v_fmuladd32x4(v41, v_shuffle32x4(v23, v23, 1, 1, 1, 1), v_fmuladd32x4(v28, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v36)));
                    v54 = v_shuffle32x4(v53, v35, 0, 1, 2, 4);
                    v55 = v_fround_rtz32x4(v_fmul32x4(v54, v32));
                    v56 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
                    v10 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v36), 0, 1, 2, 7);
                    v11 = v_fmuladd32x4(v52, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v28)));
                    v12 = v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
                    v13 = v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
                    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v15 = a1->f0x1090_32;
                    v16 = a1->f0x1094_32;
                    v17 = a1->f0x1098_32;
                    *(uint128_t *)a2 = v_fmuladd32x4(v13, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v10))));
                    return;
                }
            }
        }
    }
L_1419c4315:
    v57 = (void *)a1->f0xf80_64;
    if (v57 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 4208);
        return;
    }
    v58 = a1->f0x1080_32;
    v59 = *(uint128_t *)(((char *)(v57)) + 112);
    v60 = a1->f0x1084_32;
    v61 = a1->f0x1088_32;
    v62 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v63 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)(((char *)(v57)) + 96), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)(((char *)(v57)) + 80), v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)(((char *)(v57)) + 64), v59)));
    v64 = v_shuffle32x4(v63, v59, 0, 1, 2, 7);
    v65 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v62, v62), v64));
    v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
    v67 = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v59), 0, 1, 2, 7);
    v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v67);
    return;
}

void sub_1419c46a0(struct s_1419c46a0_0 *a1, struct s_1419c46a0_1 *a2, void *a3, void *a4)
{
    struct s_1419c46a0_32 *v1;
    int32_t v2, v18, v34, v40, v48, v70, v85, v99, v136;
    void *v3, *v5, *v6, *v7, *v97, *v114, *v115;
    uint128_t v4, v10, v11, v12, v16, v17, v20, v21, v22, v36, v42, v52, v54, v56, v57, v58, v59, v60,
        v61, v64, v67, v74, v75, v76, v79, v80, v87, v88, v89, v90, v91, v92, v93, v98, v101, v102, v116,
        v117, v118, v120, v122, v123, v127, v128, v131, v132, v139, v140, v141;
    struct s_1419c46a0_33 *v8;
    int8_t v9, v19, v31, v32, v35, v39, v41, v43, v44, v45, v46, v47, v53, v68, v81, v95, v138;
    float v13, v14, v15, v23, v24, v25, v33, v50, v62, v63, v66, v69, v73, v77, v78, v100, v109, v110,
        v112, v119, v124, v125, v126, v129, v130, v133, v142, v143, v144, v145, v146, v147, v148;
    struct s_1419c46a0_36 *v26;
    struct s_1419c46a0_38 *v27, *v108;
    struct s_1419c46a0_37 *v28;
    uint64_t v29, v30, v49, v51, v55, v84, v104, v106, v107, v111, v113, v121, v137;
    struct s_1419c46a0_39 *v37;
    struct s_1419c46a0_40 *v38, *v82;
    bool v65, v103, v105;
    struct s_1419c46a0_43 *v71;
    uint16_t v72;
    struct s_1419c46a0_45 *v83;
    struct s_1419c46a0_47 *v86;
    struct s_1419c46a0_49 *v94;
    struct s_1419c46a0_51 *v96;
    struct s_1419c46a0_52 *v134;
    struct s_1419c46a0_53 *v135;
    uint32_t local_114;
    uint8_t local_110[8];
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1419c46a0_32 *)a2->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v2) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14527f5c0(a1, 0, 0, 1) == 0), 1)) {
        if ((uint8_t)sub_144f92d40(sub_145073c10(), 0, 0) == 0) {
            v3 = (void *)v1->f0xc0_64;
            if (v3 == NULL) {
                v4 = 0;
                goto L_b11;
            }
            v5 = ((char *)(v3)) + 12;
            v6 = ((char *)(v3)) + 16;
            goto L_b9;
        }
    }
    v7 = (void *)v1->f0xc0_64;
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        v4 = 0;
        goto L_b11;
    }
    v5 = ((char *)(v7)) + 20;
    v6 = ((char *)(v7)) + 24;
L_b9:
    v4 = v_shuffle32x4((uint128_t)*(uint32_u *)v5, (uint128_t)*(uint32_u *)v6, 0, 4, 2, 3);
L_b11:
    v8 = (struct s_1419c46a0_33 *)sub_144e58980(v2);
    if (v8 == NULL) {
        v9 = a1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v9, v2, local_108) == 0) {
            v10 = 0;
        } else {
            v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_108 << 4));
        }
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v15 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32)));
        v16 = *(uint64_u *)&g_149e33e78;
        v17 = *(uint64_u *)&g_149e33e70;
        v18 = as_u32(f32_min_x86(v15 / *(float_u *)&g_149e33e80, 1.0f));
    } else {
        v19 = v8->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v19, v8->f0x9c_32, local_108) == 0) {
            v20 = 0;
        } else {
            v20 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v19 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_108 << 4));
        }
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        v24 = as_f32(rsqrtss(as_u32(v23)));
        v25 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v23), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23), 0, 32)));
        v16 = *(uint64_u *)&g_149e33e8c;
        v17 = *(uint64_u *)&g_149e33e84;
        v18 = as_u32(f32_min_x86(v25 / *(float_u *)&g_149e33e94, 1.0f));
    }
    v26 = (struct s_1419c46a0_36 *)sub_144da6540(v2);
    if (v26 == NULL) {
        *(uint64_u *)&local_108[16] = 0;
        v27 = NULL;
        v28 = NULL;
    } else {
        v28 = (struct s_1419c46a0_37 *)v26->f0x10b0_64;
        if (v28 == NULL) {
            *(uint64_u *)&local_108[16] = 0;
            v27 = NULL;
            v28 = NULL;
        } else {
            v27 = (struct s_1419c46a0_38 *)v28->f0xf80_64;
            *(uint64_u *)&local_108[16] = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
        }
    }
    v29 = sub_144ef6280(v2);
    if (__builtin_expect(!!(v29 == 0), 0)) {
        v30 = __clobbered_rcx;
    } else {
        if ((*(uint8_t *)(v29 + 138) & 0x20) != 0) {
            v30 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        } else {
            v30 = (__clobbered_rcx & 0xffffffffffffff00) | ((*(uint8_t *)(v29 + 278) & 0x20) >> 5);
        }
        if (v27 != NULL && (uint8_t)v30 != 0) {
            v31 = v27->f0x30_8;
            if (v31 != 4) {
                v32 = v31;
                goto L_b31;
            }
            *(uint32_u *)a3 = 0x3e800000;
            v33 = 1.0f;
            *(float_u *)a4 = v33;
            return;
        }
    }
    if (v27 == NULL) {
        local_114 = 0;
        v34 = v2;
        v35 = 0;
        goto L_b35;
    }
    v32 = v27->f0x30_8;
L_b31:
    local_114 = (v30 & 0xffffffffffffff00) | 1;
    if (v32 != 3) {
        v34 = v2;
        v35 = 0;
    } else {
        v35 = (int32_t)sub_1416b2240(((struct s_1400016d0_33 *)(a1)), v27, v1, 0, 0, 0, 0) > 2;
        v34 = a1->f0x9c_32;
    }
L_b35:
    v36 = v18;
    v37 = (struct s_1419c46a0_39 *)sub_144d9f7c0(v34);
    if (v37 == NULL) {
        v38 = (struct s_1419c46a0_40 *)__clobbered_rcx;
        v39 = 0;
    } else {
        v38 = (struct s_1419c46a0_40 *)v37->f0x1e68_64;
        if (v38 == NULL) {
            v39 = 0;
        } else {
            v39 = v38->f0x10_8;
        }
    }
    v40 = local_114;
    if (*(uint8_t *)&local_108[16] == 0) {
        v41 = 0;
    } else {
        v41 = (v28->f0xfe5_8 & 4) >> 2;
    }
    v42 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fsub32x4(v16, v17), v17), v4);
    if ((v39 & (uint8_t)v40) != 1) {
        v43 = v35;
        v44 = v41;
    } else {
        v43 = v35 | v41;
        v44 = v27->f0x30_8 == 2;
    }
    if ((v43 | v44) != 0) {
        v45 = v40;
    } else {
        if ((uint8_t)v40 == 0) {
            v46 = 0;
            v45 = v40;
        } else {
            v47 = v27->f0x30_8;
            if (((uint32_t)28 >> ((uint32_t)v47 & 0x1f)) & 1) {
                v48 = v27->f0x9c_32;
                *(uint64_u *)&local_108[24] = v47;
                *(ptr_u *)local_110 = v37;
                v49 = sub_144e67180(v48);
                if (__builtin_expect(!!(((uint8_t)sub_144e67180(v34) & (uint8_t)v49) != 1), 0)) {
                    v46 = 0;
                } else {
                    v50 = *(float_u *)&g_149e33e30;
                    v51 = *(uint64_u *)&local_108[24];
                    if ((uint8_t)sub_144dd12a0((uint8_t)v51, v48, local_108) == 0) {
                        v52 = 0;
                    } else {
                        v52 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + (v51 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_108 << 4));
                    }
                    v53 = a1->f0x30_8;
                    if ((uint8_t)sub_144dd12a0(v53, v34, local_108) == 0) {
                        v54 = 0;
                        v55 = __clobbered_rcx;
                    } else {
                        v55 = (uint64_t)*(uint32_u *)local_108 << 4;
                        v54 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v53 << 3)) + 8) + v55);
                    }
                    v56 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                    v57 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                    v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v62 = as_f32(rsqrtss((uint32_t)v61));
                    v63 = as_f32(rsqrtss((uint32_t)v60));
                    v64 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v60)), 0, 32) & insert128(v60, as_u32(f32_fma(f32_fma(-0.5f, v63 * v63 * as_f32((uint32_t)v60), 0.5f), v63, v63) * as_f32((uint32_t)v60)), 0, 32);
                    v65 = v50 > as_f32((uint32_t)(insert128(v64, as_u32(as_f32((uint32_t)v64) - as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v61)), 0, 32) & insert128(v61, as_u32(f32_fma(f32_fma(-0.5f, v62 * v62 * as_f32((uint32_t)v61), 0.5f), v62, v62) * as_f32((uint32_t)v61)), 0, 32)))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v46 = v65;
                }
                v45 = local_114;
                v37 = ((struct s_1419c46a0_39 *)(*(ptr_u *)local_110));
            } else {
                v46 = 0;
                v45 = v40;
            }
        }
        if (v46 != 0) {
            v66 = *(float_u *)&g_1499aac18;
            if (*(float_u *)&g_149e33e34 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v66) ^ u128(0x8000000080000000, 0x8000000080000000))), v66)) {
                v42 = v_fmul32x4((uint128_t)*(uint64_u *)&g_149e33e68, v42);
            }
        }
    }
    if (v45 == 0) {
        v67 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v68 = v27->f0x30_8;
        if (((uint32_t)28 >> ((uint32_t)v68 & 0x1f)) & 1) {
            v69 = *(float_u *)&g_149e33ea8;
            v70 = v27->f0x9c_32;
            *(ptr_u *)local_110 = v37;
            if (v68 == 3) {
                v71 = (struct s_1419c46a0_43 *)sub_144dd7540(v70);
                if (v71 == NULL) {
                } else {
                    v72 = v71->f0x10_32;
                    if ((v72 >> 11) & 1 && v71->f0x8e8_64 != 0) {
                        v69 = *(float_u *)&g_149e33eb0;
                    } else {
                        if (v71->f0x898_64 != 0) {
                            v73 = *(float_u *)&g_149e33eac;
                        } else {
                            v73 = v69;
                        }
                        if (((uint8_t)v72 & 0x20) == 0) {
                            v73 = v69;
                        }
                        v69 = v73;
                    }
                }
            }
            if ((uint8_t)sub_144dd12a0(v68, v70, local_108) == 0) {
                v74 = 0;
            } else {
                v74 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v68 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_108 << 4));
            }
            v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)));
            v78 = as_f32(rsqrtss(as_u32(v77)));
            v79 = *(uint64_u *)&g_149e33e98;
            v80 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v77), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v78 * v78 * v77, -0.5f, 0.5f), v78, v78) * v77), 0, 32))) / v69, 1.0f));
            v37 = ((struct s_1419c46a0_39 *)(*(ptr_u *)local_110));
            v45 = local_114;
            v67 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)&g_149e33ea0, v79), v_shuffle32x4(v80, v80, 0, 0, 0, 0), v79);
        } else {
            v67 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
    }
    if (v37 == NULL) {
        v81 = 0;
    } else {
        v82 = (struct s_1419c46a0_40 *)v37->f0x1e68_64;
        if (v82 == NULL) {
            v81 = 0;
        } else {
            v81 = v82->f0x10_8;
        }
    }
    if (v45 == 0) {
        *(uint32_u *)local_110 = 0;
    } else if (v27->f0x30_8 != 2) {
        *(uint32_u *)local_110 = 0;
    } else {
        v83 = (struct s_1419c46a0_45 *)sub_144eb3750(v27->f0x9c_32);
        if (v83 != NULL) {
            if ((uint8_t)sub_144e238f0(v83->f0x9c_32) != 0) {
                *(uint32_u *)local_110 = 0;
                goto L_b87;
            }
        }
        v84 = sub_140dd5890(((struct s_1400016d0_33 *)(a1)), v27);
        v34 = a1->f0x9c_32;
        *(uint32_u *)local_110 = v84;
    }
L_b87:
    v85 = *(uint32_u *)(v1->f0x10_64 + 44);
    v86 = (struct s_1419c46a0_47 *)sub_144da6540(v34);
    if (((uint8_t)*(uint64_u *)&local_108[16] & ((*(uint32_u *)(v86->f0x10d0_64 + 24) == 3) | v81)) == 1) {
        if (v81 == 0) {
            if (v85 == 0xb7bbd827 || (uint8_t)*(uint32_u *)local_110 != 1) {
                v87 = *(uint32_u *)&g_149e33e50;
                v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
                v42 = v_fmul32x4(v88, v42);
            } else {
                v89 = *(uint64_u *)&g_149e33e58;
                v42 = v_fmul32x4(v89, v42);
            }
        } else if (v85 != 0xb7bbd827) {
            if (*(uint8_t *)local_110 == 0) {
                v90 = *(uint32_u *)&g_149e33e54;
                v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
                v42 = v_fmul32x4(v91, v42);
            } else {
                v92 = *(uint64_u *)&g_149e33e60;
                v42 = v_fmul32x4(v92, v42);
            }
        }
    }
    v93 = v_fmul32x4(v42, v67);
    v94 = (struct s_1419c46a0_49 *)sub_140c24aa0(((struct s_1400016d0_33 *)(a1)));
    if (__builtin_expect(!!(v94 == NULL), 1)) {
        if ((uint8_t)sub_145158560(v34, 1, 0) == 0) {
            v95 = local_114;
        } else {
            v96 = (struct s_1419c46a0_51 *)sub_1451585e0(a1->f0x9c_32);
            if (v96 == NULL) {
                v95 = local_114;
            } else {
                v97 = (void *)v96->f0x1340_64;
                if (v97 == NULL) {
                    v95 = local_114;
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_142789d10)(*(uint64_u *)v97,   &v98);
                    if (!(as_f32((uint32_t)v98) > 0.0f)) {
                        v99 = 0x3f666666;
                    } else {
                        v100 = f32_fma(as_f32((uint32_t)v98), -0.39999998f, 0.9f);
                        v99 = v_select32x4(insert128(v98, (uint32_t)-(int32_t)(v100 < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f666666, as_u32(f32_min_x86(0.9f, v100)), 0, 32));
                    }
                    v93 = v_fmul32x4(v_shuffle32x4((uint128_t)v99, (uint128_t)v99, 0, 0, 0, 0), v93);
                    v95 = local_114;
                }
            }
        }
    } else {
        v101 = *(uint32_u *)(v94->f0x60_64 + 196);
        v93 = v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v93);
        v95 = local_114;
    }
    v102 = v_shuffle32x4(v93, v93, 1, 1, 3, 3);
    v103 = v85 == 0xb7bbd827;
    v104 = (uint32_t)v81 << 3;
    v105 = (((uint8_t)*(uint32_u *)local_110 ^ 1) | v103) == 0;
    v106 = v105 ? v104 + 276 : 268;
    v107 = v105 ? v104 + 280 : 272;
    if (v95 == 0) {
        v108 = NULL;
    } else {
        v108 = v27->f0x30_8 == 3 ? v27 : NULL;
    }
    v109 = f32_min_x86(as_f32((uint32_t)v93), *(float_u *)(g_149e33da8 + v106));
    v110 = f32_min_x86(as_f32((uint32_t)v102), *(float_u *)(g_149e33da8 + v107));
    v111 = ((uint64_t)(sub_144edcc30(((struct s_1400016d0_33 *)(a1)), 0)));
    if (!(((v111 == 0) | (v108 == NULL)) != 0)) {
        v113 = sub_1416b2240(((struct s_1400016d0_33 *)(a1)), v108, ((void *)(v111)), 0, 0, 0, 0);
        v114 = ((char *)((void *)v27)) + 112;
        local_a8 = *(uint128_t *)v114;
        sub_144dc3790(&local_a8, local_108);
        v115 = ((char *)((void *)a1)) + 112;
        local_b8 = *(uint128_t *)v115;
        sub_144dc3790(&local_b8, &local_e8);
        if ((int32_t)v113 < 3) {
            v112 = *(float_u *)(g_149e33e38 + ((uint64_t)v103 << 3));
        } else {
            v116 = v_fsub32x4(*(uint128_t *)local_108, local_e8);
            v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
            v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
            if (!(42.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7))))) {
                v112 = *(float_u *)(g_149e33e38 + ((uint64_t)v103 << 3));
            } else if ((uint8_t)sub_1450a0e20(v108, 0) == 0) {
                v112 = *(float_u *)(g_149e33e38 + ((uint64_t)v103 << 3));
            } else {
                v119 = *(float_u *)(g_149e33e38 + ((uint64_t)v103 << 3));
                local_c8 = *(uint128_t *)v114;
                sub_144dc3790(&local_c8, local_108);
                local_d8 = *(uint128_t *)v115;
                sub_144dc3790(&local_d8, &local_98);
                v120 = v_fsub32x4(*(uint128_t *)local_108, local_98);
                v121 = sub_14061b860(3, 3);
                v122 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
                v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                v124 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)));
                v125 = as_f32(rsqrtss(as_u32(v124)));
                v126 = f32_fma(f32_fma(v125 * v125 * v124, -0.5f, 0.5f), v125, v125);
                v127 = insert128(0xbf000000, as_u32(v126), 0, 32);
                v128 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v124), 0, 32) & insert128(0xbf000000, as_u32(v126 * v124), 0, 32);
                v129 = as_f32((uint32_t)v128) + -1.5f;
                if (v129 != 0.0f) {
                    v130 = v129 * 0.2857143f;
                    v131 = ~insert128(v128, (uint32_t)-(int32_t)(v130 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v130)), 0, 32);
                    v132 = 0;
                } else {
                    v131 = 0;
                    v132 = 0x800000;
                }
                v112 = f32_fma(as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v121))(v131, 3, v132, v127)), v119 + -0.125f, 0.125f);
            }
        }
    } else {
        v112 = *(float_u *)(g_149e33e38 + ((uint64_t)v103 << 3));
    }
    *(float_u *)a3 = v112;
    v133 = *(float_u *)(g_149e33e3c + ((uint64_t)v103 << 3));
    *(float_u *)a4 = v133;
    v134 = (struct s_1419c46a0_52 *)sub_144dd7540(a1->f0x9c_32);
    if (v134 != NULL) {
        v135 = (struct s_1419c46a0_53 *)v134->f0x898_64;
        if (((v135 == NULL) | ((v134->f0x10_8 & 0x20) == 0)) == 0) {
            v136 = v135->f0x9c_32;
            v137 = sub_144eb3750(v136);
            if (((uint8_t)*(uint32_u *)local_110 | (v137 != (uint64_t)a1)) == 0) {
                v138 = v135->f0x30_8;
                if ((uint8_t)sub_144dd12a0(v138, v136, local_108) == 0) {
                    v139 = 0;
                } else {
                    v139 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v138 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_108 << 4));
                }
                v140 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
                v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                v142 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7)));
                v143 = as_f32(rsqrtss(as_u32(v142)));
                v144 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v142) & as_u32(f32_fma(f32_fma(v143 * v143 * v142, -0.5f, 0.5f), v143, v143) * v142)) + -5.0f;
                if (v144 != 0.0f) {
                    v145 = v144 * 0.14285715f;
                    v146 = as_f32((uint32_t)~(int32_t)-(int32_t)(v145 < 0.0f) & as_u32(f32_min_x86(1.0f, v145)));
                } else {
                    v146 = 0.0f;
                }
                v147 = *(float_u *)a3;
                *(float_u *)a3 = f32_fma(v146, f32_max_x86(0.5f, v147) - v147, v147);
                v148 = *(float_u *)a4;
                *(float_u *)a4 = f32_fma(v146, f32_max_x86(1.0f, v133) - v148, v148);
            }
        }
    }
    *(float_u *)a3 = v109 * *(float_u *)a3;
    v33 = v110 * *(float_u *)a4;
    *(float_u *)a4 = v33;
    return;
}

void class_1465f8e30::vf13(uint32_t a2, uint64_t a3)
{
    int32_t v1, v20, v33;
    uint64_t v2, v4, v11, v13, v14, v19, v26, v27, v28, v30, v32;
    int16_t v3, v7, v15, v17;
    struct s_1419c52e0_33 *v5;
    void *v6, *v8, *v10, *v16, *v18, *v21, *v29, *v31, *v34;
    struct s_1419c52e0_34 *v9;
    uint32_t v12, v24, v25;
    v256_t v22, v23, v35, v36;
    uint8_t local_d9;
    uint8_t local_d8[3];
    uint8_t local_d4[12];
    uint8_t local_c4[28];
    uint8_t local_a8[16];
    uint8_t local_98[84];

    *(uint32_u *)local_c4 = 0;
    local_d9 = 0;
    *(uint64_u *)&local_c4[20] = a3;
    *(uint128_t *)local_a8 = 0;
    if (__builtin_expect(!!((this->f0x20c_8 & 0x10) != 0), 0)) {
        sub_1419c59b0(this, a2, local_c4, &local_d9, ((uint64_t)(local_a8)), ((uint64_t)(&local_a8[8])));
        v1 = *(uint32_u *)local_c4;
        if (v1 < 1) {
            v2 = (uint32_t)v1;
        } else {
            this->f0x1b0_32 = v1;
            sub_140e06a40(this, 0, 0);
            if (local_d9 != 1) {
                v2 = (uint32_t)v1;
            } else {
                sub_140e06a40(this, 1, 0);
                v2 = (uint32_t)v1;
            }
        }
    } else {
        v2 = 0;
    }
    v3 = this->f0xb4_16;
    v4 = this->f0x7e_8;
    if (v3 == 0xffff) {
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)&g_14ab73aa0;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v5 = NULL;
        } else {
            v5 = (struct s_1419c52e0_33 *)(v3 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v6)) + v4 * 0x8ad0 + 0x8ab8));
        }
    }
    v7 = this->f0xb6_16;
    if (v7 != 0xffff) {
        v8 = *(ptr_u *)&g_14ab73aa0;
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v9 = (struct s_1419c52e0_34 *)(v7 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v8)) + v4 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v9 = NULL;
    }
    if (__builtin_expect(!!((int32_t)v2 < 0), 0)) {
        this->f0x1b0_32 = 0xffffffff;
        if (v5 != NULL) {
            sub_140017720(((struct class_1465f7e20 *)(v5)));
            sub_1411a55c0(((struct class_1465f9850 *)(this)), 0);
        }
        this->f0x1b0_32 = 0xffffffff;
        if (v9 != NULL) {
            sub_140017720(((struct class_1465f7e20 *)(v9)));
            sub_1411a55c0(((struct class_1465f9850 *)(this)), 1); return;
        }
    } else {
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_c4[4] = ((char *)((void *)this)) + 468;
        *(ptr_u *)&local_c4[12] = ((char *)((void *)this)) + 464;
        v11 = *(uint64_u *)v10 + 4480;
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            v12 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
            v2 = (v2 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
            if (__builtin_expect(!!((uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v5)), sub_145181e40(this->f0x7c_16), (uint32_t)v2, 0, v12) == 1), 1)) {
                sub_144ddb0d0(local_d8);
                v2 = (uint32_t)*(int8_t *)v11;
                v13 = v2 << 1;
                sub_144ddb0e0(local_d8, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v13));
                *(uint8_t *)&local_d8[2] = 0;
                sub_144ddb0d0(local_d4);
                sub_144ddb0e0(local_d4, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v13));
                *(uint8_t *)&local_d4[2] = 0;
                if (__builtin_expect(!!((this->f0x20c_8 & 8) != 0), 0)) {
                    sub_140c40cf0(((void *)(((uint32_t)this->f0x208_8 << 2) + this->f0x1a0_64)));
                    v14 = (uint64_t)(uint32_t)*(int8_t *)v11 << 1;
                    sub_144ddb0e0(((void *)(this->f0x1a0_64 + ((uint64_t)this->f0x208_8 << 2) + 2)), *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v14));
                    v15 = *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v14);
                    v16 = (void *)this->f0x1a0_64;
                    *(uint64_u *)&local_d4[4] = this->f0x208_8;
                    sub_144ddb0e0(local_d8, v15);
                    sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v14)), *(uint16_u *)(((char *)(v16)) + (*(uint64_u *)&local_d4[4] << 2)));
                    *(uint8_t *)&local_d8[2] = 1;
                    v17 = *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v14);
                    v18 = (void *)this->f0x1a0_64;
                    *(uint64_u *)&local_d4[4] = this->f0x208_8;
                    sub_144ddb0e0(local_d4, v17);
                    sub_144ddb0e0(((void *)(v14 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)(((char *)(v18)) + (*(uint64_u *)&local_d4[4] << 2) + 2));
                    *(uint8_t *)&local_d4[2] = 1;
                    v2 = (uint64_t)local_d4;
                }
                if (this->f0x20a_8 != 0) {
                    v19 = sub_144f1eab0(((struct class_1465f7e20 *)(v5)), 0);
                    v20 = this->f0x58_32;
                    sub_140e06820(this, v20 < 0 ? 0 : a2 - v20, (uint32_t)v19, ((void *)(*(uint64_u *)&local_c4[12])), *(uint64_u *)&local_c4[4], 1);
                }
                v5->f0x4c_32 = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                sub_144ead240(v5, *(uint64_u *)local_a8);
                v21 = *(ptr_u *)&local_c4[20];
                v22 = *(v256_u *)v21;
                v23 = *(v256_u *)(((char *)(v21)) + 32);
                *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(v21)) + 52);
                *(v256_u *)&local_98[32] = v23;
                *(v256_u *)local_98 = v22;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v5)), a2, ((struct s_144ddab50_2 *)(local_98)));
                this->f0x1b4_32 = 0;
                sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v11 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_d4);
                sub_144ddb0c0(*(uint16_u *)local_d4);
                sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v11 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_d8);
                sub_144ddb0c0(*(uint16_u *)local_d8);
            }
        }
        if (v9 == NULL) {
            return;
        }
        v24 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
        v25 = (v2 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
        if (__builtin_expect(!!((uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v9)), sub_145181e40(this->f0x7c_16), v25, 0, v24) != 1), 0)) {
            return;
        }
        sub_144ddb0d0(local_d8);
        v26 = (uint64_t)(uint32_t)*(int8_t *)v11 << 1;
        sub_144ddb0e0(local_d8, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v26));
        *(uint8_t *)&local_d8[2] = 0;
        sub_144ddb0d0(local_d4);
        sub_144ddb0e0(local_d4, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v26));
        *(uint8_t *)&local_d4[2] = 0;
        if (__builtin_expect(!!((this->f0x20c_8 & 8) != 0), 0)) {
            sub_140c40cf0(((void *)(((uint32_t)this->f0x208_8 << 2) + this->f0x1a0_64)));
            v27 = (uint64_t)(uint32_t)*(int8_t *)v11 << 1;
            sub_144ddb0e0(((void *)(this->f0x1a0_64 + ((uint64_t)this->f0x208_8 << 2) + 2)), *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v27));
            v28 = this->f0x208_8;
            v29 = (void *)this->f0x1a0_64;
            sub_144ddb0e0(local_d8, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v27));
            sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v27)), *(uint16_u *)(((char *)(v29)) + (v28 << 2)));
            *(uint8_t *)&local_d8[2] = 1;
            v30 = this->f0x208_8;
            v31 = (void *)this->f0x1a0_64;
            sub_144ddb0e0(local_d4, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v27));
            sub_144ddb0e0(((void *)(v27 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)(((char *)(v31)) + (v30 << 2) + 2));
            *(uint8_t *)&local_d4[2] = 1;
        }
        if (__builtin_expect(!!(this->f0x20a_8 != 0), 1)) {
            v32 = sub_144f1eab0(((struct class_1465f7e20 *)(v9)), 0);
            v33 = this->f0x58_32;
            sub_140e06820(this, v33 < 0 ? 0 : a2 - v33, (uint32_t)v32, ((void *)(*(uint64_u *)&local_c4[12])), *(uint64_u *)&local_c4[4], 1);
        }
        v9->f0x4c_32 = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
        sub_144ead240(v9, *(uint64_u *)&local_a8[8]);
        v34 = *(ptr_u *)&local_c4[20];
        v35 = *(v256_u *)v34;
        v36 = *(v256_u *)(((char *)(v34)) + 32);
        *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(v34)) + 52);
        *(v256_u *)&local_98[32] = v36;
        *(v256_u *)local_98 = v35;
        sub_144f1e2c0(((struct class_1465f7e20 *)(v9)), a2, ((struct s_144ddab50_2 *)(local_98)));
        this->f0x1b4_32 = 0;
        sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v11 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_d4);
        sub_144ddb0c0(*(uint16_u *)local_d4);
        sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v11 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_d8);
        sub_144ddb0c0(*(uint16_u *)local_d8);
    }
    return;
}

void sub_1419c59b0(struct class_1465f8e30 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v5, *v16, *v19;
    uint16_t v2;
    uint64_t v3, v6;
    double v7, v15, v17, v18;
    uint32_t v8, v12, v14;
    int32_t v9;
    uint8_t v10;
    int64_t v11, v13;
    uint8_t local_49;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0xb4_16;
    v3 = (uint32_t)a1->f0xfc_16 & 0x1ff;
    if (v2 != 0xffff) {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 != NULL) {
            v5 = *(ptr_u *)(((char *)(v4)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v5 != NULL) {
                v6 = v2 * *(uint32_u *)&g_14ab73a88;
                v7 = a1->f0x30_f64;
                local_49 = 0;
                v8 = (uint32_t)sub_144f1eab0(((struct class_1465f7e20 *)(((char *)(v5)) + v6)), &local_49);
                if (__builtin_expect(!!(v8 == -1), 0)) {
                    *(uint32_u *)a3 = 0;
                } else {
                    if (a1->f0x20a_8 != 0) {
                        v9 = a1->f0x58_32;
                        sub_140e06820(a1, v9 > -1 ? a2 - v9 : 0, v8, ((char *)((void *)a1)) + 464, ((uint64_t)(((char *)((void *)a1)) + 468)), 1);
                    }
                    v10 = *(uint8_t *)(((char *)(v1)) + v3 + 32);
                    if (__builtin_expect(!!(v10 == 0), 0)) {
                        *(uint32_u *)a3 = v10;
                    } else {
                        if (__builtin_expect(!!((local_49 & 1) == 0), 0)) {
                            v11 = 0;
                            v12 = 0;
                            for (;;) {
                                v13 = (uint32_t)(v11 + (uint64_t)v8);
                                if ((double)v13 * 0.001 >= v7) break;
                                v14 = v12 + 1;
                                if (v10 == v14) {
                                    *(uint32_u *)a3 = v10;
                                    goto L_b11;
                                }
                                v11 = v13;
                                v12 = v14;
                            }
                            v15 = (double)(int64_t)(uint64_t)(uint32_t)v11 * 0.001;
                        } else {
                            v15 = 0.0;
                            v12 = 0;
                        }
                        v16 = (void *)a5;
                        v17 = v7 - v15;
                        *(uint32_u *)a3 = v12;
                        *(double_u *)v16 = v17;
                        if (a1->f0x20a_8 != 0) {
                            v18 = (double)(int64_t)(uint64_t)a1->f0x1bc_32 * 0.001;
                            if (__builtin_expect(!!(v17 >= v18), 0)) {
                                v19 = (void *)a6;
                                *(uint8_t *)a4 = 1;
                                *(double_u *)v19 = v17 - v18;
                            }
                        }
                    }
                }
            }
        }
    }
L_b11:
    if (__builtin_expect(!!(*(int32_u *)a3 >= *(uint8_t *)(((char *)(v1)) + v3 + 32)), 0)) {
        *(uint32_u *)a3 = 0xffffffff;
    }
    return;
}

struct class_14655bae0 *sub_1419c5b60(void)
{
    struct class_14655bae0 *v1;

    v1 = (struct class_14655bae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(200, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655bae0_vtbl *)((void *)&g_14655bae0));
        sub_1419c5ba0(((struct s_1416a8800_0 *)(((char *)((void *)v1)) + 8)));
    }
    return v1;
}

struct s_1419c5ba0_0 *sub_1419c5ba0(struct s_1419c5ba0_0 *a1)
{
    sub_14086c960(((struct s_14086c960_0 *)(a1)));
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 88) = 0;
    a1->f0x68_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 108) = 0x3f80000041200000;
    *(uint64_u *)(((char *)((void *)a1)) + 116) = 0x3f800000bf800000;
    a1->f0x7c_64 = 0x101010000000bb8;
    a1->f0x84_8 = 0;
    a1->f0x88_64 = 0x4396000000000000;
    a1->f0x90_32 = 1;
    a1->f0x94_64 = 0x40a000003f800000;
    a1->f0x9c_64 = 0xffffffff00000000;
    a1->f0xa4_32 = 0xbf800000;
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xb8_32 = 0;
    }
    return a1;
}

int8_t sub_1419c5c90(struct s_1419c5c90_0 *a1)
{
    struct s_1419c5c90_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1419c5c90_33 *v3;
    uint64_t local_10;

    v1 = (struct s_1419c5c90_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1419c5c90_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_1419c5c90_33 *)local_10;
            v1 = (struct s_1419c5c90_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_1419c5d30(((struct s_140d2e760_0 *)(v3->f0x10_64)), v3->f0x20_8, v1->f0x8_32, ((void *)(v1->f0x10_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_1419c5d30(struct s_1419c5d30_0 *a1, uint8_t a2, uint32_t a3, void *a4)
{
    struct s_1419c5d30_32 *v1;
    uint64_t v2, v3;
    uint64_t local_18;

    local_18 = 0xffffffff00000000;
    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        v1 = (struct s_1419c5d30_32 *)VCALL(a1, 2)(a1);
        if (v1 == NULL) {
            return 0;
        }
        v2 = sub_144792880(((struct s_144792880_0 *)(v1->f0x10_64)), a3, &local_18);
    } else {
        v2 = sub_140b25010(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x648_32 * 48 + 1616)), a3, &local_18);
    }
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return 0;
    }
    v3 = local_18;
    *(uint64_u *)a4 = v3;
    return 1;
}

void *sub_1419c5db0(struct s_1419c5db0_0 *a1, struct s_1419c5db0_1 *a2)
{
    struct s_140a319b0_0 *v1;
    struct s_1419c5db0_32 *v2;
    struct s_1419c5db0_33 *v3;
    struct s_1419c5db0_34 *v4;
    struct s_1419c5db0_35 *v5;
    uint32_t v6, v8, v10, v11;
    uint64_t v7, v13, v15;
    struct s_1419c5db0_37 *v9;
    uint8_t v12;
    struct s_1419c5db0_39 *v14;
    uint64_t local_38;

    v1 = (struct s_140a319b0_0 *)sub_1419c5f10(((struct s_1400016d0_33 *)(a2->f0x50_64)));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1419c5db0_32 *)sub_140a319b0(v1, 0, 0);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_144eaa590(v2->f0x9c_32) != 0) {
            return (void *)v2;
        }
    }
    if (__builtin_expect(!!(a2->f0x10b_8 != 0), 0)) {
        return NULL;
    }
    v3 = (struct s_1419c5db0_33 *)a1->f0x340_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_1419c5db0_34 *)a1->f0x28_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = NULL;
    } else {
        v5 = (struct s_1419c5db0_35 *)v4->f0x28_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_144eaa590(v3->f0x9c_32) != 0), 0)) {
        return v3->f0x30_8 == 4 ? (void *)v3 : NULL;
    }
    if (__builtin_expect(!!((uint8_t)sub_14120dcf0(v4, a1->f0x14_32) == 0), 1)) {
        return NULL;
    }
    local_38 = v3->f0x30_8 != 4 ? 0 : (uint64_t)v3;
    v6 = a2->f0x200_32;
    if (v6 != 0) {
        v7 = v6;
    } else {
        v7 = *(uint32_u *)(((char *)(sub_1406bc060(a1))) + 32);
    }
    if (v5->f0x118_16 == 0) {
        v8 = 0;
    } else {
        v9 = ((struct s_1419c5db0_37 *)(*(ptr_u *)v5->f0x110_64));
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v8 = *(uint32_u *)(v9->f0x10_64 + 28);
        }
    }
    v10 = a2->f0x134_32;
    v11 = a2->f0x130_32;
    v12 = a2->f0x107_8;
    v13 = a2->f0x50_64;
    v14 = (struct s_1419c5db0_39 *)a1->f0x18_64;
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        v15 = 0;
    } else {
        v15 = v14->f0x20_32;
    }
    sub_142523f50(&local_38, v7, v4->f0x20_32, v15, v13, v11, v10, v8, v12);
    return (void *)local_38;
}

void *sub_1419c5f10(struct s_1419c5f10_0 *a1)
{
    uint8_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x30_8;
        if (v1 == 3) {
            return (void *)a1;
        }
        if (v1 == 2) {
            return ((void *)(sub_144eb3750(a1->f0x9c_32)));
        }
    }
    a1 = NULL;
    return (void *)a1;
}

void sub_1419c5f40(struct class_146186550 *a1)
{
    struct class_146194cc0 *v1;

    if (a1->f0x100_64 != 0) {
        return;
    }
    a1->f0x100_64 = 0;
    sub_1419c5fb0(a1, ((char *)((void *)a1)) + 256);
    a1->f0xf8_64 = (uint64_t)a1;
    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v1->vt->vf27(v1, ((char *)((void *)a1)) + 248); return;
}

struct class_146186550 *sub_1419c5fb0(struct class_146186550 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1419c6040;
    return a1;
}

uint64_t class_146194cc0::vf27(struct s_1419c5fc0_1 *a2)
{
    struct class_146194cc0 *self = this;
    uint64_t v1, v2, v3;
    void *v4;
    struct s_1419c5fc0_1 *v5;

    v1 = atomic_cas64((uint64_t)&a2->f0x20_64, 0, (uint64_t)&self->f0x2450_64);
    if (-v1 != 0) {
        v2 = a2->f0x0_64;
        v3 = a2->f0x8_64;
        v4 = ((char *)((void *)self)) + 2120;
        if (v2 == 0) {
            return ((fn_t)v3)(v4, v4, v4);
        }
        return ((fn_t)v3)(v2, v4);
    }
    v5 = (struct s_1419c5fc0_1 *)self->f0x2458_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        self->f0x2450_64 = (uint64_t)a2;
        self->f0x2458_64 = (uint64_t)a2;
    } else {
        v5->f0x10_64 = (uint64_t)a2;
        a2->f0x18_64 = self->f0x2458_64;
        self->f0x2458_64 = (uint64_t)a2;
        if (__builtin_expect(!!(self->f0x2450_64 != 0), 1)) {
            self->f0x2460_64 = self->f0x2460_64 + 1;
            v2 = a2->f0x0_64;
            v3 = a2->f0x8_64;
            v4 = ((char *)((void *)self)) + 2120;
            if (v2 == 0) {
                return ((fn_t)v3)(v4, v4, v4);
            }
            return ((fn_t)v3)(v2, v4);
        }
        self->f0x2450_64 = (uint64_t)a2;
    }
    self->f0x2460_64 = self->f0x2460_64 + 1;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = ((char *)((void *)self)) + 2120;
    if (v2 == 0) {
        return ((fn_t)v3)(v4, v4, v4);
    }
    return ((fn_t)v3)(v2, v4);
}

uint64_t sub_1419c6040(void *a1, uint64_t a2, uint64_t a3)
{
    return VCALL(a1, 15)(a1, a3 + 1656, a3);
}

int32_t sub_1419c6060(struct class_146567010 *a1, struct s_1419c6070_1 *a2)
{
    return sub_1419c6070(((struct s_1419c6070_0 *)(a1)), a2);
}

uint32_t sub_1419c6070(struct s_1419c6070_0 *a1, struct s_1419c6070_1 *a2)
{
    uint32_t v1, v2;
    uint8_t v3;

    if (a2 != NULL) {
    } else {
        a2 = (struct s_1419c6070_1 *)(sub_14504c1b0() + 552);
    }
    v1 = a2->f0x1c_32;
    if (v1 > 3) {
        v2 = 0x3d23d70a;
        v3 = 1;
    } else {
        v2 = *(uint32_u *)(g_146186df8 + ((uint64_t)v1 << 2));
        v3 = (uint32_t)0x10101 >> ((uint8_t)(v1 << 3) & 0x1f);
    }
    a1->f0xd8_32 = v2;
    a1->f0xdc_8 = v3;
    return v1;
}

uint128_t sub_1419c60e0(struct s_1419c60e0_0 *a1, uint64_t a2, struct s_1419c60e0_2 *a3)
{
    float v1, v2, v3, v4, v6;
    uint128_t v5, v7;

    v1 = a3->f0x2cc_f32;
    v2 = a1->f0x1f0_f32 - v1;
    if (!(1e-6f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2))) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1422c2b40)(a1, v1, a3->f0x2d0_32)));
    }
    v3 = a3->f0x2d0_f32;
    v4 = a1->f0x1f4_f32 - v3;
    v5 = (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = f32_max_x86(as_f32((uint32_t)v5), v4);
    v7 = insert128(v5, as_u32(v6), 0, 32);
    if (!(1e-6f > v6)) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1422c2b40)(a1, v1, v3)));
    }
    return v7;
}

int32_t sub_1419c6150(uint64_t a1, struct s_1419c6150_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x690_32;
    *(uint32_u *)&g_146acb3fc = v1;
    return v1;
}

int32_t sub_1419c6160(uint64_t a1, struct s_1419c6160_1 *a2)
{
    uint32_t v1;

    *(uint32_u *)&g_148766888 = a2->f0x3a0_32;
    *(uint32_u *)&g_14876688c = a2->f0x248_32;
    *(uint32_u *)&g_146b42bac = a2->f0x24c_32;
    *(uint32_u *)&g_146b42bb0 = a2->f0x250_32;
    *(uint8_t *)&g_148766898 = a2->f0x254_8;
    *(uint8_t *)&g_146b42bb4 = a2->f0x255_8;
    *(uint8_t *)&g_146b42bb5 = a2->f0x256_8;
    *(uint8_t *)&g_148766899 = a2->f0x2a3_8;
    *(uint32_u *)&g_148766890 = a2->f0x1b0_32;
    v1 = a2->f0x1f0_32;
    *(uint32_u *)&g_148766894 = v1;
    return v1;
}

void sub_1419c61e0(void)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9, v10, v11, v13, v14, v15, v19, v25, v27, v28, v32, v33;
    uint8_t v2, v7, v12;
    void *v16, *v20, *v21, *v22, *v23, *v24, *v30;
    uint32_t v17, v26, v31;
    struct s_1419c61e0_32 *v18;
    struct s_1451e3ff0_1 *v29;
    uint8_t local_88[44];
    uint8_t local_5c[24];
    uint8_t local_44[20];

    sub_1457f9f20();
    sub_141b83610(((struct s_140b4ce50_0 *)(&g_149edddd8)), 0x626bb2b4);
    sub_141b83610(((struct s_140b4ce50_0 *)(&g_149edddf0)), 0xd1fec87a);
    *(uint64_u *)&local_5c[4] = 0x6064362258646033;
    *(uint64_u *)&local_5c[12] = 0x2d65663e29665a65;
    *(uint32_u *)&local_5c[19] = 0x265252d;
    *(uint8_t *)&local_5c[23] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_88 + v1;
        *(uint8_t *)(v3 + 68) = *(uint8_t *)(v3 + 48) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 19);
    ((void (*)(FD_ANYARGS))sub_1457f9b00)(&g_149edde28, 0x7a0973f9, local_44,   &v4);
    if (*(uint8_t *)&local_5c[23] == 1) {
        v5 = 0xffffffffffffffed;
        for (;;) {
            *(uint8_t *)(local_88 + v5 + 87) = 0;
            v4 = v5 + 1;
            if (v5 != -1) {
                v5 = v4;
            } else {
                break;
            }
        }
    }
    *(uint64_u *)&local_5c[4] = 0xd8dcae9ad0dcd8ab;
    *(uint64_u *)&local_5c[12] = 0xa5dadac1a1ded2dd;
    *(uint32_u *)&local_5c[19] = 0x7add9da5;
    *(uint8_t *)&local_5c[23] = 1;
    v6 = 0;
    v7 = 152;
    do {
        v8 = (uint64_t)local_88 + v6;
        *(uint8_t *)(v8 + 68) = *(uint8_t *)(v8 + 48) + v7;
        v6 = v6 + 1;
        v7 = v7 - 1;
    } while (v6 != 19);
    ((void (*)(FD_ANYARGS))sub_1457f9b00)(&g_149edde70, 0xd2931663, local_44,   &v9);
    if (*(uint8_t *)&local_5c[23] == 1) {
        v10 = 0xffffffffffffffed;
        for (;;) {
            *(uint8_t *)(local_88 + v10 + 87) = 0;
            v9 = v10 + 1;
            if (v10 != -1) {
                v10 = v9;
            } else {
                break;
            }
        }
    }
    *(uint64_u *)&local_5c[4] = 0xd0d4a692c8d4d0a3;
    *(uint64_u *)&local_5c[12] = 0x9ddadabf99d6cad5;
    *(uint32_u *)&local_5c[19] = 0x72d5959d;
    *(uint8_t *)&local_5c[23] = 1;
    v11 = 0;
    v12 = 160;
    do {
        v13 = (uint64_t)local_88 + v11;
        *(uint8_t *)(v13 + 68) = *(uint8_t *)(v13 + 48) + v12;
        v11 = v11 + 1;
        v12 = v12 - 1;
    } while (v11 != 19);
    sub_1457f9b00(((struct s_1400056a0_0 *)(&g_149eddeb8)), 0x89e20c94, local_44);
    if (*(uint8_t *)&local_5c[23] == 1) {
        v14 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(local_88 + v14 + 87) = 0;
            v14 = v14 + 1;
        } while (v14 != 0);
    }
    v15 = sub_145352f90(((struct s_140001550_33 *)(*(uint64_u *)&g_149edddd8)));
    v16 = *(ptr_u *)&g_149edde10;
    v17 = *(uint32_u *)&g_149edde0c;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v18 = ((struct s_14024d260_0 *)(((char *)(v16)) + 520));
        v19 = (uint64_t)v17 * 872;
        do {
            v18->f0xc4_32 = 0;
            v20 = (void *)v18->f0xc8_64;
            if (((v20 == NULL) | ((uint64_t)v18 + 208 == (uint64_t)v20)) == 0) {
                sub_144d9c130(((uint64_t)(v20)));
            }
            v18->f0xc0_32 = 6;
            v18->f0xc8_64 = 0;
            *(uint32_u *)(((char *)((void *)v18)) - 12) = 0;
            v21 = ((char *)((void *)v18)) - 8;
            v22 = *(ptr_u *)v21;
            if (((v22 == NULL) | (v18 == v22)) == 0) {
                sub_144d9c130(((uint64_t)(v22)));
            }
            *(uint32_u *)(((char *)((void *)v18)) - 16) = 48;
            *(uint64_u *)v21 = 0;
            *(uint32_u *)(((char *)((void *)v18)) - 412) = 0;
            v23 = ((char *)((void *)v18)) - 408;
            v24 = *(ptr_u *)v23;
            if (((v24 == NULL) | ((uint64_t)v18 - 400 == (uint64_t)v24)) == 0) {
                sub_144d9c130(((uint64_t)(v24)));
            }
            *(uint32_u *)(((char *)((void *)v18)) - 416) = 48;
            *(uint64_u *)v23 = 0;
            v18 = ((struct s_14024d260_0 *)(((char *)((void *)v18)) + 872));
            v19 = v19 - 872;
        } while (v19 != 0);
        v16 = *(ptr_u *)&g_149edde10;
    }
    *(uint32_u *)&g_149edde0c = 0;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    *(uint64_u *)&g_149edde10 = 0;
    *(uint32_u *)&g_149edde08 = 0;
    sub_1419c6800((uint32_t)v15);
    *(uint32_u *)&g_149edde1c = 0;
    v25 = *(uint64_u *)&g_149edde20;
    if (__builtin_expect(!!(v25 != 0), 0)) {
        sub_144d9c130(v25);
        v26 = *(uint32_u *)&g_149edde1c;
    } else {
        v26 = 0;
    }
    *(uint64_u *)&g_149edde20 = 0;
    *(uint32_u *)&g_149edde18 = 0;
    if (v26 < (uint32_t)v15) {
        sub_1455350b0(((struct s_140641050_0 *)(&g_149edde18)), (uint32_t)v15);
    }
    *(uint32_u *)&g_149edde1c = v15;
    v27 = 0;
    v28 = 0;
    for (;;) {
        v29 = ((struct s_140001550_33 *)(*(ptr_u *)&g_149edddd8));
        if (v27 >= (uint32_t)sub_145352f90(v29)) break;
        v30 = (void *)(*(uint64_u *)&g_149edde10 + v28);
        sub_1451e3fc0(local_5c, v29, (uint32_t)v27);
        v31 = *(uint32_u *)local_5c;
        v32 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v31, 76)));
        v33 = sub_145352f70(((struct s_140001550_33 *)(*(uint64_u *)&g_149edddd8)), (uint32_t)v27);
        sub_1419c6560(((struct s_1419c6560_0 *)(v30)), (uint32_t)v33, v32);
        *(uint32_u *)(*(uint64_u *)&g_149edde20 + (v27 << 2)) = v27;
        v27 = v27 + 1;
        v28 = v28 + 872;
    }
    return;
}

void sub_1419c6560(struct s_1419c6560_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2, *v5, *v11, *v12;
    struct s_1419c6560_32 *v3;
    uint8_t v4;
    uint64_t v6, v7, v8, v10;
    uint32_t v9;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    a1->f0x0_32 = a2;
    a1->f0x8_64 = a3;
    a1->f0x2cc_32 = 0;
    v1 = ((char *)((void *)a1)) + 728;
    v2 = (void *)a1->f0x2d0_64;
    if (__builtin_expect(!!(v1 != v2 && v2 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x2d0_64 = (uint64_t)v1;
    a1->f0x2c8_32 = 6;
    a1->f0x1c_32 = 0;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 32)), 0.01f, 1);
    v3 = (struct s_1419c6560_32 *)a1->f0x8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x4a_8;
    if (__builtin_expect(!!(a1->f0x2c8_32 < v4), 0)) {
        sub_14413a6e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 712)), v4);
    }
    if (v4 == 0) {
        v5 = ((char *)((void *)a1)) + 48;
        sub_144dd3330(((void *)(*(uint32_u *)(a1->f0x8_64 + 28))), &local_44);
        sub_144f86e10(((struct s_140004c80_0 *)(v5)), local_44); return;
    }
    v6 = (uint64_t)v4 * 5;
    v7 = 0;
    v8 = 0;
    do {
        sub_1419c6730(&local_48, *(uint32_u *)(a1->f0x8_64 + v7 + 75));
        if (local_48 > 0xfffffffd) goto continue_b10;
        v9 = a1->f0x2cc_32;
        if (v9 == a1->f0x2c8_32) {
            sub_14413a6e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 712)), (v9 > 1 ? v9 >> 1 : 1) + v9);
            v10 = a1->f0x2cc_32;
        } else {
            v10 = v9;
        }
        v11 = (void *)a1->f0x2d0_64;
        a1->f0x2cc_32 = v10 + 1;
        v12 = ((char *)(v11)) + (uint64_t)(uint32_t)v10 * 24;
        if (v11 != NULL) {
            sub_144e65ca0(v12, 0xffffffff);
            *(uint64_u *)(((char *)(v12)) + 4) = 0;
            *(uint64_u *)(((char *)(v12)) + 16) = 0;
        }
        sub_1419c6730(&local_4c, *(uint32_u *)(a1->f0x8_64 + v7 + 75));
        *(uint32_u *)v12 = local_4c;
        *(uint32_u *)(((char *)(v12)) + 4) = *(uint8_t *)(a1->f0x8_64 + v7 + 79);
        *(uint32_u *)(((char *)(v12)) + 8) = (uint32_t)sub_1419c67b0(*(uint32_u *)(a1->f0x2d0_64 + v8));
    continue_b10:
        v7 = v7 + 5;
        v8 = v8 + 24;
    } while (v6 != v7);
    v5 = ((char *)((void *)a1)) + 48;
    sub_144dd3330(((void *)(*(uint32_u *)(a1->f0x8_64 + 28))), &local_44);
    sub_144f86e10(((struct s_140004c80_0 *)(v5)), local_44); return;
}

void sub_1419c6730(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    v1 = sub_145504250(((struct s_141208150_0 *)(sub_144ddb100(1))), a2);
    sub_144e65ca0(a1, (uint32_t)v1);
    if (__builtin_expect(!!(*(uint32_u *)a1 > 0xfffffffd), 0)) {
        v2 = *(ptr_u *)&g_14764e678;
        v3 = (uint32_t)sub_14519e820(*(uint32_u *)&g_14764e670, v2, a2);
        if (v3 != -1) {
            *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)&g_14764e658 + (uint64_t)*(uint32_u *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20) * 24 + 20);
        }
    }
    return;
}

int32_t sub_1419c67b0(uint32_t a1)
{
    uint32_t v1, v2;

    if (a1 > 0xfffffffd) {
        v1 = 2;
    } else {
        v2 = (uint32_t)sub_140048780(a1, 0, 0);
        if (__builtin_expect(!!(v2 > *(uint32_u *)&g_149eddebc), 0)) {
            if (v2 <= *(uint32_u *)&g_149edde74) {
                v1 = 1;
            } else {
                v1 = (uint32_t)(v2 > *(uint32_u *)&g_149edde2c) << 1;
            }
        } else {
            v1 = 2;
        }
    }
    return v1;
}

void sub_1419c6800(uint32_t a1)
{
    uint32_t v1, v10;
    uint64_t v2, v4, v11, v13;
    struct s_1419c6800_32 *v3;
    void *v5, *v6, *v7, *v8, *v9, *v12, *v14;

    v1 = *(uint32_u *)&g_149edde0c;
    if (__builtin_expect(!!(v1 >= a1), 0)) {
        if (v1 <= a1) {
            *(uint32_u *)&g_149edde0c = a1;
            return;
        }
        v2 = (uint64_t)a1 * 872;
        v3 = (struct s_1419c6800_32 *)(v2 + *(uint64_u *)&g_149edde10 + 520);
        v4 = (uint64_t)v1 * 872 - v2;
        do {
            v3->f0xc4_32 = 0;
            v5 = (void *)v3->f0xc8_64;
            if (((v5 == NULL) | ((uint64_t)v3 + 208 == (uint64_t)v5)) == 0) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            v3->f0xc0_32 = 6;
            v3->f0xc8_64 = 0;
            *(uint32_u *)(((char *)((void *)v3)) - 12) = 0;
            v6 = ((char *)((void *)v3)) - 8;
            v7 = *(ptr_u *)v6;
            if (((v7 == NULL) | (v3 == v7)) == 0) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)(((char *)((void *)v3)) - 16) = 48;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(((char *)((void *)v3)) - 412) = 0;
            v8 = ((char *)((void *)v3)) - 408;
            v9 = *(ptr_u *)v8;
            if (((v9 == NULL) | ((uint64_t)v3 - 400 == (uint64_t)v9)) == 0) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            *(uint32_u *)(((char *)((void *)v3)) - 416) = 48;
            *(uint64_u *)v8 = 0;
            v3 = ((struct s_14024d260_0 *)(((char *)((void *)v3)) + 872));
            v4 = v4 - 872;
        } while (v4 != 0);
    } else {
        if (*(uint32_u *)&g_149edde08 >= a1) {
            v10 = v1;
        } else {
            sub_1457fa0d0(a1);
            v10 = *(uint32_u *)&g_149edde0c;
        }
        if (v10 == a1) {
            *(uint32_u *)&g_149edde0c = a1;
            return;
        }
        v11 = (uint64_t)v10 * 872;
        v13 = (uint64_t)a1 * 872;
        v12 = *(ptr_u *)&g_149edde10;
        do {
            v14 = ((char *)(v12)) + v11;
            if (v14 != NULL) {
                *(uint32_u *)v14 = 0;
                *(uint128_u *)(((char *)(v14)) + 8) = 0;
                *(uint32_u *)(((char *)(v14)) + 24) = 0;
                sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)(v14)) + 32)));
                sub_144f86dc0(((struct s_140004c80_0 *)(((char *)(v14)) + 48)));
                *(ptr_u *)(((char *)(v14)) + 112) = ((char *)(v14)) + 120;
                *(uint64_u *)(((char *)(v14)) + 104) = 48;
                *(ptr_u *)(((char *)(v14)) + 512) = ((char *)(v14)) + 520;
                *(uint64_u *)(((char *)(v14)) + 504) = 48;
                *(ptr_u *)(((char *)(v14)) + 720) = ((char *)(v14)) + 728;
                *(uint64_u *)(((char *)(v14)) + 712) = 6;
            }
            v13 = v13 - 872;
            v12 = ((char *)(v12)) + 872;
        } while (v11 != v13);
    }
    *(uint32_u *)&g_149edde0c = a1;
    return;
}

uint64_t class_1465bcb70::vf2()
{
    uint8_t v1, v2, v3, v4, v7;
    uint128_t v5;
    float v6;
    uint64_t v8, v11, v12;
    uint32_t v9;
    void *v10, *v13;

    v1 = this->f0x50_8;
    v2 = ((~v1 << 1) & 2) | v1;
    v3 = v2;
    this->f0x50_8 = v2;
    if (__builtin_expect(!!((v2 & 2) == 0), 0)) {
        v4 = 0;
    } else {
        v5 = this->vt->vf7(this);
        v6 = as_f32((uint32_t)v5) + -1.0f;
        v3 = this->f0x50_8;
        v4 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) << 2;
    }
    this->f0x50_8 = (v3 & 0xfb) | v4;
    this->f0x44_32 = this->f0x40_32;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf28)(this)   != 0) {
        this->vt->vf9(this, 0.0);
    }
    v7 = this->f0x50_8;
    this->f0x4c_32 = 0;
    this->f0x50_8 = (v7 & 0x86) | 0x21;
    this->sub_1419c6ac0((uint64_t)(&v8));
    v9 = this->f0x14_32;
    if (v9 != 0) {
        v10 = (void *)this->f0x18_64;
        v11 = (uint64_t)v9 << 3;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(((char *)(v10)) + v12);
            v8 = VCALL(v13, 1)(v13);
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    return v8;
}

void class_1465bcb70::sub_1419c6ac0(uint64_t x1)
{
    this->f0x88_64 = 0;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)&g_1498c13b0;
    this->f0x70_64 = 0;
    this->f0x90_32 = 0;
    this->f0x94_8 = 0;
    return;
}

void sub_1419c6b00(struct s_1419c6b00_0 *a1, struct s_1419c6b00_1 *a2)
{
    uint32_t v1, v2, v3, v4, v7, v9, v14;
    bool v5;
    struct s_1419c6b00_33 *v6, *v8;
    uint64_t v10, v16;
    uint128_t v11, v12, v13;
    int32_t v15;
    v256_t v17;
    uint8_t local_cc[52];
    uint8_t local_98[64];

    if (a1->f0x540_32 > 3) {
        return;
    }
    *(v256_u *)&local_cc[20] = v256(0, 0, 0, 0);
    *(v256_u *)&local_cc[4] = v256(0, 0, 0, 0);
    v1 = a2->f0x2c_32;
    v2 = a2->f0x24_32;
    v3 = a2->f0x1c_32;
    v4 = a2->f0x20_32;
    v5 = v1 == 0;
    v6 = (struct s_1419c6b00_33 *)sub_1416bde70(((struct s_1400016d0_33 *)(a1->f0xb48_64)), v5, v2);
    if (v6 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 81))(v6)   == 0) {
        return;
    }
    if (__builtin_expect(!!((v1 | v4) != 0), 0)) {
        v7 = v4;
    } else {
        v8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x94821659)   != 0 ? v6 : NULL;
        sub_1419c6da0(local_98, v8, v2, ((struct s_1400016d0_33 *)(sub_1419c6d50(*(uint32_u *)(a1->f0xb48_64 + 156), v2))));
        v9 = *(uint32_u *)local_98;
        if (v9 != 0) {
            v7 = v9;
            goto L_b7;
        }
        sub_141285320(((struct s_1400016d0_33 *)(a1->f0xb48_64)), local_98, v2);
        v7 = *(uint32_u *)local_98;
    }
    if (v7 == 0) {
        return;
    }
L_b7:
    *(uint32_u *)local_cc = 0xffffffff;
    if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(v6, 21)(v6))), v7, local_cc) != 0) {
        v10 = *(uint32_u *)local_cc;
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0;
        *(uint64_u *)&local_98[16] = 0x3f80000000000000;
        *(uint64_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[40] = 0x3f800000;
        *(uint128_t *)&local_98[48] = 0;
        VCALL(v6, 28)(v6, v10, local_98);
        v11 = *(uint128_t *)&local_98[16];
        v12 = *(uint128_t *)&local_98[32];
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fadd32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v11, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0)) & 7) != 0) {
            v13 = *(uint128_t *)local_98;
            v14 = *(uint32_u *)&g_14a95835c;
            *(uint128_t *)&local_cc[4] = *(uint128_t *)&local_98[48];
            *(v256_u *)&local_cc[20] = v256(0, 0, 0, 0);
            v15 = a1->f0x540_32;
            a1->f0x540_32 = v15 + 1;
            v16 = (uint64_t)a1 + 704 + ((int64_t)v15 << 7);
            *(uint8_t *)v16 = v5;
            *(uint32_u *)(v16 + 4) = v2;
            *(uint32_u *)(v16 + 8) = v7;
            *(uint32_u *)(v16 + 12) = v3;
            *(uint32_u *)(v16 + 16) = v14;
            *(uint128_t *)(v16 + 32) = v13;
            *(uint128_t *)(v16 + 48) = v11;
            *(uint128_t *)(v16 + 64) = v12;
            v17 = *(v256_u *)&local_cc[20];
            *(v256_u *)(v16 + 80) = *(v256_u *)&local_cc[4];
            *(v256_u *)(v16 + 96) = v17;
        }
    }
    return;
}

uint64_t sub_1419c6d50(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1401d89d0_1 *v3;

    v1 = ((uint64_t)(sub_144f3a1d0(a1)));
    if (v1 != 0) {
        v2 = ((uint64_t)(sub_145097680(((struct s_140407090_0 *)(v1 + 5136)), a2)));
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
            if (v3 != NULL) {
                return ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(v2 + 128)), v3)));
            }
        }
    }
    return 0;
}

void sub_1419c6da0(void *a1, struct s_1405442f0_2 *a2, uint32_t a3, struct s_1419c6da0_3 *a4)
{
    struct s_1419c6da0_32 *v1;
    struct s_1419c6da0_33 *v2;
    uint64_t v3, v5;
    struct s_14300cfb0_0 *v4;
    uint32_t local_40;

    if (a4 != NULL) {
        v1 = (struct s_1419c6da0_32 *)sub_144eaa5a0(a4->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1419c6da0_33 *)v1->f0x28_64;
            v3 = ((uint64_t)(sub_1411385c0(((struct s_1400b2bd0_32 *)(v2->f0x28_64)), v2->f0x30_64)));
            if (v3 != 0) {
                v4 = (struct s_14300cfb0_0 *)sub_144f3efe0(a2);
                v5 = sub_1411bc4b0(a3, 0);
                sub_140544050(((void *)(v3)), ((struct s_140070be0_0 *)(&local_40)), (uint32_t)v5, a2, ((uint64_t)(a4)), ((uint64_t)(&g_148efe990)));
                sub_141bea350(((struct s_140050480_35 *)(*(uint64_u *)sub_14300cfb0(v4, local_40))), a1);
                return;
            }
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}

void sub_1419c6e50(struct class_1463e5de0 *a1, struct s_1419c6e80_1 *a2)
{
    sub_1419c6e80(((struct s_14002ca80_1 *)(sub_144e4c850(a1->f0x58_32, a1->f0x84_8))), a2, a1); return;
}

void sub_1419c6e80(struct s_1419c6e80_0 *a1, struct s_1419c6e80_1 *a2, struct class_1463e5de0 *a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v30, v36, v40, v41, v42, v43, v44,
        v46, v49, v50, v53, v54, v55, v56, v57, v58, v61, v62, v63, v66, v69, v74, v76, v77, v87, v88,
        v89, v90, v91, v92, v95, v96, v99, v100, v101, v102, v110, v116, v121, v123, v124, v125, v129,
        v130, v134, v136, v137, v139, v140, v143, v145, v146, v147, v149, v154, v156, v157, v158, v159,
        v160, v163, v164, v166, v167, v168, v169, v172, v173, v174, v175, v177, v178, v180, v181, v182,
        v183, v186, v188, v189, v190, v193, v194, v196, v197, v199, v200, v202, v204, v205, v206, v209,
        v211, v212, v213, v216, v217, v225, v227, v229, v231, v232, v234, v235, v238, v240, v241, v242,
        v247, v248, v250, v252, v256, v257, v258, v260, v265, v266, v274, v290, v321, v326, v329, v330,
        v387, v395, v399, v400, v401, v402, v403, v405, v406, v409, v410, v411, v412, v413, v415, v416,
        v417, v418, v419, v420, v423, v424, v427, v428, v429, v430, v448, v461, v462, v463, v464, v465,
        v466, v469, v470, v473, v474, v475, v476, v478, v479, v480, v481, v482, v483, v484, v487, v488,
        v491, v492, v493, v494, v496, v498, v499, v500, v508, v509, v510, v514, v515, v518, v520, v521,
        v522, v537, v538, v540, v541;
    struct s_140047dc0_0 *v3;
    void *v8, *v12, *v29, *v34, *v45, *v51, *v59, *v82, *v86, *v93, *v97, *v113, *v114, *v115, *v119,
        *v122, *v135, *v141, *v144, *v161, *v165, *v170, *v179, *v187, *v195, *v201, *v203, *v222, *v224,
        *v230, *v236, *v239, *v253, *v259, *v286, *v287, *v298, *v301, *v305, *v389, *v398, *v407, *v421,
        *v425, *v432, *v434, *v437, *v439, *v449, *v452, *v454, *v456, *v457, *v458, *v460, *v467, *v471,
        *v477, *v485, *v489, *v497, *v505, *v506, *v511, *v512, *v516, *v519, *v536;
    uint128_t v9, v13, v25, v26, v27, v38, v47, v48, v52, v60, v72, v73, v85, v94, v98, v105, v106, v107,
        v118, v138, v142, v155, v162, v176, v198, v220, v221, v233, v237, v269, v270, v271, v277, v279,
        v285, v294, v295, v296, v304, v308, v309, v313, v314, v315, v316, v317, v327, v328, v332, v334,
        v337, v382, v383, v384, v385, v388, v404, v408, v422, v426, v433, v435, v436, v438, v440, v441,
        v442, v444, v445, v446, v450, v453, v455, v459, v468, v472, v486, v490, v513, v517, v526, v529,
        v531, v533, v535;
    uint64_t v18, v20, v21, v24, v28, v33, v35, v78, v81, v84, v108, v112, v126, v131, v152, v171, v191,
        v192, v210, v215, v218, v219, v226, v244, v249, v254, v255, v263, v264, v267, v272, v278, v281,
        v282, v288, v293, v297, v302, v303, v323, v325, v339, v391, v392, v394, v443, v447, v501, v502,
        v503, v504, v523, v524;
    struct s_1419c6e80_35 *v19;
    int16_t v22, v80, v111, v291, v300, v320, v324, v507;
    struct s_1419c6e80_36 *v23, *v32, *v275, *v292, *v299, *v322;
    uint16_t v31, v104, v109, v128, v132, v223, v390;
    struct class_1463e5de0 *v37;
    struct class_14659e650 *v39;
    struct s_1419c6e80_37 *v64;
    bool v65, v148, v150, v207, v243, v251, v261, v396, v539;
    float v67, v68, v245, v246, v276, v280, v283, v284, v525, v527, v528, v530, v532, v534;
    struct s_1419c6e80_40 *v70;
    int64_t v71;
    int32_t v75, v79;
    struct class_1463e5de0 *v83;
    struct s_1419c6e80_47 *v103;
    struct class_1463e5de0 *v117;
    struct s_1419c6e80_50 *v120;
    struct s_1419c6e80_51 *v127;
    struct s_1419c6e80_52 *v133;
    struct s_1419c6e80_53 *v151;
    struct s_1419c6e80_54 *v153;
    struct s_1419c6e80_55 *v184;
    struct s_1419c6e80_56 *v185;
    struct s_1419c6e80_58 *v208;
    struct s_1419c6e80_59 *v214;
    struct s_1419c6e80_60 *v228;
    struct s_1419c6e80_62 *v262;
    struct class_1463e5de0 *v268;
    struct s_1419c6e80_63 *v273;
    struct s_1419c6e80_64 *v289;
    v256_t v306, v307, v310, v311, v312, v318, v319, v333, v335, v336, v338, v340, v341, v342, v343, v344,
        v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360,
        v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376,
        v377, v378, v379, v380, v381;
    uint8_t v331, v451;
    struct s_1419c6e80_68 *v386;
    struct s_1419c6e80_69 *v393;
    struct s_1419c6e80_70 *v397;
    struct class_1463e5de0 *v414;
    struct s_1419c6e80_71 *v431;
    struct s_1419c6e80_72 *v495;
    uint8_t local_3b8[232];
    uint8_t local_2cc[36];
    uint8_t local_2a8[128];
    uint8_t local_228[160];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[128];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = a2->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((struct s_14002cb00_35 *)(*(ptr_u *)(a1->f0x18_64 + 24)));
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c400c0 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)a2->f0x28_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v2;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_1419c6f72;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = *(uint64_u *)(a2->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                *(uint64_u *)&local_3b8[160] = v18;
                if (v18 == 0) {
                    return;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v19 = ((struct s_1407a5440_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v20 = v19->f0x1448_64;
                *(ptr_u *)&local_3b8[216] = v19;
                if (v20 == 0) {
                    *(v256_u *)&local_168[96] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_168 = v256(0, 0, 0, 0);
                }
                v21 = a1->f0x10_64;
                a1->f0xb8_8 = a1->f0xb8_8 | 2;
                *(uint64_u *)&local_3b8[104] = v21;
                v22 = a1->f0x34_16;
                if (v22 >= 1) {
                    v23 = (struct s_1419c6e80_36 *)a1->f0x20_64;
                    v24 = (int64_t)v22 * 112;
                    __unknown("unlifted vcvtps2ph",   0.1f,   &v25);
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v26);
                    __unknown("unlifted vcvtps2ph",   0.0,   &v27);
                    v28 = 0;
                    do {
                        if (a3 != NULL && a3->f0x1dc_32 - 9 <= 2) {
                            *(uint16_u *)(a1->f0x20_64 + v28 + 80) = v27;
                        }
                        v29 = ((char *)((void *)v23)) + v28;
                        v30 = *(uint64_u *)v29;
                        if ((v30 & 0x40002) != 0) goto continue_1419c70df;
                        *(uint16_u *)(((char *)(v29)) + 40) = v26;
                        if ((int16_t)v30 < 0) {
                            v31 = (uint32_t)v27;
                        } else {
                            v31 = (uint32_t)v25;
                        }
                        *(uint16_u *)(((char *)(v29)) + 42) = v31;
                        *(uint16_u *)(((char *)(v29)) + 44) = v25;
                    continue_1419c70df:
                        v28 = v28 + 112;
                    } while (v24 != v28);
                    v32 = (struct s_1419c6e80_36 *)a1->f0x20_64;
                    v33 = 0;
                    do {
                        v34 = ((char *)((void *)v32)) + v33;
                        v35 = *(uint64_u *)v34;
                        if (__builtin_expect(!!(((((uint32_t)v35 & 0x40200) == 0x40000) | ((int16_t)v35 > -1)) == 0), 1)) {
                            *(uint64_u *)v34 = v35 | 0x200;
                            *(uint16_u *)(((char *)(v34)) + 64) = v26;
                        }
                        v33 = v33 + 112;
                    } while (v24 != v33);
                }
                v36 = a2->f0x20_32;
                *(ptr_u *)&local_3b8[64] = a1;
                *(ptr_u *)&local_3b8[112] = a2;
                *(ptr_u *)&local_3b8[72] = a3;
                if (__builtin_expect(!!(v36 == 0), 0)) {
                    *(uint64_u *)&local_3b8[88] = 0;
                    *(uint32_u *)&local_3b8[100] = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
                    if (a3 == NULL) {
                        a1 = ((struct s_14002ca80_1 *)(*(ptr_u *)&local_3b8[64]));
                        *(uint64_u *)&local_3b8[80] = 0;
                        a2 = ((struct s_141427680_33 *)(*(ptr_u *)&local_3b8[112]));
                        goto L_b71;
                    }
                    v37 = ((struct class_1463e5de0 *)(*(ptr_u *)&local_3b8[72]));
                    a1 = ((struct s_14002ca80_1 *)(*(ptr_u *)&local_3b8[64]));
                    v38 = *(uint32_u *)(*(uint64_u *)&local_3b8[160] + 48);
                } else {
                    v39 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc9dc8));
                    v40 = v36 - 1;
                    *(uint64_u *)&local_3b8[88] = 0;
                    v41 = v39->f0x68_32;
                    v42 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
                    v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
                    v44 = (v43 >> 16) ^ v43;
                    v46 = v44 >> 7;
                    v45 = (void *)a2->f0x28_64;
                    v47 = (uint8_t)v44 & 0x7f;
                    v48 = v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v49 = v46;
                    for (;;) {
                        v50 = v49 & v40;
                        v51 = ((char *)(v45)) + (uint64_t)v50 * 144;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_eq8x16(v52, v48));
                        if (v53 != 0) {
                            v54 = (uint16_t)v53;
                            do {
                                v55 = ctz32(v54);
                                if (*(uint32_u *)(((char *)(v51)) + ((uint64_t)v55 << 3) + 16) != v41) goto continue_1419c71d2;
                                v56 = (v50 << 4) | v55;
                                if (v56 == -1) {
                                    *(uint64_u *)&local_3b8[88] = 0;
                                    goto break_b40;
                                }
                                *(uint64_u *)&local_3b8[88] = *(uint64_u *)(a2->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v45)) + (uint64_t)(v56 >> 4) * 144 + ((uint64_t)(v55 & 0xf) << 3) + 20) << 3));
                                goto break_b40;
                            continue_1419c71d2:
                                v57 = (v54 - 1) & v54;
                                v54 = v57;
                            } while (v54 != 0);
                        }
                        if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) break;
                        v49 = v50 + 1;
                    }
                break_b40:
                    v37 = ((struct class_1463e5de0 *)(*(ptr_u *)&local_3b8[72]));
                    if (v37 != NULL) {
                        for (;;) {
                            v58 = v46 & v40;
                            v59 = ((char *)(v45)) + (uint64_t)v58 * 144;
                            v60 = *(uint128_t *)v59;
                            v61 = movemask8x16(v_eq8x16(v60, v48));
                            if (v61 != 0) {
                                v62 = (uint16_t)v61;
                                do {
                                    if (*(uint32_u *)(((char *)(v59)) + ((uint64_t)ctz32(v62) << 3) + 16) == v41) goto break_b41;
                                    v63 = (v62 - 1) & v62;
                                    v62 = v63;
                                } while (v62 != 0);
                            }
                            v46 = v58 + 1;
                            if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) break;
                        }
                    }
                break_b41:
                    v64 = ((struct s_1419c6e80_37 *)(*(ptr_u *)&local_3b8[88]));
                    v65 = v64 == NULL;
                    v66 = ((uint64_t)v41 & 0xffffffffffffff00) | (uint8_t)v65;
                    if (v65) {
                        v38 = *(uint32_u *)(*(uint64_u *)&local_3b8[160] + 48);
                    } else {
                        v67 = v64->f0x8_f32;
                        v68 = *(float_u *)(*(uint64_u *)&local_3b8[160] + 48);
                        if (!(v67 > v68)) {
                            if (__builtin_expect(!!(v37 != NULL), 1)) {
                                *(uint32_u *)&local_3b8[100] = 0;
                                v38 = (uint128_t)as_u32(v67 * 0.25f);
                                goto L_b53;
                            }
                            *(uint32_u *)&local_3b8[100] = 0;
                            *(uint64_u *)&local_3b8[80] = 0;
                            goto L_b71;
                        }
                        v38 = (uint128_t)as_u32(v68);
                    }
                    *(uint32_u *)&local_3b8[100] = v66;
                    if (v37 == NULL) {
                        *(uint64_u *)&local_3b8[80] = 0;
                        goto L_b71;
                    }
                }
            L_b53:
                v69 = v37->f0x280_32;
                v70 = (struct s_1419c6e80_40 *)sub_1453051b0(v69);
                if (v70 == NULL) {
                    v71 = v69;
                } else {
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v72);
                    __unknown("unlifted vcvtps2ph",   0.0,   &v73);
                    v74 = 0;
                    for (;;) {
                        v75 = v70->f0x2c_32;
                        if (__builtin_expect(!!((int32_t)v74 >= v75), 0)) {
                            v71 = (uint32_t)v75;
                            break;
                        }
                        v76 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_145305190((uint32_t)v75, v70->f0x30_64, v74))) + 16) + 16);
                        sub_140019da0(v76, local_228);
                        v77 = *(uint32_u *)local_228;
                        *(uint32_u *)local_2a8 = 0xffffffff;
                        if (v77 == 0) goto continue_b60;
                        v78 = sub_140047dc0(v3, v77, local_2a8);
                        v79 = *(uint32_u *)local_2a8;
                        if (((v79 > 0) & (uint8_t)v78) != 1) goto continue_b60;
                        sub_140f222c0(a1, (uint32_t)v79, v38, local_168, 0);
                        v80 = (uint16_t)sub_1453bbaf0(a1, (uint32_t)v79);
                        if (v80 != -1) {
                            v81 = a1->f0x20_64 + (int64_t)v80 * 112;
                            *(uint16_u *)(v81 + 40) = v72;
                            v82 = (void *)(v81 + 1);
                            *(uint8_t *)v82 = *(uint8_t *)v82 | 2;
                            *(uint16_u *)(v81 + 64) = v72;
                            *(uint16_u *)(v81 + 50) = v73;
                        }
                    continue_b60:
                        v74 = v74 + 1;
                    }
                }
                v83 = ((struct class_1463e5de0 *)(*(ptr_u *)&local_3b8[72]));
                *(uint64_u *)&local_3b8[80] = ((uint64_t)v71 & 0xffffffffffffff00) | 1;
                if (v83->f0x1dc_32 - 5 > 1) {
                    a2 = ((struct s_141427680_33 *)(*(ptr_u *)&local_3b8[112]));
                } else {
                    v84 = sub_14006bb80(((void *)(a1->f0x20_64)), a1->f0x34_16, 0x7cbe434c);
                    a2 = ((struct s_141427680_33 *)(*(ptr_u *)&local_3b8[112]));
                    if ((uint16_t)v84 != 0xffff) {
                        v85 = sub_1454b4ed0(a1, (uint16_t)v84, 0);
                        v86 = *(ptr_u *)&local_3b8[104];
                        if (as_f32((uint32_t)v85) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v86, 6))(v86)) * 0.1f) {
                            sub_1420568c0(a1, (uint16_t)v84, *(float_u *)(*(uint64_u *)&local_3b8[88] + 8) * 0.1f, local_168);
                        }
                    }
                }
            L_b71:
                v87 = a2->f0x20_32;
                if (v87 != 0) {
                    v88 = v87 - 1;
                    v89 = *(uint32_u *)(*(uint64_u *)&g_146c40b18 + 104);
                    v90 = ((v89 >> 16) ^ v89) * 0x85ebca6b;
                    v91 = ((v90 >> 13) ^ v90) * 0xc2b2ae35;
                    v92 = (v91 >> 16) ^ v91;
                    v93 = *(ptr_u *)(*(uint64_u *)&local_3b8[112] + 40);
                    v94 = (uint8_t)v92 & 0x7f;
                    v95 = v92 >> 7;
                    for (;;) {
                        v96 = v95 & v88;
                        v97 = ((char *)(v93)) + (uint64_t)v96 * 144;
                        v98 = *(uint128_t *)v97;
                        v99 = movemask8x16(v_eq8x16(v98, v_shuffle8x16(v94, v94, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v99 != 0), 0)) {
                            v100 = (uint16_t)v99;
                            do {
                                v101 = ctz32(v100);
                                if (*(uint32_u *)(((char *)(v97)) + ((uint64_t)v101 << 3) + 16) != v89) goto continue_1419c754c;
                                v102 = (v96 << 4) | v101;
                                if (v102 == -1) goto break_b87;
                                v103 = ((struct s_1419c6e80_47 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_3b8[112] + 24) + ((uint64_t)*(uint32_u *)(((char *)(v93)) + (uint64_t)(v102 >> 4) * 144 + ((uint64_t)(v101 & 0xf) << 3) + 20) << 3))));
                                if (v103 == NULL) goto break_b87;
                                v104 = v103->f0x10_16;
                                if (v104 == 0) goto break_b87;
                                __unknown("unlifted vcvtps2ph",   -1.0f,   &v105);
                                __unknown("unlifted vcvtps2ph",   0.0,   &v106);
                                v107 = (uint16_t)v106;
                                v108 = 0;
                                v109 = v104;
                                for (;;) {
                                    *(uint32_u *)local_228 = 0xffffffff;
                                    if ((uint8_t)sub_140047dc0(v3, *(uint32_u *)(v103->f0x8_64 + (v108 << 2)), local_228) == 0) goto continue_b86;
                                    v110 = *(uint32_u *)local_228;
                                    v111 = (uint16_t)sub_1453bbaf0(a1, v110);
                                    if (v111 != -1) {
                                        v112 = (int64_t)v111 * 112;
                                        v113 = *(ptr_u *)(*(uint64_u *)&local_3b8[64] + 32);
                                        sub_140f222c0(((struct s_14002ca80_1 *)(*(uint64_u *)&local_3b8[64])), v110, 5.0f, local_168, 0);
                                        v114 = ((char *)(v113)) + v112;
                                        v115 = ((char *)(v114)) + 1;
                                        *(uint8_t *)v115 = *(uint8_t *)v115 | 2;
                                        *(uint16_u *)(((char *)(v114)) + 64) = v105;
                                        *(uint32_u *)(((char *)(v114)) + 42) = v_shuffle16x8(v107, v107, 0, 0, 0, 0, 0, 0, 0, 0);
                                        v109 = v103->f0x10_16;
                                        a1 = ((struct s_14002ca80_1 *)(*(ptr_u *)&local_3b8[64]));
                                    }
                                continue_b86:
                                    v108 = v108 + 1;
                                    if (v108 >= v109) goto break_b87;
                                }
                            continue_1419c754c:
                                v116 = (v100 - 1) & v100;
                                v100 = v116;
                            } while (v100 != 0);
                        }
                        if (movemask8x16(v_select8x16(v98, v_neg8x16(v98), v98) & v_ne8x16(v98, 0)) != 0) break;
                        v95 = v96 + 1;
                    }
                }
            break_b87:
                v117 = ((struct class_1463e5de0 *)(*(ptr_u *)&local_3b8[72]));
                if (*(uint8_t *)&local_3b8[80] != 0 && v117->f0x1dc_32 == 1) {
                    v118 = sub_1454b4ed0(a1, 0, 0);
                    v119 = *(ptr_u *)&local_3b8[104];
                    if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v119, 6))(v119)) * 0.6f > as_f32((uint32_t)v118)) {
                        sub_1420568c0(a1, 0, *(float_u *)(*(uint64_u *)&local_3b8[88] + 8) * 0.6f, local_168);
                    }
                }
                v120 = ((struct s_1419c6e80_50 *)(*(ptr_u *)&local_3b8[160]));
                v121 = v120->f0x48_32;
                v123 = v121 << 4;
                v122 = (void *)v120->f0x50_64;
                if (v123 == 0) {
                    v124 = 0;
                } else {
                    v124 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v122)) + (uint64_t)(v124 >> 4) * 528 + (v124 & 0xf)))) break;
                        v125 = v124 + 1;
                        if (v123 == v125) {
                            v124 = v123;
                            break;
                        }
                        v124 = v125;
                    }
                }
                v126 = (uint64_t)(v124 >> 4) * 528 + ((v124 & 0xf) << 5);
                if (v126 != (uint64_t)(v121 & 0xfffffff) * 528) {
                    v127 = ((struct s_1419c6e80_51 *)(((char *)(v122)) + (v126 + 16)));
                    do {
                        v128 = v127->f0x10_16;
                        if (v128 != 0) {
                            v129 = v127->f0x18_32;
                            if (v129 != 0) {
                                v130 = v129;
                                v131 = 0;
                                v132 = v128;
                                for (;;) {
                                    if (v130 != 0) {
                                        v133 = ((struct s_1419c6e80_52 *)(*(ptr_u *)&local_3b8[160]));
                                        v134 = v133->f0x38_32;
                                        v135 = (void *)v133->f0x40_64;
                                        if (v134 == 0) {
                                            v136 = 0xffffffff;
                                        } else {
                                            v137 = v134 - 1;
                                            v138 = (uint8_t)v130 & 0x7f;
                                            v139 = v130 >> 7;
                                            for (;;) {
                                                v140 = v139 & v137;
                                                v141 = ((char *)(v135)) + (uint64_t)v140 * 720;
                                                v142 = *(uint128_t *)v141;
                                                v143 = movemask8x16(v_eq8x16(v142, v_shuffle8x16(v138, v138, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v143 != 0) {
                                                    v144 = ((char *)(v141)) + 16;
                                                    v145 = (uint16_t)v143;
                                                    do {
                                                        v146 = ctz32(v145);
                                                        if (*(uint32_u *)(((char *)(v144)) + (uint64_t)v146 * 44) != v130) goto continue_1419c77f0;
                                                        v136 = v146 | (v140 << 4);
                                                        a1 = ((struct s_14002ca80_1 *)(*(ptr_u *)&local_3b8[64]));
                                                        goto L_b113;
                                                    continue_1419c77f0:
                                                        v147 = (v145 - 1) & v145;
                                                        v145 = v147;
                                                    } while (v145 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v142, v_neg8x16(v142), v142) & v_ne8x16(v142, 0)) != 0) {
                                                    v136 = 0xffffffff;
                                                    break;
                                                }
                                                v139 = v140 + 1;
                                            }
                                            a1 = ((struct s_14002ca80_1 *)(*(ptr_u *)&local_3b8[64]));
                                        }
                                    L_b113:
                                        v148 = v136 == -1;
                                        sub_143770db0(a1, *(uint32_u *)(v127->f0x8_64 + (v131 << 2)), ((struct s_143770db0_2 *)(v148 ? 0 : (v148 ? 0 : (uint64_t)(v136 & 0xf) * 44 + ((uint64_t)v135 + (uint64_t)(v136 >> 4) * 720) + 16) + 4)), local_168);
                                        v132 = v127->f0x10_16;
                                    }
                                    v131 = v131 + 1;
                                    if (v131 >= v132) break;
                                    v130 = v127->f0x18_32;
                                }
                            }
                        }
                        v117 = ((struct class_1463e5de0 *)(*(ptr_u *)&local_3b8[72]));
                        if (v124 == v123) {
                            v149 = v123;
                            goto continue_b124;
                        }
                        v149 = v124 + 1;
                        for (;;) {
                            v150 = v149 == v123;
                            if (v149 >= v123) {
                                if (v150) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v122)) + (uint64_t)(v149 >> 4) * 528 + (v149 & 0xf)))) goto continue_b124;
                            v149 = v149 + 1;
                        }
                        v149 = v123;
                    continue_b124:
                        v151 = ((struct s_1406b7c10_32 *)(*(ptr_u *)&local_3b8[160]));
                        v152 = ((v149 & 0xf) << 5) + ((uint64_t)(v149 >> 4) * 528 + (uint64_t)v122);
                        v127 = (struct s_1419c6e80_51 *)(v152 + 16);
                        v124 = v149;
                    } while (v152 != (uint64_t)(v151->f0x48_32 & 0xfffffff) * 528 + v151->f0x50_64);
                }
                sub_1406d9ff0(a1, 0);
                if (*(uint8_t *)&local_3b8[80] != 0) {
                    v117->f0x214_8 = 0;
                }
                v153 = ((struct s_1419c6e80_54 *)(*(ptr_u *)&local_3b8[112]));
                v154 = v153->f0x20_32;
                if (v154 == 0) {
                    v155 = __clobbered_xmm1;
                } else {
                    v156 = v154 - 1;
                    v157 = *(uint32_u *)(*(uint64_u *)&g_146c3ebd8 + 104);
                    v158 = ((v157 >> 16) ^ v157) * 0x85ebca6b;
                    v159 = ((v158 >> 13) ^ v158) * 0xc2b2ae35;
                    v160 = (v159 >> 16) ^ v159;
                    v161 = (void *)v153->f0x28_64;
                    v162 = (uint8_t)v160 & 0x7f;
                    v163 = v160 >> 7;
                    for (;;) {
                        v164 = v163 & v156;
                        v165 = ((char *)(v161)) + (uint64_t)v164 * 144;
                        v155 = *(uint128_t *)v165;
                        v166 = movemask8x16(v_eq8x16(v155, v_shuffle8x16(v162, v162, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v166 != 0) {
                            v167 = (uint16_t)v166;
                            do {
                                v168 = ctz32(v167);
                                if (*(uint32_u *)(((char *)(v165)) + ((uint64_t)v168 << 3) + 16) != v157) goto continue_1419c79a3;
                                v169 = (v164 << 4) | v168;
                                if (v169 == -1) goto break_b209;
                                v170 = (void *)v153->f0x18_64;
                                v171 = *(uint64_u *)(((char *)(v170)) + ((uint64_t)*(uint32_u *)(((char *)(v161)) + (uint64_t)(v169 >> 4) * 144 + ((uint64_t)(v168 & 0xf) << 3) + 20) << 3));
                                *(uint64_u *)&local_3b8[200] = v171;
                                if (v171 == 0) goto break_b209;
                                v172 = *(uint32_u *)(*(uint64_u *)&g_146c3f448 + 104);
                                v173 = ((v172 >> 16) ^ v172) * 0x85ebca6b;
                                v174 = ((v173 >> 13) ^ v173) * 0xc2b2ae35;
                                v175 = (v174 >> 16) ^ v174;
                                v176 = (uint8_t)v175 & 0x7f;
                                v177 = v175 >> 7;
                                for (;;) {
                                    v178 = v177 & v156;
                                    v179 = ((char *)(v161)) + (uint64_t)v178 * 144;
                                    v155 = *(uint128_t *)v179;
                                    v180 = movemask8x16(v_eq8x16(v155, v_shuffle8x16(v176, v176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v180 != 0) {
                                        v181 = (uint16_t)v180;
                                        do {
                                            v182 = ctz32(v181);
                                            if (*(uint32_u *)(((char *)(v179)) + ((uint64_t)v182 << 3) + 16) != v172) goto continue_1419c7a7c;
                                            v183 = (v178 << 4) | v182;
                                            if (v183 == -1) goto break_b209;
                                            v184 = ((struct s_1419c6e80_55 *)(*(ptr_u *)(((char *)(v170)) + ((uint64_t)*(uint32_u *)(((char *)(v161)) + (uint64_t)(v183 >> 4) * 144 + ((uint64_t)(v182 & 0xf) << 3) + 20) << 3))));
                                            if (v184 == NULL) goto break_b209;
                                            v185 = ((struct s_1419c6e80_56 *)(*(ptr_u *)&local_3b8[200]));
                                            v187 = (void *)v185->f0x10_64;
                                            v186 = v185->f0x8_32;
                                            *(ptr_u *)&local_3b8[136] = v187;
                                            v188 = v186 << 4;
                                            if (v188 == 0) {
                                                v189 = 0;
                                            } else {
                                                v189 = 0;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v187)) + (uint64_t)(v189 >> 4) * 592 + (v189 & 0xf)))) break;
                                                    v190 = v189 + 1;
                                                    if (v188 == v190) {
                                                        v189 = v188;
                                                        break;
                                                    }
                                                    v189 = v190;
                                                }
                                            }
                                            *(uint32_u *)&local_2cc[4] = v189;
                                            v191 = (uint64_t)(v189 >> 4) * 592 + (v189 & 0xf) * 36;
                                            if (v191 == (uint64_t)(v186 & 0xfffffff) * 592) goto break_b209;
                                            v192 = v191 + 16 + *(uint64_u *)&local_3b8[136];
                                            *(ptr_u *)&local_3b8[128] = v184;
                                            *(uint32_u *)&local_3b8[124] = v188;
                                            *(uint64_u *)&local_3b8[144] = v192;
                                            v193 = v188;
                                            for (;;) {
                                                v194 = v184->f0x18_32;
                                                if (v194 != 0) {
                                                    v195 = (void *)v184->f0x20_64;
                                                    v196 = v194 - 1;
                                                    v197 = *(uint32_u *)(*(uint64_u *)&local_3b8[144] + 4);
                                                    v198 = (uint8_t)v197 & 0x7f;
                                                    v199 = v197 >> 7;
                                                    for (;;) {
                                                        v200 = v199 & v196;
                                                        v201 = ((char *)(v195)) + (uint64_t)v200 * 1296;
                                                        v155 = *(uint128_t *)v201;
                                                        v202 = movemask8x16(v_eq8x16(v155, v_shuffle8x16(v198, v198, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                        if (v202 != 0) {
                                                            v203 = ((char *)(v201)) + 16;
                                                            v204 = (uint16_t)v202;
                                                            do {
                                                                v205 = ctz32(v204);
                                                                if (*(uint32_u *)(((char *)(v203)) + v205 * 80) != v197) goto continue_1419c7bf4;
                                                                v193 = *(uint32_u *)&local_3b8[124];
                                                                v206 = (v200 << 4) | v205;
                                                                v184 = ((struct s_1419c6e80_55 *)(*(ptr_u *)&local_3b8[128]));
                                                                v207 = v206 == -1;
                                                                *(uint64_u *)&local_3b8[208] = v207 ? 0 : (v207 ? 0 : (v205 & 0xf) * 80 + ((uint64_t)v195 + (uint64_t)(v206 >> 4) * 1296) + 16) + 16;
                                                                if (v207) goto break_b200;
                                                                v208 = ((struct s_1419c6e80_58 *)(*(ptr_u *)&local_3b8[160]));
                                                                v209 = v208->f0x48_32;
                                                                v210 = v208->f0x50_64;
                                                                v211 = v209 << 4;
                                                                if (v211 == 0) {
                                                                    v212 = 0;
                                                                } else {
                                                                    v212 = 0;
                                                                    for (;;) {
                                                                        if (!sub_overflow_s8(0, *(uint8_t *)((v212 & 0xf) + ((uint64_t)(v212 >> 4) * 528 + v210)))) break;
                                                                        v213 = v212 + 1;
                                                                        if (v211 == v213) {
                                                                            v212 = v211;
                                                                            break;
                                                                        }
                                                                        v212 = v213;
                                                                    }
                                                                }
                                                                v214 = ((struct s_1419c6e80_59 *)(*(ptr_u *)&local_3b8[160]));
                                                                v215 = (uint64_t)(v209 & 0xfffffff) * 528;
                                                                v216 = v214->f0x8_32;
                                                                v217 = v214->f0xc_32;
                                                                v218 = (uint64_t)(v212 >> 4) * 528 + ((v212 & 0xf) << 5);
                                                                if (__builtin_expect(!!(v218 != v215), 0)) {
                                                                    *(uint32_u *)&local_228[128] = v211;
                                                                    *(uint64_u *)&local_3b8[224] = v215 + 16;
                                                                    v219 = v218 + 16;
                                                                    v220 = v216;
                                                                    v221 = v217;
                                                                    do {
                                                                        v222 = (void *)(v210 + v219);
                                                                        v223 = *(uint16_u *)(((char *)(v222)) + 16);
                                                                        *(uint32_u *)&local_3b8[152] = v212;
                                                                        if (v223 != 0) {
                                                                            v224 = *(ptr_u *)(((char *)(v222)) + 8);
                                                                            v225 = *(uint32_u *)*(uint64_u *)&local_3b8[208];
                                                                            v226 = 0;
                                                                            do {
                                                                                if (*(uint32_u *)(((char *)(v224)) + (v226 << 2)) != v225) goto continue_b186;
                                                                                v227 = *(uint32_u *)(((char *)(v222)) + 24);
                                                                                if (v227 == 0) goto continue_b186;
                                                                                v228 = ((struct s_1419c6e80_60 *)(*(ptr_u *)&local_3b8[160]));
                                                                                v229 = v228->f0x38_32;
                                                                                v230 = (void *)v228->f0x40_64;
                                                                                if (v229 == 0) {
                                                                                    v231 = 0xffffffff;
                                                                                } else {
                                                                                    v232 = v229 - 1;
                                                                                    v233 = (uint8_t)v227 & 0x7f;
                                                                                    v234 = v227 >> 7;
                                                                                    for (;;) {
                                                                                        v235 = v234 & v232;
                                                                                        v236 = ((char *)(v230)) + (uint64_t)v235 * 720;
                                                                                        v237 = *(uint128_t *)v236;
                                                                                        v238 = movemask8x16(v_eq8x16(v237, v_shuffle8x16(v233, v233, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                                        if (v238 != 0) {
                                                                                            v239 = ((char *)(v236)) + 16;
                                                                                            v240 = (uint16_t)v238;
                                                                                            do {
                                                                                                v241 = ctz32(v240);
                                                                                                if (*(uint32_u *)(((char *)(v239)) + (uint64_t)v241 * 44) != v227) goto continue_1419c7dad;
                                                                                                v231 = v241 | (v235 << 4);
                                                                                                a1 = ((struct s_14002ca80_1 *)(*(ptr_u *)&local_3b8[64]));
                                                                                                goto L_b185;
                                                                                            continue_1419c7dad:
                                                                                                v242 = (v240 - 1) & v240;
                                                                                                v240 = v242;
                                                                                            } while (v240 != 0);
                                                                                        }
                                                                                        if (movemask8x16(v_select8x16(v237, v_neg8x16(v237), v237) & v_ne8x16(v237, 0)) != 0) {
                                                                                            v231 = 0xffffffff;
                                                                                            break;
                                                                                        }
                                                                                        v234 = v235 + 1;
                                                                                    }
                                                                                    a1 = ((struct s_14002ca80_1 *)(*(ptr_u *)&local_3b8[64]));
                                                                                }
                                                                            L_b185:
                                                                                v243 = v231 == -1;
                                                                                v244 = v243 ? 0 : (v243 ? 0 : (uint64_t)(v231 & 0xf) * 44 + ((uint64_t)v230 + (uint64_t)(v231 >> 4) * 720) + 16) + 4;
                                                                                v245 = *(float_u *)v244;
                                                                                v246 = *(float_u *)(v244 + 8);
                                                                                v220 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v245), v220, (uint128_t)as_u32(v245));
                                                                                v221 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v246), (uint128_t)as_u32(v246), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v246 == -1.0f), (uint128_t)as_u32(v246), v221));
                                                                            continue_b186:
                                                                                v226 = v226 + 1;
                                                                            } while (v226 != v223);
                                                                        }
                                                                        v247 = *(uint32_u *)&local_228[128];
                                                                        v248 = *(uint32_u *)&local_3b8[152];
                                                                        v249 = *(uint64_u *)&local_3b8[224];
                                                                        if (v248 == v247) {
                                                                            v250 = v247;
                                                                            goto continue_b195;
                                                                        }
                                                                        v250 = v248 + 1;
                                                                        for (;;) {
                                                                            v251 = v250 == v247;
                                                                            if (v250 >= v247) {
                                                                                if (v251) break;
                                                                            } else if (!sub_overflow_s8(0, *(uint8_t *)((v250 & 0xf) + ((uint64_t)(v250 >> 4) * 528 + v210)))) goto continue_b195;
                                                                            v250 = v250 + 1;
                                                                        }
                                                                        v250 = v247;
                                                                    continue_b195:
                                                                        v218 = (v250 & 0xf) << 5;
                                                                        v219 = (uint64_t)(v250 >> 4) * 528 + v218 + 16;
                                                                        v212 = v250;
                                                                    } while (v219 != v249);
                                                                    v216 = v220;
                                                                    v217 = v221;
                                                                }
                                                                if (*(uint8_t *)&local_3b8[100] != 0) {
                                                                    v252 = v216;
                                                                } else {
                                                                    v252 = *(uint32_u *)(*(uint64_u *)&local_3b8[88] + 8);
                                                                }
                                                                v253 = *(ptr_u *)&local_3b8[144];
                                                                v254 = sub_143770fe0(a1, *(uint32_u *)*(uint64_u *)&local_3b8[208], (v210 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v253)) + 16), (v218 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v253)) + 18), v216, v252, v217, ((uint64_t)(local_168)));
                                                                v184 = ((struct s_1419c6e80_55 *)(*(ptr_u *)&local_3b8[128]));
                                                                v193 = *(uint32_u *)&local_3b8[124];
                                                                if (*(uint8_t *)&local_3b8[80] == 0) {
                                                                    v155 = __clobbered_xmm1;
                                                                    goto break_b200;
                                                                }
                                                                v255 = *(uint64_u *)&local_3b8[72] + 532;
                                                                *(uint8_t *)v255 = *(uint8_t *)v255 | (uint8_t)v254;
                                                                v155 = __clobbered_xmm1;
                                                                goto break_b200;
                                                            continue_1419c7bf4:
                                                                v256 = (v204 - 1) & v204;
                                                                v204 = v256;
                                                            } while (v204 != 0);
                                                        }
                                                        v155 = v_select8x16(v155, v_neg8x16(v155), v155) & v_ne8x16(v155, 0);
                                                        if (movemask8x16(v155) != 0) {
                                                            v193 = *(uint32_u *)&local_3b8[124];
                                                            v184 = ((struct s_1419c6e80_55 *)(*(ptr_u *)&local_3b8[128]));
                                                            break;
                                                        }
                                                        v199 = v200 + 1;
                                                    }
                                                }
                                            break_b200:
                                                v257 = *(uint32_u *)&local_2cc[4];
                                                v258 = v193;
                                                if (v257 == v193) goto continue_b208;
                                                v259 = *(ptr_u *)&local_3b8[136];
                                                v260 = v257 + 1;
                                                for (;;) {
                                                    v261 = v260 == v193;
                                                    if (__builtin_expect(!!(v260 >= v193), 1)) {
                                                        if (v261) break;
                                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v259)) + (uint64_t)(v260 >> 4) * 592 + (v260 & 0xf)))) {
                                                        v258 = v260;
                                                        goto continue_b208;
                                                    }
                                                    v260 = v260 + 1;
                                                }
                                            continue_b208:
                                                v262 = ((struct s_1419c6e80_62 *)(*(ptr_u *)&local_3b8[200]));
                                                *(uint32_u *)&local_2cc[4] = v258;
                                                v263 = (uint64_t)(v258 >> 4) * 592 + *(uint64_u *)&local_3b8[136] + (uint64_t)(v258 & 0xf) * 36;
                                                v264 = v262->f0x8_32 & 0xfffffff;
                                                *(uint64_u *)&local_3b8[144] = v263 + 16;
                                                if (v263 == v264 * 592 + v262->f0x10_64) goto break_b209;
                                            }
                                        continue_1419c7a7c:
                                            v265 = (v181 - 1) & v181;
                                            v181 = v265;
                                        } while (v181 != 0);
                                    }
                                    v155 = v_select8x16(v155, v_neg8x16(v155), v155) & v_ne8x16(v155, 0);
                                    if (movemask8x16(v155) != 0) goto break_b209;
                                    v177 = v178 + 1;
                                }
                            continue_1419c79a3:
                                v266 = (v167 - 1) & v167;
                                v167 = v266;
                            } while (v167 != 0);
                        }
                        v155 = v_select8x16(v155, v_neg8x16(v155), v155) & v_ne8x16(v155, 0);
                        if (movemask8x16(v155) != 0) break;
                        v163 = v164 + 1;
                    }
                }
            break_b209:
                v267 = *(uint64_u *)&local_3b8[216];
                v268 = ((struct class_1463e5de0 *)(*(ptr_u *)&local_3b8[72]));
                __unknown("unlifted vcvtps2ph",   0.0,   &v269,   &v270);
                *(uint64_u *)&local_3b8[152] = v267 + 5192;
                v271 = (uint16_t)v270;
                v272 = 0;
                do {
                    v273 = ((struct s_1419c6e80_63 *)(*(ptr_u *)&local_3b8[160]));
                    v274 = *(uint32_u *)(g_1492e13c0 + v272);
                    v275 = (struct s_1419c6e80_36 *)a1->f0x20_64;
                    v276 = v273->f0x10_f32;
                    v277 = *(uint128_t *)(((char *)((void *)v273)) + 32);
                    v278 = sub_14006bb80(v275, a1->f0x34_16, v274);
                    if (!(*(uint8_t *)&local_3b8[80] == 0 || v268->f0x1dc_32 - 7 <= 1)) {
                        v280 = *(float_u *)(*(uint64_u *)&local_3b8[88] + 8);
                        if (v280 >= 4000.0f) {
                            if ((uint16_t)v278 == 0xffff) {
                                v279 = (uint128_t)as_u32(v276);
                                v270 = (uint128_t)as_u32(v280);
                                v269 = 0;
                                goto L_b215;
                            }
                            v281 = (int16_t)v278;
                            v282 = *(uint64_u *)(a1->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)(((char *)((void *)v275)) + v281 * 112 + 26) * 5) << 4) + 48) + 20;
                            v283 = *(float_u *)v282;
                            if (!(v283 > 0.7f)) {
                                v279 = (uint128_t)as_u32(v276);
                                v270 = (uint128_t)as_u32(v283);
                                v269 = 0;
                                goto L_b214;
                            }
                            v279 = 0x43fa0000;
                            v277 = u128(0x42820000420c0000, 0x420c000042820000);
                            v270 = (uint128_t)as_u32(v283);
                            v269 = 0;
                            goto L_b214;
                        }
                        if (!(v276 >= v280)) {
                            v279 = (uint128_t)as_u32(v276);
                            v270 = (uint128_t)as_u32(v280);
                            v269 = 0;
                        } else {
                            v284 = 0.25f * v280;
                            v279 = insert128(0x3e800000, as_u32(v284), 0, 32);
                            v285 = (uint128_t)as_u32(v284 / v276);
                            v155 = v_shuffle32x4(v285, v285, 0, 0, 0, 0);
                            v277 = v_fmul32x4(v277, v155);
                            v270 = v279;
                            v269 = 0;
                        }
                    } else {
                        v279 = (uint128_t)as_u32(v276);
                    }
                    if ((uint16_t)v278 != 0xffff) {
                        v281 = (int16_t)v278;
                    L_b214:
                        v286 = ((char *)((void *)v275)) + v281 * 112;
                        *(uint64_u *)(((char *)(v286)) + 46) = v_shuffle16x8(v271, v271, 0, 0, 0, 0, 0, 0, 0, 0);
                        v287 = ((char *)(v286)) + 1;
                        *(uint8_t *)v287 = *(uint8_t *)v287 & 0x7f;
                    }
                L_b215:
                    v288 = sub_1407e0060(((struct s_14002cb00_35 *)(*(uint64_u *)(a1->f0x18_64 + 24))), v274);
                    if (__builtin_expect(!!((uint32_t)v288 != -1), 0)) {
                        local_178 = v277;
                        ((void (*)(FD_ANYARGS))sub_141143ea0)(a1, (uint32_t)v288, v279, &local_178, local_168, 1,   &v269,   &v270);
                        v155 = __clobbered_xmm1;
                    }
                    v272 = v272 + 4;
                } while (v272 != 88);
                v289 = ((struct s_1418ae2f0_1 *)(*(ptr_u *)&local_3b8[112]));
                if (*(uint8_t *)&local_3b8[80] != 0) {
                    v290 = v268->f0x1dc_32;
                    if (__builtin_expect(!!(v290 - 5 > 1), 0)) {
                        if (v290 == 12) {
                            v291 = a1->f0x34_16;
                            if (v291 >= 1) {
                                v292 = (struct s_1419c6e80_36 *)a1->f0x20_64;
                                v293 = (int64_t)v291 * 112;
                                __unknown("unlifted vcvtps2ph",   -1.0f,   &v294);
                                __unknown("unlifted vcvtps2ph",   0.0,   &v295);
                                v296 = (uint16_t)v295;
                                v270 = v_shuffle16x8(v296, v296, 0, 0, 0, 0, 0, 0, 0, 0);
                                v297 = 0;
                                do {
                                    v298 = ((char *)((void *)v292)) + v297;
                                    *(uint16_u *)(((char *)(v298)) + 40) = v294;
                                    *(uint32_u *)(((char *)(v298)) + 42) = v270;
                                    v297 = v297 + 112;
                                } while (v293 != v297);
                                v269 = 0;
                            }
                        } else if (v290 == 1) {
                            ((void (*)(FD_ANYARGS))sub_1418ae2f0)(a1, v289,   &v269,   &v270);
                            v155 = __clobbered_xmm1;
                        }
                    } else {
                        v299 = (struct s_1419c6e80_36 *)a1->f0x20_64;
                        v300 = (uint16_t)sub_14006bb80(v299, a1->f0x34_16, 0x7cbe434c);
                        if (((v290 == 6) | (v300 == -1)) == 0) {
                            __unknown("unlifted vcvtps2ph",   0.0,   &v269,   &v270);
                            v301 = ((char *)((void *)v299)) + (int64_t)v300 * 112;
                            *(uint16_u *)(((char *)(v301)) + 42) = v270;
                            *(uint16_u *)(((char *)(v301)) + 44) = v270;
                            v302 = *(uint16_u *)(((char *)(v301)) + 20);
                            if ((uint16_t)(v302 - 1) <= 1022) {
                                v303 = v302 * 112;
                                __unknown("unlifted vcvtps2ph",   -1.0f,   &v269,   &v304);
                                v305 = ((char *)((void *)v299)) + v303;
                                *(uint16_u *)(((char *)(v305)) + 40) = v304;
                                *(uint16_u *)(((char *)(v305)) + 42) = v270;
                                *(uint16_u *)(((char *)(v305)) + 44) = v270;
                                v270 = v304;
                            }
                        }
                    }
                }
                v306 = concat256_128(v269, v270);
                v307 = v_eq32x8(v306, v306);
                v308 = v_eq32x4(v155, v155) ^ *(uint128_u *)&local_168[80];
                v309 = trunc128_256(xor256(v307, *(v256_u *)&local_168[64]));
                v310 = xor256(v307, *(v256_u *)&local_168[32]);
                v311 = *(v256_u *)local_168;
                *(v256_u *)&local_228[32] = v310;
                *(v256_u *)&local_228[64] = concat256_128(v308, v309);
                v312 = xor256(v307, *(v256_u *)&local_168[96]);
                *(v256_u *)&local_228[96] = v312;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v313 = trunc128_256(v310);
                    v314 = extract128_256(v310, 128);
                    v315 = extract128_256(v312, 128);
                    v316 = trunc128_256(v311);
                    v317 = extract128_256(v311, 128);
                } else {
                    *(v256_u *)&local_3b8[160] = v310;
                    *(v256_u *)&local_2cc[4] = v311;
                    *(v256_u *)&local_228[128] = v312;
                    sub_1455db994();
                    v318 = *(v256_u *)&local_2cc[4];
                    v319 = *(v256_u *)&local_3b8[160];
                    v313 = trunc128_256(v319);
                    v314 = extract128_256(v319, 128);
                    v315 = extract128_256(*(v256_u *)&local_228[128], 128);
                    v316 = trunc128_256(v318);
                    v317 = extract128_256(v318, 128);
                }
                if (*(uint64_u *)*(uint64_u *)&local_3b8[152] == 0) {
                    *(v256_u *)&local_2a8[96] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_2a8[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_2a8[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
                }
                v320 = a1->f0x34_16;
                if (v320 < 1) {
                    v321 = 0;
                } else {
                    v322 = (struct s_1419c6e80_36 *)a1->f0x20_64;
                    v323 = 0;
                    do {
                        v324 = v322->f0x16_16;
                        if (v324 == -1) goto continue_b245;
                        if (__builtin_expect(!!((*(uint32_u *)(local_3b8 + ((uint64_t)((uint32_t)v324 >> 5) << 2) + 272) >> ((uint32_t)(uint16_t)v324 & 0x1f)) & 1 || (int8_t)v322->f0x1_8 <= -1), 1)) {
                            v325 = (uint64_t)local_3b8 + ((uint64_t)((uint32_t)v323 >> 5) << 2) + 272;
                            *(uint32_u *)v325 = *(uint32_u *)v325 | ((uint32_t)1 << ((uint8_t)v323 & 0x1f));
                        }
                    continue_b245:
                        v323 = v323 + 1;
                        v322 = ((struct s_14036e160_34 *)(((char *)((void *)v322)) + 112));
                    } while ((uint64_t)v320 != v323);
                    v321 = *(uint32_u *)local_2a8;
                }
                v326 = *(uint32_u *)&local_2a8[56];
                __unknown("unlifted vpermd mem=read",   local_3b8,   u128(0x200000001, 0x0),   0x400000003,   &v327,   &v328);
                v329 = ~v326 & (uint32_t)(v314 >> 64);
                v330 = ~*(uint32_u *)&local_2a8[124] & (uint32_t)(v315 >> 96);
                v331 = *(uint8_t *)&local_3b8[80];
                v332 = *(uint128_u *)&local_2a8[24];
                v333 = zext256_64((uint64_t)v332);
                v334 = *(uint128_u *)&local_2a8[40];
                v335 = concat256_128(v317, v316);
                v336 = xor256(or256(v335, v_shuffle32x8(v_shuffle32x8(concat256_128(v327, v328), zext256_32(v321), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle64x4(v333, v333, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15)), v_eq32x8(v335, v335));
                *(v256_u *)local_228 = v336;
                v337 = ~v_shuffle8x16(v334, v332, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7) & v313;
                v338 = zext256_64(*(uint64_u *)&local_2a8[48]);
                *(uint128_u *)&local_228[32] = v337;
                v339 = ~trunc128_256(v_shuffle64x4(v338, v338, 0, 0, 0, 0)) & v314;
                v340 = *(v256_u *)&local_2a8[60];
                v341 = *(v256_u *)&local_2a8[92];
                *(uint64_u *)&local_228[48] = v339;
                *(uint32_u *)&local_228[56] = v329;
                v342 = and256(not256(v340), *(v256_u *)&local_228[60]);
                v343 = and256(not256(v341), *(v256_u *)&local_228[92]);
                *(v256_u *)&local_228[60] = v342;
                *(v256_u *)&local_228[92] = v343;
                *(uint32_u *)&local_228[124] = v330;
                if (v331 == 0) {
                    sub_1406d9ff0(a1, 0);
                } else {
                    v344 = and256(v336, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                    v345 = and256(v_lshr16x16(v336, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                    v346 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v345, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v345))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v344, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v344))));
                    v347 = v_shuffle32x8(v346, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                    v348 = v_shuffle32x8(v346, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                    v349 = or256(v_subsatu8x32(v347, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v347));
                    v350 = v_add16x16(and256(v349, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v349, 8));
                    v351 = v_add32x8(and256(v350, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v350, 16));
                    v352 = or256(v_subsatu8x32(v348, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v348));
                    v353 = v_add16x16(and256(v352, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v352, 8));
                    v354 = v_add32x8(and256(v353, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v353, 16));
                    v355 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v351, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v351, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v354, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v354, 32))));
                    v356 = v_shuffle64x4(v355, v355, 0, 2, 1, 3);
                    v357 = and256(v342, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                    v358 = and256(v_lshr16x16(v342, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                    v359 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v358, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v358))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v357, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v357))));
                    v360 = v_shuffle32x8(v359, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                    v361 = v_shuffle32x8(v359, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                    v362 = or256(v_subsatu8x32(v360, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v360));
                    v363 = v_add16x16(and256(v362, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v362, 8));
                    v364 = v_add32x8(and256(v363, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v363, 16));
                    v365 = or256(v_subsatu8x32(v361, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v361));
                    v366 = v_add16x16(and256(v365, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v365, 8));
                    v367 = v_add32x8(and256(v366, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v366, 16));
                    v368 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v364, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v364, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v367, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v367, 32))));
                    v369 = and256(v343, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                    v370 = and256(v_lshr16x16(v343, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                    v371 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v370, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v370))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v369, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v369))));
                    v372 = v_shuffle32x8(v371, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                    v373 = v_shuffle32x8(v371, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                    v374 = or256(v_subsatu8x32(v372, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v372));
                    v375 = v_add16x16(and256(v374, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v374, 8));
                    v376 = v_add32x8(and256(v375, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v375, 16));
                    v377 = or256(v_subsatu8x32(v373, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v373));
                    v378 = v_add16x16(and256(v377, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v377, 8));
                    v379 = v_add32x8(and256(v378, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v378, 16));
                    v380 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v376, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v376, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v379, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v379, 32))));
                    v381 = v_add32x8(v_shuffle64x4(v368, v368, 0, 2, 1, 3), v_shuffle64x4(v380, v380, 0, 2, 1, 3));
                    v382 = v_add32x4(trunc128_256(v381), extract128_256(v381, 128));
                    v383 = v_add32x4(v382, v_shuffle32x4(v382, v382, 2, 3, 2, 3));
                    v384 = v_add32x4(v_shuffle32x4(extract128_256(v356, 128), trunc128_256(v356), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v356, 128), trunc128_256(v356), 1, 3, 5, 7));
                    v385 = v_add32x4(v_shuffle32x4(v384, v384, 0, 2, 4, 6), v_shuffle32x4(v384, v384, 1, 3, 5, 7));
                    if ((popcnt32(v330) | ((uint32_t)v_add32x4(v_shuffle32x4(v385, v385, 0, 2, 4, 6), v_shuffle32x4(v385, v385, 1, 3, 5, 7)) + ((uint32_t)v_add32x4(v_shuffle32x4(v383, v383, 0, 2, 4, 6), v_shuffle32x4(v383, v383, 1, 3, 5, 7)) + (popcnt32(v329) + popcnt32((uint32_t)(v339 >> 32)) + (popcnt32((uint32_t)v339) + popcnt32((uint32_t)(v337 >> 96))) + (popcnt32((uint32_t)(v337 >> 64)) + popcnt32((uint32_t)(v337 >> 32)) + popcnt32((uint32_t)v337)))))) != 0) {
                        v386 = ((struct s_1419c6e80_68 *)(*(ptr_u *)&local_3b8[88]));
                        *(uint32_u *)local_2cc = v386->f0x8_32;
                        local_188 = *(uint128_t *)(((char *)((void *)v386)) + 32);
                        sub_1406d9b80(a1, local_2cc, 0, ((uint64_t)(&local_188)), ((uint64_t)(local_228)));
                        v387 = *(uint32_u *)(*(uint64_u *)&local_3b8[72] + 476);
                        if (v387 <= 9 && ((uint32_t)677 >> (v387 & 0x1f)) & 1) {
                            v388 = *(uint128_t *)(*(uint64_u *)&local_3b8[88] + 48);
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v388, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v388, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                                v389 = *(ptr_u *)&local_3b8[104];
                                VCALL(v389, 9)(v389, &local_e8, u128(0x3f8000003f800000, 0x3f8000003f800000));
                                local_d8 = v_fmul32x4(v388, local_e8);
                                sub_1406d9b80(a1, 0, ((uint64_t)(&local_d8)), ((uint64_t)(&local_188)), ((uint64_t)(local_228)));
                            }
                        }
                    }
                }
                v390 = a1->f0x36_16;
                if (v390 != 0) {
                    v391 = (uint64_t)((uint32_t)v390 << 4) * 5;
                    v392 = 0;
                    do {
                        v393 = ((struct s_1419c6e80_69 *)(*(ptr_u *)(a1->f0x28_64 + v392 + 48)));
                        if (v393->f0x10_8 != 4) goto continue_b260;
                        v394 = VCALL(v393, 10)(v393, 0);
                        if ((uint16_t)v394 == *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 808)) {
                            sub_1421175a0(((struct s_1421175a0_0 *)(v393)));
                        }
                    continue_b260:
                        v392 = v392 + 80;
                    } while (v391 != v392);
                }
                v395 = v289->f0x20_32;
                v396 = v395 == 0;
                if (v396) {
                    v397 = NULL;
                } else {
                    v398 = (void *)v289->f0x28_64;
                    v399 = v395 - 1;
                    v400 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                    v401 = ((v400 >> 16) ^ v400) * 0x85ebca6b;
                    v402 = ((v401 >> 13) ^ v401) * 0xc2b2ae35;
                    v403 = (v402 >> 16) ^ v402;
                    v404 = (uint8_t)v403 & 0x7f;
                    v405 = v403 >> 7;
                    for (;;) {
                        v406 = v405 & v399;
                        v407 = ((char *)(v398)) + (uint64_t)v406 * 144;
                        v408 = *(uint128_t *)v407;
                        v409 = movemask8x16(v_eq8x16(v408, v_shuffle8x16(v404, v404, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v409 != 0), 0)) {
                            v410 = (uint16_t)v409;
                            do {
                                v411 = ctz32(v410);
                                if (*(uint32_u *)(((char *)(v407)) + ((uint64_t)v411 << 3) + 16) != v400) goto continue_1419c87a1;
                                v412 = (v406 << 4) | v411;
                                if (v412 == -1) {
                                    v397 = NULL;
                                    goto break_b272;
                                }
                                v397 = ((struct s_1419c6e80_70 *)(*(ptr_u *)(v289->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v398)) + (uint64_t)(v412 >> 4) * 144 + ((uint64_t)(v411 & 0xf) << 3) + 20) << 3))));
                                goto break_b272;
                            continue_1419c87a1:
                                v413 = (v410 - 1) & v410;
                                v410 = v413;
                            } while (v410 != 0);
                        }
                        if (movemask8x16(v_select8x16(v408, v_neg8x16(v408), v408) & v_ne8x16(v408, 0)) != 0) {
                            v397 = NULL;
                            break;
                        }
                        v405 = v406 + 1;
                    }
                }
            break_b272:
                v414 = ((struct class_1463e5de0 *)(*(ptr_u *)&local_3b8[72]));
                if (__builtin_expect(!!(*(uint8_t *)&local_3b8[80] != 0), 1)) {
                    v415 = v414->f0x1dc_32;
                    if (v415 <= 6) {
                        if (__builtin_expect(!!(((uint32_t)98 >> (v415 & 0x1f)) & 1), 1)) {
                            if (v396) goto L_b303;
                            v416 = v395 - 1;
                            v417 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
                            v418 = ((v417 >> 16) ^ v417) * 0x85ebca6b;
                            v419 = ((v418 >> 13) ^ v418) * 0xc2b2ae35;
                            v420 = (v419 >> 16) ^ v419;
                            v421 = (void *)v289->f0x28_64;
                            v422 = (uint8_t)v420 & 0x7f;
                            v423 = v420 >> 7;
                            for (;;) {
                                v424 = v423 & v416;
                                v425 = ((char *)(v421)) + (uint64_t)v424 * 144;
                                v426 = *(uint128_t *)v425;
                                v427 = movemask8x16(v_eq8x16(v426, v_shuffle8x16(v422, v422, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v427 != 0) {
                                    v428 = (uint16_t)v427;
                                    do {
                                        v429 = ctz32(v428);
                                        if (*(uint32_u *)(((char *)(v425)) + ((uint64_t)v429 << 3) + 16) != v417) goto continue_1419c88a0;
                                        v430 = (v424 << 4) | v429;
                                        if (v430 == -1) goto L_b303;
                                        v431 = ((struct s_1419c6e80_71 *)(*(ptr_u *)(v289->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v421)) + (uint64_t)(v430 >> 4) * 144 + ((uint64_t)(v429 & 0xf) << 3) + 20) << 3))));
                                        if (v431 == NULL) goto L_b303;
                                        v432 = *(ptr_u *)&local_3b8[104];
                                        v433 = v397->f0xc_32;
                                        v434 = ((char *)(v432)) + 144;
                                        *(uint128_t *)v434 = v_shuffle32x4(v_shuffle32x4(v433, v433, 0, 0, 0, 0), *(uint128_u *)v434, 0, 1, 2, 7);
                                        v435 = v431->f0x108_32;
                                        v436 = v_shuffle32x4(v435, v435, 0, 0, 0, 0);
                                        v437 = ((char *)(v432)) + 128;
                                        *(uint128_t *)v437 = v_shuffle32x4(v436, *(uint128_u *)v437, 0, 1, 2, 7);
                                        v438 = *(uint128_t *)(((char *)((void *)v397)) + 80);
                                        v439 = ((char *)(v432)) + 112;
                                        *(uint128_t *)v439 = v_shuffle32x4(v438, *(uint128_u *)v439, 0, 1, 2, 7);
                                        *(uint128_t *)v437 = v_shuffle32x4(v436, (uint128_t)v397->f0xb0_32, 0, 1, 2, 4);
                                        *(uint128_t *)v439 = v_shuffle32x4(v438, (uint128_t)v397->f0xac_32, 0, 1, 2, 4);
                                        v440 = *(uint128_t *)(((char *)((void *)v431)) + 272);
                                        v441 = v_shuffle32x4(v_fmul32x4(v440, v440), 0, 0, 1, 2, 7);
                                        v442 = v_fadd32x4(v_shuffle32x4(v441, v441, 0, 2, 4, 6), v_shuffle32x4(v441, v441, 1, 3, 5, 7));
                                        if (v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v442, v442, 0, 2, 4, 6), v_shuffle32x4(v442, v442, 1, 3, 5, 7))) != 0) {
                                            v443 = *(uint64_u *)&local_3b8[104] + 176;
                                            *(uint128_t *)v443 = v_shuffle32x4(v440, *(uint128_u *)v443, 0, 1, 2, 7);
                                        }
                                        v444 = *(uint128_t *)(((char *)((void *)v431)) + 288);
                                        v445 = v_shuffle32x4(v_fmul32x4(v444, v444), 0, 0, 1, 2, 7);
                                        v446 = v_fadd32x4(v_shuffle32x4(v445, v445, 0, 2, 4, 6), v_shuffle32x4(v445, v445, 1, 3, 5, 7));
                                        if (v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v446, v446, 0, 2, 4, 6), v_shuffle32x4(v446, v446, 1, 3, 5, 7))) == 0) goto L_b303;
                                        v447 = *(uint64_u *)&local_3b8[104] + 192;
                                        *(uint128_t *)v447 = v_shuffle32x4(v444, *(uint128_u *)v447, 0, 1, 2, 7);
                                        goto L_b303;
                                    continue_1419c88a0:
                                        v448 = (v428 - 1) & v428;
                                        v428 = v448;
                                    } while (v428 != 0);
                                }
                                if (movemask8x16(v_select8x16(v426, v_neg8x16(v426), v426) & v_ne8x16(v426, 0)) != 0) goto L_b303;
                                v423 = v424 + 1;
                            }
                        }
                    }
                }
                if (v397 != NULL) {
                    v449 = *(ptr_u *)&local_3b8[104];
                    v450 = *(uint128_t *)(((char *)((void *)v397)) + 96);
                    v451 = *(uint8_t *)&local_3b8[80];
                    v452 = ((char *)(v449)) + 128;
                    *(uint128_t *)v452 = v_shuffle32x4(v450, *(uint128_u *)v452, 0, 1, 2, 7);
                    v453 = v397->f0xc_32;
                    v454 = ((char *)(v449)) + 144;
                    *(uint128_t *)v454 = v_shuffle32x4(v_shuffle32x4(v453, v453, 0, 4, -1, -1), *(uint128_u *)v454, 0, 1, 2, 7);
                    v455 = *(uint128_t *)(((char *)((void *)v397)) + 80);
                    v456 = ((char *)(v449)) + 112;
                    *(uint128_t *)v456 = v_shuffle32x4(v455, *(uint128_u *)v456, 0, 1, 2, 7);
                    *(uint128_t *)v452 = v_shuffle32x4(v450, (uint128_t)v397->f0xb0_32, 0, 1, 2, 4);
                    *(uint128_t *)v456 = v_shuffle32x4(v455, (uint128_t)v397->f0xac_32, 0, 1, 2, 4);
                    v457 = ((char *)(v449)) + 160;
                    *(uint128_t *)v457 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v397)) + 112), *(uint128_u *)v457, 0, 1, 2, 7);
                    v458 = ((char *)(v449)) + 176;
                    v459 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v397)) + 128), *(uint128_u *)v458, 0, 1, 2, 7);
                    *(uint128_t *)v458 = v459;
                    v460 = ((char *)(v449)) + 192;
                    *(uint128_t *)v460 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v397)) + 144), *(uint128_u *)v460, 0, 1, 2, 7);
                    if (__builtin_expect(!!(v451 == 0 || v414->f0x1dc_32 - 9 >= 3), 0)) {
                        v461 = v289->f0x20_32;
                        if (v461 != 0) {
                            v462 = v461 - 1;
                            v463 = *(uint32_u *)(*(uint64_u *)&g_146c4e598 + 104);
                            v464 = ((v463 >> 16) ^ v463) * 0x85ebca6b;
                            v465 = ((v464 >> 13) ^ v464) * 0xc2b2ae35;
                            v466 = (v465 >> 16) ^ v465;
                            v467 = (void *)v289->f0x28_64;
                            v468 = (uint8_t)v466 & 0x7f;
                            v469 = v466 >> 7;
                            for (;;) {
                                v470 = v469 & v462;
                                v471 = ((char *)(v467)) + (uint64_t)v470 * 144;
                                v472 = *(uint128_t *)v471;
                                v473 = movemask8x16(v_eq8x16(v472, v_shuffle8x16(v468, v468, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v473 != 0) {
                                    v474 = (uint16_t)v473;
                                    do {
                                        v475 = ctz32(v474);
                                        if (*(uint32_u *)(((char *)(v471)) + ((uint64_t)v475 << 3) + 16) != v463) goto continue_1419c8a21;
                                        v476 = (v470 << 4) | v475;
                                        if (v476 == -1) goto L_b303;
                                        v477 = *(ptr_u *)(v289->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v467)) + (uint64_t)(v476 >> 4) * 144 + ((uint64_t)(v475 & 0xf) << 3) + 20) << 3));
                                        if (v477 == NULL) goto L_b303;
                                        *(uint128_t *)(*(uint64_u *)&local_3b8[104] + 176) = v_shuffle32x4(v459, *(uint128_u *)(((char *)(v477)) + 16), 4, 5, 6, 3);
                                        goto L_b303;
                                    continue_1419c8a21:
                                        v478 = (v474 - 1) & v474;
                                        v474 = v478;
                                    } while (v474 != 0);
                                }
                                if (movemask8x16(v_select8x16(v472, v_neg8x16(v472), v472) & v_ne8x16(v472, 0)) != 0) break;
                                v469 = v470 + 1;
                            }
                        }
                    }
                }
            L_b303:
                sub_145168770(a1);
                v479 = v289->f0x20_32;
                if (v479 == 0) {
                    return;
                }
                v480 = v479 - 1;
                v481 = *(uint32_u *)(*(uint64_u *)&g_146c3f448 + 104);
                v482 = ((v481 >> 16) ^ v481) * 0x85ebca6b;
                v483 = ((v482 >> 13) ^ v482) * 0xc2b2ae35;
                v484 = (v483 >> 16) ^ v483;
                v485 = (void *)v289->f0x28_64;
                v486 = (uint8_t)v484 & 0x7f;
                v487 = v484 >> 7;
                for (;;) {
                    v488 = v487 & v480;
                    v489 = ((char *)(v485)) + (uint64_t)v488 * 144;
                    v490 = *(uint128_t *)v489;
                    v491 = movemask8x16(v_eq8x16(v490, v_shuffle8x16(v486, v486, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v491 != 0) {
                        v492 = (uint16_t)v491;
                        do {
                            v493 = ctz32(v492);
                            if (*(uint32_u *)(((char *)(v489)) + ((uint64_t)v493 << 3) + 16) != v481) goto continue_1419c8c34;
                            v494 = (v488 << 4) | v493;
                            if (v494 == -1) {
                                return;
                            }
                            v495 = ((struct s_1419c6e80_72 *)(*(ptr_u *)(v289->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v485)) + (uint64_t)(v494 >> 4) * 144 + ((uint64_t)(v493 & 0xf) << 3) + 20) << 3))));
                            if (v495 == NULL) {
                                return;
                            }
                            v496 = v495->f0x18_32;
                            v497 = (void *)v495->f0x20_64;
                            v498 = v496 << 4;
                            if (v498 == 0) {
                                v499 = 0;
                            } else {
                                v499 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v497)) + (uint64_t)(v499 >> 4) * 1296 + (v499 & 0xf)))) break;
                                    v500 = v499 + 1;
                                    if (v498 == v500) {
                                        v499 = v498;
                                        break;
                                    }
                                    v499 = v500;
                                }
                            }
                            v501 = (uint64_t)(v496 & 0xfffffff) * 1296;
                            v502 = (uint64_t)(v499 >> 4) * 1296 + (v499 & 0xf) * 80;
                            if (v502 == v501) {
                                sub_1453e11f0(((struct s_14002ca80_1 *)(*(uint64_u *)&local_3b8[64])));
                                return;
                            }
                            v503 = v501 + 16;
                            *(uint16_u *)&local_3b8[160] = *(uint16_u *)(*(uint64_u *)&local_3b8[64] + 52);
                            v504 = v502 + 16;
                            do {
                                v505 = ((char *)(v497)) + v504;
                                v506 = *(ptr_u *)(*(uint64_u *)&local_3b8[64] + 32);
                                v507 = (uint16_t)sub_14006bb80(v506, *(uint16_u *)&local_3b8[160], *(uint32_u *)(((char *)(v505)) + 16));
                                if (v507 != -1) {
                                    v508 = v495->f0x8_32;
                                    if (v508 != 0) {
                                        v509 = *(uint32_u *)(((char *)(v505)) + 76);
                                        v510 = v508 - 1;
                                        v511 = ((char *)(v506)) + (int64_t)v507 * 112;
                                        v512 = (void *)v495->f0x10_64;
                                        v513 = (uint8_t)v509 & 0x7f;
                                        v514 = v509 >> 7;
                                        for (;;) {
                                            v515 = v514 & v510;
                                            v516 = ((char *)(v512)) + (uint64_t)v515 * 1040;
                                            v517 = *(uint128_t *)v516;
                                            v518 = movemask8x16(v_eq8x16(v517, v_shuffle8x16(v513, v513, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v518 != 0) {
                                                v519 = ((char *)(v516)) + 16;
                                                v520 = (uint16_t)v518;
                                                do {
                                                    v521 = ctz32(v520);
                                                    if (*(uint32_u *)(((char *)(v519)) + (v521 << 6)) != v509) goto continue_1419c8dcc;
                                                    v522 = (v515 << 4) | v521;
                                                    v523 = ((v521 & 0xf) << 6) + ((uint64_t)v512 + (uint64_t)(v522 >> 4) * 1040);
                                                    v524 = v522 != -1 ? v523 + 16 : 0;
                                                    if (v522 == -1) goto break_b342;
                                                    v525 = *(float_u *)(v523 + 36);
                                                    if (v525 >= 0.0f) {
                                                        __unknown("unlifted vcvtps2ph",   insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, f32_sqrt(v525))), 0, 32),   &v526);
                                                        *(uint16_u *)(((char *)(v511)) + 56) = v526;
                                                    }
                                                    v527 = *(float_u *)(v523 + 44);
                                                    if (__builtin_expect(!!(v527 >= 0.0f), 1)) {
                                                        v528 = 0.5f * v527;
                                                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v511)) + 56),   &v529);
                                                        v530 = v528 / as_f32((uint32_t)v529);
                                                        __unknown("unlifted vcvtps2ph",   v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v530 < -65504.0f), 0, 32), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v530)), 0, 32)),   &v531);
                                                        *(uint16_u *)(((char *)(v511)) + 58) = v531;
                                                    }
                                                    v532 = *(float_u *)(v523 + 32);
                                                    if (__builtin_expect(!!(v532 != 0.0f), 0)) {
                                                        __unknown("unlifted vcvtps2ph",   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v532 < -65504.0f), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v532)), 0, 32)),   &v533);
                                                        *(uint16_u *)(((char *)(v511)) + 62) = v533;
                                                    }
                                                    v534 = *(float_u *)(v524 + 8);
                                                    if (v534 != 0.0f) {
                                                        __unknown("unlifted vcvtps2ph",   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v534 < -65504.0f), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v534)), 0, 32)),   &v535);
                                                        *(uint16_u *)(((char *)(v511)) + 54) = v535;
                                                    }
                                                    v536 = ((char *)(v511)) + 1;
                                                    *(uint8_t *)v536 = *(uint8_t *)v536 | 8;
                                                    goto break_b342;
                                                continue_1419c8dcc:
                                                    v537 = (v520 - 1) & v520;
                                                    v520 = v537;
                                                } while (v520 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v517, v_neg8x16(v517), v517) & v_ne8x16(v517, 0)) != 0) break;
                                            v514 = v515 + 1;
                                        }
                                    }
                                }
                            break_b342:
                                if (v499 == v498) {
                                    v538 = v498;
                                    goto continue_b350;
                                }
                                v538 = v499 + 1;
                                for (;;) {
                                    v539 = v538 == v498;
                                    if (v538 >= v498) {
                                        if (v539) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v497)) + (uint64_t)(v538 >> 4) * 1296 + (v538 & 0xf)))) goto continue_b350;
                                    v538 = v538 + 1;
                                }
                                v538 = v498;
                            continue_b350:
                                v504 = (uint64_t)(v538 >> 4) * 1296 + (v538 & 0xf) * 80 + 16;
                                v499 = v538;
                            } while (v504 != v503);
                            sub_1453e11f0(((struct s_14002ca80_1 *)(*(uint64_u *)&local_3b8[64])));
                            return;
                        continue_1419c8c34:
                            v540 = (v492 - 1) & v492;
                            v492 = v540;
                        } while (v492 != 0);
                    }
                    if (movemask8x16(v_select8x16(v490, v_neg8x16(v490), v490) & v_ne8x16(v490, 0)) != 0) {
                        return;
                    }
                    v487 = v488 + 1;
                }
            continue_1419c6f72:
                v541 = (v15 - 1) & v15;
                v15 = v541;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

uint64_t class_1465cc3e0::vf4()
{
    sub_1419c8fc0(this);
    return sub_140bdc940(this);
}

uint64_t sub_1419c8fc0(struct class_1465cc3e0 *a1)
{
    struct s_1419c8fc0_32 *v1;
    struct s_1419c8fc0_33 *v2;
    uint32_t v3;
    void *v4, *v10;
    uint64_t v5, v6, v8, v9, v11;
    struct s_1419c8fc0_34 *v7;
    uint8_t local_60[15];
    uint8_t local_51[33];

    a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_1419c8fc0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1419c8fc0_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1419c8fc0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            v1 = (struct s_1419c8fc0_32 *)VCALL(v7, 0)(v7, 0x715b8007);
            if ((uint8_t)(uint64_t)v1 == 0) goto continue_b6;
            v8 = (uint64_t)local_51 & 0xfffffffffffffff0;
            if (v8 != 0) {
                *(ptr_u *)v8 = a1;
            }
            *(ptr_u *)&local_51[9] = (void *)sub_1442e4090;
            *(ptr_u *)&local_51[17] = (void *)sub_1401167b0;
            *(ptr_u *)&local_51[25] = (void *)sub_140004380;
            if ((uint64_t)v7 + 80 == (uint64_t)local_60) {
                v1 = (struct s_1419c8fc0_32 *)sub_140004380;
                v1 = (struct s_1419c8fc0_32 *)((fn_t)v1)(v8);
                return (uint64_t)v1;
            }
            v9 = v7->f0x78_64;
            v10 = (void *)(((uint64_t)v7 + 95) & 0xfffffffffffffff0);
            if (__builtin_expect(!!(v9 != 0), 0)) {
                ((fn_t)v9)(v10, local_60);
                v11 = *(uint64_u *)&local_51[17];
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    ((fn_t)v11)(v10, v8);
                }
            } else {
                v11 = (uint64_t)sub_1401167b0;
                ((fn_t)v11)(v10, v8);
            }
            v7->f0x68_64 = *(uint64_u *)&local_51[9];
            v7->f0x70_64 = v11;
            v1 = ((struct s_1419c8fc0_32 *)(*(ptr_u *)&local_51[25]));
            v7->f0x78_64 = (uint64_t)v1;
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v1 = (struct s_1419c8fc0_32 *)((fn_t)v1)(v8);
            return (uint64_t)v1;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_1419c8fc0_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return (uint64_t)v1;
}

uint64_t sub_1419c90d0(struct s_1419c90d0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v14, v16, v17, v18, v19, v20, v21, v23, v24, v27, v29, v30, v31, v32,
        v33, v34, v40, v44;
    uint64_t v2, v13, v35, v36, v42, v43;
    struct s_1419c90d0_32 *v3;
    void *v8, *v9, *v10, *v15, *v25, *v28, *v37, *v38, *v39, *v41, *v45, *v46, *v47, *v48, *v49, *v51;
    uint8_t v11, v50;
    struct s_1404cc440_0 *v12;
    uint128_t v22, v26;
    struct s_1452cda60_0 *v52;
    struct s_1452cda60_1 *v53;

    v1 = a1->f0x30_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return v2;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return v2;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return v2;
    }
    v9 = ((char *)(v8)) + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x34_32;
    if (!((v11 & 6) != 0)) {
        v2 = VTCALL(v10, 45)(v9, 1, v7, v5);
    } else {
        v2 = VTCALL(v10, 44)(v9, v3, v7, v5);
    }
    if (v2 == 0) {
        return v2;
    }
    v12 = (struct s_1404cc440_0 *)VCALL(v2, 44)(v2);
    if ((v11 & 2) != 0) {
        v2 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(v12)), 0xd30a036b)));
    } else {
        v2 = ((uint64_t)(sub_1452cd000(v12, 0xd30a036b)));
    }
    if (v2 == 0) {
        return v2;
    }
    v13 = a1->f0x0_64;
    if (__builtin_expect(!!(v13 == 0), 1)) {
        return v2;
    }
    v14 = *(uint32_u *)(v2 + 104);
    if (v14 == 0) {
        v15 = *(ptr_u *)(v2 + 112);
        v16 = v14 << 4;
    } else {
        v17 = a1->f0x8_32;
        v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
        v18 = v14 - 1;
        v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
        v21 = (v20 >> 16) ^ v20;
        v15 = *(ptr_u *)(v2 + 112);
        v22 = (uint8_t)v21 & 0x7f;
        v23 = v21 >> 7;
        for (;;) {
            v24 = v23 & v18;
            v25 = ((char *)(v15)) + (uint64_t)v24 * 8208;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v27 != 0) {
                v28 = ((char *)(v25)) + 16;
                v29 = (uint16_t)v27;
                do {
                    v30 = ctz32(v29);
                    if (*(uint32_u *)(((char *)(v28)) + (v30 << 9)) != v17) goto continue_1419c93be;
                    v31 = v30 | (v24 << 4);
                    if (v31 == -1) {
                        v16 = v14 << 4;
                        goto L_b21;
                    }
                    v32 = v14 << 4;
                    if (v31 == v32) {
                        v16 = v31;
                        goto L_b21;
                    }
                    v16 = v31;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v16 >> 4) * 8208 + (v16 & 0xf)))) goto L_b21;
                        v33 = v16 + 1;
                        if (v32 == v33) {
                            v16 = v32;
                            goto L_b21;
                        }
                        v16 = v33;
                    }
                continue_1419c93be:
                    v34 = (v29 - 1) & v29;
                    v29 = v34;
                } while (v29 != 0);
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
            v23 = v24 + 1;
        }
        v16 = v14 << 4;
    }
L_b21:
    v35 = (uint64_t)(v14 & 0xfffffff) * 8208;
    v36 = ((v16 & 0xf) << 9) + (uint64_t)(v16 >> 4) * 8208;
    if (v36 == v35) {
        return v35;
    }
    v37 = ((char *)(v15)) + v36;
    v38 = ((char *)(v37)) + 16;
    v39 = ((char *)(v37)) + 36;
    v40 = *(uint32_u *)v39;
    v41 = ((char *)(v37)) + 32;
    if (v40 == *(uint32_u *)v41) {
        v2 = v40;
    } else {
        v42 = sub_1419c94b0(((struct s_140a36cc0_32 *)(v41)), v13);
        if ((uint8_t)v42 != 0) {
            v2 = v42;
        } else {
            v43 = sub_1419c9490(v13);
            if ((uint8_t)v43 != 0) {
                v44 = *(uint32_u *)v39;
                *(uint32_u *)v39 = v44 + 1;
                v45 = ((char *)(v38)) + (uint64_t)v44 * 80;
                v46 = ((char *)(v45)) + 32;
                *(uint32_u *)(((char *)(v45)) + 56) = 0;
                v47 = ((char *)(v45)) + 60;
                *(uint16_u *)v47 = *(uint16_u *)v47 | 0x7ff;
                v48 = ((char *)(v45)) + 62;
                v49 = ((char *)(v45)) + 70;
                v50 = (*(uint8_t *)v49 & 0xe0) | 0xf;
                *(uint8_t *)v48 = (*(uint8_t *)v48 & 0xe0) | 0xf;
                *(uint32_u *)(((char *)(v45)) + 64) = 0;
                v51 = ((char *)(v45)) + 68;
                *(uint16_u *)v51 = *(uint16_u *)v51 | 0x7ff;
                *(uint8_t *)v49 = v50;
                ((void (*)(FD_ANYARGS))sub_1419c9400)(v46, v50, 255);
                *(uint8_t *)(((char *)(v45)) + 108) = 0;
                *(uint64_u *)(((char *)(v45)) + 48) = a1->f0x0_64;
                *(uint32_u *)(((char *)(v45)) + 72) = a1->f0x8_32;
                *(uint32_u *)(((char *)(v45)) + 76) = 0;
                *(uint128_t *)v46 = *(uint128_t *)(((char *)((void *)a1)) + 16);
                *(uint32_u *)(((char *)(v45)) + 84) = a1->f0x20_32;
                *(uint32_u *)(((char *)(v45)) + 96) = *(uint32_u *)&g_14aa31a7c;
                *(uint32_u *)(v2 + 312) = *(uint32_u *)(v2 + 312) + 1;
                v52 = ((struct s_1400b2010_0 *)(*(ptr_u *)(v2 + 72)));
                v53 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(*(uint64_u *)(v2 + 64))));
                return sub_1452cda60(v52, v53, 1, 1);
            }
            v2 = v43;
        }
    }
    return v2;
}

void sub_1419c9400(struct s_1419c9400_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x48_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 44) = 0;
    a1->f0x3c_32 = 0;
    sub_1419c9450(a1);
    a1->f0x4c_8 = 0;
    a1->f0x40_64 = 0;
    return;
}

void sub_1419c9450(struct s_1419c9450_0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 24)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 32)), 0);
    a1->f0x4c_8 = 0;
    return;
}

int8_t sub_1419c9490(uint64_t a1)
{
    struct s_1419c9490_32 *v1;

    v1 = (struct s_1419c9490_32 *)sub_1419c9500(a1);
    if (v1 != NULL) {
        v1->f0x240_8 = v1->f0x240_8 | 1;
    }
    return v1 != NULL;
}

int8_t sub_1419c94b0(struct s_1419c94b0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if (a1->f0x20_64 == a2) {
        v2 = 1;
    } else {
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        v5 = ((char *)((void *)a1)) + 112;
        for (;;) {
            if (v3 == v4) {
                v4 = v1;
                break;
            }
            v4 = v4 + 1;
            if (*(uint64_u *)v5 == a2) break;
            v5 = ((char *)(v5)) + 80;
        }
        v2 = v4 < v1;
    }
    return v2;
}

void *sub_1419c9500(uint64_t a1)
{
    uint64_t v1, v2, v5, v6;
    void *v3, *v4, *v7, *v12;
    uint32_t v8, v9, v10, v11, v13, v14;

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((uint32_t)(v1 >> 5) == 0) {
        v2 = 0;
    } else {
        v4 = *(ptr_u *)&g_14ab83ed0;
        v3 = *(ptr_u *)&g_14ab83ed8;
        v5 = (v1 >> 5) & 0xffffffff;
        v6 = 0;
        v2 = 0;
        do {
            v7 = ((char *)(v3)) + (v6 << 2);
            v8 = ctz32(*(uint32_u *)v7);
            if (v8 >= 32) goto continue_b3;
            v9 = (uint32_t)v6 << 5;
            v10 = v8;
            v11 = 0xffffffff;
            for (;;) {
                v12 = ((char *)(v4)) + (uint64_t)(v10 | v9) * 592;
                v2 = *(uint64_u *)(((char *)(v12)) + 568) == a1 ? (uint64_t)v12 : v2;
                v13 = v11 & ~((uint32_t)1 << (v10 & 0x1f));
                v14 = ctz32(*(uint32_u *)v7 & v13);
                if (v14 > 31) break;
                v10 = v14;
                v11 = v13;
            }
        continue_b3:
            v6 = v6 + 1;
        } while (v6 != v5);
    }
    return (void *)v2;
}

uint64_t class_146483d60::vf1(void *a2)
{
    struct s_1419c95a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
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
                ((struct class_14647e5f0 *)((struct class_14647e5f0 *)v10))->ctor_2(this, a2);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

struct class_14647e5f0 *class_14647e5f0::ctor_2(struct class_146483d60 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14647e5f0_vtbl *)((void *)&g_14647e5f0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    sub_1419c9690(this);
    return this;
}

void sub_1419c9690(struct class_14647e5f0 *a1)
{
    void *v1, *v3, *v9, *v21, *v24, *v25, *v29, *v32, *v34, *v37;
    struct s_1419c9690_33 *v2, *v4;
    struct s_1419c9690_32 *v5, *v12;
    struct s_1419c9690_35 *v6;
    struct s_1419c9690_34 *v7;
    uint32_t v8, v13, v17, v18, v20, v28, v30, v35, v39, v41, v42;
    uint64_t v10, v11, v14, v19, v22, v23, v26, v31, v33, v36;
    struct class_146600350 *v15;
    struct s_1419c9690_37 *v16;
    struct s_1419c9690_40 *v27;
    struct s_1419c9690_38 *v38;
    struct s_1419c9690_39 *v40;
    uint8_t local_71[9];
    uint8_t local_68[32];

    v1 = (void *)sub_14523f8e0(((void *)(a1->f0x10_64)));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        *(ptr_u *)local_68 = local_71;
        *(ptr_u *)&local_68[8] = (void *)sub_143643570;
        *(ptr_u *)&local_68[16] = (void *)sub_140004380;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        v3 = *(ptr_u *)v1;
        v4 = (struct s_1419c9690_33 *)VTCALL(v3, 22)(v1, local_68, v3, sub_140004380);
        if (v4 == NULL) {
            v2 = NULL;
        } else {
            v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x727d1f46)   != 0 ? v4 : NULL;
        }
    }
    v5 = (struct s_1419c9690_32 *)a1->f0x10_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v7 = (struct s_1419c9690_34 *)v5->f0x20_64;
        for (;;) {
            v8 = v7->f0xc_32;
            if (v8 == 0) goto continue_b36;
            v9 = (void *)v7->f0x10_64;
            v10 = (uint64_t)v8 << 3;
            v11 = 0;
            do {
                v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                if (v6 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x24e7293a)   != 0) goto break_b9;
                }
                v11 = v11 + 8;
            } while (v10 != v11);
        continue_b36:
            v7 = (struct s_1419c9690_34 *)v7->f0x28_64;
            if (v7 == NULL) {
                v6 = NULL;
                break;
            }
        }
    }
break_b9:
    v12 = (struct s_1419c9690_32 *)a1->f0x10_64;
    v13 = *(uint32_u *)(((char *)(sub_144db7a60(v12))) + 156);
    v14 = ((uint64_t)(sub_14074f4f0(v13)));
    if (v2 == NULL || v6 == NULL || v14 == 0) {
        return;
    }
    if ((v2->f0x20_8 != 1 || v2->f0x21_8 == 0) && v2->f0x10_64 == 0) {
        return;
    }
    v15 = (struct class_146600350 *)v2->f0x18_64;
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        if ((uint8_t)sub_14519fae0(v15, ((struct s_1400704c0_1 *)(sub_1412f13b0(((struct s_140014c60_34 *)(v12)), ((struct s_14111a9c0_0 *)(v6)))))) == 0) {
            return;
        }
    }
    sub_140215e40(a1);
    v16 = (struct s_1419c9690_37 *)a1->f0x8_64;
    v17 = v16->f0x14_32;
    if (__builtin_expect(!!(a1->f0x30_32 >= v17), 1)) {
        v18 = v17;
    } else {
        v19 = sub_144d9c140(8, (uint64_t)v17 << 4);
        v20 = a1->f0x34_32;
        if (v20 != 0) {
            v21 = (void *)a1->f0x38_64;
            v22 = (uint64_t)v20 << 4;
            v23 = 0;
            do {
                v24 = (void *)(v19 + v23);
                if (v24 != NULL) {
                    v25 = ((char *)(v21)) + v23;
                    *(uint128_u *)v25 = 0;
                    *(uint128_u *)v24 = *(uint128_u *)v25;
                }
                v23 = v23 + 16;
            } while (v22 != v23);
            v26 = 0;
            for (;;) {
                v27 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v21)) + v26 + 8)));
                if (v27 != NULL) {
                    v28 = atomic_add32((uint64_t)&v27->f0x8_32, 0xffffffff);
                    if (__builtin_expect(!!(v28 == 1), 0)) {
                        v29 = (void *)v27->f0x0_64;
                        *(uint64_u *)&local_71[1] = v19;
                        VTCALL(v29, 1)(v27);
                        v19 = *(uint64_u *)&local_71[1];
                        v30 = atomic_add32((uint64_t)&v27->f0xc_32, 0xffffffff);
                        if (v30 == 1) {
                            VCALL(v27, 2)(v27);
                            v19 = *(uint64_u *)&local_71[1];
                        }
                    }
                }
                v26 = v26 + 16;
                if (v22 == v26) break;
            }
        }
        v31 = a1->f0x38_64;
        if (__builtin_expect(!!(v31 != 0), 1)) {
            sub_144d9c130(v31);
        }
        a1->f0x38_64 = v19;
        a1->f0x30_32 = v17;
        v18 = v16->f0x14_32;
    }
    if (v18 == 0) {
        return;
    }
    v32 = (void *)(v16->f0x18_64 + 4);
    v33 = (uint64_t)v18 << 3;
    do {
        v34 = ((char *)(v32)) - 4;
        if (*(uint32_u *)v34 == 0 || *(uint32_u *)v32 == 0) goto continue_b30;
        sub_1419c99f0(v14, local_68, v34, v32);
        if (*(uint64_u *)local_68 != 0) {
            v35 = a1->f0x34_32;
            if (v35 == a1->f0x30_32) {
                sub_14203bed0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), (v35 > 1 ? v35 >> 1 : 1) + v35);
                v36 = a1->f0x34_32;
            } else {
                v36 = v35;
            }
            v37 = (void *)a1->f0x38_64;
            a1->f0x34_32 = v36 + 1;
            if (v37 != NULL) {
                v38 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_68[8]));
                *(uint128_u *)(((char *)(v37)) + ((uint64_t)(uint32_t)v36 << 4)) = *(uint128_t *)local_68;
                if (v38 != NULL) {
                    v39 = atomic_add32((uint64_t)&v38->f0x8_32, 1);
                }
            }
        }
        v40 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_68[8]));
        if (v40 == NULL) goto continue_b30;
        v41 = atomic_add32((uint64_t)&v40->f0x8_32, 0xffffffff);
        if (v41 != 1) goto continue_b30;
        VCALL(v40, 1)(v40);
        v42 = atomic_add32((uint64_t)&v40->f0xc_32, 0xffffffff);
        if (v42 == 1) {
            VCALL(v40, 2)(v40);
        }
    continue_b30:
        v32 = ((char *)(v32)) + 8;
        v33 = v33 - 8;
    } while (v33 != 0);
    return;
}

void sub_1419c99f0(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4, v10, v13, v14, v22, v24, v25, v28, v29, v30;
    struct s_1419c99f0_32 *v2;
    void *v5, *v15, *v18, *v19, *v23;
    uint64_t v6, v11, v12, v16, v17, v20, v26;
    struct s_1419c99f0_33 *v7;
    uint128_t v8;
    struct s_1419c99f0_34 *v9;
    struct s_1419c99f0_35 *v21;
    struct s_1419c99f0_36 *v27;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = *(uint32_u *)a3;
    v2 = (struct s_1419c99f0_32 *)sub_1437e1140(a1, v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        *(uint128_u *)a2 = 0;
    } else {
        v3 = v2->f0x4_32;
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v5 = (void *)v2->f0x8_64;
            v4 = *(uint32_u *)a4;
            v6 = (uint64_t)v3 << 4;
            do {
                v7 = ((struct s_1403c72a0_45 *)(*(ptr_u *)v5));
                if (__builtin_expect(!!(v7 != NULL && v4 == v7->f0x10_32), 1)) {
                    v7->f0x14_8 = 0;
                    sub_140215f20(a1, v1);
                    v8 = *(uint128_u *)v5;
                    v9 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v5)) + 8)));
                    goto L_b14;
                }
                v5 = ((char *)(v5)) + 16;
                v6 = v6 - 16;
            } while (v6 != 0);
        }
        sub_1437e1160(((struct s_1405f0ff0_0 *)(local_58)), a4);
        v10 = v2->f0x4_32;
        if (__builtin_expect(!!(v10 != v2->f0x0_32), 0)) {
            v11 = v10;
            v12 = v2->f0x8_64;
        } else {
            v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
            v12 = sub_144d9c140(8, (uint64_t)v13 << 4);
            v14 = v2->f0x4_32;
            v15 = (void *)v2->f0x8_64;
            if (__builtin_expect(!!(v14 != 0), 0)) {
                v16 = (uint64_t)v14 << 4;
                v17 = 0;
                do {
                    v18 = (void *)(v12 + v17);
                    if (v18 != NULL) {
                        v19 = ((char *)(v15)) + v17;
                        *(uint128_u *)v19 = 0;
                        *(uint128_u *)v18 = *(uint128_u *)v19;
                    }
                    v17 = v17 + 16;
                } while (v16 != v17);
                v20 = 0;
                for (;;) {
                    v21 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v15)) + v20 + 8)));
                    if (v21 != NULL) {
                        v22 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
                        if (v22 == 1) {
                            v23 = (void *)v21->f0x0_64;
                            local_60 = (uint64_t)v15;
                            local_68 = v12;
                            VTCALL(v23, 1)(v21);
                            v15 = (void *)local_60;
                            v12 = local_68;
                            v24 = atomic_add32((uint64_t)&v21->f0xc_32, 0xffffffff);
                            if (v24 == 1) {
                                VCALL(v21, 2)(v21);
                                v15 = (void *)local_60;
                                v12 = local_68;
                            }
                        }
                    }
                    v20 = v20 + 16;
                    if (v16 == v20) break;
                }
                v15 = (void *)v2->f0x8_64;
            }
            if (v15 != NULL) {
                sub_144d9c130(((uint64_t)(v15)));
            }
            v2->f0x8_64 = v12;
            v2->f0x0_32 = v13;
            v11 = v2->f0x4_32;
        }
        v25 = v11 + 1;
        v2->f0x4_32 = v25;
        v26 = ((uint64_t)(uint32_t)v11 << 4) + v12;
        if (v12 == 0) {
            v27 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_58[8]));
            if (v27 != NULL) {
                v28 = atomic_add32((uint64_t)&v27->f0x8_32, 0xffffffff);
                if (v28 == 1) {
                    VCALL(v27, 1)(v27, v25);
                    v29 = atomic_add32((uint64_t)&v27->f0xc_32, 0xffffffff);
                    if (v29 == 1) {
                        VCALL(v27, 2)(v27);
                    }
                }
            }
        } else {
            *(uint128_u *)v26 = *(uint128_t *)local_58;
        }
        sub_140215f20(a1, *(uint32_u *)a3);
        v8 = *(uint128_u *)v26;
        v9 = ((struct s_140014c20_0 *)(*(ptr_u *)(v26 + 8)));
    L_b14:
        *(uint128_u *)a2 = v8;
        if (v9 != NULL) {
            v30 = atomic_add32((uint64_t)&v9->f0x8_32, 1);
        }
    }
    return;
}

void *sub_1419c9c20(struct class_1466c7160 *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(a1->f0x48_64 + 8);
    return a2;
}

struct class_1466415a0 *class_1466415a0::ctor()
{
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_1466415a0_vtbl *)((void *)&g_1466415a0));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = 0x4120000041200000;
    this->f0x48_32 = 0x3f800000;
    return this;
}

struct class_1465bdee0 *class_1465bdee0::ctor(struct class_1466471a0 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465bdee0_vtbl *)((void *)&g_1465bdee0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 1;
    this->f0x46_8 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    return this;
}

uint64_t class_14673a6a0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_1419c9ce0_2 *a3)
{
    struct class_14673a110 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_38;

    v1 = (struct class_14673a110 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_38;
        v1 = NULL;
    } else {
        ((struct class_14673a110 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_38;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_38)));
    v3 = local_38;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_38,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_38)));
    }
    return v4;
}

struct class_14673a110 *class_14673a110::ctor(struct class_14663e220 *a2)
{
    uint8_t local_9[1];

    ((struct class_14672a950 *)((struct class_14672a950 *)this))->ctor_2(a2);
    this->vt = ((struct class_14673a110_vtbl *)((void *)&g_14673a110));
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    this->f0xa0_64 = 0;
    sub_14191d720(((struct s_1402bc1e0_32 *)(this->f0x40_64)), local_9, ((char *)((void *)this)) + 160, ((void *)("flash.events.UncaughtErrorEvents")), 0, 0);
    return this;
}

struct class_1463a16a0 *sub_1419c9df0(void)
{
    struct class_1463a16a0 *v1;

    v1 = (struct class_1463a16a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463a16a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a16a0 *class_1463a16a0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a16a0_vtbl *)((void *)&g_1463a16a0));
    this->f0x10_32 = 0;
    return this;
}

struct class_1465cbcc0 *sub_1419c9e40(void)
{
    struct class_1465cbcc0 *v1;

    v1 = (struct class_1465cbcc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465cbcc0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465cbcc0 *class_1465cbcc0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cbcc0_vtbl *)((void *)&g_1465cbcc0));
    this->f0x10_32 = 0;
    return this;
}

void sub_1419c9e90(uint64_t a1, struct class_1465ce878 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ce878 *)(a2))->ctor(); return;
}

struct class_1465ce878 *class_1465ce878::ctor()
{
    v256_t v1;

    ((struct class_1465ce788 *)((struct class_1465ce788 *)this))->ctor();
    v1 = *(v256_t *)&g_14617b2e0;
    this->vt = ((struct class_1465ce878_vtbl *)((void *)&g_1465ce878));
    this->f0x18_8 = 0;
    this->f0x1c_64 = 0;
    this->f0x24_8 = 0;
    this->f0x28_64 = 0x3f4ccccd;
    this->f0x30_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 52) = v1;
    this->f0x54_64 = 0xbf8000003f800000;
    this->f0x60_64 = 0;
    return this;
}

void sub_1419c9f00(uint64_t a1, struct s_1419c9f10_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1419c9f10(a2); return;
}

struct s_1419c9f10_0 *sub_1419c9f10(struct s_1419c9f10_0 *a1)
{
    sub_141c832b0(((struct s_140001830_35 *)(a1)));
    a1->f0x30_32 = 0;
    a1->f0x28_64 = 0x40a0000040800000;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0x40a0000042b40000;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    sub_1418f4740(((struct s_1418f4740_0 *)(((char *)((void *)a1)) + 112)));
    *(v256_u *)(((char *)((void *)a1)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 256) = v256(0, 0, 0, 0);
    a1->f0x120_32 = 1;
    a1->f0x124_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 296) = v256(0, 0, 0, 0);
    a1->f0x148_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 352) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 260) = 0xd64f19bce1ec9bb;
    *(uint64_u *)(((char *)((void *)a1)) + 268) = 0x135be5369a1ab03e;
    a1->f0x114_32 = 0x8167d810;
    return a1;
}

struct class_1465d0430 *class_1465d9000__vf4(uint64_t a1, struct s_140ca9cc0_1 *a2)
{
    struct s_1419c9fd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465d0430 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465d0430 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465d0430 *)(v10))->ctor_2(a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465d0430 *class_1465d0430::ctor_2(struct s_1400095e0_35 *a2)
{
    ((struct class_1465d2220 *)((struct class_1465d2220 *)this))->ctor(a2);
    this->vt = ((struct class_1465d0430_vtbl *)((void *)&g_1465d0430));
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_64 = 0;
    return this;
}
