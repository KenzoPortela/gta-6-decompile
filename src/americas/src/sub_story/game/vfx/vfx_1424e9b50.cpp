#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140039480.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400542f0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f5200.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_140106a40.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/control/control_1403d5710.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_140433900.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/frontend/frontend_140472c90.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_14053f650.h"
#include "americas/src/sub_story/game/control/control_14053f7f0.h"
#include "americas/src/sub_story/game/control/control_14053f950.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_140548a60.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_14056d9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1550.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1ab0.h"
#include "americas/src/sub_story/game/camera/camera_140603d80.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecd10.h"
#include "americas/src/sub_story/game/audio/audio_1407a61a0.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/script/script_14084c290.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8b8c0.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/control/control_140bd9a90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c682e0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/system/system_140ca00e0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/peds/peds_140e4b9f0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/camera/camera_14101db10.h"
#include "americas/src/sub_story/game/network/network_141192680.h"
#include "americas/src/sub_story/game/network/network_1412d88b0.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/scene/scene_14159e9d0.h"
#include "americas/src/sub_story/game/scene/scene_14159ea30.h"
#include "americas/src/sub_story/game/animation/animation_141745bf0.h"
#include "americas/src/sub_story/game/physics/physics_1418f11d0.h"
#include "americas/src/sub_story/game/network/network_1419246e0.h"
#include "americas/src/sub_story/game/network/network_1419669c0.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/script/script_141967df0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197fde0.h"
#include "americas/src/sub_story/game/network/network_141a36c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3450.h"
#include "americas/src/sub_story/game/text/text_141b12700.h"
#include "americas/src/sub_story/game/network/network_141b67140.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbaf40.h"
#include "americas/src/sub_story/game/task/ai_141f6d7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f800e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f80350.h"
#include "americas/src/sub_story/game/vfx/vfx_141f80d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141f81290.h"
#include "americas/src/sub_story/game/vfx/vfx_141f815f0.h"
#include "americas/src/sub_story/game/animation/animation_142060490.h"
#include "americas/src/sub_story/game/vfx/vfx_14207fea0.h"
#include "americas/src/sub_story/game/renderer/renderer_142080a10.h"
#include "americas/src/sub_story/game/system/system_142089f90.h"
#include "americas/src/sub_story/game/audio/audio_1420fd0a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/system/system_1424db280.h"
#include "americas/src/sub_story/game/physics/physics_1424dbc40.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/audio/audio_143be2290.h"
#include "americas/src/sub_story/game/stats/stats_143bfb7b0.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/audio/audio_1440b3c50.h"
#include "americas/src/sub_story/game/audio/audio_1440b3da0.h"
#include "americas/src/sub_story/game/audio/audio_1440b3fb0.h"
#include "americas/src/sub_story/game/audio/audio_1440b4190.h"
#include "americas/src/sub_story/game/audio/audio_1440b4460.h"
#include "americas/src/sub_story/game/audio/audio_1440b4680.h"
#include "americas/src/sub_story/game/physics/physics_144456560.h"
#include "americas/src/sub_story/game/physics/physics_14445b870.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/audio/audio_14484d240.h"
#include "americas/src/sub_story/game/camera/camera_144d94c20.h"
#include "americas/src/sub_story/game/camera/camera_144d94c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144e26e60.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed86d0.h"
#include "americas/src/sub_story/game/system/system_144f527c0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/renderer/renderer_144fad5f0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_14506e0a0.h"
#include "americas/src/sub_story/game/scene/scene_14506e250.h"
#include "americas/src/sub_story/game/scene/scene_14506ee30.h"
#include "americas/src/sub_story/game/scene/scene_14506f020.h"
#include "americas/src/sub_story/game/network/network_1450879e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/system/system_145125b00.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/audio/audio_145211ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14521f420.h"
#include "americas/src/sub_story/game/physics/physics_14522d6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/scene/scene_1452a8bf0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/control/control_14535abb0.h"
#include "americas/src/sub_story/game/script/script_1453d5cf0.h"
#include "americas/src/sub_story/game/task/ai_1453de3f0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/scene/scene_14542e890.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"
#include "americas/src/sub_story/game/audio/audio_145462450.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"
#include "americas/src/sub_story/game/system/system_1454e39d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552acc0.h"
#include "americas/src/sub_story/game/network/network_14553f3b0.h"
#include "americas/src/sub_story/game/system/system_14555f6a0.h"
#include "americas/src/sub_story/game/system/system_14555f6e0.h"
#include "americas/src/sub_story/game/system/system_14555f870.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad560.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad5e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/animation/animation_1457dfe60.h"
#include "americas/src/sub_story/game/network/network_14586bc60.h"
#include "americas/src/sub_story/game/network/network_14594b040.h"
#include "americas/src/sub_story/game/system/system_14594b1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c39a90.h"
#include "americas/src/sub_story/game/script/script_145cae330.h"
#include "americas/src/sub_story/game/audio/audio_145cae880.h"
#include "americas/src/sub_story/game/audio/audio_145cae950.h"

void sub_1424e9b50(struct s_1424e9b50_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    void *v1, *v3, *v4, *v21, *v29, *v30, *v45, *v47, *v49;
    uint128_t v2, v9, v10, v11, v12, v13, v14, v15, v16, v44, v50, v51, v52;
    uint32_t v5, v24;
    uint8_t v6, v17, v18, v22, v28, v31, v32, v33, v39, v46;
    uint64_t v7, v8, v19, v20, v23, v25, v26, v27, v34, v35, v36, v37, v38, v40, v41, v42, v43;
    struct s_1424e9b50_33 *v48;
    float v53, v54;
    uint8_t local_28c;
    uint8_t local_28b;
    uint8_t local_28a;
    uint8_t local_289;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[8];
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[80];

    if (a1->f0x91a_8 != 1) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 4640;
    v2 = *(uint128_t *)v1;
    local_288 = (uint64_t)a1 + 128;
    *(uint128_t *)local_138 = v2;
    v3 = ((char *)((void *)a1)) + 4624;
    *(uint128_t *)&local_138[16] = *(uint128_u *)v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_138[32] = *(uint128_t *)v3;
    *(uint128_t *)&local_138[48] = *(uint128_u *)v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = ((char *)((void *)a1)) + 4656;
    *(uint128_t *)&local_138[64] = *(uint128_t *)v4;
    v5 = a1->f0x90_32;
    v6 = a1->f0x9c_8;
    local_289 = v6;
    v7 = sub_14555f6a0(a1, v5, (a3 & 0xffffffffffffff00) | v6);
    v8 = a1->f0x800_64;
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 896);
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 240);
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 368);
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 2192);
    v14 = *(uint128_t *)(((char *)((void *)a1)) + 752);
    v15 = *(uint128_t *)v4;
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 2144);
    v17 = a1->f0x15c_8;
    v18 = a1->f0x8e1_8;
    v19 = a1->f0x118_64;
    v20 = a1->f0x1d8_64;
    v21 = (void *)a1->f0x358_64;
    local_270 = 0;
    local_278 = 0;
    local_280 = 0;
    *(uint64_u *)local_268 = 0;
    local_240 = (uint64_t)a1;
    local_248 = v8;
    v22 = a1->f0x2dc_8;
    local_250 = v19;
    local_258 = v20;
    local_260 = (uint64_t)v21;
    local_28b = v18 & 1;
    local_28a = (v17 & 4) >> 2;
    local_28c = (v22 & 4) >> 2;
    v23 = 0;
    v24 = 0xffffffff;
    v25 = (rbp & 0xffffffffffffff00) | 1;
    v26 = (uint32_t)v7;
    v27 = (uint64_t)local_138;
    v28 = 0;
    do {
        v29 = ((char *)((void *)a1)) + v23;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v29)) + 1008))) & 7) == 0) goto continue_b6;
        v30 = ((char *)(v29)) + 912;
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v29)) + 1121) == 0), 1)) {
            v31 = local_289;
            local_158 = v10;
            local_148 = v9;
            v32 = v23 == 896;
            v33 = v24 < 2;
            v34 = sub_141f80d20(((uint64_t)(&local_148)), &local_158, local_250, (v31 & 4) >> 2, ((uint64_t)(v30)), v33, v32);
            local_178 = v12;
            local_168 = v9;
            v35 = sub_141f80d20(((uint64_t)(&local_168)), &local_178, local_258, local_28a, ((uint64_t)(v30)), v33, v32);
            local_198 = v13;
            local_188 = v9;
            v36 = sub_141f80d20(((uint64_t)(&local_188)), &local_198, local_248, local_28b, ((uint64_t)(v30)), v33, v32);
            local_1b8 = v14;
            local_1a8 = v9;
            v37 = local_270;
            v38 = local_260;
            v39 = local_28c;
            a1 = (struct s_1424e9b50_0 *)local_240;
            local_270 = (v37 & 0xffffffffffffff00) | ((uint8_t)v37 | (uint8_t)v34);
            v40 = local_278;
            local_278 = (v40 & 0xffffffffffffff00) | ((uint8_t)v40 | (uint8_t)v35);
            v41 = local_280;
            local_280 = (v41 & 0xffffffffffffff00) | ((uint8_t)v41 | (uint8_t)v36);
            v42 = sub_141f80d20(((uint64_t)(&local_1a8)), &local_1b8, v38, v39, ((uint64_t)(v30)), v33, v32);
            v43 = *(uint64_u *)local_268;
            *(uint64_u *)local_268 = (v43 & 0xffffffffffffff00) | ((uint8_t)v43 | (uint8_t)v42);
            v26 = (uint32_t)v26;
            v25 = (uint32_t)v25;
            v28 = v35;
        }
        v44 = *(uint128_t *)v27;
        local_1d8 = v10;
        local_1c8 = v15;
        local_1e8 = v11;
        local_1f8 = v44;
        v26 = (v26 & 0xffffffffffffff00) | ((uint8_t)v26 & (uint8_t)sub_1407a61a0(&local_1c8, &local_1d8, &local_1e8, v30, ((uint64_t)(&local_1f8))));
        local_208 = v15;
        local_218 = v13;
        local_228 = v16;
        local_238 = v44;
        v25 = (v25 & 0xffffffffffffff00) | ((uint8_t)v25 & (uint8_t)sub_1407a61a0(&local_208, &local_218, &local_228, v30, ((uint64_t)(&local_238))));
        v28 = 1;
    continue_b6:
        v23 = v23 + 224;
        v27 = v27 + 16;
        v24 = v24 + 1;
    } while (v23 != 1120);
    v45 = ((char *)((void *)a1)) + 704;
    v46 = v28 & 1;
    sub_1424ea250(a1, (uint8_t)local_270 & 1, (uint8_t)local_278 & 1, (uint8_t)local_280 & 1);
    if ((*(uint8_t *)local_268 & 1) != 0) {
        sub_14506ee90(((struct s_140fd1830_0 *)(v45)));
    }
    sub_1424ea250(a1, (uint8_t)v26 & v46, 0, (uint8_t)v25 & v46);
    if (a1->f0x2e0_32 != 0 && (a1->f0x1192_8 & 6) == 0 && (a1->f0x2dd_8 & 0x20) != 0) {
        sub_14542e890(a1, v45);
    }
    if (a1->f0x160_32 != 0 && (a1->f0x1192_8 & 6) == 0) {
        v47 = ((char *)((void *)a1)) + 320;
        if ((a1->f0x15d_8 & 0x20) != 0) {
            sub_14542e890(a1, v47);
        }
        sub_1455ad4b0(a1, ((struct s_140596da0_35 *)(v47)));
    }
    if (a1->f0xa0_32 == 0) {
        a1->f0x91a_8 = 0;
        return;
    }
    v48 = (struct s_1424e9b50_33 *)a1->f0x110_64;
    if (v48 != NULL) {
        if (v48->f0x30_8 == 3) {
            if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v49 = (void *)a1->f0x1188_64;
            if (v49 == NULL) {
                v49 = *(ptr_u *)&g_14a01fe40;
            }
            v50 = *(uint128_t *)(((char *)(v49)) + 80);
            v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
            v54 = as_f32(rsqrtss(as_u32(v53)));
            a1->f0xa8c_f32 = as_f32((uint32_t)v_select32x4(insert128(0x40e00000, (uint32_t)-(int32_t)(7.0f <= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53))), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000))) * a1->f0xa8c_f32;
        }
    }
    if ((a1->f0x1192_8 & 6) == 0) {
        if ((a1->f0x9d_8 & 0x20) != 0) {
            sub_14542e890(a1, ((void *)(local_288)));
        }
        sub_1455ad4b0(a1, ((struct s_140596da0_35 *)(local_288)));
    }
    if ((uint8_t)sub_1424ea2f0(a1, ((struct s_1424ea2f0_1 *)(local_288)), __noarg)   != 0) {
        if (a1->f0x350_64 == a1->f0x110_64) {
            sub_14506ee90(((struct s_140fd1830_0 *)(v45)));
        }
    }
    sub_14518e300(a1);
    a1->f0x91a_8 = 0;
    return;
}

void sub_1424ea250(struct s_1424ea250_0 *a1, uint8_t a2, uint8_t a3, uint64_t a4)
{
    if (a1->f0xa0_32 != 0) {
        if (__builtin_expect(!!(((a2 ^ 1) | ((a1->f0x9d_8 & 2) >> 1)) == 0), 0)) {
            if (a1->f0x160_32 == 0 || a3 == 0) {
                sub_145cae880(a1); return;
            }
            if (a1->f0x220_32 != 0) {
                sub_141b12700(a1); return;
            }
            sub_14506ee90(((struct s_140fd1830_0 *)(((char *)((void *)a1)) + 128)));
            sub_14518e300(a1);
            a4 = (uint32_t)a4;
        }
    }
    if ((uint8_t)a4 != 0) {
        sub_14506f020(((struct s_14506f020_0 *)(((char *)((void *)a1)) + 2048)));
        if (a1->f0xa75_8 == 0) {
            sub_145462450(((struct s_14002cd70_0 *)(a1))); return;
        }
    }
    return;
}

int32_t sub_1424ea2f0(struct s_1424ea2f0_0 *a1, struct s_1424ea2f0_1 *a2, uint64_t a3)
{
    struct s_1424ea2f0_34 *v1;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v18, v19, v21, v22, v27, v29, v31, v83, v84, v85, v140;
    float v3, v4, v13, v14, v20, v25, v26, v82, v86, v87, v88, v138;
    int8_t v5, v34, v35, v43, v90, v117, v118, v124, v125;
    struct s_1424ea2f0_35 *v6, *v137;
    uint64_t v15, v16, v37, v39, v45, v46, v47, v48, v50, v51, v52, v53, v59, v61, v62, v63, v68, v81,
        v91, v92, v93, v94, v104, v108, v111, v116, v123, v128, v131, v132, v133, v134, v135;
    bool v17, v42, v49, v54, v58, v67, v70, v75, v79, v89, v99, v106, v110, v112, v115, v122, v127, v136;
    void *v23, *v24, *v28, *v30, *v64, *v102, *v107;
    struct s_1424ea2f0_33 *v32;
    struct s_1424ea2f0_38 *v33;
    uint16_t v36, v38, v41, v44, v57, v60, v121, v126, v129, v130;
    uint32_t v40, v55, v56, v65, v66, v69, v71, v73, v80, v95, v96, v97, v98, v100, v101, v109, v119,
        v120;
    int64_t v72, v74, v76, v77, v78, v103, v105, v113, v114;
    struct s_1424ea2f0_39 *v139;
    uint64_t local_130;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (__builtin_expect(!!((a1->f0x1192_8 & 4) != 0), 1)) {
        return 0;
    }
    if (a2->f0x90_64 == 0) {
        return 0;
    }
    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x1160_64 + 56)));
    sub_144e43930(v1, ((struct s_14016a100_0 *)(local_128)));
    v2 = VCALL(v1, 7)(v1, *(uint64_u *)local_128, 1, 0, 0);
    if ((uint8_t)sub_1424eabc0(a2->f0x98_32, v2) == 0) {
        return 0;
    }
    v3 = a1->f0x144_f32;
    v4 = a2->f0x4_f32;
    v5 = (v4 > v3) & (a1->f0x160_32 != 0);
    if (v5 != 1) {
        v6 = (struct s_1424ea2f0_35 *)a1->f0x1180_64;
        v7 = (uint32_t)sub_14518e0c0(((struct s_14002cd70_0 *)(a1)));
        v8 = *(uint128_t *)(((char *)((void *)v6)) + 32);
        v9 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 4672));
        v10 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v11 = (uint32_t)sub_14518e0c0(((struct s_14002cd70_0 *)(a1)));
        v3 = 0.0f;
        v12 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10);
    } else {
        v6 = (struct s_1424ea2f0_35 *)a1->f0x1180_64;
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 384);
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 368);
    }
    v13 = v4 - v3;
    v14 = f32_min_x86(v13, a1->f0xa8c_f32);
    v15 = (uint64_t)v6 + 32;
    v16 = (uint64_t)a1 + 448;
    v17 = v5 != 0;
    v18 = *(uint128_t *)(v5 == 0 ? v15 : (uint64_t)a1 + 432);
    v19 = *(uint128_t *)(v17 ? v16 : v15);
    v20 = v14 + v3;
    v21 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 != 0.0f), (uint128_t)as_u32(v14 / v13), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = ((char *)((void *)a2)) + 64;
    v24 = ((char *)((void *)a2)) + 48;
    v25 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v20 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v6->f0x30_f32, v20))));
    v26 = v25 - v4;
    v27 = v_fmuladd32x4(v22, v_fsub32x4(*(uint128_t *)v23, v12), v12);
    *(uint128_t *)v24 = v_fmuladd32x4(v22, v_fsub32x4(*(uint128_t *)v24, v9), v9);
    *(uint128_t *)v23 = v27;
    v28 = ((char *)((void *)a2)) + 112;
    local_c8 = v18;
    v29 = *(uint128_t *)v28;
    local_b8 = v22;
    local_d8 = v29;
    sub_145180510(local_128, &local_b8, &local_c8, &local_d8);
    *(uint128_t *)v28 = *(uint128_t *)local_128;
    v30 = ((char *)((void *)a2)) + 128;
    v31 = *(uint128_t *)v30;
    local_f8 = v19;
    local_e8 = v22;
    local_108 = v31;
    sub_145180510(local_128, &local_e8, &local_f8, &local_108);
    *(uint128_t *)v30 = *(uint128_t *)local_128;
    a2->f0x0_f32 = v26 + a2->f0x0_f32;
    a2->f0x4_f32 = v25;
    *(uint128_t *)v30 = *(uint128_t *)(v17 ? v16 : a1->f0x1180_64 + 32);
    v32 = (struct s_1424ea2f0_33 *)a1->f0x1160_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v32 == NULL) {
        v33 = NULL;
        v34 = 0;
    } else {
        v35 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v33 = (struct s_1424ea2f0_38 *)sub_144db7a10(v32->f0x9c_32);
        if (__builtin_expect(!!(v33 == NULL || v35 == 0), 0)) {
            v34 = 0;
        } else {
            v36 = v33->f0x214_16;
            v37 = (uint64_t)v36 & 0xff;
            if (v37 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v37 >> 6) << 3) + 5016) >> ((uint64_t)v36 & 0x3f)) & 1) {
                    v34 = 0;
                    goto L_b48;
                }
            }
            v38 = ((uint32_t)v36 & 0xffffff00) + v37 + 256;
            v39 = v36;
            v40 = v36;
            for (;;) {
                v41 = atomic_cas16((uint64_t)&v33->f0x214_8, (uint16_t)v39, v38);
                v42 = (uint16_t)v39 == v41;
                v39 = v42 ? v39 : (v39 & 0xffffffffffff0000) | v41;
                if (v42) break;
                v38 = (uint32_t)v39 + 256;
                v40 = v39;
            }
            if ((uint16_t)v40 > 255) {
                if ((uint8_t)v40 != 255) {
                    v43 = v40;
                } else {
                    do {
                        v44 = v33->f0x214_16;
                    } while ((uint8_t)v44 == 255);
                    v43 = v44;
                }
            } else {
                for (;;) {
                continue_1424ea64d:
                    v45 = *(uint64_u *)&g_14a9b3da8;
                    v43 = v45 >> 32;
                    if ((uint16_t)(v45 >> 32) == 64) continue;
                    v46 = v45 >> 48;
                    v47 = (uint32_t)(v45 + 1) | ((v46 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v46 << 1)) << 48));
                    v48 = atomic_cas64((uint64_t)&g_14a9b3da8, v45, v47);
                    v49 = v45 == v48;
                    if (!v49) {
                        v50 = v49 ? v45 : v48;
                        for (;;) {
                            v43 = v50 >> 32;
                            if ((uint16_t)(v50 >> 32) == 64) goto continue_1424ea64d;
                            v51 = v50 >> 48;
                            v52 = (uint32_t)(v50 + 1) | ((v51 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v51 << 1)) << 48));
                            v53 = atomic_cas64((uint64_t)&g_14a9b3da8, v50, v52);
                            v54 = v50 == v53;
                            if (v50 != v53) {
                                v50 = v54 ? v50 : v53;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v43 <= 63) break;
                }
                v55 = v43;
                v56 = v40 | 0x100;
                v57 = atomic_cas16((uint64_t)&v33->f0x214_8, (uint16_t)v56, (uint16_t)(v55 | 0x100));
                v58 = (uint16_t)v56 == v57;
                v59 = v58 ? (uint64_t)v56 : ((uint64_t)v56 & 0xffffffffffff0000) | v57;
                while (!v58) {
                    v60 = atomic_cas16((uint64_t)&v33->f0x214_8, (uint16_t)v59, (uint16_t)(((uint32_t)v59 & 0xffffff00) | v55));
                    v58 = (uint16_t)v59 == v60;
                    v59 = v58 ? v59 : (v59 & 0xffffffffffff0000) | v60;
                }
            }
            v61 = v43;
            *(uint64_u *)&local_128[24] = v61;
            v62 = v61 * 24;
            v63 = v62 + (uint64_t)g_14a9b3708;
            v64 = ((char *)((void *)g_14a9b3710)) + v62;
            v65 = *(uint32_u *)v63;
            for (;;) {
            continue_b31:
                if (__builtin_expect(!!((v65 & 0x1ff0000) == 0), 1)) {
                    v66 = atomic_cas32(v63, v65, v65 + 1);
                    v67 = v65 == v66;
                    if (v65 == v66) break;
                    v65 = v67 ? (uint64_t)v65 : (uint64_t)v66;
                } else {
                    v68 = v65;
                    v69 = atomic_cas32(v63, v65, v65 + 256);
                    v70 = v65 == v69;
                    if (v65 != v69) {
                        v65 = v70 ? v68 : (uint64_t)v69;
                        continue;
                    }
                    v71 = ((uint32_t)*(uint64_u *)v64 >> 7) & 0xffffff;
                    v72 = *(uint64_u *)v64;
                    v73 = v71;
                    while (v73 != 0) {
                        if (__builtin_expect(!!(v72 < 4294967296), 0)) {
                            pause();
                            v72 = *(uint64_u *)v64;
                        } else {
                            v74 = atomic_cas64((uint64_t)v64, (uint64_t)v72, (uint64_t)(v72 + -4294967296));
                            v75 = v72 == v74;
                            v76 = v75 ? v72 : v74;
                            if (v72 == v76) {
                                v65 = v68;
                                goto continue_b31;
                            }
                            v72 = v76;
                        }
                        v73 = v73 - 1;
                    }
                    v77 = *(uint64_u *)v64;
                    do {
                        *(uint64_u *)local_128 = v77;
                        for (; v77 <= 4294967295; v77 = *(uint64_u *)local_128) {
                            if (__builtin_expect(!!((uint8_t)sub_140006180(v64, 1, local_128) != 0), 1)) {
                                v65 = v68;
                                goto continue_b31;
                            }
                        }
                        v78 = atomic_cas64((uint64_t)v64, (uint64_t)v77, (uint64_t)(v77 + -4294967296));
                        v79 = v77 == v78;
                        v77 = v79 ? v77 : v78;
                    } while (*(uint64_u *)local_128 != (uint64_t)v77);
                    v65 = v68;
                }
            }
            v80 = *(uint64_u *)&local_128[24];
            v81 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v80 >> 6) << 3) + 5016;
            *(uint64_u *)v81 = *(uint64_u *)v81 | ((uint64_t)1 << ((uint8_t)v80 & 0x3f));
            v34 = 1;
        }
    }
L_b48:
    v82 = v25 - v3;
    sub_144e409c0(v33, local_128);
    v83 = *(uint128_t *)local_128;
    v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)));
    v87 = as_f32(rsqrtss(as_u32(v86)));
    v88 = f32_fma(f32_fma(v87 * v87 * v86, -0.5f, 0.5f), v87, v87) * v86;
    v89 = 1.1754944e-38f <= v86;
    if (v34 != 0) {
        v90 = v33->f0x214_16;
        v91 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v90 >> 6) << 3) + 5016;
        *(uint64_u *)v91 = *(uint64_u *)v91 & rol64(0xfffffffffffffffe, v90 & 0x3f);
        v92 = (uint8_t)v33->f0x214_16;
        v93 = v92 * 24;
        v94 = v93 + (uint64_t)g_14a9b3708;
        v95 = atomic_add32(v94, 0xffffffff);
        v96 = v95 - 1;
        if ((uint8_t)v96 == 0) {
            if ((v96 & 0xff0000) == 0) {
                if ((v96 & 0xff00) != 0) {
                    v97 = *(uint32_u *)v94;
                    for (;;) {
                        v98 = atomic_cas32(v94, v97, v97 & 0xffff00ff);
                        v99 = v97 == v98;
                        v100 = v99 ? (uint64_t)v97 : (uint64_t)v98;
                        if (v97 != v98) {
                            v97 = v100;
                        } else {
                            break;
                        }
                    }
                    v101 = (v100 >> 8) & 0xff;
                    if (v101 != 0) {
                        v102 = ((char *)((void *)g_14a9b3710)) + v93;
                        v103 = *(uint64_u *)v102;
                        v104 = (uint64_t)v101 << 32;
                        local_130 = v103;
                        for (;;) {
                            if (v103 < 0) {
                                if ((uint8_t)sub_1400062d0(v102, v101, &local_130) != 0) break;
                                v103 = local_130;
                            } else {
                                v105 = atomic_cas64((uint64_t)v102, (uint64_t)v103, v103 + v104);
                                v106 = v103 == v105;
                                v103 = v106 ? v103 : v105;
                                if (local_130 == (uint64_t)v103) break;
                                local_130 = v103;
                            }
                        }
                    }
                }
            } else {
                v107 = ((char *)((void *)g_14a9b3718)) + v93;
                *(uint64_u *)&local_128[24] = v92;
                v108 = v96;
                for (;;) {
                    if (((uint32_t)v108 & 0xff0000) == 0) break;
                    v109 = atomic_cas32(v94, (uint32_t)v108, (uint32_t)(v108 - 0x10000));
                    v110 = (uint32_t)v108 == v109;
                    v111 = v110 ? (uint64_t)(uint32_t)v108 : (uint64_t)v109;
                    v112 = (uint32_t)v108 != v109;
                    if (__builtin_expect(!!(v112), 0)) {
                        v108 = v111;
                    } else {
                        v113 = *(uint64_u *)v107;
                        for (;;) {
                            local_130 = v113;
                            for (;;) {
                                if (v113 > -1) {
                                    v114 = atomic_cas64((uint64_t)v107, (uint64_t)v113, (uint64_t)(v113 + 4294967296));
                                    v115 = v113 == v114;
                                    v113 = v115 ? v113 : v114;
                                    if (local_130 == (uint64_t)v113) goto break_b70;
                                    break;
                                }
                                v116 = sub_1400062d0(v107, 1, &local_130);
                                v92 = *(uint64_u *)&local_128[24];
                                if ((uint8_t)v116 != 0) goto break_b70;
                                v113 = local_130;
                            }
                        }
                    }
                break_b70:
                    if (!v112) break;
                }
            }
        }
        v117 = v33->f0x215_8;
        v118 = v33->f0x214_8;
        v119 = (uint64_t)v117 - 1;
        v120 = ((uint32_t)v117 << 8) | v118;
        v121 = atomic_cas16((uint64_t)&v33->f0x214_8, (uint16_t)v120, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v119 == 0) | v118) | ((uint32_t)(uint8_t)v119 << 8)));
        v122 = (uint16_t)v120 == v121;
        v123 = v122 ? (uint64_t)v120 : ((uint64_t)v120 & 0xffffffffffff0000) | v121;
        if (__builtin_expect(!!(v122), 0)) {
            v124 = v119;
        } else {
            for (;;) {
                v125 = (uint8_t)(v123 >> 8) - 1;
                v126 = atomic_cas16((uint64_t)&v33->f0x214_8, (uint16_t)v123, (uint16_t)(((uint8_t)(v123 >> 8) == 1 ? 255 : (uint32_t)v123 & 0xff) | ((uint32_t)v125 << 8)));
                v127 = (uint16_t)v123 == v126;
                if ((uint16_t)v123 != v126) {
                    v123 = v127 ? v123 : (v123 & 0xffffffffffff0000) | v126;
                } else {
                    v124 = v125;
                    break;
                }
            }
        }
        if (v124 == 0) {
            v128 = v92 << 32;
            v129 = *(uint16_u *)&g_14a9b3dac;
            v130 = *(uint16_u *)&g_14a9b3dae;
            v131 = *(uint32_u *)&g_14a9b3da8;
            do {
                v132 = v129;
                *(uint16_u *)(g_14a9b3d20 + (v92 << 1)) = v129;
                v133 = (uint32_t)v131;
                v134 = (v132 << 32) | ((uint64_t)v130 << 48) | v133;
                v135 = atomic_cas64((uint64_t)&g_14a9b3da8, v134, (v132 << 48) | v128 | v133);
                v136 = v134 == v135;
                v131 = v136 ? v134 : v135;
                v129 = v131 >> 32;
                v130 = v131 >> 48;
            } while (v134 != v135);
        }
    }
    v137 = (struct s_1424ea2f0_35 *)a1->f0x1180_64;
    v138 = f32_fma(as_f32((uint32_t)-(int32_t)v89 & as_u32(v88)), 0.5f, -2.5f);
    v139 = (struct s_1424ea2f0_39 *)v137->f0x8_64;
    v140 = insert128(0x3f63d70a, as_u32(f32_fma(f32_min_x86(1.0f, v138), 0.89f, -0.99f)), 0, 32);
    a2->f0xc_f32 = f32_min_x86(v82, as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v138 < 0.0f), 0, 32), u128(0xbf7d70a4bf7d70a4, 0xbf7d70a4bf7d70a4), v140)) * as_f32((uint32_t)sub_145194190(v139->f0x90_32, v139->f0x9c_32, v137->f0x48_32))) + v3;
    return ((uint64_t)v33 & 0xffffffffffffff00) | 1;
}

int8_t sub_1424eabc0(uint32_t a1, float a2)
{
    uint64_t v1;
    struct s_1424eabc0_33 *v2;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v1 + 8) == (uint16_t)(a1 >> 16)), 0)) {
        v2 = ((struct s_14019bd50_35 *)(*(ptr_u *)v1));
        if (v2 != NULL && v2->f0x155_8 == 13) {
            return a2 > 200.0f;
        }
    }
    return 0;
}

void sub_1424eac10(struct s_1424eac10_0 *a1, struct s_1424eac10_1 *a2, struct s_1424eac10_2 *a3)
{
    uint8_t v1, v5, v17;
    struct s_1424eac10_32 *v2;
    struct s_1424eac10_34 *v3;
    bool v4;
    struct s_1424eac10_35 *v6;
    struct s_1424eac10_36 *v7;
    uint64_t v8, v11, v12, v16;
    uint32_t v9;
    float v10;
    uint128_t v13, v14, v15;
    uint8_t local_a8[32];
    uint8_t local_88[73];

    if (a3->f0x30_8 != 4) {
        return;
    }
    if ((a3->f0x101_8 & 2) != 0) {
        v1 = 1;
    } else {
        v2 = ((struct s_140433900_32 *)(*(ptr_u *)&g_14a9b33c0));
        v1 = a2->f0xc0_16 == v2->f0x300_64;
    }
    if (v1 == 0) {
        return;
    }
    if (1.0f > a1->f0x12d0_f32) {
        return;
    }
    v3 = (struct s_1424eac10_34 *)sub_140233a50(*(uint64_u *)(a3->f0x20_64 + 96));
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v5 = v3->f0xf8_32 != 0;
    }
    v6 = (struct s_1424eac10_35 *)a1->f0x1160_64;
    v7 = (struct s_1424eac10_36 *)sub_14515d910(v6->f0x9c_32);
    v8 = sub_140400000(v7->f0x94_32, ((void *)(v7->f0x98_64)));
    if (v5 == 0 && (uint32_t)v8 != 0) {
        v9 = *(uint32_u *)&g_14abbef40;
        if (v9 - a1->f0x12d8_32 < 3001) {
            return;
        }
        a1->f0x12d8_32 = v9;
        if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v6->f0x20_64)), v6->f0x9c_32) != 0) {
            v10 = 0.15f;
        } else {
            v10 = 0.3f;
        }
        v11 = *(uint64_u *)&g_146df5b88;
        v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        if (!(v10 >= (float)(int32_t)((uint32_t)v12 & 0x7fff) * 3.051851e-5f)) {
            return;
        }
    }
    v13 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v14 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v15 = *(uint128_t *)(((char *)((void *)a2)) + 144);
    v16 = a2->f0x0_64;
    if (v4) {
        v17 = 0;
    } else {
        v17 = v3->f0xfc_8;
    }
    *(ptr_u *)local_88 = a1;
    *(ptr_u *)&local_88[8] = a3;
    *(uint128_t *)&local_88[16] = v13;
    *(uint128_t *)&local_88[32] = v14;
    *(uint128_t *)&local_88[48] = v15;
    *(uint64_u *)&local_88[64] = v16;
    *(uint8_t *)&local_88[72] = v17;
    *(ptr_u *)local_a8 = local_88;
    *(ptr_u *)&local_a8[8] = (void *)sub_1424eadf0;
    *(ptr_u *)&local_a8[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_a8)));
    return;
}

void sub_1424eadf0(struct s_1424eadf0_0 *a1)
{
    struct s_1424eadf0_33 *v1;
    uint64_t v2, v3, v9;
    struct s_140959860_0 *v4;
    uint128_t v5, v7;
    float v6, v11;
    void *v8;
    struct s_1424eadf0_40 *v10;
    v256_t v12, v13, v14;
    uint64_t local_1920;
    uint128_t local_1918;
    uint128_t local_1908;
    uint128_t local_18f8;
    uint8_t local_18e8[80];
    uint128_t local_1898;
    uint128_t local_1888;
    uint8_t local_1878[5617];
    uint8_t local_278[548];

    __chkstk();
    v1 = (struct s_1424eadf0_33 *)a1->f0x0_64;
    sub_14053f620(((struct s_1404b6850_0 *)(local_1878)));
    *(uint64_u *)local_278 = 1000;
    *(uint64_u *)&local_278[8] = 123;
    *(uint32_u *)&local_278[508] = 0x1ffff;
    *(uint64_u *)&local_278[512] = 0;
    *(uint64_u *)&local_278[520] = 0x100000000;
    *(uint32_u *)&local_278[528] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint32_u *)&local_278[532] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_278[536] = 0;
    }
    *(uint8_t *)&local_278[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_278[544] = 0;
    }
    *(uint8_t *)&local_278[532] = *(uint8_t *)&local_278[532] | 1;
    v4 = (struct s_140959860_0 *)v1->f0x12e8_64;
    ((void (*)(FD_ANYARGS))sub_140959860)(v4,   &v5);
    if (a1->f0x48_8 != 1) {
        v6 = as_f32((uint32_t)sub_1424eb200(((struct s_1400016d0_33 *)(v1->f0x1160_64)), v4));
    } else {
        ((void (*)(FD_ANYARGS))sub_1424eb170)(v1,   &v7);
        v6 = as_f32((uint32_t)v7);
    }
    sub_140dd72b0(((struct s_14053f610_0 *)(local_278)), f32_max_x86(as_f32((uint32_t)v5) - v6, 0.0f));
    sub_140dd72d0(((struct s_14053f610_0 *)(local_278)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    sub_14053f610(((struct s_14053f610_0 *)(local_278)), 9);
    v8 = ((char *)((void *)a1)) + 32;
    v9 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 536);
    local_1888 = *(uint128_t *)v8;
    local_1898 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    sub_14553f3b0(*(uint32_u *)(v1->f0x1160_64 + 156), v1->f0x11ae_16, ((struct s_1402c5990_0 *)(&local_1920)));
    sub_140541120(((struct s_140150b70_32 *)(local_18e8)), local_1920, &local_1898, &local_1888, v9);
    sub_14053f7f0(((struct s_1404b6850_0 *)(local_1878)), local_18e8);
    local_18f8 = 0;
    v10 = (struct s_1424eadf0_40 *)v1->f0x1180_64;
    v11 = v10->f0x44_f32 + v10->f0x40_f32;
    local_1908 = *(uint128_u *)v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_1918 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    sub_1424eb240(((struct s_1403d5860_1 *)(local_18e8)), a1->f0x40_64, &local_1918, &local_1908, v11, 1, 0, 0, ((uint64_t)(&local_18f8)));
    if ((uint8_t)sub_1406382f0(*(uint8_t *)&local_1878[5616]) != 0) {
        sub_140638300(((struct s_1404b6850_0 *)(local_1878)));
    }
    v12 = *(v256_u *)local_18e8;
    v13 = *(v256_u *)&local_18e8[32];
    v14 = *(v256_u *)&local_18e8[48];
    *(uint8_t *)&local_1878[5610] = *(uint8_t *)&local_1878[5610] | 8;
    *(v256_u *)&local_1878[5520] = v13;
    *(v256_u *)&local_1878[5488] = v12;
    *(v256_u *)&local_1878[5536] = v14;
    sub_1424eb660(v1, ((struct s_1404b6850_0 *)(local_1878)));
    *(uint64_u *)&local_278[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1878)));
    return;
}

uint128_t sub_1424eb140(void *a1, void *a2)
{
    uint128_t xmm0;
    v256_t v1, v2;

    if (a1 != NULL) {
        v1 = *(v256_u *)a2;
        v2 = *(v256_u *)(((char *)(a2)) + 32);
        *(v256_u *)(((char *)(a1)) + 48) = *(v256_u *)(((char *)(a2)) + 48);
        *(v256_u *)(((char *)(a1)) + 32) = v2;
        *(v256_u *)a1 = v1;
        xmm0 = trunc128_256(v1);
    }
    return xmm0;
}

void sub_1424eb170(struct s_1424eb170_0 *a1)
{
    struct s_140178040_2 *v1;
    uint32_t v2;
    uint8_t local_58[48];

    v1 = (struct s_140178040_2 *)a1->f0x1160_64;
    v2 = *(uint32_u *)*(uint64_u *)a1->f0x12e8_64;
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0;
    *(uint128_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[40] = 0;
    sub_140178040(((struct s_140178040_0 *)(local_58)), &g_14a020cb0, v1, v2);
    ((void (*)(FD_ANYARGS))sub_140959840)(a1->f0x12e8_64, 176);
    sub_144fb42c0(&g_149e49748, ((struct s_140252dd0_1 *)(local_58)));
    return;
}

float sub_1424eb200(struct s_140178040_2 *a1, struct s_1424eb200_1 *a2)
{
    uint128_t v1, v2;

    ((void (*)(FD_ANYARGS))sub_140959840)(a2,   &v1);
    ((void (*)(FD_ANYARGS))sub_1424eb6b0)(a1, *(uint32_u *)a2->f0x0_64,   &v2);
    return as_f32((uint32_t)v1) - as_f32((uint32_t)v2);
}

struct s_1424eb240_0 *sub_1424eb240(struct s_1424eb240_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint64_t a9)
{
    uint8_t v1, v2;
    uint32_t v3, v4;
    void *v5;
    uint64_t v6, v24, v26, v34;
    uint128_t v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v27, v28, v29, v30,
        v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56;
    struct s_1424eb240_33 *v11;
    struct s_1424eb240_35 *v19;
    int16_t v25;

    v1 = a6;
    v2 = a8;
    v3 = a5;
    v4 = a7;
    v5 = (void *)a9;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)v5;
    a1->f0x30_64 = a2;
    a1->f0x3c_8 = v1;
    a1->f0x38_32 = v3;
    a1->f0x3d_8 = v2;
    a1->f0x40_32 = v4;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(a2 >> 16)) {
        v7 = 0;
        v8 = 0x3f800000;
        v9 = 0x3f80000000000000;
        v10 = u128(0x3f800000, 0x0);
    } else {
        v11 = ((struct s_1424eb240_33 *)(*(ptr_u *)v6));
        if (v11 == NULL) {
            v7 = 0;
            v8 = 0x3f800000;
            v9 = 0x3f80000000000000;
            v10 = u128(0x3f800000, 0x0);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)), *(uint128_u *)a3);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v8), 0, 0, 1, 2, 7);
            v15 = v_shuffle32x4(v_fmul32x4(v13, v9), 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v_fmul32x4(v13, v10), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
            *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
            return a1;
        }
        v19 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v11->f0x8_64 + 32)));
        if (v19 == NULL) {
            v20 = 0x3f800000;
            v21 = 0x3f80000000000000;
            v22 = u128(0x3f800000, 0x0);
            v23 = 0;
        } else {
            v24 = a2 >> 32;
            if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v19->f0x10_8 != 6)) == 0) {
                v25 = (uint16_t)sub_1403dc2f0(v11, v24);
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
        v27 = *(uint128_t *)(((char *)((void *)v11)) + 128);
        v28 = *(uint128_t *)(((char *)((void *)v11)) + 80);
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
        v41 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v11)) + 96), 4, 5, 6, 3);
        v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
        v43 = rcpps(v42);
        v44 = v_select32x4(v_fcmp_oeq32x4(v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43));
        v45 = v_fmul32x4(v20, v44);
        v46 = v_fmul32x4(v21, v44);
        v47 = v_fmul32x4(v22, v44);
        v48 = (uint32_t)v45;
        v49 = (uint32_t)v46;
        v50 = (uint32_t)v47;
        v51 = (uint32_t)v23;
        v52 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v11)) + 112), 4, 5, 6, 3);
        v53 = v_fmuladd32x4(v52, v_shuffle32x4(v23, v23, 2, 2, 2, 2), v_fmuladd32x4(v41, v_shuffle32x4(v23, v23, 1, 1, 1, 1), v_fmuladd32x4(v28, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v36)));
        v54 = v_shuffle32x4(v53, v35, 0, 1, 2, 4);
        v55 = v_fround_rtz32x4(v_fmul32x4(v54, v32));
        v56 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
        v7 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v36), 0, 1, 2, 7);
        v8 = v_fmuladd32x4(v52, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v28)));
        v9 = v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
    }
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)), *(uint128_u *)a3);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v8), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v13, v9), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v13, v10), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
    return a1;
}

void sub_1424eb660(struct s_1424eb660_0 *a1, struct s_14053f950_1 *a2)
{
    uint8_t local_20[12];

    sub_14053f650(((struct s_14053f610_0 *)(((char *)((void *)a2)) + 5632)), ((void *)(*(uint64_u *)a1->f0x12e8_64)));
    *(uint32_u *)&local_20[8] = 0xffffffff;
    sub_140dd7330(((struct s_1400016d0_33 *)(a1->f0x1160_64)), a2, ((struct s_140014c20_0 *)(local_20)), 0, 0);
    return;
}

void sub_1424eb6b0(struct s_140178040_2 *a1, uint32_t a2)
{
    uint8_t local_38[48];

    *(uint128_t *)local_38 = 0;
    *(uint32_u *)&local_38[16] = 0;
    *(uint128_u *)&local_38[24] = 0;
    *(uint64_u *)&local_38[40] = 0;
    sub_140178040(((struct s_140178040_0 *)(local_38)), &g_14a020cb0, a1, a2);
    sub_144fb42c0(&g_149e49750, ((struct s_140252dd0_1 *)(local_38)));
    return;
}

void *sub_1424eb710(void *a1, uint32_t a2)
{
    uint32_t v1, v17, v18, v19, v24;
    void *v2, *v12, *v13, *v15, *v22;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v20, v21, v25;
    uint128_t v23;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 80 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v10 = (v9 & 0xfffffffffffffff0) * 5;
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 80;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (uint64_t)v13 + (v14 << 2) + 16;
            v17 = *(uint32_u *)v16;
            v18 = *(uint32_u *)a1 - 1;
            v19 = (v17 >> 7) & v18;
            v20 = v19 * 80;
            v21 = v19;
            for (;;) {
                v22 = ((char *)(v2)) + v20;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v18;
                v20 = v21 * 80;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(((char *)(v22)) + v25) = (uint8_t)v17 & 0x7f;
            *(uint32_u *)(((char *)(v22)) + (v25 << 2) + 16) = *(uint32_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 80;
    } while (v13 != v12);
    return v2;
}

int32_t sub_1424eb840(struct s_1424eb840_0 *a1, void *a2)
{
    uint32_t v1, v11, v12, v37, v56, v153, v158, v181, v186, v201, v219, v264, v265, v344, v354, v360;
    struct s_1424eb840_33 *v2;
    uint128_t v3, v4, v5, v6, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v157, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v179, v182, v183, v184, v185, v187, v189, v190, v192, v193, v194, v195, v196, v197, v198,
        v200, v221, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254,
        v255, v256, v257, v259, v260, v262, v270, v271, v273, v274, v275, v276, v277, v278, v279, v280,
        v281, v282, v283, v284, v287, v288, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300,
        v301, v302, v303, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317,
        v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333,
        v334, v335, v337, v338, v339, v340, v341, v342, v346, v347, v349, v353, v356;
    struct s_1424eb840_36 *v7, *v263;
    struct s_1424eb840_37 *v8;
    float v9, v79, v95, v269, v336;
    struct s_1424eb840_39 *v10;
    uint64_t v13, v38, v152, v155, v156, v159, v178, v188, v191, v199, v208, v224, v258, v272, v286, v289,
        v290, v304, v343, v348, v351, v352, v358;
    struct s_1424eb840_42 *v14;
    struct s_1424eb840_44 *v15;
    int16_t v16, v17, v36, v41, v42;
    struct s_1424eb840_45 *v34;
    struct s_1424eb840_46 *v35;
    struct s_1424eb840_48 *v39;
    struct s_1424eb840_50 *v40;
    struct s_1424eb840_51 *v68;
    void *v126, *v202, *v207, *v210, *v211, *v212, *v217, *v220, *v222, *v266;
    struct s_144e25cf0_0 *v154;
    struct s_14390f4a0_0 *v160;
    struct class_14667c1b0 *v161;
    struct s_144e43940_1 *v180;
    struct s_1424eb840_57 *v203;
    v256_t v204, v205, v206, v209, v213, v214, v215, v216;
    struct s_1424eb840_58 *v218;
    struct s_14017dc60_0 *v223;
    struct s_1424eb840_60 *v261;
    bool v267;
    struct s_1424eb840_61 *v268;
    struct s_144e25cf0_0 *v285;
    struct s_1424eb840_64 *v345;
    struct s_1405f1550_0 *v350;
    struct s_1424eb840_66 *v355;
    struct s_1405f1550_0 *v357;
    uint8_t v359;
    uint8_t local_15a8[136];
    uint32_t local_1520;
    uint8_t local_151c[44];
    uint8_t local_14e8[184];
    uint8_t local_1430[136];
    uint8_t local_13a8[64];
    uint8_t local_1368[48];
    uint8_t local_1328[240];
    uint128_t local_1238;
    uint128_t local_1228;
    uint128_t local_1218;
    uint64_t local_1208;
    uint64_t local_1200;
    uint128_t local_11f8;
    uint128_t local_11e8;
    uint128_t local_11d8;
    uint128_t local_11c8;
    uint128_t local_11b8;
    uint128_t local_11a8;
    uint128_t local_1198;
    uint128_t local_1188;
    uint128_t local_1178;
    uint128_t local_1168;
    uint8_t local_1158[136];
    uint8_t local_10c8[136];
    uint8_t local_ca0[100];
    uint8_t local_c28[40];
    uint8_t local_bf8[128];
    uint8_t local_b78[152];
    uint8_t local_ae0[72];
    uint8_t local_a98[572];
    uint8_t local_858[48];
    uint8_t local_828[48];
    uint8_t local_7f8[40];
    uint8_t local_7d0[8];
    uint8_t local_7c8[48];
    uint8_t local_3d0[120];
    uint8_t local_358[48];
    uint8_t local_328[128];
    uint8_t local_2a8[152];
    uint8_t local_210[40];
    uint128_t local_1e8;

    __chkstk();
    v1 = a1->f0x9c_32;
    v2 = (struct s_1424eb840_33 *)sub_144e25990(v1);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v7 = ((struct s_14002eb40_35 *)(*(ptr_u *)(*(uint64_u *)(v2->f0x18_64 + 8) + 32)));
    *(uint32_u *)&local_151c[36] = 2;
    v8 = (struct s_1424eb840_37 *)sub_14515d910(v1);
    *(uint32_u *)local_151c = 0;
    local_1520 = 0;
    sub_141537710(((struct class_1463e5de0 *)(a1->f0x20_64)), a1, local_151c, &local_1520);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        return 0;
    }
    v9 = as_f32(local_1520) + *(float_u *)local_151c;
    v10 = (struct s_1424eb840_39 *)sub_14552acc0(v8, 32);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        sub_14553f3b0(*(uint32_u *)(v10->f0x1160_64 + 156), v10->f0x11ae_16, ((struct s_1402c5990_0 *)(local_1368)));
        v12 = *(uint32_u *)local_1368;
        v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)), 0)) {
            v11 = 0;
        } else {
            v14 = ((struct s_1424eb840_42 *)(*(ptr_u *)v13));
            if (v14 == NULL) {
                v11 = 0;
            } else {
                v15 = ((struct s_1424eb840_44 *)(*(ptr_u *)(v14->f0x8_64 + 32)));
                if (v15 == NULL) {
                    v11 = 0;
                } else {
                    if (__builtin_expect(!!(v15->f0x10_8 == 6), 0)) {
                        v16 = *(uint16_u *)&local_1368[4];
                        if (v16 != 0xfffe) {
                            v17 = (uint16_t)sub_1403dc2f0(v14, v16);
                            if (__builtin_expect(!!(v17 == 0xffff || v17 >= v15->f0x9a_16), 0)) {
                                v11 = 0;
                                goto L_b9;
                            }
                            v15 = ((struct s_1424eb840_44 *)(*(ptr_u *)(v15->f0x70_64 + ((uint64_t)v17 << 3))));
                            if (v15 == NULL) {
                                v11 = 0;
                                goto L_b9;
                            }
                        }
                    }
                    sub_140bd9a90(v10, local_7f8, local_10c8);
                    v18 = *(uint128_t *)local_10c8;
                    v19 = *(uint128_t *)&local_10c8[32];
                    v20 = *(uint128_t *)&local_10c8[16];
                    v21 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
                    v22 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
                    v23 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v21, v22, 0, 4, 1, 5), u128(0x8000000080000000, 0x8000000080000000))));
                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = rsqrtps(v26);
                    v28 = v_select32x4(v_fcmp_olt32x4(0, v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), u128(0x3f80000000000000, 0x3f800000));
                    *(uint128_t *)local_1158 = v28;
                    VCALL(v15, 20)(v15, local_1158, &local_1e8, v27);
                    v29 = v15->f0x2c_32;
                    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                    v31 = v_fmuladd32x4(v30, v28, local_1e8);
                    v32 = (uint32_t)v31;
                    v33 = v_fmuladd32x4(v19, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v18, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)&local_10c8[48])));
                    *(uint128_t *)local_14e8 = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v33, v30), v33, 4, 5, 2, 3), *(uint128_u *)(((char *)((void *)v15)) + 32), 0, 1, 2, 7);
                    v11 = 1;
                }
            }
        }
    }
L_b9:
    v34 = (struct s_1424eb840_45 *)sub_14552acc0(v8, 30);
    if (__builtin_expect(!!(v34 == NULL), 0)) {
        return 0;
    }
    v35 = (struct s_1424eb840_46 *)v34->f0x1160_64;
    v36 = v34->f0x11ae_16;
    *(ptr_u *)&local_15a8[120] = a2;
    sub_14553f3b0(v35->f0x9c_32, v36, ((struct s_1402c5990_0 *)(local_1368)));
    v37 = *(uint32_u *)local_1368;
    v38 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v37 << 4);
    if (*(uint16_u *)(v38 + 8) != (uint16_t)(v37 >> 16)) {
        return 0;
    }
    v39 = ((struct s_1424eb840_48 *)(*(ptr_u *)v38));
    if (__builtin_expect(!!(v39 == NULL), 0)) {
        return 0;
    }
    v40 = ((struct s_1424eb840_44 *)(*(ptr_u *)(v39->f0x8_64 + 32)));
    if (v40 == NULL) {
        return 0;
    }
    if (v40->f0x10_8 == 6) {
        v41 = *(uint16_u *)&local_1368[4];
        if (v41 != 0xfffe) {
            v42 = (uint16_t)sub_1403dc2f0(v39, v41);
            if (v42 == 0xffff || v42 >= v40->f0x9a_16) {
                return 0;
            }
            v40 = ((struct s_1424eb840_44 *)(*(ptr_u *)(v40->f0x70_64 + ((uint64_t)v42 << 3))));
            if (__builtin_expect(!!(v40 == NULL), 0)) {
                return 0;
            }
        }
    }
    *(float_u *)&local_15a8[132] = v9;
    sub_140bd9a90(v34, local_7f8, local_10c8);
    v43 = *(uint128_t *)local_10c8;
    v44 = *(uint128_t *)&local_10c8[32];
    v45 = *(uint128_t *)&local_10c8[16];
    v46 = v_shuffle32x4(v43, v44, 0, 4, 1, 5);
    v47 = v_shuffle32x4(v45, 0, 0, 4, 1, 5);
    v48 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v43, v44, 2, 6, 3, 7), v_shuffle32x4(v45, 0, 2, 6, 3, 7), 0, 4, 1, 5), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v46, v47, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v46, v47, 0, 4, 1, 5), u128(0x8000000080000000, 0x8000000080000000))));
    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    v53 = v_select32x4(v_fcmp_olt32x4(0, v51), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48), u128(0x3f80000000000000, 0x3f800000));
    *(uint128_t *)local_1158 = v53;
    VCALL(v40, 20)(v40, local_1158, &local_1e8, u128(0x3f80000000000000, 0x3f800000));
    v54 = v40->f0x2c_32;
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = v11 + 1;
    v57 = v_fmuladd32x4(v55, v53, local_1e8);
    v58 = (uint32_t)v57;
    v59 = v_fmuladd32x4(v44, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmuladd32x4(v43, v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)&local_10c8[48])));
    *(uint128_t *)(local_14e8 + (v11 << 4)) = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v59, v55), v59, 4, 5, 2, 3), *(uint128_u *)(((char *)((void *)v40)) + 32), 0, 1, 2, 7);
    *(uint32_u *)&local_151c[40] = v56;
    if (v11 != 1) {
        return 0;
    }
    v60 = *(uint32_u *)local_14e8;
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v62 = *(uint32_u *)&local_14e8[4];
    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
    v64 = *(uint32_u *)&local_14e8[8];
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v66 = *(uint128_t *)&local_14e8[16];
    v67 = *(uint32_u *)&local_14e8[12];
    v68 = ((struct s_14084c680_1 *)(*(ptr_u *)&local_15a8[120]));
    *(v256_u *)&local_1368[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1368 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1368[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1368[40] = 0xffff;
    *(v256_u *)&local_1328[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1328 = v256(0, 0, 0, 0);
    v69 = v_fsub32x4(v66, *(uint128_u *)local_14e8);
    *(uint64_u *)&local_1328[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1328[40] = 0xffff;
    *(uint128_t *)&local_15a8[96] = v63;
    *(uint128_t *)&local_15a8[80] = v61;
    v70 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v71 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v70, v70);
    v72 = v_fmuladd32x4(v65, v5, v_fmuladd32x4(v63, v4, v_fmuladd32x4(v61, v3, v6)));
    v73 = v_shuffle32x4(v72, v6, 0, 1, 2, 7);
    v74 = v_fround_rtz32x4(v_fmul32x4(v73, v71));
    v75 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v74));
    v76 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), v73), 4, 5, 2, 3), v_add16x8(v6, v_shuffle32x4(v75, v75, 0, 0, 0, 0)), 0, 1, 2, 7);
    v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v76, v76, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v78 = v_fmuladd32x4(v_shuffle64x2(v77, v77, 1, 3), 0x4200000042000000, v76);
    local_1218 = v78;
    if ((uint8_t)sub_141f80350(a1, v68, ((struct s_1400044d0_16 *)(&local_1218)), v67, ((uint64_t)(local_1368))) == 0) {
        return 0;
    }
    v79 = v68->f0x6c_f32;
    *(uint128_t *)&local_151c[4] = v65;
    v80 = (uint128_t)as_u32(f32_fma(-(v79 + v68->f0x70_f32), *(float_u *)&local_1368[44], v79));
    v81 = (uint32_t)v66;
    v82 = v_fmuladd32x4(v5, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v6)));
    v83 = v_shuffle32x4(v82, v6, 0, 1, 2, 7);
    v84 = v_fround_rtz32x4(v_fmul32x4(v83, v71));
    v85 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v84));
    v86 = v_shuffle32x4(v_shuffle32x4(v82, v_fmuladd32x4(v84, u128(0xc2000000c2000000, 0xc2000000c2000000), v83), 4, 5, 2, 3), v_add16x8(v6, v_shuffle32x4(v85, v85, 0, 0, 0, 0)), 0, 1, 2, 7);
    v87 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v88 = v_fmuladd32x4(v_shuffle64x2(v87, v87, 1, 3), 0x4200000042000000, v86);
    local_1218 = v88;
    if ((uint8_t)sub_141f80350(a1, v68, ((struct s_1400044d0_16 *)(&local_1218)), v_shuffle32x4(v66, v66, 3, 3, 7, 7), ((uint64_t)(local_1328))) == 0) {
        return 0;
    }
    v89 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = rsqrtps(v91);
    v93 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v91), v_fmul32x4(v69, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92)), 0x3f80000000000000);
    v94 = v_fadd32x4(v78, v_shuffle32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v80, -1, -1, 4, -1));
    v95 = v68->f0x6c_f32;
    *(uint128_t *)&local_1430[120] = v93;
    v96 = v_fsub32x4(v_fadd32x4(v88, v_shuffle32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), (uint128_t)as_u32(f32_fma(-(v95 + v68->f0x70_f32), *(float_u *)&local_1328[44], v95)), -1, -1, 4, -1)), v94);
    v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v100 = rsqrtps(v99);
    v101 = v_shuffle32x4(v93, v93, 2, 2, 6, 6);
    *(uint128_t *)&local_14e8[32] = v101;
    v102 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v99), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v96), 0x3f80000000000000);
    v103 = (uint32_t)v93;
    v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
    v105 = v_shuffle32x4(v93, v93, 1, 1, 5, 5);
    *(uint128_t *)&local_14e8[64] = v104;
    *(uint128_t *)&local_14e8[48] = v105;
    v106 = v_fmuladd32x4(v101, v5, v_fmuladd32x4(v105, v4, v_fmul32x4(v104, v3)));
    v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v110 = rsqrtps(v109);
    local_11b8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v109), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v106), 0x3f80000000000000);
    local_11c8 = v102;
    sub_1452a8bf0(local_828, &local_11b8, &local_11c8);
    v111 = *(uint128_t *)local_828;
    v112 = *(uint128_t *)&local_828[16];
    v113 = (uint32_t)v3;
    v114 = *(uint128_t *)&local_828[32];
    *(uint128_t *)&local_1328[112] = v102;
    v115 = (uint32_t)v4;
    v116 = (uint32_t)v5;
    v117 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
    v118 = v_fmuladd32x4(v114, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v112, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v111, v_shuffle32x4(v113, v113, 0, 0, 0, 0))));
    v119 = v_fmuladd32x4(v114, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v112, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v111, v_shuffle32x4(v115, v115, 0, 0, 0, 0))));
    v120 = v_fmuladd32x4(v114, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v112, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v111, v_shuffle32x4(v116, v116, 0, 0, 0, 0))));
    *(uint64_u *)&local_1430[88] = 0x3f800000;
    *(uint64_u *)&local_1430[96] = 0;
    v121 = v_fneg32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7));
    local_11e8 = v_fmuladd32x4(v121, 0x3f80000000000000, v_fmul32x4(v117, 0x3f800000));
    local_11d8 = v_fmuladd32x4(v121, v_shuffle32x4(v120, v120, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 7), v117));
    sub_1452a8bf0(local_858, &local_11d8, &local_11e8);
    v122 = *(uint128_t *)local_858;
    v123 = *(uint128_t *)&local_858[16];
    v124 = (uint32_t)v118;
    v125 = *(uint128_t *)&local_858[32];
    v126 = (void *)*(uint64_t __seg_gs *)0x58;
    v127 = (uint32_t)v119;
    v128 = v_fmuladd32x4(v125, v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v123, v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmul32x4(v122, v_shuffle32x4(v124, v124, 0, 0, 0, 0))));
    v129 = v_fmuladd32x4(v125, v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_fmuladd32x4(v123, v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_fmul32x4(v122, v_shuffle32x4(v127, v127, 0, 0, 0, 0))));
    v130 = *(uint128_t *)&local_151c[4];
    v131 = v_shuffle32x4(v129, v129, 2, 0, 5, 7);
    v132 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
    v133 = v_fmuladd32x4(v_fneg32x4(v132), v_shuffle32x4(v128, v128, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v128, v128, 1, 2, 4, 7), v131));
    v134 = v_fmuladd32x4(v_fneg32x4(v131), v_shuffle32x4(v133, v133, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v133, v133, 2, 0, 5, 7), v132));
    v135 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
    v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
    v138 = rsqrtps(v137);
    v139 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), v129);
    v140 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_1430[40] = v139;
    v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
    v143 = rsqrtps(v142);
    v144 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143), v133);
    v145 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_1430[24] = v144;
    v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
    v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
    v148 = rsqrtps(v147);
    v149 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v148, v148), v147), u128(0x3f0000003f000000, 0x3f0000003f000000)), v148, v148), v134);
    v150 = v_fmuladd32x4(v_fneg32x4(v144), v130, v_fneg32x4(v_fmuladd32x4(v139, *(uint128_t *)&local_15a8[96], v_fmul32x4(v149, *(uint128_u *)&local_15a8[80]))));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v126)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v151 = v_fadd32x4(v94, v150);
    v152 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v152 == 0) {
        *(v256_u *)&local_1158[104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[8] = v256(0, 0, 0, 0);
    }
    v153 = a1->f0x9c_32;
    *(uint128_t *)&local_15a8[80] = v71;
    v154 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(v153))) + 24)));
    *(ptr_u *)local_1158 = v154;
    v155 = sub_144e25cf0(v154, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 4));
    if ((uint16_t)v155 != 0xffff) {
        v156 = (uint64_t)local_15a8 + ((uint64_t)((uint32_t)(int16_t)v155 >> 5) << 2) + 1112;
        *(uint32_u *)v156 = *(uint32_u *)v156 | ((uint32_t)1 << ((uint8_t)v155 & 0x1f));
    }
    *(uint128_t *)&local_15a8[96] = v149;
    v157 = v_fround_rtz32x4(v_fmul32x4(v151, v71));
    local_1200 = 0;
    sub_1424ed640(((uint64_t)(local_1158)), &local_1200);
    local_1208 = (uint64_t)local_1158;
    *(uint32_u *)&local_1328[64] = 2;
    v158 = v68->f0x88_32;
    if (v158 == 3) {
        v159 = 0;
    } else {
        *(uint32_u *)&local_1328[68] = 1;
        *(uint64_u *)&local_1328[80] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_1328[88] = 0x3fc90fdb3fc90fdb;
        if (v158 == 4) goto L_1424ec3e6;
        v159 = 1;
    }
    *(uint32_u *)&local_1328[68] = v159 + 1;
    *(uint128_t *)(local_15a8 + ((uint32_t)v159 << 4) + 720) = u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb);
L_1424ec3e6:
    *(v256_u *)local_13a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_13a8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_13a8 = 0x3f800000;
    *(uint32_u *)&local_13a8[20] = 0x3f800000;
    *(uint32_u *)&local_13a8[40] = 0x3f800000;
    v160 = (struct s_14390f4a0_0 *)v68->f0xd0_64;
    if (v160 == NULL) {
        *(uint64_u *)&local_151c[28] = 0;
    } else {
        v161 = (struct class_14667c1b0 *)sub_14390f4a0(v160, ((struct class_14667c1b0 *)(&local_1e8)), local_10c8);
        v162 = *(uint128_t *)(((char *)((void *)v68)) + 144);
        v163 = *(uint32_u *)local_10c8;
        v164 = *(uint128_t *)(((char *)((void *)v68)) + 160);
        v165 = *(uint32_u *)&local_10c8[4];
        v166 = *(uint128_t *)(((char *)((void *)v68)) + 176);
        v167 = *(uint32_u *)&local_10c8[8];
        v168 = *(uint32_u *)&local_10c8[36];
        v169 = *(uint32_u *)&local_10c8[40];
        v170 = *(uint32_u *)&local_10c8[48];
        v171 = *(uint32_u *)&local_10c8[24];
        *(ptr_u *)&local_151c[28] = v161;
        v172 = v_fmuladd32x4(v162, v_shuffle32x4(v170, v170, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v68)) + 192));
        v173 = *(uint32_u *)&local_10c8[16];
        v174 = *(uint32_u *)&local_10c8[20];
        *(uint128_t *)local_13a8 = v_fmuladd32x4(v166, v_shuffle32x4(v167, v167, 0, 0, 0, 0), v_fmuladd32x4(v164, v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_fmul32x4(v162, v_shuffle32x4(v163, v163, 0, 0, 0, 0))));
        v175 = *(uint32_u *)&local_10c8[32];
        *(uint128_t *)&local_13a8[16] = v_fmuladd32x4(v166, v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_fmuladd32x4(v164, v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_fmul32x4(v162, v_shuffle32x4(v173, v173, 0, 0, 0, 0))));
        v176 = *(uint32_u *)&local_10c8[56];
        v177 = *(uint32_u *)&local_10c8[52];
        *(uint128_t *)&local_13a8[32] = v_fmuladd32x4(v166, v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_fmuladd32x4(v164, v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_fmul32x4(v162, v_shuffle32x4(v175, v175, 0, 0, 0, 0))));
        *(uint128_t *)&local_13a8[48] = v_fmuladd32x4(v166, v_shuffle32x4(v176, v176, 0, 0, 0, 0), v_fmuladd32x4(v164, v_shuffle32x4(v177, v177, 0, 0, 0, 0), v172));
    }
    v178 = v_truncsats32to16x4(v_ftosi_rtz32x4(v157));
    v179 = ((uint128_t)v178 << 64) | v178;
    sub_144e43930(((struct s_14002cd70_0 *)(a1->f0x38_64)), ((struct s_14016a100_0 *)(local_1430)));
    v180 = (struct s_144e43940_1 *)a1->f0x38_64;
    if (v180 == NULL) {
        v181 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(v180, local_1430, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v182);
        v181 = v182;
    }
    v183 = *(uint128_t *)&local_15a8[96];
    v184 = v_shuffle32x4(v4, *(uint128_u *)&local_1430[40], 4, 5, 6, 3);
    v185 = v_shuffle32x4(v5, *(uint128_u *)&local_1430[24], 4, 5, 6, 3);
    v186 = *(uint32_u *)&local_1328[68];
    v187 = v_shuffle32x4(v_shuffle32x4(v151, v_fmuladd32x4(v157, u128(0xc2000000c2000000, 0xc2000000c2000000), v151), 4, 5, 2, 3), v179, 0, 1, 2, 4);
    *(uint32_u *)&local_15a8[68] = v181;
    if (v186 == 0) {
        v188 = v56;
    } else {
        v189 = *(uint128_t *)&local_1430[120];
        v190 = *(uint128_t *)&local_15a8[80];
        v191 = (uint64_t)v186 << 4;
        *(uint128_t *)&local_14e8[80] = v185;
        *(uint128_t *)&local_151c[4] = v184;
        *(uint128_t *)&local_1430[8] = v187;
        *(uint64_u *)&local_15a8[72] = 0;
        v192 = v_fmul32x4(v189, *(uint128_u *)&local_14e8[64]);
        v193 = v_fmul32x4(v189, *(uint128_u *)&local_14e8[48]);
        v194 = v_fmul32x4(v189, *(uint128_u *)&local_14e8[32]);
        *(uint64_u *)&local_14e8[104] = v152;
        *(ptr_u *)&local_14e8[176] = local_ca0;
        *(ptr_u *)&local_14e8[168] = local_3d0;
        *(ptr_u *)&local_14e8[160] = local_358;
        *(ptr_u *)&local_14e8[152] = local_bf8;
        *(ptr_u *)&local_14e8[144] = local_328;
        *(ptr_u *)&local_14e8[136] = local_b78;
        *(ptr_u *)&local_14e8[120] = local_ae0;
        *(ptr_u *)&local_14e8[128] = local_2a8;
        *(ptr_u *)&local_14e8[112] = local_210;
        *(uint128_t *)&local_1328[192] = v194;
        *(uint128_t *)&local_1328[224] = v192;
        *(uint128_t *)&local_1328[208] = v193;
        v195 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v187, v187, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_1328[176] = v_fmuladd32x4(v_shuffle64x2(v195, v195, 1, 3), 0x4200000042000000, v187);
        v196 = *(uint32_u *)local_14e8;
        *(uint128_t *)&local_1328[160] = v_shuffle32x4(v196, v196, 0, 0, 0, 0);
        v197 = *(uint32_u *)&local_14e8[4];
        *(uint128_t *)&local_1328[144] = v_shuffle32x4(v197, v197, 0, 0, 0, 0);
        *(uint32_u *)&local_15a8[64] = 0;
        v198 = *(uint32_u *)&local_14e8[8];
        *(uint128_t *)&local_1328[128] = v_shuffle32x4(v198, v198, 0, 0, 0, 0);
        *(uint64_u *)&local_14e8[64] = 0x8000000080000000;
        *(uint64_u *)&local_14e8[72] = 0x8000000080000000;
        *(uint64_u *)&local_1430[104] = 0x3f0000003f000000;
        *(uint64_u *)&local_1430[112] = 0x3f0000003f000000;
        *(uint64_u *)&local_14e8[48] = 0x100000001;
        *(uint64_u *)&local_14e8[56] = 0x100000001;
        *(uint64_u *)&local_14e8[32] = 0x200000002;
        *(uint64_u *)&local_14e8[40] = 0x200000002;
        *(uint128_t *)&local_1430[72] = 0;
        *(uint128_t *)&local_1430[56] = 0;
        v199 = 0;
        do {
            v200 = *(uint128_t *)(local_15a8 + v199 + 720);
            *(uint32_u *)&local_ae0[40] = 0;
            *(uint128_u *)&local_ae0[48] = 0;
            *(ptr_u *)&local_ae0[64] = local_a98;
            *(uint32_u *)&local_ae0[56] = 6;
            *(uint64_u *)&local_a98[48] = 128;
            *(uint32_u *)&local_a98[568] = 0;
            sub_14544efc0(((struct s_14544efc0_0 *)(local_7f8)));
            if (*(uint8_t *)(*(uint64_u *)local_7f8 + 30) != 3) {
                memcpy(local_10c8, local_7f8, 1552);
            } else {
                v201 = *(uint32_u *)&local_7f8[36];
                *(v256_u *)local_10c8 = *(v256_u *)local_7f8;
                *(uint64_u *)&local_10c8[32] = 256;
                if (v201 != 0) {
                    if (v201 >= 257) {
                        *(uint32_u *)&local_10c8[32] = v201;
                    }
                    memcpy(&local_10c8[40], local_7d0, (uint64_t)v201 << 2);
                    *(uint32_u *)&local_10c8[36] = v201;
                }
                v202 = *(ptr_u *)&local_14e8[168];
                v203 = ((struct s_1400095e0_35 *)(*(ptr_u *)&local_14e8[160]));
                v204 = *(v256_u *)(((char *)(v202)) + 32);
                v205 = *(v256_u *)(((char *)(v202)) + 64);
                v206 = *(v256_u *)(((char *)(v202)) + 77);
                v207 = *(ptr_u *)&local_14e8[176];
                v208 = v203->f0x20_64;
                *(v256_u *)v207 = *(v256_u *)v202;
                v210 = *(ptr_u *)&local_14e8[144];
                v209 = *(v256_u *)v203;
                *(v256_u *)(((char *)(v207)) + 77) = v206;
                *(v256_u *)(((char *)(v207)) + 64) = v205;
                *(v256_u *)(((char *)(v207)) + 32) = v204;
                *(uint64_u *)&local_c28[32] = v208;
                v211 = *(ptr_u *)&local_14e8[152];
                v212 = *(ptr_u *)&local_14e8[128];
                v213 = *(v256_u *)(((char *)(v210)) + 32);
                v214 = *(v256_u *)(((char *)(v210)) + 64);
                v215 = *(v256_u *)(((char *)(v210)) + 96);
                *(v256_u *)local_c28 = v209;
                v216 = *(v256_u *)v210;
                v217 = *(ptr_u *)&local_14e8[136];
                *(v256_u *)(((char *)(v211)) + 96) = v215;
                *(v256_u *)(((char *)(v211)) + 64) = v214;
                *(v256_u *)(((char *)(v211)) + 32) = v213;
                *(v256_u *)v211 = v216;
                memcpy(v217, v212, 144);
                v218 = ((struct s_140036d30_32 *)(*(ptr_u *)&local_2a8[144]));
                *(ptr_u *)&local_b78[144] = v218;
                if (v218 != NULL) {
                    v219 = atomic_add32((uint64_t)&v218->f0x3c_32, 1);
                }
                v220 = *(ptr_u *)&local_14e8[112];
                v221 = *(uint128_u *)v220;
                v222 = *(ptr_u *)&local_14e8[120];
                *(uint128_u *)(((char *)(v222)) + 15) = *(uint128_u *)(((char *)(v220)) + 15);
                *(uint128_u *)v222 = v221;
            }
            v223 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_2a8[144]));
            *(ptr_u *)local_10c8 = local_c28;
            if (__builtin_expect(!!(v223 != NULL), 0)) {
                sub_14017dc60(v223, 1);
                v224 = *(uint64_u *)local_10c8;
            } else {
                v224 = (uint64_t)local_c28;
            }
            v225 = *(uint128_t *)&local_14e8[64];
            v226 = v_fmul32x4(v200, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v227 = v_ftosi_rtz32x4(v_fadd32x4(v226, (v225 & v226) | *(uint128_u *)&local_1430[104]));
            v228 = *(uint128_t *)&local_15a8[96];
            v229 = *(uint128_t *)&local_151c[4];
            *(ptr_u *)local_7f8 = local_7c8;
            *(uint128_u *)&local_7f8[8] = 0;
            *(ptr_u *)&local_ae0[48] = local_7f8;
            *(uint64_u *)&local_7f8[24] = 0x1ffffffff;
            *(uint32_u *)&local_7f8[32] = 0;
            *(uint8_t *)&local_7f8[36] = 0;
            v230 = v_sitof32x4(v227);
            v231 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v230, v_fmuladd32x4(v230, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v200));
            v232 = v_fmul32x4(v231, v231);
            v233 = v_fmuladd32x4(v232, v_fmuladd32x4(v232, v_fmuladd32x4(v232, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v234 = v_fmuladd32x4(v_fmul32x4(v232, v231), v_fmuladd32x4(v232, v_fmuladd32x4(v232, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v231);
            v235 = v227 & *(uint128_u *)&local_14e8[48];
            v236 = v_select32x4(v_eq32x4(v235, 0), v234, v233);
            v237 = v_select32x4(v_sub32x4(0, v235), v234, v233);
            v238 = *(uint128_t *)&local_14e8[32];
            v239 = *(uint128_t *)&local_1430[120];
            v240 = v_select32x4(v_eq32x4(v227 & v238, 0), v236, v225 ^ v236);
            v241 = *(uint128_t *)&local_14e8[80];
            v242 = v_select32x4(v_eq32x4(v_sub32x4(v227, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v238, 0), v237, v225 ^ v237);
            v243 = v_fmul32x4(v240, v239);
            v244 = v_fmuladd32x4(v_fneg32x4(v239), v240, u128(0x8000000080000000, 0x8000000080000000));
            v245 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v242);
            v246 = v_shuffle32x4(v243, v244, 0, 5, 2, 3);
            v247 = v_fmuladd32x4(v245, *(uint128_u *)&local_1328[224], v_shuffle32x4(v_shuffle32x4(v246, v246, 0, 2, 5, 4), v242, 4, 1, 2, 3));
            v248 = v_fmuladd32x4(v245, *(uint128_u *)&local_1328[208], v_shuffle32x4(v_shuffle32x4(v244, v243, 2, 2, 4, 4), v242, 0, 5, 2, 3));
            v249 = v_fmuladd32x4(v245, *(uint128_u *)&local_1328[192], v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v244, v243, 0, 0, 5, 4), v243, 2, 0, 6, 4), v242, 0, 1, 6, 3));
            v250 = (uint32_t)v247;
            v251 = (uint32_t)v248;
            v252 = (uint32_t)v249;
            v253 = v_fmuladd32x4(v241, v_shuffle32x4(v247, v247, 2, 2, 6, 6), v_fmuladd32x4(v229, v_shuffle32x4(v247, v247, 1, 1, 5, 5), v_fmul32x4(v228, v_shuffle32x4(v250, v250, 0, 0, 0, 0))));
            v254 = v_fmuladd32x4(v241, v_shuffle32x4(v248, v248, 2, 2, 6, 6), v_fmuladd32x4(v229, v_shuffle32x4(v248, v248, 1, 1, 5, 5), v_fmul32x4(v228, v_shuffle32x4(v251, v251, 0, 0, 0, 0))));
            v255 = v_fmuladd32x4(v241, v_shuffle32x4(v249, v249, 2, 2, 6, 6), v_fmuladd32x4(v229, v_shuffle32x4(v249, v249, 1, 1, 5, 5), v_fmul32x4(v228, v_shuffle32x4(v252, v252, 0, 0, 0, 0))));
            v256 = v_fadd32x4(v94, v_fmuladd32x4(v_fneg32x4(v255), *(uint128_u *)&local_1328[128], v_fneg32x4(v_fmuladd32x4(v254, *(uint128_u *)&local_1328[144], v_fmul32x4(v253, *(uint128_u *)&local_1328[160])))));
            v257 = v_fround_rtz32x4(v_fmul32x4(v256, v190));
            v258 = v_truncsats32to16x4(v_ftosi_rtz32x4(v257));
            v259 = v_shuffle32x4(v_shuffle32x4(v256, v_fmuladd32x4(v257, u128(0xc2000000c2000000, 0xc2000000c2000000), v256), 4, 5, 2, 3), ((uint128_t)v258 << 64) | v258, 0, 1, 2, 4);
            *(v256_u *)&local_7c8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_7c8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_7c8[32] = 0xffffffff00000000;
            *(uint16_u *)&local_7c8[40] = 0xffff;
            sub_144f65500(((struct class_146208640 *)(v224)), local_7c8, 1, 0);
            v260 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v259, v259, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(ptr_u *)(*(uint64_u *)local_10c8 + 16) = local_7f8;
            *(uint64_u *)&local_ca0[80] = 64;
            *(uint64_u *)&local_ca0[72] = 32;
            v261 = (struct s_1424eb840_60 *)sub_144febb80(local_10c8);
            v262 = *(uint128_t *)&local_1328[176];
            *(uint128_t *)(((char *)((void *)v261)) + 112) = v228;
            *(uint128_t *)(((char *)((void *)v261)) + 128) = v229;
            *(uint128_t *)(((char *)((void *)v261)) + 144) = v241;
            *(uint128_t *)(((char *)((void *)v261)) + 160) = v262;
            *(uint128_t *)(((char *)((void *)v261)) + 48) = v253;
            *(uint128_t *)(((char *)((void *)v261)) + 64) = v_shuffle32x4(v254, 0, 0, 1, 2, 7);
            *(uint128_t *)(((char *)((void *)v261)) + 80) = v_shuffle32x4(v255, 0, 0, 1, 2, 7);
            *(uint128_t *)(((char *)((void *)v261)) + 96) = v_fmuladd32x4(v_shuffle64x2(v260, v260, 1, 3), 0x4200000042000000, v259);
            v261->f0x15c_32 = 1;
            v263 = (struct s_1424eb840_36 *)v261->f0x140_64;
            if (__builtin_expect(!!(v263 != v7), 1)) {
                if (v7 != NULL) {
                    v264 = atomic_add32((uint64_t)&v7->f0x3c_32, 1);
                    v263 = (struct s_1424eb840_36 *)v261->f0x140_64;
                }
                if (v263 != NULL) {
                    sub_14017dc60(v263, 1);
                }
                v261->f0x140_64 = (uint64_t)v7;
            }
            sub_1444567f0(((struct s_140a58ba0_33 *)(v261)), &local_1208);
            v265 = *(uint32_u *)&local_15a8[68];
            v266 = *(ptr_u *)&local_151c[28];
            v261->f0x165_8 = 1;
            *(uint32_u *)&local_ca0[96] = v265;
            if (v266 == NULL) {
                v267 = (uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_10c8)), 0) == 0;
            } else {
                v267 = (uint32_t)sub_14445b870(((struct s_140095710_0 *)(local_10c8)), ((struct class_14667c1b0 *)(v266)), ((struct s_14029a420_1 *)(local_13a8))) == 0;
            }
            v190 = *(uint128_t *)&local_15a8[80];
            if (!v267) {
                v268 = ((struct s_140168500_37 *)(*(ptr_u *)local_7f8));
                v269 = v268->f0x2c_f32;
                if ((*(uint8_t *)&local_15a8[72] & 1) != 0) {
                    if (!(*(float_u *)&local_15a8[64] > v269)) goto L_b63;
                }
                v270 = *(uint128_t *)v268;
                v271 = *(uint128_t *)(((char *)((void *)v268)) + 16);
                *(float_u *)&local_15a8[64] = v269;
                *(uint128_t *)&local_1430[88] = v253;
                *(uint64_u *)&local_15a8[72] = ((uint64_t)v268 & 0xffffffffffffff00) | 1;
                *(uint128_t *)&local_1430[72] = v270;
                *(uint128_t *)&local_1430[56] = v271;
            }
        L_b63:
            sub_144e510e0(((struct class_1463708a0 *)(local_7f8)));
            *(uint64_u *)&local_a98[48] = 128;
            *(uint32_u *)&local_ae0[60] = 0;
            v272 = *(uint64_u *)&local_ae0[64];
            if (__builtin_expect(!!((uint64_t)local_a98 != v272 && v272 != 0), 1)) {
                sub_144d9c130(v272);
            }
            *(uint32_u *)&local_ae0[56] = 6;
            *(uint64_u *)&local_ae0[64] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_10c8)));
            v199 = v199 + 16;
        } while (v191 != v199);
        if ((*(uint8_t *)&local_15a8[72] & 1) == 0) {
            v187 = *(uint128_t *)&local_1430[8];
            v183 = *(uint128_t *)&local_15a8[96];
            v184 = *(uint128_t *)&local_151c[4];
            v185 = *(uint128_t *)&local_14e8[80];
            v188 = (uint64_t)local_7c8;
            v68 = ((struct s_14084c680_1 *)(*(ptr_u *)&local_15a8[120]));
        } else {
            v273 = *(uint128_t *)&local_1430[88];
            v68 = ((struct s_14084c680_1 *)(*(ptr_u *)&local_15a8[120]));
            v274 = v_shuffle32x4(v_fmul32x4(v273, v273), 0, 0, 1, 2, 7);
            v275 = v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7));
            v276 = v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7));
            v277 = rsqrtps(v276);
            v278 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v277, v277), v276), u128(0x3f0000003f000000, 0x3f0000003f000000)), v277, v277), v273);
            v279 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_shuffle64x2(v278, v278, 1, 2))), 0xbf800000, 0x3f800000);
            v280 = insert128(v_shuffle32x4(0, v279, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(0x3f800000, v279, 0, 4, 1, 5), 64, 64);
            v281 = v_shuffle32x4(v_fmul32x4(v280, v280), 0, 0, 1, 2, 7);
            v282 = v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7));
            v283 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
            v284 = rsqrtps(v283);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (*(uint64_u *)*(uint64_u *)&local_14e8[104] == 0) {
                *(v256_u *)&local_10c8[104] = v256(0, 0, 0, 0);
                *(v256_u *)&local_10c8[72] = v256(0, 0, 0, 0);
                *(v256_u *)&local_10c8[40] = v256(0, 0, 0, 0);
                *(v256_u *)&local_10c8[8] = v256(0, 0, 0, 0);
            }
            v285 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(a1->f0x9c_32))) + 24)));
            *(ptr_u *)local_10c8 = v285;
            v286 = sub_144e25cf0(v285, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 4));
            v287 = *(uint128_t *)&local_151c[4];
            v288 = *(uint128_t *)&local_14e8[80];
            if ((uint16_t)v286 != 0xffff) {
                v289 = (uint64_t)local_15a8 + ((uint64_t)((uint32_t)(int16_t)v286 >> 5) << 2) + 1256;
                *(uint32_u *)v289 = *(uint32_u *)v289 | ((uint32_t)1 << ((uint8_t)v286 & 0x1f));
            }
            local_1168 = v_fmul32x4(v280, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v284, v284), v283), u128(0x3f0000003f000000, 0x3f0000003f000000)), v284, v284));
            v290 = sub_141f800e0(v7, ((struct s_140005a50_0 *)(&local_1168)), local_10c8, local_7f8);
            v291 = *(uint128_t *)&local_15a8[80];
            if ((uint8_t)v290 == 0) {
                return 0;
            }
            v292 = *(uint32_u *)local_7f8;
            v183 = *(uint128_t *)&local_15a8[96];
            v293 = *(uint128_t *)&local_1430[8];
            v294 = *(uint32_u *)&local_7f8[4];
            v295 = *(uint32_u *)&local_7f8[8];
            v296 = *(uint128_t *)&local_1328[112];
            local_11a8 = v296;
            v297 = v_fmuladd32x4(v288, v_shuffle32x4(v295, v295, 0, 0, 0, 0), v_fmuladd32x4(v287, v_shuffle32x4(v294, v294, 0, 0, 0, 0), v_fmuladd32x4(v183, v_shuffle32x4(v292, v292, 0, 0, 0, 0), v293)));
            v298 = v_shuffle32x4(v297, v293, 0, 1, 2, 7);
            v299 = v_fround_rtz32x4(v_fmul32x4(v298, v291));
            v300 = *(uint128_t *)&local_1430[72];
            local_1178 = *(uint128_t *)&local_1430[56];
            v301 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v299));
            v302 = v_shuffle32x4(v_shuffle32x4(v297, v_fmuladd32x4(v299, u128(0xc2000000c2000000, 0xc2000000c2000000), v298), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v301, v301, 0, 0, 0, 0), v293), 0, 1, 2, 7);
            local_1188 = v300;
            v303 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v302, v302, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_1198 = v_fmuladd32x4(v_shuffle64x2(v303, v303, 1, 3), 0x4200000042000000, v302);
            local_11f8 = v94;
            v304 = sub_141bbaf40(&local_11f8, &local_11a8, &local_1198, &local_1188, ((uint64_t)(&local_1178)), ((uint64_t)(local_10c8)));
            v305 = *(uint128_t *)local_10c8;
            if ((uint8_t)v304 == 0) {
                v306 = v287;
                v307 = v288;
            } else {
                v308 = *(uint128_t *)&local_14e8[64];
                v309 = *(uint128_t *)&local_14e8[32];
                v310 = v_fmul32x4(v305, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v311 = v_ftosi_rtz32x4(v_fadd32x4(v310, (v308 & v310) | *(uint128_u *)&local_1430[104]));
                v312 = v_sitof32x4(v311);
                v313 = v_fmuladd32x4(v312, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v312, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v305));
                v314 = v_fmul32x4(v313, v313);
                v315 = v_fmuladd32x4(v314, v_fmuladd32x4(v314, v_fmuladd32x4(v314, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v316 = v_fmuladd32x4(v_fmul32x4(v314, v313), v_fmuladd32x4(v314, v_fmuladd32x4(v314, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v313);
                v317 = v311 & *(uint128_u *)&local_14e8[48];
                v318 = v_select32x4(v_eq32x4(v317, 0), v316, v315);
                v319 = v_select32x4(v_sub32x4(0, v317), v316, v315);
                v320 = v_eq32x4(v309 & v311, 0);
                v321 = v_select32x4(v320, v318, v308 ^ v318);
                v322 = *(uint128_t *)&local_1430[40];
                v323 = v_select32x4(v_eq32x4(v309 & v_sub32x4(v311, v_eq32x4(v320, v320)), 0), v319, v308 ^ v319);
                v324 = v_fmul32x4(v296, v321);
                v325 = v_fmuladd32x4(v_fneg32x4(v296), v321, u128(0x8000000080000000, 0x8000000080000000));
                v326 = v_shuffle32x4(v324, v325, 0, 5, 2, 3);
                v327 = (uint32_t)v296;
                v328 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v323);
                v329 = v_fmuladd32x4(v328, v_fmul32x4(v296, v_shuffle32x4(v327, v327, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v326, v326, 0, 2, 5, 4), v323, 4, 1, 2, 3));
                v330 = v_fmuladd32x4(v328, v_fmul32x4(v296, v_shuffle32x4(v296, v296, 1, 1, 5, 5)), v_shuffle32x4(v_shuffle32x4(v325, v324, 2, 2, 4, 4), v323, 0, 5, 2, 3));
                v331 = *(uint128_t *)&local_1430[24];
                v332 = v_fmuladd32x4(v328, v_fmul32x4(v296, v_shuffle32x4(v296, v296, 2, 2, 6, 6)), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v325, v324, 0, 0, 5, 4), v324, 2, 0, 6, 4), v323, 0, 1, 6, 3));
                v333 = (uint32_t)v183;
                v334 = (uint32_t)v322;
                v335 = (uint32_t)v331;
                v306 = v_fmuladd32x4(v332, v_shuffle32x4(v322, v322, 2, 2, 6, 6), v_fmuladd32x4(v330, v_shuffle32x4(v322, v322, 1, 1, 5, 5), v_fmul32x4(v329, v_shuffle32x4(v334, v334, 0, 0, 0, 0))));
                v307 = v_fmuladd32x4(v332, v_shuffle32x4(v331, v331, 2, 2, 6, 6), v_fmuladd32x4(v330, v_shuffle32x4(v331, v331, 1, 1, 5, 5), v_fmul32x4(v329, v_shuffle32x4(v335, v335, 0, 0, 0, 0))));
                v183 = v_fmuladd32x4(v332, v_shuffle32x4(v183, v183, 2, 2, 6, 6), v_fmuladd32x4(v330, v_shuffle32x4(v183, v183, 1, 1, 5, 5), v_fmul32x4(v329, v_shuffle32x4(v333, v333, 0, 0, 0, 0))));
            }
            v336 = f32_fma(*(float_u *)&local_15a8[132], -0.5f, *(float_u *)&local_14e8[12]);
            v337 = rcpps(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
            v338 = *(uint32_u *)&local_14e8[4];
            v339 = *(uint32_u *)local_14e8;
            v340 = (uint128_t)as_u32(f32_fma(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v337), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v337), as_f32((uint32_t)v337)) * as_f32((uint32_t)v305), 0.0f), 1.0f), *(float_u *)&local_14e8[8] - v336, v336));
            v341 = v_fadd32x4(v94, v_fmuladd32x4(v_fneg32x4(v307), v_shuffle32x4(v340, v340, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v306, v_shuffle32x4(v338, v338, 0, 0, 0, 0), v_fmul32x4(v183, v_shuffle32x4(v339, v339, 0, 0, 0, 0))))));
            v342 = v_fround_rtz32x4(v_fmul32x4(v341, *(uint128_u *)&local_15a8[80]));
            v343 = v_truncsats32to16x4(v_ftosi_rtz32x4(v342));
            v187 = v_shuffle32x4(v_shuffle32x4(v341, v_fmuladd32x4(v342, u128(0xc2000000c2000000, 0xc2000000c2000000), v341), 4, 5, 2, 3), ((uint128_t)v343 << 64) | v343, 0, 1, 2, 4);
            v184 = v_shuffle32x4(v306, v287, 0, 1, 2, 7);
            v185 = v_shuffle32x4(v307, v288, 0, 1, 2, 7);
            v188 = (uint64_t)local_7c8;
        }
    }
    *(uint128_t *)local_10c8 = v183;
    *(uint128_t *)&local_10c8[16] = v184;
    *(uint128_t *)&local_10c8[32] = v185;
    v344 = *(uint32_u *)&local_1368[32];
    v345 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v346 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v187, v187, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v347 = v_fmuladd32x4(v_shuffle64x2(v346, v346, 1, 3), 0x4200000042000000, v187);
    v348 = v344 >> 16;
    v349 = v_fmuladd32x4(u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a), *(uint128_t *)&local_1368[16], *(uint128_u *)local_1368);
    *(uint128_t *)&local_10c8[48] = v347;
    v350 = ((struct s_1402c2770_0 *)(*(ptr_u *)v8->f0x98_64));
    local_1228 = u128(0x3f800000, 0x0);
    v351 = v345->f0x28_64 + ((uint32_t)(uint16_t)v344 << 4);
    if (*(uint16_u *)(v351 + 8) != (uint16_t)(v344 >> 16)) {
        v352 = 0;
    } else {
        v352 = (v348 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)v351 != 0);
    }
    local_1238 = v349;
    sub_1405f1550(v350, local_10c8, &local_1238, v352, ((uint64_t)(&local_1228)), 0xffffffff00000000, 0, 0);
    v353 = *(uint128_t *)&local_1328[16];
    *(uint128_t *)local_10c8 = v183;
    *(uint128_t *)&local_10c8[16] = v184;
    *(uint128_t *)&local_10c8[32] = v185;
    *(uint128_t *)&local_10c8[48] = v347;
    v354 = *(uint32_u *)&local_1328[32];
    v355 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v356 = v_fmuladd32x4(v353, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a), *(uint128_u *)local_1328);
    v357 = ((struct s_1402c2770_0 *)(*(ptr_u *)(v8->f0x98_64 + 8)));
    local_1228 = u128(0x3f800000, 0x0);
    v358 = v355->f0x28_64 + ((uint32_t)(uint16_t)v354 << 4);
    if (*(uint16_u *)(v358 + 8) != (uint16_t)(v354 >> 16)) {
        v359 = 0;
    } else {
        v359 = *(uint64_u *)v358 != 0;
    }
    local_1238 = v356;
    sub_1405f1550(v357, local_10c8, &local_1238, v359, ((uint64_t)(&local_1228)), 0xffffffff00000000, 0, 0);
    v360 = (v188 & 0xffffffffffffff00) | 1;
    sub_1402c34a0(((struct s_1402c34a0_0 *)(v8)), 1);
    *(uint128_t *)v68 = v183;
    *(uint128_t *)(((char *)((void *)v68)) + 16) = v184;
    *(uint128_t *)(((char *)((void *)v68)) + 32) = v185;
    *(uint128_t *)(((char *)((void *)v68)) + 48) = v347;
    v68->f0x79_8 = 0;
    return v360;
}

uint64_t sub_1424ed640(uint64_t a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140a8b8c0;
    return a1;
}

void sub_1424ed650(uint32_t a1, struct s_1424ed650_1 *a2)
{
    struct s_1424ed650_32 *v1;
    struct s_1424ed650_33 *v2;
    uint64_t v3, v5;
    uint32_t v4;
    void *v6;

    v1 = (struct s_1424ed650_32 *)sub_1450ed6c0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1424ed650_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    do {
        if (v2->f0x30_8 != 4) goto continue_b8;
        v3 = v2->f0x38_64;
        if (v3 == 0) goto continue_b8;
        v4 = a2->f0x4_32;
        if (__builtin_expect(!!(v4 == a2->f0x0_32), 0)) {
            sub_145791040(a2, (v4 < 2 ? 1 : v4 >> 1) + v4);
            v5 = a2->f0x4_32;
        } else {
            v5 = v4;
        }
        v6 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v5 + 1;
        if (v6 != NULL) {
            *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v3;
        }
    continue_b8:
        v2 = ((struct s_140548a60_32 *)(*(ptr_u *)(((char *)(sub_1450ed6c0(v2->f0x9c_32))) + 32)));
    } while (v2 != NULL);
    return;
}

void sub_1424ed6e0(uint32_t a1, uint8_t a2)
{
    struct s_1424ed6e0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1424ed6e0_33 *v4;
    void *v7;
    struct s_1424ed6e0_34 *v8;
    struct s_1424ed6e0_35 *v9;

    if (a2 != 9) {
        return;
    }
    v1 = (struct s_1424ed6e0_32 *)sub_14535abb0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1424ed6e0_34 *)sub_144f57850(*(uint32_u *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 160));
    if (v8 != NULL) {
        v9 = (struct s_1424ed6e0_35 *)v8->f0x20_64;
    }
    return;
}

void *sub_1424ed7b0(struct s_1424ed7b0_0 *a1, void *a2, uint64_t a3, struct s_1424ed7b0_3 *a4)
{
    uint32_t v1, v25;
    uint64_t v2, v15, v20, v22, v34;
    v256_t v3, v4, v5, v6, v7, v8, v32;
    uint128_t v9, v10, v12, v26, v27, v28, v29, v30, v31;
    struct s_140f0a560_0 *v11;
    struct s_1424ed7b0_34 *v13;
    uint16_t v14;
    struct s_1424ed7b0_35 *v16, *v18;
    void *v17, *v19, *v23, *v33;
    float v21;
    struct s_1400746e0_0 *v24;
    uint32_t local_e18;
    uint8_t local_e14[12];
    uint8_t local_e08[37];
    uint8_t local_dd8[1264];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    *(uint64_u *)&local_e14[4] = a3;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8e8, local_dd8, 1264);
    } else {
        v1 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8e8[32] = v1;
            }
            memcpy(local_8c0, &local_dd8[40], v2);
            *(uint32_u *)&local_8e8[36] = v1;
        }
        v3 = *(v256_u *)&local_dd8[1064];
        v4 = *(v256_u *)&local_dd8[1141];
        v5 = *(v256_u *)&local_dd8[1128];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_dd8[1096];
        v6 = *(v256_u *)&local_dd8[1184];
        *(v256_u *)&local_8c0[1101] = v4;
        *(v256_u *)&local_8c0[1088] = v5;
        *(v256_u *)&local_8c0[1024] = v3;
        v7 = *(v256_u *)&local_dd8[1216];
        *(v256_u *)local_448 = v6;
        v8 = *(v256_u *)&local_dd8[1232];
        *(v256_u *)&local_448[32] = v7;
        *(v256_u *)&local_448[48] = v8;
    }
    *(ptr_u *)local_8e8 = local_448;
    ((void (*)(FD_ANYARGS))sub_1424ed6e0)(a1->f0x9c_32, a1->f0xfa_8,   &v9);
    sub_140c682e0(((struct s_140c682e0_0 *)(local_8e8)), ((void *)(a4->f0x8_64)), a4->f0x4_32);
    v10 = *(uint128_t *)(((char *)(a2)) + 48);
    v11 = (struct s_140f0a560_0 *)sub_144febb80(local_8e8);
    v12 = (uint32_t)v9;
    *(uint128_t *)local_dd8 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    *(uint128_t *)local_e08 = v10;
    sub_140f0a560(v11, local_e08, local_dd8);
    *(uint64_u *)&local_8c0[1096] = 8192;
    *(uint64_u *)&local_8c0[1104] = 0xffffffffffffffff;
    *(uint32_u *)&local_2b8[568] = 256;
    v13 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8e8));
    v13->f0x1f_8 = (v13->f0x1f_8 & 0xfc) | 2;
    v13->f0x8_64 = sub_1452b3730(256);
    *(uint64_u *)&local_e08[16] = 0;
    *(ptr_u *)&local_448[376] = local_e08;
    *(uint128_t *)local_e08 = 0;
    *(uint64_u *)&local_e08[24] = 0x20ffffffff;
    *(uint32_u *)&local_e08[32] = 0;
    *(uint8_t *)&local_e08[36] = 0;
    sub_144ec6720();
    v14 = *(uint16_u *)&local_e08[28];
    v15 = (uint32_t)v14 << 6;
    v16 = (struct s_1424ed7b0_35 *)sub_144f97130(v15);
    if (__builtin_expect(!!(v14 != 0 && v16 != NULL), 1)) {
        v17 = ((char *)((void *)v16)) + v15;
        v18 = v16;
        do {
            *(v256_u *)(((char *)((void *)v18)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v18 = v256(0, 0, 0, 0);
            v18->f0x20_64 = 0xffffffff00000000;
            v18->f0x28_16 = 0xffff;
            v18 = ((struct s_1400dd220_37 *)(((char *)((void *)v18)) + 64));
        } while (v18 != v17);
    }
    *(ptr_u *)local_e08 = v16;
    sub_144ec6670();
    *(uint8_t *)&local_e08[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(*(uint64_u *)local_e08)), *(uint16_u *)&local_e08[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_e08;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) == 0 || *(uint16_u *)&local_e08[28] == 0) {
        v19 = NULL;
    } else {
        v20 = 32;
        v19 = NULL;
        v21 = -1.0f;
        v22 = 0;
        do {
            v23 = (void *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_e08 + v20));
            if (v23 == NULL) goto continue_b20;
            v24 = (struct s_1400746e0_0 *)VCALL(v23, 21)(v23);
            if (v24 == NULL) goto continue_b20;
            local_e18 = 0xffffffff;
            sub_140472e40(local_e14);
            sub_1400746e0(v24, *(uint32_u *)local_e14, &local_e18);
            v25 = local_e18;
            if (v25 == -1) goto continue_b20;
            VCALL(v23, 29)(v23, v25, local_dd8);
            v26 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26), *(uint128_u *)&local_dd8[48]);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if (v19 == NULL || v21 > as_f32((uint32_t)v31)) {
                v32 = *(v256_u *)local_dd8;
                v33 = *(ptr_u *)&local_e14[4];
                *(v256_u *)(((char *)(v33)) + 32) = *(v256_u *)&local_dd8[32];
                *(v256_u *)v33 = v32;
                v19 = v23;
                v21 = as_f32((uint32_t)v31);
            }
        continue_b20:
            v22 = v22 + 1;
            v20 = v20 + 64;
        } while (v22 < *(uint16_u *)&local_e08[28]);
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_e08)));
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v34 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v34 && v34 != 0), 0)) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v19;
}

int8_t sub_1424edc70(struct s_1424edc70_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_1424edc70_33 *v2, *v3;
    struct s_1424edc70_32 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(((a1 == a2) | (v1 != 4)) == 0), 0)) {
        v2 = (struct s_1424edc70_33 *)sub_1450ed6c0(a1->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1424edc70_33 *)v2->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
    } else {
        if (v1 != 3) {
            return 0;
        }
        v4 = (struct s_1424edc70_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v4 == NULL || (v4->f0xb79_8 & 8) == 0) {
            return 0;
        }
        v3 = (struct s_1424edc70_33 *)sub_1450021b0(v4->f0x688_64);
        if (v3 == NULL) {
            return 0;
        }
        v2 = v3;
    }
    if (v3->f0x30_8 == 2) {
        return 1;
    }
    return 0;
}

int32_t sub_1424edcf0(uint32_t a1, struct s_1424edcf0_1 *a2)
{
    struct s_141745bf0_0 *v1;

    if (a2 != NULL && a2->f0x30_8 == 4) {
        v1 = (struct s_141745bf0_0 *)sub_140d23460(a1);
        if (v1 != NULL) {
            if ((uint8_t)sub_141745bf0(v1) != 0) {
                return sub_143bfb7b0(v1, a2);
            }
        }
    }
    return 0;
}

int32_t sub_1424edd40(struct s_1424edd40_0 *a1, struct s_1424edd40_1 *a2, struct s_1424edd40_2 *a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    void *v1, *v5, *v17, *v22;
    uint64_t v2, v3, v7, v20, v34, v35, v37, v51, v52, v54;
    struct s_1424edcf0_1 *v4;
    uint128_t v6, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v23, v24, v25, v26, v27, v29, v30,
        v31, v32, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116;
    float v8, v33, v47, v64, v67;
    uint32_t v21, v50;
    uint16_t v28;
    struct s_1424edcf0_1 *v36;
    struct s_1424edcf0_1 *v53;

    v1 = (void *)a5;
    if (a3->f0x1e_16 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (struct s_1424edcf0_1 *)sub_14540d1f0(*(uint32_u *)(a3->f0x0_64 + v2 + 32));
        if ((uint8_t)sub_1424edcf0(a1->f0x9c_32, v4) != 0) goto continue_b6;
        if ((uint8_t)sub_1424edc70(((struct s_140051d40_34 *)(sub_14540d1f0(*(uint32_u *)(a3->f0x0_64 + v2 + 32)))), v1) != 0) goto continue_b6;
        v5 = ((char *)((void *)a2)) + 32;
        v6 = *(uint128_t *)v5;
        v7 = a3->f0x0_64 + v2;
        v8 = *(float_u *)(v7 + 44);
        v9 = *(uint128_t *)v7;
        v10 = (uint128_t)as_u32(v8 * (a2->f0x70_f32 + a2->f0x6c_f32));
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = *(uint128_t *)(((char *)(a4)) + 48);
        v13 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v11, u128(0x3f800000, 0x0), v_fsub32x4(v9, v12)), v6), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 0.0f) goto continue_b6;
        v15 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(v7 + 16)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) >= 0.7f)) goto continue_b6;
        v17 = ((char *)((void *)a2)) + 48;
        v18 = v_fsub32x4(v9, *(uint128_u *)v17);
        v19 = (uint32_t)v11;
        v20 = *(uint64_u *)(v7 + 32);
        v21 = (rbp & 0xffffffffffffff00) | 1;
        v22 = ((char *)((void *)a2)) + 16;
        v23 = v_fmul32x4(v18, *(uint128_u *)v22);
        v24 = v_fmul32x4(v18, *(uint128_u *)a2);
        *(uint128_t *)v17 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v12);
        v25 = v_shuffle32x4(v23, 0, 0, 1, 2, 7);
        v26 = v_shuffle32x4(v_fmul32x4(v6, v18), 0, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v24, 0, 0, 1, 2, 7);
        v28 = a3->f0x1e_16;
        v29 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v27, v25, 0, 2, 4, 6), v_shuffle32x4(v27, v25, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
        v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
        if (!(v33 >= 0.0f)) {
            if (__builtin_expect(!!(v28 < 2), 1)) {
                return v21;
            }
            v34 = 64;
            v35 = 1;
            do {
                v36 = (struct s_1424edcf0_1 *)sub_14540d1f0(*(uint32_u *)(a3->f0x0_64 + v34 + 32));
                if ((uint8_t)sub_1424edcf0(a1->f0x9c_32, v36) != 0) goto continue_b24;
                if ((uint8_t)sub_1424edc70(((struct s_140051d40_34 *)(sub_14540d1f0(*(uint32_u *)(a3->f0x0_64 + v34 + 32)))), v1) != 0) goto continue_b24;
                v37 = a3->f0x0_64 + v34;
                v38 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(v37 + 16)), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > 0.7f)) goto continue_b24;
                v40 = v_fsub32x4(*(uint128_t *)v37, *(uint128_u *)v17);
                v41 = v_shuffle32x4(v_fmul32x4(v40, *(uint128_u *)v22), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                if (as_f32((uint32_t)v43) >= 0.0f) {
                    v44 = v_shuffle32x4(v_fmul32x4(v40, *(uint128_u *)a2), 0, 0, 1, 2, 7);
                    v45 = v_shuffle32x4(v_fmul32x4(v40, *(uint128_u *)v5), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v44, v45, 0, 2, 4, 6), v_shuffle32x4(v44, v45, 1, 3, 5, 7));
                    v47 = *(float_u *)(v37 + 44);
                    v48 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), v43, 0, 4, 1, 5);
                    v49 = v32;
                    v50 = v20;
                    v20 = *(uint64_u *)(v37 + 32);
                    goto L_b28;
                }
            continue_b24:
                v35 = v35 + 1;
                v34 = v34 + 64;
            } while (v35 < a3->f0x1e_16);
            return v21;
        }
        if (v28 < 2) {
            return v21;
        }
        v51 = 64;
        v52 = 1;
        do {
            v53 = (struct s_1424edcf0_1 *)sub_14540d1f0(*(uint32_u *)(a3->f0x0_64 + v51 + 32));
            if ((uint8_t)sub_1424edcf0(a1->f0x9c_32, v53) != 0) goto continue_b16;
            if ((uint8_t)sub_1424edc70(((struct s_140051d40_34 *)(sub_14540d1f0(*(uint32_u *)(a3->f0x0_64 + v51 + 32)))), v1) != 0) goto continue_b16;
            v54 = a3->f0x0_64 + v51;
            v55 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(v54 + 16)), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) > 0.7f)) goto continue_b16;
            v57 = v_fsub32x4(*(uint128_t *)v54, *(uint128_u *)v17);
            v58 = v_shuffle32x4(v_fmul32x4(v57, *(uint128_u *)v22), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v60)) {
                v61 = v_shuffle32x4(v_fmul32x4(v57, *(uint128_u *)a2), 0, 0, 1, 2, 7);
                v62 = v_shuffle32x4(v_fmul32x4(v57, *(uint128_u *)v5), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v61, v62, 0, 2, 4, 6), v_shuffle32x4(v61, v62, 1, 3, 5, 7));
                v47 = v8;
                v48 = v32;
                v49 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), v60, 0, 4, 1, 5);
                v50 = *(uint64_u *)(v54 + 32);
                v8 = *(float_u *)(v54 + 44);
                goto L_b28;
            }
        continue_b16:
            v52 = v52 + 1;
            v51 = v51 + 64;
        } while (v52 < a3->f0x1e_16);
        return v21;
    continue_b6:
        v3 = v3 + 1;
        v2 = v2 + 64;
    } while (v3 < a3->f0x1e_16);
    return 0;
L_b28:
    v64 = (a2->f0x70_f32 + a2->f0x6c_f32) * as_f32(as_u32(v8 - v47) & 0x7fffffff);
    if (0.05f > as_f32((uint32_t)((uint128_t)as_u32(v64) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        v65 = v_fsub32x4(v48, v49);
        v66 = atan2f(v64, v_shuffle32x4(v65, v65, 1, 1, 3, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v67 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v68 = (uint128_t)as_u32(v67 * 0.63661975f);
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v70 = (v69 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v71 = v_ftosi_rtz32x4(v_fadd32x4(v69, v70));
        v72 = v_sitof32x4(v71);
        v73 = v71 & u128(0x100000001, 0x100000001);
        v74 = v_fmuladd32x4(v72, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v72, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v67), (uint128_t)as_u32(v67), 0, 0, 0, 0)));
        v75 = v_fmul32x4(v74, v74);
        v76 = v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v74);
        v77 = v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v78 = v_select32x4(v_eq32x4(v73, 0), v76, v77);
        v79 = v_select32x4(v_sub32x4(0, v73), v76, v77);
        v80 = v_select32x4(v_eq32x4(v71 & u128(0x200000002, 0x200000002), 0), v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000));
        v81 = v_select32x4(v_eq32x4(v_sub32x4(v71, v_eq32x4(v70, v70)) & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000));
        v82 = v_shuffle32x4(v81, v81, 3, 2, 5, 7);
        v83 = v_fmul32x4(v82, 0);
        v84 = v_fmul32x4(v80, 0x3f800000);
        v85 = v_shuffle32x4(insert128(0x3f800000, (uint64_t)v_fadd32x4(v84, v83), 64, 64), v_fsub32x4(v83, v84), 0, 1, 6, 3);
        v86 = v_shuffle32x4(v85, v85, 0, 2, 7, 7);
        v87 = v_fmul32x4(v82, u128(0x3f800000, 0x0));
        v88 = v_fmul32x4(v80, 0x3f80000000000000);
        v89 = v_fmul32x4(v80, u128(0x3f800000, 0x0));
        v90 = v_fmul32x4(v82, 0x3f80000000000000);
        v91 = v_shuffle32x4(insert128(0, (uint64_t)v_fadd32x4(v88, v87), 64, 64), v_fsub32x4(v87, v88), 0, 1, 6, 3);
        v92 = v_shuffle32x4(insert128(0, (uint64_t)v_fadd32x4(v89, v90), 64, 64), v_fsub32x4(v90, v89), 0, 1, 6, 3);
        v93 = v_fmul32x4(v86, 0);
        v94 = v_shuffle32x4(v91, v91, 0, 2, 7, 7);
        v95 = v_shuffle32x4(v92, v92, 0, 2, 7, 7);
        v96 = v_fmuladd32x4(v95, 0, v_fadd32x4(v93, v94));
        v97 = v_fmuladd32x4(v95, 0, v_fmuladd32x4(v94, 0, v86));
        v98 = (uint32_t)v32;
        v99 = v_fadd32x4(v_fmuladd32x4(v94, 0, v93), v95);
        v100 = v_fmuladd32x4(v_fneg32x4(v95), v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v94, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v86))));
        v101 = (uint32_t)v97;
        v102 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), 0x3f800000)));
        v103 = (uint32_t)v96;
        v104 = *(uint128_t *)v22;
        v105 = (uint32_t)v99;
        v106 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), 0x3f800000)));
        v107 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), 0x3f800000)));
        v108 = (uint32_t)v100;
        v109 = (uint32_t)v102;
        v110 = *(uint128_t *)v5;
        v111 = *(uint128_t *)a2;
        v112 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v32)));
        v113 = (uint32_t)v112;
        v114 = v_fmuladd32x4(v111, v_shuffle32x4(v113, v113, 0, 0, 0, 0), *(uint128_u *)v17);
        v115 = (uint32_t)v106;
        *(uint128_t *)a2 = v_fmuladd32x4(v110, v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v111)));
        v116 = (uint32_t)v107;
        *(uint128_t *)v22 = v_fmuladd32x4(v110, v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v111)));
        *(uint128_t *)v5 = v_fmuladd32x4(v110, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v111)));
        *(uint128_t *)v17 = v_fmuladd32x4(v110, v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v112, v112, 1, 1, 5, 5), v114));
        return v21;
    }
    if (sub_14540d1f0(v20) != 0) {
        return v21;
    }
    sub_14540d1f0(v50);
    return v21;
}

int32_t sub_1424ee480(struct s_1424ee480_0 *a1, struct s_1424ee480_1 *a2, struct s_1424ee480_2 *a3, struct s_1424ee480_3 *a4)
{
    uint64_t r12;
    uint32_t v1, v13, v21, v46, v61, v65;
    uint64_t v2, v6, v17, v18, v19, v20, v23, v24, v25, v26, v27, v29, v47, v52, v63, v67;
    v256_t v3, v4, v5, v7, v8, v9, v10, v11, v34, v36, v41, v42, v66;
    struct s_1424ee480_33 *v12;
    uint128_t v14, v37, v38, v39, v40, v49, v50, v55, v60;
    struct s_14017dc60_0 *v15;
    void *v16, *v22, *v31, *v35, *v57;
    uint16_t v28, v53, v54, v58;
    struct s_1424ee480_34 *v30, *v32;
    struct s_1424ee480_36 *v33;
    struct s_1424ee480_38 *v43;
    struct s_1424ee480_39 *v44, *v45, *v59, *v62;
    uint16_t v48;
    struct s_1424ee480_42 *v51;
    float v56;
    struct s_143be2290_0 *v64;
    uint8_t local_fa8[37];
    uint64_t local_f80;
    uint64_t local_f78;
    uint8_t local_f70[56];
    uint8_t local_f38[64];
    uint8_t local_ef8[1360];
    uint8_t local_9a8[183];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[176];
    uint8_t local_398[224];
    uint8_t local_2b8[572];

    *(uint32_u *)&local_398[192] = 0;
    *(uint128_u *)&local_398[200] = 0;
    *(ptr_u *)&local_398[216] = local_2b8;
    *(uint32_u *)&local_398[208] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_14544efc0(((struct s_14544efc0_0 *)(local_ef8)));
    if (*(uint8_t *)(*(uint64_u *)local_ef8 + 30) != 3) {
        memcpy(local_8e8, local_ef8, 1552);
    } else {
        v1 = *(uint32_u *)&local_ef8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_ef8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8e8[32] = v1;
            }
            memcpy(local_8c0, &local_ef8[40], v2);
            *(uint32_u *)&local_8e8[36] = v1;
        }
        v3 = *(v256_u *)&local_ef8[1064];
        v4 = *(v256_u *)&local_ef8[1141];
        v5 = *(v256_u *)&local_ef8[1128];
        v6 = *(uint64_u *)&local_ef8[1216];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_ef8[1096];
        v7 = *(v256_u *)&local_ef8[1184];
        *(v256_u *)&local_8c0[1101] = v4;
        *(v256_u *)&local_8c0[1088] = v5;
        *(v256_u *)&local_8c0[1024] = v3;
        v8 = *(v256_u *)&local_ef8[1232];
        *(uint64_u *)&local_448[32] = v6;
        *(v256_u *)local_448 = v7;
        v9 = *(v256_u *)&local_ef8[1264];
        *(v256_u *)&local_448[48] = v8;
        v10 = *(v256_u *)&local_ef8[1296];
        *(v256_u *)&local_448[80] = v9;
        v11 = *(v256_u *)&local_ef8[1328];
        *(v256_u *)&local_448[112] = v10;
        *(v256_u *)&local_448[144] = v11;
        memcpy(local_398, local_9a8, 144);
        v12 = ((struct s_140036d30_32 *)(*(ptr_u *)&local_9a8[144]));
        *(ptr_u *)&local_398[144] = v12;
        if (v12 != NULL) {
            v13 = atomic_add32((uint64_t)&v12->f0x3c_32, 1);
        }
        v14 = *(uint128_u *)&local_9a8[152];
        *(uint128_u *)&local_398[167] = *(uint128_u *)&local_9a8[167];
        *(uint128_u *)&local_398[152] = v14;
        r12 = (uint64_t)local_8e8;
    }
    v15 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_9a8[144]));
    *(ptr_u *)local_8e8 = local_448;
    if (v15 != NULL) {
        sub_14017dc60(v15, 1);
    }
    *(uint64_u *)&local_fa8[16] = 0;
    *(uint128_t *)local_fa8 = 0;
    *(uint64_u *)&local_fa8[24] = 0x20ffffffff;
    *(uint32_u *)&local_fa8[32] = 0;
    *(uint8_t *)&local_fa8[36] = 0;
    sub_144e71130(0xffffffff);
    *(uint16_u *)&local_fa8[30] = 0;
    *(uint32_u *)&local_fa8[32] = 0;
    v16 = *(ptr_u *)local_fa8;
    if (v16 == NULL) {
        *(uint16_u *)&local_fa8[28] = 100;
        *(ptr_u *)&local_398[200] = local_fa8;
    } else {
        memset(v16, 0, (uint32_t)*(uint16_u *)&local_fa8[28] << 6);
        if (*(uint16_u *)&local_fa8[28] != 0) {
            v17 = 0;
            v18 = 42;
            do {
                v17 = v17 + 1;
                v19 = *(uint64_u *)local_fa8 + v18;
                *(uint64_u *)(v19 - 10) = 0xffffffff00000000;
                *(uint8_t *)v19 = 0;
                *(uint16_u *)(v19 - 2) = 0xffff;
                v18 = v18 + 64;
            } while (v17 < *(uint16_u *)&local_fa8[28]);
        }
        if (*(uint64_u *)local_fa8 != 0) {
            sub_144ec6720();
            v20 = *(uint64_u *)local_fa8;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            *(uint64_u *)local_fa8 = 0;
            sub_144ec6670();
            *(uint8_t *)&local_fa8[36] = 0;
        }
        v21 = *(uint32_u *)&local_fa8[32];
        *(uint16_u *)&local_fa8[28] = 100;
        *(ptr_u *)&local_398[200] = local_fa8;
        if (v21 == 3) {
            sub_144e71130(*(uint32_u *)&local_fa8[24]);
            *(uint16_u *)&local_fa8[30] = 0;
            *(uint32_u *)&local_fa8[32] = 0;
            v22 = *(ptr_u *)local_fa8;
            if (v22 == NULL) goto L_b22;
            memset(v22, 0, (uint32_t)*(uint16_u *)&local_fa8[28] << 6);
            if (*(uint16_u *)&local_fa8[28] == 0) {
                v23 = 0;
            } else {
                v24 = 0;
                v25 = 42;
                do {
                    v24 = v24 + 1;
                    v26 = *(uint64_u *)local_fa8 + v25;
                    *(uint64_u *)(v26 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v26 = 0;
                    *(uint16_u *)(v26 - 2) = 0xffff;
                    v23 = *(uint16_u *)&local_fa8[28];
                    v25 = v25 + 64;
                } while (v24 < v23);
            }
        } else {
            v23 = (r12 & 0xffffffffffff0000) | 100;
        }
        v27 = *(uint64_u *)local_fa8;
        if (v27 != 0) goto L_b27;
    }
L_b22:
    sub_144ec6720();
    v28 = *(uint16_u *)&local_fa8[28];
    v29 = (uint32_t)v28 << 6;
    v30 = (struct s_1424ee480_34 *)sub_144f97130(v29);
    if (v28 != 0 && v30 != NULL) {
        v31 = ((char *)((void *)v30)) + v29;
        v32 = v30;
        do {
            *(v256_u *)(((char *)((void *)v32)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v32 = v256(0, 0, 0, 0);
            v32->f0x20_64 = 0xffffffff00000000;
            v32->f0x28_16 = 0xffff;
            v32 = ((struct s_1400dd220_37 *)(((char *)((void *)v32)) + 64));
        } while (v32 != v31);
    }
    *(ptr_u *)local_fa8 = v30;
    sub_144ec6670();
    *(uint8_t *)&local_fa8[36] = 1;
    v23 = *(uint16_u *)&local_fa8[28];
    v27 = *(uint64_u *)local_fa8;
L_b27:
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v27)), (uint16_t)v23, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_fa8;
    *(uint64_u *)&local_8c0[1096] = 8224;
    ((void (*)(FD_ANYARGS))sub_140c682e0)(local_8e8, a4->f0x8_64, a4->f0x4_32, 0);
    v33 = (struct s_1424ee480_36 *)sub_144febb80(local_8e8);
    v33->f0x165_8 = 1;
    v34 = *(v256_u *)a3;
    v35 = ((char *)((void *)a3)) + 16;
    *(v256_u *)&local_ef8[16] = *(v256_u *)v35;
    *(v256_u *)local_ef8 = v34;
    v36 = *(v256_u *)a3;
    v37 = a3->f0x6c_32;
    v38 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    *(v256_u *)&local_f70[8] = v36;
    *(v256_u *)&local_f70[24] = *(v256_u *)v35;
    v39 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v38);
    v40 = a3->f0x70_32;
    v41 = *(v256_u *)a3;
    v33->f0x98_64 = a3->f0x28_64;
    v33->f0x90_64 = a3->f0x20_64;
    *(v256_u *)(((char *)((void *)v33)) + 112) = v41;
    *(uint128_t *)(((char *)((void *)v33)) + 160) = v39;
    v42 = *(v256_u *)&local_f70[8];
    *(v256_u *)(((char *)((void *)v33)) + 64) = *(v256_u *)&local_f70[24];
    *(v256_u *)(((char *)((void *)v33)) + 48) = v42;
    *(uint128_t *)(((char *)((void *)v33)) + 96) = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v38);
    v33->f0x15c_32 = 1;
    v43 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(a1->f0x9c_32))) + 24)));
    v44 = (struct s_1424ee480_39 *)v33->f0x140_64;
    v45 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v43->f0x8_64 + 32)));
    if (v44 != v45) {
        if (v45 != NULL) {
            v46 = atomic_add32((uint64_t)&v45->f0x3c_32, 1);
            v44 = (struct s_1424ee480_39 *)v33->f0x140_64;
        }
        if (__builtin_expect(!!(v44 != NULL), 0)) {
            sub_14017dc60(v44, 1);
        }
        v33->f0x140_64 = (uint64_t)v45;
    }
    v33->f0x166_8 = 1;
    local_f80 = *(uint64_u *)(((char *)(sub_144e25990(a1->f0x9c_32))) + 24);
    if ((uint8_t)(a1->f0xfa_8 - 9) <= 2) {
        v47 = sub_140879e70(v43, 0xb85cc15b);
        if ((uint16_t)v47 != 0xffff) {
            v48 = v47;
        } else {
            v48 = (uint16_t)sub_140879e70(v43, 0xd418625e);
        }
        v49 = *(uint128_t *)(((char *)((void *)v45)) + 32);
        v50 = *(uint128_t *)(((char *)((void *)v45)) + 48);
        v51 = (struct s_1424ee480_42 *)VCALL(a1, 55)(a1);
        v52 = v51->f0x20_64 + (int64_t)v48 * 112;
        v53 = *(uint16_u *)(v52 + 26);
        v54 = *(uint16_u *)(v52 + 32);
        if (v54 > v53) {
            v55 = v_fsub32x4(v49, v50);
            v56 = as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 3, 3)) * as_f32((uint32_t)v55) * 0.8f;
            v57 = (void *)(((uint32_t)((uint64_t)v53 * 5) << 4) + v51->f0x28_64 + 64);
            v58 = v54 - (uint32_t)v53;
            do {
                v59 = ((struct s_14002eb40_35 *)(*(ptr_u *)(((char *)(v57)) - 16)));
                if (v59->f0x10_8 == 5) goto continue_b40;
                v60 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v59)) + 32), *(uint128_u *)(((char *)((void *)v59)) + 48));
                if (!(as_f32((uint32_t)v60) * as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3)) > v56)) goto continue_b40;
                if (((uint32_t)*(uint16_u *)v57 & 0x2020) == 0) goto continue_b40;
                if (v33->f0x140_64 != (uint64_t)v59) {
                    v61 = atomic_add32((uint64_t)&v59->f0x3c_32, 1);
                    v62 = (struct s_1424ee480_39 *)v33->f0x140_64;
                    if (__builtin_expect(!!(v62 != NULL), 0)) {
                        sub_14017dc60(v62, 1);
                    }
                    v33->f0x140_64 = (uint64_t)v59;
                }
                *(uint64_u *)&local_8c0[1104] = 64;
                goto L_b51;
            continue_b40:
                v57 = ((char *)(v57)) + 80;
                v58 = v58 - 1;
            } while (v58 != 0);
        }
        *(uint64_u *)&local_8c0[1104] = 64;
    }
    *(uint64_u *)local_f70 = 0;
    if (__builtin_expect(!!(a2 == NULL || (a2->f0x31_8 & 2) == 0), 0)) {
        sub_144d94c20(((uint64_t)(&local_f80)), local_f70);
        local_f78 = (uint64_t)&local_f80;
        v63 = 64;
    } else {
        *(uint32_u *)&local_398[192] = 1;
        sub_140ea2430(((struct s_1407f7ed0_32 *)(local_8e8)), a2, 0);
        v64 = (struct s_143be2290_0 *)a2->f0x38_64;
        if (v64 != NULL) {
            if ((uint8_t)sub_143be2290(v64, a2, a1) != 0) {
                *(uint64_u *)local_f70 = 0;
                sub_144d94c20(((uint64_t)(&local_f80)), local_f70);
                local_f78 = (uint64_t)&local_f80;
                v63 = 64;
                goto L_b50;
            }
        }
        *(uint64_u *)local_f70 = 0;
        sub_144d94c30(((uint64_t)(&local_f80)), local_f70);
        local_f78 = (uint64_t)&local_f80;
        v63 = 128;
    }
L_b50:
    *(uint64_u *)&local_8c0[1104] = v63;
    sub_1444567f0(((struct s_140a58ba0_33 *)(v33)), &local_f78);
L_b51:
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) == 0) {
        v65 = 0;
    } else {
        v66 = *(v256_u *)local_ef8;
        *(v256_u *)&local_f38[16] = *(v256_u *)&local_ef8[16];
        *(v256_u *)local_f38 = v66;
        *(uint128_t *)&local_f38[48] = v39;
        v65 = (uint32_t)sub_1424edd40(a1, a3, ((struct s_1400ea130_2 *)(local_fa8)), local_f38, ((uint64_t)(a2)));
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_fa8)));
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_398[212] = 0;
    v67 = *(uint64_u *)&local_398[216];
    if ((uint64_t)local_2b8 != v67 && v67 != 0) {
        sub_144d9c130(v67);
    }
    *(uint32_u *)&local_398[208] = 6;
    *(uint64_u *)&local_398[216] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v65;
}

int32_t sub_1424eed20(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_1424eed20_32 *v1;
    uint64_t v2, v4, v6;
    uint32_t v3;
    struct s_1424eed20_34 *v5;
    struct s_1424eed20_36 *v7;
    int16_t v8, v9;
    uint8_t local_18[6];

    v1 = ((struct s_1400189b0_35 *)(*(ptr_u *)a1));
    v2 = VCALL(v1, 130)(v1, a3);
    sub_14032bdc0(*(uint32_u *)(*(uint64_u *)a1 + 16), ((struct s_1402c5990_0 *)(local_18)), (uint16_t)v2);
    v3 = *(uint32_u *)local_18;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        return ((uint32_t)0 & 0x40) >> 6;
    }
    v5 = ((struct s_1424eed20_34 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return ((uint32_t)0 & 0x40) >> 6;
    }
    v6 = v5->f0xf8_64;
    v7 = ((struct s_14012c050_35 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
    if (v7->f0x10_8 != 6) {
        return ((uint32_t)v6 & 0x40) >> 6;
    }
    v8 = *(uint16_u *)&local_18[4];
    if (v8 == 0xfffe) {
        return ((uint32_t)v6 & 0x40) >> 6;
    }
    if (v7->f0x88_64 == 0) {
        return ((uint32_t)v6 & 0x40) >> 6;
    }
    v9 = (uint16_t)sub_1403dc2f0(v5, v8);
    if (v9 != 0xffff) {
        return ((uint32_t)(v6 & *(uint64_u *)(v7->f0x88_64 + ((uint32_t)v9 << 4))) & 0x40) >> 6;
    }
    return ((uint32_t)0 & 0x40) >> 6;
}

int32_t sub_1424eede0(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_1424eede0_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    struct s_1424eede0_34 *v6;
    struct s_1424eede0_36 *v7;
    int16_t v8, v9;
    uint8_t local_18[6];

    v1 = ((struct s_1400189b0_35 *)(*(ptr_u *)a1));
    v2 = VCALL(v1, 130)(v1, a3);
    sub_14032bdc0(*(uint32_u *)(*(uint64_u *)a1 + 16), ((struct s_1402c5990_0 *)(local_18)), (uint16_t)v2);
    v3 = *(uint32_u *)local_18;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 >> 7);
    }
    v6 = ((struct s_1424eede0_34 *)(*(ptr_u *)v4));
    if (v6 == NULL) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 >> 7);
    }
    v5 = v6->f0xf8_64;
    v7 = ((struct s_14012c050_35 *)(*(ptr_u *)(v6->f0x8_64 + 32)));
    if (v7->f0x10_8 != 6) {
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 >> 7);
    }
    v8 = *(uint16_u *)&local_18[4];
    if (v8 == 0xfffe) {
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 >> 7);
    }
    if (v7->f0x88_64 == 0) {
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 >> 7);
    }
    v9 = (uint16_t)sub_1403dc2f0(v6, v8);
    if (v9 != 0xffff) {
        v5 = v5 & *(uint64_u *)(v7->f0x88_64 + ((uint32_t)v9 << 4));
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 >> 7);
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 >> 7);
}

int32_t sub_1424eeea0(struct s_1424eeea0_0 *a1, struct s_1424eeea0_1 *a2)
{
    void *v1, *v6;
    v256_t v2;
    struct s_1424eeea0_32 *v3;
    uint32_t v4, v12;
    uint128_t v5, v7, v8, v9, v10, v11;
    bool v13;
    uint64_t v14, v15;
    uint8_t local_f8[16];
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    *(uint128_t *)local_f8 = 0;
    sub_1424ed650(a1->f0x9c_32, ((struct s_140a7ac70_2 *)(local_f8)));
    a2->f0x6c_64 = v_fmin_x86_32x4((uint128_t)a2->f0x6c_64, u128(0x3f3333333f333333, 0x3f3333333f333333));
    v1 = ((char *)((void *)a2)) + 32;
    v2 = *(v256_u *)v1;
    *(v256_u *)local_a8 = *(v256_u *)a2;
    *(v256_u *)&local_a8[32] = v2;
    v3 = (struct s_1424eeea0_32 *)sub_1424ed7b0(a1, local_a8, ((uint64_t)(local_e8)), ((struct s_1400095e0_32 *)(local_f8)));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = *(uint128_t *)&local_e8[16];
        v6 = ((char *)((void *)a2)) + 16;
        v7 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))), 0)) {
            v9 = *(uint128_t *)local_e8;
            *(uint128_t *)local_e8 = v_fmuladd32x4(v5, u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v9));
            *(uint128_t *)&local_e8[16] = v_fmuladd32x4(v_fneg32x4(v9), u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v5));
        }
        v10 = *(uint128_u *)local_e8;
        v11 = *(uint128_u *)&local_e8[16];
        v12 = (uint32_t)*(uint64_u *)(v3->f0x38_64 + 256) & 0xc0;
        *(v256_u *)v1 = *(v256_u *)&local_e8[32];
        *(uint128_u *)a2 = v10;
        *(uint128_u *)v6 = v11;
        v13 = v12 == 0;
        v14 = sub_1424ee480(a1, ((struct s_1400016d0_33 *)(v13 ? (uint64_t)v12 : (uint64_t)v3)), ((struct s_1424edd40_1 *)(a2)), ((struct s_1400095e0_32 *)(local_f8)));
        a2->f0x7a_8 = ((uint8_t)(a1->f0xfa_8 - 9) < 3) & v13 & (uint8_t)v14;
        v4 = v14;
    }
    v15 = *(uint64_u *)&local_f8[8];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    return v4;
}

struct s_1424ef130_16 *sub_1424ef130(struct s_1424ef130_0 *a1)
{
    struct s_1424ef130_16 *v1;

    v1 = (struct s_1424ef130_16 *)sub_141967a40(*(uint32_u *)(a1->f0x18_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0xe0_32 = a1->f0x0_32;
        return ((struct s_14018d010_32 *)(sub_145c39a90(((struct s_140c958e0_0 *)(v1)), ((struct s_1457e09b0_1 *)(((char *)((void *)a1)) + 8)))));
    }
    return v1;
}

void sub_1424ef170(struct s_1424ef170_0 *a1, struct s_1424ef170_1 *a2)
{
    void *v1, *v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_32 = 0;
    }
    v1 = ((char *)((void *)a1)) + 8;
    v2 = ((char *)((void *)a2)) + 8;
    a1->f0x0_32 = a2->f0x0_32;
    sub_1457e09b0(((struct s_142f38180_32 *)(v1)), ((struct s_1457e09b0_1 *)(v2)));
    a1->f0x18_64 = a2->f0x18_64;
    return;
}

void sub_1424ef200(struct s_1424ef200_0 *a1)
{
    uint128_t xmm4;
    void *v1, *v11;
    uint32_t v2;
    uint128_t v3, v8;
    uint64_t v4, v5, v10, v14, v15, v17, v19, v20;
    v256_t v6, v7, v9, v12, v13, v16, v18, v21, v22;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = v_eq32x4(xmm4, xmm4);
        v4 = (uint64_t)v2 * 48 - 48;
        v5 = (v4 / 48 + 8) & 0xfffffffffffffff8;
        v6 = zext256_64(mulhi_u64(v4, 0xaaaaaaaaaaaaaaab));
        v7 = v_lshr64x4(v_shuffle64x4(v6, v6, 0, 0, 0, 0), 5);
        v8 = trunc128_256(v7) | u128(0x8000000000000000, 0x8000000000000000);
        v9 = or256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = ((char *)(v1)) + 352;
        do {
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
            v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
            v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v3);
            if (((uint8_t)v15 & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 336) = 0x1ffff;
            }
            if (((uint8_t)(v15 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 288) = 0x1ffff;
            }
            v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)v17 & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 240) = 0x1ffff;
            }
            if (((uint8_t)(v17 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 192) = 0x1ffff;
            }
            v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
            v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
            v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v3);
            if (((uint8_t)(v20 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 144) = 0x1ffff;
            }
            if (((uint8_t)(v20 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 96) = 0x1ffff;
            }
            v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
            v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 48) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
                *(uint32_u *)v11 = 0x1ffff;
            }
            v10 = v10 + 8;
            v11 = ((char *)(v11)) + 384;
        } while (v5 != v10);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1424ef480(struct s_1424ef480_0 *a1)
{
    a1->f0x8_8 = a1->f0x8_8 & 3;
    return;
}

void sub_1424ef490(void *a1)
{
    *(uint128_u *)a1 = *(uint128_u *)a1 | u128(0xfc, 0xfc);
    return;
}

void sub_1424ef4b0(uint32_t a1)
{
    if (a1 == 8) {
        sub_1424dbd30(); return;
    }
    return;
}

int32_t sub_1424ef4c0(void)
{
    int32_t v1;
    void *v2, *v9;
    int64_t v3;
    uint64_t v4, v5, v7;
    struct s_1424ef4c0_32 *v6;
    uint32_t v8, v10;

    v1 = *(uint32_u *)&g_14a4b9c2c - 1;
    if (v1 < 0) {
        return (uint64_t)(uint32_t)v1;
    }
    v2 = *(ptr_u *)&g_14a4b9c30;
    v3 = (uint64_t)(uint32_t)v1 + 1;
    v4 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v5 = v3 << 3;
        v6 = ((struct s_140094bc0_1 *)(*(ptr_u *)(((char *)(v2)) + v5 - 8)));
        v7 = sub_14586bc60(v6->f0x0_64);
        if ((uint8_t)v7 == 0) {
            sub_145cae330(((struct s_141a36c70_0 *)(v6)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 224);
            v2 = *(ptr_u *)&g_14a4b9c30;
            v8 = *(uint32_u *)&g_14a4b9c2c;
            v9 = ((char *)(v2)) + v5;
            memmove(((char *)(v9)) - 8, v9, v4 + ((uint64_t)v8 << 3));
            v10 = v8 - 1;
            *(uint32_u *)&g_14a4b9c2c = v10;
            v7 = v10;
        }
        if (v3 > 1) {
            v3 = v3 - 1;
            v4 = v4 + 8;
        } else {
            break;
        }
    }
    return v7;
}

int8_t sub_1424ef550(struct s_1457dfe60_1 *a1, uint32_t a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1424ef550_32 *v5;

    v1 = *(uint32_u *)&g_14a4b9c2c;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a4b9c30;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1424ef550_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5->f0x10_32 == a2) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return 0;
        }
    }
    if (a3 != 0) {
        if ((uint8_t)sub_14586bc60(v5->f0x0_64) == 0) {
            return 0;
        }
        a4 = (uint32_t)a4;
    }
    sub_1457dfe60(v5, a1, (uint32_t)a4);
    return 1;
}

void sub_1424ef5c0(uint32_t a1, uint8_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    struct s_1424ef5c0_32 *v5;

    v1 = *(uint32_u *)&g_14a4b9c2c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a4b9c30;
    v3 = (uint64_t)v1 << 3;
    v4 = ((char *)(v2)) + v3;
    for (;;) {
        v5 = ((struct s_140c91f00_32 *)(*(ptr_u *)v2));
        if (v5->f0x10_32 == a1) break;
        if (v3 == 8) {
            return;
        }
        v2 = ((char *)(v2)) + 8;
        v3 = v3 - 8;
    }
    if (a2 != 0) {
        if ((uint8_t)sub_14586bc60(v5->f0x0_64) == 0) {
            return;
        }
    }
    v6 = ((char *)(v2)) + 8;
    memmove(v2, v6, ((uint64_t)(((char *)(v4)) - (uint64_t)v6)));
    *(uint32_u *)&g_14a4b9c2c = v1 - 1;
    sub_145cae330(((struct s_141a36c70_0 *)(v5)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 224); return;
}

int8_t sub_1424ef650(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v7;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1424ef650_32 *v6;

    v1 = *(uint32_u *)&g_14a4b9c2c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14a4b9c30;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        v2 = 0;
        do {
            v6 = ((struct s_141192680_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6->f0x10_32 == a1) {
                *(uint32_u *)a2 = v6->f0x18_32;
                *(ptr_u *)a3 = ((char *)((void *)v6)) + 32;
                v7 = v6->f0x1c_32;
                *(uint32_u *)a4 = v7;
                v2 = 1;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return v2 & 1;
}

int8_t sub_1424ef6a0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1424ef6a0_32 *v5;

    v1 = *(uint32_u *)&g_14a4b9c2c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a4b9c30;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1400f5200_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5->f0x10_32 == a1) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return 0;
        }
    }
    return v5->f0x4_8 & 1;
}

uint64_t sub_1424ef6e0(uint32_t a1)
{
    struct s_1424ef6e0_32 *rax;
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14a4b9c2c;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return   (uint64_t)rax;
    }
    v2 = *(ptr_u *)&g_14a4b9c30;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        rax = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (rax->f0x10_32 == a1) break;
        v4 = v4 + 8;
        if (__builtin_expect(!!(v3 == v4), 1)) {
            return   (uint64_t)rax;
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1424ef480)(((struct s_140003a10_33 *)(rax)))));
}

__regs_t sub_1424ef720(uint32_t a1)
{
    struct s_1424ef720_32 *rax;
    uint128_t xmm0;
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14a4b9c2c;
    if (v1 == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = *(ptr_u *)&g_14a4b9c30;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        rax = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (rax->f0x10_32 == a1) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
    }
    return __tailcall(sub_1424ef490(rax));
}

void sub_1424ef760(struct s_1424ef7b0_0 *a1)
{
    struct s_1424ef760_32 *v1;

    v1 = (struct s_1424ef760_32 *)sub_144f97130(224);
    sub_141a36c70(v1);
    sub_1424ef7b0(a1, v1);
    sub_1424ef5c0(v1->f0x10_32, 1);
    sub_1424ef5c0(v1->f0x10_32, 0);
    sub_1424ef8f0(v1); return;
}

void sub_1424ef7b0(struct s_1424ef7b0_0 *a1, struct s_1424ef7b0_1 *a2)
{
    struct s_1453de3f0_1 *v1;
    uint64_t v2;
    uint32_t v3, v4, v7;
    struct s_1424ef7b0_32 *v5;
    void *v6;

    a2->f0x10_32 = a1->f0x0_32;
    v1 = (struct s_1453de3f0_1 *)a1->f0x18_64;
    v2 = sub_1407e0400(0, v1, a1->f0x14_32);
    if ((uint32_t)v2 != a1->f0x8_32) {
        return;
    }
    v3 = a1->f0x4_32;
    if (v3 > 1) {
        return;
    }
    v4 = v3;
    v5 = ((struct s_140005a50_0 *)(((char *)((void *)v1)) + 4));
    for (;;) {
        v6 = (void *)(v4 == 0 ? (uint64_t)&v5->f0x8_32 : (uint64_t)v5 + 12);
        v7 = v5->f0x0_32 + 1;
        if (v7 > 10) goto continue_b18;
        switch ((uint64_t)v7) {
        case 0:
            a2->f0x8_64 = a2->f0x0_64;
            return;
        case 1:
            sub_1424ef950(a2, ((struct s_14021ae50_0 *)(v6)), v5->f0x8_32);
            goto continue_b18;
        case 2:
            sub_1424ef970(a2, v6);
            a2->f0x0_8 = a2->f0x0_8 | 1;
            goto continue_b18;
        case 3:
            sub_1424efaa0(a2, ((struct s_1409f8970_34 *)(v6)));
            break;
        case 4:
            if (v5->f0x8_32 == 0) goto continue_b18;
            sub_1424efe40(a2, v6);
            break;
        case 5:
            if (v5->f0x8_32 == 0) goto continue_b18;
            sub_1424eff80(a2, v6);
            a2->f0x0_8 = a2->f0x0_8 | 8;
            goto continue_b18;
        case 6:
            sub_1424f0190(a2, v6, v5->f0x8_32);
            a2->f0x0_8 = a2->f0x0_8 | 0x10;
            goto continue_b18;
        case 7:
            sub_1424f0890(a2, ((struct s_140005a50_0 *)(v6)));
            a2->f0x0_8 = a2->f0x0_8 | 0x20;
            goto continue_b18;
        case 8:
            sub_1424f08b0(a2, v6);
            a2->f0x0_8 = a2->f0x0_8 | 2;
            goto continue_b18;
        case 9:
            sub_1424f08e0(a2, v6);
            a2->f0x0_8 = a2->f0x0_8 | 0x40;
            goto continue_b18;
        case 10:
            sub_1424f09b0(a2, v6);
            a2->f0x0_8 = a2->f0x0_8 | 0x80;
            goto continue_b18;
        default:
            __unreachable();
        }
        a2->f0x0_8 = a2->f0x0_8 | 4;
    continue_b18:
        v4 = a1->f0x4_32;
        v5 = ((struct s_140005a50_0 *)(((char *)(v6)) + v5->f0x4_32));
    }
}

void sub_1424ef8f0(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(uint32_u *)&g_14a4b9c2c;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_14a4b9c28), 0)) {
        sub_14594b170((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_14a4b9c2c;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_14a4b9c30;
    *(uint32_u *)&g_14a4b9c2c = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    return;
}

void sub_1424ef950(struct s_1424ef950_0 *a1, struct s_1424ef950_1 *a2, uint32_t a3)
{
    a1->f0x18_32 = a2->f0x0_32;
    a1->f0x1c_32 = a2->f0x4_32;
    if (a3 != 0) {
        a1->f0x14_16 = a2->f0x8_16;
    }
    return;
}

void sub_1424ef970(struct s_1424ef970_0 *a1, void *a2)
{
    uint32_t v1, v3, v6, v7, v10, v11;
    void *v2, *v9;
    uint64_t v4, v5, v8, v12;

    v1 = *(uint32_u *)a2;
    if (a1->f0x20_32 >= v1) {
        if (v1 == 0) {
            return;
        }
    } else {
        v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v3 = a1->f0x24_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            memcpy(v2, ((void *)(a1->f0x28_64)), (uint64_t)v3 << 2);
        }
        v4 = a1->f0x28_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
        a1->f0x28_64 = (uint64_t)v2;
        a1->f0x20_32 = v1;
    }
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(a2)) + (v5 << 2) + 4);
        v7 = a1->f0x24_32;
        if (v7 != a1->f0x20_32) {
            v8 = v7;
            v9 = (void *)a1->f0x28_64;
        } else {
            v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
            v11 = a1->f0x24_32;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                memcpy(v9, ((void *)(a1->f0x28_64)), (uint64_t)v11 << 2);
            }
            v12 = a1->f0x28_64;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                sub_144d9c130(v12);
            }
            a1->f0x28_64 = (uint64_t)v9;
            a1->f0x20_32 = v10;
            v8 = a1->f0x24_32;
        }
        v5 = v5 + 1;
        a1->f0x24_32 = v8 + 1;
        *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = v6;
    } while (v1 != (uint32_t)v5);
    return;
}

void sub_1424efaa0(struct s_1424efaa0_0 *a1, struct s_1424efaa0_1 *a2)
{
    struct s_1424efaa0_32 *v1;
    uint32_t v2, v3, v5, v9, v12, v13, v15, v17, v19, v22, v25, v26, v28, v30, v34, v37, v38;
    void *v4, *v11, *v16, *v18, *v24, *v29, *v36;
    uint64_t v6, v7, v10, v14, v20, v23, v27, v31, v32, v35, v39;
    uint128_t v8;
    uint16_t v21;
    uint8_t v33;

    v1 = ((struct s_1402150f0_33 *)(((char *)((void *)a2)) + 8));
    a1->f0x68_16 = a2->f0x0_16;
    a1->f0x6a_16 = a2->f0x2_16;
    v2 = a2->f0x4_32;
    if (a1->f0x70_32 >= v2) {
        if (v2 == 0) goto L_b16;
        v3 = v2;
    } else {
        v4 = (void *)sub_144d9c140(16, (uint64_t)v2 << 4);
        v5 = a1->f0x74_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(a1->f0x78_64)), (uint64_t)v5 << 4);
        }
        v6 = a1->f0x78_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x78_64 = (uint64_t)v4;
        a1->f0x70_32 = v2;
        v3 = v2;
    }
    do {
        v7 = v1->f0x4_64;
        v8 = v1->f0x0_32;
        v9 = a1->f0x74_32;
        if (v9 != a1->f0x70_32) {
            v10 = v9;
            v11 = (void *)a1->f0x78_64;
        } else {
            v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
            v11 = (void *)sub_144d9c140(16, (uint64_t)v12 << 4);
            v13 = a1->f0x74_32;
            if (v13 != 0) {
                memcpy(v11, ((void *)(a1->f0x78_64)), (uint64_t)v13 << 4);
            }
            v14 = a1->f0x78_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a1->f0x78_64 = (uint64_t)v11;
            a1->f0x70_32 = v12;
            v10 = a1->f0x74_32;
        }
        a1->f0x74_32 = v10 + 1;
        *(uint128_t *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 4)) = v_shuffle32x4(v_shuffle32x4(insert128(v8, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7), v8, 0, 1, 2, 4);
        v1 = ((struct s_1402150f0_33 *)(((char *)((void *)v1)) + 12));
        v3 = v3 - 1;
    } while (v3 != 0);
L_b16:
    v15 = v1->f0x0_32;
    if (a1->f0x80_32 >= v15) {
        if (v15 == 0) {
            v16 = ((char *)((void *)v1)) + 4;
            goto L_b30;
        }
        v16 = ((char *)((void *)v1)) + 4;
        v17 = v15;
    } else {
        v18 = (void *)sub_144d9c140(2, (uint64_t)v15 << 1);
        v19 = a1->f0x84_32;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            memcpy(v18, ((void *)(a1->f0x88_64)), (uint64_t)v19 << 1);
        }
        v20 = a1->f0x88_64;
        if (__builtin_expect(!!(v20 != 0), 0)) {
            sub_144d9c130(v20);
        }
        a1->f0x88_64 = (uint64_t)v18;
        a1->f0x80_32 = v15;
        v16 = ((char *)((void *)v1)) + 4;
        v17 = v15;
    }
    do {
        v21 = *(uint16_u *)v16;
        v22 = a1->f0x84_32;
        if (v22 != a1->f0x80_32) {
            v23 = v22;
            v24 = (void *)a1->f0x88_64;
        } else {
            v25 = (v22 > 1 ? v22 >> 1 : 1) + v22;
            v24 = (void *)sub_144d9c140(2, (uint64_t)v25 << 1);
            v26 = a1->f0x84_32;
            if (v26 != 0) {
                memcpy(v24, ((void *)(a1->f0x88_64)), (uint64_t)v26 << 1);
            }
            v27 = a1->f0x88_64;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            a1->f0x88_64 = (uint64_t)v24;
            a1->f0x80_32 = v25;
            v23 = a1->f0x84_32;
        }
        v16 = ((char *)(v16)) + 2;
        a1->f0x84_32 = v23 + 1;
        *(uint16_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 1)) = v21;
        v17 = v17 - 1;
    } while (v17 != 0);
L_b30:
    v28 = *(uint32_u *)v16;
    if (__builtin_expect(!!(a1->f0x90_32 >= v28), 0)) {
        if (v28 == 0) {
            return;
        }
    } else {
        v29 = (void *)sub_144d9c140(1, v28);
        v30 = a1->f0x94_32;
        if (__builtin_expect(!!(v30 != 0), 0)) {
            memcpy(v29, ((void *)(a1->f0x98_64)), v30);
        }
        v31 = a1->f0x98_64;
        if (__builtin_expect(!!(v31 != 0), 0)) {
            sub_144d9c130(v31);
        }
        a1->f0x98_64 = (uint64_t)v29;
        a1->f0x90_32 = v28;
    }
    v32 = 0;
    do {
        v33 = *(uint8_t *)(((char *)(v16)) + v32 + 4);
        v34 = a1->f0x94_32;
        if (v34 != a1->f0x90_32) {
            v35 = v34;
            v36 = (void *)a1->f0x98_64;
        } else {
            v37 = (v34 < 2 ? 1 : v34 >> 1) + v34;
            v36 = (void *)sub_144d9c140(1, v37);
            v38 = a1->f0x94_32;
            if (__builtin_expect(!!(v38 != 0), 0)) {
                memcpy(v36, ((void *)(a1->f0x98_64)), v38);
            }
            v39 = a1->f0x98_64;
            if (__builtin_expect(!!(v39 != 0), 0)) {
                sub_144d9c130(v39);
            }
            a1->f0x98_64 = (uint64_t)v36;
            a1->f0x90_32 = v37;
            v35 = a1->f0x94_32;
        }
        v32 = v32 + 1;
        a1->f0x94_32 = v35 + 1;
        *(uint8_t *)(((char *)(v36)) + (uint32_t)v35) = v33;
    } while (v28 != (uint32_t)v32);
    return;
}

void sub_1424efe40(struct s_1424efe40_0 *a1, void *a2)
{
    uint32_t v1, v3, v6, v7, v10, v11;
    void *v2, *v9;
    uint64_t v4, v5, v8, v12;

    v1 = *(uint32_u *)a2;
    if (a1->f0xa0_32 >= v1) {
        if (v1 == 0) {
            return;
        }
    } else {
        v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v3 = a1->f0xa4_32;
        if (v3 != 0) {
            memcpy(v2, ((void *)(a1->f0xa8_64)), (uint64_t)v3 << 2);
        }
        v4 = a1->f0xa8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0xa8_64 = (uint64_t)v2;
        a1->f0xa0_32 = v1;
    }
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(a2)) + (v5 << 2) + 4);
        v7 = a1->f0xa4_32;
        if (v7 != a1->f0xa0_32) {
            v8 = v7;
            v9 = (void *)a1->f0xa8_64;
        } else {
            v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
            v11 = a1->f0xa4_32;
            if (v11 != 0) {
                memcpy(v9, ((void *)(a1->f0xa8_64)), (uint64_t)v11 << 2);
            }
            v12 = a1->f0xa8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0xa8_64 = (uint64_t)v9;
            a1->f0xa0_32 = v10;
            v8 = a1->f0xa4_32;
        }
        v5 = v5 + 1;
        a1->f0xa4_32 = v8 + 1;
        *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = v6;
        if (v1 == (uint32_t)v5) {
            return;
        }
    }
}

void sub_1424eff80(struct s_1424eff80_0 *a1, void *a2)
{
    uint32_t v1, v3, v17;
    void *v2, *v19, *v20;
    uint64_t v4, v5, v6, v8, v10, v12, v14, v18;
    uint128_t v7, v9, v11, v13, v15;
    uint8_t v16;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(a1->f0x30_32 < v1), 0)) {
        sub_14594b2e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), v1);
    } else if (v1 == 0) {
        return;
    }
    v2 = ((char *)(a2)) + 73;
    v3 = v1;
    do {
        v4 = *(uint64_u *)v2;
        v5 = *(uint64_u *)(((char *)(v2)) - 69);
        v6 = *(uint64_u *)(((char *)(v2)) - 57);
        v7 = *(uint32_u *)(((char *)(v2)) - 61);
        v8 = *(uint64_u *)(((char *)(v2)) - 45);
        v9 = *(uint32_u *)(((char *)(v2)) - 49);
        v10 = *(uint64_u *)(((char *)(v2)) - 33);
        v11 = *(uint32_u *)(((char *)(v2)) - 37);
        v12 = *(uint64_u *)(((char *)(v2)) - 21);
        v13 = *(uint32_u *)(((char *)(v2)) - 25);
        v14 = *(uint64_u *)(((char *)(v2)) - 9);
        v15 = *(uint32_u *)(((char *)(v2)) - 13);
        v16 = *(uint8_t *)(((char *)(v2)) - 1);
        v17 = a1->f0x34_32;
        if (__builtin_expect(!!(v17 == a1->f0x30_32), 0)) {
            sub_14594b2e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), (v17 < 2 ? 1 : v17 >> 1) + v17);
            v18 = a1->f0x34_32;
        } else {
            v18 = v17;
        }
        v19 = (void *)a1->f0x38_64;
        a1->f0x34_32 = v18 + 1;
        v20 = ((char *)(v19)) + (uint64_t)(uint32_t)v18 * 112;
        *(uint64_u *)v20 = v5;
        *(uint128_t *)(((char *)(v20)) + 16) = v_shuffle32x4(v_shuffle32x4(insert128(v7, v6, 64, 64), (uint128_t)v6, 0, 2, 5, 7), v7, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v20)) + 32) = v_shuffle32x4(v_shuffle32x4(insert128(v9, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v9, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v20)) + 48) = v_shuffle32x4(v_shuffle32x4(insert128(v11, v10, 64, 64), (uint128_t)v10, 0, 2, 5, 7), v11, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v20)) + 64) = v_shuffle32x4(v_shuffle32x4(insert128(v13, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7), v13, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v20)) + 80) = v_shuffle32x4(v_shuffle32x4(insert128(v15, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v15, 0, 1, 2, 4);
        *(uint8_t *)(((char *)(v20)) + 96) = v16;
        *(uint64_u *)(((char *)(v20)) + 100) = v4;
        v2 = ((char *)(v2)) + 77;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

void sub_1424f0190(struct s_1424f0190_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v23, v24, v45, v46, v53, v55, v75, v94;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v33, *v48, *v49, *v54, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68,
        *v69, *v70, *v71, *v72, *v73, *v74, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87,
        *v88, *v89, *v90, *v91, *v92, *v93;
    uint64_t v4, v5, v26, v27, v32, v36, v37, v39, v41, v42, v47, v51, v56, v57, v76, v77;
    uint128_t v25, v30, v52;
    v256_t v28, v29, v31, v34, v35, v38, v40, v43, v44;
    struct s_1424f0190_32 *v50;
    uint8_t local_bc[4];
    uint64_t local_b8;
    uint8_t local_b0[24];

    v1 = *(uint32_u *)a2;
    local_b8 = (uint64_t)a2 + 4;
    a1->f0xb0_32 = v1;
    if (a3 == 0) {
        return;
    }
    sub_1424f0bf0(((struct s_14016dd30_0 *)(local_b0)), &local_b8);
    sub_1440b4680(local_bc, ((struct s_1400262f0_0 *)(local_b0)));
    a1->f0xb4_32 = *(uint32_u *)local_bc;
    v2 = *(ptr_u *)&local_b0[8];
    v3 = *(uint32_u *)local_b0;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 80;
        } while (v4 != v5);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    v22 = (void *)local_b8;
    v23 = *(uint32_u *)v22;
    local_b8 = (uint64_t)v22 + 4;
    v24 = a1->f0xbc_32;
    if (v24 != 0) {
        v25 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v26 = (uint64_t)v24 * 48 - 48;
        v27 = (v26 / 48 + 8) & 0xfffffffffffffff8;
        v28 = zext256_64(mulhi_u64(v26, 0xaaaaaaaaaaaaaaab));
        v29 = v_lshr64x4(v_shuffle64x4(v28, v28, 0, 0, 0, 0), 5);
        v30 = trunc128_256(v29) | u128(0x8000000000000000, 0x8000000000000000);
        v31 = or256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v32 = 0;
        v33 = (void *)(a1->f0xc0_64 + 352);
        do {
            v34 = v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0);
            v35 = or256(v34, v256(0x3, 0x2, 0x1, 0x0));
            v36 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v30));
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v25);
            if (((uint8_t)v37 & 1) != 0) {
                *(uint32_u *)(((char *)(v33)) - 336) = 0x1ffff;
            }
            if (((uint8_t)(v37 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v33)) - 288) = 0x1ffff;
            }
            v38 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
            v39 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v25);
            if (((uint8_t)v39 & 1) != 0) {
                *(uint32_u *)(((char *)(v33)) - 240) = 0x1ffff;
            }
            if (((uint8_t)(v39 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v33)) - 192) = 0x1ffff;
            }
            v40 = or256(v34, v256(0x7, 0x6, 0x5, 0x4));
            v41 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v40) ^ u128(0x8000000000000000, 0x8000000000000000), v30));
            v42 = v_truncsats32to16x4((((uint128_t)v41 << 64) | v41) ^ v25);
            if (((uint8_t)(v42 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v33)) - 144) = 0x1ffff;
            }
            if (((uint8_t)(v42 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v33)) - 96) = 0x1ffff;
            }
            v43 = v_sgt64x4(xor256(v40, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31);
            v44 = concat256_128(v_truncsats32to16x8(v43), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128) ^ v25) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v33)) - 48) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v43, v43, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v25) >> 48) & 1) != 0) {
                *(uint32_u *)v33 = 0x1ffff;
            }
            v32 = v32 + 8;
            v33 = ((char *)(v33)) + 384;
        } while (v27 != v32);
    }
    a1->f0xbc_32 = 0;
    *(ptr_u *)&local_b0[16] = ((char *)((void *)a1)) + 184;
    if (a1->f0xb8_32 >= v23) {
        if (v23 == 0) {
            return;
        }
    } else {
        sub_141967df0(((struct s_141967df0_0 *)(((char *)((void *)a1)) + 184)), v23);
    }
    v45 = 0;
    do {
        v46 = a1->f0xbc_32;
        if (v46 != a1->f0xb8_32) {
            v47 = v46;
        } else {
            sub_141967df0(((struct s_141967df0_0 *)(*(uint64_u *)&local_b0[16])), (v46 < 2 ? 1 : v46 >> 1) + v46);
            v47 = a1->f0xbc_32;
        }
        v48 = (void *)a1->f0xc0_64;
        a1->f0xbc_32 = v47 + 1;
        v49 = ((char *)(v48)) + (uint64_t)(uint32_t)v47 * 48;
        if (v48 != NULL) {
            sub_1440b13b0(((struct s_1440b13b0_0 *)(v49)));
        }
        v50 = (struct s_1424f0190_32 *)local_b8;
        v51 = v50->f0x4_64;
        v52 = v50->f0x0_32;
        *(uint128_t *)v49 = v_shuffle32x4(v_shuffle32x4(insert128(v52, v51, 64, 64), (uint128_t)v51, 0, 2, 5, 7), v52, 0, 1, 2, 4);
        *(uint32_u *)(((char *)(v49)) + 20) = v50->f0xc_32;
        *(uint32_u *)(((char *)(v49)) + 24) = v50->f0x10_32;
        *(uint32_u *)(((char *)(v49)) + 28) = v50->f0x14_32;
        v53 = v50->f0x18_32;
        local_b8 = (uint64_t)v50 + 28;
        *(uint32_u *)(((char *)(v49)) + 32) = v53;
        sub_1424f0bf0(((struct s_14016dd30_0 *)(local_b0)), &local_b8);
        sub_1440b3da0(local_bc, ((struct s_1400262f0_0 *)(local_b0)));
        *(uint8_t *)(((char *)(v49)) + 36) = *(uint8_t *)local_bc;
        v54 = *(ptr_u *)&local_b0[8];
        v55 = *(uint32_u *)local_b0;
        if (v55 != 0) {
            v56 = ((uint64_t)v55 << 4) + ((uint64_t)v55 << 6);
            v57 = 0;
            do {
                v58 = ((char *)(v54)) + v57;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v59 = ((char *)(v58)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = ((char *)(v58)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v61 = ((char *)(v58)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = ((char *)(v58)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v63 = ((char *)(v58)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                    *(uint8_t *)v63 = 128;
                }
                v64 = ((char *)(v58)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                    *(uint8_t *)v64 = 128;
                }
                v65 = ((char *)(v58)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                    *(uint8_t *)v65 = 128;
                }
                v66 = ((char *)(v58)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                    *(uint8_t *)v66 = 128;
                }
                v67 = ((char *)(v58)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                    *(uint8_t *)v67 = 128;
                }
                v68 = ((char *)(v58)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = ((char *)(v58)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = ((char *)(v58)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = ((char *)(v58)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = ((char *)(v58)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = ((char *)(v58)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v57 = v57 + 80;
            } while (v56 != v57);
        }
        if (v54 != NULL) {
            sub_144d9c130(((uint64_t)(v54)));
        }
        sub_1424f0bf0(((struct s_14016dd30_0 *)(local_b0)), &local_b8);
        sub_1440b4190(local_bc, ((struct s_1400262f0_0 *)(local_b0)));
        *(uint8_t *)(((char *)(v49)) + 37) = *(uint8_t *)local_bc;
        v74 = *(ptr_u *)&local_b0[8];
        v75 = *(uint32_u *)local_b0;
        if (v75 != 0) {
            v76 = ((uint64_t)v75 << 4) + ((uint64_t)v75 << 6);
            v77 = 0;
            do {
                v78 = ((char *)(v74)) + v77;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = ((char *)(v78)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = ((char *)(v78)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = ((char *)(v78)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = ((char *)(v78)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = ((char *)(v78)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = ((char *)(v78)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = ((char *)(v78)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = ((char *)(v78)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = ((char *)(v78)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = ((char *)(v78)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = ((char *)(v78)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = ((char *)(v78)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v91 = ((char *)(v78)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v92 = ((char *)(v78)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                    *(uint8_t *)v92 = 128;
                }
                v93 = ((char *)(v78)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                    *(uint8_t *)v93 = 128;
                }
                v77 = v77 + 80;
            } while (v76 != v77);
        }
        if (v74 != NULL) {
            sub_144d9c130(((uint64_t)(v74)));
        }
        v94 = v45 + 1;
        v45 = v94;
    } while (v45 != v23);
    return;
}

void sub_1424f0890(struct s_1424f0890_0 *a1, struct s_1424f0890_1 *a2)
{
    a1->f0xd0_32 = a2->f0x0_32;
    a1->f0xd4_32 = a2->f0x4_32;
    a1->f0xd8_32 = a2->f0x8_32;
    return;
}

void sub_1424f08b0(void *a1, void *a2)
{
    *(uint8_t *)(((char *)(a1)) + 96) = *(uint8_t *)a2;
    *(uint8_t *)(((char *)(a1)) + 97) = *(uint8_t *)(((char *)(a2)) + 1);
    *(uint8_t *)(((char *)(a1)) + 98) = *(uint8_t *)(((char *)(a2)) + 2);
    *(uint8_t *)(((char *)(a1)) + 99) = *(uint8_t *)(((char *)(a2)) + 3);
    *(uint8_t *)(((char *)(a1)) + 100) = *(uint8_t *)(((char *)(a2)) + 4);
    *(uint8_t *)(((char *)(a1)) + 101) = *(uint8_t *)(((char *)(a2)) + 5);
    *(uint8_t *)(((char *)(a1)) + 102) = *(uint8_t *)(((char *)(a2)) + 6);
    *(uint8_t *)(((char *)(a1)) + 103) = *(uint8_t *)(((char *)(a2)) + 7);
    return;
}

void sub_1424f08e0(struct s_1424f08e0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v9;
    void *v3, *v7;
    uint32_t local_64;
    uint8_t local_60[17];

    v1 = *(uint32_u *)a2;
    if (a1->f0x50_32 * 1392 / 100 >= v1) {
        if (v1 == 0) {
            return;
        }
    } else {
        sub_1424f0a80(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 80)), v1);
    }
    v2 = 0;
    for (;;) {
        v3 = ((char *)(a2)) + (v2 << 3);
        v4 = *(uint32_u *)(((char *)(v3)) + 4);
        local_64 = v4;
        v5 = *(uint32_u *)(((char *)(v3)) + 8);
        sub_14101db10(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 80)), ((struct s_1400155c0_1 *)(local_60)), &local_64);
        v6 = *(uint32_u *)&local_60[12];
        v8 = v6 & 0xf;
        v7 = *(ptr_u *)local_60;
        v9 = v6 >> 4;
        if (*(uint8_t *)&local_60[16] == 1) {
            *(uint32_u *)(((char *)(v7)) + v9 * 144 + (v8 << 3) + 16) = v4;
        }
        v2 = v2 + 1;
        *(uint32_u *)(((char *)(v7)) + v9 * 144 + (v8 << 3) + 20) = v5;
        if (v1 == (uint32_t)v2) {
            return;
        }
    }
}

void sub_1424f09b0(struct s_1424f09b0_0 *a1, void *a2)
{
    uint32_t v1, v3, v8;
    void *v2, *v10, *v11;
    uint128_t v4;
    uint64_t v5, v7, v9;
    uint16_t v6;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(a1->f0x40_32 < v1), 0)) {
        sub_14594b280(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 64)), v1);
    } else if (v1 == 0) {
        return;
    }
    v2 = ((char *)(a2)) + 30;
    v3 = v1;
    do {
        v4 = *(uint128_u *)(((char *)(v2)) - 26);
        v5 = *(uint64_u *)v2;
        v6 = *(uint16_u *)(((char *)(v2)) - 10);
        v7 = *(uint64_u *)(((char *)(v2)) - 8);
        v8 = a1->f0x44_32;
        if (__builtin_expect(!!(v8 == a1->f0x40_32), 0)) {
            sub_14594b280(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 64)), (v8 < 2 ? 1 : v8 >> 1) + v8);
            v9 = a1->f0x44_32;
        } else {
            v9 = v8;
        }
        v10 = (void *)a1->f0x48_64;
        a1->f0x44_32 = v9 + 1;
        v11 = ((char *)(v10)) + (uint64_t)(uint32_t)v9 * 48;
        *(uint128_t *)v11 = v4;
        *(uint16_u *)(((char *)(v11)) + 16) = v6;
        *(uint64_u *)(((char *)(v11)) + 24) = v7;
        *(uint64_u *)(((char *)(v11)) + 32) = v5;
        v2 = ((char *)(v2)) + 34;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

void sub_1424f0a80(struct s_1424f0a80_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v16, *v19, *v22;
    uint32_t v2, v18, v20, v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v21, v25;
    uint128_t v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 144;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = 0;
        do {
            v16 = ((char *)(v14)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = (uint64_t)v14 + (v15 << 3) + 16;
            v18 = *(uint32_u *)v17;
            v20 = a1->f0x0_32 - 1;
            v19 = (void *)a1->f0x8_64;
            v21 = (v18 >> 7) & v20;
            for (;;) {
                v22 = ((char *)(v19)) + v21 * 144;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v20;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(((char *)(v22)) + v25) = (uint8_t)v18 & 0x7f;
            *(uint64_u *)(((char *)(v22)) + (v25 << 3) + 16) = *(uint64_u *)v17;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v14 = ((char *)(v14)) + 144;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_1424f0bf0(struct s_1454e3820_0 *a1, void *a2)
{
    void *v1, *v4;
    uint32_t v2, v3, v5, v6;
    uint32_t local_4c;
    uint8_t local_48[17];

    *(uint128_u *)a1 = 0;
    v1 = *(ptr_u *)a2;
    v2 = *(uint32_u *)v1;
    *(ptr_u *)a2 = ((char *)(v1)) + 4;
    if (v2 == 0) {
        return;
    }
    sub_1454e39d0(a1, v2);
    v3 = v2;
    do {
        v4 = *(ptr_u *)a2;
        v5 = *(uint32_u *)v4;
        *(ptr_u *)a2 = ((char *)(v4)) + 4;
        local_4c = v5;
        sub_1454e3820(a1, ((struct s_1400155c0_1 *)(local_48)), &local_4c);
        if (*(uint8_t *)&local_48[16] == 1) {
            v6 = *(uint32_u *)&local_48[12];
            *(uint32_u *)((uint64_t)(v6 >> 4) * 80 + *(uint64_u *)local_48 + ((uint64_t)(v6 & 0xf) << 2) + 16) = v5;
        }
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

void sub_1424f0c80(uint32_t a1)
{
    if (a1 + 0xb89c3eb0 < 0x5001) {
        return;
    }
    __trap("bp");
}

void sub_1424f0ca0(struct s_1424f0ca0_0 *a1, struct s_1424f0ca0_1 *a2)
{
    bool v1;
    uint8_t v2;
    struct s_1424f0ca0_32 *v3;
    void *v4, *v7;
    uint32_t v5, v6, v8;
    uint64_t v9;
    uint64_t local_30;

    v1 = (a2->f0x8_32 >> 2) & 1;
    local_30 = (uint64_t)&g_14763c154;
    v2 = (uint32_t)-(int32_t)v1 | 0x83;
    sub_1424f0ec0(((struct s_1424f0ec0_0 *)(a2)), &local_30);
    sub_1424f0c80(local_30);
    sub_1424f0f00(a2->f0x24_32, ((void *)(a2->f0x28_64)), &local_30);
    sub_1424f0c80(local_30);
    if ((v2 & 4) != 0) {
        sub_1424f0f50(((struct s_1424f0f50_0 *)(a2)), &local_30);
        sub_1424f0c80(local_30);
    }
    if ((v2 & 8) != 0) {
        sub_1424f1040(a2->f0xa4_32, ((void *)(a2->f0xa8_64)), &local_30);
        sub_1424f0c80(local_30);
    }
    if ((v2 & 0x10) != 0) {
        sub_1424f1090(a2->f0x34_32, ((struct s_1424f1090_1 *)(a2->f0x38_64)), &local_30);
        sub_1424f0c80(local_30);
    }
    if ((v2 & 0x20) != 0) {
        sub_1424f11b0(((struct s_1424f11b0_0 *)(a2)), &local_30);
        sub_1424f0c80(local_30);
    }
    if ((v2 & 0x40) != 0) {
        sub_1424f15f0(((struct s_140519ac0_32 *)(a2)), &local_30);
        sub_1424f0c80(local_30);
    }
    sub_1424f1640(a2, &local_30);
    v3 = (struct s_1424f0ca0_32 *)local_30;
    sub_1424f0c80(((uint32_t)(v3)));
    if (((uint32_t)-(int32_t)v1 >> 8) & 1) {
        sub_1424f16a0(((struct s_14050b590_0 *)(a2)), &local_30);
        sub_1424f0c80(local_30);
        sub_1424f17c0(((struct s_140047d40_32 *)(a2)), &local_30);
        v3 = (struct s_1424f0ca0_32 *)local_30;
        sub_1424f0c80(((uint32_t)(v3)));
    }
    v3->f0x0_32 = 0xffffffff;
    v3->f0x8_32 = 0;
    v4 = ((char *)((void *)v3)) + 12;
    *(uint32_u *)&g_14763c150 = (uint32_t)(uint64_t)v4 + 0xb89c3eb0;
    sub_1424f0c80(((uint32_t)(v4)));
    v5 = *(uint32_u *)&g_14763c150;
    if (a1->f0x14_32 >= v5) {
        v6 = v5;
        v7 = (void *)a1->f0x18_64;
    } else if (a1->f0x10_32 >= v5) {
        v6 = v5;
        v7 = (void *)a1->f0x18_64;
    } else {
        v7 = (void *)sub_144d9c140(1, v5);
        v8 = a1->f0x14_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            memcpy(v7, ((void *)(a1->f0x18_64)), v8);
        }
        v9 = a1->f0x18_64;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        a1->f0x18_64 = (uint64_t)v7;
        a1->f0x10_32 = v5;
        v6 = *(uint32_u *)&g_14763c150;
    }
    a1->f0x14_32 = v5;
    memcpy(v7, &g_14763c150, v6);
    a1->f0x0_32 = a2->f0x10_32;
    a1->f0x4_32 = 1;
    a1->f0x8_32 = (uint32_t)sub_1407e0400(0, ((struct s_1453de3f0_1 *)(&g_14763c150)), *(uint32_u *)&g_14763c150);
    return;
}

void sub_1424f0ec0(struct s_1424f0ec0_0 *a1, void *a2)
{
    struct s_1424f0ec0_32 *v1;

    v1 = ((struct s_1424f0ec0_16 *)(*(ptr_u *)a2));
    v1->f0x0_32 = 0;
    v1->f0x8_32 = 1;
    v1->f0xc_32 = a1->f0x18_32;
    v1->f0x10_32 = a1->f0x1c_32;
    v1->f0x14_16 = a1->f0x14_16;
    v1->f0x4_32 = 10;
    *(ptr_u *)a2 = ((char *)((void *)v1)) + 22;
    return;
}

void sub_1424f0f00(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = *(uint64_u *)a3;
    v2 = (void *)(v1 + 16);
    *(uint32_u *)v1 = 1;
    *(uint32_u *)(v1 + 8) = 0;
    *(uint32_u *)(v1 + 12) = a1;
    if (a1 != 0) {
        v3 = (uint64_t)a1 << 2;
        v4 = 0;
        do {
            *(uint32_u *)(((char *)(v2)) + v4) = *(uint32_u *)(((char *)(a2)) + v4);
            v4 = v4 + 4;
        } while (v3 != v4);
        v2 = ((char *)(v2)) + v4;
    }
    *(uint32_u *)(v1 + 4) = (uint32_t)(uint64_t)v2 - (uint32_t)v1 - 12;
    *(ptr_u *)a3 = v2;
    return;
}

void sub_1424f0f50(struct s_1424f0f50_0 *a1, void *a2)
{
    struct s_1424f0f50_32 *v1, *v13;
    void *v2, *v4, *v6, *v8, *v9, *v14;
    uint32_t v3, v7, v12;
    uint64_t v5, v10, v11, v15;

    v1 = ((struct s_1424f0f50_16 *)(*(ptr_u *)a2));
    v1->f0x0_32 = 2;
    v1->f0x8_32 = 0;
    v1->f0xc_16 = a1->f0x68_16;
    v1->f0xe_16 = a1->f0x6a_16;
    v2 = ((char *)((void *)v1)) + 20;
    v3 = a1->f0x74_32;
    v1->f0x10_32 = v3;
    if (v3 != 0) {
        v4 = (void *)a1->f0x78_64;
        v5 = ((uint64_t)v3 << 4) + (uint64_t)v4;
        do {
            *(uint32_u *)v2 = *(uint32_u *)v4;
            *(uint32_u *)(((char *)(v2)) + 4) = *(uint32_u *)(((char *)(v4)) + 4);
            v6 = ((char *)(v4)) + 16;
            *(uint32_u *)(((char *)(v2)) + 8) = *(uint32_u *)(((char *)(v4)) + 8);
            v2 = ((char *)(v2)) + 12;
            v4 = v6;
        } while ((uint64_t)v4 != v5);
    }
    v7 = a1->f0x84_32;
    v8 = ((char *)(v2)) + 4;
    *(uint32_u *)v2 = v7;
    if (v7 != 0) {
        v9 = (void *)a1->f0x88_64;
        v10 = (uint64_t)v7 << 1;
        v11 = 0;
        do {
            *(uint16_u *)(((char *)(v8)) + v11) = *(uint16_u *)(((char *)(v9)) + v11);
            v11 = v11 + 2;
        } while (v10 != v11);
        v8 = ((char *)(v8)) + v11;
    }
    v12 = a1->f0x94_32;
    v13 = ((struct s_1424f0f50_16 *)(((char *)(v8)) + 4));
    *(uint32_u *)v8 = v12;
    if (v12 != 0) {
        v14 = (void *)a1->f0x98_64;
        v15 = 0;
        do {
            *(uint8_t *)(((char *)((void *)v13)) + v15) = *(uint8_t *)(((char *)(v14)) + v15);
            v15 = v15 + 1;
        } while (v12 != v15);
        v13 = ((struct s_1424f0f50_16 *)(((char *)((void *)v13)) + v15));
    }
    v1->f0x4_32 = (uint32_t)(uint64_t)v13 - (uint32_t)(uint64_t)v1 - 12;
    *(ptr_u *)a2 = v13;
    return;
}

void sub_1424f1040(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = *(uint64_u *)a3;
    v2 = (void *)(v1 + 16);
    *(uint32_u *)v1 = 3;
    *(uint32_u *)(v1 + 8) = 1;
    *(uint32_u *)(v1 + 12) = a1;
    if (a1 != 0) {
        v3 = (uint64_t)a1 << 2;
        v4 = 0;
        do {
            *(uint32_u *)(((char *)(v2)) + v4) = *(uint32_u *)(((char *)(a2)) + v4);
            v4 = v4 + 4;
        } while (v3 != v4);
        v2 = ((char *)(v2)) + v4;
    }
    *(uint32_u *)(v1 + 4) = (uint32_t)(uint64_t)v2 - (uint32_t)v1 - 12;
    *(ptr_u *)a3 = v2;
    return;
}

void sub_1424f1090(uint32_t a1, struct s_1424f1090_1 *a2, void *a3)
{
    struct s_1424f1090_32 *v1, *v2;
    uint64_t v3;
    struct s_1424f1090_1 *v4;

    v1 = ((struct s_1424f1090_16 *)(*(ptr_u *)a3));
    v1->f0x0_32 = 4;
    v1->f0x8_32 = 1;
    v1->f0xc_32 = a1;
    if (a1 == 0) {
        v2 = ((struct s_1424f1090_16 *)(((char *)((void *)v1)) + 16));
    } else {
        v3 = (uint64_t)a1 * 112 + (uint64_t)a2;
        v2 = ((struct s_1424f1090_16 *)(((char *)((void *)v1)) + 16));
        do {
            v2->f0x0_32 = a2->f0x0_32;
            v2->f0x4_32 = a2->f0x4_32;
            v2->f0x8_32 = a2->f0x10_32;
            v2->f0xc_32 = a2->f0x14_32;
            v2->f0x10_32 = a2->f0x18_32;
            v2->f0x14_32 = a2->f0x20_32;
            v2->f0x18_32 = a2->f0x24_32;
            v2->f0x1c_32 = a2->f0x28_32;
            v2->f0x20_32 = a2->f0x30_32;
            v2->f0x24_32 = a2->f0x34_32;
            v2->f0x28_32 = a2->f0x38_32;
            v2->f0x2c_32 = a2->f0x40_32;
            v2->f0x30_32 = a2->f0x44_32;
            v2->f0x34_32 = a2->f0x48_32;
            v2->f0x38_32 = a2->f0x50_32;
            v2->f0x3c_32 = a2->f0x54_32;
            v2->f0x40_32 = a2->f0x58_32;
            v2->f0x44_8 = a2->f0x60_8;
            v2->f0x45_32 = a2->f0x64_32;
            v4 = ((struct s_1424f1090_1 *)(((char *)((void *)a2)) + 112));
            v2->f0x49_32 = a2->f0x68_32;
            v2 = ((struct s_1424f1090_16 *)(((char *)((void *)v2)) + 77));
            a2 = v4;
        } while ((uint64_t)a2 != v3);
    }
    v1->f0x4_32 = (uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)v1 - 12;
    *(ptr_u *)a3 = v2;
    return;
}

void sub_1424f11b0(struct s_1424f11b0_0 *a1, void *a2)
{
    struct s_1424f11b0_32 *v1, *v24;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v23, *v28, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v48, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64,
        *v65, *v66, *v67;
    uint32_t v3, v22, v29, v49;
    uint64_t v4, v5, v25, v27, v30, v31, v50, v51;
    struct s_1424f11b0_33 *v26;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = ((struct s_1400542f0_0 *)(*(ptr_u *)a2));
    v1->f0x0_32 = 5;
    v1->f0x8_32 = 1;
    v1->f0xc_32 = a1->f0xb0_32;
    local_60 = (uint64_t)v1 + 16;
    sub_1440b4460(((struct s_14016dd30_0 *)(local_58)), ((char *)((void *)a1)) + 180);
    sub_1424f1860(&local_60, ((struct s_140003fc0_0 *)(local_58)));
    v2 = *(ptr_u *)&local_58[8];
    v3 = *(uint32_u *)local_58;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 80;
        } while (v4 != v5);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    v22 = a1->f0xbc_32;
    v23 = (void *)local_60;
    *(uint32_u *)v23 = v22;
    v24 = ((struct s_1400542f0_0 *)(((char *)(v23)) + 4));
    local_60 = (uint64_t)v24;
    if (v22 != 0) {
        *(ptr_u *)&local_58[16] = a2;
        v25 = 0;
        do {
            v26 = (struct s_1424f11b0_33 *)local_60;
            v27 = a1->f0xc0_64 + v25 * 48;
            v26->f0x0_32 = *(uint32_u *)v27;
            v26->f0x4_32 = *(uint32_u *)(v27 + 4);
            v26->f0x8_32 = *(uint32_u *)(v27 + 8);
            v26->f0xc_32 = *(uint32_u *)(v27 + 20);
            v26->f0x10_32 = *(uint32_u *)(v27 + 24);
            v26->f0x14_32 = *(uint32_u *)(v27 + 28);
            v26->f0x18_32 = *(uint32_u *)(v27 + 32);
            local_60 = (uint64_t)v26 + 28;
            sub_1440b3c50(((struct s_14016dd30_0 *)(local_58)), ((void *)(v27 + 36)));
            sub_1424f1860(&local_60, ((struct s_140003fc0_0 *)(local_58)));
            v28 = *(ptr_u *)&local_58[8];
            v29 = *(uint32_u *)local_58;
            if (v29 != 0) {
                v30 = ((uint64_t)v29 << 4) + ((uint64_t)v29 << 6);
                v31 = 0;
                do {
                    v32 = ((char *)(v28)) + v31;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = ((char *)(v32)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = ((char *)(v32)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = ((char *)(v32)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v36 = ((char *)(v32)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v37 = ((char *)(v32)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = ((char *)(v32)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = ((char *)(v32)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = ((char *)(v32)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = ((char *)(v32)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = ((char *)(v32)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = ((char *)(v32)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = ((char *)(v32)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = ((char *)(v32)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = ((char *)(v32)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = ((char *)(v32)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    v31 = v31 + 80;
                } while (v30 != v31);
            }
            if (v28 != NULL) {
                sub_144d9c130(((uint64_t)(v28)));
            }
            sub_1440b3fb0(((struct s_14016dd30_0 *)(local_58)), ((void *)(v27 + 37)));
            sub_1424f1860(&local_60, ((struct s_140003fc0_0 *)(local_58)));
            v48 = *(ptr_u *)&local_58[8];
            v49 = *(uint32_u *)local_58;
            if (v49 != 0) {
                v50 = ((uint64_t)v49 << 4) + ((uint64_t)v49 << 6);
                v51 = 0;
                do {
                    v52 = ((char *)(v48)) + v51;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v53 = ((char *)(v52)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v54 = ((char *)(v52)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        *(uint8_t *)v54 = 128;
                    }
                    v55 = ((char *)(v52)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                        *(uint8_t *)v55 = 128;
                    }
                    v56 = ((char *)(v52)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                        *(uint8_t *)v56 = 128;
                    }
                    v57 = ((char *)(v52)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                        *(uint8_t *)v57 = 128;
                    }
                    v58 = ((char *)(v52)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                        *(uint8_t *)v58 = 128;
                    }
                    v59 = ((char *)(v52)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                        *(uint8_t *)v59 = 128;
                    }
                    v60 = ((char *)(v52)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                        *(uint8_t *)v60 = 128;
                    }
                    v61 = ((char *)(v52)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                        *(uint8_t *)v61 = 128;
                    }
                    v62 = ((char *)(v52)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                        *(uint8_t *)v62 = 128;
                    }
                    v63 = ((char *)(v52)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                        *(uint8_t *)v63 = 128;
                    }
                    v64 = ((char *)(v52)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                        *(uint8_t *)v64 = 128;
                    }
                    v65 = ((char *)(v52)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                        *(uint8_t *)v65 = 128;
                    }
                    v66 = ((char *)(v52)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                        *(uint8_t *)v66 = 128;
                    }
                    v67 = ((char *)(v52)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                        *(uint8_t *)v67 = 128;
                    }
                    v51 = v51 + 80;
                } while (v50 != v51);
            }
            if (v48 != NULL) {
                sub_144d9c130(((uint64_t)(v48)));
            }
            v25 = v25 + 1;
        } while (v25 < a1->f0xbc_32);
        v24 = (struct s_1424f11b0_32 *)local_60;
        a2 = *(ptr_u *)&local_58[16];
    }
    v1->f0x4_32 = (uint32_t)(uint64_t)v24 - (uint32_t)(uint64_t)v1 - 12;
    *(ptr_u *)a2 = v24;
    return;
}

void sub_1424f15f0(struct s_1424f15f0_0 *a1, void *a2)
{
    void *v1;

    v1 = *(ptr_u *)a2;
    *(uint32_u *)v1 = 6;
    *(uint32_u *)(((char *)(v1)) + 8) = 0;
    *(uint32_u *)(((char *)(v1)) + 12) = a1->f0xd0_32;
    *(uint32_u *)(((char *)(v1)) + 16) = a1->f0xd4_32;
    *(uint32_u *)(((char *)(v1)) + 20) = a1->f0xd8_32;
    *(uint32_u *)(((char *)(v1)) + 4) = 12;
    *(ptr_u *)a2 = ((char *)(v1)) + 24;
    return;
}

void sub_1424f1640(void *a1, void *a2)
{
    struct s_1424f1640_32 *v1;

    v1 = ((struct s_1424f1640_16 *)(*(ptr_u *)a2));
    v1->f0x0_32 = 7;
    v1->f0x8_32 = 0;
    v1->f0xc_8 = *(uint8_t *)(((char *)(a1)) + 96);
    v1->f0xd_8 = *(uint8_t *)(((char *)(a1)) + 97);
    v1->f0xe_8 = *(uint8_t *)(((char *)(a1)) + 98);
    v1->f0xf_8 = *(uint8_t *)(((char *)(a1)) + 99);
    v1->f0x10_8 = *(uint8_t *)(((char *)(a1)) + 100);
    v1->f0x11_8 = *(uint8_t *)(((char *)(a1)) + 101);
    v1->f0x12_8 = *(uint8_t *)(((char *)(a1)) + 102);
    v1->f0x13_8 = *(uint8_t *)(((char *)(a1)) + 103);
    v1->f0x4_32 = 8;
    *(ptr_u *)a2 = ((char *)((void *)v1)) + 20;
    return;
}

void sub_1424f16a0(struct s_1424f16a0_0 *a1, void *a2)
{
    uint64_t v1, v7, v8, v9, v10;
    void *v2, *v6, *v11;
    int32_t v3, v4, v5, v12, v13;
    bool v14;

    v1 = *(uint64_u *)a2;
    *(uint32_u *)v1 = 8;
    *(uint32_u *)(v1 + 8) = 0;
    *(uint32_u *)(v1 + 12) = a1->f0x54_32;
    v3 = a1->f0x50_32 << 4;
    v2 = (void *)a1->f0x58_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (void *)(v1 + 16);
    v7 = (uint64_t)v3 * 9;
    v8 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v8 != v7) {
        v9 = v7 + 16;
        v10 = v8 + 16;
        do {
            v11 = ((char *)(v2)) + v10;
            v12 = *(uint32_u *)(((char *)(v11)) + 4);
            *(uint32_u *)v6 = *(uint32_u *)v11;
            *(uint32_u *)(((char *)(v6)) + 4) = v12;
            if (v4 == v3) {
                v13 = v3;
                goto continue_b16;
            }
            v13 = v4 + 1;
            for (;;) {
                v14 = v13 == v3;
                if (v13 >= v3) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) goto continue_b16;
                v13 = v13 + 1;
            }
            v13 = v3;
        continue_b16:
            v6 = ((char *)(v6)) + 8;
            v10 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 16;
            v4 = v13;
        } while (v10 != v9);
    }
    *(uint32_u *)(v1 + 4) = (uint32_t)(uint64_t)v6 - (uint32_t)v1 - 12;
    *(ptr_u *)a2 = v6;
    return;
}

void sub_1424f17c0(struct s_1424f17c0_0 *a1, void *a2)
{
    struct s_1424f17c0_32 *v1, *v3;
    uint32_t v2;
    void *v4;
    uint64_t v5;

    v1 = ((struct s_1424f17c0_16 *)(*(ptr_u *)a2));
    v1->f0x0_32 = 9;
    v1->f0x8_32 = 0;
    v2 = a1->f0x44_32;
    v1->f0xc_32 = v2;
    if (v2 == 0) {
        v3 = ((struct s_1424f17c0_16 *)(((char *)((void *)v1)) + 16));
    } else {
        v4 = (void *)(a1->f0x48_64 + 36);
        v5 = 0;
        v3 = ((struct s_1424f17c0_16 *)(((char *)((void *)v1)) + 16));
        do {
            v5 = v5 + 1;
            v3->f0x0_32 = *(uint32_u *)(((char *)(v4)) - 36);
            v3->f0x4_32 = *(uint32_u *)(((char *)(v4)) - 32);
            v3->f0x8_32 = *(uint32_u *)(((char *)(v4)) - 28);
            v3->f0xc_32 = *(uint32_u *)(((char *)(v4)) - 24);
            v3->f0x10_16 = *(uint16_u *)(((char *)(v4)) - 20);
            v3->f0x12_64 = *(uint64_u *)(((char *)(v4)) - 12);
            v3->f0x1a_32 = *(uint32_u *)(((char *)(v4)) - 4);
            v3->f0x1e_32 = *(uint32_u *)v4;
            v3 = ((struct s_1424f17c0_16 *)(((char *)((void *)v3)) + 34));
            v4 = ((char *)(v4)) + 48;
        } while (v5 < a1->f0x44_32);
    }
    v1->f0x4_32 = (uint32_t)(uint64_t)v3 - (uint32_t)(uint64_t)v1 - 12;
    *(ptr_u *)a2 = v3;
    return;
}

void sub_1424f1860(void *a1, struct s_1424f1860_1 *a2)
{
    void *v1, *v2, *v3;
    uint32_t v4, v5, v6, v11;
    uint64_t v7, v8, v9, v10;
    bool v12;

    v1 = *(ptr_u *)a1;
    *(uint32_u *)v1 = a2->f0x4_32;
    v2 = ((char *)(v1)) + 4;
    *(ptr_u *)a1 = v2;
    v4 = a2->f0x0_32 << 4;
    v3 = (void *)a2->f0x8_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 80 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)v4 * 5;
    v8 = (uint64_t)(v5 >> 4) * 80 + ((uint64_t)(v5 & 0xf) << 2);
    if (v8 == v7) {
        return;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    do {
        *(uint32_u *)v2 = *(uint32_u *)(((char *)(v3)) + v10);
        v2 = ((char *)(v2)) + 4;
        *(ptr_u *)a1 = v2;
        if (v5 == v4) {
            v11 = v4;
            goto continue_b16;
        }
        v11 = v5 + 1;
        for (;;) {
            v12 = v11 == v4;
            if (v11 >= v4) {
                if (v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v11 >> 4) * 80 + (v11 & 0xf)))) goto continue_b16;
            v11 = v11 + 1;
        }
        v11 = v4;
    continue_b16:
        v10 = (uint64_t)(v11 >> 4) * 80 + ((uint64_t)(v11 & 0xf) << 2) + 16;
        v5 = v11;
    } while (v10 != v9);
    return;
}

void *sub_1424f1960(uint32_t a1)
{
    uint16_t v1;
    struct s_1424f1960_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 43) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_1424f1960_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x2b8_64 + v2->f0x2b0_64);
        }
    }
    return NULL;
}

void sub_1424f19b0(struct s_1424f19b0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    a1->f0x30_32 = 0;
    a1->f0x10_32 = 0;
    a1->f0x20_32 = 0;
    v1 = *(uint128_t *)&a1->f0x20_32;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    *(uint128_t *)&a1->f0x20_32 = v6;
    v7 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v9 = *(uint128_t *)&a1->f0x10_32;
    v10 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7)));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    *(uint128_t *)a1 = v15;
    *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v8));
    return;
}

void sub_1424f1a80(void)
{
    uint64_t v1, v2, v3, v4;

    *(uint32_u *)&g_1492e3514 = 0;
    v1 = *(uint64_u *)&g_1492e3518;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492e3510 = 0;
    *(uint64_u *)&g_1492e3518 = 0;
    *(uint32_u *)&g_1492e347c = 0;
    v2 = *(uint64_u *)&g_1492e3480;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1492e3478 = 0;
    *(uint64_u *)&g_1492e3480 = 0;
    *(uint32_u *)&g_1492e3464 = 0;
    v3 = *(uint64_u *)&g_1492e3468;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_1492e3460 = 0;
    *(uint64_u *)&g_1492e3468 = 0;
    *(uint32_u *)&g_1492e344c = 0;
    v4 = *(uint64_u *)&g_1492e3450;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_1492e3448 = 0;
    *(uint64_u *)&g_1492e3450 = 0;
    return;
}

int32_t sub_1424f1b40(struct s_1424f1b40_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    void *v1, *v2, *v11, *v16, *v23;
    uint128_t v3, v12, v14, v19, v20, v21, v22, v26, v27;
    struct s_1424f1b40_33 *v4, *v15;
    uint64_t v5;
    uint8_t v6, v9;
    struct s_1424f1b40_32 *v7;
    struct s_1424f1b40_34 *v8;
    uint32_t v10;
    v256_t v13, v17, v18, v24, v25;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = ((char *)((void *)a1)) + 4608;
    v2 = ((char *)((void *)a1)) + 3072;
    *(uint128_t *)a2 = *(uint128_t *)v1;
    *(uint128_t *)a3 = *(uint128_t *)(a1->f0x1180_64 + 16);
    v3 = sub_145194230(((struct s_140105560_48 *)(a1->f0x1180_64)));
    sub_1453d5cf0(((struct s_1405f0ff0_0 *)(v2)), v3);
    v4 = (struct s_1424f1b40_33 *)a1->f0x1160_64;
    sub_145125b00(a1, ((void *)(VCALL(v4, 18)(v4, v3))));
    sub_14521f420(a1);
    v5 = a1->f0x1190_64;
    v6 = 1;
    if (!((v5 >> 34) & 1) && ((v5 & 0x800000000) | ((uint32_t)a1->f0x1198_64 & 0x800)) == 0) {
        v7 = (struct s_1424f1b40_32 *)a1->f0x1180_64;
        v6 = v7->f0x94_8;
    }
    v8 = ((struct class_1463e5de0 *)(*(ptr_u *)(a1->f0x1160_64 + 32)));
    v9 = ((int32_t)v5 > -1) & v6 & (*(uint16_u *)(*(uint64_u *)v8->f0xf8_64 + ((int64_t)(int16_t)a1->f0x11a0_16 << 1)) != 0xffff);
    v10 = (rbp & 0xffffffffffffff00) | v9;
    if (v9 == 1) {
        v11 = ((char *)((void *)a1)) + 4560;
        if ((uint8_t)sub_1402c2730(a1, 2) != 0) {
            v12 = 0x3f800000;
        } else {
            v12 = v8->f0x218_32;
        }
        sub_144f527c0(a1, ((struct s_14001c6c0_32 *)(local_88)), 0, insert128(v12, as_u32(as_f32((uint32_t)v12) * a1->f0x12bc_f32), 0, 32), 1);
        v13 = *(v256_u *)local_88;
        *(v256_u *)(((char *)((void *)a1)) + 4592) = *(v256_u *)&local_88[32];
        *(v256_u *)v11 = v13;
        if ((uint8_t)sub_1402c2730(a1, 2) != 0) {
            v14 = 0x3f800000;
        } else {
            v14 = *(uint32_u *)(*(uint64_u *)(a1->f0x1160_64 + 32) + 536);
        }
        sub_144f527c0(a1, ((struct s_14001c6c0_32 *)(local_88)), (__clobbered_r8 & 0xffffffffffffff00) | 1, insert128(v14, as_u32(as_f32((uint32_t)v14) * a1->f0x12bc_f32), 0, 32), 1);
        *(uint128_t *)a2 = *(uint128_t *)v1;
        *(uint128_t *)a3 = *(uint128_t *)&local_88[32];
        sub_1455ad560(((struct s_140ec4f60_33 *)(a1)), local_88);
        sub_14555f6e0(a1);
        a1->f0x1193_8 = a1->f0x1193_8 & 0xfd;
        v15 = (struct s_1424f1b40_33 *)a1->f0x1160_64;
        v16 = (void *)v15->f0x38_64;
        if (!(v16 == NULL)) {
            v24 = *(v256_u *)(((char *)(v16)) + 80);
            v25 = *(v256_u *)(((char *)(v16)) + 96);
            v19 = trunc128_256(v25);
            v20 = extract128_256(v25, 128);
            v21 = trunc128_256(v24);
            v22 = extract128_256(v24, 128);
            v23 = ((char *)(v16)) + 128;
        } else {
            v17 = *(v256_u *)(((char *)((void *)v15)) + 64);
            v18 = *(v256_u *)(((char *)((void *)v15)) + 80);
            v19 = trunc128_256(v18);
            v20 = extract128_256(v18, 128);
            v21 = trunc128_256(v17);
            v22 = extract128_256(v17, 128);
            v23 = ((char *)((void *)v15)) + 112;
        }
        *(v256_u *)&local_c8[16] = concat256_128(v20, v19);
        *(v256_u *)local_c8 = concat256_128(v22, v21);
        v26 = *(uint128_t *)v23;
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
        sub_14506e0a0(a1, local_c8);
        v5 = a1->f0x1190_64;
    }
    a1->f0x1190_64 = v5 & 0xfffffffbffffffff;
    a1->f0x1199_8 = a1->f0x1199_8 & 0xf7;
    return v10;
}

void sub_1424f1dc0(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 4688);
    return;
}

void sub_1424f1dd0(struct s_1424f1dd0_0 *a1, float a2)
{
    a1->f0x48_32 = as_u32(a2);
    sub_145211ac0(a1); return;
}

void sub_1424f1de0(struct s_1424f1de0_0 *a1, float a2)
{
    a1->f0x12a0_32 = as_u32(a2);
    return;
}

void sub_1424f1df0(struct s_1424f1df0_0 *a1, float a2)
{
    a1->f0x129c_32 = as_u32(a2);
    return;
}

uint64_t sub_1424f1e00(struct s_1424f1e00_0 *a1)
{
    sub_1405ef6f0(a1, a1->f0x1098_32, a1->f0x109c_32);
    sub_1405ef6c0(a1, a1->f0x1090_32, 1);
    sub_1424f1df0(a1, a1->f0x1094_32);
    sub_1405f1480(a1, 0.0);
    sub_1405f12d0(a1, 0.0);
    sub_1405f1ab0(a1, 0.0f);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1424f1de0)(a1, 0.0f)));
}

void sub_1424f1e80(struct s_1424f1e80_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v7, v8, v9;
    void *v4, *v5, *v6;

    v1 = a1->f0x9b0_32;
    v2 = a1->f0x9b4_32;
    v3 = a1->f0x9b8_32;
    v4 = ((char *)(a2)) + 48;
    v5 = ((char *)(a2)) + 16;
    v6 = ((char *)(a2)) + 32;
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)v4)));
    v7 = a1->f0x9c0_32;
    v8 = a1->f0x9c4_32;
    v9 = a1->f0x9c8_32;
    *(uint128_t *)(((char *)(a3)) + 16) = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)v4)));
    return;
}

void sub_1424f1ef0(struct s_1424f1ef0_0 *a1, struct s_1424f1ef0_1 *a2, void *a3)
{
    struct s_1424f1ef0_33 *v1;
    uint32_t v2, v24;
    struct s_140047dc0_0 *v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    struct s_144e409c0_0 *v10;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];

    v1 = (struct s_1424f1ef0_33 *)sub_140233a50(*(uint64_u *)(a2->f0x20_64 + 96));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xf8_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140047dc0_0 *)class_1462e6510__vf82((struct class_1462e6510 *)a2);
    local_ac = 0xffffffff;
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_140047dc0(v3, v2, &local_ac) == 0) {
        return;
    }
    v4 = ((char *)((void *)a2)) + 80;
    v5 = *(uint128_t *)v4;
    sub_14051b850(a1, local_98);
    if (!(1.0f > a1->f0x12d0_f32)) {
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)), *(uint128_u *)local_98), v5), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.0f)), 1)) {
            *(uint8_t *)a3 = 0;
            return;
        }
        if (as_f32((uint32_t)sub_144e26e60(a2, local_ac, 1)) >= 0.85f) {
            v10 = (struct s_144e409c0_0 *)sub_144db7a10(*(uint32_u *)(a1->f0x1160_64 + 156));
            sub_144e409c0(v10, &local_78);
            v11 = local_78;
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            sub_144e40a00(v10, &local_a8);
            if (!(0.5f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) {
                v14 = local_a8;
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = rsqrtps(v17);
                v19 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v14, *(uint128_u *)v4), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 0.0f)) {
                    return;
                }
            }
        }
        *(uint8_t *)a3 = 0;
    } else {
        *(uint8_t *)a3 = 0;
        sub_144e409c0(((struct class_14653e240 *)(sub_144db7a10(*(uint32_u *)(a1->f0x1160_64 + 156)))), &local_68);
        v21 = local_68;
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if (0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
            *(ptr_u *)local_58 = a2;
            v24 = local_ac;
            *(ptr_u *)local_98 = local_58;
            *(ptr_u *)&local_98[8] = (void *)sub_1424f2170;
            *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            *(uint32_u *)&local_58[8] = v24;
            sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_98)));
        }
    }
    return;
}

uint64_t sub_1424f2170(struct s_1424f2170_0 *a1)
{
    return sub_140b388f0(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x8_32, 0.0, 0, 0);
}

uint64_t sub_1424f21a0(struct s_1424f21a0_0 *a1, uint64_t a2)
{
    struct s_1424f21a0_33 *v1;
    struct s_1424f21a0_34 *v2;
    uint32_t v3, v15;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26,
        v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66;
    uint64_t v16, v29, v37;
    struct s_1424f21a0_36 *v21;
    struct s_1424f21a0_38 *v22;
    int16_t v27, v28;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[12];

    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x1160_64 + 56)));
    if (a1->f0xa0_32 == 0 || (v1->f0x1a_8 & 0x40) == 0) {
        v2 = (struct s_1424f21a0_34 *)a1->f0x1180_64;
        v3 = v2->f0x3c_32;
        sub_14518e030(((struct s_14002cd70_0 *)(a1)), local_c8, v3);
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 128);
        v6 = v2->f0x10_32;
        v7 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v8 = v2->f0x14_32;
        v9 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v10 = v2->f0x18_32;
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = *(uint32_u *)&local_c8[4];
        v13 = *(uint32_u *)local_c8;
        v14 = *(uint32_u *)&local_c8[8];
        local_d8 = v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v4)));
        local_e8 = v_fmuladd32x4(v9, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v5))));
        sub_141f81290(a1, v3, &local_e8, &local_d8, a2, 1);
    } else {
        v15 = a1->f0x118_32;
        v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
        if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16)) {
            v17 = 0;
            v18 = 0x3f800000;
            v19 = 0x3f80000000000000;
            v20 = u128(0x3f800000, 0x0);
        } else {
            v21 = ((struct s_1424f21a0_36 *)(*(ptr_u *)v16));
            if (v21 == NULL) {
                v17 = 0;
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = u128(0x3f800000, 0x0);
            } else {
                v22 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v21->f0x8_64 + 32)));
                if (v22 == NULL) {
                    v23 = 0x3f800000;
                    v24 = 0x3f80000000000000;
                    v25 = u128(0x3f800000, 0x0);
                    v26 = 0;
                } else if (v22->f0x10_8 != 6) {
                    v23 = 0x3f800000;
                    v24 = 0x3f80000000000000;
                    v25 = u128(0x3f800000, 0x0);
                    v26 = 0;
                } else {
                    v27 = a1->f0x11c_16;
                    if (v27 == 0xfffe) {
                        v23 = 0x3f800000;
                        v24 = 0x3f80000000000000;
                        v25 = u128(0x3f800000, 0x0);
                        v26 = 0;
                    } else {
                        v28 = (uint16_t)sub_1403dc2f0(v21, v27);
                        if (v28 == 0xffff) {
                            v23 = 0x3f800000;
                            v24 = 0x3f80000000000000;
                            v25 = u128(0x3f800000, 0x0);
                            v26 = 0;
                        } else if (v28 >= v22->f0x9a_16) {
                            v23 = 0x3f800000;
                            v24 = 0x3f80000000000000;
                            v25 = u128(0x3f800000, 0x0);
                            v26 = 0;
                        } else {
                            v29 = v22->f0x78_64 + ((uint32_t)v28 << 6);
                            v23 = *(uint128_t *)v29;
                            v24 = *(uint128_t *)(v29 + 16);
                            v25 = *(uint128_t *)(v29 + 32);
                            v26 = *(uint128_t *)(v29 + 48);
                        }
                    }
                }
                v30 = *(uint128_t *)(((char *)((void *)v21)) + 128);
                v31 = *(uint128_t *)(((char *)((void *)v21)) + 80);
                v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v33 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v30);
                v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v35 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34);
                v36 = v_fround_rtz32x4(v_fmul32x4(v33, v35));
                v37 = v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
                v38 = ((uint128_t)v37 << 64) | v37;
                v39 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v38, 0, 1, 2, 4);
                v40 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = rsqrtps(v42);
                v44 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v21)) + 96), 4, 5, 6, 3);
                v45 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42);
                v46 = rcpps(v45);
                v47 = v_select32x4(v_fcmp_oeq32x4(v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46));
                v48 = v_fmul32x4(v23, v47);
                v49 = v_fmul32x4(v24, v47);
                v50 = v_fmul32x4(v47, v25);
                v51 = (uint32_t)v48;
                v52 = (uint32_t)v49;
                v53 = (uint32_t)v50;
                v54 = (uint32_t)v26;
                v55 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v21)) + 112), 4, 5, 6, 3);
                v56 = v_fmuladd32x4(v55, v_shuffle32x4(v26, v26, 2, 2, 2, 2), v_fmuladd32x4(v44, v_shuffle32x4(v26, v26, 1, 1, 1, 1), v_fmuladd32x4(v31, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v39)));
                v57 = v_shuffle32x4(v56, v38, 0, 1, 2, 4);
                v58 = v_fround_rtz32x4(v_fmul32x4(v57, v35));
                v59 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
                v17 = v_shuffle32x4(v_shuffle32x4(v56, v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), v57), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v39), 0, 1, 2, 7);
                v18 = v_fmuladd32x4(v55, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v31)));
                v19 = v_shuffle32x4(v_fmuladd32x4(v55, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v31))), 0, 0, 1, 2, 7);
                v20 = v_shuffle32x4(v_fmuladd32x4(v55, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v31))), 0, 0, 1, 2, 7);
            }
        }
        v60 = a1->f0xe4_32;
        v61 = a1->f0xe8_32;
        v62 = a1->f0xd0_32;
        v63 = a1->f0xd8_32;
        v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v65 = a1->f0xe0_32;
        v66 = a1->f0xd4_32;
        *(uint128_t *)(((char *)((void *)a1)) + 176) = v_fmuladd32x4(v20, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v64, v64, 1, 3), 0x4200000042000000, v17))));
        *(uint128_t *)(((char *)((void *)a1)) + 240) = v_fmuladd32x4(v20, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v18)));
    }
    memcpy(((char *)((void *)a1)) + 512, ((char *)((void *)a1)) + 128, 144);
    sub_14546b690(((char *)((void *)a1)) + 656, ((struct s_1400016d0_33 *)(a1->f0x110_64)));
    a1->f0x2b5_64 = a1->f0x135_64;
    *(v256_u *)(((char *)((void *)a1)) + 664) = *(v256_u *)&a1->f0x118_32;
    sub_14506ee90(((struct s_140fd1830_0 *)(((char *)((void *)a1)) + 320)));
    sub_14506ee90(((struct s_140fd1830_0 *)(((char *)((void *)a1)) + 704)));
    return sub_140603f00(((struct s_140603f00_0 *)(((char *)((void *)a1)) + 896)));
}

uint64_t sub_1424f26d0(uint64_t a1)
{
    uint64_t v1, v2, v6;
    struct class_14651c7e0 *v3;
    struct s_1424f26d0_32 *v4;
    struct s_1424f26d0_34 *v5;
    uint16_t v7;
    uint32_t v8;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0x179fbe97);
    }
    v4 = ((struct s_1424f26d0_32 *)(*(ptr_u *)v1));
    if (v4 == NULL) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0x179fbe97);
    }
    v5 = ((struct s_1424f26d0_34 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
    if (v5 == NULL) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0x179fbe97);
    }
    v6 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) != 0xfffe && v5->f0x10_8 == 6) {
        v7 = (uint16_t)sub_1403dc2f0(v4, v6);
        if (v7 == 0xffff || v7 >= v5->f0x9a_16) {
            v2 = 0;
            v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            return v3->vt->vf13(v3, v2, 0x179fbe97);
        }
        v5 = ((struct s_1424f26d0_34 *)(*(ptr_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3))));
        if (v5 == NULL) {
            v2 = 0;
            v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            return v3->vt->vf13(v3, v2, 0x179fbe97);
        }
    }
    v8 = a1 >> 48;
    VCALL(v5, 9)(v5, v8 != 0xffff ? v8 : 0,   &v2);
    v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    return v3->vt->vf13(v3, v2, 0x179fbe97);
}

void sub_1424f2790(struct s_1424f2790_0 *a1, struct s_1424f2790_1 *a2, struct s_1424f2790_2 *a3)
{
    uint64_t v1, v10;
    uint8_t v2, v4, v6, v16;
    float v3, v5, v7, v26;
    bool v8;
    uint32_t v9;
    struct s_1424f2790_34 *v11;
    void *v12, *v17;
    uint128_t v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25;
    uint8_t local_98[32];
    uint8_t local_78[45];

    v1 = a2->f0xc0_64;
    if (a1->f0x978_64 != v1) {
        v2 = (uint8_t)sub_14484ee10(v1);
        a1->f0x978_64 = v1;
    } else {
        v2 = 0;
    }
    if ((uint8_t)sub_144fbcfc0(a1->f0xa0_32, ((struct s_1400016d0_33 *)(a1->f0x110_64)), 0) == 0) {
        v3 = as_f32(a1->f0x1290_32);
        v4 = 1;
        v5 = v3 * 0.5f;
        v6 = 0;
    } else if ((uint8_t)sub_144fbcfc0(a1->f0x220_32, ((struct s_1400016d0_33 *)(a1->f0x290_64)), 0) == 0) {
        v7 = as_f32(a1->f0x1290_32);
        v4 = 1;
        v5 = v7 * 0.5f;
        v6 = 0;
    } else {
        v5 = a3->f0x10_f32;
        v4 = 0;
        v6 = 1;
    }
    v8 = v2 == 0;
    if (!v8) {
        v5 = 100000000.0f;
    }
    if ((a3->f0x1c_8 & 1) != 0) {
        return;
    }
    if ((v2 | v4 | (v5 >= 0.05f)) != 1) {
        return;
    }
    v9 = a2->f0x0_32;
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
    if (*(uint16_u *)(v10 + 8) == (uint16_t)(v9 >> 16)) {
        v11 = ((struct s_1402956d0_34 *)(*(ptr_u *)v10));
        if (v11 != NULL && (v11->f0x154_8 & 1) != 0 && v11->f0x48_64 != 0) {
            return;
        }
    }
    v12 = ((char *)((void *)a2)) + 96;
    v13 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v12, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (as_f32((uint32_t)v15) > -1.0f) {
        if (!(1.0f > as_f32((uint32_t)v15))) {
            v16 = 0;
        } else {
            v16 = as_f32((uint32_t)as_u128(acosf(v15))) * 57.295776f > 60.0f;
        }
        if ((v16 | v4 | v2) != 1) {
            return;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 == -1) {
            sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
        }
    }
    v17 = (void *)a1->f0x1188_64;
    if (v17 == NULL) {
        v17 = *(ptr_u *)&g_14a01fe40;
    }
    v18 = *(uint128_t *)(((char *)(v17)) + 80);
    if (v8) {
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), *(uint128_u *)v12), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (v4 != 0) {
            v26 = -0.05f;
        } else {
            v26 = 0.0f;
        }
        if (!(v26 > as_f32((uint32_t)v25))) {
            return;
        }
    } else {
        v25 = 0xbf800000;
    }
    *(ptr_u *)&local_98[8] = (void *)sub_1424f2a80;
    *(ptr_u *)local_98 = local_78;
    *(uint128_t *)local_78 = v18;
    *(uint32_u *)&local_78[16] = v25;
    *(ptr_u *)&local_78[24] = a1;
    *(uint64_u *)&local_78[32] = v1;
    *(float_u *)&local_78[40] = v5;
    *(ptr_u *)&local_98[16] = (void *)sub_1405591b0;
    *(uint8_t *)&local_78[44] = v6;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
    return;
}

void sub_1424f2a80(struct s_1424f2a80_0 *a1)
{
    float v1, v5, v8, v9, v11;
    uint128_t v2, v6, v7, v10, v12;
    struct s_1424f2a80_32 *v3;
    uint8_t v4;
    struct s_1424f2a80_33 *v13;

    v1 = a1->f0x10_f32;
    v2 = *(uint128_t *)a1;
    v3 = (struct s_1424f2a80_32 *)a1->f0x18_64;
    v4 = a1->f0x2c_8;
    if (!(v1 > -1.0f)) {
        v5 = 90.0f;
    } else if (!(1.0f > v1)) {
        v5 = -90.0f;
    } else {
        v5 = f32_fma(as_f32((uint32_t)as_u128(acosf(v1))), 57.295776f, -90.0f);
    }
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
    v11 = as_f32((uint32_t)v10) * v1;
    v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32), (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v10), v1, -0.0f)), insert128(v10, as_u32(v11), 0, 32));
    sub_14197fde0(*(uint32_u *)(v3->f0x1160_64 + 156), (uint32_t)(int16_t)v3->f0x11a0_16, a1->f0x20_64, v12, a1->f0x28_32, v5, v4 ^ 1);
    v13 = (struct s_1424f2a80_33 *)v3->f0x1160_64;
    sub_142246a60(v13->f0x9c_32, v13->f0xfa_8, v3->f0x11a4_32, v12, a1->f0x28_32, a1->f0x2c_8 ^ 1);
    return;
}

void sub_1424f2be0(struct s_1424f2be0_0 *a1, struct s_1424f2be0_1 *a2, struct s_1420fd0a0_1 *a3, void *a4)
{
    uint64_t v1;
    float v2, v16, v17;
    void *v3, *v7;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t v18;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[28];
    uint8_t local_58[32];

    if (a3 == NULL) {
        return;
    }
    v1 = a2->f0xa0_64;
    if (((v1 != -1) & (a4 == NULL)) == 1) {
        v2 = a1->f0x238_f32 - a2->f0x38_f32;
        if (v2 > 0.1f) {
            v3 = ((char *)((void *)a2)) + 112;
            v4 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v3, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (as_f32((uint32_t)v6) > -1.0f) {
                if (1.0f > as_f32((uint32_t)v6)) {
                    if (!(20.0f > as_f32((uint32_t)as_u128(acosf(v6))) * 57.295776f)) goto L_b12;
                }
                if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_14a01fe48);
                    if (*(uint32_u *)&g_14a01fe48 == -1) {
                        sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                        sub_1455db934(&g_14a01fe48);
                    }
                }
                v7 = (void *)a1->f0x1188_64;
                if (v7 == NULL) {
                    v7 = *(ptr_u *)&g_14a01fe40;
                }
                v8 = *(uint128_t *)(((char *)(v7)) + 80);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = rsqrtps(v11);
                v13 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
                v14 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11) & v_fmul32x4(v13, v8), *(uint128_u *)v3), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                if (0.0f > v16) {
                    v17 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff) & insert128(v13, as_u32(as_f32((uint32_t)v13) * as_f32((uint32_t)v11)), 0, 32)));
                    if (10.0f >= v17) {
                        *(ptr_u *)local_78 = a1;
                        *(uint64_u *)&local_78[8] = v1;
                        *(ptr_u *)local_58 = local_78;
                        *(ptr_u *)&local_58[8] = (void *)sub_1424f2ec0;
                        *(float_u *)&local_78[16] = v17;
                        *(float_u *)&local_78[20] = v16;
                        *(ptr_u *)&local_58[16] = (void *)sub_1403a85f0;
                        *(float_u *)&local_78[24] = v2;
                        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
                    }
                }
            }
        }
    }
L_b12:
    if (a1->f0x220_32 == 0) {
        v18 = (a2->f0x1c_8 & 4) >> 2;
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        local_98 = *(uint128_t *)(((char *)((void *)a1)) + 2400);
        sub_1420fd0a0(((struct s_1400016d0_33 *)(a1->f0x1160_64)), a3, &local_98, &local_88, v18, ((uint64_t)(a1)));
    }
    return;
}

uint64_t sub_1424f2ec0(struct s_1424f2ec0_0 *a1)
{
    struct s_1424f2ec0_32 *v1;
    uint64_t v2;
    float v3, v4, v5, v6, v7;

    v1 = (struct s_1424f2ec0_32 *)a1->f0x0_64;
    v2 = sub_144fbcfc0(v1->f0x220_32, ((struct s_1400016d0_33 *)(v1->f0x290_64)), 0);
    v3 = a1->f0x14_f32;
    if (!(v3 > -1.0f)) {
        v4 = 90.0f;
    } else if (!(1.0f > v3)) {
        v4 = -90.0f;
    } else {
        v4 = f32_fma(as_f32((uint32_t)as_u128(acosf(v3))), 57.295776f, -90.0f);
        v2 = (uint32_t)v2;
    }
    v5 = a1->f0x18_f32;
    v6 = a1->f0x10_f32;
    v7 = v6 * v3;
    return sub_14197fde0(*(uint32_u *)(v1->f0x1160_64 + 156), (uint32_t)(int16_t)v1->f0x11a0_16, a1->f0x8_64, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f), (uint128_t)as_u32(f32_fma(-v6, v3, -0.0f)), (uint128_t)as_u32(v7)), f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5), v4, (uint8_t)v2 ^ 1);
}

void sub_1424f2fb0(struct s_1424f2fb0_0 *a1, uint64_t a2)
{
    float v1, v2, v3;

    if (a1->f0xa0_32 == 0) {
        return;
    }
    v1 = *(float_u *)(a1->f0x1180_64 + 100) - a1->f0x84_f32;
    v2 = f32_max_x86(a1->f0xab4_f32, a1->f0xab8_f32);
    if ((a1->f0x1191_32 & 0x40000002) == 0) {
        v3 = as_f32((uint32_t)sub_14513a0e0(a1));
        a2 = (uint32_t)a2;
    } else {
        v3 = 0.02f;
    }
    if ((!(v1 > f32_max_x86(v2, v3)) | (uint8_t)a2) == 0) {
        sub_141f815f0(a1);
    }
    a1->f0x88_f32 = f32_max_x86(0.0f, a1->f0x88_f32 - v1);
    return;
}

void sub_1424f3060(struct s_1424f3060_0 *a1, struct s_1424f3060_1 *a2)
{
    struct s_1424f3060_32 *r13;
    uint128_t xmm7;
    uint32_t v1, v4, v9, v13, v15, v33, v34, v41, v42, v47, v48, v58, v59, v67, v68, v70, v72, v76, v77,
        v84, v85, v92, v136, v141, v145, v157;
    uint64_t v2, v11, v14, v16, v21, v39, v43, v45, v49, v51, v56, v60, v62, v65, v69, v73, v82, v90,
        v93, v105, v116, v140, v143, v144, v147, v149, v167, v174, v176, v179, v180, v183, v184, v185,
        v186, v187;
    uint16_t v3, v52, v63, v75, v103, v104;
    void *v5, *v6, *v7, *v10, *v17, *v19, *v89, *v91, *v137, *v138, *v142, *v146, *v161;
    struct s_1402c4ea0_0 *v8;
    struct s_1402c4ea0_0 *v12;
    uint128_t v18, v20, v25, v26, v27, v28, v35, v37, v88, v94, v95, v96, v97, v99, v100, v101, v102,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v154, v155, v162,
        v163, v164, v168, v173, v175, v181, v188;
    struct s_1424f3060_37 *v22;
    uint8_t v23, v30, v31, v32, v36, v54, v148, v150, v151, v152, v153, v156, v177, v178, v182, v193,
        v194, v195;
    bool v24, v139;
    struct s_1424f3060_32 *v29, *v79, *v160, *v172, *v192;
    uint32_t v38, v44, v55, v64, v80, v87, v159, v171, v189, v190;
    struct s_1424f3060_38 *v40;
    struct s_1424f3060_39 *v46;
    struct s_1424f3060_41 *v50;
    struct s_1424f3060_43 *v53;
    struct s_1424f3060_44 *v57;
    struct s_1424f3060_46 *v61;
    struct s_1424f3060_48 *v66;
    struct s_1424f3060_50 *v71;
    struct s_1424f3060_52 *v74;
    struct s_1424f3060_53 *v78, *v86, *v158, *v169;
    struct s_1424f3060_54 *v81;
    struct s_1424f3060_55 *v83;
    struct s_1424f3060_58 *v98;
    float v165, v166;
    struct class_14651ccc0 *v170;
    struct s_1424f3060_62 *v191;
    struct s_1424f3060_64 *v196;
    struct s_1424f3060_63 *v197;
    uint8_t local_328[16];
    uint8_t local_2fd;
    uint8_t local_2fc[4];
    uint8_t local_2f8[4];
    uint8_t local_2f4[4];
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint32_t local_2d4;
    uint64_t local_2d0;
    uint8_t local_2c8[30];
    uint8_t local_2a8[16];
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[9];
    uint8_t local_260[40];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[208];

    v1 = *(uint32_u *)(a1->f0x1160_64 + 156);
    v2 = ((uint64_t)(sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), a1->f0xa70_32)));
    v3 = a1->f0x11ae_16;
    local_2d0 = v2;
    sub_14553f3b0(v1, v3, ((struct s_1402c5990_0 *)(&local_280)));
    sub_14553f3b0(*(uint32_u *)(a1->f0x1160_64 + 156), a1->f0x11b0_16, ((struct s_1402c5990_0 *)(&local_288)));
    sub_1402c5300(local_1c8, ((struct s_14002cd70_0 *)(*(uint64_u *)(a1->f0x1160_64 + 56))));
    v4 = *(uint32_u *)local_1c8;
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v6 = ((char *)(v5)) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(((char *)(v6)) + 8) != (uint16_t)(v4 >> 16)) {
        v7 = NULL;
    } else {
        v7 = *(ptr_u *)v6;
    }
    if (a1->f0x220_32 == 0) {
        v8 = NULL;
    } else {
        v9 = a1->f0x298_32;
        v10 = ((char *)(v5)) + ((uint32_t)(uint16_t)v9 << 4);
        if (*(uint16_u *)(((char *)(v10)) + 8) != (uint16_t)(v9 >> 16)) {
            v8 = NULL;
        } else {
            v8 = ((struct s_14002cd70_0 *)(*(ptr_u *)v10));
        }
    }
    if (a1->f0xa0_32 == 0) {
        v11 = (uint64_t)v5;
        v12 = NULL;
    } else {
        v13 = a1->f0x118_32;
        v11 = (uint64_t)v5 + ((uint32_t)(uint16_t)v13 << 4);
        if (*(uint16_u *)(v11 + 8) != (uint16_t)(v13 >> 16)) {
            v11 = (uint64_t)v5;
            v12 = NULL;
        } else {
            v12 = ((struct s_14002cd70_0 *)(*(ptr_u *)v11));
        }
    }
    if (v8 == NULL) {
        *(uint32_u *)local_2fc = 0;
    } else {
        if (v7 == v8) {
            v11 = (v11 & 0xffffffffffffff00) | 1;
        } else {
            v14 = sub_1402c4ea0(v8);
            v11 = (v14 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v7 == v14);
        }
        *(uint32_u *)local_2fc = v11;
    }
    if (v12 == NULL) {
        *(uint32_u *)local_2f4 = 0;
    } else {
        if (v7 == v12) {
            v15 = (v11 & 0xffffffffffffff00) | 1;
        } else {
            v16 = sub_1402c4ea0(v12);
            v15 = (v16 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v7 == v16);
        }
        *(uint32_u *)local_2f4 = v15;
    }
    sub_144e43930(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32))), ((struct s_14016a100_0 *)(&local_1d0)));
    v17 = *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
    v18 = VCALL(v17, 7)(v17, local_1d0, 0, 0, 0);
    sub_144e43930(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32))), ((struct s_14016a100_0 *)(&local_1d8)));
    v19 = *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
    v20 = VCALL(v19, 7)(v19, local_1d8, 0, 0, 0);
    v21 = (int32_t)a2->f0x4_32;
    *(uint32_u *)local_2f8 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    v22 = ((struct s_14019bd50_35 *)(*(ptr_u *)(((char *)((void *)a2)) + (v21 << 3) + 32)));
    v23 = v22->f0x155_8;
    if (!(as_f32((uint32_t)v18) > as_f32((uint32_t)v20)) && v23 == 12) {
        v24 = f32_unordered(as_f32((uint32_t)v18), as_f32((uint32_t)v20));
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v18), as_f32((uint32_t)v20)) || v24), 0)) {
            *(uint32_u *)local_2f8 = 0;
        } else {
            v25 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32) + 112)), 0, 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(((char *)((void *)v22)) + 112)), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            *(uint32_u *)local_2f8 = ((uint64_t)v22 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))));
        }
    }
    sub_145464ab0(a2);
    v29 = (struct s_1424f3060_32 *)a2->f0x30_64;
    if (v29 == NULL) {
        v30 = 0;
        v31 = 0;
        v32 = 0;
    } else {
        local_2d4 = 0x3f800000;
        if (__builtin_expect(!!(v23 == 12), 0)) {
            local_2d4 = 0;
        }
        v33 = *(uint32_u *)local_2fc;
        local_2f0 = 0;
        local_2e8 = 0;
        local_2e0 = 0;
        *(uint32_u *)local_2fc = ((uint64_t)v33 & 0xffffffffffffff00) | (uint8_t)~(uint8_t)v33;
        v34 = *(uint32_u *)local_2f8;
        v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint32_u *)local_2f8 = ((uint64_t)v34 & 0xffffffffffffff00) | ((uint8_t)v34 ^ 1);
        *(uint128_t *)&local_260[24] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35);
        v36 = v23;
        v37 = v_eq32x4(xmm7, xmm7);
        for (;;) {
            v38 = a2->f0x0_32;
            v39 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v38 << 3) + 32))), *(uint16_u *)(((char *)((void *)v29)) + ((uint64_t)(uint32_t)v38 << 1) + 40));
            v40 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
            if (v40 == NULL) {
                v41 = 0;
            } else {
                v42 = v40->f0x10_32;
                v41 = v42 + (v42 == 0);
            }
            v43 = v41 | ((uint64_t)(uint16_t)v39 << 32);
            if (__builtin_expect(!!((local_280 & 0xffffffffffff) != v43), 1)) {
                if ((local_288 & 0xffffffffffff) != v43) goto L_b163;
            }
            v44 = a2->f0x4_32;
            v45 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v44 << 3) + 32))), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v44 << 1) + 40));
            v46 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
            if (v46 == NULL) {
                v47 = 0;
            } else {
                v48 = v46->f0x10_32;
                v47 = v48 + (v48 == 0);
            }
            v49 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v47 << 4);
            if (*(uint16_u *)(v49 + 8) == (uint16_t)(v47 >> 16)) {
                v50 = ((struct s_1424f3060_41 *)(*(ptr_u *)v49));
                if (v50 != NULL) {
                    v51 = v50->f0xf8_64;
                    if ((uint16_t)v45 != 0xfffe) {
                        r13 = ((struct s_1424f3060_32 *)(*(ptr_u *)(v50->f0x8_64 + 32)));
                        if (r13->f0x10_8 == 6) {
                            if (r13->f0x88_64 != 0) {
                                v52 = (uint16_t)sub_1403dc2f0(v50, (uint16_t)v45);
                                if (v52 == 0xffff) goto L_b48;
                                v51 = v51 & *(uint64_u *)(r13->f0x88_64 + ((uint32_t)v52 << 4));
                            }
                        }
                    }
                    if ((v51 >> 19) & 1) goto L_b163;
                }
            }
        L_b48:
            v53 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
            v54 = v53->f0x156_8;
            local_2fd = v53->f0x155_8;
            if (v54 == 2) {
                *(uint64_u *)local_1c8 = 0;
                *(uint64_u *)&local_1c8[8] = 0xffffffff00000000;
                *(uint16_u *)&local_1c8[16] = 1;
                sub_140441670(v53, 0xffffffff00000000, ((struct s_140004330_32 *)(local_1c8)));
            }
            if ((int32_t)a2->f0x8_32 < (int32_t)a2->f0xc_32) {
                do {
                    v55 = a2->f0x4_32;
                    v56 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v55 << 3) + 32))), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v55 << 1) + 40));
                    v57 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                    if (v57 == NULL) {
                        v58 = 0;
                    } else {
                        v59 = v57->f0x10_32;
                        v58 = v59 + (v59 == 0);
                    }
                    v60 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v58 << 4);
                    if (__builtin_expect(!!(*(uint16_u *)(v60 + 8) == (uint16_t)(v58 >> 16)), 1)) {
                        v61 = ((struct s_1424f3060_46 *)(*(ptr_u *)v60));
                        if (v61 != NULL) {
                            v62 = v61->f0xf8_64;
                            if ((uint16_t)v56 != 0xfffe) {
                                r13 = ((struct s_1424f3060_32 *)(*(ptr_u *)(v61->f0x8_64 + 32)));
                                if (r13->f0x10_8 == 6) {
                                    if (r13->f0x88_64 != 0) {
                                        v63 = (uint16_t)sub_1403dc2f0(v61, (uint16_t)v56);
                                        if (v63 == 0xffff) goto L_b62;
                                        v62 = v62 & *(uint64_u *)(r13->f0x88_64 + ((uint32_t)v63 << 4));
                                    }
                                }
                            }
                            if (__builtin_expect(!!(((uint8_t)v62 & 4) != 0), 0)) {
                                r13 = (struct s_1424f3060_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | 1);
                                goto L_b74;
                            }
                        }
                    }
                L_b62:
                    v64 = a2->f0x4_32;
                    v65 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v64 << 3) + 32))), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v64 << 1) + 40));
                    v66 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                    if (v66 == NULL) {
                        v67 = 0;
                    } else {
                        v68 = v66->f0x10_32;
                        v67 = v68 + (v68 == 0);
                    }
                    v69 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v67 << 4);
                    if (*(uint16_u *)(v69 + 8) != (uint16_t)(v67 >> 16)) {
                        v70 = 0;
                        r13 = (struct s_1424f3060_32 *)(uint64_t)((v70 & 0x20) >> 5);
                    } else {
                        v71 = ((struct s_1424f3060_50 *)(*(ptr_u *)v69));
                        if (v71 == NULL) {
                            v72 = 0;
                            r13 = (struct s_1424f3060_32 *)(uint64_t)((v72 & 0x20) >> 5);
                        } else {
                            v73 = v71->f0xf8_64;
                            if ((uint16_t)v65 == 0xfffe) {
                                r13 = (struct s_1424f3060_32 *)(uint64_t)(((uint32_t)v73 & 0x20) >> 5);
                            } else {
                                v74 = ((struct s_14012c050_35 *)(*(ptr_u *)(v71->f0x8_64 + 32)));
                                if (v74->f0x10_8 != 6) {
                                    r13 = (struct s_1424f3060_32 *)(uint64_t)(((uint32_t)v73 & 0x20) >> 5);
                                } else if (v74->f0x88_64 == 0) {
                                    r13 = (struct s_1424f3060_32 *)(uint64_t)(((uint32_t)v73 & 0x20) >> 5);
                                } else {
                                    v75 = (uint16_t)sub_1403dc2f0(v71, (uint16_t)v65);
                                    if (v75 == 0xffff) {
                                        v76 = 0;
                                        r13 = (struct s_1424f3060_32 *)(uint64_t)((v76 & 0x20) >> 5);
                                    } else {
                                        v77 = v73 & *(uint64_u *)(v74->f0x88_64 + ((uint32_t)v75 << 4));
                                        r13 = (struct s_1424f3060_32 *)(uint64_t)((v77 & 0x20) >> 5);
                                    }
                                }
                            }
                        }
                    }
                L_b74:
                    v78 = (struct s_1424f3060_53 *)a2->f0x38_64;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v78)) + 64))) & 7) != 0) {
                        sub_14506f020(((struct s_14506f020_0 *)(local_1c8)));
                        v79 = (struct s_1424f3060_32 *)a2->f0x30_64;
                        v80 = a2->f0x4_32;
                        if (__builtin_expect(!!(lshr32(v79->f0x8c_32, (uint32_t)(v80 != 0)) & 1), 0)) {
                            v81 = (struct s_1424f3060_54 *)(((uint64_t)v78 & 0xffffffffffff0000) | 0xffff);
                        } else {
                            v81 = (struct s_1424f3060_54 *)(uint64_t)*(uint16_u *)(((char *)((void *)v78)) + ((int64_t)v80 << 1) + 240);
                        }
                        v82 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v80 << 3) + 32))), *(uint16_u *)(((char *)((void *)v79)) + ((uint64_t)(uint32_t)v80 << 1) + 40));
                        v83 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                        if (v83 == NULL) {
                            v84 = 0;
                        } else {
                            v85 = v83->f0x10_32;
                            v84 = v85 + (v85 == 0);
                        }
                        v86 = (struct s_1424f3060_53 *)a2->f0x38_64;
                        v87 = a2->f0x0_32;
                        *(uint32_u *)&local_1c8[200] = v86->f0xc_32;
                        *(uint32_u *)&local_1c8[204] = 0;
                        *(uint64_u *)local_1c8 = v84 | (((uint64_t)(uint16_t)v82 << 32) | ((uint64_t)(uint16_t)(uint64_t)v81 << 48));
                        v88 = *(uint128_t *)(((char *)((void *)v86)) + 64);
                        if (v87 != 0) {
                            v88 = v88 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        *(uint128_t *)&local_1c8[96] = v88;
                        v89 = ((char *)((void *)v86)) + ((int64_t)v87 << 4);
                        v90 = 1 - v87;
                        *(uint128_t *)&local_1c8[112] = *(uint128_t *)v89;
                        v91 = ((char *)((void *)v86)) + (v90 << 4);
                        *(uint128_t *)&local_1c8[144] = *(uint128_t *)v91;
                        *(uint128_t *)&local_1c8[160] = *(uint128_t *)(((char *)(v89)) + 32);
                        *(uint128_t *)&local_1c8[176] = *(uint128_t *)(((char *)(v91)) + 32);
                        *(uint64_u *)&local_1c8[192] = *(uint64_u *)(((char *)((void *)v86)) + (v90 << 3) + 192);
                        sub_14553f3b0(*(uint32_u *)(a1->f0x1160_64 + 156), a1->f0x11ae_16, ((struct s_1402c5990_0 *)(local_2c8)));
                        v92 = *(uint32_u *)local_2c8;
                        v93 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v92 << 4);
                        if (__builtin_expect(!!(*(uint16_u *)(v93 + 8) != (uint16_t)(v92 >> 16)), 0)) {
                            v94 = 0;
                            v95 = 0x3f800000;
                            v96 = 0x3f80000000000000;
                            v97 = u128(0x3f800000, 0x0);
                        } else {
                            v81 = ((struct s_1424f3060_54 *)(*(ptr_u *)v93));
                            if (v81 == NULL) {
                                v94 = 0;
                                v95 = 0x3f800000;
                                v96 = 0x3f80000000000000;
                                v97 = u128(0x3f800000, 0x0);
                            } else {
                                v98 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v81->f0x8_64 + 32)));
                                if (v98 == NULL) {
                                    v99 = 0x3f800000;
                                    v100 = 0x3f80000000000000;
                                    v101 = u128(0x3f800000, 0x0);
                                    v102 = 0;
                                } else if (v98->f0x10_8 != 6) {
                                    v99 = 0x3f800000;
                                    v100 = 0x3f80000000000000;
                                    v101 = u128(0x3f800000, 0x0);
                                    v102 = 0;
                                } else {
                                    v103 = *(uint16_u *)&local_2c8[4];
                                    if (v103 == 0xfffe) {
                                        v99 = 0x3f800000;
                                        v100 = 0x3f80000000000000;
                                        v101 = u128(0x3f800000, 0x0);
                                        v102 = 0;
                                    } else {
                                        v104 = (uint16_t)sub_1403dc2f0(v81, v103);
                                        if (v104 == 0xffff) {
                                            v99 = 0x3f800000;
                                            v100 = 0x3f80000000000000;
                                            v101 = u128(0x3f800000, 0x0);
                                            v102 = 0;
                                        } else if (v104 >= v98->f0x9a_16) {
                                            v99 = 0x3f800000;
                                            v100 = 0x3f80000000000000;
                                            v101 = u128(0x3f800000, 0x0);
                                            v102 = 0;
                                        } else {
                                            v105 = v98->f0x78_64 + ((uint32_t)v104 << 6);
                                            v99 = *(uint128_t *)v105;
                                            v100 = *(uint128_t *)(v105 + 16);
                                            v101 = *(uint128_t *)(v105 + 32);
                                            v102 = *(uint128_t *)(v105 + 48);
                                        }
                                    }
                                }
                                v106 = *(uint128_t *)(((char *)((void *)v81)) + 128);
                                v107 = *(uint128_t *)&local_260[24];
                                v108 = *(uint128_t *)(((char *)((void *)v81)) + 80);
                                v109 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                                v111 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v112 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                                v113 = v_fmuladd32x4(v_shuffle64x2(v111, v111, 1, 3), 0x4200000042000000, v106);
                                v114 = rsqrtps(v112);
                                v115 = v_fround_rtz32x4(v_fmul32x4(v107, v113));
                                v116 = v_truncsats32to16x4(v_ftosi_rtz32x4(v115));
                                v117 = ((uint128_t)v116 << 64) | v116;
                                v118 = v_shuffle32x4(v_shuffle32x4(v113, v_fmuladd32x4(v_fneg32x4(v115), u128(0x4200000042000000, 0x4200000042000000), v113), 4, 5, 2, 3), v117, 0, 1, 2, 4);
                                v119 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v81)) + 96), 4, 5, 6, 3);
                                v120 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v112) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v112);
                                v121 = rcpps(v120);
                                v122 = v_select32x4(v_fcmp_oeq32x4(v120, v120 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v120, v121, u128(0xbf800000bf800000, 0xbf800000bf800000))), v121, v121));
                                v123 = v_fmul32x4(v122, v99);
                                v124 = v_fmul32x4(v122, v100);
                                v125 = v_fmul32x4(v122, v101);
                                v126 = (uint32_t)v123;
                                v127 = (uint32_t)v124;
                                v128 = (uint32_t)v125;
                                v129 = (uint32_t)v102;
                                v130 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v81)) + 112), 4, 5, 6, 3);
                                v131 = v_fmuladd32x4(v130, v_shuffle32x4(v102, v102, 2, 2, 2, 2), v_fmuladd32x4(v119, v_shuffle32x4(v102, v102, 1, 1, 1, 1), v_fmuladd32x4(v108, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v118)));
                                v132 = v_shuffle32x4(v131, v117, 0, 1, 2, 4);
                                v133 = v_fround_rtz32x4(v_fmul32x4(v107, v132));
                                v134 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v133));
                                v94 = v_shuffle32x4(v_shuffle32x4(v131, v_fmuladd32x4(v_fneg32x4(v133), u128(0x4200000042000000, 0x4200000042000000), v132), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v118), 0, 1, 2, 7);
                                v95 = v_fmuladd32x4(v130, v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_fmuladd32x4(v119, v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v108)));
                                v96 = v_shuffle32x4(v_fmuladd32x4(v130, v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_fmuladd32x4(v119, v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v108))), 0, 0, 1, 2, 7);
                                v97 = v_shuffle32x4(v_fmuladd32x4(v130, v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fmuladd32x4(v119, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v108))), 0, 0, 1, 2, 7);
                                v37 = v_eq32x4(v102, v102);
                            }
                        }
                        *(uint64_u *)local_2c8 = 0;
                        *(uint64_u *)&local_2c8[8] = 0xbf80000000000000;
                        *(uint128_t *)&local_1c8[16] = v95;
                        *(uint128_t *)&local_1c8[32] = v96;
                        *(uint128_t *)&local_1c8[48] = v97;
                        *(uint64_u *)&local_2c8[21] = 0;
                        *(uint64_u *)&local_2c8[16] = 0;
                        v135 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint8_t *)&local_2c8[29] = (*(uint8_t *)&local_2c8[29] & 0xc0) | 0x20;
                        *(uint128_t *)&local_1c8[64] = v_fmuladd32x4(v_shuffle64x2(v135, v135, 1, 3), 0x4200000042000000, v94);
                        sub_145275e40(a1->f0x2b4_32, a1->f0x90c_32, ((struct s_1424f2790_1 *)(local_1c8)));
                        sub_145275b30(a1, local_1c8, a1->f0x204_32, ((struct s_145275b30_3 *)(local_2c8)));
                        sub_145276fc0(a1, ((struct s_1424f2790_1 *)(local_1c8)), ((uint64_t)(local_2c8)));
                        sub_1424f2790(a1, ((struct s_1424f2790_1 *)(local_1c8)), ((struct s_1424f2790_2 *)(local_2c8)));
                        v136 = *(uint32_u *)local_1c8;
                        v137 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v138 = ((char *)(v137)) + ((uint32_t)(uint16_t)v136 << 4);
                        v139 = *(uint16_u *)(((char *)(v138)) + 8) != (uint16_t)(v136 >> 16);
                        if (v139) {
                            v140 = 0;
                        } else {
                            v140 = *(uint64_u *)v138;
                        }
                        v141 = a1->f0x298_32;
                        v142 = ((char *)(v137)) + ((uint32_t)(uint16_t)v141 << 4);
                        if (*(uint16_u *)(((char *)(v142)) + 8) != (uint16_t)(v141 >> 16)) {
                            v143 = 0;
                        } else {
                            v143 = *(uint64_u *)v142;
                        }
                        if (v140 == v143) {
                            if ((*(uint8_t *)local_2fc & (a1->f0x290_64 != 0)) != 0) goto L_b111;
                        }
                        if (v139) {
                            v144 = 0;
                        } else {
                            v144 = *(uint64_u *)v138;
                        }
                        v145 = a1->f0x118_32;
                        v146 = ((char *)(v137)) + ((uint32_t)(uint16_t)v145 << 4);
                        if (*(uint16_u *)(((char *)(v146)) + 8) != (uint16_t)(v145 >> 16)) {
                            v147 = 0;
                        } else {
                            v147 = *(uint64_u *)v146;
                        }
                        if (__builtin_expect(!!(v144 == v147), 1)) {
                            if (((a1->f0x110_64 == 0) | *(uint8_t *)local_2f4) == 0) goto L_b111;
                        }
                        v148 = 0;
                        goto L_b117;
                    L_b111:
                        sub_144fb1ad0(((struct s_1406a2840_0 *)(local_2a8)), a1->f0x298_64);
                        sub_144fb1ad0(((struct s_1406a2840_0 *)(local_260)), a1->f0x118_64);
                        sub_144fb1ad0(((struct s_1406a2840_0 *)(local_278)), *(uint64_u *)local_1c8);
                        v149 = *(uint64_u *)local_278;
                        v150 = *(uint8_t *)&local_278[8];
                        if (*(uint64_u *)local_2a8 != v149 || *(uint8_t *)&local_2a8[8] != v150) {
                            if (*(uint64_u *)local_260 != v149 || *(uint8_t *)&local_260[8] != v150) {
                                v148 = 0;
                            } else {
                                v148 = 1;
                            }
                        } else {
                            v148 = 1;
                        }
                        sub_1406a2840(((struct s_1406a2840_0 *)(local_278)));
                        sub_1406a2840(((struct s_1406a2840_0 *)(local_260)));
                        sub_1406a2840(((struct s_1406a2840_0 *)(local_2a8)));
                    L_b117:
                        v151 = *(uint8_t *)&local_2c8[28];
                        if ((v151 & 2) != 0 && ((*(uint8_t *)&local_2c8[29] & 1) == 0 || v148 == 0)) {
                            r13 = (struct s_1424f3060_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)r13 ^ 1));
                        } else {
                            r13 = NULL;
                        }
                        v152 = (v148 ^ 1) & ((int8_t)v151 < 0);
                        v153 = v152;
                        if (a1->f0x390_32 != 0 || a1->f0x470_32 != 0 || a1->f0x550_32 != 0 || a1->f0x630_32 != 0 || a1->f0x710_32 != 0) {
                            v153 = v152 | (uint8_t)sub_14555f870(a1, ((struct s_14555f870_1 *)(local_1c8)));
                        }
                        if (local_2d0 != 0 && (*(uint8_t *)&local_2c8[29] & 1) == 0) {
                            if (__builtin_expect(!!(*(int32_u *)&g_14764115c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                sub_1455db8cc(&g_14764115c);
                                if (*(uint32_u *)&g_14764115c == -1) {
                                    *(uint32_u *)&g_147641158 = 0x3f3504f3;
                                    sub_1455db934(&g_14764115c);
                                }
                            }
                            v154 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_1c8[96], *(uint128_u *)(local_2d0 + 176)), 0, 0, 1, 2, 7);
                            v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                            v156 = !(as_f32(*(uint32_u *)&g_147641158 ^ 0x80000000) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7))));
                            r13 = (struct s_1424f3060_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)r13 & v156));
                            v153 = v153 & v156;
                        }
                        if ((uint8_t)(uint64_t)r13 != 0 || v153 != 0) {
                            if (local_2fd == 13) {
                                v157 = 0x3f800000;
                            } else {
                                if (a1->f0xa0_32 != 0) {
                                    v157 = 0;
                                } else {
                                    v157 = local_2d4;
                                }
                                if (__builtin_expect(!!(local_2fd == 9), 0)) {
                                    v157 = 0;
                                }
                            }
                            v158 = (struct s_1424f3060_53 *)a2->f0x38_64;
                            v158->f0x2c_32 = v157;
                            v158->f0x3c_32 = 0;
                            if ((v151 & 8) != 0) {
                                v160 = (struct s_1424f3060_32 *)a2->f0x30_64;
                                v159 = a2->f0x0_32;
                                *(uint32_u *)(((char *)((void *)v160)) + ((int64_t)v159 << 2) + 48) = 0x3d4ccccd;
                                *(uint32_u *)(((char *)((void *)v160)) + ((int64_t)(1 - v159) << 2) + 48) = 0x3f800000;
                                v160->f0x40_8 = 1;
                                v158->f0xe4_64 = 0x4120000042c80000;
                                v158->f0xec_32 = 0x7f7fffff;
                            }
                            if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                sub_1455db8cc(&g_14a01fe48);
                                if (*(uint32_u *)&g_14a01fe48 == -1) {
                                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                    sub_1455db934(&g_14a01fe48);
                                }
                            }
                            v161 = (void *)a1->f0x1188_64;
                            if (v161 == NULL) {
                                v161 = *(ptr_u *)&g_14a01fe40;
                            }
                            v162 = *(uint128_t *)(((char *)(v161)) + 80);
                            v163 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
                            v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                            v165 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7)));
                            v166 = as_f32(rsqrtss(as_u32(v165)));
                            if (((0.1f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v165) & as_u32(f32_fma(f32_fma(v166 * v166 * v165, -0.5f, 0.5f), v166, v166) * v165))) | *(uint8_t *)local_2f8) == 0 && local_2fd != 9 && a1->f0xa0_32 != 0) {
                                v167 = (int32_t)a2->f0x0_32;
                                v168 = *(uint128_u *)(((char *)((void *)a2)) + 40);
                                v169 = (struct s_1424f3060_53 *)a2->f0x38_64;
                                v170 = (struct class_14651ccc0 *)a2->f0x20_64;
                                *(uint128_t *)local_2a8 = *(uint128_t *)(*(uint64_u *)(((char *)((void *)a2)) + (v167 << 3) + 32) + 112);
                                *(uint128_u *)local_328 = v168;
                                sub_1418f11d0(((struct s_1401936f0_33 *)(v169)), ((struct s_140005a50_0 *)(local_2a8)), v167, v170, *(uint64_u *)local_328, *(uint64_u *)&local_328[8], 0x3f800000, 0x3f800000);
                            }
                            if ((*(uint8_t *)&local_2c8[29] & 1) == 0) {
                                a1->f0xad9_8 = 1;
                            }
                        } else if ((a1->f0x119b_8 & 4) == 0) goto L_b75;
                        if ((v151 & 0x10) != 0) {
                            v172 = (struct s_1424f3060_32 *)a2->f0x30_64;
                            v171 = a2->f0x0_32;
                            v172->f0x40_8 = 0;
                            *(uint32_u *)(((char *)((void *)v172)) + ((int64_t)v171 << 2) + 48) = 0;
                            *(uint32_u *)(((char *)((void *)v172)) + ((int64_t)(1 - v171) << 2) + 48) = 0x3f800000;
                        }
                        v173 = *(uint128_t *)(((char *)((void *)a1)) + 4656);
                        local_1f8 = *(uint128_t *)&local_1c8[96];
                        local_1e8 = v173;
                        v174 = sub_140443830(&local_1e8, &local_1f8);
                        v175 = *(uint128_t *)(((char *)((void *)a1)) + 896);
                        v176 = a1->f0x118_64;
                        v177 = (v151 >> 2) & 1;
                        v178 = (a1->f0x9c_8 & 4) >> 2;
                        local_218 = *(uint128_t *)(((char *)((void *)a1)) + 176);
                        local_208 = v175;
                        v179 = sub_141f80d20(((uint64_t)(&local_208)), &local_218, v176, v178, ((uint64_t)(local_1c8)), v177, (uint8_t)v174);
                        v180 = local_2f0;
                        v181 = *(uint128_t *)(((char *)((void *)a1)) + 2192);
                        v182 = a1->f0x8e1_8;
                        v183 = a1->f0x800_64;
                        local_2f0 = (v180 & 0xffffffffffffff00) | ((uint8_t)v180 | (uint8_t)v179);
                        v184 = local_2e8;
                        local_2e8 = (v184 & 0xffffffffffffff00) | ((uint8_t)v184 | (uint8_t)v179);
                        local_238 = v181;
                        local_228 = v175;
                        v185 = sub_141f80d20(((uint64_t)(&local_228)), &local_238, v183, v182, ((uint64_t)(local_1c8)), v177, (uint8_t)v174);
                        v186 = local_2e0;
                        v187 = a2->f0x8_64;
                        local_2e0 = (v186 & 0xffffffffffffff00) | ((uint8_t)v186 | (uint8_t)v185);
                        v188 = v187;
                        v189 = v187 >> 32;
                        goto L_b155;
                    }
                L_b75:
                    sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                    v188 = v_add32x4((uint128_t)a2->f0x8_64, v37);
                    a2->f0xc_32 = (uint32_t)(v188 >> 32);
                    a2->f0x38_64 = 0;
                    v189 = (uint32_t)(v188 >> 32);
                L_b155:
                    v190 = (uint32_t)v188 + 1;
                    a2->f0x8_32 = v190;
                    if (v190 < v189) {
                        r13 = (struct s_1424f3060_32 *)a2->f0x30_64;
                        v191 = (struct s_1424f3060_62 *)sub_145165400();
                        a2->f0x38_64 = *(uint16_u *)(((char *)((void *)r13)) + ((int64_t)v190 << 1) + 112) * v191->f0x14_32 + v191->f0x8_64;
                    }
                } while (v190 < v189);
                v36 = v190;
            }
        L_b163:
            v192 = (struct s_1424f3060_32 *)a2->f0x30_64;
            if (v192 == NULL) break;
            v29 = (struct s_1424f3060_32 *)v192->f0x20_64;
            a2->f0x30_64 = (uint64_t)v29;
            if (v29 == NULL) break;
            a2->f0x8_32 = 0;
            v193 = v29->f0x8b_8;
            a2->f0xc_32 = v193;
            if (v193 == 0) {
                v29 = (struct s_1424f3060_32 *)v29->f0x20_64;
                if (__builtin_expect(!!((a2->f0x10_8 & 1) == 0), 0)) {
                    for (;;) {
                        if (v29 == NULL) goto L_1424f420a;
                        v194 = v29->f0x8b_8;
                        v36 = v194;
                        if (v194 != 0) break;
                        v29 = (struct s_1424f3060_32 *)v29->f0x20_64;
                    }
                } else {
                    for (;;) {
                        if (v29 == NULL) goto L_1424f420a;
                        v195 = v29->f0x8b_8;
                        v36 = v195;
                        if (v195 != 0 && v29->f0x4c_8 != 1) break;
                        v29 = (struct s_1424f3060_32 *)v29->f0x20_64;
                    }
                }
                v196 = (struct s_1424f3060_64 *)sub_145165400();
                a2->f0x38_64 = v29->f0x70_16 * v196->f0x14_32 + v196->f0x8_64;
                a2->f0xc_32 = v36;
                a2->f0x30_64 = (uint64_t)v29;
            } else {
                v197 = (struct s_1424f3060_63 *)sub_145165400();
                a2->f0x38_64 = v29->f0x70_16 * v197->f0x14_32 + v197->f0x8_64;
            }
        }
        v30 = local_2f0;
        v31 = local_2e8;
        v32 = local_2e0;
    }
    sub_1424ea250(((struct s_1402c2770_0 *)(a1)), v30 & 1, v31 & 1, v32 & 1);
    return;
L_1424f420a:
    a2->f0x8_32 = v193;
    a2->f0x30_64 = 0;
    v30 = local_2f0;
    v31 = local_2e8;
    v32 = local_2e0;
    sub_1424ea250(((struct s_1402c2770_0 *)(a1)), v30 & 1, v31 & 1, v32 & 1);
    return;
}

void sub_1424f42b0(struct s_1424f42b0_0 *a1, uint128_t a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10;
    uint64_t v6;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];

    if (!(as_f32((uint32_t)a2) >= 0.0f)) {
        a2 = *(uint32_u *)(a1->f0x1180_64 + 96);
    }
    v1 = (void *)a1->f0x1160_64;
    v2 = *(uint128_t *)(((char *)(v1)) + 64);
    v3 = *(uint128_t *)(((char *)(v1)) + 80);
    v4 = *(uint128_t *)(((char *)(v1)) + 96);
    v5 = *(uint128_t *)(((char *)(v1)) + 112);
    v6 = sub_144fbcfc0(a1->f0xa0_32, ((struct s_1400016d0_33 *)(a1->f0x110_64)), 0);
    if (as_f32((uint32_t)a2) > 0.0f || (uint8_t)v6 != 0) {
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_14518e030(((struct s_14002cd70_0 *)(a1)), local_88, a2);
        v8 = *(uint32_u *)local_88;
        v9 = *(uint32_u *)&local_88[4];
        v10 = *(uint32_u *)&local_88[8];
        local_98 = v4;
        local_a8 = v_fmuladd32x4(v4, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3, v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v2, v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5))));
        sub_141f81290(a1, a2, &local_a8, &local_98, 0xffffffff00000000, 1);
        return;
    }
    sub_14506ee30(a1); return;
}

void sub_1424f4450(struct s_1424f4450_0 *a1, uint32_t a2)
{
    struct s_1424f4450_33 *v1, *v34, *v62;
    struct s_1424f4450_34 *v2;
    struct class_14667b090 *v3;
    void *v4, *v37, *v45, *v51;
    uint128_t v5, v8, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v30, v31, v32, v33, v35, v36, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v50,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    float v6, v7, v9;
    struct s_1424f4450_35 *v12;
    struct s_1424f4450_36 *v28;
    int32_t v29;
    uint64_t v63, v64, v65;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = (struct s_1424f4450_33 *)a1->f0x0_64;
    v2 = (struct s_1424f4450_34 *)a1->f0x8_64;
    v3 = (struct class_14667b090 *)((v1->f0x28_64 + 15) & 0xfffffffffffffff0);
    v4 = ((char *)((void *)v3)) + 112;
    if ((uint64_t)v4 > v1->f0x38_64) {
        v3 = NULL;
    } else {
        v1->f0x28_64 = (uint64_t)v4;
        if (v3 != NULL) {
            *(uint64_u *)local_118 = 0x3f8000003f800000;
            *(uint64_u *)&local_118[8] = 0x3f8000003f800000;
            ((struct class_14667b090 *)(v3))->ctor(local_118);
        }
    }
    v5 = sub_14518e0c0(v2);
    v6 = *(float_u *)a1->f0x18_64 - *(float_u *)a1->f0x20_64;
    v7 = as_f32((uint32_t)v5) + 0.05f;
    v8 = v2->f0x1290_32;
    v9 = v2->f0x1298_f32;
    v10 = (uint128_t)as_u32(v9 * 0.5f);
    v11 = (uint128_t)as_u32(v9 * -0.5f);
    local_128 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v10, v8, 0, 4, 2, 3), insert128(v5, as_u32(v7), 0, 32), 0, 1, 4, 3), v10, 0, 1, 2, 4);
    local_1a8 = u128(0x8000000080000000, 0x8000000080000000);
    local_138 = v_shuffle32x4(insert128(v_shuffle32x4(v11, v8 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint64_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v7 - v6 < 0.05f), 0, 32), v5, (uint128_t)as_u32(v6)), 64, 64), v11, 0, 1, 2, 4);
    sub_14522d6e0(v3, &local_138, &local_128);
    v12 = (struct s_1424f4450_35 *)a1->f0x28_64;
    v13 = v12->f0x18_32;
    v14 = v12->f0x0_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v12->f0x8_32;
    v17 = v12->f0x24_32;
    v18 = v12->f0x4_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v12->f0x10_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v12->f0x14_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v12->f0x20_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v12->f0x28_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = (struct s_1424f4450_36 *)v2->f0x1180_64;
    v29 = v28->f0x6c_32;
    v30 = *(uint128_t *)(((char *)((void *)v28)) + 16);
    local_1c8 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v31 = *(uint128_t *)(((char *)((void *)v2)) + 2464);
    local_1e8 = v15;
    local_1b8 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    local_1d8 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    local_198 = v30;
    local_188 = v31;
    sub_14506e250(&local_188, &local_198, local_118, v29);
    v32 = *(uint128_t *)local_118;
    v33 = v2->f0x904_32;
    v34 = (struct s_1424f4450_33 *)a1->f0x0_64;
    v35 = local_1d8;
    v36 = local_1c8;
    v37 = (void *)v34->f0x10_64;
    v38 = v_fmuladd32x4(v30, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v32);
    v39 = *(uint128_t *)v37;
    v40 = *(uint128_t *)(((char *)(v37)) + 16);
    v41 = (uint32_t)v38;
    v42 = local_1b8;
    v43 = *(uint128_t *)(((char *)(v37)) + 32);
    v44 = v_fmuladd32x4(v43, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)(((char *)(v37)) + 48))));
    *(uint128_t *)local_118 = v_fmuladd32x4(v42, v43, v_fmuladd32x4(v19, v40, v_fmul32x4(v15, v39)));
    *(uint128_t *)&local_118[16] = v_fmuladd32x4(v36, v43, v_fmuladd32x4(v23, v40, v_fmul32x4(v21, v39)));
    *(uint128_t *)&local_118[32] = v_fmuladd32x4(v27, v43, v_fmuladd32x4(v35, v40, v_fmul32x4(v25, v39)));
    *(uint128_t *)&local_118[48] = v44;
    v45 = (void *)v34->f0x18_64;
    v46 = *(uint128_t *)v45;
    v47 = *(uint128_t *)(((char *)(v45)) + 16);
    v48 = *(uint128_t *)(((char *)(v45)) + 32);
    v49 = *(uint128_t *)(((char *)(v45)) + 48);
    *(uint128_t *)local_178 = v_fmuladd32x4(v48, v42, v_fmuladd32x4(v47, v19, v_fmul32x4(v46, local_1e8)));
    *(uint128_t *)&local_178[16] = v_fmuladd32x4(v48, v36, v_fmuladd32x4(v47, v23, v_fmul32x4(v46, v21)));
    *(uint128_t *)&local_178[32] = v_fmuladd32x4(v48, v27, v_fmuladd32x4(v47, v35, v_fmul32x4(v46, v25)));
    if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 == -1) {
            sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
        }
    }
    v50 = (uint32_t)v32;
    v51 = (void *)v2->f0x1188_64;
    if (v51 == NULL) {
        v51 = *(ptr_u *)&g_14a01fe40;
    }
    v52 = *(uint32_u *)&g_14abbef4c;
    v53 = v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), local_1a8 ^ *(uint128_u *)(((char *)(v51)) + 80));
    v54 = (uint32_t)sub_14518e0c0(v2);
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = rsqrtps(v58);
    v60 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58);
    v61 = rcpps(v60);
    *(uint128_t *)&local_178[48] = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v48, v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v47, v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v46, v49))), v_select32x4(v_fcmp_olt32x4(v55, v60), v_fmul32x4(v_fmul32x4(v55, v53), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61)), v53));
    v62 = (struct s_1424f4450_33 *)a1->f0x0_64;
    v63 = *(uint64_u *)a1->f0x40_64;
    v64 = *(uint64_u *)a1->f0x38_64;
    v65 = sub_1455ad5e0((uint8_t)v2->f0x11a0_16, a2);
    sub_144fad5f0(((struct s_144fad5f0_0 *)(v62)), (uint16_t)v65, ((struct s_14002eb40_35 *)(v3)), ((struct s_140118050_0 *)(local_118)), ((uint64_t)(local_178)), v64, v63, 1);
    return;
}

void sub_1424f4950(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 80);
    return;
}

void sub_1424f4960(struct s_1424f4960_0 *a1, struct s_1424f4960_1 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v32, v33, v34, v35;
    bool v3;
    void *v5, *v13, *v19, *v30;
    uint128_t v10, v14, v27, v31;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x20_32;
    v2 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v3 = v1 == 0;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = 0xffffffff;
        v5 = (void *)a1->f0x28_64;
    } else {
        v6 = v1 - 1;
        v7 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v5 = (void *)a1->f0x28_64;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v6;
            v13 = ((char *)(v5)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) == v2) {
                        v4 = v17 | (v12 << 4);
                        goto break_b10;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b10:
    v19 = (void *)a1->f0x18_64;
    v20 = *(uint32_u *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)(((char *)(v5)) + (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3) + 20) << 3)) + 224);
    a2->f0x1c_32 = v20;
    if (v3) {
        v21 = 0xffffffff;
        v22 = *(uint32_u *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)((uint64_t)(v21 >> 4) * 144 + a1->f0x28_64 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3)) + 228);
        a2->f0x20_32 = v22;
        return;
    }
    v23 = v1 - 1;
    v24 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
    v26 = (v25 >> 16) ^ v25;
    v27 = (uint8_t)v26 & 0x7f;
    v28 = v26 >> 7;
    for (;;) {
        v29 = v28 & v23;
        v30 = ((char *)(v5)) + (uint64_t)v29 * 144;
        v31 = *(uint128_t *)v30;
        v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v32 != 0) {
            v33 = (uint16_t)v32;
            do {
                v34 = ctz32(v33);
                if (*(uint32_u *)(((char *)(v30)) + ((uint64_t)v34 << 3) + 16) == v2) {
                    v21 = v34 | (v29 << 4);
                    v22 = *(uint32_u *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)((uint64_t)(v21 >> 4) * 144 + a1->f0x28_64 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3)) + 228);
                    a2->f0x20_32 = v22;
                    return;
                }
                v35 = (v33 - 1) & v33;
                v33 = v35;
            } while (v33 != 0);
        }
        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
            v21 = 0xffffffff;
            break;
        }
        v28 = v29 + 1;
    }
    v22 = *(uint32_u *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)((uint64_t)(v21 >> 4) * 144 + a1->f0x28_64 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3)) + 228);
    a2->f0x20_32 = v22;
    return;
}

void sub_1424f4b30(struct s_1424f4b30_0 *a1, float a2, uint128_t a3, float a4)
{
    struct s_1424f4b30_33 *v1, *v53;
    struct s_1424f4b30_34 *v2;
    uint64_t v3, v4, v7, v9, v10, v11, v22, v30, v58, v61, v93, v98, v108, v113, v114, v118, v123, v124,
        v126, v127, v128, v129, v133, v142, v144, v155, v160, v167;
    struct s_1424f4b30_36 *v5;
    struct s_1424f4b30_38 *v6, *v16;
    uint128_t v8, v12, v13, v14, v15, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v54, v55, v56, v63, v67, v68, v69, v71, v72, v74, v75, v77, v78, v79, v80, v82, v83, v84,
        v85, v86, v88, v89, v90, v92, v103, v110, v111, v112, v139, v140, v143, v147, v148, v149, v150,
        v161, v162, v164;
    uint16_t v21, v95, v97, v99, v101, v135;
    struct s_1424f4b30_40 *v57;
    struct s_1424f4b30_44 *v59;
    uint32_t v60, v91, v134, v137, v156;
    struct s_1424f4b30_46 *v62;
    bool v64, v120;
    void *v65, *v125, *v146;
    struct s_1424f4b30_60 *v66;
    struct s_1424f4b30_61 *v70;
    struct s_1424f4b30_62 *v73;
    struct s_1424f4b30_63 *v76;
    float v81, v87, v145, v151, v152, v153, v163;
    uint8_t v94;
    struct s_1424f4b30_66 *v96;
    struct s_1424f4b30_65 *v100;
    struct s_1424f4b30_68 *v102;
    struct s_1424f4b30_70 *v104;
    struct s_1424f4b30_72 *v105;
    struct s_1424f4b30_73 *v106;
    struct s_1424f4b30_74 *v107;
    struct s_1424f4b30_75 *v109;
    struct s_1424f4b30_77 *v115;
    struct s_1424f4b30_78 *v116;
    int64_t v117;
    struct s_1424f4b30_41 *v119;
    struct s_1424f4b30_42 *v121;
    struct s_1402c5990_1 *v122;
    struct s_1424f4b30_49 *v130;
    struct s_1424f4b30_48 *v131;
    struct s_1424f4b30_51 *v132, *v136;
    struct s_1424f4b30_55 *v138;
    struct s_144e43940_1 *v141;
    struct s_1424f4b30_81 *v154;
    struct s_1424f4b30_59 *v157;
    struct class_146659830 *v158;
    struct class_146714550 *v159;
    struct s_1424f4b30_56 *v165;
    struct s_1424f4b30_57 *v166;
    uint64_t local_388;
    uint32_t local_37c;
    uint8_t local_378[32];
    uint8_t local_358[16];
    uint64_t local_348;
    uint8_t local_340[28];
    uint8_t local_310[32];
    uint64_t local_2f0;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[60];
    uint8_t local_258[232];

    v1 = (struct s_1424f4b30_33 *)a1->f0x110_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1424f4b30_34 *)v1->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x10_32 == 0) {
        return;
    }
    v3 = a1->f0x118_64;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        return;
    }
    v5 = ((struct s_1424f4b30_36 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct s_14056d9a0_40 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
    if (v6 == NULL) {
        return;
    }
    v7 = v3 >> 32;
    local_388 = (uint64_t)a1;
    local_37c = as_u32(a2);
    *(float_u *)&local_378[12] = a4;
    *(uint128_t *)&local_378[16] = a3;
    if ((uint16_t)(v3 >> 32) == 0xfffe || v6->f0x10_8 != 6) {
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    } else {
        v9 = ((uint64_t)(sub_1403dc2f0(v5, v7)));
        a1 = (struct s_1424f4b30_0 *)local_388;
        if (__builtin_expect(!!((uint16_t)v9 == 0xffff || (uint16_t)v9 >= v6->f0x9a_16), 1)) {
            return;
        }
        if (*(uint64_u *)(v6->f0x70_64 + ((uint64_t)(uint16_t)v9 << 3)) == 0) {
            return;
        }
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        v10 = a1->f0x118_64;
        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
        if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
            v12 = 0;
            v13 = 0x3f800000;
            v14 = 0x3f80000000000000;
            v15 = u128(0x3f800000, 0x0);
            goto L_b23;
        }
        v5 = ((struct s_1424f4b30_36 *)(*(ptr_u *)v11));
        if (v5 == NULL) {
            v12 = 0;
            v13 = 0x3f800000;
            v14 = 0x3f80000000000000;
            v15 = u128(0x3f800000, 0x0);
            goto L_b23;
        }
        v7 = v10 >> 32;
    }
    v16 = ((struct s_14056d9a0_40 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
    if (v16 == NULL) {
        v17 = 0x3f800000;
        v18 = 0x3f80000000000000;
        v19 = u128(0x3f800000, 0x0);
        v20 = 0;
    } else if ((uint16_t)v7 == 0xfffe) {
        v17 = 0x3f800000;
        v18 = 0x3f80000000000000;
        v19 = u128(0x3f800000, 0x0);
        v20 = 0;
    } else if (v16->f0x10_8 != 6) {
        v17 = 0x3f800000;
        v18 = 0x3f80000000000000;
        v19 = u128(0x3f800000, 0x0);
        v20 = 0;
    } else {
        v21 = (uint16_t)sub_1403dc2f0(v5, v7);
        if (__builtin_expect(!!(v21 == 0xffff), 0)) {
            v17 = 0x3f800000;
            v18 = 0x3f80000000000000;
            v19 = u128(0x3f800000, 0x0);
            v20 = 0;
            a1 = (struct s_1424f4b30_0 *)local_388;
        } else {
            a1 = (struct s_1424f4b30_0 *)local_388;
            if (__builtin_expect(!!(v21 >= v16->f0x9a_16), 1)) {
                v17 = 0x3f800000;
                v18 = 0x3f80000000000000;
                v19 = u128(0x3f800000, 0x0);
                v20 = 0;
            } else {
                v22 = v16->f0x78_64 + ((uint32_t)v21 << 6);
                v17 = *(uint128_t *)v22;
                v18 = *(uint128_t *)(v22 + 16);
                v19 = *(uint128_t *)(v22 + 32);
                v20 = *(uint128_t *)(v22 + 48);
            }
        }
    }
    v23 = *(uint128_t *)(((char *)((void *)v5)) + 128);
    v24 = *(uint128_t *)(((char *)((void *)v5)) + 80);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v23);
    v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
    v29 = v_fround_rtz32x4(v_fmul32x4(v26, v28));
    v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
    v31 = ((uint128_t)v30 << 64) | v30;
    v32 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v31, 0, 1, 2, 4);
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v5)) + 96), 4, 5, 6, 3);
    v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
    v39 = rcpps(v38);
    v40 = v_select32x4(v_fcmp_oeq32x4(v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39));
    v41 = v_fmul32x4(v17, v40);
    v42 = v_fmul32x4(v18, v40);
    v43 = v_fmul32x4(v19, v40);
    v44 = (uint32_t)v41;
    v45 = (uint32_t)v42;
    v46 = (uint32_t)v43;
    v47 = (uint32_t)v20;
    v48 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v5)) + 112), 4, 5, 6, 3);
    v49 = v_fmuladd32x4(v48, v_shuffle32x4(v20, v20, 2, 2, 2, 2), v_fmuladd32x4(v37, v_shuffle32x4(v20, v20, 1, 1, 1, 1), v_fmuladd32x4(v24, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v33)));
    v50 = v_shuffle32x4(v49, v31, 0, 1, 2, 4);
    v51 = v_fround_rtz32x4(v_fmul32x4(v50, v28));
    v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
    v12 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v33), 0, 1, 2, 7);
    v13 = v_fmuladd32x4(v48, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v24)));
    v14 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
L_b23:
    v53 = (struct s_1424f4b30_33 *)a1->f0x110_64;
    v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v55 = (uint32_t)v8;
    v56 = v_fmuladd32x4(v15, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v12))));
    v57 = (struct s_1424f4b30_40 *)sub_1452cd380(((struct s_1400016d0_33 *)(v53)));
    if (v57 == NULL) {
        v58 = sub_1450bb780(v53->f0x9c_32);
        v59 = (struct s_1424f4b30_44 *)local_388;
        if (v58 == 0) {
            return;
        }
        v60 = v59->f0x118_32;
        v61 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v60 << 4);
        if (*(uint16_u *)(v61 + 8) != (uint16_t)(v60 >> 16)) {
            v62 = NULL;
        } else {
            v62 = ((struct class_146208640 *)(*(ptr_u *)v61));
        }
        v63 = VCALL(v62, 7)(v62, v59->f0x118_64, 1, 0, 0);
        v64 = f32_unordered(as_f32((uint32_t)v63), 3.4028235e38f);
        if (!f32_lessgreater(as_f32((uint32_t)v63), 3.4028235e38f) && !v64) {
            v65 = (void *)v62->f0x8_64;
            v63 = VCALL(v65, 6)(v65);
        }
        v66 = (struct s_1424f4b30_60 *)local_388;
        v67 = local_37c;
        if (__builtin_expect(!!((v66->f0x9c_8 & 8) != 0), 0)) {
            sub_145cae950(v66, local_258, v67);
            v68 = (uint32_t)v63;
            v69 = v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)local_258);
        } else {
            sub_1424f4950(((void *)(v66->f0x1180_64)), local_258);
            v70 = (struct s_1424f4b30_61 *)local_388;
            v71 = *(uint32_u *)&local_378[16];
            v72 = v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)local_258);
            v73 = (struct s_1424f4b30_62 *)v70->f0x110_64;
            if (v73->f0x30_8 == 2) {
                if ((uint8_t)sub_142060490(v73->f0x9c_32, ((struct s_1400016d0_33 *)(v70->f0x1160_64))) == 0) {
                    v70 = (struct s_1424f4b30_61 *)local_388;
                } else {
                    v70 = (struct s_1424f4b30_61 *)local_388;
                    v74 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v76 = (struct s_1424f4b30_63 *)v70->f0x1180_64;
                    v77 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                    v78 = rsqrtps(v77);
                    v79 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78);
                    v80 = v_fmul32x4(v72, v79) & v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v77);
                    v81 = as_f32((uint32_t)*(uint128_t *)&local_378[16]) * *(float_u *)&local_378[12] * (v76->f0x44_f32 + v76->f0x40_f32);
                    v82 = (uint32_t)~(int32_t)-(int32_t)(v81 < 0.0f) & as_u32(f32_min_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v77)), 0, 32) & insert128(v79, as_u32(as_f32((uint32_t)v79) * as_f32((uint32_t)v77)), 0, 32))), v81));
                    v72 = v_fmuladd32x4(v_fneg32x4(v80), v_shuffle32x4(v82, v82, 0, 0, 0, 0), v72);
                    v83 = v_shuffle32x4(v_fmul32x4(v72, v80), 0, 0, 1, 2, 7);
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)))), 0)) {
                        v72 = 0;
                    }
                }
            }
            sub_1424f4950(((char *)((void *)v70)) + 2784, local_258);
            v69 = v_fadd32x4(v72, *(uint128_u *)local_258);
        }
        v85 = v_fcmp_olt32x4(v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v85) & 7) != 0), 1)) {
            v86 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            v87 = 0.0f;
            v69 = 0;
        } else {
            v88 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v86 = rsqrtps(v90);
            v91 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v90)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v86) * as_f32((uint32_t)v86) * as_f32((uint32_t)v90), -0.5f, 0.5f), as_f32((uint32_t)v86), as_f32((uint32_t)v86)) * as_f32((uint32_t)v90)), 0, 32);
            if (!(as_f32((uint32_t)v90) > as_f32((uint32_t)v63) * as_f32((uint32_t)v63) * 25.0f)) {
                v85 = v90;
                v87 = as_f32(v91);
            } else {
                v92 = (uint128_t)as_u32(as_f32((uint32_t)v63) * 5.0f);
                v85 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
                v87 = as_f32(v91);
                v69 = v_fmul32x4(v_fcmp_olt32x4(0, v90) & v_fmul32x4(v86, v69), v85);
                v86 = 0;
            }
        }
        v93 = VCALL(v62, 22)(v62, v85, v86);
        v94 = 1;
        if (__builtin_expect(!!((uint8_t)v93 != 0), 1)) {
            v95 = (uint16_t)sub_140193d70(v62, *(uint64_u *)(local_388 + 280), 1);
            if (v95 == 0xffff) {
                v96 = (struct s_1424f4b30_66 *)local_388;
            } else {
                v97 = *(uint16_u *)(*(uint64_u *)(v62->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v95 * 5) << 4) + 72);
                if (v97 == 0xffff) {
                    v96 = (struct s_1424f4b30_66 *)local_388;
                } else {
                    v96 = (struct s_1424f4b30_66 *)local_388;
                    v98 = (uint32_t)((uint8_t)(*(uint8_t *)(v96->f0x1160_64 + 250) - 7) < 2) << 4;
                    v87 = v87 * as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v98 + v62->f0x0_64 + 1232)))(v62, v97, v98));
                }
            }
            v99 = (uint16_t)sub_140193d70(v62, v96->f0x118_64, 0);
            if (v99 != 0xffff) {
                v100 = (struct s_1424f4b30_65 *)v62->f0x1a8_64;
                v101 = *(uint16_u *)(v100->f0x28_64 + ((uint32_t)((uint64_t)v99 * 5) << 4) + 72);
                if (v101 != 0xffff) {
                    if (__builtin_expect(!!((uint8_t)sub_144e25610(((struct s_14002cd70_38 *)(v62->f0x170_64)), v100, v101) != 0), 1)) {
                        v102 = (struct s_1424f4b30_68 *)local_388;
                        v103 = VCALL(v62, 7)(v62, v102->f0x118_64, 1, 0, 0);
                        v104 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v102->f0x1160_64 + 56)));
                        sub_144e43930(v104, ((struct s_14016a100_0 *)(local_258)));
                        if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v104, 7))(v104, *(uint64_u *)local_258, 1, 0, 0)) * 0.1f > as_f32((uint32_t)v103)) {
                            v94 = 0;
                        }
                    }
                }
            }
        }
        v105 = ((struct s_141f6d7c0_33 *)(*(ptr_u *)(local_388 + 272)));
        v106 = (struct s_1424f4b30_73 *)sub_144fbbe70(v105->f0x9c_32);
        if (v106 != NULL) {
            v94 = (uint8_t)sub_1450879e0(v106->f0x7e_8) == 1 ? 0 : (uint32_t)v94;
        }
        if (v105->f0x30_8 != 2) {
            v107 = (struct s_1424f4b30_74 *)local_388;
        } else {
            v108 = sub_144e72d10(((struct s_14006bfa0_0 *)(v105->f0x20_64)));
            v107 = (struct s_1424f4b30_74 *)local_388;
            if ((uint8_t)v108 != 0 || (uint8_t)(v105->f0xfa_8 - 7) <= 1) {
                v94 = 0;
            }
        }
        v109 = (struct s_1424f4b30_75 *)v107->f0x1160_64;
        if ((uint8_t)(v109->f0xfa_8 - 5) <= 1) {
            sub_144e40a00(((struct class_14653e240 *)(sub_144db7a10(v109->f0x9c_32))), &local_2e8);
            v110 = local_2e8;
            v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
            v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))) > 25.0f)) {
                return;
            }
            v107 = (struct s_1424f4b30_74 *)local_388;
        }
        v113 = v107->f0x118_64;
        v114 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v113 << 4);
        if (*(uint16_u *)(v114 + 8) == (uint16_t)(v113 >> 16)) {
            v115 = ((struct s_14066e510_44 *)(*(ptr_u *)v114));
            if (v115 != NULL && (v115->f0x154_8 & 1) != 0) {
                v116 = (struct s_1424f4b30_78 *)v115->f0x48_64;
                if (v116 != NULL && v116->f0x30_8 == 4) {
                    if ((uint8_t)sub_14159e9d0(v116) != 0) {
                        return;
                    }
                    if ((uint8_t)sub_14159ea30(v116) != 0) {
                        return;
                    }
                    v107 = (struct s_1424f4b30_74 *)local_388;
                }
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v69, 0)) & 7) == 0 || v94 == 0) {
            return;
        }
        *(uint64_u *)local_258 = v113;
        *(ptr_u *)&local_258[8] = v62;
        *(ptr_u *)&local_258[16] = v107;
        *(ptr_u *)local_298 = local_258;
        *(ptr_u *)&local_298[8] = (void *)sub_1424f6760;
        *(uint128_t *)&local_258[32] = v56;
        *(uint64_u *)&local_258[48] = v58;
        *(uint128_t *)&local_258[64] = v69;
        *(ptr_u *)&local_298[16] = (void *)sub_1424f6b80;
        *(float_u *)&local_258[80] = v87;
        *(ptr_u *)&local_298[24] = (void *)sub_140004380;
        v117 = 7;
        v118 = (uint64_t)local_298;
    } else {
        v119 = (struct s_1424f4b30_41 *)sub_1450f21c0(v57->f0x9c_32);
        v120 = v119 == NULL;
        if (v120) {
            *(uint64_u *)local_378 = 0xffffffff00000000;
            v121 = (struct s_1424f4b30_42 *)local_388;
        } else {
            v121 = (struct s_1424f4b30_42 *)local_388;
            v122 = (struct s_1402c5990_1 *)v119->f0x28_64;
            v123 = v121->f0x118_64;
            v124 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v123 << 4);
            if (*(uint16_u *)(v124 + 8) != (uint16_t)(v123 >> 16)) {
                v125 = NULL;
            } else {
                v125 = *(ptr_u *)v124;
            }
            if (v122 == v125) {
                *(uint64_u *)local_378 = v123;
            } else {
                sub_1451986d0(v122, ((struct s_1402c5990_0 *)(local_378)));
                v121 = (struct s_1424f4b30_42 *)local_388;
            }
        }
        v126 = *(uint64_u *)local_378;
        sub_1424f5bd0(((struct s_14002cd70_0 *)(v121)), v57, v126, local_37c);
        v127 = (uint32_t)(uint16_t)v126 << 4;
        v128 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v127;
        if (*(uint16_u *)(v128 + 8) != (uint16_t)(v126 >> 16)) {
            v129 = 0;
            v130 = (struct s_1424f4b30_49 *)local_388;
        } else {
            v131 = ((struct s_1424f4b30_48 *)(*(ptr_u *)v128));
            v130 = (struct s_1424f4b30_49 *)local_388;
            if (v131 == NULL) {
                v129 = 0;
            } else {
                v132 = ((struct s_14010e990_37 *)(*(ptr_u *)(v131->f0x8_64 + 32)));
                if (v132 == NULL) {
                    v129 = 0;
                } else {
                    v133 = v126 >> 32;
                    if ((((uint16_t)(v126 >> 32) == 0xfffe) | (v132->f0x10_8 != 6)) != 0) {
                        v134 = v126 >> 48;
                        v129 = VCALL(v132, 9)(v132, v134 != 0xffff ? v134 : 0);
                    } else {
                        v135 = (uint16_t)sub_1403dc2f0(v131, v133);
                        if (v135 == 0xffff) {
                            v129 = 0;
                            v130 = (struct s_1424f4b30_49 *)local_388;
                            goto L_b47;
                        }
                        if (v135 >= v132->f0x9a_16) {
                            v129 = 0;
                            v130 = (struct s_1424f4b30_49 *)local_388;
                            goto L_b47;
                        }
                        v136 = ((struct s_14010e990_37 *)(*(ptr_u *)(v132->f0x70_64 + ((uint64_t)v135 << 3))));
                        if (v136 == NULL) {
                            v129 = 0;
                            v130 = (struct s_1424f4b30_49 *)local_388;
                            goto L_b47;
                        }
                        v137 = v126 >> 48;
                        v129 = VCALL(v136, 9)(v136, v137 != 0xffff ? v137 : 0);
                    }
                    v130 = (struct s_1424f4b30_49 *)local_388;
                }
            }
        }
    L_b47:
        local_2a8 = v56;
        local_2c8 = v56;
        local_2b8 = u128(0x3f800000, 0x0);
        sub_14553f3b0(*(uint32_u *)(v130->f0x1160_64 + 156), v130->f0x11ae_16, ((struct s_1402c5990_0 *)(&local_2f0)));
        ((struct class_14641c978 *)((struct class_14641c978 *)local_258))->ctor(v126, local_2f0, &local_2c8, ((uint64_t)(&local_2b8)), ((uint64_t)(&local_2a8)), v129, 0);
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v138 = ((struct s_14018d460_32 *)(*(ptr_u *)(local_388 + 4448)));
        if (v138 == NULL) {
            v139 = *(uint128_u *)&g_14ab767a0;
            local_348 = *(uint64_u *)&g_14ab767b0;
            *(uint128_t *)local_358 = v139;
            *(uint64_u *)local_310 = 0xffffffff00000000;
        } else {
            v140 = *(uint128_u *)&g_14ab767a0;
            v141 = (struct s_144e43940_1 *)v138->f0x38_64;
            local_348 = *(uint64_u *)&g_14ab767b0;
            *(uint128_t *)local_358 = v140;
            if (v141 == NULL) {
                *(uint64_u *)local_310 = 0xffffffff00000000;
            } else {
                sub_144e43930(v141, ((struct s_14016a100_0 *)(local_310)));
            }
        }
        v142 = *(uint64_u *)local_310;
        v143 = *(uint128_t *)local_358;
        *(ptr_u *)local_298 = local_298;
        *(uint32_u *)&local_298[8] = 10;
        *(uint32_u *)&local_298[24] = 0;
        *(uint8_t *)&local_298[28] = 0;
        *(uint64_u *)&local_298[16] = v142;
        v144 = local_348;
        *(uint128_u *)&local_298[32] = v143;
        *(uint64_u *)&local_298[48] = v144;
        *(uint32_u *)&local_298[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_298)));
        if (__builtin_expect(!!(!v120), 0)) {
            if ((uint8_t)sub_144ead4e0(v119->f0x8_64, ((void *)(v119->f0x28_64))) != 0) {
                v145 = as_f32(local_37c);
                sub_145cae950(((struct s_14002cd70_0 *)(local_388)), &local_2d8, v145);
                v146 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v127);
                v147 = VCALL(v146, 7)(v146, v126, 1, 0, 0);
                v148 = local_2d8;
                *(uint8_t *)&local_298[57] = *(uint8_t *)&local_298[57] | 0x10;
                v149 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
                v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                v151 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7)));
                v152 = as_f32(rsqrtss(as_u32(v151)));
                v153 = as_f32((uint32_t)v147) * v145 * as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v151), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v152 * v152 * v151, -0.5f, 0.5f), v152, v152) * v151), 0, 32)));
                *(float_u *)&local_258[224] = v153;
                *(float_u *)&local_258[228] = v153 + *(float_u *)&local_258[228];
                if ((uint8_t)sub_140332720(v57, ((struct s_1403315c0_1 *)(local_298)), 0, 0) != 0) {
                    sub_144631440(v57->f0x9c_32, ((struct s_1406b78b0_1 *)(local_258)), 1000, 0.0);
                }
                if (sub_144fdf400(v57->f0x9c_32) == 0) {
                    return;
                }
                v154 = (struct s_1424f4b30_81 *)local_388;
                *(ptr_u *)local_358 = v57;
                *(uint64_u *)&local_358[8] = v126;
                sub_14553f3b0(*(uint32_u *)(v154->f0x1160_64 + 156), v154->f0x11ae_16, ((struct s_1402c5990_0 *)(&local_348)));
                *(uint128_t *)&local_340[8] = v56;
                *(float_u *)&local_340[24] = v153;
                *(ptr_u *)local_310 = local_358;
                *(ptr_u *)&local_310[8] = (void *)sub_1424f6130;
                *(ptr_u *)&local_310[16] = (void *)sub_14226c570;
                v155 = (uint64_t)sub_140004380;
                *(uint64_u *)&local_310[24] = v155;
                v117 = 6;
                v118 = (uint64_t)local_310;
                sub_1402e5b80(v117, ((struct s_140007b80_0 *)(v118)));
                return;
            }
        }
        v156 = v57->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144db7b20(v156) == 0), 1)) {
            v157 = ((struct s_140001440_32 *)(*(ptr_u *)(local_388 + 4448)));
            if (v157 == NULL) {
                return;
            }
            if (((uint64_t)(sub_144de6230(v156))) == (uint64_t)v157) {
                return;
            }
            if ((uint8_t)sub_14506d5a0(v156) != 0) {
                if ((uint8_t)sub_140332520(v57, ((struct s_1403315c0_1 *)(local_298))) != 0) {
                    v158 = (struct class_146659830 *)sub_144631af0(100, 0);
                    v159 = (struct class_146714550 *)sub_140871a00();
                    if (v159 == NULL) {
                        v160 = v57->f0x9c_32;
                        v159 = NULL;
                    } else {
                        ((struct class_146209880 *)((struct class_146209880 *)v159))->ctor();
                        v159->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                        v159->f0x10_32 = 344;
                        v159->f0xa0_16 = 0;
                        v159->f0xa8_64 = (uint64_t)v158;
                        v160 = v57->f0x9c_32;
                    }
                    sub_140871790(v160, v159);
                    return;
                }
                v157 = ((struct s_140001440_32 *)(*(ptr_u *)(local_388 + 4448)));
            }
            sub_144e409c0(((struct class_14653e240 *)(sub_144db7a10(v157->f0x9c_32))), local_358);
            v161 = *(uint128_t *)local_358;
            v162 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
            v163 = *(float_u *)&g_149e39320;
            v164 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7))) > v163 * v163)) {
                return;
            }
            sub_142089f90(((struct class_14653e240 *)(sub_144e63d10(v57->f0x9c_32))));
            return;
        }
        v165 = (struct s_1424f4b30_56 *)local_388;
        *(ptr_u *)local_358 = v57;
        v166 = (struct s_1424f4b30_57 *)v165->f0x1160_64;
        *(ptr_u *)&local_358[8] = v166;
        local_348 = v126;
        sub_14553f3b0(v166->f0x9c_32, v165->f0x11ae_16, ((struct s_1402c5990_0 *)(local_340)));
        *(uint128_t *)&local_340[8] = v56;
        *(ptr_u *)local_310 = local_358;
        *(ptr_u *)&local_310[8] = (void *)sub_1424f65d0;
        *(ptr_u *)&local_310[16] = (void *)sub_1405591b0;
        v167 = (uint64_t)sub_140004380;
        *(uint64_u *)&local_310[24] = v167;
        v117 = 6;
        v118 = (uint64_t)local_310;
    }
    sub_1402e5b80(v117, ((struct s_140007b80_0 *)(v118)));
    return;
}

void sub_1424f5bd0(struct s_1424f5bd0_0 *a1, struct s_1424f5bd0_1 *a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v8, v28;
    struct s_1424f5bd0_32 *v2;
    uint64_t v3, v4, v45, v50, v59;
    float v5, v29, v34, v35, v36;
    struct s_14026db50_1 *v6, *v21;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26, v27, v30,
        v32, v33, v37, v38, v39, v40, v41, v42, v43, v44, v46, v49, v52, v53, v54, v55, v56, v57, v58,
        v60, v61, v62, v63, v64, v65, v66;
    struct s_1424f5bd0_34 *v19;
    struct s_1424f5bd0_35 *v20;
    struct s_1424f5bd0_36 *v31;
    struct s_1424f5bd0_37 *v47;
    struct s_1424f5bd0_39 *v48;
    uint16_t v51;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[80];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1424f5bd0_32 *)sub_1450f21c0(v1);
    if ((uint8_t)sub_144e72530(v1) != 0) {
        return;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), 4.272591e-5f, 0.1f);
    if ((uint8_t)sub_144e71070(a2->f0x9c_32) != 0) {
        v5 = v5 * 0.8f;
    }
    v6 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x1160_64 + 56)));
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
    v8 = (uint32_t)(uint16_t)v7 | 0x10000;
    sub_14026db50(&local_108, v6, v8);
    sub_1409b4560(&local_118, v6, v8);
    if (v2->f0x678_8 == 0) {
        v9 = v_fsub32x4(local_108, local_118);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))), 0)) {
            sub_145cae950(a1, &local_d8, a4);
            v12 = local_d8;
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = 0x3f800000;
            v18 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), u128(0x3f800000, 0x0));
        } else {
            v17 = 0x40a00000c0a00000;
            v18 = u128(0x3f800000, 0x0);
        }
        *(uint32_u *)local_c8 = *(uint32_u *)&g_14abbef40;
        *(uint64_u *)&local_c8[4] = 300;
        *(uint64_u *)&local_c8[12] = v_fmul32x4(v17, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0));
        *(uint128_t *)&local_c8[32] = v18;
        *(uint64_u *)&local_c8[48] = a3;
        *(uint16_u *)&local_c8[56] = 1;
        *(uint8_t *)&local_c8[58] = 0;
        *(uint128_t *)&local_c8[64] = 0;
        sub_142d8f010(v2, 0, ((struct s_142d8f010_2 *)(local_c8)));
    }
    v19 = (struct s_1424f5bd0_34 *)v2->f0x28_64;
    if ((v19->f0x1c_8 & 4) == 0) {
        return;
    }
    v20 = (struct s_1424f5bd0_35 *)a1->f0x1180_64;
    v21 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x1160_64 + 56)));
    v22 = v20->f0x10_32;
    v23 = v20->f0x14_32;
    v24 = v20->f0x18_32;
    v25 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v21)) + 112), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v21)) + 96), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v21)) + 80))));
    sub_1424f4950(v20, &local_e8);
    v26 = local_e8;
    v27 = VCALL(v19, 7)(v19, a3, 1, 0, 0);
    v28 = (uint32_t)sub_1419246e0(a3);
    if (v28 == 0) {
        v29 = 5.0f;
    } else if (v28 != 2) {
        if ((v28 & 0xfffffffd) == 1) {
            v29 = 1.5f;
        } else {
            v29 = 0.0f;
        }
    } else {
        v29 = 3.0f;
    }
    v30 = *(uint128_t *)&g_146dd5290;
    v31 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v32 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
    v35 = as_f32(rsqrtss(as_u32(v34)));
    v36 = v29 * as_f32((uint32_t)v27) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34));
    v37 = (uint128_t)as_u32(v36 * v36);
    v38 = v_fmul32x4(v26, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = rsqrtps(v41);
    v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
    v44 = (uint32_t)a4;
    local_128 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v41), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), v43), v_select32x4(v_fcmp_olt32x4(v41, 0), v_fmul32x4(v43, 0), v38)), v_shuffle32x4(v44, v44, 0, 0, 0, 0));
    v45 = v31->f0x28_64 + ((uint32_t)(uint16_t)a3 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v45 + 8) != (uint16_t)(a3 >> 16)), 0)) {
        v46 = 0;
    } else {
        v47 = ((struct s_1424f5bd0_37 *)(*(ptr_u *)v45));
        if (v47 == NULL) {
            v46 = 0;
        } else {
            v48 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v47->f0x8_64 + 32)));
            if (v48 == NULL) {
                v49 = 0;
            } else {
                v50 = a3 >> 32;
                if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v48->f0x10_8 != 6)) != 0) {
                    v49 = 0;
                } else {
                    v51 = (uint16_t)sub_1403dc2f0(v47, v50);
                    if (__builtin_expect(!!(v51 == 0xffff || v51 >= v48->f0x9a_16), 0)) {
                        v49 = 0;
                    } else {
                        v49 = *(uint128_t *)(v48->f0x78_64 + ((uint32_t)v51 << 6) + 48);
                    }
                }
            }
            v52 = *(uint128_t *)(((char *)((void *)v47)) + 128);
            v53 = (uint32_t)v49;
            v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v55 = v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v52);
            v56 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v57 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v56, v56);
            v58 = v_fround_rtz32x4(v_fmul32x4(v55, v57));
            v59 = v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
            v60 = ((uint128_t)v59 << 64) | v59;
            v61 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), v60, 0, 1, 2, 4);
            v62 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v47)) + 112), 4, 5, 6, 3), v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v47)) + 96), 4, 5, 6, 3), v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v47)) + 80), v61)));
            v63 = v_shuffle32x4(v62, v60, 0, 1, 2, 4);
            v64 = v_fround_rtz32x4(v_fmul32x4(v63, v57));
            v65 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v64));
            v46 = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), v63), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v61), 0, 1, 2, 7);
        }
    }
    v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_f8 = v_fmuladd32x4(v_shuffle64x2(v66, v66, 1, 3), 0x4200000042000000, v46);
    sub_141ae3450(a3, &local_f8, &local_128);
    return;
}

void sub_1424f6130(struct s_1424f6130_0 *a1)
{
    uint32_t v1, v24, v46;
    void *v2, *v3, *v25, *v47, *v64;
    uint128_t v4, v7, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v26, v29, v32,
        v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v57, v58, v59, v60, v61, v62, v63,
        v65;
    struct s_1424f6130_33 *v5;
    struct s_1424f6130_35 *v6;
    uint16_t v8, v9, v30, v31, v51, v52, v53, v54, v56;
    uint64_t v17, v39, v48;
    struct s_1424f6130_37 *v27;
    struct s_1424f6130_39 *v28;
    struct s_1424f6130_41 *v49;
    struct s_1424f6130_43 *v50, *v55;
    float v66;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[232];

    v1 = a1->f0x8_32;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = ((char *)(v2)) + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(((char *)(v3)) + 8) != (uint16_t)(v1 >> 16)), 0)) {
        v4 = 0;
    } else {
        v5 = ((struct s_1424f6130_33 *)(*(ptr_u *)v3));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v7 = 0;
            } else if (v6->f0x10_8 != 6) {
                v7 = 0;
            } else {
                v8 = a1->f0xc_16;
                if (__builtin_expect(!!(v8 == 0xfffe), 0)) {
                    v7 = 0;
                } else {
                    v9 = (uint16_t)sub_1403dc2f0(v5, v8);
                    if (v9 == 0xffff || v9 >= v6->f0x9a_16) {
                        v7 = 0;
                    } else {
                        v7 = *(uint128_t *)(v6->f0x78_64 + ((uint32_t)v9 << 6) + 48);
                    }
                }
            }
            v10 = *(uint128_t *)(((char *)((void *)v5)) + 128);
            v11 = (uint32_t)v7;
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v10);
            v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v15 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14);
            v16 = v_fround_rtz32x4(v_fmul32x4(v13, v15));
            v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
            v18 = ((uint128_t)v17 << 64) | v17;
            v19 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v18, 0, 1, 2, 4);
            v20 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v5)) + 112), 4, 5, 6, 3), v_shuffle32x4(v7, v7, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v5)) + 96), 4, 5, 6, 3), v_shuffle32x4(v7, v7, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v5)) + 80), v19)));
            v21 = v_shuffle32x4(v20, v18, 0, 1, 2, 4);
            v22 = v_fround_rtz32x4(v_fmul32x4(v21, v15));
            v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
            v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v4 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v19), 0, 1, 2, 7);
        }
    }
    v24 = a1->f0x10_32;
    v25 = ((char *)(v2)) + ((uint32_t)(uint16_t)v24 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(((char *)(v25)) + 8) != (uint16_t)(v24 >> 16)), 0)) {
        v26 = 0;
    } else {
        v27 = ((struct s_1424f6130_37 *)(*(ptr_u *)v25));
        if (v27 == NULL) {
            v26 = 0;
        } else {
            v28 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v27->f0x8_64 + 32)));
            if (__builtin_expect(!!(v28 == NULL), 0)) {
                v29 = 0;
            } else if (v28->f0x10_8 != 6) {
                v29 = 0;
            } else {
                v30 = a1->f0x14_16;
                if (__builtin_expect(!!(v30 == 0xfffe), 0)) {
                    v29 = 0;
                } else {
                    v31 = (uint16_t)sub_1403dc2f0(v27, v30);
                    if (v31 == 0xffff || v31 >= v28->f0x9a_16) {
                        v29 = 0;
                    } else {
                        v29 = *(uint128_t *)(v28->f0x78_64 + ((uint32_t)v31 << 6) + 48);
                    }
                }
            }
            v32 = *(uint128_t *)(((char *)((void *)v27)) + 128);
            v33 = (uint32_t)v29;
            v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v35 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v32);
            v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v37 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36);
            v38 = v_fround_rtz32x4(v_fmul32x4(v35, v37));
            v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
            v40 = ((uint128_t)v39 << 64) | v39;
            v41 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v40, 0, 1, 2, 4);
            v42 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v27)) + 112), 4, 5, 6, 3), v_shuffle32x4(v29, v29, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v27)) + 96), 4, 5, 6, 3), v_shuffle32x4(v29, v29, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v27)) + 80), v41)));
            v43 = v_shuffle32x4(v42, v40, 0, 1, 2, 4);
            v44 = v_fround_rtz32x4(v_fmul32x4(v43, v37));
            v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
            v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v26 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v41), 0, 1, 2, 7);
        }
    }
    v46 = a1->f0x8_32;
    v47 = ((char *)(v2)) + ((uint32_t)(uint16_t)v46 << 4);
    if (*(uint16_u *)(((char *)(v47)) + 8) != (uint16_t)(v46 >> 16)) {
        v48 = 0;
    } else {
        v49 = ((struct s_1424f6130_41 *)(*(ptr_u *)v47));
        if (v49 == NULL) {
            v48 = 0;
        } else {
            v50 = ((struct s_14010e990_37 *)(*(ptr_u *)(v49->f0x8_64 + 32)));
            if (v50 == NULL) {
                v48 = 0;
            } else if (v50->f0x10_8 != 6) {
                v51 = a1->f0xe_16;
                v48 = VCALL(v50, 9)(v50, v51 != 0xffff ? (uint32_t)v51 : 0);
            } else {
                v52 = a1->f0xc_16;
                if (__builtin_expect(!!(v52 == 0xfffe), 0)) {
                    v53 = a1->f0xe_16;
                    v48 = VCALL(v50, 9)(v50, v53 != 0xffff ? (uint32_t)v53 : 0);
                } else {
                    v54 = (uint16_t)sub_1403dc2f0(v49, v52);
                    if (v54 == 0xffff) {
                        v48 = 0;
                    } else if (v54 >= v50->f0x9a_16) {
                        v48 = 0;
                    } else {
                        v55 = ((struct s_14010e990_37 *)(*(ptr_u *)(v50->f0x70_64 + ((uint64_t)v54 << 3))));
                        if (v55 == NULL) {
                            v48 = 0;
                        } else {
                            v56 = a1->f0xe_16;
                            v48 = VCALL(v55, 9)(v55, v56 != 0xffff ? (uint32_t)v56 : 0);
                        }
                    }
                }
            }
        }
    }
    v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v59 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v57, v57, 1, 3), v4), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v58, v58, 1, 3), v_fneg32x4(v26)));
    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = rsqrtps(v62);
    v64 = ((char *)((void *)a1)) + 32;
    v65 = *(uint128_t *)v64;
    local_1e8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v62), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59), u128(0x80000000bf800000, 0x8000000080000000));
    local_1d8 = v65;
    local_1f8 = *(uint128_t *)v64;
    ((struct class_14641c978 *)((struct class_14641c978 *)local_1c8))->ctor(a1->f0x8_64, a1->f0x10_64, &local_1f8, ((uint64_t)(&local_1e8)), ((uint64_t)(&local_1d8)), v48, 0);
    v66 = a1->f0x30_f32;
    *(float_u *)&local_1c8[224] = v66;
    *(float_u *)&local_1c8[228] = v66 + *(float_u *)&local_1c8[228];
    sub_143bad050(((struct class_1462e6510 *)(a1->f0x0_64)), ((struct class_14641c978 *)(local_1c8)));
    return;
}

uint64_t sub_1424f65d0(struct s_1424f65d0_0 *a1)
{
    struct s_1424f65d0_34 *v1;
    int32_t v2;
    void *v3, *v12;
    uint32_t v4;
    uint64_t v5, v6;
    struct s_1424f65d0_36 *v7;
    struct s_1424f65d0_38 *v8;
    int16_t v9, v10, v11;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_460[24];
    uint8_t local_448[368];
    uint8_t local_2d8[688];

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156)) + 1616)));
    v2 = v1->f0x10_32;
    if (v2 < 0) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)(((char *)((void *)v1)) + ((int64_t)v2 << 3) + 32);
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v4 = a1->f0x10_32;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
        v6 = 0;
    } else {
        v7 = ((struct s_1424f65d0_36 *)(*(ptr_u *)v5));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = ((struct s_14010e990_37 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
            if (v8 == NULL) {
                v6 = 0;
            } else {
                if (v8->f0x10_8 == 6) {
                    v9 = a1->f0x14_16;
                    if (v9 != 0xfffe) {
                        v10 = (uint16_t)sub_1403dc2f0(v7, v9);
                        if (v10 == 0xffff) {
                            v6 = 0;
                            goto L_b12;
                        }
                        if (v10 >= v8->f0x9a_16) {
                            v6 = 0;
                            goto L_b12;
                        }
                        v8 = ((struct s_14010e990_37 *)(*(ptr_u *)(v8->f0x70_64 + ((uint64_t)v10 << 3))));
                        if (v8 == NULL) {
                            v6 = 0;
                            goto L_b12;
                        }
                    }
                }
                v11 = a1->f0x16_16;
                v6 = VCALL(v8, 9)(v8, v11 != 0xffff ? (uint32_t)v11 : 0);
            }
        }
    }
L_b12:
    v12 = ((char *)((void *)a1)) + 32;
    local_478 = *(uint128_t *)v12;
    local_488 = u128(0x3f800000, 0x0);
    local_498 = *(uint128_t *)v12;
    ((struct class_14641c978 *)((struct class_14641c978 *)local_448))->ctor(a1->f0x10_64, a1->f0x18_64, &local_498, ((uint64_t)(&local_488)), ((uint64_t)(&local_478)), v6, 0);
    sub_14033d4d0(local_460);
    ((struct class_1466e4b60 *)((struct class_1466e4b60 *)local_2d8))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_140001830_35 *)(local_460)), 0, ((uint64_t)(local_448)), 0, 0, 1);
    v1 = (struct s_1424f65d0_34 *)VCALL(v3, 55)(v3, local_2d8);
    return (uint64_t)v1;
}

void sub_1424f6760(struct s_1424f6760_0 *a1)
{
    uint32_t v1, v8, v10;
    struct s_1424f6760_33 *v2;
    uint64_t v3, v4, v7, v33, v44, v49, v51, v53;
    void *v5, *v11, *v13, *v18, *v22, *v29;
    struct s_1424f6760_34 *v6;
    struct s_1424f6760_35 *v9;
    struct s_1424f6760_36 *v12;
    struct s_1424f6760_37 *v14;
    uint8_t v15, v16, v36, v38, v39, v42;
    struct s_1424f6760_39 *v17;
    uint128_t v19, v20, v23, v25, v26, v27, v28, v30, v31, v32, v47, v48;
    struct s_1424f6760_40 *v21;
    struct s_1424f6760_41 *v24;
    struct s_1424f6760_43 *v34, *v52;
    uint16_t v35, v46, v50;
    struct s_1424f6760_45 *v37;
    struct s_1424f6760_46 *v40;
    struct s_1424f6760_47 *v41;
    bool v43;
    struct s_1424f6760_48 *v45;
    uint8_t local_88[9];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x0_32;
    v2 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v3 = v1 >> 16;
    v4 = v2->f0x28_64 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1424f6760_34 *)a1->f0x10_64;
    v7 = VCALL(v5, 22)(v5, v2, v3);
    v8 = a1->f0x0_32;
    v9 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    if ((uint8_t)v7 == 0) {
        v10 = (uint16_t)v8;
        v11 = (void *)v9->f0x28_64;
        v12 = NULL;
    } else {
        v11 = (void *)v9->f0x28_64;
        v10 = (uint16_t)v8;
        v13 = ((char *)(v11)) + ((uint32_t)(uint16_t)v8 << 4);
        if (*(uint16_u *)(((char *)(v13)) + 8) != (uint16_t)(v8 >> 16)) {
            v12 = NULL;
        } else {
            v12 = ((struct s_1424f6760_36 *)(*(ptr_u *)v13));
        }
    }
    v14 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v11)) + (v10 << 4))));
    v15 = v14->f0x156_8;
    sub_1453f8770(v14, ((struct s_140003c30_33 *)(&g_14ab440c8)));
    if (v12 == NULL) {
        v16 = 0;
    } else if ((uint8_t)sub_144ed86d0(v12) == 0) {
        v16 = 0;
    } else {
        v16 = *(float_u *)(v12->f0x1a8_64 + 188) >= 0.0f;
    }
    v17 = (struct s_1424f6760_39 *)a1->f0x8_64;
    if (v17 == NULL) {
        v18 = (void *)v6->f0x110_64;
        v19 = VCALL(v18, 67)(v18, &local_78);
        v20 = local_78;
    } else {
        v21 = (struct s_1424f6760_40 *)v17->f0x8_64;
        if (v21 == NULL) {
            v22 = (void *)v6->f0x110_64;
            v19 = VCALL(v22, 67)(v22, &local_78);
            v20 = local_78;
        } else {
            v23 = *(uint128_t *)(((char *)((void *)v17)) + 128);
            v24 = (struct s_1424f6760_41 *)v21->f0x20_64;
            v25 = v24->f0x48_32;
            v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v27 = v24->f0x40_32;
            v28 = v24->f0x44_32;
            v20 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v17)) + 112), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v17)) + 96), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v17)) + 80), v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v23))));
            local_78 = v20;
            v19 = *(uint32_u *)(*(uint64_u *)(v17->f0x8_64 + 32) + 20);
        }
    }
    if (((v15 != 1) & (v16 ^ 1)) != 0) {
        return;
    }
    v29 = ((char *)((void *)a1)) + 32;
    v30 = v_fsub32x4(*(uint128_t *)v29, v20);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v19) * as_f32((uint32_t)v19) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))))) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v33 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v34 = ((struct s_1402e0b20_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_88 = 0;
        v35 = v34->f0x13a4_16;
        *(uint8_t *)&local_88[8] = v35 == 0;
        if (__builtin_expect(!!(v35 != 0), 0)) {
            v36 = 1;
        } else {
            *(ptr_u *)local_88 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v36 = 0;
        }
    } else {
        *(uint64_u *)local_88 = 0;
        *(uint8_t *)&local_88[8] = 0;
        v36 = 1;
    }
    v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v38 = v37->f0x8_8;
    if (v38 != 0) {
        v39 = v38;
    } else {
        sub_1455db994();
        v40 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v39 = v40->f0x8_8;
    }
    if (__builtin_expect(!!(*(uint16_u *)v33 == 0), 1)) {
        if (v39 == 0) {
            sub_1455db994();
            v41 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v39 = v41->f0x8_8;
        }
        v42 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0;
    } else {
        v42 = 0;
    }
    if (v39 == 0) {
        sub_1455db994();
    }
    v43 = v42 == 0;
    if (v43) {
        v44 = 0;
        v45 = NULL;
    } else {
        v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v46 = *(uint16_u *)v44;
        *(uint16_u *)v44 = (uint32_t)v46 + 1;
        if (v46 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v45 = (struct s_1424f6760_48 *)&g_14aad4568;
        } else {
            v45 = (struct s_1424f6760_48 *)&g_14aad4568;
        }
    }
    local_48 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v47 = a1->f0x50_32;
    v48 = *(uint128_u *)(((char *)((void *)a1)) + 64) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_58 = *(uint128_t *)v29;
    v49 = a1->f0x0_64;
    local_68 = v48;
    sub_142080a10(v49, &local_58, &local_68, v47, ((uint64_t)(&local_48)), 1);
    if (__builtin_expect(!!(!v43), 0)) {
        v50 = *(uint16_u *)v44;
        *(uint16_u *)v44 = v50 - 1;
        if (v50 == 1) {
            v51 = v45->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v52 = ((struct s_1402e0b20_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v52->f0x1440_8 = 1;
                v53 = sub_1400063f0();
                v52->f0x1438_64 = v53;
            } else {
                v53 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v53 != v51) {
                sub_1402c59f0(v45);
            }
        }
    }
    if (v36 == 0) {
        sub_14098cf70(local_88);
    }
    return;
}

uint128_t sub_1424f6b80(void *a1, void *a2)
{
    uint128_t xmm0;
    v256_t v1, v2;

    if (a1 != NULL) {
        v1 = *(v256_u *)a2;
        v2 = *(v256_u *)(((char *)(a2)) + 32);
        *(v256_u *)(((char *)(a1)) + 64) = *(v256_u *)(((char *)(a2)) + 64);
        *(v256_u *)(((char *)(a1)) + 32) = v2;
        *(v256_u *)a1 = v1;
        xmm0 = trunc128_256(v1);
    }
    return xmm0;
}

int32_t class_146714550::vf3()
{
    return this->f0xa0_8 != 0 ? ((this->f0xa1_8 & 1) != 0 ? (uint32_t)468 : 451) : 446;
}

int32_t sub_1424f6be0(struct s_1424f6be0_0 *a1, void *a2, void *a3)
{
    void *rsi;
    void *v1, *v5, *v16, *v25, *v32;
    uint64_t v2, v4, v6, v17, v18, v21, v24, v28, v30, v31, v33, v37, v39, v41;
    struct s_1424f6be0_36 *v3;
    struct s_1424f6be0_34 *v7, *v29, *v40;
    struct s_1424f6be0_44 *v8;
    uint8_t v9, v35;
    struct s_1424f6be0_45 *v10;
    struct s_1424f6be0_46 *v11;
    uint16_t v12, v14, v26, v36;
    struct s_1424f6be0_47 *v13;
    struct s_1424f6be0_49 *v15;
    uint32_t v19, v34, v38;
    struct s_144ece020_0 *v20;
    v256_t v22, v23;
    struct s_1424f6be0_39 *v27;
    uint64_t local_50;
    uint64_t local_48;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v2 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        rsi = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976);
        if (*(uint16_u *)rsi == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)rsi = *(uint16_u *)rsi + 1;
        v3 = (struct s_1424f6be0_36 *)a1->f0x38_64;
        if (v3 == NULL) {
            v4 = 0xffffffff;
        } else {
            local_50 = (uint64_t)a3;
            local_48 = (uint64_t)a2;
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = v3->f0xa8_64;
            v7 = ((struct s_140064630_40 *)(*(ptr_u *)v5));
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v9 = v8->f0x8_8;
            v4 = 0;
            v10 = ((struct s_140038110_0 *)(((char *)((void *)v7)) + 4848));
            for (;;) {
                if (v9 == 0) {
                    sub_1455db994();
                    v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v9 = v11->f0x8_8;
                }
                v12 = v7->f0x12ea_16;
                if (v4 >= v12) break;
                if (v9 == 0) {
                    sub_1455db994();
                    v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v9 = v13->f0x8_8;
                }
                if (v10->f0x0_64 == v6) {
                    v10->f0x8_16 = v10->f0x8_16 + 1;
                    rsi = (void *)(uint64_t)v12;
                    goto L_b5;
                }
                v4 = v4 + 1;
                v10 = ((struct s_140038110_0 *)(((char *)((void *)v10)) + 16));
            }
            if (v9 == 0) {
                sub_1455db994();
                v14 = v7->f0x12ea_16;
                v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v7->f0x12ea_16 = (uint32_t)v14 + 1;
                if (v15->f0x8_8 != 0) {
                    rsi = (void *)(uint64_t)v14;
                } else {
                    sub_1455db994();
                    rsi = (void *)(uint64_t)v14;
                }
            } else {
                v7->f0x12ea_16 = v12 + 1;
                rsi = (void *)(uint64_t)v12;
            }
            v16 = (void *)v3->f0xa8_64;
            v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)(uint64_t)rsi << 4);
            *(ptr_u *)(v17 + 4848) = v16;
            *(uint16_u *)(v17 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v16)) + 8)));
            v4 = (uint16_t)(uint64_t)rsi;
        }
    } else {
        v4 = 0xffffffff;
    }
L_b5:
    if ((a1->f0x1a_8 & 0x20) != 0) {
        v18 = *(uint64_u *)(a1->f0x38_64 + 176);
        if (__builtin_expect(!!((uint8_t)sub_140039400(v18) == 0), 0)) {
            v19 = 0;
        } else {
            sub_140039480(a2, v18, a3);
            v19 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
        }
    } else {
        v20 = (struct s_144ece020_0 *)a1->f0x20_64;
        if (__builtin_expect(!!(v20 == NULL), 0)) {
            v19 = 0;
        } else {
            v21 = ((uint64_t)(sub_144ece020(v20)));
            if (__builtin_expect(!!(v21 == 0), 1)) {
                v19 = 0;
            } else {
                v22 = *(v256_u *)(v21 + 16);
                v23 = *(v256_u *)(v21 + 48);
                *(v256_u *)(((char *)(a2)) + 64) = *(v256_u *)(v21 + 80);
                *(v256_u *)(((char *)(a2)) + 32) = v23;
                *(v256_u *)a2 = v22;
                v19 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint16_u *)v2 != 0), 0)) {
        return v19;
    }
    if (__builtin_expect(!!((int32_t)v4 >= 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v4 << 4);
        v25 = (void *)(v24 + 4856);
        v26 = *(uint16_u *)v25;
        *(uint16_u *)v25 = v26 - 1;
        if (v26 == 1) {
            v27 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v24 + 4848)));
            v28 = v27->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v29 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v29->f0x1440_8 = 1;
                v30 = sub_1400063f0();
                v29->f0x1438_64 = v30;
            } else {
                v30 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v30 != v28) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v27)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v31 = *(uint16_u *)v31 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = (void *)*(uint64_t __seg_gs *)0x58;
        v33 = *(uint64_u *)v32 + 4976;
        v34 = (uint32_t)*(uint16_u *)v33 - 1;
        v35 = *(uint8_t *)(*(uint64_u *)(((char *)(v32)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v33 = v34;
        if (v35 != 0) {
            v36 = v34;
        } else {
            sub_1455db994();
            v36 = *(uint16_u *)v33;
        }
    } else {
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v38 = (uint32_t)*(uint16_u *)v37 - 1;
        *(uint16_u *)v37 = v38;
        v36 = v38;
    }
    if (v36 != 0) {
        return v19;
    }
    v39 = *(uint64_u *)&g_14a95ded0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v40 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v40->f0x1440_8 = 1;
        v41 = sub_1400063f0();
        v40->f0x1438_64 = v41;
    } else {
        v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v41 != v39) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    return v19;
}

uint64_t sub_1424f70d0(uint64_t a1)
{
    uint64_t v1, v2, v6;
    struct class_14651c7e0 *v3;
    struct s_1424f70d0_32 *v4;
    struct s_1424f70d0_34 *v5;
    uint16_t v7;
    uint32_t v8;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0xffe241fd);
    }
    v4 = ((struct s_1424f70d0_32 *)(*(ptr_u *)v1));
    if (v4 == NULL) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0xffe241fd);
    }
    v5 = ((struct s_1424f70d0_34 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
    if (v5 == NULL) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0xffe241fd);
    }
    v6 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) != 0xfffe && v5->f0x10_8 == 6) {
        v7 = (uint16_t)sub_1403dc2f0(v4, v6);
        if (v7 == 0xffff || v7 >= v5->f0x9a_16) {
            v2 = 0;
            v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            return v3->vt->vf13(v3, v2, 0xffe241fd);
        }
        v5 = ((struct s_1424f70d0_34 *)(*(ptr_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3))));
        if (v5 == NULL) {
            v2 = 0;
            v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            return v3->vt->vf13(v3, v2, 0xffe241fd);
        }
    }
    v8 = a1 >> 48;
    VCALL(v5, 9)(v5, v8 != 0xffff ? v8 : 0,   &v2);
    v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    return v3->vt->vf13(v3, v2, 0xffe241fd);
}

uint64_t sub_1424f7190(uint64_t a1)
{
    uint64_t v1, v2, v6;
    struct class_14651c7e0 *v3;
    struct s_1424f7190_32 *v4;
    struct s_1424f7190_34 *v5;
    uint16_t v7;
    uint32_t v8;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0x3595f931);
    }
    v4 = ((struct s_1424f7190_32 *)(*(ptr_u *)v1));
    if (v4 == NULL) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0x3595f931);
    }
    v5 = ((struct s_1424f7190_34 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
    if (v5 == NULL) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0x3595f931);
    }
    v6 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) != 0xfffe && v5->f0x10_8 == 6) {
        v7 = (uint16_t)sub_1403dc2f0(v4, v6);
        if (v7 == 0xffff || v7 >= v5->f0x9a_16) {
            v2 = 0;
            v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            return v3->vt->vf13(v3, v2, 0x3595f931);
        }
        v5 = ((struct s_1424f7190_34 *)(*(ptr_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3))));
        if (v5 == NULL) {
            v2 = 0;
            v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            return v3->vt->vf13(v3, v2, 0x3595f931);
        }
    }
    v8 = a1 >> 48;
    VCALL(v5, 9)(v5, v8 != 0xffff ? v8 : 0,   &v2);
    v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    return v3->vt->vf13(v3, v2, 0x3595f931);
}

void sub_1424f7250(struct s_1424f7250_0 *a1, float a2)
{
    a1->f0x88_f32 = a1->f0x64_f32 - a2;
    return;
}

uint64_t sub_1424f7270(struct s_1424f7270_0 *a1, uint8_t a2)
{
    uint128_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;

    ((void (*)(FD_ANYARGS))sub_140959860)(a1->f0x12e8_64,   &v1);
    ((void (*)(FD_ANYARGS))sub_1424eb170)(a1,   &v2);
    local_38 = u128(0x3f800000, 0x0);
    local_48 = 0;
    return sub_1424f7300(a1, a1->f0x1160_64, insert128(v1, as_u32(f32_max_x86(as_f32((uint32_t)v1) - as_f32((uint32_t)v2), 0.0f)), 0, 32), &local_48, ((uint64_t)(&local_38)), (uint32_t)((uint64_t)(a2 ^ 1) * 5 + 4), 0);
}

uint64_t sub_1424f7300(void *a1, uint64_t a2, float a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint128_t v4;
    uint8_t local_78[32];
    uint8_t local_58[80];

    v1 = a7;
    v2 = a6;
    v3 = (void *)a5;
    *(float_u *)local_58 = a3;
    *(uint64_u *)&local_58[8] = a2;
    *(uint32_u *)&local_58[16] = v2;
    *(uint8_t *)&local_58[20] = v1;
    *(uint32_u *)&local_58[24] = 0;
    *(ptr_u *)&local_58[32] = a1;
    *(uint128_t *)&local_58[48] = *(uint128_t *)a4;
    v4 = *(uint128_t *)v3;
    *(ptr_u *)local_78 = local_58;
    *(ptr_u *)&local_78[8] = (void *)sub_1424f73a0;
    *(ptr_u *)&local_78[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    *(uint128_t *)&local_58[64] = v4;
    return ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_78, __noarg)));
}

void sub_1424f73a0(struct s_1424f73a0_0 *a1)
{
    struct s_1424f73a0_33 *v1;
    uint64_t v2, v3, v7, v11;
    uint32_t v4, v8;
    struct s_1424f73a0_38 *v5;
    uint16_t v6;
    uint128_t v9, v10;
    v256_t v12;
    uint8_t local_18c8[32];
    uint8_t local_18a8[48];
    uint8_t local_1878[16];
    uint8_t local_1868[5617];
    uint8_t local_268[548];

    __chkstk();
    v1 = (struct s_1424f73a0_33 *)a1->f0x20_64;
    sub_14053f620(((struct s_1404b6850_0 *)(local_1868)));
    *(uint64_u *)local_268 = 1000;
    *(uint64_u *)&local_268[8] = 123;
    *(uint32_u *)&local_268[508] = 0x1ffff;
    *(uint64_u *)&local_268[512] = 0;
    *(uint64_u *)&local_268[520] = 0x100000000;
    *(uint32_u *)&local_268[528] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint32_u *)&local_268[532] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_268[536] = 0;
    }
    *(uint8_t *)&local_268[540] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_268[544] = 0;
    }
    *(uint8_t *)&local_268[532] = *(uint8_t *)&local_268[532] | 1;
    sub_140dd72b0(((struct s_14053f610_0 *)(local_268)), a1->f0x0_32);
    sub_140dd72d0(((struct s_14053f610_0 *)(local_268)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    sub_14053f610(((struct s_14053f610_0 *)(local_268)), a1->f0x10_32);
    sub_142b7aed0(((struct s_1405369d0_33 *)(local_268)), a1->f0x14_8);
    v4 = a1->f0x18_32;
    if (__builtin_expect(!!((uint8_t)sub_1406382f0(*(uint8_t *)&local_1868[5616]) != 0), 0)) {
        sub_140638300(((struct s_1404b6850_0 *)(local_1868)));
    }
    v5 = ((struct s_140058310_32 *)(*(ptr_u *)&g_14a9b33c0));
    *(uint8_t *)&local_1868[5610] = *(uint8_t *)&local_1868[5610] | 1;
    *(uint128_t *)&local_1868[4880] = 0;
    *(uint64_u *)&local_1868[4896] = 0;
    *(uint32_u *)&local_1868[4904] = v4;
    *(uint32_u *)&local_1868[4908] = 0;
    v6 = v1->f0x11ae_16;
    v7 = v5->f0x218_64;
    v8 = *(uint32_u *)(v1->f0x1160_64 + 156);
    *(v256_u *)local_18c8 = *(v256_u *)(((char *)((void *)a1)) + 48);
    sub_14553f3b0(v8, v6, ((struct s_1402c5990_0 *)(local_1878)));
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), 0));
    v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = *(v256_u *)local_18c8;
    *(uint128_t *)local_18a8 = v_shuffle32x4(v_fmul32x4(v10, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v11 << 64) | v11, 0, 1, -1, 4);
    *(uint64_u *)&local_1878[8] = v7;
    *(v256_u *)&local_18a8[16] = v12;
    sub_14053f7f0(((struct s_1404b6850_0 *)(local_1868)), local_18a8);
    sub_1424eb660(v1, ((struct s_1404b6850_0 *)(local_1868)));
    *(uint64_u *)&local_268[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1868)));
    return;
}
