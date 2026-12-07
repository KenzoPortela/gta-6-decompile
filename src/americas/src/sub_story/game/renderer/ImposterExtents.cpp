#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_1400158e0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/audio/audio_140049520.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096520.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_140126880.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/task/ai_14013edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a3e0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_140187f20.h"
#include "americas/src/sub_story/game/camera/camera_140187f40.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140204900.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_1402252c0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_1402665b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a34e0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/network/network_140307120.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/renderer/renderer_140311b30.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/streaming/streaming_140313580.h"
#include "americas/src/sub_story/game/scene/scene_14031a7b0.h"
#include "americas/src/sub_story/game/scene/scene_14031a7f0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140369b20.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d88b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403dd460.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/peds/peds_14042ae30.h"
#include "americas/src/sub_story/game/camera/camera_140440690.h"
#include "americas/src/sub_story/game/camera/camera_1404406b0.h"
#include "americas/src/sub_story/game/stats/stats_140468d60.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/system/system_140488d50.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/audio/audio_1404f6cd0.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/scene/scene_14052f390.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_14076b2d0.h"
#include "americas/src/sub_story/game/audio/audio_14076b7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/peds/peds_140823bd0.h"
#include "americas/src/sub_story/game/physics/physics_14082f580.h"
#include "americas/src/sub_story/game/physics/physics_1409de5c0.h"
#include "americas/src/sub_story/game/physics/physics_140a2ec00.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/system/system_140b1b150.h"
#include "americas/src/sub_story/game/renderer/renderer_140b3e560.h"
#include "americas/src/sub_story/game/text/text_140b5c790.h"
#include "americas/src/sub_story/game/renderer/renderer_140be4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16880.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70270.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfacb0.h"
#include "americas/src/sub_story/game/network/network_140d34dc0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/network/network_140dcbde0.h"
#include "americas/src/sub_story/game/peds/peds_140de1d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/animation/animation_141102390.h"
#include "americas/src/sub_story/game/renderer/renderer_14111c540.h"
#include "americas/src/sub_story/game/audio/audio_1411a5670.h"
#include "americas/src/sub_story/game/network/network_1412e9bb0.h"
#include "americas/src/sub_story/game/control/control_141391880.h"
#include "americas/src/sub_story/game/control/control_14139b570.h"
#include "americas/src/sub_story/game/renderer/renderer_1414280c0.h"
#include "americas/src/sub_story/game/task/ai_141527b30.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415eee50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141648db0.h"
#include "americas/src/sub_story/game/scene/scene_141670470.h"
#include "americas/src/sub_story/game/network/network_1416f4200.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ce6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4000.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4880.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4870.h"
#include "americas/src/sub_story/game/network/network_141b63d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/system/system_141c82c30.h"
#include "americas/src/sub_story/game/stats/stats_141d97310.h"
#include "americas/src/sub_story/game/system/system_141e687c0.h"
#include "americas/src/sub_story/game/system/system_141e688c0.h"
#include "americas/src/sub_story/game/system/system_141e68c50.h"
#include "americas/src/sub_story/game/renderer/renderer_141e69080.h"
#include "americas/src/sub_story/game/system/system_141e6c4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141edb000.h"
#include "americas/src/sub_story/game/renderer/renderer_141ee1200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8ffa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8ffb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8ffc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8ffd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8ffe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90db0.h"
#include "americas/src/sub_story/game/network/network_1420a63f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/system/system_1423ced30.h"
#include "americas/src/sub_story/game/system/system_142475780.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c61f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6580.h"
#include "americas/src/sub_story/game/system/system_1425c87f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c9150.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e5a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ef380.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ef750.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3720.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/renderer/renderer_1427518c0.h"
#include "americas/src/sub_story/game/peds/peds_14282f140.h"
#include "americas/src/sub_story/game/animation/animation_142bc4290.h"
#include "americas/src/sub_story/game/animation/animation_142bc42a0.h"
#include "americas/src/sub_story/game/animation/animation_142bc4680.h"
#include "americas/src/sub_story/game/physics/physics_142bd2460.h"
#include "americas/src/sub_story/game/camera/camera_142bd2760.h"
#include "americas/src/sub_story/game/peds/peds_142bd3530.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"
#include "americas/src/sub_story/game/physics/physics_143282510.h"
#include "americas/src/sub_story/game/physics/physics_143282520.h"
#include "americas/src/sub_story/game/renderer/renderer_1432857e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432857f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285820.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_143296130.h"
#include "americas/src/sub_story/game/renderer/renderer_143298740.h"
#include "americas/src/sub_story/game/renderer/renderer_14329b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ae380.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b0b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b0ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bbea0.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432be890.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bfdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea310.h"
#include "americas/src/sub_story/game/renderer/renderer_14355cb20.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/renderer/UNDERWATER.h"
#include "americas/src/sub_story/game/renderer/renderer_14359e9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435b8e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/frontend/frontend_1435ddc20.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/renderer/renderer_14374ec60.h"
#include "americas/src/sub_story/game/renderer/renderer_14374ecb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a25800.h"
#include "americas/src/sub_story/game/audio/audio_143d44de0.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144ffef50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fff2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450387a0.h"
#include "americas/src/sub_story/game/task/ai_145073a70.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/physics/physics_145154180.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/network/network_1451c3bd0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/task/ai_145250440.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/streaming/streaming_14544e7b0.h"
#include "americas/src/sub_story/game/physics/physics_14545a750.h"
#include "americas/src/sub_story/game/physics/physics_1455184d0.h"
#include "americas/src/sub_story/game/system/system_145563de0.h"
#include "americas/src/sub_story/game/audio/audio_14558d8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455af9c0.h"
#include "americas/src/sub_story/game/audio/audio_1455bfc90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456c2e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/renderer/renderer_1458145e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145874dd0.h"
#include "americas/src/sub_story/game/weapons/weapons_1458beab0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b24290.h"
#include "americas/src/sub_story/game/scene/scene_145cb4870.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"

void sub_1425f67b0(void)
{
    void *v1, *v6, *v16, *v19;
    uint128_t v2, v3;
    v256_t v4;
    int32_t v5;
    uint64_t v7, v15, v20;
    struct s_1425f67b0_32 *v8;
    uint32_t v9, v10, v11, v12, v13, v14, v17, v18;
    uint64_t local_60;
    uint8_t local_58[24];

    sub_144fab4b0(0x8000);
    v1 = *(ptr_u *)&g_149c3b740;
    sub_144f2b0e0(local_58);
    ((void (*)(FD_ANYARGS))sub_140229c00)(v1, local_58, 0,   &v2,   &v3);
    *(uint32_u *)&g_14ab43254 = 0;
    *(uint32_u *)&g_14ab4308c = 0;
    v4 = concat256_128(v2, v3);
    *(uint32_u *)&g_14ab433b0 = 0xffffffff;
    *(uint32_u *)&g_14ab4339c = 0;
    *(uint64_u *)&g_14ab433a8 = 0xffffffffffffffff;
    *(uint32_u *)&g_14ab433d4 = 0xffffffff;
    v5 = *(uint32_u *)&g_14a210d10;
    *(v256_u *)&g_14ab433b4 = v_eq32x8(v4, v4);
    v6 = (void *)&g_1497e0070;
    v7 = 0;
    do {
        v8 = ((struct s_1425f67b0_32 *)(*(ptr_u *)(((char *)(v6)) + (int64_t)v5 * 1352)));
        if (v8 == NULL) goto continue_b24;
        if (v8->f0x752_8 != 1) goto continue_b24;
        v9 = *(uint32_u *)&g_14ab43254;
        *(uint32_u *)&g_14ab43254 = v9 + 1;
        *(uint32_u *)(g_14ab43258 + ((uint64_t)v9 << 2)) = v7;
        v10 = *(uint32_u *)&g_14ab4308c;
        *(uint32_u *)&g_14ab4308c = v10 + 1;
        *(uint64_u *)(g_14ab43090 + ((uint64_t)v10 << 3)) = (uint64_t)1 << ((uint8_t)v7 & 0x3f);
        v11 = v8->f0x8_32;
        v12 = *(uint32_u *)&g_14ab43254 - 1;
        v13 = v11 - 18;
        if (v13 > 29) {
            if (v11 == 60) {
                *(uint32_u *)&g_14ab433c0 = v12;
            }
        } else {
            switch ((uint64_t)v13) {
            case 0:
                *(uint32_u *)&g_14ab433a8 = v12;
                break;
            case 1:
                *(uint32_u *)&g_14ab433cc = v12;
                break;
            case 2: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22:
                break;
            case 3:
                v14 = *(uint32_u *)&g_14ab4339c;
                if (v14 != *(uint32_u *)&g_14ab43398) {
                    v15 = v14;
                    v16 = *(ptr_u *)&g_14ab433a0;
                } else {
                    v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                    v16 = (void *)sub_144d9c140(4, (uint64_t)v17 << 2);
                    v18 = *(uint32_u *)&g_14ab4339c;
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        v19 = *(ptr_u *)&g_14ab433a0;
                        if (v18 != 1) {
                            local_60 = (uint64_t)v16;
                            memcpy(v16, v19, (uint64_t)v18 << 2);
                            v16 = (void *)local_60;
                        } else {
                            *(uint32_u *)v16 = *(uint32_u *)v19;
                        }
                    }
                    v20 = *(uint64_u *)&g_14ab433a0;
                    if (__builtin_expect(!!(v20 != 0), 0)) {
                        local_60 = (uint64_t)v16;
                        sub_144d9c130(v20);
                        v16 = (void *)local_60;
                    }
                    *(ptr_u *)&g_14ab433a0 = v16;
                    *(uint32_u *)&g_14ab43398 = v17;
                    v15 = *(uint32_u *)&g_14ab4339c;
                }
                *(uint32_u *)&g_14ab4339c = v15 + 1;
                *(uint32_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 2)) = v12;
                v5 = *(uint32_u *)&g_14a210d10;
                break;
            case 4:
                *(uint32_u *)&g_14ab433b0 = v12;
                break;
            case 17:
                *(uint32_u *)&g_14ab433ac = v12;
                break;
            case 23:
                *(uint32_u *)&g_14ab433b8 = v12;
                break;
            case 24:
                *(uint32_u *)&g_14ab433c4 = v12;
                break;
            case 25:
                *(uint32_u *)&g_14ab433b4 = v12;
                break;
            case 26:
                *(uint32_u *)&g_14ab433bc = v12;
                break;
            case 27:
                *(uint32_u *)&g_14ab433c8 = v12;
                break;
            case 28:
                *(uint32_u *)&g_14ab433d0 = v12;
                break;
            case 29:
                *(uint32_u *)&g_14ab433d4 = v12;
                break;
            default:
                __unreachable();
            }
        }
    continue_b24:
        v6 = ((char *)(v6)) + 24;
        v7 = v7 + 1;
    } while (v7 != 56);
    sub_144da28d0(0x8000); return;
}

void sub_1425f6a50(struct s_1425f6a50_0 *a1)
{
    uint8_t v1;
    struct s_1425f6a50_32 *v2;
    void *v3;
    uint32_t v4, v5, v6, v10, v11;
    uint64_t v7, v8, v9, v12;

    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_14ab43358 != 1) {
        return;
    }
    v1 = a1->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = *(ptr_u *)&g_14ab43368;
    v4 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = *(uint32_u *)&g_14ab43364;
    v6 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    if (v5 != 0) {
        v7 = (uint64_t)v5 << 2;
        v8 = 0;
        do {
            if (*(uint32_u *)(((char *)(v3)) + v8) == v6) {
                return;
            }
            v8 = v8 + 4;
        } while (v7 != v8);
    }
    if (v5 != *(uint32_u *)&g_14ab43360) {
        v9 = v5;
    } else {
        v10 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        v11 = *(uint32_u *)&g_14ab43364;
        if (v11 != 0) {
            memcpy(v3, ((void *)(*(uint64_u *)&g_14ab43368)), (uint64_t)v11 << 2);
        }
        v12 = *(uint64_u *)&g_14ab43368;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(ptr_u *)&g_14ab43368 = v3;
        *(uint32_u *)&g_14ab43360 = v10;
        v9 = *(uint32_u *)&g_14ab43364;
    }
    *(uint32_u *)&g_14ab43364 = (uint32_t)v9 + 1;
    *(uint32_u *)(((char *)(v3)) + (v9 << 2)) = v6;
    return;
}

void sub_1425f6b60(void)
{
    struct s_1425f6b60_32 *v1;
    uint8_t v2, v4, v5, v6, v7;
    bool v3;
    uint32_t v8, v28, v32, v34, v35, v38, v40, v41, v44, v46, v47, v50, v52, v53, v56, v58, v59, v62,
        v64, v65, v67, v70, v71, v74, v75;
    void *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v36, *v42, *v48, *v54, *v60, *v66, *v68, *v76;
    uint64_t v10, v11, v29, v69, v72;
    struct s_1425f6b60_33 *v30;
    struct s_1425f6b60_34 *v31;
    struct s_1425f6b60_35 *v33;
    struct s_1425f6b60_36 *v37;
    struct s_1425f6b60_37 *v39;
    struct s_1425f6b60_38 *v43;
    struct s_1425f6b60_39 *v45;
    struct s_1425f6b60_40 *v49;
    struct s_1425f6b60_41 *v51;
    struct s_1425f6b60_42 *v55;
    struct s_1425f6b60_43 *v57;
    struct s_1425f6b60_44 *v61;
    struct s_1425f6b60_45 *v63;
    struct s_1425f6b60_46 *v73;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_145073a70(0);
    }
    v3 = *(uint8_t *)&g_14abbe2e0 != 0;
    if (!v3) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            *(uint8_t *)&g_14ab43371 = *(uint8_t *)&g_14ab43370;
        }
    }
    v4 = *(uint8_t *)&g_14ab43371;
    *(uint8_t *)&g_14ab43370 = v4;
    v5 = (*(uint8_t *)&g_14ab43358 ^ 1) | v4;
    v6 = v5 ^ 1;
    *(uint8_t *)&g_14ab43372 = v6 & 1;
    if (v3) {
        v7 = v2 & v6;
        *(uint8_t *)&g_14ab43373 = v7;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 == 1), 1)) {
        v7 = v2 & v6;
        *(uint8_t *)&g_14ab43373 = v7;
        return;
    }
    v8 = *(uint32_u *)&g_14ab43348;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_14ab43350;
        v10 = (uint64_t)v8 * 272;
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v12)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v12)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v12)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v12)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v12)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v12)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v12)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v12)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v12)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v12)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v12)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v12)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v12)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v12)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v12)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v11 = v11 + 272;
        } while (v10 != v11);
    }
    *(uint32_u *)&g_14ab4334c = 0;
    if ((v5 & 1) == 0) {
        if (v2 != 0) {
            sub_1425f7070(v1);
            v28 = v1->f0x9c_32;
            v29 = ((uint64_t)(sub_144f3a1d0(v28)));
            v30 = (struct s_1425f6b60_33 *)sub_1450e1520(v28);
            if (((v30 == NULL) | (v29 == 0)) == 0) {
                v31 = (struct s_1425f6b60_34 *)v30->f0x88_64;
                if (v31 != NULL) {
                    v32 = v31->f0x18_32;
                    if (v32 != 0x1ffff) {
                        v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v34 = v32 & 0x1ffff;
                        v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
                        if ((~v35 & v33->f0x30_32) == 0) {
                            if ((v35 & 0x7fe0000) == (v32 & 0xfffe0000)) {
                                v36 = (void *)v33->f0x0_64;
                                if (v36 != NULL) {
                                    sub_1425f7070(((struct s_140001440_32 *)(((char *)(v36)) + v34 * v33->f0x8_32)));
                                }
                            }
                        }
                    }
                }
                v37 = (struct s_1425f6b60_36 *)v30->f0xb0_64;
                if (v37 != NULL) {
                    v38 = v37->f0x18_32;
                    if (v38 != 0x1ffff) {
                        v39 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v40 = v38 & 0x1ffff;
                        v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
                        if ((~v41 & v39->f0x30_32) == 0) {
                            if ((v41 & 0x7fe0000) == (v38 & 0xfffe0000)) {
                                v42 = (void *)v39->f0x0_64;
                                if (v42 != NULL) {
                                    sub_1425f7070(((struct s_140001440_32 *)(((char *)(v42)) + v40 * v39->f0x8_32)));
                                }
                            }
                        }
                    }
                }
                v43 = (struct s_1425f6b60_38 *)v30->f0xd8_64;
                if (v43 != NULL) {
                    v44 = v43->f0x18_32;
                    if (v44 != 0x1ffff) {
                        v45 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v46 = v44 & 0x1ffff;
                        v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
                        if ((~v47 & v45->f0x30_32) == 0) {
                            if ((v47 & 0x7fe0000) == (v44 & 0xfffe0000)) {
                                v48 = (void *)v45->f0x0_64;
                                if (v48 != NULL) {
                                    sub_1425f7070(((struct s_140001440_32 *)(((char *)(v48)) + v46 * v45->f0x8_32)));
                                }
                            }
                        }
                    }
                }
                v49 = (struct s_1425f6b60_40 *)v30->f0x100_64;
                if (v49 != NULL) {
                    v50 = v49->f0x18_32;
                    if (v50 != 0x1ffff) {
                        v51 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v52 = v50 & 0x1ffff;
                        v53 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2));
                        if ((~v53 & v51->f0x30_32) == 0) {
                            if ((v53 & 0x7fe0000) == (v50 & 0xfffe0000)) {
                                v54 = (void *)v51->f0x0_64;
                                if (v54 != NULL) {
                                    sub_1425f7070(((struct s_140001440_32 *)(((char *)(v54)) + v52 * v51->f0x8_32)));
                                }
                            }
                        }
                    }
                }
                v55 = (struct s_1425f6b60_42 *)v30->f0x128_64;
                if (v55 != NULL) {
                    v56 = v55->f0x18_32;
                    if (v56 != 0x1ffff) {
                        v57 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v58 = v56 & 0x1ffff;
                        v59 = *(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2));
                        if ((~v59 & v57->f0x30_32) == 0) {
                            if ((v59 & 0x7fe0000) == (v56 & 0xfffe0000)) {
                                v60 = (void *)v57->f0x0_64;
                                if (v60 != NULL) {
                                    sub_1425f7070(((struct s_140001440_32 *)(((char *)(v60)) + v58 * v57->f0x8_32)));
                                }
                            }
                        }
                    }
                }
                v61 = (struct s_1425f6b60_44 *)v30->f0x150_64;
                if (v61 != NULL) {
                    v62 = v61->f0x18_32;
                    if (v62 != 0x1ffff) {
                        v63 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v64 = v62 & 0x1ffff;
                        v65 = *(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2));
                        if ((~v65 & v63->f0x30_32) == 0) {
                            if ((v65 & 0x7fe0000) == (v62 & 0xfffe0000)) {
                                v66 = (void *)v63->f0x0_64;
                                if (v66 != NULL) {
                                    sub_1425f7070(((struct s_140001440_32 *)(((char *)(v66)) + v64 * v63->f0x8_32)));
                                }
                            }
                        }
                    }
                }
            }
            v67 = *(uint32_u *)&g_14ab43364;
            if (v67 != 0) {
                v68 = *(ptr_u *)&g_14ab43368;
                v69 = 0;
                v70 = v67;
                do {
                    v71 = *(uint32_u *)(((char *)(v68)) + (v69 << 2));
                    v72 = (uint64_t)v71 & 0x1ffff;
                    if (v72 == 0x1ffff) goto continue_b95;
                    v73 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v71 >> 17) & 0x1f) << 3))));
                    if (v73 == NULL) goto continue_b95;
                    v74 = *(uint32_u *)(v73->f0x28_64 + (v72 << 2));
                    if (((v74 >> 17) & 0x3ff) != v71 >> 22 || (v75 = v73->f0x30_32, (v74 & v75) != v75)) goto continue_b95;
                    v76 = (void *)v73->f0x0_64;
                    if (v76 != NULL) {
                        sub_1425f7070(((struct s_140001440_32 *)(((char *)(v76)) + (uint32_t)v72 * v73->f0x8_32)));
                        v70 = *(uint32_u *)&g_14ab43364;
                        v68 = *(ptr_u *)&g_14ab43368;
                    }
                continue_b95:
                    v69 = v69 + 1;
                } while (v69 < v70);
                v29 = 0x1ffff;
            }
            *(uint32_u *)&g_14ab43364 = 0;
            v7 = 1;
            *(uint8_t *)&g_14ab43373 = v7;
            return;
        }
    } else {
        *(uint8_t *)&g_14ab43370 = 0;
    }
    *(uint32_u *)&g_14ab43364 = 0;
    v7 = 0;
    *(uint8_t *)&g_14ab43373 = v7;
    return;
}

void sub_1425f7070(struct s_1425f7070_0 *a1)
{
    uint32_t v1, v3, v5, v6, v11, v14, v16, v18, v19, v24, v26, v28, v29, v30, v33, v35, v36, v37, v38,
        v39, v40, v42, v43, v44, v46, v63, v67, v71, v72;
    uint64_t v2, v8, v9, v10, v12, v15, v20, v21, v22, v23, v31, v45, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v57, v59, v62, v64, v66, v68, v73;
    struct s_1425f7070_32 *v4;
    void *v7, *v34, *v41, *v56, *v58, *v60, *v61, *v65, *v69;
    struct s_1425f7070_33 *v13;
    struct s_1425f7070_34 *v17;
    uint8_t v25;
    bool v27;
    uint128_t v32, v70;
    uint8_t local_c0[16];
    uint8_t local_b0[64];
    uint64_t local_70;

    local_70 = (uint64_t)a1;
    sub_1425f7550(((struct s_1400155c0_1 *)(local_b0)), &local_70);
    if (*(uint8_t *)&local_b0[16] == 1) {
        v1 = *(uint32_u *)&local_b0[12];
        v2 = ((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)local_b0);
        *(ptr_u *)(v2 + 16) = a1;
        *(uint32_u *)(v2 + 24) = 1;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_1425f7070_32 *)sub_145162130(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = v4->f0x3c_32;
        if (v6 == 0) {
            v5 = v3;
        } else {
            v7 = (void *)v4->f0x40_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = *(uint64_u *)(((char *)(v7)) + v9);
                *(uint64_u *)local_c0 = v10;
                sub_1425f7550(((struct s_1400155c0_1 *)(local_b0)), local_c0);
                if (*(uint8_t *)&local_b0[16] == 1) {
                    v11 = *(uint32_u *)&local_b0[12];
                    v12 = ((v11 & 0xf) << 4) + ((uint64_t)(v11 >> 4) * 272 + *(uint64_u *)local_b0);
                    *(uint64_u *)(v12 + 16) = v10;
                    *(uint32_u *)(v12 + 24) = 1;
                }
                v9 = v9 + 8;
            } while (v8 != v9);
            v5 = a1->f0x9c_32;
        }
    }
    v13 = (struct s_1425f7070_33 *)sub_144f99da0(v5);
    *(ptr_u *)local_c0 = v13;
    if (v13 == NULL) {
        return;
    }
    do {
        sub_1425f7550(((struct s_1400155c0_1 *)(local_b0)), local_c0);
        if (*(uint8_t *)&local_b0[16] == 1) {
            v14 = *(uint32_u *)&local_b0[12];
            v15 = ((v14 & 0xf) << 4) + ((uint64_t)(v14 >> 4) * 272 + *(uint64_u *)local_b0);
            *(ptr_u *)(v15 + 16) = v13;
            *(uint32_u *)(v15 + 24) = 1;
        }
        v16 = v13->f0x9c_32;
        *(ptr_u *)&local_b0[32] = v13;
        v17 = (struct s_1425f7070_34 *)sub_145162130(v16);
        if (v17 == NULL) {
            v18 = v16;
            goto continue_b48;
        }
        v19 = v17->f0x3c_32;
        if (v19 == 0) {
            v18 = v16;
            goto continue_b48;
        }
        v20 = v17->f0x40_64;
        *(uint64_u *)&local_b0[40] = v20 + ((uint64_t)v19 << 3);
        do {
            v21 = *(uint64_u *)v20;
            *(uint64_u *)&local_b0[48] = v20;
            v22 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
            v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
            v24 = (v23 >> 33) ^ v23;
            v25 = (uint8_t)v24 & 0x7f;
            *(uint64_u *)&local_b0[56] = v24 >> 7;
            *(uint32_u *)&local_b0[28] = ((uint64_t)v24 & 0xffffffffffffff00) | v25;
            for (;;) {
                v26 = *(uint32_u *)&g_14ab43348;
                *(uint64_u *)&local_c0[8] = *(uint64_u *)&g_14ab43350;
                v27 = v26 == 0;
                if (v27) {
                    v28 = 0;
                } else {
                    v29 = v26 - 1;
                    v30 = v29 & *(uint32_u *)&local_b0[56];
                    for (;;) {
                        v31 = *(uint64_u *)&local_c0[8] + (uint64_t)v30 * 272;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v33 != 0) {
                            v34 = (void *)(v31 + 16);
                            v35 = (uint16_t)v33;
                            do {
                                if (*(uint64_u *)(((char *)(v34)) + (ctz32(v35) << 4)) == v21) goto break_b46;
                                v36 = (v35 - 1) & v35;
                                v35 = v36;
                            } while (v35 != 0);
                        }
                        v37 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        if (v37 != 0) break;
                        v30 = (v30 + 1) & v29;
                    }
                    v38 = *(uint32_u *)&g_14ab4334c;
                    if (v38 != v26 * 1392 / 100) {
                        v39 = ctz32(v37);
                        v40 = (v30 << 4) | v39;
                        *(uint8_t *)(v31 + v39) = *(uint32_u *)&local_b0[28];
                        *(uint32_u *)&g_14ab4334c = *(uint32_u *)&g_14ab4334c + 1;
                        v41 = *(ptr_u *)&g_14ab43350;
                        v42 = *(uint32_u *)&g_14ab43348 << 4;
                        if (v40 == v42) {
                            v43 = v40;
                        } else {
                            v43 = v40;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v43 >> 4) * 272 + (v43 & 0xf)))) break;
                                v44 = v43 + 1;
                                if (v42 == v44) {
                                    v43 = v42;
                                    break;
                                }
                                v43 = v44;
                            }
                        }
                        v45 = ((v43 & 0xf) << 4) + ((uint64_t)v41 + (uint64_t)(v43 >> 4) * 272);
                        *(uint64_u *)(v45 + 16) = v21;
                        *(uint32_u *)(v45 + 24) = 1;
                        break;
                    }
                    v28 = v38;
                }
                v46 = v28 << 1;
                v47 = mulhi_u64((uint64_t)(v46 < 17 ? 16 : v46) * 100 + 86, 0x2f149902f149903) - 1;
                v48 = (v47 >> 1) | v47;
                v49 = (v48 >> 2) | v48;
                v50 = (v49 >> 4) | v49;
                v51 = (v50 >> 8) | v50;
                v52 = ((v51 >> 16) | v51) + 1;
                v53 = (v52 >> 4) * 272;
                v54 = sub_144d9c140(16, v53);
                *(uint64_u *)&g_14ab43350 = v54;
                *(uint32_u *)&g_14ab43348 = (uint32_t)(v52 >> 4);
                v55 = 0;
                do {
                    *(uint64_u *)(v54 + v55) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v54 + v55))) + 8) = 0x8080808080808080;
                    v55 = v55 + 272;
                } while (v53 != v55);
                if (!v27) {
                    v56 = *(ptr_u *)&local_c0[8];
                    v57 = (uint64_t)v26 * 272 + (uint64_t)v56;
                    do {
                        v58 = ((char *)(v56)) + 16;
                        v59 = 0;
                        do {
                            v60 = ((char *)(v56)) + v59;
                            if (sub_overflow_s8(0, *(uint8_t *)v60)) goto continue_b38;
                            v61 = ((char *)(v58)) + (v59 << 4);
                            v62 = *(uint64_u *)v61;
                            v65 = *(ptr_u *)&g_14ab43350;
                            v63 = *(uint32_u *)&g_14ab43348 - 1;
                            v64 = ((v62 >> 33) ^ v62) * 0xff51afd7ed558ccd;
                            v66 = ((v64 >> 33) ^ v64) * 0xc4ceb9fe1a85ec53;
                            v67 = (v66 >> 33) ^ v66;
                            v68 = (v67 >> 7) & v63;
                            for (;;) {
                                v69 = ((char *)(v65)) + v68 * 272;
                                v70 = *(uint128_t *)v69;
                                v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                                if (v71 != 0) break;
                                v68 = ((uint32_t)v68 + 1) & v63;
                            }
                            v72 = ctz32(v71);
                            *(uint8_t *)(((char *)(v69)) + v72) = (uint8_t)v67 & 0x7f;
                            *(uint128_u *)(((char *)(v69)) + (v72 << 4) + 16) = *(uint128_u *)v61;
                            *(uint8_t *)v60 = 128;
                        continue_b38:
                            v59 = v59 + 1;
                        } while (v59 != 16);
                        v56 = ((char *)(v56)) + 272;
                    } while ((uint64_t)v56 != v57);
                }
                v73 = *(uint64_u *)&local_c0[8];
                if (v73 != 0) {
                    sub_144d9c130(v73);
                }
            }
        break_b46:
            v20 = *(uint64_u *)&local_b0[48] + 8;
        } while (v20 != *(uint64_u *)&local_b0[40]);
        v18 = *(uint32_u *)(*(uint64_u *)&local_b0[32] + 156);
    continue_b48:
        v13 = (struct s_1425f7070_33 *)sub_144f99dc0(v18);
        *(ptr_u *)local_c0 = v13;
    } while (v13 != NULL);
    return;
}

void sub_1425f7550(struct s_1425f7550_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v29, v30, v31, v32, v49, v53, v57, v58;
    void *v2, *v12, *v15, *v28, *v43, *v44, *v46, *v47, *v51, *v55;
    uint64_t v6, v7, v8, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v48, v50, v52, v54;
    uint8_t v10;
    uint128_t v13, v56;

    for (;;) {
        v1 = *(uint32_u *)&g_14ab43348;
        v2 = *(ptr_u *)&g_14ab43350;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v11 = (v9 >> 7) & v5;
            v10 = (uint8_t)v9 & 0x7f;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(((char *)(v15)) + (v17 << 4)) != v6) goto continue_1425f7634;
                        v18 = v1 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b30;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b30:
                        a1->f0x8_32 = v18;
                        a1->f0x0_64 = (uint64_t)v2;
                        a1->f0xc_32 = v20;
                        a1->f0x10_8 = 0;
                        return;
                    continue_1425f7634:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = *(uint32_u *)&g_14ab4334c;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                *(uint32_u *)&g_14ab4334c = *(uint32_u *)&g_14ab4334c + 1;
                v27 = (v11 << 4) | v26;
                v29 = *(uint32_u *)&g_14ab43348 << 4;
                v28 = *(ptr_u *)&g_14ab43350;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                a1->f0x0_64 = (uint64_t)v28;
                a1->f0x8_32 = v29;
                a1->f0xc_32 = v30;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v1;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 272;
        v40 = sub_144d9c140(16, v39);
        *(uint64_u *)&g_14ab43350 = v40;
        *(uint32_u *)&g_14ab43348 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 272;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v43 = v2;
            do {
                v44 = ((char *)(v43)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b20;
                    v47 = ((char *)(v44)) + (v45 << 4);
                    v48 = *(uint64_u *)v47;
                    v51 = *(ptr_u *)&g_14ab43350;
                    v49 = *(uint32_u *)&g_14ab43348 - 1;
                    v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                    v52 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
                    v53 = (v52 >> 33) ^ v52;
                    v54 = (v53 >> 7) & v49;
                    for (;;) {
                        v55 = ((char *)(v51)) + v54 * 272;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v49;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(((char *)(v55)) + v58) = (uint8_t)v53 & 0x7f;
                    *(uint128_u *)(((char *)(v55)) + (v58 << 4) + 16) = *(uint128_u *)v47;
                    *(uint8_t *)v46 = 128;
                continue_b20:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 272;
            } while ((uint64_t)v43 != v42);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

int8_t sub_1425f78d0(void)
{
    uint8_t v1;

    v1 = 1;
    if ((*(uint32_u *)&g_14765b1b4 | *(uint32_u *)&g_14765b1a4) == 0 && (*(uint32_u *)&g_14765b1d4 | *(uint32_u *)&g_14765b1c4) == 0) {
        v1 = *(uint32_u *)&g_14765b1e4 != 0;
    }
    return v1;
}

int8_t sub_1425f7900(void)
{
    return *(uint32_u *)&g_14765b1f4 != 0;
}

void sub_1425f7910(struct s_1425f7910_0 *a1, uint64_t a2)
{
    struct s_1425f7910_32 *v1;
    uint64_t v2, v3, v10, v12, v14, v15, v27, v29, v33, v34, v52, v54, v58, v67, v68, v70, v71, v75, v76,
        v78, v79, v81, v82, v86, v87, v91, v99, v100, v101, v111, v112, v113, v117, v121, v132, v133,
        v134, v148, v149, v150, v162, v163, v165, v167, v173, v174, v181, v182, v189, v196, v202, v203,
        v204, v210, v211, v212, v218, v219, v220, v221, v231, v232, v233, v239, v240, v246, v247, v248,
        v260, v261, v262, v268, v270, v273, v281, v282, v283, v293, v294, v305, v306, v307, v314, v315,
        v322, v323, v324, v336, v337, v339, v347, v356, v357, v358, v369, v370, v371, v383, v384, v388,
        v393, v394, v404, v405, v406, v415, v419, v425, v430, v435, v441, v447, v454, v455, v456, v466,
        v467, v468, v477, v478, v484, v488;
    bool v4, v8, v56, v57, v62, v252;
    void *v5, *v17, *v21, *v24, *v43, *v44, *v45, *v72, *v77, *v83, *v88, *v97, *v102, *v109, *v130, *v135,
        *v141, *v146, *v151, *v160, *v222, *v229, *v249, *v258, *v263, *v271, *v279, *v284, *v291, *v303,
        *v308, *v312, *v320, *v325, *v334, *v340, *v343, *v348, *v349, *v354, *v359, *v367, *v372, *v381,
        *v395, *v402, *v407, *v452, *v457, *v464, *v469, *v475;
    struct s_1425f7910_33 *v6;
    uint32_t v7, v11, v13, v16, v19, v20, v23, v25, v26, v28, v32, v39, v47, v48, v49, v51, v53, v60,
        v61, v63, v64, v69, v73, v74, v80, v84, v85, v89, v95, v96, v98, v104, v107, v108, v110, v114,
        v115, v116, v118, v119, v122, v128, v129, v131, v137, v144, v145, v147, v153, v155, v158, v159,
        v161, v170, v171, v172, v178, v179, v180, v186, v187, v188, v193, v194, v195, v199, v200, v201,
        v207, v208, v209, v215, v216, v217, v224, v227, v228, v230, v236, v237, v238, v243, v244, v245,
        v251, v256, v257, v259, v265, v266, v267, v272, v277, v278, v280, v286, v289, v290, v292, v297,
        v301, v302, v304, v310, v311, v313, v318, v319, v321, v327, v328, v332, v333, v335, v342, v346,
        v352, v353, v355, v361, v365, v366, v368, v374, v379, v380, v382, v385, v386, v387, v390, v391,
        v392, v397, v400, v401, v403, v409, v410, v412, v413, v414, v416, v417, v418, v422, v423, v424,
        v427, v428, v429, v432, v433, v434, v438, v439, v440, v444, v445, v446, v450, v451, v453, v459,
        v462, v463, v465, v471, v473, v474, v476, v481, v482, v483, v485, v486, v487, v490;
    struct s_1425f7910_34 *v9;
    uint128_t v18, v22, v123, v344;
    struct s_1425f7910_35 *v30;
    float v31, v35, v166, v234, v253;
    uint16_t v36, v66, v93, v103, v105, v126, v136, v139, v142, v152, v154, v156, v164, v168, v175, v183,
        v190, v197, v205, v213, v223, v225, v250, v254, v264, v269, v274, v275, v285, v287, v296, v298,
        v299, v316, v326, v330, v338, v341, v345, v350, v360, v363, v373, v377, v396, v398, v408, v448,
        v458, v460, v470, v489;
    uint8_t v37, v38, v40, v41, v46, v50, v55, v90, v92, v120, v138, v140, v362, v375, v376;
    struct s_1425f7910_36 *v42;
    uint16_t v59;
    struct s_1425f7910_38 *v65;
    struct s_1425f7910_57 *v94;
    struct s_1425f7910_55 *v106;
    struct s_144e68240_0 *v124;
    struct s_1425f7910_48 *v125;
    struct s_1425f7910_49 *v127;
    struct s_1425f7910_51 *v143;
    struct s_1425f7910_59 *v157;
    struct s_1425f7910_114 *v169;
    int64_t v176, v184, v191, v241, v420, v436, v442;
    struct s_1425f7910_112 *v177;
    struct s_1425f7910_104 *v185;
    struct s_1425f7910_80 *v192;
    struct s_1425f7910_67 *v198;
    struct s_1425f7910_65 *v206;
    struct s_1425f7910_53 *v214;
    struct s_1425f7910_69 *v226;
    struct s_1425f7910_63 *v235;
    struct s_1425f7910_61 *v242;
    struct s_1425f7910_76 *v255;
    struct s_1425f7910_78 *v276;
    struct s_1425f7910_82 *v288;
    struct s_1425f7910_74 *v295;
    struct s_1425f7910_71 *v300;
    struct s_1425f7910_73 *v309;
    struct s_1425f7910_84 *v317;
    struct s_14558d8f0_0 *v329;
    struct s_1425f7910_86 *v331;
    struct s_1425f7910_88 *v351;
    struct s_1425f7910_90 *v364;
    struct s_1425f7910_108 *v378;
    struct s_1425f7910_92 *v389;
    struct s_1425f7910_94 *v399;
    struct s_1425f7910_110 *v411;
    struct s_1425f7910_106 *v421;
    struct s_1425f7910_102 *v426;
    struct s_1425f7910_100 *v431;
    struct s_1425f7910_98 *v437;
    struct s_1425f7910_96 *v443;
    struct s_1425f7910_42 *v449;
    struct s_1425f7910_44 *v461;
    struct s_1425f7910_46 *v472;
    struct s_1425f7910_47 *v479;
    struct s_1425f7910_40 *v480;
    uint8_t local_1bb;
    uint8_t local_1ba[154];
    uint8_t local_120[56];

    v1 = (struct s_1425f7910_32 *)a1->f0x10_64;
    *(ptr_u *)&local_1ba[26] = a1;
    v2 = *(uint64_u *)&g_14ab56e38;
    *(uint64_u *)&local_1ba[146] = a2;
    *(uint32_u *)&local_1ba[94] = 0;
    *(ptr_u *)&local_1ba[138] = v1;
    v3 = v1->f0x770_64;
    *(uint64_u *)&local_1ba[130] = v2;
    *(uint64_u *)&local_1ba[122] = v3;
    v4 = (*(uint64_u *)&g_14ab43338 & *(uint64_u *)&g_1498e6410) != 0;
    *(uint8_t *)&local_1ba[80] = (uint8_t)sub_142603380();
    v5 = *(ptr_u *)&g_14957f170;
    *(uint32_u *)&g_14765b1f4 = 0;
    if ((void *)v5 == &g_14940bff0) {
        return;
    }
    *(uint32_u *)&local_1ba[94] = ((uint64_t)*(uint32_u *)&local_1ba[94] & 0xffffffffffffff00) | (uint8_t)v4;
    v6 = (struct s_1425f7910_33 *)&g_14940bff0;
    do {
        if ((*(uint64_u *)&local_1ba[146] & (v6->f0x10_64 >> 8)) == 0) goto continue_b147;
        v7 = v6->f0xc_32;
        v8 = (v7 & 1) == 0;
        if (v8) {
            v9 = NULL;
        } else {
            v9 = (struct s_1425f7910_34 *)v6->f0x0_64;
        }
        if (__builtin_expect(!!(*(uint8_t *)&g_14ab43373 != 1), 1)) {
            v10 = 0;
        } else {
            v11 = *(uint32_u *)&g_14ab43348;
            if (v11 == 0) {
                v12 = 0xffffffff;
                v10 = (v12 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v12 != -1);
            } else {
                v13 = v11 - 1;
                v14 = (((uint64_t)v9 >> 33) ^ (uint64_t)v9) * 0xff51afd7ed558ccd;
                v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
                v16 = (v15 >> 33) ^ v15;
                v17 = *(ptr_u *)&g_14ab43350;
                v18 = (uint8_t)v16 & 0x7f;
                v19 = v16 >> 7;
                for (;;) {
                    v20 = v19 & v13;
                    v21 = ((char *)(v17)) + (uint64_t)v20 * 272;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v23 != 0) {
                        v24 = ((char *)(v21)) + 16;
                        v25 = (uint16_t)v23;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint64_u *)(((char *)(v24)) + (v26 << 4)) != (uint64_t)v9) goto continue_1425f7b1f;
                            v27 = v26 | (v20 << 4);
                            v10 = (v27 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v27 != -1);
                            goto L_b17;
                        continue_1425f7b1f:
                            v28 = (v25 - 1) & v25;
                            v25 = v28;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                        v29 = 0xffffffff;
                        break;
                    }
                    v19 = v20 + 1;
                }
                v10 = (v29 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v29 != -1);
            }
        }
    L_b17:
        *(uint64_u *)&local_1ba[114] = v10;
        v30 = (struct s_1425f7910_35 *)v9->f0x28_64;
        v31 = v6->f0x8_f32;
        v32 = v9->f0x34_32;
        v33 = v6->f0x18_64;
        v34 = *(uint64_u *)&local_1ba[138];
        v35 = *(float_u *)(*(uint64_u *)&g_14765b198 + ((uint64_t)(-(int32_t)v8 | ((v7 >> 1) & 0xffff)) << 5) + 12);
        *(uint16_u *)local_1ba = 1;
        VCALL(v30, 12)(v30, v9, v34, local_1ba);
        v36 = *(uint16_u *)local_1ba;
        v37 = v9->f0x30_8;
        v38 = v9->f0x90_8;
        v39 = (uint32_t)v36 & 0x1fe0;
        v40 = (((uint8_t)v36 & 1) == 0) | ((uint16_t)v39 < 4960);
        v41 = v40;
        if (__builtin_expect(!!(v37 == 4), 0)) {
            v42 = (struct s_1425f7910_36 *)v9->f0x80_64;
            if (v42 != NULL) {
                if ((v30->f0x124_8 & 0x20) != 0 && v42->f0x30_8 == 1) {
                    v43 = (void *)v42->f0x28_64;
                    if (v43 != NULL) {
                        v44 = ((char *)(v43)) + 299;
                        *(uint8_t *)v44 = *(uint8_t *)v44 | 0x20;
                        v45 = ((char *)(v43)) + 300;
                        *(uint8_t *)v45 = *(uint8_t *)v45 | 0x10;
                        v46 = v9->f0x30_8;
                        goto L_b23;
                    }
                }
            }
            if (v40 != 0) {
                v47 = 0x3d4ccccd;
                goto L_b34;
            }
            v47 = 0;
            goto L_b34;
        }
        v46 = v37;
    L_b23:
        if (v46 == 1) {
            v48 = (uint32_t)v9->f0x96_16 & 0xf;
            v49 = v38 < 156;
            v50 = v48 == 0 ? v49 : ((uint16_t)v48 == 5 ? v49 : (uint32_t)(v38 > 99));
            if (__builtin_expect(!!(v40 != 0), 1)) {
                v47 = 0x3d4ccccd;
            } else {
                v47 = 0;
            }
            if (v50 != 0) {
                v47 = 0x3e1eb852;
            }
            v41 = v40 | v50;
            goto L_b37;
        }
        if (v40 != 0) {
            v47 = 0x3d4ccccd;
        } else {
            v47 = 0;
        }
        if (v46 == 4) {
        L_b34:
            if (v30->f0x138_8 == 17) {
                v30->f0x12b_8 = v30->f0x12b_8 | 0x20;
                if (v40 != 0) {
                    v47 = 0x3e4ccccd;
                } else {
                    v47 = 0;
                }
            }
        }
    L_b37:
        v30->f0xf8_32 = v47;
        if (__builtin_expect(!!((*(uint8_t *)(v9->f0x20_64 + 164) & 0x40) != 0), 0)) {
            v30->f0x12b_8 = v30->f0x12b_8 | 0x20;
            if ((v41 & 1) != 0) {
                v51 = 0x3d4ccccd;
            } else {
                v51 = 0;
            }
            v30->f0xf8_32 = v51;
        }
        v52 = (v33 >> 42) & 1;
        v53 = (uint32_t)(v52 + ((uint64_t)(((uint32_t)v33 & 1) ^ *(uint32_u *)&local_1ba[94]) << 2)) ^ 4;
        if (((uint32_t)28 >> ((uint32_t)(v6->f0x18_64 >> 33) & 0xf)) & 1 && (v9->f0x33_8 & 2) != 0) {
            v54 = v53;
        } else {
            v54 = (uint32_t)((uint16_t)v53 + ((uint64_t)(~(uint32_t)v33 & *(uint32_u *)&local_1ba[94]) << 3));
        }
        if ((((int8_t)v9->f0x95_8 > -1) & (v38 < 5)) != 0) {
            v5 = *(ptr_u *)&g_14957f170;
        } else {
            v55 = v30->f0x138_8;
            if (v55 != 8) {
                v56 = v55 == 6;
                v57 = v55 == 27;
                v58 = (__clobbered_r11 & 0xffffffffffffff00) | (v57 | v56);
                v59 = v30->f0x14_16;
                v60 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v55 == 9);
                if (__builtin_expect(!!(v9->f0x30_8 != 4), 0)) {
                    *(uint32_u *)&local_1ba[82] = 0;
                } else {
                    *(uint32_u *)&local_1ba[82] = 0;
                    if (!v56 && !v57) {
                        *(uint32_u *)&local_1ba[82] = ((uint8_t)v36 & 3) == 0;
                    }
                }
            } else {
                v59 = v30->f0x14_16;
                v58 = (__clobbered_r11 & 0xffffffffffffff00) | 1;
                v60 = 0;
                *(uint32_u *)&local_1ba[82] = 0;
            }
            v61 = v9->f0x34_32;
            *(ptr_u *)&local_1ba[18] = v6;
            v62 = v59 < 0;
            if (__builtin_expect(!!(*(uint64_u *)&local_1ba[122] == 0), 1)) {
                v63 = v61;
                v64 = v32;
            } else if ((uint8_t)v58 == 0) {
                v63 = v61;
                v64 = v32;
            } else {
                *(uint32_u *)&local_1ba[62] = v32;
                *(uint16_u *)&local_1ba[50] = v59;
                if (v62) {
                    v65 = ((struct s_1405b87a0_35 *)(*(ptr_u *)&local_1ba[122]));
                    *(uint64_u *)&local_1ba[42] = v52;
                    *(uint32_u *)&local_1ba[38] = v61;
                    v66 = (v36 >> 13) & 1 ? ((uint32_t)v36 >> 5) & 0xff : 0xffff;
                    v67 = (int64_t)(int32_t)v65->f0x184_32 << 4;
                    v68 = v67 + (uint64_t)g_148563f0c;
                    v69 = *(uint32_u *)v68;
                    v70 = v67 + (uint64_t)g_148563f08;
                    if (v69 != *(uint32_u *)v70) {
                        v71 = v69;
                        v72 = *(ptr_u *)(g_148563f10 + v67);
                    } else {
                        *(ptr_u *)&local_1ba[10] = v30;
                        *(uint32_u *)&local_1ba[2] = v60;
                        local_1bb = v58;
                        *(uint64_u *)&local_1ba[66] = v54;
                        v73 = (v69 < 2 ? 1 : v69 >> 1) + v69;
                        v72 = (void *)sub_144d9c140(8, ((uint64_t)v73 << 3) + ((uint64_t)v73 << 4));
                        v74 = *(uint32_u *)v68;
                        if (v74 != 0) {
                            memcpy(v72, ((void *)(*(uint64_u *)(g_148563f10 + v67))), ((uint64_t)v74 << 3) + ((uint64_t)v74 << 4));
                        }
                        v75 = v67 + (uint64_t)g_148563f10;
                        v76 = *(uint64_u *)v75;
                        if (v76 != 0) {
                            sub_144d9c130(v76);
                        }
                        *(ptr_u *)v75 = v72;
                        *(uint32_u *)v70 = v73;
                        v71 = *(uint32_u *)v68;
                        v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                        v54 = *(uint64_u *)&local_1ba[66];
                        v60 = *(uint32_u *)&local_1ba[2];
                        v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                    }
                    v63 = *(uint32_u *)&local_1ba[38];
                    *(uint32_u *)v68 = v71 + 1;
                    v52 = *(uint64_u *)&local_1ba[42];
                    v77 = ((char *)(v72)) + (uint64_t)(uint32_t)v71 * 24;
                    *(ptr_u *)v77 = v9;
                    *(ptr_u *)(((char *)(v77)) + 8) = v30;
                    *(uint16_u *)(((char *)(v77)) + 16) = v36 & 0x1f;
                    *(uint16_u *)(((char *)(v77)) + 18) = v66;
                    *(uint8_t *)(((char *)(v77)) + 20) = 0;
                    v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                    v64 = *(uint32_u *)&local_1ba[62];
                } else {
                    v78 = (int64_t)*(int32_u *)(*(uint64_u *)&local_1ba[122] + 388) << 4;
                    v79 = v78 + (uint64_t)g_148563b8c;
                    v80 = *(uint32_u *)v79;
                    v81 = v78 + (uint64_t)g_148563b88;
                    if (v80 != *(uint32_u *)v81) {
                        v82 = v80;
                        v83 = *(ptr_u *)(g_148563b90 + v78);
                        v63 = v61;
                    } else {
                        *(uint64_u *)&local_1ba[42] = v52;
                        *(ptr_u *)&local_1ba[10] = v30;
                        *(uint32_u *)&local_1ba[38] = v61;
                        *(uint32_u *)&local_1ba[2] = v60;
                        local_1bb = v58;
                        v84 = (v80 < 2 ? 1 : v80 >> 1) + v80;
                        v83 = (void *)sub_144d9c140(8, (uint64_t)v84 << 4);
                        v85 = *(uint32_u *)v79;
                        if (v85 != 0) {
                            memcpy(v83, ((void *)(*(uint64_u *)(g_148563b90 + v78))), (uint64_t)v85 << 4);
                        }
                        v86 = v78 + (uint64_t)g_148563b90;
                        v87 = *(uint64_u *)v86;
                        if (__builtin_expect(!!(v87 != 0), 1)) {
                            sub_144d9c130(v87);
                        }
                        *(ptr_u *)v86 = v83;
                        *(uint32_u *)v81 = v84;
                        v82 = *(uint32_u *)v79;
                        v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                        v63 = *(uint32_u *)&local_1ba[38];
                        v60 = *(uint32_u *)&local_1ba[2];
                        v52 = *(uint64_u *)&local_1ba[42];
                        v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                    }
                    *(uint32_u *)v79 = v82 + 1;
                    v64 = *(uint32_u *)&local_1ba[62];
                    v88 = ((char *)(v83)) + ((uint64_t)(uint32_t)v82 << 4);
                    *(ptr_u *)v88 = v30;
                    *(uint16_u *)(((char *)(v88)) + 8) = v36 & 0x1f;
                    *(uint32_u *)(((char *)(v88)) + 10) = 0xffffffff;
                    v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                }
                v59 = *(uint16_u *)&local_1ba[50];
            }
            if ((v9->f0x96_16 & 0x70) != 48) {
                v89 = v63 & 0x8000;
                v90 = v62 | (uint8_t)(v89 >> 15);
                v91 = (v33 & 0xffffffffffffff00) | v90;
                if (((v38 == 255) | v90) == 0) {
                    if (((uint8_t)v64 & 8) != 0) {
                        if (((uint32_t)28 >> (v9->f0x30_32 & 0x1f)) & 1) {
                            v54 = ((uint8_t)v9->f0xe8_32 & 0x40) == 0 ? (uint32_t)((uint64_t)(uint16_t)v54 + 1024) : (uint32_t)(uint16_t)v54;
                        } else {
                            v54 = (uint32_t)(uint16_t)v54 | 0x400;
                        }
                    }
                    v92 = (uint8_t)v64 & 0x40;
                    if (__builtin_expect(!!(v92 != 0 || ((uint32_t)v9->f0x32_16 & 0x40) != 0), 0)) {
                        if (v92 == 0) {
                            v5 = *(ptr_u *)&g_14957f170;
                            goto continue_b147;
                        }
                        v93 = *(uint16_u *)local_1ba;
                        v94 = ((struct s_1425f7910_57 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                        v95 = v94->f0x4a4_32;
                        if (__builtin_expect(!!(v95 == v94->f0x4a0_32), 1)) {
                            v96 = (v95 < 2 ? 1 : v95 >> 1) + v95;
                            v97 = (void *)sub_144d9c140(8, (uint64_t)v96 << 5);
                            v98 = v94->f0x4a4_32;
                            if (v98 != 0) {
                                memcpy(v97, ((void *)(v94->f0x4a8_64)), (uint64_t)v98 << 5);
                            }
                            v99 = v94->f0x4a8_64;
                            if (v99 != 0) {
                                sub_144d9c130(v99);
                            }
                            v94->f0x4a8_64 = (uint64_t)v97;
                            v94->f0x4a0_32 = v96;
                            v100 = v94->f0x4a4_32;
                        } else {
                            v100 = v95;
                            v97 = (void *)v94->f0x4a8_64;
                        }
                        v94->f0x4a4_32 = v100 + 1;
                        v101 = ((uint64_t)(uint32_t)v100 << 5) + (uint64_t)v97;
                        if (v97 != NULL) {
                            *(uint128_u *)v101 = 0;
                            *(uint16_u *)(v101 + 16) = 0xffff;
                            v102 = (void *)(v101 + 30);
                            *(uint16_u *)v102 = ((uint32_t)*(uint16_u *)v102 & 0xffff8000) + 1;
                        }
                        v103 = v9->f0x32_16;
                        v104 = v9->f0x34_32;
                        *(ptr_u *)v101 = v9;
                        v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                        *(uint64_u *)(v101 + 8) = v9->f0x28_64;
                        *(uint16_u *)(v101 + 16) = 0xffff;
                        *(uint16_u *)(v101 + 18) = v103;
                        *(uint32_u *)(v101 + 20) = v104;
                        *(float_u *)(v101 + 24) = v31;
                        *(uint16_u *)(v101 + 28) = v52;
                        *(uint16_u *)(v101 + 30) = v93;
                        if ((*(uint8_t *)(v9->f0x20_64 + 157) & 1) != 0) {
                            v5 = *(ptr_u *)&g_14957f170;
                            goto continue_b147;
                        }
                    }
                    v105 = *(uint16_u *)local_1ba;
                    v106 = ((struct s_1425f7910_55 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                    v107 = v106->f0x414_32;
                    if (v107 == v106->f0x410_32) {
                        v108 = (v107 < 2 ? 1 : v107 >> 1) + v107;
                        v109 = (void *)sub_144d9c140(8, (uint64_t)v108 << 5);
                        v110 = v106->f0x414_32;
                        if (v110 != 0) {
                            memcpy(v109, ((void *)(v106->f0x418_64)), (uint64_t)v110 << 5);
                        }
                        v111 = v106->f0x418_64;
                        if (v111 != 0) {
                            sub_144d9c130(v111);
                        }
                        v106->f0x418_64 = (uint64_t)v109;
                        v106->f0x410_32 = v108;
                        v112 = v106->f0x414_32;
                    } else {
                        v112 = v107;
                        v109 = (void *)v106->f0x418_64;
                    }
                    v106->f0x414_32 = v112 + 1;
                } else {
                    v113 = v6->f0x18_64;
                    *(uint16_u *)&local_1ba[50] = v59;
                    *(uint32_u *)&local_1ba[38] = v89;
                    *(uint64_u *)&local_1ba[42] = v52;
                    v114 = (uint32_t)1 << ((uint8_t)(v113 >> 33) & 0xf);
                    *(uint32_u *)&local_1ba[86] = v114;
                    v115 = v114 & 8;
                    *(uint8_t *)&local_1ba[9] = *(uint64_u *)&local_1ba[130] == (uint64_t)v9;
                    if (__builtin_expect(!!(v115 == 0), 1)) {
                        if (((uint8_t)v114 & 4) == 0) {
                            *(uint32_u *)&local_1ba[110] = 1;
                            if (__builtin_expect(!!(((uint8_t)v114 & 0x10) == 0), 1)) {
                                v116 = ((uint64_t)v114 & 0xffffffffffffff00) | 1;
                                *(uint32_u *)&local_1ba[90] = v116;
                                v117 = 0;
                                v118 = v89;
                                goto L_b121;
                            }
                            v116 = ((uint64_t)v114 & 0xffffffffffffff00) | 1;
                            *(uint32_u *)&local_1ba[90] = v116;
                            if (__builtin_expect(!!(!(0.0f > v31)), 1)) {
                                v117 = 0;
                                v118 = v89;
                                goto L_b121;
                            }
                            v119 = (v33 & 0xffffffffffffff00) | 1;
                            v117 = 0;
                        } else {
                            v120 = v9->f0xfa_8;
                            *(uint32_u *)&local_1ba[2] = v60;
                            local_1bb = v58;
                            *(uint32_u *)&local_1ba[90] = 1;
                            if (v120 > 14) {
                                v121 = v120;
                                v122 = 1;
                            } else if (((uint32_t)0x718d >> ((uint32_t)v120 & 0x1f)) & 1) {
                                v123 = ((float (*)(FD_ANYARGS))sub_145518790)(v9->f0x20_64, 3,   &v121);
                                if (!(v31 >= as_f32((uint32_t)v123))) {
                                    v58 = __clobbered_r11;
                                    v122 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                } else {
                                    v124 = (struct s_144e68240_0 *)sub_144e681d0(v9->f0x9c_32);
                                    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_61();
                                    v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                                    ((int8_t (*)(FD_ANYARGS))sub_144e68240)(v124, local_120,   &v121);
                                    v58 = __clobbered_r11;
                                    v91 = (uint64_t)local_120;
                                    v122 = 0;
                                }
                            } else {
                                v121 = v120;
                                v122 = 0x7101;
                            }
                            v58 = (v58 & 0xffffffffffffff00) | local_1bb;
                            v60 = *(uint32_u *)&local_1ba[2];
                            v118 = *(uint32_u *)&local_1ba[38];
                            v116 = (v121 & 0xffffffffffffff00) | 1;
                            v64 = v64;
                            *(uint32_u *)&local_1ba[110] = v122;
                            if (!(10.0f > v31)) {
                                v117 = 0;
                                goto L_b121;
                            }
                            v119 = (v91 & 0xffffffffffffff00) | 1;
                            v117 = 0;
                        }
                    } else {
                        v117 = (v113 & 0xffffffffffffff00) | ((uint8_t)v113 >> 7);
                        v119 = ((uint32_t)v113 & 0x40) >> 6;
                        *(uint32_u *)&local_1ba[110] = ((uint32_t)v113 & 0x10) >> 4;
                        *(uint32_u *)&local_1ba[90] = ((uint32_t)v113 & 0x20) >> 5;
                        if (!(17.0f > v31)) {
                            v118 = v89;
                            v116 = v119;
                            goto L_b121;
                        }
                        *(uint64_u *)&local_1ba[98] = v117;
                        sub_1455bfc90(((struct s_1455bfc90_0 *)(v30)));
                        v64 = v64;
                        v60 = v60;
                        v58 = (uint32_t)v58;
                        v117 = *(uint64_u *)&local_1ba[98];
                    }
                    v125 = ((struct s_1425f7910_48 *)(*(ptr_u *)&local_1ba[26]));
                    *(uint32_u *)&local_1ba[62] = v64;
                    v126 = *(uint16_u *)local_1ba;
                    v127 = (struct s_1425f7910_49 *)v125->f0x8_64;
                    v128 = v127->f0x204_32;
                    if (v128 == v127->f0x200_32) {
                        *(ptr_u *)&local_1ba[10] = v30;
                        *(uint32_u *)&local_1ba[2] = v60;
                        local_1bb = v58;
                        *(uint64_u *)&local_1ba[66] = v54;
                        v129 = (v128 < 2 ? 1 : v128 >> 1) + v128;
                        v130 = (void *)sub_144d9c140(8, (uint64_t)v129 << 5);
                        v131 = v127->f0x204_32;
                        if (v131 != 0) {
                            memcpy(v130, ((void *)(v127->f0x208_64)), (uint64_t)v131 << 5);
                        }
                        v132 = v127->f0x208_64;
                        if (v132 != 0) {
                            sub_144d9c130(v132);
                        }
                        v127->f0x208_64 = (uint64_t)v130;
                        v127->f0x200_32 = v129;
                        v133 = v127->f0x204_32;
                        v54 = *(uint64_u *)&local_1ba[66];
                        v60 = *(uint32_u *)&local_1ba[2];
                        v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                        v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                    } else {
                        v133 = v128;
                        v130 = (void *)v127->f0x208_64;
                    }
                    v127->f0x204_32 = v133 + 1;
                    v134 = ((uint64_t)(uint32_t)v133 << 5) + (uint64_t)v130;
                    if (v130 != NULL) {
                        *(uint128_u *)v134 = 0;
                        *(uint16_u *)(v134 + 16) = 0xffff;
                        v135 = (void *)(v134 + 30);
                        *(uint16_u *)v135 = ((uint32_t)*(uint16_u *)v135 & 0xffff8000) + 1;
                    }
                    v136 = v9->f0x32_16;
                    v137 = v9->f0x34_32;
                    *(ptr_u *)v134 = v9;
                    v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                    v64 = *(uint32_u *)&local_1ba[62];
                    *(uint64_u *)(v134 + 8) = v9->f0x28_64;
                    v118 = *(uint32_u *)&local_1ba[38];
                    *(uint16_u *)(v134 + 16) = 0xffff;
                    *(uint16_u *)(v134 + 18) = v136;
                    *(uint32_u *)(v134 + 20) = v137;
                    *(float_u *)(v134 + 24) = v31;
                    *(uint16_u *)(v134 + 28) = v54;
                    *(uint16_u *)(v134 + 30) = v126;
                    v116 = v119;
                L_b121:
                    v138 = *(uint8_t *)&local_1ba[9];
                    v139 = *(uint64_u *)&local_1ba[42];
                    *(uint8_t *)&local_1ba[81] = v116;
                    v140 = (uint8_t)*(uint64_u *)&local_1ba[114] ^ 1;
                    *(uint64_u *)&local_1ba[98] = v117;
                    *(uint8_t *)&local_1ba[9] = v140 | (v138 & (uint8_t)(v115 >> 3));
                    if (__builtin_expect(!!(((uint8_t)v64 & 4) != 0), 1)) {
                        v141 = (void *)v9->f0x20_64;
                        if (v141 != NULL && (*(uint8_t *)(((char *)(v141)) + 155) & 0x10) != 0) {
                            v142 = *(uint16_u *)local_1ba;
                            v143 = ((struct s_141670470_0 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                            v144 = v143->f0x114_32;
                            if (v144 == v143->f0x110_32) {
                                *(uint32_u *)&local_1ba[2] = v60;
                                local_1bb = v58;
                                *(ptr_u *)&local_1ba[10] = v30;
                                v145 = (v144 < 2 ? 1 : v144 >> 1) + v144;
                                v146 = (void *)sub_144d9c140(8, (uint64_t)v145 << 5);
                                v147 = v143->f0x114_32;
                                if (v147 != 0) {
                                    memcpy(v146, ((void *)(v143->f0x118_64)), (uint64_t)v147 << 5);
                                }
                                v148 = v143->f0x118_64;
                                if (v148 != 0) {
                                    sub_144d9c130(v148);
                                }
                                v143->f0x118_64 = (uint64_t)v146;
                                v143->f0x110_32 = v145;
                                v149 = v143->f0x114_32;
                                v139 = *(uint64_u *)&local_1ba[42];
                                v64 = v64;
                                v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                                v60 = *(uint32_u *)&local_1ba[2];
                                v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                            } else {
                                v149 = v144;
                                v146 = (void *)v143->f0x118_64;
                            }
                            v143->f0x114_32 = v149 + 1;
                            v150 = ((uint64_t)(uint32_t)v149 << 5) + (uint64_t)v146;
                            if (v146 != NULL) {
                                *(uint128_u *)v150 = 0;
                                *(uint16_u *)(v150 + 16) = 0xffff;
                                v151 = (void *)(v150 + 30);
                                *(uint16_u *)v151 = ((uint32_t)*(uint16_u *)v151 & 0xffff8000) + 1;
                            }
                            v152 = v9->f0x32_16;
                            v153 = v9->f0x34_32;
                            *(ptr_u *)v150 = v9;
                            v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                            *(uint64_u *)(v150 + 8) = v9->f0x28_64;
                            *(uint16_u *)(v150 + 16) = 0xffff;
                            *(uint16_u *)(v150 + 18) = v152;
                            *(uint32_u *)(v150 + 20) = v153;
                            *(float_u *)(v150 + 24) = v31;
                            *(uint16_u *)(v150 + 28) = v54;
                            *(uint16_u *)(v150 + 30) = v142;
                            v118 = *(uint32_u *)&local_1ba[38];
                            v117 = *(uint64_u *)&local_1ba[98];
                        }
                        v154 = v9->f0x96_16;
                        v155 = (uint32_t)v154 & 0xf;
                        if (v155 == 0 || v155 == 5) {
                            if (__builtin_expect(!!((v64 >> 12) & 1), 0)) {
                                v156 = *(uint16_u *)local_1ba;
                                v157 = ((struct s_1425f7910_55 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                v158 = v157->f0x414_32;
                                if (__builtin_expect(!!(v158 == v157->f0x410_32), 0)) {
                                    *(uint16_u *)&local_1ba[50] = v156;
                                    *(uint32_u *)&local_1ba[2] = v60;
                                    local_1bb = v58;
                                    v159 = (v158 < 2 ? 1 : v158 >> 1) + v158;
                                    v160 = (void *)sub_144d9c140(8, (uint64_t)v159 << 5);
                                    v161 = v157->f0x414_32;
                                    if (v161 != 0) {
                                        memcpy(v160, ((void *)(v157->f0x418_64)), (uint64_t)v161 << 5);
                                    }
                                    v162 = v157->f0x418_64;
                                    if (v162 != 0) {
                                        sub_144d9c130(v162);
                                    }
                                    v157->f0x418_64 = (uint64_t)v160;
                                    v157->f0x410_32 = v159;
                                    v163 = v157->f0x414_32;
                                    v164 = *(uint16_u *)&local_1ba[50];
                                    v64 = v64;
                                    v60 = *(uint32_u *)&local_1ba[2];
                                    v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                                    v139 = *(uint64_u *)&local_1ba[42];
                                    v157->f0x414_32 = v163 + 1;
                                    v165 = (uint32_t)v163;
                                    v166 = v31;
                                } else {
                                    v167 = v158;
                                    v160 = (void *)v157->f0x418_64;
                                    v164 = v156;
                                    v157->f0x414_32 = v167 + 1;
                                    v165 = (uint32_t)v167;
                                    v166 = v31;
                                }
                            } else if (*(uint8_t *)&local_1ba[80] == 0 || ((v154 & 0x70) != 64 && ((uint16_t)v155 != 0 || *(int16_u *)&local_1ba[50] < 0 || (v6->f0x18_64 & 0x800000000000) != 0 || v9->f0x92_16 != 0xffff || (v30->f0x124_8 & 8) != 0))) {
                                if ((uint8_t)v117 == 0) {
                                    if (__builtin_expect(!!(((uint8_t)*(uint32_u *)&local_1ba[86] & 4) == 0), 1)) {
                                        if ((uint8_t)v60 == 0) {
                                            if ((uint8_t)v58 == 0) {
                                                if (*(uint8_t *)&local_1ba[82] == 0) {
                                                    if (*(uint8_t *)&local_1ba[9] == 0) goto L_b180;
                                                    v168 = *(uint16_u *)local_1ba;
                                                    v169 = ((struct s_14016e410_0 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                                    v170 = v169->f0x24_32;
                                                    if (v170 == v169->f0x20_32) {
                                                        *(uint16_u *)&local_1ba[50] = v168;
                                                        *(uint32_u *)&local_1ba[2] = v60;
                                                        local_1bb = v58;
                                                        v171 = (v170 < 2 ? 1 : v170 >> 1) + v170;
                                                        v160 = (void *)sub_144d9c140(8, (uint64_t)v171 << 5);
                                                        v172 = v169->f0x24_32;
                                                        if (v172 != 0) {
                                                            memcpy(v160, ((void *)(v169->f0x28_64)), (uint64_t)v172 << 5);
                                                        }
                                                        v173 = v169->f0x28_64;
                                                        if (v173 != 0) {
                                                            sub_144d9c130(v173);
                                                        }
                                                        v169->f0x28_64 = (uint64_t)v160;
                                                        v169->f0x20_32 = v171;
                                                        v174 = v169->f0x24_32;
                                                        v164 = *(uint16_u *)&local_1ba[50];
                                                        v64 = v64;
                                                        v60 = *(uint32_u *)&local_1ba[2];
                                                        v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                                                        v139 = *(uint64_u *)&local_1ba[42];
                                                    } else {
                                                        v174 = v170;
                                                        v160 = (void *)v169->f0x28_64;
                                                        v164 = v168;
                                                    }
                                                    v169->f0x24_32 = v174 + 1;
                                                    v165 = (uint32_t)v174;
                                                    v166 = v31;
                                                    goto L_b177;
                                                }
                                                v175 = *(uint16_u *)local_1ba;
                                                v176 = v30->f0x10c_32;
                                                v177 = ((struct s_1411a57f0_0 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                                v178 = v177->f0x84_32;
                                                if (v178 == v177->f0x80_32) {
                                                    *(uint16_u *)&local_1ba[50] = v175;
                                                    *(uint32_u *)&local_1ba[2] = v60;
                                                    local_1bb = v58;
                                                    *(ptr_u *)&local_1ba[10] = v30;
                                                    v179 = (v178 < 2 ? 1 : v178 >> 1) + v178;
                                                    v160 = (void *)sub_144d9c140(8, (uint64_t)v179 << 5);
                                                    v180 = v177->f0x84_32;
                                                    if (v180 != 0) {
                                                        memcpy(v160, ((void *)(v177->f0x88_64)), (uint64_t)v180 << 5);
                                                    }
                                                    v181 = v177->f0x88_64;
                                                    if (v181 != 0) {
                                                        sub_144d9c130(v181);
                                                    }
                                                    v177->f0x88_64 = (uint64_t)v160;
                                                    v177->f0x80_32 = v179;
                                                    v182 = v177->f0x84_32;
                                                    v164 = *(uint16_u *)&local_1ba[50];
                                                    v64 = v64;
                                                    v60 = *(uint32_u *)&local_1ba[2];
                                                    v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                                                    v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                                                    v139 = *(uint64_u *)&local_1ba[42];
                                                } else {
                                                    v182 = v178;
                                                    v160 = (void *)v177->f0x88_64;
                                                    v164 = v175;
                                                }
                                                v177->f0x84_32 = v182 + 1;
                                                v166 = (float)v176;
                                            } else {
                                                v183 = *(uint16_u *)local_1ba;
                                                v184 = v30->f0x10c_32;
                                                v185 = ((struct s_14024d4b0_0 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                                v186 = v185->f0xb4_32;
                                                if (v186 == v185->f0xb0_32) {
                                                    *(uint16_u *)&local_1ba[50] = v183;
                                                    *(uint32_u *)&local_1ba[2] = v60;
                                                    local_1bb = v58;
                                                    *(ptr_u *)&local_1ba[10] = v30;
                                                    v187 = (v186 < 2 ? 1 : v186 >> 1) + v186;
                                                    v160 = (void *)sub_144d9c140(8, (uint64_t)v187 << 5);
                                                    v188 = v185->f0xb4_32;
                                                    if (v188 != 0) {
                                                        memcpy(v160, ((void *)(v185->f0xb8_64)), (uint64_t)v188 << 5);
                                                    }
                                                    v189 = v185->f0xb8_64;
                                                    if (v189 != 0) {
                                                        sub_144d9c130(v189);
                                                    }
                                                    v185->f0xb8_64 = (uint64_t)v160;
                                                    v185->f0xb0_32 = v187;
                                                    v182 = v185->f0xb4_32;
                                                    v164 = *(uint16_u *)&local_1ba[50];
                                                    v64 = v64;
                                                    v60 = *(uint32_u *)&local_1ba[2];
                                                    v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                                                    v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                                                    v139 = *(uint64_u *)&local_1ba[42];
                                                } else {
                                                    v182 = v186;
                                                    v160 = (void *)v185->f0xb8_64;
                                                    v164 = v183;
                                                }
                                                v185->f0xb4_32 = v182 + 1;
                                                v166 = (float)v184;
                                            }
                                        } else {
                                            v190 = *(uint16_u *)local_1ba;
                                            v191 = v30->f0x10c_32;
                                            v192 = ((struct s_14050b590_0 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                            v193 = v192->f0x54_32;
                                            if (v193 == v192->f0x50_32) {
                                                *(uint16_u *)&local_1ba[50] = v190;
                                                *(uint32_u *)&local_1ba[2] = v60;
                                                local_1bb = v58;
                                                *(ptr_u *)&local_1ba[10] = v30;
                                                v194 = (v193 < 2 ? 1 : v193 >> 1) + v193;
                                                v160 = (void *)sub_144d9c140(8, (uint64_t)v194 << 5);
                                                v195 = v192->f0x54_32;
                                                if (v195 != 0) {
                                                    memcpy(v160, ((void *)(v192->f0x58_64)), (uint64_t)v195 << 5);
                                                }
                                                v196 = v192->f0x58_64;
                                                if (v196 != 0) {
                                                    sub_144d9c130(v196);
                                                }
                                                v192->f0x58_64 = (uint64_t)v160;
                                                v192->f0x50_32 = v194;
                                                v182 = v192->f0x54_32;
                                                v164 = *(uint16_u *)&local_1ba[50];
                                                v64 = v64;
                                                v60 = *(uint32_u *)&local_1ba[2];
                                                v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                                                v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                                                v139 = *(uint64_u *)&local_1ba[42];
                                            } else {
                                                v182 = v193;
                                                v160 = (void *)v192->f0x58_64;
                                                v164 = v190;
                                            }
                                            v192->f0x54_32 = v182 + 1;
                                            v166 = (float)v191;
                                        }
                                        v165 = (uint32_t)v182;
                                    } else {
                                        v197 = *(uint16_u *)local_1ba;
                                        v198 = ((struct s_140063300_0 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                        v199 = v198->f0xe4_32;
                                        if (v199 == v198->f0xe0_32) {
                                            *(uint16_u *)&local_1ba[50] = v197;
                                            *(uint32_u *)&local_1ba[2] = v60;
                                            local_1bb = v58;
                                            v200 = (v199 < 2 ? 1 : v199 >> 1) + v199;
                                            v160 = (void *)sub_144d9c140(8, (uint64_t)v200 << 5);
                                            v201 = v198->f0xe4_32;
                                            if (v201 != 0) {
                                                memcpy(v160, ((void *)(v198->f0xe8_64)), (uint64_t)v201 << 5);
                                            }
                                            v202 = v198->f0xe8_64;
                                            if (v202 != 0) {
                                                sub_144d9c130(v202);
                                            }
                                            v198->f0xe8_64 = (uint64_t)v160;
                                            v198->f0xe0_32 = v200;
                                            v203 = v198->f0xe4_32;
                                            v164 = *(uint16_u *)&local_1ba[50];
                                            v64 = v64;
                                            v60 = *(uint32_u *)&local_1ba[2];
                                            v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                                            v139 = *(uint64_u *)&local_1ba[42];
                                            v198->f0xe4_32 = v203 + 1;
                                            v165 = (uint32_t)v203;
                                            v166 = v31;
                                        } else {
                                            v204 = v199;
                                            v160 = (void *)v198->f0xe8_64;
                                            v164 = v197;
                                            v198->f0xe4_32 = v204 + 1;
                                            v165 = (uint32_t)v204;
                                            v166 = v31;
                                        }
                                    }
                                } else {
                                    v205 = *(uint16_u *)local_1ba;
                                    v206 = ((struct s_140218d80_34 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                    v207 = v206->f0x144_32;
                                    if (v207 == v206->f0x140_32) {
                                        *(uint16_u *)&local_1ba[50] = v205;
                                        *(uint32_u *)&local_1ba[2] = v60;
                                        local_1bb = v58;
                                        v208 = (v207 < 2 ? 1 : v207 >> 1) + v207;
                                        v160 = (void *)sub_144d9c140(8, (uint64_t)v208 << 5);
                                        v209 = v206->f0x144_32;
                                        if (v209 != 0) {
                                            memcpy(v160, ((void *)(v206->f0x148_64)), (uint64_t)v209 << 5);
                                        }
                                        v210 = v206->f0x148_64;
                                        if (v210 != 0) {
                                            sub_144d9c130(v210);
                                        }
                                        v206->f0x148_64 = (uint64_t)v160;
                                        v206->f0x140_32 = v208;
                                        v211 = v206->f0x144_32;
                                        v164 = *(uint16_u *)&local_1ba[50];
                                        v64 = v64;
                                        v60 = *(uint32_u *)&local_1ba[2];
                                        v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                                        v139 = *(uint64_u *)&local_1ba[42];
                                        v206->f0x144_32 = v211 + 1;
                                        v165 = (uint32_t)v211;
                                        v166 = v31;
                                    } else {
                                        v212 = v207;
                                        v160 = (void *)v206->f0x148_64;
                                        v164 = v205;
                                        v206->f0x144_32 = v212 + 1;
                                        v165 = (uint32_t)v212;
                                        v166 = v31;
                                    }
                                }
                            } else {
                                v213 = *(uint16_u *)local_1ba;
                                v214 = ((struct s_1425f7910_53 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                v215 = v214->f0x1d4_32;
                                if (v215 == v214->f0x1d0_32) {
                                    *(uint16_u *)&local_1ba[50] = v213;
                                    *(uint32_u *)&local_1ba[2] = v60;
                                    local_1bb = v58;
                                    v216 = (v215 < 2 ? 1 : v215 >> 1) + v215;
                                    v160 = (void *)sub_144d9c140(8, (uint64_t)v216 << 5);
                                    v217 = v214->f0x1d4_32;
                                    if (v217 != 0) {
                                        memcpy(v160, ((void *)(v214->f0x1d8_64)), (uint64_t)v217 << 5);
                                    }
                                    v218 = v214->f0x1d8_64;
                                    if (v218 != 0) {
                                        sub_144d9c130(v218);
                                    }
                                    v214->f0x1d8_64 = (uint64_t)v160;
                                    v214->f0x1d0_32 = v216;
                                    v219 = v214->f0x1d4_32;
                                    v164 = *(uint16_u *)&local_1ba[50];
                                    v64 = v64;
                                    v60 = *(uint32_u *)&local_1ba[2];
                                    v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                                    v139 = *(uint64_u *)&local_1ba[42];
                                    v214->f0x1d4_32 = v219 + 1;
                                    v165 = (uint32_t)v219;
                                    v166 = v31;
                                } else {
                                    v220 = v215;
                                    v160 = (void *)v214->f0x1d8_64;
                                    v164 = v213;
                                    v214->f0x1d4_32 = v220 + 1;
                                    v165 = (uint32_t)v220;
                                    v166 = v31;
                                }
                            }
                        L_b177:
                            v221 = (v165 << 5) + (uint64_t)v160;
                            if (v160 != NULL) {
                                *(uint128_u *)v221 = 0;
                                *(uint16_u *)(v221 + 16) = 0xffff;
                                v222 = (void *)(v221 + 30);
                                *(uint16_u *)v222 = ((uint32_t)*(uint16_u *)v222 & 0xffff8000) + 1;
                            }
                            v223 = v9->f0x32_16;
                            v224 = v9->f0x34_32;
                            *(ptr_u *)v221 = v9;
                            v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                            *(uint64_u *)(v221 + 8) = v9->f0x28_64;
                            v118 = *(uint32_u *)&local_1ba[38];
                            *(uint16_u *)(v221 + 16) = 0xffff;
                            *(uint16_u *)(v221 + 18) = v223;
                            *(uint32_u *)(v221 + 20) = v224;
                            *(float_u *)(v221 + 24) = v166;
                            *(uint16_u *)(v221 + 28) = v54;
                            *(uint16_u *)(v221 + 30) = v164;
                        L_b180:
                            if (*(uint8_t *)&local_1ba[114] == 0) goto L_b188;
                            v225 = *(uint16_u *)local_1ba;
                            v226 = ((struct s_1425f7910_69 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                            v227 = v226->f0x5f4_32;
                            if (v227 == v226->f0x5f0_32) {
                                *(uint32_u *)&local_1ba[2] = v60;
                                local_1bb = v58;
                                *(ptr_u *)&local_1ba[10] = v30;
                                v228 = (v227 < 2 ? 1 : v227 >> 1) + v227;
                                v229 = (void *)sub_144d9c140(8, (uint64_t)v228 << 5);
                                v230 = v226->f0x5f4_32;
                                if (v230 != 0) {
                                    memcpy(v229, ((void *)(v226->f0x5f8_64)), (uint64_t)v230 << 5);
                                }
                                v231 = v226->f0x5f8_64;
                                if (v231 != 0) {
                                    sub_144d9c130(v231);
                                }
                                v226->f0x5f8_64 = (uint64_t)v229;
                                v226->f0x5f0_32 = v228;
                                v232 = v226->f0x5f4_32;
                                v64 = v64;
                                v139 = *(uint64_u *)&local_1ba[42];
                                v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                                v60 = *(uint32_u *)&local_1ba[2];
                                v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                            } else {
                                v232 = v227;
                                v229 = (void *)v226->f0x5f8_64;
                            }
                            v226->f0x5f4_32 = v232 + 1;
                            v233 = (uint64_t)(uint32_t)v232 << 5;
                            v234 = v31;
                        } else if ((v9->f0x94_8 & 3) == 0) {
                            v225 = *(uint16_u *)local_1ba;
                            v235 = ((struct s_1425f7910_63 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                            v236 = v235->f0x1a4_32;
                            if (v236 == v235->f0x1a0_32) {
                                *(uint32_u *)&local_1ba[2] = v60;
                                local_1bb = v58;
                                *(ptr_u *)&local_1ba[10] = v30;
                                v237 = (v236 < 2 ? 1 : v236 >> 1) + v236;
                                v229 = (void *)sub_144d9c140(8, (uint64_t)v237 << 5);
                                v238 = v235->f0x1a4_32;
                                if (v238 != 0) {
                                    memcpy(v229, ((void *)(v235->f0x1a8_64)), (uint64_t)v238 << 5);
                                }
                                v239 = v235->f0x1a8_64;
                                if (v239 != 0) {
                                    sub_144d9c130(v239);
                                }
                                v235->f0x1a8_64 = (uint64_t)v229;
                                v235->f0x1a0_32 = v237;
                                v240 = v235->f0x1a4_32;
                                v64 = v64;
                                v139 = *(uint64_u *)&local_1ba[42];
                                v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                                v60 = *(uint32_u *)&local_1ba[2];
                                v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                            } else {
                                v240 = v236;
                                v229 = (void *)v235->f0x1a8_64;
                            }
                            v235->f0x1a4_32 = v240 + 1;
                            v233 = (uint64_t)(uint32_t)v240 << 5;
                            v234 = v31;
                        } else {
                            v225 = *(uint16_u *)local_1ba;
                            v241 = v30->f0x10c_32;
                            v242 = ((struct s_1402dca20_2 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                            v243 = v242->f0x174_32;
                            if (v243 == v242->f0x170_32) {
                                *(ptr_u *)&local_1ba[10] = v30;
                                *(uint32_u *)&local_1ba[2] = v60;
                                local_1bb = v58;
                                *(uint64_u *)&local_1ba[66] = v54;
                                v244 = (v243 < 2 ? 1 : v243 >> 1) + v243;
                                v229 = (void *)sub_144d9c140(8, (uint64_t)v244 << 5);
                                v245 = v242->f0x174_32;
                                if (v245 != 0) {
                                    memcpy(v229, ((void *)(v242->f0x178_64)), (uint64_t)v245 << 5);
                                }
                                v246 = v242->f0x178_64;
                                if (v246 != 0) {
                                    sub_144d9c130(v246);
                                }
                                v242->f0x178_64 = (uint64_t)v229;
                                v242->f0x170_32 = v244;
                                v247 = v242->f0x174_32;
                                v54 = *(uint64_u *)&local_1ba[66];
                                v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                                v60 = *(uint32_u *)&local_1ba[2];
                                v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                            } else {
                                v247 = v243;
                                v229 = (void *)v242->f0x178_64;
                            }
                            v242->f0x174_32 = v247 + 1;
                            v233 = (uint64_t)(uint32_t)v247 << 5;
                            v234 = (float)v241;
                            v64 = v64;
                        }
                        v248 = v233 + (uint64_t)v229;
                        if (v229 != NULL) {
                            *(uint128_u *)v248 = 0;
                            *(uint16_u *)(v248 + 16) = 0xffff;
                            v249 = (void *)(v248 + 30);
                            *(uint16_u *)v249 = ((uint32_t)*(uint16_u *)v249 & 0xffff8000) + 1;
                        }
                        v250 = v9->f0x32_16;
                        v251 = v9->f0x34_32;
                        *(ptr_u *)v248 = v9;
                        v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                        *(uint64_u *)(v248 + 8) = v9->f0x28_64;
                        v118 = *(uint32_u *)&local_1ba[38];
                        *(uint16_u *)(v248 + 16) = 0xffff;
                        *(uint16_u *)(v248 + 18) = v250;
                        *(uint32_u *)(v248 + 20) = v251;
                        *(float_u *)(v248 + 24) = v234;
                        *(uint16_u *)(v248 + 28) = v54;
                        *(uint16_u *)(v248 + 30) = v225;
                    }
                L_b188:
                    if (((uint8_t)v64 & 0xf8) == 0) {
                        v5 = *(ptr_u *)&g_14957f170;
                        goto continue_b147;
                    }
                    if ((((uint8_t)*(uint32_u *)&local_1ba[110] ^ 1) | (((uint8_t)v64 & 8) == 0)) == 0) {
                        if ((*(uint8_t *)&local_1ba[86] & 8) == 0) {
                            v252 = f32_unordered(v35, 0.0f);
                            if (f32_lessgreater(v35, 0.0f) || v252 || (*(uint32_u *)&local_1ba[86] & 4) == 0) {
                                v253 = v35;
                            } else {
                                if ((uint8_t)sub_140823cf0(v9->f0x9c_32) != 0) {
                                    v253 = v35 + 0.01f;
                                } else {
                                    v253 = v35;
                                }
                                v60 = v60;
                                v58 = (uint32_t)v58;
                                v118 = *(uint32_u *)&local_1ba[38];
                            }
                            if (*(uint8_t *)&local_1ba[114] != 0) {
                                v254 = *(uint16_u *)local_1ba;
                                v255 = ((struct s_1425f7910_71 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                v256 = v255->f0x654_32;
                                if (v256 == v255->f0x650_32) {
                                    *(uint32_u *)&local_1ba[2] = v60;
                                    local_1bb = v58;
                                    *(ptr_u *)&local_1ba[10] = v30;
                                    v257 = (v256 < 2 ? 1 : v256 >> 1) + v256;
                                    v258 = (void *)sub_144d9c140(8, (uint64_t)v257 << 5);
                                    v259 = v255->f0x654_32;
                                    if (v259 != 0) {
                                        memcpy(v258, ((void *)(v255->f0x658_64)), (uint64_t)v259 << 5);
                                    }
                                    v260 = v255->f0x658_64;
                                    if (v260 != 0) {
                                        sub_144d9c130(v260);
                                    }
                                    v255->f0x658_64 = (uint64_t)v258;
                                    v255->f0x650_32 = v257;
                                    v261 = v255->f0x654_32;
                                    v139 = *(uint64_u *)&local_1ba[42];
                                    v64 = v64;
                                    v60 = *(uint32_u *)&local_1ba[2];
                                    v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                                    v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                                } else {
                                    v261 = v256;
                                    v258 = (void *)v255->f0x658_64;
                                }
                                v255->f0x654_32 = v261 + 1;
                                v262 = ((uint64_t)(uint32_t)v261 << 5) + (uint64_t)v258;
                                if (v258 != NULL) {
                                    *(uint128_u *)v262 = 0;
                                    *(uint16_u *)(v262 + 16) = 0xffff;
                                    v263 = (void *)(v262 + 30);
                                    *(uint16_u *)v263 = ((uint32_t)*(uint16_u *)v263 & 0xffff8000) + 1;
                                }
                                v264 = v9->f0x32_16;
                                v265 = v9->f0x34_32;
                                *(ptr_u *)v262 = v9;
                                v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                                *(uint64_u *)(v262 + 8) = v9->f0x28_64;
                                v118 = *(uint32_u *)&local_1ba[38];
                                *(uint16_u *)(v262 + 16) = 0xffff;
                                *(uint16_u *)(v262 + 18) = v264;
                                *(uint32_u *)(v262 + 20) = v265;
                                *(float_u *)(v262 + 24) = v253;
                                *(uint16_u *)(v262 + 28) = v139;
                                *(uint16_u *)(v262 + 30) = v254;
                            }
                            if (*(uint8_t *)&local_1ba[9] == 0) goto L_b239;
                            if (v118 == 0) {
                                if ((v9->f0x34_8 & 8) != 0) {
                                    v266 = v60;
                                    if (v9->f0x30_8 != 1) {
                                        v267 = 0;
                                    } else {
                                        v268 = *(uint64_u *)(v9->f0x28_64 + 8);
                                        *(uint64_u *)&local_1ba[50] = v268;
                                        if (v268 == 0) {
                                            v267 = 0;
                                        } else {
                                            v269 = *(uint16_u *)local_1ba;
                                            v270 = *(uint64_u *)&local_1ba[26];
                                            v271 = *(ptr_u *)&local_1ba[50];
                                            *(uint64_u *)&local_1ba[66] = v54;
                                            v272 = ctz32((uint32_t)v269 & 0x1f);
                                            v273 = sub_14545a750(v270, v9, v271, v269, v272, 0, v139);
                                            v274 = *(uint16_u *)local_1ba;
                                            v58 = (uint32_t)v58;
                                            if ((v274 >> 13) & 1) {
                                                v267 = (uint32_t)v273 + (uint32_t)sub_14545a750(*(uint64_u *)&local_1ba[26], v9, ((void *)(*(uint64_u *)&local_1ba[50])), v274, v272 + 1, 1, v139);
                                                v118 = *(uint32_u *)&local_1ba[38];
                                                v54 = *(uint64_u *)&local_1ba[66];
                                            } else {
                                                v267 = v273;
                                                v118 = *(uint32_u *)&local_1ba[38];
                                                v54 = *(uint64_u *)&local_1ba[66];
                                            }
                                        }
                                    }
                                } else {
                                    v267 = 0;
                                    v266 = v60;
                                }
                            } else {
                                v275 = *(uint16_u *)local_1ba;
                                v276 = ((struct s_1425f7910_78 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                v277 = v276->f0x444_32;
                                if (v277 == v276->f0x440_32) {
                                    *(uint32_u *)&local_1ba[62] = v64;
                                    *(uint32_u *)&local_1ba[2] = v60;
                                    local_1bb = v58;
                                    *(ptr_u *)&local_1ba[10] = v30;
                                    v278 = (v277 < 2 ? 1 : v277 >> 1) + v277;
                                    v279 = (void *)sub_144d9c140(8, (uint64_t)v278 << 5);
                                    v280 = v276->f0x444_32;
                                    if (v280 != 0) {
                                        memcpy(v279, ((void *)(v276->f0x448_64)), (uint64_t)v280 << 5);
                                    }
                                    v281 = v276->f0x448_64;
                                    if (v281 != 0) {
                                        sub_144d9c130(v281);
                                    }
                                    v276->f0x448_64 = (uint64_t)v279;
                                    v276->f0x440_32 = v278;
                                    v282 = v276->f0x444_32;
                                    v60 = *(uint32_u *)&local_1ba[2];
                                    v64 = *(uint32_u *)&local_1ba[62];
                                    v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                                    v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                                } else {
                                    v282 = v277;
                                    v279 = (void *)v276->f0x448_64;
                                }
                                v276->f0x444_32 = v282 + 1;
                                v283 = ((uint64_t)(uint32_t)v282 << 5) + (uint64_t)v279;
                                if (v279 != NULL) {
                                    *(uint128_u *)v283 = 0;
                                    *(uint16_u *)(v283 + 16) = 0xffff;
                                    v284 = (void *)(v283 + 30);
                                    *(uint16_u *)v284 = ((uint32_t)*(uint16_u *)v284 & 0xffff8000) + 1;
                                }
                                v285 = v9->f0x32_16;
                                v286 = v9->f0x34_32;
                                *(ptr_u *)v283 = v9;
                                *(uint64_u *)(v283 + 8) = v9->f0x28_64;
                                v118 = *(uint32_u *)&local_1ba[38];
                                *(uint16_u *)(v283 + 16) = 0xffff;
                                *(uint16_u *)(v283 + 18) = v285;
                                *(uint32_u *)(v283 + 20) = v286;
                                *(float_u *)(v283 + 24) = v31;
                                *(uint16_u *)(v283 + 28) = v54;
                                *(uint16_u *)(v283 + 30) = v275;
                                v267 = 0;
                                v266 = v60;
                            }
                            v60 = v266;
                            if ((v267 | v118) != 0) {
                                v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                                goto L_b239;
                            }
                            v287 = *(uint16_u *)local_1ba;
                            v288 = ((struct s_1425f7910_46 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                            v289 = v288->f0x474_32;
                            if (v289 == v288->f0x470_32) {
                                *(uint32_u *)&local_1ba[2] = v266;
                                local_1bb = v58;
                                *(ptr_u *)&local_1ba[10] = v30;
                                v290 = (v289 < 2 ? 1 : v289 >> 1) + v289;
                                v291 = (void *)sub_144d9c140(8, (uint64_t)v290 << 5);
                                v292 = v288->f0x474_32;
                                if (v292 != 0) {
                                    memcpy(v291, ((void *)(v288->f0x478_64)), (uint64_t)v292 << 5);
                                }
                                v293 = v288->f0x478_64;
                                if (v293 != 0) {
                                    sub_144d9c130(v293);
                                }
                                v288->f0x478_64 = (uint64_t)v291;
                                v288->f0x470_32 = v290;
                                v294 = v288->f0x474_32;
                                v139 = *(uint64_u *)&local_1ba[42];
                                v64 = v64;
                                v60 = *(uint32_u *)&local_1ba[2];
                                v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                                v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                            } else {
                                v294 = v289;
                                v291 = (void *)v288->f0x478_64;
                            }
                            v288->f0x474_32 = v294 + 1;
                            v295 = ((struct s_1425f7910_47 *)(((char *)(v291)) + ((uint64_t)(uint32_t)v294 << 5)));
                            if (v291 != NULL) {
                                *(uint128_u *)v295 = 0;
                                v295->f0x10_16 = 0xffff;
                                v295->f0x1e_16 = ((uint32_t)v295->f0x1e_16 & 0xffff8000) + 1;
                            }
                            v296 = v9->f0x32_16;
                            v297 = v9->f0x34_32;
                            v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                        } else {
                            if (*(uint8_t *)&local_1ba[114] != 0) {
                                v298 = *(uint16_u *)local_1ba;
                                v299 = v9->f0x32_16;
                                v300 = ((struct s_1425f7910_71 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                v301 = v300->f0x654_32;
                                if (v301 == v300->f0x650_32) {
                                    *(ptr_u *)&local_1ba[10] = v30;
                                    *(uint32_u *)&local_1ba[2] = v60;
                                    local_1bb = v58;
                                    *(uint64_u *)&local_1ba[66] = v54;
                                    v302 = (v301 < 2 ? 1 : v301 >> 1) + v301;
                                    v303 = (void *)sub_144d9c140(8, (uint64_t)v302 << 5);
                                    v304 = v300->f0x654_32;
                                    if (v304 != 0) {
                                        memcpy(v303, ((void *)(v300->f0x658_64)), (uint64_t)v304 << 5);
                                    }
                                    v305 = v300->f0x658_64;
                                    if (v305 != 0) {
                                        sub_144d9c130(v305);
                                    }
                                    v300->f0x658_64 = (uint64_t)v303;
                                    v300->f0x650_32 = v302;
                                    v306 = v300->f0x654_32;
                                    v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                                    v60 = *(uint32_u *)&local_1ba[2];
                                    v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                                    v54 = *(uint64_u *)&local_1ba[66];
                                } else {
                                    v306 = v301;
                                    v303 = (void *)v300->f0x658_64;
                                }
                                v300->f0x654_32 = v306 + 1;
                                v307 = ((uint64_t)(uint32_t)v306 << 5) + (uint64_t)v303;
                                if (v303 != NULL) {
                                    *(uint64_u *)(v307 + 8) = 0;
                                    *(uint16_u *)(v307 + 16) = 0xffff;
                                    v308 = (void *)(v307 + 30);
                                    *(uint16_u *)v308 = ((uint32_t)*(uint16_u *)v308 & 0xffff8000) + 1;
                                }
                                *(ptr_u *)v307 = v9;
                                v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                                *(uint64_u *)(v307 + 8) = v9->f0x28_64;
                                *(uint16_u *)(v307 + 16) = 0xffff;
                                *(uint16_u *)(v307 + 18) = v299;
                                *(uint32_u *)(v307 + 20) = v64 | 0x8000000;
                                *(float_u *)(v307 + 24) = v35;
                                *(uint16_u *)(v307 + 28) = v139;
                                *(uint16_u *)(v307 + 30) = v298;
                                v64 = v64;
                            }
                            if (*(uint8_t *)&local_1ba[9] == 0) goto L_b239;
                            v287 = *(uint16_u *)local_1ba;
                            v296 = v9->f0x32_16;
                            v309 = ((struct s_1425f7910_46 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                            v310 = v309->f0x474_32;
                            if (v310 == v309->f0x470_32) {
                                *(ptr_u *)&local_1ba[10] = v30;
                                *(uint32_u *)&local_1ba[2] = v60;
                                local_1bb = v58;
                                *(uint64_u *)&local_1ba[66] = v54;
                                v311 = (v310 < 2 ? 1 : v310 >> 1) + v310;
                                v312 = (void *)sub_144d9c140(8, (uint64_t)v311 << 5);
                                v313 = v309->f0x474_32;
                                if (v313 != 0) {
                                    memcpy(v312, ((void *)(v309->f0x478_64)), (uint64_t)v313 << 5);
                                }
                                v314 = v309->f0x478_64;
                                if (v314 != 0) {
                                    sub_144d9c130(v314);
                                }
                                v309->f0x478_64 = (uint64_t)v312;
                                v309->f0x470_32 = v311;
                                v315 = v309->f0x474_32;
                                v60 = *(uint32_u *)&local_1ba[2];
                                v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                                v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                                v54 = *(uint64_u *)&local_1ba[66];
                            } else {
                                v315 = v310;
                                v312 = (void *)v309->f0x478_64;
                            }
                            v297 = v64 | 0x8000000;
                            v309->f0x474_32 = v315 + 1;
                            v295 = ((struct s_1425f7910_47 *)(((char *)(v312)) + ((uint64_t)(uint32_t)v315 << 5)));
                            if (v312 != NULL) {
                                v295->f0x8_64 = 0;
                                v295->f0x10_16 = 0xffff;
                                v295->f0x1e_16 = ((uint32_t)v295->f0x1e_16 & 0xffff8000) + 1;
                            }
                            v253 = v35;
                            v64 = v64;
                            v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                        }
                        v295->f0x0_64 = (uint64_t)v9;
                        v295->f0x8_64 = v9->f0x28_64;
                        v295->f0x10_16 = 0xffff;
                        v295->f0x12_16 = v296;
                        v295->f0x14_32 = v297;
                        v295->f0x18_f32 = v253;
                        v295->f0x1c_16 = v139;
                        v295->f0x1e_16 = v287;
                    }
                L_b239:
                    if ((int8_t)v64 <= -1) {
                        v316 = *(uint16_u *)local_1ba;
                        v317 = ((struct s_1425f7910_46 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                        v318 = v317->f0x474_32;
                        if (v318 == v317->f0x470_32) {
                            *(uint32_u *)&local_1ba[2] = v60;
                            local_1bb = v58;
                            *(ptr_u *)&local_1ba[10] = v30;
                            v319 = (v318 < 2 ? 1 : v318 >> 1) + v318;
                            v320 = (void *)sub_144d9c140(8, (uint64_t)v319 << 5);
                            v321 = v317->f0x474_32;
                            if (v321 != 0) {
                                memcpy(v320, ((void *)(v317->f0x478_64)), (uint64_t)v321 << 5);
                            }
                            v322 = v317->f0x478_64;
                            if (v322 != 0) {
                                sub_144d9c130(v322);
                            }
                            v317->f0x478_64 = (uint64_t)v320;
                            v317->f0x470_32 = v319;
                            v323 = v317->f0x474_32;
                            v139 = *(uint64_u *)&local_1ba[42];
                            v64 = v64;
                            v60 = *(uint32_u *)&local_1ba[2];
                            v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                            v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                        } else {
                            v323 = v318;
                            v320 = (void *)v317->f0x478_64;
                        }
                        v317->f0x474_32 = v323 + 1;
                        v324 = ((uint64_t)(uint32_t)v323 << 5) + (uint64_t)v320;
                        if (v320 != NULL) {
                            *(uint128_u *)v324 = 0;
                            *(uint16_u *)(v324 + 16) = 0xffff;
                            v325 = (void *)(v324 + 30);
                            *(uint16_u *)v325 = ((uint32_t)*(uint16_u *)v325 & 0xffff8000) + 1;
                        }
                        v326 = v9->f0x32_16;
                        v327 = v9->f0x34_32;
                        *(ptr_u *)v324 = v9;
                        v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                        *(uint64_u *)(v324 + 8) = v9->f0x28_64;
                        *(uint16_u *)(v324 + 16) = 0xffff;
                        *(uint16_u *)(v324 + 18) = v326;
                        *(uint32_u *)(v324 + 20) = v327;
                        *(float_u *)(v324 + 24) = v35;
                        *(uint16_u *)(v324 + 28) = v139;
                        *(uint16_u *)(v324 + 30) = v316;
                    }
                    if (((uint8_t)v64 & 0x88) != 0 && v9->f0x30_8 == 2) {
                        v328 = v9->f0x9c_32;
                        *(uint32_u *)&local_1ba[2] = v60;
                        v58 = (uint32_t)v58;
                        v329 = (struct s_14558d8f0_0 *)sub_144ec8c40(v328);
                        if (v329 != NULL) {
                            if ((uint8_t)sub_14558d8f0(v329) != 0) {
                                v330 = *(uint16_u *)local_1ba;
                                v331 = ((struct s_1420a63f0_32 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                v332 = v331->f0x5c4_32;
                                if (v332 == v331->f0x5c0_32) {
                                    *(uint32_u *)&local_1ba[62] = v64;
                                    *(uint16_u *)&local_1ba[38] = v330;
                                    *(ptr_u *)&local_1ba[10] = v30;
                                    v333 = (v332 < 2 ? 1 : v332 >> 1) + v332;
                                    v334 = (void *)sub_144d9c140(8, (uint64_t)v333 << 5);
                                    v335 = v331->f0x5c4_32;
                                    if (v335 != 0) {
                                        memcpy(v334, ((void *)(v331->f0x5c8_64)), (uint64_t)v335 << 5);
                                    }
                                    v336 = v331->f0x5c8_64;
                                    if (v336 != 0) {
                                        sub_144d9c130(v336);
                                    }
                                    v331->f0x5c8_64 = (uint64_t)v334;
                                    v331->f0x5c0_32 = v333;
                                    v337 = v331->f0x5c4_32;
                                    v338 = *(uint16_u *)&local_1ba[38];
                                    v64 = *(uint32_u *)&local_1ba[62];
                                    v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                                } else {
                                    v337 = v332;
                                    v334 = (void *)v331->f0x5c8_64;
                                    v338 = v330;
                                }
                                v331->f0x5c4_32 = v337 + 1;
                                v339 = ((uint64_t)(uint32_t)v337 << 5) + (uint64_t)v334;
                                if (v334 != NULL) {
                                    *(uint128_u *)v339 = 0;
                                    *(uint16_u *)(v339 + 16) = 0xffff;
                                    v340 = (void *)(v339 + 30);
                                    *(uint16_u *)v340 = ((uint32_t)*(uint16_u *)v340 & 0xffff8000) + 1;
                                }
                                v341 = v9->f0x32_16;
                                v342 = v9->f0x34_32;
                                *(ptr_u *)v339 = v9;
                                v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                                *(uint64_u *)(v339 + 8) = v9->f0x28_64;
                                *(uint16_u *)(v339 + 16) = 0xffff;
                                *(uint16_u *)(v339 + 18) = v341;
                                *(uint32_u *)(v339 + 20) = v342;
                                *(float_u *)(v339 + 24) = v35;
                                *(uint16_u *)(v339 + 28) = v139;
                                *(uint16_u *)(v339 + 30) = v338;
                            }
                        }
                        v343 = (void *)v9->f0x20_64;
                        if (v343 == NULL) {
                            v60 = *(uint32_u *)&local_1ba[2];
                        } else {
                            v344 = sub_145518790(v343, 3);
                            v60 = *(uint32_u *)&local_1ba[2];
                            if (as_f32((uint32_t)v344) > v31) {
                                v345 = *(uint16_u *)local_1ba;
                                v346 = *(uint32_u *)&g_14765b1f4;
                                if (v346 == *(uint32_u *)&g_14765b1f0) {
                                    sub_145cb4900((v346 < 2 ? 1 : v346 >> 1) + v346);
                                    v347 = *(uint32_u *)&g_14765b1f4;
                                    v60 = *(uint32_u *)&local_1ba[2];
                                } else {
                                    v347 = v346;
                                }
                                v348 = *(ptr_u *)&g_14765b1f8;
                                *(uint32_u *)&g_14765b1f4 = v347 + 1;
                                v349 = ((char *)(v348)) + ((uint64_t)(uint32_t)v347 << 4);
                                *(ptr_u *)v349 = v9;
                                *(float_u *)(((char *)(v349)) + 8) = v35;
                                *(uint16_u *)(((char *)(v349)) + 12) = v139;
                                *(uint16_u *)(((char *)(v349)) + 14) = v345;
                            }
                        }
                    }
                    if (((uint8_t)v64 & 0x40) != 0) {
                        v350 = *(uint16_u *)local_1ba;
                        v351 = ((struct s_1425f7910_57 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                        v352 = v351->f0x4a4_32;
                        if (v352 == v351->f0x4a0_32) {
                            *(uint32_u *)&local_1ba[62] = v64;
                            *(uint32_u *)&local_1ba[2] = v60;
                            local_1bb = v58;
                            *(ptr_u *)&local_1ba[10] = v30;
                            v353 = (v352 < 2 ? 1 : v352 >> 1) + v352;
                            v354 = (void *)sub_144d9c140(8, (uint64_t)v353 << 5);
                            v355 = v351->f0x4a4_32;
                            if (v355 != 0) {
                                memcpy(v354, ((void *)(v351->f0x4a8_64)), (uint64_t)v355 << 5);
                            }
                            v356 = v351->f0x4a8_64;
                            if (v356 != 0) {
                                sub_144d9c130(v356);
                            }
                            v351->f0x4a8_64 = (uint64_t)v354;
                            v351->f0x4a0_32 = v353;
                            v357 = v351->f0x4a4_32;
                            v64 = *(uint32_u *)&local_1ba[62];
                            v60 = *(uint32_u *)&local_1ba[2];
                            v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                            v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                        } else {
                            v357 = v352;
                            v354 = (void *)v351->f0x4a8_64;
                        }
                        v351->f0x4a4_32 = v357 + 1;
                        v358 = ((uint64_t)(uint32_t)v357 << 5) + (uint64_t)v354;
                        if (v354 != NULL) {
                            *(uint128_u *)v358 = 0;
                            *(uint16_u *)(v358 + 16) = 0xffff;
                            v359 = (void *)(v358 + 30);
                            *(uint16_u *)v359 = ((uint32_t)*(uint16_u *)v359 & 0xffff8000) + 1;
                        }
                        v360 = v9->f0x32_16;
                        v361 = v9->f0x34_32;
                        *(ptr_u *)v358 = v9;
                        v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                        *(uint64_u *)(v358 + 8) = v9->f0x28_64;
                        *(uint16_u *)(v358 + 16) = 0xffff;
                        *(uint16_u *)(v358 + 18) = v360;
                        *(uint32_u *)(v358 + 20) = v361;
                        *(float_u *)(v358 + 24) = v31;
                        *(uint16_u *)(v358 + 28) = v139;
                        *(uint16_u *)(v358 + 30) = v350;
                    }
                    v362 = *(uint64_u *)&local_1ba[98];
                    if ((((uint8_t)*(uint32_u *)&local_1ba[90] ^ 1) | (((uint8_t)v64 & 0x10) == 0)) == 0) {
                        if ((v9->f0x32_8 & 0x40) == 0) {
                            if (*(uint8_t *)&local_1ba[114] != 0) {
                                v363 = *(uint16_u *)local_1ba;
                                v364 = ((struct s_140d5d830_1 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                v365 = v364->f0x684_32;
                                if (v365 == v364->f0x680_32) {
                                    *(uint32_u *)&local_1ba[2] = v60;
                                    local_1bb = v58;
                                    *(ptr_u *)&local_1ba[10] = v30;
                                    v366 = (v365 < 2 ? 1 : v365 >> 1) + v365;
                                    v367 = (void *)sub_144d9c140(8, (uint64_t)v366 << 5);
                                    v368 = v364->f0x684_32;
                                    if (v368 != 0) {
                                        memcpy(v367, ((void *)(v364->f0x688_64)), (uint64_t)v368 << 5);
                                    }
                                    v369 = v364->f0x688_64;
                                    if (v369 != 0) {
                                        sub_144d9c130(v369);
                                    }
                                    v364->f0x688_64 = (uint64_t)v367;
                                    v364->f0x680_32 = v366;
                                    v370 = v364->f0x684_32;
                                    v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                                    v64 = v64;
                                    v60 = *(uint32_u *)&local_1ba[2];
                                    v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                                } else {
                                    v370 = v365;
                                    v367 = (void *)v364->f0x688_64;
                                }
                                v364->f0x684_32 = v370 + 1;
                                v371 = ((uint64_t)(uint32_t)v370 << 5) + (uint64_t)v367;
                                if (v367 != NULL) {
                                    *(uint128_u *)v371 = 0;
                                    *(uint16_u *)(v371 + 16) = 0xffff;
                                    v372 = (void *)(v371 + 30);
                                    *(uint16_u *)v372 = ((uint32_t)*(uint16_u *)v372 & 0xffff8000) + 1;
                                }
                                v373 = v9->f0x32_16;
                                v374 = v9->f0x34_32;
                                *(ptr_u *)v371 = v9;
                                v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                                *(uint64_u *)(v371 + 8) = v9->f0x28_64;
                                *(uint16_u *)(v371 + 16) = 0xffff;
                                *(uint16_u *)(v371 + 18) = v373;
                                v362 = *(uint64_u *)&local_1ba[98];
                                *(uint32_u *)(v371 + 20) = v374;
                                *(float_u *)(v371 + 24) = v31;
                                *(uint16_u *)(v371 + 28) = v54;
                                *(uint16_u *)(v371 + 30) = v363;
                            }
                            if (*(uint8_t *)&local_1ba[9] != 0) {
                                v375 = v9->f0x30_8;
                                if (v375 != 2) {
                                    v376 = v30->f0x138_8;
                                    if (v376 > 16 || !(((uint32_t)0x12002 >> ((uint32_t)v376 & 0x1f)) & 1)) {
                                        v377 = *(uint16_u *)local_1ba;
                                        v378 = ((struct s_1425f7910_108 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                        if (v375 != 3) {
                                            v379 = v378->f0x384_32;
                                            if (v379 == v378->f0x380_32) {
                                                *(uint32_u *)&local_1ba[2] = v60;
                                                local_1bb = v58;
                                                *(ptr_u *)&local_1ba[10] = v30;
                                                v380 = (v379 < 2 ? 1 : v379 >> 1) + v379;
                                                v381 = (void *)sub_144d9c140(8, (uint64_t)v380 << 5);
                                                v382 = v378->f0x384_32;
                                                if (v382 != 0) {
                                                    memcpy(v381, ((void *)(v378->f0x388_64)), (uint64_t)v382 << 5);
                                                }
                                                v383 = v378->f0x388_64;
                                                if (v383 != 0) {
                                                    sub_144d9c130(v383);
                                                }
                                                v378->f0x388_64 = (uint64_t)v381;
                                                v378->f0x380_32 = v380;
                                                v384 = v378->f0x384_32;
                                                v64 = v64;
                                                v60 = *(uint32_u *)&local_1ba[2];
                                                v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                                                v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                                            } else {
                                                v384 = v379;
                                                v381 = (void *)v378->f0x388_64;
                                            }
                                            v378->f0x384_32 = v384 + 1;
                                            goto L_b279;
                                        }
                                        v385 = v378->f0x3e4_32;
                                        if (v385 == v378->f0x3e0_32) {
                                            *(uint32_u *)&local_1ba[2] = v60;
                                            local_1bb = v58;
                                            *(ptr_u *)&local_1ba[10] = v30;
                                            v386 = (v385 < 2 ? 1 : v385 >> 1) + v385;
                                            v381 = (void *)sub_144d9c140(8, (uint64_t)v386 << 5);
                                            v387 = v378->f0x3e4_32;
                                            if (v387 != 0) {
                                                memcpy(v381, ((void *)(v378->f0x3e8_64)), (uint64_t)v387 << 5);
                                            }
                                            v388 = v378->f0x3e8_64;
                                            if (v388 != 0) {
                                                sub_144d9c130(v388);
                                            }
                                            v378->f0x3e8_64 = (uint64_t)v381;
                                            v378->f0x3e0_32 = v386;
                                            v384 = v378->f0x3e4_32;
                                            v64 = v64;
                                            v60 = *(uint32_u *)&local_1ba[2];
                                            v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                                            v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                                        } else {
                                            v384 = v385;
                                            v381 = (void *)v378->f0x3e8_64;
                                        }
                                        v378->f0x3e4_32 = v384 + 1;
                                        goto L_b279;
                                    }
                                }
                                v377 = *(uint16_u *)local_1ba;
                                v389 = ((struct s_140468d60_0 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                v390 = v389->f0x3b4_32;
                                if (v390 == v389->f0x3b0_32) {
                                    *(uint32_u *)&local_1ba[2] = v60;
                                    local_1bb = v58;
                                    *(ptr_u *)&local_1ba[10] = v30;
                                    v391 = (v390 < 2 ? 1 : v390 >> 1) + v390;
                                    v381 = (void *)sub_144d9c140(8, (uint64_t)v391 << 5);
                                    v392 = v389->f0x3b4_32;
                                    if (v392 != 0) {
                                        memcpy(v381, ((void *)(v389->f0x3b8_64)), (uint64_t)v392 << 5);
                                    }
                                    v393 = v389->f0x3b8_64;
                                    if (v393 != 0) {
                                        sub_144d9c130(v393);
                                    }
                                    v389->f0x3b8_64 = (uint64_t)v381;
                                    v389->f0x3b0_32 = v391;
                                    v384 = v389->f0x3b4_32;
                                    v64 = v64;
                                    v60 = *(uint32_u *)&local_1ba[2];
                                    v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                                    v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                                    v389->f0x3b4_32 = v384 + 1;
                                } else {
                                    v384 = v390;
                                    v381 = (void *)v389->f0x3b8_64;
                                    v389->f0x3b4_32 = v384 + 1;
                                }
                            L_b279:
                                v394 = ((uint64_t)(uint32_t)v384 << 5) + (uint64_t)v381;
                                if (v381 != NULL) {
                                    *(uint128_u *)v394 = 0;
                                    *(uint16_u *)(v394 + 16) = 0xffff;
                                    v395 = (void *)(v394 + 30);
                                    *(uint16_u *)v395 = ((uint32_t)*(uint16_u *)v395 & 0xffff8000) + 1;
                                }
                                v396 = v9->f0x32_16;
                                v397 = v9->f0x34_32;
                                *(ptr_u *)v394 = v9;
                                v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                                *(uint64_u *)(v394 + 8) = v9->f0x28_64;
                                *(uint16_u *)(v394 + 16) = 0xffff;
                                *(uint16_u *)(v394 + 18) = v396;
                                v362 = *(uint64_u *)&local_1ba[98];
                                *(uint32_u *)(v394 + 20) = v397;
                                *(float_u *)(v394 + 24) = v31;
                                *(uint16_u *)(v394 + 28) = v54;
                                *(uint16_u *)(v394 + 30) = v377;
                            }
                        }
                    }
                    if (((*(uint8_t *)&local_1ba[81] ^ 1) | (((uint8_t)v64 & 0x20) == 0)) != 0) {
                        v5 = *(ptr_u *)&g_14957f170;
                        goto continue_b147;
                    }
                    if (*(uint8_t *)&local_1ba[114] != 0) {
                        v398 = *(uint16_u *)local_1ba;
                        v399 = ((struct s_1425f7910_94 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                        v400 = v399->f0x624_32;
                        if (v400 == v399->f0x620_32) {
                            local_1bb = v58;
                            *(ptr_u *)&local_1ba[10] = v30;
                            v401 = (v400 < 2 ? 1 : v400 >> 1) + v400;
                            v402 = (void *)sub_144d9c140(8, (uint64_t)v401 << 5);
                            v403 = v399->f0x624_32;
                            if (v403 != 0) {
                                memcpy(v402, ((void *)(v399->f0x628_64)), (uint64_t)v403 << 5);
                            }
                            v404 = v399->f0x628_64;
                            if (v404 != 0) {
                                sub_144d9c130(v404);
                            }
                            v399->f0x628_64 = (uint64_t)v402;
                            v399->f0x620_32 = v401;
                            v405 = v399->f0x624_32;
                            v60 = v60;
                            v30 = ((struct s_1425f7910_35 *)(*(ptr_u *)&local_1ba[10]));
                            v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                        } else {
                            v405 = v400;
                            v402 = (void *)v399->f0x628_64;
                        }
                        v399->f0x624_32 = v405 + 1;
                        v406 = ((uint64_t)(uint32_t)v405 << 5) + (uint64_t)v402;
                        if (v402 != NULL) {
                            *(uint128_u *)v406 = 0;
                            *(uint16_u *)(v406 + 16) = 0xffff;
                            v407 = (void *)(v406 + 30);
                            *(uint16_u *)v407 = ((uint32_t)*(uint16_u *)v407 & 0xffff8000) + 1;
                        }
                        v408 = v9->f0x32_16;
                        v409 = v9->f0x34_32;
                        *(ptr_u *)v406 = v9;
                        v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                        *(uint64_u *)(v406 + 8) = v9->f0x28_64;
                        *(uint16_u *)(v406 + 16) = 0xffff;
                        *(uint16_u *)(v406 + 18) = v408;
                        v362 = *(uint64_u *)&local_1ba[98];
                        *(uint32_u *)(v406 + 20) = v409;
                        *(float_u *)(v406 + 24) = v31;
                        *(uint16_u *)(v406 + 28) = v54;
                        *(uint16_u *)(v406 + 30) = v398;
                    }
                    if (*(uint8_t *)&local_1ba[9] == 0) {
                        v5 = *(ptr_u *)&g_14957f170;
                        goto continue_b147;
                    }
                    if ((uint8_t)v60 == 0) {
                        if (*(uint8_t *)&local_1ba[82] == 0) {
                            if (v362 == 0) {
                                if ((uint8_t)v58 == 0) {
                                    v410 = (uint32_t)v9->f0x96_16 & 0xf;
                                    if (v410 == 0 || v410 == 5 || (v9->f0x94_8 & 3) == 0) {
                                        v105 = *(uint16_u *)local_1ba;
                                        v411 = ((struct s_1425f7910_110 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                        if ((*(uint8_t *)&local_1ba[86] & 4) == 0) {
                                            v412 = v411->f0x234_32;
                                            if (v412 == v411->f0x230_32) {
                                                v413 = (v412 < 2 ? 1 : v412 >> 1) + v412;
                                                v109 = (void *)sub_144d9c140(8, (uint64_t)v413 << 5);
                                                v414 = v411->f0x234_32;
                                                if (v414 != 0) {
                                                    memcpy(v109, ((void *)(v411->f0x238_64)), (uint64_t)v414 << 5);
                                                }
                                                v415 = v411->f0x238_64;
                                                if (v415 != 0) {
                                                    sub_144d9c130(v415);
                                                }
                                                v411->f0x238_64 = (uint64_t)v109;
                                                v411->f0x230_32 = v413;
                                                v112 = v411->f0x234_32;
                                            } else {
                                                v112 = v412;
                                                v109 = (void *)v411->f0x238_64;
                                            }
                                            v411->f0x234_32 = v112 + 1;
                                        } else {
                                            v416 = v411->f0x354_32;
                                            if (v416 == v411->f0x350_32) {
                                                v417 = (v416 < 2 ? 1 : v416 >> 1) + v416;
                                                v109 = (void *)sub_144d9c140(8, (uint64_t)v417 << 5);
                                                v418 = v411->f0x354_32;
                                                if (v418 != 0) {
                                                    memcpy(v109, ((void *)(v411->f0x358_64)), (uint64_t)v418 << 5);
                                                }
                                                v419 = v411->f0x358_64;
                                                if (v419 != 0) {
                                                    sub_144d9c130(v419);
                                                }
                                                v411->f0x358_64 = (uint64_t)v109;
                                                v411->f0x350_32 = v417;
                                                v112 = v411->f0x354_32;
                                            } else {
                                                v112 = v416;
                                                v109 = (void *)v411->f0x358_64;
                                            }
                                            v411->f0x354_32 = v112 + 1;
                                        }
                                    } else {
                                        v105 = *(uint16_u *)local_1ba;
                                        v420 = v30->f0x10c_32;
                                        v421 = ((struct s_1425f7910_106 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                        v422 = v421->f0x324_32;
                                        if (v422 == v421->f0x320_32) {
                                            *(uint64_u *)&local_1ba[66] = v54;
                                            v423 = (v422 < 2 ? 1 : v422 >> 1) + v422;
                                            v109 = (void *)sub_144d9c140(8, (uint64_t)v423 << 5);
                                            v424 = v421->f0x324_32;
                                            if (v424 != 0) {
                                                memcpy(v109, ((void *)(v421->f0x328_64)), (uint64_t)v424 << 5);
                                            }
                                            v425 = v421->f0x328_64;
                                            if (v425 != 0) {
                                                sub_144d9c130(v425);
                                            }
                                            v421->f0x328_64 = (uint64_t)v109;
                                            v421->f0x320_32 = v423;
                                            v112 = v421->f0x324_32;
                                            v54 = *(uint64_u *)&local_1ba[66];
                                        } else {
                                            v112 = v422;
                                            v109 = (void *)v421->f0x328_64;
                                        }
                                        v421->f0x324_32 = v112 + 1;
                                        v31 = (float)v420;
                                    }
                                } else {
                                    v105 = *(uint16_u *)local_1ba;
                                    v426 = ((struct s_1425f7910_102 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                    v427 = v426->f0x2f4_32;
                                    if (v427 == v426->f0x2f0_32) {
                                        v428 = (v427 < 2 ? 1 : v427 >> 1) + v427;
                                        v109 = (void *)sub_144d9c140(8, (uint64_t)v428 << 5);
                                        v429 = v426->f0x2f4_32;
                                        if (v429 != 0) {
                                            memcpy(v109, ((void *)(v426->f0x2f8_64)), (uint64_t)v429 << 5);
                                        }
                                        v430 = v426->f0x2f8_64;
                                        if (v430 != 0) {
                                            sub_144d9c130(v430);
                                        }
                                        v426->f0x2f8_64 = (uint64_t)v109;
                                        v426->f0x2f0_32 = v428;
                                        v112 = v426->f0x2f4_32;
                                    } else {
                                        v112 = v427;
                                        v109 = (void *)v426->f0x2f8_64;
                                    }
                                    v426->f0x2f4_32 = v112 + 1;
                                }
                            } else {
                                v105 = *(uint16_u *)local_1ba;
                                v431 = ((struct s_1425f7910_100 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                                v432 = v431->f0x2c4_32;
                                if (v432 == v431->f0x2c0_32) {
                                    v433 = (v432 < 2 ? 1 : v432 >> 1) + v432;
                                    v109 = (void *)sub_144d9c140(8, (uint64_t)v433 << 5);
                                    v434 = v431->f0x2c4_32;
                                    if (v434 != 0) {
                                        memcpy(v109, ((void *)(v431->f0x2c8_64)), (uint64_t)v434 << 5);
                                    }
                                    v435 = v431->f0x2c8_64;
                                    if (v435 != 0) {
                                        sub_144d9c130(v435);
                                    }
                                    v431->f0x2c8_64 = (uint64_t)v109;
                                    v431->f0x2c0_32 = v433;
                                    v112 = v431->f0x2c4_32;
                                } else {
                                    v112 = v432;
                                    v109 = (void *)v431->f0x2c8_64;
                                }
                                v431->f0x2c4_32 = v112 + 1;
                            }
                        } else {
                            v105 = *(uint16_u *)local_1ba;
                            v436 = v30->f0x10c_32;
                            v437 = ((struct s_1425f7910_98 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                            v438 = v437->f0x294_32;
                            if (v438 == v437->f0x290_32) {
                                *(uint64_u *)&local_1ba[66] = v54;
                                v439 = (v438 < 2 ? 1 : v438 >> 1) + v438;
                                v109 = (void *)sub_144d9c140(8, (uint64_t)v439 << 5);
                                v440 = v437->f0x294_32;
                                if (v440 != 0) {
                                    memcpy(v109, ((void *)(v437->f0x298_64)), (uint64_t)v440 << 5);
                                }
                                v441 = v437->f0x298_64;
                                if (v441 != 0) {
                                    sub_144d9c130(v441);
                                }
                                v437->f0x298_64 = (uint64_t)v109;
                                v437->f0x290_32 = v439;
                                v112 = v437->f0x294_32;
                                v54 = *(uint64_u *)&local_1ba[66];
                            } else {
                                v112 = v438;
                                v109 = (void *)v437->f0x298_64;
                            }
                            v437->f0x294_32 = v112 + 1;
                            v31 = (float)v436;
                        }
                    } else {
                        v105 = *(uint16_u *)local_1ba;
                        v442 = v30->f0x10c_32;
                        v443 = ((struct s_1412e9dd0_0 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                        v444 = v443->f0x264_32;
                        if (v444 == v443->f0x260_32) {
                            *(uint64_u *)&local_1ba[66] = v54;
                            v445 = (v444 < 2 ? 1 : v444 >> 1) + v444;
                            v109 = (void *)sub_144d9c140(8, (uint64_t)v445 << 5);
                            v446 = v443->f0x264_32;
                            if (v446 != 0) {
                                memcpy(v109, ((void *)(v443->f0x268_64)), (uint64_t)v446 << 5);
                            }
                            v447 = v443->f0x268_64;
                            if (v447 != 0) {
                                sub_144d9c130(v447);
                            }
                            v443->f0x268_64 = (uint64_t)v109;
                            v443->f0x260_32 = v445;
                            v112 = v443->f0x264_32;
                            v54 = *(uint64_u *)&local_1ba[66];
                        } else {
                            v112 = v444;
                            v109 = (void *)v443->f0x268_64;
                        }
                        v443->f0x264_32 = v112 + 1;
                        v31 = (float)v442;
                    }
                }
            } else {
                if ((v6->f0x18_64 & 0x1e00000000) != 0x1a00000000) {
                    v448 = *(uint16_u *)local_1ba;
                    v449 = ((struct s_1425f7910_42 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                    v450 = v449->f0x504_32;
                    if (v450 == v449->f0x500_32) {
                        *(uint64_u *)&local_1ba[42] = v52;
                        local_1bb = v58;
                        v451 = (v450 < 2 ? 1 : v450 >> 1) + v450;
                        v452 = (void *)sub_144d9c140(8, (uint64_t)v451 << 5);
                        v453 = v449->f0x504_32;
                        if (v453 != 0) {
                            memcpy(v452, ((void *)(v449->f0x508_64)), (uint64_t)v453 << 5);
                        }
                        v454 = v449->f0x508_64;
                        if (v454 != 0) {
                            sub_144d9c130(v454);
                        }
                        v449->f0x508_64 = (uint64_t)v452;
                        v449->f0x500_32 = v451;
                        v455 = v449->f0x504_32;
                        v58 = (__clobbered_r11 & 0xffffffffffffff00) | local_1bb;
                        v52 = *(uint64_u *)&local_1ba[42];
                        v64 = v64;
                    } else {
                        v455 = v450;
                        v452 = (void *)v449->f0x508_64;
                    }
                    v449->f0x504_32 = v455 + 1;
                    v456 = ((uint64_t)(uint32_t)v455 << 5) + (uint64_t)v452;
                    if (v452 != NULL) {
                        *(uint128_u *)v456 = 0;
                        *(uint16_u *)(v456 + 16) = 0xffff;
                        v457 = (void *)(v456 + 30);
                        *(uint16_u *)v457 = ((uint32_t)*(uint16_u *)v457 & 0xffff8000) + 1;
                    }
                    v458 = v9->f0x32_16;
                    v459 = v9->f0x34_32;
                    *(ptr_u *)v456 = v9;
                    v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                    *(uint64_u *)(v456 + 8) = v9->f0x28_64;
                    *(uint16_u *)(v456 + 16) = 0xffff;
                    *(uint16_u *)(v456 + 18) = v458;
                    *(uint32_u *)(v456 + 20) = v459;
                    *(float_u *)(v456 + 24) = v31;
                    *(uint16_u *)(v456 + 28) = v54;
                    *(uint16_u *)(v456 + 30) = v448;
                    if ((uint8_t)v58 != 0 && ((v30->f0x33c_8 & 0x40) != 0 || (v30->f0x2d0_8 & 8) != 0)) {
                        v460 = *(uint16_u *)local_1ba;
                        v461 = ((struct s_1425f7910_44 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                        v462 = v461->f0x534_32;
                        if (v462 == v461->f0x530_32) {
                            *(uint64_u *)&local_1ba[42] = v52;
                            v463 = (v462 < 2 ? 1 : v462 >> 1) + v462;
                            v464 = (void *)sub_144d9c140(8, (uint64_t)v463 << 5);
                            v465 = v461->f0x534_32;
                            if (v465 != 0) {
                                memcpy(v464, ((void *)(v461->f0x538_64)), (uint64_t)v465 << 5);
                            }
                            v466 = v461->f0x538_64;
                            if (v466 != 0) {
                                sub_144d9c130(v466);
                            }
                            v461->f0x538_64 = (uint64_t)v464;
                            v461->f0x530_32 = v463;
                            v467 = v461->f0x534_32;
                            v64 = v64;
                            v52 = *(uint64_u *)&local_1ba[42];
                        } else {
                            v467 = v462;
                            v464 = (void *)v461->f0x538_64;
                        }
                        v461->f0x534_32 = v467 + 1;
                        v468 = ((uint64_t)(uint32_t)v467 << 5) + (uint64_t)v464;
                        if (v464 != NULL) {
                            *(uint128_u *)v468 = 0;
                            *(uint16_u *)(v468 + 16) = 0xffff;
                            v469 = (void *)(v468 + 30);
                            *(uint16_u *)v469 = ((uint32_t)*(uint16_u *)v469 & 0xffff8000) + 1;
                        }
                        v470 = v9->f0x32_16;
                        v471 = v9->f0x34_32;
                        *(ptr_u *)v468 = v9;
                        v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
                        *(uint64_u *)(v468 + 8) = v9->f0x28_64;
                        *(uint16_u *)(v468 + 16) = 0xffff;
                        *(uint16_u *)(v468 + 18) = v470;
                        *(uint32_u *)(v468 + 20) = v471;
                        *(float_u *)(v468 + 24) = v31;
                        *(uint16_u *)(v468 + 28) = v54;
                        *(uint16_u *)(v468 + 30) = v460;
                    }
                    if (((uint8_t)v64 & 8) == 0) {
                        v5 = *(ptr_u *)&g_14957f170;
                        goto continue_b147;
                    }
                    v105 = *(uint16_u *)local_1ba;
                    v472 = ((struct s_1425f7910_46 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                    v473 = v472->f0x474_32;
                    if (v473 == v472->f0x470_32) {
                        v474 = (v473 < 2 ? 1 : v473 >> 1) + v473;
                        v475 = (void *)sub_144d9c140(8, (uint64_t)v474 << 5);
                        v476 = v472->f0x474_32;
                        if (v476 != 0) {
                            memcpy(v475, ((void *)(v472->f0x478_64)), (uint64_t)v476 << 5);
                        }
                        v477 = v472->f0x478_64;
                        if (v477 != 0) {
                            sub_144d9c130(v477);
                        }
                        v472->f0x478_64 = (uint64_t)v475;
                        v472->f0x470_32 = v474;
                        v478 = v472->f0x474_32;
                    } else {
                        v478 = v473;
                        v475 = (void *)v472->f0x478_64;
                    }
                    v472->f0x474_32 = v478 + 1;
                    v479 = ((struct s_1425f7910_47 *)(((char *)(v475)) + ((uint64_t)(uint32_t)v478 << 5)));
                    if (v475 != NULL) {
                        *(uint128_u *)v479 = 0;
                        v479->f0x10_16 = 0xffff;
                        v479->f0x1e_16 = ((uint32_t)v479->f0x1e_16 & 0xffff8000) + 1;
                    }
                    v54 = (uint32_t)v52;
                    goto L_b145;
                }
                v105 = *(uint16_u *)local_1ba;
                v480 = ((struct s_1425f7910_40 *)(*(ptr_u *)(*(uint64_u *)&local_1ba[26] + 8)));
                if ((v30->f0x2fc_8 & 1) != 0) {
                    v481 = v480->f0x564_32;
                    if (v481 == v480->f0x560_32) {
                        v482 = (v481 < 2 ? 1 : v481 >> 1) + v481;
                        v109 = (void *)sub_144d9c140(8, (uint64_t)v482 << 5);
                        v483 = v480->f0x564_32;
                        if (v483 != 0) {
                            memcpy(v109, ((void *)(v480->f0x568_64)), (uint64_t)v483 << 5);
                        }
                        v484 = v480->f0x568_64;
                        if (v484 != 0) {
                            sub_144d9c130(v484);
                        }
                        v480->f0x568_64 = (uint64_t)v109;
                        v480->f0x560_32 = v482;
                        v112 = v480->f0x564_32;
                    } else {
                        v112 = v481;
                        v109 = (void *)v480->f0x568_64;
                    }
                    v480->f0x564_32 = v112 + 1;
                } else {
                    v485 = v480->f0x594_32;
                    if (v485 == v480->f0x590_32) {
                        v486 = (v485 < 2 ? 1 : v485 >> 1) + v485;
                        v109 = (void *)sub_144d9c140(8, (uint64_t)v486 << 5);
                        v487 = v480->f0x594_32;
                        if (v487 != 0) {
                            memcpy(v109, ((void *)(v480->f0x598_64)), (uint64_t)v487 << 5);
                        }
                        v488 = v480->f0x598_64;
                        if (v488 != 0) {
                            sub_144d9c130(v488);
                        }
                        v480->f0x598_64 = (uint64_t)v109;
                        v480->f0x590_32 = v486;
                        v112 = v480->f0x594_32;
                    } else {
                        v112 = v485;
                        v109 = (void *)v480->f0x598_64;
                    }
                    v480->f0x594_32 = v112 + 1;
                }
            }
            v479 = ((struct s_1425f7910_47 *)(((char *)(v109)) + ((uint64_t)(uint32_t)v112 << 5)));
            if (v109 == NULL) {
                v35 = v31;
            } else {
                *(uint128_u *)v479 = 0;
                v479->f0x10_16 = 0xffff;
                v479->f0x1e_16 = ((uint32_t)v479->f0x1e_16 & 0xffff8000) + 1;
                v35 = v31;
            }
        L_b145:
            v489 = v9->f0x32_16;
            v490 = v9->f0x34_32;
            v479->f0x0_64 = (uint64_t)v9;
            v6 = ((struct s_1425f7910_33 *)(*(ptr_u *)&local_1ba[18]));
            v479->f0x8_64 = v9->f0x28_64;
            v479->f0x10_16 = 0xffff;
            v479->f0x12_16 = v489;
            v479->f0x14_32 = v490;
            v479->f0x18_f32 = v35;
            v479->f0x1c_16 = v54;
            v479->f0x1e_16 = v105;
            v5 = *(ptr_u *)&g_14957f170;
        }
    continue_b147:
        v6 = ((struct s_1425f7910_33 *)(((char *)((void *)v6)) + 32));
    } while (v6 != v5);
    return;
}

void sub_1425fade0(struct s_1425fade0_0 *a1, uint64_t a2)
{
    void *v1, *v75, *v82, *v90, *v95, *v108, *v114, *v116, *v118, *v120, *v125, *v137, *v138, *v141, *v143,
        *v148, *v157, *v158, *v161, *v163, *v168, *v182, *v184, *v186, *v188, *v193, *v195, *v198, *v203,
        *v204, *v208, *v212, *v218, *v220, *v222, *v224, *v230, *v232, *v234, *v236, *v241, *v248, *v250,
        *v252, *v258, *v264, *v266, *v268, *v270, *v275, *v281, *v283, *v286, *v290, *v292, *v295, *v299;
    uint32_t v2, v6, v7, v11, v13, v16, v61, v62, v68, v71, v74, v77, v78, v86, v89, v91, v92, v96, v97,
        v99, v105, v106, v109, v110, v115, v119, v122, v127, v131, v133, v134, v139, v142, v145, v150,
        v152, v153, v154, v159, v162, v165, v170, v172, v174, v175, v177, v183, v187, v190, v194, v197,
        v200, v201, v205, v207, v210, v214, v219, v223, v226, v231, v235, v238, v243, v249, v253, v255,
        v260, v265, v269, v272, v277, v282, v285, v288, v291, v294, v297, v301;
    struct s_1425fade0_32 *v3;
    struct s_1425fade0_33 *v4;
    struct s_1425fade0_34 *v5;
    int8_t v8, v10, v12, v14, v18, v19, v60, v66, v81, v101, v244, v279;
    uint64_t v9, v65, v69, v70, v72, v73, v79, v80, v84, v85, v87, v88, v93, v94, v100, v102, v103, v107,
        v111, v113, v117, v121, v123, v124, v136, v140, v144, v146, v147, v156, v160, v164, v166, v167,
        v178, v181, v185, v189, v191, v192, v196, v199, v202, v206, v209, v211, v217, v221, v225, v227,
        v229, v233, v237, v239, v240, v247, v251, v254, v256, v257, v263, v267, v271, v273, v274, v280,
        v284, v287, v289, v293, v296, v298;
    uint128_t v15, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59;
    struct s_1425fade0_35 *v17;
    bool v20, v129, v130;
    struct s_1425fade0_36 *v63;
    struct s_1425fade0_37 *v64;
    uint16_t v67, v76, v83, v98, v104, v112, v126, v128, v132, v135, v149, v151, v155, v169, v171, v173,
        v176, v179, v180, v213, v215, v216, v228, v242, v245, v246, v259, v261, v262, v276, v278, v300,
        v302;
    uint8_t local_160[120];

    *(uint64_u *)&local_160[96] = a1->f0x10_64;
    *(uint32_u *)&local_160[76] = (uint32_t)sub_14082f600();
    v1 = *(ptr_u *)&g_14957f170;
    if ((void *)v1 == &g_14940bff0) {
        return;
    }
    v2 = *(uint32_u *)&local_160[76];
    v3 = ((struct s_140c630b0_33 *)(*(ptr_u *)&local_160[96]));
    *(uint64_u *)&local_160[32] = a2;
    *(ptr_u *)&local_160[24] = a1;
    *(uint32_u *)&local_160[4] = v2 >> 8;
    *(uint64_u *)&local_160[80] = v3->f0x770_64;
    v4 = (struct s_1425fade0_33 *)&g_14940bff0;
    do {
        if (((v4->f0x10_64 >> 8) & a2) == 0) goto continue_b210;
        if ((v4->f0xc_8 & 1) == 0) {
            v5 = NULL;
        } else {
            v5 = (struct s_1425fade0_34 *)v4->f0x0_64;
        }
        v6 = v5->f0x96_16;
        v7 = v6 & 0xf;
        if (v7 == 0 || v7 == 5) {
            v8 = 0;
        } else {
            v8 = v7;
        }
        v9 = v4->f0x18_64;
        v10 = v5->f0x90_8;
        v11 = (uint32_t)1 << (v8 & 0x1f);
        v12 = v5->f0x95_8 & 4;
        *(uint64_u *)&local_160[56] = v9;
        v13 = (uint32_t)v9 >> 14;
        v14 = v12 >> 2;
        if (((v10 > 4) | ((((v11 & *(uint32_u *)&local_160[76]) != 0) & ((v13 & *(uint32_u *)&local_160[4]) != 0)) | v14)) != 1) goto continue_b210;
        v15 = *(uint128_t *)&g_1484dd140;
        v16 = v6 & 0x70;
        v17 = (struct s_1425fade0_35 *)v5->f0x28_64;
        *(uint32_u *)&local_160[72] = (uint16_t)(v9 >> 14);
        *(uint8_t *)&local_160[3] = v16 == 48;
        *(ptr_u *)&local_160[48] = v17;
        if ((v_fcmp_une32x4(v15, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (int16_t)v17->f0x14_16 >= 0) {
            v18 = v17->f0x138_8;
            v19 = v18 != 6;
            v20 = v18 != 27;
            if ((*(uint32_u *)&local_160[56] & 0x30000) == 0 || (v19 & v20) != 0) {
                v17 = ((struct s_1425fade0_35 *)(*(ptr_u *)&local_160[48]));
            } else {
                v17 = ((struct s_1425fade0_35 *)(*(ptr_u *)&local_160[48]));
                v21 = *(uint32_u *)&g_1484dcec0;
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                v23 = *(uint32_u *)&g_1484dcec4;
                v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                v25 = *(uint32_u *)&g_1484dceb0;
                v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                v27 = *(uint32_u *)&g_1484dceb4;
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = *(uint32_u *)&g_1484dcea0;
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                v31 = *(uint32_u *)&g_1484dcea4;
                v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                *(uint8_t *)&local_160[3] = 1;
                v33 = v17->f0x32c_64;
                v34 = v_shuffle32x4(v33, v33, 0, 0, 5, 4);
                v35 = v_fmul32x4(v34, *(uint128_u *)(((char *)((void *)v17)) + 576));
                v36 = v_fmul32x4(v34, *(uint128_u *)(((char *)((void *)v17)) + 560));
                v37 = v_shuffle32x4(v36, v35, 0, 0, 4, 4);
                v38 = v_shuffle32x4(v36, v35, 1, 1, 5, 5);
                v39 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
                v40 = v_shuffle32x4(v37, v37, 0, 2, 5, 7);
                v41 = v_shuffle32x4(v35, v35, 2, 2, 6, 6);
                v42 = v_fmuladd32x4(v40, v30, v_fmuladd32x4(v38, v26, v_fmul32x4(v39, v22)));
                v43 = v_fmuladd32x4(v40, v32, v_fmuladd32x4(v38, v28, v_fmul32x4(v24, v39)));
                v44 = v_fmuladd32x4(v40, v32, v_fmuladd32x4(v38, v28, v_fmul32x4(v24, v41)));
                v45 = v_fmuladd32x4(v40, v30, v_fmuladd32x4(v38, v26, v_fmul32x4(v41, v22)));
                v46 = v_shuffle32x4(v42, v45, 0, 3, 5, 4);
                v47 = v_shuffle32x4(v45, v42, 2, 0, 6, 4);
                v48 = v_shuffle32x4(v44, v43, 2, 0, 6, 4);
                v49 = v_shuffle32x4(v45, v42, 0, 3, 4, 4);
                v50 = v_shuffle32x4(v43, v44, 0, 3, 5, 4);
                v51 = v_shuffle32x4(v44, v43, 0, 3, 4, 4);
                v52 = v_shuffle32x4(v42, v47, 2, 1, 6, 4);
                v53 = v_shuffle32x4(v43, v48, 2, 1, 6, 4);
                v54 = v_shuffle32x4(v44, v43, 1, 3, 5, 4);
                v55 = v_shuffle32x4(v49, v49, 0, 2, 7, 5);
                v56 = v_shuffle32x4(v51, v51, 0, 2, 7, 5);
                v57 = v_shuffle32x4(v45, v42, 1, 3, 5, 4);
                v58 = v_fadd32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v42, v47, 3, 3, 4, 6), v52), v_fsub32x4(v_shuffle32x4(v50, v50, 0, 2, 5, 7), v53), v_fmul32x4(v_fsub32x4(v_shuffle32x4(v43, v48, 3, 3, 4, 6), v53), v_fsub32x4(v52, v_shuffle32x4(v46, v46, 0, 2, 5, 7)))), 0), (uint128_t)(uint64_t)v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v57, v57, 0, 2, 7, 5), v55), v_fsub32x4(v_shuffle32x4(v44, v_shuffle32x4(v43, v44, 0, 0, 7, 4), 2, 0, 4, 6), v56), v_fmul32x4(v_fsub32x4(v55, v_shuffle32x4(v45, v_shuffle32x4(v42, v45, 0, 0, 7, 4), 2, 0, 4, 6)), v_fsub32x4(v_shuffle32x4(v54, v54, 0, 2, 7, 5), v56))), 0));
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = movemask32x4(v_fcmp_olt32x4(v15, v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))));
                v61 = (v60 & 4) != 0 ? *(uint32_u *)&local_160[72] : v13 & 0xfffb;
                *(uint32_u *)&local_160[72] = (v60 & 8) != 0 ? v61 : v61 & 0xfffffff7;
                if ((uint16_t)v16 != 48 && (v17->f0x33c_8 & 0x40) == 0) {
                    *(uint8_t *)&local_160[3] = (v17->f0x2d0_8 & 8) >> 3;
                }
            }
        }
        if (*(uint32_u *)&local_160[72] == 0) goto continue_b210;
        v62 = v4->f0x8_32;
        *(uint16_u *)local_160 = 1;
        VCALL(v17, 12)(v17, v5, *(uint64_u *)&local_160[96], local_160);
        v63 = ((struct s_1425fade0_36 *)(*(ptr_u *)&local_160[48]));
        v64 = ((struct s_140001140_32 *)(*(ptr_u *)&local_160[24]));
        v65 = *(uint64_u *)&local_160[80];
        *(uint64_u *)&local_160[104] = v4->f0x18_64 & 0x1e00000040;
        if (v65 != 0) {
            v66 = v63->f0x138_8;
            if (v66 <= 27) {
                if (((uint32_t)0x8000140 >> ((uint32_t)v66 & 0x1f)) & 1) {
                    if ((int16_t)v63->f0x14_16 < 0) {
                        v67 = *(uint16_u *)local_160;
                        v68 = (v67 >> 13) & 1 ? ((uint32_t)v67 >> 5) & 0xff : 0xffff;
                        v69 = (int64_t)*(int32_u *)(*(uint64_u *)&local_160[80] + 388) << 4;
                        v70 = v69 + (uint64_t)g_148563f0c;
                        v71 = *(uint32_u *)v70;
                        v72 = v69 + (uint64_t)g_148563f08;
                        if (v71 != *(uint32_u *)v72) {
                            v73 = v71;
                            v74 = v67;
                            v75 = *(ptr_u *)(g_148563f10 + v69);
                            v76 = v68;
                        } else {
                            *(uint32_u *)&local_160[68] = v67;
                            *(uint32_u *)&local_160[20] = v68;
                            v77 = (v71 < 2 ? 1 : v71 >> 1) + v71;
                            v75 = (void *)sub_144d9c140(8, ((uint64_t)v77 << 3) + ((uint64_t)v77 << 4));
                            v78 = *(uint32_u *)v70;
                            if (v78 != 0) {
                                memcpy(v75, ((void *)(*(uint64_u *)(g_148563f10 + v69))), ((uint64_t)v78 << 3) + ((uint64_t)v78 << 4));
                            }
                            v79 = v69 + (uint64_t)g_148563f10;
                            v80 = *(uint64_u *)v79;
                            if (v80 != 0) {
                                sub_144d9c130(v80);
                            }
                            *(ptr_u *)v79 = v75;
                            *(uint32_u *)v72 = v77;
                            v73 = *(uint32_u *)v70;
                            v74 = *(uint32_u *)&local_160[68];
                            v63 = ((struct s_1425fade0_36 *)(*(ptr_u *)&local_160[48]));
                            v76 = *(uint32_u *)&local_160[20];
                            v64 = ((struct s_140001140_32 *)(*(ptr_u *)&local_160[24]));
                        }
                        *(uint32_u *)v70 = v73 + 1;
                        v81 = *(uint32_u *)&local_160[72];
                        v82 = ((char *)(v75)) + (uint64_t)(uint32_t)v73 * 24;
                        *(ptr_u *)v82 = v5;
                        *(ptr_u *)(((char *)(v82)) + 8) = v63;
                        *(uint16_u *)(((char *)(v82)) + 16) = v74 & 0x1f;
                        *(uint16_u *)(((char *)(v82)) + 18) = v76;
                        *(uint8_t *)(((char *)(v82)) + 20) = v81;
                    } else {
                        v83 = *(uint16_u *)local_160;
                        v84 = (int64_t)*(int32_u *)(*(uint64_u *)&local_160[80] + 388) << 4;
                        v85 = v84 + (uint64_t)g_148563b8c;
                        v86 = *(uint32_u *)v85;
                        v87 = v84 + (uint64_t)g_148563b88;
                        if (v86 != *(uint32_u *)v87) {
                            v88 = v86;
                            v89 = v83;
                            v90 = *(ptr_u *)(g_148563b90 + v84);
                        } else {
                            *(uint32_u *)&local_160[20] = v83;
                            v91 = (v86 < 2 ? 1 : v86 >> 1) + v86;
                            v90 = (void *)sub_144d9c140(8, (uint64_t)v91 << 4);
                            v92 = *(uint32_u *)v85;
                            if (v92 != 0) {
                                memcpy(v90, ((void *)(*(uint64_u *)(g_148563b90 + v84))), (uint64_t)v92 << 4);
                            }
                            v93 = v84 + (uint64_t)g_148563b90;
                            v94 = *(uint64_u *)v93;
                            if (v94 != 0) {
                                sub_144d9c130(v94);
                            }
                            *(ptr_u *)v93 = v90;
                            *(uint32_u *)v87 = v91;
                            v88 = *(uint32_u *)v85;
                            v89 = *(uint32_u *)&local_160[20];
                            v63 = ((struct s_1425fade0_36 *)(*(ptr_u *)&local_160[48]));
                            v64 = ((struct s_140001140_32 *)(*(ptr_u *)&local_160[24]));
                        }
                        *(uint32_u *)v85 = v88 + 1;
                        v95 = ((char *)(v90)) + ((uint64_t)(uint32_t)v88 << 4);
                        *(ptr_u *)v95 = v63;
                        *(uint16_u *)(((char *)(v95)) + 8) = v89 & 0x1f;
                        *(uint32_u *)(((char *)(v95)) + 10) = 0xffffffff;
                    }
                }
            }
        }
        a2 = *(uint64_u *)&local_160[32];
        v96 = *(uint32_u *)&local_160[4];
        v97 = *(uint32_u *)&local_160[76] & v11;
        *(uint64_u *)&local_160[56] = (uint32_t)(*(uint64_u *)&local_160[56] >> 42) & 1;
        v98 = v5->f0x32_16;
        v63->f0x129_8 = v63->f0x129_8 & 0xf7;
        v99 = v5->f0x34_32;
        *(uint8_t *)&local_160[47] = (v97 != 0) | *(uint8_t *)&local_160[3];
        *(uint32_u *)&local_160[68] = v99;
        *(uint32_u *)&local_160[20] = v98;
        *(uint32_u *)&local_160[92] = v99 & 0x80000008;
        *(uint8_t *)&local_160[19] = (v10 == 255) | v14;
        *(uint64_u *)&local_160[112] = (((uint8_t)v98 & 1) != 0 ? 14 : (uint64_t)(((uint32_t)v98 & 0x20) >> 5) * 3 + 2) * 48 + 40;
        v100 = 0;
        v101 = v98;
        v102 = 0;
        v103 = 0;
        do {
            if (!((*(uint32_u *)&local_160[72] >> ((uint32_t)v100 & 0x1f)) & 1)) goto continue_b148;
            if ((((uint32_t)1 << ((uint8_t)v100 & 0x1f)) & v96) == 0) {
                if (__builtin_expect(!!(*(uint32_u *)&local_160[92] == 0x80000008), 1)) {
                    v104 = v5->f0x96_16;
                    if ((v104 & 0x70) != 48) {
                        v105 = (uint32_t)v104 & 0xf;
                        if (v105 == 5 || v105 == 0) {
                            v106 = *(uint32_u *)&g_14765b1b4;
                            if (v106 != *(uint32_u *)&g_14765b1b0) {
                                v107 = v106;
                                v108 = *(ptr_u *)&g_14765b1b8;
                            } else {
                                v109 = (v106 < 2 ? 1 : v106 >> 1) + v106;
                                v108 = (void *)sub_144d9c140(8, (uint64_t)v109 << 3);
                                v110 = *(uint32_u *)&g_14765b1b4;
                                if (v110 != 0) {
                                    memcpy(v108, ((void *)(*(uint64_u *)&g_14765b1b8)), (uint64_t)v110 << 3);
                                }
                                v111 = *(uint64_u *)&g_14765b1b8;
                                if (v111 != 0) {
                                    sub_144d9c130(v111);
                                }
                                *(ptr_u *)&g_14765b1b8 = v108;
                                *(uint32_u *)&g_14765b1b0 = v109;
                                v107 = *(uint32_u *)&g_14765b1b4;
                                v64 = ((struct s_140001140_32 *)(*(ptr_u *)&local_160[24]));
                                v96 = *(uint32_u *)&local_160[4];
                                a2 = *(uint64_u *)&local_160[32];
                            }
                            *(uint32_u *)&g_14765b1b4 = v107 + 1;
                            *(ptr_u *)(((char *)(v108)) + ((uint64_t)(uint32_t)v107 << 3)) = v5;
                            v112 = *(uint16_u *)local_160;
                            v113 = v64->f0x8_64 + v102;
                            v114 = (void *)(v113 + 996);
                            v115 = *(uint32_u *)v114;
                            v116 = (void *)(v113 + 992);
                            if (v115 == *(uint32_u *)v116) {
                                v117 = (v115 < 2 ? 1 : v115 >> 1) + v115;
                                *(uint64_u *)&local_160[8] = v117;
                                v118 = (void *)sub_144d9c140(8, v117 << 5);
                                v119 = *(uint32_u *)v114;
                                if (v119 != 0) {
                                    memcpy(v118, ((void *)(*(uint64_u *)(v113 + 1000))), (uint64_t)v119 << 5);
                                }
                                v120 = (void *)(v113 + 1000);
                                v121 = *(uint64_u *)v120;
                                if (v121 != 0) {
                                    sub_144d9c130(v121);
                                }
                                v122 = *(uint64_u *)&local_160[8];
                                *(ptr_u *)v120 = v118;
                                a2 = *(uint64_u *)&local_160[32];
                                v64 = ((struct s_140001140_32 *)(*(ptr_u *)&local_160[24]));
                                v96 = *(uint32_u *)&local_160[4];
                                *(uint32_u *)v116 = v122;
                                v123 = *(uint32_u *)v114;
                            } else {
                                v123 = v115;
                                v118 = *(ptr_u *)(v113 + 1000);
                            }
                            *(uint32_u *)v114 = v123 + 1;
                            v124 = ((uint64_t)(uint32_t)v123 << 5) + (uint64_t)v118;
                            if (v118 != NULL) {
                                *(uint128_u *)v124 = 0;
                                *(uint16_u *)(v124 + 16) = 0xffff;
                                v125 = (void *)(v124 + 30);
                                *(uint16_u *)v125 = ((uint32_t)*(uint16_u *)v125 & 0xffff8000) + 1;
                            }
                            v126 = v5->f0x32_16;
                            v127 = v5->f0x34_32;
                            *(ptr_u *)v124 = v5;
                            *(uint64_u *)(v124 + 8) = v5->f0x28_64;
                            *(uint16_u *)(v124 + 16) = 0xffff;
                            *(uint16_u *)(v124 + 18) = v126;
                            v101 = *(uint32_u *)&local_160[20];
                            v128 = *(uint64_u *)&local_160[56];
                            *(uint32_u *)(v124 + 20) = v127;
                            *(uint32_u *)(v124 + 24) = v62;
                            *(uint16_u *)(v124 + 28) = v128;
                            *(uint16_u *)(v124 + 30) = v112;
                        }
                    }
                }
                v129 = (v4->f0x18_64 & 0x1e00000000) == 0x600000000;
                v130 = (*(uint16_u *)local_160 & 0x1f) == 16;
                if ((v101 & 1) == 0 || (v129 & v130) != 0) {
                    if (*(uint8_t *)&local_160[19] == 0) goto continue_b148;
                    if (__builtin_expect(!!((v101 & 4) != 0), 1)) {
                        if ((v101 & 0x20) == 0) goto L_b124;
                        if ((v101 & 8) != 0) goto L_b104;
                    } else {
                        v131 = v5->f0x96_16;
                        v132 = v131 & 0x70;
                        if ((v101 & 8) != 0) {
                            if (v132 == 48) {
                                v133 = 8;
                            } else {
                                v134 = v131 & 0xf;
                                v133 = (uint64_t)((v134 == 0) | ((uint16_t)v134 == 5)) | 6;
                            }
                            v135 = *(uint16_u *)local_160;
                            v136 = v64->f0x8_64 + (uint64_t)(v133 + (uint32_t)v103) * 48;
                            v137 = (void *)(v136 + 32);
                            v138 = (void *)(v136 + 36);
                            v139 = *(uint32_u *)v138;
                            if (v139 == *(uint32_u *)v137) {
                                v140 = (v139 < 2 ? 1 : v139 >> 1) + v139;
                                *(uint64_u *)&local_160[8] = v140;
                                v141 = (void *)sub_144d9c140(8, v140 << 5);
                                v142 = *(uint32_u *)v138;
                                if (v142 != 0) {
                                    memcpy(v141, ((void *)(*(uint64_u *)(v136 + 40))), (uint64_t)v142 << 5);
                                }
                                v143 = (void *)(v136 + 40);
                                v144 = *(uint64_u *)v143;
                                if (v144 != 0) {
                                    sub_144d9c130(v144);
                                }
                                v145 = *(uint64_u *)&local_160[8];
                                *(ptr_u *)v143 = v141;
                                a2 = *(uint64_u *)&local_160[32];
                                v64 = ((struct s_140001140_32 *)(*(ptr_u *)&local_160[24]));
                                v96 = *(uint32_u *)&local_160[4];
                                *(uint32_u *)v137 = v145;
                                v146 = *(uint32_u *)v138;
                            } else {
                                v146 = v139;
                                v141 = *(ptr_u *)(v136 + 40);
                            }
                            *(uint32_u *)v138 = v146 + 1;
                            v147 = ((uint64_t)(uint32_t)v146 << 5) + (uint64_t)v141;
                            if (v141 != NULL) {
                                *(uint128_u *)v147 = 0;
                                *(uint16_u *)(v147 + 16) = 0xffff;
                                v148 = (void *)(v147 + 30);
                                *(uint16_u *)v148 = ((uint32_t)*(uint16_u *)v148 & 0xffff8000) + 1;
                            }
                            v149 = v5->f0x32_16;
                            v150 = v5->f0x34_32;
                            *(ptr_u *)v147 = v5;
                            *(uint64_u *)(v147 + 8) = v5->f0x28_64;
                            *(uint16_u *)(v147 + 16) = 0xffff;
                            *(uint16_u *)(v147 + 18) = v149;
                            v151 = *(uint64_u *)&local_160[56];
                            v152 = *(uint32_u *)&local_160[20];
                            *(uint32_u *)(v147 + 20) = v150;
                            *(uint32_u *)(v147 + 24) = v62;
                            *(uint16_u *)(v147 + 28) = v151;
                            *(uint16_u *)(v147 + 30) = v135;
                            if (((uint8_t)v152 & 0x20) != 0) goto L_b104;
                            v101 = v152;
                            goto L_b124;
                        }
                        if (v132 != 48) {
                            v153 = v131 & 0xf;
                            if (!(v153 == 0 || v153 == 5)) {
                                v154 = v100 * 23;
                            } else {
                                v154 = v103 + 1;
                            }
                        } else {
                            v154 = v100 * 23 + 2;
                        }
                        v155 = *(uint16_u *)local_160;
                        v156 = v64->f0x8_64 + (uint64_t)v154 * 48;
                        v157 = (void *)(v156 + 32);
                        v158 = (void *)(v156 + 36);
                        v159 = *(uint32_u *)v158;
                        if (v159 == *(uint32_u *)v157) {
                            v160 = (v159 < 2 ? 1 : v159 >> 1) + v159;
                            *(uint64_u *)&local_160[8] = v160;
                            v161 = (void *)sub_144d9c140(8, v160 << 5);
                            v162 = *(uint32_u *)v158;
                            if (v162 != 0) {
                                memcpy(v161, ((void *)(*(uint64_u *)(v156 + 40))), (uint64_t)v162 << 5);
                            }
                            v163 = (void *)(v156 + 40);
                            v164 = *(uint64_u *)v163;
                            if (v164 != 0) {
                                sub_144d9c130(v164);
                            }
                            v165 = *(uint64_u *)&local_160[8];
                            *(ptr_u *)v163 = v161;
                            a2 = *(uint64_u *)&local_160[32];
                            v64 = ((struct s_140001140_32 *)(*(ptr_u *)&local_160[24]));
                            v96 = *(uint32_u *)&local_160[4];
                            *(uint32_u *)v157 = v165;
                            v166 = *(uint32_u *)v158;
                        } else {
                            v166 = v159;
                            v161 = *(ptr_u *)(v156 + 40);
                        }
                        *(uint32_u *)v158 = v166 + 1;
                        v167 = ((uint64_t)(uint32_t)v166 << 5) + (uint64_t)v161;
                        if (v161 != NULL) {
                            *(uint128_u *)v167 = 0;
                            *(uint16_u *)(v167 + 16) = 0xffff;
                            v168 = (void *)(v167 + 30);
                            *(uint16_u *)v168 = ((uint32_t)*(uint16_u *)v168 & 0xffff8000) + 1;
                        }
                        v169 = v5->f0x32_16;
                        v170 = v5->f0x34_32;
                        *(ptr_u *)v167 = v5;
                        *(uint64_u *)(v167 + 8) = v5->f0x28_64;
                        *(uint16_u *)(v167 + 16) = 0xffff;
                        *(uint16_u *)(v167 + 18) = v169;
                        v171 = *(uint64_u *)&local_160[56];
                        v172 = *(uint32_u *)&local_160[20];
                        *(uint32_u *)(v167 + 20) = v170;
                        *(uint32_u *)(v167 + 24) = v62;
                        *(uint16_u *)(v167 + 28) = v171;
                        *(uint16_u *)(v167 + 30) = v155;
                        if (((uint8_t)v172 & 0x20) == 0) {
                            v101 = v172;
                            goto L_b124;
                        }
                    }
                    v173 = v5->f0x96_16;
                    if ((v173 & 0x70) == 48) {
                        v174 = 5;
                    } else {
                        v175 = (uint32_t)v173 & 0xf;
                        v174 = (uint64_t)((v175 == 0) | ((uint16_t)v175 == 5)) + 3;
                        goto L_b117;
                    L_b104:
                        v176 = v5->f0x96_16;
                        if ((v176 & 0x70) == 48) {
                            v174 = 11;
                        } else {
                            v177 = (uint32_t)v176 & 0xf;
                            v174 = (uint64_t)((v177 == 0) | ((uint16_t)v177 == 5)) + 9;
                        }
                    }
                L_b117:
                    v178 = v174 + (uint32_t)v103;
                    v179 = *(uint16_u *)local_160;
                } else {
                    v180 = v5->f0x96_16;
                    if ((v180 & 0x70) == 48) {
                        v179 = *(uint16_u *)local_160;
                        v181 = v64->f0x8_64 + v102;
                        v182 = (void *)(v181 + 708);
                        v183 = *(uint32_u *)v182;
                        v184 = (void *)(v181 + 704);
                        if (v183 == *(uint32_u *)v184) {
                            v185 = (v183 < 2 ? 1 : v183 >> 1) + v183;
                            *(uint64_u *)&local_160[8] = v185;
                            v186 = (void *)sub_144d9c140(8, v185 << 5);
                            v187 = *(uint32_u *)v182;
                            if (v187 != 0) {
                                memcpy(v186, ((void *)(*(uint64_u *)(v181 + 712))), (uint64_t)v187 << 5);
                            }
                            v188 = (void *)(v181 + 712);
                            v189 = *(uint64_u *)v188;
                            if (v189 != 0) {
                                sub_144d9c130(v189);
                            }
                            v190 = *(uint64_u *)&local_160[8];
                            *(ptr_u *)v188 = v186;
                            a2 = *(uint64_u *)&local_160[32];
                            v64 = ((struct s_140001140_32 *)(*(ptr_u *)&local_160[24]));
                            v96 = *(uint32_u *)&local_160[4];
                            *(uint32_u *)v184 = v190;
                            v191 = *(uint32_u *)v182;
                        } else {
                            v191 = v183;
                            v186 = *(ptr_u *)(v181 + 712);
                        }
                        *(uint32_u *)v182 = v191 + 1;
                        goto L_b121;
                    }
                    if (*(uint8_t *)&local_160[19] == 0) {
                        v179 = *(uint16_u *)local_160;
                        v192 = v64->f0x8_64 + v102;
                        v193 = (void *)(v192 + 756);
                        v194 = *(uint32_u *)v193;
                        v195 = (void *)(v192 + 752);
                        if (v194 == *(uint32_u *)v195) {
                            v196 = (v194 < 2 ? 1 : v194 >> 1) + v194;
                            *(uint64_u *)&local_160[8] = v196;
                            v186 = (void *)sub_144d9c140(8, v196 << 5);
                            v197 = *(uint32_u *)v193;
                            if (v197 != 0) {
                                memcpy(v186, ((void *)(*(uint64_u *)(v192 + 760))), (uint64_t)v197 << 5);
                            }
                            v198 = (void *)(v192 + 760);
                            v199 = *(uint64_u *)v198;
                            if (v199 != 0) {
                                sub_144d9c130(v199);
                            }
                            v200 = *(uint64_u *)&local_160[8];
                            *(ptr_u *)v198 = v186;
                            a2 = *(uint64_u *)&local_160[32];
                            v64 = ((struct s_140001140_32 *)(*(ptr_u *)&local_160[24]));
                            v96 = *(uint32_u *)&local_160[4];
                            *(uint32_u *)v195 = v200;
                            v191 = *(uint32_u *)v193;
                        } else {
                            v191 = v194;
                            v186 = *(ptr_u *)(v192 + 760);
                        }
                        *(uint32_u *)v193 = v191 + 1;
                        goto L_b121;
                    }
                    if ((v5->f0x34_8 & 4) == 0) goto L_b124;
                    v201 = (uint32_t)v180 & 0xf;
                    v178 = ((uint64_t)(((uint16_t)v201 != 5) & (v201 != 0)) ^ 0xd) + v103;
                    v179 = *(uint16_u *)local_160;
                }
                v202 = v64->f0x8_64 + v178 * 48;
                v203 = (void *)(v202 + 32);
                v204 = (void *)(v202 + 36);
                v205 = *(uint32_u *)v204;
                if (v205 == *(uint32_u *)v203) {
                    v206 = (v205 < 2 ? 1 : v205 >> 1) + v205;
                    *(uint64_u *)&local_160[8] = v206;
                    v186 = (void *)sub_144d9c140(8, v206 << 5);
                    v207 = *(uint32_u *)v204;
                    if (v207 != 0) {
                        memcpy(v186, ((void *)(*(uint64_u *)(v202 + 40))), (uint64_t)v207 << 5);
                    }
                    v208 = (void *)(v202 + 40);
                    v209 = *(uint64_u *)v208;
                    if (v209 != 0) {
                        sub_144d9c130(v209);
                    }
                    v210 = *(uint64_u *)&local_160[8];
                    *(ptr_u *)v208 = v186;
                    a2 = *(uint64_u *)&local_160[32];
                    v64 = ((struct s_140001140_32 *)(*(ptr_u *)&local_160[24]));
                    v96 = *(uint32_u *)&local_160[4];
                    *(uint32_u *)v203 = v210;
                    v191 = *(uint32_u *)v204;
                } else {
                    v191 = v205;
                    v186 = *(ptr_u *)(v202 + 40);
                }
                *(uint32_u *)v204 = v191 + 1;
            L_b121:
                v211 = ((uint64_t)(uint32_t)v191 << 5) + (uint64_t)v186;
                if (v186 != NULL) {
                    *(uint128_u *)v211 = 0;
                    *(uint16_u *)(v211 + 16) = 0xffff;
                    v212 = (void *)(v211 + 30);
                    *(uint16_u *)v212 = ((uint32_t)*(uint16_u *)v212 & 0xffff8000) + 1;
                }
                v213 = v5->f0x32_16;
                v214 = v5->f0x34_32;
                *(ptr_u *)v211 = v5;
                *(uint64_u *)(v211 + 8) = v5->f0x28_64;
                *(uint16_u *)(v211 + 16) = 0xffff;
                *(uint16_u *)(v211 + 18) = v213;
                v101 = *(uint32_u *)&local_160[20];
                v215 = *(uint64_u *)&local_160[56];
                *(uint32_u *)(v211 + 20) = v214;
                *(uint32_u *)(v211 + 24) = v62;
                *(uint16_u *)(v211 + 28) = v215;
                *(uint16_u *)(v211 + 30) = v179;
            L_b124:
                if ((*(uint8_t *)&local_160[68] & 0x20) == 0) goto continue_b148;
                if ((v5->f0x96_16 & 0x70) != 48) {
                    if (*(uint8_t *)&local_160[19] != 0) {
                        if (*(uint64_u *)&local_160[104] == 0x600000000) goto continue_b148;
                        goto L_b139;
                    }
                    v216 = *(uint16_u *)local_160;
                    v217 = v64->f0x8_64 + v102;
                    v218 = (void *)(v217 + 852);
                    v219 = *(uint32_u *)v218;
                    v220 = (void *)(v217 + 848);
                    if (v219 == *(uint32_u *)v220) {
                        v221 = (v219 < 2 ? 1 : v219 >> 1) + v219;
                        *(uint64_u *)&local_160[8] = v221;
                        v222 = (void *)sub_144d9c140(8, v221 << 5);
                        v223 = *(uint32_u *)v218;
                        if (v223 != 0) {
                            memcpy(v222, ((void *)(*(uint64_u *)(v217 + 856))), (uint64_t)v223 << 5);
                        }
                        v224 = (void *)(v217 + 856);
                        v225 = *(uint64_u *)v224;
                        if (v225 != 0) {
                            sub_144d9c130(v225);
                        }
                        v226 = *(uint64_u *)&local_160[8];
                        *(ptr_u *)v224 = v222;
                        a2 = *(uint64_u *)&local_160[32];
                        v64 = ((struct s_140001140_32 *)(*(ptr_u *)&local_160[24]));
                        v96 = *(uint32_u *)&local_160[4];
                        *(uint32_u *)v220 = v226;
                        v227 = *(uint32_u *)v218;
                    } else {
                        v227 = v219;
                        v222 = *(ptr_u *)(v217 + 856);
                    }
                    *(uint32_u *)v218 = v227 + 1;
                    goto L_b145;
                }
            } else {
                if ((v101 & 0x10) != 0) {
                    if (*(uint8_t *)&local_160[47] == 0) goto continue_b148;
                    if (*(uint8_t *)&local_160[3] == 0) {
                        v228 = *(uint16_u *)local_160;
                        v229 = v64->f0x8_64 + v102;
                        v230 = (void *)(v229 + 84);
                        v231 = *(uint32_u *)v230;
                        v232 = (void *)(v229 + 80);
                        if (v231 == *(uint32_u *)v232) {
                            v233 = (v231 < 2 ? 1 : v231 >> 1) + v231;
                            *(uint64_u *)&local_160[8] = v233;
                            v234 = (void *)sub_144d9c140(8, v233 << 5);
                            v235 = *(uint32_u *)v230;
                            if (v235 != 0) {
                                memcpy(v234, ((void *)(*(uint64_u *)(v229 + 88))), (uint64_t)v235 << 5);
                            }
                            v236 = (void *)(v229 + 88);
                            v237 = *(uint64_u *)v236;
                            if (v237 != 0) {
                                sub_144d9c130(v237);
                            }
                            v238 = *(uint64_u *)&local_160[8];
                            *(ptr_u *)v236 = v234;
                            a2 = *(uint64_u *)&local_160[32];
                            v64 = ((struct s_140001140_32 *)(*(ptr_u *)&local_160[24]));
                            v96 = *(uint32_u *)&local_160[4];
                            *(uint32_u *)v232 = v238;
                            v239 = *(uint32_u *)v230;
                        } else {
                            v239 = v231;
                            v234 = *(ptr_u *)(v229 + 88);
                        }
                        *(uint32_u *)v230 = v239 + 1;
                        v240 = ((uint64_t)(uint32_t)v239 << 5) + (uint64_t)v234;
                        if (v234 != NULL) {
                            *(uint128_u *)v240 = 0;
                            *(uint16_u *)(v240 + 16) = 0xffff;
                            v241 = (void *)(v240 + 30);
                            *(uint16_u *)v241 = ((uint32_t)*(uint16_u *)v241 & 0xffff8000) + 1;
                        }
                        v242 = v5->f0x32_16;
                        v243 = v5->f0x34_32;
                        *(ptr_u *)v240 = v5;
                        v244 = *(uint8_t *)&local_160[68] & 0x20;
                        *(uint64_u *)(v240 + 8) = v5->f0x28_64;
                        *(uint16_u *)(v240 + 16) = 0xffff;
                        *(uint16_u *)(v240 + 18) = v242;
                        v101 = *(uint32_u *)&local_160[20];
                        v245 = *(uint64_u *)&local_160[56];
                        *(uint32_u *)(v240 + 20) = v243;
                        *(uint32_u *)(v240 + 24) = v62;
                        *(uint16_u *)(v240 + 28) = v245;
                        *(uint16_u *)(v240 + 30) = v228;
                        if (v244 != 0) goto L_b139;
                        goto continue_b148;
                    }
                } else if (*(uint8_t *)&local_160[3] == 0) goto continue_b148;
                if ((v5->f0x96_16 & 0x70) == 48) {
                    v246 = *(uint16_u *)local_160;
                    v247 = v102 + (v64->f0x8_64 + *(uint64_u *)&local_160[112]);
                    v248 = (void *)(v247 - 4);
                    v249 = *(uint32_u *)v248;
                    v250 = (void *)(v247 - 8);
                    if (v249 == *(uint32_u *)v250) {
                        v251 = (v249 < 2 ? 1 : v249 >> 1) + v249;
                        *(uint64_u *)&local_160[8] = v251;
                        v252 = (void *)sub_144d9c140(8, v251 << 5);
                        v253 = *(uint32_u *)v248;
                        if (v253 != 0) {
                            memcpy(v252, ((void *)(*(uint64_u *)v247)), (uint64_t)v253 << 5);
                        }
                        v254 = *(uint64_u *)v247;
                        if (v254 != 0) {
                            sub_144d9c130(v254);
                        }
                        v255 = *(uint64_u *)&local_160[8];
                        *(ptr_u *)v247 = v252;
                        a2 = *(uint64_u *)&local_160[32];
                        v64 = ((struct s_140001140_32 *)(*(ptr_u *)&local_160[24]));
                        v96 = *(uint32_u *)&local_160[4];
                        *(uint32_u *)v250 = v255;
                        v256 = *(uint32_u *)v248;
                    } else {
                        v256 = v249;
                        v252 = *(ptr_u *)v247;
                    }
                    *(uint32_u *)v248 = v256 + 1;
                    v257 = ((uint64_t)(uint32_t)v256 << 5) + (uint64_t)v252;
                    if (v252 != NULL) {
                        *(uint128_u *)v257 = 0;
                        *(uint16_u *)(v257 + 16) = 0xffff;
                        v258 = (void *)(v257 + 30);
                        *(uint16_u *)v258 = ((uint32_t)*(uint16_u *)v258 & 0xffff8000) + 1;
                    }
                    v259 = v5->f0x32_16;
                    v260 = v5->f0x34_32;
                    *(ptr_u *)v257 = v5;
                    *(uint64_u *)(v257 + 8) = v5->f0x28_64;
                    *(uint16_u *)(v257 + 16) = 0xffff;
                    *(uint16_u *)(v257 + 18) = v259;
                    v101 = *(uint32_u *)&local_160[20];
                    v261 = *(uint64_u *)&local_160[56];
                    *(uint32_u *)(v257 + 20) = v260;
                    *(uint32_u *)(v257 + 24) = v62;
                    *(uint16_u *)(v257 + 28) = v261;
                    *(uint16_u *)(v257 + 30) = v246;
                }
                if ((*(uint8_t *)&local_160[68] & 0x20) == 0) goto continue_b148;
            }
            v262 = *(uint16_u *)local_160;
            v263 = v64->f0x8_64 + v102;
            v264 = (void *)(v263 + 900);
            v265 = *(uint32_u *)v264;
            v266 = (void *)(v263 + 896);
            if (v265 == *(uint32_u *)v266) {
                v267 = (v265 < 2 ? 1 : v265 >> 1) + v265;
                *(uint64_u *)&local_160[8] = v267;
                v268 = (void *)sub_144d9c140(8, v267 << 5);
                v269 = *(uint32_u *)v264;
                if (v269 != 0) {
                    memcpy(v268, ((void *)(*(uint64_u *)(v263 + 904))), (uint64_t)v269 << 5);
                }
                v270 = (void *)(v263 + 904);
                v271 = *(uint64_u *)v270;
                if (v271 != 0) {
                    sub_144d9c130(v271);
                }
                v272 = *(uint64_u *)&local_160[8];
                *(ptr_u *)v270 = v268;
                a2 = *(uint64_u *)&local_160[32];
                v64 = ((struct s_140001140_32 *)(*(ptr_u *)&local_160[24]));
                v96 = *(uint32_u *)&local_160[4];
                *(uint32_u *)v266 = v272;
                v273 = *(uint32_u *)v264;
            } else {
                v273 = v265;
                v268 = *(ptr_u *)(v263 + 904);
            }
            *(uint32_u *)v264 = v273 + 1;
            v274 = ((uint64_t)(uint32_t)v273 << 5) + (uint64_t)v268;
            if (v268 != NULL) {
                *(uint128_u *)v274 = 0;
                *(uint16_u *)(v274 + 16) = 0xffff;
                v275 = (void *)(v274 + 30);
                *(uint16_u *)v275 = ((uint32_t)*(uint16_u *)v275 & 0xffff8000) + 1;
            }
            v276 = v5->f0x32_16;
            v277 = v5->f0x34_32;
            *(ptr_u *)v274 = v5;
            *(uint64_u *)(v274 + 8) = v5->f0x28_64;
            *(uint16_u *)(v274 + 16) = 0xffff;
            *(uint16_u *)(v274 + 18) = v276;
            v278 = *(uint64_u *)&local_160[56];
            *(uint32_u *)(v274 + 20) = v277;
            *(uint32_u *)(v274 + 24) = v62;
            v101 = *(uint32_u *)&local_160[20];
            *(uint16_u *)(v274 + 28) = v278;
            *(uint16_u *)(v274 + 30) = v262;
            v279 = *(uint8_t *)(*(uint64_u *)&local_160[48] + 312);
            if ((v279 != 27 && v279 != 6) || ((*(uint8_t *)(*(uint64_u *)&local_160[48] + 828) & 0x40) == 0 && (*(uint8_t *)(*(uint64_u *)&local_160[48] + 720) & 8) == 0)) goto continue_b148;
            v216 = *(uint16_u *)local_160;
            v280 = v64->f0x8_64 + v102;
            v281 = (void *)(v280 + 948);
            v282 = *(uint32_u *)v281;
            v283 = (void *)(v280 + 944);
            if (v282 == *(uint32_u *)v283) {
                v284 = (v282 < 2 ? 1 : v282 >> 1) + v282;
                *(uint64_u *)&local_160[8] = v284;
                v222 = (void *)sub_144d9c140(8, v284 << 5);
                v285 = *(uint32_u *)v281;
                if (v285 != 0) {
                    memcpy(v222, ((void *)(*(uint64_u *)(v280 + 952))), (uint64_t)v285 << 5);
                }
                v286 = (void *)(v280 + 952);
                v287 = *(uint64_u *)v286;
                if (v287 != 0) {
                    sub_144d9c130(v287);
                }
                v288 = *(uint64_u *)&local_160[8];
                *(ptr_u *)v286 = v222;
                a2 = *(uint64_u *)&local_160[32];
                v64 = ((struct s_140001140_32 *)(*(ptr_u *)&local_160[24]));
                v96 = *(uint32_u *)&local_160[4];
                *(uint32_u *)v283 = v288;
                v227 = *(uint32_u *)v281;
            } else {
                v227 = v282;
                v222 = *(ptr_u *)(v280 + 952);
            }
            *(uint32_u *)v281 = v227 + 1;
            goto L_b145;
        L_b139:
            v216 = *(uint16_u *)local_160;
            v289 = v64->f0x8_64 + v102;
            v290 = (void *)(v289 + 804);
            v291 = *(uint32_u *)v290;
            v292 = (void *)(v289 + 800);
            if (v291 == *(uint32_u *)v292) {
                v293 = (v291 < 2 ? 1 : v291 >> 1) + v291;
                *(uint64_u *)&local_160[8] = v293;
                v222 = (void *)sub_144d9c140(8, v293 << 5);
                v294 = *(uint32_u *)v290;
                if (v294 != 0) {
                    memcpy(v222, ((void *)(*(uint64_u *)(v289 + 808))), (uint64_t)v294 << 5);
                }
                v295 = (void *)(v289 + 808);
                v296 = *(uint64_u *)v295;
                if (v296 != 0) {
                    sub_144d9c130(v296);
                }
                v297 = *(uint64_u *)&local_160[8];
                *(ptr_u *)v295 = v222;
                a2 = *(uint64_u *)&local_160[32];
                v64 = ((struct s_140001140_32 *)(*(ptr_u *)&local_160[24]));
                v96 = *(uint32_u *)&local_160[4];
                *(uint32_u *)v292 = v297;
                v227 = *(uint32_u *)v290;
            } else {
                v227 = v291;
                v222 = *(ptr_u *)(v289 + 808);
            }
            *(uint32_u *)v290 = v227 + 1;
        L_b145:
            v298 = ((uint64_t)(uint32_t)v227 << 5) + (uint64_t)v222;
            if (v222 != NULL) {
                *(uint128_u *)v298 = 0;
                *(uint16_u *)(v298 + 16) = 0xffff;
                v299 = (void *)(v298 + 30);
                *(uint16_u *)v299 = ((uint32_t)*(uint16_u *)v299 & 0xffff8000) + 1;
            }
            v300 = v5->f0x32_16;
            v301 = v5->f0x34_32;
            *(ptr_u *)v298 = v5;
            *(uint64_u *)(v298 + 8) = v5->f0x28_64;
            *(uint16_u *)(v298 + 16) = 0xffff;
            *(uint16_u *)(v298 + 18) = v300;
            v101 = *(uint32_u *)&local_160[20];
            v302 = *(uint64_u *)&local_160[56];
            *(uint32_u *)(v298 + 20) = v301;
            *(uint32_u *)(v298 + 24) = v62;
            *(uint16_u *)(v298 + 28) = v302;
            *(uint16_u *)(v298 + 30) = v216;
        continue_b148:
            v100 = v100 + 1;
            v102 = v102 + 1104;
            v103 = v103 + 23;
        } while (v102 != 4416);
        v1 = *(ptr_u *)&g_14957f170;
    continue_b210:
        v4 = ((struct s_1425fade0_33 *)(((char *)((void *)v4)) + 32));
    } while (v4 != v1);
    return;
}

void sub_1425fc3d0(struct s_1425fc3d0_0 *a1, uint64_t a2)
{
    struct s_1432aed70_0 *v1;
    void *v2, *v22, *v27, *v33, *v38, *v51, *v65, *v66, *v69, *v71, *v75, *v77, *v80, *v83, *v91, *v92,
        *v95, *v97, *v101, *v110, *v111, *v114, *v116, *v120, *v128, *v129, *v132, *v134, *v138, *v149,
        *v150, *v153, *v155, *v159, *v165, *v167, *v169, *v171, *v176, *v178, *v181, *v185, *v192, *v194,
        *v196, *v198, *v202;
    struct s_1425fc3d0_32 *v3;
    struct s_1425fc3d0_33 *v4;
    struct s_1425fc3d0_34 *v5;
    struct s_1425fc3d0_35 *v6;
    uint32_t v7, v12, v19, v23, v24, v30, v34, v35, v43, v53, v61, v62, v67, v68, v70, v76, v78, v79,
        v85, v89, v93, v94, v96, v103, v104, v106, v107, v112, v113, v115, v123, v124, v125, v130, v131,
        v133, v141, v143, v144, v146, v151, v152, v154, v161, v162, v166, v170, v173, v177, v180, v183,
        v187, v189, v193, v195, v197, v204;
    uint64_t v8, v17, v18, v20, v21, v25, v26, v28, v29, v31, v32, v36, v37, v39, v41, v42, v49, v56,
        v58, v59, v64, v72, v73, v74, v81, v82, v90, v98, v99, v100, v109, v117, v118, v119, v127, v135,
        v136, v137, v148, v156, v157, v158, v164, v168, v172, v174, v175, v179, v182, v184, v191, v199,
        v200, v201;
    int16_t v9;
    struct s_1425fc3d0_3 *v10, *v54;
    uint8_t v11, v14, v57, v121, v139;
    uint16_t v13, v15, v16, v40, v52, v60, v63, v84, v86, v87, v88, v102, v105, v108, v122, v126, v140,
        v142, v145, v147, v160, v163, v186, v188, v190, v203;
    bool v44, v45, v46, v47;
    struct s_145250700_0 *v48;
    struct s_145250440_0 *v50;
    struct s_1425fc3d0_38 *v55;
    uint8_t local_dc[24];
    uint8_t local_c2[18];
    uint8_t local_ac[32];
    uint8_t local_8c[36];

    *(ptr_u *)&local_dc[12] = a1;
    v1 = (struct s_1432aed70_0 *)a1->f0x10_64;
    *(ptr_u *)&local_c2[10] = v1;
    sub_1432aed70(v1, a2);
    v2 = *(ptr_u *)&g_14957f170;
    if ((void *)v2 == &g_14940bff0) {
        return;
    }
    v3 = ((struct s_140c630b0_33 *)(*(ptr_u *)&local_c2[10]));
    *(uint64_u *)&local_8c[20] = a2;
    *(uint64_u *)&local_ac[20] = v3->f0x770_64;
    *(uint64_u *)&local_8c[12] = 0x1e00000040;
    v4 = (struct s_1425fc3d0_33 *)&g_14940bff0;
    do {
        if (((v4->f0x10_64 >> 8) & a2) == 0) goto continue_b165;
        if ((v4->f0xc_8 & 1) == 0) {
            v5 = NULL;
        } else {
            v5 = (struct s_1425fc3d0_34 *)v4->f0x0_64;
        }
        v6 = (struct s_1425fc3d0_35 *)v5->f0x28_64;
        v7 = v4->f0x8_32;
        *(uint16_u *)local_dc = 1;
        v8 = v4->f0x18_64;
        v9 = v6->f0x14_16;
        *(ptr_u *)&local_dc[4] = v6;
        if (v9 < 0) {
            VCALL(v6, 52)(v6, v5, *(uint64_u *)&local_c2[10], (v8 & 0x100000000000) != 0, local_dc);
        } else {
            VCALL(v6, 12)(v6, v5, *(uint64_u *)&local_c2[10], local_dc);
        }
        v10 = ((struct s_1425fc3d0_3 *)(*(ptr_u *)&local_dc[4]));
        *(uint64_u *)&local_ac[4] = v4->f0x18_64;
        v11 = v5->f0x90_8;
        if (v11 != 255) {
            if (v11 != 0) {
                v12 = (uint32_t)v5->f0x96_16 & 0xf;
                if (v12 == 0 || v12 == 5) goto L_1425fc547;
                v13 = v12;
            } else {
                v13 = (uint32_t)v5->f0x96_16 & 0xf;
            }
            if (v13 == 1) {
                v2 = *(ptr_u *)&g_14957f170;
                goto continue_b165;
            }
            if ((v5->f0x95_8 & 4) == 0) {
                v2 = *(ptr_u *)&g_14957f170;
                goto continue_b165;
            }
        }
    L_1425fc547:
        if (*(uint64_u *)&local_ac[20] != 0) {
            v14 = v10->f0x138_8;
            if (v14 <= 27 && ((uint32_t)0x8000140 >> ((uint32_t)v14 & 0x1f)) & 1) {
                v15 = *(uint16_u *)local_dc;
                if ((int16_t)v10->f0x14_16 < 0) {
                    v16 = (v15 >> 13) & 1 ? ((uint32_t)v15 >> 5) & 0xff : 0xffff;
                    v17 = (int64_t)*(int32_u *)(*(uint64_u *)&local_ac[20] + 388) << 4;
                    v18 = v17 + (uint64_t)g_148563f0c;
                    v19 = *(uint32_u *)v18;
                    v20 = v17 + (uint64_t)g_148563f08;
                    if (__builtin_expect(!!(v19 != *(uint32_u *)v20), 0)) {
                        v21 = v19;
                        v22 = *(ptr_u *)(g_148563f10 + v17);
                    } else {
                        v23 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                        v22 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v23 << 3) + ((uint64_t)v23 << 4), 8);
                        v24 = *(uint32_u *)v18;
                        if (v24 != 0) {
                            memcpy(v22, ((void *)(*(uint64_u *)(g_148563f10 + v17))), ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4));
                        }
                        v25 = v17 + (uint64_t)g_148563f10;
                        v26 = *(uint64_u *)v25;
                        if (v26 != 0) {
                            sub_144d9c130(v26);
                        }
                        *(uint32_u *)v20 = v23;
                        *(ptr_u *)v25 = v22;
                        v21 = *(uint32_u *)v18;
                        v10 = ((struct s_1425fc3d0_3 *)(*(ptr_u *)&local_dc[4]));
                    }
                    *(uint32_u *)v18 = v21 + 1;
                    v27 = ((char *)(v22)) + (uint64_t)(uint32_t)v21 * 24;
                    *(ptr_u *)v27 = v5;
                    *(ptr_u *)(((char *)(v27)) + 8) = v10;
                    *(uint16_u *)(((char *)(v27)) + 16) = v15 & 0x1f;
                    *(uint16_u *)(((char *)(v27)) + 18) = v16;
                    *(uint8_t *)(((char *)(v27)) + 20) = 0;
                } else {
                    v28 = (int64_t)*(int32_u *)(*(uint64_u *)&local_ac[20] + 388) << 4;
                    v29 = v28 + (uint64_t)g_148563b8c;
                    v30 = *(uint32_u *)v29;
                    v31 = v28 + (uint64_t)g_148563b88;
                    if (v30 != *(uint32_u *)v31) {
                        v32 = v30;
                        v33 = *(ptr_u *)(g_148563b90 + v28);
                    } else {
                        v34 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                        v33 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, (uint64_t)v34 << 4, 136);
                        v35 = *(uint32_u *)v29;
                        if (v35 != 0) {
                            memcpy(v33, ((void *)(*(uint64_u *)(g_148563b90 + v28))), (uint64_t)v35 << 4);
                        }
                        v36 = v28 + (uint64_t)g_148563b90;
                        v37 = *(uint64_u *)v36;
                        if (v37 != 0) {
                            sub_144d9c130(v37);
                        }
                        *(ptr_u *)v36 = v33;
                        *(uint32_u *)v31 = v34;
                        v32 = *(uint32_u *)v29;
                        v10 = ((struct s_1425fc3d0_3 *)(*(ptr_u *)&local_dc[4]));
                    }
                    *(uint32_u *)v29 = v32 + 1;
                    v38 = ((char *)(v33)) + ((uint64_t)(uint32_t)v32 << 4);
                    *(ptr_u *)v38 = v10;
                    *(uint16_u *)(((char *)(v38)) + 8) = v15 & 0x1f;
                    *(uint32_u *)(((char *)(v38)) + 10) = 0xffffffff;
                }
            }
        }
        v39 = *(uint64_u *)&local_ac[4];
        v40 = *(uint16_u *)local_dc;
        v41 = v4->f0x18_64;
        *(ptr_u *)&local_8c[28] = v4;
        v42 = v39 & 0x1e00000000;
        v43 = v4->f0xc_32;
        *(uint64_u *)&local_8c[4] = v42;
        *(uint8_t *)&local_dc[3] = v42 == 0x600000000;
        v44 = (v40 & 0x1f) == 16;
        *(uint32_u *)local_8c = 0;
        *(uint32_u *)local_ac = 0;
        v45 = (v43 & 1) == 0;
        v46 = (v41 & 0x1e00000000) != 0x200000000;
        v47 = (v41 & 0x100000000000) == 0;
        if ((v5->f0x30_8 & 0xfe) != 12) {
            v48 = NULL;
        } else {
            v48 = (struct s_145250700_0 *)v5->f0xe0_64;
        }
        *(uint8_t *)&local_dc[3] = *(uint8_t *)&local_dc[3] & v44;
        v49 = (uint32_t)(v8 >> 42) & 1;
        v50 = ((struct s_142c2fdd0_32 *)(*(ptr_u *)&local_c2[10]));
        v51 = (void *)(((uint64_t)(-(int32_t)v45 | ((v43 >> 1) & 0xffff)) << 5) + *(uint64_u *)&g_14765b198);
        *(uint64_u *)&local_ac[4] = *(uint64_u *)&local_ac[4] & *(uint64_u *)&local_8c[12];
        sub_145250440(v50, ((struct s_1405f85e0_34 *)(v51)), v48, v46 & v47, ((uint64_t)(local_8c)), ((uint64_t)(local_ac)));
        v52 = v5->f0x32_16;
        v53 = *(uint32_u *)local_ac;
        v54 = ((struct s_1425fc3d0_3 *)(*(ptr_u *)&local_dc[12]));
        v55 = ((struct s_1401ccf30_0 *)(*(ptr_u *)&local_dc[4]));
        *(uint64_u *)&local_c2[2] = v49;
        *(uint32_u *)&local_ac[28] = v53;
        *(uint32_u *)&local_dc[20] = v52;
        v56 = 0;
        v57 = v52;
        v58 = 0;
        v59 = 0;
        do {
            if (!((*(uint32_u *)&local_ac[28] >> ((uint32_t)v56 & 0x1f)) & 1)) goto continue_b117;
            if ((v57 & 1) != 0) {
                if (__builtin_expect(!!(*(uint8_t *)&local_dc[3] == 0), 0)) {
                    v60 = v5->f0x96_16;
                    if ((v60 & 0x70) == 48) {
                        v61 = 14;
                    } else {
                        v62 = (uint32_t)v60 & 0xf;
                        v61 = (uint64_t)((v62 == 0) | ((uint16_t)v62 == 5)) | 0xc;
                    }
                    v63 = *(uint16_u *)local_dc;
                    v64 = v54->f0x8_64 + (uint64_t)(v61 + (uint32_t)v58) * 48;
                    v65 = (void *)(v64 + 32);
                    v66 = (void *)(v64 + 36);
                    v67 = *(uint32_u *)v66;
                    if (v67 == *(uint32_u *)v65) {
                        v68 = (v67 < 2 ? 1 : v67 >> 1) + v67;
                        v69 = (void *)sub_144d9c140(8, (uint64_t)v68 << 5);
                        v70 = *(uint32_u *)v66;
                        if (__builtin_expect(!!(v70 != 0), 1)) {
                            memcpy(v69, ((void *)(*(uint64_u *)(v64 + 40))), (uint64_t)v70 << 5);
                        }
                        v71 = (void *)(v64 + 40);
                        v72 = *(uint64_u *)v71;
                        if (v72 != 0) {
                            sub_144d9c130(v72);
                        }
                        *(ptr_u *)v71 = v69;
                        *(uint32_u *)v65 = v68;
                        v73 = *(uint32_u *)v66;
                        v49 = *(uint64_u *)&local_c2[2];
                        v55 = ((struct s_1401ccf30_0 *)(*(ptr_u *)&local_dc[4]));
                        v54 = ((struct s_1425fc3d0_3 *)(*(ptr_u *)&local_dc[12]));
                    } else {
                        v73 = v67;
                        v69 = *(ptr_u *)(v64 + 40);
                    }
                    *(uint32_u *)v66 = v73 + 1;
                } else {
                    v63 = *(uint16_u *)local_dc;
                    v74 = v54->f0x8_64 + v59;
                    v75 = (void *)(v74 + 228);
                    v76 = *(uint32_u *)v75;
                    v77 = (void *)(v74 + 224);
                    if (v76 == *(uint32_u *)v77) {
                        v78 = (v76 < 2 ? 1 : v76 >> 1) + v76;
                        v69 = (void *)sub_144d9c140(8, (uint64_t)v78 << 5);
                        v79 = *(uint32_u *)v75;
                        if (__builtin_expect(!!(v79 != 0), 0)) {
                            memcpy(v69, ((void *)(*(uint64_u *)(v74 + 232))), (uint64_t)v79 << 5);
                        }
                        v80 = (void *)(v74 + 232);
                        v81 = *(uint64_u *)v80;
                        if (__builtin_expect(!!(v81 != 0), 0)) {
                            sub_144d9c130(v81);
                        }
                        *(ptr_u *)v80 = v69;
                        *(uint32_u *)v77 = v78;
                        v73 = *(uint32_u *)v75;
                        v49 = *(uint64_u *)&local_c2[2];
                        v55 = ((struct s_1401ccf30_0 *)(*(ptr_u *)&local_dc[4]));
                        v54 = ((struct s_1425fc3d0_3 *)(*(ptr_u *)&local_dc[12]));
                    } else {
                        v73 = v76;
                        v69 = *(ptr_u *)(v74 + 232);
                    }
                    *(uint32_u *)v75 = v73 + 1;
                }
                v82 = ((uint64_t)(uint32_t)v73 << 5) + (uint64_t)v69;
                if (v69 != NULL) {
                    *(uint128_u *)v82 = 0;
                    *(uint16_u *)(v82 + 16) = 0xffff;
                    v83 = (void *)(v82 + 30);
                    *(uint16_u *)v83 = ((uint32_t)*(uint16_u *)v83 & 0xffff8000) + 1;
                }
                v84 = v5->f0x32_16;
                v85 = v5->f0x34_32;
                *(ptr_u *)v82 = v5;
                *(uint64_u *)(v82 + 8) = v5->f0x28_64;
                *(uint16_u *)(v82 + 16) = 0xffff;
                *(uint16_u *)(v82 + 18) = v84;
                *(uint32_u *)(v82 + 20) = v85;
                *(uint32_u *)(v82 + 24) = v7;
                *(uint16_u *)(v82 + 28) = v49;
                *(uint16_u *)(v82 + 30) = v63;
                if (__builtin_expect(!!((*(uint8_t *)&g_148d59c28 != 0 || (*(uint8_t *)&g_148d59c29 & 1) != 0) && (*(uint64_u *)&local_8c[4] == 0x600000000 || v55->f0x138_8 == 21)), 0)) {
                    v86 = *(uint16_u *)local_dc;
                    *(uint16_u *)local_c2 = v86;
                    if (*(uint64_u *)&local_8c[4] != 0x600000000) {
                        v87 = v86;
                    } else {
                        sub_1403af0b0(((struct class_14646e7e0 *)(v55)), v5, ((struct s_1403af0b0_2 *)(*(uint64_u *)&local_c2[10])), local_c2, 0);
                        v88 = *(uint16_u *)local_c2;
                        v55 = ((struct s_1401ccf30_0 *)(*(ptr_u *)&local_dc[4]));
                        v54 = ((struct s_1425fc3d0_3 *)(*(ptr_u *)&local_dc[12]));
                        if ((v88 & 0x1f) == 16) goto L_b96;
                        v87 = v88;
                    }
                    v89 = (uint32_t)v5->f0x96_16 & 0xf;
                    v90 = (v58 - (((uint16_t)v89 != 5) & (v89 != 0))) * 48 + v54->f0x8_64;
                    v91 = (void *)(v90 + 800);
                    v92 = (void *)(v90 + 804);
                    v93 = *(uint32_u *)v92;
                    if (__builtin_expect(!!(v93 == *(uint32_u *)v91), 0)) {
                        v94 = (v93 < 2 ? 1 : v93 >> 1) + v93;
                        v95 = (void *)sub_144d9c140(8, (uint64_t)v94 << 5);
                        v96 = *(uint32_u *)v92;
                        if (v96 != 0) {
                            memcpy(v95, ((void *)(*(uint64_u *)(v90 + 808))), (uint64_t)v96 << 5);
                        }
                        v97 = (void *)(v90 + 808);
                        v98 = *(uint64_u *)v97;
                        if (v98 != 0) {
                            sub_144d9c130(v98);
                        }
                        *(ptr_u *)v97 = v95;
                        *(uint32_u *)v91 = v94;
                        v99 = *(uint32_u *)v92;
                        v49 = *(uint64_u *)&local_c2[2];
                        v54 = ((struct s_1425fc3d0_3 *)(*(ptr_u *)&local_dc[12]));
                        v55 = ((struct s_1401ccf30_0 *)(*(ptr_u *)&local_dc[4]));
                    } else {
                        v99 = v93;
                        v95 = *(ptr_u *)(v90 + 808);
                    }
                    *(uint32_u *)v92 = v99 + 1;
                    v100 = ((uint64_t)(uint32_t)v99 << 5) + (uint64_t)v95;
                    if (v95 != NULL) {
                        *(uint128_u *)v100 = 0;
                        *(uint16_u *)(v100 + 16) = 0xffff;
                        v101 = (void *)(v100 + 30);
                        *(uint16_u *)v101 = ((uint32_t)*(uint16_u *)v101 & 0xffff8000) + 1;
                    }
                    v102 = v5->f0x32_16;
                    v103 = v5->f0x34_32;
                    *(ptr_u *)v100 = v5;
                    *(uint64_u *)(v100 + 8) = v5->f0x28_64;
                    *(uint16_u *)(v100 + 16) = 0xffff;
                    *(uint16_u *)(v100 + 18) = v102;
                    *(uint32_u *)(v100 + 20) = v103;
                    *(uint32_u *)(v100 + 24) = v7;
                    *(uint16_u *)(v100 + 28) = v49;
                    *(uint16_u *)(v100 + 30) = v87;
                }
            } else {
                if ((v57 & 4) != 0) {
                    if ((v57 & 0x20) == 0) goto L_b96;
                    if ((*(uint8_t *)&local_dc[20] & 8) != 0) goto L_b78;
                } else {
                    v104 = v5->f0x96_16;
                    v105 = v104 & 0x70;
                    if (__builtin_expect(!!((v57 & 8) != 0), 0)) {
                        if (v105 == 48) {
                            v106 = 8;
                        } else {
                            v107 = v104 & 0xf;
                            v106 = (uint64_t)((v107 == 0) | ((uint16_t)v107 == 5)) | 6;
                        }
                        v108 = *(uint16_u *)local_dc;
                        v109 = v54->f0x8_64 + (uint64_t)(v106 + (uint32_t)v58) * 48;
                        v110 = (void *)(v109 + 32);
                        v111 = (void *)(v109 + 36);
                        v112 = *(uint32_u *)v111;
                        if (__builtin_expect(!!(v112 == *(uint32_u *)v110), 0)) {
                            v113 = (v112 < 2 ? 1 : v112 >> 1) + v112;
                            v114 = (void *)sub_144d9c140(8, (uint64_t)v113 << 5);
                            v115 = *(uint32_u *)v111;
                            if (v115 != 0) {
                                memcpy(v114, ((void *)(*(uint64_u *)(v109 + 40))), (uint64_t)v115 << 5);
                            }
                            v116 = (void *)(v109 + 40);
                            v117 = *(uint64_u *)v116;
                            if (v117 != 0) {
                                sub_144d9c130(v117);
                            }
                            *(ptr_u *)v116 = v114;
                            *(uint32_u *)v110 = v113;
                            v118 = *(uint32_u *)v111;
                            v49 = *(uint64_u *)&local_c2[2];
                            v54 = ((struct s_1425fc3d0_3 *)(*(ptr_u *)&local_dc[12]));
                            v55 = ((struct s_1401ccf30_0 *)(*(ptr_u *)&local_dc[4]));
                        } else {
                            v118 = v112;
                            v114 = *(ptr_u *)(v109 + 40);
                        }
                        *(uint32_u *)v111 = v118 + 1;
                        v119 = ((uint64_t)(uint32_t)v118 << 5) + (uint64_t)v114;
                        if (v114 != NULL) {
                            *(uint128_u *)v119 = 0;
                            *(uint16_u *)(v119 + 16) = 0xffff;
                            v120 = (void *)(v119 + 30);
                            *(uint16_u *)v120 = ((uint32_t)*(uint16_u *)v120 & 0xffff8000) + 1;
                        }
                        v121 = *(uint8_t *)&local_dc[20] & 0x20;
                        v122 = v5->f0x32_16;
                        v123 = v5->f0x34_32;
                        *(ptr_u *)v119 = v5;
                        *(uint64_u *)(v119 + 8) = v5->f0x28_64;
                        *(uint16_u *)(v119 + 16) = 0xffff;
                        *(uint16_u *)(v119 + 18) = v122;
                        *(uint32_u *)(v119 + 20) = v123;
                        *(uint32_u *)(v119 + 24) = v7;
                        *(uint16_u *)(v119 + 28) = v49;
                        *(uint16_u *)(v119 + 30) = v108;
                        if (v121 == 0) goto L_b96;
                        goto L_b78;
                    }
                    if (v105 != 48) {
                        v124 = v104 & 0xf;
                        if (!(v124 == 0 || v124 == 5)) {
                            v125 = v56 * 22;
                        } else {
                            v125 = v58 + 1;
                        }
                    } else {
                        v125 = v56 * 22 + 2;
                    }
                    v126 = *(uint16_u *)local_dc;
                    v127 = v54->f0x8_64 + (uint64_t)v125 * 48;
                    v128 = (void *)(v127 + 32);
                    v129 = (void *)(v127 + 36);
                    v130 = *(uint32_u *)v129;
                    if (v130 == *(uint32_u *)v128) {
                        v131 = (v130 < 2 ? 1 : v130 >> 1) + v130;
                        v132 = (void *)sub_144d9c140(8, (uint64_t)v131 << 5);
                        v133 = *(uint32_u *)v129;
                        if (v133 != 0) {
                            memcpy(v132, ((void *)(*(uint64_u *)(v127 + 40))), (uint64_t)v133 << 5);
                        }
                        v134 = (void *)(v127 + 40);
                        v135 = *(uint64_u *)v134;
                        if (v135 != 0) {
                            sub_144d9c130(v135);
                        }
                        *(ptr_u *)v134 = v132;
                        *(uint32_u *)v128 = v131;
                        v136 = *(uint32_u *)v129;
                        v49 = *(uint64_u *)&local_c2[2];
                        v54 = ((struct s_1425fc3d0_3 *)(*(ptr_u *)&local_dc[12]));
                        v55 = ((struct s_1401ccf30_0 *)(*(ptr_u *)&local_dc[4]));
                    } else {
                        v136 = v130;
                        v132 = *(ptr_u *)(v127 + 40);
                    }
                    *(uint32_u *)v129 = v136 + 1;
                    v137 = ((uint64_t)(uint32_t)v136 << 5) + (uint64_t)v132;
                    if (__builtin_expect(!!(v132 != NULL), 0)) {
                        *(uint128_u *)v137 = 0;
                        *(uint16_u *)(v137 + 16) = 0xffff;
                        v138 = (void *)(v137 + 30);
                        *(uint16_u *)v138 = ((uint32_t)*(uint16_u *)v138 & 0xffff8000) + 1;
                    }
                    v139 = *(uint8_t *)&local_dc[20] & 0x20;
                    v140 = v5->f0x32_16;
                    v141 = v5->f0x34_32;
                    *(ptr_u *)v137 = v5;
                    *(uint64_u *)(v137 + 8) = v5->f0x28_64;
                    *(uint16_u *)(v137 + 16) = 0xffff;
                    *(uint16_u *)(v137 + 18) = v140;
                    *(uint32_u *)(v137 + 20) = v141;
                    *(uint32_u *)(v137 + 24) = v7;
                    *(uint16_u *)(v137 + 28) = v49;
                    *(uint16_u *)(v137 + 30) = v126;
                    if (v139 == 0) goto L_b96;
                }
                v142 = v5->f0x96_16;
                if ((v142 & 0x70) == 48) {
                    v143 = 5;
                } else {
                    v144 = (uint32_t)v142 & 0xf;
                    v143 = (uint64_t)((v144 == 0) | ((uint16_t)v144 == 5)) + 3;
                    goto L_b91;
                L_b78:
                    v145 = v5->f0x96_16;
                    if ((v145 & 0x70) == 48) {
                        v143 = 11;
                    } else {
                        v146 = (uint32_t)v145 & 0xf;
                        v143 = (uint64_t)((v146 == 0) | ((uint16_t)v146 == 5)) + 9;
                    }
                }
            L_b91:
                v147 = *(uint16_u *)local_dc;
                v148 = v54->f0x8_64 + (uint64_t)(v143 + (uint32_t)v58) * 48;
                v149 = (void *)(v148 + 32);
                v150 = (void *)(v148 + 36);
                v151 = *(uint32_u *)v150;
                if (v151 == *(uint32_u *)v149) {
                    v152 = (v151 < 2 ? 1 : v151 >> 1) + v151;
                    v153 = (void *)sub_144d9c140(8, (uint64_t)v152 << 5);
                    v154 = *(uint32_u *)v150;
                    if (v154 != 0) {
                        memcpy(v153, ((void *)(*(uint64_u *)(v148 + 40))), (uint64_t)v154 << 5);
                    }
                    v155 = (void *)(v148 + 40);
                    v156 = *(uint64_u *)v155;
                    if (v156 != 0) {
                        sub_144d9c130(v156);
                    }
                    *(ptr_u *)v155 = v153;
                    *(uint32_u *)v149 = v152;
                    v157 = *(uint32_u *)v150;
                    v49 = *(uint64_u *)&local_c2[2];
                    v54 = ((struct s_1425fc3d0_3 *)(*(ptr_u *)&local_dc[12]));
                    v55 = ((struct s_1401ccf30_0 *)(*(ptr_u *)&local_dc[4]));
                } else {
                    v157 = v151;
                    v153 = *(ptr_u *)(v148 + 40);
                }
                *(uint32_u *)v150 = v157 + 1;
                v158 = ((uint64_t)(uint32_t)v157 << 5) + (uint64_t)v153;
                if (v153 != NULL) {
                    *(uint128_u *)v158 = 0;
                    *(uint16_u *)(v158 + 16) = 0xffff;
                    v159 = (void *)(v158 + 30);
                    *(uint16_u *)v159 = ((uint32_t)*(uint16_u *)v159 & 0xffff8000) + 1;
                }
                v160 = v5->f0x32_16;
                v161 = v5->f0x34_32;
                *(ptr_u *)v158 = v5;
                *(uint64_u *)(v158 + 8) = v5->f0x28_64;
                *(uint16_u *)(v158 + 16) = 0xffff;
                *(uint16_u *)(v158 + 18) = v160;
                *(uint32_u *)(v158 + 20) = v161;
                *(uint32_u *)(v158 + 24) = v7;
                *(uint16_u *)(v158 + 28) = v49;
                *(uint16_u *)(v158 + 30) = v147;
            }
        L_b96:
            v162 = v5->f0x34_32;
            if (__builtin_expect(!!(((uint8_t)v162 & 0x20) != 0), 0)) {
                if (__builtin_expect(!!((v5->f0x96_16 & 0x70) != 48), 1)) {
                    if (*(uint64_u *)&local_ac[4] == 0x600000000) goto L_b108;
                    v163 = *(uint16_u *)local_dc;
                    v164 = v54->f0x8_64 + v59;
                    v165 = (void *)(v164 + 852);
                    v166 = *(uint32_u *)v165;
                    v167 = (void *)(v164 + 848);
                    if (v166 == *(uint32_u *)v167) {
                        v168 = (v166 < 2 ? 1 : v166 >> 1) + v166;
                        *(uint64_u *)&local_ac[12] = v168;
                        v169 = (void *)sub_144d9c140(8, v168 << 5);
                        v170 = *(uint32_u *)v165;
                        if (v170 != 0) {
                            memcpy(v169, ((void *)(*(uint64_u *)(v164 + 856))), (uint64_t)v170 << 5);
                        }
                        v171 = (void *)(v164 + 856);
                        v172 = *(uint64_u *)v171;
                        if (v172 != 0) {
                            sub_144d9c130(v172);
                        }
                        v173 = *(uint64_u *)&local_ac[12];
                        *(ptr_u *)v171 = v169;
                        v54 = ((struct s_1425fc3d0_3 *)(*(ptr_u *)&local_dc[12]));
                        v55 = ((struct s_1401ccf30_0 *)(*(ptr_u *)&local_dc[4]));
                        *(uint32_u *)v167 = v173;
                        v174 = *(uint32_u *)v165;
                    } else {
                        v174 = v166;
                        v169 = *(ptr_u *)(v164 + 856);
                    }
                    *(uint32_u *)v165 = v174 + 1;
                } else {
                    v163 = *(uint16_u *)local_dc;
                    v175 = v54->f0x8_64 + v59;
                    v176 = (void *)(v175 + 900);
                    v177 = *(uint32_u *)v176;
                    v178 = (void *)(v175 + 896);
                    if (__builtin_expect(!!(v177 == *(uint32_u *)v178), 0)) {
                        v179 = (v177 < 2 ? 1 : v177 >> 1) + v177;
                        *(uint64_u *)&local_ac[12] = v179;
                        v169 = (void *)sub_144d9c140(8, v179 << 5);
                        v180 = *(uint32_u *)v176;
                        if (v180 != 0) {
                            memcpy(v169, ((void *)(*(uint64_u *)(v175 + 904))), (uint64_t)v180 << 5);
                        }
                        v181 = (void *)(v175 + 904);
                        v182 = *(uint64_u *)v181;
                        if (v182 != 0) {
                            sub_144d9c130(v182);
                        }
                        v183 = *(uint64_u *)&local_ac[12];
                        *(ptr_u *)v181 = v169;
                        v54 = ((struct s_1425fc3d0_3 *)(*(ptr_u *)&local_dc[12]));
                        v55 = ((struct s_1401ccf30_0 *)(*(ptr_u *)&local_dc[4]));
                        *(uint32_u *)v178 = v183;
                        v174 = *(uint32_u *)v176;
                    } else {
                        v174 = v177;
                        v169 = *(ptr_u *)(v175 + 904);
                    }
                    *(uint32_u *)v176 = v174 + 1;
                }
                v184 = ((uint64_t)(uint32_t)v174 << 5) + (uint64_t)v169;
                if (v169 != NULL) {
                    *(uint128_u *)v184 = 0;
                    *(uint16_u *)(v184 + 16) = 0xffff;
                    v185 = (void *)(v184 + 30);
                    *(uint16_u *)v185 = ((uint32_t)*(uint16_u *)v185 & 0xffff8000) + 1;
                }
                v186 = v5->f0x32_16;
                v187 = v5->f0x34_32;
                *(ptr_u *)v184 = v5;
                v49 = *(uint64_u *)&local_c2[2];
                *(uint64_u *)(v184 + 8) = v5->f0x28_64;
                *(uint16_u *)(v184 + 16) = 0xffff;
                *(uint16_u *)(v184 + 18) = v186;
                *(uint32_u *)(v184 + 20) = v187;
                *(uint32_u *)(v184 + 24) = v7;
                *(uint16_u *)(v184 + 28) = v49;
                *(uint16_u *)(v184 + 30) = v163;
            }
        L_b108:
            v57 = *(uint32_u *)&local_dc[20];
            if ((~v162 & 0x80000004) != 0) goto continue_b117;
            v188 = v5->f0x96_16;
            if ((v188 & 0x70) == 48) goto continue_b117;
            v189 = (uint32_t)v188 & 0xf;
            if (v189 != 5 && v189 != 0) goto continue_b117;
            v190 = *(uint16_u *)local_dc;
            v191 = v54->f0x8_64 + v59;
            v192 = (void *)(v191 + 948);
            v193 = *(uint32_u *)v192;
            v194 = (void *)(v191 + 944);
            if (v193 == *(uint32_u *)v194) {
                v195 = (v193 < 2 ? 1 : v193 >> 1) + v193;
                v196 = (void *)sub_144d9c140(8, (uint64_t)v195 << 5);
                v197 = *(uint32_u *)v192;
                if (v197 != 0) {
                    memcpy(v196, ((void *)(*(uint64_u *)(v191 + 952))), (uint64_t)v197 << 5);
                }
                v198 = (void *)(v191 + 952);
                v199 = *(uint64_u *)v198;
                if (v199 != 0) {
                    sub_144d9c130(v199);
                }
                *(ptr_u *)v198 = v196;
                *(uint32_u *)v194 = v195;
                v200 = *(uint32_u *)v192;
                v49 = *(uint64_u *)&local_c2[2];
                v54 = ((struct s_1425fc3d0_3 *)(*(ptr_u *)&local_dc[12]));
                v55 = ((struct s_1401ccf30_0 *)(*(ptr_u *)&local_dc[4]));
            } else {
                v200 = v193;
                v196 = *(ptr_u *)(v191 + 952);
            }
            *(uint32_u *)v192 = v200 + 1;
            v201 = ((uint64_t)(uint32_t)v200 << 5) + (uint64_t)v196;
            if (v196 != NULL) {
                *(uint128_u *)v201 = 0;
                *(uint16_u *)(v201 + 16) = 0xffff;
                v202 = (void *)(v201 + 30);
                *(uint16_u *)v202 = ((uint32_t)*(uint16_u *)v202 & 0xffff8000) + 1;
            }
            v203 = v5->f0x32_16;
            v204 = v5->f0x34_32;
            *(ptr_u *)v201 = v5;
            *(uint64_u *)(v201 + 8) = v5->f0x28_64;
            v57 = *(uint32_u *)&local_dc[20];
            *(uint16_u *)(v201 + 16) = 0xffff;
            *(uint16_u *)(v201 + 18) = v203;
            *(uint32_u *)(v201 + 20) = v204;
            *(uint32_u *)(v201 + 24) = v7;
            *(uint16_u *)(v201 + 28) = v49;
            *(uint16_u *)(v201 + 30) = v190;
        continue_b117:
            v56 = v56 + 1;
            v58 = v58 + 22;
            v59 = v59 + 1056;
        } while (v58 != 132);
        v4 = ((struct s_1425fc3d0_33 *)(*(ptr_u *)&local_8c[28]));
        a2 = *(uint64_u *)&local_8c[20];
        v2 = *(ptr_u *)&g_14957f170;
    continue_b165:
        v4 = ((struct s_1425fc3d0_33 *)(((char *)((void *)v4)) + 32));
    } while (v4 != v2);
    return;
}

void sub_1425fd400(struct s_1425fd400_0 *a1, uint64_t a2)
{
    void *v1, *v25, *v30, *v36, *v41, *v49, *v51, *v53, *v55, *v60, *v66, *v68, *v70, *v72, *v77, *v83,
        *v85, *v87, *v89, *v93, *v95, *v98, *v101;
    struct s_1425fd400_32 *v2;
    uint64_t v3, v8, v9, v10, v13, v14, v16, v20, v21, v23, v24, v28, v29, v31, v32, v34, v35, v39, v40,
        v44, v45, v48, v52, v56, v58, v59, v65, v69, v73, v75, v76, v82, v90, v91, v92, v99, v100;
    struct s_1425fd400_33 *v4;
    struct s_1425fd400_34 *v5;
    struct s_1425fd400_35 *v6;
    float v7;
    struct s_1425fd400_36 *v11;
    uint8_t v12, v15, v17;
    uint16_t v18, v19, v47, v61, v63, v64, v78, v80, v81, v102, v104;
    uint32_t v22, v26, v27, v33, v37, v38, v42, v43, v46, v50, v54, v57, v62, v67, v71, v74, v79, v84,
        v86, v88, v94, v96, v97, v103;
    uint8_t local_c2[74];

    v1 = *(ptr_u *)&g_14957f170;
    if ((void *)v1 == &g_14940bff0) {
        return;
    }
    v2 = (struct s_1425fd400_32 *)a1->f0x10_64;
    *(ptr_u *)&local_c2[18] = a1;
    *(uint64_u *)&local_c2[50] = a2;
    v3 = v2->f0x770_64;
    *(ptr_u *)&local_c2[10] = v2;
    *(uint64_u *)&local_c2[42] = v3;
    v4 = (struct s_1425fd400_33 *)&g_14940bff0;
    do {
        if (((v4->f0x10_64 >> 8) & a2) == 0) goto continue_b83;
        if ((v4->f0xc_8 & 1) == 0) {
            v5 = NULL;
        } else {
            v5 = (struct s_1425fd400_34 *)v4->f0x0_64;
        }
        v6 = (struct s_1425fd400_35 *)v5->f0x28_64;
        v7 = v4->f0x8_f32;
        *(uint16_u *)local_c2 = 1;
        v8 = v4->f0x18_64;
        VCALL(v6, 12)(v6, v5, v2, local_c2);
        v9 = v4->f0x18_64;
        if (((uint32_t)8 >> ((uint32_t)(v9 >> 33) & 0xf)) & 1) {
            v2 = ((struct s_1425fd400_32 *)(*(ptr_u *)&local_c2[10]));
            v10 = ((uint32_t)v9 & 0x40) >> 6;
            v11 = ((struct s_140001140_32 *)(*(ptr_u *)&local_c2[18]));
        } else {
            v11 = ((struct s_140001140_32 *)(*(ptr_u *)&local_c2[18]));
            v2 = ((struct s_1425fd400_32 *)(*(ptr_u *)&local_c2[10]));
            v10 = (v9 & 0xffffffffffffff00) | 1;
            if (((uint8_t)((uint32_t)1 << ((uint8_t)(v9 >> 33) & 0xf)) & 4) != 0) {
                v12 = v5->f0xfa_8;
                if (v12 <= 14 && ((uint32_t)0x718d >> ((uint32_t)v12 & 0x1f)) & 1) {
                    sub_145518790(((void *)(v5->f0x20_64)), 3);
                    v2 = ((struct s_1425fd400_32 *)(*(ptr_u *)&local_c2[10]));
                    v10 = (__clobbered_r11 & 0xffffffffffffff00) | 1;
                    v11 = ((struct s_140001140_32 *)(*(ptr_u *)&local_c2[18]));
                }
            }
        }
        v13 = (v8 >> 42) & 1;
        v14 = *(uint64_u *)&g_14ab43338 & a2;
        *(uint64_u *)&local_c2[66] = v13;
        v15 = v2->f0x750_8;
        *(uint32_u *)&local_c2[30] = v13 + ((uint64_t)((uint32_t)v8 & 1) << 1) + ((uint64_t)((uint32_t)((v14 == 0) ^ (uint8_t)v8) & 1) << 2);
        if (v15 != 255) {
            if ((v4->f0x18_64 & 0x1c0000000) == 0x40000000) {
                v7 = 65535.0f - v7;
            }
            *(uint32_u *)&local_c2[30] = (*(uint32_u *)&local_c2[30] - ((uint32_t)(v8 >> 26) & 0x70) + 96) | 0x80;
        }
        v16 = *(uint64_u *)&local_c2[42];
        *(ptr_u *)&local_c2[58] = v4;
        if (v16 != 0) {
            v17 = v6->f0x138_8;
            if (__builtin_expect(!!(v17 <= 27 && ((uint32_t)0x8000140 >> ((uint32_t)v17 & 0x1f)) & 1), 1)) {
                v18 = *(uint16_u *)local_c2;
                if ((int16_t)v6->f0x14_16 < 0) {
                    v19 = (v18 >> 13) & 1 ? ((uint32_t)v18 >> 5) & 0xff : 0xffff;
                    v20 = (int64_t)*(int32_u *)(*(uint64_u *)&local_c2[42] + 388) << 4;
                    v21 = v20 + (uint64_t)g_148563f0c;
                    v22 = *(uint32_u *)v21;
                    v23 = v20 + (uint64_t)g_148563f08;
                    if (v22 != *(uint32_u *)v23) {
                        v24 = v22;
                        v25 = *(ptr_u *)(g_148563f10 + v20);
                    } else {
                        *(uint64_u *)&local_c2[2] = v10;
                        v26 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                        v25 = (void *)sub_144d9c140(8, ((uint64_t)v26 << 3) + ((uint64_t)v26 << 4));
                        v27 = *(uint32_u *)v21;
                        if (v27 != 0) {
                            memcpy(v25, ((void *)(*(uint64_u *)(g_148563f10 + v20))), ((uint64_t)v27 << 3) + ((uint64_t)v27 << 4));
                        }
                        v28 = v20 + (uint64_t)g_148563f10;
                        v29 = *(uint64_u *)v28;
                        if (v29 != 0) {
                            sub_144d9c130(v29);
                        }
                        *(uint32_u *)v23 = v26;
                        *(ptr_u *)v28 = v25;
                        v24 = *(uint32_u *)v21;
                        v10 = *(uint64_u *)&local_c2[2];
                        v2 = ((struct s_1425fd400_32 *)(*(ptr_u *)&local_c2[10]));
                        v11 = ((struct s_140001140_32 *)(*(ptr_u *)&local_c2[18]));
                    }
                    *(uint32_u *)v21 = v24 + 1;
                    v30 = ((char *)(v25)) + (uint64_t)(uint32_t)v24 * 24;
                    *(ptr_u *)v30 = v5;
                    *(ptr_u *)(((char *)(v30)) + 8) = v6;
                    *(uint16_u *)(((char *)(v30)) + 16) = v18 & 0x1f;
                    *(uint16_u *)(((char *)(v30)) + 18) = v19;
                    *(uint8_t *)(((char *)(v30)) + 20) = 0;
                } else {
                    v31 = (int64_t)*(int32_u *)(*(uint64_u *)&local_c2[42] + 388) << 4;
                    v32 = v31 + (uint64_t)g_148563b8c;
                    v33 = *(uint32_u *)v32;
                    v34 = v31 + (uint64_t)g_148563b88;
                    if (v33 != *(uint32_u *)v34) {
                        v35 = v33;
                        v36 = *(ptr_u *)(g_148563b90 + v31);
                    } else {
                        v37 = (v33 < 2 ? 1 : v33 >> 1) + v33;
                        v36 = (void *)sub_144d9c140(8, (uint64_t)v37 << 4);
                        v38 = *(uint32_u *)v32;
                        if (v38 != 0) {
                            memcpy(v36, ((void *)(*(uint64_u *)(g_148563b90 + v31))), (uint64_t)v38 << 4);
                        }
                        v39 = v31 + (uint64_t)g_148563b90;
                        v40 = *(uint64_u *)v39;
                        if (__builtin_expect(!!(v40 != 0), 0)) {
                            sub_144d9c130(v40);
                        }
                        *(ptr_u *)v39 = v36;
                        *(uint32_u *)v34 = v37;
                        v35 = *(uint32_u *)v32;
                        v2 = ((struct s_1425fd400_32 *)(*(ptr_u *)&local_c2[10]));
                        v11 = ((struct s_140001140_32 *)(*(ptr_u *)&local_c2[18]));
                    }
                    *(uint32_u *)v32 = v35 + 1;
                    v41 = ((char *)(v36)) + ((uint64_t)(uint32_t)v35 << 4);
                    *(ptr_u *)v41 = v6;
                    *(uint16_u *)(((char *)(v41)) + 8) = v18 & 0x1f;
                    *(uint32_u *)(((char *)(v41)) + 10) = 0xffffffff;
                }
            }
        }
        v42 = ((uint32_t)v8 >> 14) & 0xffff;
        v43 = ((uint64_t)(v2->f0xb20_32 * 3) << 1) + 4;
        v44 = 0;
        v45 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
        do {
            if (!((v42 >> (v43 & 0x1f)) & 1)) goto continue_b61;
            if (!((v5->f0x96_16 & 0x70) != 48)) {
                v81 = *(uint16_u *)local_c2;
                v92 = v11->f0x8_64 + v44;
                v93 = (void *)(v92 + 180);
                v94 = *(uint32_u *)v93;
                v95 = (void *)(v92 + 176);
                if (v94 == *(uint32_u *)v95) {
                    *(uint64_u *)&local_c2[2] = v45;
                    v96 = (v94 < 2 ? 1 : v94 >> 1) + v94;
                    v87 = (void *)sub_144d9c140(8, (uint64_t)v96 << 5);
                    v97 = *(uint32_u *)v93;
                    if (v97 != 0) {
                        memcpy(v87, ((void *)(*(uint64_u *)(v92 + 184))), (uint64_t)v97 << 5);
                    }
                    v98 = (void *)(v92 + 184);
                    v99 = *(uint64_u *)v98;
                    if (v99 != 0) {
                        sub_144d9c130(v99);
                    }
                    *(ptr_u *)v98 = v87;
                    *(uint32_u *)v95 = v96;
                    v91 = *(uint32_u *)v93;
                    v11 = ((struct s_140001140_32 *)(*(ptr_u *)&local_c2[18]));
                    v45 = *(uint64_u *)&local_c2[2];
                    v2 = ((struct s_1425fd400_32 *)(*(ptr_u *)&local_c2[10]));
                } else {
                    v91 = v94;
                    v87 = *(ptr_u *)(v92 + 184);
                }
                *(uint32_u *)v93 = v91 + 1;
            } else {
                v46 = v5->f0x34_32;
                if ((v46 & 0x1004) == 4) {
                    v47 = *(uint16_u *)local_c2;
                    v48 = v11->f0x8_64 + v44;
                    v49 = (void *)(v48 + 36);
                    v50 = *(uint32_u *)v49;
                    v51 = (void *)(v48 + 32);
                    if (v50 == *(uint32_u *)v51) {
                        *(uint64_u *)&local_c2[2] = v45;
                        v52 = (v50 < 2 ? 1 : v50 >> 1) + v50;
                        *(uint64_u *)&local_c2[34] = v52;
                        v53 = (void *)sub_144d9c140(8, v52 << 5);
                        v54 = *(uint32_u *)v49;
                        if (v54 != 0) {
                            memcpy(v53, ((void *)(*(uint64_u *)(v48 + 40))), (uint64_t)v54 << 5);
                        }
                        v55 = (void *)(v48 + 40);
                        v56 = *(uint64_u *)v55;
                        if (v56 != 0) {
                            sub_144d9c130(v56);
                        }
                        v57 = *(uint64_u *)&local_c2[34];
                        *(ptr_u *)v55 = v53;
                        v11 = ((struct s_140001140_32 *)(*(ptr_u *)&local_c2[18]));
                        v2 = ((struct s_1425fd400_32 *)(*(ptr_u *)&local_c2[10]));
                        v45 = *(uint64_u *)&local_c2[2];
                        *(uint32_u *)v51 = v57;
                        v58 = *(uint32_u *)v49;
                    } else {
                        v58 = v50;
                        v53 = *(ptr_u *)(v48 + 40);
                    }
                    *(uint32_u *)v49 = v58 + 1;
                    v59 = ((uint64_t)(uint32_t)v58 << 5) + (uint64_t)v53;
                    if (v53 != NULL) {
                        *(uint128_u *)v59 = 0;
                        *(uint16_u *)(v59 + 16) = 0xffff;
                        v60 = (void *)(v59 + 30);
                        *(uint16_u *)v60 = ((uint32_t)*(uint16_u *)v60 & 0xffff8000) + 1;
                    }
                    v61 = v5->f0x32_16;
                    v62 = v5->f0x34_32;
                    *(ptr_u *)v59 = v5;
                    *(uint64_u *)(v59 + 8) = v5->f0x28_64;
                    *(uint16_u *)(v59 + 16) = 0xffff;
                    *(uint16_u *)(v59 + 18) = v61;
                    v63 = *(uint32_u *)&local_c2[30];
                    *(uint32_u *)(v59 + 20) = v62;
                    *(float_u *)(v59 + 24) = v7;
                    *(uint16_u *)(v59 + 28) = v63;
                    *(uint16_u *)(v59 + 30) = v47;
                }
                if (((uint8_t)v46 & 0x40) != 0) {
                    v64 = *(uint16_u *)local_c2;
                    v65 = v11->f0x8_64 + v44;
                    v66 = (void *)(v65 + 132);
                    v67 = *(uint32_u *)v66;
                    v68 = (void *)(v65 + 128);
                    if (v67 == *(uint32_u *)v68) {
                        *(uint64_u *)&local_c2[2] = v45;
                        v69 = (v67 < 2 ? 1 : v67 >> 1) + v67;
                        *(uint64_u *)&local_c2[34] = v69;
                        v70 = (void *)sub_144d9c140(8, v69 << 5);
                        v71 = *(uint32_u *)v66;
                        if (v71 != 0) {
                            memcpy(v70, ((void *)(*(uint64_u *)(v65 + 136))), (uint64_t)v71 << 5);
                        }
                        v72 = (void *)(v65 + 136);
                        v73 = *(uint64_u *)v72;
                        if (v73 != 0) {
                            sub_144d9c130(v73);
                        }
                        v74 = *(uint64_u *)&local_c2[34];
                        *(ptr_u *)v72 = v70;
                        v11 = ((struct s_140001140_32 *)(*(ptr_u *)&local_c2[18]));
                        v2 = ((struct s_1425fd400_32 *)(*(ptr_u *)&local_c2[10]));
                        v45 = *(uint64_u *)&local_c2[2];
                        *(uint32_u *)v68 = v74;
                        v75 = *(uint32_u *)v66;
                    } else {
                        v75 = v67;
                        v70 = *(ptr_u *)(v65 + 136);
                    }
                    *(uint32_u *)v66 = v75 + 1;
                    v76 = ((uint64_t)(uint32_t)v75 << 5) + (uint64_t)v70;
                    if (v70 != NULL) {
                        *(uint128_u *)v76 = 0;
                        *(uint16_u *)(v76 + 16) = 0xffff;
                        v77 = (void *)(v76 + 30);
                        *(uint16_u *)v77 = ((uint32_t)*(uint16_u *)v77 & 0xffff8000) + 1;
                    }
                    v78 = v5->f0x32_16;
                    v79 = v5->f0x34_32;
                    *(ptr_u *)v76 = v5;
                    *(uint64_u *)(v76 + 8) = v5->f0x28_64;
                    *(uint16_u *)(v76 + 16) = 0xffff;
                    *(uint16_u *)(v76 + 18) = v78;
                    v80 = *(uint64_u *)&local_c2[66];
                    *(uint32_u *)(v76 + 20) = v79;
                    *(float_u *)(v76 + 24) = v7;
                    *(uint16_u *)(v76 + 28) = v80;
                    *(uint16_u *)(v76 + 30) = v64;
                }
                if (((((uint8_t)v46 & 0x20) == 0) | (uint8_t)v45) != 0) goto continue_b61;
                v81 = *(uint16_u *)local_c2;
                v82 = v11->f0x8_64 + v44;
                v83 = (void *)(v82 + 84);
                v84 = *(uint32_u *)v83;
                v85 = (void *)(v82 + 80);
                if (v84 == *(uint32_u *)v85) {
                    *(uint64_u *)&local_c2[2] = v45;
                    v86 = (v84 < 2 ? 1 : v84 >> 1) + v84;
                    v87 = (void *)sub_144d9c140(8, (uint64_t)v86 << 5);
                    v88 = *(uint32_u *)v83;
                    if (v88 != 0) {
                        memcpy(v87, ((void *)(*(uint64_u *)(v82 + 88))), (uint64_t)v88 << 5);
                    }
                    v89 = (void *)(v82 + 88);
                    v90 = *(uint64_u *)v89;
                    if (v90 != 0) {
                        sub_144d9c130(v90);
                    }
                    *(ptr_u *)v89 = v87;
                    *(uint32_u *)v85 = v86;
                    v91 = *(uint32_u *)v83;
                    v11 = ((struct s_140001140_32 *)(*(ptr_u *)&local_c2[18]));
                    v45 = *(uint64_u *)&local_c2[2];
                    v2 = ((struct s_1425fd400_32 *)(*(ptr_u *)&local_c2[10]));
                } else {
                    v91 = v84;
                    v87 = *(ptr_u *)(v82 + 88);
                }
                *(uint32_u *)v83 = v91 + 1;
            }
            v100 = ((uint64_t)(uint32_t)v91 << 5) + (uint64_t)v87;
            if (v87 != NULL) {
                *(uint128_u *)v100 = 0;
                *(uint16_u *)(v100 + 16) = 0xffff;
                v101 = (void *)(v100 + 30);
                *(uint16_u *)v101 = ((uint32_t)*(uint16_u *)v101 & 0xffff8000) + 1;
            }
            v102 = v5->f0x32_16;
            v103 = v5->f0x34_32;
            *(ptr_u *)v100 = v5;
            *(uint64_u *)(v100 + 8) = v5->f0x28_64;
            *(uint16_u *)(v100 + 16) = 0xffff;
            *(uint16_u *)(v100 + 18) = v102;
            v104 = *(uint32_u *)&local_c2[30];
            *(uint32_u *)(v100 + 20) = v103;
            *(float_u *)(v100 + 24) = v7;
            *(uint16_u *)(v100 + 28) = v104;
            *(uint16_u *)(v100 + 30) = v81;
        continue_b61:
            v43 = v43 + 1;
            v44 = v44 + 192;
        } while (v44 != 1152);
        v4 = ((struct s_1425fd400_33 *)(*(ptr_u *)&local_c2[58]));
        v1 = *(ptr_u *)&g_14957f170;
        a2 = *(uint64_u *)&local_c2[50];
    continue_b83:
        v4 = ((struct s_1425fd400_33 *)(((char *)((void *)v4)) + 32));
    } while (v4 != v1);
    return;
}

void sub_1425fdc20(void *a1, uint64_t a2)
{
    void *v1, *v31, *v36, *v43, *v48, *v56, *v66, *v83, *v93, *v103, *v111, *v116, *v124, *v129, *v144;
    struct s_1425fdc20_32 *v2;
    struct s_1425fdc20_33 *v3;
    struct s_1425fdc20_34 *v4;
    uint32_t v5, v12, v14, v16, v17, v23, v28, v32, v33, v40, v44, v45, v54, v55, v57, v60, v61, v62,
        v64, v65, v67, v70, v71, v72, v73, v77, v78, v79, v85, v91, v92, v94, v97, v101, v102, v104, v109,
        v110, v112, v119, v122, v123, v125, v132, v134, v135, v136, v139, v140, v141, v147;
    bool v6;
    struct s_1425fdc20_35 *v7;
    struct s_1425fdc20_36 *v8;
    float v9;
    uint64_t v10, v11, v13, v15, v21, v26, v27, v30, v34, v38, v39, v41, v42, v46, v47, v49, v58, v59,
        v68, v69, v74, v75, v80, v81, v82, v95, v96, v105, v106, v113, v114, v115, v126, v127, v128, v137,
        v142, v143;
    uint8_t v18, v19, v24;
    uint16_t v20, v22;
    uint16_t v25, v35, v50, v51, v52, v84, v86, v87, v89, v107, v118, v120, v131, v146;
    struct s_1425fdc20_39 *v29;
    struct s_1425fdc20_37 *v37;
    struct s_1425fdc20_46 *v53;
    struct s_1425fdc20_44 *v63;
    struct s_1425fdc20_48 *v76;
    struct s_1425fdc20_53 *v88;
    struct s_1425fdc20_54 *v90;
    struct s_1425fdc20_51 *v98;
    struct s_1425fdc20_52 *v99;
    struct s_1425fdc20_50 *v100;
    struct s_1425fdc20_56 *v108;
    struct s_1425fdc20_57 *v117;
    struct s_1425fdc20_59 *v121;
    struct s_1425fdc20_60 *v130;
    struct s_1425fdc20_62 *v133;
    struct s_1425fdc20_42 *v138;
    struct s_1425fdc20_63 *v145;
    uint8_t local_ca[82];

    v1 = *(ptr_u *)&g_14957f170;
    *(ptr_u *)&local_ca[26] = a1;
    if ((void *)v1 == &g_14940bff0) {
        return;
    }
    v2 = ((struct s_1425fdc20_32 *)(*(ptr_u *)&local_ca[26]));
    *(uint64_u *)&local_ca[18] = a2;
    v3 = (struct s_1425fdc20_33 *)v2->f0x10_64;
    *(ptr_u *)&local_ca[74] = v3;
    *(uint64_u *)&local_ca[58] = v3->f0x770_64;
    v4 = (struct s_1425fdc20_34 *)&g_14940bff0;
    do {
        if (((v4->f0x10_64 >> 8) & a2) == 0) goto continue_b93;
        v5 = v4->f0xc_32;
        v6 = (v5 & 1) == 0;
        if (v6) {
            v7 = NULL;
        } else {
            v7 = (struct s_1425fdc20_35 *)v4->f0x0_64;
        }
        v8 = (struct s_1425fdc20_36 *)v7->f0x28_64;
        v9 = v4->f0x8_f32;
        v10 = *(uint64_u *)&local_ca[74];
        v11 = v4->f0x18_64;
        v12 = *(uint32_u *)(*(uint64_u *)&g_14765b198 + ((uint64_t)(-(int32_t)v6 | ((v5 >> 1) & 0xffff)) << 5) + 12);
        *(uint16_u *)local_ca = 1;
        VCALL(v8, 12)(v8, v7, v10, local_ca);
        v13 = v4->f0x18_64;
        v14 = (uint32_t)1 << ((uint8_t)(v13 >> 33) & 0xf);
        if (((uint32_t)8 >> ((uint32_t)(v13 >> 33) & 0xf)) & 1) {
            v15 = ((uint32_t)v13 & 0x40) >> 6;
            v16 = ((uint32_t)v13 & 0x10) >> 4;
            v17 = ((uint32_t)v13 & 0x20) >> 5;
        } else {
            v15 = (v13 & 0xffffffffffffff00) | 1;
            if (((uint8_t)v14 & 4) != 0) {
                v18 = v7->f0xfa_8;
                if (v18 > 14) {
                    v16 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                } else if (((uint32_t)0x718d >> ((uint32_t)v18 & 0x1f)) & 1) {
                    v16 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)sub_145518790(((void *)(v7->f0x20_64)), 3)) > v9);
                    v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                } else {
                    v16 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                }
            } else {
                v16 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            }
        }
        v19 = v7->f0x90_8;
        if (__builtin_expect(!!(v19 < 5), 1)) {
            v1 = *(ptr_u *)&g_14957f170;
        } else {
            v20 = v8->f0x14_16;
            v21 = *(uint64_u *)&local_ca[58];
            *(ptr_u *)&local_ca[34] = v7;
            if (v21 == 0) {
                v22 = v20;
                v23 = v14;
            } else {
                v24 = v8->f0x138_8;
                if (__builtin_expect(!!(v24 > 27 || !(((uint32_t)0x8000140 >> ((uint32_t)v24 & 0x1f)) & 1)), 0)) {
                    v22 = v20;
                    v23 = v14;
                } else {
                    v25 = *(uint16_u *)local_ca;
                    if (v20 < 0) {
                        *(uint32_u *)&local_ca[70] = (v25 >> 13) & 1 ? ((uint32_t)v25 >> 5) & 0xff : 0xffff;
                        v26 = (int64_t)*(int32_u *)(*(uint64_u *)&local_ca[58] + 388) << 4;
                        v27 = v26 + (uint64_t)g_148563f0c;
                        v28 = *(uint32_u *)v27;
                        v29 = ((struct s_140003fc0_0 *)(((char *)((void *)g_148563f08)) + v26));
                        if (v28 != v29->f0x0_32) {
                            v30 = v28;
                            v31 = *(ptr_u *)(g_148563f10 + v26);
                            v22 = v20;
                            v23 = v14;
                        } else {
                            *(uint64_u *)&local_ca[42] = v15;
                            *(uint16_u *)&local_ca[16] = v20;
                            *(uint32_u *)&local_ca[2] = v16;
                            *(uint32_u *)&local_ca[10] = v14;
                            v32 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                            *(uint32_u *)&local_ca[6] = v17;
                            v31 = (void *)sub_144d9c140(8, ((uint64_t)v32 << 3) + ((uint64_t)v32 << 4));
                            v33 = *(uint32_u *)v27;
                            *(ptr_u *)&local_ca[50] = v29;
                            if (v33 != 0) {
                                memcpy(v31, ((void *)(*(uint64_u *)(*(uint64_u *)&local_ca[50] + 8))), ((uint64_t)v33 << 3) + ((uint64_t)v33 << 4));
                                v29 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_ca[50]));
                            }
                            v34 = v29->f0x8_64;
                            if (v34 != 0) {
                                sub_144d9c130(v34);
                                v29 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_ca[50]));
                            }
                            v29->f0x8_64 = (uint64_t)v31;
                            v29->f0x0_32 = v32;
                            v30 = v29->f0x4_32;
                            v16 = *(uint32_u *)&local_ca[2];
                            v17 = *(uint32_u *)&local_ca[6];
                            v22 = *(uint16_u *)&local_ca[16];
                            v15 = *(uint64_u *)&local_ca[42];
                            v23 = *(uint32_u *)&local_ca[10];
                        }
                        v29->f0x4_32 = v30 + 1;
                        v35 = *(uint32_u *)&local_ca[70];
                        v36 = ((char *)(v31)) + (uint64_t)(uint32_t)v30 * 24;
                        *(ptr_u *)v36 = v7;
                        *(ptr_u *)(((char *)(v36)) + 8) = v8;
                        *(uint16_u *)(((char *)(v36)) + 16) = v25 & 0x1f;
                        a2 = *(uint64_u *)&local_ca[18];
                        *(uint16_u *)(((char *)(v36)) + 18) = v35;
                        *(uint8_t *)(((char *)(v36)) + 20) = 0;
                    } else {
                        v37 = ((struct s_1405b87a0_35 *)(*(ptr_u *)&local_ca[58]));
                        *(uint64_u *)&local_ca[42] = v15;
                        v38 = (int64_t)(int32_t)v37->f0x184_32 << 4;
                        v39 = v38 + (uint64_t)g_148563b8c;
                        v40 = *(uint32_u *)v39;
                        v41 = v38 + (uint64_t)g_148563b88;
                        if (__builtin_expect(!!(v40 != *(uint32_u *)v41), 0)) {
                            v42 = v40;
                            v43 = *(ptr_u *)(g_148563b90 + v38);
                            v22 = v20;
                            v23 = v14;
                        } else {
                            *(uint16_u *)&local_ca[16] = v20;
                            *(uint32_u *)&local_ca[2] = v16;
                            *(uint32_u *)&local_ca[10] = v14;
                            v44 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                            *(uint32_u *)&local_ca[6] = v17;
                            v43 = (void *)sub_144d9c140(8, (uint64_t)v44 << 4);
                            v45 = *(uint32_u *)v39;
                            if (v45 != 0) {
                                memcpy(v43, ((void *)(*(uint64_u *)(g_148563b90 + v38))), (uint64_t)v45 << 4);
                            }
                            v46 = v38 + (uint64_t)g_148563b90;
                            v47 = *(uint64_u *)v46;
                            if (__builtin_expect(!!(v47 != 0), 1)) {
                                sub_144d9c130(v47);
                            }
                            *(ptr_u *)v46 = v43;
                            *(uint32_u *)v41 = v44;
                            v42 = *(uint32_u *)v39;
                            v7 = ((struct s_1425fdc20_35 *)(*(ptr_u *)&local_ca[34]));
                            v17 = *(uint32_u *)&local_ca[6];
                            v16 = *(uint32_u *)&local_ca[2];
                            v22 = *(uint16_u *)&local_ca[16];
                            v23 = *(uint32_u *)&local_ca[10];
                        }
                        v15 = *(uint64_u *)&local_ca[42];
                        *(uint32_u *)v39 = v42 + 1;
                        v48 = ((char *)(v43)) + ((uint64_t)(uint32_t)v42 << 4);
                        *(ptr_u *)v48 = v8;
                        *(uint16_u *)(((char *)(v48)) + 8) = v25 & 0x1f;
                        a2 = *(uint64_u *)&local_ca[18];
                        *(uint32_u *)(((char *)(v48)) + 10) = 0xffffffff;
                    }
                }
            }
            v49 = (uint32_t)(v11 >> 42) & 1;
            v50 = v49 + ((uint64_t)((uint32_t)v11 & 1) << 2);
            v51 = v7->f0x96_16;
            if (__builtin_expect(!!((v51 & 0x70) != 48), 1)) {
                if (((v19 == 255) | (v22 < 0)) == 0) {
                    v52 = *(uint16_u *)local_ca;
                    v53 = ((struct s_140063300_0 *)(*(ptr_u *)(*(uint64_u *)&local_ca[26] + 8)));
                    v54 = v53->f0xe4_32;
                    if (__builtin_expect(!!(v54 == v53->f0xe0_32), 0)) {
                        v55 = (v54 < 2 ? 1 : v54 >> 1) + v54;
                        v56 = (void *)sub_144d9c140(8, (uint64_t)v55 << 5);
                        v57 = v53->f0xe4_32;
                        if (v57 != 0) {
                            memcpy(v56, ((void *)(v53->f0xe8_64)), (uint64_t)v57 << 5);
                        }
                        v58 = v53->f0xe8_64;
                        if (v58 != 0) {
                            sub_144d9c130(v58);
                        }
                        v53->f0xe8_64 = (uint64_t)v56;
                        v53->f0xe0_32 = v55;
                        v59 = v53->f0xe4_32;
                    } else {
                        v59 = v54;
                        v56 = (void *)v53->f0xe8_64;
                    }
                    v53->f0xe4_32 = v59 + 1;
                } else {
                    v60 = v7->f0x34_32;
                    if (__builtin_expect(!!(((uint8_t)v60 & 4) == 0), 0)) {
                        v61 = v60;
                    } else {
                        v62 = (uint32_t)v51 & 0xf;
                        if (!(v62 == 0 || v62 == 5)) {
                            v76 = ((struct s_14050b590_0 *)(*(ptr_u *)(*(uint64_u *)&local_ca[26] + 8)));
                            *(uint16_u *)&local_ca[42] = *(uint16_u *)local_ca;
                            v77 = v76->f0x54_32;
                            if (v77 == v76->f0x50_32) {
                                *(uint32_u *)&local_ca[10] = v23;
                                *(uint32_u *)&local_ca[2] = v60;
                                *(uint32_u *)&local_ca[6] = v17;
                                v78 = (v77 < 2 ? 1 : v77 >> 1) + v77;
                                v66 = (void *)sub_144d9c140(8, (uint64_t)v78 << 5);
                                v79 = v76->f0x54_32;
                                if (v79 != 0) {
                                    memcpy(v66, ((void *)(v76->f0x58_64)), (uint64_t)v79 << 5);
                                }
                                v80 = v76->f0x58_64;
                                if (v80 != 0) {
                                    sub_144d9c130(v80);
                                }
                                v76->f0x58_64 = (uint64_t)v66;
                                v76->f0x50_32 = v78;
                                v81 = v76->f0x54_32;
                                v7 = ((struct s_1425fdc20_35 *)(*(ptr_u *)&local_ca[34]));
                                v61 = *(uint32_u *)&local_ca[2];
                                v23 = *(uint32_u *)&local_ca[10];
                                v17 = *(uint32_u *)&local_ca[6];
                                a2 = *(uint64_u *)&local_ca[18];
                            } else {
                                v81 = v77;
                                v66 = (void *)v76->f0x58_64;
                                v61 = v60;
                            }
                            v76->f0x54_32 = v81 + 1;
                            v75 = (uint64_t)(uint32_t)v81 << 5;
                            v70 = v16;
                        } else {
                            v63 = ((struct s_1425fdc20_44 *)(*(ptr_u *)(*(uint64_u *)&local_ca[26] + 8)));
                            *(uint16_u *)&local_ca[42] = *(uint16_u *)local_ca;
                            if ((v60 >> 12) & 1) {
                                v64 = v63->f0xe4_32;
                                if (v64 == v63->f0xe0_32) {
                                    *(uint32_u *)&local_ca[10] = v23;
                                    *(uint32_u *)&local_ca[2] = v60;
                                    *(uint32_u *)&local_ca[6] = v17;
                                    v65 = (v64 < 2 ? 1 : v64 >> 1) + v64;
                                    v66 = (void *)sub_144d9c140(8, (uint64_t)v65 << 5);
                                    v67 = v63->f0xe4_32;
                                    if (v67 != 0) {
                                        memcpy(v66, ((void *)(v63->f0xe8_64)), (uint64_t)v67 << 5);
                                    }
                                    v68 = v63->f0xe8_64;
                                    if (v68 != 0) {
                                        sub_144d9c130(v68);
                                    }
                                    v63->f0xe8_64 = (uint64_t)v66;
                                    v63->f0xe0_32 = v65;
                                    v69 = v63->f0xe4_32;
                                    v7 = ((struct s_1425fdc20_35 *)(*(ptr_u *)&local_ca[34]));
                                    v70 = v16;
                                    v61 = *(uint32_u *)&local_ca[2];
                                    v23 = *(uint32_u *)&local_ca[10];
                                    v17 = *(uint32_u *)&local_ca[6];
                                    a2 = *(uint64_u *)&local_ca[18];
                                } else {
                                    v69 = v64;
                                    v66 = (void *)v63->f0xe8_64;
                                    v70 = v16;
                                    v61 = v60;
                                }
                                v63->f0xe4_32 = v69 + 1;
                            } else {
                                v71 = v63->f0x24_32;
                                if (v71 == v63->f0x20_32) {
                                    *(uint32_u *)&local_ca[10] = v23;
                                    *(uint32_u *)&local_ca[2] = v60;
                                    *(uint32_u *)&local_ca[6] = v17;
                                    v72 = (v71 < 2 ? 1 : v71 >> 1) + v71;
                                    v66 = (void *)sub_144d9c140(8, (uint64_t)v72 << 5);
                                    v73 = v63->f0x24_32;
                                    if (v73 != 0) {
                                        memcpy(v66, ((void *)(v63->f0x28_64)), (uint64_t)v73 << 5);
                                    }
                                    v74 = v63->f0x28_64;
                                    if (v74 != 0) {
                                        sub_144d9c130(v74);
                                    }
                                    v63->f0x28_64 = (uint64_t)v66;
                                    v63->f0x20_32 = v72;
                                    v69 = v63->f0x24_32;
                                    v7 = ((struct s_1425fdc20_35 *)(*(ptr_u *)&local_ca[34]));
                                    v70 = v16;
                                    v61 = *(uint32_u *)&local_ca[2];
                                    v23 = *(uint32_u *)&local_ca[10];
                                    v17 = *(uint32_u *)&local_ca[6];
                                    a2 = *(uint64_u *)&local_ca[18];
                                } else {
                                    v69 = v71;
                                    v66 = (void *)v63->f0x28_64;
                                    v70 = v16;
                                    v61 = v60;
                                }
                                v63->f0x24_32 = v69 + 1;
                            }
                            v75 = (uint64_t)(uint32_t)v69 << 5;
                        }
                        v82 = v75 + (uint64_t)v66;
                        if (v66 != NULL) {
                            *(uint128_u *)v82 = 0;
                            *(uint16_u *)(v82 + 16) = 0xffff;
                            v83 = (void *)(v82 + 30);
                            *(uint16_u *)v83 = ((uint32_t)*(uint16_u *)v83 & 0xffff8000) + 1;
                        }
                        v84 = v7->f0x32_16;
                        v85 = v7->f0x34_32;
                        *(ptr_u *)v82 = v7;
                        *(uint64_u *)(v82 + 8) = v7->f0x28_64;
                        *(uint16_u *)(v82 + 16) = 0xffff;
                        *(uint16_u *)(v82 + 18) = v84;
                        *(uint32_u *)(v82 + 20) = v85;
                        v86 = *(uint16_u *)&local_ca[42];
                        *(float_u *)(v82 + 24) = v9;
                        *(uint16_u *)(v82 + 28) = v50;
                        *(uint16_u *)(v82 + 30) = v86;
                        v16 = v70;
                    }
                    if (((uint8_t)v61 & 0xb8) == 0) {
                        v1 = *(ptr_u *)&g_14957f170;
                        goto continue_b93;
                    }
                    if (__builtin_expect(!!((((uint8_t)v16 ^ 1) | (((uint8_t)v61 & 8) == 0)) == 0), 1)) {
                        v87 = *(uint16_u *)local_ca;
                        if (((uint8_t)v23 & 8) != 0) {
                            v88 = ((struct s_1425fdc20_53 *)(*(ptr_u *)&local_ca[26]));
                            *(uint64_u *)&local_ca[42] = v15;
                            v89 = v7->f0x32_16;
                            v90 = (struct s_1425fdc20_54 *)v88->f0x8_64;
                            v91 = v90->f0x114_32;
                            if (v91 == v90->f0x110_32) {
                                *(uint32_u *)&local_ca[2] = v61;
                                v92 = (v91 < 2 ? 1 : v91 >> 1) + v91;
                                *(uint32_u *)&local_ca[6] = v17;
                                v93 = (void *)sub_144d9c140(8, (uint64_t)v92 << 5);
                                v94 = v90->f0x114_32;
                                if (v94 != 0) {
                                    memcpy(v93, ((void *)(v90->f0x118_64)), (uint64_t)v94 << 5);
                                }
                                v95 = v90->f0x118_64;
                                if (v95 != 0) {
                                    sub_144d9c130(v95);
                                }
                                v90->f0x118_64 = (uint64_t)v93;
                                v90->f0x110_32 = v92;
                                v96 = v90->f0x114_32;
                                v61 = *(uint32_u *)&local_ca[2];
                                v17 = *(uint32_u *)&local_ca[6];
                                a2 = *(uint64_u *)&local_ca[18];
                            } else {
                                v96 = v91;
                                v93 = (void *)v90->f0x118_64;
                            }
                            v97 = v61 | 0x8000000;
                            v90->f0x114_32 = v96 + 1;
                            v98 = ((struct s_1425fdc20_51 *)(((char *)(v93)) + ((uint64_t)(uint32_t)v96 << 5)));
                            if (v93 != NULL) {
                                v98->f0x8_64 = 0;
                                v98->f0x10_16 = 0xffff;
                                v98->f0x1e_16 = ((uint32_t)v98->f0x1e_16 & 0xffff8000) + 1;
                            }
                            v99 = ((struct s_1425fdc20_52 *)(*(ptr_u *)&local_ca[34]));
                            v15 = *(uint64_u *)&local_ca[42];
                        } else {
                            v100 = ((struct s_141670470_0 *)(*(ptr_u *)(*(uint64_u *)&local_ca[26] + 8)));
                            v101 = v100->f0x114_32;
                            if (v101 == v100->f0x110_32) {
                                *(uint32_u *)&local_ca[2] = v61;
                                v102 = (v101 < 2 ? 1 : v101 >> 1) + v101;
                                *(uint32_u *)&local_ca[6] = v17;
                                v103 = (void *)sub_144d9c140(8, (uint64_t)v102 << 5);
                                v104 = v100->f0x114_32;
                                if (v104 != 0) {
                                    memcpy(v103, ((void *)(v100->f0x118_64)), (uint64_t)v104 << 5);
                                }
                                v105 = v100->f0x118_64;
                                if (v105 != 0) {
                                    sub_144d9c130(v105);
                                }
                                v100->f0x118_64 = (uint64_t)v103;
                                v100->f0x110_32 = v102;
                                v106 = v100->f0x114_32;
                                v61 = *(uint32_u *)&local_ca[2];
                                v17 = *(uint32_u *)&local_ca[6];
                                a2 = *(uint64_u *)&local_ca[18];
                            } else {
                                v106 = v101;
                                v103 = (void *)v100->f0x118_64;
                            }
                            v100->f0x114_32 = v106 + 1;
                            v98 = ((struct s_1425fdc20_51 *)(((char *)(v103)) + ((uint64_t)(uint32_t)v106 << 5)));
                            if (v103 != NULL) {
                                *(uint128_u *)v98 = 0;
                                v98->f0x10_16 = 0xffff;
                                v98->f0x1e_16 = ((uint32_t)v98->f0x1e_16 & 0xffff8000) + 1;
                            }
                            v99 = ((struct s_1425fdc20_52 *)(*(ptr_u *)&local_ca[34]));
                            v89 = v99->f0x32_16;
                            v97 = v99->f0x34_32;
                            v49 = v50;
                        }
                        v98->f0x0_64 = (uint64_t)v99;
                        v98->f0x8_64 = v99->f0x28_64;
                        v98->f0x10_16 = 0xffff;
                        v98->f0x12_16 = v89;
                        v98->f0x14_32 = v97;
                        v98->f0x18_32 = v12;
                        v98->f0x1c_16 = v49;
                        v98->f0x1e_16 = v87;
                    }
                    if ((int8_t)v61 <= -1) {
                        v107 = *(uint16_u *)local_ca;
                        v108 = ((struct s_141670470_0 *)(*(ptr_u *)(*(uint64_u *)&local_ca[26] + 8)));
                        v109 = v108->f0x114_32;
                        if (v109 == v108->f0x110_32) {
                            *(uint32_u *)&local_ca[2] = v61;
                            v110 = (v109 < 2 ? 1 : v109 >> 1) + v109;
                            *(uint32_u *)&local_ca[6] = v17;
                            v111 = (void *)sub_144d9c140(8, (uint64_t)v110 << 5);
                            v112 = v108->f0x114_32;
                            if (v112 != 0) {
                                memcpy(v111, ((void *)(v108->f0x118_64)), (uint64_t)v112 << 5);
                            }
                            v113 = v108->f0x118_64;
                            if (v113 != 0) {
                                sub_144d9c130(v113);
                            }
                            v108->f0x118_64 = (uint64_t)v111;
                            v108->f0x110_32 = v110;
                            v114 = v108->f0x114_32;
                            v61 = *(uint32_u *)&local_ca[2];
                            v17 = *(uint32_u *)&local_ca[6];
                            a2 = *(uint64_u *)&local_ca[18];
                        } else {
                            v114 = v109;
                            v111 = (void *)v108->f0x118_64;
                        }
                        v108->f0x114_32 = v114 + 1;
                        v115 = ((uint64_t)(uint32_t)v114 << 5) + (uint64_t)v111;
                        if (v111 != NULL) {
                            *(uint128_u *)v115 = 0;
                            *(uint16_u *)(v115 + 16) = 0xffff;
                            v116 = (void *)(v115 + 30);
                            *(uint16_u *)v116 = ((uint32_t)*(uint16_u *)v116 & 0xffff8000) + 1;
                        }
                        v117 = ((struct s_1425fdc20_52 *)(*(ptr_u *)&local_ca[34]));
                        v118 = v117->f0x32_16;
                        v119 = v117->f0x34_32;
                        *(ptr_u *)v115 = v117;
                        *(uint64_u *)(v115 + 8) = v117->f0x28_64;
                        *(uint16_u *)(v115 + 16) = 0xffff;
                        *(uint16_u *)(v115 + 18) = v118;
                        *(uint32_u *)(v115 + 20) = v119;
                        *(uint32_u *)(v115 + 24) = v12;
                        *(uint16_u *)(v115 + 28) = v50;
                        *(uint16_u *)(v115 + 30) = v107;
                    }
                    if ((((uint8_t)v17 ^ 1) | (((uint8_t)v61 & 0x10) == 0)) == 0) {
                        v120 = *(uint16_u *)local_ca;
                        v121 = ((struct s_14024d4b0_0 *)(*(ptr_u *)(*(uint64_u *)&local_ca[26] + 8)));
                        v122 = v121->f0xb4_32;
                        if (v122 == v121->f0xb0_32) {
                            *(uint32_u *)&local_ca[2] = v61;
                            v123 = (v122 < 2 ? 1 : v122 >> 1) + v122;
                            v124 = (void *)sub_144d9c140(8, (uint64_t)v123 << 5);
                            v125 = v121->f0xb4_32;
                            if (v125 != 0) {
                                memcpy(v124, ((void *)(v121->f0xb8_64)), (uint64_t)v125 << 5);
                            }
                            v126 = v121->f0xb8_64;
                            if (v126 != 0) {
                                sub_144d9c130(v126);
                            }
                            v121->f0xb8_64 = (uint64_t)v124;
                            v121->f0xb0_32 = v123;
                            v127 = v121->f0xb4_32;
                            v61 = *(uint32_u *)&local_ca[2];
                            a2 = *(uint64_u *)&local_ca[18];
                        } else {
                            v127 = v122;
                            v124 = (void *)v121->f0xb8_64;
                        }
                        v121->f0xb4_32 = v127 + 1;
                        v128 = ((uint64_t)(uint32_t)v127 << 5) + (uint64_t)v124;
                        if (v124 != NULL) {
                            *(uint128_u *)v128 = 0;
                            *(uint16_u *)(v128 + 16) = 0xffff;
                            v129 = (void *)(v128 + 30);
                            *(uint16_u *)v129 = ((uint32_t)*(uint16_u *)v129 & 0xffff8000) + 1;
                        }
                        v130 = ((struct s_1425fdc20_52 *)(*(ptr_u *)&local_ca[34]));
                        v131 = v130->f0x32_16;
                        v132 = v130->f0x34_32;
                        *(ptr_u *)v128 = v130;
                        *(uint64_u *)(v128 + 8) = v130->f0x28_64;
                        *(uint16_u *)(v128 + 16) = 0xffff;
                        *(uint16_u *)(v128 + 18) = v131;
                        *(uint32_u *)(v128 + 20) = v132;
                        *(float_u *)(v128 + 24) = v9;
                        *(uint16_u *)(v128 + 28) = v50;
                        *(uint16_u *)(v128 + 30) = v120;
                    }
                    if ((((uint8_t)v15 ^ 1) | (((uint8_t)v61 & 0x20) == 0)) != 0) {
                        v1 = *(ptr_u *)&g_14957f170;
                        goto continue_b93;
                    }
                    v52 = *(uint16_u *)local_ca;
                    v133 = ((struct s_1411a57f0_0 *)(*(ptr_u *)(*(uint64_u *)&local_ca[26] + 8)));
                    v134 = v133->f0x84_32;
                    if (v134 == v133->f0x80_32) {
                        v135 = (v134 < 2 ? 1 : v134 >> 1) + v134;
                        v56 = (void *)sub_144d9c140(8, (uint64_t)v135 << 5);
                        v136 = v133->f0x84_32;
                        if (v136 != 0) {
                            memcpy(v56, ((void *)(v133->f0x88_64)), (uint64_t)v136 << 5);
                        }
                        v137 = v133->f0x88_64;
                        if (v137 != 0) {
                            sub_144d9c130(v137);
                        }
                        v133->f0x88_64 = (uint64_t)v56;
                        v133->f0x80_32 = v135;
                        v59 = v133->f0x84_32;
                        a2 = *(uint64_u *)&local_ca[18];
                    } else {
                        v59 = v134;
                        v56 = (void *)v133->f0x88_64;
                    }
                    v133->f0x84_32 = v59 + 1;
                }
            } else {
                v52 = *(uint16_u *)local_ca;
                v138 = ((struct s_140218d80_34 *)(*(ptr_u *)(*(uint64_u *)&local_ca[26] + 8)));
                v139 = v138->f0x144_32;
                if (v139 == v138->f0x140_32) {
                    v140 = (v139 < 2 ? 1 : v139 >> 1) + v139;
                    v56 = (void *)sub_144d9c140(8, (uint64_t)v140 << 5);
                    v141 = v138->f0x144_32;
                    if (v141 != 0) {
                        memcpy(v56, ((void *)(v138->f0x148_64)), (uint64_t)v141 << 5);
                    }
                    v142 = v138->f0x148_64;
                    if (v142 != 0) {
                        sub_144d9c130(v142);
                    }
                    v138->f0x148_64 = (uint64_t)v56;
                    v138->f0x140_32 = v140;
                    v59 = v138->f0x144_32;
                } else {
                    v59 = v139;
                    v56 = (void *)v138->f0x148_64;
                }
                v138->f0x144_32 = v59 + 1;
            }
            v143 = ((uint64_t)(uint32_t)v59 << 5) + (uint64_t)v56;
            if (__builtin_expect(!!(v56 != NULL), 0)) {
                *(uint128_u *)v143 = 0;
                *(uint16_u *)(v143 + 16) = 0xffff;
                v144 = (void *)(v143 + 30);
                *(uint16_u *)v144 = ((uint32_t)*(uint16_u *)v144 & 0xffff8000) + 1;
            }
            v145 = ((struct s_1425fdc20_52 *)(*(ptr_u *)&local_ca[34]));
            v146 = v145->f0x32_16;
            v147 = v145->f0x34_32;
            *(ptr_u *)v143 = v145;
            *(uint64_u *)(v143 + 8) = v145->f0x28_64;
            *(uint16_u *)(v143 + 16) = 0xffff;
            *(uint16_u *)(v143 + 18) = v146;
            *(uint32_u *)(v143 + 20) = v147;
            *(float_u *)(v143 + 24) = v9;
            *(uint16_u *)(v143 + 28) = v50;
            *(uint16_u *)(v143 + 30) = v52;
            v1 = *(ptr_u *)&g_14957f170;
        }
    continue_b93:
        v4 = ((struct s_1425fdc20_34 *)(((char *)((void *)v4)) + 32));
    } while (v4 != v1);
    return;
}

void sub_1425fea20(void *a1, uint64_t a2)
{
    void *v1, *v23, *v28, *v34, *v39, *v48, *v80, *v119, *v157, *v166, *v171, *v180, *v189, *v196, *v215;
    struct s_1425fea20_32 *v2;
    struct s_1425fea20_33 *v3;
    struct s_1425fea20_34 *v4;
    uint32_t v5, v11, v20, v24, v25, v31, v35, v36, v40, v43, v46, v47, v49, v54, v55, v56, v59, v60,
        v61, v64, v65, v66, v69, v70, v71, v73, v75, v78, v79, v81, v84, v85, v86, v89, v90, v91, v94,
        v95, v96, v98, v100, v101, v102, v104, v105, v106, v109, v110, v111, v114, v115, v116, v121, v122,
        v124, v126, v127, v128, v131, v132, v133, v136, v137, v138, v140, v142, v143, v144, v147, v148,
        v149, v152, v153, v154, v159, v161, v164, v165, v167, v173, v174, v178, v179, v181, v184, v185,
        v186, v191, v194, v195, v197, v201, v202, v203, v205, v206, v207, v210, v211, v212, v217;
    struct s_1425fea20_35 *v6;
    struct s_1425fea20_36 *v7;
    struct s_1425fea20_37 *v8, *v52;
    float v9;
    uint64_t v10, v14, v18, v19, v21, v22, v26, v27, v29, v30, v32, v33, v37, v38, v50, v51, v57, v62,
        v67, v72, v82, v83, v87, v92, v97, v103, v107, v112, v117, v118, v129, v134, v139, v145, v150,
        v155, v156, v168, v169, v170, v182, v183, v187, v188, v198, v199, v204, v208, v213, v214;
    uint8_t v12, v13, v15, v41;
    uint16_t v16, v17, v42, v44, v74, v76, v120, v123, v158, v160, v162, v172, v176, v190, v192, v216;
    struct s_1425fea20_53 *v45;
    struct s_1425fea20_57 *v53;
    struct s_1425fea20_47 *v58;
    struct s_1425fea20_55 *v63;
    struct s_1425fea20_43 *v68;
    struct s_1425fea20_51 *v77;
    struct s_1425fea20_61 *v88;
    struct s_1425fea20_45 *v93;
    struct s_1425fea20_49 *v99;
    struct s_1425fea20_59 *v108;
    struct s_1425fea20_41 *v113;
    struct s_1425fea20_69 *v125;
    struct s_1425fea20_73 *v130;
    struct s_1425fea20_65 *v135;
    struct s_1425fea20_67 *v141;
    struct s_1425fea20_71 *v146;
    struct s_1425fea20_63 *v151;
    struct s_1425fea20_75 *v163;
    bool v175;
    struct s_1425fea20_77 *v177;
    struct s_1425fea20_83 *v193;
    struct s_1425fea20_81 *v200;
    struct s_1425fea20_79 *v209;
    uint8_t local_a2[42];

    v1 = *(ptr_u *)&g_14957f170;
    *(ptr_u *)&local_a2[10] = a1;
    if ((void *)v1 == &g_14940bff0) {
        return;
    }
    v2 = ((struct s_1425fea20_32 *)(*(ptr_u *)&local_a2[10]));
    *(uint64_u *)&local_a2[2] = a2;
    v3 = (struct s_1425fea20_33 *)v2->f0x10_64;
    *(ptr_u *)&local_a2[34] = v3;
    *(uint64_u *)&local_a2[26] = v3->f0x770_64;
    v4 = (struct s_1425fea20_34 *)&g_14940bff0;
    do {
        if (((v4->f0x10_64 >> 8) & a2) == 0) goto continue_b168;
        v5 = v4->f0xc_32;
        if (((uint8_t)v5 & 1) == 0) {
            v6 = NULL;
        } else {
            v6 = (struct s_1425fea20_35 *)v4->f0x0_64;
        }
        v7 = (struct s_1425fea20_36 *)v6->f0x20_64;
        if (v7 != NULL && (v7->f0x9b_8 & 8) != 0) goto continue_b168;
        if (v6->f0x90_8 < 5) goto continue_b168;
        v8 = (struct s_1425fea20_37 *)v6->f0x28_64;
        v9 = v4->f0x8_f32;
        v10 = *(uint64_u *)&local_a2[34];
        v11 = *(uint32_u *)(*(uint64_u *)&g_14765b198 + ((uint64_t)(-(int32_t)((v5 & 1) == 0) | ((v5 >> 1) & 0xffff)) << 5) + 12);
        *(uint16_u *)local_a2 = 1;
        VCALL(v8, 12)(v8, v6, v10, local_a2);
        v12 = 1;
        if ((v4->f0x18_64 & 0x1e00000000) == 0x400000000) {
            v13 = v6->f0xfa_8;
            if (v13 <= 14 && ((uint32_t)0x718d >> ((uint32_t)v13 & 0x1f)) & 1) {
                v12 = as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_145518790)(v6->f0x20_64, 3, 0)) > v9;
            }
        }
        v14 = *(uint64_u *)&local_a2[26];
        *(uint8_t *)&local_a2[25] = v12;
        if (v14 != 0) {
            v15 = v8->f0x138_8;
            if (v15 <= 27 && ((uint32_t)0x8000140 >> ((uint32_t)v15 & 0x1f)) & 1) {
                v16 = *(uint16_u *)local_a2;
                if ((int16_t)v8->f0x14_16 < 0) {
                    v17 = (v16 >> 13) & 1 ? ((uint32_t)v16 >> 5) & 0xff : 0xffff;
                    v18 = (int64_t)*(int32_u *)(*(uint64_u *)&local_a2[26] + 388) << 4;
                    v19 = v18 + (uint64_t)g_148563f0c;
                    v20 = *(uint32_u *)v19;
                    v21 = v18 + (uint64_t)g_148563f08;
                    if (v20 != *(uint32_u *)v21) {
                        v22 = v20;
                        v23 = *(ptr_u *)(g_148563f10 + v18);
                    } else {
                        v24 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                        v23 = (void *)sub_144d9c140(8, ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4));
                        v25 = *(uint32_u *)v19;
                        if (v25 != 0) {
                            memcpy(v23, ((void *)(*(uint64_u *)(g_148563f10 + v18))), ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4));
                        }
                        v26 = v18 + (uint64_t)g_148563f10;
                        v27 = *(uint64_u *)v26;
                        if (v27 != 0) {
                            sub_144d9c130(v27);
                        }
                        *(ptr_u *)v26 = v23;
                        *(uint32_u *)v21 = v24;
                        v22 = *(uint32_u *)v19;
                        a2 = *(uint64_u *)&local_a2[2];
                    }
                    *(uint32_u *)v19 = v22 + 1;
                    v28 = ((char *)(v23)) + (uint64_t)(uint32_t)v22 * 24;
                    *(ptr_u *)v28 = v6;
                    *(ptr_u *)(((char *)(v28)) + 8) = v8;
                    *(uint16_u *)(((char *)(v28)) + 16) = v16 & 0x1f;
                    *(uint16_u *)(((char *)(v28)) + 18) = v17;
                    *(uint8_t *)(((char *)(v28)) + 20) = 0;
                } else {
                    v29 = (int64_t)*(int32_u *)(*(uint64_u *)&local_a2[26] + 388) << 4;
                    v30 = v29 + (uint64_t)g_148563b8c;
                    v31 = *(uint32_u *)v30;
                    v32 = v29 + (uint64_t)g_148563b88;
                    if (v31 != *(uint32_u *)v32) {
                        v33 = v31;
                        v34 = *(ptr_u *)(g_148563b90 + v29);
                    } else {
                        v35 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                        v34 = (void *)sub_144d9c140(8, (uint64_t)v35 << 4);
                        v36 = *(uint32_u *)v30;
                        if (v36 != 0) {
                            memcpy(v34, ((void *)(*(uint64_u *)(g_148563b90 + v29))), (uint64_t)v36 << 4);
                        }
                        v37 = v29 + (uint64_t)g_148563b90;
                        v38 = *(uint64_u *)v37;
                        if (v38 != 0) {
                            sub_144d9c130(v38);
                        }
                        *(ptr_u *)v37 = v34;
                        *(uint32_u *)v32 = v35;
                        v33 = *(uint32_u *)v30;
                        a2 = *(uint64_u *)&local_a2[2];
                    }
                    *(uint32_u *)v30 = v33 + 1;
                    v39 = ((char *)(v34)) + ((uint64_t)(uint32_t)v33 << 4);
                    *(ptr_u *)v39 = v8;
                    *(uint16_u *)(((char *)(v39)) + 8) = v16 & 0x1f;
                    *(uint32_u *)(((char *)(v39)) + 10) = 0xffffffff;
                }
            }
        }
        v40 = v6->f0x34_32;
        v41 = v6->f0x32_16;
        if ((v41 & 1) != 0) {
            if (((uint8_t)v40 & 4) == 0) goto L_b125;
            v42 = v6->f0x96_16;
            if ((v42 & 0x70) != 48) {
                v43 = (uint32_t)v42 & 0xf;
                if (!(v43 == 0 || v43 == 5)) {
                    v44 = *(uint16_u *)local_a2;
                    v63 = ((struct s_1425f7910_106 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                    v64 = v63->f0x324_32;
                    if (v64 == v63->f0x320_32) {
                        v65 = (v64 < 2 ? 1 : v64 >> 1) + v64;
                        v48 = (void *)sub_144d9c140(8, (uint64_t)v65 << 5);
                        v66 = v63->f0x324_32;
                        if (v66 != 0) {
                            memcpy(v48, ((void *)(v63->f0x328_64)), (uint64_t)v66 << 5);
                        }
                        v67 = v63->f0x328_64;
                        if (v67 != 0) {
                            sub_144d9c130(v67);
                        }
                        v63->f0x328_64 = (uint64_t)v48;
                        v63->f0x320_32 = v65;
                        v51 = v63->f0x324_32;
                        a2 = *(uint64_u *)&local_a2[2];
                    } else {
                        v51 = v64;
                        v48 = (void *)v63->f0x328_64;
                    }
                    v63->f0x324_32 = v51 + 1;
                } else {
                    if ((v40 >> 12) & 1) {
                        v44 = *(uint16_u *)local_a2;
                        v45 = ((struct s_1425fea20_53 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                        v46 = v45->f0x384_32;
                        if (v46 == v45->f0x380_32) {
                            v47 = (v46 < 2 ? 1 : v46 >> 1) + v46;
                            v48 = (void *)sub_144d9c140(8, (uint64_t)v47 << 5);
                            v49 = v45->f0x384_32;
                            if (v49 != 0) {
                                memcpy(v48, ((void *)(v45->f0x388_64)), (uint64_t)v49 << 5);
                            }
                            v50 = v45->f0x388_64;
                            if (v50 != 0) {
                                sub_144d9c130(v50);
                            }
                            v45->f0x388_64 = (uint64_t)v48;
                            v45->f0x380_32 = v47;
                            v51 = v45->f0x384_32;
                            a2 = *(uint64_u *)&local_a2[2];
                        } else {
                            v51 = v46;
                            v48 = (void *)v45->f0x388_64;
                        }
                        v45->f0x384_32 = v51 + 1;
                    } else if ((v40 >> 16) & 1) {
                        if (*(uint8_t *)&g_14908f71a == 1 && v6->f0x30_8 == 2) {
                            v52 = (struct s_1425fea20_37 *)v6->f0x28_64;
                            if (v52 != NULL) {
                                if (v52->f0x810_f32 >= *(float_u *)&g_146adf498) goto L_b125;
                            }
                        }
                        v44 = *(uint16_u *)local_a2;
                        v53 = ((struct s_1425f7910_102 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                        v54 = v53->f0x2f4_32;
                        if (v54 == v53->f0x2f0_32) {
                            v55 = (v54 < 2 ? 1 : v54 >> 1) + v54;
                            v48 = (void *)sub_144d9c140(8, (uint64_t)v55 << 5);
                            v56 = v53->f0x2f4_32;
                            if (v56 != 0) {
                                memcpy(v48, ((void *)(v53->f0x2f8_64)), (uint64_t)v56 << 5);
                            }
                            v57 = v53->f0x2f8_64;
                            if (v57 != 0) {
                                sub_144d9c130(v57);
                            }
                            v53->f0x2f8_64 = (uint64_t)v48;
                            v53->f0x2f0_32 = v55;
                            v51 = v53->f0x2f4_32;
                            a2 = *(uint64_u *)&local_a2[2];
                        } else {
                            v51 = v54;
                            v48 = (void *)v53->f0x2f8_64;
                        }
                        v53->f0x2f4_32 = v51 + 1;
                    } else {
                        v44 = *(uint16_u *)local_a2;
                        v58 = ((struct s_1425f7910_100 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                        v59 = v58->f0x2c4_32;
                        if (v59 == v58->f0x2c0_32) {
                            v60 = (v59 < 2 ? 1 : v59 >> 1) + v59;
                            v48 = (void *)sub_144d9c140(8, (uint64_t)v60 << 5);
                            v61 = v58->f0x2c4_32;
                            if (v61 != 0) {
                                memcpy(v48, ((void *)(v58->f0x2c8_64)), (uint64_t)v61 << 5);
                            }
                            v62 = v58->f0x2c8_64;
                            if (v62 != 0) {
                                sub_144d9c130(v62);
                            }
                            v58->f0x2c8_64 = (uint64_t)v48;
                            v58->f0x2c0_32 = v60;
                            v51 = v58->f0x2c4_32;
                            a2 = *(uint64_u *)&local_a2[2];
                        } else {
                            v51 = v59;
                            v48 = (void *)v58->f0x2c8_64;
                        }
                        v58->f0x2c4_32 = v51 + 1;
                    }
                }
            } else {
                v44 = *(uint16_u *)local_a2;
                v68 = ((struct s_1425fea20_43 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                v69 = v68->f0x354_32;
                if (v69 == v68->f0x350_32) {
                    v70 = (v69 < 2 ? 1 : v69 >> 1) + v69;
                    v48 = (void *)sub_144d9c140(8, (uint64_t)v70 << 5);
                    v71 = v68->f0x354_32;
                    if (v71 != 0) {
                        memcpy(v48, ((void *)(v68->f0x358_64)), (uint64_t)v71 << 5);
                    }
                    v72 = v68->f0x358_64;
                    if (v72 != 0) {
                        sub_144d9c130(v72);
                    }
                    v68->f0x358_64 = (uint64_t)v48;
                    v68->f0x350_32 = v70;
                    v51 = v68->f0x354_32;
                    a2 = *(uint64_u *)&local_a2[2];
                } else {
                    v51 = v69;
                    v48 = (void *)v68->f0x358_64;
                }
                v68->f0x354_32 = v51 + 1;
            }
        } else {
            if ((v41 & 4) == 0) {
                v73 = v6->f0x96_16;
                v74 = v73 & 0x70;
                if ((v41 & 8) != 0) {
                    if (v74 != 48) {
                        v75 = v73 & 0xf;
                        if (!(v75 == 0 || v75 == 5)) {
                            v76 = *(uint16_u *)local_a2;
                            v88 = ((struct s_1402dca20_2 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                            v89 = v88->f0x174_32;
                            if (v89 == v88->f0x170_32) {
                                v90 = (v89 < 2 ? 1 : v89 >> 1) + v89;
                                v80 = (void *)sub_144d9c140(8, (uint64_t)v90 << 5);
                                v91 = v88->f0x174_32;
                                if (v91 != 0) {
                                    memcpy(v80, ((void *)(v88->f0x178_64)), (uint64_t)v91 << 5);
                                }
                                v92 = v88->f0x178_64;
                                if (v92 != 0) {
                                    sub_144d9c130(v92);
                                }
                                v88->f0x178_64 = (uint64_t)v80;
                                v88->f0x170_32 = v90;
                                v83 = v88->f0x174_32;
                                a2 = *(uint64_u *)&local_a2[2];
                            } else {
                                v83 = v89;
                                v80 = (void *)v88->f0x178_64;
                            }
                            v88->f0x174_32 = v83 + 1;
                        } else {
                            v76 = *(uint16_u *)local_a2;
                            v77 = ((struct s_1425fea20_51 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                            if ((v40 >> 16) & 1) {
                                v78 = v77->f0x1d4_32;
                                if (v78 == v77->f0x1d0_32) {
                                    v79 = (v78 < 2 ? 1 : v78 >> 1) + v78;
                                    v80 = (void *)sub_144d9c140(8, (uint64_t)v79 << 5);
                                    v81 = v77->f0x1d4_32;
                                    if (v81 != 0) {
                                        memcpy(v80, ((void *)(v77->f0x1d8_64)), (uint64_t)v81 << 5);
                                    }
                                    v82 = v77->f0x1d8_64;
                                    if (v82 != 0) {
                                        sub_144d9c130(v82);
                                    }
                                    v77->f0x1d8_64 = (uint64_t)v80;
                                    v77->f0x1d0_32 = v79;
                                    v83 = v77->f0x1d4_32;
                                    a2 = *(uint64_u *)&local_a2[2];
                                } else {
                                    v83 = v78;
                                    v80 = (void *)v77->f0x1d8_64;
                                }
                                v77->f0x1d4_32 = v83 + 1;
                            } else {
                                v84 = v77->f0x1a4_32;
                                if (v84 == v77->f0x1a0_32) {
                                    v85 = (v84 < 2 ? 1 : v84 >> 1) + v84;
                                    v80 = (void *)sub_144d9c140(8, (uint64_t)v85 << 5);
                                    v86 = v77->f0x1a4_32;
                                    if (v86 != 0) {
                                        memcpy(v80, ((void *)(v77->f0x1a8_64)), (uint64_t)v86 << 5);
                                    }
                                    v87 = v77->f0x1a8_64;
                                    if (v87 != 0) {
                                        sub_144d9c130(v87);
                                    }
                                    v77->f0x1a8_64 = (uint64_t)v80;
                                    v77->f0x1a0_32 = v85;
                                    v83 = v77->f0x1a4_32;
                                    a2 = *(uint64_u *)&local_a2[2];
                                } else {
                                    v83 = v84;
                                    v80 = (void *)v77->f0x1a8_64;
                                }
                                v77->f0x1a4_32 = v83 + 1;
                            }
                        }
                    } else {
                        v76 = *(uint16_u *)local_a2;
                        v93 = ((struct s_1425f7910_49 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                        v94 = v93->f0x204_32;
                        if (v94 == v93->f0x200_32) {
                            v95 = (v94 < 2 ? 1 : v94 >> 1) + v94;
                            v80 = (void *)sub_144d9c140(8, (uint64_t)v95 << 5);
                            v96 = v93->f0x204_32;
                            if (v96 != 0) {
                                memcpy(v80, ((void *)(v93->f0x208_64)), (uint64_t)v96 << 5);
                            }
                            v97 = v93->f0x208_64;
                            if (v97 != 0) {
                                sub_144d9c130(v97);
                            }
                            v93->f0x208_64 = (uint64_t)v80;
                            v93->f0x200_32 = v95;
                            v83 = v93->f0x204_32;
                            a2 = *(uint64_u *)&local_a2[2];
                        } else {
                            v83 = v94;
                            v80 = (void *)v93->f0x208_64;
                        }
                        v93->f0x204_32 = v83 + 1;
                    }
                } else if (v74 != 48) {
                    v98 = v73 & 0xf;
                    if (!(v98 == 0 || v98 == 5)) {
                        v76 = *(uint16_u *)local_a2;
                        v108 = ((struct s_14016e410_0 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                        v109 = v108->f0x24_32;
                        if (v109 == v108->f0x20_32) {
                            v110 = (v109 < 2 ? 1 : v109 >> 1) + v109;
                            v80 = (void *)sub_144d9c140(8, (uint64_t)v110 << 5);
                            v111 = v108->f0x24_32;
                            if (v111 != 0) {
                                memcpy(v80, ((void *)(v108->f0x28_64)), (uint64_t)v111 << 5);
                            }
                            v112 = v108->f0x28_64;
                            if (v112 != 0) {
                                sub_144d9c130(v112);
                            }
                            v108->f0x28_64 = (uint64_t)v80;
                            v108->f0x20_32 = v110;
                            v83 = v108->f0x24_32;
                            a2 = *(uint64_u *)&local_a2[2];
                        } else {
                            v83 = v109;
                            v80 = (void *)v108->f0x28_64;
                        }
                        v108->f0x24_32 = v83 + 1;
                    } else {
                        v76 = *(uint16_u *)local_a2;
                        v99 = ((struct s_1425fea20_49 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                        if ((v40 >> 16) & 1) {
                            v100 = v99->f0x84_32;
                            if (v100 == v99->f0x80_32) {
                                v101 = (v100 < 2 ? 1 : v100 >> 1) + v100;
                                v80 = (void *)sub_144d9c140(8, (uint64_t)v101 << 5);
                                v102 = v99->f0x84_32;
                                if (v102 != 0) {
                                    memcpy(v80, ((void *)(v99->f0x88_64)), (uint64_t)v102 << 5);
                                }
                                v103 = v99->f0x88_64;
                                if (v103 != 0) {
                                    sub_144d9c130(v103);
                                }
                                v99->f0x88_64 = (uint64_t)v80;
                                v99->f0x80_32 = v101;
                                v83 = v99->f0x84_32;
                                a2 = *(uint64_u *)&local_a2[2];
                            } else {
                                v83 = v100;
                                v80 = (void *)v99->f0x88_64;
                            }
                            v99->f0x84_32 = v83 + 1;
                        } else {
                            v104 = v99->f0x54_32;
                            if (v104 == v99->f0x50_32) {
                                v105 = (v104 < 2 ? 1 : v104 >> 1) + v104;
                                v80 = (void *)sub_144d9c140(8, (uint64_t)v105 << 5);
                                v106 = v99->f0x54_32;
                                if (v106 != 0) {
                                    memcpy(v80, ((void *)(v99->f0x58_64)), (uint64_t)v106 << 5);
                                }
                                v107 = v99->f0x58_64;
                                if (v107 != 0) {
                                    sub_144d9c130(v107);
                                }
                                v99->f0x58_64 = (uint64_t)v80;
                                v99->f0x50_32 = v105;
                                v83 = v99->f0x54_32;
                                a2 = *(uint64_u *)&local_a2[2];
                            } else {
                                v83 = v104;
                                v80 = (void *)v99->f0x58_64;
                            }
                            v99->f0x54_32 = v83 + 1;
                        }
                    }
                } else {
                    v76 = *(uint16_u *)local_a2;
                    v113 = ((struct s_14024d4b0_0 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                    v114 = v113->f0xb4_32;
                    if (__builtin_expect(!!(v114 == v113->f0xb0_32), 0)) {
                        v115 = (v114 < 2 ? 1 : v114 >> 1) + v114;
                        v80 = (void *)sub_144d9c140(8, (uint64_t)v115 << 5);
                        v116 = v113->f0xb4_32;
                        if (v116 != 0) {
                            memcpy(v80, ((void *)(v113->f0xb8_64)), (uint64_t)v116 << 5);
                        }
                        v117 = v113->f0xb8_64;
                        if (v117 != 0) {
                            sub_144d9c130(v117);
                        }
                        v113->f0xb8_64 = (uint64_t)v80;
                        v113->f0xb0_32 = v115;
                        v83 = v113->f0xb4_32;
                        a2 = *(uint64_u *)&local_a2[2];
                    } else {
                        v83 = v114;
                        v80 = (void *)v113->f0xb8_64;
                    }
                    v113->f0xb4_32 = v83 + 1;
                }
                v118 = ((uint64_t)(uint32_t)v83 << 5) + (uint64_t)v80;
                if (v80 != NULL) {
                    *(uint128_u *)v118 = 0;
                    *(uint16_u *)(v118 + 16) = 0xffff;
                    v119 = (void *)(v118 + 30);
                    *(uint16_u *)v119 = ((uint32_t)*(uint16_u *)v119 & 0xffff8000) + 1;
                }
                v120 = v6->f0x32_16;
                v121 = v6->f0x34_32;
                *(ptr_u *)v118 = v6;
                *(uint64_u *)(v118 + 8) = v6->f0x28_64;
                *(uint16_u *)(v118 + 16) = 0xffff;
                *(uint16_u *)(v118 + 18) = v120;
                *(uint32_u *)(v118 + 20) = v121;
                *(float_u *)(v118 + 24) = v9;
                *(uint16_u *)(v118 + 28) = 0;
                *(uint16_u *)(v118 + 30) = v76;
            }
            if ((v41 & 0x20) == 0) goto L_b125;
            v122 = v6->f0x96_16;
            v123 = v122 & 0x70;
            if ((v41 & 8) != 0) {
                if (v123 != 48) {
                    v124 = v122 & 0xf;
                    if (!(v124 == 0 || v124 == 5)) {
                        v44 = *(uint16_u *)local_a2;
                        v130 = ((struct s_1425fea20_73 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                        v131 = v130->f0x234_32;
                        if (v131 == v130->f0x230_32) {
                            v132 = (v131 < 2 ? 1 : v131 >> 1) + v131;
                            v48 = (void *)sub_144d9c140(8, (uint64_t)v132 << 5);
                            v133 = v130->f0x234_32;
                            if (v133 != 0) {
                                memcpy(v48, ((void *)(v130->f0x238_64)), (uint64_t)v133 << 5);
                            }
                            v134 = v130->f0x238_64;
                            if (v134 != 0) {
                                sub_144d9c130(v134);
                            }
                            v130->f0x238_64 = (uint64_t)v48;
                            v130->f0x230_32 = v132;
                            v51 = v130->f0x234_32;
                            a2 = *(uint64_u *)&local_a2[2];
                        } else {
                            v51 = v131;
                            v48 = (void *)v130->f0x238_64;
                        }
                        v130->f0x234_32 = v51 + 1;
                    } else {
                        v44 = *(uint16_u *)local_a2;
                        v125 = ((struct s_1412e9dd0_0 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                        v126 = v125->f0x264_32;
                        if (v126 == v125->f0x260_32) {
                            v127 = (v126 < 2 ? 1 : v126 >> 1) + v126;
                            v48 = (void *)sub_144d9c140(8, (uint64_t)v127 << 5);
                            v128 = v125->f0x264_32;
                            if (v128 != 0) {
                                memcpy(v48, ((void *)(v125->f0x268_64)), (uint64_t)v128 << 5);
                            }
                            v129 = v125->f0x268_64;
                            if (v129 != 0) {
                                sub_144d9c130(v129);
                            }
                            v125->f0x268_64 = (uint64_t)v48;
                            v125->f0x260_32 = v127;
                            v51 = v125->f0x264_32;
                            a2 = *(uint64_u *)&local_a2[2];
                        } else {
                            v51 = v126;
                            v48 = (void *)v125->f0x268_64;
                        }
                        v125->f0x264_32 = v51 + 1;
                    }
                } else {
                    v44 = *(uint16_u *)local_a2;
                    v135 = ((struct s_1425f7910_98 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                    v136 = v135->f0x294_32;
                    if (v136 == v135->f0x290_32) {
                        v137 = (v136 < 2 ? 1 : v136 >> 1) + v136;
                        v48 = (void *)sub_144d9c140(8, (uint64_t)v137 << 5);
                        v138 = v135->f0x294_32;
                        if (v138 != 0) {
                            memcpy(v48, ((void *)(v135->f0x298_64)), (uint64_t)v138 << 5);
                        }
                        v139 = v135->f0x298_64;
                        if (v139 != 0) {
                            sub_144d9c130(v139);
                        }
                        v135->f0x298_64 = (uint64_t)v48;
                        v135->f0x290_32 = v137;
                        v51 = v135->f0x294_32;
                        a2 = *(uint64_u *)&local_a2[2];
                    } else {
                        v51 = v136;
                        v48 = (void *)v135->f0x298_64;
                    }
                    v135->f0x294_32 = v51 + 1;
                }
            } else if (v123 != 48) {
                v140 = v122 & 0xf;
                if (!(v140 == 0 || v140 == 5)) {
                    v44 = *(uint16_u *)local_a2;
                    v146 = ((struct s_140063300_0 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                    v147 = v146->f0xe4_32;
                    if (v147 == v146->f0xe0_32) {
                        v148 = (v147 < 2 ? 1 : v147 >> 1) + v147;
                        v48 = (void *)sub_144d9c140(8, (uint64_t)v148 << 5);
                        v149 = v146->f0xe4_32;
                        if (v149 != 0) {
                            memcpy(v48, ((void *)(v146->f0xe8_64)), (uint64_t)v149 << 5);
                        }
                        v150 = v146->f0xe8_64;
                        if (v150 != 0) {
                            sub_144d9c130(v150);
                        }
                        v146->f0xe8_64 = (uint64_t)v48;
                        v146->f0xe0_32 = v148;
                        v51 = v146->f0xe4_32;
                        a2 = *(uint64_u *)&local_a2[2];
                    } else {
                        v51 = v147;
                        v48 = (void *)v146->f0xe8_64;
                    }
                    v146->f0xe4_32 = v51 + 1;
                } else {
                    v44 = *(uint16_u *)local_a2;
                    v141 = ((struct s_141670470_0 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                    v142 = v141->f0x114_32;
                    if (v142 == v141->f0x110_32) {
                        v143 = (v142 < 2 ? 1 : v142 >> 1) + v142;
                        v48 = (void *)sub_144d9c140(8, (uint64_t)v143 << 5);
                        v144 = v141->f0x114_32;
                        if (v144 != 0) {
                            memcpy(v48, ((void *)(v141->f0x118_64)), (uint64_t)v144 << 5);
                        }
                        v145 = v141->f0x118_64;
                        if (v145 != 0) {
                            sub_144d9c130(v145);
                        }
                        v141->f0x118_64 = (uint64_t)v48;
                        v141->f0x110_32 = v143;
                        v51 = v141->f0x114_32;
                        a2 = *(uint64_u *)&local_a2[2];
                    } else {
                        v51 = v142;
                        v48 = (void *)v141->f0x118_64;
                    }
                    v141->f0x114_32 = v51 + 1;
                }
            } else {
                v44 = *(uint16_u *)local_a2;
                v151 = ((struct s_140218d80_34 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                v152 = v151->f0x144_32;
                if (v152 == v151->f0x140_32) {
                    v153 = (v152 < 2 ? 1 : v152 >> 1) + v152;
                    v48 = (void *)sub_144d9c140(8, (uint64_t)v153 << 5);
                    v154 = v151->f0x144_32;
                    if (v154 != 0) {
                        memcpy(v48, ((void *)(v151->f0x148_64)), (uint64_t)v154 << 5);
                    }
                    v155 = v151->f0x148_64;
                    if (v155 != 0) {
                        sub_144d9c130(v155);
                    }
                    v151->f0x148_64 = (uint64_t)v48;
                    v151->f0x140_32 = v153;
                    v51 = v151->f0x144_32;
                    a2 = *(uint64_u *)&local_a2[2];
                } else {
                    v51 = v152;
                    v48 = (void *)v151->f0x148_64;
                }
                v151->f0x144_32 = v51 + 1;
            }
        }
        v156 = ((uint64_t)(uint32_t)v51 << 5) + (uint64_t)v48;
        if (v48 != NULL) {
            *(uint128_u *)v156 = 0;
            *(uint16_u *)(v156 + 16) = 0xffff;
            v157 = (void *)(v156 + 30);
            *(uint16_u *)v157 = ((uint32_t)*(uint16_u *)v157 & 0xffff8000) + 1;
        }
        v158 = v6->f0x32_16;
        v159 = v6->f0x34_32;
        *(ptr_u *)v156 = v6;
        *(uint64_u *)(v156 + 8) = v6->f0x28_64;
        *(uint16_u *)(v156 + 16) = 0xffff;
        *(uint16_u *)(v156 + 18) = v158;
        *(uint32_u *)(v156 + 20) = v159;
        *(float_u *)(v156 + 24) = v9;
        *(uint16_u *)(v156 + 28) = 0;
        *(uint16_u *)(v156 + 30) = v44;
    L_b125:
        if ((~v40 & 0x80000004) == 0) {
            v160 = v6->f0x96_16;
            if ((v160 & 0x70) != 48) {
                v161 = (uint32_t)v160 & 0xf;
                if (v161 == 5 || v161 == 0) {
                    v162 = *(uint16_u *)local_a2;
                    v163 = ((struct s_1425f7910_46 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                    v164 = v163->f0x474_32;
                    if (v164 == v163->f0x470_32) {
                        v165 = (v164 < 2 ? 1 : v164 >> 1) + v164;
                        v166 = (void *)sub_144d9c140(8, (uint64_t)v165 << 5);
                        v167 = v163->f0x474_32;
                        if (v167 != 0) {
                            memcpy(v166, ((void *)(v163->f0x478_64)), (uint64_t)v167 << 5);
                        }
                        v168 = v163->f0x478_64;
                        if (v168 != 0) {
                            sub_144d9c130(v168);
                        }
                        v163->f0x478_64 = (uint64_t)v166;
                        v163->f0x470_32 = v165;
                        v169 = v163->f0x474_32;
                        a2 = *(uint64_u *)&local_a2[2];
                    } else {
                        v169 = v164;
                        v166 = (void *)v163->f0x478_64;
                    }
                    v163->f0x474_32 = v169 + 1;
                    v170 = ((uint64_t)(uint32_t)v169 << 5) + (uint64_t)v166;
                    if (v166 != NULL) {
                        *(uint128_u *)v170 = 0;
                        *(uint16_u *)(v170 + 16) = 0xffff;
                        v171 = (void *)(v170 + 30);
                        *(uint16_u *)v171 = ((uint32_t)*(uint16_u *)v171 & 0xffff8000) + 1;
                    }
                    v172 = v6->f0x32_16;
                    v173 = v6->f0x34_32;
                    *(ptr_u *)v170 = v6;
                    *(uint64_u *)(v170 + 8) = v6->f0x28_64;
                    *(uint16_u *)(v170 + 16) = 0xffff;
                    *(uint16_u *)(v170 + 18) = v172;
                    *(uint32_u *)(v170 + 20) = v173;
                    *(uint32_u *)(v170 + 24) = v11;
                    *(uint16_u *)(v170 + 28) = 0;
                    *(uint16_u *)(v170 + 30) = v162;
                }
            }
        }
        if ((~v6->f0xa4_32 & 0x7ffe) != 0) {
            v174 = v6->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v174, v174 >> 16) == 0) {
                v175 = ((uint8_t)v40 & 8) == 0;
                if ((int8_t)v40 < 0 || (v175 | (*(uint8_t *)&local_a2[25] ^ 1)) == 0) {
                    v176 = *(uint16_u *)local_a2;
                    v177 = ((struct s_1425fea20_77 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                    if (v6->f0x30_8 != 2) {
                        v178 = v177->f0x534_32;
                        if (v178 == v177->f0x530_32) {
                            v179 = (v178 < 2 ? 1 : v178 >> 1) + v178;
                            v180 = (void *)sub_144d9c140(8, (uint64_t)v179 << 5);
                            v181 = v177->f0x534_32;
                            if (v181 != 0) {
                                memcpy(v180, ((void *)(v177->f0x538_64)), (uint64_t)v181 << 5);
                            }
                            v182 = v177->f0x538_64;
                            if (v182 != 0) {
                                sub_144d9c130(v182);
                            }
                            v177->f0x538_64 = (uint64_t)v180;
                            v177->f0x530_32 = v179;
                            v183 = v177->f0x534_32;
                            a2 = *(uint64_u *)&local_a2[2];
                        } else {
                            v183 = v178;
                            v180 = (void *)v177->f0x538_64;
                        }
                        v177->f0x534_32 = v183 + 1;
                    } else {
                        v184 = v177->f0x564_32;
                        if (v184 == v177->f0x560_32) {
                            v185 = (v184 < 2 ? 1 : v184 >> 1) + v184;
                            v180 = (void *)sub_144d9c140(8, (uint64_t)v185 << 5);
                            v186 = v177->f0x564_32;
                            if (v186 != 0) {
                                memcpy(v180, ((void *)(v177->f0x568_64)), (uint64_t)v186 << 5);
                            }
                            v187 = v177->f0x568_64;
                            if (v187 != 0) {
                                sub_144d9c130(v187);
                            }
                            v177->f0x568_64 = (uint64_t)v180;
                            v177->f0x560_32 = v185;
                            v183 = v177->f0x564_32;
                            a2 = *(uint64_u *)&local_a2[2];
                        } else {
                            v183 = v184;
                            v180 = (void *)v177->f0x568_64;
                        }
                        v177->f0x564_32 = v183 + 1;
                    }
                    v188 = ((uint64_t)(uint32_t)v183 << 5) + (uint64_t)v180;
                    if (v180 != NULL) {
                        *(uint128_u *)v188 = 0;
                        *(uint16_u *)(v188 + 16) = 0xffff;
                        v189 = (void *)(v188 + 30);
                        *(uint16_u *)v189 = ((uint32_t)*(uint16_u *)v189 & 0xffff8000) + 1;
                    }
                    v190 = v6->f0x32_16;
                    v191 = v6->f0x34_32;
                    *(ptr_u *)v188 = v6;
                    *(uint64_u *)(v188 + 8) = v6->f0x28_64;
                    *(uint16_u *)(v188 + 16) = 0xffff;
                    *(uint16_u *)(v188 + 18) = v190;
                    *(uint32_u *)(v188 + 20) = v191;
                    *(uint32_u *)(v188 + 24) = v11;
                    *(uint16_u *)(v188 + 28) = 0;
                    *(uint16_u *)(v188 + 30) = v176;
                }
            }
        }
        if (((uint8_t)v40 & 0x20) != 0) {
            if ((v6->f0x96_16 & 0x70) != 48) {
                if ((v40 >> 12) & 1) {
                    v192 = *(uint16_u *)local_a2;
                    v193 = ((struct s_14139b570_0 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                    v194 = v193->f0x3e4_32;
                    if (v194 == v193->f0x3e0_32) {
                        v195 = (v194 < 2 ? 1 : v194 >> 1) + v194;
                        v196 = (void *)sub_144d9c140(8, (uint64_t)v195 << 5);
                        v197 = v193->f0x3e4_32;
                        if (v197 != 0) {
                            memcpy(v196, ((void *)(v193->f0x3e8_64)), (uint64_t)v197 << 5);
                        }
                        v198 = v193->f0x3e8_64;
                        if (v198 != 0) {
                            sub_144d9c130(v198);
                        }
                        v193->f0x3e8_64 = (uint64_t)v196;
                        v193->f0x3e0_32 = v195;
                        v199 = v193->f0x3e4_32;
                        a2 = *(uint64_u *)&local_a2[2];
                    } else {
                        v199 = v194;
                        v196 = (void *)v193->f0x3e8_64;
                    }
                    v193->f0x3e4_32 = v199 + 1;
                } else {
                    v192 = *(uint16_u *)local_a2;
                    v200 = ((struct s_1425fea20_81 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                    if ((v40 >> 16) & 1) {
                        v201 = v200->f0x414_32;
                        if (v201 == v200->f0x410_32) {
                            v202 = (v201 < 2 ? 1 : v201 >> 1) + v201;
                            v196 = (void *)sub_144d9c140(8, (uint64_t)v202 << 5);
                            v203 = v200->f0x414_32;
                            if (v203 != 0) {
                                memcpy(v196, ((void *)(v200->f0x418_64)), (uint64_t)v203 << 5);
                            }
                            v204 = v200->f0x418_64;
                            if (v204 != 0) {
                                sub_144d9c130(v204);
                            }
                            v200->f0x418_64 = (uint64_t)v196;
                            v200->f0x410_32 = v202;
                            v199 = v200->f0x414_32;
                            a2 = *(uint64_u *)&local_a2[2];
                        } else {
                            v199 = v201;
                            v196 = (void *)v200->f0x418_64;
                        }
                        v200->f0x414_32 = v199 + 1;
                    } else {
                        v205 = v200->f0x3b4_32;
                        if (v205 == v200->f0x3b0_32) {
                            v206 = (v205 < 2 ? 1 : v205 >> 1) + v205;
                            v196 = (void *)sub_144d9c140(8, (uint64_t)v206 << 5);
                            v207 = v200->f0x3b4_32;
                            if (v207 != 0) {
                                memcpy(v196, ((void *)(v200->f0x3b8_64)), (uint64_t)v207 << 5);
                            }
                            v208 = v200->f0x3b8_64;
                            if (v208 != 0) {
                                sub_144d9c130(v208);
                            }
                            v200->f0x3b8_64 = (uint64_t)v196;
                            v200->f0x3b0_32 = v206;
                            v199 = v200->f0x3b4_32;
                            a2 = *(uint64_u *)&local_a2[2];
                        } else {
                            v199 = v205;
                            v196 = (void *)v200->f0x3b8_64;
                        }
                        v200->f0x3b4_32 = v199 + 1;
                    }
                }
            } else {
                v192 = *(uint16_u *)local_a2;
                v209 = ((struct s_1425f7910_78 *)(*(ptr_u *)(*(uint64_u *)&local_a2[10] + 8)));
                v210 = v209->f0x444_32;
                if (v210 == v209->f0x440_32) {
                    v211 = (v210 < 2 ? 1 : v210 >> 1) + v210;
                    v196 = (void *)sub_144d9c140(8, (uint64_t)v211 << 5);
                    v212 = v209->f0x444_32;
                    if (v212 != 0) {
                        memcpy(v196, ((void *)(v209->f0x448_64)), (uint64_t)v212 << 5);
                    }
                    v213 = v209->f0x448_64;
                    if (v213 != 0) {
                        sub_144d9c130(v213);
                    }
                    v209->f0x448_64 = (uint64_t)v196;
                    v209->f0x440_32 = v211;
                    v199 = v209->f0x444_32;
                    a2 = *(uint64_u *)&local_a2[2];
                } else {
                    v199 = v210;
                    v196 = (void *)v209->f0x448_64;
                }
                v209->f0x444_32 = v199 + 1;
            }
            v214 = ((uint64_t)(uint32_t)v199 << 5) + (uint64_t)v196;
            if (v196 != NULL) {
                *(uint128_u *)v214 = 0;
                *(uint16_u *)(v214 + 16) = 0xffff;
                v215 = (void *)(v214 + 30);
                *(uint16_u *)v215 = ((uint32_t)*(uint16_u *)v215 & 0xffff8000) + 1;
            }
            v216 = v6->f0x32_16;
            v217 = v6->f0x34_32;
            *(ptr_u *)v214 = v6;
            *(uint64_u *)(v214 + 8) = v6->f0x28_64;
            *(uint16_u *)(v214 + 16) = 0xffff;
            *(uint16_u *)(v214 + 18) = v216;
            *(uint32_u *)(v214 + 20) = v217;
            *(float_u *)(v214 + 24) = v9;
            *(uint16_u *)(v214 + 28) = 0;
            *(uint16_u *)(v214 + 30) = v192;
        }
        v1 = *(ptr_u *)&g_14957f170;
    continue_b168:
        v4 = ((struct s_1425fea20_34 *)(((char *)((void *)v4)) + 32));
    } while (v4 != v1);
    return;
}

void sub_142600160(struct s_142600160_0 *a1, uint64_t a2)
{
    void *v1, *v24, *v28, *v36, *v44, *v59, *v61, *v63, *v65, *v70, *v82, *v88, *v94, *v100;
    struct s_142600160_32 *v2;
    struct s_142600160_33 *v3;
    struct s_142600160_34 *v4;
    uint64_t v5, v11, v29, v33, v34, v45, v55, v56, v58, v62, v66, v68, v69, v77, v78, v80, v81, v85,
        v86, v87, v89, v90, v92, v93, v97, v98, v99;
    uint8_t v6, v20, v21, v38, v39, v41, v43, v46, v49, v51, v53, v74;
    uint16_t v7, v13, v14, v27, v42, v57, v71, v75, v76;
    struct s_142600160_35 *v8;
    bool v9, v10, v18;
    uint32_t v12, v15, v16, v19, v22, v23, v25, v31, v32, v35, v37, v48, v50, v52, v54, v60, v64, v67,
        v72, v79, v83, v84, v91, v95, v96;
    struct s_144fff2b0_0 *v17;
    struct s_142600160_36 *v26;
    struct s_142600160_37 *v30;
    struct s_142600160_41 *v40;
    struct s_142600160_42 *v47;
    struct s_142600160_38 *v73;
    uint8_t local_9b;
    uint8_t local_9a[50];

    v1 = *(ptr_u *)&g_14957f170;
    *(uint64_u *)&local_9a[42] = a2;
    if (__builtin_expect(!!((void *)v1 == &g_14940bff0), 0)) {
        return;
    }
    v2 = (struct s_142600160_32 *)a1->f0x10_64;
    *(ptr_u *)&local_9a[2] = a1;
    *(ptr_u *)&local_9a[10] = v2;
    *(uint64_u *)&local_9a[18] = v2->f0x770_64;
    v3 = (struct s_142600160_33 *)&g_14940bff0;
    do {
        if ((*(uint64_u *)&local_9a[42] & (v3->f0x10_64 >> 8)) == 0) goto continue_b103;
        if ((v3->f0xc_8 & 1) == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_142600160_34 *)v3->f0x0_64;
        }
        v5 = v3->f0x18_64;
        v6 = v4->f0x34_32;
        v7 = v4->f0x32_16;
        v8 = (struct s_142600160_35 *)v4->f0x28_64;
        *(uint16_u *)local_9a = 1;
        v9 = (v5 & 0x140000000000) != 0;
        v10 = (v5 & 0x1e00000000) != 0x400000000;
        if (__builtin_expect(!!(((((uint8_t)v7 & 0x40) == 0) | ((v6 & 0x10) == 0)) == 0), 1)) {
            v11 = 2048;
            v12 = v3->f0x8_32;
            VCALL(v8, 12)(v8, v4, *(uint64_u *)&local_9a[10], local_9a);
            a1 = ((struct s_142600160_0 *)(*(ptr_u *)&local_9a[2]));
        } else {
            v13 = v4->f0x96_16;
            v14 = v13 & 0x70;
            if (__builtin_expect(!!(v14 == 48), 1)) {
                v1 = *(ptr_u *)&g_14957f170;
                goto continue_b103;
            }
            if ((v6 & 4) == 0) {
                v11 = 0;
            } else if (((uint32_t)v7 & 0x10) == 0 || v14 != 64) {
                v11 = 0;
            } else {
                v15 = (uint32_t)v13 & 0xf;
                if (__builtin_expect(!!((uint16_t)v15 > 5), 0)) {
                    v11 = 0;
                } else {
                    v11 = *(uint32_u *)(g_14674bcb4 + ((uint64_t)v15 << 2));
                }
            }
            if (__builtin_expect(!!((!(((uint32_t)28 >> ((uint32_t)(v5 >> 33) & 0xf)) & 1) | (v9 & v10)) != 0), 0)) {
                v16 = 0xffffffff;
            } else {
                v17 = ((struct s_1400158e0_0 *)(*(ptr_u *)&g_14a922bd0));
                if (v17 == NULL) {
                    v16 = 0xffffffff;
                } else if ((uint8_t)sub_144ffef50(v17, ((struct s_1400016d0_33 *)(v4))) == 0) {
                    v16 = 0xffffffff;
                    a1 = ((struct s_142600160_0 *)(*(ptr_u *)&local_9a[2]));
                } else {
                    v18 = (v3->f0x18_64 & 0x1e00000000) == 0x600000000;
                    VCALL(v8, 12)(v8, v4, *(uint64_u *)&local_9a[10], local_9a);
                    v19 = ctz32((uint32_t)*(uint16_u *)local_9a & 0x1f);
                    v20 = (v19 == 4) & v18;
                    v21 = (uint8_t)v7 & 0x20;
                    if (v21 == 0) {
                        v22 = 33;
                        v23 = 0;
                        a1 = ((struct s_142600160_0 *)(*(ptr_u *)&local_9a[2]));
                    } else {
                        if (v20 == 0) {
                            v24 = (void *)v8->f0x8_64;
                            a1 = ((struct s_142600160_0 *)(*(ptr_u *)&local_9a[2]));
                            if (v24 == NULL) {
                                v25 = 0;
                                v11 = (((v20 ^ 1) | v25) & v7) == 0 ? (uint32_t)v11 | 8 : (uint32_t)v11;
                                goto L_b71;
                            }
                            if (v19 <= 3) {
                                v26 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v24)) + ((uint64_t)v19 << 3) + 80)));
                                if (v26 != NULL) {
                                    v27 = v26->f0x8_16;
                                    if (v27 != 0) {
                                        v28 = (void *)v26->f0x0_64;
                                        v29 = 0;
                                        for (;;) {
                                            v30 = ((struct s_141527b30_1 *)(*(ptr_u *)(((char *)(v28)) + (v29 << 3))));
                                            if (v30 != NULL && (v30->f0x14_16 != 0 || (v30->f0x35_8 & 1) != 0)) {
                                                v22 = 33;
                                                v23 = 0;
                                                break;
                                            }
                                            v29 = v29 + 1;
                                            if (v27 == v29) {
                                                v22 = 1;
                                                v23 = 32;
                                                break;
                                            }
                                        }
                                        a1 = ((struct s_142600160_0 *)(*(ptr_u *)&local_9a[2]));
                                        goto L_b66;
                                    }
                                }
                            }
                            v31 = (uint32_t)(v11 + ((uint64_t)((uint32_t)v7 & 1) << 2)) ^ 4;
                            v32 = 32;
                            v11 = (((v20 ^ 1) | v32) & v7) == 0 ? v31 | 8 : v31;
                            goto L_b71;
                        }
                        v22 = 33;
                        v23 = 0;
                        a1 = ((struct s_142600160_0 *)(*(ptr_u *)&local_9a[2]));
                    }
                L_b66:
                    v11 = (v22 & v7) == 0 ? (uint32_t)v11 | 4 : (uint32_t)v11;
                    if (v21 != 0) {
                        v11 = (((v20 ^ 1) | v23) & v7) == 0 ? (uint32_t)v11 | 8 : (uint32_t)v11;
                    }
                L_b71:
                    if (((uint8_t)v7 & 1) == 0) {
                        v16 = v19;
                    } else {
                        v16 = v19;
                        v11 = v20 != 0 ? (uint32_t)v11 : (uint32_t)v11 | 0x10;
                    }
                }
            }
            v33 = v3->f0x18_64;
            if (((uint32_t)16 >> ((uint32_t)(v33 >> 33) & 0xf)) & 1 || (((uint8_t)((uint32_t)1 << ((uint8_t)(v33 >> 33) & 0xf)) & 2) != 0 && (v4->f0x96_16 & 0x70) != 64)) {
                local_9b = (v33 & 0x1e00000000) == 0x200000000;
                v34 = sub_1451c3bd0(((struct s_1451c3bd0_0 *)(v4)), v33, &local_9b);
                if ((uint8_t)v34 == 0) {
                    a1 = ((struct s_142600160_0 *)(*(ptr_u *)&local_9a[2]));
                } else {
                    if ((int32_t)v16 <= -1) {
                        VCALL(v8, 12)(v8, v4, *(uint64_u *)&local_9a[10], local_9a);
                        v35 = (uint32_t)*(uint16_u *)local_9a & 0x1f;
                        v34 = v35;
                        v16 = ctz32(v35);
                    }
                    if (((uint8_t)v7 & 0x20) != 0) {
                        v36 = (void *)v8->f0x8_64;
                        a1 = ((struct s_142600160_0 *)(*(ptr_u *)&local_9a[2]));
                        if (v36 == NULL) {
                            v37 = 1;
                            v38 = local_9b;
                        } else if (v16 > 3) {
                            v39 = local_9b;
                            v37 = 33;
                            v38 = v39;
                            v11 = (uint32_t)v11 | (((uint8_t)v7 & 1) != 0 ? 0 : ((v39 & 1) != 0 ? (uint32_t)32 : 256));
                        } else {
                            v40 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v36)) + ((uint64_t)v16 << 3) + 80)));
                            if (v40 == NULL) {
                                v41 = local_9b;
                                v37 = 33;
                                v38 = v41;
                                v11 = (uint32_t)v11 | (((uint8_t)v7 & 1) != 0 ? 0 : ((v41 & 1) != 0 ? (uint32_t)32 : 256));
                            } else {
                                v42 = v40->f0x8_16;
                                if (v42 == 0) {
                                    v43 = local_9b;
                                    v37 = 33;
                                    v38 = v43;
                                    v11 = (uint32_t)v11 | (((uint8_t)v7 & 1) != 0 ? 0 : ((v43 & 1) != 0 ? (uint32_t)32 : 256));
                                } else {
                                    v44 = (void *)v40->f0x0_64;
                                    v45 = 1;
                                    v46 = 0;
                                    for (;;) {
                                        v47 = ((struct s_141527b30_1 *)(*(ptr_u *)(((char *)(v44)) + (v45 << 3) - 8)));
                                        if (v47 == NULL) goto continue_142600866;
                                        if (v47->f0x14_16 != 0 || (v47->f0x35_8 & 1) != 0) {
                                            v48 = 33;
                                            break;
                                        }
                                    continue_142600866:
                                        v46 = v45 >= v42;
                                        if (v45 == v42) {
                                            v48 = 1;
                                            break;
                                        }
                                        v45 = v45 + 1;
                                    }
                                    v49 = local_9b;
                                    v37 = (((uint32_t)v46 & 1) << 5) + 1;
                                    v38 = v49;
                                    v11 = (uint32_t)v11 | ((v48 & v7) != 0 ? 0 : ((v49 & 1) != 0 ? (uint32_t)32 : 256));
                                    a1 = ((struct s_142600160_0 *)(*(ptr_u *)&local_9a[2]));
                                }
                            }
                        }
                        if (__builtin_expect(!!((v37 & v7) == 0), 0)) {
                            v50 = (v38 & 1) != 0 ? (uint32_t)64 : 512;
                            v11 = v50 | (uint32_t)v11;
                        }
                        v11 = (uint32_t)v11 | (((v38 & 1) != 0 ? (uint32_t)128 : 1024) & -((uint32_t)v7 & 1));
                    } else {
                        v51 = local_9b;
                        v52 = ((uint8_t)v7 & 1) != 0 ? 0 : ((v51 & 1) != 0 ? (uint32_t)32 : 256);
                        v53 = v51;
                        a1 = ((struct s_142600160_0 *)(*(ptr_u *)&local_9a[2]));
                        v54 = v52 | (uint32_t)v11;
                        v11 = v54 | (((v53 & 1) != 0 ? (uint32_t)128 : 1024) & -((uint32_t)v7 & 1));
                    }
                }
            }
            if ((uint32_t)v11 == 0) {
                v1 = *(ptr_u *)&g_14957f170;
                goto continue_b103;
            }
            v12 = v3->f0x8_32;
            if ((int32_t)v16 <= -1) {
                VCALL(v8, 12)(v8, v4, *(uint64_u *)&local_9a[10], local_9a);
                a1 = ((struct s_142600160_0 *)(*(ptr_u *)&local_9a[2]));
            }
        }
        *(ptr_u *)&local_9a[26] = v8;
        v55 = 0;
        v56 = 0;
        do {
            if (!(((uint32_t)v11 >> ((uint32_t)v55 & 0x1f)) & 1)) goto continue_b38;
            v57 = *(uint16_u *)local_9a;
            v58 = a1->f0x8_64 + v56;
            v59 = (void *)(v58 + 36);
            v60 = *(uint32_u *)v59;
            v61 = (void *)(v58 + 32);
            if (__builtin_expect(!!(v60 == *(uint32_u *)v61), 0)) {
                v62 = (v60 < 2 ? 1 : v60 >> 1) + v60;
                *(uint64_u *)&local_9a[34] = v62;
                v63 = (void *)sub_144d9c140(8, v62 << 5);
                v64 = *(uint32_u *)v59;
                if (v64 != 0) {
                    memcpy(v63, ((void *)(*(uint64_u *)(v58 + 40))), (uint64_t)v64 << 5);
                }
                v65 = (void *)(v58 + 40);
                v66 = *(uint64_u *)v65;
                if (v66 != 0) {
                    sub_144d9c130(v66);
                }
                v67 = *(uint64_u *)&local_9a[34];
                *(ptr_u *)v65 = v63;
                a1 = ((struct s_142600160_0 *)(*(ptr_u *)&local_9a[2]));
                *(uint32_u *)v61 = v67;
                v68 = *(uint32_u *)v59;
            } else {
                v68 = v60;
                v63 = *(ptr_u *)(v58 + 40);
            }
            *(uint32_u *)v59 = v68 + 1;
            v69 = ((uint64_t)(uint32_t)v68 << 5) + (uint64_t)v63;
            if (v63 != NULL) {
                *(uint128_u *)v69 = 0;
                *(uint16_u *)(v69 + 16) = 0xffff;
                v70 = (void *)(v69 + 30);
                *(uint16_u *)v70 = ((uint32_t)*(uint16_u *)v70 & 0xffff8000) + 1;
            }
            v71 = v4->f0x32_16;
            v72 = v4->f0x34_32;
            *(ptr_u *)v69 = v4;
            *(uint64_u *)(v69 + 8) = v4->f0x28_64;
            *(uint16_u *)(v69 + 16) = 0xffff;
            *(uint16_u *)(v69 + 18) = v71;
            *(uint32_u *)(v69 + 20) = v72;
            *(uint32_u *)(v69 + 24) = v12;
            *(uint16_u *)(v69 + 28) = 0;
            *(uint16_u *)(v69 + 30) = v57;
        continue_b38:
            v55 = v55 + 1;
            v56 = v56 + 48;
        } while (v55 != 16);
        v73 = ((struct s_142600160_38 *)(*(ptr_u *)&local_9a[26]));
        if (__builtin_expect(!!(*(uint64_u *)&local_9a[18] == 0), 1)) {
            v1 = *(ptr_u *)&g_14957f170;
        } else {
            v74 = v73->f0x138_8;
            if (v74 > 27) {
                v1 = *(ptr_u *)&g_14957f170;
            } else if (((uint32_t)0x8000140 >> ((uint32_t)v74 & 0x1f)) & 1) {
                v75 = *(uint16_u *)local_9a;
                if ((int16_t)v73->f0x14_16 < 0) {
                    v76 = (v75 >> 13) & 1 ? ((uint32_t)v75 >> 5) & 0xff : 0xffff;
                    v77 = (int64_t)*(int32_u *)(*(uint64_u *)&local_9a[18] + 388) << 4;
                    v78 = v77 + (uint64_t)g_148563f0c;
                    v79 = *(uint32_u *)v78;
                    v80 = v77 + (uint64_t)g_148563f08;
                    if (v79 != *(uint32_u *)v80) {
                        v81 = v79;
                        v82 = *(ptr_u *)(g_148563f10 + v77);
                    } else {
                        v83 = (v79 < 2 ? 1 : v79 >> 1) + v79;
                        v82 = (void *)sub_144d9c140(8, ((uint64_t)v83 << 3) + ((uint64_t)v83 << 4));
                        v84 = *(uint32_u *)v78;
                        if (v84 != 0) {
                            memcpy(v82, ((void *)(*(uint64_u *)(g_148563f10 + v77))), ((uint64_t)v84 << 3) + ((uint64_t)v84 << 4));
                        }
                        v85 = v77 + (uint64_t)g_148563f10;
                        v86 = *(uint64_u *)v85;
                        if (__builtin_expect(!!(v86 != 0), 1)) {
                            sub_144d9c130(v86);
                        }
                        *(ptr_u *)v85 = v82;
                        *(uint32_u *)v80 = v83;
                        v81 = *(uint32_u *)v78;
                        a1 = ((struct s_142600160_0 *)(*(ptr_u *)&local_9a[2]));
                    }
                    *(uint32_u *)v78 = v81 + 1;
                    v87 = *(uint64_u *)&local_9a[26];
                    v88 = ((char *)(v82)) + (uint64_t)(uint32_t)v81 * 24;
                    *(ptr_u *)v88 = v4;
                    *(uint64_u *)(((char *)(v88)) + 8) = v87;
                    *(uint16_u *)(((char *)(v88)) + 16) = v75 & 0x1f;
                    *(uint16_u *)(((char *)(v88)) + 18) = v76;
                    *(uint8_t *)(((char *)(v88)) + 20) = 0;
                    v1 = *(ptr_u *)&g_14957f170;
                } else {
                    v89 = (int64_t)*(int32_u *)(*(uint64_u *)&local_9a[18] + 388) << 4;
                    v90 = v89 + (uint64_t)g_148563b8c;
                    v91 = *(uint32_u *)v90;
                    v92 = v89 + (uint64_t)g_148563b88;
                    if (v91 != *(uint32_u *)v92) {
                        v93 = v91;
                        v94 = *(ptr_u *)(g_148563b90 + v89);
                    } else {
                        v95 = (v91 < 2 ? 1 : v91 >> 1) + v91;
                        v94 = (void *)sub_144d9c140(8, (uint64_t)v95 << 4);
                        v96 = *(uint32_u *)v90;
                        if (v96 != 0) {
                            memcpy(v94, ((void *)(*(uint64_u *)(g_148563b90 + v89))), (uint64_t)v96 << 4);
                        }
                        v97 = v89 + (uint64_t)g_148563b90;
                        v98 = *(uint64_u *)v97;
                        if (__builtin_expect(!!(v98 != 0), 1)) {
                            sub_144d9c130(v98);
                        }
                        *(ptr_u *)v97 = v94;
                        *(uint32_u *)v92 = v95;
                        v93 = *(uint32_u *)v90;
                        a1 = ((struct s_142600160_0 *)(*(ptr_u *)&local_9a[2]));
                    }
                    *(uint32_u *)v90 = v93 + 1;
                    v99 = *(uint64_u *)&local_9a[26];
                    v100 = ((char *)(v94)) + ((uint64_t)(uint32_t)v93 << 4);
                    *(uint64_u *)v100 = v99;
                    *(uint16_u *)(((char *)(v100)) + 8) = v75 & 0x1f;
                    *(uint32_u *)(((char *)(v100)) + 10) = 0xffffffff;
                    v1 = *(ptr_u *)&g_14957f170;
                }
            } else {
                v1 = *(ptr_u *)&g_14957f170;
            }
        }
    continue_b103:
        v3 = ((struct s_142600160_33 *)(((char *)((void *)v3)) + 32));
    } while (v3 != v1);
    return;
}

void sub_142600960(void *a1, uint64_t a2)
{
    uint64_t rbp;
    struct s_142600960_32 *rbx;
    void *v1, *v9, *v24, *v36, *v50, *v54, *v63, *v73, *v77, *v82, *v87, *v94, *v99, *v100, *v119, *v120;
    struct s_142600960_34 *v2;
    uint32_t v3, v12, v18, v22, v23, v25, v28, v29, v31, v34, v35, v37, v41, v42, v43, v48, v49, v51,
        v56, v61, v64, v66, v68, v71, v72, v74, v80, v81, v83, v89, v92, v93, v95, v102, v104, v105, v106,
        v109, v110, v111, v114, v115, v116, v122;
    struct s_142600960_35 *v4;
    float v5, v7;
    struct s_142600960_36 *v6;
    bool v8;
    uint64_t v10, v11, v19, v26, v27, v38, v39, v44, v52, v53, v62, v65, v67, v75, v76, v84, v85, v96,
        v97, v98, v107, v112, v117, v118;
    struct s_142600960_37 *v13;
    uint8_t v14, v15, v16, v17, v30, v57, v90;
    uint16_t v20, v32, v40, v46, v55, v58, v59, v78, v88, v91, v101, v121;
    struct s_142600960_44 *v21;
    struct s_142600960_46 *v33;
    struct s_142600960_38 *v45;
    struct s_142600960_58 *v47;
    struct s_142600960_51 *v60;
    struct s_142600960_47 *v69, *v86;
    struct s_142600960_49 *v70;
    struct s_142600960_53 *v79;
    struct s_142600960_56 *v103;
    struct s_142600960_42 *v108;
    struct s_142600960_40 *v113;
    uint8_t local_b2[58];

    v1 = *(ptr_u *)&g_14957f170;
    *(uint64_u *)&local_b2[50] = a2;
    *(ptr_u *)&local_b2[18] = a1;
    if ((void *)v1 == &g_14940bff0) {
        return;
    }
    *(uint64_u *)&local_b2[42] = *(uint64_u *)(*(uint64_u *)&local_b2[18] + 16);
    v2 = (struct s_142600960_34 *)&g_14940bff0;
    do {
        v3 = v2->f0xc_32;
        if ((*(uint64_u *)&local_b2[50] & (v2->f0x10_64 >> 8)) == 0) {
            v4 = (struct s_142600960_35 *)(((uint8_t)v3 & 1) == 0 ? 0 : v2->f0x0_64);
            if ((uint8_t)sub_1432a9690(((void *)(v4->f0x28_64))) == 0) goto continue_b34;
            v5 = v2->f0x8_f32;
            v6 = (struct s_142600960_36 *)v4->f0x28_64;
            *(ptr_u *)&local_b2[34] = ((char *)((void *)v4)) + 40;
            v7 = v5;
        } else {
            v8 = (v3 & 1) == 0;
            if (v8) {
                v4 = NULL;
            } else {
                v4 = (struct s_142600960_35 *)v2->f0x0_64;
            }
            v9 = *(ptr_u *)&g_14765b198;
            v5 = v2->f0x8_f32;
            v6 = (struct s_142600960_36 *)v4->f0x28_64;
            *(ptr_u *)&local_b2[34] = ((char *)((void *)v4)) + 40;
            v7 = *(float_u *)(((char *)(v9)) + ((uint64_t)(-(int32_t)v8 | ((v3 >> 1) & 0xffff)) << 5) + 12);
        }
        *(uint16_u *)local_b2 = 1;
        v10 = v2->f0x18_64;
        VCALL(v6, 12)(v6, v4, *(uint64_u *)&local_b2[42], local_b2);
        v11 = v2->f0x18_64;
        v12 = (uint32_t)1 << ((uint8_t)(v11 >> 33) & 0xf);
        v13 = (struct s_142600960_37 *)v4->f0x20_64;
        v14 = v13->f0x9d_8;
        if (!(((uint32_t)8 >> ((uint32_t)(v11 >> 33) & 0xf)) & 1)) {
            v15 = 1;
            if (__builtin_expect(!!(((uint8_t)v12 & 4) != 0), 1)) {
                v16 = v4->f0xfa_8;
                if (v16 > 14) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    rbx = (struct s_142600960_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
                } else if (((uint32_t)0x718d >> ((uint32_t)v16 & 0x1f)) & 1) {
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)sub_145518790(v13, 3)) > v5);
                    rbx = (struct s_142600960_32 *)(((uint64_t)v12 & 0xffffffffffffff00) | 1);
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    rbx = (struct s_142600960_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
                }
            } else {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                rbx = (struct s_142600960_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
            }
        } else {
            rbp = ((uint32_t)v11 & 0x10) >> 4;
            rbx = (struct s_142600960_32 *)(uint64_t)(((uint32_t)v11 & 0x20) >> 5);
            v15 = ((uint32_t)v11 & 0x40) >> 6;
        }
        v17 = v4->f0x90_8;
        if (__builtin_expect(!!(v17 < 5), 0)) {
            v1 = *(ptr_u *)&g_14957f170;
        } else {
            v18 = v4->f0x96_16;
            v19 = (uint32_t)(v10 >> 42) & 1;
            if ((uint16_t)(v18 & 0x70) != 48) {
                if ((v14 & 2) != 0) {
                    v20 = *(uint16_u *)local_b2;
                    v21 = ((struct s_1402dca20_2 *)(*(ptr_u *)(*(uint64_u *)&local_b2[18] + 8)));
                    v22 = v21->f0x174_32;
                    if (v22 == v21->f0x170_32) {
                        v23 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                        v24 = (void *)sub_144d9c140(8, (uint64_t)v23 << 5);
                        v25 = v21->f0x174_32;
                        if (v25 != 0) {
                            memcpy(v24, ((void *)(v21->f0x178_64)), (uint64_t)v25 << 5);
                        }
                        v26 = v21->f0x178_64;
                        if (v26 != 0) {
                            sub_144d9c130(v26);
                        }
                        v21->f0x178_64 = (uint64_t)v24;
                        v21->f0x170_32 = v23;
                        v27 = v21->f0x174_32;
                        rbx = (struct s_142600960_32 *)(uint64_t)v23;
                    } else {
                        v27 = v22;
                        v24 = (void *)v21->f0x178_64;
                    }
                    v21->f0x174_32 = v27 + 1;
                } else if (v17 == 255 || (int16_t)v6->f0x14_16 < 0) {
                    v28 = v4->f0x34_32;
                    if (((uint8_t)v28 & 4) == 0) {
                        v29 = v28;
                        v30 = v12;
                    } else {
                        v31 = v18 & 0xf;
                        if (!(v31 == 0 || v31 == 5)) {
                            v46 = *(uint16_u *)local_b2;
                            v47 = ((struct s_14050b590_0 *)(*(ptr_u *)(*(uint64_u *)&local_b2[18] + 8)));
                            v48 = v47->f0x54_32;
                            if (v48 == v47->f0x50_32) {
                                *(uint16_u *)&local_b2[8] = v46;
                                *(uint32_u *)&local_b2[26] = v12;
                                *(uint32_u *)&local_b2[2] = v28;
                                *(uint64_u *)&local_b2[10] = v19;
                                v49 = (v48 < 2 ? 1 : v48 >> 1) + v48;
                                v50 = (void *)sub_144d9c140(8, (uint64_t)v49 << 5);
                                v51 = v47->f0x54_32;
                                if (v51 != 0) {
                                    memcpy(v50, ((void *)(v47->f0x58_64)), (uint64_t)v51 << 5);
                                }
                                v52 = v47->f0x58_64;
                                if (v52 != 0) {
                                    sub_144d9c130(v52);
                                }
                                v47->f0x58_64 = (uint64_t)v50;
                                v47->f0x50_32 = v49;
                                v53 = v47->f0x54_32;
                                v19 = *(uint64_u *)&local_b2[10];
                                v40 = *(uint16_u *)&local_b2[8];
                                v29 = *(uint32_u *)&local_b2[2];
                                v30 = *(uint32_u *)&local_b2[26];
                            } else {
                                v53 = v48;
                                v50 = (void *)v47->f0x58_64;
                                v40 = v46;
                                v29 = v28;
                                v30 = v12;
                            }
                            v47->f0x54_32 = v53 + 1;
                            v45 = ((struct s_142600960_38 *)(((char *)(v50)) + ((uint64_t)(uint32_t)v53 << 5)));
                            if (v50 == NULL) goto L_b48;
                        } else {
                            v32 = *(uint16_u *)local_b2;
                            v33 = ((struct s_1425fdc20_44 *)(*(ptr_u *)(*(uint64_u *)&local_b2[18] + 8)));
                            if ((v28 >> 12) & 1) {
                                v34 = v33->f0xe4_32;
                                if (v34 == v33->f0xe0_32) {
                                    *(uint16_u *)&local_b2[8] = v32;
                                    *(uint32_u *)&local_b2[26] = v12;
                                    *(uint32_u *)&local_b2[2] = v28;
                                    *(uint64_u *)&local_b2[10] = v19;
                                    v35 = (v34 < 2 ? 1 : v34 >> 1) + v34;
                                    v36 = (void *)sub_144d9c140(8, (uint64_t)v35 << 5);
                                    v37 = v33->f0xe4_32;
                                    if (v37 != 0) {
                                        memcpy(v36, ((void *)(v33->f0xe8_64)), (uint64_t)v37 << 5);
                                    }
                                    v38 = v33->f0xe8_64;
                                    if (v38 != 0) {
                                        sub_144d9c130(v38);
                                    }
                                    v33->f0xe8_64 = (uint64_t)v36;
                                    v33->f0xe0_32 = v35;
                                    v39 = v33->f0xe4_32;
                                    v19 = *(uint64_u *)&local_b2[10];
                                    v40 = *(uint16_u *)&local_b2[8];
                                    v29 = *(uint32_u *)&local_b2[2];
                                    v30 = *(uint32_u *)&local_b2[26];
                                } else {
                                    v39 = v34;
                                    v36 = (void *)v33->f0xe8_64;
                                    v40 = v32;
                                    v29 = v28;
                                    v30 = v12;
                                }
                                v33->f0xe4_32 = v39 + 1;
                            } else {
                                v41 = v33->f0x24_32;
                                if (v41 == v33->f0x20_32) {
                                    *(uint16_u *)&local_b2[8] = v32;
                                    *(uint32_u *)&local_b2[26] = v12;
                                    *(uint32_u *)&local_b2[2] = v28;
                                    *(uint64_u *)&local_b2[10] = v19;
                                    v42 = (v41 < 2 ? 1 : v41 >> 1) + v41;
                                    v36 = (void *)sub_144d9c140(8, (uint64_t)v42 << 5);
                                    v43 = v33->f0x24_32;
                                    if (v43 != 0) {
                                        memcpy(v36, ((void *)(v33->f0x28_64)), (uint64_t)v43 << 5);
                                    }
                                    v44 = v33->f0x28_64;
                                    if (v44 != 0) {
                                        sub_144d9c130(v44);
                                    }
                                    v33->f0x28_64 = (uint64_t)v36;
                                    v33->f0x20_32 = v42;
                                    v39 = v33->f0x24_32;
                                    v19 = *(uint64_u *)&local_b2[10];
                                    v40 = *(uint16_u *)&local_b2[8];
                                    v29 = *(uint32_u *)&local_b2[2];
                                    v30 = *(uint32_u *)&local_b2[26];
                                } else {
                                    v39 = v41;
                                    v36 = (void *)v33->f0x28_64;
                                    v40 = v32;
                                    v29 = v28;
                                    v30 = v12;
                                }
                                v33->f0x24_32 = v39 + 1;
                            }
                            v45 = ((struct s_142600960_38 *)(((char *)(v36)) + ((uint64_t)(uint32_t)v39 << 5)));
                            if (v36 == NULL) goto L_b48;
                        }
                        *(uint128_u *)v45 = 0;
                        v45->f0x10_16 = 0xffff;
                        v45->f0x1e_16 = ((uint32_t)v45->f0x1e_16 & 0xffff8000) + 1;
                    L_b48:
                        v54 = *(ptr_u *)&local_b2[34];
                        v55 = v4->f0x32_16;
                        v56 = v4->f0x34_32;
                        v45->f0x0_64 = (uint64_t)v4;
                        v45->f0x8_64 = *(uint64_u *)v54;
                        v45->f0x10_16 = 0xffff;
                        v45->f0x12_16 = v55;
                        v45->f0x14_32 = v56;
                        v45->f0x18_f32 = v5;
                        v45->f0x1c_16 = v19;
                        v45->f0x1e_16 = v40;
                    }
                    v57 = ((uint8_t)rbp ^ 1) | (((uint8_t)v29 & 8) == 0);
                    if (v57 != 0) {
                        rbp = (rbp & 0xffffffffffffff00) | v57;
                    } else {
                        v58 = *(uint16_u *)local_b2;
                        if ((v30 & 8) != 0) {
                            v59 = v4->f0x32_16;
                            v60 = ((struct s_141670470_0 *)(*(ptr_u *)(*(uint64_u *)&local_b2[18] + 8)));
                            v61 = v60->f0x114_32;
                            if (__builtin_expect(!!(v61 == v60->f0x110_32), 0)) {
                                *(uint32_u *)&local_b2[2] = v29;
                                *(uint64_u *)&local_b2[10] = v19;
                                v62 = (v61 < 2 ? 1 : v61 >> 1) + v61;
                                *(uint64_u *)&local_b2[26] = v62;
                                v63 = (void *)sub_144d9c140(8, v62 << 5);
                                v64 = v60->f0x114_32;
                                if (v64 != 0) {
                                    memcpy(v63, ((void *)(v60->f0x118_64)), (uint64_t)v64 << 5);
                                }
                                v65 = v60->f0x118_64;
                                if (v65 != 0) {
                                    sub_144d9c130(v65);
                                }
                                v66 = *(uint64_u *)&local_b2[26];
                                v60->f0x118_64 = (uint64_t)v63;
                                v19 = *(uint64_u *)&local_b2[10];
                                v29 = *(uint32_u *)&local_b2[2];
                                v60->f0x110_32 = v66;
                                v67 = v60->f0x114_32;
                            } else {
                                v67 = v61;
                                v63 = (void *)v60->f0x118_64;
                            }
                            v68 = v29 | 0x8000000;
                            v60->f0x114_32 = v67 + 1;
                            v69 = ((struct s_142600960_38 *)(((char *)(v63)) + ((uint64_t)(uint32_t)v67 << 5)));
                            if (v63 != NULL) {
                                v69->f0x8_64 = 0;
                                v69->f0x10_16 = 0xffff;
                                v69->f0x1e_16 = ((uint32_t)v69->f0x1e_16 & 0xffff8000) + 1;
                            }
                        } else {
                            v70 = ((struct s_141670470_0 *)(*(ptr_u *)(*(uint64_u *)&local_b2[18] + 8)));
                            v71 = v70->f0x114_32;
                            if (v71 == v70->f0x110_32) {
                                *(uint32_u *)&local_b2[2] = v29;
                                *(uint64_u *)&local_b2[10] = v19;
                                v72 = (v71 < 2 ? 1 : v71 >> 1) + v71;
                                v73 = (void *)sub_144d9c140(8, (uint64_t)v72 << 5);
                                v74 = v70->f0x114_32;
                                if (v74 != 0) {
                                    memcpy(v73, ((void *)(v70->f0x118_64)), (uint64_t)v74 << 5);
                                }
                                v75 = v70->f0x118_64;
                                if (v75 != 0) {
                                    sub_144d9c130(v75);
                                }
                                v70->f0x118_64 = (uint64_t)v73;
                                v70->f0x110_32 = v72;
                                v76 = v70->f0x114_32;
                                v19 = *(uint64_u *)&local_b2[10];
                                v29 = *(uint32_u *)&local_b2[2];
                            } else {
                                v76 = v71;
                                v73 = (void *)v70->f0x118_64;
                            }
                            v70->f0x114_32 = v76 + 1;
                            v69 = ((struct s_142600960_38 *)(((char *)(v73)) + ((uint64_t)(uint32_t)v76 << 5)));
                            if (v73 != NULL) {
                                *(uint128_u *)v69 = 0;
                                v69->f0x10_16 = 0xffff;
                                v69->f0x1e_16 = ((uint32_t)v69->f0x1e_16 & 0xffff8000) + 1;
                            }
                            v59 = v4->f0x32_16;
                            v68 = v4->f0x34_32;
                        }
                        v77 = *(ptr_u *)&local_b2[34];
                        v69->f0x0_64 = (uint64_t)v4;
                        v69->f0x8_64 = *(uint64_u *)v77;
                        v69->f0x10_16 = 0xffff;
                        v69->f0x12_16 = v59;
                        v69->f0x14_32 = v68;
                        v69->f0x18_f32 = v7;
                        v69->f0x1c_16 = v19;
                        v69->f0x1e_16 = v58;
                        rbp = v58;
                    }
                    if ((int8_t)v29 <= -1) {
                        v78 = *(uint16_u *)local_b2;
                        v79 = ((struct s_141670470_0 *)(*(ptr_u *)(*(uint64_u *)&local_b2[18] + 8)));
                        v80 = v79->f0x114_32;
                        if (v80 == v79->f0x110_32) {
                            *(uint32_u *)&local_b2[2] = v29;
                            *(uint64_u *)&local_b2[10] = v19;
                            v81 = (v80 < 2 ? 1 : v80 >> 1) + v80;
                            v82 = (void *)sub_144d9c140(8, (uint64_t)v81 << 5);
                            v83 = v79->f0x114_32;
                            if (v83 != 0) {
                                memcpy(v82, ((void *)(v79->f0x118_64)), (uint64_t)v83 << 5);
                            }
                            v84 = v79->f0x118_64;
                            if (v84 != 0) {
                                sub_144d9c130(v84);
                            }
                            v79->f0x118_64 = (uint64_t)v82;
                            v79->f0x110_32 = v81;
                            v85 = v79->f0x114_32;
                            v19 = *(uint64_u *)&local_b2[10];
                            v29 = *(uint32_u *)&local_b2[2];
                            rbp = v81;
                        } else {
                            v85 = v80;
                            v82 = (void *)v79->f0x118_64;
                        }
                        v79->f0x114_32 = v85 + 1;
                        v86 = ((struct s_142600960_38 *)(((char *)(v82)) + ((uint64_t)(uint32_t)v85 << 5)));
                        if (v82 != NULL) {
                            *(uint128_u *)v86 = 0;
                            v86->f0x10_16 = 0xffff;
                            v86->f0x1e_16 = ((uint32_t)v86->f0x1e_16 & 0xffff8000) + 1;
                        }
                        v87 = *(ptr_u *)&local_b2[34];
                        v88 = v4->f0x32_16;
                        v89 = v4->f0x34_32;
                        v86->f0x0_64 = (uint64_t)v4;
                        v86->f0x8_64 = *(uint64_u *)v87;
                        v86->f0x10_16 = 0xffff;
                        v86->f0x12_16 = v88;
                        v86->f0x14_32 = v89;
                        v86->f0x18_f32 = v7;
                        v86->f0x1c_16 = v19;
                        v86->f0x1e_16 = v78;
                    }
                    v90 = ((uint8_t)(uint64_t)rbx ^ 1) | (((uint8_t)v29 & 0x10) == 0);
                    if (v90 != 0) {
                        rbx = (struct s_142600960_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | v90);
                    } else {
                        v91 = *(uint16_u *)local_b2;
                        rbx = ((struct s_14024d4b0_0 *)(*(ptr_u *)(*(uint64_u *)&local_b2[18] + 8)));
                        v92 = rbx->f0xb4_32;
                        if (v92 == rbx->f0xb0_32) {
                            *(uint32_u *)&local_b2[2] = v29;
                            v93 = (v92 < 2 ? 1 : v92 >> 1) + v92;
                            v94 = (void *)sub_144d9c140(8, (uint64_t)v93 << 5);
                            v95 = rbx->f0xb4_32;
                            if (v95 != 0) {
                                memcpy(v94, ((void *)(rbx->f0xb8_64)), (uint64_t)v95 << 5);
                            }
                            v96 = rbx->f0xb8_64;
                            if (v96 != 0) {
                                sub_144d9c130(v96);
                            }
                            rbx->f0xb8_64 = (uint64_t)v94;
                            rbx->f0xb0_32 = v93;
                            v97 = rbx->f0xb4_32;
                            v29 = *(uint32_u *)&local_b2[2];
                            rbp = v19;
                        } else {
                            v97 = v92;
                            v94 = (void *)rbx->f0xb8_64;
                        }
                        rbx->f0xb4_32 = v97 + 1;
                        v98 = ((uint64_t)(uint32_t)v97 << 5) + (uint64_t)v94;
                        if (v94 != NULL) {
                            *(uint128_u *)v98 = 0;
                            *(uint16_u *)(v98 + 16) = 0xffff;
                            v99 = (void *)(v98 + 30);
                            *(uint16_u *)v99 = ((uint32_t)*(uint16_u *)v99 & 0xffff8000) + 1;
                        }
                        v100 = *(ptr_u *)&local_b2[34];
                        v101 = v4->f0x32_16;
                        v102 = v4->f0x34_32;
                        *(ptr_u *)v98 = v4;
                        *(uint64_u *)(v98 + 8) = *(uint64_u *)v100;
                        *(uint16_u *)(v98 + 16) = 0xffff;
                        *(uint16_u *)(v98 + 18) = v101;
                        *(uint32_u *)(v98 + 20) = v102;
                        *(float_u *)(v98 + 24) = v5;
                        *(uint16_u *)(v98 + 28) = v19;
                        *(uint16_u *)(v98 + 30) = v91;
                    }
                    if (((v15 ^ 1) | (((uint8_t)v29 & 0x20) == 0)) != 0) {
                        v1 = *(ptr_u *)&g_14957f170;
                        goto continue_b34;
                    }
                    v20 = *(uint16_u *)local_b2;
                    v103 = ((struct s_1411a57f0_0 *)(*(ptr_u *)(*(uint64_u *)&local_b2[18] + 8)));
                    v104 = v103->f0x84_32;
                    if (v104 == v103->f0x80_32) {
                        v105 = (v104 < 2 ? 1 : v104 >> 1) + v104;
                        v24 = (void *)sub_144d9c140(8, (uint64_t)v105 << 5);
                        v106 = v103->f0x84_32;
                        if (v106 != 0) {
                            memcpy(v24, ((void *)(v103->f0x88_64)), (uint64_t)v106 << 5);
                        }
                        v107 = v103->f0x88_64;
                        if (v107 != 0) {
                            sub_144d9c130(v107);
                        }
                        v103->f0x88_64 = (uint64_t)v24;
                        v103->f0x80_32 = v105;
                        v27 = v103->f0x84_32;
                        rbx = (struct s_142600960_32 *)(uint64_t)v105;
                    } else {
                        v27 = v104;
                        v24 = (void *)v103->f0x88_64;
                    }
                    v103->f0x84_32 = v27 + 1;
                } else {
                    v20 = *(uint16_u *)local_b2;
                    v108 = ((struct s_140063300_0 *)(*(ptr_u *)(*(uint64_u *)&local_b2[18] + 8)));
                    v109 = v108->f0xe4_32;
                    if (v109 == v108->f0xe0_32) {
                        v110 = (v109 < 2 ? 1 : v109 >> 1) + v109;
                        v24 = (void *)sub_144d9c140(8, (uint64_t)v110 << 5);
                        v111 = v108->f0xe4_32;
                        if (v111 != 0) {
                            memcpy(v24, ((void *)(v108->f0xe8_64)), (uint64_t)v111 << 5);
                        }
                        v112 = v108->f0xe8_64;
                        if (v112 != 0) {
                            sub_144d9c130(v112);
                        }
                        v108->f0xe8_64 = (uint64_t)v24;
                        v108->f0xe0_32 = v110;
                        v27 = v108->f0xe4_32;
                        rbx = (struct s_142600960_32 *)(uint64_t)v110;
                    } else {
                        v27 = v109;
                        v24 = (void *)v108->f0xe8_64;
                    }
                    v108->f0xe4_32 = v27 + 1;
                }
            } else {
                v20 = *(uint16_u *)local_b2;
                v113 = ((struct s_140218d80_34 *)(*(ptr_u *)(*(uint64_u *)&local_b2[18] + 8)));
                v114 = v113->f0x144_32;
                if (v114 == v113->f0x140_32) {
                    v115 = (v114 < 2 ? 1 : v114 >> 1) + v114;
                    v24 = (void *)sub_144d9c140(8, (uint64_t)v115 << 5);
                    v116 = v113->f0x144_32;
                    if (v116 != 0) {
                        memcpy(v24, ((void *)(v113->f0x148_64)), (uint64_t)v116 << 5);
                    }
                    v117 = v113->f0x148_64;
                    if (v117 != 0) {
                        sub_144d9c130(v117);
                    }
                    v113->f0x148_64 = (uint64_t)v24;
                    v113->f0x140_32 = v115;
                    v27 = v113->f0x144_32;
                    rbx = (struct s_142600960_32 *)(uint64_t)v115;
                } else {
                    v27 = v114;
                    v24 = (void *)v113->f0x148_64;
                }
                v113->f0x144_32 = v27 + 1;
            }
            v118 = ((uint64_t)(uint32_t)v27 << 5) + (uint64_t)v24;
            if (v24 != NULL) {
                *(uint128_u *)v118 = 0;
                *(uint16_u *)(v118 + 16) = 0xffff;
                v119 = (void *)(v118 + 30);
                *(uint16_u *)v119 = ((uint32_t)*(uint16_u *)v119 & 0xffff8000) + 1;
            }
            v120 = *(ptr_u *)&local_b2[34];
            v121 = v4->f0x32_16;
            v122 = v4->f0x34_32;
            *(ptr_u *)v118 = v4;
            *(uint64_u *)(v118 + 8) = *(uint64_u *)v120;
            *(uint16_u *)(v118 + 16) = 0xffff;
            *(uint16_u *)(v118 + 18) = v121;
            *(uint32_u *)(v118 + 20) = v122;
            *(float_u *)(v118 + 24) = v5;
            *(uint16_u *)(v118 + 28) = v19;
            *(uint16_u *)(v118 + 30) = v20;
            v1 = *(ptr_u *)&g_14957f170;
        }
    continue_b34:
        v2 = ((struct s_142600960_34 *)(((char *)((void *)v2)) + 32));
    } while (v2 != v1);
    return;
}

void sub_1426015d0(void *a1, uint64_t a2)
{
    void *v1, *v13, *v25;
    uint64_t v2, v12, v15, v17, v20, v22, v24;
    struct s_1426015d0_33 *v3;
    struct s_1426015d0_34 *v4;
    struct s_1426015d0_35 *v5;
    uint32_t v6, v7, v11, v14, v16, v19, v21, v23, v27;
    uint8_t v8;
    uint16_t v9, v26;
    struct s_1426015d0_39 *v10;
    struct s_1426015d0_37 *v18;
    uint8_t local_7a[18];

    v1 = *(ptr_u *)&g_14957f170;
    *(ptr_u *)&local_7a[10] = a1;
    if ((void *)v1 == &g_14940bff0) {
        return;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&local_7a[10] + 16);
    v3 = (struct s_1426015d0_33 *)&g_14940bff0;
    do {
        if (((v3->f0x10_64 >> 8) & a2) == 0) goto continue_b21;
        if ((v3->f0xc_8 & 1) == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_1426015d0_34 *)v3->f0x0_64;
        }
        v5 = (struct s_1426015d0_35 *)v4->f0x28_64;
        if ((int16_t)v5->f0x14_16 < 0) goto continue_b21;
        v6 = v3->f0x8_32;
        v7 = v4->f0x34_32;
        *(uint16_u *)local_7a = 1;
        VCALL(v5, 12)(v5, v4, v2, local_7a);
        v8 = v4->f0x90_8;
        if (__builtin_expect(!!(v8 < 5), 0)) {
            v1 = *(ptr_u *)&g_14957f170;
        } else {
            if (__builtin_expect(!!((((~v7 & 0x1004) != 0) & (v8 == 255)) != 0), 0)) {
                if (__builtin_expect(!!(((uint8_t)v7 & 4) == 0), 1)) {
                    v1 = *(ptr_u *)&g_14957f170;
                    goto continue_b21;
                }
                v9 = *(uint16_u *)local_7a;
                v10 = ((struct s_14016e410_0 *)(*(ptr_u *)(*(uint64_u *)&local_7a[10] + 8)));
                v11 = v10->f0x24_32;
                if (v11 == v10->f0x20_32) {
                    v12 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                    *(uint64_u *)&local_7a[2] = v12;
                    v13 = (void *)sub_144d9c140(8, v12 << 5);
                    v14 = v10->f0x24_32;
                    if (v14 != 0) {
                        memcpy(v13, ((void *)(v10->f0x28_64)), (uint64_t)v14 << 5);
                    }
                    v15 = v10->f0x28_64;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                    v16 = *(uint64_u *)&local_7a[2];
                    v10->f0x28_64 = (uint64_t)v13;
                    v10->f0x20_32 = v16;
                    v17 = v10->f0x24_32;
                } else {
                    v17 = v11;
                    v13 = (void *)v10->f0x28_64;
                }
                v10->f0x24_32 = v17 + 1;
            } else {
                if (__builtin_expect(!!((v7 >> 10) & 1), 0)) {
                    v1 = *(ptr_u *)&g_14957f170;
                    goto continue_b21;
                }
                v9 = *(uint16_u *)local_7a;
                v18 = ((struct s_14050b590_0 *)(*(ptr_u *)(*(uint64_u *)&local_7a[10] + 8)));
                v19 = v18->f0x54_32;
                if (v19 == v18->f0x50_32) {
                    v20 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                    *(uint64_u *)&local_7a[2] = v20;
                    v13 = (void *)sub_144d9c140(8, v20 << 5);
                    v21 = v18->f0x54_32;
                    if (v21 != 0) {
                        memcpy(v13, ((void *)(v18->f0x58_64)), (uint64_t)v21 << 5);
                    }
                    v22 = v18->f0x58_64;
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                    v23 = *(uint64_u *)&local_7a[2];
                    v18->f0x58_64 = (uint64_t)v13;
                    v18->f0x50_32 = v23;
                    v17 = v18->f0x54_32;
                } else {
                    v17 = v19;
                    v13 = (void *)v18->f0x58_64;
                }
                v18->f0x54_32 = v17 + 1;
            }
            v24 = ((uint64_t)(uint32_t)v17 << 5) + (uint64_t)v13;
            if (v13 != NULL) {
                *(uint128_u *)v24 = 0;
                *(uint16_u *)(v24 + 16) = 0xffff;
                v25 = (void *)(v24 + 30);
                *(uint16_u *)v25 = ((uint32_t)*(uint16_u *)v25 & 0xffff8000) + 1;
            }
            v26 = v4->f0x32_16;
            v27 = v4->f0x34_32;
            *(ptr_u *)v24 = v4;
            *(uint64_u *)(v24 + 8) = v4->f0x28_64;
            *(uint16_u *)(v24 + 16) = 0xffff;
            *(uint16_u *)(v24 + 18) = v26;
            *(uint32_u *)(v24 + 20) = v27;
            *(uint32_u *)(v24 + 24) = v6;
            *(uint16_u *)(v24 + 28) = 0;
            *(uint16_u *)(v24 + 30) = v9;
            v1 = *(ptr_u *)&g_14957f170;
        }
    continue_b21:
        v3 = ((struct s_1426015d0_33 *)(((char *)((void *)v3)) + 32));
    } while (v3 != v1);
    return;
}

void sub_142601840(struct s_142601840_0 *a1, uint64_t a2)
{
    void *v1, *v5, *v13, *v20;
    uint64_t v2, v12, v15, v18, v19;
    struct s_142601840_32 *v3;
    struct s_142601840_33 *v4;
    uint32_t v6, v8, v11, v14, v16, v22;
    uint16_t v7, v10, v17, v21;
    struct s_142601840_34 *v9;
    uint8_t local_74[12];

    v1 = *(ptr_u *)&g_14957f170;
    if ((void *)v1 == &g_14940bff0) {
        return;
    }
    v2 = a1->f0x10_64;
    v3 = (struct s_142601840_32 *)&g_14940bff0;
    do {
        if (((v3->f0x10_64 >> 8) & a2) == 0) goto continue_b16;
        if ((v3->f0xc_8 & 1) == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_142601840_33 *)v3->f0x0_64;
        }
        v5 = (void *)v4->f0x28_64;
        v6 = v3->f0x8_32;
        *(uint16_u *)local_74 = 1;
        VCALL(v5, 12)(v5, v4, v2, local_74);
        v7 = v4->f0x96_16;
        if ((v7 & 0x70) != 48) {
            if ((v4->f0x34_8 & 4) != 0) {
                v8 = (uint32_t)v7 & 0xf;
                if (v8 != 0 && v8 != 5) {
                    v9 = (struct s_142601840_34 *)a1->f0x8_64;
                    v10 = *(uint16_u *)local_74;
                    v11 = v9->f0x24_32;
                    if (__builtin_expect(!!(v11 == v9->f0x20_32), 0)) {
                        *(uint16_u *)&local_74[2] = v10;
                        v12 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                        *(uint64_u *)&local_74[4] = v12;
                        v13 = (void *)sub_144d9c140(8, v12 << 5);
                        v14 = v9->f0x24_32;
                        if (v14 != 0) {
                            memcpy(v13, ((void *)(v9->f0x28_64)), (uint64_t)v14 << 5);
                        }
                        v15 = v9->f0x28_64;
                        if (v15 != 0) {
                            sub_144d9c130(v15);
                        }
                        v16 = *(uint64_u *)&local_74[4];
                        v9->f0x28_64 = (uint64_t)v13;
                        v9->f0x20_32 = v16;
                        v17 = *(uint16_u *)&local_74[2];
                        v18 = v9->f0x24_32;
                    } else {
                        v18 = v11;
                        v13 = (void *)v9->f0x28_64;
                        v17 = v10;
                    }
                    v9->f0x24_32 = v18 + 1;
                    v19 = ((uint64_t)(uint32_t)v18 << 5) + (uint64_t)v13;
                    if (v13 != NULL) {
                        *(uint128_u *)v19 = 0;
                        *(uint16_u *)(v19 + 16) = 0xffff;
                        v20 = (void *)(v19 + 30);
                        *(uint16_u *)v20 = ((uint32_t)*(uint16_u *)v20 & 0xffff8000) + 1;
                    }
                    v21 = v4->f0x32_16;
                    v22 = v4->f0x34_32;
                    *(ptr_u *)v19 = v4;
                    *(uint64_u *)(v19 + 8) = v4->f0x28_64;
                    *(uint16_u *)(v19 + 16) = 0xffff;
                    *(uint16_u *)(v19 + 18) = v21;
                    *(uint32_u *)(v19 + 20) = v22;
                    *(uint32_u *)(v19 + 24) = v6;
                    *(uint16_u *)(v19 + 28) = 0;
                    *(uint16_u *)(v19 + 30) = v17;
                }
            }
        }
        v1 = *(ptr_u *)&g_14957f170;
    continue_b16:
        v3 = ((struct s_142601840_32 *)(((char *)((void *)v3)) + 32));
    } while (v3 != v1);
    return;
}

void sub_142601a20(void *a1, uint64_t a2)
{
    struct s_142601a20_32 *r15;
    void *r12;
    struct s_142601a20_33 *v1;
    uint8_t v2, v4, v13, v14, v19, v23, v27;
    struct s_142601a20_35 *v3;
    struct s_142601a20_36 *v5;
    uint64_t v6, v15, v17, v32, v34, v37, v38, v41, v43, v55, v63, v73, v74, v75, v85, v86, v88, v89,
        v95, v98, v100, v101, v107, v108;
    float v7, v26, v67;
    uint32_t v8, v9, v20, v25, v33, v35, v36, v39, v40, v44, v46, v47, v50, v52, v53, v54, v60, v62, v64,
        v65, v66, v69, v70, v72, v78, v80, v82, v83, v84, v87, v91, v94, v97, v99, v104, v105;
    struct s_142601a20_37 *v10;
    struct s_142601a20_38 *v11;
    void *v12, *v31, *v42, *v48, *v51, *v56, *v57, *v71, *v76, *v81, *v90, *v96, *v102, *v109, *v110,
        *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124;
    struct s_142601a20_39 *v16;
    struct s_142601a20_40 *v18;
    struct s_142601a20_41 *v21;
    struct s_142601a20_42 *v22;
    struct s_142601a20_43 *v24;
    bool v28, v106;
    struct s_142601a20_44 *v29;
    struct s_142601a20_45 *v30;
    uint128_t v45, v49;
    int32_t v58, v59;
    uint16_t v61, v77, v79, v103;
    struct s_142601a20_48 *v68;
    struct s_142601a20_50 *v92;
    struct s_142601a20_51 *v93;
    uint8_t local_14e[86];
    uint64_t local_f8;
    uint8_t local_f0[17];
    uint128_t local_d8;
    uint128_t local_c8;

    *(ptr_u *)&local_14e[62] = a1;
    v1 = (struct s_142601a20_33 *)sub_144f2b4a0();
    v2 = *(uint32_u *)(*(uint64_u *)&g_14a02cf00 + 12);
    *(uint8_t *)&local_14e[5] = (uint8_t)sub_145154180();
    v3 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    v4 = (uint8_t)sub_144fd1a30(v3->f0x8_32, ((struct class_1461e0498 *)(v3->f0x248_64)));
    *(uint8_t *)&local_14e[3] = v4;
    *(uint64_u *)&local_14e[38] = 0xffffffff;
    if (v4 == 0) {
        *(uint64_u *)&local_14e[30] = 0;
    } else {
        v5 = (struct s_142601a20_36 *)((struct class_1463de430 * (*)(FD_ANYARGS))sub_1432857e0)(255);
        if (v5 == NULL) {
            *(uint64_u *)&local_14e[30] = 0;
        } else {
            *(ptr_u *)&local_14e[30] = v5;
            *(uint64_u *)&local_14e[38] = v5->f0xc_32;
        }
    }
    v6 = ((int32_t (*)(FD_ANYARGS))sub_14544e7b0)(255);
    v7 = *(float_u *)&g_14ab48ea8;
    v8 = *(uint32_u *)&g_14ab48f54;
    v9 = *(uint32_u *)&g_14ab48f50;
    *(uint32_u *)&local_14e[50] = v6;
    sub_144f2b0e0(&local_c8);
    v10 = ((struct s_142601a20_37 *)(*(ptr_u *)&g_14ab56e38));
    if (v10 == NULL) {
        *(uint32_u *)&local_14e[22] = 0;
    } else {
        *(uint32_u *)&local_14e[22] = (uint32_t)sub_14282f140(((struct s_140dd96f0_1 *)(v10->f0x28_64)), v10->f0x9c_32);
    }
    v11 = (struct s_142601a20_38 *)sub_143285820();
    if (v11 == NULL) {
        *(uint32_u *)&local_14e[18] = 0;
    } else {
        *(uint32_u *)&local_14e[18] = ((uint64_t)v11 & 0xffffffffffffff00) | v11->f0xe8_8;
    }
    if (*(uint32_u *)&g_14ab43378 * 1392 <= 99) {
        sub_141f8fe00(((struct s_140005570_0 *)(&g_14ab43378)), 1024);
    }
    v12 = *(ptr_u *)&g_14957f170;
    if ((void *)v12 != &g_14940bff0) {
        v13 = *(uint8_t *)&local_14e[3];
        v14 = *(uint64_u *)&local_14e[38];
        *(ptr_u *)&local_14e[6] = v1;
        *(uint8_t *)&local_14e[4] = v13 ^ 1;
        v15 = (uint64_t)1 << (v14 & 0x3f);
        *(uint64_u *)&local_14e[78] = v15;
        *(uint64_u *)&local_14e[54] = (uint64_t)1 << (v2 & 0x3f);
        *(uint32_u *)&local_14e[14] = v15;
        v16 = (struct s_142601a20_39 *)&g_14940bff0;
        v17 = __clobbered_r9;
        do {
            if (((v16->f0x10_64 >> 8) & a2) == 0) goto continue_b92;
            if ((v16->f0xc_8 & 1) == 0) {
                r15 = NULL;
            } else {
                r15 = (struct s_142601a20_32 *)v16->f0x0_64;
            }
            v18 = (struct s_142601a20_40 *)r15->f0x28_64;
            local_f8 = (uint64_t)v18;
            v19 = r15->f0x30_8;
            v20 = (uint32_t)r15->f0x96_16 & 0xf;
            if (__builtin_expect(!!(v20 == 0 || v20 == 5 || (*(uint8_t *)&local_14e[5] & (*(uint32_u *)&local_14e[50] < v20)) == 0), 0)) {
                if (v19 == 3) {
                    r12 = NULL;
                    goto L_b30;
                }
                if ((int8_t)r15->f0x90_8 > -1) {
                    v12 = *(ptr_u *)&g_14957f170;
                    goto continue_b92;
                }
            }
            if (v19 != 4) {
                r12 = NULL;
            } else {
                v21 = (struct s_142601a20_41 *)sub_1450ed6c0(r15->f0x9c_32);
                if (v21 == NULL) {
                    v17 = __clobbered_r9;
                    r12 = NULL;
                } else {
                    v22 = (struct s_142601a20_42 *)v21->f0x10_64;
                    if (v22 == NULL) {
                        v17 = __clobbered_r9;
                        r12 = NULL;
                    } else {
                        v23 = v22->f0x30_8;
                        if ((v23 & 0xfe) != 2) {
                            v17 = __clobbered_r9;
                            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | (uint8_t)(v23 == 2));
                        } else {
                            v24 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
                            v25 = (uint32_t)(((uint64_t)v22 - v24->f0x0_64) / v24->f0x8_32) << 2;
                            if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v23 << 4)) + ((uint64_t)(v25 >> 5) << 2)) >> ((uint8_t)v25 & 0x1f)) & 4) == 0) {
                                v17 = __clobbered_r9;
                                v12 = *(ptr_u *)&g_14957f170;
                                goto continue_b92;
                            }
                            v17 = __clobbered_r9;
                            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | (uint8_t)(v23 == 2));
                        }
                    }
                }
            }
        L_b30:
            v26 = v16->f0x8_f32;
            v27 = v18->f0x138_8;
            v28 = v27 == 2;
            if (__builtin_expect(!!(!v28), 1)) {
                if (v27 != 23) goto L_b38;
                v29 = (struct s_142601a20_44 *)sub_1453c0100(r15->f0x9c_32);
                if (v29 == NULL) {
                    v12 = *(ptr_u *)&g_14957f170;
                    goto continue_b92;
                }
                v30 = (struct s_142601a20_45 *)v29->f0x18_64;
                v31 = (void *)v30->f0x250_64;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v31, 1))(v31)   != 0) {
                    v17 = __clobbered_r9;
                    v1 = ((struct s_142601a20_33 *)(*(ptr_u *)&local_14e[6]));
                    v12 = *(ptr_u *)&g_14957f170;
                    goto continue_b92;
                }
                v1 = ((struct s_142601a20_33 *)(*(ptr_u *)&local_14e[6]));
                if (*(uint32_u *)(((char *)((void *)v30)) + (int64_t)*(int32_u *)(*(uint64_u *)&g_14ab6c900 + 12) * 48 + 484) < 2) {
                    v17 = __clobbered_r9;
                    v12 = *(ptr_u *)&g_14957f170;
                    goto continue_b92;
                }
                v17 = __clobbered_r9;
            }
            if (v1->f0x58_8 != 1) {
                v12 = *(ptr_u *)&g_14957f170;
                goto continue_b92;
            }
            if (__builtin_expect(!!(v26 > v1->f0x5c_f32), 0)) {
                v12 = *(ptr_u *)&g_14957f170;
                goto continue_b92;
            }
        L_b38:
            v32 = sub_144e72170(r15, v18, ((struct s_14006a130_0 *)(v1)), v17, v8, v9, !f32_lessgreater(v7, 0.0f) & !f32_unordered(v7, 0.0f), (uint8_t)*(uint32_u *)&local_14e[22]);
            if ((int32_t)v32 < 0) {
                v17 = __clobbered_r9;
                v1 = ((struct s_142601a20_33 *)(*(ptr_u *)&local_14e[6]));
                v12 = *(ptr_u *)&g_14957f170;
            } else {
                if (v19 != 2) {
                    if ((*(uint8_t *)&local_14e[4] & (uint8_t)(uint64_t)r12) == 0) {
                        if (v19 != 3 || (*(uint64_u *)&local_14e[54] & (v16->f0x10_64 >> 8)) == 0) goto L_b49;
                        sub_144fd18b0(0, r15, v26);
                        goto L_b58;
                    }
                } else {
                    local_d8 = local_c8;
                    if (__builtin_expect(!!((uint8_t)sub_145563de0(r15, &local_d8) != 0), 1)) {
                        v17 = __clobbered_r9;
                        v1 = ((struct s_142601a20_33 *)(*(ptr_u *)&local_14e[6]));
                        v12 = *(ptr_u *)&g_14957f170;
                        goto continue_b92;
                    }
                    if (*(uint8_t *)&local_14e[3] != 0) goto L_b49;
                }
                if ((*(uint64_u *)&local_14e[54] & (v16->f0x10_64 >> 8)) != 0) {
                    sub_144fd18b0(0, r15, v26);
                    goto L_b58;
                }
                goto L_b58;
            L_b49:
                if ((r15->f0x33_8 & 0x48) != 0) {
                    v33 = *(uint32_u *)&g_14765b1d4;
                    if (v33 != *(uint32_u *)&g_14765b1d0) {
                        v34 = v33;
                        r12 = *(ptr_u *)&g_14765b1d8;
                    } else {
                        v35 = (v33 < 2 ? 1 : v33 >> 1) + v33;
                        *(uint64_u *)&local_14e[70] = a2;
                        r12 = (void *)sub_144d9c140(8, (uint64_t)v35 << 3);
                        v36 = *(uint32_u *)&g_14765b1d4;
                        if (v36 != 0) {
                            memcpy(r12, ((void *)(*(uint64_u *)&g_14765b1d8)), (uint64_t)v36 << 3);
                        }
                        v37 = *(uint64_u *)&g_14765b1d8;
                        if (v37 != 0) {
                            sub_144d9c130(v37);
                        }
                        *(ptr_u *)&g_14765b1d8 = r12;
                        *(uint32_u *)&g_14765b1d0 = v35;
                        v34 = *(uint32_u *)&g_14765b1d4;
                        a2 = *(uint64_u *)&local_14e[70];
                    }
                    *(uint32_u *)&g_14765b1d4 = v34 + 1;
                    *(ptr_u *)(((char *)(r12)) + ((uint64_t)(uint32_t)v34 << 3)) = r15;
                }
            L_b58:
                if (*(uint32_u *)&local_14e[38] == -1) {
                    *(uint16_u *)local_14e = 1;
                    r12 = NULL;
                } else {
                    *(uint16_u *)local_14e = 1;
                    v38 = v16->f0x10_64;
                    if ((*(uint64_u *)&local_14e[78] & (v38 >> 8)) == 0) {
                        r12 = NULL;
                    } else {
                        VCALL(v18, 12)(v18, r15, *(uint64_u *)&local_14e[30], local_14e);
                        r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                    }
                }
                if ((int16_t)v18->f0x14_16 < 0) {
                    v39 = *(uint32_u *)&g_14ab43378;
                    if (__builtin_expect(!!(v39 != 0), 1)) {
                        v40 = v39 - 1;
                        v41 = (((uint64_t)v18 >> 33) ^ (uint64_t)v18) * 0xff51afd7ed558ccd;
                        v42 = *(ptr_u *)&g_14ab43380;
                        v43 = ((v41 >> 33) ^ v41) * 0xc4ceb9fe1a85ec53;
                        v44 = (v43 >> 33) ^ v43;
                        v45 = (uint8_t)v44 & 0x7f;
                        v46 = v44 >> 7;
                        for (;;) {
                            v47 = v46 & v40;
                            v48 = ((char *)(v42)) + (uint64_t)v47 * 400;
                            v49 = *(uint128_t *)v48;
                            v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v50 != 0) {
                                v51 = ((char *)(v48)) + 16;
                                v52 = (uint16_t)v50;
                                do {
                                    v53 = ctz32(v52);
                                    if (*(uint64_u *)(((char *)(v51)) + (uint64_t)v53 * 24) != (uint64_t)v18) goto continue_14260208c;
                                    v54 = (v47 << 4) | v53;
                                    if (v54 == -1) goto break_b88;
                                    v17 = v53 & 0xf;
                                    v55 = (uint64_t)v42 + (uint64_t)(v54 >> 4) * 400 + v17 * 24;
                                    v56 = (void *)(v55 + 32);
                                    *(float_u *)v56 = f32_min_x86(*(float_u *)v56, v26);
                                    v57 = (void *)(v55 + 36);
                                    v58 = *(uint32_u *)v57;
                                    v59 = (uint8_t)(uint64_t)r12 != 0 ? ctz32((uint32_t)*(uint16_u *)local_14e & 0x1f) : (uint32_t)v32;
                                    *(uint32_u *)v57 = v58 < v59 ? v58 : v59;
                                    v1 = ((struct s_142601a20_33 *)(*(ptr_u *)&local_14e[6]));
                                    v12 = *(ptr_u *)&g_14957f170;
                                    goto continue_b92;
                                continue_14260208c:
                                    v60 = (v52 - 1) & v52;
                                    v52 = v60;
                                } while (v52 != 0);
                            }
                            if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
                            v46 = v47 + 1;
                        }
                    }
                break_b88:
                    v61 = *(uint16_u *)local_14e;
                    sub_1455af9c0(((struct s_140005570_0 *)(&g_14ab43378)), ((struct s_1400155c0_1 *)(local_f0)), &local_f8);
                    if (*(uint8_t *)&local_f0[16] != 1) {
                        v17 = __clobbered_r9;
                        v1 = ((struct s_142601a20_33 *)(*(ptr_u *)&local_14e[6]));
                        v12 = *(ptr_u *)&g_14957f170;
                    } else {
                        v62 = *(uint32_u *)&local_f0[12];
                        v63 = (uint64_t)(v62 >> 4) * 400 + *(uint64_u *)local_f0 + (uint64_t)(v62 & 0xf) * 24;
                        *(ptr_u *)(v63 + 16) = v18;
                        *(ptr_u *)(v63 + 24) = r15;
                        *(float_u *)(v63 + 32) = v26;
                        *(uint32_u *)(v63 + 36) = (uint8_t)(uint64_t)r12 != 0 ? ctz32((uint32_t)v61 & 0x1f) : (uint32_t)v32;
                        v17 = __clobbered_r9;
                        v1 = ((struct s_142601a20_33 *)(*(ptr_u *)&local_14e[6]));
                        v12 = *(ptr_u *)&g_14957f170;
                    }
                } else {
                    v64 = *(uint32_u *)&local_14e[14] & 0x8000;
                    *(uint32_u *)&local_14e[14] = (uint8_t)((uint32_t)1 << ((uint8_t)v32 & 0x1f)) | v64 | 0x1fe0;
                    if ((uint8_t)(uint64_t)r12 == 0) {
                        v1 = ((struct s_142601a20_33 *)(*(ptr_u *)&local_14e[6]));
                    } else if (v28) {
                        v1 = ((struct s_142601a20_33 *)(*(ptr_u *)&local_14e[6]));
                    } else if (v27 == 23) {
                        v1 = ((struct s_142601a20_33 *)(*(ptr_u *)&local_14e[6]));
                    } else {
                        v65 = *(uint16_u *)local_14e;
                        v66 = v65 & 0x1f;
                        if (__builtin_expect(!!((uint32_t)v32 >= ctz32(v66)), 0)) {
                            v1 = ((struct s_142601a20_33 *)(*(ptr_u *)&local_14e[6]));
                            if (*(uint8_t *)&local_14e[18] == 0) {
                                *(uint32_u *)&local_14e[14] = v64 | (-v66 & v66) | 0x20;
                            } else if (((uint8_t)(v65 >> 13) & ((~v65 & 0x1fe0) != 0)) == 0) {
                                *(uint32_u *)&local_14e[14] = v64 | (-v66 & v66) | 0x20;
                            }
                        } else {
                            v1 = ((struct s_142601a20_33 *)(*(ptr_u *)&local_14e[6]));
                        }
                    }
                    if (v19 != 12 || (int8_t)v18->f0x125_8 > -1 || (v18->f0x12c_8 & 1) == 0) {
                        v67 = 0.0f;
                    } else {
                        v67 = as_f32(v1->f0xe4_32);
                    }
                    v68 = ((struct s_14016e410_0 *)(*(ptr_u *)(*(uint64_u *)&local_14e[62] + 8)));
                    v69 = v68->f0x24_32;
                    if (__builtin_expect(!!(v69 == v68->f0x20_32), 0)) {
                        v70 = (v69 < 2 ? 1 : v69 >> 1) + v69;
                        v71 = (void *)sub_144d9c140(8, (uint64_t)v70 << 5);
                        v72 = v68->f0x24_32;
                        if (v72 != 0) {
                            memcpy(v71, ((void *)(v68->f0x28_64)), (uint64_t)v72 << 5);
                        }
                        v73 = v68->f0x28_64;
                        if (v73 != 0) {
                            sub_144d9c130(v73);
                        }
                        v68->f0x28_64 = (uint64_t)v71;
                        v68->f0x20_32 = v70;
                        v74 = v68->f0x24_32;
                    } else {
                        v74 = v69;
                        v71 = (void *)v68->f0x28_64;
                    }
                    v68->f0x24_32 = v74 + 1;
                    v75 = ((uint64_t)(uint32_t)v74 << 5) + (uint64_t)v71;
                    if (v71 != NULL) {
                        *(uint128_u *)v75 = 0;
                        *(uint16_u *)(v75 + 16) = 0xffff;
                        v76 = (void *)(v75 + 30);
                        *(uint16_u *)v76 = ((uint32_t)*(uint16_u *)v76 & 0xffff8000) + 1;
                    }
                    v77 = r15->f0x32_16;
                    v78 = r15->f0x34_32;
                    *(ptr_u *)v75 = r15;
                    *(uint64_u *)(v75 + 8) = r15->f0x28_64;
                    *(uint16_u *)(v75 + 16) = 0xffff;
                    *(uint16_u *)(v75 + 18) = v77;
                    v79 = *(uint32_u *)&local_14e[14];
                    *(uint32_u *)(v75 + 20) = v78;
                    *(float_u *)(v75 + 24) = v67 + v26;
                    *(uint16_u *)(v75 + 28) = 0;
                    *(uint16_u *)(v75 + 30) = v79;
                    v17 = __clobbered_r9;
                    v12 = *(ptr_u *)&g_14957f170;
                }
            }
        continue_b92:
            v16 = ((struct s_142601a20_39 *)(((char *)((void *)v16)) + 32));
        } while (v16 != v12);
    }
    v80 = *(uint32_u *)&g_14ab43378;
    v81 = *(ptr_u *)&g_14ab43380;
    v82 = v80 << 4;
    if (v82 == 0) {
        v83 = 0;
    } else {
        v83 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v81)) + (uint64_t)(v83 >> 4) * 400 + (v83 & 0xf)))) break;
            v84 = v83 + 1;
            if (v82 == v84) {
                v83 = v82;
                break;
            }
            v83 = v84;
        }
    }
    v85 = (uint64_t)(v80 & 0xfffffff) * 400;
    v86 = (uint64_t)(v83 >> 4) * 400 + (v83 & 0xf) * 24;
    if (v86 == v85) {
        v87 = v80;
    } else {
        v88 = v86 + 16;
        v89 = v85 + 16;
        do {
            v90 = ((char *)(v81)) + v88;
            v91 = *(uint32_u *)(((char *)(v90)) + 16);
            v92 = ((struct s_1425fdc20_52 *)(*(ptr_u *)(((char *)(v90)) + 8)));
            r15 = (struct s_142601a20_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v90)) + 20));
            v93 = ((struct s_14016e410_0 *)(*(ptr_u *)(*(uint64_u *)&local_14e[62] + 8)));
            v94 = v93->f0x24_32;
            if (__builtin_expect(!!(v94 == v93->f0x20_32), 0)) {
                *(uint64_u *)&local_14e[6] = v89;
                v95 = (v94 < 2 ? 1 : v94 >> 1) + v94;
                *(uint64_u *)&local_14e[22] = v95;
                v96 = (void *)sub_144d9c140(8, v95 << 5);
                v97 = v93->f0x24_32;
                if (v97 != 0) {
                    memcpy(v96, ((void *)(v93->f0x28_64)), (uint64_t)v97 << 5);
                }
                v98 = v93->f0x28_64;
                if (v98 != 0) {
                    sub_144d9c130(v98);
                }
                v99 = *(uint64_u *)&local_14e[22];
                v93->f0x28_64 = (uint64_t)v96;
                v89 = *(uint64_u *)&local_14e[6];
                v93->f0x20_32 = v99;
                v100 = v93->f0x24_32;
            } else {
                v100 = v94;
                v96 = (void *)v93->f0x28_64;
            }
            v93->f0x24_32 = v100 + 1;
            v101 = ((uint64_t)(uint32_t)v100 << 5) + (uint64_t)v96;
            if (v96 != NULL) {
                *(uint128_u *)v101 = 0;
                *(uint16_u *)(v101 + 16) = 0xffff;
                v102 = (void *)(v101 + 30);
                *(uint16_u *)v102 = ((uint32_t)*(uint16_u *)v102 & 0xffff8000) + 1;
            }
            v103 = v92->f0x32_16;
            v104 = v92->f0x34_32;
            *(ptr_u *)v101 = v92;
            *(uint64_u *)(v101 + 8) = v92->f0x28_64;
            *(uint16_u *)(v101 + 16) = 0xffff;
            *(uint16_u *)(v101 + 18) = v103;
            *(uint32_u *)(v101 + 20) = v104;
            *(uint32_u *)(v101 + 24) = v91;
            *(uint16_u *)(v101 + 28) = 0;
            *(uint16_u *)(v101 + 30) = (((uint32_t)1 << ((uint32_t)(uint64_t)r15 & 0x1f)) | 0x1fe0) & 0x1fff;
            if (v83 == v82) {
                v105 = v82;
                goto continue_b122;
            }
            v105 = v83 + 1;
            for (;;) {
                v106 = v105 == v82;
                if (v105 >= v82) {
                    if (v106) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v81)) + (uint64_t)(v105 >> 4) * 400 + (v105 & 0xf)))) goto continue_b122;
                v105 = v105 + 1;
            }
            v105 = v82;
        continue_b122:
            v88 = (uint64_t)(v105 >> 4) * 400 + (v105 & 0xf) * 24 + 16;
            v83 = v105;
        } while (v88 != v89);
        v87 = *(uint32_u *)&g_14ab43378;
        v81 = *(ptr_u *)&g_14ab43380;
    }
    if (v87 == 0) {
        *(uint32_u *)&g_14ab4337c = 0;
        return;
    }
    v107 = (uint64_t)v87 * 400;
    v108 = 0;
    do {
        v109 = ((char *)(v81)) + v108;
        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
            *(uint8_t *)v109 = 128;
        }
        v110 = ((char *)(v109)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
            *(uint8_t *)v110 = 128;
        }
        v111 = ((char *)(v109)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
            *(uint8_t *)v111 = 128;
        }
        v112 = ((char *)(v109)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
            *(uint8_t *)v112 = 128;
        }
        v113 = ((char *)(v109)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
            *(uint8_t *)v113 = 128;
        }
        v114 = ((char *)(v109)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
            *(uint8_t *)v114 = 128;
        }
        v115 = ((char *)(v109)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
            *(uint8_t *)v115 = 128;
        }
        v116 = ((char *)(v109)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
            *(uint8_t *)v116 = 128;
        }
        v117 = ((char *)(v109)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
            *(uint8_t *)v117 = 128;
        }
        v118 = ((char *)(v109)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
            *(uint8_t *)v118 = 128;
        }
        v119 = ((char *)(v109)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
            *(uint8_t *)v119 = 128;
        }
        v120 = ((char *)(v109)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
            *(uint8_t *)v120 = 128;
        }
        v121 = ((char *)(v109)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
            *(uint8_t *)v121 = 128;
        }
        v122 = ((char *)(v109)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
            *(uint8_t *)v122 = 128;
        }
        v123 = ((char *)(v109)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
            *(uint8_t *)v123 = 128;
        }
        v124 = ((char *)(v109)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
            *(uint8_t *)v124 = 128;
        }
        v108 = v108 + 400;
    } while (v107 != v108);
    *(uint32_u *)&g_14ab4337c = 0;
    return;
}

void sub_142602550(struct s_142602550_0 *a1, uint64_t a2)
{
    uint8_t v1, v8, v10, v15, v19, v23, v25;
    uint64_t v2, v4, v26, v30, v33, v35, v36;
    uint32_t v3, v5, v6, v18, v20, v24, v29, v32, v34, v39;
    float v7;
    struct s_142602550_34 *v9;
    struct s_142602550_35 *v11;
    struct s_142602550_33 *v12;
    struct s_142602550_36 *v13;
    struct s_142602550_37 *v14;
    uint16_t v16, v17, v27, v38;
    struct s_142602550_38 *v21;
    void *v22, *v31, *v37;
    struct s_142602550_42 *v28;
    uint8_t local_f8[48];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint8_t *)&g_148d59c29 | *(uint8_t *)&g_148d59c28;
    v2 = a1->f0x10_64;
    *(ptr_u *)&local_f8[40] = a1;
    *(uint8_t *)&local_f8[3] = v1;
    v3 = *(uint32_u *)(((char *)(sub_140226790())) + 12);
    v4 = sub_144f2b4a0();
    v5 = *(uint32_u *)&g_14ab48f54;
    v6 = *(uint32_u *)&g_14ab48f50;
    v7 = *(float_u *)&g_14ab48ea8;
    *(uint64_u *)&local_f8[24] = v4;
    *(uint64_u *)&local_f8[32] = v2;
    if (v2 == 0) {
        v8 = 1;
    } else {
        v8 = (uint8_t)sub_1432b0b60();
    }
    *(uint8_t *)&local_f8[2] = *(uint8_t *)&g_148d59c29 | *(uint8_t *)&g_148d59c28;
    sub_144f2b0e0(&local_b8);
    v9 = ((struct s_142601a20_37 *)(*(ptr_u *)&g_14ab56e38));
    if (v9 == NULL) {
        *(uint32_u *)&local_f8[4] = 0;
    } else {
        *(uint32_u *)&local_f8[4] = (uint32_t)sub_14282f140(((struct s_140dd96f0_1 *)(v9->f0x28_64)), v9->f0x9c_32);
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_14957f170 == (uint64_t)&g_14940bff0), 0)) {
        return;
    }
    v10 = ~v8;
    *(uint64_u *)&local_f8[16] = (uint64_t)1 << ((uint8_t)v3 & 0x3f);
    v11 = (struct s_142602550_35 *)&g_14940bff0;
    v12 = (struct s_142602550_33 *)(uint64_t)v3;
    do {
        if (((v11->f0x10_64 >> 8) & a2) == 0) goto continue_b53;
        if ((v11->f0xc_8 & 1) == 0) {
            v13 = NULL;
        } else {
            v13 = (struct s_142602550_36 *)v11->f0x0_64;
        }
        v14 = (struct s_142602550_37 *)v13->f0x28_64;
        v15 = v13->f0x90_8;
        if (*(uint8_t *)&g_148d59c28 != 0 || (*(uint8_t *)&g_148d59c29 & 1) != 0) {
            if ((int8_t)v15 > -1) goto continue_b53;
            v12 = (struct s_142602550_33 *)(((uint64_t)v12 & 0xffffffffffffff00) | v14->f0x138_8);
            v16 = 0;
        } else {
            if (v15 < 5) goto continue_b53;
            v17 = v13->f0x96_16;
            if (v15 != 255) {
                v18 = (uint32_t)v17 & 0xf;
                if (v18 != 0 && v18 != 5) goto continue_b53;
            }
            if ((uint16_t)((uint32_t)v17 & 0x70) == 48) goto continue_b53;
            v19 = v14->f0x138_8;
            v12 = (struct s_142602550_33 *)(((uint64_t)v12 & 0xffffffffffffff00) | v19);
            if ((v11->f0x1d_8 & 0x10) != 0) {
                v20 = v13->f0xb4_32;
                if ((v10 & ((int32_t)v20 < 0)) != 0) goto continue_b53;
                v16 = (v20 >> 22) & 0x200;
            } else {
                v16 = 0;
            }
            if (v19 == 2 || v19 == 23) goto continue_b53;
            if ((uint8_t)sub_143282520(v13, v11->f0x8_32) != 0) goto continue_b53;
        }
        if ((uint8_t)(uint64_t)v12 != 2) {
            if ((uint8_t)(uint64_t)v12 != 23) goto L_b29;
            v21 = (struct s_142602550_38 *)sub_1453c0100(v13->f0x9c_32);
            if (v21 == NULL) goto continue_b53;
            v12 = (struct s_142602550_33 *)v21->f0x18_64;
            v22 = (void *)v12->f0x250_64;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v22, 1))(v22)   != 0) goto continue_b53;
            if (*(uint32_u *)(((char *)((void *)v12)) + (int64_t)*(int32_u *)(*(uint64_u *)&g_14ab6c900 + 12) * 48 + 484) < 2) goto continue_b53;
        }
        if (*(uint8_t *)(sub_143282510() + 88) != 1) goto continue_b53;
    L_b29:
        v23 = *(uint8_t *)&local_f8[2] & 1;
        *(uint16_u *)local_f8 = 1;
        if (__builtin_expect(!!(v23 != 0), 1)) {
            VCALL(v14, 12)(v14, v13, *(uint64_u *)&local_f8[32], local_f8);
        }
        v24 = v11->f0x8_32;
        v25 = v13->f0x30_8;
        if ((*(uint8_t *)&local_f8[3] & 1) == 0) {
            v26 = sub_144e72170(v13, v14, ((struct s_14006a130_0 *)(*(uint64_u *)&local_f8[24])), __noarg, v5, v6, !f32_lessgreater(v7, 0.0f) & !f32_unordered(v7, 0.0f), (uint8_t)*(uint32_u *)&local_f8[4]);
            if ((int32_t)v26 >= 0) {
                *(uint16_u *)local_f8 = ((uint32_t)*(uint16_u *)local_f8 & 0xffffffe0) | (((uint32_t)1 << ((uint8_t)v26 & 0x1f)) & 0x1f);
            }
            if (v25 != 3) {
                if (v25 != 2) goto L_b48;
                local_c8 = local_b8;
                if ((uint8_t)sub_145563de0(v13, &local_c8) == 0) goto L_b48;
                v12 = (struct s_142602550_33 *)(uint64_t)v25;
                goto continue_b53;
            }
        } else if (v25 != 3) goto L_b48;
        if ((*(uint64_u *)&local_f8[16] & (v11->f0x10_64 >> 8)) == 0) {
            v14->f0xac9_8 = v14->f0xac9_8 & 0xef;
        }
    L_b48:
        v27 = *(uint16_u *)local_f8;
        v28 = ((struct s_14016e410_0 *)(*(ptr_u *)(*(uint64_u *)&local_f8[40] + 8)));
        v29 = v28->f0x24_32;
        if (__builtin_expect(!!(v29 == v28->f0x20_32), 0)) {
            v30 = (v29 < 2 ? 1 : v29 >> 1) + v29;
            *(uint64_u *)&local_f8[8] = v30;
            v31 = (void *)sub_144d9c140(8, v30 << 5);
            v32 = v28->f0x24_32;
            if (v32 != 0) {
                memcpy(v31, ((void *)(v28->f0x28_64)), (uint64_t)v32 << 5);
            }
            v33 = v28->f0x28_64;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            v34 = *(uint64_u *)&local_f8[8];
            v28->f0x28_64 = (uint64_t)v31;
            v28->f0x20_32 = v34;
            v35 = v28->f0x24_32;
        } else {
            v35 = v29;
            v31 = (void *)v28->f0x28_64;
        }
        v28->f0x24_32 = v35 + 1;
        v36 = ((uint64_t)(uint32_t)v35 << 5) + (uint64_t)v31;
        if (v31 != NULL) {
            *(uint128_u *)v36 = 0;
            *(uint16_u *)(v36 + 16) = 0xffff;
            v37 = (void *)(v36 + 30);
            *(uint16_u *)v37 = ((uint32_t)*(uint16_u *)v37 & 0xffff8000) + 1;
        }
        v38 = v13->f0x32_16;
        v39 = v13->f0x34_32;
        *(ptr_u *)v36 = v13;
        *(uint64_u *)(v36 + 8) = v13->f0x28_64;
        *(uint16_u *)(v36 + 16) = 0xffff;
        *(uint16_u *)(v36 + 18) = v38;
        *(uint32_u *)(v36 + 20) = v39;
        *(uint32_u *)(v36 + 24) = v24;
        *(uint16_u *)(v36 + 28) = v16;
        *(uint16_u *)(v36 + 30) = v27;
        v12 = (struct s_142602550_33 *)(uint64_t)v27;
    continue_b53:
        v11 = ((struct s_142602550_35 *)(((char *)((void *)v11)) + 32));
    } while ((uint64_t)v11 != *(uint64_u *)&g_14957f170);
    return;
}

void sub_1426029f0(struct s_1426029f0_0 *a1, uint64_t a2)
{
    struct s_1426029f0_32 *v1;
    uint64_t v2, v9, v30, v32, v44, v53, v54, v62, v63, v64, v73, v74, v76, v77, v83, v86, v88, v89, v95,
        v96;
    uint8_t v3, v17, v21, v23;
    struct s_1426029f0_34 *v4;
    uint32_t v5, v6, v8, v27, v28, v29, v33, v35, v36, v39, v41, v42, v43, v49, v51, v52, v58, v59, v61,
        v67, v68, v70, v71, v72, v75, v79, v82, v85, v87, v92, v93;
    float v7, v22, v56;
    struct s_1426029f0_36 *v10;
    struct s_1426029f0_37 *v11;
    void *v12, *v20, *v31, *v37, *v40, *v45, *v46, *v60, *v65, *v69, *v78, *v84, *v90, *v97, *v98, *v99,
        *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112;
    struct s_1426029f0_35 *v13;
    struct s_1426029f0_38 *v14;
    struct s_1426029f0_39 *v15;
    struct s_1426029f0_40 *v16;
    bool v18, v94;
    struct s_1426029f0_41 *v19;
    struct s_1426029f0_45 *v24;
    struct s_1426029f0_46 *v25;
    struct s_1426029f0_47 *v26;
    uint128_t v34, v38;
    int32_t v47, v48;
    uint16_t v50, v55, v57, v66, v91;
    struct s_1426029f0_51 *v80;
    struct s_1426029f0_52 *v81;
    uint8_t local_12a[50];
    uint64_t local_f8;
    uint8_t local_f0[17];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_1426029f0_32 *)sub_140226790();
    v2 = a1->f0x10_64;
    v3 = v1->f0xc_32;
    *(ptr_u *)&local_12a[34] = a1;
    *(uint64_u *)&local_12a[18] = v2;
    *(uint64_u *)&local_12a[26] = sub_144f2b4a0();
    v4 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    v5 = *(uint32_u *)&g_14ab48f54;
    v6 = *(uint32_u *)&g_14ab48f50;
    v7 = *(float_u *)&g_14ab48ea8;
    v8 = *(uint32_u *)(*(uint64_u *)&g_14a02cf00 + 12);
    v9 = sub_144fd1a30(v4->f0x8_32, ((struct class_1461e0498 *)(v4->f0x248_64)));
    v10 = ((struct s_142601a20_37 *)(*(ptr_u *)&g_14ab56e38));
    if (v10 == NULL) {
        *(uint32_u *)&local_12a[6] = 0;
    } else {
        *(uint32_u *)&local_12a[6] = (uint32_t)sub_14282f140(((struct s_140dd96f0_1 *)(v10->f0x28_64)), v10->f0x9c_32);
    }
    v11 = (struct s_1426029f0_37 *)sub_143285820();
    if (v11 == NULL) {
        *(uint32_u *)&local_12a[2] = 0;
    } else {
        *(uint32_u *)&local_12a[2] = ((uint64_t)v11 & 0xffffffffffffff00) | v11->f0xe8_8;
    }
    sub_144f2b0e0(&local_c8);
    if (*(uint32_u *)&g_14ab43388 * 1392 <= 99) {
        sub_141f8fe00(((struct s_140005570_0 *)(&g_14ab43388)), 1024);
    }
    v12 = *(ptr_u *)&g_14957f170;
    if (__builtin_expect(!!((void *)v12 == &g_14940bff0), 0)) {
        v13 = (struct s_1426029f0_35 *)(uint64_t)v8;
    } else {
        *(uint64_u *)&local_12a[42] = (uint64_t)1 << ((uint8_t)v8 & 0x3f);
        *(uint64_u *)&local_12a[10] = (uint64_t)1 << (v3 & 0x3f);
        v14 = (struct s_1426029f0_38 *)&g_14940bff0;
        v13 = (struct s_1426029f0_35 *)(uint64_t)v8;
        do {
            if (((v14->f0x10_64 >> 8) & a2) == 0) goto continue_b16;
            if ((v14->f0xc_8 & 1) == 0) {
                v15 = NULL;
            } else {
                v15 = (struct s_1426029f0_39 *)v14->f0x0_64;
            }
            v16 = (struct s_1426029f0_40 *)v15->f0x28_64;
            local_f8 = (uint64_t)v16;
            if (__builtin_expect(!!(v15->f0x90_8 > 4), 1)) {
                v17 = v16->f0x138_8;
                v18 = v17 == 2;
                if (!v18) {
                    if (v17 != 23) goto L_b24;
                    v19 = (struct s_1426029f0_41 *)sub_1453c0100(v15->f0x9c_32);
                    if (v19 == NULL) goto L_b15;
                    v13 = (struct s_1426029f0_35 *)v19->f0x18_64;
                    v20 = (void *)v13->f0x250_64;
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v20, 1))(v20)   != 0 || *(uint32_u *)(((char *)((void *)v13)) + (int64_t)*(int32_u *)(*(uint64_u *)&g_14ab6c900 + 12) * 48 + 484) < 2) goto L_b15;
                }
                if (*(uint8_t *)(sub_1432857f0(*(uint8_t *)(*(uint64_u *)&g_148fdc570 + 28)) + 88) != 1) goto L_b15;
            L_b24:
                v21 = v15->f0x30_8;
                if (v21 == 2) {
                    local_d8 = local_c8;
                    if ((uint8_t)sub_145563de0(v15, &local_d8) != 0) goto L_b15;
                }
                v22 = v14->f0x8_f32;
                *(uint16_u *)local_12a = 1;
                VCALL(v16, 12)(v16, v15, *(uint64_u *)&local_12a[18], local_12a);
                if (v15->f0x30_8 != 4) {
                    v23 = 0;
                } else {
                    v24 = (struct s_1426029f0_45 *)sub_1450ed6c0(v15->f0x9c_32);
                    if (v24 == NULL) {
                        v23 = 0;
                    } else {
                        v25 = (struct s_1426029f0_46 *)v24->f0x10_64;
                        if (v25 == NULL) {
                            v23 = 0;
                        } else if (v25->f0x30_8 != 2) {
                            v23 = 0;
                        } else {
                            v26 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe7d0));
                            v27 = (uint32_t)(((uint64_t)v25 - v26->f0x0_64) / v26->f0x8_32) << 2;
                            v23 = ((*(uint32_u *)(*(uint64_u *)&g_14ab75fd0 + ((uint64_t)(v27 >> 5) << 2)) >> ((uint8_t)v27 & 0x1f)) & 2) >> 1;
                        }
                    }
                }
                if ((((v21 == 2) | v23) & (uint8_t)v9) == 1 && (*(uint64_u *)&local_12a[42] & (v14->f0x10_64 >> 8)) != 0) {
                    sub_144fd18b0(4, v15, v22);
                }
                v16->f0x129_8 = v16->f0x129_8 & 0xf7;
                if ((int16_t)v16->f0x14_16 < 0) {
                    v28 = *(uint32_u *)&g_14ab43388;
                    if (__builtin_expect(!!(v28 != 0), 1)) {
                        v29 = v28 - 1;
                        v30 = (((uint64_t)v16 >> 33) ^ (uint64_t)v16) * 0xff51afd7ed558ccd;
                        v32 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53;
                        v31 = *(ptr_u *)&g_14ab43390;
                        v33 = (v32 >> 33) ^ v32;
                        v34 = (uint8_t)v33 & 0x7f;
                        v35 = v33 >> 7;
                        for (;;) {
                            v36 = v35 & v29;
                            v37 = ((char *)(v31)) + (uint64_t)v36 * 400;
                            v38 = *(uint128_t *)v37;
                            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v39 != 0) {
                                v40 = ((char *)(v37)) + 16;
                                v41 = (uint16_t)v39;
                                do {
                                    v42 = ctz32(v41);
                                    if (*(uint64_u *)(((char *)(v40)) + (uint64_t)v42 * 24) != (uint64_t)v16) goto continue_142602ed5;
                                    v43 = (v36 << 4) | v42;
                                    if (v43 == -1) goto break_b62;
                                    v44 = (uint64_t)v31 + (uint64_t)(v43 >> 4) * 400 + (uint64_t)(v42 & 0xf) * 24;
                                    v45 = (void *)(v44 + 32);
                                    *(float_u *)v45 = f32_min_x86(*(float_u *)v45, v22);
                                    v46 = (void *)(v44 + 36);
                                    v47 = *(uint32_u *)v46;
                                    v48 = ctz32((uint32_t)*(uint16_u *)local_12a & 0x1f);
                                    *(uint32_u *)v46 = v47 < v48 ? v47 : v48;
                                    goto L_b15;
                                continue_142602ed5:
                                    v49 = (v41 - 1) & v41;
                                    v41 = v49;
                                } while (v41 != 0);
                            }
                            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                            v35 = v36 + 1;
                        }
                    }
                break_b62:
                    v50 = *(uint16_u *)local_12a;
                    sub_1455af9c0(((struct s_140005570_0 *)(&g_14ab43388)), ((struct s_1400155c0_1 *)(local_f0)), &local_f8);
                    if (*(uint8_t *)&local_f0[16] != 1) {
                        v13 = (struct s_1426029f0_35 *)(uint64_t)v50;
                    } else {
                        v51 = *(uint32_u *)&local_f0[12];
                        v52 = (uint32_t)v50 & 0x1f;
                        v53 = (uint64_t)(v51 >> 4) * 400 + *(uint64_u *)local_f0 + (uint64_t)(v51 & 0xf) * 24;
                        *(ptr_u *)(v53 + 16) = v16;
                        *(ptr_u *)(v53 + 24) = v15;
                        *(float_u *)(v53 + 32) = v22;
                        *(uint32_u *)(v53 + 36) = ctz32(v52);
                        v13 = (struct s_1426029f0_35 *)(uint64_t)v52;
                    }
                } else {
                    if ((*(uint64_u *)&local_12a[10] & (v14->f0x10_64 >> 8)) != 0 && !v18 && v17 != 23) {
                        v54 = sub_144e72170(v15, v16, ((struct s_14006a130_0 *)(*(uint64_u *)&local_12a[26])), __noarg, v5, v6, !f32_lessgreater(v7, 0.0f) & !f32_unordered(v7, 0.0f), (uint8_t)*(uint32_u *)&local_12a[6]);
                        v55 = *(uint16_u *)local_12a;
                        if ((int32_t)v54 >= (int32_t)ctz32((uint32_t)v55 & 0x1f)) {
                            if (*(uint8_t *)&local_12a[2] == 0 || (((~(uint32_t)v55 & 0x1fe0) == 0) | !((v55 >> 13) & 1)) != 0) goto L_b15;
                        }
                    }
                    if (v21 == 3 && (*(uint64_u *)&local_12a[10] & (v14->f0x10_64 >> 8)) == 0) {
                        v16->f0xac9_8 = v16->f0xac9_8 & 0xef;
                    }
                    if (v15->f0x30_8 != 12 || (int8_t)v16->f0x125_8 > -1 || (v16->f0x12c_8 & 1) == 0) {
                        v56 = 0.0f;
                    } else {
                        v56 = *(float_u *)(*(uint64_u *)&local_12a[26] + 228);
                    }
                    v57 = *(uint16_u *)local_12a;
                    v13 = ((struct s_1426029f0_35 *)(*(ptr_u *)(*(uint64_u *)&local_12a[34] + 8)));
                    v58 = v13->f0x24_32;
                    if (__builtin_expect(!!(v58 == v13->f0x20_32), 0)) {
                        v59 = (v58 < 2 ? 1 : v58 >> 1) + v58;
                        v60 = (void *)sub_144d9c140(8, (uint64_t)v59 << 5);
                        v61 = v13->f0x24_32;
                        if (v61 != 0) {
                            memcpy(v60, ((void *)(v13->f0x28_64)), (uint64_t)v61 << 5);
                        }
                        v62 = v13->f0x28_64;
                        if (v62 != 0) {
                            sub_144d9c130(v62);
                        }
                        v13->f0x28_64 = (uint64_t)v60;
                        v13->f0x20_32 = v59;
                        v63 = v13->f0x24_32;
                    } else {
                        v63 = v58;
                        v60 = (void *)v13->f0x28_64;
                    }
                    v13->f0x24_32 = v63 + 1;
                    v64 = ((uint64_t)(uint32_t)v63 << 5) + (uint64_t)v60;
                    if (v60 != NULL) {
                        *(uint128_u *)v64 = 0;
                        *(uint16_u *)(v64 + 16) = 0xffff;
                        v65 = (void *)(v64 + 30);
                        *(uint16_u *)v65 = ((uint32_t)*(uint16_u *)v65 & 0xffff8000) + 1;
                    }
                    v66 = v15->f0x32_16;
                    v67 = v15->f0x34_32;
                    *(ptr_u *)v64 = v15;
                    *(uint64_u *)(v64 + 8) = v15->f0x28_64;
                    *(uint16_u *)(v64 + 16) = 0xffff;
                    *(uint16_u *)(v64 + 18) = v66;
                    *(uint32_u *)(v64 + 20) = v67;
                    *(float_u *)(v64 + 24) = v56 + v22;
                    *(uint16_u *)(v64 + 28) = 0;
                    *(uint16_u *)(v64 + 30) = v57;
                }
            }
        L_b15:
            v12 = *(ptr_u *)&g_14957f170;
        continue_b16:
            v14 = ((struct s_142601a20_39 *)(((char *)((void *)v14)) + 32));
        } while (v14 != v12);
    }
    v68 = *(uint32_u *)&g_14ab43388;
    v69 = *(ptr_u *)&g_14ab43390;
    v70 = v68 << 4;
    if (v70 == 0) {
        v71 = 0;
    } else {
        v71 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v69)) + (uint64_t)(v71 >> 4) * 400 + (v71 & 0xf)))) break;
            v72 = v71 + 1;
            if (v70 == v72) {
                v71 = v70;
                break;
            }
            v71 = v72;
        }
    }
    v73 = (uint64_t)(v68 & 0xfffffff) * 400;
    v74 = (uint64_t)(v71 >> 4) * 400 + (v71 & 0xf) * 24;
    if (v74 == v73) {
        v75 = v68;
    } else {
        v76 = v74 + 16;
        v77 = v73 + 16;
        do {
            v78 = ((char *)(v69)) + v76;
            v79 = *(uint32_u *)(((char *)(v78)) + 16);
            v80 = ((struct s_1425fdc20_52 *)(*(ptr_u *)(((char *)(v78)) + 8)));
            v13 = (struct s_1426029f0_35 *)(((uint64_t)v13 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v78)) + 20));
            v81 = ((struct s_14016e410_0 *)(*(ptr_u *)(*(uint64_u *)&local_12a[34] + 8)));
            v82 = v81->f0x24_32;
            if (__builtin_expect(!!(v82 == v81->f0x20_32), 0)) {
                *(uint64_u *)&local_12a[18] = v77;
                v83 = (v82 < 2 ? 1 : v82 >> 1) + v82;
                *(uint64_u *)&local_12a[10] = v83;
                v84 = (void *)sub_144d9c140(8, v83 << 5);
                v85 = v81->f0x24_32;
                if (v85 != 0) {
                    memcpy(v84, ((void *)(v81->f0x28_64)), (uint64_t)v85 << 5);
                }
                v86 = v81->f0x28_64;
                if (v86 != 0) {
                    sub_144d9c130(v86);
                }
                v87 = *(uint64_u *)&local_12a[10];
                v81->f0x28_64 = (uint64_t)v84;
                v77 = *(uint64_u *)&local_12a[18];
                v81->f0x20_32 = v87;
                v88 = v81->f0x24_32;
            } else {
                v88 = v82;
                v84 = (void *)v81->f0x28_64;
            }
            v81->f0x24_32 = v88 + 1;
            v89 = ((uint64_t)(uint32_t)v88 << 5) + (uint64_t)v84;
            if (v84 != NULL) {
                *(uint128_u *)v89 = 0;
                *(uint16_u *)(v89 + 16) = 0xffff;
                v90 = (void *)(v89 + 30);
                *(uint16_u *)v90 = ((uint32_t)*(uint16_u *)v90 & 0xffff8000) + 1;
            }
            v91 = v80->f0x32_16;
            v92 = v80->f0x34_32;
            *(ptr_u *)v89 = v80;
            *(uint64_u *)(v89 + 8) = v80->f0x28_64;
            *(uint16_u *)(v89 + 16) = 0xffff;
            *(uint16_u *)(v89 + 18) = v91;
            *(uint32_u *)(v89 + 20) = v92;
            *(uint32_u *)(v89 + 24) = v79;
            *(uint16_u *)(v89 + 28) = 0;
            *(uint16_u *)(v89 + 30) = (((uint32_t)1 << ((uint32_t)(uint64_t)v13 & 0x1f)) | 0x1fe0) & 0x1fff;
            if (v71 == v70) {
                v93 = v70;
                goto continue_b92;
            }
            v93 = v71 + 1;
            for (;;) {
                v94 = v93 == v70;
                if (v93 >= v70) {
                    if (v94) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v69)) + (uint64_t)(v93 >> 4) * 400 + (v93 & 0xf)))) goto continue_b92;
                v93 = v93 + 1;
            }
            v93 = v70;
        continue_b92:
            v76 = (uint64_t)(v93 >> 4) * 400 + (v93 & 0xf) * 24 + 16;
            v71 = v93;
        } while (v76 != v77);
        v75 = *(uint32_u *)&g_14ab43388;
        v69 = *(ptr_u *)&g_14ab43390;
    }
    if (v75 == 0) {
        *(uint32_u *)&g_14ab4338c = 0;
        return;
    }
    v95 = (uint64_t)v75 * 400;
    v96 = 0;
    do {
        v97 = ((char *)(v69)) + v96;
        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
            *(uint8_t *)v97 = 128;
        }
        v98 = ((char *)(v97)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
            *(uint8_t *)v98 = 128;
        }
        v99 = ((char *)(v97)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
            *(uint8_t *)v99 = 128;
        }
        v100 = ((char *)(v97)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
            *(uint8_t *)v100 = 128;
        }
        v101 = ((char *)(v97)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
            *(uint8_t *)v101 = 128;
        }
        v102 = ((char *)(v97)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
            *(uint8_t *)v102 = 128;
        }
        v103 = ((char *)(v97)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
            *(uint8_t *)v103 = 128;
        }
        v104 = ((char *)(v97)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
            *(uint8_t *)v104 = 128;
        }
        v105 = ((char *)(v97)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
            *(uint8_t *)v105 = 128;
        }
        v106 = ((char *)(v97)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
            *(uint8_t *)v106 = 128;
        }
        v107 = ((char *)(v97)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
            *(uint8_t *)v107 = 128;
        }
        v108 = ((char *)(v97)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
            *(uint8_t *)v108 = 128;
        }
        v109 = ((char *)(v97)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
            *(uint8_t *)v109 = 128;
        }
        v110 = ((char *)(v97)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
            *(uint8_t *)v110 = 128;
        }
        v111 = ((char *)(v97)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
            *(uint8_t *)v111 = 128;
        }
        v112 = ((char *)(v97)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
            *(uint8_t *)v112 = 128;
        }
        v96 = v96 + 400;
    } while (v95 != v96);
    *(uint32_u *)&g_14ab4338c = 0;
    return;
}

int8_t sub_142603380(void)
{
    return *(uint8_t *)&g_14765f668;
}

void sub_142603390(void)
{
    sub_1403dd460(*(uint32_u *)&g_14ab433b4); return;
}

void sub_1426033a0(void)
{
    sub_1403dd460(*(uint32_u *)&g_14ab433b8); return;
}

void sub_1426033b0(void)
{
    sub_1403dd460(*(uint32_u *)&g_14ab433c0); return;
}

void sub_1426033c0(void)
{
    sub_1403dd460(*(uint32_u *)&g_14ab433d4); return;
}

void sub_1426033d0(void *a1, int32_t a2)
{
    void *v1, *v2, *v3, *v4;
    v256_t v5;
    uint8_t local_38[32];

    v1 = ((char *)(a1)) + ((int64_t)a2 << 5);
    if (a2 == 0) {
        v2 = a1;
        sub_1450387a0(a1, v2, (int64_t)((uint64_t)v2 - (uint64_t)a1) >> 5, ((uint64_t)(sub_142603480)));
        sub_1450387a0(v2, v1, (int64_t)((uint64_t)v1 - (uint64_t)v2) >> 5, ((uint64_t)(sub_142603480))); return;
    }
    v3 = a1;
    v2 = v1;
    do {
        if ((*(uint8_t *)(((char *)(v3)) + 23) & 4) == 0) goto continue_b3;
        for (;;) {
            v4 = ((char *)(v2)) - 32;
            if (v4 == v3) {
                v2 = v3;
                sub_1450387a0(a1, v2, (int64_t)((uint64_t)v2 - (uint64_t)a1) >> 5, ((uint64_t)(sub_142603480)));
                sub_1450387a0(v2, v1, (int64_t)((uint64_t)v1 - (uint64_t)v2) >> 5, ((uint64_t)(sub_142603480))); return;
            }
            if ((*(uint8_t *)(((char *)(v2)) - 9) & 4) != 0) {
                v2 = v4;
            } else {
                break;
            }
        }
        v5 = *(v256_u *)v3;
        *(v256_u *)local_38 = v5;
        *(v256_u *)v4 = v5;
        *(v256_u *)v3 = *(v256_u *)v4;
        v2 = v4;
    continue_b3:
        v3 = ((char *)(v3)) + 32;
    } while (v3 != v2);
    sub_1450387a0(a1, v2, (int64_t)((uint64_t)v2 - (uint64_t)a1) >> 5, ((uint64_t)(sub_142603480)));
    sub_1450387a0(v2, v1, (int64_t)((uint64_t)v1 - (uint64_t)v2) >> 5, ((uint64_t)(sub_142603480))); return;
}

int8_t sub_142603480(void *a1, void *a2)
{
    return *(uint64_u *)a1 < *(uint64_u *)a2;
}

void sub_142603490(void)
{
    sub_140187f40(*(uint32_u *)&g_14ab433b4); return;
}

void sub_1426034a0(void)
{
    sub_140187f40(*(uint32_u *)&g_14ab433b8); return;
}

void sub_1426034b0(void)
{
    sub_140187f40(*(uint32_u *)&g_14ab433c0); return;
}

void sub_1426034c0(void)
{
    sub_140187f40(*(uint32_u *)&g_14ab433d4); return;
}

void sub_1426034d0(void)
{
    *(uint32_u *)&g_1499f6fd4 = 0;
    *(uint32_u *)&g_1499f6ffc = 0;
    *(uint32_u *)&g_1499f7024 = 0;
    *(uint32_u *)&g_1499f704c = 0;
    *(uint32_u *)&g_1499f7074 = 0;
    *(uint32_u *)&g_1499f709c = 0;
    *(uint32_u *)&g_1499f70c4 = 0;
    *(uint32_u *)&g_1499f70ec = 0;
    *(uint32_u *)&g_1499f7114 = 0;
    *(uint32_u *)&g_1499f713c = 0;
    *(uint32_u *)&g_1499f7164 = 0;
    *(uint32_u *)&g_1499f718c = 0;
    *(uint32_u *)&g_1499f71b4 = 0;
    *(uint32_u *)&g_1499f71dc = 0;
    (void)(atomic_xchg32((uint64_t)&g_1499f7204, 0));
    return;
}

void sub_1426035b0(void)
{
    uint64_t rbx;
    int32_t v1, v7, v8, v9, v10, v14, v17, v18, v20, v21, v22, v23, v24;
    void *v2, *v6, *v11, *v16;
    struct s_1426035b0_32 *v3;
    uint64_t v4, v5, v15, v19;
    struct s_1426035b0_33 *v12;
    struct s_1426035b0_34 *v13;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = rbx;
    sub_144da3570(((struct class_14670d520 *)(&local_50)));
    if ((uint8_t)sub_144da3550(local_48) != 0) {
        v1 = *(uint32_u *)&g_1498d79fc;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_1498d7a00;
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1498f1478));
            v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
            v5 = 0;
            do {
                v6 = ((char *)(v2)) + v5;
                v7 = *(uint32_u *)v6;
                if (v7 == 0x1ffff) goto continue_b4;
                v8 = v7 & 0x1ffff;
                v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
                if ((v7 ^ v9) > 0x1ffff) goto continue_b4;
                v10 = v3->f0x30_32;
                if ((v9 & v10) != v10) goto continue_b4;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) goto continue_b4;
                v12 = (struct s_1426035b0_33 *)sub_144f8cb60(*(uint32_u *)(((char *)(v11)) + v8 * v3->f0x8_32 + 4));
                if (v12 != NULL) {
                    v12->f0xc8_f32 = f32_max_x86(*(float_u *)(((char *)(v6)) + 12), *(float_u *)(((char *)(v6)) + 16));
                }
            continue_b4:
                v5 = v5 + 20;
            } while (v4 != v5);
        }
    }
    v13 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abbe8c8));
    v14 = v13->f0xc_32;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v16 = (void *)v13->f0x28_64;
        v17 = v13->f0x30_32;
        v15 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v16)) + ((uint64_t)((uint32_t)v15 & 0x1ffff) << 2)) & v17) == 0) break;
            v18 = (uint32_t)v15 + 1;
            if (v14 == v18) {
                return;
            }
            v15 = v18;
        }
    }
    if ((uint32_t)v15 == v14) {
        return;
    }
    for (;;) {
        v19 = v13->f0x0_64 + v13->f0x8_32 * (uint32_t)v15;
        if (*(int16_u *)(v19 + 198) >= 0) {
            sub_144da3570(((struct class_14670d520 *)(&local_50)));
            if ((uint8_t)sub_144da3550(local_48) == 0) {
                if ((uint8_t)sub_143d44de0(*(uint32_u *)(v19 + 156)) == 0) goto L_b23;
            }
        }
        local_50 = 0x100000001;
        local_48 = v19;
        sub_140096520(((struct s_140096520_0 *)(&g_1499f7020)), ((uint64_t)(&local_48)), ((uint64_t)(&local_40)), ((struct s_14002cd70_36 *)(&g_1499f7030)));
    L_b23:
        v20 = v13->f0xc_32;
        v21 = v15 + 1;
        v22 = v20 > v21 ? v20 : v21;
        v23 = v22 - 1;
        for (;;) {
            if (v23 == (uint32_t)v15) {
                v15 = v22;
                break;
            }
            v24 = (uint32_t)v15 + 1;
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v24 & 0x1ffff) << 2)) & v13->f0x30_32) == 0) {
                v15 = v24;
                break;
            }
            v15 = v24;
        }
        if ((uint32_t)v15 == v14) {
            return;
        }
    }
}

void sub_142603790(uint64_t a1, uint128_t a2)
{
    uint128_t ymm1h;
    struct s_144faf600_0 *v1;
    v256_t v2, v6, v7;
    uint128_t v3, v4;
    uint64_t v5;

    v1 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14765b208));
    if (v1 != NULL) {
        sub_144faf600(v1);
        *(uint64_u *)&g_14765b208 = 0;
        a2 = __clobbered_xmm1;
        ymm1h = __clobbered_ymm1h;
    }
    v2 = concat256_128(ymm1h, a2);
    *(uint32_u *)&g_14765d610 = 0;
    v3 = u128(0x300000002, 0x100000000);
    v4 = u128(0x700000006, 0x500000004);
    v5 = 0;
    do {
        v6 = concat256_128(v4, v3);
        v7 = v_add32x8(v6, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_u *)(g_14765d614 + (v5 << 2)) = v_sub32x8(v6, v_eq32x8(v2, v2));
        v3 = trunc128_256(v7);
        v4 = extract128_256(v7, 128);
        v5 = v5 + 8;
    } while (v5 != 256);
    ((void (*)(FD_ANYARGS))sub_1425c9150)(16); return;
}

int8_t class_14655d240::vf3(struct s_1403871b0_33 *a2)
{
    struct s_142603800_32 *v1;
    uint8_t v2;

    v1 = (struct s_142603800_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x84_f32 > a2->f0x84_f32;
    } else {
        v2 = 1;
    }
    return v2;
}

int32_t sub_142603830(struct s_142603830_0 *a1, uint64_t a2)
{
    a1->f0x8_64 = a2;
    return 0;
}

void sub_142603840(void)
{
    void *v1, *v2;
    struct s_142603840_32 *v3;

    if (*(uint64_u *)&g_14765ed18 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14765ed20;
    VCALL(v1, 1)(v1);
    v2 = *(ptr_u *)&g_14765ed20;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = ((struct s_140145b90_0 *)(*(ptr_u *)&g_14765ed18));
    *(uint64_u *)&g_14765ed20 = 0;
    if (v3 != NULL) {
        sub_1425c8ee0(((void *)(v3->f0x0_64)), v3->f0xa_16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
    }
    *(uint64_u *)&g_14765ed18 = 0;
    return;
}

struct s_1426038c0_16 *sub_1426038c0(uint8_t a1)
{
    struct s_1426038c0_16 *v1;

    v1 = ((struct s_140229c60_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v1->f0xa00_8 = a1;
    return v1;
}

void sub_1426038e0(struct s_1426038e0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v30, v47, v48, v52;
    void *v2, *v9, *v12, *v25, *v41, *v42, *v44, *v45, *v46, *v50, *v54;
    uint64_t v5, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v49, v53;
    uint8_t v7;
    uint128_t v10, v51;

    for (;;) {
        v1 = *(uint32_u *)&g_14909ebe0;
        v2 = *(ptr_u *)&g_14909ebe8;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint64_u *)a2;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = ((uint32_t)v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(((char *)(v12)) + (uint64_t)v14 * 24) != v5) goto continue_142603984;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142603984:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = *(uint32_u *)&g_14909ebe4;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                *(uint32_u *)&g_14909ebe4 = *(uint32_u *)&g_14909ebe4 + 1;
                v24 = (v8 << 4) | v23;
                v25 = *(ptr_u *)&g_14909ebe8;
                v26 = *(uint32_u *)&g_14909ebe0 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a1->f0x0_64 = (uint64_t)v25;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                v29 = (uint64_t)(v27 >> 4) * 400 + (uint64_t)v25 + (uint64_t)(v27 & 0xf) * 24;
                *(uint64_u *)(v29 + 16) = *(uint64_u *)a2;
                *(uint64_u *)(v29 + 24) = 0;
                *(uint32_u *)(v29 + 32) = 0x41a00000;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 >> 4) * 400;
        v38 = sub_144d9c140(16, v37);
        *(uint64_u *)&g_14909ebe8 = v38;
        *(uint32_u *)&g_14909ebe0 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v38 + v39))) + 8) = 0x8080808080808080;
            v39 = v39 + 400;
        } while (v37 != v39);
        if (v4 != 0) {
            v40 = (uint64_t)v4 * 400 + (uint64_t)v2;
            v41 = v2;
            do {
                v42 = ((char *)(v41)) + 16;
                v43 = 0;
                do {
                    v44 = ((char *)(v41)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b20;
                    v45 = *(ptr_u *)&g_14909ebe8;
                    v46 = ((char *)(v42)) + v43 * 24;
                    v47 = *(uint64_u *)v46;
                    v48 = *(uint32_u *)&g_14909ebe0 - 1;
                    v49 = (v47 >> 7) & v48;
                    for (;;) {
                        v50 = ((char *)(v45)) + v49 * 400;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v49 = ((uint32_t)v49 + 1) & v48;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(((char *)(v50)) + v53) = (uint8_t)v47 & 0x7f;
                    v54 = ((char *)(v50)) + v53 * 24;
                    *(uint64_u *)(((char *)(v54)) + 32) = *(uint64_u *)(((char *)(v46)) + 16);
                    *(uint128_u *)(((char *)(v54)) + 16) = *(uint128_u *)v46;
                    *(uint8_t *)v44 = 128;
                continue_b20:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v41 = ((char *)(v41)) + 400;
            } while ((uint64_t)v41 != v40);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_142603c20(struct s_142603c20_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v30, v47, v48, v52, v53;
    void *v2, *v9, *v12, *v25, *v41, *v42, *v44, *v45, *v46, *v50;
    uint64_t v5, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v49;
    uint8_t v7;
    uint128_t v10, v51;

    for (;;) {
        v1 = *(uint32_u *)&g_14909ebf0;
        v2 = *(ptr_u *)&g_14909ebf8;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint64_u *)a2;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = ((uint32_t)v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(((char *)(v12)) + (v14 << 4)) != v5) goto continue_142603cc7;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142603cc7:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = *(uint32_u *)&g_14909ebf4;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                *(uint32_u *)&g_14909ebf4 = *(uint32_u *)&g_14909ebf4 + 1;
                v24 = (v8 << 4) | v23;
                v25 = *(ptr_u *)&g_14909ebf8;
                v26 = *(uint32_u *)&g_14909ebf0 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a1->f0x0_64 = (uint64_t)v25;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                v29 = ((v27 & 0xf) << 4) + ((uint64_t)(v27 >> 4) * 272 + (uint64_t)v25);
                *(uint64_u *)(v29 + 16) = *(uint64_u *)a2;
                *(uint64_u *)(v29 + 24) = 0;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 >> 4) * 272;
        v38 = sub_144d9c140(16, v37);
        *(uint64_u *)&g_14909ebf8 = v38;
        *(uint32_u *)&g_14909ebf0 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v38 + v39))) + 8) = 0x8080808080808080;
            v39 = v39 + 272;
        } while (v37 != v39);
        if (v4 != 0) {
            v40 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v41 = v2;
            do {
                v42 = ((char *)(v41)) + 16;
                v43 = 0;
                do {
                    v44 = ((char *)(v41)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b20;
                    v45 = *(ptr_u *)&g_14909ebf8;
                    v46 = ((char *)(v42)) + (v43 << 4);
                    v47 = *(uint64_u *)v46;
                    v48 = *(uint32_u *)&g_14909ebf0 - 1;
                    v49 = (v47 >> 7) & v48;
                    for (;;) {
                        v50 = ((char *)(v45)) + v49 * 272;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v49 = ((uint32_t)v49 + 1) & v48;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(((char *)(v50)) + v53) = (uint8_t)v47 & 0x7f;
                    *(uint128_u *)(((char *)(v50)) + (v53 << 4) + 16) = *(uint128_u *)v46;
                    *(uint8_t *)v44 = 128;
                continue_b20:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v41 = ((char *)(v41)) + 272;
            } while ((uint64_t)v41 != v40);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_142603f50(void)
{
    uint16_t v1, v2, v65, v66;
    uint64_t v3, v5, v7, v8, v10, v18, v19, v24, v40, v53, v70, v72, v85, v90, v93, v94, v111;
    uint32_t v4, v9, v11, v14, v16, v21, v23, v26, v28, v31, v33, v34, v35, v36, v37, v38, v39, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v56, v57, v58, v59, v61, v62, v63, v67,
        v71, v74, v75, v78, v80, v81, v82, v84, v88, v89, v92;
    struct s_141391880_1 *v6;
    void *v12, *v13, *v22, *v25, *v29, *v32, *v55, *v60, *v69, *v76, *v79, *v86, *v87, *v91, *v95, *v96,
        *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110;
    uint8_t v15, v20, v27;
    struct s_142603f50_35 *v17;
    uint128_t v30, v73, v77;
    struct s_142604cb0_1 *v64;
    struct s_142603f50_36 *v68;
    struct s_142603f50_37 *v83;
    uint8_t local_98[16];
    uint8_t local_88[12];
    uint8_t local_78[12];

    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    sub_141c82ee0(((uint64_t)(local_88)));
    v1 = *(uint16_u *)&local_88[8];
    if (v1 != 0) {
        if (*(uint32_u *)&g_1476765a0 < v1) {
            sub_145cb4c40(v1);
            v2 = *(uint16_u *)&local_88[8];
            if (v2 == 0) {
                v3 = 0;
                v4 = 0;
                goto L_b19;
            }
            v5 = v2;
            v6 = ((struct s_141391880_1 *)(*(ptr_u *)local_88));
        } else {
            v5 = v1;
            v6 = ((struct s_141391880_1 *)(*(ptr_u *)local_88));
        }
        v7 = v5 * 104 + (uint64_t)v6;
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v3 = 0;
        v4 = 0;
        do {
            v9 = *(uint32_u *)&g_1476765a4;
            if (__builtin_expect(!!(v9 == *(uint32_u *)&g_1476765a0), 0)) {
                sub_145cb4c40((v9 < 2 ? 1 : v9 >> 1) + v9);
                v10 = *(uint32_u *)&g_1476765a4;
            } else {
                v10 = v9;
            }
            v11 = v10 + 1;
            v12 = *(ptr_u *)&g_1476765a8;
            *(uint32_u *)&g_1476765a4 = v11;
            v13 = ((char *)(v12)) + (uint64_t)(uint32_t)v10 * 224;
            if (v12 == NULL) {
                v14 = v11;
            } else {
                *(uint32_u *)v13 = 0x3fffff;
                *(uint128_u *)(((char *)(v13)) + 4) = 0;
                *(uint128_u *)(((char *)(v13)) + 16) = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v8 == 0) {
                    *(uint32_u *)(((char *)(v13)) + 32) = 0;
                }
                *(uint128_u *)(((char *)(v13)) + 152) = 0;
                *(uint32_u *)(((char *)(v13)) + 168) = 0;
                v14 = *(uint32_u *)&g_1476765a4;
            }
            sub_141391880(((struct s_140095b10_0 *)(v13)), v6, (uint16_t)(v14 - 1));
            v15 = *(uint8_t *)(((char *)(v13)) + 36);
            if (v15 != 0) {
                *(uint16_u *)(((char *)(v13)) + 40) = v3;
                v3 = (uint32_t)(v3 + 1);
            }
            v6 = ((struct s_141391880_1 *)(((char *)((void *)v6)) + 104));
            v4 = v4 + ((v15 != 0) & (*(uint16_u *)(((char *)(v13)) + 46) != 0xffff));
        } while ((uint64_t)v6 != v7);
    L_b19:
        if (__builtin_expect(!!(*(uint32_u *)&g_1476765c0 < (uint16_t)v3), 0)) {
            sub_145791040(((struct s_140a7ac70_2 *)(&g_1476765c0)), (uint16_t)v3);
        }
        if (__builtin_expect(!!(*(uint32_u *)&g_1476765d0 < (uint16_t)v4), 0)) {
            sub_145791040(((struct s_140a7ac70_2 *)(&g_1476765d0)), (uint16_t)v4);
        }
        *(uint128_t *)local_98 = 0;
        if ((uint16_t)v3 != 0) {
            sub_142605640(((struct s_1400262f0_0 *)(local_98)), (uint16_t)v3);
        }
        v16 = *(uint32_u *)&g_1476765a4;
        if (v16 != 0) {
            v17 = ((struct s_142603f50_35 *)(*(ptr_u *)&g_1476765a8));
            v18 = (uint64_t)v16 * 224 + (uint64_t)v17;
            v19 = v16;
            do {
                if (__builtin_expect(!!(v17->f0x24_8 != 0), 1)) {
                    if (v17->f0x10_64 == 0) {
                        v20 = 1;
                    } else {
                        v22 = *(ptr_u *)&g_1476765c8;
                        v21 = *(uint32_u *)&g_1476765c4;
                        *(uint32_u *)&g_1476765c4 = v21 + 1;
                        *(ptr_u *)(((char *)(v22)) + ((uint64_t)v21 << 3)) = v17;
                        for (;;) {
                            v23 = *(uint32_u *)local_98;
                            if (v23 != 0) {
                                v24 = v17->f0x10_64;
                                v25 = *(ptr_u *)&local_98[8];
                                v26 = v23 - 1;
                                v27 = (uint8_t)v24 & 0x7f;
                                v28 = ((uint32_t)v24 >> 7) & v26;
                                for (;;) {
                                    v29 = ((char *)(v25)) + (uint64_t)v28 * 272;
                                    v30 = *(uint128_t *)v29;
                                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v31 != 0) {
                                        v32 = ((char *)(v29)) + 16;
                                        v33 = (uint16_t)v31;
                                        do {
                                            v34 = ctz32(v33);
                                            if (*(uint64_u *)(((char *)(v32)) + (v34 << 4)) != v24) goto continue_1426041dd;
                                            v35 = v23 << 4;
                                            v36 = v34 | (v28 << 4);
                                            if (v36 == v35) {
                                                v37 = v35;
                                            } else {
                                                v38 = v36;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v38 >> 4) * 272 + (v38 & 0xf)))) {
                                                        v37 = v38;
                                                        goto L_b46;
                                                    }
                                                    v39 = v38 + 1;
                                                    v38 = v39;
                                                } while (v35 != v38);
                                                v37 = v35;
                                            }
                                        L_b46:
                                            v40 = v37 >> 4;
                                            v41 = v37 & 0xf;
                                            goto break_b47;
                                        continue_1426041dd:
                                            v42 = (v33 - 1) & v33;
                                            v33 = v42;
                                        } while (v33 != 0);
                                    }
                                    v43 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                                    if (v43 != 0) break;
                                    v28 = (v28 + 1) & v26;
                                }
                                v44 = *(uint32_u *)&local_98[4];
                                if (v44 == v23 * 1392 / 100) {
                                    v45 = v44;
                                    goto continue_b39;
                                }
                                v46 = ctz32(v43);
                                v47 = v23 << 4;
                                v48 = (v28 << 4) | v46;
                                *(uint8_t *)(((char *)(v29)) + v46) = v27;
                                *(uint32_u *)&local_98[4] = v44 + 1;
                                if (v48 == v47) {
                                    v49 = v47;
                                } else {
                                    v50 = v48;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v50 >> 4) * 272 + (v50 & 0xf)))) {
                                            v49 = v50;
                                            goto L_b67;
                                        }
                                        v51 = v50 + 1;
                                        v50 = v51;
                                    } while (v47 != v50);
                                    v49 = v47;
                                }
                            L_b67:
                                v52 = v49 & 0xf;
                                v40 = v49 >> 4;
                                *(uint64_u *)(((char *)(v25)) + v40 * 272 + (v52 << 4) + 16) = v17->f0x10_64;
                                v41 = v52;
                                break;
                            }
                            v45 = 0;
                        continue_b39:
                            sub_142605640(((struct s_1400262f0_0 *)(local_98)), v45 << 1);
                        }
                    break_b47:
                        v53 = v41 << 4;
                        *(ptr_u *)(((char *)(v25)) + v40 * 272 + v53 + 24) = v17;
                        v20 = v17->f0x24_8;
                    }
                    if (v17->f0x2e_16 != 0xffff && v20 != 0) {
                        v55 = *(ptr_u *)&g_1476765d8;
                        v54 = *(uint32_u *)&g_1476765d4;
                        *(uint32_u *)&g_1476765d4 = v54 + 1;
                        *(ptr_u *)(((char *)(v55)) + ((uint64_t)v54 << 3)) = v17;
                    }
                }
                v56 = v17->f0x4_32;
                v57 = *(uint32_u *)&g_14abcc550;
                v19 = v56 / v57;
                v58 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v56 % v57) << 2));
                if (v58 == -1) goto continue_b61;
                v19 = *(uint64_u *)&g_14abcc538;
                v59 = v58;
                for (;;) {
                    v60 = (void *)(v19 + (uint64_t)v59 * 12);
                    if (*(uint32_u *)v60 == v56) break;
                    v61 = *(uint32_u *)(((char *)(v60)) + 8);
                    if (v61 == -1) goto continue_b61;
                    v59 = v61;
                }
                v62 = *(uint32_u *)(((char *)(v60)) + 4);
                if (v62 == -1) {
                    v19 = v62;
                    goto continue_b61;
                }
                v63 = v62 & 0x3fffff;
                if (v63 == 0x3fffff) {
                    v19 = v63;
                    goto continue_b61;
                }
                v19 = *(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v63);
                if (v19 == 0) goto continue_b61;
                v64 = ((struct s_142604cb0_1 *)(*(ptr_u *)v19));
                if (v64 != NULL) {
                    ((uint64_t (*)(FD_ANYARGS))sub_142604cb0)(v17->f0x10_64, v64,   &v19);
                }
            continue_b61:
                v17 = ((struct s_142603f50_35 *)(((char *)((void *)v17)) + 224));
            } while ((uint64_t)v17 != v18);
        }
        if (__builtin_expect(!!(*(uint32_u *)&g_1476765c4 != 0), 0)) {
            *(uint64_u *)local_78 = 0;
            *(uint32_u *)&local_78[8] = 0;
            sub_1426057c0(((uint64_t)(local_78)));
            v65 = *(uint16_u *)&local_78[8];
            if (*(uint32_u *)&g_1476765e0 >= v65) {
                v66 = v65;
            } else {
                sub_145cb4d60(v65);
                v66 = *(uint16_u *)&local_78[8];
            }
            if (__builtin_expect(!!(v66 != 0), 0)) {
                v67 = *(uint32_u *)local_98;
                v68 = ((struct s_142603f50_36 *)(*(ptr_u *)local_78));
                v69 = *(ptr_u *)&local_98[8];
                v70 = ((uint32_t)v66 << 6) + (uint64_t)v68;
                v71 = v67 - 1;
                do {
                    v72 = v68->f0x0_64;
                    if (((v72 == 0) | (v67 == 0)) != 0) goto L_b120;
                    v73 = (uint8_t)v72 & 0x7f;
                    v74 = (uint32_t)v72 >> 7;
                    for (;;) {
                        v75 = v74 & v71;
                        v76 = ((char *)(v69)) + (uint64_t)v75 * 272;
                        v77 = *(uint128_t *)v76;
                        v78 = movemask8x16(v_eq8x16(v77, v_shuffle8x16(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v78 != 0) {
                            v79 = ((char *)(v76)) + 16;
                            v80 = (uint16_t)v78;
                            do {
                                v81 = ctz32(v80);
                                if (*(uint64_u *)(((char *)(v79)) + (v81 << 4)) != v72) goto continue_142604613;
                                v82 = (v75 << 4) | v81;
                                if (v82 == -1) goto L_b120;
                                v83 = ((struct s_142603f50_37 *)(*(ptr_u *)(((char *)(v69)) + (uint64_t)(v82 >> 4) * 272 + ((v81 & 0xf) << 4) + 24)));
                                if (v83 == NULL) goto L_b120;
                                v84 = *(uint32_u *)&g_1476765e4;
                                if (__builtin_expect(!!(v84 == *(uint32_u *)&g_1476765e0), 0)) {
                                    sub_145cb4d60((v84 < 2 ? 1 : v84 >> 1) + v84);
                                    v85 = *(uint32_u *)&g_1476765e4;
                                } else {
                                    v85 = v84;
                                }
                                v86 = *(ptr_u *)&g_1476765e8;
                                *(uint32_u *)&g_1476765e4 = v85 + 1;
                                v87 = ((char *)(v86)) + (uint64_t)(uint32_t)v85 * 56;
                                if (v86 != NULL) {
                                    *(uint128_u *)v87 = 0;
                                    *(uint64_u *)(((char *)(v87)) + 16) = 0;
                                    *(uint32_u *)(((char *)(v87)) + 24) = 0x80000000;
                                }
                                sub_1426058a0(((struct s_1426058a0_0 *)(v87)), ((struct s_140a5dde0_36 *)(v68)));
                                v83->f0x8c_32 = v85;
                                if (v68->f0x1c_f32 > 0.0f) {
                                    *(uint128_t *)(((char *)((void *)v83)) + 64) = *(uint128_t *)(((char *)((void *)v68)) + 16);
                                    v83->f0x50_32 = v68->f0x1c_32;
                                }
                                v88 = v68->f0x20_32;
                                v83->f0x25_8 = v88 > 1 ? 2 : v88;
                                goto L_b120;
                            continue_142604613:
                                v89 = (v80 - 1) & v80;
                                v80 = v89;
                            } while (v80 != 0);
                        }
                        if (movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0) break;
                        v74 = v75 + 1;
                    }
                L_b120:
                    v68 = ((struct s_142603f50_36 *)(((char *)((void *)v68)) + 64));
                } while ((uint64_t)v68 != v70);
            }
            sub_145eb72f0();
            if (*(uint16_u *)&local_78[10] != 0) {
                v90 = *(uint64_u *)local_78;
                if (__builtin_expect(!!(v90 != 0), 1)) {
                    sub_144d9c130(v90);
                }
            }
        }
        v91 = *(ptr_u *)&local_98[8];
        v92 = *(uint32_u *)local_98;
        if (v92 != 0) {
            v93 = (uint64_t)v92 * 272;
            v94 = 0;
            do {
                v95 = ((char *)(v91)) + v94;
                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                    *(uint8_t *)v95 = 128;
                }
                v96 = ((char *)(v95)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                    *(uint8_t *)v96 = 128;
                }
                v97 = ((char *)(v95)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                    *(uint8_t *)v97 = 128;
                }
                v98 = ((char *)(v95)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                    *(uint8_t *)v98 = 128;
                }
                v99 = ((char *)(v95)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                    *(uint8_t *)v99 = 128;
                }
                v100 = ((char *)(v95)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                    *(uint8_t *)v100 = 128;
                }
                v101 = ((char *)(v95)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                    *(uint8_t *)v101 = 128;
                }
                v102 = ((char *)(v95)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                    *(uint8_t *)v102 = 128;
                }
                v103 = ((char *)(v95)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                    *(uint8_t *)v103 = 128;
                }
                v104 = ((char *)(v95)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                    *(uint8_t *)v104 = 128;
                }
                v105 = ((char *)(v95)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                    *(uint8_t *)v105 = 128;
                }
                v106 = ((char *)(v95)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                    *(uint8_t *)v106 = 128;
                }
                v107 = ((char *)(v95)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                    *(uint8_t *)v107 = 128;
                }
                v108 = ((char *)(v95)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                    *(uint8_t *)v108 = 128;
                }
                v109 = ((char *)(v95)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                    *(uint8_t *)v109 = 128;
                }
                v110 = ((char *)(v95)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                    *(uint8_t *)v110 = 128;
                }
                v94 = v94 + 272;
            } while (v93 != v94);
        }
        if (v91 != NULL) {
            sub_144d9c130(((uint64_t)(v91)));
        }
    }
    if (*(uint16_u *)&local_88[10] != 0) {
        v111 = *(uint64_u *)local_88;
        if (v111 != 0) {
            sub_144d9c130(v111);
        }
    }
    return;
}

void sub_142604710(void)
{
    uint32_t v1;
    uint64_t local_60;
    uint8_t local_58[64];

    local_60 = (uint64_t)"octaslodrez";
    sub_144dac8f0(local_58, &local_60, 64);
    sub_1419f4000(local_58, ((void *)("_draw")), 64);
    v1 = (uint8_t)sub_1415f2230(local_58);
    local_60 = (uint64_t)"octaslodwindrez";
    *(uint32_u *)&g_148d7aa4c = v1;
    sub_144dac8f0(local_58, &local_60, 64);
    sub_1419f4000(local_58, ((void *)("_draw")), 64);
    *(uint32_u *)&g_148d7aa48 = (uint8_t)sub_1415f2230(local_58);
    return;
}

int8_t sub_1426047c0(void)
{
    uint32_t v1, v5, v8, v14, v16, v18, v19, v27, v28, v31, v33, v34, v35, v38, v39, v49;
    struct s_140715f40_0 *v2;
    struct s_140048b50_0 *v3;
    uint64_t v4, v10, v11, v17, v22, v23, v25, v36, v37, v41, v42, v44, v50, v51;
    uint32_t v6, v47;
    void *v7, *v9, *v15, *v20, *v21, *v24, *v29, *v32, *v40, *v45, *v48, *v52, *v53, *v54, *v55, *v56,
        *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67;
    struct s_1426047c0_32 *v12;
    uint16_t v13;
    uint128_t v26, v30;
    struct s_1426047c0_34 *v43;
    struct s_144faf600_0 *v46;
    uint8_t local_a9;
    uint8_t local_a8[8];
    uint32_t local_9c;
    uint8_t local_98[40];
    uint32_t local_6c;
    uint8_t local_68[37];

    v1 = *(uint32_u *)&g_1476765c4;
    v2 = (struct s_140715f40_0 *)sub_140643cd0();
    sub_140715f40(v2, ((void *)("common:/data")));
    v3 = (struct s_140048b50_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), ((void *)("ImposterExtents")), ((void *)("dat")), 1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return v3 != NULL;
    }
    v4 = *(uint64_u *)&g_147676770;
    v5 = v1 * 1280;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint128_u *)&g_147676770 = 0;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_145cb4be0(((struct s_140057810_32 *)(&g_147676770)), v5, 0);
    }
    *(uint32_u *)&g_147676778 = v5;
    sub_1451d2260(v3, &local_6c, 4);
    v6 = local_6c;
    local_9c = v5;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        local_a9 = 1;
        v7 = NULL;
    } else {
        v7 = (void *)sub_144d9c140(8, (int64_t)v6 * 1296);
        local_a9 = (uint16_t)v6 == 0;
    }
    *(uint64_u *)local_a8 = v6;
    sub_1451d2260(v3, v7, (uint32_t)(v6 * 1296));
    *(ptr_u *)&local_98[24] = v3;
    sub_140048b50(v3);
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v8 = *(uint32_u *)&g_1476765c4;
    *(uint128_t *)local_98 = 0;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1476765c8;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            v12 = ((struct s_1426047c0_32 *)(*(ptr_u *)(((char *)(v9)) + v11)));
            v13 = v12->f0x28_16;
            sub_141b63d80(((struct s_140005570_0 *)(local_98)), ((struct s_1400155c0_1 *)(local_68)), ((char *)((void *)v12)) + 16);
            v14 = *(uint32_u *)&local_68[12];
            v16 = v14 & 0xf;
            v15 = *(ptr_u *)local_68;
            v17 = v14 >> 4;
            if (*(uint8_t *)&local_68[16] == 1) {
                *(uint64_u *)(((char *)(v15)) + v17 * 272 + (v16 << 4) + 16) = v12->f0x10_64;
            }
            v11 = v11 + 8;
            *(uint32_u *)(((char *)(v15)) + v17 * 272 + (v16 << 4) + 24) = v13;
        } while (v10 != v11);
    }
    if (*(uint32_u *)local_a8 != 0) {
        v18 = *(uint32_u *)local_98;
        v19 = v18 - 1;
        if (v18 != 0) {
            v21 = *(ptr_u *)&g_1476765c8;
            v20 = *(ptr_u *)&local_98[8];
            v22 = *(uint32_u *)local_a8;
            *(uint64_u *)&local_98[32] = *(uint64_u *)&g_147676770;
            v23 = 0;
            do {
                v24 = ((char *)(v7)) + v23 * 1296;
                v25 = *(uint64_u *)(((char *)(v24)) + 8);
                v26 = (uint8_t)v25 & 0x7f;
                v27 = (uint32_t)v25 >> 7;
                for (;;) {
                    v28 = v27 & v19;
                    v29 = ((char *)(v20)) + (uint64_t)v28 * 272;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v31 != 0) {
                        v32 = ((char *)(v29)) + 16;
                        v33 = (uint16_t)v31;
                        do {
                            v34 = ctz32(v33);
                            if (*(uint64_u *)(((char *)(v32)) + (v34 << 4)) != v25) goto continue_142604a06;
                            v35 = (v28 << 4) | v34;
                            if (v35 == -1) goto break_b24;
                            v36 = ((v34 & 0xf) << 4) + ((uint64_t)(v35 >> 4) * 272 + (uint64_t)v20) + 24;
                            memcpy(((void *)(*(uint32_u *)v36 * 1280 + *(uint64_u *)&local_98[32])), ((char *)(v24)) + 16, 1280);
                            v37 = *(uint64_u *)(((char *)(v21)) + ((uint64_t)*(uint32_u *)v36 << 3)) + 208;
                            *(uint8_t *)v37 = *(uint8_t *)v37 | 4;
                            goto break_b24;
                        continue_142604a06:
                            v38 = (v33 - 1) & v33;
                            v33 = v38;
                        } while (v33 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                    v27 = v28 + 1;
                }
            break_b24:
                v23 = v23 + 1;
            } while (v23 != v22);
        }
    }
    v39 = *(uint32_u *)&g_1476765c4;
    if (__builtin_expect(!!(*(uint32_u *)local_a8 != v39 && v39 != 0), 1)) {
        v40 = *(ptr_u *)&g_1476765c8;
        v41 = (uint64_t)v39 << 3;
        v42 = 0;
        do {
            v43 = ((struct s_1426047c0_34 *)(*(ptr_u *)(((char *)(v40)) + v42)));
            if ((v43->f0xd0_8 & 4) == 0) {
                v44 = (uint64_t)((uint32_t)v43->f0x28_16 << 8) * 5;
                v45 = (void *)(*(uint64_u *)&g_147676770 + v44);
                memset(v45, 0, 1280);
                *(uint8_t *)(((char *)(v45)) + 1) = 255;
                *(uint8_t *)(*(uint64_u *)&g_147676770 + v44 + 3) = 255;
            }
            v42 = v42 + 8;
        } while (v41 != v42);
    }
    v46 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148562690));
    if (v46 != NULL) {
        sub_144faf600(v46);
        *(uint64_u *)&g_148562690 = 0;
    }
    v47 = local_9c;
    *(uint64_u *)local_68 = *(uint64_u *)&g_147676770;
    *(uint64_u *)&local_68[8] = v47;
    *(uint128_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&g_148562690 = ((uint64_u)(sub_140ad0ad0((uint32_t)(v47 >> 2), 4, 0, ((struct s_14006dc20_1 *)(local_68)), 8, 0, 45, 0, 0)));
    v48 = *(ptr_u *)&local_98[8];
    v49 = *(uint32_u *)local_98;
    v3 = ((struct s_140006410_0 *)(*(ptr_u *)&local_98[24]));
    if (v49 != 0) {
        v50 = (uint64_t)v49 * 272;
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
            v51 = v51 + 272;
        } while (v50 != v51);
    }
    if (v48 != NULL) {
        sub_144d9c130(((uint64_t)(v48)));
    }
    if (((v7 == NULL) | local_a9) == 0) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    return v3 != NULL;
}

uint64_t sub_142604cb0(uint64_t a1, struct s_142604cb0_1 *a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v18, v19, v96, v97, v98, v99, v102, v104, v105, v106,
        v107, v108, v109, v111, v112, v113, v114, v115, v116, v117, v118, v119, v123, v134, v141, v142,
        v143, v146, v147;
    void *v2, *v7, *v10, *v93, *v100, *v103, *v132, *v136, *v137, *v139, *v140, *v144;
    uint128_t v4, v8, v14, v15, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v101, v145;
    uint64_t v16, v17, v20, v21, v23, v24, v58, v94, v110, v120, v121, v122, v124, v125, v126, v127, v128,
        v129, v130, v131, v133, v135, v138;
    struct s_142604cb0_32 *v22;
    float v25, v56, v57, v59, v91;
    uint8_t v92;
    bool v95;
    uint8_t local_5198[88];
    uint8_t local_5140[37];
    uint8_t local_5118[20560];

    __chkstk();
    v1 = *(uint32_u *)&g_149188b20;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149188b28;
        v3 = v1 - 1;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = (uint32_t)a1 >> 7;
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
                    if (__builtin_expect(!!(*(uint64_u *)(((char *)(v10)) + (v12 << 4)) == a1), 0)) {
                        if ((v12 | (v6 << 4)) == -1) goto break_142604da2;
                        return v3;
                    }
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_142604da2:
    __unknown("unlifted vcvtps2ph",   0.0,   &v14);
    __unknown("unlifted vcvtps2ph",   1.0f,   &v15);
    v16 = 0;
    do {
        v17 = (uint64_t)local_5198 + v16;
        *(uint16_u *)(v17 + 128) = 512;
        *(uint16_u *)(v17 + 130) = v15;
        *(uint64_u *)(v17 + 132) = 0;
        *(uint128_u *)(v17 + 140) = pshufb(v_shuffle16x8(v14, v15, 0, 8, 1, 9, 2, 10, 3, 11), u128(0x100010001000100, 0x100010003020302));
        *(v256_u *)(v17 + 156) = v256(0, 0, 0, 0);
        *(v256_u *)(v17 + 176) = v256(0, 0, 0, 0);
        v16 = v16 + 80;
    } while (v16 != 0x5050);
    v18 = a2->f0x4_32;
    v19 = v18 + 1;
    if (__builtin_expect(!!(v18 == 0), 0)) {
        v20 = 0;
    } else {
        v21 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 6);
        v22 = (struct s_142604cb0_32 *)a2->f0x8_64;
        v23 = 0;
        do {
            v24 = (uint64_t)local_5198 + v23;
            *(uint8_t *)(v24 + 128) = v22->f0x0_8;
            *(uint8_t *)(v24 + 129) = v22->f0x14_8;
            v25 = f32_max_x86(v22->f0x10_f32, 0.1f);
            v22->f0x10_f32 = v25;
            __unknown("unlifted vcvtps2ph",   v25,   &v26);
            *(uint16_u *)(v24 + 130) = v26;
            *(uint64_u *)(v24 + 132) = v22->f0x4_64;
            *(uint16_u *)(v24 + 140) = v22->f0xc_16;
            *(uint16_u *)(v24 + 142) = v22->f0xe_16;
            *(uint16_u *)(v24 + 144) = v22->f0x18_16;
            *(uint16_u *)(v24 + 146) = v22->f0x1a_16;
            *(uint16_u *)(v24 + 148) = v22->f0x1c_16;
            *(uint16_u *)(v24 + 150) = v22->f0x1e_16;
            *(uint16_u *)(v24 + 152) = v22->f0x20_16;
            *(uint16_u *)(v24 + 154) = v22->f0x22_16;
            __unknown("unlifted vcvtph2ps",   v22->f0x24_16,   &v27);
            *(uint32_u *)(v24 + 156) = v27;
            *(uint32_u *)(v24 + 168) = v22->f0x30_32;
            *(uint64_u *)(v24 + 160) = v22->f0x28_64;
            *(uint64_u *)(v24 + 172) = v22->f0x34_64;
            *(uint32_u *)(v24 + 180) = v22->f0x3c_32;
            v28 = v22->f0x40_32;
            v29 = v22->f0x44_32;
            v30 = v22->f0x48_32;
            v31 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v28, (uint128_t)v22->f0x50_32, 0, 4, 2, 3), (uint128_t)v22->f0x60_32, 0, 1, 4, 3), v28, 0, 1, 2, 4);
            v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
            v33 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
            v34 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v29, (uint128_t)v22->f0x54_32, 0, 4, 2, 3), (uint128_t)v22->f0x64_32, 0, 1, 4, 3), v29, 0, 1, 2, 4);
            v35 = v_shuffle32x4(v_shuffle32x4(v30, (uint128_t)v22->f0x58_32, 0, 4, 2, 3), (uint128_t)v22->f0x68_32, 0, 1, 4, 3);
            v36 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
            v37 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
            v38 = v_fmuladd32x4(v_fneg32x4(v37), v33, v_fmul32x4(v36, v32));
            v39 = v_shuffle32x4(v35, v30, 0, 1, 2, 4);
            v40 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
            v41 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
            v42 = v_fmuladd32x4(v_fneg32x4(v41), v36, v_fmul32x4(v40, v37));
            v43 = v22->f0x4c_32;
            v44 = v_fmuladd32x4(v_fneg32x4(v32), v40, v_fmul32x4(v41, v33));
            v45 = v_shuffle32x4(v_fmul32x4(v38, v35), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = v_shuffle32x4(v44, 0, 0, 4, 1, 5);
            v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v49 = rcpps(v48);
            v50 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49);
            v51 = v_shuffle32x4(v42, v38, 0, 4, 1, 5);
            v52 = v22->f0x5c_32;
            v53 = v22->f0x6c_32;
            v54 = v_fmul32x4(v50, v_shuffle32x4(v_shuffle32x4(v42, v38, 2, 6, 3, 7), v_shuffle32x4(v44, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v55 = v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v50, v_shuffle32x4(v51, v47, 2, 6, 3, 7)), v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v50, v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v51, v47, 0, 4, 1, 5))))));
            *(uint64_u *)(v24 + 184) = v55;
            *(uint32_u *)(v24 + 192) = (uint32_t)(v55 >> 64);
            v56 = v22->f0x10_f32;
            v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v56 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v56), 0, 32), 0x7f7fffff));
            *(uint64_u *)(v24 + 196) = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0), v54);
            *(float_u *)(v24 + 204) = v57 * as_f32((uint32_t)v_shuffle64x2(v54, v54, 1, 2));
            v23 = v23 + 80;
            v22 = ((struct s_142604cb0_32 *)(((char *)((void *)v22)) + 112));
        } while (v21 != v23);
        v20 = v18;
    }
    v58 = (uint64_t)local_5198 + v20 * 80;
    *(uint8_t *)(v58 + 128) = a2->f0x10_8;
    *(uint8_t *)(v58 + 129) = a2->f0x24_8;
    v59 = f32_max_x86(a2->f0x20_f32, 0.1f);
    __unknown("unlifted vcvtps2ph",   v59,   &v60);
    a2->f0x20_f32 = v59;
    *(uint16_u *)(v58 + 130) = v60;
    *(uint64_u *)(v58 + 132) = a2->f0x14_64;
    v61 = a2->f0x34_16;
    *(uint128_u *)(v58 + 140) = v_shuffle32x4(*(uint128_u *)(((char *)((void *)a2)) + 28), *(uint128_u *)(((char *)((void *)a2)) + 44), 0, 3, 4, 5);
    __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0),   &v62);
    *(uint32_u *)(v58 + 156) = v62;
    *(uint32_u *)(v58 + 168) = a2->f0x40_32;
    *(uint64_u *)(v58 + 160) = a2->f0x38_64;
    *(uint64_u *)(v58 + 172) = a2->f0x44_64;
    *(uint32_u *)(v58 + 180) = a2->f0x4c_32;
    v63 = a2->f0x50_32;
    v64 = a2->f0x54_32;
    v65 = a2->f0x58_32;
    v66 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v63, (uint128_t)a2->f0x60_32, 0, 4, 2, 3), (uint128_t)a2->f0x70_32, 0, 1, 4, 3), v63, 0, 1, 2, 4);
    v67 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
    v68 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
    v69 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v64, (uint128_t)a2->f0x64_32, 0, 4, 2, 3), (uint128_t)a2->f0x74_32, 0, 1, 4, 3), v64, 0, 1, 2, 4);
    v70 = v_shuffle32x4(v_shuffle32x4(v65, (uint128_t)a2->f0x68_32, 0, 4, 2, 3), (uint128_t)a2->f0x78_32, 0, 1, 4, 3);
    v71 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
    v72 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
    v73 = v_fmuladd32x4(v_fneg32x4(v72), v68, v_fmul32x4(v71, v67));
    v74 = v_shuffle32x4(v70, v65, 0, 1, 2, 4);
    v75 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
    v76 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
    v77 = v_fmuladd32x4(v_fneg32x4(v76), v71, v_fmul32x4(v75, v72));
    v78 = v_shuffle32x4(v_fmul32x4(v73, v70), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_fmuladd32x4(v_fneg32x4(v67), v75, v_fmul32x4(v76, v68));
    v81 = v_shuffle32x4(v80, 0, 0, 4, 1, 5);
    v82 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v83 = rcpps(v82);
    v84 = v_shuffle32x4(v77, v73, 0, 4, 1, 5);
    v85 = a2->f0x5c_32;
    v86 = a2->f0x6c_32;
    v87 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83);
    v88 = a2->f0x7c_32;
    *(ptr_u *)local_5140 = local_5118;
    v89 = v_fmul32x4(v87, v_shuffle32x4(v_shuffle32x4(v77, v73, 2, 6, 3, 7), v_shuffle32x4(v80, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v90 = v_fmuladd32x4(v_fneg32x4(v89), v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v87, v_shuffle32x4(v84, v81, 2, 6, 3, 7)), v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v84, v81, 0, 4, 1, 5), v_shuffle32x4(v85, v85, 0, 0, 0, 0)), v87))));
    *(uint32_u *)(v58 + 192) = (uint32_t)(v90 >> 64);
    *(uint64_u *)(v58 + 184) = v90;
    v91 = 1.0f / v59;
    *(uint64_u *)(v58 + 196) = v_fmul32x4(v89, v_shuffle32x4((uint128_t)as_u32(v91), (uint128_t)as_u32(v91), 0, 0, 0, 0));
    *(float_u *)(v58 + 204) = as_f32((uint32_t)v_shuffle64x2(v89, v89, 1, 2)) * v91;
    *(uint64_u *)&local_5140[8] = ((uint64_t)v19 << 4) + ((uint64_t)v19 << 6);
    *(uint128_u *)&local_5140[16] = 0;
    *(uint64_u *)&local_5140[29] = 0;
    *(uint64_u *)&local_5198[80] = ((uint64_u)(sub_140ad0ad0(v19, 80, 0, ((struct s_14006dc20_1 *)(local_5140)), 8, 0, 45, 0, 0)));
    v92 = (uint8_t)a1 & 0x7f;
    *(uint32_u *)&local_5198[76] = (uint32_t)a1 >> 7;
    *(uint32_u *)&local_5198[72] = ((uint64_t)(uint32_t)a1 & 0xffffffffffffff00) | v92;
    for (;;) {
        v93 = *(ptr_u *)&g_149188b28;
        v94 = *(uint32_u *)&g_149188b20;
        for (;;) {
            v95 = (uint32_t)v94 == 0;
            if (v95) {
                v96 = 0;
            } else {
                v97 = v94 - 1;
                v98 = *(uint32_u *)&local_5198[76];
                for (;;) {
                    v99 = v98 & v97;
                    v100 = ((char *)(v93)) + (uint64_t)v99 * 272;
                    v101 = *(uint128_t *)v100;
                    v102 = movemask8x16(v_eq8x16(v101, v_shuffle8x16((uint128_t)v92, (uint128_t)v92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v102 != 0), 0)) {
                        v103 = ((char *)(v100)) + 16;
                        v104 = (uint16_t)v102;
                        do {
                            v105 = ctz32(v104);
                            if (*(uint64_u *)(((char *)(v103)) + (v105 << 4)) != a1) goto continue_142605381;
                            v106 = v99 << 4;
                            v107 = (uint32_t)v94 << 4;
                            v108 = v105 | v106;
                            if (__builtin_expect(!!(v108 == v107), 0)) {
                                return v106;
                            }
                            v109 = v107 - 1;
                            v110 = v108;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v93)) + (uint64_t)((uint32_t)v110 >> 4) * 272 + ((uint32_t)v110 & 0xf)))) {
                                    return 0;
                                }
                                if (v109 != (uint32_t)v110) {
                                    v110 = (uint32_t)(v110 + 1);
                                } else {
                                    break;
                                }
                            }
                            return 0;
                        continue_142605381:
                            v111 = (v104 - 1) & v104;
                            v104 = v111;
                        } while (v104 != 0);
                    }
                    v112 = movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0));
                    if (v112 != 0) break;
                    v98 = v99 + 1;
                }
                v113 = *(uint32_u *)&g_149188b24;
                if (v113 != (uint32_t)v94 * 1392 / 100) {
                    v114 = ctz32(v112);
                    v115 = (uint32_t)v94 << 4;
                    v116 = (v99 << 4) | v114;
                    *(uint8_t *)(((char *)(v100)) + v114) = *(uint32_u *)&local_5198[72];
                    *(uint32_u *)&g_149188b24 = v113 + 1;
                    if (__builtin_expect(!!(v116 == v115), 0)) {
                        v117 = v115;
                    } else {
                        v118 = v116;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v93)) + (uint64_t)(v118 >> 4) * 272 + (v118 & 0xf)))) {
                                v117 = v118;
                                goto L_b52;
                            }
                            v119 = v118 + 1;
                            v118 = v119;
                        } while (v115 != v118);
                        v117 = v115;
                    }
                L_b52:
                    v120 = *(uint64_u *)&local_5198[80];
                    v121 = (uint64_t)(v117 >> 4) * 272;
                    v122 = ((v117 & 0xf) << 4) + ((uint64_t)v93 + v121);
                    *(uint64_u *)(v122 + 16) = a1;
                    *(uint64_u *)(v122 + 24) = v120;
                    return v121;
                }
                v96 = v113;
            }
            v123 = v96 << 1;
            v124 = mulhi_u64((uint64_t)(v123 < 17 ? 16 : v123) * 100 + 86, 0x2f149902f149903) - 1;
            v125 = (v124 >> 1) | v124;
            v126 = (v125 >> 2) | v125;
            v127 = (v126 >> 4) | v126;
            v128 = (v127 >> 8) | v127;
            v129 = ((v128 >> 16) | v128) + 1;
            v130 = v129 >> 4;
            v131 = v130 * 272;
            v132 = (void *)sub_144d9c140(16, v131);
            *(ptr_u *)&g_149188b28 = v132;
            *(uint32_u *)&g_149188b20 = (uint32_t)(v129 >> 4);
            v133 = 0;
            do {
                *(uint64_u *)(((char *)(v132)) + v133) = 0x8080808080808080;
                *(uint64_u *)(((char *)(v132)) + v133 + 8) = 0x8080808080808080;
                v133 = v133 + 272;
            } while (v131 != v133);
            if (v95) goto continue_b39;
            v134 = v130 - 1;
            v135 = (uint64_t)(uint32_t)v94 * 272 + (uint64_t)v93;
            v136 = v93;
            do {
                v137 = ((char *)(v136)) + 16;
                v138 = 0;
                do {
                    v139 = ((char *)(v136)) + v138;
                    if (sub_overflow_s8(0, *(uint8_t *)v139)) goto continue_b37;
                    v140 = ((char *)(v137)) + (v138 << 4);
                    v141 = *(uint64_u *)v140;
                    v142 = v141 >> 7;
                    for (;;) {
                        v143 = v142 & v134;
                        v144 = ((char *)(v132)) + (uint64_t)v143 * 272;
                        v145 = *(uint128_t *)v144;
                        v146 = movemask8x16(v_select8x16(v145, v_neg8x16(v145), v145) & v_ne8x16(v145, 0));
                        if (v146 != 0) break;
                        v142 = v143 + 1;
                    }
                    v147 = ctz32(v146);
                    *(uint8_t *)(((char *)(v144)) + v147) = (uint8_t)v141 & 0x7f;
                    *(uint128_u *)(((char *)(v144)) + (v147 << 4) + 16) = *(uint128_u *)v140;
                    *(uint8_t *)v139 = 128;
                continue_b37:
                    v138 = v138 + 1;
                } while (v138 != 16);
                v136 = ((char *)(v136)) + 272;
            } while ((uint64_t)v136 != v135);
        continue_b39:
            if (v93 == NULL) {
                v93 = v132;
                v94 = (uint32_t)(v129 >> 4);
            } else {
                break;
            }
        }
        sub_144d9c130(((uint64_t)(v93)));
    }
}

struct class_146202ec0 *class_146202ec0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465f6fa0 *)((struct class_1465f6fa0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void sub_142605640(struct s_142605640_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v22;
    uint32_t v2, v19, v20, v24, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v21;
    uint128_t v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 272;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 272;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v12 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = ((char *)(v13)) + 16;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = (void *)a1->f0x8_64;
            v18 = ((char *)(v14)) + (v15 << 4);
            v19 = *(uint64_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = (v19 >> 7) & v20;
            for (;;) {
                v22 = ((char *)(v17)) + v21 * 272;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v20;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(((char *)(v22)) + v25) = (uint8_t)v19 & 0x7f;
            *(uint128_u *)(((char *)(v22)) + (v25 << 4) + 16) = *(uint128_u *)v18;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = ((char *)(v13)) + 272;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_1426057c0(uint64_t a1)
{
    struct s_1426057c0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1426057c0_33 *v5;
    void *v6;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000137;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 311) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b24290(v5, a1); return;
    }
    return;
}

void sub_1426058a0(struct s_1426058a0_0 *a1, struct s_1426058a0_1 *a2)
{
    uint32_t v1;

    a1->f0x28_8 = 4;
    a1->f0x0_64 = a2->f0x28_64;
    a1->f0x8_64 = a2->f0x30_64;
    a1->f0x10_64 = a2->f0x38_64;
    a1->f0x29_8 = 0;
    v1 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a92da38 + 40) + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    a1->f0x1c_32 = v1;
    a1->f0x20_32 = v1;
    a1->f0x24_32 = v1;
    a1->f0x30_32 = 0;
    a1->f0x34_8 = 0;
    return;
}

void sub_1426058f0(struct s_1426058f0_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 36) = 0;
            v6 = ((char *)(v5)) + 40;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 32) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 48;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142605980(uint32_t a1)
{
    struct s_142605980_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    if (a1 == 8) {
        sub_1426067a0();
        sub_1404991b0();
        sub_1425f3720(8);
    } else if (a1 == 4) {
        sub_142bd3660();
        sub_1425f3720(4);
        sub_142603790(__noarg, __noarg);
        sub_142603840();
    } else if (a1 == 1) {
        sub_1423ca960(0);
        sub_1423cf5d0();
        sub_140126880();
        sub_14374ec50();
        sub_14374ecb0();
        sub_14374ec60();
        sub_1435ba3d0();
        sub_143259f70();
        sub_14355cb20();
        sub_142605bf0();
        sub_143564fa0();
        sub_1435d6120();
        sub_142605cd0();
        sub_143a25b30();
        sub_1432bc650();
        sub_1432bdd80();
        sub_142bd2760();
        sub_142bd2460();
        sub_1432bbea0();
        sub_142bc42a0();
        sub_142bc4290();
        sub_143efc860();
        sub_143efc090();
        sub_143efceb0();
        sub_142bc4680();
        sub_14325e830();
        sub_1432bfdd0();
        sub_143572960();
        sub_143565fb0();
        sub_14358d170();
        sub_1425cd170();
        sub_14359aae0();
        sub_1425e6560();
        sub_142606310();
        sub_142606330();
        sub_14359e9f0();
        sub_1425f3720(1);
        sub_14327bf90();
        sub_143285ec0();
        v1 = ((struct s_142605980_32 *)(*(ptr_u *)&g_14983c0e0));
        if (v1 != NULL) {
            if (v1->f0x5a_16 != 0) {
                v2 = v1->f0x50_64;
                if (v2 != 0) {
                    sub_144d9c130(v2);
                }
            }
            v1->f0x44_32 = 0;
            v3 = v1->f0x48_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            v1->f0x40_32 = 0;
            v1->f0x48_64 = 0;
            v1->f0x34_32 = 0;
            v4 = v1->f0x38_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v1->f0x30_32 = 0;
            v1->f0x38_64 = 0;
            v1->f0x24_32 = 0;
            v5 = v1->f0x28_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v1->f0x20_32 = 0;
            v1->f0x28_64 = 0;
            v1->f0x14_32 = 0;
            v6 = v1->f0x18_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            v1->f0x10_32 = 0;
            v1->f0x18_64 = 0;
            if (v1->f0xa_16 != 0) {
                v7 = v1->f0x0_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
        }
        *(uint64_u *)&g_14983c0e0 = 0;
        sub_143292f70();
        sub_14329b5a0();
        sub_143298740();
        sub_14328f5d0();
        sub_1432a70c0();
        sub_143296130();
        sub_14374b410();
        sub_1426782b0();
        sub_1421be7d0();
        sub_1426065a0();
    }
    sub_1426067b0(a1);
    sub_1427534f0(a1);
    sub_1432b0ee0(a1);
    sub_1426068d0(a1);
    sub_1432be890(a1);
    sub_1426068e0(a1);
    sub_1426068f0(a1);
    sub_142606900(a1);
    sub_1435ddc20(a1); return;
}

void sub_142605bf0(void)
{
    struct s_144faf600_0 *v1;
    struct s_141b78860_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_141b78860_0 *v4;
    struct s_144faf600_0 *v5;
    struct s_141b78860_0 *v6;
    struct class_146197d60 *v7;

    v1 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14766b540));
    if (v1 != NULL) {
        sub_144faf600(v1);
        *(uint64_u *)&g_14766b540 = 0;
    }
    sub_1425c5d80(((struct s_140cc2d30_0 *)(&g_14766b450)));
    v2 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14766b510));
    if (v2 != NULL) {
        sub_141b78860(v2);
        *(uint64_u *)&g_14766b510 = 0;
    }
    v3 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14766b508));
    if (v3 != NULL) {
        sub_144faf600(v3);
        *(uint64_u *)&g_14766b508 = 0;
    }
    v4 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14766b528));
    if (v4 != NULL) {
        sub_141b78860(v4);
        *(uint64_u *)&g_14766b528 = 0;
    }
    v5 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14766b520));
    if (v5 != NULL) {
        sub_144faf600(v5);
        *(uint64_u *)&g_14766b520 = 0;
    }
    v6 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14766b4f8));
    v7 = ((struct class_146197d60 *)(*(ptr_u *)&g_14766b4f0));
    if (v6 != NULL) {
        sub_141b78860(v6);
    }
    if (v7 != NULL) {
        sub_14529c130(v7);
    }
    *(uint64_u *)&g_14766b4f8 = 0;
    *(uint64_u *)&g_14766b4f0 = 0;
    return;
}

void sub_142605cd0(void)
{
    struct s_14047c8a0_0 *v1;
    struct s_14047c8a0_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_14047c8a0_0 *v4;
    struct s_141b78860_0 *v5;
    struct s_14047c8a0_0 *v6;
    struct s_141b78860_0 *v7;
    struct s_14047c8a0_0 *v8;
    struct s_141b78860_0 *v9;
    struct s_14047c8a0_0 *v10;
    struct s_141b78860_0 *v11;
    struct class_146197d60 *v12;
    struct class_146197d60 *v13;
    struct s_14047c8a0_0 *v14;
    struct class_146197d60 *v15;
    struct s_141b78860_0 *v16;
    struct s_145875ad0_0 *v17;
    struct s_141b78860_0 *v18;
    struct s_141b78860_0 *v19;
    struct s_145875ad0_0 *v20;
    struct class_146197d60 *v21;
    struct class_146197d60 *v22;
    struct class_146197d60 *v23;
    struct class_146197d60 *v24;
    struct s_141b78860_0 *v25;
    struct s_145875ad0_0 *v26;
    struct s_141b78860_0 *v27;
    struct s_144faf600_0 *v28;
    struct s_141b78860_0 *v29;
    struct s_14047c8a0_0 *v30;
    struct s_141b78860_0 *v31;
    struct s_14047c8a0_0 *v32;
    struct s_14047c8a0_0 *v33;
    struct s_14047c8a0_0 *v34;
    struct s_14047c8a0_0 *v35;
    struct s_1406b9a20_0 *v36;
    struct class_146197d60 *v37;
    struct class_146197d60 *v38;
    struct class_146197d60 *v39;
    struct s_14047c8a0_0 *v40;
    struct s_14047c8a0_0 *v41;
    struct s_14047c8a0_0 *v42;
    struct s_14047c8a0_0 *v43;
    struct s_14047c8a0_0 *v44;
    struct s_14047c8a0_0 *v45;
    struct s_1406b9a20_0 *v46;
    struct s_141b78860_0 *v47;
    struct class_146197d60 *v48;
    struct s_141b78860_0 *v49;
    struct class_146197d60 *v50;
    struct s_141b78860_0 *v51;
    struct class_146197d60 *v52;
    struct s_141b78860_0 *v53;
    struct class_146197d60 *v54;
    struct s_141b78860_0 *v55;
    struct class_146197d60 *v56;
    struct s_141b78860_0 *v57;
    struct class_146197d60 *v58;
    struct s_141b78860_0 *v59;
    struct class_146197d60 *v60;
    struct s_141b78860_0 *v61;
    struct class_146197d60 *v62;
    struct s_141b78860_0 *v63;
    struct class_146197d60 *v64;
    struct s_1406b9a20_0 *v65;
    struct s_141b78860_0 *v66;
    struct class_146197d60 *v67;
    struct s_1406b9a20_0 *v68;
    struct s_141b78860_0 *v69;
    struct class_146197d60 *v70;

    sub_142475780(*(uint16_u *)&g_1468ba696);
    v1 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147665be0));
    *(uint16_u *)&g_1468ba696 = 511;
    sub_14047c8a0(v1);
    v2 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147665be8));
    *(uint64_u *)&g_147665be0 = 0;
    sub_14047c8a0(v2);
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147665b58));
    *(uint64_u *)&g_147665be8 = 0;
    sub_141b78860(v3);
    v4 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147665b50));
    *(uint64_u *)&g_147665b58 = 0;
    sub_14047c8a0(v4);
    v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1485644d0));
    *(uint64_u *)&g_147665b50 = 0;
    sub_141b78860(v5);
    v6 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148d7aae8));
    *(uint64_u *)&g_1485644d0 = 0;
    sub_14047c8a0(v6);
    v7 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1485626c0));
    *(uint64_u *)&g_148d7aae8 = 0;
    sub_141b78860(v7);
    v8 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149188c40));
    *(uint64_u *)&g_1485626c0 = 0;
    sub_14047c8a0(v8);
    v9 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147665bb8));
    *(uint64_u *)&g_149188c40 = 0;
    sub_141b78860(v9);
    v10 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147665bb0));
    *(uint64_u *)&g_147665bb8 = 0;
    sub_14047c8a0(v10);
    v11 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147665bd0));
    *(uint64_u *)&g_147665bb0 = 0;
    sub_141b78860(v11);
    v12 = ((struct class_146197d60 *)(*(ptr_u *)&g_147665bc8));
    *(uint64_u *)&g_147665bd0 = 0;
    sub_1456c2e70(v12);
    v13 = ((struct class_146197d60 *)(*(ptr_u *)&g_147665cb0));
    *(uint64_u *)&g_147665bc8 = 0;
    sub_1456c2e70(v13);
    v14 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147665cb8));
    *(uint64_u *)&g_147665cb0 = 0;
    sub_14047c8a0(v14);
    v15 = ((struct class_146197d60 *)(*(ptr_u *)&g_147665bc0));
    *(uint64_u *)&g_147665cb8 = 0;
    sub_1456c2e70(v15);
    v16 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d59be8));
    *(uint64_u *)&g_147665bc0 = 0;
    sub_141b78860(v16);
    v17 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148fdc518));
    *(uint64_u *)&g_148d59be8 = 0;
    sub_145875ad0(v17);
    v18 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d59bf0));
    *(uint64_u *)&g_148fdc518 = 0;
    sub_141b78860(v18);
    v19 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d59c30));
    *(uint64_u *)&g_148d59bf0 = 0;
    sub_141b78860(v19);
    v20 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148d7a998));
    *(uint64_u *)&g_148d59c30 = 0;
    sub_145875ad0(v20);
    v21 = ((struct class_146197d60 *)(*(ptr_u *)&g_147665bf0));
    *(uint64_u *)&g_148d7a998 = 0;
    sub_1456c2e70(v21);
    v22 = ((struct class_146197d60 *)(*(ptr_u *)&g_1485644b8));
    *(uint64_u *)&g_147665bf0 = 0;
    sub_1456c2e70(v22);
    v23 = ((struct class_146197d60 *)(*(ptr_u *)&g_147665cd0));
    *(uint64_u *)&g_1485644b8 = 0;
    sub_1456c2e70(v23);
    v24 = ((struct class_146197d60 *)(*(ptr_u *)&g_147665cd8));
    *(uint64_u *)&g_147665cd0 = 0;
    sub_1456c2e70(v24);
    v25 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147665cc8));
    *(uint64_u *)&g_147665cd8 = 0;
    sub_141b78860(v25);
    v26 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147665cc0));
    *(uint64_u *)&g_147665cc8 = 0;
    sub_145875ad0(v26);
    v27 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147665bd8));
    *(uint64_u *)&g_147665cc0 = 0;
    sub_141b78860(v27);
    v28 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d59bd8));
    *(uint64_u *)&g_147665bd8 = 0;
    sub_144faf600(v28);
    v29 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147665d00));
    *(uint64_u *)&g_148d59bd8 = 0;
    sub_141b78860(v29);
    v30 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_149188c58));
    *(uint64_u *)&g_147665d00 = 0;
    sub_14047c8a0(v30);
    v31 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147665d10));
    *(uint64_u *)&g_149188c58 = 0;
    sub_141b78860(v31);
    v32 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147665d08));
    *(uint64_u *)&g_147665d10 = 0;
    sub_14047c8a0(v32);
    v33 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147665c98));
    *(uint64_u *)&g_147665d08 = 0;
    sub_14047c8a0(v33);
    v34 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147665ca8));
    *(uint64_u *)&g_147665c98 = 0;
    sub_14047c8a0(v34);
    v35 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147665ce0));
    *(uint64_u *)&g_147665ca8 = 0;
    sub_14047c8a0(v35);
    *(uint64_u *)&g_147665ce0 = 0;
    sub_14047c8a0(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_147665ce8)));
    *(uint64_u *)&g_147665ce8 = 0;
    sub_14047c8a0(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_147665cf8)));
    v36 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_1491aca08));
    *(uint64_u *)&g_147665cf8 = 0;
    sub_1406b9a20(v36);
    v37 = ((struct class_146197d60 *)(*(ptr_u *)&g_149188b78));
    *(uint64_u *)&g_1491aca08 = 0;
    sub_1456c2e70(v37);
    v38 = ((struct class_146197d60 *)(*(ptr_u *)&g_1491aca00));
    *(uint64_u *)&g_149188b78 = 0;
    sub_1456c2e70(v38);
    v39 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d59bf8));
    *(uint64_u *)&g_1491aca00 = 0;
    sub_1456c2e70(v39);
    v40 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147665bf8));
    *(uint64_u *)&g_148d59bf8 = 0;
    sub_14047c8a0(v40);
    v41 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147665c00));
    *(uint64_u *)&g_147665bf8 = 0;
    sub_14047c8a0(v41);
    v42 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147665c08));
    *(uint64_u *)&g_147665c00 = 0;
    sub_14047c8a0(v42);
    v43 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147665c10));
    *(uint64_u *)&g_147665c08 = 0;
    sub_14047c8a0(v43);
    v44 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147665c18));
    *(uint64_u *)&g_147665c10 = 0;
    sub_14047c8a0(v44);
    v45 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147665c20));
    *(uint64_u *)&g_147665c18 = 0;
    sub_14047c8a0(v45);
    v46 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_147665b70));
    *(uint64_u *)&g_147665c20 = 0;
    if (v46 != NULL) {
        sub_1406b9a20(v46);
        *(uint64_u *)&g_147665b70 = 0;
    }
    v47 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d59c08));
    v48 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d59c50));
    if (v47 != NULL) {
        sub_141b78860(v47);
    }
    if (v48 != NULL) {
        sub_14529c130(v48);
    }
    v49 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d59c10));
    v50 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d7a9a8));
    *(uint64_u *)&g_148d59c08 = 0;
    *(uint64_u *)&g_148d59c50 = 0;
    if (v49 != NULL) {
        sub_141b78860(v49);
    }
    if (v50 != NULL) {
        sub_14529c130(v50);
    }
    v51 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d59c20));
    v52 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d7a9a0));
    *(uint64_u *)&g_148d59c10 = 0;
    *(uint64_u *)&g_148d7a9a8 = 0;
    if (v51 != NULL) {
        sub_141b78860(v51);
    }
    if (v52 != NULL) {
        sub_14529c130(v52);
    }
    v53 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d59c18));
    v54 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d7aac8));
    *(uint64_u *)&g_148d59c20 = 0;
    *(uint64_u *)&g_148d7a9a0 = 0;
    if (v53 != NULL) {
        sub_141b78860(v53);
    }
    if (v54 != NULL) {
        sub_14529c130(v54);
    }
    v55 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d59c58));
    v56 = ((struct class_146197d60 *)(*(ptr_u *)&g_147bb4910));
    *(uint64_u *)&g_148d59c18 = 0;
    *(uint64_u *)&g_148d7aac8 = 0;
    if (v55 != NULL) {
        sub_141b78860(v55);
    }
    if (v56 != NULL) {
        sub_14529c130(v56);
    }
    v57 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d59c40));
    v58 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d59c48));
    *(uint64_u *)&g_148d59c58 = 0;
    *(uint64_u *)&g_147bb4910 = 0;
    if (v57 != NULL) {
        sub_141b78860(v57);
    }
    if (v58 != NULL) {
        sub_14529c130(v58);
    }
    v59 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148d59c38));
    v60 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d59be0));
    *(uint64_u *)&g_148d59c40 = 0;
    *(uint64_u *)&g_148d59c48 = 0;
    if (v59 != NULL) {
        sub_141b78860(v59);
    }
    if (v60 != NULL) {
        sub_14529c130(v60);
    }
    v61 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1485644d8));
    v62 = ((struct class_146197d60 *)(*(ptr_u *)&g_148d7aad8));
    *(uint64_u *)&g_148d59c38 = 0;
    *(uint64_u *)&g_148d59be0 = 0;
    if (v61 != NULL) {
        sub_141b78860(v61);
    }
    if (v62 != NULL) {
        sub_14529c130(v62);
    }
    v63 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147665b68));
    v64 = ((struct class_146197d60 *)(*(ptr_u *)&g_147665b60));
    *(uint64_u *)&g_1485644d8 = 0;
    *(uint64_u *)&g_148d7aad8 = 0;
    if (v63 != NULL) {
        sub_141b78860(v63);
    }
    if (v64 != NULL) {
        sub_14529c130(v64);
    }
    v65 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_147665ba0));
    *(uint64_u *)&g_147665b68 = 0;
    *(uint64_u *)&g_147665b60 = 0;
    if (v65 != NULL) {
        sub_1406b9a20(v65);
        *(uint64_u *)&g_147665ba0 = 0;
    }
    v66 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147665b90));
    v67 = ((struct class_146197d60 *)(*(ptr_u *)&g_147665b80));
    if (v66 != NULL) {
        sub_141b78860(v66);
    }
    if (v67 != NULL) {
        sub_14529c130(v67);
    }
    v68 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_147665ba8));
    *(uint64_u *)&g_147665b90 = 0;
    *(uint64_u *)&g_147665b80 = 0;
    if (v68 != NULL) {
        sub_1406b9a20(v68);
        *(uint64_u *)&g_147665ba8 = 0;
    }
    v69 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147665b98));
    v70 = ((struct class_146197d60 *)(*(ptr_u *)&g_147665b88));
    if (v69 != NULL) {
        sub_141b78860(v69);
    }
    if (v70 != NULL) {
        sub_14529c130(v70);
    }
    *(uint64_u *)&g_147665b98 = 0;
    *(uint64_u *)&g_147665b88 = 0;
    return;
}

void sub_142606310(void)
{
    sub_142607640();
    sub_142607990();
    sub_1426079c0(); return;
}

void sub_142606330(void)
{
    uint32_t v1, v3, v4, v5, v8, v13, v16, v17;
    void *v2, *v7, *v19, *v21, *v23;
    uint64_t v6, v10, v11, v14, v15, v18, v20, v22;
    bool v9;
    struct s_142606330_32 *v12;

    v1 = *(uint32_u *)&g_147666a28;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_147666a30;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 2320 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 2320 + (v4 & 0xf) * 144;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 2320) {
        v7 = ((char *)(v2)) + (v6 + 16);
        do {
            sub_142607300(((struct s_142607300_0 *)(((char *)(v7)) + 8)));
            if (v4 == v3) {
                v8 = v3;
                goto continue_b16;
            }
            v8 = v4 + 1;
            for (;;) {
                v9 = v8 == v3;
                if (v8 >= v3) {
                    if (v9) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v8 >> 4) * 2320 + (v8 & 0xf)))) goto continue_b16;
                v8 = v8 + 1;
            }
            v8 = v3;
        continue_b16:
            v10 = (v8 & 0xf) * 144 + ((uint64_t)(v8 >> 4) * 2320 + (uint64_t)v2);
            v7 = (void *)(v10 + 16);
            v4 = v8;
        } while (v10 != (uint64_t)(*(uint32_u *)&g_147666a28 & 0xfffffff) * 2320 + *(uint64_u *)&g_147666a30);
    }
    sub_1425c6260();
    v11 = *(uint64_u *)&g_147666a30;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v12 = ((struct s_14000b830_32 *)(*(ptr_u *)&g_147666a40));
    v13 = *(uint32_u *)&g_147666a3c;
    *(uint64_u *)&g_147666a30 = 0;
    *(uint32_u *)&g_147666a28 = 0;
    if (v13 != 0) {
        v14 = ((uint64_t)v13 << 7) + ((uint64_t)v13 << 3);
        v15 = 0;
        do {
            v16 = *(uint32_u *)(((char *)((void *)v12)) + v15 + 128);
            if ((~v16 & 0x3fffff) != 0) {
                sub_1425efaf0(((void *)(*(uint64_u *)*(uint64_u *)&g_147666a48)), v16);
            }
            v15 = v15 + 136;
        } while (v14 != v15);
        v12 = ((struct s_14000b830_32 *)(*(ptr_u *)&g_147666a40));
        v17 = *(uint32_u *)&g_147666a3c;
        if (v17 != 0) {
            v18 = ((uint64_t)v17 << 7) + ((uint64_t)v17 << 3) + (uint64_t)v12;
            v19 = ((char *)((void *)v12)) + 15;
            do {
                sub_1425c6000(((struct s_1425c6000_0 *)(v12)));
                v20 = v12->f0x60_64;
                if (v20 != 0) {
                    ((fn_t)v20)((uint64_t)v19 & 0xfffffffffffffff0);
                }
                v12 = ((struct s_14000b830_32 *)(((char *)((void *)v12)) + 136));
                v19 = ((char *)(v19)) + 136;
            } while ((uint64_t)v12 != v18);
            v12 = ((struct s_14000b830_32 *)(*(ptr_u *)&g_147666a40));
        }
    }
    *(uint32_u *)&g_147666a3c = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    v21 = *(ptr_u *)&g_147666a48;
    *(uint64_u *)&g_147666a40 = 0;
    *(uint32_u *)&g_147666a38 = 0;
    if (v21 != NULL) {
        v22 = *(uint64_u *)v21;
        if (v22 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 8);
            *(uint64_u *)v21 = 0;
        }
        v23 = ((char *)(v21)) + 8;
        sub_1406b9940(((struct s_140001550_33 *)(v23)));
        sub_144fefc30(v23);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 160);
        *(uint64_u *)&g_147666a48 = 0;
    }
    return;
}

void sub_1426065a0(void)
{
    uint32_t v1, v5, v11, v15;
    uint64_t v2, v6, v7, v10, v12, v16, v17, v20;
    struct s_1426065a0_32 *v3;
    void *v4, *v8, *v9, *v14, *v18, *v19;
    struct s_1426065a0_33 *v13;

    *(uint32_u *)&g_1497dfe8c = 0;
    v1 = *(uint32_u *)&g_1497e005c;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 24 + (uint64_t)g_1497e0060;
        v3 = (struct s_1426065a0_32 *)g_1497e0060;
        do {
            v4 = (void *)v3->f0x8_64;
            v5 = v3->f0x4_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
                v7 = 0;
                do {
                    v8 = ((char *)(v4)) + v7;
                    *(uint32_u *)(((char *)(v8)) + 36) = 0;
                    v9 = ((char *)(v8)) + 40;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(((char *)(v8)) + 32) = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 48;
                } while (v6 != v7);
                v4 = (void *)v3->f0x8_64;
            }
            v3->f0x4_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3->f0x0_32 = 0;
            v3->f0x8_64 = 0;
            v3 = ((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 24));
        } while ((uint64_t)v3 != v2);
    }
    *(uint32_u *)&g_1497e005c = 0;
    v11 = *(uint32_u *)&g_1497e05a4;
    if (v11 != 0) {
        v12 = (uint64_t)v11 * 24 + (uint64_t)g_1497e05a8;
        v13 = (struct s_1426065a0_33 *)g_1497e05a8;
        do {
            v14 = (void *)v13->f0x8_64;
            v15 = v13->f0x4_32;
            if (v15 != 0) {
                v16 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 5);
                v17 = 0;
                do {
                    v18 = ((char *)(v14)) + v17;
                    *(uint32_u *)(((char *)(v18)) + 36) = 0;
                    v19 = ((char *)(v18)) + 40;
                    v20 = *(uint64_u *)v19;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    *(uint32_u *)(((char *)(v18)) + 32) = 0;
                    *(uint64_u *)v19 = 0;
                    v17 = v17 + 48;
                } while (v16 != v17);
                v14 = (void *)v13->f0x8_64;
            }
            v13->f0x4_32 = 0;
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            v13->f0x0_32 = 0;
            v13->f0x8_64 = 0;
            v13 = ((struct s_140003fc0_0 *)(((char *)((void *)v13)) + 24));
        } while ((uint64_t)v13 != v12);
    }
    *(uint32_u *)&g_1497e05a4 = 0;
    *(uint32_u *)&g_1497dfe60 = 0;
    *(uint32_u *)&g_1497e0af4 = 0;
    *(uint32_u *)&g_1497e3084 = 0;
    *(uint32_u *)&g_1497e5614 = 0;
    *(uint32_u *)&g_1497e7ba4 = 0;
    *(uint32_u *)&g_1497ea134 = 0;
    *(uint32_u *)&g_1497ec6c4 = 0;
    *(uint32_u *)&g_1497eec54 = 0;
    *(uint32_u *)&g_1497f11e4 = 0;
    *(uint32_u *)&g_1497f3774 = 0;
    *(uint32_u *)&g_1497f5d04 = 0;
    *(uint32_u *)&g_1497f8294 = 0;
    *(uint32_u *)&g_1497fa824 = 0;
    *(uint32_u *)&g_1497fcdb4 = 0;
    *(uint32_u *)&g_1497ff344 = 0;
    *(uint32_u *)&g_1498018d4 = 0;
    *(uint32_u *)&g_149803e64 = 0;
    *(uint32_u *)&g_1498063f4 = 0;
    *(uint32_u *)&g_149808984 = 0;
    *(uint32_u *)&g_14980af14 = 0;
    *(uint32_u *)&g_14765f5d4 = 0;
    *(uint32_u *)&g_14980d4a4 = 0;
    return;
}

void sub_1426067a0(void)
{
    sub_14042ae30(); return;
}

void sub_1426067b0(uint32_t a1)
{
    struct s_1426067b0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = ((struct s_1426067b0_32 *)(*(ptr_u *)&g_14875b5a0));
    if (v1 == NULL) {
        return;
    }
    if (a1 != 1) {
        v1->f0x0_8 = 1;
    } else {
        sub_1426072b0();
        v2 = v1->f0x540_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)v1 + 1263) & 0xfffffffffffffff0);
        }
        v3 = v1->f0x4a0_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v1 + 1103) & 0xfffffffffffffff0);
        }
        v4 = v1->f0x400_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v1 + 943) & 0xfffffffffffffff0);
        }
        v5 = v1->f0x360_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v1 + 783) & 0xfffffffffffffff0);
        }
        v6 = v1->f0x2c0_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)v1 + 623) & 0xfffffffffffffff0);
        }
        v7 = v1->f0x220_64;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)v1 + 463) & 0xfffffffffffffff0);
        }
        v8 = v1->f0x180_64;
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)v1 + 303) & 0xfffffffffffffff0);
        }
        v9 = v1->f0xe0_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v1 + 143) & 0xfffffffffffffff0);
        }
        sub_1425c6590(((struct s_1425c6590_0 *)(((char *)((void *)v1)) + 8)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
        *(uint64_u *)&g_14875b5a0 = 0;
    }
    return;
}

void sub_1426068d0(uint32_t a1)
{
    if (a1 == 1) {
        sub_1426070c0(); return;
    }
    return;
}

void sub_1426068e0(uint32_t a1)
{
    if (a1 == 1) {
        sub_142606e80(); return;
    }
    return;
}

void sub_1426068f0(uint32_t a1)
{
    if (a1 == 1) {
        sub_142606d80(); return;
    }
    return;
}

void sub_142606900(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v13, v32, v34, v35, v36, v39, v41, v44;
    void *v2, *v7, *v12, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31, *v33, *v38, *v42, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56,
        *v57, *v58, *v59, *v60, *v61, *v62;
    uint64_t v6, v11, v14, v15, v37, v43, v45, v46;
    bool v9, v40;

    if (a1 != 1) {
        return;
    }
    sub_142606d50(&g_14909ebc8);
    sub_142606d50(&g_14909ebd8);
    v1 = *(uint32_u *)&g_14909ebe0;
    v2 = *(ptr_u *)&g_14909ebe8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = ((char *)(v2)) + (v6 + 16);
        do {
            sub_142606d50(((char *)(v7)) + 8);
            if (v4 == v3) {
                v8 = v3;
                goto continue_b18;
            }
            v8 = v4 + 1;
            for (;;) {
                v9 = v8 == v3;
                if (v8 >= v3) {
                    if (v9) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) goto continue_b18;
                v8 = v8 + 1;
            }
            v8 = v3;
        continue_b18:
            v10 = *(uint32_u *)&g_14909ebe0;
            v11 = (uint64_t)(v8 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v8 & 0xf) * 24;
            v12 = *(ptr_u *)&g_14909ebe8;
            v7 = (void *)(v11 + 16);
            v4 = v8;
        } while (v11 != (uint64_t)(v10 & 0xfffffff) * 400 + (uint64_t)v12);
        v13 = v10;
        v2 = v12;
    } else {
        v13 = v1;
    }
    if (v13 != 0) {
        v14 = (uint64_t)v13 * 400;
        v15 = 0;
        do {
            v16 = ((char *)(v2)) + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v16)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v16)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v16)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v16)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v16)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v16)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v16)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v16)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v16)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v16)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v16)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v16)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v16)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v16)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v16)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v15 = v15 + 400;
        } while (v14 != v15);
    }
    *(uint32_u *)&g_14909ebe4 = 0;
    v32 = *(uint32_u *)&g_14909ebf0;
    v33 = *(ptr_u *)&g_14909ebf8;
    v34 = v32 << 4;
    if (v34 == 0) {
        v35 = 0;
    } else {
        v35 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) break;
            v36 = v35 + 1;
            if (v34 == v36) {
                v35 = v34;
                break;
            }
            v35 = v36;
        }
    }
    v37 = (uint64_t)(v35 >> 4) * 272 + (uint8_t)(v35 << 4);
    if (v37 != (uint64_t)(v32 & 0xfffffff) * 272) {
        v38 = ((char *)(v33)) + (v37 + 16);
        do {
            sub_142606d50(((char *)(v38)) + 8);
            if (v35 == v34) {
                v39 = v34;
                goto continue_b71;
            }
            v39 = v35 + 1;
            for (;;) {
                v40 = v39 == v34;
                if (v39 >= v34) {
                    if (v40) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) goto continue_b71;
                v39 = v39 + 1;
            }
            v39 = v34;
        continue_b71:
            v41 = *(uint32_u *)&g_14909ebf0;
            v42 = *(ptr_u *)&g_14909ebf8;
            v43 = ((v39 & 0xf) << 4) + ((uint64_t)(v39 >> 4) * 272 + (uint64_t)v33);
            v38 = (void *)(v43 + 16);
            v35 = v39;
        } while (v43 != (uint64_t)(v41 & 0xfffffff) * 272 + (uint64_t)v42);
        v44 = v41;
        v33 = v42;
    } else {
        v44 = v32;
    }
    if (v44 == 0) {
        *(uint32_u *)&g_14909ebf4 = 0;
        return;
    }
    v45 = (uint64_t)v44 * 272;
    v46 = 0;
    do {
        v47 = ((char *)(v33)) + v46;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = ((char *)(v47)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = ((char *)(v47)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = ((char *)(v47)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = ((char *)(v47)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = ((char *)(v47)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = ((char *)(v47)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = ((char *)(v47)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = ((char *)(v47)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = ((char *)(v47)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = ((char *)(v47)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = ((char *)(v47)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = ((char *)(v47)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = ((char *)(v47)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = ((char *)(v47)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = ((char *)(v47)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v46 = v46 + 272;
    } while (v45 != v46);
    *(uint32_u *)&g_14909ebf4 = 0;
    return;
}

void sub_142606d50(void *a1)
{
    struct s_144fb0380_0 *v1;

    v1 = ((struct class_1461ecdb0 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_144fb0380(v1);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_142606d80(void)
{
    sub_142606da0();
    sub_142606df0(); return;
}

void sub_142606da0(void)
{
    struct s_144faf600_0 *v1;
    uint64_t v2, v3;

    v1 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14983c0f8));
    if (v1 != NULL) {
        sub_144faf600(v1);
    }
    v2 = *(uint64_u *)&g_14983c100;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(uint64_u *)&g_14983c108;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint128_u *)&g_14983c100 = 0;
    return;
}

void sub_142606df0(void)
{
    struct s_142606df0_32 *v1;
    uint64_t v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_144faf600_0 *v5;

    v1 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_14983c140));
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_14983c148;
        if (v2 == 0) {
            return;
        }
        sub_144d9c130(v2); return;
    }
    v3 = (struct s_144faf600_0 *)v1->f0x0_64;
    if (v3 != NULL) {
        sub_144faf600(v3);
        v1->f0x0_64 = 0;
    }
    v4 = (struct s_144faf600_0 *)v1->f0x8_64;
    if (v4 != NULL) {
        sub_144faf600(v4);
        v1->f0x8_64 = 0;
    }
    v5 = (struct s_144faf600_0 *)v1->f0x10_64;
    if (v5 != NULL) {
        sub_144faf600(v5);
        v1->f0x10_64 = 0;
    }
    sub_142495980(((struct s_140a8c260_32 *)(v1)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    *(uint64_u *)&g_14983c140 = 0;
    v2 = *(uint64_u *)&g_14983c148;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_142606e80(void)
{
    uint32_t v1, v3, v9, v12, v21;
    void *v2, *v6, *v10, *v20, *v22, *v25;
    uint64_t v4, v7, v11, v23, v24, v26, v27;
    struct s_144faf600_0 *v5;
    struct s_144faf600_0 *v8;
    struct s_144faf600_0 *v13;
    struct s_141b78860_0 *v14;
    struct s_141b78860_0 *v15;
    struct s_144faf600_0 *v16;
    struct s_144faf600_0 *v17;
    struct s_144faf600_0 *v18;
    struct s_144faf600_0 *v19;

    *(uint8_t *)&g_14908f046 = 0;
    v1 = *(uint32_u *)&g_14908f040;
    v2 = *(ptr_u *)&g_149003450;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = v1;
        do {
            v5 = ((struct class_1461e0350 *)(*(ptr_u *)(((char *)(v2)) + (v4 << 3))));
            if (v5 != NULL) {
                sub_144faf600(v5);
                v3 = *(uint32_u *)&g_14908f040;
                v2 = *(ptr_u *)&g_149003450;
            }
            v4 = v4 + 1;
        } while (v4 < v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
        v3 = *(uint32_u *)&g_14908f040;
    }
    v6 = *(ptr_u *)&g_149003458;
    if (v3 != 0) {
        v7 = 0;
        do {
            v8 = ((struct class_1461e0350 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3))));
            if (v8 != NULL) {
                sub_144faf600(v8);
                v3 = *(uint32_u *)&g_14908f040;
                v6 = *(ptr_u *)&g_149003458;
            }
            v7 = v7 + 1;
        } while (v7 < v3);
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    v9 = *(uint32_u *)&g_149003498;
    v10 = *(ptr_u *)&g_149003490;
    if (v9 != 0) {
        v11 = 0;
        v12 = v9;
        do {
            v13 = ((struct class_1461e0350 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
            if (v13 != NULL) {
                sub_144faf600(v13);
                v12 = *(uint32_u *)&g_149003498;
                v10 = *(ptr_u *)&g_149003490;
            }
            v11 = v11 + 1;
        } while (v11 < v12);
    }
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    v14 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149003478));
    if (v14 != NULL) {
        sub_141b78860(v14);
        *(uint64_u *)&g_149003478 = 0;
    }
    v15 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_149003480));
    if (v15 != NULL) {
        sub_141b78860(v15);
        *(uint64_u *)&g_149003480 = 0;
    }
    v16 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149003460));
    if (v16 != NULL) {
        sub_144faf600(v16);
        *(uint64_u *)&g_149003460 = 0;
    }
    v17 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149003468));
    if (v17 != NULL) {
        sub_144faf600(v17);
        *(uint64_u *)&g_149003468 = 0;
    }
    v18 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149003470));
    if (v18 != NULL) {
        sub_144faf600(v18);
        *(uint64_u *)&g_149003470 = 0;
    }
    v19 = ((struct class_1461e0350 *)(*(ptr_u *)&g_149003488));
    if (v19 != NULL) {
        sub_144faf600(v19);
        *(uint64_u *)&g_149003488 = 0;
    }
    v20 = *(ptr_u *)&g_14908eff0;
    v21 = *(uint32_u *)&g_14908efec;
    if (v21 != 0) {
        v22 = ((char *)(v20)) + 40;
        v23 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 5);
        v24 = 0;
        do {
            v25 = ((char *)(v22)) + v24;
            *(uint32_u *)(((char *)(v25)) - 4) = 0;
            v26 = *(uint64_u *)v25;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            *(uint128_u *)(((char *)(v25)) - 8) = 0;
            v24 = v24 + 48;
        } while (v23 != v24);
        v20 = *(ptr_u *)&g_14908eff0;
    }
    *(uint32_u *)&g_14908efec = 0;
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    *(uint64_u *)&g_14908eff0 = 0;
    *(uint32_u *)&g_14908efe8 = 0;
    v27 = *(uint64_u *)&g_1490034a0;
    if (v27 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 68); return;
}

void sub_1426070c0(void)
{
    uint32_t v1;
    uint64_t v2, v3;

    sub_1403d88b0(0);
    sub_1403d88b0(1);
    sub_1403d88b0(2);
    sub_1403d88b0(3);
    sub_1403d88b0(4);
    sub_1403d88b0(5);
    sub_1403d88b0(6);
    sub_1403d88b0(7);
    sub_1403d88b0(8);
    sub_1403d88b0(9);
    sub_1403d88b0(10);
    sub_1403d88b0(11);
    sub_1403d88b0(12);
    sub_1403d88b0(13);
    sub_1403d88b0(14);
    sub_1403d88b0(15);
    sub_1403d88b0(16);
    sub_1403d88b0(17);
    sub_1403d88b0(18);
    sub_1403d88b0(19);
    sub_1403d88b0(20);
    sub_1403d88b0(21);
    sub_1403d88b0(22);
    sub_1403d88b0(23);
    sub_1403d88b0(24);
    sub_1403d88b0(25);
    sub_1403d88b0(26);
    sub_1403d88b0(27);
    sub_1403d88b0(28);
    sub_1403d88b0(29);
    sub_1403d88b0(30);
    sub_1403d88b0(31);
    v1 = 0;
    do {
        sub_140be4de0(v1);
        v1 = v1 + 1;
    } while (v1 != 256);
    v2 = *(uint64_u *)&g_14909ec08;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14909ec08 = 0;
    *(uint32_u *)&g_14909ec10 = 0;
    v3 = *(uint64_u *)&g_14909ec18;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14909ec18 = 0;
    *(uint32_u *)&g_14909ec20 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_14909ec50)));
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_14909ec58)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14909ec40)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14909ec48)));
    *(v256_u *)&g_14909ec40 = v256(0, 0, 0, 0);
    return;
}

void sub_1426072b0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147667184;
    if (v1 != 0) {
        v2 = (void *)&g_147667450;
        v3 = (uint64_t)v1 * 976;
        do {
            sub_144e3af50(v2);
            v2 = ((char *)(v2)) + 976;
            v3 = v3 - 976;
        } while (v3 != 0);
    }
    *(uint32_u *)&g_147667184 = 0;
    return;
}

void sub_142607300(struct s_142607300_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v14, v15, v16, v17, v18, v24, v25;
    struct s_142607300_32 *v3, *v10;
    struct s_142607300_33 *v6, *v11;
    void *v8, *v9, *v12, *v13, *v19, *v20, *v21, *v22, *v23;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_147666a3c;
    if (v1 != *(uint32_u *)&g_147666a38) {
        v2 = v1;
        v3 = ((struct s_142607300_32 *)(*(ptr_u *)&g_147666a40));
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_142607300_32 *)sub_144d9c140(8, ((uint64_t)v4 << 7) + ((uint64_t)v4 << 3));
        v5 = *(uint32_u *)&g_147666a3c;
        if (v5 != 0) {
            v6 = ((struct s_1425c6000_0 *)(*(ptr_u *)&g_147666a40));
            local_70 = v4;
            local_60 = (uint64_t)a1;
            local_68 = (uint64_t)v3;
            v7 = ((uint64_t)v5 << 7) + ((uint64_t)v5 << 3);
            v8 = ((char *)((void *)v6)) + v7;
            v9 = ((char *)((void *)v6)) + 15;
            local_78 = (uint64_t)v8;
            v10 = v3;
            v11 = v6;
            v12 = v9;
            v13 = ((char *)((void *)v3)) + 15;
            do {
                if (v10 == NULL) goto continue_b10;
                *(v256_u *)&v10->f0x60_64 = v256(0, 0, 0, 0);
                *(v256_u *)&v10->f0x50_64 = v256(0, 0, 0, 0);
                v10->f0x80_32 = 0x3fffff;
                v10->f0x84_16 = 0;
                if ((void *)v10 == v11) goto continue_b10;
                v14 = v11->f0x58_64;
                if (v14 != 0) {
                    ((fn_t)v14)((uint64_t)v13 & 0xfffffffffffffff0, (uint64_t)v12 & 0xfffffffffffffff0);
                }
                v10->f0x50_64 = v11->f0x50_64;
                v10->f0x58_64 = v14;
                v10->f0x60_64 = v11->f0x60_64;
                v10->f0x80_32 = v11->f0x80_32;
                v10->f0x68_64 = v11->f0x68_64;
                *(uint128_u *)(((char *)((void *)v10)) + 112) = *(uint128_u *)(((char *)((void *)v11)) + 112);
                v10->f0x84_8 = v11->f0x84_8;
                v10->f0x85_8 = v11->f0x85_8;
                v15 = v11->f0x60_64;
                if (v15 != 0) {
                    ((fn_t)v15)((uint64_t)v12 & 0xfffffffffffffff0);
                }
                *(uint128_u *)&v11->f0x50_64 = 0;
                v11->f0x60_64 = 0;
                v11->f0x80_32 = 0x3fffff;
                v11->f0x84_16 = 0;
                v11->f0x78_64 = 0;
                *(uint128_u *)&v11->f0x68_64 = 0;
            continue_b10:
                v10 = ((struct s_142607300_32 *)(((char *)((void *)v10)) + 136));
                v11 = ((struct s_1425c6000_0 *)(((char *)((void *)v11)) + 136));
                v12 = ((char *)(v12)) + 136;
                v13 = ((char *)(v13)) + 136;
                v7 = v7 - 136;
            } while (v7 != 0);
            do {
                sub_1425c6000(v6);
                v16 = v6->f0x60_64;
                if (v16 != 0) {
                    ((fn_t)v16)((uint64_t)v9 & 0xfffffffffffffff0);
                }
                v6 = ((struct s_1425c6000_0 *)(((char *)((void *)v6)) + 136));
                v9 = ((char *)(v9)) + 136;
            } while (v6 != v8);
        }
        v17 = *(uint64_u *)&g_147666a40;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        *(ptr_u *)&g_147666a40 = v3;
        *(uint32_u *)&g_147666a38 = v4;
        v2 = *(uint32_u *)&g_147666a3c;
    }
    *(uint32_u *)&g_147666a3c = v2 + 1;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    v18 = (uint32_t)v2;
    v19 = ((char *)((void *)v3)) + ((v18 << 7) + (v18 << 3));
    v20 = ((char *)(v19)) + 96;
    *(v256_u *)v20 = v256(0, 0, 0, 0);
    v21 = ((char *)(v19)) + 80;
    *(v256_u *)v21 = v256(0, 0, 0, 0);
    v22 = ((char *)(v19)) + 128;
    *(uint32_u *)v22 = 0x3fffff;
    v23 = ((char *)(v19)) + 132;
    *(uint16_u *)v23 = 0;
    if (v19 == a1) {
        return;
    }
    v24 = a1->f0x58_64;
    if (v24 != 0) {
        ((fn_t)v24)(((uint64_t)v19 + 15) & 0xfffffffffffffff0, ((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)v21 = a1->f0x50_64;
    *(uint64_u *)(((char *)(v19)) + 88) = v24;
    *(uint64_u *)v20 = a1->f0x60_64;
    *(uint32_u *)v22 = a1->f0x80_32;
    *(uint64_u *)(((char *)(v19)) + 104) = a1->f0x68_64;
    *(uint128_u *)(((char *)(v19)) + 112) = *(uint128_u *)(((char *)((void *)a1)) + 112);
    *(uint8_t *)v23 = a1->f0x84_8;
    *(uint8_t *)(((char *)(v19)) + 133) = a1->f0x85_8;
    v25 = a1->f0x60_64;
    if (v25 != 0) {
        ((fn_t)v25)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    }
    *(uint128_u *)&a1->f0x50_64 = 0;
    a1->f0x80_32 = 0x3fffff;
    a1->f0x60_64 = 0;
    a1->f0x84_16 = 0;
    a1->f0x78_64 = 0;
    *(uint128_u *)&a1->f0x68_64 = 0;
    return;
}

void sub_142607640(void)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2;
    struct s_141b78860_0 *v3;
    struct class_146197d60 *v4;
    struct s_141b78860_0 *v5;
    struct class_146197d60 *v6;
    struct s_141b78860_0 *v7;
    struct class_146197d60 *v8;
    struct s_141b78860_0 *v9;
    struct class_146197d60 *v10;
    struct s_141b78860_0 *v11;
    struct class_146197d60 *v12;
    struct s_141b78860_0 *v13;
    struct class_146197d60 *v14;
    struct s_141b78860_0 *v15;
    struct class_146197d60 *v16;
    struct s_14047c8a0_0 *v17;
    struct s_14047c8a0_0 *v18;
    struct s_1406b9a20_0 *v19;
    struct class_146197d60 *v20;
    struct class_146197d60 *v21;
    struct s_141b78860_0 *v22;
    struct class_146197d60 *v23;
    struct s_1406b9a20_0 *v24;
    struct class_146197d60 *v25;
    struct s_14047c8a0_0 *v26;
    struct s_14047c8a0_0 *v27;
    uint32_t v28, v31;
    void *v29;
    uint64_t v30;
    struct s_14047c8a0_0 *v32;

    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14766b160));
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_14766b120));
    if (v1 != NULL) {
        sub_141b78860(v1);
    }
    if (v2 != NULL) {
        sub_14529c130(v2);
    }
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14766b170));
    *(uint64_u *)&g_14766b120 = 0;
    *(uint64_u *)&g_14766b160 = 0;
    v4 = ((struct class_146197d60 *)(*(ptr_u *)&g_14766b128));
    if (v3 != NULL) {
        sub_141b78860(v3);
    }
    if (v4 != NULL) {
        sub_14529c130(v4);
    }
    v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14766b180));
    *(uint64_u *)&g_14766b128 = 0;
    *(uint64_u *)&g_14766b170 = 0;
    v6 = ((struct class_146197d60 *)(*(ptr_u *)&g_14766b130));
    if (v5 != NULL) {
        sub_141b78860(v5);
    }
    if (v6 != NULL) {
        sub_14529c130(v6);
    }
    v7 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14766b190));
    *(uint64_u *)&g_14766b130 = 0;
    *(uint64_u *)&g_14766b180 = 0;
    v8 = ((struct class_146197d60 *)(*(ptr_u *)&g_14766b138));
    if (v7 != NULL) {
        sub_141b78860(v7);
    }
    if (v8 != NULL) {
        sub_14529c130(v8);
    }
    v9 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14766b1a0));
    *(uint64_u *)&g_14766b138 = 0;
    *(uint64_u *)&g_14766b190 = 0;
    v10 = ((struct class_146197d60 *)(*(ptr_u *)&g_14766b140));
    if (v9 != NULL) {
        sub_141b78860(v9);
    }
    if (v10 != NULL) {
        sub_14529c130(v10);
    }
    v11 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14766b1b0));
    *(uint64_u *)&g_14766b140 = 0;
    *(uint64_u *)&g_14766b1a0 = 0;
    v12 = ((struct class_146197d60 *)(*(ptr_u *)&g_14766b148));
    if (v11 != NULL) {
        sub_141b78860(v11);
    }
    if (v12 != NULL) {
        sub_14529c130(v12);
    }
    v13 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14766b1c0));
    *(uint64_u *)&g_14766b148 = 0;
    *(uint64_u *)&g_14766b1b0 = 0;
    v14 = ((struct class_146197d60 *)(*(ptr_u *)&g_14766b150));
    if (v13 != NULL) {
        sub_141b78860(v13);
    }
    if (v14 != NULL) {
        sub_14529c130(v14);
    }
    v15 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14766b1d0));
    *(uint64_u *)&g_14766b150 = 0;
    *(uint64_u *)&g_14766b1c0 = 0;
    v16 = ((struct class_146197d60 *)(*(ptr_u *)&g_14766b158));
    if (v15 != NULL) {
        sub_141b78860(v15);
    }
    if (v16 != NULL) {
        sub_14529c130(v16);
    }
    v17 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b218));
    *(uint64_u *)&g_14766b1d0 = 0;
    *(uint64_u *)&g_14766b158 = 0;
    if (v17 != NULL) {
        sub_14047c8a0(v17);
        *(uint64_u *)&g_14766b218 = 0;
    }
    v18 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b210));
    if (v18 != NULL) {
        sub_14047c8a0(v18);
        *(uint64_u *)&g_14766b210 = 0;
    }
    v19 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14766b208));
    if (v19 != NULL) {
        sub_1406b9a20(v19);
        *(uint64_u *)&g_14766b208 = 0;
    }
    v20 = ((struct class_146197d60 *)(*(ptr_u *)&g_14766b200));
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        sub_1456c2e70(v20);
        *(uint64_u *)&g_14766b200 = 0;
    }
    v21 = ((struct class_146197d60 *)(*(ptr_u *)&g_14766b1d8));
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        sub_1456c2e70(v21);
        *(uint64_u *)&g_14766b1d8 = 0;
    }
    v22 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14766b1f8));
    v23 = ((struct class_146197d60 *)(*(ptr_u *)&g_14766b1f0));
    if (v22 != NULL) {
        sub_141b78860(v22);
    }
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        sub_14529c130(v23);
    }
    v24 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14766b1e8));
    *(uint64_u *)&g_14766b1f8 = 0;
    *(uint64_u *)&g_14766b1f0 = 0;
    if (v24 != NULL) {
        sub_1406b9a20(v24);
        *(uint64_u *)&g_14766b1e8 = 0;
    }
    v25 = ((struct class_146197d60 *)(*(ptr_u *)&g_14766b1e0));
    if (v25 != NULL) {
        sub_1456c2e70(v25);
        *(uint64_u *)&g_14766b1e0 = 0;
    }
    v26 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b220));
    if (v26 != NULL) {
        sub_14047c8a0(v26);
        *(uint64_u *)&g_14766b220 = 0;
    }
    v27 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14766b230));
    if (v27 != NULL) {
        sub_14047c8a0(v27);
        *(uint64_u *)&g_14766b230 = 0;
    }
    v28 = *(uint32_u *)&g_14766ad04;
    if (v28 == 0) {
        sub_1425ef6d0(&g_14766b238); return;
    }
    v29 = (void *)&g_14766ad78;
    v30 = 0;
    v31 = v28;
    do {
        v32 = ((struct s_14047c8a0_0 *)(*(ptr_u *)v29));
        if (v32 != NULL) {
            sub_14047c8a0(v32);
            *(uint64_u *)v29 = 0;
            v31 = *(uint32_u *)&g_14766ad04;
        }
        v30 = v30 + 1;
        v29 = ((char *)(v29)) + 128;
    } while (v30 < v31);
    sub_1425ef6d0(&g_14766b238); return;
}

void sub_142607990(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14766acf8;
    if (v1 != 0) {
        sub_142482c60(v1);
        *(uint64_u *)&g_14766acf8 = 0;
    }
    return;
}

void sub_1426079c0(void)
{
    struct s_144faf600_0 *v1;

    ((struct class_1461e0360 *)((struct class_1461e0360 *)&g_14766b248))->ctor_4();
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14766b288)));
    v1 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14766b290));
    *(uint64_u *)&g_14766b288 = 0;
    sub_144faf600(v1);
    *(uint64_u *)&g_14766b290 = 0;
    return;
}

uint64_t sub_142607a00(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v6, v7;
    int32_t v4;
    uint128_t v5, v8, v9, v11;
    uint64_t v10;
    float v12, v13;

    *(uint32_u *)&g_1468ba2c8 = a1;
    *(uint32_u *)&g_1468ba2cc = a2;
    *(uint8_t *)&g_148d7aa24 = a1 == 0;
    if (__builtin_expect(!!(a1 == 2), 0)) {
        v1 = 0x3f800000;
        *(uint32_u *)&g_1468ba324 = v1;
        v2 = 3 - a1;
    } else if (a1 == 1) {
        v3 = 0x40000000;
        *(uint32_u *)&g_1468ba324 = v3;
        v2 = 3 - a1;
    } else if (a1 != 0) {
        *(uint32_u *)&g_1468ba324 = 0x3f000000;
        v4 = 2 - a1;
        v2 = (~(v4 >> 31) & v4) + 1;
        if (a1 == 3) {
            *(uint32_u *)&g_1468ba2d0 = 0x3fc00000;
        }
    } else {
        *(uint32_u *)&g_1468ba324 = 0x40800000;
        *(uint32_u *)&g_1468ba2d0 = 0x3f000000;
        v2 = 3;
    }
    if (*(uint8_t *)&g_14765ed28 != 1) {
        v5 = *(uint32_u *)&g_1468ba2d0;
        v6 = 0x42000000;
        v7 = 0x41200000;
        v8 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    } else {
        *(uint32_u *)&g_1468ba2e4 = 0x40800000;
        *(uint32_u *)&g_1468ba304 = 0x41800000;
        *(uint32_u *)&g_1468ba2d0 = 0x3f800000;
        *(uint32_u *)&g_1468ba324 = 0x3f800000;
        v6 = 0x41800000;
        v7 = 0x40800000;
        v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v2 = 5;
    }
    *(uint32_u *)&g_1468ba308 = v6;
    *(uint32_u *)&g_1468ba2e8 = v7;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 5, 4);
    v10 = 15 / (uint64_t)v2;
    v11 = v_fmul32x4(v9, *(uint128_u *)&g_1468ba2e0);
    *(uint128_t *)&g_148d7aa10 = v_fmul32x4(v9, *(uint128_u *)&g_1468ba300);
    v12 = as_f32((uint32_t)v8) * *(float_u *)&g_1468ba310;
    v13 = as_f32((uint32_t)v8) * *(float_u *)&g_1468ba2f0;
    *(uint128_t *)&g_14765ed50 = v11;
    *(float_u *)&g_14765ed60 = v13;
    *(float_u *)&g_148d7aa20 = v12;
    *(uint32_u *)&g_14765ed70 = v10;
    *(uint32_u *)&g_14765ed74 = v10;
    *(uint32_u *)&g_14765ed78 = v10;
    *(uint32_u *)&g_14765ed7c = v10;
    *(uint32_u *)&g_14765ed80 = v10;
    return v10;
}

void sub_142607b90(void)
{
    uint16_t v1;
    uint64_t v2, v5, v7, v8, v9, v10, v13;
    struct s_142607b90_33 *v3;
    uint128_t v4;
    uint8_t v6;
    int32_t v11;
    uint32_t v12, v14;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14983c0e0 + 8);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_142607b90_33 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&g_14983c0e0 + (v2 << 3))));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 10))(v3)   == 0) goto continue_b20;
        v4 = v3->f0x7a4_32;
        v5 = (uint64_t)1 << (v3->f0xc_8 & 0x3f);
        v6 = movemask32x4(v_eq32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0) & u128(0x800000002, 0x4000000020), 0));
        if ((v6 & 8) != 0) {
            v7 = 0;
        } else {
            v7 = v5;
        }
        if (__builtin_expect(!!((v6 & 4) != 0), 1)) {
            v8 = 0;
        } else {
            v8 = v5;
        }
        if ((v6 & 2) != 0) {
            v9 = 0;
        } else {
            v9 = v5;
        }
        if ((v6 & 1) != 0) {
            v10 = 0;
        } else {
            v10 = v5;
        }
        v11 = v3->f0x8_32;
        v12 = v11 - 22;
        if (v12 <= 63) {
            v13 = (uint64_t)v12 & 0x3f;
            if (lshr64(0x800000000400007f, v13) & 1) {
                *(uint64_u *)&g_1498e6420 = v5;
                goto L_142607ca3;
            }
            if (lshr64(0x2000000000002000, v13) & 1) {
                *(uint64_u *)&g_1498e6410 = v5;
                goto L_142607ca3;
            }
            if (v11 == 84) {
                *(uint64_u *)&g_1498e6418 = *(uint64_u *)&g_1498e6418 | v5;
                goto L_142607ca3;
            }
        }
        if (__builtin_expect(!!(v11 != 21), 0)) {
            if ((uint32_t)(v11 - 65) < 18) {
                *(uint64_u *)&g_1498e6410 = v5;
            } else if (v11 > 59) {
                if (__builtin_expect(!!(v11 == 60), 0)) {
                    *(uint64_u *)&g_148d7aa28 = v5;
                } else if (v11 == 86) {
                    *(uint64_u *)&g_148fdc4e8 = *(uint64_u *)&g_148fdc4e8 | v5;
                } else if (v11 == 88) {
                    *(uint64_u *)&g_148d7aa78 = *(uint64_u *)&g_148d7aa78 | v5;
                }
            } else {
                v14 = v11 - 43;
                if (__builtin_expect(!!(v14 > 4), 1)) {
                    if (v11 == 18) {
                        *(uint64_u *)&g_148fdc4e8 = *(uint64_u *)&g_148fdc4e8 | v5;
                    } else if (v11 == 19) {
                        *(uint64_u *)&g_1498e6428 = v5;
                    }
                } else {
                    switch ((uint64_t)v14) {
                    case 0:
                        *(uint64_u *)&g_148fdc4e0 = v5;
                        break;
                    case 1:
                        *(uint64_u *)&g_148d7aa78 = *(uint64_u *)&g_148d7aa78 | v5;
                        break;
                    case 2:
                        break;
                    case 3:
                        *(uint64_u *)&g_148d7aa38 = v5;
                        break;
                    case 4:
                        *(uint64_u *)&g_148d7aa30 = v5;
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
        } else {
            *(uint64_u *)&g_1498e6418 = *(uint64_u *)&g_1498e6418 | v5;
        }
    L_142607ca3:
        *(uint64_u *)&g_14765ed48 = *(uint64_u *)&g_14765ed48 | v10;
        *(uint64_u *)&g_14765ed38 = *(uint64_u *)&g_14765ed38 | v8;
        *(uint64_u *)&g_14765ed40 = *(uint64_u *)&g_14765ed40 | v9;
        *(uint64_u *)&g_14765ed30 = *(uint64_u *)&g_14765ed30 | v7;
    continue_b20:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_142607d80(struct s_142607d80_0 *a1, struct s_142607d80_1 *a2)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v15;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    if (a1->f0x80_32 != 0) {
        return;
    }
    *(uint128_u *)&a1->f0x88_32 = *(uint128_u *)a2;
    v1 = a1->f0x88_32;
    a1->f0x98_64 = a2->f0x10_64;
    if (v1 != 1) {
        a1->f0x80_32 = 8;
        return;
    }
    v2 = *(uint32_u *)&g_147666a28;
    if (v2 == 0) {
        a1->f0x80_32 = 8;
        return;
    }
    v3 = a1->f0x8c_32;
    v4 = *(ptr_u *)&g_147666a30;
    v5 = v2 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 2320;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + v14 * 144) != v3) goto continue_142607e21;
                if ((v14 | (v8 << 4)) == -1) {
                    a1->f0x80_32 = 8;
                    return;
                }
                a1->f0x80_32 = 4;
                a1->f0x10_64 = (uint64_t)sub_142607e90;
                a1->f0x18_32 = 0;
                a1->f0x1c_16 = 1280;
                a1->f0x1b_8 = 2;
                sub_1450f6bb0(((struct class_1465e5e40 *)(((char *)((void *)a1)) + 16))); return;
            continue_142607e21:
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    a1->f0x80_32 = 8;
    return;
}

int8_t sub_142607e90(struct s_142607e90_0 *a1)
{
    struct s_142607e90_33 *v1;
    uint32_t v2, v3, v4, v5, v7, v9, v10, v13, v15, v16, v17, v23;
    struct s_142607e90_32 *v6, *v19;
    uint128_t v8, v12;
    void *v11, *v14, *v18;
    uint64_t v20, v21, v22;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_40[37];

    v1 = (struct s_142607e90_33 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0x80_32;
    if (v2 != 4) {
        v3 = v2;
        v1->f0x80_32 = v3;
        return 1;
    }
    if (v1->f0x88_32 != 1) {
        v3 = 8;
        v1->f0x80_32 = v3;
        return 1;
    }
    v4 = *(uint32_u *)&g_147666a28;
    if (v4 == 0) {
        v3 = 8;
        v1->f0x80_32 = v3;
        return 1;
    }
    v5 = v1->f0x8c_32;
    v6 = ((struct class_1465f4440 *)(*(ptr_u *)&g_147666a30));
    v7 = v4 - 1;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v5 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = ((char *)((void *)v6)) + (uint64_t)v10 * 2320;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + v16 * 144) != v5) goto continue_142607f36;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    v3 = 8;
                    v1->f0x80_32 = v3;
                    return 1;
                }
                v18 = *(ptr_u *)(((char *)((void *)v6)) + (uint64_t)(v17 >> 4) * 2320 + (v16 & 0xf) * 144 + 136);
                if (v18 == NULL) {
                    v3 = 8;
                    v1->f0x80_32 = v3;
                    return 1;
                }
                ((__regs_t (*)(FD_ANYARGS))sub_1424987e0)(v18, 1,   &v19);
                if (v19 == NULL) {
                    v3 = 8;
                    v1->f0x80_32 = v3;
                    return 1;
                }
                v21 = v19->f0x18_64;
                v20 = v19->f0x24_32;
                local_58 = 0;
                *(uint64_u *)local_40 = v21;
                *(uint64_u *)&local_40[8] = v20;
                *(uint128_u *)&local_40[16] = 0;
                *(uint64_u *)&local_40[29] = 0;
                local_68 = 0;
                v22 = sub_145204e60(0, ((struct s_140164db0_1 *)(((char *)((void *)v19)) + 8)), 1, 2, ((uint64_t)(local_40)), 264, 0, ((uint64_t)(&local_58)), __unset(stack_48), __unset(stack_50));
                if (v22 == 0) {
                    v3 = 8;
                } else {
                    v1->f0x90_64 = v22;
                    v3 = 5;
                }
                ((struct class_1465f4440 *)((struct class_1465f4440 *)v19))->vf2();
                v1->f0x80_32 = v3;
                return 1;
            continue_142607f36:
                v23 = (v15 - 1) & v15;
                v15 = v23;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v3 = 8;
            break;
        }
        v9 = v10 + 1;
    }
    v1->f0x80_32 = v3;
    return 1;
}

int8_t sub_142608040(void)
{
    return atomic_xchg8((uint64_t)&g_1476b9254, 0) & 1;
}

int8_t sub_142608050(struct s_142608050_0 *a1)
{
    struct s_142608050_32 *v1;
    struct class_146197d60 *v2;

    v1 = (struct s_142608050_32 *)a1->f0x20_64;
    v2 = (struct class_146197d60 *)v1->f0x70_64;
    if (v2 != NULL) {
        sub_14529c130(v2);
        v1->f0x70_64 = 0;
    }
    if (v1->f0x78_32 == 2) {
        v1->f0x78_32 = 0;
        v1->f0x7c_32 = 0;
    }
    return 1;
}

void sub_142608090(uint32_t a1)
{
    uint8_t local_18[16];

    sub_1426080d0(((struct class_14670d520 *)(local_18)), a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]) != 0) {
        ((struct class_14670d520 *)((struct class_14670d520 *)local_18))->vf3();
    }
    return;
}

void sub_1426080d0(struct class_14670d520 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;

    v1 = *(uint32_u *)&g_147669030;
    if (v1 == 0) {
        ((struct class_14670d520 *)(a1))->ctor_2(); return;
    }
    v2 = *(ptr_u *)&g_147669038;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 208;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 12) != a2) goto continue_14260813b;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    ((struct class_14670d520 *)(a1))->ctor_2(); return;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 208 + (uint64_t)(v12 & 0xf) * 12;
                sub_140073530(a1, *(uint32_u *)(v14 + 20), *(uint32_u *)(v14 + 24)); return;
            continue_14260813b:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    ((struct class_14670d520 *)(a1))->ctor_2(); return;
}

uint64_t sub_1426081a0(void)
{
    return sub_142607a00(*(uint32_u *)&g_1468ba2c8, *(uint32_u *)&g_1468ba2cc);
}

uint64_t sub_1426081c0(void *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    struct s_1426081c0_32 *v1;

    v1 = ((struct s_1426081c0_32 *)(*(ptr_u *)a1));
    if (a4 == 0) {
        return sub_1458beab0(v1, 8);
    }
    v1->f0x0_64 = a3;
    return sub_1458beab0(((struct s_1426081c0_32 *)(*(uint64_u *)a1)), 7);
}

void sub_1426081f0(uint32_t a1)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v16, v18, v19, v22, v24, v25, v26, v27, v28, v29,
        v35, v36, v37, v40, v44, v53, v54, v70, v75, v76;
    void *v2, *v9, *v12, *v17, *v20, *v23, *v33, *v47, *v48, *v56, *v57, *v58, *v60, *v62, *v63, *v65,
        *v66, *v67, *v69;
    uint128_t v5, v6, v10, v21, v34, v52;
    uint64_t v30, v31, v32, v39, v41, v42, v43, v45, v46, v49, v50, v51, v55, v59, v61, v64, v71, v72,
        v73, v74;
    struct s_1426081f0_32 *v38;
    uint8_t v68;

    v1 = *(uint32_u *)&g_147666a28;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147666a30;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 2320;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + v14 * 144) != a1) goto continue_142608270;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                sub_142607300(((struct s_142607300_0 *)(((char *)(v2)) + (uint64_t)(v15 >> 4) * 2320 + (v14 & 0xf) * 144 + 24)));
                v16 = *(uint32_u *)&g_147666a28;
                if (v16 == 0) {
                    return;
                }
                v17 = *(ptr_u *)&g_147666a30;
                v18 = v16 - 1;
                for (;;) {
                    v19 = v4 & v18;
                    v20 = ((char *)(v17)) + (uint64_t)v19 * 2320;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v6));
                    if (v22 != 0) {
                        v23 = ((char *)(v20)) + 16;
                        v24 = (uint16_t)v22;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint32_u *)(((char *)(v23)) + v25 * 144) != a1) goto continue_14260831d;
                            v26 = (v19 << 4) | v25;
                            if (v26 == -1) {
                                return;
                            }
                            v27 = v26 >> 4;
                            v28 = v27;
                            v29 = v25 & 0xf;
                            v30 = v16;
                            for (;;) {
                                v31 = v27;
                                v32 = v31 * 2320;
                                v33 = ((char *)(v17)) + v32;
                                v34 = *(uint128_t *)v33;
                                v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                v36 = v35 == 0 ? 16 : ctz32(v35);
                                if (__builtin_expect(!!(v27 != v28), 1)) {
                                    if (v36 == 0) break;
                                    v37 = v30 + 0x1ffffff;
                                    v38 = ((struct s_1426081f0_32 *)(((char *)(v33)) + 16));
                                    v39 = 0;
                                    while ((v40 = (v38->f0x0_32 >> 7) & v37, v28 - v40 + (v28 < v40 ? (uint32_t)v30 : 0) > (v27 < v40 ? (uint32_t)v30 : 0) + (v27 - v40))) {
                                        v39 = v39 + 1;
                                        if (__builtin_expect(!!(v36 == v39), 1)) {
                                            v41 = v36;
                                            goto L_b44;
                                        }
                                        v38 = ((struct s_1426081f0_32 *)(((char *)((void *)v38)) + 144));
                                    }
                                    v42 = v29;
                                    v43 = (uint64_t)v28 * 2320 + (uint64_t)v17;
                                    *(uint8_t *)(v42 + v43) = *(uint8_t *)(((char *)(v33)) + v39);
                                    v44 = v38->f0x0_32;
                                    v45 = v42 * 144;
                                    v46 = v45 + v43;
                                    v47 = (void *)(v46 + 16);
                                    *(uint32_u *)v47 = v44;
                                    if (v47 != v38) {
                                        v48 = (void *)(v46 + 120);
                                        v49 = *(uint64_u *)v48;
                                        if (v49 != 0) {
                                            ((fn_t)v49)((v46 + 39) & 0xfffffffffffffff0, v45, v44, v36);
                                        }
                                        v50 = v38->f0x60_64;
                                        if (v50 != 0) {
                                            ((fn_t)v50)((v46 + 39) & 0xfffffffffffffff0, ((uint64_t)v38 + 23) & 0xfffffffffffffff0);
                                        }
                                        *(uint64_u *)(v46 + 104) = v38->f0x58_64;
                                        *(uint64_u *)(v46 + 112) = v50;
                                        *(uint64_u *)v48 = v38->f0x68_64;
                                        *(uint32_u *)(v46 + 152) = v38->f0x88_32;
                                        *(uint64_u *)(v46 + 128) = v38->f0x70_64;
                                        *(uint128_u *)(v46 + 136) = *(uint128_u *)(((char *)((void *)v38)) + 120);
                                        *(uint8_t *)(v46 + 156) = v38->f0x8c_8;
                                        *(uint8_t *)(v46 + 157) = v38->f0x8d_8;
                                        v51 = v38->f0x68_64;
                                        if (v51 != 0) {
                                            ((fn_t)v51)(((uint64_t)v38 + 23) & 0xfffffffffffffff0);
                                        }
                                        *(uint128_u *)&v38->f0x58_64 = 0;
                                        v38->f0x68_64 = 0;
                                        v38->f0x88_32 = 0x3fffff;
                                        v38->f0x8c_16 = 0;
                                        v38->f0x80_64 = 0;
                                        *(uint128_u *)&v38->f0x70_64 = 0;
                                        v17 = *(ptr_u *)&g_147666a30;
                                    }
                                    v33 = ((char *)(v17)) + v32;
                                    v52 = *(uint128_t *)v33;
                                    v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                                    v41 = v53 == 0 ? 16 : ctz32(v53);
                                } else {
                                    v41 = v36;
                                    v39 = v29;
                                }
                                v54 = v41 - 1;
                                if (v54 != (uint32_t)v39) {
                                    v55 = (uint32_t)v39;
                                    v56 = ((char *)(v33)) + v55 * 144;
                                    *(uint8_t *)(((char *)(v33)) + v55) = *(uint8_t *)(((char *)(v33)) + v54);
                                    v57 = ((char *)(v33)) + (uint64_t)v54 * 144;
                                    *(uint32_u *)(((char *)(v56)) + 16) = *(uint32_u *)(((char *)(v57)) + 16);
                                    v58 = ((char *)(v56)) + 120;
                                    v59 = *(uint64_u *)v58;
                                    if (v59 != 0) {
                                        ((fn_t)v59)(((uint64_t)v56 + 39) & 0xfffffffffffffff0, v55);
                                    }
                                    v60 = ((char *)(v57)) + 24;
                                    v61 = *(uint64_u *)(((char *)(v57)) + 112);
                                    if (v61 != 0) {
                                        ((fn_t)v61)(((uint64_t)v56 + 39) & 0xfffffffffffffff0, ((uint64_t)v57 + 39) & 0xfffffffffffffff0, v60);
                                    }
                                    v62 = ((char *)(v57)) + 104;
                                    *(uint64_u *)(((char *)(v56)) + 104) = *(uint64_u *)v62;
                                    *(uint64_u *)(((char *)(v56)) + 112) = v61;
                                    v63 = ((char *)(v57)) + 120;
                                    v64 = *(uint64_u *)v63;
                                    *(uint64_u *)v58 = v64;
                                    v65 = ((char *)(v57)) + 152;
                                    *(uint32_u *)(((char *)(v56)) + 152) = *(uint32_u *)v65;
                                    v66 = ((char *)(v57)) + 128;
                                    *(uint64_u *)(((char *)(v56)) + 128) = *(uint64_u *)v66;
                                    *(uint128_u *)(((char *)(v56)) + 136) = *(uint128_u *)(((char *)(v57)) + 136);
                                    v67 = ((char *)(v57)) + 156;
                                    *(uint8_t *)(((char *)(v56)) + 156) = *(uint8_t *)v67;
                                    v68 = *(uint8_t *)(((char *)(v57)) + 157);
                                    *(uint8_t *)(((char *)(v56)) + 157) = v68;
                                    if (v64 != 0) {
                                        v69 = (void *)(((uint64_t)v57 + 39) & 0xfffffffffffffff0);
                                        ((fn_t)v64)(v69, v68);
                                    }
                                    *(uint128_u *)v62 = 0;
                                    *(uint64_u *)v63 = 0;
                                    *(uint32_u *)v65 = 0x3fffff;
                                    *(uint16_u *)v67 = 0;
                                    *(uint64_u *)(((char *)(v57)) + 144) = 0;
                                    *(uint128_u *)v66 = 0;
                                    v17 = *(ptr_u *)&g_147666a30;
                                    v28 = v31;
                                    v29 = v54;
                                } else {
                                    v28 = v31;
                                    v29 = v39;
                                }
                            L_b44:
                                if ((uint32_t)v41 != 16) break;
                                v70 = *(uint32_u *)&g_147666a28;
                                v27 = (v27 + 1) & (v70 - 1);
                                v30 = v70;
                            }
                            v71 = (uint64_t)v28 * 2320 + (uint64_t)v17;
                            v72 = v29;
                            *(uint8_t *)(v72 + v71) = 128;
                            v73 = v72 * 144 + v71;
                            sub_1425c6000(((struct s_1425c6000_0 *)(v73 + 24)));
                            v74 = *(uint64_u *)(v73 + 120);
                            if (v74 != 0) {
                                ((fn_t)v74)((v73 + 39) & 0xfffffffffffffff0);
                            }
                            *(uint32_u *)&g_147666a2c = *(uint32_u *)&g_147666a2c - 1;
                            return;
                        continue_14260831d:
                            v75 = (v24 - 1) & v24;
                            v24 = v75;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                        return;
                    }
                    v4 = v19 + 1;
                }
            continue_142608270:
                v76 = (v13 - 1) & v13;
                v13 = v76;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_1426086b0(void)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_1497e005c;
    if (v1 >= 1) {
        v2 = ((int64_t)v1 << 3) + ((int64_t)v1 << 4);
        v3 = 0;
        do {
            *(uint64_u *)(g_1497e0070 + v3) = 0;
            *(uint64_u *)(g_1497e05b8 + v3) = 0;
            v3 = v3 + 24;
        } while (v2 != v3);
    }
    return;
}
