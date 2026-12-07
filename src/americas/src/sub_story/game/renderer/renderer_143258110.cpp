#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_140046660.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/audio/audio_140049520.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004c940.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_14005ab20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140065ec0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/audio/audio_1400751b0.h"
#include "americas/src/sub_story/game/audio/audio_1400751c0.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/audio/audio_140075a10.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/audio/audio_140093250.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140139a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140139fa0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/renderer/renderer_140180ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f15e0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/system/system_1401f6130.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/peds/peds_1402efcb0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/renderer/renderer_140311b30.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/text/text_140343e60.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038fcb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140399a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9550.h"
#include "americas/src/sub_story/game/system/system_1403de930.h"
#include "americas/src/sub_story/game/stats/stats_1404e69f0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/task/ai_1406a8720.h"
#include "americas/src/sub_story/game/task/ai_1406a87c0.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6d90.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/audio/audio_14076b2d0.h"
#include "americas/src/sub_story/game/network/network_14079e990.h"
#include "americas/src/sub_story/game/peds/peds_1407c7450.h"
#include "americas/src/sub_story/game/renderer/renderer_1407cacf0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/stats/stats_1407e4740.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/peds/peds_140866c90.h"
#include "americas/src/sub_story/game/task/ai_140874440.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/system/system_140a1c290.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/system/system_140af53e0.h"
#include "americas/src/sub_story/game/camera/camera_140b28040.h"
#include "americas/src/sub_story/game/audio/audio_140b479d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/audio/audio_140b7e2e0.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/script/script_140fed310.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/network/network_14102cfe0.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/audio/audio_1410f5ca0.h"
#include "americas/src/sub_story/game/scene/scene_1412870b0.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/network/network_1414d7930.h"
#include "americas/src/sub_story/game/physics/physics_1416dbb00.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/task/ai_141736b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141760d20.h"
#include "americas/src/sub_story/game/audio/audio_14180d080.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/audio/audio_141b9f860.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc7750.h"
#include "americas/src/sub_story/game/physics/physics_141e09d50.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb72d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91a00.h"
#include "americas/src/sub_story/game/peds/peds_142009a00.h"
#include "americas/src/sub_story/game/peds/peds_142009d10.h"
#include "americas/src/sub_story/game/peds/peds_142009ef0.h"
#include "americas/src/sub_story/game/peds/peds_14200a540.h"
#include "americas/src/sub_story/game/peds/peds_14200acf0.h"
#include "americas/src/sub_story/game/task/ai_1420c2ec0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/system/system_142219970.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_14261dc50.h"
#include "americas/src/sub_story/game/camera/camera_142760990.h"
#include "americas/src/sub_story/game/peds/peds_1427c0400.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fe0d0.h"
#include "americas/src/sub_story/game/physics/physics_142a7f9a0.h"
#include "americas/src/sub_story/game/animation/animation_142bc46e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e651f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/task/ai_1448347b0.h"
#include "americas/src/sub_story/game/task/ai_144834a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144834b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d730.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/peds/peds_144da1140.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/peds/peds_144da1300.h"
#include "americas/src/sub_story/game/animation/animation_144da14a0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/system/system_144dacf70.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/audio/audio_144dd4320.h"
#include "americas/src/sub_story/game/system/system_144de62d0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/system/system_144e33e10.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"
#include "americas/src/sub_story/game/audio/audio_144e93bd0.h"
#include "americas/src/sub_story/game/audio/audio_144e94180.h"
#include "americas/src/sub_story/game/audio/audio_144e96680.h"
#include "americas/src/sub_story/game/renderer/renderer_144ec8070.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecaff0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/audio/audio_144edf280.h"
#include "americas/src/sub_story/game/audio/audio_144edf6c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee01b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee01d0.h"
#include "americas/src/sub_story/game/peds/peds_144ee02a0.h"
#include "americas/src/sub_story/game/audio/audio_144ee02d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee03d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee0430.h"
#include "americas/src/sub_story/game/audio/audio_144ee0570.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/audio/audio_144ee12f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1950.h"
#include "americas/src/sub_story/game/audio/audio_144ee28e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2b60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f55040.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a90.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/audio/audio_14503b340.h"
#include "americas/src/sub_story/game/network/network_145094fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/scene/scene_14513f680.h"
#include "americas/src/sub_story/game/audio/audio_14515f6e0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/audio/audio_1451e1790.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/task/ai_145250410.h"
#include "americas/src/sub_story/game/camera/camera_1452a0a00.h"
#include "americas/src/sub_story/game/task/ai_1452ec9d0.h"
#include "americas/src/sub_story/game/task/ai_145310dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/peds/peds_1454933c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145508380.h"
#include "americas/src/sub_story/game/renderer/renderer_1455201a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552d4c0.h"
#include "americas/src/sub_story/game/animation/animation_14554f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14555e640.h"
#include "americas/src/sub_story/game/system/system_14555ee70.h"
#include "americas/src/sub_story/game/audio/audio_145564830.h"
#include "americas/src/sub_story/game/system/system_145574d50.h"
#include "americas/src/sub_story/game/audio/audio_1455751e0.h"
#include "americas/src/sub_story/game/system/system_145575530.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acd90.h"
#include "americas/src/sub_story/game/audio/audio_1455b0060.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5580.h"
#include "americas/src/sub_story/game/physics/physics_1455baf60.h"
#include "americas/src/sub_story/game/physics/physics_1455bb360.h"
#include "americas/src/sub_story/game/physics/physics_1455bb620.h"
#include "americas/src/sub_story/game/physics/physics_1455bb680.h"
#include "americas/src/sub_story/game/physics/physics_1455bb6a0.h"
#include "americas/src/sub_story/game/physics/physics_1455bb720.h"
#include "americas/src/sub_story/game/audio/audio_1455bf9f0.h"
#include "americas/src/sub_story/game/system/system_1455c1210.h"
#include "americas/src/sub_story/game/system/system_1455c12b0.h"
#include "americas/src/sub_story/game/peds/peds_1455ceb20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456f6cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458145e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f930.h"
#include "americas/src/sub_story/game/renderer/renderer_145c0c2b0.h"
#include "americas/src/sub_story/game/system/system_145d42850.h"

void sub_143258110(struct s_143258110_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = (void *)a1->f0x138_64;
    v2 = a1->f0x134_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 304;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint64_u *)(((char *)(v5)) + 272) = 8;
            *(uint64_u *)(((char *)(v5)) + 200) = 8;
            *(uint64_u *)(((char *)(v5)) + 176) = 8;
            *(uint64_u *)(((char *)(v5)) + 104) = 8;
            v4 = v4 + 304;
        } while (v3 != v4);
    }
    a1->f0x134_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    (void)(atomic_xchg32((uint64_t)&a1->f0x124_32, 0));
    v6 = a1->f0x128_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    a1->f0xcc_32 = 0;
    v7 = a1->f0xd0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xbc_32 = 0;
    v8 = a1->f0xc0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xac_32 = 0;
    v9 = a1->f0xb0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0x9c_32 = 0;
    v10 = a1->f0xa0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0x84_32 = 0;
    v11 = a1->f0x88_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x74_32 = 0;
    v12 = a1->f0x78_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v13 = a1->f0x68_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v14 = a1->f0x58_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v15 = a1->f0x48_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v16 = a1->f0x38_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v17 = a1->f0x28_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v18 = a1->f0x18_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v19 = a1->f0x8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_143258380(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146adb398));
}

struct class_14659e650 *sub_143258390(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146adb2a8));
}

void *sub_1432583a0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 4);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
    }
    return v1;
}

struct class_14659e650 *sub_1432583c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146adb060));
}

struct class_14659e650 *sub_1432583d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146adaf88));
}

struct s_1432583e0_16 *sub_1432583e0(void)
{
    struct s_1432583e0_16 *v1;

    v1 = ((struct s_140312bb0_32 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v1->f0x8a0_8 = v1->f0x8a0_8 & 0xfe;
    return v1;
}

int8_t sub_143258400(struct s_143258400_0 *a1)
{
    struct s_143258400_32 *v1;
    struct s_143258400_35 *v2;
    uint32_t v3, v4, v6, v9, v10, v11, v15, v17, v23, v24, v26, v27, v28, v29, v30, v31, v36, v39;
    uint64_t v5, v16, v25, v34, v37;
    void *v7, *v8, *v12, *v14, *v33;
    struct s_143258400_36 *v13;
    struct s_143258400_37 *v18;
    uint128_t v19, v20, v21, v22;
    uint16_t v32;
    struct s_143258400_34 *v35, *v38;
    uint8_t local_90f8[40];
    uint8_t local_90d0[24];
    uint8_t local_90b8[8];
    uint8_t local_90a8[36881];

    __chkstk();
    v1 = (struct s_143258400_32 *)a1->f0x80_64;
    if (v1 != NULL) {
        if (v1->f0x30_8 != 2 || (*(uint8_t *)(v1->f0x48_64 + 244) & 1) == 0) {
            v2 = ((struct s_1407cd750_33 *)(*(ptr_u *)&g_148562618));
            *(uint64_u *)local_90b8 = 256;
            *(uint64_u *)&local_90a8[4096] = 8192;
            *(ptr_u *)&local_90d0[16] = a1;
            *(uint64_u *)local_90d0 = 0;
            *(ptr_u *)&local_90a8[36872] = local_90d0;
            *(uint32_u *)&local_90d0[8] = 0;
            *(uint32_u *)&g_14801856c = 0;
            *(uint8_t *)&local_90a8[36880] = 255;
            v3 = v2->f0x10_32;
            *(uint32_u *)&local_90f8[36] = v3;
            if (v3 != 0) {
                v4 = 0;
                v5 = 0;
                v6 = 0;
                do {
                    v7 = (void *)v2->f0x0_64;
                    v8 = (void *)v2->f0x28_64;
                    v9 = v2->f0x30_32;
                    v10 = v4;
                    do {
                        v4 = v10 + 1;
                        v11 = v10 & 0xffffff;
                        v10 = v4;
                    } while ((~*(uint32_u *)(((char *)(v8)) + ((uint64_t)v11 << 2)) & v9) != 0);
                    v12 = ((char *)(v7)) + v11 * v2->f0x8_32;
                    if ((*(uint8_t *)(((char *)(v12)) + 244) & 1) != 0) goto continue_b20;
                    v13 = (struct s_143258400_36 *)sub_144f57870(*(uint32_u *)(((char *)(v12)) + 248));
                    if (v13 != NULL && (v13->f0xc4_8 & 2) != 0) goto continue_b20;
                    v14 = ((char *)(v12)) + 196;
                    v15 = *(uint32_u *)v14;
                    if (v15 == 0) goto continue_b20;
                    v16 = 0;
                    v17 = v15;
                    do {
                        v18 = ((struct s_14021f2c0_36 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v12)) + 200) + (v16 << 3))));
                        if ((v18->f0x7c_8 & 4) != 0) goto continue_b17;
                        v19 = *(uint128_t *)(((char *)((void *)v18)) + 16);
                        v20 = *(uint128_t *)(((char *)((void *)v18)) + 32);
                        v21 = *(uint128_t *)(((char *)((void *)v18)) + 48);
                        v22 = *(uint128_t *)(((char *)((void *)v18)) + 64);
                        v23 = v5 + 4;
                        if (__builtin_expect(!!(v23 > *(uint32_u *)local_90b8), 1)) {
                            sub_145508aa0(((struct s_145508aa0_0 *)(local_90b8)));
                            v24 = *(uint32_u *)&local_90b8[4];
                            v5 = v24;
                            v25 = 0;
                            v26 = v24 + 4;
                        } else {
                            v25 = (uint32_t)v5;
                            v26 = v23;
                        }
                        v27 = v25 + 1;
                        *(uint128_t *)(local_90a8 + ((uint64_t)(uint32_t)v5 << 4)) = v19;
                        *(uint128_t *)(local_90a8 + ((uint64_t)(uint32_t)(v5 + 1) << 4)) = v22;
                        *(uint128_t *)(local_90a8 + ((uint64_t)(uint32_t)(v5 + 2) << 4)) = v21;
                        *(uint32_u *)&local_90b8[4] = v26;
                        *(uint128_t *)(local_90a8 + ((uint64_t)((uint32_t)v5 + 3) << 4)) = v20;
                        v28 = *(uint32_u *)&local_90a8[4100];
                        *(uint32_u *)(local_90f8 + ((uint64_t)v28 << 2) + 4184) = v25;
                        *(uint32_u *)(local_90f8 + ((uint64_t)(v28 + 1) << 2) + 4184) = v27;
                        v29 = v25 + 2;
                        *(uint32_u *)(local_90f8 + ((uint64_t)(v28 + 2) << 2) + 4184) = v29;
                        *(uint32_u *)(local_90f8 + ((uint64_t)(v28 + 3) << 2) + 4184) = v25;
                        *(uint32_u *)(local_90f8 + ((uint64_t)(v28 + 4) << 2) + 4184) = v29;
                        v30 = v25 + 3;
                        *(uint32_u *)(local_90f8 + ((uint64_t)(v28 + 5) << 2) + 4184) = v30;
                        *(uint32_u *)(local_90f8 + ((uint64_t)(v28 + 6) << 2) + 4184) = v27;
                        *(uint32_u *)(local_90f8 + ((uint64_t)(v28 + 7) << 2) + 4184) = v25;
                        *(uint32_u *)(local_90f8 + ((uint64_t)(v28 + 8) << 2) + 4184) = v29;
                        *(uint32_u *)(local_90f8 + ((uint64_t)(v28 + 9) << 2) + 4184) = v29;
                        *(uint32_u *)(local_90f8 + ((uint64_t)(v28 + 10) << 2) + 4184) = v25;
                        *(uint32_u *)&local_90a8[4100] = v28 + 12;
                        *(uint32_u *)(local_90f8 + ((uint64_t)(v28 + 11) << 2) + 4184) = v30;
                        v17 = *(uint32_u *)v14;
                        v5 = v26;
                    continue_b17:
                        v16 = v16 + 1;
                    } while (v16 < v17);
                continue_b20:
                    v31 = v6 + 1;
                    v6 = v31;
                } while (v6 != *(uint32_u *)&local_90f8[36]);
            }
            sub_145508aa0(((struct s_145508aa0_0 *)(local_90b8)));
            v32 = *(uint16_u *)&local_90d0[8];
            if (v32 != 0) {
                v33 = *(ptr_u *)local_90d0;
                v34 = (uint32_t)v32 << 6;
                do {
                    sub_143258750(v33);
                    v33 = ((char *)(v33)) + 64;
                    v34 = v34 - 64;
                } while (v34 != 0);
            }
            v35 = ((struct s_1400262f0_0 *)(*(ptr_u *)(*(uint64_u *)&local_90d0[16] + 120)));
            v36 = atomic_add32((uint64_t)v35, 0xffffffff);
            if (v36 == 0x80000001) {
                SetEvent(((void *)(v35->f0x8_64)));
            }
            if (*(uint16_u *)&local_90d0[10] == 0) {
                return 1;
            }
            v37 = *(uint64_u *)local_90d0;
            if (v37 == 0) {
                return 1;
            }
            sub_144d9c130(v37);
            return 1;
        }
    }
    v38 = (struct s_143258400_34 *)a1->f0x78_64;
    v39 = atomic_add32((uint64_t)v38, 0xffffffff);
    if (v39 != 0x80000001) {
        return 1;
    }
    SetEvent(((void *)(v38->f0x8_64)));
    return 1;
}

void sub_143258750(void *a1)
{
    int32_t v1;
    uint64_t v2;
    v256_t v3, v4;

    v1 = *(uint32_u *)&g_148405160;
    v2 = (int64_t)v1 << 6;
    *(uint32_u *)&g_148405160 = v1 + 1;
    v3 = *(v256_u *)a1;
    v4 = *(v256_u *)(((char *)(a1)) + 32);
    *(uint32_u *)&g_148019598 = *(uint32_u *)&g_148019598 + 1;
    *(uint32_u *)&g_148019580 = *(uint32_u *)&g_148019580 + 1;
    *(v256_u *)(g_1483f5180 + v2) = v4;
    *(v256_u *)(g_1483f5160 + v2) = v3;
    return;
}

void sub_1432587a0(struct s_1432587a0_0 *a1, struct s_1412870b0_1 *a2)
{
    if ((a1->f0xc4_8 & 2) == 0) {
        sub_1412870b0(((struct s_14035e970_0 *)(a1)), a2); return;
    }
    return;
}

uint64_t sub_1432587b0(uint32_t a1)
{
    uint64_t v1, v5, v6, v8, v9, v11, v13, v14, v18, v20, v21, v26, v27, v30, v32, v39;
    int32_t v2, v28;
    int64_t v3, v4;
    uint32_t v7, v16, v24, v29;
    uint128_t v10, v12, v36, v37, v38;
    void *v15, *v17, *v19, *v22, *v23, *v25, *v31, *v33, *v34, *v35;
    uint32_t local_bc;
    uint8_t local_b8[68];

    local_bc = a1;
    v1 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), a1)));
    v2 = *(uint32_u *)&g_14801857c;
    if (v2 >= 1) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = v4 << 6;
            if (*(uint64_u *)(g_1480185b8 + v5) != v1) goto continue_b19;
            v6 = v5 + (uint64_t)g_148018580;
            v7 = *(uint32_u *)&g_14801d594;
            v8 = v5 + (uint64_t)g_1480185b0;
            v9 = v5 + (uint64_t)g_148018590;
            v10 = *(uint128_t *)v9;
            v11 = v5 + (uint64_t)g_1480185a0;
            v12 = *(uint128_t *)v11;
            v13 = *(uint64_u *)v6;
            *(uint128_t *)local_b8 = *(uint128_t *)v8;
            if (v7 != *(uint32_u *)&g_14801d590) {
                v14 = v7;
                v15 = *(ptr_u *)&g_14801d5a0;
            } else {
                v16 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                if (__builtin_expect(!!(v16 < 9), 0)) {
                    v14 = v7;
                    v15 = (void *)&g_14801d5b0;
                } else {
                    v15 = (void *)sub_144d9c140(16, ((uint64_t)v16 << 4) + ((uint64_t)v16 << 6));
                    v14 = *(uint32_u *)&g_14801d594;
                }
                v17 = *(ptr_u *)&g_14801d5a0;
                if ((uint32_t)v14 != 0) {
                    v18 = (uint32_t)v14;
                    v19 = ((char *)(v17)) + 64;
                    v20 = (v18 << 4) + (v18 << 6);
                    v21 = 0;
                    do {
                        v22 = ((char *)(v15)) + v21;
                        if (v22 != NULL) {
                            v23 = ((char *)(v19)) + v21;
                            *(uint64_u *)v22 = *(uint64_u *)(((char *)(v23)) - 64);
                            *(uint128_t *)(((char *)(v22)) + 16) = *(uint128_t *)(((char *)(v23)) - 48);
                            *(uint128_t *)(((char *)(v22)) + 32) = *(uint128_t *)(((char *)(v23)) - 32);
                            *(uint128_t *)(((char *)(v22)) + 48) = *(uint128_t *)(((char *)(v23)) - 16);
                            *(uint32_u *)(((char *)(v22)) + 64) = *(uint32_u *)v23;
                        }
                        v21 = v21 + 80;
                    } while (v20 != v21);
                    v17 = *(ptr_u *)&g_14801d5a0;
                }
                if (((v17 == NULL) | ((void *)v17 == &g_14801d5b0)) == 0) {
                    sub_144d9c130(((uint64_t)(v17)));
                    v14 = *(uint32_u *)&g_14801d594;
                }
                *(ptr_u *)&g_14801d5a0 = v15;
                *(uint32_u *)&g_14801d590 = v16;
            }
            *(uint32_u *)&g_14801d594 = v14 + 1;
            if (v15 != NULL) {
                v24 = local_bc;
                v25 = ((char *)(v15)) + (uint64_t)(uint32_t)v14 * 80;
                *(uint64_u *)v25 = v13;
                *(uint128_t *)(((char *)(v25)) + 16) = v10;
                *(uint128_t *)(((char *)(v25)) + 32) = v12;
                *(uint128_t *)(((char *)(v25)) + 48) = *(uint128_t *)local_b8;
                *(uint32_u *)(((char *)(v25)) + 64) = v24;
            }
            *(uint32_u *)&g_148018578 = *(uint32_u *)&g_148018578 - *(uint32_u *)v8;
            v26 = (int64_t)*(int32_u *)&g_14801857c - 1;
            *(uint32_u *)&g_14801857c = v26;
            v27 = v26 << 6;
            *(uint64_u *)v6 = *(uint64_u *)(g_148018580 + v27);
            *(uint128_t *)v9 = *(uint128_t *)(g_148018590 + v27);
            *(uint128_t *)v11 = *(uint128_t *)(g_1480185a0 + v27);
            *(uint128_t *)v8 = *(uint128_t *)(g_1480185b0 + v27);
        continue_b19:
            if (__builtin_expect(!!(v3 > 1), 0)) {
                v3 = v4;
            } else {
                break;
            }
        }
    }
    v28 = *(uint32_u *)&g_148019584;
    v29 = local_bc;
    if (v28 < 1) {
        return v28;
    }
    v30 = (int64_t)v28 << 6;
    v31 = ((char *)((void *)&g_148019580)) + v30;
    v32 = (int64_t)v28 + 1;
    do {
        v33 = ((char *)(v31)) - 32;
        if (*(uint64_u *)v33 == v1) {
            v34 = ((char *)(v31)) - 48;
            v35 = ((char *)(v31)) - 16;
            v36 = *(uint128_t *)v35;
            v37 = *(uint128_t *)v31;
            *(uint64_u *)&local_b8[16] = *(uint64_u *)v33;
            v38 = *(uint128_t *)v34;
            *(uint128_t *)local_b8 = v38;
            *(uint128_t *)&local_b8[32] = v36;
            *(uint128_t *)&local_b8[48] = v37;
            *(uint32_u *)&local_b8[64] = v29;
            sub_143258ae0(((struct s_1414d7930_34 *)(local_b8)));
            *(uint32_u *)&g_148019580 = *(uint32_u *)&g_148019580 - *(uint32_u *)(((char *)(v31)) - 40);
            v39 = (int64_t)*(int32_u *)&g_148019584 - 1;
            *(uint32_u *)&g_148019584 = v39;
            v30 = v39 << 6;
            *(uint64_u *)v33 = *(uint64_u *)(g_1480195a0 + v30);
            *(uint128_t *)v34 = *(uint128_t *)(g_148019590 + v30);
            *(uint128_t *)v35 = *(uint128_t *)(g_1480195b0 + v30);
            *(uint128_t *)v31 = *(uint128_t *)(g_1480195c0 + v30);
        }
        v32 = v32 - 1;
        v31 = ((char *)(v31)) - 64;
    } while (v32 > 1);
    return v30;
}

uint64_t sub_143258ae0(struct s_143258ae0_0 *a1)
{
    int32_t v1, v4, v5;
    uint64_t v2, v7, v9, v10;
    void *v3, *v6, *v8, *v11, *v12, *v13;

    v1 = *(uint32_u *)&g_14801d834;
    if (v1 != *(uint32_u *)&g_14801d830) {
        v2 = v1;
        v3 = *(ptr_u *)&g_14801d840;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v4 < 9) {
            v5 = v1;
            v3 = (void *)&g_14801d850;
        } else {
            v3 = (void *)sub_144d9c140(16, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6));
            v5 = *(uint32_u *)&g_14801d834;
        }
        v6 = *(ptr_u *)&g_14801d840;
        if (v5 != 0) {
            v7 = v5;
            v8 = ((char *)(v6)) + 64;
            v9 = (v7 << 4) + (v7 << 6);
            v10 = 0;
            do {
                v11 = ((char *)(v3)) + v10;
                if (v11 != NULL) {
                    v12 = ((char *)(v8)) + v10;
                    *(uint64_u *)(((char *)(v11)) + 16) = *(uint64_u *)(((char *)(v12)) - 48);
                    *(uint128_t *)v11 = *(uint128_t *)(((char *)(v12)) - 64);
                    *(uint128_t *)(((char *)(v11)) + 32) = *(uint128_t *)(((char *)(v12)) - 32);
                    *(uint128_t *)(((char *)(v11)) + 48) = *(uint128_t *)(((char *)(v12)) - 16);
                    *(uint32_u *)(((char *)(v11)) + 64) = *(uint32_u *)v12;
                }
                v10 = v10 + 80;
            } while (v9 != v10);
            v6 = *(ptr_u *)&g_14801d840;
        }
        if (((v6 == NULL) | ((void *)v6 == &g_14801d850)) == 0) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        *(ptr_u *)&g_14801d840 = v3;
        *(uint32_u *)&g_14801d830 = v4;
        v2 = *(uint32_u *)&g_14801d834;
    }
    *(uint32_u *)&g_14801d834 = v2 + 1;
    if (v3 != NULL) {
        v2 = (uint64_t)(uint32_t)v2 * 80;
        v13 = ((char *)(v3)) + v2;
        *(uint64_u *)(((char *)(v13)) + 16) = a1->f0x10_64;
        *(uint128_t *)v13 = *(uint128_t *)a1;
        *(uint128_t *)(((char *)(v13)) + 32) = *(uint128_t *)(((char *)((void *)a1)) + 32);
        *(uint128_t *)(((char *)(v13)) + 48) = *(uint128_t *)(((char *)((void *)a1)) + 48);
        *(uint32_u *)(((char *)(v13)) + 64) = a1->f0x40_32;
    }
    return v2;
}

void sub_143258c30(uint32_t a1)
{
    struct s_142495980_0 *v1;
    struct s_142495980_0 *v2;
    struct class_146680950 *v3;
    struct class_146680950 *v4;
    uint32_t v5;
    void *v6, *v7, *v10;
    uint64_t v8, v9;

    if (a1 != 1) {
        return;
    }
    v1 = ((struct s_140a8c260_32 *)(*(ptr_u *)&g_14801dad8));
    if (v1 != NULL) {
        sub_142495ac0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    *(uint64_u *)&g_14801dad8 = 0;
    v2 = ((struct s_140a8c260_32 *)(*(ptr_u *)&g_14801dae0));
    if (v2 != NULL) {
        sub_142495ac0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
    }
    v3 = ((struct class_146680950 *)(*(ptr_u *)&g_14928e5e0));
    *(uint64_u *)&g_14801dae0 = 0;
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 1);
    }
    *(uint64_u *)&g_14928e5e0 = 0;
    v4 = ((struct class_146680950 *)(*(ptr_u *)&g_14928e5e8));
    if (v4 != NULL) {
        v4->vt->vf0_deleting_dtor(v4, 1);
    }
    v5 = *(uint32_u *)&g_149df79b4;
    *(uint64_u *)&g_14928e5e8 = 0;
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)&g_149df79b8;
    v7 = v6;
    v8 = (uint64_t)v5 << 3;
    while (*(uint64_u *)v7 != (uint64_t)sub_1413d51c0) {
        if (v8 == 8) {
            return;
        }
        v7 = ((char *)(v7)) + 8;
        v8 = v8 - 8;
    }
    v9 = v5 - 1;
    v10 = ((char *)(v6)) + (v9 << 3);
    if (v10 != v7) {
        *(uint64_u *)v7 = *(uint64_u *)v10;
        v9 = *(uint32_u *)&g_149df79b4 - 1;
    }
    *(uint32_u *)&g_149df79b4 = v9;
    return;
}

void sub_143258d40(void *a1, uint32_t a2)
{
    *(uint128_t *)a1 = *(uint128_t *)(*(uint64_u *)(g_14928e5e0 + ((uint64_t)a2 << 3)) + 7456);
    return;
}

void sub_143258d60(uint64_t a1)
{
    return;
}

void sub_143258d80(uint32_t a1, struct s_140b281f0_1 *a2, struct s_140b7e2e0_1 *a3)
{
    uint64_t v1, v2, v6, v7;
    uint32_t v3, v4;
    void *v5, *v8;

    v1 = a1;
    v2 = v1 + (uint64_t)g_14801db00;
    if (*(uint8_t *)v2 != 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14801857c;
    v4 = *(uint32_u *)&g_148019584;
    *(uint8_t *)v2 = 1;
    v5 = ((char *)((void *)g_14928e5e0)) + (v1 << 3);
    sub_140874440(((struct s_140874440_0 *)(*(uint64_u *)v5)), a2);
    v6 = v1 << 2;
    sub_144834a70(((struct s_144834a70_0 *)(*(uint64_u *)v5)), v3, ((uint64_t)(g_1483bb730 + v1 * 528)), *(uint32_u *)(g_14801daf0 + v6), ((uint64_t)(g_1483bbb50 + v1 * 0xa500)));
    sub_1448347b0(((struct s_1448347b0_0 *)(*(uint64_u *)v5)), v4, ((uint64_t)(g_1483d0550 + (v1 << 9))), *(uint32_u *)(g_14801dae8 + v6), ((uint64_t)(g_1483d0950 + (v1 << 15))));
    if (a1 == 0) {
        v7 = ((uint64_t)(sub_1407c7450(((struct class_1462064e0 *)(*(uint64_u *)(*(uint64_u *)&g_14a02cf00 + 1968))))));
        v8 = (void *)g_14928e5e0;
    } else {
        v8 = v5;
        v7 = 0;
    }
    sub_144834eb0(((struct s_144834eb0_0 *)(*(uint64_u *)v8)), v7);
    sub_140b7e2e0(((struct s_140b7e2e0_0 *)(*(uint64_u *)v5)), a3); return;
}

float sub_143258ea0(uint128_t a1, uint128_t a2)
{
    uint128_t v1, v2, v3, v8, v9, v10;
    uint64_t v4, v7;
    uint32_t v5;
    uint8_t v6;

    v1 = insert128(0x3f7ff972, as_u32(f32_min_x86(0.9999f, as_f32((uint32_t)a1)) * 64.0f), 0, 32);
    v2 = insert128(0x3f7ff972, as_u32(f32_min_x86(0.9999f, as_f32((uint32_t)a2)) * 36.0f), 0, 32);
    v3 = *(uint128_t *)(((char *)(sub_144dd4320(0))) + ((int64_t)(int32_t)((f32_to_i32_trunc(as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & v2))) << 6) + f32_to_i32_trunc(as_f32((uint32_t)(~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32) & v1)))) << 4));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 6) == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v6 = *(uint32_u *)v4;
        } else {
            v6 = v5;
        }
        if ((v6 & 0x20) == 0) {
            v7 = 88;
            v8 = rcpps(v3);
            v9 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8);
            v10 = v_fmin_x86_32x4(v_shuffle32x4(v9, v9, 0, 2, 6, 7), v_shuffle32x4(v9, v9, 1, 3, 6, 7));
            return f32_min_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3))) / *(float_u *)(g_1492d7940 + ((int64_t)*(int32_u *)(g_14a210cb8 + v7) << 3));
        }
    }
    v7 = 92;
    v8 = rcpps(v3);
    v9 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8);
    v10 = v_fmin_x86_32x4(v_shuffle32x4(v9, v9, 0, 2, 6, 7), v_shuffle32x4(v9, v9, 1, 3, 6, 7));
    return f32_min_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3))) / *(float_u *)(g_1492d7940 + ((int64_t)*(int32_u *)(g_14a210cb8 + v7) << 3));
}

float sub_143259000(uint128_t a1, uint128_t a2)
{
    float v1, v2, v5, v7, v8, v9, v10, v11, v12;
    uint128_t v3;
    uint64_t v4, v6;

    v1 = as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v2 = v1 * as_f32((uint32_t)sub_143258ea0(0.5f, 0.5f));
    v3 = expf(v2);
    v4 = 0;
    v5 = 1.0f;
    do {
        v6 = v4 << 3;
        v7 = *(float_u *)(g_1463dd160 + v6);
        v8 = *(float_u *)(g_1463dd164 + v6);
        v9 = 1.0f - f32_sqrt(f32_fma(v8, v8, v7 * v7));
        v10 = v1 * as_f32((uint32_t)sub_143258ea0(insert128(a1, as_u32(f32_fma(v7, as_f32((uint32_t)a1), 0.5f)), 0, 32), insert128(a1, as_u32(f32_fma(v8, as_f32((uint32_t)a1), 0.5f)), 0, 32)));
        v11 = f32_fma(v9, as_f32((uint32_t)as_u128(expf(v10))), as_f32((uint32_t)v3));
        v5 = v9 + v5;
        v4 = v4 + 1;
        v3 = insert128(v3, as_u32(v11), 0, 32);
    } while (v4 != 36);
    v12 = as_f32((uint32_t)(as_u128(logf(v11 / v5)) ^ u128(0x8000000080000000, 0x8000000080000000))) / as_f32((uint32_t)a2);
    return v12;
}

void sub_143259140(struct s_143259140_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v6, v8, v9;
    void *v3, *v5, *v7, *v10, *v11, *v12;

    v1 = *(uint32_u *)&g_14801d594;
    if (v1 != *(uint32_u *)&g_14801d590) {
        v2 = v1;
        v3 = *(ptr_u *)&g_14801d5a0;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v4 < 9) {
            v2 = v1;
            v3 = (void *)&g_14801d5b0;
        } else {
            v3 = (void *)sub_144d9c140(16, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6));
            v2 = *(uint32_u *)&g_14801d594;
        }
        v5 = *(ptr_u *)&g_14801d5a0;
        if ((uint32_t)v2 != 0) {
            v6 = (uint32_t)v2;
            v7 = ((char *)(v5)) + 64;
            v8 = (v6 << 4) + (v6 << 6);
            v9 = 0;
            do {
                v10 = ((char *)(v3)) + v9;
                if (v10 != NULL) {
                    v11 = ((char *)(v7)) + v9;
                    *(uint64_u *)v10 = *(uint64_u *)(((char *)(v11)) - 64);
                    *(uint128_t *)(((char *)(v10)) + 16) = *(uint128_t *)(((char *)(v11)) - 48);
                    *(uint128_t *)(((char *)(v10)) + 32) = *(uint128_t *)(((char *)(v11)) - 32);
                    *(uint128_t *)(((char *)(v10)) + 48) = *(uint128_t *)(((char *)(v11)) - 16);
                    *(uint32_u *)(((char *)(v10)) + 64) = *(uint32_u *)v11;
                }
                v9 = v9 + 80;
            } while (v8 != v9);
            v5 = *(ptr_u *)&g_14801d5a0;
        }
        if (((v5 == NULL) | ((void *)v5 == &g_14801d5b0)) == 0) {
            sub_144d9c130(((uint64_t)(v5)));
            v2 = *(uint32_u *)&g_14801d594;
        }
        *(ptr_u *)&g_14801d5a0 = v3;
        *(uint32_u *)&g_14801d590 = v4;
    }
    *(uint32_u *)&g_14801d594 = v2 + 1;
    if (v3 != NULL) {
        v12 = ((char *)(v3)) + (uint64_t)(uint32_t)v2 * 80;
        *(uint64_u *)v12 = a1->f0x0_64;
        *(uint128_t *)(((char *)(v12)) + 16) = *(uint128_t *)(((char *)((void *)a1)) + 16);
        *(uint128_t *)(((char *)(v12)) + 32) = *(uint128_t *)(((char *)((void *)a1)) + 32);
        *(uint128_t *)(((char *)(v12)) + 48) = *(uint128_t *)(((char *)((void *)a1)) + 48);
        *(uint32_u *)(((char *)(v12)) + 64) = a1->f0x40_32;
    }
    return;
}

void sub_143259290(void)
{
    struct s_144e6cf90_0 *v1;
    void *v2, *v4, *v8, *v14, *v21, *v29, *v31, *v35, *v41, *v48;
    uint32_t v3, v5, v6, v16, v17, v23, v24, v25, v26, v27, v30, v32, v33, v43, v44, v51, v52, v53, v54,
        v55;
    uint64_t v7, v9, v10, v11, v12, v13, v15, v18, v19, v20, v34, v36, v37, v38, v39, v40, v42, v45, v46,
        v47, v49;
    uint8_t v22, v50;
    struct s_144e6cf90_0 *v28;
    uint32_t local_dc;
    uint8_t local_d8[61];
    uint8_t local_98[61];

    v1 = ((struct s_140004430_0 *)(*(ptr_u *)&g_14801dad8));
    *(uint128_u *)&local_98[12] = 0;
    *(uint128_t *)local_98 = 0;
    *(uint128_t *)&local_98[32] = 0;
    *(uint128_u *)&local_98[44] = 0;
    *(uint8_t *)&local_98[60] = 2;
    sub_144db7900(v1, ((struct s_140b96f50_2 *)(local_98)));
    v2 = *(ptr_u *)local_98;
    v3 = *(uint32_u *)&local_98[8];
    v4 = *(ptr_u *)(*(uint64_u *)&g_14928e5e0 + 7496);
    v5 = (uint32_t)*(uint16_u *)(*(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3)) + 12) & 0xfff;
    v6 = v3 / v5;
    v7 = 0;
    v8 = (void *)&g_1483e0b54;
    do {
        v9 = v7 << 1;
        v10 = (uint32_t)v9 * v6;
        v11 = (uint32_t)(v9 + 1) * v6;
        v12 = 0;
        v13 = 0;
        do {
            v14 = ((char *)(v4)) + (v12 << 3);
            v15 = *(uint128_t *)v14;
            v16 = *(uint32_u *)(((char *)(v14)) + 8);
            v17 = *(uint32_u *)(((char *)(v14)) + 12);
            v18 = v13 << 1;
            v19 = v10 + v18;
            *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v19 << 2)) = v15;
            *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)(v19 + 1) << 2)) = (uint32_t)(v15 >> 32);
            v20 = v11 + v18;
            *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v20 << 2)) = v16;
            *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)(v20 + 1) << 2)) = v17;
            v21 = ((char *)(v8)) + (v12 << 2);
            *(uint64_u *)(((char *)(v21)) - 516) = v15;
            *(uint32_u *)(((char *)(v21)) - 4) = v16;
            *(uint32_u *)v21 = v17;
            v12 = v12 + 2;
            v13 = v13 + 1;
        } while (v12 != 128);
        v7 = v7 + 1;
        v4 = ((char *)(v4)) + 1024;
        v8 = ((char *)(v8)) + 1024;
    } while (v7 != 36);
    sub_144e8abd0(((struct s_140b96f50_2 *)(local_98)));
    v22 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3)) + 66);
    if (__builtin_expect(!!(v22 >= 2), 0)) {
        v23 = 1;
        v24 = 72;
        v25 = 128;
        do {
            *(uint128_u *)&local_d8[12] = 0;
            *(uint128_t *)local_d8 = 0;
            *(uint128_u *)&local_d8[44] = 0;
            *(uint128_u *)&local_d8[32] = 0;
            *(uint8_t *)&local_d8[60] = 2;
            sub_144e6cf90(v1);
            *(uint32_u *)&local_d8[56] = v23;
            sub_144db7900(v1, ((struct s_140b96f50_2 *)(local_d8)));
            v26 = v23 & 1;
            sub_1455baf60(g_1483e0950 + (v26 ^ 1) * 0x9000, g_1483e0950 + v26 * 0x9000, v25, v24, *(uint64_u *)local_d8, *(uint32_u *)&local_d8[8], v5);
            sub_144e8abd0(((struct s_140b96f50_2 *)(local_d8)));
            v27 = v23 + 1;
            v23 = v27;
            v24 = v24 >> 1;
            v25 = v25 >> 1;
        } while (v22 != v23);
    }
    v28 = ((struct s_140004430_0 *)(*(ptr_u *)&g_14801dae0));
    *(uint128_u *)&local_98[12] = 0;
    *(uint128_t *)local_98 = 0;
    *(uint128_u *)&local_98[44] = 0;
    *(uint128_u *)&local_98[32] = 0;
    *(uint8_t *)&local_98[60] = 2;
    sub_144db7900(v28, ((struct s_140b96f50_2 *)(local_98)));
    v29 = *(ptr_u *)local_98;
    v30 = *(uint32_u *)&local_98[8];
    v31 = *(ptr_u *)(*(uint64_u *)&g_14928e5e8 + 7496);
    v32 = (uint32_t)*(uint16_u *)(*(uint64_u *)(((char *)((void *)v28)) + ((uint64_t)(uint32_t)sub_144e6cf90(v28) << 3)) + 12) & 0xfff;
    v33 = v30 / v32;
    v34 = 0;
    v35 = (void *)&g_1483e0b54;
    do {
        v36 = v34 << 1;
        v37 = (uint32_t)v36 * v33;
        v38 = (uint32_t)(v36 + 1) * v33;
        v39 = 0;
        v40 = 0;
        do {
            v41 = ((char *)(v31)) + (v39 << 3);
            v42 = *(uint128_t *)v41;
            v43 = *(uint32_u *)(((char *)(v41)) + 8);
            v44 = *(uint32_u *)(((char *)(v41)) + 12);
            v45 = v40 << 1;
            v46 = v37 + v45;
            *(uint32_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v46 << 2)) = v42;
            *(uint32_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)(v46 + 1) << 2)) = (uint32_t)(v42 >> 32);
            v47 = v38 + v45;
            *(uint32_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v47 << 2)) = v43;
            *(uint32_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)(v47 + 1) << 2)) = v44;
            v48 = ((char *)(v35)) + (v39 << 2);
            *(uint64_u *)(((char *)(v48)) - 516) = v42;
            *(uint32_u *)(((char *)(v48)) - 4) = v43;
            *(uint32_u *)v48 = v44;
            v39 = v39 + 2;
            v40 = v40 + 1;
        } while (v39 != 128);
        v34 = v34 + 1;
        v31 = ((char *)(v31)) + 1024;
        v35 = ((char *)(v35)) + 1024;
    } while (v34 != 36);
    sub_144e8abd0(((struct s_140b96f50_2 *)(local_98)));
    v49 = (uint32_t)sub_144e6cf90(v28);
    local_dc = v32;
    v50 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)v28)) + (v49 << 3)) + 66);
    if (v50 >= 2) {
        v51 = 1;
        v52 = 128;
        v53 = 72;
        do {
            *(uint128_u *)&local_d8[12] = 0;
            *(uint128_t *)local_d8 = 0;
            *(uint128_u *)&local_d8[44] = 0;
            *(uint128_u *)&local_d8[32] = 0;
            *(uint8_t *)&local_d8[60] = 2;
            sub_144e6cf90(v28);
            *(uint32_u *)&local_d8[56] = v51;
            sub_144db7900(v28, ((struct s_140b96f50_2 *)(local_d8)));
            v54 = v51 & 1;
            sub_1455baf60(g_1483e0950 + (v54 ^ 1) * 0x9000, g_1483e0950 + v54 * 0x9000, v52, v53, *(uint64_u *)local_d8, *(uint32_u *)&local_d8[8], local_dc);
            sub_144e8abd0(((struct s_140b96f50_2 *)(local_d8)));
            v55 = v51 + 1;
            v51 = v55;
            v52 = v52 >> 1;
            v53 = v53 >> 1;
        } while (v50 != v51);
    }
    return;
}

void *sub_1432596b0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return (void *)(uint64_t)((int64_t)(int32_t)(((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) ^ *(uint32_u *)&g_148527a90) * 13152 + 5508039136);
}

void sub_143259720(void)
{
    struct s_1421b9400_0 *v1;
    uint32_t v2, v5, v6;
    void *v3;
    uint64_t v4, v7;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1484055b0));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = *(uint32_u *)&g_1484055bc;
    v3 = *(ptr_u *)&g_1484055c0;
    *(uint64_u *)&g_1484055b0 = 0;
    if (v2 != 0) {
        v4 = 0;
        v5 = v2;
        do {
            v6 = *(uint32_u *)(((char *)(v3)) + (v4 << 2));
            if (v6 != -1) {
                sub_142483c90(v6);
                v3 = *(ptr_u *)&g_1484055c0;
                v5 = *(uint32_u *)&g_1484055bc;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_1484055bc = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(uint64_u *)&g_1484055c0 = 0;
    *(uint32_u *)&g_1484055cc = 0;
    *(uint32_u *)&g_1484055b8 = 0;
    v7 = *(uint64_u *)&g_1484055d0;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_1484055d0 = 0;
    *(uint32_u *)&g_1484055c8 = 0;
    return;
}

void sub_1432597f0(void)
{
    void *v1, *v13, *v16;
    uint64_t v2, v14, v26, v27, v29, v30, v32, v33, v36, v40;
    struct s_1432597f0_35 *v3, *v15, *v22, *v38, *v43;
    uint8_t v4, v5, v6, v7, v20, v24, v25, v41;
    uint16_t v8, v9, v28, v34, v44, v45;
    uint32_t v10, v12, v17, v21, v31, v35, v39;
    struct s_144f55040_1 *v11;
    struct s_144f55040_1 *v18;
    struct s_1454793f0_0 *v19;
    struct s_1432597f0_43 *v23;
    struct s_1432597f0_45 *v37;
    struct s_1432597f0_47 *v42;
    uint8_t local_8d;
    uint16_t local_8c;
    uint16_t local_8a;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (*(uint32_u *)&g_1484055cc == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4776;
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v4 = v3->f0x1236c_8;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_8c = v3->f0x1236e_16;
            if (v5 != 0) {
                local_8a = v3->f0x12378_16;
            } else {
                sub_1455db994();
                v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                local_8a = v3->f0x12378_16;
                if (v6 == 0) {
                    sub_1455db994();
                    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                }
            }
        } else {
            local_8c = v3->f0x1236e_16;
            local_8a = v3->f0x12378_16;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v4 = v3->f0x1236c_8;
        local_8c = v3->f0x1236e_16;
        local_8a = v3->f0x12378_16;
    }
    v7 = *(uint8_t *)&g_1484055d8;
    if (v3->f0x1236c_8 != v7) {
        v3->f0x1236c_8 = v7;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v7) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v8 = *(uint16_u *)&g_1484055da;
    if (v3->f0x1236e_16 != v8) {
        v3->f0x1236e_16 = v8;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v8) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v9 = *(uint16_u *)&g_1484055dc;
    local_8d = v4;
    if (v3->f0x12378_16 != v9) {
        v3->f0x12378_16 = v9;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v10 = v3->f0x1275c_32;
    v11 = ((struct s_144f55040_1 *)(*(ptr_u *)(g_14a943a38 + ((uint64_t)*(uint32_u *)&g_14a943a0c << 3))));
    v3->f0x121a4_8 = 1;
    sub_144f55040(((struct s_141560960_0 *)(v3)), v11, v10);
    v12 = *(uint32_u *)&g_1484055cc;
    if (__builtin_expect(!!(v12 != 0), 1)) {
        v13 = *(ptr_u *)&g_1484055d0;
        v14 = ((uint64_t)v12 << 5) + ((uint64_t)v12 << 6);
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v16 = ((char *)(v13)) + 80;
            v17 = *(uint32_u *)v16;
            v18 = ((struct s_144f55040_1 *)(*(ptr_u *)(g_14a943a38 + ((uint64_t)*(uint32_u *)&g_14a943a0c << 3))));
            v15->f0x121a4_8 = 1;
            sub_144f55040(((struct s_141560960_0 *)(v15)), v18, v17);
            v19 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_1484055e0));
            v20 = *(uint8_t *)&g_1484055e8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1454793f0(v19, ((struct s_140004430_0 *)(*(uint64_u *)v2)), v20, 0);
            v21 = *(uint32_u *)(((char *)(v13)) + 84);
            if (v21 <= 3) {
                switch ((uint64_t)v21) {
                case 0:
                    local_88 = *(uint128_t *)(((char *)(v13)) + 64);
                    sub_14513f680(((struct s_140005a50_0 *)(&local_88)), v13);
                    break;
                case 1:
                    local_68 = *(uint128_t *)(((char *)(v13)) + 64);
                    sub_142009ef0(((struct s_140005a50_0 *)(&local_68)), v13);
                    break;
                case 2:
                    local_78 = *(uint128_t *)(((char *)(v13)) + 64);
                    sub_142009d10(((struct s_140005a50_0 *)(&local_78)), v13);
                    break;
                case 3:
                    local_58 = *(uint128_t *)(((char *)(v13)) + 64);
                    sub_14102cfe0(((struct s_140005a50_0 *)(&local_58)), v13);
                    break;
                default:
                    __unreachable();
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v22 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v23 = (struct s_1432597f0_43 *)v22->f0x12748_64;
            if (v23 != NULL) {
                v24 = v23->f0xa_8;
                if ((v24 & 0xf) != 0) {
                    if ((v24 & 1) != 0) {
                        v25 = v22->f0x12750_8;
                        if (__builtin_expect(!!(v22->f0x1236c_8 != v25), 0)) {
                            v22->f0x1236c_8 = v25;
                            v26 = v22->f0x12520_64;
                            if (__builtin_expect(!!(v22->f0x123ec_8 == v25), 0)) {
                                v27 = v26 & 0xfffffffffff7ffff;
                            } else {
                                v27 = v26 | 0x80000;
                            }
                            v22->f0x12520_64 = v27;
                        }
                    }
                    if (__builtin_expect(!!((v24 & 2) != 0), 0)) {
                        v28 = v22->f0x12752_16;
                        if (__builtin_expect(!!(v22->f0x1236e_16 != v28), 1)) {
                            v22->f0x1236e_16 = v28;
                            v29 = v22->f0x12520_64;
                            if (__builtin_expect(!!(v22->f0x123ee_16 == v28), 0)) {
                                v30 = v29 & 0xffffffffffefffff;
                            } else {
                                v30 = v29 | 0x100000;
                            }
                            v22->f0x12520_64 = v30;
                        }
                    }
                    if (__builtin_expect(!!((v24 & 8) != 0), 0)) {
                        v31 = v22->f0x12758_32;
                        if (v22->f0x12368_32 != v31) {
                            v22->f0x12368_32 = v31;
                            v32 = v22->f0x12520_64;
                            if (__builtin_expect(!!(v22->f0x123e8_32 == v31), 0)) {
                                v33 = v32 & 0xfffffffffdffffff;
                            } else {
                                v33 = v32 | 0x2000000;
                            }
                            v22->f0x12520_64 = v33;
                        }
                    }
                    if ((v24 & 4) != 0) {
                        v34 = v22->f0x12754_16;
                        if (v22->f0x12378_16 != v34) {
                            v22->f0x12378_16 = v34;
                            v22->f0x12522_8 = v22->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v22->f0x12748_64 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v22 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            }
            v35 = *(uint32_u *)v16;
            v36 = *(uint32_u *)&g_14a943a0c;
            if (v22->f0xc_8 == 1) {
                v37 = ((struct s_140a1c290_35 *)(*(ptr_u *)(g_14a943a38 + (v36 << 3))));
                v37->f0x38_8 = 1;
                *(uint8_t *)(v37->f0x48_64 + v35) = 1;
                v22->f0x121a4_8 = 1;
                sub_142482ae0(((struct s_142482ae0_0 *)(v22)), ((struct s_142482ae0_1 *)(v37)), v35);
            }
            v13 = ((char *)(v13)) + 96;
            v14 = v14 - 96;
        } while (v14 != 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v39 = v38->f0x1275c_32;
    v40 = *(uint32_u *)&g_14a943a0c;
    v41 = local_8d;
    if (v38->f0xc_8 == 1) {
        v42 = ((struct s_140a1c290_35 *)(*(ptr_u *)(g_14a943a38 + (v40 << 3))));
        v42->f0x38_8 = 1;
        *(uint8_t *)(v42->f0x48_64 + v39) = 1;
        v38->f0x121a4_8 = 1;
        sub_142482ae0(((struct s_142482ae0_0 *)(v38)), ((struct s_142482ae0_1 *)(v42)), v39);
    }
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(g_14a943a38 + ((uint64_t)*(uint32_u *)&g_14a943a0c << 3)) + 72) + v38->f0x1275c_32) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v43 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v43->f0x1236c_8 != v41) {
        v43->f0x1236c_8 = v41;
        v43->f0x12520_64 = ((uint32_t)(v43->f0x123ec_8 != v41) << 19) | (v43->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v43 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v44 = local_8c;
    if (v43->f0x1236e_16 != v44) {
        v43->f0x1236e_16 = v44;
        v43->f0x12520_64 = ((uint32_t)(v43->f0x123ee_16 != v44) << 20) | (v43->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v43 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v45 = local_8a;
    if (v43->f0x12378_16 != v45) {
        v43->f0x12378_16 = v45;
        v43->f0x12522_8 = v43->f0x12522_8 | 0x20;
    }
    return;
}

int8_t sub_143259ec0(uint16_t a1)
{
    struct s_143259ec0_32 *v1;
    uint8_t v2;

    v1 = (struct s_143259ec0_32 *)sub_144edf280(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4c_8 == 0;
    }
    return v2;
}

void sub_143259ee0(uint64_t a1)
{
    struct s_143259ee0_32 *v1;
    uint32_t v2, v6;
    int32_t v3, v4;
    void *v5, *v7;

    if ((uint32_t)a1 == 0) {
        return;
    }
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1484055b0));
    v2 = v1->f0xc_32;
    if ((int32_t)(v2 - 1) < 0) {
        return;
    }
    v3 = v2;
    do {
        v4 = v3 - 1;
        v5 = (void *)v1->f0x0_64;
        v6 = (uint32_t)v4 & 0x1ffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v7 = ((char *)(v5)) + v6 * v1->f0x8_32;
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v7)) + 68) == (uint32_t)a1), 0)) {
            sub_140cb6c30(((struct s_140c29c10_0 *)(v7)), (uint32_t)a1);
            a1 = (uint32_t)a1;
        }
    continue_b3:
        v3 = v4;
    } while (v3 > 0);
    return;
}

void sub_143259f50(void)
{
    ((struct class_1461e0360 *)((struct class_1461e0360 *)&g_148405630))->ctor_4(); return;
}

void sub_143259f60(void)
{
    ((struct class_1461e0360 *)((struct class_1461e0360 *)&g_148405eb8))->ctor_4(); return;
}

void sub_143259f70(void)
{
    sub_143259f80(); return;
}

void sub_143259f80(void)
{
    *(v256_u *)&g_148406220 = v256(0, 0, 0, 0);
    sub_144e3af50(&g_148406240); return;
}

void sub_143259fa0(void)
{
    void *v1;
    struct s_141b78860_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_141b78860_0 *v4;
    struct s_144faf600_0 *v5;
    struct s_141b78860_0 *v6;
    struct s_144faf600_0 *v7;
    struct s_141b78860_0 *v8;
    struct s_144faf600_0 *v9;
    struct s_141b78860_0 *v10;
    struct s_144faf600_0 *v11;
    struct s_141b78860_0 *v12;
    struct s_144faf600_0 *v13;
    struct s_141b78860_0 *v14;
    struct s_144faf600_0 *v15;
    struct s_141b78860_0 *v16;
    struct s_144faf600_0 *v17;
    struct s_141b78860_0 *v18;
    struct s_144faf600_0 *v19;

    v1 = *(ptr_u *)&g_148406338;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        *(uint64_u *)&g_148406338 = 0;
    }
    v2 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1484062e0));
    if (v2 != NULL) {
        sub_141b78860(v2);
        *(uint64_u *)&g_1484062e0 = 0;
    }
    v3 = ((struct class_1461e0350 *)(*(ptr_u *)&g_1484062d0));
    if (v3 != NULL) {
        sub_144faf600(v3);
        *(uint64_u *)&g_1484062d0 = 0;
    }
    v4 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1484062e8));
    if (v4 != NULL) {
        sub_141b78860(v4);
        *(uint64_u *)&g_1484062e8 = 0;
    }
    v5 = ((struct class_1461e0350 *)(*(ptr_u *)&g_1484062d8));
    if (v5 != NULL) {
        sub_144faf600(v5);
        *(uint64_u *)&g_1484062d8 = 0;
    }
    v6 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148406310));
    if (v6 != NULL) {
        sub_141b78860(v6);
        *(uint64_u *)&g_148406310 = 0;
    }
    v7 = ((struct class_1461e0350 *)(*(ptr_u *)&g_1484062f0));
    if (v7 != NULL) {
        sub_144faf600(v7);
        *(uint64_u *)&g_1484062f0 = 0;
    }
    v8 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148406318));
    if (v8 != NULL) {
        sub_141b78860(v8);
        *(uint64_u *)&g_148406318 = 0;
    }
    v9 = ((struct class_1461e0350 *)(*(ptr_u *)&g_1484062f8));
    if (v9 != NULL) {
        sub_144faf600(v9);
        *(uint64_u *)&g_1484062f8 = 0;
    }
    v10 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148406320));
    if (v10 != NULL) {
        sub_141b78860(v10);
        *(uint64_u *)&g_148406320 = 0;
    }
    v11 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148406300));
    if (v11 != NULL) {
        sub_144faf600(v11);
        *(uint64_u *)&g_148406300 = 0;
    }
    v12 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148406260));
    if (v12 != NULL) {
        sub_141b78860(v12);
        *(uint64_u *)&g_148406260 = 0;
    }
    v13 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148406258));
    if (v13 != NULL) {
        sub_144faf600(v13);
        *(uint64_u *)&g_148406258 = 0;
    }
    v14 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148406278));
    if (v14 != NULL) {
        sub_141b78860(v14);
        *(uint64_u *)&g_148406278 = 0;
    }
    v15 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148406270));
    if (v15 != NULL) {
        sub_144faf600(v15);
        *(uint64_u *)&g_148406270 = 0;
    }
    v16 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148406290));
    if (v16 != NULL) {
        sub_141b78860(v16);
        *(uint64_u *)&g_148406290 = 0;
    }
    v17 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148406288));
    if (v17 != NULL) {
        sub_144faf600(v17);
        *(uint64_u *)&g_148406288 = 0;
    }
    v18 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1484062a8));
    if (v18 != NULL) {
        sub_141b78860(v18);
        *(uint64_u *)&g_1484062a8 = 0;
    }
    v19 = ((struct class_1461e0350 *)(*(ptr_u *)&g_1484062a0));
    if (v19 != NULL) {
        sub_144faf600(v19);
        *(uint64_u *)&g_1484062a0 = 0;
    }
    return;
}

int32_t sub_14325a1d0(void *a1, struct s_14325a1d0_1 *a2, uint32_t a3)
{
    struct s_14325a1d0_33 *v1, *v11;
    uint64_t v2, v3, v6, v21, v22, v29, v31, v38, v53, v54, v57, v58, v61, v62, v64, v66, v69, v71, v78;
    void *v4, *v5, *v30, *v32, *v33, *v34, *v35, *v36, *v37, *v39, *v47, *v70, *v72, *v73, *v74, *v75,
        *v76, *v77, *v79, *v81;
    uint8_t v7;
    struct s_14325a1d0_36 *v8;
    uint32_t v9, v10, v12, v14, v15, v16, v17, v18, v45, v46, v85;
    bool v13;
    struct s_14325a1d0_35 *v19, *v24, *v42, *v44, *v50, *v52, *v56, *v60, *v65, *v80, *v84;
    struct s_14325a1d0_39 *v20;
    struct s_14325a1d0_43 *v23;
    struct s_14325a1d0_44 *v25, *v40;
    struct s_14325a1d0_45 *v26, *v43;
    struct s_14325a1d0_46 *v27, *v28, *v67, *v68;
    struct s_14325a1d0_47 *v41;
    struct s_14325a1d0_54 *v48;
    struct s_14325a1d0_55 *v49;
    uint16_t v51, v55, v59;
    struct s_14325a1d0_59 *v63;
    struct s_14325a1d0_64 *v82;
    struct s_14325a1d0_65 *v83;
    uint8_t local_88[48];
    uint8_t local_58[24];

    v1 = ((struct s_14325a1d0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (a3 - 6 < 0xfffffffe) {
        return v1->f0x95d_8 != 0 ? 16 : a3;
    }
    v2 = a2->f0x40_64;
    *(ptr_u *)&local_88[32] = a1;
    v3 = sub_144d9db40(((void *)(v2)));
    v4 = *(ptr_u *)&local_88[32];
    if ((uint8_t)v3 == 0) {
        return v1->f0x95d_8 != 0 ? 16 : a3;
    }
    v5 = *(ptr_u *)v4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v7 = *(uint8_t *)(((char *)(v5)) + (uint64_t)*(uint8_t *)(*(uint64_u *)v6 + 0x12742) * 20 + (a3 == 5) + 24);
    *(uint64_u *)&local_88[40] = v7;
    if (v7 == 255) {
        return (uint32_t)v1->f0x95d_8 << 4;
    }
    v8 = (struct s_14325a1d0_36 *)a2->f0x40_64;
    v9 = v8->f0x8_32 & 0x7fff;
    *(ptr_u *)&local_88[24] = v8;
    v10 = (v9 + 31) >> 5;
    if (__builtin_expect(!!(v1->f0x95d_8 == 0), 0)) {
        v11 = ((struct s_14325a1d0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v12 = v11->f0x960_32 + v11->f0x964_32;
        v11->f0x960_32 = v12;
        v13 = v12 + v10 < 4096;
        v11->f0x964_32 = v13 ? v10 : 0;
        return v13 ? a3 : 16;
    }
    if (__builtin_expect(!!(v1->f0x958_32 + v10 > 4096), 1)) {
        return 16;
    }
    *(ptr_u *)&local_58[16] = a2;
    sub_140093250(0);
    sub_14325ab90();
    v14 = v1->f0x958_32;
    *(ptr_u *)&local_58[8] = ((char *)((void *)v1)) + 2392;
    if (v9 == 0) {
        *(uint32_u *)*(uint64_u *)&local_58[8] = v14;
        return 16;
    }
    v15 = v10;
    v16 = 0;
    for (;;) {
        v17 = v14 & 0xf;
        v18 = v16 << 5;
        *(uint32_u *)local_58 = v17 + 0x44d3c400;
        *(uint32_u *)&local_58[4] = v18;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        v20 = ((struct s_1406a8870_64 *)(*(ptr_u *)(*(uint64_u *)&local_58[16] + 8)));
        v21 = v20->f0x18_64;
        if (v19->f0xdac0_64 != v21) {
            sub_14248ff90(((struct s_14248ff90_0 *)(v19)), v21, ((uint32_t)v20->f0xc_16 & 0xfff) * v20->f0x8_32);
        }
        v22 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_88[24] + 40);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14555ee70(((struct s_140004430_0 *)(*(uint64_u *)v6)), v22);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v23 = ((struct s_14325a1d0_43 *)(*(ptr_u *)&local_88[32]));
        v24 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        v25 = (struct s_14325a1d0_44 *)v23->f0x0_64;
        v26 = (struct s_14325a1d0_45 *)(v25->f0xc70_64 + (uint64_t)((*(uint32_u *)(v25->f0xc68_64 + (*(uint64_u *)&local_88[40] << 2)) >> 15) & 0x1ff) * 24);
        v24->f0x12298_64 = (uint64_t)v26;
        v27 = (struct s_14325a1d0_46 *)v24->f0x10_64;
        v28 = ((struct s_140004430_0 *)(*(ptr_u *)(v25->f0xc60_64 + ((uint64_t)*(uint8_t *)(((char *)((void *)v26)) + 5) << 3))));
        if (v27 != v28) {
            if (v28 == NULL || v27 == NULL) {
                v29 = 0x700002f0ff;
            } else {
                v30 = (void *)v27->f0xe8_64;
                if (v30 == NULL) {
                    v31 = 4113;
                } else {
                    v32 = (void *)v28->f0xe8_64;
                    if (v32 == NULL) {
                        v31 = 4113;
                    } else if (*(uint64_u *)v30 != *(uint64_u *)v32) {
                        v31 = 4113;
                    } else if (v28->f0x108_8 != v27->f0x108_8) {
                        v31 = 4113;
                    } else {
                        v31 = 0;
                    }
                }
                v33 = (void *)v27->f0xf0_64;
                if (__builtin_expect(!!(v33 == NULL), 1)) {
                    v31 = v31 | 0x2022;
                } else {
                    v34 = (void *)v28->f0xf0_64;
                    if (v34 == NULL) {
                        v31 = v31 | 0x2022;
                    } else if (*(uint64_u *)v33 != *(uint64_u *)v34) {
                        v31 = v31 | 0x2022;
                    } else if (v28->f0x109_8 != v27->f0x109_8) {
                        v31 = v31 | 0x2022;
                    }
                }
                v35 = (void *)v27->f0xf8_64;
                if (v35 == NULL) {
                    v31 = v31 | 0x4044;
                } else {
                    v36 = (void *)v28->f0xf8_64;
                    if (v36 == NULL) {
                        v31 = v31 | 0x4044;
                    } else if (*(uint64_u *)v35 != *(uint64_u *)v36) {
                        v31 = v31 | 0x4044;
                    } else if (v28->f0x10a_8 != v27->f0x10a_8) {
                        v31 = v31 | 0x4044;
                    }
                }
                v37 = (void *)v27->f0x100_64;
                if (v37 == NULL) {
                    v38 = v31 | 0x8088;
                    v29 = v38 | 0x20000;
                } else {
                    v39 = (void *)v28->f0x100_64;
                    if (v39 == NULL) {
                        v31 = v31 | 0x8088;
                    } else if (*(uint64_u *)v37 != *(uint64_u *)v39) {
                        v31 = v31 | 0x8088;
                    } else if (v28->f0x10b_8 != v27->f0x10b_8) {
                        v31 = v31 | 0x8088;
                    }
                    v29 = v31 | 0x20000;
                }
            }
            v24->f0x10_64 = (uint64_t)v28;
            v24->f0x20_64 = v24->f0x20_64 | v29;
        }
        v40 = (struct s_14325a1d0_44 *)v23->f0x0_64;
        v41 = (struct s_14325a1d0_47 *)v40->f0x0_64;
        sub_144da8bc0(((struct s_1443c6070_36 *)(v23)), v24, ((void *)(*(uint16_u *)(v41->f0x58_64 + ((uint64_t)((*(uint32_u *)(v40->f0xc68_64 + (*(uint64_u *)&local_88[40] << 2)) >> 15) & 0x1ff) << 1)) + v41->f0x60_64)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v42 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
            v43 = (struct s_14325a1d0_45 *)v42->f0x12298_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v42 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
            }
        } else {
            v42 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
            v43 = (struct s_14325a1d0_45 *)v42->f0x12298_64;
        }
        sub_144e89080(v42, ((struct s_140121c70_1 *)(local_58)), 2, v43->f0xb_8);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v44 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        v45 = *(uint32_u *)(*(uint64_u *)&local_88[24] + 8);
        v44->f0x121a4_8 = 1;
        v46 = (v45 & 0x7fff) - v18;
        sub_140056a20(v44, v46 > 31 ? 32 : v46, 1, 1);
        if (__builtin_expect(!!((*(uint32_u *)v44->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v44) != 0) {
                v47 = (void *)v44->f0x12198_64;
                while ((*(uint32_u *)v47 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v47, 0, 1);
                }
                sub_140056cb0(v44, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v17 != 15) goto continue_b113;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v48 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148406260));
        if (v48 != NULL) {
            v49 = (struct s_14325a1d0_55 *)v48->f0x8_64;
            if ((uint16_t)(v49->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v50 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
                *(uint16_u *)&local_88[4] = v48->f0x16_16;
                *(uint32_u *)local_88 = v48->f0x12_32;
                v50->f0x121a4_8 = 1;
                sub_144dbce00(v50, 1, v49, ((struct s_140037f30_1 *)(local_88)), 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v51 = *(uint16_u *)&g_148406268;
        if (v51 != 0) {
            v52 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
            v53 = *(uint64_u *)&g_148406260;
            v54 = (uint64_t)v52 + ((uint64_t)((uint32_t)v51 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v54 != v53) {
                *(uint64_u *)v54 = v53;
                v52->f0x20_64 = v52->f0x20_64 | ((uint64_t)16 << ((uint8_t)v51 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v55 = *(uint16_u *)&g_1484062b0;
        if (v55 != 0) {
            v56 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
            v57 = *(uint64_u *)&g_1484062a8;
            v58 = (uint64_t)v56 + ((uint64_t)((uint32_t)v55 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v58 != v57) {
                *(uint64_u *)v58 = v57;
                v56->f0x20_64 = v56->f0x20_64 | ((uint64_t)16 << ((uint8_t)v55 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v59 = *(uint16_u *)&g_148406280;
        if (v59 != 0) {
            v60 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
            v61 = *(uint64_u *)&g_148406278;
            v62 = (uint64_t)v60 + ((uint64_t)((uint32_t)v59 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v62 != v61) {
                *(uint64_u *)v62 = v61;
                v60->f0x20_64 = v60->f0x20_64 | ((uint64_t)16 << ((uint8_t)v59 & 3));
            }
        }
        v63 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148406248));
        v64 = *(uint8_t *)&g_146adb3b6;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v65 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        v66 = v63->f0xc70_64 + (uint64_t)((*(uint32_u *)(v63->f0xc68_64 + (v64 << 2)) >> 15) & 0x1ff) * 24;
        v65->f0x12298_64 = v66 + 24;
        v67 = ((struct s_140004430_0 *)(*(ptr_u *)(v63->f0xc60_64 + ((uint64_t)*(uint8_t *)(v66 + 29) << 3))));
        v68 = (struct s_14325a1d0_46 *)v65->f0x10_64;
        if (v68 != v67) {
            if (v67 == NULL || v68 == NULL) {
                v69 = 0x700002f0ff;
            } else {
                v70 = (void *)v68->f0xe8_64;
                if (v70 == NULL) {
                    v71 = 4113;
                } else {
                    v72 = (void *)v67->f0xe8_64;
                    if (v72 == NULL) {
                        v71 = 4113;
                    } else if (*(uint64_u *)v70 != *(uint64_u *)v72) {
                        v71 = 4113;
                    } else if (v67->f0x108_8 != v68->f0x108_8) {
                        v71 = 4113;
                    } else {
                        v71 = 0;
                    }
                }
                v73 = (void *)v68->f0xf0_64;
                if (v73 == NULL) {
                    v71 = v71 | 0x2022;
                } else {
                    v74 = (void *)v67->f0xf0_64;
                    if (v74 == NULL) {
                        v71 = v71 | 0x2022;
                    } else if (*(uint64_u *)v73 != *(uint64_u *)v74) {
                        v71 = v71 | 0x2022;
                    } else if (v67->f0x109_8 != v68->f0x109_8) {
                        v71 = v71 | 0x2022;
                    }
                }
                v75 = (void *)v68->f0xf8_64;
                if (v75 == NULL) {
                    v71 = v71 | 0x4044;
                } else {
                    v76 = (void *)v67->f0xf8_64;
                    if (v76 == NULL) {
                        v71 = v71 | 0x4044;
                    } else if (*(uint64_u *)v75 != *(uint64_u *)v76) {
                        v71 = v71 | 0x4044;
                    } else if (v67->f0x10a_8 != v68->f0x10a_8) {
                        v71 = v71 | 0x4044;
                    }
                }
                v77 = (void *)v68->f0x100_64;
                if (v77 == NULL) {
                    v78 = v71 | 0x8088;
                    v69 = v78 | 0x20000;
                } else {
                    v79 = (void *)v67->f0x100_64;
                    if (v79 == NULL) {
                        v71 = v71 | 0x8088;
                    } else if (*(uint64_u *)v77 != *(uint64_u *)v79) {
                        v71 = v71 | 0x8088;
                    } else if (v67->f0x10b_8 != v68->f0x10b_8) {
                        v71 = v71 | 0x8088;
                    }
                    v69 = v71 | 0x20000;
                }
            }
            v65->f0x10_64 = (uint64_t)v67;
            v65->f0x20_64 = v65->f0x20_64 | v69;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v65 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        }
        *(uint32_u *)local_88 = 0x100010;
        *(uint32_u *)&local_88[4] = v14 & 0xfffffff0;
        *(uint64_u *)&local_88[8] = 0x200001134f;
        sub_144e89080(v65, ((struct s_140121c70_1 *)(local_88)), 4, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v80 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        v80->f0x121a4_8 = 1;
        sub_140056a20(v80, 1, 1, 1);
        if (__builtin_expect(!!((*(uint32_u *)v80->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v80) != 0) {
                v81 = (void *)v80->f0x12198_64;
                while ((*(uint32_u *)v81 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v81, 0, 1);
                }
                sub_140056cb0(v80, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v82 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148406260));
        if (v82 == NULL) goto continue_b113;
        v83 = (struct s_14325a1d0_65 *)v82->f0x8_64;
        if ((uint16_t)(v83->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v84 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
            *(uint16_u *)&local_88[4] = v82->f0x16_16;
            *(uint32_u *)local_88 = v82->f0x12_32;
            v84->f0x121a4_8 = 1;
            sub_144dbce00(v84, 1, v83, ((struct s_140037f30_1 *)(local_88)), 261);
        }
    continue_b113:
        v14 = v14 + 1;
        v85 = v16 + 1;
        if (v85 != v15) {
            v15 = v15;
            v16 = v85;
        } else {
            break;
        }
    }
    *(uint32_u *)*(uint64_u *)&local_58[8] = v14;
    return 16;
}

void sub_14325ab90(void)
{
    uint64_t v1;
    struct s_14325ab90_33 *v2;
    struct s_14325ab90_35 *v3;
    struct s_14325ab90_36 *v4;
    struct s_14325ab90_37 *v5, *v7, *v10, *v13;
    struct s_14325ab90_39 *v6;
    struct s_14325ab90_41 *v8;
    struct s_14325ab90_42 *v9;
    struct s_14325ab90_44 *v11;
    struct s_14325ab90_45 *v12;
    uint8_t local_10[6];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2396;
    if (__builtin_expect(!!(*(uint8_t *)v1 != 0), 1)) {
        return;
    }
    *(uint8_t *)v1 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_14325ab90_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v3 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148406260));
    if (v3 != NULL) {
        v4 = (struct s_14325ab90_36 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5 = (struct s_14325ab90_37 *)v2->f0x12a8_64;
            *(uint16_u *)&local_10[4] = v3->f0x16_16;
            *(uint32_u *)local_10 = v3->f0x12_32;
            v5->f0x121a4_8 = 1;
            sub_144dbce00(v5, 1, v4, ((struct s_140037f30_1 *)(local_10)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148406288));
    if (v6 != NULL) {
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7 = (struct s_14325ab90_37 *)v2->f0x12a8_64;
            v7->f0x121a4_8 = 1;
            *(uint32_u *)local_10 = 0xffffffff;
            *(uint16_u *)&local_10[4] = 0xffff;
            sub_144dbce00(v7, 1, v6, ((struct s_140037f30_1 *)(local_10)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148406278));
    if (v8 != NULL) {
        v9 = (struct s_14325ab90_42 *)v8->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v10 = (struct s_14325ab90_37 *)v2->f0x12a8_64;
            *(uint16_u *)&local_10[4] = v8->f0x16_16;
            *(uint32_u *)local_10 = v8->f0x12_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 1, v9, ((struct s_140037f30_1 *)(local_10)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1484062a8));
    if (v11 != NULL) {
        v12 = (struct s_14325ab90_45 *)v11->f0x8_64;
        if ((uint16_t)((uint32_t)v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v13 = (struct s_14325ab90_37 *)v2->f0x12a8_64;
            *(uint16_u *)&local_10[4] = v11->f0x16_16;
            *(uint32_u *)local_10 = v11->f0x12_32;
            v13->f0x121a4_8 = 1;
            sub_144dbce00(v13, 1, v12, ((struct s_140037f30_1 *)(local_10)), 261);
        }
    }
    sub_14325ad90(); return;
}

void sub_14325ad90(void)
{
    uint16_t v1;
    struct s_14325ad90_34 *v2;
    struct s_14325ad90_35 *v3, *v8, *v23, *v27;
    uint64_t v4, v5, v7, v9, v12, v14, v21;
    struct s_14325ad90_36 *v6;
    struct s_14325ad90_38 *v10, *v11;
    void *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v22, *v24;
    struct s_14325ad90_42 *v25;
    struct s_14325ad90_43 *v26;
    uint8_t local_30[6];
    uint64_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_148406268;
    v2 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v1 != 0) {
        v3 = (struct s_14325ad90_35 *)v2->f0x12a8_64;
        v4 = *(uint64_u *)&g_148406260;
        v5 = (uint64_t)v3 + ((uint64_t)((uint32_t)v1 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v5 != v4) {
            *(uint64_u *)v5 = v4;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v1 & 3));
        }
    }
    v6 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148406248));
    v7 = *(uint8_t *)&g_146adb3b6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (struct s_14325ad90_35 *)v2->f0x12a8_64;
    v9 = v6->f0xc70_64 + (uint64_t)((*(uint32_u *)(v6->f0xc68_64 + (v7 << 2)) >> 15) & 0x1ff) * 24;
    v8->f0x12298_64 = v9;
    v10 = ((struct s_140004430_0 *)(*(ptr_u *)(v6->f0xc60_64 + ((uint64_t)*(uint8_t *)(v9 + 5) << 3))));
    v11 = (struct s_14325ad90_38 *)v8->f0x10_64;
    if (v11 != v10) {
        if (v10 == NULL || v11 == NULL) {
            v12 = 0x700002f0ff;
        } else {
            v13 = (void *)v11->f0xe8_64;
            if (v13 == NULL) {
                v14 = 4113;
            } else {
                v15 = (void *)v10->f0xe8_64;
                if (v15 == NULL) {
                    v14 = 4113;
                } else if (*(uint64_u *)v13 != *(uint64_u *)v15) {
                    v14 = 4113;
                } else if (v10->f0x108_8 != v11->f0x108_8) {
                    v14 = 4113;
                } else {
                    v14 = 0;
                }
            }
            v16 = (void *)v11->f0xf0_64;
            if (v16 == NULL) {
                v14 = v14 | 0x2022;
            } else {
                v17 = (void *)v10->f0xf0_64;
                if (v17 == NULL) {
                    v14 = v14 | 0x2022;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v17) {
                    v14 = v14 | 0x2022;
                } else if (v10->f0x109_8 != v11->f0x109_8) {
                    v14 = v14 | 0x2022;
                }
            }
            v18 = (void *)v11->f0xf8_64;
            if (v18 == NULL) {
                v14 = v14 | 0x4044;
            } else {
                v19 = (void *)v10->f0xf8_64;
                if (v19 == NULL) {
                    v14 = v14 | 0x4044;
                } else if (*(uint64_u *)v18 != *(uint64_u *)v19) {
                    v14 = v14 | 0x4044;
                } else if (v10->f0x10a_8 != v11->f0x10a_8) {
                    v14 = v14 | 0x4044;
                }
            }
            v20 = (void *)v11->f0x100_64;
            if (v20 == NULL) {
                v21 = v14 | 0x8088;
                v12 = v21 | 0x20000;
            } else {
                v22 = (void *)v10->f0x100_64;
                if (v22 == NULL) {
                    v14 = v14 | 0x8088;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v22) {
                    v14 = v14 | 0x8088;
                } else if (v10->f0x10b_8 != v11->f0x10b_8) {
                    v14 = v14 | 0x8088;
                }
                v12 = v14 | 0x20000;
            }
        }
        v8->f0x10_64 = (uint64_t)v10;
        v8->f0x20_64 = v8->f0x20_64 | v12;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = (struct s_14325ad90_35 *)v2->f0x12a8_64;
    }
    local_28 = 0x1134f00000010;
    sub_144e89080(v8, ((struct s_140121c70_1 *)(&local_28)), 2, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = (struct s_14325ad90_35 *)v2->f0x12a8_64;
    v23->f0x121a4_8 = 1;
    sub_140056a20(v23, 1, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v23->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v23) != 0) {
            v24 = (void *)v23->f0x12198_64;
            while ((*(uint32_u *)v24 & 0xe000000) != 0x2000000) {
                sub_140037a50(v24, 0, 1);
            }
            sub_140056cb0(v23, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148406260));
    if (v25 != NULL) {
        v26 = (struct s_14325ad90_43 *)v25->f0x8_64;
        if ((uint16_t)(v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v27 = (struct s_14325ad90_35 *)v2->f0x12a8_64;
            *(uint16_u *)&local_30[4] = v25->f0x16_16;
            *(uint32_u *)local_30 = v25->f0x12_32;
            v27->f0x121a4_8 = 1;
            sub_144dbce00(v27, 1, v26, ((struct s_140037f30_1 *)(local_30)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        return;
    }
    sub_1455db994();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994(); return;
            }
        }
    }
    return;
}

void sub_14325b170(void)
{
    uint64_t v1, v4, v7, v11;
    struct s_14325b170_36 *v2;
    void *v3, *v8;
    int32_t v5, v9;
    bool v6;
    struct s_14325b170_34 *v10;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208) & 0x10) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_140139a50_37 *)(*(ptr_u *)v1));
    v3 = (void *)v2->f0x12198_64;
    if ((uint8_t)sub_144e88f60(v2) != 0) {
        while ((*(uint32_u *)v3 & 0xe000000) != 0x2000000) {
            sub_140037a50(v3, 0, 1);
        }
        sub_140056cb0(v2, __noarg, __noarg);
    }
    v4 = *(uint32_u *)v3;
    for (;;) {
        v5 = atomic_cas32((uint64_t)v3, (uint32_t)v4, (uint32_t)(v4 + 0x4000000));
        v6 = (uint32_t)v4 == v5;
        v7 = v6 ? (uint64_t)(uint32_t)v4 : (uint64_t)v5;
        if ((uint32_t)v4 != (uint32_t)v7) {
            v4 = v7;
        } else {
            break;
        }
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(uint32_u *)(*(uint64_u *)v8 + 2348);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v9 != *(uint32_u *)(*(uint64_u *)v1 + 0x121a0)) {
        sub_140399a10();
    } else {
        v10 = ((struct s_14325b170_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v10->f0x8b0_64 = v10->f0x8b8_64;
        v10->f0x8d0_64 = v10->f0x8d8_64;
        v10->f0x8b8_64 = 0;
        v10->f0x8d8_64 = 0;
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208;
    *(uint8_t *)v11 = *(uint8_t *)v11 & 0xef;
    return;
}

uint64_t sub_14325b2d0(uint32_t a1)
{
    uint64_t v1;

    v1 = a1;
    return mulhi_u64((((v1 << 3) + (v1 << 4)) & 0xfffffff80) + 151, 0xaaaaaaaaaaaaaab);
}

void *sub_14325b300(void)
{
    return (void *)(((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360 + 0x1484e2a00);
}

void sub_14325b330(void)
{
    void *v1, *v10;
    struct s_14325b330_33 *v2;
    uint32_t v3, v7, v11;
    uint64_t v4, v5;
    struct s_14325b330_36 *v6;
    struct s_14325b330_35 *v8;
    struct s_144e33e10_1 *v9;
    uint8_t local_4c[12];

    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2397) != 0) {
        return;
    }
    sub_140093250(0);
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = ((struct s_14325b330_33 *)(*(ptr_u *)v1));
    v3 = v2->f0x964_32;
    v4 = v2->f0x960_32;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v3 != 0) {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v6 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)v5 + 0x12748)));
        v7 = 0;
        do {
            *(uint32_u *)local_4c = (v7 << 21) | ((uint32_t)(v4 << 1) * 3);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144da1210(((struct s_14005d3e0_34 *)(*(uint64_u *)v5)), ((struct s_140121c70_1 *)(local_4c)), 1, v6->f0xb_8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
            v9 = ((struct s_140094360_1 *)(*(ptr_u *)&g_1484062a0));
            v8->f0x121a4_8 = 1;
            sub_144e33e10(v8, v9, (uint32_t)v4 << 5, __noarg);
            if ((*(uint32_u *)v8->f0x12198_64 & 0xc000000) != 0) goto continue_b11;
            if ((uint8_t)sub_144e88f60(v8) == 0) goto continue_b11;
            v10 = (void *)v8->f0x12198_64;
            if (__builtin_expect(!!((*(uint32_u *)v10 & 0xe000000) != 0x2000000), 0)) {
                *(ptr_u *)&local_4c[4] = v10;
                for (;;) {
                    sub_140037a50(v10, 0, 1);
                    v10 = *(ptr_u *)&local_4c[4];
                    if ((*(uint32_u *)v10 & 0xe000000) == 0x2000000) break;
                }
            }
            sub_140056cb0(v8, __noarg, __noarg);
        continue_b11:
            v4 = (uint32_t)v4 + 1;
            v11 = v7 + 1;
            v7 = v11;
        } while (v7 != v3);
    }
    v2->f0x960_32 = v4;
    v2->f0x964_32 = 0;
    return;
}

void sub_14325b4f0(struct s_14325b4f0_0 *a1, uint32_t a2)
{
    struct s_14325b4f0_33 *v1, *v11, *v21, *v32, *v39, *v59, *v61, *v71, *v87, *v94, *v113;
    uint8_t v2, v5, v9, v15, v24, v25, v26, v43, v69, v70, v83;
    struct s_14325b4f0_36 *v3, *v115, *v121;
    struct s_14325b4f0_0 *v4, *v17, *v66;
    struct s_14325b4f0_37 *v6;
    bool v7, v27, v35, v42;
    uint8_t v8, v23;
    uint64_t v10, v44, v47, v49, v76, v78, v88, v89, v90, v91, v93, v100, v102, v114;
    void *v12, *v14, *v73, *v107, *v118, *v122;
    struct s_14325b4f0_41 *v13, *v79;
    uint32_t v16, v19, v20, v22, v28, v29, v30, v31, v33, v36, v37, v38, v40, v41, v45, v46, v48, v50,
        v52, v53, v54, v55, v56, v57, v58, v60, v62, v63, v64, v65, v67, v84, v85, v86, v92, v95, v96,
        v97, v98, v99, v101, v103, v104, v105, v106, v108, v109, v110, v111, v112, v116, v119, v120;
    struct s_14325b4f0_42 *v18;
    int32_t v34, v51;
    struct s_14325b4f0_44 *v68;
    uint128_t v72, v74, v75, v80, v81, v82;
    struct s_14325b4f0_46 *v77;
    struct s_144e33e10_1 *v117;
    uint8_t local_b5;

    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2397) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v1 = ((struct s_142495400_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = v1->f0x8a0_8;
    if (((((v2 & 2) == 0) | ~v2) & 1) == 0) {
        v3 = (struct s_14325b4f0_36 *)v1->f0x12a8_64;
        v4 = (struct s_14325b4f0_0 *)*(uint64_t __seg_gs *)0x58;
        v5 = v3->f0x12743_8;
        local_b5 = v5;
        if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = (struct s_14325b4f0_36 *)v1->f0x12a8_64;
        }
        v6 = (struct s_14325b4f0_37 *)v3->f0x12748_64;
        if (v6 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = ((struct s_140004430_0 *)(*(ptr_u *)(v1->f0x12a8_64 + 0x12748)));
            }
            if ((v6->f0xa_8 & 0x10) != 0) {
                v7 = a2 == 0;
                v8 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208);
                if ((((v8 & 4) >> 2) | v7) == 0) {
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2352) == 0) goto L_b11;
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2360) < (uint64_t)a2 << 7) goto L_b11;
                }
                if (((v8 > -1) & (v5 > 8)) != 1 || (int64_t)a1->f0x8_64 <= -1) {
                    sub_140093250(0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        v10 = sub_1455acd90(((struct s_140004430_0 *)(v1->f0x12a8_64)));
                        if (v9 == 0) {
                            sub_1455db994();
                            v10 = (uint32_t)v10;
                        }
                    } else {
                        v10 = sub_1455acd90(((struct s_140004430_0 *)(v1->f0x12a8_64)));
                    }
                    v11 = ((struct s_142495400_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v12 = ((char *)((void *)v11)) + 4640;
                    v13 = (struct s_14325b4f0_41 *)v11->f0x12b8_64;
                    v14 = ((char *)((void *)v11)) + 4584;
                    v15 = (uint8_t)v10 == 3;
                    v16 = 0;
                    v17 = ((struct s_142495400_0 *)(((char *)((void *)v1)) + 4776));
                    v18 = ((struct s_1401b6170_1 *)(((char *)((void *)v11)) + ((~v11->f0x8a4_32 & 1) << 5) + 2224));
                    do {
                        v19 = a2 - v16;
                        v20 = v7 ? 1 : v19;
                        v21 = ((struct s_142495400_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v22 = a1->f0x8_32 & 0x7fff;
                        v23 = v21->f0x8a0_8;
                        v24 = v23;
                        v25 = v21->f0x8a1_8;
                        v26 = v25;
                        v27 = v23 < 0;
                        v28 = v27 ? 1 : (v22 + 63) >> 6;
                        v29 = v22 * v20;
                        v30 = v28 * v20;
                        v31 = (uint32_t)(((v23 & 0x20) | (v25 & 0x30)) != 0) << 3;
                        if (v27) {
                            v32 = ((struct s_142495400_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v33 = v32->f0x90c_32;
                            v34 = v32->f0x910_32;
                            v35 = (int32_t)(v33 - v30) < v34;
                            v36 = v32->f0x918_32 + v29 < 4097 ? v31 | v35 : (uint32_t)(v31 + (uint64_t)v35 + 4);
                            v37 = v33;
                            v38 = v34;
                        } else {
                            v39 = ((struct s_142495400_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v40 = v39->f0x910_32;
                            v41 = v39->f0x90c_32;
                            v42 = v40 + v30 > v41;
                            v36 = v39->f0x8f8_64 != 0 ? v31 | v42 : (uint32_t)(v31 + (uint64_t)v42 + 4);
                            v37 = v41;
                            v38 = v40;
                        }
                        v43 = v7 | ((v23 & 4) >> 2);
                        v44 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2332);
                        v45 = (uint32_t)(v44 + v43) < 1025 ? v36 : v36 | 2;
                        v46 = v18->f0x14_32;
                        if (v46 + v29 > 0x80000 || v18->f0x10_32 >= 1024) {
                            v47 = v45 | 8;
                            v48 = v16;
                        } else {
                            v48 = v16;
                            if (v45 == 0) {
                                v49 = v29;
                                v50 = v30;
                                goto L_b42;
                            }
                            v47 = v45;
                        }
                        if (a2 < 2) {
                            v49 = v29;
                            v50 = v30;
                        } else {
                            v51 = v37 - v38;
                            v52 = (~(v51 >> 31) & v51) / v28;
                            v53 = (((uint8_t)v47 & 8) != 0 ? 0x80000 : 0x80000 - v46) / v22;
                            v54 = v52 < v53 ? v52 : v53;
                            if (__builtin_expect(!!(((uint8_t)v47 & 0xe) == 0 && v54 != 0), 0)) {
                                v55 = v54;
                                v49 = v22 * v54;
                                v50 = v54 * v28;
                                goto L_b44;
                            }
                            v56 = 1024 / v28;
                            v57 = 0x80000 / (uint64_t)v22;
                            v58 = v56 < v57 ? v56 : v57;
                            v20 = v19 < v58 ? v19 : v58;
                            v49 = v22 * v20;
                            v50 = v20 * v28;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            v47 = (uint32_t)v47;
                            sub_1455db994();
                            v26 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2209);
                            v24 = v47;
                        }
                        sub_1410642a0(v47, (v26 & 0x20) >> 5, (((v25 & 2) >> 1) | v25) & 1);
                        v59 = ((struct s_142495400_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v60 = v59->f0x8a4_32;
                        v44 = v59->f0x91c_32;
                        v59->f0x8a1_8 = v59->f0x8a1_8 & 0xdf;
                        v18 = ((struct s_1401b6170_1 *)(((char *)((void *)v59)) + ((~v60 & 1) << 5) + 2224));
                    L_b42:
                        if (v7) {
                            v55 = v20;
                        } else {
                            v24 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208);
                            v55 = v20;
                        L_b44:
                            if ((v24 & 4) == 0) {
                                v61 = ((struct s_142495400_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v44 = (uint32_t)sub_144da2350(sub_144da8e10(((void *)(v61->f0x930_64)))) >> 4;
                                v62 = ((uint64_t)(v61->f0x940_32 == 1) << 1) + 1;
                                v63 = v55;
                                v64 = 0x20000000;
                                v65 = 0;
                                goto L_b56;
                            }
                        }
                        v66 = (struct s_14325b4f0_0 *)*(uint64_t __seg_gs *)0x58;
                        v67 = v44;
                        v68 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)((void *)v66)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v69 = v68->f0x8_8;
                        if (__builtin_expect(!!(*(uint64_u *)(v66->f0x0_64 + 2376) == 0), 0)) {
                            v70 = v69;
                        } else {
                            if (v69 == 0) {
                                sub_1455db994();
                                v67 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2332);
                            }
                            if (*(int8_t *)(*(uint64_u *)v12 + 57) < 0) {
                                v71 = ((struct s_142495400_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v72 = *(uint128_t *)(((char *)((void *)v13)) + 240);
                                v73 = (void *)v71->f0x948_64;
                                v74 = v_fsub32x4(*(uint128_t *)(((char *)(v73)) + 16), v_shuffle32x4(v72, v72, -1, -1, -1, 5));
                                v75 = v_fsub32x4(*(uint128_t *)(((char *)(v73)) + 32), v_shuffle32x4(v72, v72, -1, -1, -1, 6));
                                v76 = v71->f0x900_64 + (uint64_t)v67 * 48;
                                *(uint128_t *)v76 = v_fsub32x4(*(uint128_t *)v73, v_shuffle32x4(v72, v72, -1, -1, -1, 4));
                                *(uint128_t *)(v76 + 16) = v74;
                                *(uint128_t *)(v76 + 32) = v75;
                                v65 = 1;
                                v62 = 0;
                                v63 = v55;
                                v64 = 0;
                                goto L_b56;
                            }
                            v77 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v70 = v77->f0x8_8;
                        }
                        v78 = (uint64_t)v67 * 48 + *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2304);
                        if (v70 == 0) {
                            sub_1455db994();
                        }
                        v79 = (struct s_14325b4f0_41 *)v11->f0x12b8_64;
                        v80 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v79)) + 48), *(uint128_u *)(((char *)((void *)v13)) + 240));
                        v81 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v79)) + 16), v80, 0, 1, 2, 5);
                        v82 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v79)) + 32), v80, 0, 1, 2, 6);
                        *(uint128_t *)v78 = v_shuffle32x4(*(uint128_t *)v79, v80, 0, 1, 2, 4);
                        *(uint128_t *)(v78 + 16) = v81;
                        *(uint128_t *)(v78 + 32) = v82;
                        v65 = 0;
                        v62 = 0;
                        v63 = v55;
                        v64 = 0;
                    L_b56:
                        v83 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208);
                        v84 = (uint8_t)(((v83 >> 4) & 4) + v15) + ((uint64_t)((uint32_t)v13->f0x714_8 ^ 1) << 3) + 2;
                        v85 = v18->f0x10_32;
                        v86 = v18->f0x14_32;
                        if ((int8_t)v83 < 0) {
                            v87 = ((struct s_142495400_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v88 = *(uint64_u *)&g_14a943aa0;
                            v89 = v87->f0x8f0_64 + (uint64_t)(v87->f0x90c_32 - v50) * 24;
                            *(uint32_u *)v89 = (v84 << 24) | (((*(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 40) + 24) - (uint32_t)v88) >> 5) & 0xffffff);
                            *(uint32_u *)(v89 + 4) = (v62 << 30) | ((uint32_t)v44 & 0xffffff);
                            *(uint32_u *)(v89 + 8) = 0;
                            *(uint32_u *)(v89 + 12) = v87->f0x8a8_32;
                            *(uint32_u *)(v89 + 16) = ((v85 << 20) & 0x3ff00000) | (v86 & 0xfffff);
                            v90 = v87->f0x918_32;
                            v87->f0x90c_32 = v87->f0x90c_32 - 1;
                            if (((uint32_t)a1->f0x8_16 & 0x7fff) != 0) {
                                v91 = (v90 << 2) + *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2296);
                                v92 = 0;
                                v93 = 0;
                                do {
                                    v94 = ((struct s_142495400_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                    *(uint32_u *)(v91 + (v93 << 2)) = (uint16_t)(v94->f0x90c_32 - v94->f0x908_32) + v92;
                                    v93 = v93 + 1;
                                    v92 = v92 + 0x10000;
                                } while ((uint32_t)v93 < (a1->f0x8_32 & 0x7fff));
                                v90 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2328);
                            }
                            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2328) = (uint32_t)v90 + (uint32_t)v49;
                        } else {
                            v95 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2372);
                            if (((v95 != 0) | (v5 < 9)) != 0) {
                                v96 = v63;
                                v97 = v95;
                                v98 = 0;
                            } else if ((int64_t)a1->f0x8_64 < 0) {
                                v99 = (uint32_t)sub_1455c12b0();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v100 = ((uint64_t)(sub_144da8e10(((void *)(*(uint64_u *)v14)))));
                                v97 = v100 >> 4;
                                if (__builtin_expect(!!(v99 == -1), 0)) {
                                    v98 = 0;
                                } else {
                                    v101 = (uint32_t)sub_1455c1210();
                                    v97 = (v101 << 24) | (uint32_t)(v100 >> 4);
                                    v98 = ((v101 << 16) & 0xff000000) | (v99 >> 4);
                                }
                                v96 = v63;
                                v62 = v62 | 8;
                            } else {
                                v96 = v63;
                                v97 = 0;
                                v98 = 0;
                            }
                            v102 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2320);
                            if (v96 == 0) {
                                v88 = *(uint64_u *)&g_14a943aa0;
                            } else {
                                v88 = *(uint64_u *)&g_14a943aa0;
                                if (v28 != 0) {
                                    v103 = v84 << 24;
                                    v104 = v62 << 30;
                                    v105 = ((v85 << 20) & 0x3ff00000) | (v86 & 0xfffff) | ((v62 & 0xfffffffc) << 28);
                                    v106 = v48 << 16;
                                    v107 = (void *)(v102 * 24 + *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2288));
                                    v108 = 0;
                                    do {
                                        v109 = ((uint32_t)v44 & 0xffffff) | v64 | v104;
                                        v110 = v106;
                                        v111 = v28;
                                        do {
                                            *(uint32_u *)v107 = (((*(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 40) + 24) - (uint32_t)v88) >> 5) & 0xffffff) | v103;
                                            *(uint32_u *)(((char *)(v107)) + 4) = v109;
                                            *(uint32_u *)(((char *)(v107)) + 8) = v97;
                                            *(uint32_u *)(((char *)(v107)) + 12) = v110;
                                            *(uint32_u *)(((char *)(v107)) + 16) = v105;
                                            *(uint32_u *)(((char *)(v107)) + 20) = v98;
                                            v107 = ((char *)(v107)) + 24;
                                            v110 = v110 + 64;
                                            v111 = v111 - 1;
                                        } while (v111 != 0);
                                        v112 = v108 + 1;
                                        v44 = (uint32_t)v44 + v65;
                                        v106 = v106 + 0x10000;
                                        v108 = v112;
                                    } while (v108 != v63);
                                    v102 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2320);
                                    v48 = v16;
                                }
                            }
                            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2320) = (uint32_t)v102 + v50;
                        }
                        v18->f0x14_32 = (uint32_t)(v49 + v18->f0x14_32 + 15) & 0xfffffff0;
                        v17 = (struct s_14325b4f0_0 *)*(uint64_t __seg_gs *)0x58;
                        v113 = (struct s_14325b4f0_33 *)v17->f0x0_64;
                        v113->f0x91c_32 = v113->f0x91c_32 + v43;
                        v18->f0x10_32 = v18->f0x10_32 + 1;
                        v114 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_1484062d0 + ((uint64_t)(~v113->f0x8a4_32 & 1) << 3)) + 40) + 24) - v88;
                        sub_144da1140((uint32_t)(v114 >> 5) | ((v86 & 0xfffffff0) << 6), 0);
                        if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)v17)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v115 = (struct s_14325b4f0_36 *)v1->f0x12a8_64;
                        v116 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2212);
                        v117 = ((struct s_140094360_1 *)(*(ptr_u *)(g_1484062f0 + ((uint64_t)(uint32_t)(v116 + (uint64_t)((v116 + 2) / 3 * 0xfffffffd) + 2) << 3))));
                        v115->f0x121a4_8 = 1;
                        sub_144e33e10(v115, v117, v85 << 5, __noarg);
                        if ((*(uint32_u *)v115->f0x12198_64 & 0xc000000) != 0) goto continue_b81;
                        if ((uint8_t)sub_144e88f60(v115) == 0) goto continue_b81;
                        v118 = (void *)v115->f0x12198_64;
                        while ((*(uint32_u *)v118 & 0xe000000) != 0x2000000) {
                            sub_140037a50(v118, 0, 1);
                        }
                        sub_140056cb0(v115, __noarg, __noarg);
                    continue_b81:
                        v119 = v48 + v63;
                        v16 = v119;
                    } while (v16 < a2);
                    return;
                }
            }
        }
    }
L_b11:
    sub_140093250(1);
    sub_145574d50();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v121 = (struct s_14325b4f0_36 *)v1->f0x12a8_64;
    v120 = a1->f0x8_32 & 0x7fff;
    v121->f0x121a4_8 = 1;
    sub_14555e640(v121, (a2 + (a2 == 0)) * v120, __noarg, __noarg);
    if (__builtin_expect(!!((*(uint32_u *)v121->f0x12198_64 & 0xc000000) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v121) == 0) {
        return;
    }
    v122 = (void *)v121->f0x12198_64;
    while ((*(uint32_u *)v122 & 0xe000000) != 0x2000000) {
        sub_140037a50(v122, 0, 1);
    }
    sub_140056cb0(v121, __noarg, __noarg); return;
}

void sub_14325c1b0(void)
{
    struct s_14325c1b0_34 *v1;
    struct s_14325c1b0_35 *v2;
    struct s_14325c1b0_36 *v3, *v5, *v10, *v25;
    uint16_t v4;
    uint64_t v6, v7, v9, v11, v14, v16, v23;
    struct s_14325c1b0_38 *v8;
    struct s_14325c1b0_40 *v12, *v13;
    void *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v24, *v26;
    uint32_t local_24;
    uint8_t local_1e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140032520_39 *)(*(ptr_u *)&g_1484062f0));
    v2 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v1 != NULL) {
        if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3 = (struct s_14325c1b0_36 *)v2->f0x12a8_64;
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            sub_144dbce00(v3, 1, v1, ((struct s_140037f30_1 *)(local_1e)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint16_u *)&g_1484062c0;
    if (v4 != 0) {
        v5 = (struct s_14325c1b0_36 *)v2->f0x12a8_64;
        v6 = *(uint64_u *)&g_148406310;
        v7 = (uint64_t)v5 + ((uint64_t)((uint32_t)v4 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v7 != v6) {
            *(uint64_u *)v7 = v6;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)16 << ((uint8_t)v4 & 3));
        }
    }
    v8 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_1484062b8));
    v9 = *(uint8_t *)&g_146adb3b7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (struct s_14325c1b0_36 *)v2->f0x12a8_64;
    v11 = v8->f0xc70_64 + (uint64_t)((*(uint32_u *)(v8->f0xc68_64 + (v9 << 2)) >> 15) & 0x1ff) * 24;
    v10->f0x12298_64 = v11 + 24;
    v12 = ((struct s_140004430_0 *)(*(ptr_u *)(v8->f0xc60_64 + ((uint64_t)*(uint8_t *)(v11 + 29) << 3))));
    v13 = (struct s_14325c1b0_40 *)v10->f0x10_64;
    if (v13 != v12) {
        if (v12 == NULL || v13 == NULL) {
            v14 = 0x700002f0ff;
        } else {
            v15 = (void *)v13->f0xe8_64;
            if (v15 == NULL) {
                v16 = 4113;
            } else {
                v17 = (void *)v12->f0xe8_64;
                if (v17 == NULL) {
                    v16 = 4113;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v17) {
                    v16 = 4113;
                } else if (v12->f0x108_8 != v13->f0x108_8) {
                    v16 = 4113;
                } else {
                    v16 = 0;
                }
            }
            v18 = (void *)v13->f0xf0_64;
            if (v18 == NULL) {
                v16 = v16 | 0x2022;
            } else {
                v19 = (void *)v12->f0xf0_64;
                if (v19 == NULL) {
                    v16 = v16 | 0x2022;
                } else if (*(uint64_u *)v18 != *(uint64_u *)v19) {
                    v16 = v16 | 0x2022;
                } else if (v12->f0x109_8 != v13->f0x109_8) {
                    v16 = v16 | 0x2022;
                }
            }
            v20 = (void *)v13->f0xf8_64;
            if (v20 == NULL) {
                v16 = v16 | 0x4044;
            } else {
                v21 = (void *)v12->f0xf8_64;
                if (v21 == NULL) {
                    v16 = v16 | 0x4044;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v21) {
                    v16 = v16 | 0x4044;
                } else if (v12->f0x10a_8 != v13->f0x10a_8) {
                    v16 = v16 | 0x4044;
                }
            }
            v22 = (void *)v13->f0x100_64;
            if (v22 == NULL) {
                v23 = v16 | 0x8088;
                v14 = v23 | 0x20000;
            } else {
                v24 = (void *)v12->f0x100_64;
                if (v24 == NULL) {
                    v16 = v16 | 0x8088;
                } else if (*(uint64_u *)v22 != *(uint64_u *)v24) {
                    v16 = v16 | 0x8088;
                } else if (v12->f0x10b_8 != v13->f0x10b_8) {
                    v16 = v16 | 0x8088;
                }
                v14 = v16 | 0x20000;
            }
        }
        v10->f0x10_64 = (uint64_t)v12;
        v10->f0x20_64 = v10->f0x20_64 | v14;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = (struct s_14325c1b0_36 *)v2->f0x12a8_64;
    }
    local_24 = 32;
    sub_144e89080(v10, ((struct s_140121c70_1 *)(&local_24)), 1, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = (struct s_14325c1b0_36 *)v2->f0x12a8_64;
    v25->f0x121a4_8 = 1;
    sub_140056a20(v25, 16, 1, 1);
    if ((*(uint32_u *)v25->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v25) == 0), 1)) {
        return;
    }
    v26 = (void *)v25->f0x12198_64;
    while ((*(uint32_u *)v26 & 0xe000000) != 0x2000000) {
        sub_140037a50(v26, 0, 1);
    }
    sub_140056cb0(v25, __noarg, __noarg); return;
}

void sub_14325c500(uint8_t a1)
{
    void *v1, *v37, *v47, *v49, *v50, *v51, *v52, *v53, *v54, *v56, *v61, *v78, *v80, *v81, *v82, *v83,
        *v84, *v85, *v87, *v90, *v102, *v104, *v105, *v106, *v107, *v108, *v109, *v111, *v114;
    struct s_14325c500_34 *v2, *v6, *v9;
    uint32_t v3, v5, v7, v20, v24, v40, v41, v57, v58, v66, v67, v69, v72;
    uint64_t v4, v22, v23, v27, v28, v31, v33, v35, v36, v39, v43, v46, v48, v55, v60, v68, v71, v74,
        v77, v79, v86, v89, v93, v94, v96, v98, v101, v103, v110, v113;
    struct s_14325c500_36 *v8;
    struct s_14325c500_37 *v10, *v12, *v14, *v16, *v18, *v21, *v26, *v30, *v32, *v42, *v59, *v73, *v88,
        *v92, *v97, *v112;
    struct s_14325c500_39 *v11;
    struct s_14325c500_41 *v13;
    struct s_14325c500_43 *v15;
    struct s_14325c500_45 *v17;
    int16_t v19, v25, v29, v34, v91;
    struct s_14325c500_50 *v38;
    struct s_14325c500_52 *v44, *v45, *v75, *v76, *v99, *v100;
    struct s_14325c500_57 *v62;
    struct s_14325c500_58 *v63;
    struct s_14325c500_59 *v64;
    struct s_14325c500_60 *v65;
    struct s_14325c500_61 *v70;
    struct s_14325c500_66 *v95;
    uint8_t local_68[28];
    uint8_t local_4c[8];
    uint32_t local_44;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = ((struct s_14325c500_34 *)(*(ptr_u *)v1));
        v3 = v2->f0x8a4_32 & 1;
        v4 = (uint64_t)v2 + (v3 << 5) + 2224;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v5 = v3;
        } else {
            sub_1455db994();
            v5 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2212) & 1;
        }
    } else {
        v6 = ((struct s_14325c500_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v7 = v6->f0x8a4_32 & 1;
        v5 = v7;
        v4 = (uint64_t)v6 + (v7 << 5) + 2224;
    }
    v8 = ((struct s_140032520_39 *)(*(ptr_u *)(g_1484062d0 + ((uint64_t)(v5 ^ 1) << 3))));
    v9 = ((struct s_14325c500_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v8 != NULL) {
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v10 = (struct s_14325c500_37 *)v9->f0x12a8_64;
            v10->f0x121a4_8 = 1;
            *(uint32_u *)local_68 = 0xffffffff;
            *(uint16_u *)&local_68[4] = 0xffff;
            sub_144dbce00(v10, 0, v8, ((struct s_140037f30_1 *)(local_68)), 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = ((struct s_140032520_39 *)(*(ptr_u *)(g_1484062f0 + ((uint64_t)((*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2212) + 2) % 3) << 3))));
    if (v11 != NULL) {
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12 = (struct s_14325c500_37 *)v9->f0x12a8_64;
            v12->f0x121a4_8 = 1;
            *(uint32_u *)local_68 = 0xffffffff;
            *(uint16_u *)&local_68[4] = 0xffff;
            sub_144dbce00(v12, 0, v11, ((struct s_140037f30_1 *)(local_68)), 262);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = ((struct s_140032520_39 *)(*(ptr_u *)(g_1484062d0 + ((uint64_t)(*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2212) & 1) << 3))));
    if (v13 != NULL) {
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v14 = (struct s_14325c500_37 *)v9->f0x12a8_64;
            v14->f0x121a4_8 = 1;
            *(uint32_u *)local_68 = 0xffffffff;
            *(uint16_u *)&local_68[4] = 0xffff;
            sub_144dbce00(v14, 1, v13, ((struct s_140037f30_1 *)(local_68)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = ((struct s_140032520_39 *)(*(ptr_u *)(g_1484062f0 + ((uint64_t)((*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2212) + 1) % 3) << 3))));
    if (v15 != NULL) {
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v16 = (struct s_14325c500_37 *)v9->f0x12a8_64;
            v16->f0x121a4_8 = 1;
            *(uint32_u *)local_68 = 0xffffffff;
            *(uint16_u *)&local_68[4] = 0xffff;
            sub_144dbce00(v16, 1, v15, ((struct s_140037f30_1 *)(local_68)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = ((struct s_140032520_39 *)(*(ptr_u *)(g_1484062f0 + ((uint64_t)(*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2212) % 3) << 3))));
    if (v17 != NULL) {
        if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v18 = (struct s_14325c500_37 *)v9->f0x12a8_64;
            v18->f0x121a4_8 = 1;
            *(uint32_u *)local_68 = 0xffffffff;
            *(uint16_u *)&local_68[4] = 0xffff;
            sub_144dbce00(v18, 1, v17, ((struct s_140037f30_1 *)(local_68)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(uint16_u *)&g_1484062c0;
    v20 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2212);
    if (v19 != 0) {
        v21 = (struct s_14325c500_37 *)v9->f0x12a8_64;
        v22 = *(uint64_u *)(g_148406310 + ((uint64_t)(v20 % 3) << 3));
        v23 = (uint64_t)v21 + ((uint64_t)((uint32_t)v19 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v23 != v22) {
            *(uint64_u *)v23 = v22;
            v21->f0x20_64 = v21->f0x20_64 | ((uint64_t)16 << ((uint8_t)v19 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v24 = v20;
    } else {
        sub_1455db994();
        v24 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2212);
    }
    v25 = *(uint16_u *)&g_148406328;
    if (v25 != 0) {
        v26 = (struct s_14325c500_37 *)v9->f0x12a8_64;
        v27 = *(uint64_u *)(g_1484062e0 + ((uint64_t)(v24 & 1) << 3));
        v28 = (uint64_t)v26 + ((uint64_t)((uint32_t)v25 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v28 != v27) {
            *(uint64_u *)v28 = v27;
            v26->f0x20_64 = v26->f0x20_64 | ((uint64_t)16 << ((uint8_t)v25 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(uint16_u *)&g_14840632a;
    if (v29 != 0) {
        v30 = (struct s_14325c500_37 *)v9->f0x12a8_64;
        v31 = (uint32_t)v29 >> 2;
        sub_144d9dcc0(v30, v29, ((void *)(*(uint64_u *)v4 + 96)), 456, 456, 0);
        sub_144d9dcb0(v30, v29, 0);
        *(uint16_u *)(((char *)((void *)v30)) + (v31 << 1) + 0x6200) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = (struct s_14325c500_37 *)v9->f0x12a8_64;
    v33 = sub_145250410();
    v34 = *(uint16_u *)&g_14840632c;
    if (v34 != 0) {
        v35 = (uint32_t)v34 >> 2;
        v36 = (uint64_t)v32 + (v35 << 3) + 64;
        if (*(uint64_u *)v36 != v33) {
            *(uint64_u *)v36 = v33;
            v32->f0x20_64 = v32->f0x20_64 | ((uint64_t)1 << ((uint8_t)v34 & 3));
            sub_144d9dcb0(v32, v34, 0);
            *(uint16_u *)(((char *)((void *)v32)) + (v35 << 1) + 0x6200) = 0;
        }
    }
    v37 = (void *)*(uint64_t __seg_gs *)0x58;
    v38 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_1484062b8));
    v39 = *(uint8_t *)&g_146adb3b7;
    v40 = *(uint32_u *)(*(uint64_u *)v37 + 2384);
    *(uint32_u *)&local_68[24] = v40;
    v41 = (v40 == 65) + ((uint64_t)a1 << 1) + 2;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v37)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = (struct s_14325c500_37 *)v9->f0x12a8_64;
    v43 = v38->f0xc70_64 + (uint64_t)(v41 + ((*(uint32_u *)(v38->f0xc68_64 + (v39 << 2)) >> 15) & 0x1ff)) * 24;
    v42->f0x12298_64 = v43;
    v44 = ((struct s_140004430_0 *)(*(ptr_u *)(v38->f0xc60_64 + ((uint64_t)*(uint8_t *)(v43 + 5) << 3))));
    v45 = (struct s_14325c500_52 *)v42->f0x10_64;
    if (v45 != v44) {
        if (v44 == NULL || v45 == NULL) {
            v46 = 0x700002f0ff;
        } else {
            v47 = (void *)v45->f0xe8_64;
            if (v47 == NULL) {
                v48 = 4113;
            } else {
                v49 = (void *)v44->f0xe8_64;
                if (v49 == NULL) {
                    v48 = 4113;
                } else if (*(uint64_u *)v47 != *(uint64_u *)v49) {
                    v48 = 4113;
                } else if (v44->f0x108_8 != v45->f0x108_8) {
                    v48 = 4113;
                } else {
                    v48 = 0;
                }
            }
            v50 = (void *)v45->f0xf0_64;
            if (v50 == NULL) {
                v48 = v48 | 0x2022;
            } else {
                v51 = (void *)v44->f0xf0_64;
                if (v51 == NULL) {
                    v48 = v48 | 0x2022;
                } else if (*(uint64_u *)v50 != *(uint64_u *)v51) {
                    v48 = v48 | 0x2022;
                } else if (v44->f0x109_8 != v45->f0x109_8) {
                    v48 = v48 | 0x2022;
                }
            }
            v52 = (void *)v45->f0xf8_64;
            if (v52 == NULL) {
                v48 = v48 | 0x4044;
            } else {
                v53 = (void *)v44->f0xf8_64;
                if (v53 == NULL) {
                    v48 = v48 | 0x4044;
                } else if (*(uint64_u *)v52 != *(uint64_u *)v53) {
                    v48 = v48 | 0x4044;
                } else if (v44->f0x10a_8 != v45->f0x10a_8) {
                    v48 = v48 | 0x4044;
                }
            }
            v54 = (void *)v45->f0x100_64;
            if (v54 == NULL) {
                v55 = v48 | 0x8088;
                v46 = v55 | 0x20000;
            } else {
                v56 = (void *)v44->f0x100_64;
                if (v56 == NULL) {
                    v48 = v48 | 0x8088;
                } else if (*(uint64_u *)v54 != *(uint64_u *)v56) {
                    v48 = v48 | 0x8088;
                } else if (v44->f0x10b_8 != v45->f0x10b_8) {
                    v48 = v48 | 0x8088;
                }
                v46 = v48 | 0x20000;
            }
        }
        v42->f0x10_64 = (uint64_t)v44;
        v42->f0x20_64 = v42->f0x20_64 | v46;
    }
    v58 = a1 != 0 ? (uint32_t)0x18000020 : 32;
    v57 = *(uint32_u *)&g_148d7ab7c;
    *(uint32_u *)local_4c = v58;
    *(uint32_u *)&local_4c[4] = v57;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v42 = (struct s_14325c500_37 *)v9->f0x12a8_64;
    }
    sub_144e89080(v42, ((struct s_140121c70_1 *)(local_4c)), 2, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v59 = (struct s_14325c500_37 *)v9->f0x12a8_64;
    v60 = *(uint64_u *)v4;
    v59->f0x121a4_8 = 1;
    sub_14248cbe0(v59, v60, 0);
    if ((*(uint32_u *)v59->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v59) != 0), 0)) {
            v61 = (void *)v59->f0x12198_64;
            while ((*(uint32_u *)v61 & 0xe000000) != 0x2000000) {
                sub_140037a50(v61, 0, 1);
            }
            sub_140056cb0(v59, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v62 = ((struct s_14325c500_57 *)(*(ptr_u *)&g_148562638));
    if (v62 == NULL) {
        v63 = NULL;
    } else {
        v63 = (struct s_14325c500_58 *)v62->f0x28_64;
    }
    v64 = ((struct s_14325c500_59 *)(*(ptr_u *)&g_148562660));
    if (v64 == NULL) {
        v65 = NULL;
    } else {
        v65 = (struct s_14325c500_60 *)v64->f0x28_64;
    }
    v66 = *(uint32_u *)&g_148d7ab7c;
    *(uint32_u *)local_68 = v58;
    *(uint32_u *)&local_68[4] = v66;
    if (v63 == NULL) {
        v67 = 0;
    } else {
        v67 = (v63->f0x18_64 - *(uint64_u *)&g_14a943aa0) >> 5;
    }
    v68 = (uint32_t)a1 << 1;
    *(uint32_u *)&local_68[8] = v67;
    if (v65 == NULL) {
        v69 = 0;
    } else {
        v69 = (v65->f0x18_64 - *(uint64_u *)&g_14a943aa0) >> 5;
    }
    *(uint32_u *)&local_68[12] = v69;
    v70 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_1484062b8));
    v72 = v68 + (*(uint32_u *)&local_68[24] == 65) + 6;
    v71 = *(uint8_t *)&g_146adb3b7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v73 = (struct s_14325c500_37 *)v9->f0x12a8_64;
    v74 = v70->f0xc70_64 + (uint64_t)(v72 + ((*(uint32_u *)(v70->f0xc68_64 + (v71 << 2)) >> 15) & 0x1ff)) * 24;
    v73->f0x12298_64 = v74;
    v75 = ((struct s_140004430_0 *)(*(ptr_u *)(v70->f0xc60_64 + ((uint64_t)*(uint8_t *)(v74 + 5) << 3))));
    v76 = (struct s_14325c500_52 *)v73->f0x10_64;
    if (v76 != v75) {
        if (v75 == NULL || v76 == NULL) {
            v77 = 0x700002f0ff;
        } else {
            v78 = (void *)v76->f0xe8_64;
            if (v78 == NULL) {
                v79 = 4113;
            } else {
                v80 = (void *)v75->f0xe8_64;
                if (v80 == NULL) {
                    v79 = 4113;
                } else if (*(uint64_u *)v78 != *(uint64_u *)v80) {
                    v79 = 4113;
                } else if (v75->f0x108_8 != v76->f0x108_8) {
                    v79 = 4113;
                } else {
                    v79 = 0;
                }
            }
            v81 = (void *)v76->f0xf0_64;
            if (v81 == NULL) {
                v79 = v79 | 0x2022;
            } else {
                v82 = (void *)v75->f0xf0_64;
                if (v82 == NULL) {
                    v79 = v79 | 0x2022;
                } else if (*(uint64_u *)v81 != *(uint64_u *)v82) {
                    v79 = v79 | 0x2022;
                } else if (v75->f0x109_8 != v76->f0x109_8) {
                    v79 = v79 | 0x2022;
                }
            }
            v83 = (void *)v76->f0xf8_64;
            if (v83 == NULL) {
                v79 = v79 | 0x4044;
            } else {
                v84 = (void *)v75->f0xf8_64;
                if (v84 == NULL) {
                    v79 = v79 | 0x4044;
                } else if (*(uint64_u *)v83 != *(uint64_u *)v84) {
                    v79 = v79 | 0x4044;
                } else if (v75->f0x10a_8 != v76->f0x10a_8) {
                    v79 = v79 | 0x4044;
                }
            }
            v85 = (void *)v76->f0x100_64;
            if (v85 == NULL) {
                v86 = v79 | 0x8088;
                v77 = v86 | 0x20000;
            } else {
                v87 = (void *)v75->f0x100_64;
                if (v87 == NULL) {
                    v79 = v79 | 0x8088;
                } else if (*(uint64_u *)v85 != *(uint64_u *)v87) {
                    v79 = v79 | 0x8088;
                } else if (v75->f0x10b_8 != v76->f0x10b_8) {
                    v79 = v79 | 0x8088;
                }
                v77 = v79 | 0x20000;
            }
        }
        v73->f0x10_64 = (uint64_t)v75;
        v73->f0x20_64 = v73->f0x20_64 | v77;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v73 = (struct s_14325c500_37 *)v9->f0x12a8_64;
    }
    sub_144e89080(v73, ((struct s_140121c70_1 *)(local_68)), 4, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v88 = (struct s_14325c500_37 *)v9->f0x12a8_64;
    v89 = *(uint64_u *)v4;
    v88->f0x121a4_8 = 1;
    sub_14248cbe0(v88, v89, 32);
    if (__builtin_expect(!!((*(uint32_u *)v88->f0x12198_64 & 0xc000000) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v88) != 0), 0)) {
            v90 = (void *)v88->f0x12198_64;
            while ((*(uint32_u *)v90 & 0xe000000) != 0x2000000) {
                sub_140037a50(v90, 0, 1);
            }
            sub_140056cb0(v88, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v91 = *(uint16_u *)&g_1484062c0;
    if (v91 != 0) {
        v92 = (struct s_14325c500_37 *)v9->f0x12a8_64;
        v93 = *(uint64_u *)(g_148406310 + ((uint64_t)((*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2212) + 1) % 3) << 3));
        v94 = (uint64_t)v92 + ((uint64_t)((uint32_t)v91 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v94 != v93) {
            *(uint64_u *)v94 = v93;
            v92->f0x20_64 = v92->f0x20_64 | ((uint64_t)16 << ((uint8_t)v91 & 3));
        }
    }
    v95 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_1484062b8));
    v96 = *(uint8_t *)&g_146adb3b7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v97 = (struct s_14325c500_37 *)v9->f0x12a8_64;
    v98 = v95->f0xc70_64 + (uint64_t)((*(uint32_u *)(v95->f0xc68_64 + (v96 << 2)) >> 15) & 0x1ff) * 24;
    v97->f0x12298_64 = v98 + 24;
    v99 = ((struct s_140004430_0 *)(*(ptr_u *)(v95->f0xc60_64 + ((uint64_t)*(uint8_t *)(v98 + 29) << 3))));
    v100 = (struct s_14325c500_52 *)v97->f0x10_64;
    if (v100 != v99) {
        if (v99 == NULL || v100 == NULL) {
            v101 = 0x700002f0ff;
        } else {
            v102 = (void *)v100->f0xe8_64;
            if (v102 == NULL) {
                v103 = 4113;
            } else {
                v104 = (void *)v99->f0xe8_64;
                if (v104 == NULL) {
                    v103 = 4113;
                } else if (*(uint64_u *)v102 != *(uint64_u *)v104) {
                    v103 = 4113;
                } else if (v99->f0x108_8 != v100->f0x108_8) {
                    v103 = 4113;
                } else {
                    v103 = 0;
                }
            }
            v105 = (void *)v100->f0xf0_64;
            if (v105 == NULL) {
                v103 = v103 | 0x2022;
            } else {
                v106 = (void *)v99->f0xf0_64;
                if (v106 == NULL) {
                    v103 = v103 | 0x2022;
                } else if (*(uint64_u *)v105 != *(uint64_u *)v106) {
                    v103 = v103 | 0x2022;
                } else if (v99->f0x109_8 != v100->f0x109_8) {
                    v103 = v103 | 0x2022;
                }
            }
            v107 = (void *)v100->f0xf8_64;
            if (v107 == NULL) {
                v103 = v103 | 0x4044;
            } else {
                v108 = (void *)v99->f0xf8_64;
                if (v108 == NULL) {
                    v103 = v103 | 0x4044;
                } else if (*(uint64_u *)v107 != *(uint64_u *)v108) {
                    v103 = v103 | 0x4044;
                } else if (v99->f0x10a_8 != v100->f0x10a_8) {
                    v103 = v103 | 0x4044;
                }
            }
            v109 = (void *)v100->f0x100_64;
            if (v109 == NULL) {
                v110 = v103 | 0x8088;
                v101 = v110 | 0x20000;
            } else {
                v111 = (void *)v99->f0x100_64;
                if (v111 == NULL) {
                    v103 = v103 | 0x8088;
                } else if (*(uint64_u *)v109 != *(uint64_u *)v111) {
                    v103 = v103 | 0x8088;
                } else if (v99->f0x10b_8 != v100->f0x10b_8) {
                    v103 = v103 | 0x8088;
                }
                v101 = v103 | 0x20000;
            }
        }
        v97->f0x10_64 = (uint64_t)v99;
        v97->f0x20_64 = v97->f0x20_64 | v101;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v97 = (struct s_14325c500_37 *)v9->f0x12a8_64;
    }
    local_44 = 32;
    sub_144e89080(v97, ((struct s_140121c70_1 *)(&local_44)), 1, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v112 = (struct s_14325c500_37 *)v9->f0x12a8_64;
    v113 = *(uint64_u *)v4;
    v112->f0x121a4_8 = 1;
    sub_14248cbe0(v112, v113, 64);
    if (__builtin_expect(!!((*(uint32_u *)v112->f0x12198_64 & 0xc000000) != 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v112) == 0), 1)) {
        return;
    }
    v114 = (void *)v112->f0x12198_64;
    while ((*(uint32_u *)v114 & 0xe000000) != 0x2000000) {
        sub_140037a50(v114, 0, 1);
    }
    sub_140056cb0(v112, __noarg, __noarg); return;
}

void sub_14325d2a0(uint32_t a1)
{
    uint32_t v1, v10, v13;
    uint8_t v2, v5, v6, v8, v9, v11, v14, v15, v16, v17;
    uint64_t v3;
    struct s_14325d2a0_34 *v4, *v7, *v12, *v19;
    void *v18;
    struct s_14325d2a0_36 *v20;
    struct s_14325d2a0_37 *v21, *v23;
    struct s_14325d2a0_39 *v22;
    uint8_t local_1e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208) & 1) != 0) {
        return;
    }
    v1 = a1 - 12;
    if (v1 > 2) {
        if (a1 != 45) {
            if (__builtin_expect(!!(a1 == 74), 1)) {
                v2 = 0;
                goto L_b13;
            }
            if (a1 != 65) {
                v3 = sub_140075140();
                v2 = ((uint8_t)v3 ^ 1) | (a1 != 30);
                goto L_b5;
            }
        }
        v2 = 1;
    L_b13:
        v4 = ((struct s_14325d2a0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v5 = v4->f0x8a1_8;
        v4->f0x8a4_32 = 0xffffffff;
        v6 = (v5 & 0xc7) | 0x10;
        goto L_b14;
    }
    v2 = 0;
L_b5:
    v7 = ((struct s_14325d2a0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v8 = v7->f0x8a1_8;
    v7->f0x8a4_32 = 0xffffffff;
    v9 = 64;
    v6 = (v8 & 0xc7) | 0x10;
    if (a1 != 35 && a1 != 83) {
    L_b14:
        v10 = a1 - 65;
        v9 = (v10 < 18) << 6;
    }
    v11 = v6 & 0xf8;
    v12 = ((struct s_14325d2a0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v12->f0x8a0_8 = v2 | v9;
    v12->f0x8a8_32 = 0;
    *(uint128_u *)(((char *)((void *)v12)) + 2224) = 0;
    *(uint128_u *)(((char *)((void *)v12)) + 2233) = 0;
    *(uint128_u *)(((char *)((void *)v12)) + 2256) = 0;
    *(uint128_u *)(((char *)((void *)v12)) + 2265) = 0;
    v12->f0x920_64 = 0x40000000400;
    v12->f0x928_32 = 1024;
    *(v256_u *)(((char *)((void *)v12)) + 2288) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)v12)) + 2320) = 1025;
    *(uint64_u *)(((char *)((void *)v12)) + 2328) = 0x40100001001;
    *(v256_u *)(((char *)((void *)v12)) + 2352) = v256(0, 0, 0, 0);
    v12->f0x950_32 = a1;
    v12->f0x8a1_8 = v11;
    if (a1 - 21 >= 8) {
        v13 = a1 - 48;
        if (v13 > 37) goto L_14325d477;
        if (!(((uint64_t)0x3000000001 >> ((uint64_t)v13 & 0x3f)) & 1)) goto L_14325d477;
    }
    v14 = v11 | ((a1 == 84) | (a1 == 21));
    v15 = v14;
    if (a1 - 22 > 6 && a1 != 85 && a1 != 48) {
        v16 = 0;
    } else {
        v17 = v14 | 2;
        v15 = v17;
        v16 = 4;
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2209) = v17;
        if (__builtin_expect(!!((uint8_t)sub_1401f15e0() != 0), 0)) {
            v16 = (a1 != 26) << 2;
        }
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2209) = (v15 & 0xfb) | v16;
L_14325d477:
    v18 = (void *)*(uint64_t __seg_gs *)0x58;
    v19 = ((struct s_14325d2a0_34 *)(*(ptr_u *)v18));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v18)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = ((struct s_140032520_39 *)(*(ptr_u *)&g_1484062d0));
    if (v20 != NULL) {
        if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v21 = (struct s_14325d2a0_37 *)v19->f0x12a8_64;
            v21->f0x121a4_8 = 1;
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            sub_144dbce00(v21, 1, v20, ((struct s_140037f30_1 *)(local_1e)), 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = ((struct s_140032520_39 *)(*(ptr_u *)&g_1484062d8));
    if (v22 != NULL) {
        if ((uint16_t)((uint32_t)v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v23 = (struct s_14325d2a0_37 *)v19->f0x12a8_64;
            v23->f0x121a4_8 = 1;
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            sub_144dbce00(v23, 1, v22, ((struct s_140037f30_1 *)(local_1e)), 257);
        }
    }
    return;
}

void sub_14325d5a0(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 4;
    return;
}

void sub_14325d5e0(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfb;
    return;
}

void sub_14325d620(struct s_14325d620_0 *a1)
{
    uint32_t v1;
    v256_t v2;
    uint8_t local_a8[24];
    uint8_t local_90[37];
    uint8_t local_68[96];

    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    a1->f0x38_64 = 0xffff000000000000;
    v1 = a1->f0x0_32 & 0x180;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    v2 = *(v256_u *)&g_1463dd390;
    a1->f0x0_32 = v1 | 0xffff0000;
    *(ptr_u *)local_90 = local_68;
    *(uint64_u *)&local_90[8] = 48;
    *(v256_u *)&local_68[64] = v2;
    *(v256_u *)&local_68[32] = *(v256_u *)&g_1463dd370;
    *(v256_u *)local_68 = *(v256_u *)&g_1463dd350;
    *(uint128_u *)&local_90[16] = 0;
    *(uint64_u *)&local_90[29] = 0;
    a1->f0x70_64 = sub_141e09d50(4, 12, ((uint64_t)(local_90)));
    *(uint64_u *)&local_a8[16] = 0x4000700060006;
    *(uint64_u *)local_a8 = 0x2000200010000;
    *(uint64_u *)&local_a8[8] = 0x5000400000003;
    a1->f0x78_64 = sub_14582f930(6, local_a8);
    sub_145c0c3b0(a1);
    return;
}

void sub_14325d710(void)
{
    uint64_t v1, v2, v5, v7, v17, v19, v26, v29, v30, v35, v38, v41, v43, v45, v49, v52, v55, v58, v61,
        v64, v67, v70, v73, v76, v79, v82, v85, v88, v91, v93, v96, v100, v102, v105, v108, v111, v114,
        v117, v120, v123, v127, v130, v133, v136, v139, v142, v145, v148, v151, v154, v157, v160, v163,
        v166, v169, v172, v175, v178, v181, v184, v186, v212, v216;
    uint32_t v3, v6, v10, v12, v13, v15, v18, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v213, v215,
        v218, v219, v222, v223;
    void *v4, *v8, *v9, *v11, *v14, *v16, *v21, *v23, *v24, *v25, *v28, *v33, *v34, *v37, *v40, *v47,
        *v48, *v51, *v54, *v57, *v60, *v63, *v66, *v69, *v72, *v75, *v78, *v81, *v84, *v87, *v90, *v98,
        *v99, *v103, *v104, *v107, *v109, *v110, *v113, *v115, *v116, *v119, *v121, *v122, *v125, *v126,
        *v129, *v132, *v135, *v138, *v141, *v144, *v147, *v150, *v153, *v156, *v159, *v162, *v165, *v168,
        *v171, *v174, *v177, *v180, *v183, *v214, *v217, *v220, *v221;
    struct s_14325d710_32 *v20;
    uint8_t v22, v27, v31, v32, v36, v39, v42, v44, v46, v50, v53, v56, v59, v62, v65, v68, v71, v74,
        v77, v80, v83, v86, v89, v92, v94, v95, v101, v106, v112, v118, v124, v128, v131, v134, v137,
        v140, v143, v146, v149, v152, v155, v158, v161, v164, v167, v170, v173, v176, v179, v182, v185,
        v187;
    bool v97;

    *(uint32_u *)&g_148420a44 = 0;
    v1 = *(uint64_u *)&g_148420a48;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148420a48 = 0;
    *(uint32_u *)&g_148420a54 = 0;
    *(uint32_u *)&g_148420a40 = 0;
    v2 = *(uint64_u *)&g_148420a58;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(uint32_u *)&g_148420aa0;
    v4 = *(ptr_u *)&g_148420aa8;
    *(uint64_u *)&g_148420a58 = 0;
    *(uint32_u *)&g_148420a50 = 0;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        while (*(uint32_u *)(((char *)(v4)) + (v5 << 3)) == 0) {
            v5 = v5 + 1;
            if (v3 == v5) {
                return;
            }
        }
    }
    if ((uint32_t)v5 == v3) {
        return;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v5 << 3));
    for (;;) {
        v7 = (uint32_t)v5;
        v8 = *(ptr_u *)&g_14ab83ec0;
        v9 = ((char *)(v4)) + (v7 << 3);
        v10 = *(uint32_u *)(((char *)(v9)) + 4);
        if (__builtin_expect(!!(((v8 == NULL) | (v10 == 0)) == 0), 1)) {
            v11 = ((char *)(v8)) + v10;
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v11)) + 3324) == 0), 1)) {
                if (v6 != 0xeefa3297 && v6 != 0xc0cd1376) goto L_b263;
            }
            v12 = *(uint32_u *)&g_148420a44;
            if (v12 == *(uint32_u *)&g_148420a40) {
                v13 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                v14 = (void *)sub_144d9c140(4, ((uint64_t)v13 << 4) + ((uint64_t)v13 << 5));
                v15 = *(uint32_u *)&g_148420a44;
                v16 = *(ptr_u *)&g_148420a48;
                if (v15 != 0) {
                    memcpy(v14, v16, ((uint64_t)v15 << 4) + ((uint64_t)v15 << 5));
                }
                if (v16 == NULL) {
                    v17 = v15;
                } else {
                    sub_144d9c130(((uint64_t)(v16)));
                    v17 = *(uint32_u *)&g_148420a44;
                }
                *(ptr_u *)&g_148420a48 = v14;
                *(uint32_u *)&g_148420a40 = v13;
            } else {
                v17 = v12;
                v14 = *(ptr_u *)&g_148420a48;
            }
            v18 = v17 + 1;
            *(uint32_u *)&g_148420a44 = v18;
            v19 = (uint64_t)(uint32_t)v17 * 48 + (uint64_t)v14;
            if (v14 != NULL) {
                *(uint32_u *)v19 = *(uint32_u *)v19 & 0xffe00020;
                *(uint32_u *)(v19 + 4) = 1023;
                *(uint64_u *)(v19 + 8) = 0;
            }
            v20 = ((struct s_1400ea7f0_35 *)(*(ptr_u *)v11));
            v21 = *(ptr_u *)(((char *)(v11)) + 3224);
            *(uint16_u *)(((char *)(v11)) + 3348) = v18 - 1;
            v22 = v20->f0x4_8;
            v23 = ((char *)(v21)) + 8;
            if (v22 == 0) {
                *(uint8_t *)(v19 + 16) = 0;
            } else {
                v24 = (void *)(v20->f0x50_64 + 12);
                v25 = v24;
                v26 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v25)) - 8) == 0xc8ccec64 && *(uint8_t *)v25 == 3) {
                        v27 = (uint8_t)v26 + 1;
                        break;
                    }
                    v26 = v26 + 1;
                    if (v22 == v26) {
                        v27 = 0;
                        break;
                    }
                    v25 = ((char *)(v25)) + 16;
                }
                *(uint8_t *)(v19 + 16) = v27;
                v28 = v24;
                v29 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v28)) - 8) != 0x7d4f12e2 || *(uint8_t *)v28 != 0) goto continue_14325d8dc;
                    if ((uint8_t)v29 == 255) break;
                    v30 = 0;
                    for (;;) {
                        if (*(uint32_u *)(((char *)(v24)) - 8) == 0x9cc93a87 && *(uint8_t *)v24 == 3) {
                            v31 = (uint8_t)v30 + 1;
                            break;
                        }
                        v30 = v30 + 1;
                        if (v22 == v30) {
                            v31 = 0;
                            break;
                        }
                        v24 = ((char *)(v24)) + 16;
                    }
                    *(uint8_t *)(v19 + 17) = v31;
                    *(uint32_u *)v19 = (*(uint32_u *)v19 & 0xfffffffc) + 1;
                    v32 = v20->f0x4_8;
                    if (v32 == 0) {
                        *(uint16_u *)(v19 + 8) = 0;
                        *(uint8_t *)(v19 + 10) = 0;
                    } else {
                        v33 = (void *)(v20->f0x50_64 + 12);
                        v34 = v33;
                        v35 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v34)) - 8) == 0x346394ea && *(uint8_t *)v34 == 0) {
                                v36 = (uint8_t)v35 + 1;
                                break;
                            }
                            v35 = v35 + 1;
                            if (v32 == v35) {
                                v36 = 0;
                                break;
                            }
                            v34 = ((char *)(v34)) + 16;
                        }
                        *(uint8_t *)(v19 + 8) = v36;
                        v37 = v33;
                        v38 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v37)) - 8) == 0x84c69350 && *(uint8_t *)v37 == 0) {
                                v39 = (uint8_t)v38 + 1;
                                break;
                            }
                            v38 = v38 + 1;
                            if (v32 == v38) {
                                v39 = 0;
                                break;
                            }
                            v37 = ((char *)(v37)) + 16;
                        }
                        *(uint8_t *)(v19 + 9) = v39;
                        v40 = v33;
                        v41 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v40)) - 8) == 0x2bb2ede8 && *(uint8_t *)v40 == 0) {
                                v42 = (uint8_t)v41 + 1;
                                break;
                            }
                            v41 = v41 + 1;
                            if (v32 == v41) {
                                v42 = 0;
                                break;
                            }
                            v40 = ((char *)(v40)) + 16;
                        }
                        *(uint8_t *)(v19 + 10) = v42;
                        v43 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v33)) - 8) == 0x3c4af3d4 && *(uint8_t *)v33 == 0) {
                                v44 = (uint8_t)v43 + 1;
                                goto L_b312;
                            }
                            v43 = v43 + 1;
                            v33 = ((char *)(v33)) + 16;
                        } while (v32 != v43);
                    }
                    v44 = 0;
                L_b312:
                    *(uint8_t *)(v19 + 14) = v44;
                    goto L_b241;
                continue_14325d8dc:
                    v29 = v29 + 1;
                    v28 = ((char *)(v28)) + 16;
                } while (v22 != v29);
                v45 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v24)) - 8) != 0xce7b968e || *(uint8_t *)v24 != 0) goto continue_14325d903;
                    if ((uint8_t)v45 == 255) break;
                    *(uint32_u *)v19 = (*(uint32_u *)v19 & 0xfffffffc) | 2;
                    v46 = v20->f0x4_8;
                    if (v46 == 0) {
                        *(uint16_u *)(v19 + 12) = 0;
                        *(uint32_u *)(v19 + 8) = 0;
                        *(uint64_u *)(v19 + 18) = 0;
                        *(uint8_t *)(v19 + 26) = 0;
                    } else {
                        v47 = (void *)(v20->f0x50_64 + 12);
                        v48 = v47;
                        v49 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v48)) - 8) == 0xf354f896 && *(uint8_t *)v48 == 3) {
                                v50 = (uint8_t)v49 + 1;
                                break;
                            }
                            v49 = v49 + 1;
                            if (v46 == v49) {
                                v50 = 0;
                                break;
                            }
                            v48 = ((char *)(v48)) + 16;
                        }
                        *(uint8_t *)(v19 + 20) = v50;
                        v51 = v47;
                        v52 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v51)) - 8) == 0xeb2d8045 && *(uint8_t *)v51 == 3) {
                                v53 = (uint8_t)v52 + 1;
                                break;
                            }
                            v52 = v52 + 1;
                            if (v46 == v52) {
                                v53 = 0;
                                break;
                            }
                            v51 = ((char *)(v51)) + 16;
                        }
                        *(uint8_t *)(v19 + 21) = v53;
                        v54 = v47;
                        v55 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v54)) - 8) == 0xcbc6c5b3 && *(uint8_t *)v54 == 3) {
                                v56 = (uint8_t)v55 + 1;
                                break;
                            }
                            v55 = v55 + 1;
                            if (v46 == v55) {
                                v56 = 0;
                                break;
                            }
                            v54 = ((char *)(v54)) + 16;
                        }
                        *(uint8_t *)(v19 + 18) = v56;
                        v57 = v47;
                        v58 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v57)) - 8) == 0x724bed95 && *(uint8_t *)v57 == 3) {
                                v59 = (uint8_t)v58 + 1;
                                break;
                            }
                            v58 = v58 + 1;
                            if (v46 == v58) {
                                v59 = 0;
                                break;
                            }
                            v57 = ((char *)(v57)) + 16;
                        }
                        *(uint8_t *)(v19 + 19) = v59;
                        v60 = v47;
                        v61 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v60)) - 8) == 0xb2339a6c && *(uint8_t *)v60 == 3) {
                                v62 = (uint8_t)v61 + 1;
                                break;
                            }
                            v61 = v61 + 1;
                            if (v46 == v61) {
                                v62 = 0;
                                break;
                            }
                            v60 = ((char *)(v60)) + 16;
                        }
                        *(uint8_t *)(v19 + 22) = v62;
                        v63 = v47;
                        v64 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v63)) - 8) == 0x3754af2 && *(uint8_t *)v63 == 3) {
                                v65 = (uint8_t)v64 + 1;
                                break;
                            }
                            v64 = v64 + 1;
                            if (v46 == v64) {
                                v65 = 0;
                                break;
                            }
                            v63 = ((char *)(v63)) + 16;
                        }
                        *(uint8_t *)(v19 + 23) = v65;
                        v66 = v47;
                        v67 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v66)) - 8) == 0xa7f79e8f && *(uint8_t *)v66 == 3) {
                                v68 = (uint8_t)v67 + 1;
                                break;
                            }
                            v67 = v67 + 1;
                            if (v46 == v67) {
                                v68 = 0;
                                break;
                            }
                            v66 = ((char *)(v66)) + 16;
                        }
                        *(uint8_t *)(v19 + 24) = v68;
                        v69 = v47;
                        v70 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v69)) - 8) == 0x552311cb && *(uint8_t *)v69 == 3) {
                                v71 = (uint8_t)v70 + 1;
                                break;
                            }
                            v70 = v70 + 1;
                            if (v46 == v70) {
                                v71 = 0;
                                break;
                            }
                            v69 = ((char *)(v69)) + 16;
                        }
                        *(uint8_t *)(v19 + 25) = v71;
                        v72 = v47;
                        v73 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v72)) - 8) == 0xf24b51f2 && *(uint8_t *)v72 == 3) {
                                v74 = (uint8_t)v73 + 1;
                                break;
                            }
                            v73 = v73 + 1;
                            if (v46 == v73) {
                                v74 = 0;
                                break;
                            }
                            v72 = ((char *)(v72)) + 16;
                        }
                        *(uint8_t *)(v19 + 26) = v74;
                        v75 = v47;
                        v76 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v75)) - 8) == 0xce7b968e && *(uint8_t *)v75 == 0) {
                                v77 = (uint8_t)v76 + 1;
                                break;
                            }
                            v76 = v76 + 1;
                            if (v46 == v76) {
                                v77 = 0;
                                break;
                            }
                            v75 = ((char *)(v75)) + 16;
                        }
                        *(uint8_t *)(v19 + 8) = v77;
                        v78 = v47;
                        v79 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v78)) - 8) == 0x27dbd2be && *(uint8_t *)v78 == 0) {
                                v80 = (uint8_t)v79 + 1;
                                break;
                            }
                            v79 = v79 + 1;
                            if (v46 == v79) {
                                v80 = 0;
                                break;
                            }
                            v78 = ((char *)(v78)) + 16;
                        }
                        *(uint8_t *)(v19 + 9) = v80;
                        v81 = v47;
                        v82 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v81)) - 8) == 0x3022de38 && *(uint8_t *)v81 == 0) {
                                v83 = (uint8_t)v82 + 1;
                                break;
                            }
                            v82 = v82 + 1;
                            if (v46 == v82) {
                                v83 = 0;
                                break;
                            }
                            v81 = ((char *)(v81)) + 16;
                        }
                        *(uint8_t *)(v19 + 10) = v83;
                        v84 = v47;
                        v85 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v84)) - 8) == 0x42110214 && *(uint8_t *)v84 == 0) {
                                v86 = (uint8_t)v85 + 1;
                                break;
                            }
                            v85 = v85 + 1;
                            if (v46 == v85) {
                                v86 = 0;
                                break;
                            }
                            v84 = ((char *)(v84)) + 16;
                        }
                        *(uint8_t *)(v19 + 11) = v86;
                        v87 = v47;
                        v88 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v87)) - 8) == 0xcd6179f && *(uint8_t *)v87 == 0) {
                                v89 = (uint8_t)v88 + 1;
                                break;
                            }
                            v88 = v88 + 1;
                            if (v46 == v88) {
                                v89 = 0;
                                break;
                            }
                            v87 = ((char *)(v87)) + 16;
                        }
                        *(uint8_t *)(v19 + 12) = v89;
                        v90 = v47;
                        v91 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v90)) - 8) == 0x3ea37b39 && *(uint8_t *)v90 == 0) {
                                v92 = (uint8_t)v91 + 1;
                                break;
                            }
                            v91 = v91 + 1;
                            if (v46 == v91) {
                                v92 = 0;
                                break;
                            }
                            v90 = ((char *)(v90)) + 16;
                        }
                        *(uint8_t *)(v19 + 13) = v92;
                        v93 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v47)) - 8) == 0xc075f9b6 && *(uint8_t *)v47 == 0) {
                                v94 = (uint8_t)v93 + 1;
                                goto L_b409;
                            }
                            v93 = v93 + 1;
                            v47 = ((char *)(v47)) + 16;
                        } while (v46 != v93);
                    }
                    v94 = 0;
                L_b409:
                    *(uint8_t *)(v19 + 15) = v94;
                    goto L_b241;
                continue_14325d903:
                    v45 = v45 + 1;
                    v24 = ((char *)(v24)) + 16;
                } while (v22 != v45);
            }
            if (sub_144f42240(((struct s_144f42240_0 *)(v23)), 0x99177ad3) == 0) {
                v95 = v22;
            } else {
                *(uint8_t *)v19 = *(uint8_t *)v19 | 3;
                v95 = v20->f0x4_8;
            }
            v97 = v95 == 0;
            v96 = v95;
            if (v97) {
                *(uint8_t *)(v19 + 17) = 0;
            } else {
                v98 = (void *)(v20->f0x50_64 + 12);
                v99 = v98;
                v100 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v99)) - 8) == 0x9cc93a87 && *(uint8_t *)v99 == 3) {
                        v101 = (uint8_t)v100 + 1;
                        break;
                    }
                    v100 = v100 + 1;
                    if (v96 == v100) {
                        v101 = 0;
                        break;
                    }
                    v99 = ((char *)(v99)) + 16;
                }
                *(uint8_t *)(v19 + 17) = v101;
                v102 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v98)) - 8) != 0xc8e8c282 || *(uint8_t *)v98 != 0) goto continue_14325d986;
                    v103 = (void *)(v19 + 8);
                    *(uint8_t *)v103 = (uint8_t)v102 + 1;
                    if ((uint8_t)v102 != 255) goto L_b64;
                    goto L_b54;
                continue_14325d986:
                    v102 = v102 + 1;
                    v98 = ((char *)(v98)) + 16;
                } while (v96 != v102);
            }
            v103 = (void *)(v19 + 8);
            *(uint8_t *)v103 = 0;
        L_b54:
            if (!v97) {
                v104 = (void *)(v20->f0x50_64 + 12);
                v105 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v104)) - 8) == 0xc19f6b45 && *(uint8_t *)v104 == 0) {
                        v106 = (uint8_t)v105 + 1;
                        goto L_b63;
                    }
                    v105 = v105 + 1;
                    v104 = ((char *)(v104)) + 16;
                } while (v96 != v105);
            }
            v106 = 0;
        L_b63:
            *(uint8_t *)v103 = v106;
        L_b64:
            if (!v97) {
                v107 = (void *)(v20->f0x50_64 + 12);
                v108 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v107)) - 8) != 0x1e77bf4c || *(uint8_t *)v107 != 0) goto continue_14325d9f9;
                    v109 = (void *)(v19 + 9);
                    *(uint8_t *)v109 = (uint8_t)v108 + 1;
                    if ((uint8_t)v108 != 255) goto L_b80;
                    goto L_b70;
                continue_14325d9f9:
                    v108 = v108 + 1;
                    v107 = ((char *)(v107)) + 16;
                } while (v96 != v108);
            }
            v109 = (void *)(v19 + 9);
            *(uint8_t *)v109 = 0;
        L_b70:
            if (!v97) {
                v110 = (void *)(v20->f0x50_64 + 12);
                v111 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v110)) - 8) == 0xd7c38241 && *(uint8_t *)v110 == 0) {
                        v112 = (uint8_t)v111 + 1;
                        goto L_b79;
                    }
                    v111 = v111 + 1;
                    v110 = ((char *)(v110)) + 16;
                } while (v96 != v111);
            }
            v112 = 0;
        L_b79:
            *(uint8_t *)v109 = v112;
        L_b80:
            if (!v97) {
                v113 = (void *)(v20->f0x50_64 + 12);
                v114 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v113)) - 8) != 0xc6f46e79 || *(uint8_t *)v113 != 0) goto continue_14325da6c;
                    v115 = (void *)(v19 + 10);
                    *(uint8_t *)v115 = (uint8_t)v114 + 1;
                    if ((uint8_t)v114 != 255) goto L_b96;
                    goto L_b86;
                continue_14325da6c:
                    v114 = v114 + 1;
                    v113 = ((char *)(v113)) + 16;
                } while (v96 != v114);
            }
            v115 = (void *)(v19 + 10);
            *(uint8_t *)v115 = 0;
        L_b86:
            if (!v97) {
                v116 = (void *)(v20->f0x50_64 + 12);
                v117 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v116)) - 8) == 0x9e3722e4 && *(uint8_t *)v116 == 0) {
                        v118 = (uint8_t)v117 + 1;
                        goto L_b95;
                    }
                    v117 = v117 + 1;
                    v116 = ((char *)(v116)) + 16;
                } while (v96 != v117);
            }
            v118 = 0;
        L_b95:
            *(uint8_t *)v115 = v118;
        L_b96:
            if (!v97) {
                v119 = (void *)(v20->f0x50_64 + 12);
                v120 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v119)) - 8) != 0x739e3d0d || *(uint8_t *)v119 != 0) goto continue_14325dadf;
                    v121 = (void *)(v19 + 14);
                    *(uint8_t *)v121 = (uint8_t)v120 + 1;
                    if ((uint8_t)v120 != 255) goto L_b112;
                    goto L_b102;
                continue_14325dadf:
                    v120 = v120 + 1;
                    v119 = ((char *)(v119)) + 16;
                } while (v96 != v120);
            }
            v121 = (void *)(v19 + 14);
            *(uint8_t *)v121 = 0;
        L_b102:
            if (!v97) {
                v122 = (void *)(v20->f0x50_64 + 12);
                v123 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v122)) - 8) == 0xffb38cd5 && *(uint8_t *)v122 == 0) {
                        v124 = (uint8_t)v123 + 1;
                        goto L_b111;
                    }
                    v123 = v123 + 1;
                    v122 = ((char *)(v122)) + 16;
                } while (v96 != v123);
            }
            v124 = 0;
        L_b111:
            *(uint8_t *)v121 = v124;
        L_b112:
            if (__builtin_expect(!!(v97), 0)) {
                *(uint8_t *)(v19 + 11) = 0;
                *(uint128_u *)(v19 + 27) = 0;
                *(uint32_u *)(v19 + 42) = 0;
            } else {
                v125 = (void *)(v20->f0x50_64 + 12);
                v126 = v125;
                v127 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v126)) - 8) == 0x2f4646cf && *(uint8_t *)v126 == 0) {
                        v128 = (uint8_t)v127 + 1;
                        break;
                    }
                    v127 = v127 + 1;
                    if (v96 == v127) {
                        v128 = 0;
                        break;
                    }
                    v126 = ((char *)(v126)) + 16;
                }
                *(uint8_t *)(v19 + 11) = v128;
                v129 = v125;
                v130 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v129)) - 8) == 0xe42abc99 && *(uint8_t *)v129 == 3) {
                        v131 = (uint8_t)v130 + 1;
                        break;
                    }
                    v130 = v130 + 1;
                    if (v96 == v130) {
                        v131 = 0;
                        break;
                    }
                    v129 = ((char *)(v129)) + 16;
                }
                *(uint8_t *)(v19 + 27) = v131;
                v132 = v125;
                v133 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v132)) - 8) == 0xfd5ffaf7 && *(uint8_t *)v132 == 3) {
                        v134 = (uint8_t)v133 + 1;
                        break;
                    }
                    v133 = v133 + 1;
                    if (v96 == v133) {
                        v134 = 0;
                        break;
                    }
                    v132 = ((char *)(v132)) + 16;
                }
                *(uint8_t *)(v19 + 28) = v134;
                v135 = v125;
                v136 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v135)) - 8) == 0xbb357cbd && *(uint8_t *)v135 == 3) {
                        v137 = (uint8_t)v136 + 1;
                        break;
                    }
                    v136 = v136 + 1;
                    if (v96 == v136) {
                        v137 = 0;
                        break;
                    }
                    v135 = ((char *)(v135)) + 16;
                }
                *(uint8_t *)(v19 + 29) = v137;
                v138 = v125;
                v139 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v138)) - 8) == 0xd341467c && *(uint8_t *)v138 == 3) {
                        v140 = (uint8_t)v139 + 1;
                        break;
                    }
                    v139 = v139 + 1;
                    if (v96 == v139) {
                        v140 = 0;
                        break;
                    }
                    v138 = ((char *)(v138)) + 16;
                }
                *(uint8_t *)(v19 + 30) = v140;
                v141 = v125;
                v142 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v141)) - 8) == 0x4c366411 && *(uint8_t *)v141 == 3) {
                        v143 = (uint8_t)v142 + 1;
                        break;
                    }
                    v142 = v142 + 1;
                    if (v96 == v142) {
                        v143 = 0;
                        break;
                    }
                    v141 = ((char *)(v141)) + 16;
                }
                *(uint8_t *)(v19 + 31) = v143;
                v144 = v125;
                v145 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v144)) - 8) == 0x90c93607 && *(uint8_t *)v144 == 3) {
                        v146 = (uint8_t)v145 + 1;
                        break;
                    }
                    v145 = v145 + 1;
                    if (v96 == v145) {
                        v146 = 0;
                        break;
                    }
                    v144 = ((char *)(v144)) + 16;
                }
                *(uint8_t *)(v19 + 32) = v146;
                v147 = v125;
                v148 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v147)) - 8) == 0x80ae1628 && *(uint8_t *)v147 == 3) {
                        v149 = (uint8_t)v148 + 1;
                        break;
                    }
                    v148 = v148 + 1;
                    if (v96 == v148) {
                        v149 = 0;
                        break;
                    }
                    v147 = ((char *)(v147)) + 16;
                }
                *(uint8_t *)(v19 + 33) = v149;
                v150 = v125;
                v151 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v150)) - 8) == 0x4b4bc029 && *(uint8_t *)v150 == 3) {
                        v152 = (uint8_t)v151 + 1;
                        break;
                    }
                    v151 = v151 + 1;
                    if (v96 == v151) {
                        v152 = 0;
                        break;
                    }
                    v150 = ((char *)(v150)) + 16;
                }
                *(uint8_t *)(v19 + 34) = v152;
                v153 = v125;
                v154 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v153)) - 8) == 0x4ce99e6a && *(uint8_t *)v153 == 3) {
                        v155 = (uint8_t)v154 + 1;
                        break;
                    }
                    v154 = v154 + 1;
                    if (v96 == v154) {
                        v155 = 0;
                        break;
                    }
                    v153 = ((char *)(v153)) + 16;
                }
                *(uint8_t *)(v19 + 35) = v155;
                v156 = v125;
                v157 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v156)) - 8) == 0xc24e93d4 && *(uint8_t *)v156 == 3) {
                        v158 = (uint8_t)v157 + 1;
                        break;
                    }
                    v157 = v157 + 1;
                    if (v96 == v157) {
                        v158 = 0;
                        break;
                    }
                    v156 = ((char *)(v156)) + 16;
                }
                *(uint8_t *)(v19 + 36) = v158;
                v159 = v125;
                v160 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v159)) - 8) == 0xdfeab2cf && *(uint8_t *)v159 == 3) {
                        v161 = (uint8_t)v160 + 1;
                        break;
                    }
                    v160 = v160 + 1;
                    if (v96 == v160) {
                        v161 = 0;
                        break;
                    }
                    v159 = ((char *)(v159)) + 16;
                }
                *(uint8_t *)(v19 + 37) = v161;
                v162 = v125;
                v163 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v162)) - 8) == 0x6e101119 && *(uint8_t *)v162 == 3) {
                        v164 = (uint8_t)v163 + 1;
                        break;
                    }
                    v163 = v163 + 1;
                    if (v96 == v163) {
                        v164 = 0;
                        break;
                    }
                    v162 = ((char *)(v162)) + 16;
                }
                *(uint8_t *)(v19 + 38) = v164;
                v165 = v125;
                v166 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v165)) - 8) == 0x27abcf4f && *(uint8_t *)v165 == 3) {
                        v167 = (uint8_t)v166 + 1;
                        break;
                    }
                    v166 = v166 + 1;
                    if (v96 == v166) {
                        v167 = 0;
                        break;
                    }
                    v165 = ((char *)(v165)) + 16;
                }
                *(uint8_t *)(v19 + 39) = v167;
                v168 = v125;
                v169 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v168)) - 8) == 0x510d953f && *(uint8_t *)v168 == 3) {
                        v170 = (uint8_t)v169 + 1;
                        break;
                    }
                    v169 = v169 + 1;
                    if (v96 == v169) {
                        v170 = 0;
                        break;
                    }
                    v168 = ((char *)(v168)) + 16;
                }
                *(uint8_t *)(v19 + 40) = v170;
                v171 = v125;
                v172 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v171)) - 8) == 0x180b218e && *(uint8_t *)v171 == 3) {
                        v173 = (uint8_t)v172 + 1;
                        break;
                    }
                    v172 = v172 + 1;
                    if (v96 == v172) {
                        v173 = 0;
                        break;
                    }
                    v171 = ((char *)(v171)) + 16;
                }
                *(uint8_t *)(v19 + 41) = v173;
                v174 = v125;
                v175 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v174)) - 8) == 0x2054b735 && *(uint8_t *)v174 == 3) {
                        v176 = (uint8_t)v175 + 1;
                        break;
                    }
                    v175 = v175 + 1;
                    if (v96 == v175) {
                        v176 = 0;
                        break;
                    }
                    v174 = ((char *)(v174)) + 16;
                }
                *(uint8_t *)(v19 + 42) = v176;
                v177 = v125;
                v178 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v177)) - 8) == 0x1c250a16 && *(uint8_t *)v177 == 3) {
                        v179 = (uint8_t)v178 + 1;
                        break;
                    }
                    v178 = v178 + 1;
                    if (v96 == v178) {
                        v179 = 0;
                        break;
                    }
                    v177 = ((char *)(v177)) + 16;
                }
                *(uint8_t *)(v19 + 43) = v179;
                v180 = v125;
                v181 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v180)) - 8) == 0xf2e7960 && *(uint8_t *)v180 == 3) {
                        v182 = (uint8_t)v181 + 1;
                        break;
                    }
                    v181 = v181 + 1;
                    if (v96 == v181) {
                        v182 = 0;
                        break;
                    }
                    v180 = ((char *)(v180)) + 16;
                }
                *(uint8_t *)(v19 + 44) = v182;
                v183 = v125;
                v184 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v183)) - 8) == 0x2c8d7182 && *(uint8_t *)v183 == 0) {
                        v185 = (uint8_t)v184 + 1;
                        break;
                    }
                    v184 = v184 + 1;
                    if (v96 == v184) {
                        v185 = 0;
                        break;
                    }
                    v183 = ((char *)(v183)) + 16;
                }
                *(uint8_t *)(v19 + 45) = v185;
                v186 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v125)) - 8) == 0xfdd796cf && *(uint8_t *)v125 == 3) {
                        v187 = (uint8_t)v186 + 1;
                        goto L_b240;
                    }
                    v186 = v186 + 1;
                    v125 = ((char *)(v125)) + 16;
                } while (v96 != v186);
            }
            v187 = 0;
        L_b240:
            *(uint8_t *)(v19 + 46) = v187;
        L_b241:
            if (sub_144f42240(((struct s_144f42240_0 *)(v23)), 0xc5728b5c) == 0) {
                if (sub_144f42240(((struct s_144f42240_0 *)(v23)), 0xeef3f4aa) != 0) {
                    v188 = (*(uint32_u *)v19 & 0xffffffe3) | 0x10;
                    goto L_b247;
                }
                if (sub_144f42240(((struct s_144f42240_0 *)(v23)), 0xa52695d1) == 0) {
                    v189 = *(uint32_u *)v9;
                    if (!(v189 == 0x9aa30d7d)) {
                        if (v189 != 0x10d73576) {
                            v191 = *(uint32_u *)v19;
                            goto L_b412;
                        }
                        v190 = 8;
                    } else {
                        v190 = 12;
                    }
                    v192 = (*(uint32_u *)v19 & 0xffffffe3) | v190;
                    *(uint32_u *)v19 = v192;
                    v191 = v192;
                L_b412:
                    v193 = (v191 & 0xffffffbf) | ((uint32_t)(sub_144f42240(((struct s_144f42240_0 *)(v23)), 0x4d17a9d6) != 0) << 6);
                    *(uint32_u *)v19 = v193;
                    v194 = (v193 & 0xffffff7f) | ((uint32_t)(sub_144f42240(((struct s_144f42240_0 *)(v23)), 0x6863ee2e) != 0) << 7);
                    *(uint32_u *)v19 = v194;
                    v195 = (v194 & 0xfffffdff) | ((uint32_t)(sub_144f42240(((struct s_144f42240_0 *)(v23)), 0x8a713e6f) != 0) << 9);
                    *(uint32_u *)v19 = v195;
                    v196 = (v195 & 0xfffffbff) | ((uint32_t)(sub_144f42240(((struct s_144f42240_0 *)(v23)), 0x6dcb6556) != 0) << 10);
                    *(uint32_u *)v19 = v196;
                    v197 = (v196 & 0xfffff7ff) | ((uint32_t)(sub_144f42240(((struct s_144f42240_0 *)(v23)), 0xd8db745c) != 0) << 11);
                    *(uint32_u *)v19 = v197;
                    v198 = (v197 & 0xffffefff) | ((uint32_t)(sub_144f42240(((struct s_144f42240_0 *)(v23)), 0xbcaf4a2a) != 0) << 12);
                    *(uint32_u *)v19 = v198;
                    v199 = (v198 & 0xffffdfff) | ((uint32_t)(sub_144f42240(((struct s_144f42240_0 *)(v23)), 0x15012cbe) != 0) << 13);
                    *(uint32_u *)v19 = v199;
                    v200 = (v199 & 0xffffbfff) | ((uint32_t)(sub_144f42240(((struct s_144f42240_0 *)(v23)), 0xb56947ee) != 0) << 14);
                    *(uint32_u *)v19 = v200;
                    v201 = (v200 & 0xffff7fff) | ((uint32_t)(sub_144f42240(((struct s_144f42240_0 *)(v23)), 0xbcae6bf3) != 0) << 15);
                    *(uint32_u *)v19 = v201;
                    v202 = (v201 & 0xfffeffff) | ((uint32_t)(sub_144f42240(((struct s_144f42240_0 *)(v23)), 0xf53e4e20) != 0) << 16);
                    *(uint32_u *)v19 = v202;
                    v203 = (v202 & 0xfff7ffff) | ((uint32_t)(sub_144f42240(((struct s_144f42240_0 *)(v23)), 0x77a36f4b) != 0) << 19);
                    *(uint32_u *)v19 = v203;
                    v204 = (uint32_t)(sub_144f42240(((struct s_144f42240_0 *)(v23)), 0x71e66958) != 0) << 20;
                    v205 = v203 & 0xffefffff;
                    goto L_b244;
                }
                v206 = (*(uint32_u *)v19 & 0xffffffe3) | 0x14;
                *(uint32_u *)v19 = v206;
                v207 = (v206 & 0xfffffef7) | ((uint32_t)(sub_144f42240(((struct s_144f42240_0 *)(v23)), 0xdc5dc4f7) != 0) << 8);
                *(uint32_u *)v19 = v207;
                v208 = sub_144f42240(((struct s_144f42240_0 *)(v23)), 0x6863ee2e) != 0;
                v205 = v207 & 0xffffff77;
            } else {
                v209 = (*(uint32_u *)v19 & 0xffffffe3) | 4;
                *(uint32_u *)v19 = v209;
                v210 = (v209 & 0xfffdffe7) | ((uint32_t)(sub_144f42240(((struct s_144f42240_0 *)(v23)), 0xf69ad929) != 0) << 17);
                *(uint32_u *)v19 = v210;
                v211 = (v210 & 0xfffbffe7) | ((uint32_t)(sub_144f42240(((struct s_144f42240_0 *)(v23)), 0x2198211c) != 0) << 18);
                *(uint32_u *)v19 = v211;
                v208 = sub_144f42240(((struct s_144f42240_0 *)(v23)), 0x6863ee2e) != 0;
                v205 = v211 & 0xffffff67;
            }
            v204 = v208 << 7;
        L_b244:
            v188 = v205 | v204;
        L_b247:
            *(uint32_u *)v19 = v188;
            v212 = sub_144f28cd0(((void *)(*(uint64_u *)(((char *)(v11)) + 3200))), *(uint16_u *)(((char *)(v11)) + 3320), 0xb7ab1f82);
            if ((uint8_t)v212 != 255) {
                v213 = *(uint32_u *)&g_148420a54;
                *(uint32_u *)(v19 + 4) = v213;
                if (v6 == 0xc0cd1376) {
                    v214 = (void *)&g_146adb3d4;
                } else if (v6 != 0xeefa3297) {
                    v215 = *(uint32_u *)v9;
                    if (v215 == 0x3e4427d3) {
                        v214 = (void *)&g_146adb3d8;
                    } else {
                        if (v215 != 0x8e0475a1) goto L_14325dfdf;
                        v214 = (void *)&g_146adb3e0;
                    }
                } else {
                    v214 = (void *)&g_146adb3dc;
                }
                *(uint32_u *)v214 = v213;
            L_14325dfdf:
                if (v213 != *(uint32_u *)&g_148420a50) {
                    v216 = v213;
                    v217 = *(ptr_u *)&g_148420a58;
                } else {
                    v218 = (v213 < 2 ? 1 : v213 >> 1) + v213;
                    v217 = (void *)sub_144d9c140(8, (uint64_t)v218 << 4);
                    v219 = *(uint32_u *)&g_148420a54;
                    v220 = *(ptr_u *)&g_148420a58;
                    if (v219 != 0) {
                        memcpy(v217, v220, (uint64_t)v219 << 4);
                    }
                    if (v220 == NULL) {
                        v216 = v219;
                    } else {
                        sub_144d9c130(((uint64_t)(v220)));
                        v216 = *(uint32_u *)&g_148420a54;
                    }
                    *(ptr_u *)&g_148420a58 = v217;
                    *(uint32_u *)&g_148420a50 = v218;
                    v212 = (uint32_t)v212;
                }
                *(uint32_u *)&g_148420a54 = v216 + 1;
                v221 = ((char *)(v217)) + ((uint64_t)(uint32_t)v216 << 4);
                *(ptr_u *)v221 = v11;
                *(uint8_t *)(((char *)(v221)) + 8) = v212;
            }
        }
        for (;;) {
        L_b263:
            v222 = (uint32_t)v7 + 1;
            if (v222 >= v3) {
                if (v222 == v3) {
                    return;
                }
                v7 = v222;
            } else {
                v223 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v222 << 3));
                if (v223 != 0) break;
                v7 = v222;
            }
        }
        v5 = v222;
        v6 = v223;
    }
}

void sub_14325e740(uint32_t a1)
{
    uint8_t v1, v2;
    uint32_t v3;

    if (a1 == 3) {
        *(uint8_t *)&g_1484207d8 = 1;
        *(uint32_u *)&g_1484207dc = 0x600000;
        *(uint64_u *)&g_1484207e0 = 0x2bc00000;
        *(uint32_u *)&g_1484207e8 = 0x100000;
        *(uint32_u *)&g_1484207ec = 0x100000;
        *(uint32_u *)&g_14840d924 = 0x28000;
        *(uint32_u *)&g_14840d920 = 0x28000;
        v1 = 1;
    } else {
        if (a1 != 0) {
            *(uint8_t *)&g_1484207d8 = 0;
            *(uint32_u *)&g_1484207dc = 0x300000;
            v2 = (uint8_t)sub_140075140();
            *(uint32_u *)&g_1484207e8 = 0xc0000;
            *(uint32_u *)&g_1484207ec = 0x100000;
            *(uint64_u *)&g_1484207e0 = v2 != 0 ? (uint64_t)0xfa00000 : 0x1f400000;
            v3 = 0x28000;
        } else {
            *(uint8_t *)&g_1484207d8 = 0;
            *(uint32_u *)&g_1484207dc = 0x100000;
            *(uint64_u *)&g_1484207e0 = 0xfa00000;
            *(uint32_u *)&g_1484207e8 = 0x90000;
            *(uint32_u *)&g_1484207ec = 0xc0000;
            v3 = 0x1e000;
        }
        *(uint32_u *)&g_14840d920 = v3;
        *(uint32_u *)&g_14840d924 = v3;
        v1 = 0;
    }
    *(uint8_t *)&g_14840d8e1 = 1;
    *(uint8_t *)&g_14840d8e2 = v1;
    return;
}

void sub_14325e830(void)
{
    struct s_144faf600_0 *v1;
    struct class_146187fe0 *v2;
    struct s_141b78860_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_141b78860_0 *v5;
    struct s_144faf600_0 *v6;
    struct s_141b78860_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_141b78860_0 *v9;
    struct s_144faf600_0 *v10;
    struct s_141b78860_0 *v11;
    struct s_144faf600_0 *v12;
    uint32_t v13, v22;
    struct s_14325eb60_0 *v14;
    uint64_t v15, v16, v19, v24;
    void *v17, *v18, *v20, *v21, *v25, *v26;
    struct s_143258110_0 *v23;

    sub_1456f6ce0();
    v1 = ((struct class_1461e0350 *)(*(ptr_u *)&g_1484207b0));
    if (v1 != NULL) {
        sub_144faf600(v1);
        *(uint64_u *)&g_1484207b0 = 0;
    }
    v2 = ((struct class_146187fe0 *)(*(ptr_u *)&g_1484063e0));
    if (v2 != NULL) {
        if ((uint8_t)sub_1451e1790(((struct s_142219970_0 *)(v2))) != 0) {
            sub_142219970(((struct s_142219970_0 *)(v2)));
        }
        v2->vt->vf8(v2, 1);
        *(uint64_u *)&g_1484063e0 = 0;
    }
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1484207b8));
    if (v3 != NULL) {
        sub_141b78860(v3);
        *(uint64_u *)&g_1484207b8 = 0;
    }
    v4 = ((struct class_1461e0350 *)(*(ptr_u *)&g_1484207c0));
    if (v4 != NULL) {
        sub_144faf600(v4);
        *(uint64_u *)&g_1484207c0 = 0;
    }
    v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1484207c8));
    if (v5 != NULL) {
        sub_141b78860(v5);
        *(uint64_u *)&g_1484207c8 = 0;
    }
    v6 = ((struct class_1461e0350 *)(*(ptr_u *)&g_1484207d0));
    if (v6 != NULL) {
        sub_144faf600(v6);
        *(uint64_u *)&g_1484207d0 = 0;
    }
    v7 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148406398));
    if (v7 != NULL) {
        sub_141b78860(v7);
        *(uint64_u *)&g_148406398 = 0;
    }
    v8 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148406390));
    if (v8 != NULL) {
        sub_144faf600(v8);
        *(uint64_u *)&g_148406390 = 0;
    }
    v9 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_148406388));
    if (v9 != NULL) {
        sub_141b78860(v9);
        *(uint64_u *)&g_148406388 = 0;
    }
    v10 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148406380));
    if (v10 != NULL) {
        sub_144faf600(v10);
        *(uint64_u *)&g_148406380 = 0;
    }
    v11 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1484063a8));
    if (v11 != NULL) {
        sub_141b78860(v11);
        *(uint64_u *)&g_1484063a8 = 0;
    }
    v12 = ((struct class_1461e0350 *)(*(ptr_u *)&g_1484063a0));
    if (v12 != NULL) {
        sub_144faf600(v12);
        *(uint64_u *)&g_1484063a0 = 0;
    }
    v13 = *(uint32_u *)&g_14840a4f4;
    if (v13 != 0) {
        v14 = (struct s_14325eb60_0 *)&g_14840a500;
        v15 = (uint64_t)v13 * 1120;
        do {
            sub_14325eb60(v14);
            v14 = ((struct s_14325eb60_0 *)(((char *)((void *)v14)) + 1120));
            v15 = v15 - 1120;
        } while (v15 != 0);
    }
    v16 = *(uint64_u *)&g_14840db58;
    if (v16 != 0) {
        sub_140bfafa0(v16);
        sub_142489340(((struct s_140003730_35 *)(*(uint64_u *)&g_14840db68)));
        *(uint64_u *)&g_14840db58 = 0;
    }
    v17 = *(ptr_u *)&g_14840dbb0;
    if (v17 != NULL) {
        VCALL(v17, 0)(v17, 1);
        *(uint64_u *)&g_14840dbb0 = 0;
    }
    v18 = *(ptr_u *)&g_14840dbb8;
    if (v18 != NULL) {
        VCALL(v18, 0)(v18, 1);
        *(uint64_u *)&g_14840dbb8 = 0;
    }
    v19 = *(uint64_u *)&g_14840dbd8;
    if (v19 != 0) {
        sub_140bfafa0(v19);
        sub_142489340(((struct s_140003730_35 *)(*(uint64_u *)&g_14840dbe8)));
        *(uint64_u *)&g_14840dbd8 = 0;
    }
    v20 = *(ptr_u *)&g_14840dc30;
    if (v20 != NULL) {
        VCALL(v20, 0)(v20, 1);
        *(uint64_u *)&g_14840dc30 = 0;
    }
    v21 = *(ptr_u *)&g_14840dc38;
    if (v21 != NULL) {
        VCALL(v21, 0)(v21, 1);
        *(uint64_u *)&g_14840dc38 = 0;
    }
    v22 = *(uint32_u *)&g_14840a4f4;
    if (v22 != 0) {
        v23 = (struct s_143258110_0 *)&g_14840a500;
        v24 = (uint64_t)v22 * 1120;
        do {
            sub_143258110(v23);
            v23 = ((struct s_143258110_0 *)(((char *)((void *)v23)) + 1120));
            v24 = v24 - 1120;
        } while (v24 != 0);
    }
    v25 = *(ptr_u *)&g_14840dc40;
    *(uint32_u *)&g_14840a4f4 = 0;
    if (v25 != NULL) {
        VCALL(v25, 0)(v25, 1);
        *(uint64_u *)&g_14840dc40 = 0;
    }
    v26 = *(ptr_u *)&g_14840dc48;
    if (v26 != NULL) {
        VCALL(v26, 0)(v26, 1);
        *(uint64_u *)&g_14840dc48 = 0;
    }
    sub_1424957b0(&g_14840d938);
    sub_1424957b0(&g_14840d930);
    sub_1424957b0(&g_14840d940); return;
}

void sub_14325eb60(struct s_14325eb60_0 *a1)
{
    uint64_t v1, v2, v4, v17, v18;
    void *v3, *v12;
    struct s_14325eb60_32 *v5;
    struct s_141b78860_0 *v6;
    struct s_141b78860_0 *v7;
    struct s_141b78860_0 *v8;
    struct s_144faf600_0 *v9;
    struct s_144faf600_0 *v10;
    struct s_144faf600_0 *v11;
    struct s_14325eb60_33 *v13;
    struct s_144faf600_0 *v14;
    struct s_144faf600_0 *v15;
    struct s_144faf600_0 *v16;

    if (a1->f0x10c_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)a1->f0x68_64;
            v4 = v1 << 3;
            v5 = ((struct s_142e652a0_32 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 != NULL) {
                v6 = (struct s_141b78860_0 *)v5->f0x40_64;
                if (v6 != NULL) {
                    sub_141b78860(v6);
                }
                v7 = (struct s_141b78860_0 *)v5->f0x48_64;
                if (v7 != NULL) {
                    sub_141b78860(v7);
                }
                v8 = (struct s_141b78860_0 *)v5->f0x50_64;
                if (v8 != NULL) {
                    sub_141b78860(v8);
                }
                v9 = (struct s_144faf600_0 *)v5->f0x0_64;
                if (v9 != NULL) {
                    sub_144faf600(v9);
                    v5->f0x0_64 = 0;
                }
                v10 = (struct s_144faf600_0 *)v5->f0x8_64;
                if (v10 != NULL) {
                    sub_144faf600(v10);
                    v5->f0x8_64 = 0;
                }
                v11 = (struct s_144faf600_0 *)v5->f0x10_64;
                if (v11 != NULL) {
                    sub_144faf600(v11);
                    v5->f0x10_64 = 0;
                }
                sub_142495980(((struct s_140a8c260_32 *)(v5)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 88);
                v3 = (void *)a1->f0x68_64;
            }
            *(uint64_u *)(((char *)(v3)) + v4) = 0;
            v12 = (void *)a1->f0x78_64;
            v13 = ((struct s_1401f48c0_37 *)(*(ptr_u *)(((char *)(v12)) + v4)));
            if (v13 == NULL) goto continue_b24;
            v14 = (struct s_144faf600_0 *)v13->f0x0_64;
            if (v14 != NULL) {
                sub_144faf600(v14);
                v13->f0x0_64 = 0;
            }
            v15 = (struct s_144faf600_0 *)v13->f0x8_64;
            if (v15 != NULL) {
                sub_144faf600(v15);
                v13->f0x8_64 = 0;
            }
            v16 = (struct s_144faf600_0 *)v13->f0x10_64;
            if (v16 != NULL) {
                sub_144faf600(v16);
                v13->f0x10_64 = 0;
            }
            sub_142495980(((struct s_140a8c260_32 *)(v13)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 64);
            v12 = (void *)a1->f0x78_64;
        continue_b24:
            *(uint64_u *)(((char *)(v12)) + v4) = 0;
            sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)(a1->f0x8_64 + v4))));
            *(uint64_u *)(a1->f0x8_64 + v4) = 0;
            sub_142489340(((struct s_140003730_35 *)(*(uint64_u *)(a1->f0x18_64 + v2 + 40))));
            v17 = a1->f0x18_64 + v2;
            *(uint64_u *)(v17 + 40) = 0;
            sub_140bfafa0(*(uint64_u *)(v17 + 24));
            *(uint64_u *)(a1->f0x18_64 + v2 + 24) = 0;
            v18 = v1 << 2;
            *(uint32_u *)(a1->f0x38_64 + v18) = 0;
            *(uint32_u *)(a1->f0x58_64 + v18) = 0;
            v1 = v1 + 1;
            v2 = v2 + 112;
        } while (v1 < a1->f0x10c_32);
    }
    a1->f0x10c_32 = 0;
    a1->f0x4_32 = 0;
    a1->f0x14_32 = 0;
    a1->f0x34_32 = 0;
    a1->f0x54_32 = 0;
    a1->f0x64_32 = 0;
    a1->f0x74_32 = 0;
    a1->f0x84_32 = 0;
    a1->f0x24_32 = 0;
    a1->f0x44_32 = 0;
    return;
}

void sub_14325ed20(void)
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
    uint32_t v1, v2, v5, v12, v15, v16, v18, v22, v25, v28, v34, v37, v38, v41, v43, v49, v50, v54, v58,
        v59, v61, v62, v63, v64, v65, v68, v70, v74, v76;
    uint8_t v3, v4, v10, v24;
    float v6, v9, v13, v42, v79;
    uint64_t v7, v14, v17, v19, v23, v26, v27, v29, v31, v32, v33, v35, v60, v66, v67, v69, v71, v73,
        v75, v78;
    struct s_14325ed20_32 *v8;
    struct s_14325ed20_33 *v11;
    struct s_14325ed20_34 *v20;
    struct s_14325ed20_35 *v21;
    struct s_14325ed20_36 *v30;
    void *v36, *v40, *v44, *v45;
    uint128_t v39, v46, v47, v48;
    struct s_14325ed20_37 *v51;
    struct s_14325ed20_38 *v52;
    struct s_14325ed20_39 *v53;
    struct s_144f578f0_0 *v55;
    v256_t v56, v57, v72;
    struct s_14325fc80_0 *v77;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a4[12];
    uint8_t local_94[12];
    uint32_t local_88;
    uint8_t local_84[12];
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
    if ((uint8_t)sub_145220e10() == 0) {
        sub_1454933c0(1 - *(uint32_u *)&g_14840d8a4, *(uint32_u *)&g_14840d8a0);
        v1 = ~*(uint32_u *)&g_14840d8a0 & 1;
        *(uint32_u *)&g_14840d8a0 = v1;
        sub_140bfaea0(v1);
    }
    v2 = *(uint32_u *)&g_14840d8a4;
    *(uint64_u *)(g_14840db20 + ((uint64_t)v2 << 3)) = *(uint64_u *)(g_14840db20 + ((1 - v2) << 3));
    *(uint32_u *)&g_14840d8a4 = ~v2 & 1;
    *(uint32_u *)&g_14840d8ac = (uint32_t)sub_142bc46e0();
    *(uint8_t *)&g_14840d8b2 = (uint8_t)sub_141f91a00();
    sub_145564830();
    v3 = 1;
    if ((uint8_t)sub_145220e10() != 0) {
        if ((uint8_t)sub_144f862d0() == 0) {
            v3 = (uint8_t)sub_144f862f0();
        }
    }
    *(uint8_t *)&g_146adb3c0 = v3;
    v4 = *(uint8_t *)&g_146adb3c0;
    v5 = *(uint32_u *)&g_14840a4f4;
    *(uint8_t *)&g_14840d8e0 = (v3 ^ 1) & (v4 != v3);
    if (v5 == 0) {
        v6 = 0.0f;
    } else {
        v7 = (uint64_t)v5 * 1120 + (uint64_t)g_14840a500;
        v8 = (struct s_14325ed20_32 *)g_14840a500;
        v9 = 0.0f;
        v10 = 0;
        do {
            sub_14325f6c0(v8);
            sub_141eb72d0(((struct s_141eb72d0_0 *)(v8)));
            v11 = (struct s_14325ed20_33 *)sub_144db8000(v8);
            if (v11->f0x44_8 != 0 || v11->f0x58_8 != 0 || v11->f0x6c_f32 > 0.0f || v11->f0x74_f32 > 0.0f) {
                v12 = 1;
            } else {
                v12 = v11->f0x63_8;
            }
            v13 = v11->f0x4c_f32;
            v6 = f32_max_x86(v9, v11->f0x114_f32);
            v9 = v6;
            if (!(v13 > 0.0f)) {
                if (v8->f0xcc_32 == 0) goto continue_b23;
                v8->f0xcc_32 = 0;
                v14 = v8->f0xd0_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                v8->f0xd0_64 = 0;
                v8->f0xc8_32 = 0;
            } else {
                v15 = f32_to_i64_trunc(0.5f * v11->f0x40_f32 / v13);
                v16 = v15 * v15;
                if (v8->f0xcc_32 != v16) {
                    sub_14200acf0(((struct s_1409cf100_0 *)(((char *)((void *)v8)) + 200)), v16);
                }
                if (v16 == 0) goto continue_b23;
                v17 = 0;
                do {
                    *(uint64_u *)(v8->f0xd0_64 + (v17 << 3)) = 0xffffffff00000000;
                    v17 = v17 + 1;
                } while (v16 != v17);
            }
        continue_b23:
            v8 = ((struct s_141b9f860_0 *)(((char *)((void *)v8)) + 1120));
            v18 = v12 | ((uint32_t)v10 & 1);
            v10 = v18;
        } while ((uint64_t)v8 != v7);
        if (v18 != 0) {
            v19 = ((uint64_t)(sub_144e333d0(16, 1, 1, 1)));
            *(uint64_u *)&g_14840dc80 = v19;
            *(uint128_u *)v19 = 0;
            *(uint64_u *)&g_14840dc88 = ((uint64_u)(sub_144e333d0(432, 4, 1, 1)));
            v20 = (struct s_14325ed20_34 *)sub_144e333d0(80, 1, 1, 1);
            *(ptr_u *)&g_14840dc90 = v20;
            *(uint64_u *)local_e8 = 0xffffffffffffffff;
            *(uint64_u *)&local_e8[8] = 0xffffffffffffffff;
            *(v256_u *)&local_e8[16] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
            *(uint128_u *)v20 = *(uint128_u *)local_e8;
            *(uint128_u *)(((char *)((void *)v20)) + 16) = *(uint128_u *)&local_e8[16];
            *(v256_u *)(((char *)((void *)v20)) + 32) = *(v256_u *)&local_e8[32];
            v20->f0x40_64 = 0;
            v20->f0x48_32 = 0x3f800000;
            v21 = ((struct s_14325ed20_35 *)(*(ptr_u *)&g_14840dc88));
            v21->f0x0_32 = 0;
            *(uint64_u *)(((char *)((void *)v21)) + 4) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v21)) + 12) = 0x3f8000003f800000;
            v21->f0x14_64 = 0x10000ffff;
            *(uint64_u *)(((char *)((void *)v21)) + 28) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v21)) + 36) = 0x3f8000003f800000;
            v21->f0x2c_64 = 0x20000ffff;
            *(uint64_u *)(((char *)((void *)v21)) + 52) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v21)) + 60) = 0x3f8000003f800000;
            v21->f0x44_64 = 0x30000ffff;
            *(uint64_u *)(((char *)((void *)v21)) + 76) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v21)) + 84) = 0x3f8000003f800000;
            v21->f0x5c_64 = 0x40000ffff;
            *(uint64_u *)(((char *)((void *)v21)) + 100) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v21)) + 108) = 0x3f8000003f800000;
            v21->f0x74_64 = 0x50000ffff;
            *(uint64_u *)(((char *)((void *)v21)) + 124) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v21)) + 132) = 0x3f8000003f800000;
            v21->f0x8c_64 = 0x60000ffff;
            *(uint64_u *)(((char *)((void *)v21)) + 148) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v21)) + 156) = 0x3f8000003f800000;
            v21->f0xa4_64 = 0x70000ffff;
            *(uint64_u *)(((char *)((void *)v21)) + 172) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v21)) + 180) = 0x3f8000003f800000;
            v21->f0xbc_64 = 0x80000ffff;
            *(uint64_u *)(((char *)((void *)v21)) + 196) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v21)) + 204) = 0x3f8000003f800000;
            v21->f0xd4_64 = 0x90000ffff;
            *(uint64_u *)(((char *)((void *)v21)) + 220) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v21)) + 228) = 0x3f8000003f800000;
            v21->f0xec_64 = 0xa0000ffff;
            *(uint64_u *)(((char *)((void *)v21)) + 244) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v21)) + 252) = 0x3f8000003f800000;
            v21->f0x104_64 = 0xb0000ffff;
            *(uint64_u *)(((char *)((void *)v21)) + 268) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v21)) + 276) = 0x3f8000003f800000;
            v21->f0x11c_64 = 0xc0000ffff;
            *(uint64_u *)(((char *)((void *)v21)) + 292) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v21)) + 300) = 0x3f8000003f800000;
            v21->f0x134_64 = 0xd0000ffff;
            *(uint64_u *)(((char *)((void *)v21)) + 316) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v21)) + 324) = 0x3f8000003f800000;
            v21->f0x14c_64 = 0xe0000ffff;
            *(uint64_u *)(((char *)((void *)v21)) + 340) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v21)) + 348) = 0x3f8000003f800000;
            v21->f0x164_64 = 0xf0000ffff;
            *(uint64_u *)(((char *)((void *)v21)) + 364) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v21)) + 372) = 0x3f8000003f800000;
            v21->f0x17c_64 = 0x100000ffff;
            *(uint64_u *)(((char *)((void *)v21)) + 388) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v21)) + 396) = 0x3f8000003f800000;
            v21->f0x194_64 = 0x110000ffff;
            *(uint64_u *)(((char *)((void *)v21)) + 412) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v21)) + 420) = 0x3f8000003f800000;
            v21->f0x1ac_32 = 0xffff;
            v22 = *(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)0x10000 : 0x6000;
            v23 = ((uint64_t)(sub_144e319c0(v22 * (uint32_t)sub_1400751b0(), 4, 1)));
            v24 = *(uint8_t *)&g_1484207d8;
            *(uint64_u *)&g_14840dc78 = v23;
            v25 = v24 != 0 ? (uint32_t)0x4000 : 6144;
            if (*(uint32_u *)&g_14840dc68 == v25) goto L_b34;
            *(uint32_u *)&g_14840dc6c = 0;
            v26 = *(uint64_u *)&g_14840dc70;
            if (v26 == 0) {
                v27 = v25;
            } else {
                sub_144d9c130(v26);
                v27 = *(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)0x4000 : 6144;
            }
            *(uint64_u *)&g_14840dc70 = 0;
            *(uint32_u *)&g_14840dc68 = 0;
            sub_141dc7750(v27);
            goto L_b34;
        }
    }
    v28 = *(uint32_u *)&g_14840dc68;
    *(uint64_u *)&g_14840dc80 = 0;
    *(uint64_u *)&g_14840dc78 = 0;
    *(uint64_u *)&g_14840dc88 = 0;
    if (v28 != 0) {
        *(uint32_u *)&g_14840dc6c = 0;
        v29 = *(uint64_u *)&g_14840dc70;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        *(uint64_u *)&g_14840dc70 = 0;
        *(uint32_u *)&g_14840dc68 = 0;
    }
L_b34:
    sub_144f2b0e0(local_e8);
    v30 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_148420810));
    *(uint32_u *)&g_148406494 = 0;
    v31 = v30->f0x10_32;
    *(uint64_u *)&local_a4[4] = v31;
    v32 = v31 << 6;
    __chkstk();
    v33 = (uint64_t)&local_f8 - v32;
    v34 = v30->f0xc_32;
    *(uint32_u *)&local_84[8] = 0;
    if (v34 == 0) {
        v35 = 0;
    } else {
        v36 = (void *)v30->f0x28_64;
        v37 = v30->f0x30_32;
        v35 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v36)) + ((uint64_t)((uint32_t)v35 & 0xffffff) << 2)) & v37) == 0) break;
            v38 = (uint32_t)v35 + 1;
            if (v34 == v38) {
                *(uint32_u *)&local_84[8] = 0;
                goto L_b57;
            }
            v35 = v38;
        }
    }
    if ((uint32_t)v35 != v34) {
        v39 = *(uint128_t *)local_e8;
        v40 = (void *)v30->f0x0_64;
        v41 = v30->f0x8_32;
        v42 = v6 * v6;
        *(uint32_u *)&local_84[8] = 0;
        *(ptr_u *)&local_94[4] = v40;
        *(uint32_u *)&local_84[4] = v41;
        v43 = v41;
        do {
            v44 = ((char *)(v40)) + v43 * (uint32_t)v35;
            if ((*(uint8_t *)(((char *)(v44)) + 124) & 0xe4) == 4) {
                v45 = ((char *)(v44)) + 16;
                v46 = v_fsub32x4(v39, *(uint128_u *)v45);
                v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > v42)) {
                    v49 = *(uint32_u *)(((char *)(v44)) + 8);
                    v50 = v49 >> 16;
                    if ((uint8_t)sub_144d9d7a0((uint16_t)v49, v50) == 0) {
                        v43 = *(uint32_u *)&local_84[4];
                        v40 = *(ptr_u *)&local_94[4];
                    } else {
                        v51 = (struct s_14325ed20_37 *)sub_144f57850(v49);
                        if (v51 != NULL) {
                            v52 = (struct s_14325ed20_38 *)v51->f0x188_64;
                            if (v52 != NULL && (v52->f0xc4_8 & 2) != 0) {
                                v43 = *(uint32_u *)&local_84[4];
                                v40 = *(ptr_u *)&local_94[4];
                                goto L_b51;
                            }
                            local_88 = 0xffffffff;
                            *(uint32_u *)local_84 = 0xffffffff;
                            v53 = (struct s_14325ed20_39 *)v51->f0x20_64;
                            sub_144d9d8d0((uint16_t)v50, local_94);
                            v54 = *(uint32_u *)local_94;
                            v55 = (struct s_144f578f0_0 *)v53->f0xe0_64;
                            *(ptr_u *)(v33 - 16) = local_a4;
                            sub_144f578f0(v55, v54, &local_88, local_84, __unset(stack_28));
                            if ((int32_t)local_88 <= -1 && *(int32_u *)local_84 <= -1) {
                                v43 = *(uint32_u *)&local_84[4];
                                v40 = *(ptr_u *)&local_94[4];
                                goto L_b51;
                            }
                        }
                        v56 = *(v256_u *)v45;
                        v57 = *(v256_u *)(((char *)(v44)) + 48);
                        v58 = *(uint32_u *)&local_84[8];
                        v40 = *(ptr_u *)&local_94[4];
                        v43 = *(uint32_u *)&local_84[4];
                        v59 = v58 + 1;
                        *(uint32_u *)&local_84[8] = v59;
                        v60 = v33 + ((uint64_t)v58 << 6);
                        *(v256_u *)(v60 + 32) = v57;
                        *(v256_u *)v60 = v56;
                        if (v59 >= *(uint32_u *)&local_a4[4]) break;
                    }
                }
            }
        L_b51:
            v61 = v35 + 1;
            v62 = v34 > v61 ? v34 : v61;
            v63 = v62 - 1;
            for (;;) {
                if (v63 == (uint32_t)v35) {
                    v35 = v62;
                    break;
                }
                v64 = (uint32_t)v35 + 1;
                if ((~*(uint32_u *)(v30->f0x28_64 + ((uint64_t)(v64 & 0xffffff) << 2)) & v30->f0x30_32) == 0) {
                    v35 = v64;
                    break;
                }
                v35 = v64;
            }
        } while ((uint32_t)v35 != v34);
    }
L_b57:
    v65 = *(uint32_u *)&local_84[8];
    v66 = (uint64_t)v65 << 6;
    local_f8 = *(uint128_t *)local_e8;
    sub_14325f6e0(((void *)(v33)), ((void *)(v33 + v66)), v65, &local_f8);
    if (v65 != 0) {
        v67 = v66 - 64;
        v68 = *(uint32_u *)&g_148406490 - 1;
        v69 = 0;
        v70 = *(uint32_u *)&g_148406494;
        for (;;) {
            v71 = v33 + v69;
            v72 = *(v256_u *)v71;
            v73 = (uint64_t)v70 << 6;
            v74 = v70 + 1;
            *(v256_u *)(g_1484064c0 + v73) = *(v256_u *)(v71 + 32);
            *(v256_u *)(g_1484064a0 + v73) = v72;
            if (v68 == v70) break;
            if (v67 != v69) {
                v69 = v69 + 64;
                v70 = v74;
            } else {
                break;
            }
        }
        *(uint32_u *)&g_148406494 = v74;
    }
    *(uint32_u *)&g_14840d8a8 = 1 - *(uint32_u *)&g_14840d8a4;
    v75 = sub_1403c9550();
    *(uint16_u *)&g_14840d91e = 0xffff;
    *(uint16_u *)&g_14840d91c = 0xffff;
    *(uint16_u *)&g_14840d91a = 0xffff;
    if ((uint8_t)v75 == 0) {
        return;
    }
    v76 = *(uint32_u *)&g_14840a4f4;
    if (v76 == 0) {
        return;
    }
    v77 = (struct s_14325fc80_0 *)g_14840a500;
    v78 = (uint64_t)v76 * 1120;
    do {
        sub_14325fc80(v77);
        if ((uint8_t)sub_144fd8590(v77) == 0) goto continue_b70;
        sub_1455751e0(((struct s_14094ca10_33 *)(v77)));
        v79 = *(float_u *)(((char *)(sub_144db8000(v77))) + 272);
        if (v79 != 0.0f) {
            sub_14325fce0(((struct s_14325fce0_0 *)(v77)));
        }
        sub_144e93230(v77);
    continue_b70:
        v77 = ((struct s_1416ef290_41 *)(((char *)((void *)v77)) + 1120));
        v78 = v78 - 1120;
    } while (v78 != 0);
    return;
}

void sub_14325f6c0(void *a1)
{
    memcpy(((char *)(a1)) + 688, ((char *)(a1)) + 320, 368); return;
}

void sub_14325f6e0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v5, v6, v7, v8, v10, v13, v14, v15, v16, v50, v65;
    void *v2, *v3, *v4, *v11, *v24, *v26, *v30, *v38, *v39, *v41, *v42, *v59, *v61, *v62, *v64, *v68,
        *v76, *v77, *v79, *v80, *v93, *v94, *v104;
    int64_t v9, v29, v45, v46, v47, v48, v49, v51, v67;
    uint128_t v12, v17, v18, v19, v20, v21, v22, v23, v28, v31, v32, v33, v34, v35, v36, v43, v52, v53,
        v54, v55, v56, v57, v58, v66, v69, v70, v71, v72, v73, v74, v81, v82, v83, v84, v85, v86, v87,
        v88, v90, v91, v92, v96, v97, v98, v99, v100, v101, v102;
    v256_t v25, v27, v37, v40, v44, v60, v63, v75, v78, v95, v103;
    float v89;
    uint8_t local_98[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 2048), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_143260010(((struct s_140095400_0 *)(local_98)), a1, a2, a4);
                v3 = *(ptr_u *)local_98;
                v4 = *(ptr_u *)&local_98[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_14325f6e0(v4, a2, a3, a4);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_14325f6e0(a1, v3, a3, a4);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 2049) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 6) - 1;
        v7 = (v5 << 6) + (uint64_t)a1;
        v6 = v5 >> 1;
        v9 = v1 >> 7;
        v8 = (v6 << 6) + (uint64_t)a1;
        for (;;) {
            v10 = v9 - 1;
            v11 = ((char *)(a1)) + (v10 << 6);
            v12 = *(uint128_t *)v11;
            *(v256_u *)&local_98[16] = *(v256_u *)(((char *)(v11)) + 32);
            *(v256_u *)local_98 = *(v256_u *)(((char *)(v11)) + 16);
            if (__builtin_expect(!!(v9 > (int64_t)v6), 0)) {
                v13 = v10;
            } else {
                v14 = v10;
                do {
                    v15 = v14 << 1;
                    v16 = v15 + 2;
                    v13 = v15 + 1;
                    v17 = *(uint128_t *)a4;
                    v18 = v_fsub32x4(v17, *(uint128_u *)(((char *)(a1)) + (v16 << 6)));
                    v19 = v_fsub32x4(v17, *(uint128_u *)(((char *)(a1)) + (v13 << 6)));
                    v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))))) {
                        v13 = v16;
                    }
                    v24 = ((char *)(a1)) + (v13 << 6);
                    v25 = *(v256_u *)v24;
                    v26 = ((char *)(a1)) + (v14 << 6);
                    *(v256_u *)(((char *)(v26)) + 32) = *(v256_u *)(((char *)(v24)) + 32);
                    *(v256_u *)v26 = v25;
                    v14 = v13;
                } while (v14 < v6);
            }
            if (((uint8_t)v1 & 0x40) == 0 && v13 == v6) {
                v27 = *(v256_u *)v7;
                *(v256_u *)(v8 + 32) = *(v256_u *)(v7 + 32);
                *(v256_u *)v8 = v27;
                v13 = v5;
            }
            if ((int64_t)v13 >= v9) {
                for (;;) {
                    v28 = *(uint128_t *)a4;
                    v29 = (int64_t)(v13 - 1) >> 1;
                    v30 = ((char *)(a1)) + (v29 << 6);
                    v31 = v_fsub32x4(v28, *(uint128_u *)v30);
                    v32 = v_fsub32x4(v28, v12);
                    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))))) break;
                    v37 = *(v256_u *)v30;
                    v38 = ((char *)(a1)) + (v13 << 6);
                    *(v256_u *)(((char *)(v38)) + 32) = *(v256_u *)(((char *)(v30)) + 32);
                    *(v256_u *)v38 = v37;
                    if (v29 < v9) {
                        v13 = v29;
                        break;
                    }
                    v13 = v29;
                }
            }
            v39 = ((char *)(a1)) + (v13 << 6);
            v40 = *(v256_u *)&local_98[16];
            *(uint128_t *)v39 = v12;
            *(v256_u *)(((char *)(v39)) + 16) = *(v256_u *)local_98;
            *(v256_u *)(((char *)(v39)) + 32) = v40;
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 65) {
            return;
        }
        for (;;) {
            v41 = ((char *)(a2)) - 32;
            v42 = ((char *)(a2)) - 64;
            v43 = *(uint128_t *)v42;
            *(v256_u *)&local_98[16] = *(v256_u *)v41;
            *(v256_u *)local_98 = *(v256_u *)(((char *)(a2)) - 48);
            v44 = *(v256_u *)(((char *)(a1)) + 32);
            *(v256_u *)v42 = *(v256_u *)a1;
            *(v256_u *)v41 = v44;
            v45 = (uint64_t)v42 - (uint64_t)a1;
            v46 = (v45 >> 6) - 1;
            v47 = v46 >> 1;
            if (v47 < 1) {
                v48 = 0;
            } else {
                v49 = 0;
                do {
                    v50 = v49 << 1;
                    v51 = v50 + 2;
                    v48 = v50 + 1;
                    v52 = *(uint128_t *)a4;
                    v53 = v_fsub32x4(v52, *(uint128_u *)(((char *)(a1)) + (v51 << 6)));
                    v54 = v_fsub32x4(v52, *(uint128_u *)(((char *)(a1)) + (v48 << 6)));
                    v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v56 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                    v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))))) {
                        v48 = v51;
                    }
                    v59 = ((char *)(a1)) + (v48 << 6);
                    v60 = *(v256_u *)v59;
                    v61 = ((char *)(a1)) + (v49 << 6);
                    *(v256_u *)(((char *)(v61)) + 32) = *(v256_u *)(((char *)(v59)) + 32);
                    *(v256_u *)v61 = v60;
                    v49 = v48;
                } while (v49 < v47);
            }
            if (((uint8_t)v45 & 0x40) == 0 && v48 == v47) {
                v62 = ((char *)(a1)) + (v46 << 6);
                v63 = *(v256_u *)v62;
                v64 = ((char *)(a1)) + (v47 << 6);
                *(v256_u *)(((char *)(v64)) + 32) = *(v256_u *)(((char *)(v62)) + 32);
                *(v256_u *)v64 = v63;
                v48 = v46;
            }
            if (v48 < 1) goto continue_b46;
            for (;;) {
                v65 = v48 - 1;
                v66 = *(uint128_t *)a4;
                v67 = v65 >> 1;
                v68 = ((char *)(a1)) + (v67 << 6);
                v69 = v_fsub32x4(v66, *(uint128_u *)v68);
                v70 = v_fsub32x4(v66, v43);
                v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v73 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))))) break;
                v75 = *(v256_u *)v68;
                v76 = ((char *)(a1)) + (v48 << 6);
                *(v256_u *)(((char *)(v76)) + 32) = *(v256_u *)(((char *)(v68)) + 32);
                *(v256_u *)v76 = v75;
                if (__builtin_expect(!!(v65 <= 1), 1)) {
                    v48 = 0;
                    break;
                }
                v48 = v67;
            }
        continue_b46:
            v77 = ((char *)(a1)) + (v48 << 6);
            v78 = *(v256_u *)&local_98[16];
            *(uint128_t *)v77 = v43;
            *(v256_u *)(((char *)(v77)) + 16) = *(v256_u *)local_98;
            *(v256_u *)(((char *)(v77)) + 32) = v78;
            if (v45 <= 64) {
                return;
            }
            a2 = v42;
        }
    }
L_b1:
    v79 = ((char *)(a1)) + 64;
    if (((v79 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v80 = a1;
    do {
        v81 = *(uint128_t *)(((char *)(v80)) + 64);
        *(v256_u *)&local_98[16] = *(v256_u *)(((char *)(v80)) + 96);
        *(v256_u *)local_98 = *(v256_u *)(((char *)(v80)) + 80);
        v82 = *(uint128_t *)a4;
        v83 = v_fsub32x4(v82, *(uint128_u *)a1);
        v84 = v_fsub32x4(v82, v81);
        v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
        v86 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)));
        if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) > v89))) {
            sub_140301860(a1, v79, ((char *)(v80)) + 128);
            v93 = a1;
        } else {
            v90 = v_fsub32x4(v82, *(uint128_u *)(((char *)(v79)) - 64));
            v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))) > v89)) {
                v93 = v79;
            } else {
                v94 = v79;
                do {
                    v93 = ((char *)(v94)) - 64;
                    v95 = *(v256_u *)v93;
                    *(v256_u *)(((char *)(v94)) + 32) = *(v256_u *)(((char *)(v94)) - 32);
                    *(v256_u *)v94 = v95;
                    v96 = *(uint128_t *)a4;
                    v97 = v_fsub32x4(v96, v81);
                    v98 = v_fsub32x4(v96, *(uint128_u *)(((char *)(v94)) - 128));
                    v99 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v101 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                    v94 = v93;
                } while (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7))));
            }
        }
        *(uint128_t *)v93 = v81;
        v103 = *(v256_u *)&local_98[16];
        *(v256_u *)(((char *)(v93)) + 16) = *(v256_u *)local_98;
        *(v256_u *)(((char *)(v93)) + 32) = v103;
        v104 = ((char *)(v79)) + 64;
        v80 = v79;
        v79 = v104;
    } while (v79 != a2);
    return;
}

int32_t sub_14325fc80(struct s_14325fc80_0 *a1)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = 0;
    do {
        if (((uint8_t)v1 & 1) == 0 && a1->f0xd8_64 != 0) break;
        if (a1->f0x10c_32 == 0) goto continue_b6;
        v1 = a1->f0x38_64;
        v2 = (void *)a1->f0x58_64;
        v3 = 0;
        do {
            v4 = v3 << 2;
            *(uint32_u *)(v1 + v4) = 0;
            *(uint32_u *)(((char *)(v2)) + v4) = 0;
            v3 = v3 + 1;
        } while (v3 < a1->f0x10c_32);
    continue_b6:
        a1->f0x24_32 = 0;
        a1->f0x44_32 = 0;
        a1->f0x110_32 = 0;
        a1 = (struct s_14325fc80_0 *)a1->f0xe0_64;
        v1 = (v1 & 0xffffffffffffff00) | 1;
    } while (a1 != NULL);
    return 0;
}

void sub_14325fce0(struct s_14325fce0_0 *a1)
{
    uint16_t v1, v2, v8, v11;
    void *v3, *v9;
    uint32_t v4;
    uint64_t v5, v6, v7;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint8_t local_100[24];
    uint8_t local_e8[64];

    if (__builtin_expect(!!(a1->f0x11d_8 == 0), 0)) {
        return;
    }
    v1 = *(uint16_u *)&g_14840d918;
    if ((uint32_t)sub_144ee01b0() - 1 > v1) {
        v2 = *(uint16_u *)&g_14840d918;
        *(uint16_u *)&g_14840d91a = v2;
        *(uint16_u *)&g_14840d918 = v2 + 1;
        v3 = (void *)a1->f0x128_64;
        v4 = a1->f0x124_32;
        if (v4 != 0) {
            v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
            v6 = 0;
            do {
                *(uint64_u *)local_100 = 0;
                v7 = *(uint64_u *)&local_100[8];
                *(uint64_u *)&local_100[16] = 0xffffffffff000000;
                v8 = *(uint16_u *)&g_14840d91a;
                *(uint64_u *)&local_100[8] = ((uint32_t)a1->f0x11d_8 << 17) + (v7 & 0xc000000000000000) + 56;
                v9 = ((char *)(v3)) + v6;
                v10 = *(uint32_u *)(((char *)(v9)) + 2);
                v11 = *(uint16_u *)(((char *)(v9)) + 6);
                v12 = v_shuffle16x8(insert128(v10, *(uint16_u *)v9, 0, 16), v10, 0, 8, 1, 9, 2, 10, 3, 11);
                v13 = *(uint32_u *)(((char *)(v9)) + 10);
                __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v12, v12, 0, 1, 3, 0, 4, 5, 6, 7),   &v14);
                v15 = insert128(v14, *(uint16_u *)(((char *)(v9)) + 14), 0, 16);
                v16 = v_shuffle16x8(insert128(v14, *(uint16_u *)(((char *)(v9)) + 8), 0, 16), v13, 0, 8, 1, 9, 2, 10, 3, 11);
                __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v16, v16, 0, 1, 3, 0, 4, 5, 6, 7),   &v17);
                v18 = v_shuffle16x8(v15, (uint128_t)*(uint32_u *)(((char *)(v9)) + 16), 0, 8, 1, 9, 2, 10, 3, 11);
                __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v18, v18, 0, 1, 3, 0, 4, 5, 6, 7),   &v19);
                v20 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                v24 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v26 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = rsqrtps(v28);
                v30 = rcpps(v25);
                v31 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
                v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                v33 = rcpps(v32);
                v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v17);
                v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v19);
                v36 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7)), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_shuffle32x4(v34, v34, 1, 2, 4, 7)));
                v37 = v_fmul32x4(v34, 0);
                __unknown("unlifted vcvtph2ps",   v11,   &v38);
                *(uint128_t *)local_e8 = v_fmuladd32x4(v35, 0, v_fmuladd32x4(v36, 0, v_fmul32x4(v34, v25)));
                v39 = (uint32_t)v38;
                *(uint128_t *)&local_e8[16] = v_fmuladd32x4(v35, 0, v_fmuladd32x4(v36, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v37));
                *(uint128_t *)&local_e8[32] = v_fmuladd32x4(v35, v32, v_fmuladd32x4(v36, 0, v37));
                *(uint128_t *)&local_e8[48] = v_fmuladd32x4(0, v35, v_fmuladd32x4(0, v36, v_fmuladd32x4(0, v34, v14)));
                sub_144e93bd0(((struct s_1416ef290_41 *)(a1)), ((struct s_1406a8870_52 *)(local_100)), ((struct s_140075240_0 *)(&g_14840db40)), local_e8, v8, 2, 12, *(uint8_t *)(((char *)(v9)) + 20), 0, 0, 0, 0, 0);
                v6 = v6 + 24;
            } while (v5 != v6);
        }
    }
    return;
}

void sub_143260010(struct s_143260010_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v3, *v13, *v16, *v24, *v27, *v38, *v44, *v53, *v56, *v64, *v67, *v77, *v79, *v80, *v88,
        *v91, *v100, *v103, *v113, *v114, *v115, *v124, *v127, *v135, *v138, *v148, *v157, *v160, *v168,
        *v171, *v182, *v183, *v185, *v192, *v200, *v201, *v212, *v215, *v217, *v226, *v228, *v231, *v233,
        *v236, *v238, *v241, *v242, *v244, *v247, *v249, *v251, *v253, *v255, *v258;
    int64_t v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v17, v18, v19, v20, v21, v22, v28, v29, v30, v31, v32, v33,
        v34, v39, v41, v45, v47, v48, v49, v50, v57, v58, v59, v60, v61, v62, v68, v69, v70, v71, v72,
        v73, v78, v81, v82, v83, v84, v85, v92, v93, v94, v95, v97, v98, v104, v105, v106, v107, v108,
        v109, v116, v117, v118, v119, v120, v121, v128, v129, v130, v131, v132, v133, v139, v140, v141,
        v142, v143, v144, v149, v150, v151, v152, v153, v154, v161, v162, v163, v164, v165, v166, v172,
        v173, v174, v175, v176, v177, v178, v184, v186, v187, v188, v189, v190, v191, v193, v194, v195,
        v196, v197, v198, v199, v202, v203, v204, v205, v206, v207, v208, v216, v218, v219, v220, v221,
        v222, v223;
    float v11, v51, v86, v122, v155, v209, v210, v224, v225;
    v256_t v12, v14, v15, v23, v25, v26, v35, v36, v37, v52, v54, v55, v63, v65, v66, v74, v75, v76, v87,
        v89, v90, v99, v101, v102, v110, v111, v112, v123, v125, v126, v134, v136, v137, v145, v146, v147,
        v156, v158, v159, v167, v169, v170, v179, v180, v181, v211, v213, v214, v227, v229, v230, v232,
        v234, v235, v237, v239, v240, v243, v245, v246, v248, v250, v252, v254, v256, v257;
    uint64_t v40, v42, v43, v46, v96;

    v1 = ((char *)(a3)) - 64;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 6;
    v3 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 7 << 6);
    if (!(v2 < 41)) {
        v39 = *(uint128_t *)a4;
        v40 = (uint64_t)(v2 + 1) >> 3;
        v41 = v_fsub32x4(v39, *(uint128_u *)a2);
        v42 = v40 << 6;
        v43 = v40 << 7;
        v44 = ((char *)(a2)) + v42;
        v45 = v_fsub32x4(v39, *(uint128_u *)v44);
        v46 = v43 + (uint64_t)a2;
        v47 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > v51) {
            v52 = *(v256_u *)v44;
            v53 = ((char *)(v44)) + 32;
            v54 = *(v256_u *)v53;
            v55 = *(v256_u *)a2;
            v56 = ((char *)(a2)) + 32;
            *(v256_u *)v44 = v55;
            *(v256_u *)v53 = *(v256_u *)v56;
            *(v256_u *)v56 = v54;
            *(v256_u *)a2 = v52;
            v39 = *(uint128_t *)a4;
            v57 = v_fsub32x4(v39, *(uint128_u *)v44);
            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
        }
        v60 = v_fsub32x4(v39, *(uint128_u *)v46);
        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        if (v51 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)))) {
            v63 = *(v256_u *)v46;
            v64 = (void *)(v46 + 32);
            v65 = *(v256_u *)v64;
            v66 = *(v256_u *)v44;
            v67 = ((char *)(v44)) + 32;
            *(v256_u *)v64 = *(v256_u *)v67;
            *(v256_u *)v67 = v65;
            *(v256_u *)v46 = v66;
            *(v256_u *)v44 = v63;
            v39 = *(uint128_t *)a4;
            v68 = v_fsub32x4(v39, *(uint128_u *)v44);
            v69 = v_fsub32x4(v39, *(uint128_u *)a2);
            v70 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
            v71 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)))) {
                v74 = *(v256_u *)v44;
                v75 = *(v256_u *)v67;
                v76 = *(v256_u *)a2;
                v77 = ((char *)(a2)) + 32;
                *(v256_u *)v67 = *(v256_u *)v77;
                *(v256_u *)v44 = v76;
                *(v256_u *)v77 = v75;
                *(v256_u *)a2 = v74;
                v39 = *(uint128_t *)a4;
            }
        }
        v78 = v_fsub32x4(v39, *(uint128_u *)v3);
        v79 = ((char *)(v3)) + v42;
        v80 = ((char *)(v3)) - v42;
        v81 = v_fsub32x4(v39, *(uint128_u *)v80);
        v82 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))) > v86) {
            v87 = *(v256_u *)v3;
            v88 = ((char *)(v3)) + 32;
            v89 = *(v256_u *)v88;
            v90 = *(v256_u *)v80;
            v91 = ((char *)(v80)) + 32;
            *(v256_u *)v88 = *(v256_u *)v91;
            *(v256_u *)v3 = v90;
            *(v256_u *)v91 = v89;
            *(v256_u *)v80 = v87;
            v39 = *(uint128_t *)a4;
            v92 = v_fsub32x4(v39, *(uint128_u *)v3);
            v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v86 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
        }
        v95 = v_fsub32x4(v39, *(uint128_u *)v79);
        v96 = -v40;
        v97 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        if (v86 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)))) {
            v99 = *(v256_u *)v79;
            v100 = ((char *)(v79)) + 32;
            v101 = *(v256_u *)v100;
            v102 = *(v256_u *)v3;
            v103 = ((char *)(v3)) + 32;
            *(v256_u *)v100 = *(v256_u *)v103;
            *(v256_u *)v79 = v102;
            *(v256_u *)v103 = v101;
            *(v256_u *)v3 = v99;
            v39 = *(uint128_t *)a4;
            v104 = v_fsub32x4(v39, *(uint128_u *)v3);
            v105 = v_fsub32x4(v39, *(uint128_u *)v80);
            v106 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
            v107 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
            v108 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v109 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)))) {
                v110 = *(v256_u *)v3;
                v111 = *(v256_u *)v103;
                v112 = *(v256_u *)v80;
                v113 = ((char *)(v80)) + 32;
                *(v256_u *)v103 = *(v256_u *)v113;
                *(v256_u *)v3 = v112;
                *(v256_u *)v113 = v111;
                *(v256_u *)v80 = v110;
                v39 = *(uint128_t *)a4;
            }
        }
        v114 = ((char *)(v1)) - v43;
        v115 = ((char *)(v1)) + (v96 << 6);
        v116 = v_fsub32x4(v39, *(uint128_u *)v115);
        v117 = v_fsub32x4(v39, *(uint128_u *)v114);
        v118 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
        v119 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
        v120 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        v121 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
        v122 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7))) > v122) {
            v123 = *(v256_u *)v115;
            v124 = ((char *)(v115)) + 32;
            v125 = *(v256_u *)v124;
            v126 = *(v256_u *)v114;
            v127 = ((char *)(v114)) + 32;
            *(v256_u *)v124 = *(v256_u *)v127;
            *(v256_u *)v115 = v126;
            *(v256_u *)v127 = v125;
            *(v256_u *)v114 = v123;
            v39 = *(uint128_t *)a4;
            v128 = v_fsub32x4(v39, *(uint128_u *)v115);
            v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v122 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7)));
        }
        v131 = v_fsub32x4(v39, *(uint128_u *)v1);
        v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
        v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
        if (v122 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7)))) {
            v134 = *(v256_u *)v1;
            v135 = ((char *)(a3)) - 32;
            v136 = *(v256_u *)v135;
            v137 = *(v256_u *)v115;
            v138 = ((char *)(v115)) + 32;
            *(v256_u *)v135 = *(v256_u *)v138;
            *(v256_u *)v1 = v137;
            *(v256_u *)v138 = v136;
            *(v256_u *)v115 = v134;
            v39 = *(uint128_t *)a4;
            v139 = v_fsub32x4(v39, *(uint128_u *)v115);
            v140 = v_fsub32x4(v39, *(uint128_u *)v114);
            v141 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
            v142 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
            v143 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
            v144 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)))) {
                v145 = *(v256_u *)v115;
                v146 = *(v256_u *)v138;
                v147 = *(v256_u *)v114;
                v148 = ((char *)(v114)) + 32;
                *(v256_u *)v138 = *(v256_u *)v148;
                *(v256_u *)v115 = v147;
                *(v256_u *)v148 = v146;
                *(v256_u *)v114 = v145;
                v39 = *(uint128_t *)a4;
            }
        }
        v149 = v_fsub32x4(v39, *(uint128_u *)v44);
        v150 = v_fsub32x4(v39, *(uint128_u *)v3);
        v151 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
        v152 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
        v153 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
        v154 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
        v155 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7)));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7))) > v155) {
            v156 = *(v256_u *)v3;
            v157 = ((char *)(v3)) + 32;
            v158 = *(v256_u *)v157;
            v159 = *(v256_u *)v44;
            v160 = ((char *)(v44)) + 32;
            *(v256_u *)v157 = *(v256_u *)v160;
            *(v256_u *)v3 = v159;
            *(v256_u *)v160 = v158;
            *(v256_u *)v44 = v156;
            v39 = *(uint128_t *)a4;
            v161 = v_fsub32x4(v39, *(uint128_u *)v3);
            v162 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
            v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
            v155 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7)));
        }
        v164 = v_fsub32x4(v39, *(uint128_u *)v115);
        v165 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
        if (v155 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7)))) {
            v167 = *(v256_u *)v115;
            v168 = ((char *)(v115)) + 32;
            v169 = *(v256_u *)v168;
            v170 = *(v256_u *)v3;
            v171 = ((char *)(v3)) + 32;
            *(v256_u *)v168 = *(v256_u *)v171;
            *(v256_u *)v171 = v169;
            *(v256_u *)v115 = v170;
            *(v256_u *)v3 = v167;
            v172 = *(uint128_t *)a4;
            v173 = v_fsub32x4(v172, *(uint128_u *)v3);
            v174 = v_fsub32x4(v172, *(uint128_u *)v44);
            v175 = v_shuffle32x4(v_fmul32x4(v173, v173), 0, 0, 1, 2, 7);
            v176 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
            v177 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
            v178 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7)))) {
                v179 = *(v256_u *)v3;
                v180 = *(v256_u *)v171;
                v181 = *(v256_u *)v44;
                v182 = ((char *)(v44)) + 32;
                *(v256_u *)v171 = *(v256_u *)v182;
                *(v256_u *)v3 = v181;
                *(v256_u *)v182 = v180;
                *(v256_u *)v44 = v179;
            }
        }
    } else {
        v4 = *(uint128_t *)a4;
        v5 = v_fsub32x4(v4, *(uint128_u *)a2);
        v6 = v_fsub32x4(v4, *(uint128_u *)v3);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7))) > v155), 0)) {
            v12 = *(v256_u *)v3;
            v13 = ((char *)(v3)) + 32;
            v14 = *(v256_u *)v13;
            v15 = *(v256_u *)a2;
            v16 = ((char *)(a2)) + 32;
            *(v256_u *)v13 = *(v256_u *)v16;
            *(v256_u *)v3 = v15;
            *(v256_u *)v16 = v14;
            *(v256_u *)a2 = v12;
            v4 = *(uint128_t *)a4;
            v17 = v_fsub32x4(v4, *(uint128_u *)v3);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        }
        v20 = v_fsub32x4(v4, *(uint128_u *)v1);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (__builtin_expect(!!(v155 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7)))), 0)) {
            v23 = *(v256_u *)v1;
            v24 = ((char *)(a3)) - 32;
            v25 = *(v256_u *)v24;
            v26 = *(v256_u *)v3;
            v27 = ((char *)(v3)) + 32;
            *(v256_u *)v24 = *(v256_u *)v27;
            *(v256_u *)v1 = v26;
            *(v256_u *)v27 = v25;
            *(v256_u *)v3 = v23;
            v28 = *(uint128_t *)a4;
            v29 = v_fsub32x4(v28, *(uint128_u *)v3);
            v30 = v_fsub32x4(v28, *(uint128_u *)a2);
            v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v32 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) {
                v35 = *(v256_u *)v3;
                v36 = *(v256_u *)v27;
                v37 = *(v256_u *)a2;
                v38 = ((char *)(a2)) + 32;
                *(v256_u *)v27 = *(v256_u *)v38;
                *(v256_u *)v3 = v37;
                *(v256_u *)v38 = v36;
                *(v256_u *)a2 = v35;
            }
        }
    }
    v183 = v3;
    while ((uint64_t)v183 > (uint64_t)a2) {
        v184 = *(uint128_t *)a4;
        v185 = ((char *)(v183)) - 64;
        v186 = v_fsub32x4(v184, *(uint128_u *)v185);
        v187 = v_fsub32x4(v184, *(uint128_u *)v183);
        v188 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
        v189 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
        v190 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
        v191 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
        if (f32_lessgreater(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7))))) break;
        v183 = v185;
    }
    v192 = ((char *)(v3)) + 64;
    while ((uint64_t)v192 < (uint64_t)a3) {
        v193 = *(uint128_t *)a4;
        v194 = v_fsub32x4(v193, *(uint128_u *)v192);
        v195 = v_fsub32x4(v193, *(uint128_u *)v183);
        v196 = v_shuffle32x4(v_fmul32x4(v194, v194), 0, 0, 1, 2, 7);
        v197 = v_shuffle32x4(v_fmul32x4(v195, v195), 0, 0, 1, 2, 7);
        v198 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
        v199 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
        if (f32_lessgreater(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7))))) break;
        v192 = ((char *)(v192)) + 64;
    }
    v200 = v192;
    v201 = v183;
    for (;;) {
        if ((uint64_t)v192 < (uint64_t)a3) {
            v202 = *(uint128_t *)a4;
            v203 = v_fsub32x4(v202, *(uint128_u *)v183);
            v204 = v_fsub32x4(v202, *(uint128_u *)v192);
            v205 = v_shuffle32x4(v_fmul32x4(v203, v203), 0, 0, 1, 2, 7);
            v206 = v_shuffle32x4(v_fmul32x4(v204, v204), 0, 0, 1, 2, 7);
            v207 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
            v208 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
            v209 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7)));
            v210 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7)));
            if (!(v209 > v210)) {
                if (v210 > v209) goto L_143260914;
                if (v192 != v200) {
                    v211 = *(v256_u *)v200;
                    v212 = ((char *)(v200)) + 32;
                    v213 = *(v256_u *)v212;
                    v214 = *(v256_u *)v192;
                    v215 = ((char *)(v192)) + 32;
                    *(v256_u *)v212 = *(v256_u *)v215;
                    *(v256_u *)v200 = v214;
                    *(v256_u *)v215 = v213;
                    *(v256_u *)v192 = v211;
                }
                v200 = ((char *)(v200)) + 64;
            }
            v192 = ((char *)(v192)) + 64;
            continue;
        }
    L_143260914:
        if ((uint64_t)v201 > (uint64_t)a2) {
            for (;;) {
                v216 = *(uint128_t *)a4;
                v217 = ((char *)(v201)) - 64;
                v218 = v_fsub32x4(v216, *(uint128_u *)v217);
                v219 = v_fsub32x4(v216, *(uint128_u *)v183);
                v220 = v_shuffle32x4(v_fmul32x4(v218, v218), 0, 0, 1, 2, 7);
                v221 = v_shuffle32x4(v_fmul32x4(v219, v219), 0, 0, 1, 2, 7);
                v222 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
                v223 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
                v224 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7)));
                v225 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7)));
                if (!(v224 > v225)) {
                    if (v225 > v224) break;
                    v226 = ((char *)(v183)) - 64;
                    if (v201 == v183) {
                        v183 = v226;
                    } else {
                        v227 = *(v256_u *)v226;
                        v228 = ((char *)(v183)) - 32;
                        v229 = *(v256_u *)v228;
                        v230 = *(v256_u *)v217;
                        v231 = ((char *)(v201)) - 32;
                        *(v256_u *)v228 = *(v256_u *)v231;
                        *(v256_u *)v226 = v230;
                        *(v256_u *)v231 = v229;
                        *(v256_u *)v217 = v227;
                        v183 = v226;
                    }
                }
                if ((uint64_t)v217 <= (uint64_t)a2) goto L_b50;
                v201 = v217;
            }
        }
        v217 = v201;
    L_b50:
        if (v192 == a3 && v217 == a2) {
            a1->f0x0_64 = (uint64_t)v183;
            a1->f0x8_64 = (uint64_t)v200;
            return;
        }
        if (v217 == a2) {
            if (v200 != v192) {
                v232 = *(v256_u *)v183;
                v233 = ((char *)(v183)) + 32;
                v234 = *(v256_u *)v233;
                v235 = *(v256_u *)v200;
                v236 = ((char *)(v200)) + 32;
                *(v256_u *)v233 = *(v256_u *)v236;
                *(v256_u *)v183 = v235;
                *(v256_u *)v236 = v234;
                *(v256_u *)v200 = v232;
            }
            v237 = *(v256_u *)v183;
            v238 = ((char *)(v183)) + 32;
            v239 = *(v256_u *)v238;
            v240 = *(v256_u *)v192;
            v241 = ((char *)(v192)) + 32;
            *(v256_u *)v238 = *(v256_u *)v241;
            *(v256_u *)v183 = v240;
            *(v256_u *)v241 = v239;
            *(v256_u *)v192 = v237;
            v192 = ((char *)(v192)) + 64;
            v183 = ((char *)(v183)) + 64;
            v200 = ((char *)(v200)) + 64;
            v201 = a2;
        } else {
            v201 = ((char *)(v217)) - 64;
            if (v192 == a3) {
                v242 = ((char *)(v183)) - 64;
                if (v217 != v183) {
                    v243 = *(v256_u *)v201;
                    v244 = ((char *)(v217)) - 32;
                    v245 = *(v256_u *)v244;
                    v246 = *(v256_u *)v242;
                    v247 = ((char *)(v183)) - 32;
                    *(v256_u *)v244 = *(v256_u *)v247;
                    *(v256_u *)v247 = v245;
                    *(v256_u *)v201 = v246;
                    *(v256_u *)v242 = v243;
                }
                v248 = *(v256_u *)v242;
                v249 = ((char *)(v183)) - 32;
                v250 = *(v256_u *)v249;
                v251 = ((char *)(v200)) - 64;
                v252 = *(v256_u *)v251;
                v253 = ((char *)(v200)) - 32;
                *(v256_u *)v249 = *(v256_u *)v253;
                *(v256_u *)v242 = v252;
                *(v256_u *)v253 = v250;
                *(v256_u *)v251 = v248;
                v183 = v242;
                v200 = v251;
            } else {
                v254 = *(v256_u *)v192;
                v255 = ((char *)(v192)) + 32;
                v256 = *(v256_u *)v255;
                v257 = *(v256_u *)v201;
                v258 = ((char *)(v217)) - 32;
                *(v256_u *)v255 = *(v256_u *)v258;
                *(v256_u *)v192 = v257;
                *(v256_u *)v258 = v256;
                *(v256_u *)v201 = v254;
                v192 = ((char *)(v192)) + 64;
            }
        }
    }
}

struct s_143260b70_0 *sub_143260b70(struct s_143260b70_0 *a1, struct s_143260b70_1 *a2)
{
    v256_t v1;
    uint64_t v2, v3, v4, v5, v6;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v1 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v1;
    a1->f0x60_64 = a2->f0x60_64;
    a1->f0x68_64 = 8;
    v2 = a2->f0x68_64;
    if ((((uint32_t)v2 > 8) | ((uint32_t)(v2 >> 32) == 0)) == 0) {
        if ((uint32_t)(v2 >> 32) >= 9) {
            a1->f0x68_32 = (uint32_t)(v2 >> 32);
        }
        memcpy(((char *)((void *)a1)) + 112, ((char *)((void *)a2)) + 112, (uint64_t)(uint32_t)(v2 >> 32) << 3);
        v2 = a2->f0x68_64;
    }
    a1->f0x68_64 = v2;
    a2->f0x68_64 = 8;
    a1->f0xb0_64 = 8;
    v3 = a2->f0xb0_64;
    if ((((uint32_t)v3 > 8) | ((uint32_t)(v3 >> 32) == 0)) == 0) {
        if ((uint32_t)(v3 >> 32) >= 9) {
            a1->f0xb0_32 = (uint32_t)(v3 >> 32);
        }
        memcpy(((char *)((void *)a1)) + 184, ((char *)((void *)a2)) + 184, (uint64_t)(uint32_t)(v3 >> 32) << 1);
        v3 = a2->f0xb0_64;
    }
    a1->f0xb0_64 = v3;
    a2->f0xb0_64 = 8;
    a1->f0xc8_64 = 8;
    v4 = a2->f0xc8_64;
    if ((((uint32_t)v4 > 8) | ((uint32_t)(v4 >> 32) == 0)) == 0) {
        if ((uint32_t)(v4 >> 32) >= 9) {
            a1->f0xc8_32 = (uint32_t)(v4 >> 32);
        }
        memcpy(((char *)((void *)a1)) + 208, ((char *)((void *)a2)) + 208, (uint64_t)(uint32_t)(v4 >> 32) << 3);
        v4 = a2->f0xc8_64;
    }
    a1->f0xc8_64 = v4;
    a2->f0xc8_64 = 8;
    a1->f0x110_64 = 8;
    v5 = a2->f0x110_64;
    if ((((uint32_t)v5 > 8) | ((uint32_t)(v5 >> 32) == 0)) != 0) {
        v6 = v5;
    } else {
        if ((uint32_t)(v5 >> 32) >= 9) {
            a1->f0x110_32 = (uint32_t)(v5 >> 32);
        }
        memcpy(((char *)((void *)a1)) + 280, ((char *)((void *)a2)) + 280, (uint64_t)(uint32_t)(v5 >> 32) << 1);
        v6 = a2->f0x110_64;
    }
    a1->f0x110_64 = v6;
    a2->f0x110_64 = 8;
    return a1;
}

void sub_143260d50(void *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    if (__builtin_expect(!!(*(uint8_t *)&g_14840d8e4 == 0), 0)) {
        v1 = *(uint32_u *)a4;
        v2 = (uint64_t)v1 << 3;
        *(uint64_u *)(((char *)(a1)) + v2) = *(uint64_u *)&g_14840db68;
        *(uint64_u *)(((char *)(a2)) + v2) = *(uint64_u *)&g_14840db58;
        *(uint8_t *)(((char *)(a3)) + v1) = 0;
        v3 = v1 + 1;
        v4 = v3 << 3;
        *(uint64_u *)(((char *)(a1)) + v4) = *(uint64_u *)&g_14840dbe8;
        *(uint64_u *)(((char *)(a2)) + v4) = *(uint64_u *)&g_14840dbd8;
        *(uint8_t *)(((char *)(a3)) + v3) = 0;
        *(uint32_u *)a4 = v1 + 2;
        *(uint8_t *)&g_14840d8e4 = 1;
    }
    return;
}

void sub_143260db0(struct s_143260db0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_143260db0_33 *v1, *v195;
    uint64_t v2, v4, v5, v6, v7, v9, v10, v12, v14, v15, v16, v17, v19, v26, v35, v38, v41, v42, v47,
        v49, v56, v57, v58, v70, v73, v74, v82, v85, v87, v88, v89, v90, v91, v93, v95, v97, v98, v101,
        v103, v104, v105, v108, v109, v110, v111, v112, v113, v114, v115, v116, v119, v120, v121, v123,
        v125, v127, v128, v132, v135, v138, v142, v143, v144, v146, v150, v153, v155, v156, v157, v158,
        v159, v162, v163, v164, v166, v169, v170, v171, v177, v178, v180, v182, v185, v187, v191, v193;
    struct s_143260db0_35 *v3;
    struct s_144e6cf90_0 *v8;
    uint32_t v11, v18, v23, v24, v25, v27, v28, v32, v43, v44, v48, v50, v51, v53, v54, v55, v60, v62,
        v63, v65, v66, v68, v69, v71, v79, v86, v92, v96, v107, v117, v124, v126, v130, v131, v134, v136,
        v140, v141, v145, v151, v161, v183, v188, v189, v190, v192;
    struct s_143260db0_37 *v13;
    void *v20, *v21, *v39, *v45, *v75, *v76, *v78, *v81, *v84, *v94, *v99, *v100, *v102, *v118, *v122,
        *v129, *v133, *v139, *v147, *v148, *v149, *v152, *v154, *v165, *v168, *v172, *v173, *v174, *v176,
        *v194;
    struct s_143260db0_38 *v22;
    struct s_143260db0_40 *v29, *v37;
    uint8_t v30, v31, v33, v77;
    struct s_143260db0_45 *v34;
    struct s_143260db0_46 *v36;
    struct s_143260db0_41 *v40;
    struct s_143260db0_39 *v46;
    struct s_143260db0_42 *v52;
    struct s_143260db0_43 *v59;
    bool v61, v64, v67, v137;
    struct s_143260db0_47 *v72;
    struct s_143260db0_51 *v80;
    struct s_143260db0_53 *v83;
    struct s_143260db0_55 *v106;
    struct s_143260db0_56 *v160;
    struct s_143260db0_57 *v167;
    struct s_143260db0_58 *v175;
    struct s_144e6cf90_0 *v179;
    struct s_144e6cf90_0 *v181;
    struct s_143260db0_62 *v184;
    uint16_t v186;
    uint8_t local_e8[96];
    uint32_t local_84;
    uint8_t local_80[16];
    uint8_t local_68[40];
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
    v1 = (struct s_143260db0_33 *)a1->f0x8_64;
    *(uint64_u *)&local_e8[56] = a4;
    *(uint64_u *)&local_e8[48] = a3;
    *(uint64_u *)&local_e8[40] = a2;
    sub_144fa7a70(v1, 51);
    *(uint128_t *)local_e8 = *(uint128_t *)&g_14840d8d0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint16_u *)&g_1484063c8;
    v3 = ((struct s_14004c940_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(ptr_u *)&local_e8[64] = v3;
    *(uint128_t *)&local_e8[16] = *(uint128_u *)(v3->f0x12b8_64 + 224) ^ u128(0x8000000080000000, 0x8000000080000000);
    VCALL(a1, 23)(a1, v2, local_e8, 32);
    v4 = *(uint64_u *)&g_14840dc78;
    if (v4 != 0) {
        v5 = *(uint8_t *)&g_1484207d8 != 0 ? (uint64_t)0x10000 : 0x6000;
        v6 = sub_1400751b0();
        VCALL(a1, 30)(a1, *(uint16_u *)&g_1484063c6, v4, (uint32_t)v6 * v5, 64);
    }
    v7 = ((uint64_t)(sub_144e3e310()));
    v8 = ((struct s_140004430_0 *)(*(ptr_u *)&g_14840dcb8));
    v9 = *(uint64_u *)(*(uint64_u *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)sub_144e6cf90(v8) << 3)) + 40);
    if ((uint8_t)(*(uint8_t *)(a1->f0x8_64 + 0x12295) - 1) <= 1) {
        VCALL(a1, 64)(a1, *(uint64_u *)&g_1484207c0, 5);
        VCALL(a1, 62)(a1, *(uint64_u *)&g_1484207c8, 5);
        VCALL(a1, 83)(a1, v7);
        VCALL(a1, 83)(a1, v9);
    }
    VCALL(a1, 18)(a1, *(uint16_u *)&g_1484063c2, *(uint64_u *)&g_1484207b8);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_147c173b0, v7);
    if (*(uint8_t *)&g_14840d8e1 == 1) {
        v10 = ((uint64_t)(sub_140037930(0)));
        VCALL(a1, 83)(a1, v10);
        VCALL(a1, 26)(a1, *(uint16_u *)&g_147c173b4, v10);
    }
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14840dacc, v9);
    v11 = *(uint32_u *)&g_14840634c;
    if (v11 == 0) {
        v12 = (uint64_t)local_e8;
    } else {
        v13 = ((struct s_140004550_1 *)(*(ptr_u *)&g_148406350));
        v14 = ((uint64_t)v11 << 4) + (uint64_t)v13;
        *(uint64_u *)&local_68[32] = v14;
        v12 = (uint64_t)local_e8;
        v15 = 0;
        do {
            v16 = *(uint32_u *)&g_14840d8a8;
            if (v13->f0x8_8 != 1) {
                v17 = v12 - 32;
                sub_1455bb360(((struct s_140003fc0_0 *)(g_14840d850 + (v16 << 4))), ((struct s_1400155c0_1 *)(local_80)), v13);
            } else {
                *(uint64_u *)local_68 = v13->f0x0_64;
                v17 = v12 - 32;
                sub_144ee2b60(((struct s_140003fc0_0 *)(g_14840d870 + (v16 << 4))), ((struct s_1400155c0_1 *)(local_80)), local_68);
            }
            v12 = v17 + 32;
            v18 = *(uint32_u *)&local_80[12];
            v19 = (uint64_t)(v18 & 0xf) * 120 + ((uint64_t)(v18 >> 4) * 1936 + *(uint64_u *)local_80);
            v20 = (void *)(v19 + 24);
            v21 = (void *)(v19 + 112);
            v22 = ((struct s_143260db0_38 *)(*(ptr_u *)v21));
            if (v22 == NULL) goto continue_b74;
            v23 = *(uint32_u *)v20;
            v24 = *(uint32_u *)(v19 + 92);
            *(uint32_u *)&local_68[16] = v23;
            v25 = v23 & 0xf;
            v26 = ((uint64_t)(v25 == 10) << 1) + 1;
            v27 = v24 / v26;
            v28 = v25 - 1;
            *(uint64_u *)&local_68[8] = v15;
            if (__builtin_expect(!!(v28 > 1), 0)) {
                if (v25 != 6) {
                    v29 = (struct s_143260db0_40 *)v22->f0x28_64;
                    if (v29 == NULL) {
                        v30 = 0;
                        v31 = 0;
                        goto L_b38;
                    }
                    v32 = v29->f0xe4_32;
                    v33 = v29->f0x12a_8;
                    if (v32 == 0) {
                        v30 = 0;
                    } else {
                        v30 = (uint8_t)sub_144e3e340(v32);
                    }
                    v31 = (v33 & 0x10) >> 4;
                    if ((int8_t)v29->f0x125_8 >= 0 && (v29->f0x126_8 & 2) == 0) {
                        v14 = *(uint64_u *)&local_68[32];
                        goto L_b39;
                    }
                    VCALL(v29, 11)(v29, &local_84);
                    v34 = (struct s_143260db0_45 *)sub_144e929d0(local_84);
                    if (v34 == NULL) {
                        v35 = 0;
                    } else {
                        v35 = v34->f0x60_64;
                    }
                    if ((v29->f0x126_8 & 2) != 0) {
                        v36 = (struct s_143260db0_46 *)sub_144e8f430(((char *)((void *)v34)) + 16, *(uint32_u *)&g_14999ef14);
                        if (v36 != NULL) {
                            v35 = v36->f0x8_64;
                        }
                    }
                    sub_14261ddc0(v35);
                    sub_143261fb0(a1, v35);
                    v14 = *(uint64_u *)&local_68[32];
                    goto L_b39;
                }
                v37 = (struct s_143260db0_40 *)v22->f0x28_64;
                v38 = VCALL(v37, 37)(v37, v28, v25, v26);
                v39 = (void *)(v19 + 64);
                v40 = ((struct s_140003730_35 *)(*(ptr_u *)v39));
                if ((v40->f0x18_32 & 0x7fffffff) == 0) {
                    v30 = 0;
                    v31 = 0;
                    goto L_b39;
                }
                v41 = 48;
                v42 = 0;
                for (;;) {
                    v43 = (*(uint32_u *)(*(uint64_u *)v21 + v41) >> 17) & 0xff;
                    if (v43 >= *(uint16_u *)(v38 + 280)) goto continue_b29;
                    v44 = *(uint32_u *)(*(uint64_u *)(v38 + 272) + ((uint64_t)v43 << 2));
                    if (v44 == 0) goto continue_b29;
                    if ((uint8_t)sub_144e3e340(v44) != 0) break;
                    v40 = ((struct s_140003730_35 *)(*(ptr_u *)v39));
                continue_b29:
                    v42 = v42 + 1;
                    if (v42 >= (v40->f0x18_32 & 0x7fffffff)) {
                        v30 = 0;
                        v31 = 0;
                        goto L_b38;
                    }
                    v41 = v41 + 72;
                }
            } else {
                v45 = (void *)(v19 + 64);
                v46 = ((struct s_140003730_35 *)(*(ptr_u *)v45));
                if ((v46->f0x18_32 & 0x7fffffff) == 0) {
                    v30 = 0;
                    v31 = 0;
                    goto L_b39;
                }
                v38 = 56;
                v47 = 0;
                for (;;) {
                    v48 = *(uint32_u *)(*(uint64_u *)v21 + v38) & 0x3fffffff;
                    if (v48 == 0) goto continue_b20;
                    if ((uint8_t)sub_144e3e340(v48) != 0) break;
                    v46 = ((struct s_140003730_35 *)(*(ptr_u *)v45));
                continue_b20:
                    v47 = v47 + 1;
                    if (v47 >= (v46->f0x18_32 & 0x7fffffff)) {
                        v30 = 0;
                        v31 = 0;
                        goto L_b38;
                    }
                    v38 = v38 + 72;
                }
            }
            v30 = 1;
            v31 = 0;
            v14 = *(uint64_u *)&local_68[32];
            goto L_b39;
        L_b38:
            v14 = *(uint64_u *)&local_68[32];
        L_b39:
            v49 = sub_1400751b0();
            v50 = *(uint32_u *)v20 & 0xf;
            if (__builtin_expect(!!(v50 > 10), 0)) {
                v51 = 0;
            } else {
                switch ((uint64_t)v50) {
                case 0: case 1:
                    v52 = ((struct s_143260db0_42 *)(*(ptr_u *)v21));
                    v53 = (uint32_t)v30 << 1;
                    if (v52->f0x8_64 == 0) {
                        v54 = v53;
                    } else {
                        v54 = (v52->f0x38_32 >> 31) | v53;
                    }
                    v55 = v31 != 0 ? 4 : v54;
                    if (v50 != 0) {
                        v56 = v55;
                        v51 = *(uint8_t *)&g_14840d8e1 == 0 ? (uint32_t)v56 : (uint32_t)(v56 + 21);
                    } else {
                        v57 = (v52->f0x3b_8 & 0x40) != 0 ? 5 : v55;
                        v51 = *(uint8_t *)&g_14840d8e1 == 0 ? (uint32_t)v57 : (uint32_t)(v57 + 21);
                    }
                    break;
                case 2:
                    v58 = ((uint64_t)v30 << 1) + 10;
                    v59 = ((struct s_140fed310_33 *)(*(ptr_u *)v21));
                    if (v59->f0x8_64 != 0) {
                        v58 = (v59->f0x38_32 >> 31) | (uint32_t)v58;
                    }
                    v60 = v58 + 21;
                    v51 = *(uint8_t *)&g_14840d8e1 == 0 ? (uint32_t)v58 : v60;
                    break;
                case 3:
                    v61 = *(uint8_t *)&g_14840d8e1 == 0;
                    v62 = 15;
                    v63 = 35;
                    v51 = v61 ? v62 : v63;
                    break;
                case 4:
                    v64 = *(uint8_t *)&g_14840d8e1 == 0;
                    v65 = 16;
                    v66 = 36;
                    v51 = v64 ? v65 : v66;
                    break;
                case 5:
                    v67 = *(uint8_t *)&g_14840d8e1 == 0;
                    v68 = 17;
                    v69 = 37;
                    v51 = v67 ? v68 : v69;
                    break;
                case 6:
                    if (*(uint32_u *)(*(uint64_u *)v21 + 16) == -1) {
                        v70 = 18;
                    } else if ((*(uint32_u *)&local_68[16] >> 11) & 1) {
                        v70 = ((uint64_t)v30 << 1) + 7;
                    } else {
                        v70 = ((uint64_t)v30 << 1) + 6;
                    }
                    v71 = (uint32_t)v70 == 18 ? (uint32_t)v70 : (uint32_t)(v70 + 21);
                    v51 = *(uint8_t *)&g_14840d8e1 == 0 ? (uint32_t)v70 : v71;
                    break;
                case 7:
                    v51 = 14;
                    break;
                case 8:
                    v51 = 0;
                    break;
                case 9:
                    v51 = 19;
                    break;
                case 10:
                    v51 = 20;
                    break;
                default:
                    __unreachable();
                }
            }
            v72 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14840daa8));
            v73 = (v27 + 31) >> 5;
            v74 = (uint32_t)v49 > 1;
            v75 = (void *)v72->f0xc68_64;
            v76 = (void *)v72->f0xc60_64;
            v77 = *(uint8_t *)(v72->f0xc70_64 + (uint64_t)(((*(uint32_u *)(((char *)(v75)) + ((uint64_t)*(uint8_t *)&g_14840dab8 << 2)) >> 15) & 0x1ff) + v51) * 24 + 5);
            VCALL(a1, 12)(a1, *(uint64_u *)(((char *)(v76)) + ((uint64_t)v77 << 3)), v76, v75);
            v78 = (void *)(v19 + 64);
            v79 = *(uint64_u *)&local_68[8];
            VCALL(a1, 14)(a1, v79, *(uint32_u *)(*(uint64_u *)v78 + 24) & 0x7fffffff, v74 + ((uint64_t)((*(uint32_u *)v20 & 0xf) == 1) << 1), *(uint32_u *)(*(uint64_u *)v21 + 48));
            VCALL(a1, 44)(a1, v73, 1, 1);
            v15 = v79 + (*(uint32_u *)(*(uint64_u *)v78 + 24) & 0x7fffffff);
        continue_b74:
            v13 = ((struct s_140004550_1 *)(((char *)((void *)v13)) + 16));
        } while ((uint64_t)v13 != v14);
    }
    if ((uint8_t)(*(uint8_t *)(a1->f0x8_64 + 0x12295) - 1) <= 1) {
        VCALL(a1, 64)(a1, *(uint64_u *)&g_148406380, 5);
        VCALL(a1, 64)(a1, *(uint64_u *)&g_148406390, 5);
    }
    if (*(uint32_u *)&g_14840d8f0 != 0) {
        VCALL(a1, 18)(a1, *(uint16_u *)&g_1484063cc, *(uint64_u *)&g_148406388);
        v80 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14840dab0));
        v81 = (void *)v80->f0xc68_64;
        v82 = *(uint8_t *)(v80->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v81)) + ((uint64_t)*(uint8_t *)&g_14840dab9 << 2)) >> 15) & 0x1ff) * 24 + 5);
        VCALL(a1, 12)(a1, *(uint64_u *)(v80->f0xc60_64 + (v82 << 3)), v81, 2319);
        VCALL(a1, 15)(a1, 0, *(uint32_u *)&g_14840c814, (uint32_t)*(uint16_u *)(*(uint64_u *)&g_148406380 + 12) & 0xfff);
        VCALL(a1, 44)(a1, (*(uint32_u *)&g_14840d8f0 + 63) >> 6, 1, 1);
    }
    if (*(uint32_u *)&g_14840d8f4 != 0) {
        VCALL(a1, 18)(a1, *(uint16_u *)&g_1484063ce, *(uint64_u *)&g_148406398);
        v83 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14840dab0));
        v84 = (void *)v83->f0xc68_64;
        v85 = *(uint8_t *)(v83->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v84)) + ((uint64_t)*(uint8_t *)&g_14840dab9 << 2)) >> 15) & 0x1ff) * 24 + 29);
        VCALL(a1, 12)(a1, *(uint64_u *)(v83->f0xc60_64 + (v85 << 3)), v84, 2319);
        VCALL(a1, 16)(a1, 0, *(uint32_u *)&g_14840c814);
        VCALL(a1, 44)(a1, (*(uint32_u *)&g_14840d8f4 + 63) >> 6, 1, 1);
    }
    sub_144fa7a90(((struct s_140004430_0 *)(a1->f0x8_64)));
    v86 = *(uint32_u *)&g_14840635c;
    if (v86 != 0) {
        v87 = (((uint64_t)v86 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v88 = v12 - v87;
        *(uint64_u *)&local_68[8] = v88;
        __chkstk();
        v89 = v88 - v87;
        *(uint64_u *)&local_68[16] = v89;
        __chkstk();
        v12 = v89 - v87;
        v90 = (uint64_t)v86 << 4;
        *(uint64_u *)&local_68[32] = v12;
        v91 = 0;
        v92 = 0;
        do {
            v93 = *(uint32_u *)&g_14840d8a8;
            v94 = (void *)(*(uint64_u *)&g_148406360 + v91);
            if (*(uint8_t *)(((char *)(v94)) + 8) != 1) {
                v95 = v12 - 32;
                sub_1455bb360(((struct s_140003fc0_0 *)(g_14840d850 + (v93 << 4))), ((struct s_1400155c0_1 *)(local_80)), v94);
            } else {
                *(uint64_u *)local_68 = *(uint64_u *)v94;
                v95 = v12 - 32;
                sub_144ee2b60(((struct s_140003fc0_0 *)(g_14840d870 + (v93 << 4))), ((struct s_1400155c0_1 *)(local_80)), local_68);
            }
            v12 = v95 + 32;
            v96 = *(uint32_u *)&local_80[12];
            v97 = (uint64_t)(v96 & 0xf) * 120 + ((uint64_t)(v96 >> 4) * 1936 + *(uint64_u *)local_80);
            if (*(uint64_u *)(v97 + 64) == 0) goto continue_b91;
            v98 = *(uint64_u *)(v97 + 48);
            if (v98 == 0) goto continue_b91;
            v99 = (void *)(v97 + 56);
            if (*(uint64_u *)v99 == 0) goto continue_b91;
            v100 = (void *)(v97 + 89);
            if (*(int8_t *)v100 >= 0) {
                v101 = (uint64_t)v92 << 3;
                *(uint64_u *)(*(uint64_u *)&local_68[8] + v101) = v98;
                *(uint64_u *)(*(uint64_u *)&local_68[16] + v101) = *(uint64_u *)v99;
                *(uint64_u *)(*(uint64_u *)&local_68[32] + v101) = *(uint64_u *)(v97 + 80) & 0xffffffffffff;
                *(uint8_t *)v100 = *(uint8_t *)v100 | 0x80;
                v92 = v92 + 1;
            }
        continue_b91:
            v91 = v91 + 16;
        } while (v90 != v91);
        v102 = (void *)a1->f0x0_64;
        v103 = *(uint64_u *)&local_68[8];
        v104 = *(uint64_u *)&local_68[16];
        v105 = *(uint64_u *)&local_68[32];
        *(uint32_u *)(v95 + 16) = v92;
        VTCALL(v102, 93)(a1, v103, v104, v105);
    }
    v106 = (struct s_143260db0_55 *)a5;
    v107 = *(uint32_u *)&g_14840634c;
    *(uint64_u *)&g_1484207f8 = *(uint64_u *)(*(uint64_u *)&g_1484207b0 + 24);
    if (__builtin_expect(!!(v107 != 0 || *(uint8_t *)&g_14840d8e4 == 0), 1)) {
        v108 = (((uint64_t)v107 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v109 = v12 - v108;
        *(uint64_u *)&local_e8[72] = v109;
        __chkstk();
        v110 = v109 - v108;
        *(uint64_u *)&local_e8[80] = v110;
        __chkstk();
        v111 = v110 - v108;
        v112 = v107 + 2;
        *(uint64_u *)&local_e8[88] = v111;
        v113 = ((v112 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v114 = v111 - v113;
        *(uint64_u *)&local_68[8] = v114;
        __chkstk();
        v115 = v114 - v113;
        *(uint64_u *)&local_68[16] = v115;
        v116 = (v112 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v12 = v115 - v116;
        *(uint64_u *)&local_68[32] = v12;
        if (v107 == 0) {
            *(uint32_u *)&local_68[28] = 0;
            v117 = 0;
        } else {
            v118 = *(ptr_u *)&local_68[8];
            v119 = (uint64_t)v107 << 4;
            *(uint32_u *)&local_68[28] = 0;
            v120 = 0;
            v117 = 0;
            do {
                v121 = *(uint32_u *)&g_14840d8a8;
                v122 = (void *)(*(uint64_u *)&g_148406350 + v120);
                if (*(uint8_t *)(((char *)(v122)) + 8) != 1) {
                    v123 = v12 - 32;
                    sub_1455bb360(((struct s_140003fc0_0 *)(g_14840d850 + (v121 << 4))), ((struct s_1400155c0_1 *)(local_80)), v122);
                } else {
                    *(uint64_u *)local_68 = *(uint64_u *)v122;
                    v123 = v12 - 32;
                    sub_144ee2b60(((struct s_140003fc0_0 *)(g_14840d870 + (v121 << 4))), ((struct s_1400155c0_1 *)(local_80)), local_68);
                }
                v12 = v123 + 32;
                v124 = *(uint32_u *)&local_80[12];
                v125 = (uint64_t)(v124 & 0xf) * 120 + ((uint64_t)(v124 >> 4) * 1936 + *(uint64_u *)local_80);
                v126 = *(uint32_u *)(v125 + 24);
                if ((v126 >> 9) & 1) {
                    v127 = *(uint64_u *)(v125 + 48);
                    if (v127 != 0) {
                        v128 = *(uint64_u *)(v125 + 56);
                        if (v128 != 0) {
                            v129 = (void *)(v125 + 88);
                            v130 = *(uint32_u *)v129;
                            if (!((v130 >> 14) & 1)) {
                                v131 = *(uint32_u *)&local_68[28];
                                v132 = (uint64_t)v131 << 3;
                                *(uint64_u *)(*(uint64_u *)&local_e8[72] + v132) = v127;
                                *(uint32_u *)&local_68[28] = v131 + 1;
                                v133 = *(ptr_u *)&local_e8[80];
                                *(uint64_u *)(((char *)(v133)) + v132) = v128;
                                *(uint64_u *)(*(uint64_u *)&local_e8[88] + v132) = *(uint64_u *)(v125 + 64);
                                v134 = v130;
                                *(uint32_u *)v129 = v134 | 0x4000;
                                goto continue_b117;
                            }
                        }
                    }
                }
                v135 = *(uint64_u *)(v125 + 64);
                v136 = v126 & 0x30;
                v137 = v136 == 32;
                if (v135 == 0) goto continue_b117;
                v138 = *(uint64_u *)(v125 + 48);
                if (v138 == 0 && (v136 != 32 || *(uint64_u *)(v125 + 56) == 0)) goto continue_b117;
                v139 = (void *)(v125 + 88);
                v140 = *(uint32_u *)v139;
                if ((v140 >> 14) & 1) {
                    v141 = (v126 >> 4) & 3;
                    if (v141 == 0 || v141 == 3) goto continue_b117;
                }
                v142 = v117;
                v143 = v142 << 3;
                *(uint64_u *)(((char *)(v118)) + v143) = v135;
                if (v136 != 32) {
                    v144 = v138;
                } else {
                    v144 = *(uint64_u *)(v125 + 56);
                    if (__builtin_expect(!!(v144 == 0), 0)) {
                        v144 = v138;
                    }
                }
                *(uint64_u *)(*(uint64_u *)&local_68[16] + v143) = v144;
                *(uint8_t *)(*(uint64_u *)&local_68[32] + v142) = v137;
                v145 = v140;
                v117 = v117 + 1;
                *(uint32_u *)v139 = v145 | 0x4000;
            continue_b117:
                v120 = v120 + 16;
            } while (v119 != v120);
        }
        *(uint32_u *)local_80 = v117;
        v146 = v12 - 32;
        v147 = *(ptr_u *)&local_68[8];
        v148 = *(ptr_u *)&local_68[16];
        v149 = *(ptr_u *)&local_68[32];
        sub_143260d50(v147, v148, v149, local_80);
        v150 = sub_140075420();
        v151 = *(uint32_u *)local_80;
        v152 = (void *)a1->f0x0_64;
        *(uint64_u *)(v12 - 24) = *(uint64_u *)&g_1484207f8;
        *(uint32_u *)v146 = v151;
        v153 = v12 - 16;
        *(uint64_u *)v153 = v150;
        *(uint8_t *)(v12 - 8) = 1;
        VTCALL(v152, 92)(a1, v147, v148, v149);
        v154 = (void *)a1->f0x0_64;
        v155 = *(uint64_u *)&local_e8[72];
        v156 = *(uint64_u *)&local_e8[80];
        v157 = *(uint64_u *)&local_e8[88];
        *(uint32_u *)v153 = *(uint32_u *)&local_68[28];
        VTCALL(v154, 94)(a1, v155, v156, v157);
    }
    v158 = v12 - 32;
    v159 = sub_140075420();
    v160 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_e8[40]));
    v161 = v160->f0x8_32;
    v162 = *(uint64_u *)*(uint64_u *)&local_e8[56];
    v163 = *(uint64_u *)*(uint64_u *)&local_e8[48];
    v164 = v160->f0x0_64;
    v165 = (void *)a1->f0x0_64;
    *(uint64_u *)(v12 - 24) = *(uint64_u *)&g_1484207f8;
    v166 = v12 - 16;
    *(uint64_u *)v166 = v159;
    *(uint32_u *)v158 = v161;
    *(uint8_t *)(v12 - 8) = 0;
    VTCALL(v165, 92)(a1, v164, v163, v162);
    v167 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14840dac0));
    v168 = (void *)v167->f0xc68_64;
    v169 = *(uint8_t *)(v167->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v168)) + ((uint64_t)*(uint8_t *)&g_14840dac8 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v167->f0xc60_64 + (v169 << 3)), v168, 2319);
    if (v106->f0x8_32 != 0) {
        v170 = 0;
        v171 = 0;
        do {
            v172 = (void *)v106->f0x0_64;
            if ((uint8_t)(*(uint8_t *)(a1->f0x8_64 + 0x12295) - 1) <= 1) {
                VCALL(a1, 62)(a1, *(uint64_u *)(((char *)(v172)) + v170), 5);
            }
            v173 = ((char *)(v172)) + v170;
            VCALL(a1, 18)(a1, *(uint16_u *)&g_14840daca, *(uint64_u *)v173);
            VCALL(a1, 26)(a1, *(uint16_u *)&g_14840dace, *(uint64_u *)(((char *)(v173)) + 8));
            v174 = ((char *)(v173)) + 16;
            VCALL(a1, 17)(a1, *(uint32_u *)v174);
            VCALL(a1, 44)(a1, (*(uint32_u *)v174 + 63) >> 6, 1, 1);
            if ((uint8_t)(*(uint8_t *)(a1->f0x8_64 + 0x12295) - 1) <= 1) {
                VCALL(a1, 62)(a1, *(uint64_u *)v173, 3);
            }
            v171 = v171 + 1;
            v170 = v170 + 24;
        } while (v171 < v106->f0x8_32);
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14840d8e3 == 0), 0)) {
        return;
    }
    sub_144fa7a70(((struct s_140004430_0 *)(a1->f0x8_64)), 0);
    v175 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148562680));
    v176 = (void *)v175->f0xc68_64;
    v177 = *(uint8_t *)(v175->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v176)) + ((uint64_t)*(uint8_t *)&g_148562688 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v175->f0xc60_64 + (v177 << 3)), v176, 2319);
    if ((uint8_t)(*(uint8_t *)(a1->f0x8_64 + 0x12295) - 1) > 1) {
        v178 = *(uint64_u *)&local_e8[64] + 4792;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452a0a00(((void *)(*(uint64_u *)v178)), a1);
    } else {
        VCALL(a1, 62)(a1, *(uint64_u *)&g_1484063a8, 5);
        VCALL(a1, 54)(a1, *(uint64_u *)&g_148d7a9d0, 3);
        v179 = ((struct s_140004430_0 *)(*(ptr_u *)&g_14840dcc0));
        v180 = sub_144e6cf90(v179);
        VCALL(a1, 54)(a1, *(uint64_u *)(((char *)((void *)v179)) + ((uint64_t)(uint32_t)v180 << 3)), 3);
    }
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14856268a, *(uint64_u *)&g_1484063a8);
    v181 = ((struct s_140004430_0 *)(*(ptr_u *)&g_14840dcc0));
    v182 = sub_144e6cf90(v181);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14856268c, *(uint64_u *)(*(uint64_u *)(((char *)((void *)v181)) + ((uint64_t)(uint32_t)v182 << 3)) + 40));
    v183 = *(uint32_u *)&g_14840d894;
    if (v183 != 0) {
        v184 = ((struct s_143260db0_62 *)(*(ptr_u *)&g_14840d898));
        v185 = ((uint64_t)v183 << 4) + (uint64_t)v184;
        do {
            v186 = *(uint16_u *)(v184->f0x0_64 + 302);
            if (v186 == 0xffff) goto continue_b139;
            v187 = *(uint64_u *)&g_148406440 + (((uint32_t)v186 << 6) + ((uint64_t)v186 << 2));
            v188 = *(uint32_u *)(v187 + 60);
            v189 = v188 >> 16;
            if (v189 != 0xffff) {
                v190 = v184->f0x8_32;
                v191 = *(uint32_u *)(v187 + 64);
                v192 = v190 >> 16;
                v193 = ((*(uint32_u *)(v187 + 40) & 0xfffffffc) << 29) | ((v190 & 0x7fff0000) | (uint16_t)v188);
                v194 = (void *)a1->f0x0_64;
                *(uint32_u *)v166 = *(uint32_u *)(v187 + 56) & 0x7fffffff;
                VTCALL(v194, 14)(a1, v189 | (v190 << 16), v193, v191);
                VCALL(a1, 44)(a1, (v192 + 31) >> 5, 1, 1);
            }
        continue_b139:
            v184 = ((struct s_143260db0_62 *)(((char *)((void *)v184)) + 16));
        } while ((uint64_t)v184 != v185);
    }
    v195 = (struct s_143260db0_33 *)a1->f0x8_64;
    if ((uint8_t)(v195->f0x12295_8 - 1) <= 1) {
        VCALL(a1, 64)(a1, *(uint64_u *)&g_1484063a0, 3);
        v195 = (struct s_143260db0_33 *)a1->f0x8_64;
    }
    sub_144fa7a90(v195);
    return;
}

void sub_143261fb0(void *a1, uint64_t a2)
{
    sub_140343e60(a1, *(uint64_u *)sub_140049520(a2)); return;
}

uint64_t sub_143261fd0(struct s_143261fd0_0 *a1)
{
    float v1, v3, v4, v5, v6, v7, v8, v11, v12, v14, v17, v18, v20, v21, v24, v32, v68, v69, v70, v72,
        v78, v89, v93, v120, v124, v147, v148, v169, v173, v176, v215, v230, v231, v243, v244, v245, v293,
        v414, v418, v431, v436, v437, v461, v462, v463, v464, v465, v466, v469, v470, v473, v474, v475,
        v478, v480, v481, v482, v483, v484, v495, v510, v511, v512, v535, v537, v590, v591;
    uint64_t v2, v33, v34, v39, v58, v80, v84, v86, v100, v105, v110, v130, v131, v134, v138, v141, v146,
        v150, v157, v162, v179, v180, v193, v204, v212, v217, v220, v221, v225, v233, v247, v256, v257,
        v262, v266, v272, v275, v277, v279, v282, v303, v304, v305, v316, v334, v336, v337, v342, v355,
        v360, v361, v365, v369, v370, v371, v375, v377, v378, v395, v396, v398, v400, v402, v412, v420,
        v429, v433, v435, v441, v491, v494, v505, v506, v508, v513, v518, v521, v522, v524, v528, v582,
        v595, v597, v601, v603, v605, v607, v608, v613, v625;
    uint128_t v9, v13, v16, v19, v23, v25, v26, v27, v28, v67, v96, v97, v98, v127, v128, v154, v159,
        v163, v164, v165, v166, v167, v168, v170, v172, v184, v185, v186, v187, v189, v190, v191, v192,
        v194, v195, v197, v198, v201, v202, v203, v205, v206, v207, v208, v209, v210, v211, v213, v214,
        v237, v238, v239, v240, v241, v242, v287, v300, v301, v302, v309, v310, v313, v314, v317, v318,
        v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v350, v380, v384,
        v399, v401, v403, v404, v405, v406, v407, v423, v428, v438, v439, v440, v444, v445, v449, v450,
        v451, v452, v453, v454, v455, v456, v459, v460, v467, v476, v477, v479, v487, v488, v525, v529,
        v533, v534, v536, v538, v539, v541, v542, v543, v544, v545, v547, v548, v549, v550, v551, v552,
        v553, v554, v555, v556, v557, v558, v559, v560, v561, v562, v563, v564, v565, v566, v567, v568,
        v569, v570, v571, v572, v573, v574, v575, v576, v577, v578, v586, v587, v588, v589, v611, v612,
        v614, v615, v619, v624;
    uint32_t v10, v15, v161;
    uint32_t v22, v29, v30, v36, v46, v49, v65, v66, v71, v73, v74, v75, v76, v77, v83, v99, v122, v126,
        v129, v133, v140, v142, v144, v151, v153, v155, v156, v181, v216, v224, v249, v255, v263, v264,
        v265, v268, v284, v291, v292, v295, v296, v297, v298, v299, v307, v308, v333, v335, v343, v344,
        v346, v347, v348, v351, v352, v353, v354, v356, v357, v358, v372, v373, v376, v379, v381, v382,
        v385, v387, v388, v389, v394, v397, v409, v416, v422, v424, v425, v427, v442, v457, v468, v486,
        v489, v490, v496, v498, v499, v500, v501, v502, v503, v507, v519, v523, v530, v531, v540, v596,
        v598, v599, v604, v606;
    void *v31, *v44, *v45, *v55, *v56, *v63, *v64, *v108, *v111, *v114, *v121, *v132, *v139, *v171, *v182,
        *v183, *v188, *v218, *v229, *v253, *v254, *v261, *v271, *v274, *v276, *v278, *v280, *v281, *v283,
        *v294, *v345, *v349, *v359, *v364, *v374, *v383, *v386, *v411, *v413, *v443, *v472, *v583, *v600,
        *v602;
    uint8_t v35, v37, v82, v87, v88, v90, v91, v92, v101, v104, v113, v119, v123, v125, v137, v143, v152,
        v158, v160, v174, v196, v199, v219, v227, v232, v234, v246, v258, v269, v285, v311, v315, v332,
        v338, v339, v340, v341, v366, v368, v391, v417, v430, v446, v447, v448, v458, v471, v493, v504,
        v509, v514, v517, v520, v526, v546, v579, v580, v584, v585;
    struct s_143261fd0_37 *v38;
    v256_t v40, v41, v42, v43, v51, v52, v53, v54, v59, v60, v61, v62, v609, v610, v616, v617, v618, v620,
        v621, v622, v623;
    bool v47, v79, v102, v103, v175, v177, v235, v312, v390, v527;
    struct s_143261fd0_39 *v48;
    uint16_t v50, v252, v290, v362, v363, v419, v434, v581, v593, v594;
    struct s_143261fd0_41 *v57;
    struct s_143261fd0_43 *v81;
    int8_t v85, v145;
    struct s_143261fd0_44 *v94;
    struct s_143261fd0_45 *v95;
    struct s_143261fd0_0 *v106, *v107;
    struct s_143261fd0_47 *v109;
    struct s_143261fd0_48 *v112;
    struct s_143261fd0_49 *v115;
    struct s_143261fd0_50 *v116;
    struct s_143261fd0_51 *v117;
    struct s_143261fd0_52 *v118;
    struct s_143261fd0_53 *v135;
    struct s_143261fd0_54 *v136;
    uint16_t v149;
    struct s_14536d5f0_1 *v178;
    struct s_143261fd0_56 *v200;
    struct s_143261fd0_57 *v222;
    struct s_143261fd0_58 *v223;
    struct s_143261fd0_59 *v226;
    struct s_143261fd0_69 *v228, *v236;
    struct s_143261fd0_60 *v248;
    struct s_143261fd0_61 *v250;
    struct s_143261fd0_62 *v251;
    struct s_143261fd0_63 *v259;
    struct s_143261fd0_64 *v260;
    struct s_143261fd0_65 *v267;
    struct s_143261fd0_66 *v270;
    struct s_143261fd0_68 *v273;
    struct s_143261fd0_71 *v286;
    struct s_143261fd0_72 *v288;
    struct s_143261fd0_73 *v289;
    struct s_143261fd0_74 *v306;
    struct s_14552d4c0_1 *v367;
    struct s_143261fd0_77 *v392;
    struct s_143261fd0_78 *v393;
    struct s_143261fd0_79 *v408;
    struct s_143261fd0_76 *v410;
    struct s_143261fd0_81 *v415;
    struct s_143261fd0_82 *v421;
    struct s_143261fd0_83 *v426;
    struct s_143261fd0_84 *v432;
    struct s_143261fd0_85 *v485;
    struct s_143261fd0_86 *v492;
    struct s_143261fd0_87 *v497;
    struct s_143261fd0_89 *v515;
    struct s_144e93bd0_1 *v516;
    struct s_144e93bd0_1 *v532;
    struct s_14261ee30_0 *v592;
    uint8_t local_738[112];
    uint8_t local_6c5;
    uint32_t local_6c4;
    uint8_t local_6be;
    uint8_t local_6bd[17];
    uint8_t local_6a9[17];
    uint8_t local_698[15];
    uint8_t local_689[9];
    uint8_t local_67c[32];
    uint8_t local_65c[52];
    uint8_t local_61c[64];
    uint8_t local_5dc[52];
    uint32_t local_5a8;
    uint8_t local_5a2[54];
    uint8_t local_56c[52];
    uint64_t local_530;
    uint8_t local_528[76];
    uint32_t local_4dc;
    uint8_t local_4d8[56];
    uint8_t local_4a0[40];
    uint8_t local_478[296];
    uint8_t local_350[40];
    uint128_t local_328;
    uint8_t local_318[64];
    uint8_t local_2d8[176];
    uint8_t local_228[64];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[116];
    uint64_t local_148;
    uint8_t local_128[64];

    v1 = a1->f0x2f8_f32;
    v2 = a1->f0xe0_64;
    if (v2 == 0) {
        v3 = 0.0f;
    } else {
        v4 = *(float_u *)(((char *)(sub_144db8000(((void *)(v2))))) + 72);
        v3 = v4 * *(float_u *)(((char *)(sub_144db8000(((void *)(a1->f0xe0_64))))) + 72);
    }
    *(float_u *)&local_5a2[34] = v3;
    v5 = a1->f0x400_f32;
    v6 = a1->f0x394_f32;
    v7 = a1->f0x2d4_f32;
    v8 = a1->f0x2f0_f32;
    *(float_u *)&local_528[64] = v5;
    v9 = tanf(v5 * 0.017453292f);
    v10 = a1->f0x444_32;
    *(uint32_u *)&local_528[60] = v9;
    if (v10 == 1407) {
        v11 = 1.0f;
    } else {
        v11 = *(float_u *)(g_14ab4a400 + ((int64_t)v10 << 2));
    }
    v12 = v7 * v11;
    v13 = ~(uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f) & insert128(0x41000000, as_u32(f32_min_x86(8.0f, v12)), 0, 32);
    *(uint128_t *)&local_2d8[160] = v13;
    *(uint32_u *)&local_5a2[42] = (uint32_t)as_u128(tanf(as_f32((uint32_t)v13) * 0.017453292f));
    v14 = a1->f0x2d8_f32;
    v15 = a1->f0x448_32;
    if (v15 == 1407) {
        v16 = 0x3f800000;
    } else {
        v16 = *(uint32_u *)(g_14ab4a400 + ((int64_t)v15 << 2));
    }
    v17 = as_f32((uint32_t)v16) * v14;
    v18 = as_f32((uint32_t)(~insert128(v16, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32) & insert128(0x41000000, as_u32(f32_min_x86(8.0f, v17)), 0, 32)));
    v19 = tanf(v18 * 0.017453292f);
    v20 = a1->f0x2ec_f32;
    v21 = as_f32((uint32_t)v19) * as_f32((uint32_t)v19);
    v22 = as_u32(v21);
    *(float_u *)&local_5a2[38] = v21;
    if (__builtin_expect(!!(!(v20 > 0.0f)), 0)) {
        v23 = v19;
    } else {
        v23 = tanf(v20 * 0.017453292f);
        *(float_u *)&local_5a2[38] = as_f32((uint32_t)v23) * as_f32((uint32_t)v23);
    }
    v24 = a1->f0x2fc_f32;
    if (!(v24 > 0.0f)) {
        *(uint64_u *)&local_5a2[2] = 0;
        v25 = 0;
    } else {
        v26 = (uint128_t)as_u32(1.0f / v24);
        v27 = *(uint64_u *)&g_14840d8d0;
        *(uint64_u *)&local_5a2[2] = f64_to_i64_trunc((double)v8 * 0.5 / (double)v24);
        v28 = v_shuffle32x4(v27, v27, 1, 0, 6, 7);
        v25 = pshufb(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0), v_fsub32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fround_rtz32x4(v_fmul32x4(v28, v_shuffle32x4(v26, v26, 0, 0, 0, 0)))), v28), u128(0x706050480808080, 0x302010007060504));
    }
    *(uint128_t *)&local_478[256] = v25;
    v29 = *(uint32_u *)&g_146adb3c8;
    v30 = *(uint32_u *)&g_146adb3cc;
    v31 = (void *)*(uint64_t __seg_gs *)0x58;
    v32 = *(float_u *)&g_146adb3d0;
    *(uint128_t *)&local_350[24] = *(uint32_u *)&g_146adb3c4;
    *(uint32_u *)&local_5a2[50] = v29;
    *(uint32_u *)&local_5a2[46] = v30;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v31)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_478[192] = v256(0, 0, 0, 0);
    }
    v33 = sub_144ee1290();
    v34 = *(uint64_u *)&g_1485626b0;
    v35 = a1->f0x40a_8;
    if ((v35 & 2) == 0) {
        v36 = 0xffffffff;
        v37 = v35;
    } else {
        v38 = ((struct s_143261fd0_37 *)(*(ptr_u *)&g_148406390));
        v36 = *(uint16_u *)&g_14840d918;
        *(uint64_u *)local_478 = v34;
        *(v256_u *)&local_1c8[84] = v256(0, 0, 0, 0);
        *(v256_u *)&local_478[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_478[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_478[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_478[104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_478[136] = 0x2000030000;
        *(uint64_u *)&local_478[144] = 0xffffffff0000ffff;
        *(uint16_u *)&local_478[152] = 0;
        *(uint32_u *)&local_478[160] = 0;
        sub_144ee0570(((struct s_144ee0570_0 *)(local_478)), ((struct s_144ee0570_1 *)(local_1c8)), a1->f0xfc_32, a1->f0xf8_32, (uint32_t)((*(uint64_u *)(v38->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), a1->f0xe9_8 ^ 1);
        v39 = *(uint16_u *)&g_14840d918;
        v40 = *(v256_u *)local_1c8;
        v41 = *(v256_u *)&local_1c8[32];
        v42 = *(v256_u *)&local_1c8[64];
        v43 = *(v256_u *)&local_1c8[84];
        v44 = *(ptr_u *)&g_1484063d8;
        *(uint16_u *)&g_14840d918 = v39 + 1;
        v45 = ((char *)(v44)) + v39 * 116;
        *(v256_u *)(((char *)(v45)) + 84) = v43;
        *(v256_u *)(((char *)(v45)) + 64) = v42;
        *(v256_u *)(((char *)(v45)) + 32) = v41;
        *(v256_u *)v45 = v40;
        v37 = a1->f0x40a_8;
    }
    *(uint32_u *)&local_528[68] = v36;
    if ((v37 & 0xfd) == 0) {
        v46 = 0xffffffff;
    } else {
        v46 = *(uint16_u *)&g_14840d918;
        v47 = (v37 & 1) == 0;
        *(uint64_u *)local_478 = v34;
        *(v256_u *)&local_478[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_478[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_478[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_478[104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c8[84] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_478[136] = v47 ? (uint32_t)0x3003f : 0x30000;
        *(uint32_u *)&local_478[140] = v47 ? (uint32_t)256 : 16;
        v48 = ((struct s_143261fd0_39 *)(*(ptr_u *)&g_148406390));
        *(uint64_u *)&local_478[144] = 0xffffffff0000ffff;
        *(uint16_u *)&local_478[152] = 0;
        *(uint32_u *)&local_478[160] = 0;
        v49 = v47 ? (uint32_t)0x30038 : 0x30001;
        sub_144ee0570(((struct s_144ee0570_0 *)(local_478)), ((struct s_144ee0570_1 *)(local_1c8)), a1->f0xfc_32, a1->f0xf8_32, (uint32_t)((*(uint64_u *)(v48->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), a1->f0xe9_8 ^ 1);
        v50 = *(uint16_u *)&g_14840d918;
        v51 = *(v256_u *)local_1c8;
        v52 = *(v256_u *)&local_1c8[32];
        v53 = *(v256_u *)&local_1c8[64];
        v54 = *(v256_u *)&local_1c8[84];
        v55 = *(ptr_u *)&g_1484063d8;
        *(uint16_u *)&g_14840d918 = v50 + 1;
        v56 = ((char *)(v55)) + (uint64_t)v50 * 116;
        *(v256_u *)(((char *)(v56)) + 84) = v54;
        *(v256_u *)v56 = v51;
        *(v256_u *)(((char *)(v56)) + 64) = v53;
        *(v256_u *)(((char *)(v56)) + 32) = v52;
        *(uint32_u *)&local_478[136] = v49;
        v57 = ((struct s_143261fd0_41 *)(*(ptr_u *)&g_148406390));
        *(v256_u *)&local_1c8[84] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        sub_144ee0570(((struct s_144ee0570_0 *)(local_478)), ((struct s_144ee0570_1 *)(local_1c8)), a1->f0xfc_32, a1->f0xf8_32, (uint32_t)((*(uint64_u *)(v57->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), a1->f0xe9_8 ^ 1);
        v58 = *(uint16_u *)&g_14840d918;
        v59 = *(v256_u *)local_1c8;
        v60 = *(v256_u *)&local_1c8[32];
        v61 = *(v256_u *)&local_1c8[64];
        v62 = *(v256_u *)&local_1c8[84];
        v63 = *(ptr_u *)&g_1484063d8;
        *(uint16_u *)&g_14840d918 = v58 + 1;
        v64 = ((char *)(v63)) + v58 * 116;
        *(v256_u *)(((char *)(v64)) + 84) = v62;
        *(v256_u *)(((char *)(v64)) + 64) = v61;
        *(v256_u *)(((char *)(v64)) + 32) = v60;
        *(v256_u *)v64 = v59;
    }
    *(uint32_u *)&local_528[72] = v46;
    v65 = a1->f0xac_32;
    v66 = a1->f0x9c_32 + v65;
    if (__builtin_expect(!!(v66 == 0), 0)) {
        v67 = __clobbered_xmm4;
    } else {
        v68 = f32_max_x86(v6, v8);
        v69 = v6 * v6;
        v70 = v32 - *(float_u *)&local_5a2[46];
        *(uint32_u *)&local_6bd[5] = v65;
        *(uint32_u *)&local_6bd[1] = v33;
        *(uint32_u *)&local_738[108] = v66;
        *(ptr_u *)&local_478[280] = ((char *)((void *)a1)) + 688;
        v71 = (uint32_t)*(uint64_u *)&local_5a2[2] >> 1;
        *(uint64_u *)&local_478[288] = 0x10000000000000;
        *(float_u *)&local_528[48] = v1 * v1;
        *(float_u *)&local_528[56] = v68 * v68;
        v72 = *(float_u *)&local_5a2[42];
        *(uint128_t *)&local_350[8] = v_shuffle32x4((uint128_t)v71, (uint128_t)v71, 0, 0, 0, 0);
        *(float_u *)&local_528[44] = v69 * 0.85f;
        *(float_u *)&local_528[40] = v72 * v72;
        *(float_u *)&local_528[52] = 1.0f / (*(float_u *)&local_5a2[50] - *(float_u *)&local_350[24]);
        v73 = 0;
        v74 = v65;
        v75 = v33;
        v76 = v66;
        v77 = as_u32(v69);
        v78 = v68;
        v67 = __clobbered_xmm4;
        for (;;) {
            v79 = v73 < v74;
            v80 = *(uint64_u *)(((char *)((void *)a1)) + ((uint32_t)v79 << 4) + 160) + (uint64_t)(v73 - (v79 ? 0 : v74)) * 24;
            v81 = ((struct s_143261fd0_43 *)(*(ptr_u *)v80));
            *(ptr_u *)local_698 = v81;
            if (v81 == NULL) break;
            if (v81->f0x10_32 != v75) goto continue_b45;
            if (v81->f0xc0_32 == -1) goto continue_b45;
            v82 = v81->f0x138_8;
            if (__builtin_expect(!!(v82 <= 16), 0)) {
                if (((uint32_t)0x12002 >> ((uint32_t)v82 & 0x1f)) & 1 && (v81->f0xb16_8 & 8) == 0) goto continue_b45;
            }
            *(uint8_t *)local_6a9 = v82 == 9;
            *(uint8_t *)local_6bd = (v82 == 27) | (v82 == 6);
            local_6be = v82 == 1;
            v83 = v81->f0xe4_32;
            if (v83 == 0) {
                v84 = 0;
            } else {
                v84 = sub_144e3e340(v83);
                v81 = ((struct s_143261fd0_43 *)(*(ptr_u *)local_698));
            }
            v85 = v81->f0x12a_8;
            v86 = *(uint64_u *)(v80 + 8);
            *(uint64_u *)&local_6a9[1] = v80;
            if (((uint32_t)v86 & 0x4007) == 0x4000) {
                v87 = 1;
            } else {
                v87 = (v85 < 0) | (((*(uint64_u *)&local_478[288] & v86) != 0) & (uint8_t)v84);
            }
            *(uint32_u *)&local_67c[4] = v84;
            v88 = v81->f0x125_8;
            *(uint8_t *)&local_6bd[13] = v85;
            local_6c5 = v88 >> 7;
            v89 = a1->f0x414_f32;
            v90 = v81->f0x138_8;
            v91 = v81->f0x129_8;
            v92 = (uint8_t)((uint32_t)0x38410 >> (v90 & 0x1f)) & (v90 < 18);
            *(float_u *)local_56c = v89 * v89;
            v93 = v81->f0xf0_f32;
            VCALL(v81, 24)(v81, &local_328, 0x38410, (uint8_t)v85);
            v94 = ((struct s_143261fd0_44 *)(*(ptr_u *)local_698));
            v95 = ((struct s_1406a8870_52 *)(*(ptr_u *)&local_6a9[1]));
            v96 = v_fsub32x4(*(uint128_t *)&g_14840d8d0, local_328);
            v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            *(uint32_u *)local_5dc = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            if (v92 != 1) {
                v99 = (v95->f0x8_32 >> 3) & 7;
            } else {
                v100 = sub_144e51b80(((struct class_14646e7e0 *)(v94)));
                v95 = ((struct s_1406a8870_52 *)(*(ptr_u *)&local_6a9[1]));
                if ((uint8_t)v100 != 0) {
                    v99 = 0;
                } else {
                    v99 = (v95->f0x8_32 >> 3) & 7;
                }
            }
            v101 = local_6be;
            v102 = v99 == 0;
            v103 = v82 == 16;
            if (__builtin_expect(!!(v103 || (v102 & v101) != 0), 0)) {
                v99 = v94->f0xb1a_8;
            }
            *(uint32_u *)local_67c = 0;
            v104 = v94->f0x138_8;
            if (__builtin_expect(!!(v104 == 21), 0)) {
                sub_143266d10(a1, v95);
            } else if (v104 != 0) {
                if (v101 != 0) {
                    v105 = v95->f0x8_64;
                    if (v99 >= 3) {
                        if ((v105 & 0x80000000000000) == 0 && (v94->f0xb18_8 & 2) == 0) goto L_b51;
                    }
                    v106 = (struct s_143261fd0_0 *)a1->f0xe0_64;
                    v107 = (struct s_143261fd0_0 *)((int16_t)v105 > -1 ? (uint64_t)a1 : (v106 == NULL ? (uint64_t)a1 : (uint64_t)v106));
                    sub_1406a8870(a1, v95, 0, v107->f0x110_32 < v107->f0x330_32 ? v99 : (v99 > 2 ? v99 : 2), 0);
                    goto L_b42;
                }
            L_b51:
                if (__builtin_expect(!!(v82 != 25), 0)) {
                    if (v104 != 8) {
                        if (v101 == 0) {
                            v108 = *(ptr_u *)(v94->f0x8_64 + 80);
                            if (v108 != NULL) {
                                v109 = ((struct s_1400b6b80_33 *)(*(ptr_u *)*(uint64_u *)v108));
                                if (v109 != NULL && (v109->f0x31_8 & 1) != 0 && ((v94->f0x12a_8 & 0x40) == 0 || a1->f0x410_8 == 0)) {
                                    v110 = VCALL(v94, 31)(v94, v95);
                                    v95 = ((struct s_1406a8870_52 *)(*(ptr_u *)&local_6a9[1]));
                                    if (v110 != 0) {
                                        v111 = *(ptr_u *)local_698;
                                        v112 = (struct s_143261fd0_48 *)VCALL(v111, 31)(v111, v95);
                                        v95 = ((struct s_1406a8870_52 *)(*(ptr_u *)&local_6a9[1]));
                                        if (v112->f0x0_64 != 0 && v112->f0x8_32 != 0 && v112->f0xc_32 != -1) {
                                            v113 = (*(uint8_t *)&local_6bd[13] & 0x10) >> 4;
                                            if (((uint8_t)*(uint32_u *)&local_67c[4] | v113) == 0) {
                                                v114 = *(ptr_u *)local_698;
                                                v115 = (struct s_143261fd0_49 *)VCALL(v114, 31)(v114, v95);
                                                v95 = ((struct s_1406a8870_52 *)(*(ptr_u *)&local_6a9[1]));
                                                if (v115->f0x25_8 == 1) {
                                                    if (*(uint8_t *)&g_14840d8e1 == 0) {
                                                        v116 = ((struct s_140e384a0_1 *)(*(ptr_u *)local_698));
                                                    } else {
                                                        v116 = ((struct s_140e384a0_1 *)(*(ptr_u *)local_698));
                                                        if (*(uint8_t *)&g_14840d8e2 == 1 && v116->f0xf4_32 != 0 && (v95->f0xa_8 & 1) == 0) goto L_b75;
                                                    }
                                                    v117 = (struct s_143261fd0_51 *)VCALL(v116, 31)(v116, v95);
                                                    v95 = ((struct s_1406a8870_52 *)(*(ptr_u *)&local_6a9[1]));
                                                    if (v117->f0x24_8 != 1) goto L_b81;
                                                }
                                            }
                                        L_b75:
                                            v118 = ((struct s_143261fd0_52 *)(*(ptr_u *)local_698));
                                            if ((int8_t)v118->f0x125_8 <= -1) {
                                                v119 = v118->f0x138_8;
                                                if (v119 > 17 || !(((uint32_t)0x38410 >> ((uint32_t)v119 & 0x1f)) & 1)) goto L_b81;
                                            }
                                            if (a1->f0x313_8 == 1) {
                                                if (__builtin_expect(!!(v87 == 0), 1)) {
                                                    v120 = v93 + a1->f0x318_f32;
                                                    if (!(v120 * v120 >= *(float_u *)local_5dc)) goto L_b81;
                                                }
                                                v121 = (void *)v118->f0x8_64;
                                                if (v99 == 7) {
                                                    v122 = (uint32_t)sub_1452ec9d0(a1->f0xf0_32, ((struct s_1452ec9d0_1 *)(((char *)(v121)) + 32)));
                                                    if (v122 == -1) goto L_b42;
                                                    v99 = v122;
                                                    v95 = ((struct s_1406a8870_52 *)(*(ptr_u *)&local_6a9[1]));
                                                }
                                                v123 = *(uint32_u *)&local_67c[4];
                                                if (!v103) {
                                                    if (v99 > 3) goto L_b42;
                                                    if (*(uint64_u *)(((char *)(v121)) + ((uint64_t)v99 << 3) + 80) == 0) goto L_b42;
                                                }
                                                v124 = v118->f0xf0_f32;
                                                v125 = 1;
                                                if (*(uint32_u *)&local_5a2[2] == 0 || local_6c5 != 1) {
                                                    v126 = 0xffffffff;
                                                } else {
                                                    VCALL(v118, 20)(v118, local_478);
                                                    v127 = (uint128_t)as_u32(1.0f / a1->f0x2fc_f32);
                                                    v128 = v_add32x4(v_ftosi_rtz32x4(v_fround_rup32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(*(uint128_t *)&local_478[48], *(uint128_u *)&g_14840d8d0), *(uint128_u *)&local_478[256]), v_shuffle32x4(v127, v127, 0, 0, 0, 0)))), *(uint128_u *)&local_350[8]);
                                                    v129 = (uint32_t)(v128 >> 32) + (uint32_t)v128 * *(uint32_u *)&local_5a2[2];
                                                    if (v129 >= a1->f0xcc_32) {
                                                        v126 = 0xffffffff;
                                                    } else if (v124 > *(float_u *)(a1->f0xd0_64 + ((uint64_t)v129 << 3))) {
                                                        v126 = v129;
                                                    } else {
                                                        if (*(int8_t *)(*(uint64_u *)&local_6a9[1] + 9) > -1) {
                                                            v76 = *(uint32_u *)&local_738[108];
                                                            v74 = *(uint32_u *)&local_6bd[5];
                                                            v75 = *(uint32_u *)&local_6bd[1];
                                                            v67 = __clobbered_xmm4;
                                                            goto continue_b45;
                                                        }
                                                        v125 = 0;
                                                        v126 = v129;
                                                    }
                                                    v123 = *(uint32_u *)&local_67c[4];
                                                    v95 = ((struct s_1406a8870_52 *)(*(ptr_u *)&local_6a9[1]));
                                                }
                                                v130 = sub_14536d5f0(a1, v95, *(uint32_u *)local_67c, v99, 0, v123, v113, v125 ^ 1);
                                                if (v125 != 1) {
                                                    v76 = *(uint32_u *)&local_738[108];
                                                    v74 = *(uint32_u *)&local_6bd[5];
                                                    v75 = *(uint32_u *)&local_6bd[1];
                                                    v67 = __clobbered_xmm4;
                                                    goto continue_b45;
                                                }
                                                if (v126 == -1) {
                                                    v76 = *(uint32_u *)&local_738[108];
                                                    v74 = *(uint32_u *)&local_6bd[5];
                                                    v75 = *(uint32_u *)&local_6bd[1];
                                                    v67 = __clobbered_xmm4;
                                                    goto continue_b45;
                                                }
                                                if ((uint32_t)v130 == -1) {
                                                    v76 = *(uint32_u *)&local_738[108];
                                                    v74 = *(uint32_u *)&local_6bd[5];
                                                    v75 = *(uint32_u *)&local_6bd[1];
                                                    v67 = __clobbered_xmm4;
                                                    goto continue_b45;
                                                }
                                                v131 = a1->f0xd0_64 + ((uint64_t)v126 << 3);
                                                v132 = (void *)(v131 + 4);
                                                v133 = *(uint32_u *)v132;
                                                if (v133 != -1) {
                                                    v134 = a1->f0x28_64 + (uint64_t)v133 * 96;
                                                    *(uint64_u *)(v134 + 80) = *(uint64_u *)&g_14840db58;
                                                    *(v256_u *)v134 = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v134 + 32) = v256(0, 0, 0, 0);
                                                }
                                                *(float_u *)v131 = v124;
                                                *(uint32_u *)v132 = v130;
                                                v76 = *(uint32_u *)&local_738[108];
                                                v74 = *(uint32_u *)&local_6bd[5];
                                                v75 = *(uint32_u *)&local_6bd[1];
                                                v67 = __clobbered_xmm4;
                                                goto continue_b45;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    L_b81:
                        if (v82 != 2) {
                            v135 = ((struct s_143261fd0_53 *)(*(ptr_u *)local_698));
                            if (v135->f0x138_8 != 23) {
                                if (v82 == 16) {
                                    v76 = *(uint32_u *)&local_738[108];
                                    v74 = *(uint32_u *)&local_6bd[5];
                                    v75 = *(uint32_u *)&local_6bd[1];
                                    v67 = __clobbered_xmm4;
                                    goto continue_b45;
                                }
                                v136 = (struct s_143261fd0_54 *)v135->f0x8_64;
                                v137 = local_6be;
                                v138 = v136->f0x10_64;
                                *(ptr_u *)&local_689[1] = v136;
                                v139 = ((char *)((void *)v136)) + 32;
                                *(ptr_u *)&local_65c[36] = v139;
                                v140 = v137 == 0 ? v99 : (v99 == 3 ? 0 : v99);
                                *(uint64_u *)local_528 = v138;
                                if (v140 != 7) {
                                    v76 = *(uint32_u *)&local_738[108];
                                    *(uint32_u *)local_65c = v140;
                                    if (v140 > 3) {
                                        v74 = *(uint32_u *)&local_6bd[5];
                                        v75 = *(uint32_u *)&local_6bd[1];
                                        v67 = __clobbered_xmm4;
                                        goto continue_b45;
                                    }
                                    v141 = v140;
                                } else {
                                    v141 = sub_1452ec9d0(a1->f0xf0_32, ((struct s_1452ec9d0_1 *)(v139)));
                                    v95 = ((struct s_1406a8870_52 *)(*(ptr_u *)&local_6a9[1]));
                                    v76 = *(uint32_u *)&local_738[108];
                                    *(uint32_u *)local_65c = v141;
                                    if ((uint32_t)v141 == -1) {
                                        v74 = *(uint32_u *)&local_6bd[5];
                                        v75 = *(uint32_u *)&local_6bd[1];
                                        v67 = __clobbered_xmm4;
                                        goto continue_b45;
                                    }
                                }
                                if (*(uint64_u *)(*(uint64_u *)&local_689[1] + ((uint64_t)(uint32_t)v141 << 3) + 80) == 0) {
                                    v74 = *(uint32_u *)&local_6bd[5];
                                    v75 = *(uint32_u *)&local_6bd[1];
                                    v67 = __clobbered_xmm4;
                                    goto continue_b45;
                                }
                                v142 = *(uint128_t *)&local_2d8[160];
                                v143 = local_6c5;
                                *(uint32_u *)&local_5dc[28] = *(uint32_u *)&local_5a2[42];
                                v144 = *(uint32_u *)&local_528[40];
                                *(uint32_u *)&local_67c[28] = v142;
                                if ((v143 & 1) == 0) {
                                    *(float_u *)&local_67c[28] = v18;
                                    *(uint32_u *)&local_5dc[28] = v19;
                                    v144 = v22;
                                }
                                if ((v91 & 0x40) != 0) {
                                    v144 = *(uint32_u *)&local_5a2[38];
                                    *(float_u *)&local_67c[28] = v20;
                                    *(uint32_u *)&local_5dc[28] = v23;
                                }
                                v145 = v95->f0x9_8;
                                *(uint32_u *)&local_5dc[48] = v144;
                                if (v145 < 0) {
                                    v146 = a1->f0xe0_64;
                                    *(uint32_u *)&local_5dc[44] = v144;
                                    if (__builtin_expect(!!(((v146 != 0) & v143) == 1), 1)) {
                                        v147 = 0.017453292f * *(float_u *)(((char *)(sub_144db8000(((void *)(v146))))) + 36);
                                        v148 = as_f32((uint32_t)as_u128(tanf(v147)));
                                        v135 = ((struct s_143261fd0_53 *)(*(ptr_u *)local_698));
                                        *(float_u *)&local_5dc[44] = f32_min_x86(*(float_u *)&local_5dc[48], v148 * v148);
                                    }
                                } else {
                                    *(uint32_u *)&local_5dc[44] = v144;
                                }
                                v149 = v135->f0x14_16;
                                *(float_u *)&local_6a9[13] = v70;
                                if (v149 > -1) {
                                    v150 = v82;
                                    v151 = 0;
                                } else {
                                    v152 = v135->f0x33d_8;
                                    if ((v152 & 4) != 0) {
                                        if ((v152 & 0x10) == 0) {
                                            v74 = *(uint32_u *)&local_6bd[5];
                                            v75 = *(uint32_u *)&local_6bd[1];
                                            v67 = __clobbered_xmm4;
                                            goto continue_b45;
                                        }
                                        if ((v135->f0x2a8_8 & 2) == 0) {
                                            v74 = *(uint32_u *)&local_6bd[5];
                                            v75 = *(uint32_u *)&local_6bd[1];
                                            v67 = __clobbered_xmm4;
                                            goto continue_b45;
                                        }
                                        v150 = v135->f0x298_64;
                                        if (v150 == 0) {
                                            v74 = *(uint32_u *)&local_6bd[5];
                                            v75 = *(uint32_u *)&local_6bd[1];
                                            v67 = __clobbered_xmm4;
                                            goto continue_b45;
                                        }
                                        *(v256_u *)&local_478[192] = v256(0, 0, 0, 0);
                                        v153 = v135->f0x228_32;
                                        if (v153 == 0) {
                                            v154 = 0;
                                            v155 = 0;
                                            v156 = 0;
                                            v157 = v153;
                                        } else {
                                            v158 = *(uint8_t *)&local_6bd[13];
                                            v159 = *(uint128_t *)&g_14840d8d0;
                                            *(uint32_u *)&local_65c[8] = v77;
                                            v160 = (v158 & 0x10) >> 4;
                                            v161 = v135->f0x360_32;
                                            *(uint8_t *)&local_6bd[13] = v160;
                                            *(uint8_t *)&local_5dc[4] = (v161 > -1) | *(uint8_t *)&local_67c[4] | v160;
                                            v150 = v150 + 56;
                                            v162 = 0;
                                            v157 = v153;
                                            do {
                                                v163 = *(uint32_u *)(v150 - 28);
                                                v164 = v_shuffle32x4(*(uint128_t *)(v150 - 24), *(uint128_u *)(v150 - 56), 3, 0, 7, 4);
                                                v165 = v_shuffle32x4(v_shuffle32x4(v164, v164, 2, 0, 6, 7), v_shuffle32x4(v163, v163, 0, 0, 0, 0), 0, 4, 1, 5);
                                                local_328 = v165;
                                                v166 = v_fsub32x4(v159, v165);
                                                v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
                                                v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                                                v169 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7)));
                                                *(float_u *)local_5dc = v169;
                                                if (a1->f0x313_8 == 1) {
                                                    v170 = *(uint32_u *)(v150 - 8);
                                                    v171 = (void *)v135->f0x350_64;
                                                    *(uint128_t *)&local_61c[4] = v159;
                                                    v172 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v170, (uint128_t)*(uint32_u *)v150, 0, 4, 2, 3));
                                                    v173 = f32_max_x86(as_f32((uint32_t)v172), as_f32((uint32_t)v_shuffle32x4(v172, v172, 1, 1, 3, 3))) * v135->f0x25c_f32;
                                                    v174 = (uint8_t)sub_1455bf9f0(v171, (uint32_t)v162);
                                                    v175 = v174 != 255;
                                                    if ((v175 | v87) == 0) {
                                                        v176 = v173 + a1->f0x318_f32;
                                                        v177 = (*(uint8_t *)&local_5dc[4] & (v176 * v176 >= v169)) == 0;
                                                    } else {
                                                        v177 = *(uint8_t *)&local_5dc[4] == 0;
                                                    }
                                                    v159 = *(uint128_t *)&local_61c[4];
                                                    v178 = ((struct s_1406a8870_52 *)(*(ptr_u *)&local_6a9[1]));
                                                    if (!v177) {
                                                        v77 = *(uint32_u *)&local_65c[8];
                                                        v70 = *(float_u *)&local_6a9[13];
                                                        if (v169 * *(float_u *)&local_5dc[48] > v173 * v173) goto continue_b159;
                                                        if (v175) {
                                                            v179 = v174;
                                                        } else {
                                                            v179 = *(uint32_u *)local_65c;
                                                        }
                                                        sub_14536d5f0(a1, v178, *(uint32_u *)local_67c, v179, (uint32_t)v162, (uint8_t)*(uint32_u *)&local_67c[4], *(uint8_t *)&local_6bd[13], 0);
                                                        v157 = v135->f0x228_32;
                                                        v159 = *(uint128_t *)&g_14840d8d0;
                                                        goto continue_b159;
                                                    }
                                                }
                                                if (v162 <= 255) {
                                                    v180 = (uint64_t)local_738 + (v162 >> 5 << 2) + 896;
                                                    *(uint32_u *)v180 = *(uint32_u *)v180 | ((uint32_t)1 << ((uint8_t)v162 & 0x1f));
                                                }
                                                v77 = *(uint32_u *)&local_65c[8];
                                                v70 = *(float_u *)&local_6a9[13];
                                            continue_b159:
                                                v162 = v162 + 1;
                                                v150 = v150 + 64;
                                            } while (v162 < (uint32_t)v157);
                                            v76 = *(uint32_u *)&local_738[108];
                                            if ((*(uint32_u *)&local_478[196] | *(uint32_u *)&local_478[192]) != 0) {
                                                v135 = ((struct s_143261fd0_53 *)(*(ptr_u *)local_698));
                                                v151 = (v157 & 0xffffffffffffff00) | 1;
                                                goto L_b103;
                                            }
                                            v154 = *(uint128_u *)&local_478[200];
                                            v155 = *(uint32_u *)&local_478[216];
                                            v156 = *(uint32_u *)&local_478[220];
                                        }
                                        if (v154 != 0) {
                                            v135 = ((struct s_143261fd0_53 *)(*(ptr_u *)local_698));
                                            v151 = (v157 & 0xffffffffffffff00) | 1;
                                        } else if (v155 != 0) {
                                            v135 = ((struct s_143261fd0_53 *)(*(ptr_u *)local_698));
                                            v151 = (v157 & 0xffffffffffffff00) | 1;
                                        } else {
                                            if (v156 == 0) {
                                                v74 = *(uint32_u *)&local_6bd[5];
                                                v75 = *(uint32_u *)&local_6bd[1];
                                                v67 = __clobbered_xmm4;
                                                goto continue_b45;
                                            }
                                            v135 = ((struct s_143261fd0_53 *)(*(ptr_u *)local_698));
                                            v151 = (v157 & 0xffffffffffffff00) | 1;
                                        }
                                    } else {
                                        v150 = v82;
                                        v151 = 0;
                                    }
                                }
                            L_b103:
                                VCALL(v135, 20)(v135, local_478);
                                v181 = *(uint32_u *)&local_478[56];
                                v182 = *(ptr_u *)local_698;
                                v183 = *(ptr_u *)v182;
                                *(uint128_t *)&local_56c[20] = *(uint128_t *)&local_478[48];
                                *(uint32_u *)&local_4a0[24] = v181;
                                VTCALL(v183, 22)(v182, local_1c8);
                                v184 = *(uint128_t *)&local_1c8[48];
                                v185 = *(uint128_t *)&g_14840d8c0;
                                v186 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                *(uint128_t *)&local_228[48] = v_sub16x8(v184, v185);
                                v187 = v_shuffle32x4(v_fsub32x4(v184, v185), *(uint128_u *)&local_228[48], 0, 1, 2, 7);
                                v188 = *(ptr_u *)local_698;
                                v189 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v187, v187, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v190 = v_fmuladd32x4(v_shuffle64x2(v189, v189, 1, 3), 0x4200000042000000, v187);
                                v191 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v186), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v186, v186);
                                v192 = v_fround_rtz32x4(v_fmul32x4(v190, v191));
                                v193 = v_truncsats32to16x4(v_ftosi_rtz32x4(v192));
                                v194 = v_shuffle32x4(v_shuffle32x4(v190, v_fmuladd32x4(v_fneg32x4(v192), u128(0x4200000042000000, 0x4200000042000000), v190), 4, 5, 2, 3), ((uint128_t)v193 << 64) | v193, 0, 1, 2, 4);
                                *(uint128_t *)&local_1c8[48] = v194;
                                v195 = *(uint128_t *)&local_1c8[16];
                                v67 = *(uint128_t *)&local_1c8[32];
                                v196 = *(uint8_t *)(((char *)(v188)) + 312);
                                v197 = v_fadd32x4(v_shuffle32x4(v195, v_shuffle32x4(v67, v195, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v198 = v_fmul32x4(v197, *(uint128_u *)local_1c8);
                                if (v196 > 17 || !(((uint32_t)0x38410 >> ((uint32_t)v196 & 0x1f)) & 1)) {
                                    v199 = *(uint8_t *)local_6bd;
                                    v75 = *(uint32_u *)&local_6bd[1];
                                    v200 = ((struct s_140045f20_0 *)(*(ptr_u *)&local_6a9[1]));
                                    *(uint64_u *)&local_5dc[4] = 0x3f800000;
                                    *(uint64_u *)&local_5dc[12] = 0;
                                    *(uint64_u *)&local_67c[4] = 0x3f80000000000000;
                                    *(uint64_u *)&local_67c[12] = 0;
                                    if (v199 != 0) {
                                        v201 = u128(0x3f800000, 0x0);
                                        v202 = 0;
                                    } else {
                                        *(uint128_t *)&local_5dc[4] = v198;
                                        v203 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v194, v194, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        *(uint128_t *)&local_67c[4] = v_fmul32x4(v197, v195);
                                        v201 = v_fmul32x4(v197, v67);
                                        v202 = v_fmuladd32x4(v_shuffle64x2(v203, v203, 1, 3), 0x4200000042000000, v194);
                                    }
                                } else {
                                    v204 = (*(uint8_t *)(((char *)(v188)) + 416) & 1) == 0 ? (uint64_t)v188 + 64 : (uint64_t)v188 + 336;
                                    v205 = *(uint128_t *)(v204 + 48);
                                    v206 = *(uint128_t *)(v204 + 16);
                                    v207 = *(uint128_t *)(v204 + 32);
                                    v67 = v_fadd32x4(v_shuffle32x4(v206, v_shuffle32x4(v207, v206, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    *(uint128_t *)&local_5dc[4] = v_fmul32x4(v67, *(uint128_u *)v204);
                                    *(uint128_t *)&local_228[32] = v_sub16x8(v205, v185);
                                    v208 = v_shuffle32x4(v_fsub32x4(v205, v185), *(uint128_u *)&local_228[32], 0, 1, 2, 7);
                                    v75 = *(uint32_u *)&local_6bd[1];
                                    v200 = ((struct s_140045f20_0 *)(*(ptr_u *)&local_6a9[1]));
                                    v209 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v208, v208, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v210 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v209, v209, 1, 3), v208);
                                    v211 = v_fround_rtz32x4(v_fmul32x4(v210, v191));
                                    v212 = v_truncsats32to16x4(v_ftosi_rtz32x4(v211));
                                    v213 = v_shuffle32x4(v_shuffle32x4(v210, v_fmuladd32x4(v211, u128(0xc2000000c2000000, 0xc2000000c2000000), v210), 4, 5, 2, 3), ((uint128_t)v212 << 64) | v212, 0, 1, 2, 4);
                                    v214 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v213, v213, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    *(uint128_t *)&local_67c[4] = v_fmul32x4(v67, v206);
                                    v201 = v_fmul32x4(v67, v207);
                                    v202 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v214, v214, 1, 3), v213);
                                }
                                v215 = f32_sqrt(*(float_u *)local_5dc);
                                *(uint128_t *)&local_2d8[128] = v201;
                                v216 = a1->f0x2f8_32;
                                v217 = v200->f0x8_64;
                                v218 = (void *)v200->f0x0_64;
                                v219 = a1->f0x2f4_8;
                                *(uint128_t *)&local_2d8[144] = v202;
                                *(float_u *)&local_6bd[13] = v215;
                                v220 = sub_1455bb620(v218, v217, v93, v215, v219, v216);
                                v70 = *(float_u *)&local_6a9[13];
                                v74 = *(uint32_u *)&local_6bd[5];
                                if ((uint8_t)v220 == 0) {
                                    if ((int16_t)v217 < 0) {
                                        v221 = a1->f0xe0_64;
                                        if (v221 != 0) {
                                            v222 = (struct s_143261fd0_57 *)sub_144db8000(((void *)(v221)));
                                            v223 = ((struct s_140045f20_0 *)(*(ptr_u *)&local_6a9[1]));
                                            v224 = (uint32_t)sub_1455bb620(((void *)(v223->f0x0_64)), v223->f0x8_64, v93, *(uint32_u *)&local_6bd[13], v222->f0x44_8, v222->f0x48_32);
                                            v67 = __clobbered_xmm4;
                                            goto L_b111;
                                        }
                                        v76 = *(uint32_u *)&local_738[108];
                                    } else {
                                        v76 = *(uint32_u *)&local_738[108];
                                    }
                                    v224 = 0;
                                    goto L_b116;
                                }
                                v224 = (v150 & 0xffffffffffffff00) | 1;
                            L_b111:
                                v76 = *(uint32_u *)&local_738[108];
                                if ((uint8_t)v224 != 0 && ((v92 | *(uint8_t *)local_6bd) & 1) == 0) {
                                    if ((uint8_t)sub_143269cd0(a1, ((void *)(*(uint64_u *)&local_6a9[1])), *(uint32_u *)local_67c, *(uint32_u *)local_65c, 0xffff, 0xffffffff, 0, 0) != 0) {
                                        v67 = __clobbered_xmm4;
                                        goto continue_b45;
                                    }
                                    v67 = __clobbered_xmm4;
                                }
                            L_b116:
                                if (__builtin_expect(!!(*(uint8_t *)local_6bd != 1), 0)) {
                                    *(uint32_u *)&local_65c[32] = 0;
                                    v225 = 0;
                                    *(uint32_u *)&local_6bd[13] = 0;
                                } else {
                                    v226 = ((struct s_143261fd0_59 *)(*(ptr_u *)local_698));
                                    if ((v226->f0x2a8_8 & 2) == 0) goto continue_b45;
                                    v227 = v226->f0x33d_8 & 0x10;
                                    if (v227 == 0) {
                                        v228 = (struct s_143261fd0_69 *)v226->f0x220_64;
                                        if (v228->f0x98_16 == 0) goto continue_b45;
                                        v229 = ((char *)((void *)v228)) + 144;
                                    } else {
                                        v229 = ((char *)((void *)v226)) + 664;
                                    }
                                    if (*(uint64_u *)v229 == 0) goto continue_b45;
                                    *(uint32_u *)&local_65c[32] = 0;
                                    v230 = *(float_u *)&local_67c[28];
                                    if (!(v230 > 0.0f)) {
                                        v231 = v230;
                                    } else {
                                        *(uint32_u *)&local_65c[32] = v226->f0x25c_32;
                                        v231 = *(float_u *)&local_67c[28];
                                    }
                                    v232 = v226->f0x2d0_8;
                                    v233 = ((uint64_t)v229 & 0xffffffffffffff00) | v232;
                                    v234 = v232 & 8;
                                    v235 = v234 != 0;
                                    if (v235 || local_6c5 == 1) {
                                        v225 = v226->f0x320_64;
                                    } else {
                                        v225 = 0;
                                    }
                                    *(uint32_u *)&local_6bd[13] = 0;
                                    if (v231 > 0.0f) {
                                        if (v227 == 0) {
                                            v236 = (struct s_143261fd0_69 *)v226->f0x220_64;
                                            if (v236 == NULL) {
                                                *(uint32_u *)&local_6bd[13] = 0;
                                            } else {
                                                v237 = *(uint128_t *)(((char *)((void *)v236)) + 160);
                                                v238 = *(uint128_t *)(((char *)((void *)v236)) + 176);
                                                v239 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v237, v238), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v238, v237), *(uint128_u *)&g_14840d8d0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                                v240 = v_shuffle32x4(v_fmul32x4(v239, v239), 0, 0, 1, 2, 7);
                                                v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
                                                v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
                                                v243 = as_f32(rsqrtss((uint32_t)v242));
                                                v244 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v242)), 0, 32) & insert128(v242, as_u32(f32_fma(f32_fma(v243 * v243 * as_f32((uint32_t)v242), -0.5f, 0.5f), v243, v243) * as_f32((uint32_t)v242)), 0, 32)));
                                                if (v244 > v78) goto continue_b45;
                                                v245 = f32_max_x86(v226->f0x32c_f32, v226->f0x330_f32) * *(float_u *)&local_65c[32];
                                                if (v244 * *(float_u *)&local_5dc[28] > v245) goto continue_b45;
                                                if (a1->f0x40a_8 == 0) {
                                                    *(uint32_u *)&local_6bd[13] = 0;
                                                    v75 = *(uint32_u *)&local_6bd[1];
                                                    v76 = *(uint32_u *)&local_738[108];
                                                    v74 = *(uint32_u *)&local_6bd[5];
                                                } else {
                                                    if (__builtin_expect(!!(!(*(float_u *)&local_528[64] >= 30.0f)), 0)) {
                                                        v233 = ((uint64_t)v229 & 0xffffffffffffff00) | v234;
                                                        if (!v235) {
                                                            if (!(v244 * *(float_u *)&local_528[60] > v245)) {
                                                                *(uint32_u *)&local_6bd[13] = 0;
                                                                v75 = *(uint32_u *)&local_6bd[1];
                                                                v76 = *(uint32_u *)&local_738[108];
                                                                v74 = *(uint32_u *)&local_6bd[5];
                                                                goto L_b122;
                                                            }
                                                        }
                                                    }
                                                    *(uint32_u *)&local_6bd[13] = (v233 & 0xffffffffffffff00) | ((v225 != 0) & ((v226->f0x33c_8 & 0x40) >> 6));
                                                    v75 = *(uint32_u *)&local_6bd[1];
                                                    v76 = *(uint32_u *)&local_738[108];
                                                    v74 = *(uint32_u *)&local_6bd[5];
                                                }
                                            }
                                        }
                                    }
                                }
                            L_b122:
                                v246 = *(uint8_t *)local_6a9;
                                *(uint64_u *)&local_61c[4] = v225;
                                if (v246 != 1) {
                                    v247 = 0;
                                } else {
                                    v248 = ((struct s_143261fd0_60 *)(*(ptr_u *)local_698));
                                    v249 = v248->f0x164_32;
                                    if (v249 == 0 || v248->f0x150_64 == 0) goto continue_b45;
                                    if (__builtin_expect(!!((v248->f0x168_8 & 2) == 0), 0)) {
                                        v247 = 0;
                                    } else if (v248->f0x160_32 >= v249) {
                                        v247 = 0;
                                    } else {
                                        VCALL(v248, 11)(v248, &local_4dc, v225);
                                        v250 = (struct s_143261fd0_61 *)sub_144e929d0(local_4dc);
                                        v251 = (struct s_143261fd0_62 *)sub_144e4c850(v250->f0x58_32, v250->f0x84_8);
                                        if (v251 == NULL) {
                                            v247 = 0;
                                        } else {
                                            v252 = v251->f0xd8_16;
                                            v253 = (void *)v251->f0x18_64;
                                            if (__builtin_expect(!!(((v253 == NULL) | (v252 == 0xffff)) == 0), 0)) {
                                                v254 = ((char *)(v253)) + (uint64_t)v252 * 272;
                                                v255 = *(uint32_u *)local_65c;
                                                if (v255 > 3) {
                                                    v256 = 0;
                                                } else {
                                                    v257 = *(uint64_u *)(((char *)(v254)) + ((uint64_t)v255 << 3) + 80);
                                                    v256 = v257 == 0 ? v257 : (uint64_t)v255;
                                                }
                                                v247 = *(uint64_u *)(((char *)(v254)) + (v256 << 3) + 80);
                                            } else {
                                                v247 = 0;
                                            }
                                            v75 = *(uint32_u *)&local_6bd[1];
                                        }
                                    }
                                }
                                v258 = a1->f0xe9_8;
                                v259 = ((struct s_143261fd0_63 *)(*(ptr_u *)local_698));
                                *(uint64_u *)&local_61c[28] = v247;
                                *(uint32_u *)&local_528[36] = v224;
                                *(uint32_u *)&local_6a9[9] = v151;
                                if (v258 == 1) {
                                    sub_145310dd0(((struct s_145310dd0_0 *)(v259)));
                                    v259 = ((struct s_143261fd0_63 *)(*(ptr_u *)local_698));
                                }
                                v260 = (struct s_143261fd0_64 *)v259->f0x110_64;
                                v261 = *(ptr_u *)&local_65c[36];
                                local_6c4 = 0;
                                *(ptr_u *)local_4a0 = v260;
                                if (v260 != NULL) {
                                    v262 = sub_1455ceb20(((void *)(v260->f0x18_64)), 0);
                                    v263 = *(uint32_u *)local_65c;
                                    if ((uint32_t)v262 < v263) {
                                        v264 = v262;
                                        do {
                                            sub_14326ad10(v261, v264, &local_6c4);
                                            v265 = v264 + 1;
                                            v264 = v265;
                                        } while (v263 != v264);
                                    }
                                }
                                v266 = ((uint64_t)(sub_145094fa0(((struct class_14646e7e0 *)(v259)))));
                                v267 = ((struct s_143261fd0_65 *)(*(ptr_u *)local_698));
                                local_530 = v266;
                                local_5a8 = 0xffffffff;
                                v268 = *(uint32_u *)&local_6a9[9];
                                v269 = v267->f0x138_8;
                                if (v269 <= 19) {
                                    if (((uint32_t)0x38410 >> ((uint32_t)v269 & 0x1f)) & 1) {
                                        v270 = (struct s_143261fd0_66 *)v267->f0x320_64;
                                        if (v270 != NULL) {
                                            v271 = (void *)v270->f0x20_64;
                                            if ((uint8_t)sub_145160d10(v270->f0x1c_32, v271, 0) != 0) {
                                                *(uint8_t *)local_67c = *(uint8_t *)local_67c | 2;
                                                ((void (*)(FD_ANYARGS))sub_144e89f90)(v271, 0, 0);
                                                v272 = sub_145160df0(v270->f0x1c_32, ((void *)(v270->f0x20_64)), 0);
                                                local_5a8 = (uint32_t)v272 & 0xffffff;
                                            }
                                        }
                                    } else {
                                        if (!(v269 == 18)) {
                                            if (v269 != 19) goto L_b194;
                                            v273 = (struct s_143261fd0_68 *)v267->f0x920_64;
                                            local_530 = v267->f0x380_64;
                                            if (a1->f0xe9_8 != 1) goto L_b190;
                                            v274 = (void *)v267->f0x660_64;
                                            v275 = v267->f0x908_32;
                                        } else {
                                            v273 = (struct s_143261fd0_68 *)v267->f0x780_64;
                                            local_530 = v267->f0x1e0_64;
                                            if (a1->f0xe9_8 != 1) goto L_b190;
                                            v274 = (void *)v267->f0x4c0_64;
                                            v275 = v267->f0x768_32;
                                        }
                                        if ((uint8_t)sub_1406a8720(((struct s_1406a8720_0 *)(v267)), v274, v275) == 0) {
                                            v76 = *(uint32_u *)&local_738[108];
                                            v74 = *(uint32_u *)&local_6bd[5];
                                            v67 = __clobbered_xmm4;
                                            goto continue_b45;
                                        }
                                    L_b190:
                                        if (v273 != NULL) {
                                            v276 = (void *)v273->f0x20_64;
                                            if ((uint8_t)sub_145160d10(v273->f0x1c_32, v276, 0) != 0) {
                                                *(uint8_t *)local_67c = *(uint8_t *)local_67c | 2;
                                                ((void (*)(FD_ANYARGS))sub_144e2f880)(v276, 0, 0);
                                                v277 = sub_145160df0(v273->f0x1c_32, ((void *)(v273->f0x20_64)), 0);
                                                local_5a8 = (uint32_t)v277 & 0xffffff;
                                            }
                                        }
                                    }
                                }
                            L_b194:
                                v278 = *(ptr_u *)local_698;
                                *(uint64_u *)&local_4d8[48] = *(uint64_u *)(*(uint64_u *)&local_689[1] + ((int64_t)*(int32_u *)local_65c << 3) + 80);
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v278, 28))(v278)   == 0) {
                                    v279 = 256;
                                } else {
                                    v280 = *(ptr_u *)local_698;
                                    if (VCALL(v280, 31)(v280)   != 0) {
                                        v279 = 248;
                                    } else {
                                        v279 = 256;
                                    }
                                }
                                v281 = *(ptr_u *)local_698;
                                v282 = ((fn_t)*(uint64_u *)(*(uint64_u *)v281 + v279))(v281, v279);
                                v283 = *(ptr_u *)local_698;
                                v74 = *(uint32_u *)&local_6bd[5];
                                v76 = *(uint32_u *)&local_738[108];
                                *(uint64_u *)&local_67c[20] = v282;
                                if (*(int8_t *)(((char *)(v283)) + 295) > -1) {
                                    *(uint32_u *)&local_61c[56] = 0;
                                } else if ((uint8_t)sub_144ec8070(((struct s_140073030_34 *)(*(uint64_u *)local_528)), a1->f0x311_8) == 0) {
                                    *(uint32_u *)&local_61c[56] = 0;
                                } else {
                                    v284 = *(uint32_u *)(*(uint64_u *)&local_6a9[1] + 8) >> 17;
                                    *(uint32_u *)&local_61c[56] = ((uint64_t)v284 & 0xffffffffffffff00) | (uint8_t)((v284 & a1->f0x11a_8) != 0);
                                }
                                v285 = *(uint8_t *)(((char *)(v283)) + 294) & 8;
                                *(uint32_u *)&local_61c[60] = 0;
                                if (v285 != 0) {
                                    *(uint32_u *)&local_61c[60] = (uint32_t)sub_144ecaff0(((struct s_140073030_34 *)(*(uint64_u *)local_528)), a1->f0x40f_8);
                                }
                                v286 = ((struct s_140032130_34 *)(*(ptr_u *)&local_4d8[48]));
                                v287 = *(uint128_t *)&local_5dc[4];
                                v67 = *(uint128_t *)&local_67c[4];
                                *(uint16_u *)local_5a2 = 0;
                                v288 = ((struct s_140032130_34 *)(*(ptr_u *)&local_61c[28]));
                                v289 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_67c[20]));
                                v290 = v286->f0x8_16;
                                if (v288 == NULL) {
                                    v291 = 0;
                                } else {
                                    v291 = v288->f0x8_16;
                                }
                                v292 = v291 + v290;
                                if (v292 == 0) goto continue_b45;
                                v293 = *(float_u *)&local_4a0[24];
                                v294 = *(ptr_u *)&local_61c[28];
                                v295 = ((uint64_t)v268 & 0xffffffffffffff00) | ((uint8_t)v268 ^ 1);
                                *(float_u *)&local_528[12] = v78;
                                *(uint32_u *)&local_65c[8] = v77;
                                *(uint64_u *)&local_478[272] = v292;
                                *(uint32_u *)&local_6a9[9] = v295;
                                *(uint64_u *)&local_61c[36] = v290;
                                v296 = f32_to_i32_trunc(v293 * 1000.0f);
                                *(uint32_u *)&local_5dc[40] = v296;
                                v297 = ((v296 >> 16) ^ v296) * 0x85ebca6b;
                                v298 = ((v297 >> 13) ^ v297) * 0xc2b2ae35;
                                v299 = (v298 >> 16) ^ v298;
                                *(uint32_u *)&local_528[16] = v299 >> 7;
                                v300 = (uint8_t)v299 & 0x7f;
                                v301 = v_shuffle8x16(v300, v300, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                *(uint128_t *)&local_2d8[80] = v301;
                                __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v301, (uint128_t)*(uint32_u *)&local_56c[28], 4, -1, -1, -1),   &v302);
                                *(uint128_t *)&local_2d8[64] = v302;
                                v303 = 0;
                                v304 = v290;
                                do {
                                    *(uint8_t *)local_689 = v303 >= v304;
                                    if (v303 < v304) {
                                        v305 = (v303 << 3) + *(uint64_u *)*(uint64_u *)&local_4d8[48];
                                    } else {
                                        v305 = ((uint64_t)((uint32_t)v303 - (uint32_t)v304) << 3) + *(uint64_u *)v294;
                                    }
                                    v306 = ((struct s_143261fd0_74 *)(*(ptr_u *)v305));
                                    *(ptr_u *)local_350 = v306;
                                    v307 = v306->f0x34_8;
                                    if (((a1->f0xf0_32 >> 8) & v307) == 0) {
                                        if ((((uint32_t)*(uint8_t *)&g_14840dc58 << 5) & v307) != 0) {
                                            local_6c4 = local_6c4 + 1;
                                        }
                                        v70 = *(float_u *)&local_6a9[13];
                                    } else {
                                        v308 = *(uint8_t *)&g_14840dc58;
                                        v309 = *(uint128_t *)&local_2d8[128];
                                        v310 = *(uint128_t *)&local_2d8[144];
                                        *(uint64_u *)&local_689[1] = v303;
                                        *(uint8_t *)&local_67c[28] = *(uint64_u *)local_4a0 != 0;
                                        v311 = local_6be;
                                        v312 = ((v308 << 5) & v307) != 0;
                                        if (((v289 == NULL) | v311) != 0) {
                                            v313 = v287;
                                            v314 = v67;
                                        } else {
                                            v315 = v306->f0x33_8;
                                            if (__builtin_expect(!!(v289->f0x8_32 <= v315), 0)) {
                                                v313 = v287;
                                                v314 = v67;
                                            } else {
                                                v316 = v289->f0x0_64 + ((uint32_t)((uint64_t)v315 * 3) << 4);
                                                v317 = *(uint32_u *)v316;
                                                v318 = *(uint32_u *)(v316 + 16);
                                                v319 = *(uint32_u *)(v316 + 32);
                                                v320 = *(uint32_u *)(v316 + 36);
                                                v321 = *(uint32_u *)(v316 + 4);
                                                v322 = *(uint32_u *)(v316 + 20);
                                                v323 = *(uint32_u *)(v316 + 8);
                                                v324 = *(uint32_u *)(v316 + 40);
                                                v325 = *(uint32_u *)(v316 + 24);
                                                v326 = *(uint32_u *)(v316 + 12);
                                                v327 = *(uint32_u *)(v316 + 28);
                                                v328 = v_fmuladd32x4(v_shuffle32x4(v327, v327, 0, 0, 0, 0), *(uint128_u *)&local_67c[4], v_fmuladd32x4(v_shuffle32x4(v326, v326, 0, 0, 0, 0), *(uint128_u *)&local_5dc[4], v310));
                                                v313 = *(uint128_t *)&local_5dc[4];
                                                v329 = v_fmuladd32x4(v309, v_shuffle32x4(v324, v324, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v325, v325, 0, 0, 0, 0), *(uint128_u *)&local_67c[4], v_fmul32x4(v287, v_shuffle32x4(v323, v323, 0, 0, 0, 0))));
                                                v330 = *(uint32_u *)(v316 + 44);
                                                *(uint128_t *)&local_65c[36] = v_shuffle32x4(v330, v330, 0, 0, 0, 0);
                                                v310 = v_fmuladd32x4(v309, *(uint128_u *)&local_65c[36], v328);
                                                v314 = *(uint128_t *)&local_67c[4];
                                                v331 = v_fmuladd32x4(v309, v_shuffle32x4(v319, v319, 0, 0, 0, 0), v_fmuladd32x4(v67, v_shuffle32x4(v318, v318, 0, 0, 0, 0), v_fmul32x4(v287, v_shuffle32x4(v317, v317, 0, 0, 0, 0))));
                                                v67 = v_fmuladd32x4(v309, v_shuffle32x4(v320, v320, 0, 0, 0, 0), v_fmuladd32x4(v67, v_shuffle32x4(v322, v322, 0, 0, 0, 0), v_fmul32x4(v287, v_shuffle32x4(v321, v321, 0, 0, 0, 0))));
                                                v309 = v329;
                                                v287 = v331;
                                            }
                                        }
                                        *(uint8_t *)&local_67c[28] = *(uint8_t *)&local_67c[28] & v312;
                                        v332 = *(uint8_t *)&local_6bd[13] & 1;
                                        *(uint128_t *)local_128 = v287;
                                        *(uint128_t *)&local_128[16] = v67;
                                        *(uint128_t *)&local_128[32] = v309;
                                        *(uint128_t *)&local_128[48] = v310;
                                        *(uint8_t *)&local_61c[2] = 0;
                                        *(uint16_u *)local_61c = 0;
                                        if (v332 == 0) {
                                            v333 = v306->f0x36_16;
                                            v70 = *(float_u *)&local_6a9[13];
                                            *(ptr_u *)local_478 = local_698;
                                            *(ptr_u *)&local_478[8] = &local_6c5;
                                            v334 = *(uint64_u *)&local_6a9[1];
                                            *(ptr_u *)&local_478[16] = &local_6be;
                                            v335 = v333 - 1;
                                            *(uint64_u *)&local_478[24] = v334;
                                            *(ptr_u *)&local_478[32] = a1;
                                            *(ptr_u *)&local_478[40] = local_350;
                                            *(uint32_u *)local_318 = v335;
                                            *(ptr_u *)&local_478[48] = local_65c;
                                            *(ptr_u *)&local_478[56] = local_5a2;
                                            *(ptr_u *)&local_478[64] = local_528;
                                            *(ptr_u *)&local_478[72] = &local_530;
                                            *(ptr_u *)&local_478[80] = local_67c;
                                            *(ptr_u *)&local_478[88] = local_689;
                                            *(ptr_u *)&local_478[96] = local_318;
                                            *(ptr_u *)&local_478[104] = &local_5a8;
                                            *(ptr_u *)&local_478[112] = local_4a0;
                                            *(ptr_u *)&local_478[120] = &local_6c4;
                                            *(ptr_u *)&local_478[128] = &local_148;
                                            *(ptr_u *)&local_478[136] = local_61c;
                                            *(ptr_u *)&local_478[144] = local_6bd;
                                            *(ptr_u *)&local_478[152] = local_6a9;
                                            *(ptr_u *)&local_478[160] = local_56c;
                                            v336 = *(uint64_u *)&local_478[280];
                                            *(ptr_u *)&local_478[168] = local_5dc;
                                            *(uint64_u *)&local_478[176] = v336;
                                            *(ptr_u *)&local_478[184] = local_128;
                                            if (a1->f0xf4_32 == 0 || a1->f0xf8_32 == 0) {
                                                v337 = v311;
                                            } else {
                                                if (__builtin_expect(!!(local_6c5 != 0), 0)) {
                                                    v338 = 4;
                                                } else {
                                                    v338 = (uint8_t)(*(uint64_u *)(*(uint64_u *)&local_6a9[1] + 8) >> 58) & 8;
                                                }
                                                v337 = sub_14326ad60(((struct s_14326ad60_0 *)(local_478)), 0, (uint8_t)(v311 != 0 ? (uint32_t)128 : 96), 0, v338, *(uint8_t *)&local_67c[28]);
                                                v313 = *(uint128_t *)&local_5dc[4];
                                                v314 = *(uint128_t *)&local_67c[4];
                                            }
                                            if (a1->f0xfc_32 == 0) {
                                                if (*(uint8_t *)&local_61c[60] == 0) goto L_b227;
                                            } else {
                                                v339 = a1->f0x310_8 | *(uint8_t *)&local_61c[60];
                                                if (v339 == 0) {
                                                    v337 = (v337 & 0xffffffffffffff00) | v339;
                                                    goto L_b227;
                                                }
                                            }
                                            v337 = sub_14326ad60(((struct s_14326ad60_0 *)(local_478)), 1, (uint8_t)(local_6be != 0 ? (uint32_t)128 : 4), 0, (uint8_t)*(uint32_u *)&local_61c[60], 0);
                                            v313 = *(uint128_t *)&local_5dc[4];
                                            v314 = *(uint128_t *)&local_67c[4];
                                        L_b227:
                                            v340 = (a1->f0x100_32 != 0) | *(uint8_t *)&local_61c[56];
                                            if ((v340 & 1) == 0) {
                                            } else {
                                                if (*(uint8_t *)&local_61c[56] == 0) {
                                                    v341 = 0;
                                                    v342 = 0;
                                                } else {
                                                    v343 = *(uint32_u *)&local_5dc[40];
                                                    v344 = *(uint32_u *)&g_148406468;
                                                    *(uint32_u *)&local_65c[36] = *(uint16_u *)&g_14840647a;
                                                    *(uint32_u *)local_4d8 = v343;
                                                    if (v344 != 0) {
                                                        v345 = *(ptr_u *)&g_148406470;
                                                        v346 = v344 - 1;
                                                        v347 = *(uint32_u *)&local_528[16];
                                                        for (;;) {
                                                            v348 = v347 & v346;
                                                            v349 = ((char *)(v345)) + (uint64_t)v348 * 144;
                                                            v350 = *(uint128_t *)v349;
                                                            v351 = movemask8x16(v_eq8x16(v350, *(uint128_u *)&local_2d8[80]));
                                                            if (v351 != 0) {
                                                                v352 = (uint16_t)v351;
                                                                do {
                                                                    v353 = ctz32(v352);
                                                                    if (*(uint32_u *)(((char *)(v349)) + ((uint64_t)v353 << 3) + 16) != *(uint32_u *)&local_5dc[40]) goto continue_143263f39;
                                                                    v295 = v295;
                                                                    v354 = (v348 << 4) | v353;
                                                                    if (v354 == -1) goto break_b241;
                                                                    v355 = (uint64_t)(v354 >> 4) * 144;
                                                                    v342 = *(uint32_u *)(((char *)(v345)) + v355 + ((uint64_t)(v353 & 0xf) << 3) + 20);
                                                                    v341 = 4;
                                                                    goto L_b247;
                                                                continue_143263f39:
                                                                    v356 = (v352 - 1) & v352;
                                                                    v352 = v356;
                                                                } while (v352 != 0);
                                                            }
                                                            v295 = v295;
                                                            if (movemask8x16(v_select8x16(v350, v_neg8x16(v350), v350) & v_ne8x16(v350, 0)) != 0) break;
                                                            v347 = v348 + 1;
                                                        }
                                                    }
                                                break_b241:
                                                    v357 = *(uint32_u *)&local_65c[36];
                                                    if ((uint16_t)v357 >= 29) {
                                                        v303 = *(uint64_u *)&local_689[1];
                                                        v304 = *(uint64_u *)&local_61c[36];
                                                        v287 = v313;
                                                        v67 = v314;
                                                        goto continue_b407;
                                                    }
                                                    sub_144e94180(((struct s_1400598b0_0 *)(&g_148406468)), ((struct s_1400155c0_1 *)(local_2d8)), local_4d8);
                                                    v358 = *(uint32_u *)&local_2d8[12];
                                                    v359 = *(ptr_u *)local_2d8;
                                                    v360 = v358 & 0xf;
                                                    v361 = v358 >> 4;
                                                    if (*(uint8_t *)&local_2d8[16] == 1) {
                                                        *(uint32_u *)(((char *)(v359)) + v361 * 144 + (v360 << 3) + 16) = *(uint32_u *)&local_5dc[40];
                                                    }
                                                    v362 = *(uint128_t *)&local_2d8[64];
                                                    *(uint32_u *)(((char *)(v359)) + v361 * 144 + (v360 << 3) + 20) = v357;
                                                    v294 = *(ptr_u *)&local_61c[28];
                                                    v363 = *(uint16_u *)&g_14840647a;
                                                    v364 = *(ptr_u *)&g_148406460;
                                                    *(uint16_u *)&g_14840647a = v363 + 1;
                                                    *(uint32_u *)(((char *)(v364)) + ((uint64_t)v363 << 2)) = v362;
                                                    v342 = v357;
                                                    v341 = 4;
                                                }
                                            L_b247:
                                                v365 = sub_14326ad60(((struct s_14326ad60_0 *)(local_478)), 2, (uint8_t)(local_6be != 0 ? (uint32_t)128 : 64), v342, v341, 0);
                                                v313 = *(uint128_t *)&local_5dc[4];
                                                v314 = *(uint128_t *)&local_67c[4];
                                            }
                                            v366 = *(uint8_t *)local_61c;
                                        } else {
                                            v366 = 0;
                                            v70 = *(float_u *)&local_6a9[13];
                                        }
                                        v367 = ((struct s_140047cd0_0 *)(*(ptr_u *)&local_61c[4]));
                                        v304 = *(uint64_u *)&local_61c[36];
                                        v303 = *(uint64_u *)&local_689[1];
                                        if (((v366 | *(uint8_t *)&local_6bd[13]) & 1) != 0 && (*(uint8_t *)local_6bd != 0 || *(uint8_t *)local_6a9 == 1)) {
                                            if ((*(uint8_t *)&local_6bd[13] & 1) != 0) {
                                                v368 = a1->f0x40a_8;
                                                if ((v368 & 0xfd) != 0) {
                                                    v369 = *(uint64_u *)*(uint64_u *)&local_6a9[1];
                                                    if ((v368 & 4) != 0) {
                                                        v370 = ((uint64_t)(sub_14326b1e0(v369, ((uint64_t)(v367)))));
                                                    } else {
                                                        v370 = ((uint64_t)(sub_14552d4c0(v369, v367)));
                                                    }
                                                    v313 = *(uint128_t *)&local_5dc[4];
                                                    v314 = *(uint128_t *)&local_67c[4];
                                                    goto L_b268;
                                                }
                                            }
                                            v371 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 4;
                                            v372 = *(uint32_u *)(g_14840d850 + v371);
                                            if (v372 == 0) {
                                                v373 = 0xffffffff;
                                                v374 = *(ptr_u *)(g_14840d858 + v371);
                                            } else {
                                                v375 = local_148;
                                                v374 = *(ptr_u *)(g_14840d858 + v371);
                                                v376 = v372 - 1;
                                                v377 = ((v375 >> 33) ^ v375) * 0xff51afd7ed558ccd;
                                                v378 = ((v377 >> 33) ^ v377) * 0xc4ceb9fe1a85ec53;
                                                v379 = (v378 >> 33) ^ v378;
                                                v380 = (uint8_t)v379 & 0x7f;
                                                v381 = v379 >> 7;
                                                for (;;) {
                                                    v382 = v381 & v376;
                                                    v383 = ((char *)(v374)) + (uint64_t)v382 * 1936;
                                                    v384 = *(uint128_t *)v383;
                                                    v385 = movemask8x16(v_eq8x16(v384, v_shuffle8x16(v380, v380, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v385 != 0) {
                                                        v386 = ((char *)(v383)) + 16;
                                                        v387 = (uint16_t)v385;
                                                        do {
                                                            v388 = ctz32(v387);
                                                            if (*(uint64_u *)(((char *)(v386)) + (uint64_t)v388 * 120) == v375) {
                                                                v373 = v388 | (v382 << 4);
                                                                v294 = *(ptr_u *)&local_61c[28];
                                                                goto L_b265;
                                                            }
                                                            v389 = (v387 - 1) & v387;
                                                            v387 = v389;
                                                        } while (v387 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v384, v_neg8x16(v384), v384) & v_ne8x16(v384, 0)) != 0) break;
                                                    v381 = v382 + 1;
                                                    v75 = *(uint32_u *)&local_6bd[1];
                                                    v295 = *(uint32_u *)&local_6a9[9];
                                                    v76 = *(uint32_u *)&local_738[108];
                                                    v289 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_67c[20]));
                                                    v313 = *(uint128_t *)&local_5dc[4];
                                                    v314 = *(uint128_t *)&local_67c[4];
                                                    v74 = *(uint32_u *)&local_6bd[5];
                                                }
                                                v373 = 0xffffffff;
                                                v75 = *(uint32_u *)&local_6bd[1];
                                                v295 = *(uint32_u *)&local_6a9[9];
                                                v76 = *(uint32_u *)&local_738[108];
                                                v294 = *(ptr_u *)&local_61c[28];
                                                v289 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_67c[20]));
                                                v313 = *(uint128_t *)&local_5dc[4];
                                                v314 = *(uint128_t *)&local_67c[4];
                                                v74 = *(uint32_u *)&local_6bd[5];
                                            }
                                        L_b265:
                                            v390 = v373 == -1;
                                            v370 = v390 ? 0 : (v390 ? 0 : (uint64_t)(v373 & 0xf) * 120 + ((uint64_t)(v373 >> 4) * 1936 + (uint64_t)v374) + 16) + 8;
                                        L_b268:
                                            v391 = *(uint8_t *)local_6bd;
                                            v304 = *(uint64_u *)&local_61c[36];
                                            v303 = *(uint64_u *)&local_689[1];
                                            *(uint64_u *)&local_56c[20] = v370;
                                            if (v391 != 1) {
                                                if (*(uint8_t *)local_6a9 == 1) {
                                                    v392 = ((struct s_143261fd0_77 *)(*(ptr_u *)local_698));
                                                    v393 = (struct s_143261fd0_78 *)v392->f0x150_64;
                                                    v394 = v392->f0x164_32;
                                                    if (((v394 == 0) | (v393 == NULL)) != 0) {
                                                        v294 = *(ptr_u *)&local_61c[28];
                                                        v289 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_67c[20]));
                                                    } else {
                                                        v395 = 0;
                                                        v396 = *(uint64_u *)&local_56c[20];
                                                        v397 = v394;
                                                        do {
                                                            if (*(uint8_t *)local_689 != (uint8_t)(v395 >= v392->f0x160_32)) goto continue_b277;
                                                            v398 = v393->f0x4_64;
                                                            v399 = v393->f0x0_32;
                                                            *(uint128_t *)local_478 = v_shuffle32x4(v_shuffle32x4(insert128(v399, v398, 64, 64), (uint128_t)v398, 0, 2, 5, 7), v399, 0, 1, 2, 4);
                                                            v400 = v393->f0x14_64;
                                                            v401 = v393->f0x10_32;
                                                            *(uint128_t *)&local_478[16] = v_shuffle32x4(v_shuffle32x4(insert128(v401, v400, 64, 64), (uint128_t)v400, 0, 2, 5, 7), v401, 0, 1, 2, 4);
                                                            v402 = v393->f0x24_64;
                                                            v403 = v393->f0x20_32;
                                                            v404 = *(uint128_t *)&g_14840d8c0;
                                                            *(uint128_t *)&local_478[32] = v_shuffle32x4(v_shuffle32x4(insert128(v403, v402, 64, 64), (uint128_t)v402, 0, 2, 5, 7), v403, 0, 1, 2, 4);
                                                            v405 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v393->f0xc_32, (uint128_t)v393->f0x1c_32, 0, 4, 2, 3), (uint128_t)v393->f0x2c_32, 0, 1, 4, 3), (uint128_t)v393->f0x64_32, 0, 1, 2, 4);
                                                            *(uint128_t *)&local_228[16] = v_sub16x8(v405, v404);
                                                            v406 = v_shuffle32x4(v_fsub32x4(v405, v404), *(uint128_u *)&local_228[16], 0, 1, 2, 7);
                                                            v407 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v406, v406, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                            *(uint128_t *)&local_478[48] = v_fmuladd32x4(v_shuffle64x2(v407, v407, 1, 3), 0x4200000042000000, v406);
                                                            if (v396 != 0) {
                                                                v408 = ((struct s_1406a8870_52 *)(*(ptr_u *)&local_6a9[1]));
                                                                v409 = v408->f0x8_64;
                                                                sub_144e93bd0(a1, v408, ((struct s_140075240_0 *)(*(uint64_u *)&local_56c[20])), local_478, *(uint16_u *)(*(uint64_u *)&local_56c[20] + 2), 0, (uint8_t)((v409 & 0x3fc0) == 0 ? 64 : v409 >> 6), (uint32_t)v395, 0, 0, 0, 0, 0);
                                                                v397 = v392->f0x164_32;
                                                                v396 = *(uint64_u *)&local_56c[20];
                                                                v303 = *(uint64_u *)&local_689[1];
                                                                v304 = *(uint64_u *)&local_61c[36];
                                                                v313 = *(uint128_t *)&local_5dc[4];
                                                                v314 = *(uint128_t *)&local_67c[4];
                                                            }
                                                        continue_b277:
                                                            v395 = v395 + 1;
                                                            v393 = ((struct s_143261fd0_78 *)(((char *)((void *)v393)) + 128));
                                                        } while (v395 < v397);
                                                        v295 = *(uint32_u *)&local_6a9[9];
                                                        v294 = *(ptr_u *)&local_61c[28];
                                                        v289 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_67c[20]));
                                                    }
                                                }
                                            } else {
                                                v410 = ((struct s_143261fd0_76 *)(*(ptr_u *)local_698));
                                                if ((v410->f0x33d_8 & 0x10) != 0) {
                                                    v411 = ((char *)((void *)v410)) + 664;
                                                } else {
                                                    v411 = (void *)(v410->f0x220_64 + 144);
                                                }
                                                v412 = *(uint64_u *)v411;
                                                v413 = (void *)v410->f0x0_64;
                                                *(ptr_u *)&local_65c[12] = v410;
                                                VTCALL(v413, 47)(v410, local_4d8, v304, v303);
                                                v414 = *(float_u *)&local_4d8[4];
                                                v415 = ((struct s_143261fd0_81 *)(*(ptr_u *)&local_65c[12]));
                                                v416 = *(uint32_u *)local_4d8;
                                                v417 = *(uint8_t *)&local_6bd[13] & 1;
                                                v418 = v414 + -1e-7f;
                                                *(uint32_u *)&local_5a2[30] = *(uint16_u *)&g_14840647e;
                                                *(uint64_u *)&local_5dc[28] = v415->f0x228_32;
                                                if (v417 != 0) {
                                                    v419 = *(uint16_u *)&g_14840d918;
                                                    *(uint32_u *)&local_65c[36] = v416;
                                                    v420 = sub_144ee01b0();
                                                    v421 = ((struct s_143261fd0_82 *)(*(ptr_u *)&local_61c[4]));
                                                    if ((uint32_t)v420 - 1 > v419) {
                                                        v422 = v421->f0x8c_32;
                                                        if (v422 != -1) {
                                                            v423 = *(uint128_t *)(((char *)((void *)v421)) + 64);
                                                            v424 = v421->f0x50_32;
                                                            v425 = ((uint64_t)v421 & 0xffffffffffffff00) | v421->f0xd1_8;
                                                            *(uint32_u *)&local_65c[24] = v421->f0x25_8;
                                                            *(uint32_u *)&local_61c[52] = v425;
                                                            *(uint128_t *)&local_478[240] = v423;
                                                            *(uint32_u *)&local_5a2[26] = v424;
                                                            sub_141736b20(((struct s_140064f50_2 *)(local_478)), v422);
                                                            v426 = ((struct s_140060340_1 *)(*(ptr_u *)local_478));
                                                            *(uint64_u *)&local_4a0[8] = 0x3f8000003f800000;
                                                            *(uint64_u *)&local_4a0[16] = 0x3f8000003f800000;
                                                            if (v426 != NULL) {
                                                                v427 = v426->f0x38_32;
                                                                v428 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)(uint16_t)((uint16_t)(v427 >> 16) <= (uint16_t)v427 ? v427 : v427 >> 16));
                                                                *(uint128_t *)&local_4a0[8] = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v427)), v_shuffle32x4(v428, v428, 0, 0, 0, 0));
                                                            }
                                                            v429 = sub_1455bb680(*(uint64_u *)&local_5dc[28]);
                                                            v430 = *(uint8_t *)&g_14840d8e3;
                                                            *(uint8_t *)&local_698[14] = v429;
                                                            if (v430 != 1) {
                                                                v314 = *(uint128_t *)&local_67c[4];
                                                                v431 = *(float_u *)&local_65c[36];
                                                                v432 = ((struct s_143261fd0_84 *)(*(ptr_u *)&local_61c[4]));
                                                                v303 = *(uint64_u *)&local_689[1];
                                                                v415 = ((struct s_143261fd0_81 *)(*(ptr_u *)&local_65c[12]));
                                                                *(uint32_u *)&local_65c[4] = 0;
                                                                v433 = __clobbered_rcx;
                                                            } else {
                                                                v415 = ((struct s_143261fd0_81 *)(*(ptr_u *)&local_65c[12]));
                                                                v314 = *(uint128_t *)&local_67c[4];
                                                                v431 = *(float_u *)&local_65c[36];
                                                                v432 = ((struct s_143261fd0_84 *)(*(ptr_u *)&local_61c[4]));
                                                                v303 = *(uint64_u *)&local_689[1];
                                                                v434 = v415->f0x12e_16;
                                                                if (v434 == 0xffff) {
                                                                    *(uint32_u *)&local_65c[4] = 0;
                                                                    v429 = v434;
                                                                    v433 = __clobbered_rcx;
                                                                } else {
                                                                    v433 = *(uint64_u *)&g_148406440;
                                                                    v435 = ((uint32_t)v434 << 6) + ((uint64_t)v434 << 2);
                                                                    v415 = ((struct s_143261fd0_81 *)(*(ptr_u *)&local_65c[12]));
                                                                    v429 = (v435 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v433 + v435 + 60) > 0xfffeffff);
                                                                    *(uint32_u *)&local_65c[4] = v429;
                                                                }
                                                            }
                                                            *(uint32_u *)&local_6bd[13] = (v429 & 0xffffffffffffff00) | 1;
                                                            goto L_b295;
                                                        }
                                                    }
                                                    v294 = *(ptr_u *)&local_61c[28];
                                                    v287 = *(uint128_t *)&local_5dc[4];
                                                    v67 = *(uint128_t *)&local_67c[4];
                                                    v74 = *(uint32_u *)&local_6bd[5];
                                                    v70 = *(float_u *)&local_6a9[13];
                                                    v303 = *(uint64_u *)&local_689[1];
                                                    v304 = *(uint64_u *)&local_61c[36];
                                                    goto continue_b407;
                                                }
                                                v314 = *(uint128_t *)&local_67c[4];
                                                v432 = ((struct s_143261fd0_84 *)(*(ptr_u *)&local_61c[4]));
                                                v303 = *(uint64_u *)&local_689[1];
                                                *(uint32_u *)&local_65c[24] = 2;
                                                *(uint8_t *)&local_698[14] = 1;
                                                *(uint32_u *)&local_65c[4] = 0;
                                                *(uint32_u *)&local_61c[52] = 0;
                                                *(uint64_u *)&local_4a0[8] = 0x3f8000003f800000;
                                                *(uint64_u *)&local_4a0[16] = 0x3f8000003f800000;
                                                v431 = as_f32(v416);
                                                v433 = __clobbered_rcx;
                                            L_b295:
                                                if (*(uint64_u *)&local_5dc[28] == 0) {
                                                    v70 = *(float_u *)&local_6a9[13];
                                                    if (*(uint8_t *)&local_65c[4] == 0) {
                                                        v304 = *(uint64_u *)&local_61c[36];
                                                        v294 = *(ptr_u *)&local_61c[28];
                                                        v313 = *(uint128_t *)&local_5dc[4];
                                                        v74 = *(uint32_u *)&local_6bd[5];
                                                        goto L_b405;
                                                    }
                                                    *(uint32_u *)&local_61c[48] = 0;
                                                } else {
                                                    v436 = f32_min_x86(v431, v418);
                                                    v437 = *(float_u *)&local_5a2[26];
                                                    v438 = *(uint128_t *)&local_4a0[8];
                                                    v70 = *(float_u *)&local_6a9[13];
                                                    *(uint32_u *)&local_61c[48] = 0;
                                                    *(float_u *)&local_528[32] = v436;
                                                    v439 = v_shuffle32x4(v438, v438, 1, 1, 3, 3);
                                                    *(uint128_t *)&local_2d8[112] = v439;
                                                    *(float_u *)&local_528[24] = v437 * as_f32((uint32_t)v438);
                                                    v440 = *(uint128_u *)&local_478[240];
                                                    *(float_u *)&local_528[20] = v437 * as_f32((uint32_t)v439);
                                                    *(uint128_t *)&local_2d8[96] = v_shuffle32x4(v440, v440, 1, 2, 2, 3);
                                                    *(float_u *)&local_528[28] = 1.0f / (v414 - v436);
                                                    v441 = 0;
                                                    v442 = 0xffffffff;
                                                    do {
                                                        v443 = (void *)v415->f0x2e0_64;
                                                        if (v443 != NULL) {
                                                            v433 = v415->f0x2ec_32;
                                                            if (v441 < v433) {
                                                                v433 = v441 >> 5;
                                                                if ((*(uint32_u *)(((char *)(v443)) + (v433 << 2)) >> ((uint32_t)v441 & 0x1f)) & 1) goto continue_b389;
                                                            }
                                                        }
                                                        if (((v441 > 255) | (uint8_t)v295) == 0) {
                                                            if (!((*(uint32_u *)(local_738 + (v441 >> 5 << 2) + 896) >> ((uint32_t)v441 & 0x1f)) & 1)) goto continue_b389;
                                                        }
                                                        v444 = *(uint128_t *)(v412 + 32);
                                                        v445 = *(uint32_u *)(v412 + 28);
                                                        *(uint32_u *)&local_65c[36] = v442;
                                                        v446 = local_6c5;
                                                        v447 = v446;
                                                        v448 = v415->f0x33c_8;
                                                        v449 = v_shuffle32x4(v444, *(uint128_u *)v412, 3, 0, 7, 4);
                                                        v450 = v_shuffle32x4(v_shuffle32x4(v449, v449, 2, 0, 6, 7), v_shuffle32x4(v445, v445, 0, 0, 0, 0), 0, 4, 1, 5);
                                                        v451 = *(uint128_t *)&g_14840d8d0;
                                                        *(uint128_t *)&local_4a0[24] = v450;
                                                        v452 = v_fsub32x4(v451, v450);
                                                        *(uint128_t *)&local_56c[4] = v451;
                                                        v453 = v_shuffle32x4(v_fmul32x4(v452, v452), 0, 0, 1, 2, 7);
                                                        v454 = v_fadd32x4(v_shuffle32x4(v453, v453, 0, 2, 4, 6), v_shuffle32x4(v453, v453, 1, 3, 5, 7));
                                                        v455 = v_fadd32x4(v_shuffle32x4(v454, v454, 0, 2, 4, 6), v_shuffle32x4(v454, v454, 1, 3, 5, 7));
                                                        v456 = *(uint32_u *)local_56c;
                                                        v457 = (uint32_t)v_fcmp_olt32x4(0, v456) & (uint32_t)v_fcmp_olt32x4(v455, v456);
                                                        v458 = (uint8_t)v457 & v446;
                                                        v459 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4((uint128_t)*(uint32_u *)(v412 + 48), (uint128_t)*(uint32_u *)(v412 + 56), 0, 4, 2, 3));
                                                        v460 = v_shuffle32x4(v459, v459, 1, 1, 3, 3);
                                                        *(uint128_t *)&local_4d8[32] = v459;
                                                        v461 = f32_max_x86(as_f32((uint32_t)v459), as_f32((uint32_t)v460));
                                                        v462 = v461;
                                                        v463 = v461 * v415->f0x25c_f32;
                                                        v464 = v463;
                                                        *(uint128_t *)&local_4d8[16] = v460;
                                                        if (v432 != NULL) {
                                                            v465 = v432->f0x58_f32;
                                                            if (v465 > 0.0f) {
                                                                *(float_u *)&local_5a2[10] = v463;
                                                                v466 = v465 * f32_max_x86(1.0f, v461);
                                                                v467 = a1->f0x404_32;
                                                                v468 = v_fcmp_olt32x4(0, v467) & v_fcmp_olt32x4(v467, (uint128_t)as_u32(v466));
                                                                if (((uint8_t)v468 & 1) == 0) {
                                                                    v467 = (uint128_t)as_u32(v466);
                                                                }
                                                                v314 = *(uint128_t *)&local_67c[4];
                                                                v469 = v466 * v466;
                                                                v470 = as_f32((uint32_t)v467) * as_f32((uint32_t)v467);
                                                                v471 = v415->f0x2d0_8 & 8;
                                                                if (v471 != 0) {
                                                                    if (v469 >= as_f32((uint32_t)v455)) {
                                                                        if (v470 >= as_f32((uint32_t)v455)) {
                                                                            v76 = *(uint32_u *)&local_738[108];
                                                                            v289 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_67c[20]));
                                                                            goto L_b388;
                                                                        }
                                                                        *(uint8_t *)&local_6bd[12] = 32;
                                                                        *(uint32_u *)&local_65c[28] = ((uint64_t)v468 & 0xffffffffffffff00) | 1;
                                                                        v464 = *(float_u *)&local_5a2[10];
                                                                        goto L_b325;
                                                                    }
                                                                }
                                                                *(uint32_u *)&local_65c[28] = 0;
                                                                *(uint8_t *)&local_6bd[12] = 96;
                                                                if (v471 != 0) {
                                                                    v464 = *(float_u *)&local_5a2[10];
                                                                    goto L_b325;
                                                                }
                                                                if (!(as_f32((uint32_t)v455) > v470)) {
                                                                    v464 = *(float_u *)&local_5a2[10];
                                                                    goto L_b325;
                                                                }
                                                                v464 = *(float_u *)&local_5a2[10];
                                                                if (as_f32((uint32_t)v455) > v469) {
                                                                    v76 = *(uint32_u *)&local_738[108];
                                                                    v289 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_67c[20]));
                                                                    goto L_b388;
                                                                }
                                                                *(uint8_t *)&local_6bd[12] = 64;
                                                                *(uint32_u *)&local_65c[28] = 0;
                                                                goto L_b325;
                                                            }
                                                        }
                                                        *(uint8_t *)&local_6bd[12] = 96;
                                                        if ((v448 & 6) == 0) {
                                                            *(uint32_u *)&local_65c[28] = 0;
                                                        } else {
                                                            *(float_u *)&local_5dc[20] = v461;
                                                            v472 = (void *)v415->f0x2f0_64;
                                                            v473 = as_f32(rsqrtss((uint32_t)v455));
                                                            v474 = f32_fma(as_f32((uint32_t)v455) * (v473 * v473), -0.5f, 0.5f);
                                                            if (v472 == NULL) {
                                                                v475 = 0.0f;
                                                            } else {
                                                                v433 = v415->f0x2fc_32;
                                                                if (v441 >= v433) {
                                                                    v475 = 0.0f;
                                                                } else {
                                                                    v433 = v441 >> 5;
                                                                    if ((*(uint32_u *)(((char *)(v472)) + (v433 << 2)) >> ((uint32_t)v441 & 0x1f)) & 1) {
                                                                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v412 + 60),   &v476);
                                                                        v475 = as_f32((uint32_t)v476);
                                                                    } else {
                                                                        v475 = 0.0f;
                                                                    }
                                                                }
                                                            }
                                                            v477 = *(uint128_t *)&local_350[24];
                                                            v478 = *(float_u *)&local_6a9[13];
                                                            v479 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v455)), 0, 32) & insert128(v455, as_u32(as_f32((uint32_t)v455) * f32_fma(v474, v473, v473)), 0, 32);
                                                            v480 = as_f32((uint32_t)v479) / f32_fma(*(float_u *)&local_528[52], v478 * as_f32((uint32_t)v_select32x4(insert128(v459, (uint32_t)-(int32_t)(v463 < as_f32((uint32_t)v477)), 0, 32), v477, (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_5a2[50], v463)))), *(float_u *)&local_5a2[46]);
                                                            v481 = f32_fma(*(float_u *)&local_528[32] - v480, *(float_u *)&local_528[28], 1.0f);
                                                            v482 = v475 * *(float_u *)&local_4d8[12];
                                                            v483 = f32_min_x86(v482 - *(float_u *)&local_4d8[8], v482 + -1e-7f);
                                                            v484 = (v480 - v483) / (v482 - v483);
                                                            if (1.0f > as_f32((uint32_t)(~insert128(v479, (uint32_t)-(int32_t)(v484 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v484)), 0, 32))) * as_f32((uint32_t)~(int32_t)-(int32_t)(v481 < 0.0f) & as_u32(f32_min_x86(1.0f, v481)))) {
                                                                v314 = *(uint128_t *)&local_67c[4];
                                                                v77 = *(uint32_u *)&local_65c[8];
                                                                v70 = v478;
                                                                v76 = *(uint32_u *)&local_738[108];
                                                                v289 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_67c[20]));
                                                                goto L_b388;
                                                            }
                                                            v485 = ((struct s_1400f62e0_34 *)(*(ptr_u *)&local_6a9[1]));
                                                            v77 = *(uint32_u *)&local_65c[8];
                                                            v314 = *(uint128_t *)&local_67c[4];
                                                            v462 = *(float_u *)&local_5dc[20];
                                                            *(uint32_u *)&local_65c[28] = 0;
                                                            v458 = (v463 >= a1->f0x3d4_f32) & (v485->f0xf_8 >> 1);
                                                            v70 = v478;
                                                        }
                                                    L_b325:
                                                        v433 = (v433 & 0xffffffffffffff00) | 1;
                                                        if (*(uint32_u *)&local_5a2[2] == 0 || v446 == 0 || (*(uint8_t *)&local_6bd[13] & 1) != 0) {
                                                            v486 = 0xffffffff;
                                                        } else {
                                                            v487 = (uint128_t)as_u32(1.0f / a1->f0x2fc_f32);
                                                            v488 = v_add32x4(v_ftosi_rtz32x4(v_fround_rup32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(*(uint128_t *)&local_4a0[24], *(uint128_u *)&local_56c[4]), *(uint128_u *)&local_478[256]), v_shuffle32x4(v487, v487, 0, 0, 0, 0)))), *(uint128_u *)&local_350[8]);
                                                            v489 = (uint32_t)v488 * *(uint32_u *)&local_5a2[2];
                                                            v490 = (uint32_t)(v488 >> 32) + v489;
                                                            if (v490 >= a1->f0xcc_32) {
                                                                v486 = 0xffffffff;
                                                                v433 = ((uint64_t)v489 & 0xffffffffffffff00) | 1;
                                                            } else {
                                                                v491 = a1->f0xd0_64;
                                                                v486 = v490;
                                                                v433 = (v491 & 0xffffffffffffff00) | (uint8_t)(v464 > *(float_u *)(v491 + ((uint64_t)v490 << 3)));
                                                                v415 = ((struct s_143261fd0_81 *)(*(ptr_u *)&local_65c[12]));
                                                            }
                                                        }
                                                        v492 = ((struct s_140007210_32 *)(*(ptr_u *)&local_6a9[1]));
                                                        v493 = *(uint8_t *)&local_528[36];
                                                        *(uint32_u *)&local_56c[4] = v486;
                                                        v494 = v492->f0x8_64;
                                                        if (v493 != 0) {
                                                            if ((int16_t)v494 > -1) {
                                                                v495 = 0.0f;
                                                            } else {
                                                                v495 = *(float_u *)&local_5a2[34];
                                                            }
                                                            if (f32_max_x86(*(float_u *)&local_528[48], v495) >= as_f32((uint32_t)v455) && (*(uint8_t *)&local_6bd[13] & 1) == 0) {
                                                                if (as_f32((uint32_t)v455) * *(float_u *)&local_5dc[44] > v464 * v464) {
                                                                    v76 = *(uint32_u *)&local_738[108];
                                                                    v295 = *(uint32_u *)&local_6a9[9];
                                                                    v289 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_67c[20]));
                                                                    goto L_b388;
                                                                }
                                                                v496 = *(uint16_u *)&g_14840d918;
                                                                v497 = ((struct s_140007210_32 *)(*(ptr_u *)&local_6a9[1]));
                                                                v498 = *(uint32_u *)&local_65c[36];
                                                                v499 = *(uint32_u *)local_65c;
                                                                v500 = *(uint32_u *)local_67c;
                                                                *(uint8_t *)&local_56c[36] = v433;
                                                                *(float_u *)&local_5dc[20] = v462;
                                                                *(float_u *)&local_5a2[10] = v464;
                                                                *(uint32_u *)local_478 = 0xffffffff;
                                                                *(uint32_u *)&local_478[224] = v496;
                                                                if ((uint8_t)sub_143269cd0(a1, v497, v500, v499, (uint16_t)v441, v498, ((uint64_t)(local_478)), (uint8_t)v433 ^ 1) != 0) {
                                                                    v501 = *(uint32_u *)&local_478[224];
                                                                    v502 = *(uint32_u *)&local_56c[4];
                                                                    v314 = *(uint128_t *)&local_67c[4];
                                                                    v76 = *(uint32_u *)&local_738[108];
                                                                    v289 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_67c[20]));
                                                                    v442 = (uint16_t)v501 != *(uint16_u *)&g_14840d918 ? (v498 != -1 ? v498 : v501) : v498;
                                                                    v503 = *(uint32_u *)local_478;
                                                                    v504 = v502 != -1;
                                                                    if ((*(uint8_t *)&local_56c[36] & v504 & (v503 != -1)) != 1) {
                                                                        v432 = ((struct s_143261fd0_84 *)(*(ptr_u *)&local_61c[4]));
                                                                        v433 = ((uint64_t)v501 & 0xffffffffffffff00) | v504;
                                                                        v303 = *(uint64_u *)&local_689[1];
                                                                    } else {
                                                                        v433 = a1->f0xd0_64;
                                                                        v505 = v433 + ((uint64_t)v502 << 3);
                                                                        v506 = v505 + 4;
                                                                        v507 = *(uint32_u *)v506;
                                                                        if (v507 != -1) {
                                                                            v508 = a1->f0x28_64 + (uint64_t)v507 * 96;
                                                                            *(uint64_u *)(v508 + 80) = *(uint64_u *)&g_14840db58;
                                                                            *(v256_u *)v508 = v256(0, 0, 0, 0);
                                                                            *(v256_u *)(v508 + 32) = v256(0, 0, 0, 0);
                                                                        }
                                                                        v432 = ((struct s_143261fd0_84 *)(*(ptr_u *)&local_61c[4]));
                                                                        v303 = *(uint64_u *)&local_689[1];
                                                                        *(uint32_u *)v505 = *(uint32_u *)&local_5a2[10];
                                                                        *(uint32_u *)v506 = v503;
                                                                    }
                                                                    v415 = ((struct s_143261fd0_81 *)(*(ptr_u *)&local_65c[12]));
                                                                    v295 = *(uint32_u *)&local_6a9[9];
                                                                    goto continue_b389;
                                                                }
                                                                v447 = local_6c5;
                                                                v433 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&local_56c[36];
                                                                v494 = v497->f0x8_64;
                                                                v462 = *(float_u *)&local_5dc[20];
                                                                v464 = *(float_u *)&local_5a2[10];
                                                                v432 = ((struct s_143261fd0_84 *)(*(ptr_u *)&local_61c[4]));
                                                                v303 = *(uint64_u *)&local_689[1];
                                                                v415 = ((struct s_143261fd0_81 *)(*(ptr_u *)&local_65c[12]));
                                                                v314 = *(uint128_t *)&local_67c[4];
                                                            }
                                                        }
                                                        v509 = v447 & 1;
                                                        if (v509 != 0) {
                                                            v510 = *(float_u *)&local_528[56];
                                                        } else {
                                                            v510 = as_f32(v77);
                                                        }
                                                        if (as_f32((uint32_t)v455) > v510) {
                                                            if ((v448 & 6) == 0) {
                                                                v76 = *(uint32_u *)&local_738[108];
                                                            } else {
                                                                v76 = *(uint32_u *)&local_738[108];
                                                                if (a1->f0xea_8 == 1) {
                                                                    *(uint8_t *)&local_56c[36] = v433;
                                                                    v433 = a1->f0x118_8;
                                                                    goto L_b350;
                                                                }
                                                            }
                                                            v295 = *(uint32_u *)&local_6a9[9];
                                                            v289 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_67c[20]));
                                                            v442 = *(uint32_u *)&local_65c[36];
                                                            goto continue_b389;
                                                        }
                                                        v76 = *(uint32_u *)&local_738[108];
                                                        *(uint8_t *)&local_56c[36] = v433;
                                                        v433 = (v494 >> 17) & 0x7ffffffff;
                                                    L_b350:
                                                        if (*(float_u *)&local_65c[32] > 0.0f) {
                                                            v511 = v462 * *(float_u *)&local_65c[32];
                                                            if (as_f32((uint32_t)v455) * *(float_u *)&local_5dc[48] > v511 * v511) {
                                                                v415 = ((struct s_143261fd0_81 *)(*(ptr_u *)&local_65c[12]));
                                                                v295 = *(uint32_u *)&local_6a9[9];
                                                                v432 = ((struct s_143261fd0_84 *)(*(ptr_u *)&local_61c[4]));
                                                                v314 = *(uint128_t *)&local_67c[4];
                                                                v303 = *(uint64_u *)&local_689[1];
                                                                v289 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_67c[20]));
                                                                v442 = *(uint32_u *)&local_65c[36];
                                                                goto continue_b389;
                                                            }
                                                        }
                                                        v512 = *(float_u *)&local_528[44];
                                                        v513 = a1->f0x118_8;
                                                        *(float_u *)&local_5a2[10] = v464;
                                                        *(uint64_u *)&local_5dc[20] = v433 | (a1->f0xea_8 == 0 ? 0 : (!(as_f32((uint32_t)v455) > v512) ? 0 : v513));
                                                        sub_144d9d730(((struct s_1438e1610_34 *)(v412)), local_478);
                                                        v514 = *(uint8_t *)&local_6bd[13] & 1;
                                                        *(uint128_t *)&local_478[48] = v_fsub32x4(*(uint128_t *)&local_478[48], *(uint128_u *)&g_14840d8d0);
                                                        if (v514 == 0) {
                                                            v515 = ((struct s_14002e160_33 *)(*(ptr_u *)&local_56c[20]));
                                                            v516 = ((struct s_1406a8870_52 *)(*(ptr_u *)&local_6a9[1]));
                                                            if (v515 == NULL) {
                                                                v433 = v412;
                                                            } else {
                                                                v517 = *(uint8_t *)&local_56c[36];
                                                                v518 = sub_144e93bd0(a1, v516, ((struct s_140075240_0 *)(v515)), local_478, v515->f0x2_16, (uint8_t)(v509 << 2), (uint8_t)(((uint32_t)v494 & 0x3fc0) != 0 ? (uint32_t)v494 >> 6 : (uint32_t)*(uint8_t *)&local_6bd[12]), (uint32_t)v441, *(uint64_u *)&local_5dc[20], 0, v458, v517 ^ 1, 0);
                                                                v519 = *(uint32_u *)&local_56c[4];
                                                                v520 = (v519 != -1) & v517 & ((uint32_t)v518 != -1);
                                                                if (v520 == 1) {
                                                                    v433 = a1->f0xd0_64;
                                                                    v314 = *(uint128_t *)&local_67c[4];
                                                                    v295 = *(uint32_u *)&local_6a9[9];
                                                                    v289 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_67c[20]));
                                                                    v442 = *(uint32_u *)&local_65c[36];
                                                                    v521 = v433 + ((uint64_t)v519 << 3);
                                                                    v522 = v521 + 4;
                                                                    v523 = *(uint32_u *)v522;
                                                                    if (v523 != -1) {
                                                                        v524 = a1->f0x28_64 + (uint64_t)v523 * 96;
                                                                        *(uint64_u *)(v524 + 80) = *(uint64_u *)&g_14840db58;
                                                                        *(v256_u *)v524 = v256(0, 0, 0, 0);
                                                                        *(v256_u *)(v524 + 32) = v256(0, 0, 0, 0);
                                                                    }
                                                                    v432 = ((struct s_143261fd0_84 *)(*(ptr_u *)&local_61c[4]));
                                                                    *(uint32_u *)v521 = *(uint32_u *)&local_5a2[10];
                                                                    *(uint32_u *)v522 = v518;
                                                                    v415 = ((struct s_143261fd0_81 *)(*(ptr_u *)&local_65c[12]));
                                                                    v303 = *(uint64_u *)&local_689[1];
                                                                    goto continue_b389;
                                                                }
                                                                v433 = (__clobbered_rcx & 0xffffffffffffff00) | v520;
                                                            }
                                                            v415 = ((struct s_143261fd0_81 *)(*(ptr_u *)&local_65c[12]));
                                                            v295 = *(uint32_u *)&local_6a9[9];
                                                            v432 = ((struct s_143261fd0_84 *)(*(ptr_u *)&local_61c[4]));
                                                            v314 = *(uint128_t *)&local_67c[4];
                                                            v303 = *(uint64_u *)&local_689[1];
                                                            v289 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_67c[20]));
                                                            v442 = *(uint32_u *)&local_65c[36];
                                                            goto continue_b389;
                                                        }
                                                        v525 = *(uint128_t *)&local_478[240];
                                                        v526 = a1->f0x40a_8;
                                                        v527 = (v526 & 2) == 0;
                                                        if (v527 || *(uint8_t *)&local_61c[52] != 0) {
                                                            v528 = v412;
                                                        } else {
                                                            v529 = *(uint128_t *)&g_148fdbdb0;
                                                            v530 = *(uint32_u *)&local_5a2[26];
                                                            v531 = *(uint16_u *)(*(uint64_u *)&local_61c[4] + 40);
                                                            local_1d8 = v525;
                                                            local_1e8 = v529;
                                                            sub_14261df20(local_2d8, ((struct s_141123210_0 *)(local_478)), &local_1e8, ((struct s_1402150f0_33 *)(&local_1d8)), v530, (uint32_t)*(uint128_t *)&local_4a0[8], (uint32_t)*(uint128_t *)&local_2d8[112], *(uint32_u *)&local_65c[24], v531, (uint32_t)*(uint128_t *)&local_4d8[32], (uint32_t)*(uint128_t *)&local_4d8[16]);
                                                            v525 = *(uint128_t *)&local_478[240];
                                                            v528 = __clobbered_rcx;
                                                        }
                                                        v532 = ((struct s_1406a8870_52 *)(*(ptr_u *)&local_6a9[1]));
                                                        v295 = *(uint32_u *)&local_6a9[9];
                                                        v442 = *(uint32_u *)&local_65c[36];
                                                        if ((v526 & 0xfd) != 0 || *(uint8_t *)&local_61c[52] != 0) {
                                                            v533 = *(uint128_t *)&local_4d8[16];
                                                            v534 = *(uint128_t *)&local_4d8[32];
                                                            v535 = as_f32((uint32_t)v533) * *(float_u *)&local_528[20];
                                                            v536 = insert128(v533, as_u32(v535), 0, 32);
                                                            v537 = as_f32((uint32_t)v534) * *(float_u *)&local_528[24];
                                                            v538 = insert128(v534, as_u32(v537), 0, 32);
                                                            if (*(uint32_u *)&local_65c[24] == 0) {
                                                                v539 = v536;
                                                            } else {
                                                                v539 = v538;
                                                            }
                                                            v540 = *(uint32_u *)&local_65c[24];
                                                            *(uint128_t *)&local_56c[4] = v536;
                                                            if (v540 != 1) {
                                                                *(uint128_t *)&local_56c[4] = v538;
                                                            }
                                                            if (*(uint32_u *)&local_65c[24] >= 2) {
                                                                v537 = v535;
                                                            }
                                                            v541 = *(uint128_t *)&local_2d8[96];
                                                            *(uint128_t *)&local_4d8[32] = v_shuffle32x4((uint128_t)as_u32(v537), (uint128_t)as_u32(v537), 0, 0, 0, 0);
                                                            *(uint128_t *)local_228 = v541;
                                                            sub_1455b0060(((struct s_1455b0060_0 *)(local_318)), ((struct s_141123210_0 *)(local_478)), v525, local_228);
                                                            v542 = *(uint128_t *)local_318;
                                                            v543 = *(uint128_t *)&local_318[16];
                                                            v544 = *(uint128_t *)&local_318[32];
                                                            v545 = *(uint128_t *)&local_318[48];
                                                            v546 = *(uint8_t *)&local_61c[52];
                                                            v532 = ((struct s_1406a8870_52 *)(*(ptr_u *)&local_6a9[1]));
                                                            *(uint128_t *)&local_4d8[16] = v542;
                                                            if (v546 != 0) {
                                                                *(uint128_t *)&local_56c[36] = v544;
                                                                if (*(uint32_u *)&local_65c[24] != 1) {
                                                                    v547 = 0x3f800000;
                                                                    v548 = 0x3f80000000000000;
                                                                    v549 = u128(0x3f800000, 0x0);
                                                                } else {
                                                                    *(uint64_u *)&local_478[224] = 0xffffffffffffffff;
                                                                    *(uint64_u *)&local_478[232] = 0xffffffffffffffff;
                                                                    v550 = v_shuffle32x4(v_fmul32x4(v_select32x4(*(uint128_t *)&local_478[224], u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3)), u128(0x3f800000, 0x0)), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), 0, 1, 2, 7);
                                                                    v551 = v_fadd32x4(v550, v550);
                                                                    v552 = v_shuffle32x4(v550, v550, 1, 2, 4, 7);
                                                                    v553 = v_shuffle32x4(v550, v550, 2, 0, 5, 7);
                                                                    v554 = v_shuffle32x4(v551, v551, 1, 2, 4, 7);
                                                                    v555 = v_fmuladd32x4(v553, v551, v_fmul32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v554));
                                                                    v556 = v_shuffle32x4(v551, v551, 2, 0, 5, 7);
                                                                    v557 = v_fmuladd32x4(u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), v556, v_fmul32x4(v552, v551));
                                                                    v558 = v_fmuladd32x4(v_fneg32x4(v556), v553, v_fneg32x4(v_fmuladd32x4(v552, v554, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                                                    v547 = v_shuffle32x4(v557, v_shuffle32x4(v558, v555, 0, 5, 2, 3), 4, 5, 2, 3);
                                                                    v548 = v_shuffle32x4(v555, v_shuffle32x4(v557, v558, 0, 5, 2, 3), 4, 5, 2, 3);
                                                                    v549 = v_shuffle32x4(v558, v_shuffle32x4(v555, v557, 0, 5, 2, 3), 4, 5, 2, 3);
                                                                }
                                                                *(uint128_t *)&local_5a2[10] = v539;
                                                                v559 = (uint32_t)v547;
                                                                v560 = v_shuffle32x4(0, *(uint128_u *)&local_4d8[32], 0, 1, 6, 3);
                                                                v561 = v_shuffle32x4(0, v539, 4, 1, 2, 3);
                                                                v562 = v_shuffle32x4(v545, (uint128_t)*(uint32_u *)&local_56c[4], -1, 4, -1, -1);
                                                                v563 = (uint32_t)v548;
                                                                v564 = v_fmuladd32x4(v560, v_shuffle32x4(v547, v547, 2, 2, 6, 6), v_fmuladd32x4(v562, v_shuffle32x4(v547, v547, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v559, v559, 0, 0, 0, 0), v561)));
                                                                v565 = v_fmuladd32x4(v560, v_shuffle32x4(v548, v548, 2, 2, 6, 6), v_fmuladd32x4(v562, v_shuffle32x4(v548, v548, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v563, v563, 0, 0, 0, 0), v561)));
                                                                v566 = (uint32_t)v549;
                                                                v567 = v_fmuladd32x4(v560, v_shuffle32x4(v549, v549, 2, 2, 6, 6), v_fmuladd32x4(v562, v_shuffle32x4(v549, v549, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v566, v566, 0, 0, 0, 0), v561)));
                                                                v568 = (uint32_t)v564;
                                                                v569 = v_fmuladd32x4(0, v560, v_fmuladd32x4(0, v562, v_fmul32x4(v561, 0)));
                                                                v542 = *(uint128_t *)&local_4d8[16];
                                                                v544 = *(uint128_t *)&local_56c[36];
                                                                v570 = (uint32_t)v569;
                                                                v571 = (uint32_t)v565;
                                                                *(uint128_t *)local_2d8 = v_fmuladd32x4(v544, v_shuffle32x4(v564, v564, 2, 2, 6, 6), v_fmuladd32x4(v543, v_shuffle32x4(v564, v564, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v568, v568, 0, 0, 0, 0), v542)));
                                                                v77 = *(uint32_u *)&local_65c[8];
                                                                v572 = (uint32_t)v567;
                                                                v539 = *(uint128_t *)&local_5a2[10];
                                                                *(uint128_t *)&local_2d8[16] = v_fmuladd32x4(v544, v_shuffle32x4(v565, v565, 2, 2, 6, 6), v_fmuladd32x4(v543, v_shuffle32x4(v565, v565, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v571, v571, 0, 0, 0, 0), v542)));
                                                                v78 = *(float_u *)&local_528[12];
                                                                *(uint128_t *)&local_2d8[32] = v_fmuladd32x4(v544, v_shuffle32x4(v567, v567, 2, 2, 6, 6), v_fmuladd32x4(v543, v_shuffle32x4(v567, v567, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v572, v572, 0, 0, 0, 0), v542)));
                                                                *(uint128_t *)&local_2d8[48] = v_fmuladd32x4(v544, v_shuffle32x4(v569, v569, 2, 2, 6, 6), v_fmuladd32x4(v543, v_shuffle32x4(v569, v569, 1, 1, 5, 5), v_fmuladd32x4(v542, v_shuffle32x4(v570, v570, 0, 0, 0, 0), v545)));
                                                                v70 = *(float_u *)&local_6a9[13];
                                                            }
                                                            v573 = (uint32_t)v539;
                                                            v574 = v_shuffle32x4(v539, (uint128_t)*(uint32_u *)&local_56c[4], 0, 4, 2, 3);
                                                            v575 = v_fmul32x4(0, v542);
                                                            v576 = *(uint128_u *)&local_4d8[32];
                                                            v577 = v_fmuladd32x4(0, v543, v_fmuladd32x4(0, *(uint128_u *)&local_4d8[16], v545));
                                                            *(uint128_t *)local_478 = v_fmuladd32x4(v544, 0, v_fmuladd32x4(v543, 0, v_fmul32x4(v542, v_shuffle32x4(v573, v573, 0, 0, 0, 0))));
                                                            *(uint128_t *)&local_56c[4] = v_shuffle32x4(v576, v576, 2, 2, 2, 2);
                                                            v578 = v_fmuladd32x4(v544, *(uint128_u *)&local_56c[4], v_fmuladd32x4(v543, 0, v575));
                                                            *(uint128_t *)&local_478[16] = v_fmuladd32x4(v544, 0, v_fmuladd32x4(v543, v_shuffle32x4(v574, v574, 1, 1, 5, 5), v575));
                                                            *(uint128_t *)&local_478[32] = v578;
                                                            *(uint128_t *)&local_478[48] = v_fmuladd32x4(0, v544, v577);
                                                            v528 = (uint64_t)local_318;
                                                        }
                                                        v579 = ((*(uint8_t *)&local_6bd[12] & 0x20) == 0) | v527;
                                                        if (v579 != 0) {
                                                            v433 = (v528 & 0xffffffffffffff00) | v579;
                                                        } else {
                                                            if (*(uint8_t *)&local_65c[4] == 0) {
                                                                v580 = 1;
                                                            } else {
                                                                v581 = *(uint16_u *)&g_14840647e;
                                                                v580 = (uint32_t)sub_14554f7c0() > v581;
                                                                v532 = ((struct s_1406a8870_52 *)(*(ptr_u *)&local_6a9[1]));
                                                                v442 = *(uint32_u *)&local_65c[36];
                                                            }
                                                            v582 = sub_144e93bd0(a1, v532, ((struct s_140075240_0 *)(&g_14840dbc0)), local_2d8, *(uint32_u *)&local_528[68], (uint8_t)((*(uint8_t *)&local_698[14] & v580) + 5), 32, (uint32_t)v441, *(uint64_u *)&local_5dc[20], 0, 0, 0, 1);
                                                            if ((v580 & *(uint8_t *)&local_65c[4] & ((uint32_t)v582 != -1)) != 1) {
                                                                v433 = __clobbered_rcx;
                                                            } else {
                                                                v433 = *(uint16_u *)&g_14840647e;
                                                                v583 = *(ptr_u *)&g_1484063e8;
                                                                *(uint16_u *)&g_14840647e = v433 + 1;
                                                                *(uint16_u *)(((char *)(v583)) + (v433 << 1)) = v441;
                                                                *(uint32_u *)&local_61c[48] = v441;
                                                            }
                                                        }
                                                        v584 = a1->f0x40a_8;
                                                        v289 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_67c[20]));
                                                        if ((v584 & 1) != 0) {
                                                            if (((*(uint64_u *)&local_56c[20] == 0) | *(uint8_t *)&local_65c[28]) != 0) goto L_b393;
                                                        } else {
                                                            v585 = *(uint64_u *)&local_56c[20] == 0;
                                                            v433 = (v433 & 0xffffffffffffff00) | v585;
                                                            if (((uint8_t)*(uint32_u *)&local_65c[28] | v585 | ((v584 & 4) == 0)) != 0) goto L_b393;
                                                        }
                                                        sub_144e93bd0(a1, ((struct s_1406a8870_52 *)(*(uint64_u *)&local_6a9[1])), ((struct s_140075240_0 *)(*(uint64_u *)&local_56c[20])), local_478, *(uint32_u *)&local_528[72], 4, 64, (uint32_t)v441, *(uint64_u *)&local_5dc[20], 0, 0, 0, 0);
                                                        v433 = __clobbered_rcx;
                                                    L_b393:
                                                        v432 = ((struct s_143261fd0_84 *)(*(ptr_u *)&local_61c[4]));
                                                        if (a1->f0x409_8 != 1) {
                                                            v314 = *(uint128_t *)&local_67c[4];
                                                            v415 = ((struct s_143261fd0_81 *)(*(ptr_u *)&local_65c[12]));
                                                            v303 = *(uint64_u *)&local_689[1];
                                                            goto continue_b389;
                                                        }
                                                        v586 = v_fsub32x4(*(uint128_t *)&g_14840d8d0, *(uint128_u *)&local_4a0[24]);
                                                        v587 = v_shuffle32x4(v_fmul32x4(v586, v586), 0, 0, 1, 2, 7);
                                                        v588 = v_fadd32x4(v_shuffle32x4(v587, v587, 0, 2, 4, 6), v_shuffle32x4(v587, v587, 1, 3, 5, 7));
                                                        v589 = v_fadd32x4(v_shuffle32x4(v588, v588, 0, 2, 4, 6), v_shuffle32x4(v588, v588, 1, 3, 5, 7));
                                                        v590 = as_f32(rsqrtss((uint32_t)v589));
                                                        v591 = as_f32((uint32_t)sub_144dacf70(v432->f0x24_8, v432->f0x50_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v589)), 0, 32) & insert128(v589, as_u32(f32_fma(f32_fma(v590 * v590 * as_f32((uint32_t)v589), -0.5f, 0.5f), v590, v590) * as_f32((uint32_t)v589)), 0, 32))) * 256.0f;
                                                        v592 = ((struct s_1400c69e0_33 *)(*(ptr_u *)&local_61c[4]));
                                                        *(uint32_u *)local_318 = 20;
                                                        *(uint32_u *)&local_318[4] = f32_to_i64_trunc(v591);
                                                        sub_14261ee30(v592, ((struct s_140005030_32 *)(local_318)));
                                                        v432 = ((struct s_143261fd0_84 *)(*(ptr_u *)&local_61c[4]));
                                                        v433 = __clobbered_rcx;
                                                        v314 = *(uint128_t *)&local_67c[4];
                                                        v415 = ((struct s_143261fd0_81 *)(*(ptr_u *)&local_65c[12]));
                                                        v303 = *(uint64_u *)&local_689[1];
                                                        goto continue_b389;
                                                    L_b388:
                                                        v442 = *(uint32_u *)&local_65c[36];
                                                    continue_b389:
                                                        v441 = v441 + 1;
                                                        v412 = v412 + 64;
                                                    } while (*(uint64_u *)&local_5dc[28] != v441);
                                                    v75 = *(uint32_u *)&local_6bd[1];
                                                    if (*(uint8_t *)&local_65c[4] == 0) {
                                                        v304 = *(uint64_u *)&local_61c[36];
                                                        v294 = *(ptr_u *)&local_61c[28];
                                                        v313 = *(uint128_t *)&local_5dc[4];
                                                        v74 = *(uint32_u *)&local_6bd[5];
                                                        goto L_b405;
                                                    }
                                                }
                                                v593 = *(uint16_u *)&g_14840647e;
                                                if (v593 <= *(uint16_u *)&local_5a2[30]) {
                                                    v304 = *(uint64_u *)&local_61c[36];
                                                    v294 = *(ptr_u *)&local_61c[28];
                                                    v313 = *(uint128_t *)&local_5dc[4];
                                                    v74 = *(uint32_u *)&local_6bd[5];
                                                } else {
                                                    v594 = v415->f0x12e_16;
                                                    if (v594 == 0xffff) {
                                                        v304 = *(uint64_u *)&local_61c[36];
                                                        v294 = *(ptr_u *)&local_61c[28];
                                                        v313 = *(uint128_t *)&local_5dc[4];
                                                        v74 = *(uint32_u *)&local_6bd[5];
                                                    } else {
                                                        v595 = *(uint64_u *)&g_148406440;
                                                        v596 = *(uint32_u *)&g_14840d894;
                                                        if (v596 == *(uint32_u *)&g_14840d890) {
                                                            sub_145d42850((v596 < 2 ? 1 : v596 >> 1) + v596);
                                                            v597 = *(uint32_u *)&g_14840d894;
                                                        } else {
                                                            v597 = v596;
                                                        }
                                                        v598 = *(uint32_u *)&local_5a2[30];
                                                        v599 = *(uint32_u *)&local_61c[48];
                                                        v600 = *(ptr_u *)&g_14840d898;
                                                        v601 = *(uint64_u *)&local_65c[12];
                                                        *(uint32_u *)&g_14840d894 = v597 + 1;
                                                        v602 = ((char *)(v600)) + ((uint64_t)(uint32_t)v597 << 4);
                                                        *(uint64_u *)v602 = v601;
                                                        *(uint32_u *)(((char *)(v602)) + 8) = ((v593 - v598) << 16) | v598;
                                                        v603 = sub_1455bb6a0((uint16_t)(v599 + 1));
                                                        v314 = *(uint128_t *)&local_67c[4];
                                                        v303 = *(uint64_u *)&local_689[1];
                                                        *(uint16_u *)(v595 + (((uint32_t)v594 << 6) + ((uint64_t)v594 << 2)) + 62) = v603;
                                                        v289 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_67c[20]));
                                                        v304 = *(uint64_u *)&local_61c[36];
                                                        v294 = *(ptr_u *)&local_61c[28];
                                                        v313 = *(uint128_t *)&local_5dc[4];
                                                        v74 = *(uint32_u *)&local_6bd[5];
                                                    }
                                                }
                                            }
                                        }
                                    L_b405:
                                        if (*(uint8_t *)&local_67c[28] == 0) {
                                            v287 = v313;
                                            v67 = v314;
                                        } else {
                                            local_6c4 = local_6c4 + 1;
                                            v287 = v313;
                                            v67 = v314;
                                        }
                                    }
                                continue_b407:
                                    v303 = v303 + 1;
                                } while (v303 != *(uint64_u *)&local_478[272]);
                                goto continue_b45;
                            }
                            sub_1432694e0(a1, v95, *(uint32_u *)local_67c);
                        } else {
                            sub_143268d30(a1, v95, *(uint32_u *)local_67c);
                        }
                    } else {
                        sub_143268480(((struct s_143268480_0 *)(a1)), v95);
                    }
                } else {
                    sub_14515f6e0(a1, v95);
                }
            } else {
                sub_143266d10(a1, v95);
            }
        L_b42:
            v75 = *(uint32_u *)&local_6bd[1];
            v76 = *(uint32_u *)&local_738[108];
            v74 = *(uint32_u *)&local_6bd[5];
            v67 = __clobbered_xmm4;
        continue_b45:
            v604 = v73 + 1;
            if (v604 == v76) break;
            v73 = v604;
        }
    }
    v605 = sub_144fd8590(a1);
    if ((uint8_t)v605 == 0) {
        return v605;
    }
    v606 = a1->f0x10c_32;
    if (v606 != 0) {
        v607 = a1->f0x38_64;
        v608 = ((uint64_t)v606 + 3) >> 2 << 4;
        v609 = zext256_64((uint64_t)v606 - 1);
        v610 = xor256(v_shuffle64x4(v609, v609, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v611 = u128(0x1, 0x0);
        v612 = u128(0x3, 0x2);
        v613 = 0;
        v614 = 0;
        v615 = 0;
        do {
            v616 = concat256_128(v612, v611);
            v617 = v_sgt64x4(xor256(v616, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v610);
            v618 = xor256(v617, v_eq32x8(zext256_128(v67), zext256_128(v67)));
            __unknown("unlifted vpmaskmovd mem=read",   v607,   v613,   ((uint128_t)v_truncsats32to16x4(extract128_256(v618, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v618)),   &v619);
            v613 = v613 + 16;
            v620 = v_add64x4(v616, v256(0x4, 0x4, 0x4, 0x4));
            v621 = concat256_128(v615, v614);
            v622 = or256(v621, and256(v_shlv64x4(v256(0x1, 0x1, 0x1, 0x1), v616), v_sext32to64x4(v_eq32x4(v619, 0))));
            v611 = trunc128_256(v620);
            v612 = extract128_256(v620, 128);
            v614 = trunc128_256(v622);
            v615 = extract128_256(v622, 128);
        } while (v608 != v613);
        v623 = v_select64x4(v617, v621, v622);
        v624 = trunc128_256(v623) | extract128_256(v623, 128);
        v605 = v624 | v_shuffle32x4(v624, v624, 2, 3, 6, 7);
        if (v605 != 0) {
            *(uint64_u *)local_1c8 = 0;
            *(v256_u *)&local_478[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_478 = v256(0, 0, 0, 0);
            v625 = *(uint64_u *)&local_1c8[8] & 0xc000000000000000;
            *(uint64_u *)&local_1c8[16] = 0xffffffffff000000;
            *(uint64_u *)&local_1c8[8] = ((v605 << 17) & 0xffffffffe0000) + v625 + 56;
            v605 = sub_144e93bd0(a1, ((struct s_1406a8870_52 *)(local_1c8)), ((struct s_140075240_0 *)(&g_14840db40)), local_478, 0, 0, 64, 0, 0, 0, 0, 0, 0);
        }
    }
    if (a1->f0x11c_8 != 0) {
        if (a1->f0x3c8_f32 > 0.0f) {
            v605 = sub_14326be60(((struct s_1404fbb70_34 *)(a1)));
        }
    }
    return v605;
}

void sub_143266060(struct s_143266060_0 *a1)
{
    uint64_t r12;
    uint32_t v1, v3, v8, v9, v10, v15, v18, v21, v22, v24, v25;
    uint64_t v2, v4, v6, v11, v14, v19, v20;
    struct s_144e91330_0 *v5;
    void *v7;
    struct s_143266060_32 *v12;
    uint16_t v13, v16;
    struct s_143266060_33 *v17;
    bool v23;
    uint128_t local_b8;
    uint32_t local_78;
    uint8_t local_6a[18];

    v1 = a1->f0xbc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0xc0_64 + v2 * 24;
        v5 = ((struct class_1463e5de0 *)(*(ptr_u *)v4));
        if (v5 == NULL) goto continue_b18;
        v6 = ((uint64_t)(sub_144e91330(v5)));
        v7 = (void *)(v4 + 16);
        v8 = *(uint32_u *)v7 & 7;
        *(uint64_u *)&local_6a[10] = *(uint64_u *)(v6 + 16);
        if (v8 != 7) {
            if (v8 > 3) goto continue_b18;
            v9 = v8;
        } else {
            v10 = (uint32_t)sub_1452ec9d0(a1->f0xf0_32, ((struct s_1452ec9d0_1 *)(v6 + 32)));
            if (v10 == -1) goto continue_b18;
            v9 = v10;
        }
        v11 = v9;
        v12 = ((struct s_140040120_33 *)(*(ptr_u *)(v6 + (v11 << 3) + 80)));
        if (v12 == NULL) goto continue_b18;
        *(uint16_u *)local_6a = 0;
        v13 = v12->f0x8_16;
        if (v13 == 0) goto continue_b18;
        *(uint64_u *)&local_6a[2] = v2;
        v14 = 0;
        v15 = 0;
        v16 = v13;
        do {
            v17 = ((struct s_140291a00_2 *)(*(ptr_u *)(v12->f0x0_64 + (v14 << 3))));
            v18 = v17->f0x34_8;
            if (__builtin_expect(!!(((a1->f0xf0_32 >> 8) & v18) == 0), 1)) {
                r12 = (r12 & 0xffffffffffffff00) | (uint8_t)((((uint32_t)*(uint8_t *)&g_14840dc58 << 5) & v18) != 0);
            } else {
                v19 = *(uint64_u *)(v4 + 8);
                if (v19 == 0) {
                    v20 = 0;
                    v21 = 0;
                    r12 = 0;
                } else {
                    v22 = ((uint32_t)*(uint8_t *)&g_14840dc58 << 5) & v18;
                    v23 = v22 != 0;
                    v21 = v23 ? v15 : v22;
                    v20 = v22 == 0 ? 0 : v19;
                    r12 = (r12 & 0xffffffffffffff00) | (uint8_t)v23;
                }
                v24 = *(uint32_u *)v7;
                v25 = v17->f0x36_16;
                local_b8 = 0;
                local_78 = 0xffffffff;
                sub_140291a00(a1, 0, v17, v11, ((uint64_t)(local_6a)), *(uint64_u *)&local_6a[10], 0, 0, 0, 0, v25 - 1, 0, __unset(stack_68), __unset(stack_70), 0, v20, v21, (uint8_t)((v24 & 8) >> 3), 0, 0, __unset(stack_a8));
                v16 = v12->f0x8_16;
            }
            v14 = v14 + 1;
            v15 = v15 + (uint8_t)r12;
        } while (v14 < v16);
        v2 = *(uint64_u *)&local_6a[2];
        v3 = a1->f0xbc_32;
    continue_b18:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_143266270(struct s_143266270_0 *a1, struct s_143266270_1 *a2)
{
    struct s_143266270_32 *v1;
    uint64_t v2, v6, v10, v14, v16, v18, v20, v22;
    uint8_t v3, v7, v11, v15, v19;
    uint32_t v4, v8;
    void *v5, *v9, *v13, *v17, *v21;
    uint128_t v12;

    v1 = (struct s_143266270_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_148420a48 + ((uint32_t)((uint64_t)v1->f0xd14_16 * 3) << 4);
    v3 = *(uint8_t *)(v2 + 37);
    if (v3 == 0) {
        v4 = 0x3e19999a;
    } else {
        v5 = (void *)v1->f0xc88_64;
        v6 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v3 << 4);
        v4 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v6 - 8) << 3)) + *(uint16_u *)(((char *)(v5)) + (uint64_t)*(uint16_u *)v5 * 24 + (uint64_t)*(uint16_u *)(v6 - 6) * 24 + 12));
    }
    v7 = *(uint8_t *)(v2 + 38);
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = (void *)v1->f0xc88_64;
        v10 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v7 << 4);
        v8 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v10 - 8) << 3)) + *(uint16_u *)(((char *)(v9)) + (uint64_t)*(uint16_u *)v9 * 24 + (uint64_t)*(uint16_u *)(v10 - 6) * 24 + 12));
    }
    v11 = *(uint8_t *)(v2 + 39);
    if (v11 == 0) {
        v12 = 0x404000003f800000;
    } else {
        v13 = (void *)v1->f0xc88_64;
        v14 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v11 << 4);
        v12 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v14 - 8) << 3)) + *(uint16_u *)(((char *)(v13)) + (uint64_t)*(uint16_u *)v13 * 24 + (uint64_t)*(uint16_u *)(v14 - 6) * 24 + 12));
    }
    v15 = *(uint8_t *)(v2 + 40);
    if (__builtin_expect(!!(v15 == 0), 1)) {
        v16 = 0x3dcccccd3ca3d70a;
    } else {
        v17 = (void *)v1->f0xc88_64;
        v18 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v15 << 4);
        v16 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v18 - 8) << 3)) + *(uint16_u *)(((char *)(v17)) + (uint64_t)*(uint16_u *)v17 * 24 + (uint64_t)*(uint16_u *)(v18 - 6) * 24 + 12));
    }
    v19 = *(uint8_t *)(v2 + 41);
    if (v19 == 0) {
        v20 = 0x4248000000000000;
    } else {
        v21 = (void *)v1->f0xc88_64;
        v22 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v19 << 4);
        v20 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v22 - 8) << 3)) + *(uint16_u *)(((char *)(v21)) + (uint64_t)*(uint16_u *)v21 * 24 + (uint64_t)*(uint16_u *)(v22 - 6) * 24 + 12));
    }
    a2->f0x0_32 = v4;
    a2->f0x4_32 = v8;
    *(uint128_u *)(((char *)((void *)a2)) + 8) = insert128(v12, v16, 64, 64);
    a2->f0x18_64 = v20;
    return;
}

int32_t sub_143266480(uint64_t a1, struct s_1432664a0_0 *a2)
{
    return sub_1432664a0(a2);
}

uint64_t sub_143266490(uint64_t a1, struct s_145575530_0 *a2)
{
    return sub_145575530(a2);
}

int32_t sub_1432664a0(struct s_1432664a0_0 *a1)
{
    struct s_144e6cf90_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24, v26, v27, v28, v30, v31, v32, v34, v35, v36, v37, v39, v40, v41, v43, v44, v45, v46,
        v47, v48, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v63, v64, v65, v67, v68, v69,
        v71, v73, v77, v78, v80, v81, v83, v84, v86, v87, v89, v90;
    struct s_1432664a0_33 *v23;
    struct s_1432664a0_34 *v25;
    struct s_1432664a0_35 *v29;
    struct s_144e6cf90_0 *v33;
    struct s_1432664a0_36 *v38;
    struct s_1432664a0_37 *v42;
    struct s_144e6cf90_0 *v49;
    struct s_144e6cf90_0 *v57;
    struct s_1432664a0_38 *v62;
    struct s_144e6cf90_0 *v66;
    struct s_1432664a0_40 *v70;
    uint32_t v72, v75, v76;
    struct s_1432664a0_41 *v74;
    struct s_144e6cf90_0 *v79;
    struct s_1432664a0_42 *v82;
    struct s_144e6cf90_0 *v85;
    struct s_1432664a0_44 *v88;
    uint8_t local_38[6];

    v1 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148406370));
    v2 = sub_144e6cf90(v1);
    v3 = a1->f0x0_64;
    v4 = a1->f0x8_64;
    v5 = *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v2 << 3));
    if (v3 == 0) {
        *(uint16_u *)&local_38[4] = 0xffff;
        *(uint32_u *)local_38 = 0xffffffff;
        ((fn_t)v4)(v5, local_38, 2, 0);
    } else {
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        ((fn_t)v4)(v3, v5, local_38, 2, 0);
    }
    v6 = *(uint64_u *)&g_1484207c0;
    v7 = a1->f0x0_64;
    v8 = a1->f0x8_64;
    if (v7 == 0) {
        *(uint16_u *)&local_38[4] = 0xffff;
        *(uint32_u *)local_38 = 0xffffffff;
        ((fn_t)v8)(v6, local_38, 5, 0);
    } else {
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        ((fn_t)v8)(v7, v6, local_38, 5, 0);
    }
    v9 = *(uint64_u *)&g_1484207d0;
    v10 = a1->f0x0_64;
    v11 = a1->f0x8_64;
    if (v10 == 0) {
        *(uint16_u *)&local_38[4] = 0xffff;
        *(uint32_u *)local_38 = 0xffffffff;
        ((fn_t)v11)(v9, local_38, 5, 0);
    } else {
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        ((fn_t)v11)(v10, v9, local_38, 5, 0);
    }
    v12 = *(uint64_u *)&g_148406378;
    v13 = a1->f0x0_64;
    v14 = a1->f0x8_64;
    if (v13 == 0) {
        *(uint16_u *)&local_38[4] = 0xffff;
        *(uint32_u *)local_38 = 0xffffffff;
        ((fn_t)v14)(v12, local_38, 1, 1);
    } else {
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        ((fn_t)v14)(v13, v12, local_38, 1, 1);
    }
    v15 = *(uint64_u *)&g_148406380;
    v16 = a1->f0x0_64;
    v17 = a1->f0x8_64;
    if (v16 == 0) {
        *(uint16_u *)&local_38[4] = 0xffff;
        *(uint32_u *)local_38 = 0xffffffff;
        ((fn_t)v17)(v15, local_38, 5, 0);
    } else {
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        ((fn_t)v17)(v16, v15, local_38, 5, 0);
    }
    v18 = *(uint64_u *)&g_148406390;
    v19 = a1->f0x0_64;
    v20 = a1->f0x8_64;
    if (v19 == 0) {
        *(uint16_u *)&local_38[4] = 0xffff;
        *(uint32_u *)local_38 = 0xffffffff;
        ((fn_t)v20)(v18, local_38, 5, 0);
    } else {
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        ((fn_t)v20)(v19, v18, local_38, 5, 0);
    }
    v21 = a1->f0x0_64;
    v22 = a1->f0x8_64;
    v23 = ((struct s_140035f60_2 *)(*(ptr_u *)(*(uint64_u *)&g_147c177f0 + 40)));
    v24 = v23->f0x8_64;
    if (v21 == 0) {
        *(uint32_u *)local_38 = v23->f0x12_32;
        *(uint16_u *)&local_38[4] = v23->f0x16_16;
        ((fn_t)v22)(v24, local_38, 1, 1);
    } else {
        *(uint16_u *)&local_38[4] = v23->f0x16_16;
        *(uint32_u *)local_38 = v23->f0x12_32;
        ((fn_t)v22)(v21, v24, local_38, 1, 1);
    }
    v25 = (struct s_1432664a0_34 *)sub_1450cf1d0();
    v26 = v25->f0x8_64;
    v27 = a1->f0x0_64;
    v28 = a1->f0x8_64;
    if (v27 == 0) {
        *(uint32_u *)local_38 = v25->f0x12_32;
        *(uint16_u *)&local_38[4] = v25->f0x16_16;
        ((fn_t)v28)(v26, local_38, 1, 1);
    } else {
        *(uint16_u *)&local_38[4] = v25->f0x16_16;
        *(uint32_u *)local_38 = v25->f0x12_32;
        ((fn_t)v28)(v27, v26, local_38, 1, 1);
    }
    v29 = (struct s_1432664a0_35 *)sub_1452156d0();
    v30 = v29->f0x8_64;
    v31 = a1->f0x0_64;
    v32 = a1->f0x8_64;
    if (v31 == 0) {
        *(uint32_u *)local_38 = v29->f0x12_32;
        *(uint16_u *)&local_38[4] = v29->f0x16_16;
        ((fn_t)v32)(v30, local_38, 1, 1);
    } else {
        *(uint16_u *)&local_38[4] = v29->f0x16_16;
        *(uint32_u *)local_38 = v29->f0x12_32;
        ((fn_t)v32)(v31, v30, local_38, 1, 1);
    }
    v33 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148fcf800));
    v34 = sub_144e6cf90(v33);
    v35 = a1->f0x0_64;
    v36 = a1->f0x8_64;
    v37 = *(uint64_u *)(((char *)((void *)v33)) + ((uint64_t)(uint32_t)v34 << 3));
    if (v35 == 0) {
        *(uint16_u *)&local_38[4] = 0xffff;
        *(uint32_u *)local_38 = 0xffffffff;
        ((fn_t)v36)(v37, local_38, 1, 1);
    } else {
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        ((fn_t)v36)(v35, v37, local_38, 1, 1);
    }
    sub_141f91940(a1, __noarg, __noarg, __noarg);
    sub_1404e7310(a1);
    sub_141f91410(a1->f0x0_64, ((fn_t)(a1->f0x8_64)), __noarg, __noarg);
    v38 = (struct s_1432664a0_36 *)sub_144e3e310();
    v39 = v38->f0x8_64;
    v40 = a1->f0x0_64;
    v41 = a1->f0x8_64;
    if (v40 == 0) {
        *(uint32_u *)local_38 = v38->f0x12_32;
        *(uint16_u *)&local_38[4] = v38->f0x16_16;
        ((fn_t)v41)(v39, local_38, 1, 1);
    } else {
        *(uint16_u *)&local_38[4] = v38->f0x16_16;
        *(uint32_u *)local_38 = v38->f0x12_32;
        ((fn_t)v41)(v40, v39, local_38, 1, 1);
    }
    if (*(uint8_t *)&g_14840d8e1 == 1) {
        v42 = (struct s_1432664a0_37 *)sub_140037930(0);
        v43 = v42->f0x8_64;
        v44 = a1->f0x0_64;
        v45 = a1->f0x8_64;
        if (v44 == 0) {
            *(uint32_u *)local_38 = v42->f0x12_32;
            *(uint16_u *)&local_38[4] = v42->f0x16_16;
            ((fn_t)v45)(v43, local_38, 1, 1);
        } else {
            *(uint16_u *)&local_38[4] = v42->f0x16_16;
            *(uint32_u *)local_38 = v42->f0x12_32;
            ((fn_t)v45)(v44, v43, local_38, 1, 1);
        }
    }
    if (*(uint8_t *)&g_14840d8e3 == 1) {
        v46 = *(uint64_u *)&g_1484063a0;
        v47 = a1->f0x0_64;
        v48 = a1->f0x8_64;
        if (v47 == 0) {
            *(uint16_u *)&local_38[4] = 0xffff;
            *(uint32_u *)local_38 = 0xffffffff;
            ((fn_t)v48)(v46, local_38, 5, 0);
        } else {
            *(uint32_u *)local_38 = 0xffffffff;
            *(uint16_u *)&local_38[4] = 0xffff;
            ((fn_t)v48)(v47, v46, local_38, 5, 0);
        }
        v49 = ((struct s_140004430_0 *)(*(ptr_u *)&g_14840dcc0));
        v50 = sub_144e6cf90(v49);
        v51 = a1->f0x0_64;
        v52 = a1->f0x8_64;
        v53 = *(uint64_u *)(((char *)((void *)v49)) + ((uint64_t)(uint32_t)v50 << 3));
        if (v51 == 0) {
            *(uint16_u *)&local_38[4] = 0xffff;
            *(uint32_u *)local_38 = 0xffffffff;
            ((fn_t)v52)(v53, local_38, 1, 0);
        } else {
            *(uint32_u *)local_38 = 0xffffffff;
            *(uint16_u *)&local_38[4] = 0xffff;
            ((fn_t)v52)(v51, v53, local_38, 1, 0);
        }
        v54 = *(uint64_u *)&g_148d7a9d0;
        v55 = a1->f0x0_64;
        v56 = a1->f0x8_64;
        if (v55 == 0) {
            *(uint16_u *)&local_38[4] = 0xffff;
            *(uint32_u *)local_38 = 0xffffffff;
            ((fn_t)v56)(v54, local_38, 1, 1);
        } else {
            *(uint32_u *)local_38 = 0xffffffff;
            *(uint16_u *)&local_38[4] = 0xffff;
            ((fn_t)v56)(v55, v54, local_38, 1, 1);
        }
        v57 = ((struct s_140004430_0 *)(*(ptr_u *)&g_1485644c0));
        v58 = sub_144e6cf90(v57);
        v59 = a1->f0x0_64;
        v60 = a1->f0x8_64;
        v61 = *(uint64_u *)(((char *)((void *)v57)) + ((uint64_t)(uint32_t)v58 << 3));
        if (v59 == 0) {
            *(uint16_u *)&local_38[4] = 0xffff;
            *(uint32_u *)local_38 = 0xffffffff;
            ((fn_t)v60)(v61, local_38, 7, 1);
        } else {
            *(uint32_u *)local_38 = 0xffffffff;
            *(uint16_u *)&local_38[4] = 0xffff;
            ((fn_t)v60)(v59, v61, local_38, 7, 1);
        }
    }
    v62 = (struct s_1432664a0_38 *)sub_1455b5580(*(uint32_u *)&g_14840d8ac);
    v63 = v62->f0x8_64;
    v64 = a1->f0x0_64;
    v65 = a1->f0x8_64;
    if (v64 == 0) {
        *(uint32_u *)local_38 = v62->f0x12_32;
        *(uint16_u *)&local_38[4] = v62->f0x16_16;
        ((fn_t)v65)(v63, local_38, 1, 1);
    } else {
        *(uint16_u *)&local_38[4] = v62->f0x16_16;
        *(uint32_u *)local_38 = v62->f0x12_32;
        ((fn_t)v65)(v64, v63, local_38, 1, 1);
    }
    v66 = ((struct s_140004430_0 *)(*(ptr_u *)&g_14840dcb8));
    v67 = sub_144e6cf90(v66);
    v68 = a1->f0x0_64;
    v69 = a1->f0x8_64;
    v70 = ((struct s_140035f60_2 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)v66)) + ((uint64_t)(uint32_t)v67 << 3)) + 40)));
    v71 = v70->f0x8_64;
    if (v68 == 0) {
        *(uint32_u *)local_38 = v70->f0x12_32;
        *(uint16_u *)&local_38[4] = v70->f0x16_16;
        ((fn_t)v69)(v71, local_38, 2, 0);
    } else {
        *(uint16_u *)&local_38[4] = v70->f0x16_16;
        *(uint32_u *)local_38 = v70->f0x12_32;
        ((fn_t)v69)(v68, v71, local_38, 2, 0);
    }
    v72 = *(uint32_u *)&g_14840a4f4;
    if (v72 == 0) {
        return v72;
    }
    v73 = (uint64_t)v72 * 1120 + (uint64_t)g_14840a500;
    v74 = (struct s_1432664a0_41 *)g_14840a500;
    do {
        v75 = v74->f0x10c_32;
        if (v75 == 0) {
            v76 = v75;
            goto continue_b70;
        }
        v77 = 0;
        v76 = v75;
        do {
            v78 = v77 << 3;
            v79 = ((struct s_140004430_0 *)(*(ptr_u *)(v74->f0x68_64 + v78)));
            if (v79 == NULL) goto continue_b69;
            if (*(uint64_u *)(v74->f0x78_64 + v78) == 0) goto continue_b69;
            v80 = sub_144e6cf90(v79);
            v81 = a1->f0x0_64;
            v82 = ((struct s_140035f60_2 *)(*(ptr_u *)(((char *)((void *)v79)) + ((uint64_t)(uint32_t)v80 << 3) + 64)));
            v83 = a1->f0x8_64;
            v84 = v82->f0x8_64;
            if (v81 == 0) {
                *(uint32_u *)local_38 = v82->f0x12_32;
                *(uint16_u *)&local_38[4] = v82->f0x16_16;
                ((fn_t)v83)(v84, local_38, 5, 0);
            } else {
                *(uint16_u *)&local_38[4] = v82->f0x16_16;
                *(uint32_u *)local_38 = v82->f0x12_32;
                ((fn_t)v83)(v81, v84, local_38, 5, 0);
            }
            v85 = ((struct s_140004430_0 *)(*(ptr_u *)(v74->f0x78_64 + v78)));
            v86 = sub_144e6cf90(v85);
            v87 = a1->f0x0_64;
            v88 = ((struct s_140035f60_2 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)v85)) + ((uint64_t)(uint32_t)v86 << 3)) + 40)));
            v89 = a1->f0x8_64;
            v90 = v88->f0x8_64;
            if (v87 == 0) {
                *(uint32_u *)local_38 = v88->f0x12_32;
                *(uint16_u *)&local_38[4] = v88->f0x16_16;
                ((fn_t)v89)(v90, local_38, 2, 0);
            } else {
                *(uint16_u *)&local_38[4] = v88->f0x16_16;
                *(uint32_u *)local_38 = v88->f0x12_32;
                ((fn_t)v89)(v87, v90, local_38, 2, 0);
            }
            v76 = v74->f0x10c_32;
        continue_b69:
            v77 = v77 + 1;
        } while (v77 < v76);
    continue_b70:
        v74 = ((struct s_1432664a0_41 *)(((char *)((void *)v74)) + 1120));
    } while ((uint64_t)v74 != v73);
    return v76;
}

void sub_143266d10(struct s_143266d10_0 *a1, struct s_143266d10_1 *a2)
{
    uint64_t rbx;
    struct s_143266d10_32 *v1, *v13;
    struct s_143266d10_33 *v2;
    uint8_t v3, v12, v14, v34, v75, v82, v84, v91, v94, v98, v129, v146, v182, v186, v207, v214, v215;
    uint64_t v4, v10, v16, v17, v20, v21, v26, v33, v47, v53, v54, v57, v59, v71, v74, v80, v83, v85,
        v86, v89, v95, v96, v97, v99, v100, v106, v112, v118, v126, v134, v135, v138, v139, v143, v151,
        v156, v157, v158, v164, v165, v166, v167, v170, v171, v183, v185, v194, v195, v197, v201, v202,
        v203, v205, v209, v219, v222, v224, v225, v226, v234;
    struct s_143266d10_34 *v5;
    uint32_t v6, v8, v11, v15, v18, v19, v22, v24, v25, v28, v30, v31, v32, v36, v37, v39, v55, v56, v60,
        v62, v63, v66, v68, v69, v70, v73, v76, v77, v79, v92, v104, v105, v116, v117, v122, v124, v125,
        v128, v130, v131, v136, v150, v152, v153, v154, v160, v168, v169, v172, v181, v184, v187, v188,
        v189, v190, v191, v193, v199, v206, v211, v212, v216, v217, v220, v227, v232, v233;
    struct s_143266d10_0 *v7, *v9;
    uint128_t v23, v27, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v52, v61, v65;
    void *v29, *v38, *v58, *v64, *v67, *v72, *v87, *v88, *v90, *v93, *v107, *v110, *v113, *v123, *v162,
        *v179, *v180, *v196, *v198, *v200, *v221, *v230;
    struct s_143266d10_35 *v35;
    v256_t v51, v175, v176, v177, v178;
    int32_t v78, v101;
    struct s_143266d10_36 *v81;
    struct s_143266d10_38 *v102;
    struct s_143266d10_39 *v103;
    uint16_t v108, v115, v121, v132, v140, v142, v144, v147, v174, v208;
    struct s_143266d10_40 *v109;
    struct s_143266d10_41 *v111;
    struct s_143266d10_42 *v114;
    struct s_143266d10_59 *v119;
    struct s_143266d10_60 *v120;
    struct s_143266d10_61 *v127;
    struct s_143266d10_62 *v133;
    struct s_1406a87c0_0 *v137;
    struct s_143266d10_43 *v141;
    struct s_143266d10_45 *v145;
    struct s_143266d10_47 *v148;
    struct s_143266d10_49 *v149;
    struct s_143266d10_52 *v155;
    struct s_143266d10_53 *v159;
    struct s_143266d10_54 *v161;
    struct s_143266d10_55 *v163;
    struct s_143266d10_56 *v173;
    struct s_143266d10_64 *v192;
    struct s_143266d10_65 *v204;
    struct s_143266d10_68 *v210;
    bool v213;
    struct s_143266d10_70 *v218;
    struct s_143266d10_71 *v223, *v229;
    struct s_143266d10_73 *v228;
    struct s_143266d10_75 *v231;
    struct s_143266d10_76 *v235;
    struct s_143266d10_77 *v236;
    struct s_144e93bd0_0 *v237;
    uint8_t local_368[32];
    uint32_t local_328;
    uint8_t local_31b;
    uint8_t local_31a;
    uint8_t local_319[8];
    uint8_t local_311[69];
    uint16_t local_2cc;
    uint8_t local_2c9[153];
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[64];
    uint8_t local_1d0[184];
    uint8_t local_118[116];
    uint8_t local_98[64];

    v1 = (struct s_143266d10_32 *)a2->f0x0_64;
    v2 = (struct s_143266d10_33 *)VCALL(v1, 37)(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v3 = v1->f0x138_8;
    v4 = (rbx & 0xffffffffffffff00) | v3;
    if (v3 == 0) {
        v5 = (struct s_143266d10_34 *)sub_144ee02a0(((struct class_14646e7e0 *)(v1)));
        v6 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    } else {
        v5 = ((struct s_143266d10_34 *)(((char *)((void *)v1)) + 544));
        if (v1->f0x248_64 == 0 || v1->f0x250_32 == 0) {
            v6 = 0;
        } else {
            v6 = v1->f0x254_32 != -1;
        }
    }
    v7 = (struct s_143266d10_0 *)a1->f0xe0_64;
    v8 = a2->f0x8_64;
    *(uint32_u *)&local_311[65] = v6;
    v9 = (struct s_143266d10_0 *)((int16_t)v8 > -1 ? (uint64_t)a1 : (v7 == NULL ? (uint64_t)a1 : (uint64_t)v7));
    if ((uint8_t)v6 == 0) {
        v10 = (v8 >> 3) & 7;
    } else {
        v11 = v5->f0xcc_32;
        v12 = ((uint8_t)v8 >> 3) & 7;
        v10 = (uint8_t)((uint8_t)v11 > v12 ? v11 : (uint32_t)v12);
    }
    *(uint64_u *)&local_311[41] = v10;
    *(ptr_u *)&local_2c9[9] = v9;
    *(uint8_t *)&local_319[7] = v3;
    if (__builtin_expect(!!((uint32_t)v10 == 4), 1)) {
        v13 = v1;
        v14 = 1;
    } else {
        v15 = *(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384;
        if (a1->f0xec_8 != 1 || *(uint32_u *)&g_14840d8ec < v15) {
            if (v5->f0x4_32 == 0) {
                return;
            }
            v13 = (struct s_143266d10_32 *)((uint32_t)(*(uint64_u *)&local_311[41] << 1) + v5->f0x8_64);
            v14 = 0;
        } else {
            v13 = v1;
            v14 = 1;
        }
    }
    v16 = *(uint32_u *)&g_14840d8a8;
    local_220 = (uint64_t)v13;
    v17 = v16 << 4;
    v18 = *(uint32_u *)(g_14840d870 + v17);
    if (__builtin_expect(!!(v18 != 0), 1)) {
        v19 = v18 - 1;
        v20 = (((uint64_t)v13 >> 33) ^ (uint64_t)v13) * 0xff51afd7ed558ccd;
        v17 = *(uint64_u *)(g_14840d878 + v17);
        v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
        v22 = (v21 >> 33) ^ v21;
        v23 = (uint8_t)v22 & 0x7f;
        v24 = v22 >> 7;
        for (;;) {
            v25 = v24 & v19;
            v26 = v17 + (uint64_t)v25 * 1936;
            v27 = *(uint128_t *)v26;
            v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v28 != 0) {
                v29 = (void *)(v26 + 16);
                v30 = (uint16_t)v28;
                do {
                    v31 = ctz32(v30);
                    v4 = (uint64_t)v31 * 120;
                    if (*(uint64_u *)(((char *)(v29)) + v4) != (uint64_t)v13) goto continue_143266edf;
                    v32 = (v25 << 4) | v31;
                    if (v32 == -1) goto break_b23;
                    v33 = (uint64_t)(v31 & 0xf) * 120;
                    v17 = v17 + (uint64_t)(v32 >> 4) * 1936;
                    v34 = 0;
                    v35 = (struct s_143266d10_35 *)(v33 + v17 + 16);
                    goto L_b25;
                continue_143266edf:
                    v36 = (v30 - 1) & v30;
                    v30 = v36;
                } while (v30 != 0);
            }
            if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
            v24 = v25 + 1;
        }
    }
break_b23:
    v37 = *(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384;
    if (*(uint32_u *)&g_14840d8ec >= v37) {
        return;
    }
    v33 = v37;
    v34 = 1;
    v35 = NULL;
L_b25:
    if (v14 != 0) {
        sub_144edf6c0(a1, a2);
        return;
    }
    *(ptr_u *)&local_2c9[129] = v5;
    v38 = (void *)v1->f0x0_64;
    *(ptr_u *)&local_311[1] = v13;
    v39 = (v8 & 0x3fc0) != 0 ? v8 >> 6 : 128;
    VTCALL(v38, 22)(v1, local_98, v33, v17);
    v40 = *(uint128_t *)&local_98[48];
    v41 = *(uint128_t *)&g_14840d8c0;
    *(uint128_t *)&local_1d0[168] = v_sub16x8(v40, v41);
    v42 = v_shuffle32x4(v_fsub32x4(v40, v41), *(uint128_u *)&local_1d0[168], 0, 1, 2, 7);
    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v44 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v43, v43, 1, 3), v42);
    v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v46 = v_fround_rtz32x4(v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45)));
    v47 = v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
    v48 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), ((uint128_t)v47 << 64) | v47, 0, 1, 2, 4);
    *(uint128_t *)&local_98[48] = v48;
    v49 = *(uint128_t *)&local_98[16];
    v50 = v_fadd32x4(v_shuffle32x4(v49, v_shuffle32x4(v49, *(uint128_u *)&local_98[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v51 = *(v256_u *)&local_98[16];
    *(v256_u *)local_218 = *(v256_u *)local_98;
    *(v256_u *)&local_218[16] = v51;
    v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_218[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v52, v52, 1, 3), v48);
    *(uint128_t *)local_218 = v_fmul32x4(v50, *(uint128_u *)local_218);
    *(uint128_t *)&local_218[16] = v_fmul32x4(v50, *(uint128_u *)&local_218[16]);
    *(uint128_t *)&local_218[32] = v_fmul32x4(v50, *(uint128_u *)&local_218[32]);
    if (v34 == 0) {
        sub_144e93bd0(a1, a2, ((struct s_140075240_0 *)(((char *)((void *)v35)) + 8)), local_218, v35->f0xa_16, 0, (uint8_t)v39, 0, 0, 0, 0, 0, 0);
        if ((uint8_t)sub_144e966d0(a1, v1) == 0 || (a2->f0xe_8 & 0x20) == 0) {
            return;
        }
        v53 = VCALL(v1, 37)(v1);
        v54 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 4;
        v55 = *(uint32_u *)(g_14840d870 + v54);
        if (v55 == 0) {
            return;
        }
        v56 = v55 - 1;
        v57 = ((v53 >> 33) ^ v53) * 0xff51afd7ed558ccd;
        v58 = *(ptr_u *)(g_14840d878 + v54);
        v59 = ((v57 >> 33) ^ v57) * 0xc4ceb9fe1a85ec53;
        v60 = (v59 >> 33) ^ v59;
        v61 = (uint8_t)v60 & 0x7f;
        v62 = v60 >> 7;
        for (;;) {
            v63 = v62 & v56;
            v64 = ((char *)(v58)) + (uint64_t)v63 * 1936;
            v65 = *(uint128_t *)v64;
            v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v66 != 0) {
                v67 = ((char *)(v64)) + 16;
                v68 = (uint16_t)v66;
                do {
                    v69 = ctz32(v68);
                    if (*(uint64_u *)(((char *)(v67)) + (uint64_t)v69 * 120) != v53) goto continue_143267e2f;
                    v70 = (v63 << 4) | v69;
                    if (v70 == -1) {
                        return;
                    }
                    v71 = (uint64_t)(v69 & 0xf) * 120 + ((uint64_t)v58 + (uint64_t)(v70 >> 4) * 1936);
                    v72 = (void *)(v71 + 24);
                    v73 = *(uint32_u *)(v71 + 40);
                    v74 = sub_14503ccc0(v2);
                    v75 = (uint8_t)sub_140180ce0(*(uint8_t *)(*(uint64_u *)&local_2c9[9] + 1037), (uint8_t)v74);
                    sub_144e93bd0(a1, a2, ((struct s_140075240_0 *)(v72)), local_218, *(uint16_u *)(v71 + 26), v75, 1, v73, 0, 0, 0, 0, 0);
                    return;
                continue_143267e2f:
                    v76 = (v68 - 1) & v68;
                    v68 = v76;
                } while (v68 != 0);
            }
            if (movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0)) != 0) {
                return;
            }
            v62 = v63 + 1;
        }
    }
    *(uint32_u *)&local_311[49] = v39;
    v77 = *(uint16_u *)&g_14840d918;
    v78 = v2->f0x1c_32;
    v79 = *(uint32_u *)&g_14840644c;
    v80 = *(uint64_u *)&local_311[1];
    *(ptr_u *)&local_311[9] = v1;
    *(uint32_u *)&g_14840dcd4 = 0;
    *(uint32_u *)&g_14840f4dc = 0;
    *(uint32_u *)&g_14840f8e4 = 0;
    *(uint32_u *)&g_14840fcec = 0;
    *(uint32_u *)&g_14840fef4 = 0;
    *(uint32_u *)&g_1484100fc = 0;
    *(uint32_u *)&g_148410504 = 0;
    *(uint32_u *)&g_148410914 = 0;
    *(uint32_u *)&g_148416924 = 0;
    *(uint32_u *)&g_148416d2c = 0;
    *(uint32_u *)&g_148416e34 = 0;
    if (v78 < 1) {
        sub_144edf6c0(a1, a2);
        return;
    }
    v81 = ((struct s_1420c2ec0_33 *)(*(ptr_u *)&local_311[9]));
    v82 = a1->f0xe9_8;
    *(uint32_u *)&local_311[21] = 0;
    *(uint32_u *)&local_311[57] = 0;
    *(uint32_u *)&local_2c9[17] = 0;
    *(ptr_u *)&local_2c9[41] = a1;
    *(uint64_u *)&local_311[25] = v78;
    *(uint32_u *)&local_2c9[93] = v79 << 13;
    v83 = v81->f0x870_64;
    v84 = *(uint64_u *)&local_311[41];
    *(uint8_t *)&local_319[6] = v82;
    *(uint64_u *)&local_2c9[49] = v83;
    *(uint32_u *)&local_2c9[97] = (uint32_t)1 << (v84 & 0x1f);
    v85 = 0;
    v86 = v78;
    do {
        v87 = (void *)(v2->f0x48_64 + v85 * 96);
        if ((*(uint8_t *)(((char *)(v87)) + 75) & 1) == 0) goto continue_b49;
        if ((*(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)((uint32_t)v85 >> 5) << 2) + 908) >> ((uint32_t)v85 & 0x1f)) & 1) goto continue_b49;
        v88 = (void *)v2->f0x10_64;
        if ((v2->f0x54_8 & 8) == 0 && (*(uint8_t *)(((char *)(v88)) + (v85 << 4) + 10) & 2) != 0) goto continue_b49;
        v89 = v85 << 4;
        v90 = ((char *)(v88)) + v89;
        v91 = *(uint8_t *)(((char *)(v90)) + 11);
        v92 = ((uint32_t)v91 >> 1) & 7;
        if (v92 == 0 || (*(uint32_u *)&local_2c9[97] & v92) != 0) {
            sub_1402a8970(((struct s_1402a8970_0 *)(v87)), *(uint64_u *)&local_311[41], &local_228, &local_230, ((uint64_t)(local_311)), ((uint64_t)(local_2c9)));
            v93 = (void *)local_228;
            if (v93 != NULL) {
                v94 = *(uint8_t *)local_311;
                if (v94 <= 3) {
                    v95 = *(uint64_u *)(((char *)(v93)) + ((uint64_t)v94 << 3) + 80);
                    *(uint64_u *)&local_2c9[1] = v95;
                    if (v95 != 0) {
                        v96 = local_230;
                        *(uint64_u *)&local_2c9[81] = v96;
                        if (v96 == 0) {
                            *(uint64_u *)&local_2c9[81] = *(uint64_u *)(((char *)(v93)) + 16);
                        }
                        if (*(uint16_u *)(*(uint64_u *)&local_2c9[1] + 8) != 0) {
                            v97 = v2->f0x1c_32;
                            v98 = v91 & 0x70;
                            if ((v91 & 1) == 0) {
                                if (v98 == 80) {
                                    v99 = 0;
                                    v100 = 0;
                                } else if (v85 >= v97) {
                                    v99 = 0;
                                    v100 = 0;
                                } else {
                                    v101 = ((uint32_t)v91 >> 4) & 7;
                                    if ((int32_t)v2->f0x148_32 <= v101) {
                                        v99 = 0;
                                        v100 = 0;
                                    } else {
                                        v102 = ((struct s_140151530_32 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)v101 << 3) + 288)));
                                        if (v102 == NULL) {
                                            v99 = 0;
                                            v100 = 0;
                                        } else {
                                            v99 = v102->f0x1e0_64;
                                            v100 = v102->f0x1e8_64;
                                        }
                                    }
                                }
                            } else {
                                v99 = 0;
                                v100 = 0;
                            }
                            *(uint64_u *)&local_2c9[113] = v99;
                            *(uint64_u *)&local_2c9[121] = v100;
                            *(uint64_u *)&local_2c9[73] = v94;
                            *(uint32_u *)&local_319[1] = v77;
                            if (v98 == 80) {
                                *(uint64_u *)&local_2c9[65] = 0;
                            } else {
                                *(uint64_u *)&local_2c9[65] = 0;
                                if (v85 < v97) {
                                    *(uint64_u *)&local_2c9[65] = *(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)(((uint32_t)v91 >> 4) & 7) << 3) + 544);
                                }
                            }
                            v103 = ((struct s_143266d10_39 *)(*(ptr_u *)&local_311[9]));
                            v104 = *(uint32_u *)(((char *)(v90)) + 4);
                            v105 = *(uint32_u *)v90;
                            v106 = v85 << 7;
                            *(uint64_u *)&local_2c9[137] = v106;
                            v107 = (void *)v103->f0x5c0_64;
                            *(uint32_u *)&local_311[53] = v104;
                            v108 = *(uint16_u *)(((char *)(v107)) + v106 + 84);
                            v109 = (struct s_143266d10_40 *)VCALL(v103, 37)(v103, v106, v107, v99);
                            if (v85 >= v109->f0x1c_32) {
                                *(uint64_u *)&local_2c9[57] = 0;
                                v80 = *(uint64_u *)&local_311[1];
                            } else {
                                v80 = *(uint64_u *)&local_311[1];
                                if (__builtin_expect(!!((*(uint8_t *)(v109->f0x10_64 + v89 + 11) & 0x70) > 47), 0)) {
                                    *(uint64_u *)&local_2c9[57] = 0;
                                } else {
                                    v110 = *(ptr_u *)&local_311[9];
                                    *(uint64_u *)&local_2c9[57] = VCALL(v110, 49)(v110);
                                }
                            }
                            if (a1->f0xe9_8 == 1) {
                                sub_144da1300(((struct s_144da1300_0 *)(*(uint64_u *)&local_311[9])), (uint32_t)v85);
                            }
                            v111 = ((struct s_140384c90_32 *)(*(ptr_u *)&local_2c9[49]));
                            v112 = (uint32_t)v85;
                            v113 = (void *)v111->f0x20_64;
                            if ((uint8_t)sub_145160d10(v111->f0x1c_32, v113, (uint32_t)v85) != 0) {
                                sub_144e2f880(v113, (uint32_t)v85);
                            }
                            local_2cc = 0;
                            v114 = ((struct s_140040120_33 *)(*(ptr_u *)&local_2c9[1]));
                            v115 = v114->f0x8_16;
                            if (v115 == 0) {
                                v77 = *(uint32_u *)&local_319[1];
                                v86 = *(uint64_u *)&local_311[25];
                                *(uint32_u *)&local_2c9[17] = *(uint32_u *)&local_2c9[17] + 1;
                                goto continue_b49;
                            }
                            v116 = *(uint32_u *)&local_2c9[17];
                            v117 = *(uint32_u *)&local_311[53];
                            *(ptr_u *)&local_2c9[25] = a2;
                            *(ptr_u *)&local_2c9[33] = v2;
                            *(uint32_u *)&local_2c9[21] = (v116 << 24) | (((uint32_t)(uint8_t)v85 << 16) | v108);
                            if ((((v117 & v105) != -1) | *(uint8_t *)&local_311[65]) == 0) {
                                v118 = 0;
                                v77 = *(uint32_u *)&local_319[1];
                                do {
                                    v119 = ((struct s_140291a00_2 *)(*(ptr_u *)(v114->f0x0_64 + (v118 << 3))));
                                    if (((a1->f0xf0_32 >> 8) & v119->f0x34_8) == 0) goto continue_b106;
                                    v120 = ((struct s_140384c90_32 *)(*(ptr_u *)&local_2c9[49]));
                                    v121 = *(uint16_u *)&g_14840d918;
                                    v122 = v120->f0x1c_32;
                                    v123 = (void *)v120->f0x20_64;
                                    if ((uint8_t)sub_145160d10(v122, v123, (uint32_t)v85) == 0) {
                                        v124 = 0xffffffff;
                                        v125 = 0;
                                    } else {
                                        v124 = (uint32_t)sub_145160df0(v122, v123, (uint32_t)v85) & 0xffffff;
                                        v125 = 2;
                                    }
                                    v126 = *(uint64_u *)&local_2c9[73];
                                    local_328 = 0xffffffff;
                                    *(v256_u *)local_368 = v256(0, 0, 0, 0);
                                    a1 = ((struct s_1416ef290_41 *)(*(ptr_u *)&local_2c9[41]));
                                    v127 = (struct s_143266d10_61 *)sub_140291a00(a1, ((void *)(*(uint64_u *)&local_311[9])), v119, v126, ((uint64_t)(&local_2cc)), *(uint64_u *)&local_2c9[81], 0, 0x10000, v125, 0, 0xffffffff, v124, *(uint64_u *)local_368, __unset(stack_70), __unset(stack_78), __unset(stack_80), 0xffffffff, 1, 0, 0, __unset(stack_a8));
                                    v80 = *(uint64_u *)&local_311[1];
                                    if (__builtin_expect(!!(v127 == NULL), 1)) {
                                        v77 = v121;
                                    } else {
                                        v128 = v127->f0x0_32;
                                        v129 = *(uint32_u *)&local_311[49];
                                        v130 = v128 >> 16;
                                        if (__builtin_expect(!!(v130 != 0xffff), 0)) {
                                            v131 = v130;
                                        } else {
                                            v127->f0x0_32 = ((uint32_t)v121 << 16) | (uint16_t)v128;
                                            v132 = *(uint16_u *)&g_14840d918;
                                            if (v121 >= v132) {
                                                v131 = v121;
                                            } else {
                                                *(ptr_u *)&local_311[33] = v127;
                                                *(uint32_u *)&local_319[1] = v121;
                                                v133 = ((struct s_143266d10_62 *)(*(ptr_u *)&local_311[9]));
                                                v135 = *(uint64_u *)&local_2c9[113];
                                                v134 = *(uint64_u *)&local_2c9[121];
                                                v136 = *(uint32_u *)&local_2c9[21];
                                                v137 = (struct s_1406a87c0_0 *)((uint64_t)v121 * 116 + *(uint64_u *)&g_1484063d8);
                                                v138 = v132 - (uint64_t)v121;
                                                do {
                                                    sub_1406a87c0(v137, ((void *)(v133->f0x5c0_64)), v133->f0x868_32, v136);
                                                    sub_14326d900(((struct s_1408d4c40_32 *)(v137)), v135, v134);
                                                    v137 = ((struct s_1406a87c0_0 *)(((char *)((void *)v137)) + 116));
                                                    v138 = v138 - 1;
                                                } while (v138 != 0);
                                                v129 = *(uint32_u *)&local_311[49];
                                                a2 = ((struct s_1406a8870_52 *)(*(ptr_u *)&local_2c9[25]));
                                                v127 = ((struct s_140075240_0 *)(*(ptr_u *)&local_311[33]));
                                                v131 = *(uint32_u *)&local_319[1];
                                                a1 = ((struct s_1416ef290_41 *)(*(ptr_u *)&local_2c9[41]));
                                                v2 = ((struct s_143266d10_33 *)(*(ptr_u *)&local_2c9[33]));
                                                v80 = *(uint64_u *)&local_311[1];
                                            }
                                        }
                                        sub_144e93bd0(a1, a2, v127, local_218, v131, 0, v129, 0, 0, 0, 0, 0, 0);
                                        v77 = v131;
                                    }
                                    v114 = ((struct s_140040120_33 *)(*(ptr_u *)&local_2c9[1]));
                                continue_b106:
                                    v118 = v118 + 1;
                                } while (v118 < v114->f0x8_16);
                                v86 = *(uint64_u *)&local_311[25];
                            } else {
                                *(uint32_u *)&local_311[53] = (((v117 << 5) + 32) & 0x3e0) | ((v105 + 1) & 0x1f);
                                v86 = *(uint64_u *)&local_311[25];
                                v139 = 0;
                                v140 = v115;
                                do {
                                    v141 = ((struct s_143266d10_43 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2c9[1] + (v139 << 3))));
                                    if (((a1->f0xf0_32 >> 8) & v141->f0x34_8) == 0) goto continue_b90;
                                    v142 = v141->f0x36_16;
                                    if (v142 == 0) {
                                        v86 = *(uint64_u *)&local_311[25];
                                    } else {
                                        *(uint64_u *)&local_2c9[105] = v139;
                                        *(ptr_u *)&local_311[33] = v141;
                                        v143 = 0;
                                        v144 = v142;
                                        do {
                                            v145 = ((struct s_140036d30_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_2c9[81] + 16) + ((uint64_t)*(uint16_u *)(v141->f0x20_64 + (v143 << 1)) << 3))));
                                            *(uint8_t *)local_319 = 1;
                                            local_31a = 0;
                                            local_31b = 0;
                                            v146 = (uint8_t)sub_1455bb720(v145, a1->f0x40c_8);
                                            if (__builtin_expect(!!(v146 == 0), 0)) {
                                                if ((uint8_t)sub_144ee01d0(a1, v145->f0x3c_32, local_319, &local_31a, ((uint64_t)(&local_31b)), 0, 0) == 0 || local_31a != 0 || local_31b != 0) {
                                                    v141 = ((struct s_143266d10_43 *)(*(ptr_u *)&local_311[33]));
                                                    goto continue_b87;
                                                }
                                            }
                                            v147 = *(uint16_u *)&g_14840d918;
                                            if ((uint32_t)sub_144ee01b0() <= v147) {
                                                return;
                                            }
                                            v148 = ((struct s_143266d10_47 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_311[33] + 8) + (v143 << 3))));
                                            v149 = (struct s_143266d10_49 *)v148->f0x40_64;
                                            v150 = *(uint32_u *)(*(uint64_u *)(v148->f0x8_64 + 64) + 312);
                                            v151 = sub_144d9db40(v149);
                                            *(ptr_u *)&local_2c9[145] = v148;
                                            *(uint32_u *)&local_2c9[101] = v150;
                                            if ((uint8_t)v151 == 0) {
                                                if (v149 == NULL) {
                                                    v152 = *(uint32_u *)(v148->f0x10_64 + 8);
                                                } else {
                                                    v152 = (v149->f0xa_32 & 0x7fffff) * 3;
                                                }
                                                *(uint32_u *)&local_311[61] = v152;
                                                v153 = *(uint32_u *)&g_14840f8e4;
                                                *(uint32_u *)&g_14840f8e4 = v153 + 1;
                                                *(uint64_u *)(g_14840f8e8 + ((uint64_t)v153 << 3)) = 0;
                                            } else {
                                                *(uint32_u *)&local_311[61] = (v149->f0xa_32 & 0x7fffff) * 3;
                                                v154 = *(uint32_u *)&g_14840f8e4;
                                                *(uint32_u *)&g_14840f8e4 = v154 + 1;
                                                *(ptr_u *)(g_14840f8e8 + ((uint64_t)v154 << 3)) = v149;
                                            }
                                            v155 = ((struct s_1407e48e0_32 *)(*(ptr_u *)&local_311[9]));
                                            v156 = v155->f0x5c0_64 + *(uint64_u *)&local_2c9[137];
                                            v157 = ((uint64_t)(sub_144da14a0(*(uint64_u *)(v156 + 8))));
                                            v158 = ((uint64_t)(sub_144da14a0(*(uint64_u *)v156)));
                                            *(ptr_u *)local_1d0 = v145;
                                            v159 = ((struct s_1406a8870_59 *)(*(ptr_u *)&local_2c9[145]));
                                            *(v256_u *)&local_1d0[16] = v256(0, 0, 0, 0);
                                            *(uint64_u *)&local_1d0[104] = 0;
                                            *(uint64_u *)&local_1d0[80] = v158;
                                            *(uint128_u *)&local_1d0[88] = 0;
                                            v160 = *(uint32_u *)&local_2c9[21];
                                            v161 = ((struct s_140384c90_32 *)(*(ptr_u *)&local_2c9[49]));
                                            *(uint64_u *)&local_1d0[112] = v157;
                                            *(uint64_u *)&local_1d0[120] = 0;
                                            *(ptr_u *)&local_1d0[128] = v159;
                                            *(uint64_u *)&local_1d0[136] = 0x410000;
                                            *(uint32_u *)&local_1d0[144] = v160;
                                            *(uint32_u *)&local_1d0[148] = 0xffffffff;
                                            *(uint16_u *)&local_1d0[152] = 0;
                                            v162 = (void *)v161->f0x20_64;
                                            if ((uint8_t)sub_145160d10(v161->f0x1c_32, v162, (uint32_t)v85) != 0) {
                                                *(uint32_u *)&local_1d0[140] = 2;
                                                sub_144e2f880(v162, (uint32_t)v85);
                                                v163 = ((struct s_140384c90_32 *)(*(ptr_u *)&local_2c9[49]));
                                                v164 = sub_145160df0(v163->f0x1c_32, ((void *)(v163->f0x20_64)), (uint32_t)v85);
                                                *(uint32_u *)&local_1d0[148] = (uint32_t)v164 & 0xffffff;
                                                v165 = *(uint64_u *)&local_2c9[137];
                                                *(uint64_u *)&local_1d0[96] = ((uint64_u)(sub_144da14a0(*(uint64_u *)(v155->f0x5c0_64 + v165 + 24))));
                                            }
                                            v166 = *(uint64_u *)&local_2c9[113];
                                            v167 = *(uint64_u *)&local_2c9[121];
                                            v168 = *(uint32_u *)&local_2c9[101];
                                            *(ptr_u *)&local_1d0[8] = v155;
                                            a1 = ((struct s_1416ef290_41 *)(*(ptr_u *)&local_2c9[41]));
                                            v169 = *(uint32_u *)&local_311[61];
                                            *(v256_u *)&local_118[84] = v256(0, 0, 0, 0);
                                            *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
                                            *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
                                            *(v256_u *)local_118 = v256(0, 0, 0, 0);
                                            *(uint64_u *)&local_1d0[48] = v166;
                                            *(uint64_u *)&local_1d0[56] = v167;
                                            v170 = *(uint64_u *)&local_2c9[65];
                                            v171 = *(uint64_u *)&local_2c9[57];
                                            *(uint32_u *)&local_311[57] = *(uint32_u *)&local_311[57] + v169;
                                            *(uint32_u *)&local_311[21] = *(uint32_u *)&local_311[21] + (v168 >> 10);
                                            v172 = *(uint64_u *)&local_2c9[73];
                                            *(uint64_u *)&local_1d0[64] = v170;
                                            *(uint64_u *)&local_1d0[72] = v171;
                                            v173 = ((struct s_143266d10_56 *)(*(ptr_u *)&g_148406390));
                                            *(uint32_u *)&local_1d0[160] = v172;
                                            sub_144ee0570(((struct s_144ee0570_0 *)(local_1d0)), ((struct s_144ee0570_1 *)(local_118)), a1->f0xfc_32, a1->f0xf8_32, (uint32_t)((*(uint64_u *)(v173->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), a1->f0xe9_8 ^ 1);
                                            v174 = *(uint16_u *)&g_14840d918;
                                            v175 = *(v256_u *)local_118;
                                            v176 = *(v256_u *)&local_118[32];
                                            v177 = *(v256_u *)&local_118[64];
                                            v178 = *(v256_u *)&local_118[84];
                                            v179 = *(ptr_u *)&g_1484063d8;
                                            *(uint16_u *)&g_14840d918 = v174 + 1;
                                            v180 = ((char *)(v179)) + (uint64_t)v174 * 116;
                                            *(v256_u *)(((char *)(v180)) + 84) = v178;
                                            *(v256_u *)(((char *)(v180)) + 64) = v177;
                                            *(v256_u *)(((char *)(v180)) + 32) = v176;
                                            *(v256_u *)v180 = v175;
                                            v181 = *(uint32_u *)&g_14840dcd4;
                                            v182 = (v146 ^ 1) & *(uint8_t *)local_319;
                                            v183 = (uint64_t)v181 * 48;
                                            *(uint32_u *)&g_14840dcd4 = v181 + 1;
                                            sub_144ee0430(((struct s_144ee0430_0 *)(((char *)((void *)&g_14840dcd8)) + v183)), v159, v182, 0);
                                            v185 = v159->f0x8_64;
                                            v184 = *(uint32_u *)&g_14840f4dc;
                                            v141 = ((struct s_143266d10_43 *)(*(ptr_u *)&local_311[33]));
                                            *(uint32_u *)&g_14840f4dc = v184 + 1;
                                            *(uint64_u *)(g_14840f4e0 + ((uint64_t)v184 << 3)) = v185;
                                            v186 = *(uint64_u *)&local_2c9[105];
                                            *(uint8_t *)(g_14840dcda + v183) = v85;
                                            v187 = *(uint32_u *)&local_311[53];
                                            *(uint8_t *)(g_14840dcdb + v183) = v186;
                                            v188 = *(uint32_u *)&g_14840fcec;
                                            *(uint32_u *)&g_14840fcec = v188 + 1;
                                            *(uint32_u *)(g_14840fcf0 + ((uint64_t)v188 << 2)) = v187;
                                            v144 = v141->f0x36_16;
                                        continue_b87:
                                            v143 = v143 + 1;
                                        } while (v143 < v144);
                                        v139 = *(uint64_u *)&local_2c9[105];
                                        v140 = *(uint16_u *)(*(uint64_u *)&local_2c9[1] + 8);
                                        a2 = ((struct s_1406a8870_52 *)(*(ptr_u *)&local_2c9[25]));
                                        v86 = *(uint64_u *)&local_311[25];
                                        v2 = ((struct s_143266d10_33 *)(*(ptr_u *)&local_2c9[33]));
                                        v80 = *(uint64_u *)&local_311[1];
                                    }
                                continue_b90:
                                    v139 = v139 + 1;
                                } while (v139 < v140);
                                v77 = *(uint32_u *)&local_319[1];
                            }
                            *(uint32_u *)&local_2c9[17] = *(uint32_u *)&local_2c9[17] + 1;
                            goto continue_b49;
                        }
                    }
                }
            }
        }
        v86 = *(uint64_u *)&local_311[25];
        v80 = *(uint64_u *)&local_311[1];
    continue_b49:
        v85 = v85 + 1;
    } while (v85 != v86);
    v189 = *(uint32_u *)&g_14840dcd4;
    v190 = *(uint32_u *)&local_2c9[93];
    if (__builtin_expect(!!(v189 == 0), 0)) {
        sub_144edf6c0(a1, a2);
        return;
    }
    if ((uint8_t)sub_1400751c0(*(uint32_u *)&local_311[21], v189) == 0) {
        sub_144edf6c0(a1, a2);
        return;
    }
    v191 = *(uint32_u *)(*(uint64_u *)&local_311[9] + 240);
    v192 = (struct s_143266d10_64 *)sub_144ee1950(v80, *(uint32_u *)&local_311[21], *(uint32_u *)&local_311[57], &g_14840dcd8, *(uint32_u *)&g_14840dcd4, v191, 0);
    if (v192 == NULL) {
        sub_140180d00(((struct s_140003fc0_0 *)(g_14840d870 + ((uint64_t)*(uint32_u *)&g_14840d8a8 << 4))), ((struct s_1400155c0_1 *)(local_1d0)), &local_220);
        v193 = *(uint32_u *)&local_1d0[12];
        if (__builtin_expect(!!(*(uint8_t *)&local_1d0[16] == 0), 0)) {
            v194 = v193 >> 4;
            v195 = v193 & 0xf;
            v196 = *(ptr_u *)local_1d0;
        } else {
            v195 = v193 & 0xf;
            v194 = v193 >> 4;
            v196 = *(ptr_u *)local_1d0;
            v197 = v195 * 120 + (v194 * 1936 + (uint64_t)v196);
            *(uint64_u *)(v197 + 16) = v80;
            *(v256_u *)(v197 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(v197 + 48) = v256(0, 0, 0, 0);
            *(uint64_u *)(v197 + 80) = 0xffff000000000000;
            v198 = (void *)(v197 + 24);
            v199 = *(uint32_u *)v198 & 0x180;
            *(v256_u *)(v197 + 88) = v256(0, 0, 0, 0);
            *(v256_u *)(v197 + 104) = v256(0, 0, 0, 0);
            *(uint32_u *)v198 = v199 | 0xffff0000;
        }
        v192 = ((struct s_140075240_0 *)(((char *)(v196)) + v194 * 1936 + v195 * 120 + 24));
    }
    v192->f0x2_16 = v77;
    v192->f0x8_64 = v80;
    v200 = ((char *)((void *)v192)) + 48;
    if (v192->f0x34_32 == 0) {
        v201 = sub_144ee03d0(((struct s_1400aee10_36 *)(v200)), v191, 0);
    } else {
        v202 = v192->f0x20_64;
        v203 = v192->f0x18_64;
        v201 = sub_144ee03d0(((struct s_1400aee10_36 *)(v200)), v191, 0);
        if ((v203 | v202) != 0) {
            if (*(uint8_t *)&local_319[7] == 0) goto L_b136;
            if ((uint8_t)v201 != 2) goto L_b136;
            v204 = ((struct s_143266d10_65 *)(*(ptr_u *)&local_311[9]));
            v205 = ((int8_t (*)(FD_ANYARGS))sub_1435b87f0)(v204->f0x90c_32, v204->f0x910_32, 0);
            v206 = *(uint32_u *)&local_311[65];
            v201 = ((uint64_t)v206 & 0xffffffffffffff00) | (((uint8_t)v206 ^ 1) | (uint8_t)v205 | 2);
            goto L_b136;
        }
    }
    v192->f0x0_32 = (v192->f0x0_32 & 0xfffffff0) | 6;
    v192->f0x60_64 = 0;
    v192->f0x54_32 = v191;
L_b136:
    sub_144ee12f0(v192, &g_14840dcd8, *(uint32_u *)&g_14840dcd4, (uint32_t)v201, *(uint32_u *)&local_311[21], *(uint32_u *)&local_311[57], 0, 0);
    if (__builtin_expect(!!((v192->f0x20_64 | v192->f0x18_64) == 0), 1)) {
        sub_144edf6c0(a1, a2);
        return;
    }
    *(ptr_u *)&local_2c9[25] = a2;
    v207 = a1->f0xe9_8;
    if (v207 == 1) {
        v208 = *(uint16_u *)(*(uint64_u *)&local_311[9] + 302);
        if (v208 != 0xffff) {
            v209 = *(uint64_u *)&g_148406440 + (((uint32_t)v208 << 6) + ((uint64_t)v208 << 2)) + 52;
            *(uint32_u *)v209 = (*(uint8_t *)&local_319[6] != 0 ? v190 & 0x3ffe000 : 0) | (*(uint32_u *)v209 & 0x1fff);
        }
    }
    v210 = (struct s_143266d10_68 *)sub_144ed9020(v2->f0xd8_16);
    if (v210 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v210, 3))(v210)   == 0) {
            v211 = v210->f0x98_8;
            v212 = *(uint64_u *)&local_311[41];
            v213 = ((v212 ^ 1) | v211) == 0;
            v214 = (v212 == v211) & (v210->f0x48_64 != 0);
            if (v212 > 3) {
                v215 = 0;
            } else {
                v216 = ~*(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)v212 << 2) + 200);
                v215 = (v216 & 0x3fffff) != 0;
            }
            v192->f0x0_32 = (v192->f0x0_32 & 0xfffff7ff) | ((uint32_t)(v214 | ((v213 | *(uint8_t *)(*(uint64_u *)&local_2c9[9] + 1042)) & v215)) << 11);
        }
    }
    v217 = *(uint32_u *)&g_14840dc54;
    v218 = ((struct s_1400ff240_0 *)(*(ptr_u *)&local_311[9]));
    *(uint32_u *)&local_319[1] = v77;
    *(ptr_u *)&local_2c9[33] = v2;
    *(ptr_u *)&local_311[1] = v192;
    v219 = (uint64_t)v217 * 72 + *(uint64_u *)&g_14840dc70;
    v192->f0x58_64 = v219;
    v220 = *(uint32_u *)&g_14840dcd4;
    *(uint32_u *)&g_14840dc54 = v217 + v220;
    if (v220 != 0) {
        v221 = *(ptr_u *)&local_2c9[129];
        v222 = *(uint32_u *)&local_319[1];
        v223 = ((struct s_140006c10_32 *)(((char *)(v221)) + 40));
        *(ptr_u *)&local_2c9[9] = ((char *)(v221)) + 56;
        *(uint64_u *)&local_311[41] = (uint32_t)*(uint64_u *)&local_311[41] << 25;
        v224 = 0;
        v225 = 0;
        v226 = 0;
        do {
            sub_144ee02d0(((struct s_1400360a0_0 *)(v219 + v225)), (uint32_t)v224, &g_14840dcd0, 0, 1, (uint64_t)(uint32_t)(v222 + v224) * 116 + *(uint64_u *)&g_1484063d8, ((uint64_t)(v218)), 1);
            if (*(uint8_t *)&local_311[65] == 0) {
                v219 = *(uint64_u *)(*(uint64_u *)&local_311[1] + 88);
                *(uint32_u *)(v219 + v225 + 16) = 0xffffffff;
                v227 = 0xffffffff;
            } else {
                v228 = ((struct s_143266d10_73 *)(*(ptr_u *)&local_2c9[129]));
                v219 = *(uint64_u *)(*(uint64_u *)&local_311[1] + 88);
                *(uint32_u *)(v219 + v225 + 16) = v228->f0x34_32;
                if (__builtin_expect(!!(v228->f0x38_64 == 0 || v228->f0x40_32 == 0), 1)) {
                    v229 = v223;
                } else {
                    v229 = (struct s_143266d10_71 *)(v228->f0x44_32 == -1 ? (uint64_t)v223 : *(uint64_u *)&local_2c9[9]);
                }
                v227 = v229->f0xc_32;
            }
            v230 = (void *)(v219 + v225);
            *(uint32_u *)(((char *)(v230)) + 20) = v227;
            v231 = ((struct s_140866cd0_0 *)(*(ptr_u *)&local_2c9[33]));
            v218 = ((struct s_1400ff240_0 *)(*(ptr_u *)&local_311[9]));
            v232 = *(uint8_t *)(g_14840dcda + (v226 << 2));
            v233 = (v232 << 17) | (((uint32_t)((*(uint32_u *)(((char *)((void *)v231)) + ((uint64_t)(v232 >> 5) << 2) + 888) >> (v232 & 0x1f)) & 1) << 16) | v231->f0xd8_16) | *(uint32_u *)&local_311[41];
            *(uint32_u *)(((char *)(v230)) + 48) = v233;
            v234 = v224 + 1;
            *(uint32_u *)(((char *)(v230)) + 52) = (*(uint32_u *)(g_14840fcf0 + (v224 << 2)) << 21) | (v218->f0xc0_32 & 0x1fffff);
            v224 = v234;
            v225 = v225 + 72;
            v226 = v226 + 12;
        } while (v224 < *(uint32_u *)&g_14840dcd4);
    }
    v235 = ((struct s_1406a8870_52 *)(*(ptr_u *)&local_2c9[25]));
    v236 = ((struct s_140075240_0 *)(*(ptr_u *)&local_311[1]));
    v237 = ((struct s_1416ef290_41 *)(*(ptr_u *)&local_2c9[41]));
    sub_144e93bd0(v237, v235, v236, local_218, *(uint32_u *)&local_319[1], 0, (uint8_t)*(uint32_u *)&local_311[49], 0, 0, 0, 0, 0, 0);
    if ((v236->f0x20_64 | v236->f0x18_64) == 0) {
        return;
    }
    if ((uint8_t)sub_144e966d0(v237, ((struct class_14646e990 *)(v218))) == 0 || (v235->f0xe_8 & 0x20) == 0) {
        return;
    }
    sub_14503b340(v237, v235);
    return;
}

void sub_143268480(struct s_143268480_0 *a1, struct s_143268480_1 *a2)
{
    struct s_143268480_32 *v1;
    struct s_143268480_33 *v2;
    struct s_143268480_34 *v3;
    struct s_143268480_35 *v4;
    struct s_143268480_36 *v5;
    void *v6, *v21, *v28;
    int32_t v7;
    float v8, v13, v14, v18, v19, v20, v24, v38, v39, v40, v46;
    uint128_t v9, v10, v11, v12, v15, v16, v22, v23, v25, v26, v27, v29, v34, v35, v36, v37, v41, v42,
        v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;
    uint32_t v17, v33, v79, v80, v81;
    uint8_t v30;
    struct s_143268480_37 *v31;
    uint64_t v32;
    uint16_t v77;
    struct s_144e93bd0_0 *v78;
    uint8_t local_268[32];
    uint32_t local_228;
    uint32_t local_21c;
    uint8_t local_216[62];
    uint8_t local_1d8[96];
    uint8_t local_178[96];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_143268480_32 *)a2->f0x0_64;
    v2 = (struct s_143268480_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143268480_34 *)v2->f0x50_64;
    if (v3->f0x8_16 == 0) {
        return;
    }
    v4 = ((struct s_143268480_35 *)(*(ptr_u *)v3->f0x0_64));
    if (v4->f0x36_16 == 0) {
        return;
    }
    if (__builtin_expect(!!((v1->f0x2a8_8 & 2) == 0), 0)) {
        return;
    }
    v5 = (struct s_143268480_36 *)v1->f0x220_64;
    v6 = (void *)v4->f0x18_64;
    v7 = a1->f0x44c_32;
    *(ptr_u *)&local_216[54] = v4;
    v8 = v5->f0xa4_f32;
    if (v7 != 1407) {
        v9 = *(uint32_u *)(g_14ab4a400 + ((int64_t)v7 << 2));
    } else {
        v9 = 0x3f800000;
    }
    v10 = *(uint128_t *)(((char *)((void *)v5)) + 160);
    v11 = *(uint128_t *)(((char *)((void *)v5)) + 128);
    v12 = *(uint128_t *)(((char *)((void *)v5)) + 144);
    v13 = a1->f0x2dc_f32;
    v14 = a1->f0x304_f32;
    v15 = *(uint128_t *)(((char *)(v6)) + 16);
    *(ptr_u *)&local_216[38] = a1;
    *(uint64_u *)&local_216[46] = v2->f0x10_64;
    *(uint128_t *)&local_1d8[80] = v10;
    *(uint128_t *)&local_1d8[64] = v5->f0xc0_32;
    *(float_u *)&local_216[2] = v8 * v5->f0xa8_f32;
    *(uint16_u *)local_216 = 0;
    v16 = *(uint128_t *)v6;
    v17 = v1->f0x228_32;
    if (v17 == 0) {
        return;
    }
    v18 = v8 - *(float_u *)&local_1d8[80];
    v19 = as_f32((uint32_t)v9) * v13;
    v21 = (void *)v5->f0x178_64;
    v20 = v14 * v14;
    local_21c = 0;
    *(uint128_t *)&local_216[14] = v11;
    v22 = rcpps(u128(0x4290000042900000, 0x4290000042900000));
    v23 = rcpps(u128(0x428e0000428e0000, 0x428e0000428e0000));
    *(float_u *)&local_216[10] = v18 * 0.003921569f;
    v24 = *(float_u *)&local_216[2];
    *(uint128_t *)&local_178[48] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x428e0000428e0000, 0x428e0000428e0000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23);
    *(float_u *)&local_216[6] = v24 + v24;
    v25 = rcpps(u128(0x477fff00477fff00, 0x477fff00477fff00));
    *(uint128_t *)&local_178[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4290000042900000, 0x4290000042900000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
    *(uint128_t *)&local_178[80] = ~insert128(v9, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32) & insert128(0x41000000, as_u32(f32_min_x86(8.0f, v19)), 0, 32);
    v26 = v_fmul32x4(v_fsub32x4(v15, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)&local_178[64] = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v27 = *(uint32_u *)&local_1d8[64];
    *(uint128_t *)&local_178[16] = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v28 = ((char *)(v21)) + 13;
    v29 = v11;
    v30 = 0;
    v31 = NULL;
    v32 = 0;
    v33 = v17;
    do {
        v34 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x477fff00477fff00, 0x477fff00477fff00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25), v_fsub32x4(v12, v11)), v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)(((char *)(v28)) - 13), *(uint16_u *)(((char *)(v28)) - 9), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v29);
        v35 = v_fsub32x4(*(uint128_t *)&g_14840d8d0, v34);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
        if (v38 > v20) goto continue_b22;
        v39 = (float)(int32_t)(uint32_t)(*(uint8_t *)v28 % 72);
        v40 = f32_max_x86(f32_fma(*(float_u *)&local_216[10], (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v28)) - 2), *(float_u *)&local_1d8[80]) + f32_fma(*(float_u *)&local_216[6], v39 * *(float_u *)&local_178[48], -*(float_u *)&local_216[2]), 0.0f);
        v41 = *(uint128_t *)&local_178[64];
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = rsqrtps(v43);
        v45 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43);
        v46 = v40 * as_f32((uint32_t)v_shuffle32x4(v45, v45, 3, 3, 7, 7));
        v47 = atan2f(v46, f32_sqrt(v38));
        if (as_f32((uint32_t)*(uint128_t *)&local_178[80]) >= (as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v46) & 0x40c90fdb)) + as_f32((uint32_t)v47)) * 57.295776f) goto continue_b22;
        v48 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0), *(uint128_u *)&local_178[32]);
        local_f8 = *(uint16_u *)(((char *)(v28)) - 7);
        sub_144e8ddd0(&local_f8, local_178);
        v49 = v_fmul32x4((uint128_t)*(uint64_u *)local_178, *(uint128_u *)&local_178[16]);
        v50 = insert128(0xbf800000, as_u32(f32_fma(-1.0f + *(float_u *)&local_178[8], *(float_u *)&local_1d8[64], 1.0f)), 0, 32);
        *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_1d8 = 0x3f800000;
        *(uint32_u *)&local_1d8[20] = 0x3f800000;
        *(uint32_u *)&local_1d8[40] = 0x3f800000;
        local_108 = u128(0x3f800000, 0x0);
        local_118 = v_shuffle32x4(v_shuffle32x4(v49, v50, 0, 1, 4, 3), v49, 0, 1, 2, 4);
        sub_14326d390(&local_108, &local_118, local_1d8);
        v51 = v_fmul32x4(v48, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v52 = v_ftosi_rtz32x4(v_fadd32x4(v51, (v51 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v53 = v_sitof32x4(v52);
        v54 = v52 & u128(0x100000001, 0x100000001);
        v55 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v53, v_fmuladd32x4(v53, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v48));
        v56 = v_fmul32x4(v55, v55);
        v57 = v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v58 = v_fmuladd32x4(v_fmul32x4(v56, v55), v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v55);
        v59 = v_select32x4(v_eq32x4(v54, 0), v58, v57);
        v60 = v_select32x4(v_sub32x4(0, v54), v58, v57);
        v61 = v_select32x4(v_eq32x4(v52 & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000));
        v62 = v_select32x4(v_eq32x4(v_sub32x4(v52, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000));
        v63 = v_fmul32x4(v61, u128(0x3f800000, 0x0));
        v64 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v61, u128(0x8000000080000000, 0x8000000080000000));
        v65 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v62);
        v66 = v_shuffle32x4(v63, v64, 0, 5, 2, 3);
        v67 = v_fmuladd32x4(v65, 0, v_shuffle32x4(v_shuffle32x4(v64, v63, 2, 2, 4, 4), v62, 0, 5, 2, 3));
        v68 = *(uint128_t *)&local_1d8[16];
        v69 = v_fmuladd32x4(v65, 0, v_shuffle32x4(v_shuffle32x4(v66, v66, 0, 2, 5, 4), v62, 4, 1, 2, 3));
        v70 = v_fmuladd32x4(u128(0x3f800000, 0x0), v65, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v64, v63, 0, 0, 5, 4), v63, 2, 0, 6, 4), v62, 0, 1, 6, 3));
        v71 = *(uint128_t *)local_1d8;
        v72 = *(uint128_t *)&local_1d8[32];
        v73 = (uint32_t)v69;
        v74 = (uint32_t)v67;
        v75 = (uint32_t)v70;
        v76 = v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0);
        *(uint128_t *)local_1d8 = v_fmul32x4(v_fmuladd32x4(v72, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v71))), v76);
        *(uint128_t *)&local_1d8[16] = v_fmul32x4(v_fmuladd32x4(v72, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v71))), v76);
        *(uint128_t *)&local_1d8[32] = v_fmul32x4(v_fmuladd32x4(v72, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v71))), v76);
        *(uint128_t *)&local_1d8[48] = v34;
        if ((v30 & 1) == 0) {
            v77 = *(uint16_u *)&g_14840d918;
            local_228 = 0xffffffff;
            *(v256_u *)local_268 = v256(0, 0, 0, 0);
            v78 = ((struct s_1416ef290_41 *)(*(ptr_u *)&local_216[38]));
            v31 = (struct s_143268480_37 *)sub_140291a00(v78, v1, ((struct s_140291a00_2 *)(*(uint64_u *)&local_216[54])), 0, ((uint64_t)(local_216)), *(uint64_u *)&local_216[46], 0, 0, 0, 0, 0xffffffff, 0xffffffff, *(uint64_u *)local_268, __unset(stack_70), __unset(stack_78), __unset(stack_80), 0xffffffff, 0, 0, 0, __unset(stack_a8));
            if (v31 == NULL) {
                local_21c = v77;
                v29 = *(uint128_t *)&local_216[14];
                v31 = NULL;
                v33 = v1->f0x228_32;
                v30 = 1;
                goto continue_b22;
            }
            v79 = v31->f0x0_32;
            v80 = v79 >> 16;
            if (v80 != 0xffff) {
                v81 = v80;
            } else {
                v31->f0x0_32 = ((uint32_t)v77 << 16) | (uint16_t)v79;
                v81 = v77;
            }
        } else {
            v78 = ((struct s_1416ef290_41 *)(*(ptr_u *)&local_216[38]));
            if (v31 == NULL) {
                v29 = *(uint128_t *)&local_216[14];
                v31 = NULL;
                v33 = v1->f0x228_32;
                v30 = 1;
                goto continue_b22;
            }
            v81 = local_21c;
        }
        v29 = *(uint128_t *)&local_216[14];
        local_21c = v81;
        sub_144e93bd0(v78, a2, v31, local_1d8, v81, 4, 64, 0, 0, 0, 0, 0, 0);
        v33 = v1->f0x228_32;
        v30 = 1;
    continue_b22:
        v32 = v32 + 1;
        v28 = ((char *)(v28)) + 16;
    } while (v32 < v33);
    return;
}

int32_t sub_143268d30(void *a1, struct s_143268d30_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v7, v8, v20, v24, v32, v36, v60, v64, v67, v69, v70, v71, v75, v76, v77;
    struct s_143268d30_32 *v2;
    uint32_t v4, v5, v9, v11, v12, v15, v17, v18, v19, v21, v25, v33, v34, v42, v43, v45, v46, v47, v48,
        v58, v59, v61, v62, v63, v65, v68, v73, v74;
    void *v6, *v13, *v16, *v38, *v39, *v56, *v57, *v66;
    uint128_t v10, v14;
    struct s_144e93bd0_0 *v22;
    struct s_143268d30_33 *v23;
    uint8_t v26, v72;
    struct s_143268d30_34 *v27;
    struct s_143268d30_35 *v28;
    struct s_143268d30_36 *v29;
    uint16_t v30, v37, v51;
    struct s_143268d30_37 *v31;
    struct s_143268d30_38 *v35;
    struct s_143268d30_40 *v40;
    struct s_143268d30_42 *v41, *v44;
    struct s_143268d30_45 *v49;
    struct s_143268d30_46 *v50;
    v256_t v52, v53, v54, v55;
    uint32_t local_248;
    uint8_t local_240[8];
    uint8_t local_238[8];
    uint32_t local_230;
    uint64_t local_228;
    uint8_t local_220;
    uint8_t local_218;
    uint8_t local_210;
    uint8_t local_208;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[64];
    uint8_t local_178[116];
    uint8_t local_100[164];

    local_1e8 = a3;
    v1 = *(uint32_u *)&g_14840d8a8;
    v2 = (struct s_143268d30_32 *)a2->f0x0_64;
    local_1f0 = (uint64_t)a1;
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_1b8 = 0x3f800000;
    *(uint32_u *)&local_1b8[20] = 0x3f800000;
    *(uint32_u *)&local_1b8[40] = 0x3f800000;
    v3 = v1 << 4;
    v4 = *(uint32_u *)(g_14840d870 + v3);
    *(uint128_t *)&local_1b8[48] = *(uint128_u *)&g_14840d8d0 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = v4 - 1;
        v6 = *(ptr_u *)(g_14840d878 + v3);
        v7 = (((uint64_t)v2 >> 33) ^ (uint64_t)v2) * 0xff51afd7ed558ccd;
        v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = ((char *)(v6)) + (uint64_t)v12 * 1936;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = ((char *)(v13)) + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint64_u *)(((char *)(v16)) + (uint64_t)v18 * 120) != (uint64_t)v2) goto continue_143268e51;
                    v19 = (v12 << 4) | v18;
                    if (v19 == -1) goto break_b11;
                    v20 = (uint64_t)(v18 & 0xf) * 120 + ((uint64_t)v6 + (uint64_t)(v19 >> 4) * 1936);
                    v21 = *(uint16_u *)(v20 + 26);
                    local_208 = 0;
                    local_210 = 0;
                    local_218 = 0;
                    local_220 = 0;
                    v22 = (struct s_144e93bd0_0 *)local_1f0;
                    local_228 = 0;
                    local_230 = 0;
                    *(uint8_t *)local_238 = 4;
                    *(uint8_t *)local_240 = 20;
                    local_248 = v21;
                    v23 = (struct s_143268d30_33 *)(v20 + 24);
                    v24 = sub_144e93bd0(v22, a2, v23, local_1b8, local_248, *(uint64_u *)local_240, *(uint64_u *)local_238, local_230, local_228, local_220, local_218, local_210, local_208);
                    return v24;
                continue_143268e51:
                    v25 = (v17 - 1) & v17;
                    v17 = v25;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b11:
    v26 = *(uint8_t *)&g_1484207d8;
    local_1d0 = (uint64_t)a2;
    if (__builtin_expect(!!(*(uint32_u *)&g_14840d8ec >= (v26 != 0 ? (uint32_t)1024 : 384)), 0)) {
        return 1024;
    }
    v27 = (struct s_143268d30_34 *)v2->f0x8_64;
    v28 = (struct s_143268d30_35 *)v27->f0x50_64;
    v29 = (struct s_143268d30_36 *)v27->f0x10_64;
    local_1f4 = *(uint16_u *)&g_14840d918;
    local_1e0 = (uint64_t)v28;
    *(uint32_u *)&g_14840dcd4 = 0;
    *(uint32_u *)&g_14840f4dc = 0;
    *(uint32_u *)&g_14840f8e4 = 0;
    *(uint32_u *)&g_14840fcec = 0;
    *(uint32_u *)&g_14840fef4 = 0;
    *(uint32_u *)&g_1484100fc = 0;
    *(uint32_u *)&g_148410504 = 0;
    *(uint32_u *)&g_148410914 = 0;
    *(uint32_u *)&g_148416924 = 0;
    *(uint32_u *)&g_148416d2c = 0;
    *(uint32_u *)&g_148416e34 = 0;
    v30 = v28->f0x8_16;
    if (v30 == 0) {
        return (uint64_t)v30;
    }
    v31 = (struct s_143268d30_37 *)local_1e0;
    local_1c8 = (uint64_t)v29;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v24 = v30;
    do {
        v35 = ((struct s_1427c15a0_37 *)(*(ptr_u *)(v31->f0x0_64 + (v32 << 3))));
        if (v35->f0x36_16 == 0) goto continue_b26;
        local_1d8 = v32;
        local_1c0 = (uint64_t)v35;
        v36 = 0;
        do {
            v37 = *(uint16_u *)&g_14840d918;
            v24 = sub_144ee01b0();
            if ((uint32_t)v24 <= v37) {
                return v24;
            }
            v38 = *(ptr_u *)(v29->f0x10_64 + ((uint64_t)*(uint16_u *)(v35->f0x20_64 + (v36 << 1)) << 3));
            if ((uint8_t)sub_14326cc30(*(uint16_u *)(*(uint64_u *)v38 + 3348)) == 0) goto continue_b24;
            v39 = (void *)v35->f0x8_64;
            local_1e4 = v33;
            v40 = ((struct s_1406a8870_59 *)(*(ptr_u *)(((char *)(v39)) + (v36 << 3))));
            v41 = (struct s_143268d30_42 *)v40->f0x40_64;
            v42 = *(uint32_u *)(*(uint64_u *)(v40->f0x8_64 + 64) + 312);
            if ((uint8_t)sub_144d9db40(v41) == 0) {
                v43 = *(uint32_u *)&g_14840f8e4;
                *(uint32_u *)&g_14840f8e4 = v43 + 1;
                *(uint64_u *)(g_14840f8e8 + ((uint64_t)v43 << 3)) = 0;
                v44 = (struct s_143268d30_42 *)v40->f0x40_64;
                if (v44 == NULL) {
                    v45 = *(uint32_u *)(v40->f0x10_64 + 8);
                } else {
                    v45 = (v44->f0xa_32 & 0x7fffff) * 3;
                }
            } else {
                v45 = (v41->f0xa_32 & 0x7fffff) * 3;
                v46 = *(uint32_u *)&g_14840f8e4;
                *(uint32_u *)&g_14840f8e4 = v46 + 1;
                *(ptr_u *)(g_14840f8e8 + ((uint64_t)v46 << 3)) = v41;
            }
            v47 = local_1e4;
            v48 = local_1e8;
            *(ptr_u *)local_100 = v38;
            *(v256_u *)&local_100[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_100[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_100[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_100[16] = v256(0, 0, 0, 0);
            *(ptr_u *)&local_100[128] = v40;
            *(uint32_u *)&local_100[136] = 0;
            *(v256_u *)&local_178[84] = v256(0, 0, 0, 0);
            *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_178[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_178 = v256(0, 0, 0, 0);
            v34 = v34 + (v42 >> 10);
            v33 = v47 + v45;
            *(uint32_u *)&local_100[140] = v48;
            v49 = (struct s_143268d30_45 *)local_1f0;
            *(uint64_u *)&local_100[144] = 0xffffffff0000ffff;
            *(uint16_u *)&local_100[152] = 0;
            *(uint32_u *)&local_100[160] = 0;
            v50 = ((struct s_143268d30_46 *)(*(ptr_u *)&g_148406390));
            *(ptr_u *)&local_100[8] = v2;
            sub_144ee0570(((struct s_144ee0570_0 *)(local_100)), ((struct s_144ee0570_1 *)(local_178)), v49->f0xfc_32, v49->f0xf8_32, (uint32_t)((*(uint64_u *)(v50->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), v49->f0xe9_8 ^ 1);
            v51 = *(uint16_u *)&g_14840d918;
            v52 = *(v256_u *)local_178;
            v53 = *(v256_u *)&local_178[32];
            v54 = *(v256_u *)&local_178[64];
            v55 = *(v256_u *)&local_178[84];
            v56 = *(ptr_u *)&g_1484063d8;
            *(uint16_u *)&g_14840d918 = v51 + 1;
            v57 = ((char *)(v56)) + (uint64_t)v51 * 116;
            *(v256_u *)(((char *)(v57)) + 84) = v55;
            *(v256_u *)(((char *)(v57)) + 64) = v54;
            *(v256_u *)(((char *)(v57)) + 32) = v53;
            *(v256_u *)v57 = v52;
            v58 = *(uint32_u *)&g_14840dcd4;
            *(uint32_u *)&g_14840dcd4 = v58 + 1;
            sub_144ee0430(((struct s_144ee0430_0 *)(((char *)((void *)&g_14840dcd8)) + (uint64_t)v58 * 48)), v40, 1, 0);
            v60 = v40->f0x8_64;
            v59 = *(uint32_u *)&g_14840f4dc;
            v29 = (struct s_143268d30_36 *)local_1c8;
            *(uint32_u *)&g_14840f4dc = v59 + 1;
            *(uint64_u *)(g_14840f4e0 + ((uint64_t)v59 << 3)) = v60;
            v61 = *(uint32_u *)&g_1484100fc;
            *(uint32_u *)&g_1484100fc = v61 + 1;
            *(ptr_u *)(g_148410100 + ((uint64_t)v61 << 3)) = v38;
        continue_b24:
            v35 = (struct s_143268d30_38 *)local_1c0;
            v36 = v36 + 1;
        } while (v36 < v35->f0x36_16);
        v31 = (struct s_143268d30_37 *)local_1e0;
        v32 = local_1d8;
        v24 = v31->f0x8_16;
    continue_b26:
        v32 = v32 + 1;
    } while (v32 < (uint16_t)v24);
    v62 = *(uint32_u *)&g_14840dcd4;
    if (v62 == 0) {
        return v24;
    }
    v24 = sub_1400751c0(v34, v62);
    if ((uint8_t)v24 == 0) {
        return v24;
    }
    v63 = v2->f0xf0_32;
    v23 = (struct s_143268d30_33 *)sub_144ee1950(((uint64_t)(v2)), v34, v33, &g_14840dcd8, *(uint32_u *)&g_14840dcd4, v63, 0);
    if (v23 == NULL) {
        v64 = *(uint32_u *)&g_14840d8a8;
        *(ptr_u *)local_178 = v2;
        sub_144ee2b60(((struct s_140003fc0_0 *)(g_14840d870 + (v64 << 4))), ((struct s_1400155c0_1 *)(local_100)), local_178);
        v65 = *(uint32_u *)&local_100[12];
        v23 = (struct s_143268d30_33 *)((uint64_t)(v65 & 0xf) * 120 + ((uint64_t)(v65 >> 4) * 1936 + *(uint64_u *)local_100) + 24);
    }
    v23->f0x8_64 = (uint64_t)v2;
    v66 = ((char *)((void *)v23)) + 48;
    if (v23->f0x34_32 == 0) {
        v67 = sub_144ee03d0(((struct s_1400aee10_36 *)(v66)), v63, 0);
        v68 = local_1f4;
    } else {
        v69 = v23->f0x20_64;
        v70 = v23->f0x18_64;
        v67 = sub_144ee03d0(((struct s_1400aee10_36 *)(v66)), v63, 0);
        v68 = local_1f4;
        v71 = v70 | v69;
        v72 = 1;
        if (v71 != 0) goto L_b37;
    }
    v23->f0x0_32 = (v23->f0x0_32 & 0xfffffff0) | 4;
    v23->f0x60_64 = 0;
    v72 = 0;
L_b37:
    sub_144ee12f0(v23, &g_14840dcd8, *(uint32_u *)&g_14840dcd4, (uint32_t)v67, v34, v33, 0, 2);
    if ((v23->f0x20_64 | v23->f0x18_64) != 0) {
        v73 = *(uint32_u *)&g_14840dc54;
        v23->f0x58_64 = (uint64_t)v73 * 72 + *(uint64_u *)&g_14840dc70;
        v74 = *(uint32_u *)&g_14840dcd4;
        *(uint32_u *)&g_14840dc54 = v73 + v74;
        if (v74 != 0) {
            v75 = 0;
            v76 = 0;
            v77 = (uint64_t)v68 * 116;
            do {
                sub_144ee02d0(((struct s_1400360a0_0 *)(v23->f0x58_64 + v76)), (uint32_t)v75, &g_14840dcd0, *(uint64_u *)(g_148410100 + (v75 << 3)), 1, *(uint64_u *)&g_1484063d8 + v77, ((uint64_t)(v2)), 0);
                v75 = v75 + 1;
                v76 = v76 + 72;
                v77 = v77 + 116;
            } while (v75 < *(uint32_u *)&g_14840dcd4);
        }
    }
    v23->f0x2_16 = v68;
    if (v72 == 0) {
        v23->f0x54_32 = v63;
    }
    v22 = (struct s_144e93bd0_0 *)local_1f0;
    a2 = (struct s_143268d30_1 *)local_1d0;
    local_248 = v68;
    local_228 = 0;
    local_230 = 0;
    *(uint8_t *)local_238 = 4;
    *(uint8_t *)local_240 = 20;
    local_208 = 0;
    local_210 = 0;
    local_218 = 0;
    local_220 = 0;
    v24 = sub_144e93bd0(v22, a2, v23, local_1b8, local_248, *(uint64_u *)local_240, *(uint64_u *)local_238, local_230, local_228, local_220, local_218, local_210, local_208);
    return v24;
}

int32_t sub_1432694e0(struct s_1432694e0_0 *a1, struct s_1432694e0_1 *a2, uint32_t a3)
{
    struct s_1432694e0_32 *v1;
    uint64_t v2, v3, v4, v8, v9, v21, v30, v36, v37, v56, v57, v59, v63, v64, v66, v67, v73;
    uint32_t v5, v6, v10, v12, v13, v16, v18, v19, v20, v22, v24, v33, v34, v49, v50, v51, v52, v53, v54,
        v55, v61, v65, v69, v70, v74;
    void *v7, *v14, *v17, *v44, *v47, *v58, *v60, *v62, *v75;
    uint128_t v11, v15;
    struct s_1432694e0_34 *v23;
    uint8_t v25, v68;
    struct s_1432694e0_35 *v26;
    struct s_1432694e0_36 *v27;
    struct s_1432694e0_37 *v28;
    struct s_1432694e0_38 *v29;
    struct s_1432694e0_39 *v31;
    uint16_t v32, v39;
    struct s_1432694e0_33 *v35;
    struct s_1432694e0_40 *v38;
    v256_t v40, v41, v42, v43, v71, v72;
    struct s_1432694e0_42 *v45;
    struct s_1432694e0_43 *v46;
    struct s_1432694e0_44 *v48;
    uint32_t local_9768;
    uint8_t local_9760[8];
    uint8_t local_9758[8];
    uint32_t local_9750;
    uint64_t local_9748;
    uint8_t local_9740;
    uint8_t local_9738;
    uint8_t local_9730;
    uint8_t local_9728;
    uint32_t local_971c;
    uint32_t local_9718;
    uint32_t local_9714;
    uint64_t local_9710;
    uint64_t local_9708;
    uint64_t local_9700;
    uint64_t local_96f8;
    uint8_t local_96f0[48];
    uint64_t local_96c0;
    uint8_t local_96b8[64];
    uint8_t local_9670[164];
    uint8_t local_95c8[37224];

    __chkstk();
    v1 = (struct s_1432694e0_32 *)a2->f0x0_64;
    if ((v1->f0x180_8 & 1) == 0) {
        return 0x9748;
    }
    v2 = sub_14517efa0(*(uint32_u *)(v1->f0x150_64 + 104));
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = *(uint32_u *)&g_14840d8a8;
    local_96c0 = (uint64_t)v1;
    *(v256_u *)local_96b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_96b8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_96b8 = 0x3f800000;
    *(uint32_u *)&local_96b8[20] = 0x3f800000;
    *(uint32_u *)&local_96b8[40] = 0x3f800000;
    v4 = v3 << 4;
    v5 = *(uint32_u *)(g_14840d870 + v4);
    *(uint128_t *)&local_96b8[48] = *(uint128_u *)&g_14840d8d0 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = v5 - 1;
        v7 = *(ptr_u *)(g_14840d878 + v4);
        v8 = (((uint64_t)v1 >> 33) ^ (uint64_t)v1) * 0xff51afd7ed558ccd;
        v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
        v10 = (v9 >> 33) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & v6;
            v14 = ((char *)(v7)) + (uint64_t)v13 * 1936;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v16 != 0), 1)) {
                v17 = ((char *)(v14)) + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    if (*(uint64_u *)(((char *)(v17)) + (uint64_t)v19 * 120) != (uint64_t)v1) goto continue_14326962e;
                    v20 = (v13 << 4) | v19;
                    if (v20 == -1) goto break_b13;
                    v21 = (uint64_t)(v19 & 0xf) * 120 + ((uint64_t)v7 + (uint64_t)(v20 >> 4) * 1936);
                    v22 = *(uint16_u *)(v21 + 26);
                    local_9728 = 0;
                    local_9730 = 0;
                    local_9738 = 0;
                    local_9740 = 0;
                    local_9748 = 0;
                    local_9750 = 0;
                    *(uint8_t *)local_9758 = 4;
                    *(uint8_t *)local_9760 = 20;
                    local_9768 = v22;
                    v23 = (struct s_1432694e0_34 *)(v21 + 24);
                    v2 = sub_144e93bd0(a1, a2, v23, local_96b8, local_9768, *(uint64_u *)local_9760, *(uint64_u *)local_9758, local_9750, local_9748, local_9740, local_9738, local_9730, local_9728);
                    return v2;
                continue_14326962e:
                    v24 = (v18 - 1) & v18;
                    v18 = v24;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b13:
    v25 = *(uint8_t *)&g_1484207d8;
    local_96f8 = (uint64_t)a1;
    if (*(uint32_u *)&g_14840d8ec >= (v25 != 0 ? (uint32_t)1024 : 384)) {
        return 1024;
    }
    v26 = ((struct s_1400317a0_0 *)(*(ptr_u *)&g_1492d7da8));
    v27 = ((struct s_1432694e0_36 *)(*(ptr_u *)v26->f0x10_64));
    v28 = (struct s_1432694e0_37 *)v27->f0x8_64;
    v29 = (struct s_1432694e0_38 *)v27->f0x18_64;
    if (v29 == NULL) {
        v29 = (struct s_1432694e0_38 *)v27->f0x10_64;
    }
    v30 = v26->f0x8_64;
    v31 = (struct s_1432694e0_39 *)v28->f0x40_64;
    v32 = *(uint16_u *)&g_14840d918;
    local_9700 = (uint64_t)v29;
    local_9708 = (uint64_t)v28;
    v33 = v31->f0x138_32;
    local_9714 = v29->f0x8_32;
    v2 = sub_144ee01b0();
    if ((uint32_t)v2 <= v32) {
        return v2;
    }
    v34 = *(uint16_u *)&g_14840d918;
    local_9718 = v33 >> 10;
    v35 = (struct s_1432694e0_33 *)v1->f0x150_64;
    local_971c = v34;
    v36 = sub_1455201a0(v35, 0);
    local_9710 = v30;
    *(uint64_u *)local_9670 = v30;
    *(v256_u *)&local_9670[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9670[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_9670[80] = v36;
    *(uint128_u *)&local_9670[112] = 0;
    *(ptr_u *)&local_9670[128] = v27;
    *(uint32_u *)&local_9670[136] = 0;
    *(uint32_u *)&local_9670[140] = a3;
    *(uint64_u *)&local_9670[144] = 0xffffffff0000ffff;
    *(uint16_u *)&local_9670[152] = 0;
    *(uint32_u *)&local_9670[160] = 0;
    *(ptr_u *)&local_9670[8] = v1;
    *(uint64_u *)&local_9670[88] = sub_1455201a0(v35, 1);
    *(uint64_u *)&local_9670[96] = sub_1455201a0(v35, 2);
    v37 = sub_1455201a0(v35, 3);
    v38 = ((struct s_1432694e0_40 *)(*(ptr_u *)&g_148406390));
    *(uint64_u *)&local_9670[104] = v37;
    a1 = (struct s_1432694e0_0 *)local_96f8;
    *(v256_u *)&local_95c8[84] = v256(0, 0, 0, 0);
    *(v256_u *)&local_95c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_95c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_95c8 = v256(0, 0, 0, 0);
    sub_144ee0570(((struct s_144ee0570_0 *)(local_9670)), ((struct s_144ee0570_1 *)(local_95c8)), a1->f0xfc_32, a1->f0xf8_32, (uint32_t)((*(uint64_u *)(v38->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), a1->f0xe9_8 ^ 1);
    v39 = *(uint16_u *)&g_14840d918;
    v40 = *(v256_u *)local_95c8;
    v41 = *(v256_u *)&local_95c8[32];
    v42 = *(v256_u *)&local_95c8[64];
    v43 = *(v256_u *)&local_95c8[84];
    v44 = *(ptr_u *)&g_1484063d8;
    v45 = (struct s_1432694e0_42 *)local_9708;
    v46 = (struct s_1432694e0_43 *)local_9700;
    *(uint16_u *)&g_14840d918 = v39 + 1;
    v47 = ((char *)(v44)) + (uint64_t)v39 * 116;
    *(v256_u *)(((char *)(v47)) + 84) = v43;
    *(v256_u *)(((char *)(v47)) + 64) = v42;
    *(v256_u *)(((char *)(v47)) + 32) = v41;
    *(v256_u *)v47 = v40;
    v48 = (struct s_1432694e0_44 *)v45->f0x40_64;
    v49 = v46->f0x8_32;
    v50 = v48->f0x138_32;
    if (((uint8_t)v50 & 1) != 0) {
        v51 = v48->f0xd0_8;
    } else {
        v51 = (uint32_t)v45->f0xc_16 & 0xfff;
    }
    v52 = v48->f0x0_32;
    *(uint8_t *)local_96f0 = 3;
    v53 = local_9718;
    *(uint64_u *)&local_96f0[8] = v45->f0x18_64;
    *(uint8_t *)&local_96f0[24] = 6;
    *(uint16_u *)&local_96f0[26] = v51 > 12 ? v51 : 12;
    *(uint32_u *)&local_96f0[36] = v52;
    *(uint32_u *)&local_96f0[28] = v50 >> 10;
    *(uint32_u *)&local_96f0[32] = v49;
    *(uint64_u *)&local_96f0[16] = v46->f0x18_64;
    *(uint8_t *)&local_96f0[25] = (v46->f0xc_16 & 0xfff) == 2 ? (uint32_t)57 : 42;
    *(uint64_u *)&local_96f0[40] = 0;
    v2 = sub_1400751c0(v53, 1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v54 = v1->f0xf0_32;
    v23 = (struct s_1432694e0_34 *)sub_144ee1950(((uint64_t)(v1)), v53, local_9714, local_96f0, 1, v54, 0);
    if (v23 == NULL) {
        sub_140180d00(((struct s_140003fc0_0 *)(g_14840d870 + ((uint64_t)*(uint32_u *)&g_14840d8a8 << 4))), ((struct s_1400155c0_1 *)(local_95c8)), &local_96c0);
        v55 = *(uint32_u *)&local_95c8[12];
        if (__builtin_expect(!!(*(uint8_t *)&local_95c8[16] == 0), 0)) {
            v56 = v55 >> 4;
            v57 = v55 & 0xf;
            v58 = *(ptr_u *)local_95c8;
        } else {
            v57 = v55 & 0xf;
            v58 = *(ptr_u *)local_95c8;
            v56 = v55 >> 4;
            v59 = v57 * 120 + (v56 * 1936 + (uint64_t)v58);
            *(ptr_u *)(v59 + 16) = v1;
            *(v256_u *)(v59 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(v59 + 48) = v256(0, 0, 0, 0);
            *(uint64_u *)(v59 + 80) = 0xffff000000000000;
            v60 = (void *)(v59 + 24);
            v61 = *(uint32_u *)v60 & 0x180;
            *(v256_u *)(v59 + 88) = v256(0, 0, 0, 0);
            *(v256_u *)(v59 + 104) = v256(0, 0, 0, 0);
            *(uint32_u *)v60 = v61 | 0xffff0000;
        }
        v23 = ((struct s_140075240_0 *)(((char *)(v58)) + v56 * 1936 + v57 * 120 + 24));
    }
    v23->f0x8_64 = (uint64_t)v1;
    v62 = ((char *)((void *)v23)) + 48;
    if (v23->f0x34_32 == 0) {
        v63 = sub_144ee03d0(((struct s_1400aee10_36 *)(v62)), v54, 0);
        v64 = local_9710;
        v65 = local_971c;
    } else {
        v67 = v23->f0x18_64;
        v66 = v23->f0x20_64;
        v63 = sub_144ee03d0(((struct s_1400aee10_36 *)(v62)), v54, 0);
        v65 = local_971c;
        v64 = local_9710;
        v68 = 1;
        if ((v67 | v66) != 0) goto L_b31;
    }
    v23->f0x0_32 = (v23->f0x0_32 & 0xfffffff0) | 5;
    v23->f0x60_64 = 0;
    v68 = 0;
L_b31:
    v69 = local_9718;
    v70 = local_9714;
    v71 = *(v256_u *)local_96f0;
    v72 = *(v256_u *)&local_96f0[16];
    *(uint64_u *)local_95c8 = 0x100000080;
    *(uint64_u *)&local_95c8[6152] = 0x100000080;
    *(uint64_u *)&local_95c8[8216] = 128;
    *(uint64_u *)&local_95c8[7184] = 0x100000080;
    *(uint64_u *)&local_95c8[8736] = 128;
    *(uint64_u *)&local_95c8[9256] = 128;
    *(uint64_u *)&local_95c8[10288] = 128;
    *(uint64_u *)&local_95c8[11328] = 384;
    *(uint64_u *)&local_95c8[35920] = 128;
    *(uint64_u *)&local_95c8[36952] = 128;
    *(uint64_u *)&local_95c8[37216] = 128;
    v73 = local_9708;
    *(v256_u *)&local_95c8[8] = v71;
    *(v256_u *)&local_95c8[24] = v72;
    *(uint64_u *)&local_95c8[6160] = v73;
    *(uint64_u *)&local_95c8[7192] = 0;
    sub_144ee12f0(v23, local_96f0, 1, (uint32_t)v63, v69, v70, 0, 2);
    if ((v23->f0x20_64 | v23->f0x18_64) != 0) {
        v74 = *(uint32_u *)&g_14840dc54;
        v75 = (void *)((uint64_t)v74 * 72 + *(uint64_u *)&g_14840dc70);
        v23->f0x58_64 = (uint64_t)v75;
        *(uint32_u *)&g_14840dc54 = v74 + 1;
        sub_144ee02d0(((struct s_1400360a0_0 *)(v75)), 0, local_95c8, v64, 1, (uint64_t)v65 * 116 + *(uint64_u *)&g_1484063d8, ((uint64_t)(v1)), 0);
    }
    v23->f0x2_16 = v65;
    if (v68 == 0) {
        v23->f0x54_32 = v54;
    }
    local_9768 = v65;
    local_9748 = 0;
    local_9750 = 0;
    *(uint8_t *)local_9758 = 4;
    *(uint8_t *)local_9760 = 20;
    local_9728 = 0;
    local_9730 = 0;
    local_9738 = 0;
    local_9740 = 0;
    v2 = sub_144e93bd0(a1, a2, v23, local_96b8, local_9768, *(uint64_u *)local_9760, *(uint64_u *)local_9758, local_9750, local_9748, local_9740, local_9738, local_9730, local_9728);
    return v2;
}

int8_t sub_143269cd0(struct s_143269cd0_0 *a1, void *a2, uint32_t a3, int32_t a4, uint16_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    struct s_143269cd0_32 *v1, *v34;
    uint32_t v2, v7, v9, v39, v40, v44, v46, v47, v50, v52, v53, v54, v58, v70, v71, v72, v74, v76, v87,
        v89, v91, v92, v93, v95, v99, v100, v102, v103, v106, v108, v109, v110, v111, v112, v113, v114,
        v115, v125, v131, v132, v134, v135, v141, v142, v143, v144, v150, v159, v160, v167, v170, v176,
        v180, v183, v185, v189, v192;
    uint16_t v3, v60, v62, v64, v66, v75, v80;
    void *v4, *v13, *v15, *v17, *v37, *v42, *v48, *v51, *v73, *v85, *v86, *v96, *v104, *v107, *v117, *v118,
        *v119, *v137, *v145, *v153, *v173, *v175, *v178, *v182, *v194;
    uint64_t v5, v27, v35, v38, v41, v43, v55, v56, v61, v65, v77, v90, v94, v97, v98, v116, v120, v121,
        v126, v130, v136, v138, v139, v146, v147, v148, v149, v151, v152, v157, v161, v162, v166, v168,
        v169, v171, v172, v174, v177, v181, v184, v187, v188, v193;
    struct s_143269cd0_33 *v6;
    uint8_t v8, v11, v12, v36, v57, v88, v179, v186, v190, v191;
    bool v10;
    struct s_143269cd0_34 *v14;
    uint128_t v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v32, v33, v45, v49, v101,
        v105, v140, v158;
    float v31;
    struct s_143269cd0_35 *v59;
    struct s_143269cd0_36 *v63;
    struct s_143269cd0_37 *v67;
    struct s_143269cd0_38 *v68;
    struct s_143269cd0_40 *v69;
    struct s_143269cd0_43 *v78;
    struct s_143269cd0_44 *v79;
    v256_t v81, v82, v83, v84, v122, v123, v124, v127, v128, v129, v154, v155, v156, v163, v164, v165;
    struct s_143269cd0_46 *v133;
    uint8_t local_21c;
    uint8_t local_21b;
    uint8_t local_21a;
    uint8_t local_219[89];
    uint64_t local_1c0;
    uint8_t local_1b8[80];
    uint8_t local_168[116];
    uint8_t local_e8[164];

    v1 = ((struct s_143269cd0_32 *)(*(ptr_u *)a2));
    *(uint32_u *)&local_219[17] = a3;
    v2 = a6;
    v3 = a5;
    v4 = (void *)v1->f0x8_64;
    v5 = *(uint64_u *)(((char *)(v4)) + ((int64_t)a4 << 3) + 80);
    v6 = ((struct s_1400065c0_32 *)(*(ptr_u *)(((char *)(v4)) + 16)));
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
    v7 = *(uint16_u *)&g_14840d918;
    *(uint32_u *)local_1b8 = 0x3f800000;
    *(uint32_u *)&local_1b8[20] = 0x3f800000;
    *(uint32_u *)&local_1b8[40] = 0x3f800000;
    v8 = v1->f0x138_8;
    v9 = v2 != -1 ? v2 : v7;
    v10 = v8 == 27;
    v11 = v8 == 6;
    if (v10 || v8 == 6) {
        if ((v1->f0x2a8_8 & 2) == 0) {
            return 0;
        }
        v12 = v1->f0x33d_8 & 0x10;
        local_21c = v11;
        if (v12 != 0) {
            *(uint64_u *)&local_219[41] = v5;
            v13 = ((char *)((void *)v1)) + 664;
        } else {
            v14 = (struct s_143269cd0_34 *)v1->f0x220_64;
            if (v14->f0x98_16 == 0) {
                return 0;
            }
            *(uint64_u *)&local_219[41] = v5;
            v13 = ((char *)((void *)v14)) + 144;
        }
        v15 = *(ptr_u *)v13;
        if (v15 == NULL) {
            return 0;
        }
        *(uint32_u *)&local_219[5] = v9;
        *(ptr_u *)&local_219[57] = a2;
        sub_144d9d730(((struct s_1438e1610_34 *)(((char *)(v15)) + ((uint32_t)v3 << 6))), local_1b8);
        v16 = v_fsub32x4(*(uint128_t *)&local_1b8[48], *(uint128_u *)&g_14840d8d0);
        *(uint128_t *)&local_1b8[48] = v16;
    } else {
        v17 = (void *)v1->f0x0_64;
        *(uint32_u *)&local_219[5] = v9;
        *(ptr_u *)&local_219[57] = a2;
        *(uint64_u *)&local_219[41] = v5;
        local_21c = v11;
        v13 = (void *)VTCALL(v17, 22)(v1, local_e8, v2, v5);
        v18 = *(uint128_t *)&local_e8[48];
        v19 = *(uint128_t *)&g_14840d8c0;
        *(uint128_t *)&local_1b8[64] = v_sub16x8(v18, v19);
        v20 = v_shuffle32x4(v_fsub32x4(v18, v19), *(uint128_u *)&local_1b8[64], 0, 1, 2, 7);
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v20);
        v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v24 = *(uint128_t *)&local_e8[32];
        v25 = v_fround_rtz32x4(v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23)));
        v26 = *(uint128_t *)&local_e8[16];
        v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
        v28 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), ((uint128_t)v27 << 64) | v27, 0, 1, 2, 4);
        v29 = v_fadd32x4(v_shuffle32x4(v26, v_shuffle32x4(v24, v26, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v30, v30, 1, 3), v28);
        *(uint128_t *)local_1b8 = v_fmul32x4(v29, *(uint128_u *)local_e8);
        *(uint128_t *)&local_1b8[16] = v_fmul32x4(v29, v26);
        *(uint128_t *)&local_1b8[32] = v_fmul32x4(v29, v24);
        *(uint128_t *)&local_1b8[48] = v16;
        v15 = NULL;
    }
    v31 = a1->f0x414_f32;
    if (!(v31 > 0.0f)) {
        *(uint32_u *)&local_219[9] = 0;
    } else {
        v32 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        *(uint32_u *)&local_219[9] = ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)(v31 * v31 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))));
    }
    if (v10 || v8 == 6) {
        v34 = ((struct s_143269cd0_32 *)(((char *)(v15)) + ((uint32_t)v3 << 6)));
        if ((v1->f0x33d_8 & 0x10) != 0) {
            v34 = (struct s_143269cd0_32 *)sub_145232960(((struct s_140008d40_0 *)(v34)), 48);
        }
    } else {
        v34 = v1;
    }
    v35 = *(uint32_u *)&g_14840d8a8;
    v36 = a8;
    v37 = (void *)a7;
    local_1c0 = (uint64_t)v34;
    v38 = v35 << 4;
    v39 = *(uint32_u *)(g_14840d870 + v38);
    if (__builtin_expect(!!(v39 != 0), 1)) {
        v40 = v39 - 1;
        v41 = (((uint64_t)v34 >> 33) ^ (uint64_t)v34) * 0xff51afd7ed558ccd;
        v42 = *(ptr_u *)(g_14840d878 + v38);
        v43 = ((v41 >> 33) ^ v41) * 0xc4ceb9fe1a85ec53;
        v44 = (v43 >> 33) ^ v43;
        v45 = (uint8_t)v44 & 0x7f;
        v46 = v44 >> 7;
        for (;;) {
            v47 = v46 & v40;
            v48 = ((char *)(v42)) + (uint64_t)v47 * 1936;
            v49 = *(uint128_t *)v48;
            v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v50 != 0) {
                v51 = ((char *)(v48)) + 16;
                v52 = (uint16_t)v50;
                do {
                    v53 = ctz32(v52);
                    if (*(uint64_u *)(((char *)(v51)) + (uint64_t)v53 * 120) != (uint64_t)v34) goto continue_14326a07b;
                    v54 = (v47 << 4) | v53;
                    if (v54 == -1) goto break_b29;
                    v55 = (uint64_t)(v53 & 0xf) * 120 + ((uint64_t)v42 + (uint64_t)(v54 >> 4) * 1936);
                    v56 = sub_144e93bd0(a1, ((struct s_1406a8870_52 *)(*(uint64_u *)&local_219[57])), ((struct s_140075240_0 *)(v55 + 24)), local_1b8, *(uint16_u *)(v55 + 26), 4, 96, v3, 0, 0, (uint8_t)*(uint32_u *)&local_219[9], v36, 0);
                    v57 = 1;
                    if (__builtin_expect(!!(v37 == NULL), 1)) {
                        return v57;
                    }
                    *(uint32_u *)v37 = v56;
                    return v57;
                continue_14326a07b:
                    v58 = (v52 - 1) & v52;
                    v52 = v58;
                } while (v52 != 0);
            }
            if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
            v46 = v47 + 1;
        }
    }
break_b29:
    if (__builtin_expect(!!(*(uint32_u *)&g_14840d8ec >= (*(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384)), 0)) {
        return 0;
    }
    *(uint32_u *)&g_14840dcd4 = 0;
    *(uint32_u *)&g_14840f4dc = 0;
    *(uint32_u *)&g_14840f8e4 = 0;
    *(uint32_u *)&g_14840fcec = 0;
    *(uint32_u *)&g_14840fef4 = 0;
    *(uint32_u *)&g_1484100fc = 0;
    *(uint32_u *)&g_148410504 = 0;
    *(uint32_u *)&g_148410914 = 0;
    *(uint32_u *)&g_148416924 = 0;
    *(uint32_u *)&g_148416d2c = 0;
    *(uint32_u *)&g_148416e34 = 0;
    v59 = ((struct s_140040120_33 *)(*(ptr_u *)&local_219[41]));
    v60 = v59->f0x8_16;
    if (v60 == 0) {
        return 0;
    }
    local_21c = local_21c | v10;
    *(uint32_u *)&local_219[53] = v3;
    *(uint32_u *)&local_219[1] = 0;
    *(uint32_u *)&local_219[13] = 0;
    *(ptr_u *)&local_219[73] = a1;
    *(ptr_u *)&local_219[33] = v1;
    *(ptr_u *)&local_219[25] = v34;
    *(ptr_u *)&local_219[65] = v6;
    *(ptr_u *)&local_219[41] = v59;
    v61 = 0;
    v62 = v60;
    do {
        v63 = ((struct s_1406a8870_54 *)(*(ptr_u *)(v59->f0x0_64 + (v61 << 3))));
        if (((a1->f0xf0_32 >> 8) & v63->f0x34_8) == 0) goto continue_b51;
        v64 = v63->f0x36_16;
        if (v64 != 0) {
            v65 = 0;
            v66 = v64;
            do {
                v67 = ((struct s_140036d30_32 *)(*(ptr_u *)(v6->f0x10_64 + ((uint64_t)*(uint16_u *)(v63->f0x20_64 + (v65 << 1)) << 3))));
                *(uint8_t *)local_219 = 1;
                local_21a = 0;
                local_21b = 0;
                if ((uint8_t)sub_144ee01d0(a1, v67->f0x3c_32, local_219, &local_21a, ((uint64_t)(&local_21b)), 0, 0) == 0 || local_21a != 0 || local_21b != 0) goto continue_b48;
                v68 = ((struct s_1406a8870_59 *)(*(ptr_u *)(v63->f0x8_64 + (v65 << 3))));
                v69 = (struct s_143269cd0_40 *)v68->f0x40_64;
                v70 = *(uint32_u *)(*(uint64_u *)(v68->f0x8_64 + 64) + 312);
                if ((uint8_t)sub_144d9db40(v69) == 0) {
                    if (v69 == NULL) {
                        v71 = *(uint32_u *)(v68->f0x10_64 + 8);
                    } else {
                        v71 = (v69->f0xa_32 & 0x7fffff) * 3;
                    }
                    v72 = *(uint32_u *)&g_14840f8e4;
                    *(uint32_u *)&g_14840f8e4 = v72 + 1;
                    *(uint64_u *)(g_14840f8e8 + ((uint64_t)v72 << 3)) = 0;
                    v73 = (void *)&g_14840dcd0;
                } else {
                    v71 = (v69->f0xa_32 & 0x7fffff) * 3;
                    v74 = *(uint32_u *)&g_14840f8e4;
                    *(uint32_u *)&g_14840f8e4 = v74 + 1;
                    *(ptr_u *)(g_14840f8e8 + ((uint64_t)v74 << 3)) = v69;
                    v73 = (void *)&g_14840dcd0;
                }
                if (a6 == -1) {
                    v75 = *(uint16_u *)&g_14840d918;
                    *(uint32_u *)&local_219[85] = v71;
                    if ((uint32_t)sub_144ee01b0() <= v75) {
                        return 0;
                    }
                    v76 = *(uint32_u *)&local_219[17];
                    *(ptr_u *)local_e8 = v67;
                    *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_e8[80] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_e8[48] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_e8[16] = v256(0, 0, 0, 0);
                    v77 = *(uint64_u *)&local_219[33];
                    *(ptr_u *)&local_e8[128] = v68;
                    *(uint32_u *)&local_e8[136] = 0x30000;
                    *(v256_u *)&local_168[84] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_168 = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_e8[144] = 0xffffffff0000ffff;
                    *(uint32_u *)&local_e8[140] = v76;
                    v78 = ((struct s_143269cd0_43 *)(*(ptr_u *)&g_148406390));
                    *(uint16_u *)&local_e8[152] = 0;
                    *(uint32_u *)&local_e8[160] = 0;
                    v79 = ((struct s_140291a00_55 *)(*(ptr_u *)&local_219[73]));
                    *(uint64_u *)&local_e8[8] = v77;
                    sub_144ee0570(((struct s_144ee0570_0 *)(local_e8)), ((struct s_144ee0570_1 *)(local_168)), v79->f0xfc_32, v79->f0xf8_32, (uint32_t)((*(uint64_u *)(v78->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), v79->f0xe9_8 ^ 1);
                    v80 = *(uint16_u *)&g_14840d918;
                    v81 = *(v256_u *)local_168;
                    v82 = *(v256_u *)&local_168[32];
                    v83 = *(v256_u *)&local_168[64];
                    v84 = *(v256_u *)&local_168[84];
                    v85 = *(ptr_u *)&g_1484063d8;
                    *(uint16_u *)&g_14840d918 = v80 + 1;
                    v71 = *(uint32_u *)&local_219[85];
                    v86 = ((char *)(v85)) + (uint64_t)v80 * 116;
                    *(v256_u *)(((char *)(v86)) + 84) = v84;
                    *(v256_u *)(((char *)(v86)) + 64) = v83;
                    *(v256_u *)(((char *)(v86)) + 32) = v82;
                    *(v256_u *)v86 = v81;
                    v73 = (void *)&g_14840dcd0;
                }
                *(uint32_u *)&local_219[13] = *(uint32_u *)&local_219[13] + v71;
                v87 = *(uint32_u *)&g_14840dcd4;
                v88 = *(uint8_t *)local_219;
                *(uint32_u *)&local_219[1] = *(uint32_u *)&local_219[1] + (v70 >> 10);
                *(uint32_u *)&g_14840dcd4 = v87 + 1;
                sub_144ee0430(((struct s_144ee0430_0 *)(((char *)(v73)) + (uint64_t)v87 * 48 + 8)), v68, v88, 0);
                v90 = v68->f0x8_64;
                v89 = *(uint32_u *)&g_14840f4dc;
                a1 = ((struct s_1416ef290_41 *)(*(ptr_u *)&local_219[73]));
                *(uint32_u *)&g_14840f4dc = v89 + 1;
                *(uint64_u *)(((char *)(v73)) + ((uint64_t)v89 << 3) + 6160) = v90;
                v91 = *(uint32_u *)&g_1484100fc;
                *(uint32_u *)&g_1484100fc = v91 + 1;
                *(ptr_u *)(((char *)(v73)) + ((uint64_t)v91 << 3) + 9264) = v67;
                v66 = v63->f0x36_16;
                v6 = ((struct s_1400065c0_32 *)(*(ptr_u *)&local_219[65]));
            continue_b48:
                v65 = v65 + 1;
            } while (v65 < v66);
            v59 = ((struct s_140040120_33 *)(*(ptr_u *)&local_219[41]));
            v62 = v59->f0x8_16;
            v1 = ((struct s_143269cd0_32 *)(*(ptr_u *)&local_219[33]));
        }
        v34 = ((struct s_143269cd0_32 *)(*(ptr_u *)&local_219[25]));
    continue_b51:
        v61 = v61 + 1;
    } while (v61 < v62);
    v92 = *(uint32_u *)&g_14840dcd4;
    if (v92 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1400751c0(*(uint32_u *)&local_219[1], v92) == 0) {
        return 0;
    }
    v93 = *(uint32_u *)&g_14840d8a8;
    v94 = (1 - v93) << 4;
    v95 = *(uint32_u *)(g_14840d870 + v94);
    if (v95 == 0) {
        v96 = *(ptr_u *)(g_14840d878 + v94);
    } else {
        v96 = *(ptr_u *)(g_14840d878 + v94);
        v97 = (((uint64_t)v34 >> 33) ^ (uint64_t)v34) * 0xff51afd7ed558ccd;
        v98 = ((v97 >> 33) ^ v97) * 0xc4ceb9fe1a85ec53;
        v99 = (v98 >> 33) ^ v98;
        v100 = v95 - 1;
        v101 = (uint8_t)v99 & 0x7f;
        v102 = v99 >> 7;
        for (;;) {
            v103 = v102 & v100;
            v104 = ((char *)(v96)) + (uint64_t)v103 * 1936;
            v105 = *(uint128_t *)v104;
            v106 = movemask8x16(v_eq8x16(v105, v_shuffle8x16(v101, v101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v106 != 0) {
                v107 = ((char *)(v104)) + 16;
                v108 = (uint16_t)v106;
                do {
                    v109 = ctz32(v108);
                    if (*(uint64_u *)(((char *)(v107)) + (uint64_t)v109 * 120) != (uint64_t)v34) goto continue_14326a629;
                    v110 = v109 | (v103 << 4);
                    if (v110 == -1) goto break_b70;
                    v111 = v95 << 4;
                    if (__builtin_expect(!!(v110 == v111), 0)) {
                        v112 = v110;
                        v113 = v110;
                        goto L_b72;
                    }
                    v112 = v110;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v96)) + (uint64_t)(v112 >> 4) * 1936 + (v112 & 0xf)))) {
                            v113 = v111;
                            goto L_b72;
                        }
                        v114 = v112 + 1;
                        if (v111 == v114) {
                            v113 = v111;
                            goto L_b71;
                        }
                        v112 = v114;
                    }
                continue_14326a629:
                    v115 = (v108 - 1) & v108;
                    v108 = v115;
                } while (v108 != 0);
            }
            if (movemask8x16(v_select8x16(v105, v_neg8x16(v105), v105) & v_ne8x16(v105, 0)) != 0) break;
            v102 = v103 + 1;
        }
    }
break_b70:
    v113 = v95 << 4;
L_b71:
    v112 = v113;
L_b72:
    v116 = (v112 & 0xf) * 120 + (uint64_t)(v112 >> 4) * 1936;
    if (v116 != (uint64_t)(v95 & 0xfffffff) * 1936) {
        v117 = ((char *)(v96)) + v116;
        if (*(uint32_u *)(((char *)(v117)) + 92) == *(uint32_u *)&local_219[1] && *(uint32_u *)(((char *)(v117)) + 96) == *(uint32_u *)&local_219[13]) {
            v118 = ((char *)(v117)) + 88;
            if ((*(uint32_u *)v118 & 0x1fff) == *(uint32_u *)&g_14840dcd4 && (*(uint8_t *)(((char *)(v117)) + 25) & 2) == 0) {
                v119 = ((char *)(v117)) + 72;
                if ((uint8_t)sub_144ee28e0(*(uint64_u *)(((char *)(v117)) + 48), *(uint32_u *)v119) == 0) {
                    return 0;
                }
                v120 = *(uint32_u *)v119;
                v121 = *(uint32_u *)&g_14840d8a8;
                *(ptr_u *)local_e8 = v34;
                *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + v120;
                v122 = *(v256_u *)(((char *)(v117)) + 24);
                v123 = *(v256_u *)(((char *)(v117)) + 56);
                v124 = *(v256_u *)(((char *)(v117)) + 104);
                *(v256_u *)&local_e8[72] = *(v256_u *)v118;
                *(v256_u *)&local_e8[8] = v122;
                *(v256_u *)&local_e8[40] = v123;
                *(v256_u *)&local_e8[88] = v124;
                sub_140180d00(((struct s_140003fc0_0 *)(g_14840d870 + (v121 << 4))), ((struct s_1400155c0_1 *)(local_168)), local_e8);
                if (*(uint8_t *)&local_168[16] == 1) {
                    v125 = *(uint32_u *)&local_168[12];
                    v126 = (uint64_t)(v125 & 0xf) * 120 + ((uint64_t)(v125 >> 4) * 1936 + *(uint64_u *)local_168);
                    *(ptr_u *)(v126 + 16) = v34;
                    v127 = *(v256_u *)&local_e8[8];
                    v128 = *(v256_u *)&local_e8[40];
                    v129 = *(v256_u *)&local_e8[88];
                    *(v256_u *)(v126 + 88) = *(v256_u *)&local_e8[72];
                    *(v256_u *)(v126 + 24) = v127;
                    *(v256_u *)(v126 + 56) = v128;
                    *(v256_u *)(v126 + 104) = v129;
                }
                v130 = (1 - *(uint32_u *)&g_14840d8a8) << 4;
                if (v112 != v113) {
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v96)) + (uint64_t)(v112 >> 4) * 1936 + (v112 & 0xf)))) {
                            v113 = v112;
                            goto L_b102;
                        }
                        v131 = v112 + 1;
                        v112 = v131;
                    } while (v113 != v112);
                    v112 = v131;
                }
            L_b102:
                v132 = v113 >> 4;
                v133 = ((struct s_140003fc0_0 *)(((char *)((void *)g_14840d870)) + v130));
                v134 = v132;
                v135 = v113 & 0xf;
                for (;;) {
                    v136 = v132;
                    v137 = (void *)v133->f0x8_64;
                    v138 = v136 * 1936;
                    v139 = (uint64_t)v137 + v138;
                    v140 = *(uint128_t *)v139;
                    v141 = movemask8x16(v_select8x16(v140, v_neg8x16(v140), v140) & v_ne8x16(v140, 0));
                    v142 = v141 == 0 ? 16 : ctz32(v141);
                    if (v132 != v134) {
                        *(ptr_u *)&local_219[17] = v133;
                        if (v142 == 0) {
                            v133 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_219[17]));
                            v34 = ((struct s_143269cd0_32 *)(*(ptr_u *)&local_219[25]));
                            v1 = ((struct s_143269cd0_32 *)(*(ptr_u *)&local_219[33]));
                            break;
                        }
                        v143 = *(uint32_u *)*(uint64_u *)&local_219[17];
                        *(uint64_u *)&local_219[65] = v142;
                        v144 = v143 - 1;
                        v145 = (void *)(v139 + 16);
                        v146 = 0;
                        while ((v147 = *(uint64_u *)v145, v148 = ((v147 >> 33) ^ v147) * 0xff51afd7ed558ccd, v149 = ((v148 >> 33) ^ v148) * 0xc4ceb9fe1a85ec53, v150 = (((uint32_t)(v149 >> 33) ^ (uint32_t)v149) >> 7) & v144, (v134 < v150 ? v143 : 0) + (v134 - v150) > v132 - v150 + (v132 < v150 ? v143 : 0))) {
                            v146 = v146 + 1;
                            if (*(uint64_u *)&local_219[65] == v146) {
                                v151 = v142;
                                v133 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_219[17]));
                                v34 = ((struct s_143269cd0_32 *)(*(ptr_u *)&local_219[25]));
                                v112 = v143;
                                v1 = ((struct s_143269cd0_32 *)(*(ptr_u *)&local_219[33]));
                                goto L_b108;
                            }
                            v145 = ((char *)(v145)) + 120;
                        }
                        v152 = v135;
                        v133 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_219[17]));
                        v1 = ((struct s_143269cd0_32 *)(*(ptr_u *)&local_219[33]));
                        v34 = ((struct s_143269cd0_32 *)(*(ptr_u *)&local_219[25]));
                        v153 = ((char *)(v137)) + (uint64_t)v134 * 1936;
                        *(uint8_t *)(((char *)(v153)) + v152) = *(uint8_t *)(v139 + v146);
                        v154 = *(v256_u *)v145;
                        v155 = *(v256_u *)(((char *)(v145)) + 32);
                        v156 = *(v256_u *)(((char *)(v145)) + 64);
                        v157 = v152 * 120 + (uint64_t)v153;
                        *(v256_u *)(v157 + 104) = *(v256_u *)(((char *)(v145)) + 88);
                        *(v256_u *)(v157 + 80) = v156;
                        *(v256_u *)(v157 + 48) = v155;
                        *(v256_u *)(v157 + 16) = v154;
                        v139 = v133->f0x8_64 + v138;
                        v158 = *(uint128_t *)v139;
                        v159 = movemask8x16(v_select8x16(v158, v_neg8x16(v158), v158) & v_ne8x16(v158, 0));
                        v151 = v159 == 0 ? 16 : ctz32(v159);
                        v112 = v143;
                    } else {
                        v151 = v142;
                        v146 = v135;
                    }
                    v160 = v151 - 1;
                    if (v160 != (uint32_t)v146) {
                        v161 = (uint32_t)v146;
                        *(uint8_t *)(v139 + v161) = *(uint8_t *)(v139 + v160);
                        v162 = v139 + (uint64_t)v160 * 120;
                        v163 = *(v256_u *)(v162 + 16);
                        v164 = *(v256_u *)(v162 + 48);
                        v165 = *(v256_u *)(v162 + 80);
                        v166 = v139 + v161 * 120;
                        *(v256_u *)(v166 + 104) = *(v256_u *)(v162 + 104);
                        *(v256_u *)(v166 + 80) = v165;
                        *(v256_u *)(v166 + 48) = v164;
                        *(v256_u *)(v166 + 16) = v163;
                        v134 = v136;
                        v135 = v160;
                    } else {
                        v134 = v136;
                        v135 = v146;
                    }
                L_b108:
                    if ((uint32_t)v151 != 16) {
                        v137 = (void *)v133->f0x8_64;
                        break;
                    }
                    v132 = (v132 + 1) & (v133->f0x0_32 - 1);
                }
                *(uint8_t *)(((char *)(v137)) + (uint64_t)v134 * 1936 + v135) = 128;
                v133->f0x4_32 = v133->f0x4_32 - 1;
                v167 = *(uint32_u *)&local_168[12];
                v168 = (uint64_t)(v167 & 0xf) * 120;
                v169 = (uint64_t)(v167 >> 4) * 1936 + *(uint64_u *)local_168;
                goto L_b90;
            }
        }
    }
    sub_140180d00(((struct s_140003fc0_0 *)(g_14840d870 + ((uint64_t)v93 << 4))), ((struct s_1400155c0_1 *)(local_e8)), &local_1c0);
    v170 = *(uint32_u *)&local_e8[12];
    if (*(uint8_t *)&local_e8[16] == 0) {
        v172 = v170 & 0xf;
        v171 = v170 >> 4;
        v173 = *(ptr_u *)local_e8;
        v139 = __clobbered_r9;
    } else {
        v172 = v170 & 0xf;
        v171 = v170 >> 4;
        v173 = *(ptr_u *)local_e8;
        v139 = v172 * 120;
        v174 = v139 + (v171 * 1936 + (uint64_t)v173);
        *(ptr_u *)(v174 + 16) = v34;
        *(v256_u *)(v174 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(v174 + 48) = v256(0, 0, 0, 0);
        *(uint64_u *)(v174 + 80) = 0xffff000000000000;
        v175 = (void *)(v174 + 24);
        v176 = *(uint32_u *)v175 & 0x180;
        *(v256_u *)(v174 + 88) = v256(0, 0, 0, 0);
        *(v256_u *)(v174 + 104) = v256(0, 0, 0, 0);
        *(uint32_u *)v175 = v176 | 0xffff0000;
    }
    v168 = v172 * 120;
    v169 = v171 * 1936 + (uint64_t)v173;
L_b90:
    v177 = v168 + v169;
    v178 = (void *)(v177 + 24);
    *(ptr_u *)(v177 + 32) = v34;
    if (*(uint32_u *)(v177 + 76) == 0) {
        v179 = *(uint8_t *)&g_14840d8e1;
    } else {
        v179 = *(uint8_t *)&g_14840d8e1;
        if ((*(uint64_u *)(v177 + 56) | *(uint64_u *)(v177 + 48)) != 0) goto L_b95;
    }
    *(uint64_u *)(v177 + 120) = 0;
    *(uint32_u *)v178 = (*(uint32_u *)v178 & 0xfffffdf0) | 3;
L_b95:
    sub_144ee12f0(((struct s_140075240_0 *)(v178)), &g_14840dcd8, *(uint32_u *)&g_14840dcd4, (v139 & 0xffffffffffffff00) | 2, *(uint32_u *)&local_219[1], *(uint32_u *)&local_219[13], 0, 0);
    if ((*(uint64_u *)(v177 + 56) | *(uint64_u *)(v177 + 48)) != 0) {
        v180 = *(uint32_u *)&g_14840dc54;
        v181 = (uint64_t)v180 * 72 + *(uint64_u *)&g_14840dc70;
        v182 = (void *)(v177 + 112);
        *(uint64_u *)v182 = v181;
        v183 = *(uint32_u *)&g_14840dcd4;
        *(uint32_u *)&g_14840dc54 = v180 + v183;
        if (v183 != 0) {
            v184 = *(uint32_u *)&local_219[5];
            v185 = local_21c != 0 ? *(uint32_u *)&local_219[53] : 0xffffffff;
            v186 = v179 & 1;
            v187 = 0;
            v188 = 0;
            do {
                sub_144ee02d0(((struct s_1400360a0_0 *)(v181 + v188)), (uint32_t)v187, &g_14840dcd0, *(uint64_u *)(g_148410100 + (v187 << 3)), v186, (uint64_t)(uint32_t)(v184 + v187) * 116 + *(uint64_u *)&g_1484063d8, ((uint64_t)(v1)), 0);
                v181 = *(uint64_u *)v182;
                v187 = v187 + 1;
                *(uint32_u *)(v181 + v188 + 48) = v185;
                v188 = v188 + 72;
            } while (v187 < *(uint32_u *)&g_14840dcd4);
        }
    }
    v189 = *(uint32_u *)&local_219[5];
    v190 = a8;
    v191 = local_21c;
    v192 = *(uint32_u *)&local_219[53];
    *(uint16_u *)(v177 + 26) = v189;
    v193 = sub_144e93bd0(((struct s_1416ef290_41 *)(*(uint64_u *)&local_219[73])), ((struct s_1406a8870_52 *)(*(uint64_u *)&local_219[57])), ((struct s_140075240_0 *)(v178)), local_1b8, v189, 4, 96, v191 == 0 ? 0 : v192, 0, 0, (uint8_t)*(uint32_u *)&local_219[9], v190, 0);
    v194 = (void *)a7;
    v57 = 1;
    if (v194 == NULL) {
        return v57;
    }
    *(uint32_u *)v194 = v193;
    return v57;
}

void sub_14326ad10(void *a1, uint32_t a2, void *a3)
{
    struct s_14326ad10_32 *v1;
    uint16_t v2;
    void *v3;
    uint32_t v4, v6, v7;
    uint64_t v5;

    if (a2 > 3) {
        return;
    }
    v1 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)a2 << 3) + 48)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = (uint32_t)*(uint8_t *)&g_14840dc58 << 5;
    v5 = 0;
    v6 = *(uint32_u *)a3;
    do {
        if ((v4 & *(uint8_t *)(*(uint64_u *)(((char *)(v3)) + (v5 << 3)) + 52)) != 0) {
            v7 = v6 + 1;
            *(uint32_u *)a3 = v7;
            v6 = v7;
        }
        v5 = v5 + 1;
    } while (v2 != v5);
    return;
}

uint64_t sub_14326ad60(struct s_14326ad60_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v7, v12, v35, v42, v46, v50, v51;
    void *v3, *v4, *v18, *v21, *v23;
    struct s_14326ad60_32 *v5, *v34;
    int32_t v6, v10, v13, v14, v15, v20, v22, v25, v31, v32, v33, v43, v52;
    struct s_14326ad60_33 *v8, *v44;
    uint64_t v9, v16, v19, v26, v27, v28, v29, v38, v41;
    struct s_144e93bd0_0 *v11;
    uint16_t v17, v36, v39;
    struct s_14326ad60_35 *v24, *v49;
    struct s_14326ad60_34 *v30;
    struct s_1406a87c0_0 *v37;
    struct s_1406a87c0_0 *v40;
    struct s_14326ad60_36 *v45, *v48;
    float v47;
    uint8_t local_b8[16];
    uint32_t local_78;
    uint8_t local_65;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = (void *)a1->f0x0_64;
    v4 = (void *)a1->f0x8_64;
    local_60 = a4;
    local_65 = a3;
    v5 = ((struct s_14326ad60_32 *)(*(ptr_u *)v3));
    if (*(uint8_t *)v4 != 0 || (v5->f0x125_8 & 4) != 0) {
        v6 = 3;
    } else if (*(uint8_t *)a1->f0x10_64 != 0) {
        v6 = 2;
    } else {
        v6 = (uint32_t)(*(uint64_u *)(a1->f0x18_64 + 8) >> 55) & 2;
    }
    v7 = v5->f0x138_8;
    if (__builtin_expect(!!((v7 > 17 || !(((uint32_t)0x38410 >> ((uint32_t)v7 & 0x1f)) & 1)) && *(uint8_t *)a1->f0x10_64 == 0), 1)) {
        v8 = (struct s_14326ad60_33 *)a1->f0x18_64;
        v9 = v8->f0x8_64;
        if ((v9 & 0x100000000000000) == 0) {
            local_64 = 0;
            v10 = 0;
            goto L_b7;
        }
    }
    v8 = (struct s_14326ad60_33 *)a1->f0x18_64;
    v9 = v8->f0x8_64;
    v10 = ((uint64_t)0x100000000000000 & 0xffffffffffffff00) | (uint8_t)((v9 & 0x100000000000000) != 0);
    local_64 = v10;
    v6 = v6 | 0x40;
L_b7:
    v11 = (struct s_144e93bd0_0 *)a1->f0x20_64;
    v12 = v5->f0x12a_8;
    v13 = v8->f0x14_32;
    local_5c = a2;
    local_50 = (uint64_t)v5;
    v14 = (uint32_t)(v9 >> 58) & 7;
    local_48 = (uint64_t)v11;
    if (v2 == 0) {
        v15 = 0;
        v16 = 0;
    } else {
        v15 = *(uint32_u *)a1->f0x78_64;
        v16 = *(uint64_u *)a1->f0x70_64;
    }
    v17 = *(uint16_u *)&g_14840d918;
    v18 = (void *)a1->f0x50_64;
    v19 = a1->f0x38_64;
    v20 = *(uint32_u *)a1->f0x60_64;
    v21 = (void *)a1->f0x58_64;
    v22 = *(uint32_u *)a1->f0x68_64;
    v23 = (void *)a1->f0x48_64;
    local_58 = v17;
    v24 = ((struct s_14326ad60_35 *)(*(ptr_u *)a1->f0x28_64));
    v25 = ((uint32_t)*(uint8_t *)v21 << 7) | *(uint32_u *)v18;
    v26 = *(uint64_u *)v23;
    v27 = *(uint64_u *)a1->f0x40_64;
    v28 = *(uint32_u *)a1->f0x30_64;
    local_78 = v13;
    *(uint128_u *)local_b8 = 0;
    v29 = a2;
    v30 = (struct s_14326ad60_34 *)sub_140291a00(v11, v5, ((struct s_140291a00_2 *)(v24)), v28, v19, v27, v26, v6 << 16, v25, a2, v20, v22, *(uint64_u *)local_b8, __unset(stack_70), 0, v16, v15, (v12 & 2) >> 1, (uint8_t)v10, v14, __unset(stack_a8));
    if (__builtin_expect(!!(v30 == NULL), 0)) {
        v30 = (struct s_14326ad60_34 *)a1->f0x80_64;
        *(uint64_u *)(((char *)((void *)v30)) + (v29 << 3)) = 0;
    } else {
        *(uint64_u *)(a1->f0x80_64 + (v29 << 3)) = v30->f0x8_64;
        v31 = v30->f0x0_32;
        v32 = v31 >> 16;
        if (v32 != 0xffff) {
            v33 = v32;
        } else {
            v30->f0x0_32 = ((uint32_t)v17 << 16) | (uint16_t)v31;
            v34 = ((struct s_14326ad60_32 *)(*(ptr_u *)a1->f0x0_64));
            v35 = v34->f0x138_8;
            if (v35 == 18) {
                v36 = *(uint16_u *)&g_14840d918;
                if (v17 >= v36) {
                    v33 = v17;
                } else {
                    v37 = (struct s_1406a87c0_0 *)((uint64_t)v17 * 116 + *(uint64_u *)&g_1484063d8);
                    v38 = v36 - (uint64_t)v17;
                    do {
                        sub_1406a87c0(v37, ((void *)(v34->f0x4c0_64)), v34->f0x768_32, 0);
                        v37 = ((struct s_1406a87c0_0 *)(((char *)((void *)v37)) + 116));
                        v38 = v38 - 1;
                    } while (v38 != 0);
                    v33 = v17;
                }
            } else if (v35 != 19) {
                v33 = v17;
            } else {
                v39 = *(uint16_u *)&g_14840d918;
                if (v17 >= v39) {
                    v33 = v17;
                } else {
                    v40 = (struct s_1406a87c0_0 *)((uint64_t)v17 * 116 + *(uint64_u *)&g_1484063d8);
                    v41 = v39 - (uint64_t)v17;
                    do {
                        sub_1406a87c0(v40, ((void *)(v34->f0x660_64)), v34->f0x908_32, 0);
                        v40 = ((struct s_1406a87c0_0 *)(((char *)((void *)v40)) + 116));
                        v41 = v41 - 1;
                    } while (v41 != 0);
                    v33 = v17;
                }
            }
        }
        *(uint8_t *)(a1->f0x88_64 + v29) = 1;
        v30->f0x10_64 = v30->f0x10_64 & 0x8000000000000000;
        if ((v30->f0x0_8 & 0x40) != 0) {
            v42 = 16;
        } else {
            v43 = *(uint64_u *)(a1->f0x18_64 + 8);
            v42 = (v43 & 0x3fc0) != 0 ? v43 >> 6 : (uint32_t)a3;
        }
        if (*(uint8_t *)a1->f0x90_64 != 0 || *(uint8_t *)a1->f0x98_64 != 0) {
            return (uint64_t)v30;
        }
        v44 = (struct s_14326ad60_33 *)a1->f0x18_64;
        if ((v44->f0xf_8 & 2) != 0) {
            if (*(uint8_t *)a1->f0x8_64 != 1) {
                v45 = (struct s_14326ad60_36 *)a1->f0xb0_64;
                v46 = *(float_u *)(*(uint64_u *)a1->f0x0_64 + 240) >= v45->f0x124_f32;
            } else {
                v47 = *(float_u *)a1->f0xa0_64;
                if (!(v47 > 0.0f)) {
                    v46 = 0;
                } else if (!(v47 > *(float_u *)a1->f0xa8_64)) {
                    v46 = 0;
                } else {
                    v48 = (struct s_14326ad60_36 *)a1->f0xb0_64;
                    v46 = *(float_u *)(*(uint64_u *)a1->f0x0_64 + 240) >= v48->f0x124_f32;
                }
            }
        } else {
            v46 = 0;
        }
        v49 = ((struct s_14326ad60_35 *)(*(ptr_u *)a1->f0x28_64));
        if (v49->f0x16_16 != 0) {
            v50 = 1;
        } else {
            v51 = v49->f0x35_8;
            v52 = (uint32_t)v51 >> 1;
            v50 = ((v49->f0x14_16 != 0 ? 0 : ((v51 & 1) != 0 ? 0 : (uint32_t)v49->f0x30_8 << 7)) | v52) != 0;
        }
        v30 = (struct s_14326ad60_34 *)sub_144e93bd0(v11, v44, v30, ((void *)(a1->f0xb8_64)), v33, v1, v42, a4, 0, v50, v46, 0, 0);
    }
    return (uint64_t)v30;
}

void *sub_14326b1e0(uint64_t a1, uint64_t a2)
{
    uint128_t xmm1;
    uint32_t v1, v3, v4, v8, v10, v11, v13, v15, v16, v17, v19, v21, v25, v26, v28, v29, v31, v33, v34,
        v35, v36, v37, v38, v39, v40, v50, v55, v57, v59, v60, v61, v68, v69, v70, v76, v77, v87, v88,
        v96, v97, v102, v103, v115, v116, v117, v118, v119, v120, v121, v122, v123, v129, v133;
    uint64_t v2, v6, v7, v18, v20, v23, v24, v41, v45, v51, v56, v58, v62, v63, v65, v72, v73, v74, v75,
        v78, v79, v85, v89, v95, v124, v125, v127, v130, v132;
    void *v5, *v12, *v14, *v22, *v30, *v32, *v42, *v43, *v44, *v47, *v64, *v66, *v71, *v80, *v81, *v90,
        *v94, *v126, *v128, *v131, *v134, *v135;
    uint128_t v9, v27, v67, v86, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114;
    v256_t v46, v48, v49, v52, v53, v54, v82, v83, v84, v91, v92, v93;
    struct s_14326b1e0_32 *v98;
    struct s_14326b1e0_33 *v99;
    struct s_14326b1e0_34 *v100;
    struct s_14326b1e0_35 *v101;
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_16c;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[64];
    uint8_t local_100[120];

    if (*(uint8_t *)&g_146adb3c1 != 1) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14840d8a8;
    local_150 = a2;
    v2 = (uint64_t)v1 << 4;
    v3 = *(uint32_u *)(g_14840d870 + v2);
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = *(ptr_u *)(g_14840d878 + v2);
        v6 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v4;
            v12 = ((char *)(v5)) + (uint64_t)v11 * 1936;
            xmm1 = *(uint128_t *)v12;
            v13 = movemask8x16(v_eq8x16(xmm1, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v12)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint64_u *)(((char *)(v14)) + (uint64_t)v16 * 120) != a2) goto continue_14326b2d6;
                    v17 = (v11 << 4) | v16;
                    v18 = v17 != -1 ? (uint64_t)(v16 & 0xf) * 120 + ((uint64_t)v5 + (uint64_t)(v17 >> 4) * 1936) + 16 : 0;
                    if (v17 == -1) goto break_b11;
                    return (void *)(v18 + 8);
                continue_14326b2d6:
                    v19 = (v15 - 1) & v15;
                    v15 = v19;
                } while (v15 != 0);
            }
            xmm1 = v_select8x16(xmm1, v_neg8x16(xmm1), xmm1) & v_ne8x16(xmm1, 0);
            if (movemask8x16(xmm1) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b11:
    v20 = (1 - v1) << 4;
    v21 = *(uint32_u *)(g_14840d870 + v20);
    if (__builtin_expect(!!(v21 == 0), 1)) {
        v22 = *(ptr_u *)(g_14840d878 + v20);
    } else {
        v22 = *(ptr_u *)(g_14840d878 + v20);
        v23 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
        v25 = (v24 >> 33) ^ v24;
        v26 = v21 - 1;
        v27 = (uint8_t)v25 & 0x7f;
        v28 = v25 >> 7;
        for (;;) {
            v29 = v28 & v26;
            v30 = ((char *)(v22)) + (uint64_t)v29 * 1936;
            xmm1 = *(uint128_t *)v30;
            v31 = movemask8x16(v_eq8x16(xmm1, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = ((char *)(v30)) + 16;
                v33 = (uint16_t)v31;
                do {
                    v34 = ctz32(v33);
                    if (*(uint64_u *)(((char *)(v32)) + (uint64_t)v34 * 120) != a2) goto continue_14326b3be;
                    v35 = v34 | (v29 << 4);
                    if (v35 == -1) goto break_b27;
                    v36 = v21 << 4;
                    if (v35 == v36) {
                        v37 = v35;
                        v38 = v35;
                        goto L_b29;
                    }
                    v37 = v35;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v37 >> 4) * 1936 + (v37 & 0xf)))) {
                            v38 = v36;
                            goto L_b29;
                        }
                        v39 = v37 + 1;
                        if (v36 == v39) {
                            v38 = v36;
                            goto L_b28;
                        }
                        v37 = v39;
                    }
                continue_14326b3be:
                    v40 = (v33 - 1) & v33;
                    v33 = v40;
                } while (v33 != 0);
            }
            xmm1 = v_select8x16(xmm1, v_neg8x16(xmm1), xmm1) & v_ne8x16(xmm1, 0);
            if (movemask8x16(xmm1) != 0) break;
            v28 = v29 + 1;
        }
    }
break_b27:
    v38 = v21 << 4;
L_b28:
    v37 = v38;
L_b29:
    v41 = (v37 & 0xf) * 120 + (uint64_t)(v37 >> 4) * 1936;
    if (__builtin_expect(!!(v41 != (uint64_t)(v21 & 0xfffffff) * 1936), 0)) {
        v42 = ((char *)(v22)) + v41;
        local_178 = a1;
        local_180 = a2;
        v43 = ((char *)(v42)) + 48;
        v44 = ((char *)(v42)) + 72;
        if (__builtin_expect(!!((uint8_t)sub_144ee28e0(*(uint64_u *)v43, *(uint32_u *)v44) == 0), 0)) {
            return NULL;
        }
        a2 = local_180;
        v45 = *(uint32_u *)&g_14840d8a8;
        *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + *(uint32_u *)v44;
        *(uint64_u *)local_100 = a2;
        v46 = *(v256_u *)(((char *)(v42)) + 24);
        v47 = ((char *)(v42)) + 56;
        v48 = *(v256_u *)v47;
        v49 = *(v256_u *)(((char *)(v42)) + 104);
        *(v256_u *)&local_100[72] = *(v256_u *)(((char *)(v42)) + 88);
        *(v256_u *)&local_100[8] = v46;
        *(v256_u *)&local_100[40] = v48;
        *(v256_u *)&local_100[88] = v49;
        sub_140180d00(((struct s_140003fc0_0 *)(g_14840d870 + (v45 << 4))), ((struct s_1400155c0_1 *)(local_148)), local_100);
        if (__builtin_expect(!!(*(uint8_t *)&local_148[16] != 1), 1)) {
            xmm1 = __clobbered_xmm1;
        } else {
            v50 = *(uint32_u *)&local_148[12];
            v51 = (uint64_t)(v50 & 0xf) * 120 + ((uint64_t)(v50 >> 4) * 1936 + *(uint64_u *)local_148);
            *(uint64_u *)(v51 + 16) = a2;
            v52 = *(v256_u *)&local_100[8];
            v53 = *(v256_u *)&local_100[40];
            v54 = *(v256_u *)&local_100[88];
            *(v256_u *)(v51 + 88) = *(v256_u *)&local_100[72];
            *(v256_u *)(v51 + 24) = v52;
            *(v256_u *)(v51 + 56) = v53;
            *(v256_u *)(v51 + 104) = v54;
            xmm1 = trunc128_256(v53);
        }
        a1 = local_178;
        if (*(uint32_u *)(((char *)(v42)) + 76) == 0) {
            v55 = 0;
        } else {
            v55 = (a2 & 0xffffffffffffff00) | (uint8_t)((*(uint64_u *)v47 | *(uint64_u *)v43) != 0);
        }
        v56 = (1 - *(uint32_u *)&g_14840d8a8) << 4;
        while (v38 != v37) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v37 >> 4) * 1936 + (v37 & 0xf)))) {
                v38 = v37;
                goto L_b59;
            }
            v57 = v37 + 1;
            v37 = v57;
        }
    L_b59:
        v58 = v56 + (uint64_t)g_14840d870;
        v59 = v38 >> 4;
        v60 = v59;
        v61 = v38 & 0xf;
        for (;;) {
            v62 = v59;
            v63 = v56 + (uint64_t)g_14840d878;
            v64 = *(ptr_u *)v63;
            v65 = v62 * 1936;
            v66 = ((char *)(v64)) + v65;
            v67 = *(uint128_t *)v66;
            v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
            v69 = v68 == 0 ? 16 : ctz32(v68);
            if (__builtin_expect(!!(v59 != v60), 0)) {
                local_184 = v55;
                if (v69 == 0) {
                    v55 = local_184;
                    a2 = local_180;
                    a1 = local_178;
                    break;
                }
                v70 = *(uint32_u *)v58;
                local_158 = v70;
                local_16c = v70 - 1;
                local_160 = v69;
                v71 = ((char *)(v66)) + 16;
                v72 = 0;
                for (;;) {
                    v73 = *(uint64_u *)v71;
                    local_168 = (uint64_t)v71;
                    v74 = ((v73 >> 33) ^ v73) * 0xff51afd7ed558ccd;
                    v75 = ((v74 >> 33) ^ v74) * 0xc4ceb9fe1a85ec53;
                    v76 = (((uint32_t)(v75 >> 33) ^ (uint32_t)v75) >> 7) & local_16c;
                    v77 = local_158;
                    if ((v60 < v76 ? v77 : 0) + (v60 - v76) <= (v59 < v76 ? v77 : 0) + (v59 - v76)) break;
                    v72 = v72 + 1;
                    if (local_160 == v72) {
                        v78 = v69;
                        v55 = local_184;
                        a2 = local_180;
                        a1 = local_178;
                        goto L_b65;
                    }
                    v71 = (void *)(local_168 + 120);
                }
                v79 = v61;
                v55 = local_184;
                v80 = ((char *)(v64)) + (uint64_t)v60 * 1936;
                *(uint8_t *)(((char *)(v80)) + v79) = *(uint8_t *)(((char *)(v66)) + v72);
                v81 = (void *)local_168;
                v82 = *(v256_u *)v81;
                v83 = *(v256_u *)(((char *)(v81)) + 32);
                v84 = *(v256_u *)(((char *)(v81)) + 64);
                v85 = v79 * 120 + (uint64_t)v80;
                *(v256_u *)(v85 + 104) = *(v256_u *)(((char *)(v81)) + 88);
                *(v256_u *)(v85 + 80) = v84;
                *(v256_u *)(v85 + 48) = v83;
                *(v256_u *)(v85 + 16) = v82;
                v66 = (void *)(*(uint64_u *)v63 + v65);
                v86 = *(uint128_t *)v66;
                v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                v78 = v87 == 0 ? 16 : ctz32(v87);
                a2 = local_180;
                xmm1 = trunc128_256(v83);
                a1 = local_178;
            } else {
                v78 = v69;
                v72 = v61;
            }
            v88 = v78 - 1;
            if (v88 != (uint32_t)v72) {
                v89 = (uint32_t)v72;
                *(uint8_t *)(((char *)(v66)) + v89) = *(uint8_t *)(((char *)(v66)) + v88);
                v90 = ((char *)(v66)) + (uint64_t)v88 * 120;
                v91 = *(v256_u *)(((char *)(v90)) + 16);
                v92 = *(v256_u *)(((char *)(v90)) + 48);
                v93 = *(v256_u *)(((char *)(v90)) + 80);
                v94 = ((char *)(v66)) + v89 * 120;
                *(v256_u *)(((char *)(v94)) + 104) = *(v256_u *)(((char *)(v90)) + 104);
                *(v256_u *)(((char *)(v94)) + 80) = v93;
                *(v256_u *)(((char *)(v94)) + 48) = v92;
                *(v256_u *)(((char *)(v94)) + 16) = v91;
                v60 = v62;
                v61 = v88;
                xmm1 = trunc128_256(v92);
            } else {
                v60 = v62;
                v61 = v72;
            }
        L_b65:
            if (__builtin_expect(!!((uint32_t)v78 != 16), 0)) {
                v64 = *(ptr_u *)v63;
                break;
            }
            v59 = (v59 + 1) & (*(uint32_u *)v58 - 1);
        }
        *(uint8_t *)(((char *)(v64)) + (uint64_t)v60 * 1936 + v61) = 128;
        v95 = v56 + (uint64_t)g_14840d874;
        *(uint32_u *)v95 = *(uint32_u *)v95 - 1;
        if ((uint8_t)v55 != 0) {
            v96 = *(uint32_u *)&local_148[12];
            return (void *)((uint64_t)(v96 & 0xf) * 120 + ((uint64_t)(v96 >> 4) * 1936 + *(uint64_u *)local_148) + 24);
        }
    }
    v97 = *(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384;
    if (a2 == 0) {
        return NULL;
    }
    v98 = ((struct s_14326b1e0_32 *)(*(ptr_u *)&g_1485626a8));
    if (v98 == NULL || *(uint32_u *)&g_14840d8ec >= v97) {
        return NULL;
    }
    v99 = (struct s_14326b1e0_33 *)v98->f0x8_64;
    v100 = (struct s_14326b1e0_34 *)v98->f0x10_64;
    v101 = (struct s_14326b1e0_35 *)v99->f0x40_64;
    v102 = v100->f0x8_32;
    v103 = v101->f0x138_32;
    *(uint32_u *)&g_14840f4dc = 0;
    *(uint32_u *)&g_14840f8e4 = 0;
    *(uint32_u *)&g_14840fcec = 0;
    *(uint32_u *)&g_14840fef4 = 0;
    *(uint32_u *)&g_1484100fc = 0;
    *(uint32_u *)&g_148410504 = 0;
    *(uint32_u *)&g_148410914 = 0;
    *(uint32_u *)&g_148416924 = 0;
    *(uint32_u *)&g_148416d2c = 0;
    *(uint32_u *)&g_148416e34 = 0;
    *(uint32_u *)&g_14840dcd4 = 1;
    v104 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(xmm1, xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
    v105 = v_shuffle32x4(u128(0x3f3504f3, 0x0), v104, 0, 1, 2, 7);
    v106 = v_shuffle32x4(v104, v104, 3, 3, 7, 7);
    v107 = v_fadd32x4(v105, v105);
    v108 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
    v109 = v_shuffle32x4(v105, v105, 2, 0, 5, 7);
    v110 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
    v111 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
    v112 = v_fmuladd32x4(v109, v107, v_fmul32x4(v110, v106));
    v113 = v_fmuladd32x4(v_fneg32x4(v106), v111, v_fmul32x4(v108, v107));
    v114 = v_fmuladd32x4(v_fneg32x4(v111), v109, v_fneg32x4(v_fmuladd32x4(v108, v110, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_148 = v_shuffle32x4(v113, v_shuffle32x4(v114, v112, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_148[16] = v_shuffle32x4(v112, v_shuffle32x4(v113, v114, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_148[32] = v_shuffle32x4(v114, v_shuffle32x4(v112, v113, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_148[48] = 0;
    v115 = v101->f0x138_32;
    if (((uint8_t)v115 & 1) != 0) {
        v116 = v101->f0xd0_8;
    } else {
        v116 = (uint32_t)v99->f0xc_16 & 0xfff;
    }
    v117 = v101->f0x0_32;
    *(uint8_t *)&g_14840dcd8 = (*(uint8_t *)&g_14840dcd8 & 0xf8) | 3;
    *(uint64_u *)&g_14840dce0 = v99->f0x18_64;
    *(uint8_t *)&g_14840dcf0 = 6;
    *(uint16_u *)&g_14840dcf2 = v116 > 12 ? v116 : 12;
    *(uint32_u *)&g_14840dcfc = v117;
    *(uint32_u *)&g_14840dcf4 = v115 >> 10;
    *(uint32_u *)&g_14840dcf8 = v102;
    *(uint64_u *)&g_14840dce8 = v100->f0x18_64;
    *(uint8_t *)&g_14840dcf1 = (v100->f0xc_16 & 0xfff) == 2 ? (uint32_t)57 : 42;
    *(uint64_u *)&g_14840dd00 = 0;
    *(uint32_u *)&g_14840f4dc = 1;
    *(ptr_u *)&g_14840f4e0 = v99;
    *(uint32_u *)&g_14840f8e4 = 1;
    *(uint64_u *)&g_14840f8e8 = 0;
    *(uint32_u *)&g_14840dcd4 = 2;
    v118 = v100->f0x8_32;
    v119 = v101->f0x138_32;
    if (((uint8_t)v119 & 1) != 0) {
        v120 = v101->f0xd0_8;
    } else {
        v120 = (uint32_t)v99->f0xc_16 & 0xfff;
    }
    v121 = v101->f0x0_32;
    *(uint8_t *)&g_14840dd08 = (*(uint8_t *)&g_14840dd08 & 0xf8) | 3;
    *(uint64_u *)&g_14840dd10 = v99->f0x18_64;
    *(uint8_t *)&g_14840dd20 = 6;
    *(uint16_u *)&g_14840dd22 = v120 > 12 ? v120 : 12;
    *(uint32_u *)&g_14840dd2c = v121;
    *(uint32_u *)&g_14840dd24 = v119 >> 10;
    *(uint32_u *)&g_14840dd28 = v118;
    *(uint64_u *)&g_14840dd18 = v100->f0x18_64;
    *(uint8_t *)&g_14840dd21 = (v100->f0xc_16 & 0xfff) == 2 ? (uint32_t)57 : 42;
    *(ptr_u *)&g_14840dd30 = local_148;
    v122 = (v103 >> 9) & 0xfffffffe;
    *(uint32_u *)&g_14840f4dc = 2;
    *(ptr_u *)&g_14840f4e8 = v99;
    *(uint32_u *)&g_14840f8e4 = 2;
    *(uint64_u *)&g_14840f8f0 = 0;
    if ((uint8_t)sub_1400751c0(v122, 2) == 0) {
        return NULL;
    }
    sub_140180d00(((struct s_140003fc0_0 *)(g_14840d870 + ((uint64_t)*(uint32_u *)&g_14840d8a8 << 4))), ((struct s_1400155c0_1 *)(local_100)), &local_150);
    v123 = *(uint32_u *)&local_100[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_100[16] == 0), 0)) {
        v125 = v123 & 0xf;
        v124 = v123 >> 4;
        v126 = *(ptr_u *)local_100;
    } else {
        v125 = v123 & 0xf;
        v126 = *(ptr_u *)local_100;
        v124 = v123 >> 4;
        v127 = v125 * 120 + (v124 * 1936 + (uint64_t)v126);
        *(uint64_u *)(v127 + 16) = a2;
        *(v256_u *)(v127 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(v127 + 48) = v256(0, 0, 0, 0);
        *(uint64_u *)(v127 + 80) = 0xffff000000000000;
        v128 = (void *)(v127 + 24);
        v129 = *(uint32_u *)v128 & 0x180;
        *(v256_u *)(v127 + 88) = v256(0, 0, 0, 0);
        *(v256_u *)(v127 + 104) = v256(0, 0, 0, 0);
        *(uint32_u *)v128 = v129 | 0xffff0000;
    }
    v130 = v125 * 120 + (v124 * 1936 + (uint64_t)v126);
    v131 = (void *)(v130 + 24);
    *(uint64_u *)(v130 + 32) = a2;
    v132 = sub_144ee03d0(((struct s_1400aee10_36 *)(v130 + 72)), 0.0f, 0);
    *(uint32_u *)v131 = (*(uint32_u *)v131 & 0xfffffff0) | 9;
    *(uint64_u *)(v130 + 120) = 0;
    sub_144ee12f0(((struct s_140075240_0 *)(v131)), &g_14840dcd8, *(uint32_u *)&g_14840dcd4, (uint32_t)v132, v122, v102 << 1, 0, 2);
    if ((*(uint64_u *)(v130 + 56) | *(uint64_u *)(v130 + 48)) == 0) {
        return v131;
    }
    v133 = *(uint32_u *)&g_14840dc54;
    v134 = (void *)((uint64_t)v133 * 72 + *(uint64_u *)&g_14840dc70);
    v135 = (void *)(v130 + 112);
    *(ptr_u *)v135 = v134;
    *(uint32_u *)&g_14840dc54 = v133 + 2;
    sub_144ee02d0(((struct s_1400360a0_0 *)(v134)), 0, &g_14840dcd0, 0, 1, ((uint64_t)(local_100)), a1, 0);
    *(uint64_u *)(*(uint64_u *)v135 + 32) = a2;
    sub_144ee02d0(((struct s_1400360a0_0 *)(*(uint64_u *)v135 + 72)), 1, &g_14840dcd0, 0, 1, ((uint64_t)(local_100)), a1, 0);
    *(uint64_u *)(*(uint64_u *)v135 + 104) = a2;
    return v131;
}

uint64_t sub_14326be60(struct s_14326be60_0 *a1)
{
    uint32_t v1, v2, v6, v8, v9, v12, v13, v15, v16, v19, v21, v22, v23, v24, v25, v26, v32, v38, v39,
        v40, v42, v43, v50, v51, v52, v58, v59, v68, v69, v79, v80, v85, v86, v87, v88, v89, v91, v95,
        v96, v100, v102, v103, v106, v108, v109, v110, v117;
    struct s_14326be60_33 *v3;
    uint64_t v4, v5, v10, v11, v27, v28, v31, v36, v37, v41, v44, v45, v47, v54, v55, v56, v57, v60, v61,
        v66, v70, v76, v78, v82, v90, v92, v94, v98, v99, v111, v112, v115;
    void *v7, *v17, *v20, *v29, *v30, *v46, *v48, *v53, *v62, *v71, *v75, *v77, *v81, *v83, *v84, *v93,
        *v97, *v104, *v107;
    uint128_t v14, v18, v49, v67, v101, v105;
    v256_t v33, v34, v35, v63, v64, v65, v72, v73, v74, v113, v114;
    struct s_14326be60_34 *v116;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint8_t local_c0[32];
    uint8_t local_a0[24];
    uint8_t local_88[64];

    v1 = a1->f0x134_32;
    local_c8 = (uint64_t)a1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = *(uint32_u *)&g_14840d8a8;
    v3 = ((struct s_14326be60_33 *)(*(ptr_u *)(local_c8 + 312)));
    *(ptr_u *)&local_c0[24] = ((char *)((void *)v3)) + (uint64_t)v1 * 304;
    do {
        v4 = v3->f0x60_64;
        local_dc = v2;
        v5 = (1 - v2) << 4;
        v6 = *(uint32_u *)(g_14840d850 + v5);
        *(uint64_u *)local_c0 = v4;
        local_d8 = v4;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v7 = *(ptr_u *)(g_14840d858 + v5);
            v8 = v6 << 4;
            v9 = v8;
        } else {
            v7 = *(ptr_u *)(g_14840d858 + v5);
            v10 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
            v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
            v12 = (v11 >> 33) ^ v11;
            v13 = v6 - 1;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v12 >> 7;
            for (;;) {
                v16 = v15 & v13;
                v17 = ((char *)(v7)) + (uint64_t)v16 * 1936;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = ((char *)(v17)) + 16;
                    v21 = (uint16_t)v19;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint64_u *)(((char *)(v20)) + (uint64_t)v22 * 120) != v4) goto continue_14326bf79;
                        v23 = v22 | (v16 << 4);
                        if (__builtin_expect(!!(v23 == -1), 1)) {
                            v8 = v6 << 4;
                            v9 = v8;
                            goto L_b19;
                        }
                        v24 = v6 << 4;
                        if (v23 == v24) {
                            v9 = v23;
                            v8 = v23;
                            goto L_b19;
                        }
                        v9 = v23;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 1936 + (v9 & 0xf)))) {
                                v8 = v24;
                                goto L_b19;
                            }
                            v25 = v9 + 1;
                            if (v24 == v25) {
                                v8 = v24;
                                v9 = v8;
                                goto L_b19;
                            }
                            v9 = v25;
                        }
                    continue_14326bf79:
                        v26 = (v21 - 1) & v21;
                        v21 = v26;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
            v8 = v6 << 4;
            v9 = v8;
        }
    L_b19:
        v27 = (uint64_t)(v6 & 0xfffffff) * 1936;
        v28 = (v9 & 0xf) * 120 + (uint64_t)(v9 >> 4) * 1936;
        if (__builtin_expect(!!(v28 != v27), 0)) {
            v29 = ((char *)(v7)) + v28;
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v29)) + 76) != 0), 0)) {
                v30 = ((char *)(v29)) + 56;
                v27 = *(uint64_u *)v30 | *(uint64_u *)(((char *)(v29)) + 48);
                if (v27 != 0) {
                    v31 = local_dc;
                    *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + *(uint32_u *)(((char *)(v29)) + 72);
                    sub_1455bb360(((struct s_140003fc0_0 *)(g_14840d850 + (v31 << 4))), ((struct s_1400155c0_1 *)(local_88)), local_c0);
                    v32 = *(uint32_u *)&local_88[12];
                    v33 = *(v256_u *)(((char *)(v29)) + 24);
                    v34 = *(v256_u *)v30;
                    v35 = *(v256_u *)(((char *)(v29)) + 88);
                    v36 = (uint64_t)(v32 & 0xf) * 120 + ((uint64_t)(v32 >> 4) * 1936 + *(uint64_u *)local_88);
                    *(v256_u *)(v36 + 104) = *(v256_u *)(((char *)(v29)) + 104);
                    *(v256_u *)(v36 + 88) = v35;
                    *(v256_u *)(v36 + 56) = v34;
                    *(v256_u *)(v36 + 24) = v33;
                    if (v9 != v8) {
                        v37 = local_d8;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 1936 + (v9 & 0xf)))) {
                                v8 = v9;
                                goto L_b36;
                            }
                            v38 = v9 + 1;
                            v9 = v38;
                        } while (v8 != v9);
                    } else {
                        v37 = local_d8;
                    }
                L_b36:
                    v39 = *(uint32_u *)&g_14840d8a8;
                    v40 = v8 >> 4;
                    v41 = (1 - v39) << 4;
                    v27 = v41 + (uint64_t)g_14840d850;
                    v42 = v40;
                    v43 = v8 & 0xf;
                    v2 = v39;
                    for (;;) {
                        v44 = v40;
                        v45 = v41 + (uint64_t)g_14840d858;
                        v46 = *(ptr_u *)v45;
                        v47 = v44 * 1936;
                        v48 = ((char *)(v46)) + v47;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        v51 = v50 == 0 ? 16 : ctz32(v50);
                        if (__builtin_expect(!!(v40 != v42), 0)) {
                            local_dc = v2;
                            if (v51 == 0) {
                                v2 = local_dc;
                                v37 = local_d8;
                                break;
                            }
                            v52 = *(uint32_u *)v27;
                            *(uint64_u *)&local_c0[16] = v52;
                            local_d0 = v52 - 1;
                            *(uint64_u *)&local_c0[8] = v51;
                            v53 = ((char *)(v48)) + 16;
                            v54 = 0;
                            for (;;) {
                                v55 = *(uint64_u *)v53;
                                v56 = ((v55 >> 33) ^ v55) * 0xff51afd7ed558ccd;
                                v57 = ((v56 >> 33) ^ v56) * 0xc4ceb9fe1a85ec53;
                                v58 = (((uint32_t)(v57 >> 33) ^ (uint32_t)v57) >> 7) & local_d0;
                                v59 = *(uint64_u *)&local_c0[16];
                                local_cc = (v42 < v58 ? v59 : 0) + (v42 - v58);
                                if (local_cc <= (v40 < v58 ? v59 : 0) + (v40 - v58)) break;
                                v54 = v54 + 1;
                                if (*(uint64_u *)&local_c0[8] == v54) {
                                    v60 = v51;
                                    v2 = local_dc;
                                    v37 = local_d8;
                                    goto L_b42;
                                }
                                v53 = ((char *)(v53)) + 120;
                            }
                            v61 = v43;
                            v37 = local_d8;
                            v2 = local_dc;
                            v62 = ((char *)(v46)) + (uint64_t)v42 * 1936;
                            *(uint8_t *)(((char *)(v62)) + v61) = *(uint8_t *)(((char *)(v48)) + v54);
                            v63 = *(v256_u *)v53;
                            v64 = *(v256_u *)(((char *)(v53)) + 32);
                            v65 = *(v256_u *)(((char *)(v53)) + 64);
                            v66 = v61 * 120 + (uint64_t)v62;
                            *(v256_u *)(v66 + 104) = *(v256_u *)(((char *)(v53)) + 88);
                            *(v256_u *)(v66 + 80) = v65;
                            *(v256_u *)(v66 + 48) = v64;
                            *(v256_u *)(v66 + 16) = v63;
                            v48 = (void *)(*(uint64_u *)v45 + v47);
                            v67 = *(uint128_t *)v48;
                            v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                            v60 = v68 == 0 ? 16 : ctz32(v68);
                        } else {
                            v60 = v51;
                            v54 = v43;
                        }
                        v69 = v60 - 1;
                        if (v69 != (uint32_t)v54) {
                            v70 = (uint32_t)v54;
                            *(uint8_t *)(((char *)(v48)) + v70) = *(uint8_t *)(((char *)(v48)) + v69);
                            v71 = ((char *)(v48)) + (uint64_t)v69 * 120;
                            v72 = *(v256_u *)(((char *)(v71)) + 16);
                            v73 = *(v256_u *)(((char *)(v71)) + 48);
                            v74 = *(v256_u *)(((char *)(v71)) + 80);
                            v75 = ((char *)(v48)) + v70 * 120;
                            *(v256_u *)(((char *)(v75)) + 104) = *(v256_u *)(((char *)(v71)) + 104);
                            *(v256_u *)(((char *)(v75)) + 80) = v74;
                            *(v256_u *)(((char *)(v75)) + 48) = v73;
                            *(v256_u *)(((char *)(v75)) + 16) = v72;
                            v42 = v44;
                            v43 = v69;
                        } else {
                            v42 = v44;
                            v43 = v54;
                        }
                    L_b42:
                        if ((uint32_t)v60 != 16) {
                            v46 = *(ptr_u *)v45;
                            break;
                        }
                        v40 = (v40 + 1) & (*(uint32_u *)v27 - 1);
                    }
                    *(uint8_t *)(((char *)(v46)) + (uint64_t)v42 * 1936 + v43) = 128;
                    v76 = v41 + (uint64_t)g_14840d854;
                    *(uint32_u *)v76 = *(uint32_u *)v76 - 1;
                    goto L_b52;
                }
            }
        }
        *(uint32_u *)&g_14840dcd4 = 0;
        *(uint32_u *)&g_14840f4dc = 0;
        *(uint32_u *)&g_14840f8e4 = 0;
        *(uint32_u *)&g_14840fcec = 0;
        *(uint32_u *)&g_14840fef4 = 0;
        *(uint32_u *)&g_1484100fc = 0;
        *(uint32_u *)&g_148410504 = 0;
        *(uint32_u *)&g_148410914 = 0;
        *(uint32_u *)&g_148416924 = 0;
        *(uint32_u *)&g_148416d2c = 0;
        *(uint32_u *)&g_148416e34 = 0;
        if (v3->f0x6c_32 != 0) {
            v77 = (void *)&g_14840dd00;
            v78 = 0;
            v79 = 0;
            v80 = 0;
            do {
                v81 = ((char *)(v77)) - 40;
                *(uint8_t *)v81 = (*(uint8_t *)v81 & 0xf8) | 3;
                v82 = v78 + 1;
                v83 = ((char *)((void *)v3)) + (v78 << 3);
                *(uint64_u *)(((char *)(v77)) - 32) = ((uint64_u)(sub_1406151a0(((void *)(*(uint64_u *)(((char *)(v83)) + 112))))));
                *(uint8_t *)(((char *)(v77)) - 16) = 6;
                *(uint16_u *)(((char *)(v77)) - 14) = 12;
                *(uint32_u *)(((char *)(v77)) - 4) = 0;
                v84 = ((char *)((void *)v3)) + (v78 << 1);
                v85 = *(uint16_u *)(((char *)(v84)) + 184);
                *(uint32_u *)(((char *)(v77)) - 12) = v85;
                v86 = (uint64_t)*(uint16_u *)(((char *)(v84)) + 280) * 3;
                *(uint32_u *)(((char *)(v77)) - 8) = v86;
                *(uint64_u *)(((char *)(v77)) - 24) = ((uint64_u)(sub_1406151a0(((void *)(*(uint64_u *)(((char *)(v83)) + 208))))));
                *(uint8_t *)(((char *)(v77)) - 15) = 57;
                *(uint64_u *)v77 = 0;
                v87 = v79 + v85;
                v88 = v80 + v86;
                v77 = ((char *)(v77)) + 48;
                v78 = v82;
                v79 = v87;
                v80 = v88;
            } while (v78 < v3->f0x6c_32);
            v89 = *(uint32_u *)&g_14840d8e8;
            *(uint32_u *)&g_14840dcd4 = v82;
            if (v89 < *(uint32_u *)&g_14840d908) {
                v90 = local_dc;
                *(uint32_u *)&g_14840d8e8 = v89 + 1;
                sub_1455bb360(((struct s_140003fc0_0 *)(g_14840d850 + (v90 << 4))), ((struct s_1400155c0_1 *)(local_88)), local_c0);
                v91 = *(uint32_u *)&local_88[12];
                v37 = local_d8;
                v92 = (uint64_t)(v91 & 0xf) * 120 + ((uint64_t)(v91 >> 4) * 1936 + *(uint64_u *)local_88);
                v93 = (void *)(v92 + 24);
                *(uint64_u *)(v92 + 32) = v37;
                *(uint8_t *)v93 = *(uint8_t *)v93 & 0xf0;
                *(uint64_u *)(v92 + 120) = 0;
                v27 = sub_144ee12f0(((struct s_140075240_0 *)(v93)), &g_14840dcd8, *(uint32_u *)&g_14840dcd4, 0, v87, v88, 0, 2);
                v2 = *(uint32_u *)&g_14840d8a8;
                goto L_b52;
            }
            v27 = v89;
        }
        v2 = local_dc;
        goto L_b65;
    L_b52:
        v94 = (uint64_t)v2 << 4;
        v95 = *(uint32_u *)(g_14840d850 + v94);
        if (v95 != 0) {
            v96 = v95 - 1;
            v97 = *(ptr_u *)(g_14840d858 + v94);
            v98 = ((v37 >> 33) ^ v37) * 0xff51afd7ed558ccd;
            v99 = ((v98 >> 33) ^ v98) * 0xc4ceb9fe1a85ec53;
            v100 = (v99 >> 33) ^ v99;
            v101 = (uint8_t)v100 & 0x7f;
            v102 = v100 >> 7;
            for (;;) {
                v103 = v102 & v96;
                v104 = ((char *)(v97)) + (uint64_t)v103 * 1936;
                v105 = *(uint128_t *)v104;
                v106 = movemask8x16(v_eq8x16(v105, v_shuffle8x16(v101, v101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v106 != 0) {
                    v107 = ((char *)(v104)) + 16;
                    v108 = (uint16_t)v106;
                    do {
                        v109 = ctz32(v108);
                        if (*(uint64_u *)(((char *)(v107)) + (uint64_t)v109 * 120) != v37) goto continue_14326c5ce;
                        v110 = (v103 << 4) | v109;
                        v111 = (uint64_t)(v109 & 0xf) * 120 + ((uint64_t)v97 + (uint64_t)(v110 >> 4) * 1936);
                        v112 = v110 != -1 ? v111 + 16 : 0;
                        if (v110 == -1 || *(uint32_u *)(v111 + 76) == 0) {
                            v27 = v110;
                            goto L_b65;
                        }
                        v27 = *(uint64_u *)(v111 + 56) | *(uint64_u *)(v111 + 48);
                        if (v27 == 0) goto L_b65;
                        v113 = *(v256_u *)(((char *)((void *)v3)) + 32);
                        v114 = *(v256_u *)(((char *)((void *)v3)) + 64);
                        *(uint64_u *)local_a0 = 0;
                        v115 = *(uint64_u *)&local_a0[8];
                        *(uint64_u *)&local_a0[16] = 0xffffffffff000000;
                        v116 = (struct s_14326be60_34 *)local_c8;
                        *(v256_u *)&local_88[32] = v114;
                        *(v256_u *)local_88 = v113;
                        *(uint128_t *)&local_88[48] = v_fsub32x4(*(uint128_t *)&local_88[48], *(uint128_u *)&g_14840d8d0);
                        *(uint64_u *)&local_a0[8] = ((uint32_t)v116->f0x11c_8 << 17) + (v115 & 0xc000000000000000) + 56;
                        v27 = sub_144e93bd0(v116, ((struct s_1406a8870_52 *)(local_a0)), ((struct s_140075240_0 *)(v112 + 8)), local_88, 0, 8, 64, 0, 0, 0, 0, 0, 0);
                        v2 = *(uint32_u *)&g_14840d8a8;
                        goto L_b65;
                    continue_14326c5ce:
                        v117 = (v108 - 1) & v108;
                        v108 = v117;
                    } while (v108 != 0);
                }
                if (movemask8x16(v_select8x16(v105, v_neg8x16(v105), v105) & v_ne8x16(v105, 0)) != 0) {
                    v27 = v103;
                    break;
                }
                v102 = v103 + 1;
            }
        }
    L_b65:
        v3 = ((struct s_14326be60_33 *)(((char *)((void *)v3)) + 304));
    } while ((uint64_t)v3 != *(uint64_u *)&local_c0[24]);
    return v27;
}

uint64_t sub_14326c780(uint32_t a1)
{
    return sub_14326c790(a1);
}

uint64_t sub_14326c790(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v8, v11, v13, v14, v15;
    bool v2;
    uint64_t v6, v7, v10, v16, v17;
    uint8_t v9, v12;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14999b468;
    v2 = v1 == 0;
    if (v2) {
        return 0;
    }
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v3 = v1 - 1;
    v6 = v3 & ((v5 >> 16) ^ v5);
    v7 = v6 * 24 + (uint64_t)g_14999b470;
    v8 = *(uint32_u *)v7;
    v9 = v8 != 0;
    if (((v8 == a1) | (v8 == 0)) == 0) {
        v10 = v6;
        for (;;) {
            v10 = ((uint32_t)((v10 * 24 + 24) >> 3) * 0xaaaaaaab) & v3;
            v11 = *(uint32_u *)(g_14999b470 + v10 * 24);
            v12 = v11 != 0;
            v9 = v12;
            if ((v12 & (v11 != a1)) == 0) break;
        }
    }
    if (v9 == 0) {
        return 0;
    }
    if (v2) {
        __trap("bp");
    }
    v13 = *(uint32_u *)v7;
    if (v13 != a1) {
        if (v13 != 0) {
            for (;;) {
                v6 = v3 & ((uint32_t)((v6 * 24 + 24) >> 3) * 0xaaaaaaab);
                v7 = v6 * 24 + (uint64_t)g_14999b470;
                v14 = *(uint32_u *)v7;
                if (v14 == a1) goto L_b14;
                if (v14 == 0) break;
            }
        }
        v15 = *(uint32_u *)&g_14999b46c;
        if (v15 == v1 * 75 / 100) {
            __trap("bp");
        }
        *(uint32_u *)v7 = a1;
        *(uint32_u *)&g_14999b46c = v15 + 1;
        for (;;) {
            if (v1 == (uint32_t)v6) {
                v16 = v1;
                break;
            }
            v16 = (uint32_t)v6;
            if (*(uint32_u *)(g_14999b470 + v16 * 24) != 0) break;
            v6 = (uint32_t)v6 + 1;
        }
        v17 = (uint64_t)(uint32_t)v16 * 24;
        *(uint64_u *)(g_14999b478 + v17) = 0;
        *(uint16_u *)(g_14999b480 + v17) = 259;
        return (uint64_t)(uint32_t)v16 * 24 + (uint64_t)g_14999b478;
    }
    for (;;) {
    L_b14:
        if (v1 == (uint32_t)v6) {
            v16 = v1;
            return (uint64_t)(uint32_t)v16 * 24 + (uint64_t)g_14999b478;
        }
        v16 = (uint32_t)v6;
        if (*(uint32_u *)(g_14999b470 + v16 * 24) != 0) {
            return (uint64_t)(uint32_t)v16 * 24 + (uint64_t)g_14999b478;
        }
        v6 = (uint32_t)v6 + 1;
    }
}

int8_t sub_14326cc30(uint16_t a1)
{
    return (*(uint8_t *)(*(uint64_u *)&g_148420a48 + ((uint32_t)((uint64_t)a1 * 3) << 4) + 1) & 0x10) >> 4;
}

uint64_t sub_14326cc50(uint64_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v5, v6, v8, v9, v12, v14, v15, v16, v18, v19, v20;
    uint64_t v3, v4, v17;
    uint128_t v7, v11;
    void *v10, *v13;

    if ((uint32_t)a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a1 << 4;
        v3 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
        v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = a1 - 1;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(a2)) + (uint64_t)v9 * 784;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(((char *)(v13)) + v15 * 48) != a3) goto continue_14326ccec;
                    v16 = v15 | (v9 << 4);
                    if (((v16 == v2) | (v16 == -1)) != 0) {
                        v1 = v2;
                        v17 = (v1 & 0xf) * 48 + (uint64_t)(v1 >> 4) * 784;
                        return (v17 & 0xffffffffffffff00) | (uint8_t)(v17 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 784);
                    }
                    v18 = v16;
                    do {
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v18 >> 4) * 784 + (v18 & 0xf)))), 1)) {
                            v1 = v18;
                            v17 = (v1 & 0xf) * 48 + (uint64_t)(v1 >> 4) * 784;
                            return (v17 & 0xffffffffffffff00) | (uint8_t)(v17 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 784);
                        }
                        v19 = v18 + 1;
                        v18 = v19;
                    } while (v2 != v18);
                    v1 = v2;
                    v17 = (v1 & 0xf) * 48 + (uint64_t)(v1 >> 4) * 784;
                    return (v17 & 0xffffffffffffff00) | (uint8_t)(v17 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 784);
                continue_14326ccec:
                    v20 = (v14 - 1) & v14;
                    v14 = v20;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v1 = v2;
                break;
            }
            v8 = v9 + 1;
        }
    }
    v17 = (v1 & 0xf) * 48 + (uint64_t)(v1 >> 4) * 784;
    return (v17 & 0xffffffffffffff00) | (uint8_t)(v17 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 784);
}

void sub_14326cd90(struct s_14326ce50_0 *a1, struct s_14326cd90_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_14326ce50(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (v1 & 0xf) * 48 + ((uint64_t)(v1 >> 4) * 784 + a2->f0x0_64);
        *(uint64_u *)(v2 + 16) = *(uint64_u *)a3;
        *(v256_u *)(v2 + 24) = v256(0, 0, 0, 0);
    }
    return;
}

void sub_14326cde0(struct s_14326cde0_0 *a1, struct s_14326cde0_1 *a2, struct s_14326cde0_2 *a3, uint8_t a4)
{
    struct s_14326cde0_32 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_14326cde0_32 *)a3->f0x40_64;
    v2 = v1->f0x0_32;
    v4 = (a2->f0xa_32 & 0x7fffff) * 3;
    v3 = v1->f0x138_32;
    a1->f0x0_8 = ((a4 << 1) | (a1->f0x0_8 & 0xf8)) + 1;
    a1->f0x8_64 = a3->f0x18_64;
    a1->f0x18_32 = 0xc3906;
    a1->f0x24_32 = v2;
    a1->f0x1c_32 = v3 >> 10;
    a1->f0x20_32 = v4;
    a1->f0x10_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x10_64 = *(uint64_u *)(a2->f0x0_64 + 24);
    a1->f0x19_8 = 53;
    a1->f0x28_64 = 0;
    return;
}

void sub_14326ce50(struct s_14326ce50_0 *a1, struct s_14326ce50_1 *a2, void *a3)
{
    uint32_t v1, v3, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    uint64_t v2, v4, v5;
    void *v7, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v3 = v1 - 1;
            v2 = *(uint64_u *)a3;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v6 = (v5 >> 33) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 784;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(((char *)(v13)) + v15 * 48) != v2) goto continue_14326cf0a;
                        v16 = v1 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v19 >> 4) * 784 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b19;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b19:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_14326cf0a:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (__builtin_expect(!!(v23 == v1 * 1392 / 100), 0)) {
                v24 = v23;
                goto continue_b12;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(((char *)(v10)) + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v28 = a1->f0x0_32 << 4;
            v27 = (void *)a1->f0x8_64;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 784 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b12:
        sub_14326d010(a1, v24 << 1);
    }
    return;
}

void sub_14326d010(struct s_14326d010_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v21, *v25, *v29, *v30, *v31, *v33, *v35, *v36, *v38, *v39, *v40,
        *v41, *v43, *v45, *v46, *v48, *v49;
    uint32_t v2, v19, v23, v27, v28, v32, v34, v42, v44;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v18, v20, v22, v24, v37, v47, v50, v51;
    uint128_t v26;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 784;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 784;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v12 = (uint64_t)v2 * 784 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = ((char *)(v13)) + 16;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b18;
            v17 = ((char *)(v14)) + v15 * 48;
            v18 = *(uint64_u *)v17;
            v19 = a1->f0x0_32 - 1;
            v20 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
            v21 = (void *)a1->f0x8_64;
            v22 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
            v23 = (v22 >> 33) ^ v22;
            v24 = (v23 >> 7) & v19;
            for (;;) {
                v25 = ((char *)(v21)) + v24 * 784;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v24 = ((uint32_t)v24 + 1) & v19;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(((char *)(v25)) + v28) = (uint8_t)v23 & 0x7f;
            v29 = ((char *)(v25)) + v28 * 48;
            *(uint64_u *)(((char *)(v29)) + 16) = *(uint64_u *)v17;
            v30 = ((char *)(v29)) + 24;
            *(uint128_u *)v30 = 0;
            v31 = ((char *)(v17)) + 12;
            v32 = *(uint32_u *)v31;
            v33 = ((char *)(v17)) + 8;
            v34 = *(uint32_u *)v33;
            if (((v34 != 0) | (v32 == 0)) != 1) {
                v35 = (void *)sub_144d9c140(2, (uint64_t)v32 << 1);
                v36 = ((char *)(v29)) + 32;
                *(ptr_u *)v36 = v35;
                if (v35 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v30 = v32;
                memcpy(v35, ((void *)(*(uint64_u *)(((char *)(v17)) + 16))), (uint64_t)*(uint32_u *)v31 << 1);
                v37 = *(uint64_u *)v36;
                *(uint64_u *)v33 = 0;
                *(uint64_u *)v30 = *(uint64_u *)v33;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
            } else {
                *(uint32_u *)v30 = v34;
                *(uint32_u *)(((char *)(v29)) + 28) = v32;
                *(uint32_u *)v31 = 0;
            }
            v38 = ((char *)(v29)) + 32;
            *(uint64_u *)v38 = 0;
            v39 = ((char *)(v17)) + 16;
            *(uint64_u *)v39 = 0;
            *(uint64_u *)v38 = *(uint64_u *)v39;
            *(uint32_u *)v33 = 0;
            v40 = ((char *)(v29)) + 40;
            *(uint128_u *)v40 = 0;
            v41 = ((char *)(v17)) + 28;
            v42 = *(uint32_u *)v41;
            v43 = ((char *)(v17)) + 24;
            v44 = *(uint32_u *)v43;
            if (((v44 != 0) | (v42 == 0)) != 1) {
                v45 = (void *)sub_144d9c140(4, (uint64_t)v42 << 2);
                v46 = ((char *)(v29)) + 48;
                *(ptr_u *)v46 = v45;
                if (v45 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v40 = v42;
                memcpy(v45, ((void *)(*(uint64_u *)(((char *)(v17)) + 32))), (uint64_t)*(uint32_u *)v41 << 2);
                v47 = *(uint64_u *)v46;
                *(uint64_u *)v43 = 0;
                *(uint64_u *)v40 = *(uint64_u *)v43;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
            } else {
                *(uint32_u *)v40 = v44;
                *(uint32_u *)(((char *)(v29)) + 44) = v42;
            }
            v48 = ((char *)(v29)) + 48;
            *(uint64_u *)v48 = 0;
            *(uint32_u *)v43 = 0;
            v49 = ((char *)(v17)) + 32;
            *(uint128_u *)v48 = *(uint128_u *)v49;
            *(uint64_u *)v49 = 0;
            *(uint8_t *)v16 = 128;
            *(uint32_u *)v41 = 0;
            v50 = *(uint64_u *)v49;
            if (v50 != 0) {
                sub_144d9c130(v50);
            }
            *(uint32_u *)v43 = 0;
            *(uint64_u *)v49 = 0;
            *(uint32_u *)v31 = 0;
            v51 = *(uint64_u *)v39;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            *(uint32_u *)v33 = 0;
            *(uint64_u *)v39 = 0;
        continue_b18:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = ((char *)(v13)) + 784;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_14326d390(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v26, v27, v28;
    float v5, v6, v12, v18, v19, v20, v21, v22, v23, v24, v25;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (1.0f > v5) {
        v6 = 1.0f - v5;
        v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7)), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10));
        v13 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
        v14 = rcpps(v13);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v7);
        v16 = v_shuffle64x2(v15, v15, 1, 2);
        v17 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
        v18 = as_f32((uint32_t)v15) * v12;
        v19 = as_f32((uint32_t)v17) * v6;
        v20 = as_f32((uint32_t)v17) * v12;
        v21 = as_f32((uint32_t)v16) * v12;
        v22 = as_f32((uint32_t)v15) * v6;
        v23 = v19 * as_f32((uint32_t)v16);
        v24 = v22 * as_f32((uint32_t)v17);
        v25 = v22 * as_f32((uint32_t)v16);
        v26 = insert128(v15, as_u32(f32_fma(v22, as_f32((uint32_t)v15), v5)), 0, 32);
        v27 = insert128(v15, as_u32(v24 - v21), 0, 32);
        v28 = insert128(v15, as_u32(v25 + v20), 0, 32);
        *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v26, insert128(v15, as_u32(v24 + v21), 0, 32), 0, 4, 2, 3), insert128(v15, as_u32(v25 - v20), 0, 32), 0, 1, 4, 3), v26, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(a3)) + 16) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v27, insert128(v17, as_u32(f32_fma(as_f32((uint32_t)v17), v19, v5)), 0, 32), 0, 4, 2, 3), insert128(v17, as_u32(v23 + v18), 0, 32), 0, 1, 4, 3), v27, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(a3)) + 32) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v28, insert128(v17, as_u32(v23 - v18), 0, 32), 0, 4, 2, 3), insert128(v16, as_u32(f32_fma(v6, as_f32((uint32_t)v16) * as_f32((uint32_t)v16), v5)), 0, 32), 0, 1, 4, 3), v28, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(a3)) + 48) = 0;
    }
    return;
}

void sub_14326d570(struct s_14326d570_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14326d570_32 *v1;
    uint64_t v2, v5, v8, v9, v12, v14, v26, v33, v38, v39;
    struct s_14326d570_33 *v3;
    uint16_t v4, v7, v34;
    struct s_14326d570_34 *v6;
    uint32_t v10, v11, v15, v17, v18, v21, v23, v24, v25, v28, v31, v36, v37, v41, v42, v43, v45;
    void *v13, *v19, *v22;
    uint128_t v16, v20;
    struct s_14326d570_36 *v27, *v32, *v44;
    uint8_t v29, v35, v46;
    struct s_14326d570_35 *v30, *v40;
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[4];
    uint8_t local_b8[4];
    uint8_t local_b0[4];
    uint8_t local_a8[8];
    uint32_t local_68;
    uint8_t local_5e[30];

    *(uint64_u *)&local_5e[6] = a4;
    if (a3 > 3) {
        return;
    }
    v1 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)a3 << 3) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(((char *)(a2)) + 16);
    v3 = (struct s_14326d570_33 *)a1->f0x0_64;
    *(uint16_u *)local_5e = 0;
    *(uint32_u *)&local_5e[2] = a3;
    *(uint64_u *)&local_5e[14] = v2;
    v4 = v1->f0x8_16;
    *(uint64_u *)&local_5e[22] = v4;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = ((struct s_140291a00_2 *)(*(ptr_u *)(v1->f0x0_64 + (v5 << 3))));
        if (((v3->f0xf0_32 >> 8) & v6->f0x34_8) == 0) goto continue_b24;
        v7 = v6->f0x36_16;
        if (__builtin_expect(!!(*(uint8_t *)a1->f0x8_64 == 1), 1)) {
            v8 = sub_144de62d0(v6, *(uint64_u *)&local_5e[14], 0);
            v9 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 4;
            v10 = *(uint32_u *)(g_14840d850 + v9);
            if (v10 != 0) {
                v11 = v10 - 1;
                v12 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
                v13 = *(ptr_u *)(g_14840d858 + v9);
                v14 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
                v15 = (v14 >> 33) ^ v14;
                v16 = (uint8_t)v15 & 0x7f;
                v17 = v15 >> 7;
                for (;;) {
                    v18 = v17 & v11;
                    v19 = ((char *)(v13)) + (uint64_t)v18 * 1936;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = ((char *)(v19)) + 16;
                        v23 = (uint16_t)v21;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint64_u *)(((char *)(v22)) + (uint64_t)v24 * 120) != v8) goto continue_14326d6dc;
                            v25 = (v18 << 4) | v24;
                            if (v25 == -1) goto break_b19;
                            v26 = (uint64_t)(v24 & 0xf) * 120 + ((uint64_t)v13 + (uint64_t)(v25 >> 4) * 1936);
                            if (*(uint32_u *)(v26 + 76) != 0 && *(uint64_u *)(v26 + 48) == 0 && *(uint64_u *)(v26 + 56) == 0) goto continue_b24;
                            v27 = (struct s_14326d570_36 *)a1->f0x10_64;
                            v28 = *(uint16_u *)(v26 + 26);
                            v29 = *(uint8_t *)a1->f0x18_64;
                            *(uint8_t *)local_a8 = 0;
                            *(uint8_t *)local_b0 = 0;
                            *(uint8_t *)local_b8 = 0;
                            *(uint8_t *)local_c0 = 0;
                            *(uint8_t *)local_e0 = 0;
                            local_c8 = 0;
                            local_d0 = 0;
                            *(uint32_u *)local_e8 = v28;
                            *(uint8_t *)local_d8 = v29;
                            v30 = (struct s_14326d570_35 *)(v26 + 24);
                            sub_144e93bd0(v3, v27, v30, ((void *)(*(uint64_u *)&local_5e[6])), *(uint64_u *)local_e8, *(uint64_u *)local_e0, *(uint64_u *)local_d8, local_d0, local_c8, *(uint32_u *)local_c0, *(uint32_u *)local_b8, *(uint32_u *)local_b0, *(uint64_u *)local_a8);
                            goto continue_b24;
                        continue_14326d6dc:
                            v31 = (v23 - 1) & v23;
                            v23 = v31;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
            }
        }
    break_b19:
        v32 = (struct s_14326d570_36 *)a1->f0x10_64;
        v33 = a8;
        v34 = *(uint16_u *)&g_14840d918;
        v35 = v32->f0xf_8;
        v36 = *(uint32_u *)a1->f0x28_64;
        v37 = *(uint32_u *)a1->f0x20_64;
        v38 = v32->f0x0_64;
        v39 = a6;
        local_68 = 0xffffffff;
        v40 = (struct s_14326d570_35 *)sub_140291a00(v3, ((void *)(v38)), v6, *(uint32_u *)&local_5e[2], ((uint64_t)(local_5e)), *(uint64_u *)&local_5e[14], 0, 0x420000, v37, 0, (uint32_t)v7 - 1, v36, v39, a7, v33, 0, 0xffffffff, 1, v35 & 1, 0, __unset(stack_a8));
        if (v40 == NULL) goto continue_b24;
        v41 = v40->f0x0_32;
        v42 = v41 >> 16;
        if (v42 != 0xffff) {
            v43 = v42;
        } else {
            v40->f0x0_32 = ((uint32_t)v34 << 16) | (uint16_t)v41;
            v43 = v34;
        }
        v44 = (struct s_14326d570_36 *)a1->f0x10_64;
        v45 = a5;
        v46 = *(uint8_t *)a1->f0x18_64;
        *(uint32_u *)local_e8 = v43;
        *(uint8_t *)local_a8 = 0;
        *(uint8_t *)local_b0 = 0;
        *(uint8_t *)local_b8 = 0;
        *(uint8_t *)local_c0 = 0;
        local_d0 = v45;
        *(uint8_t *)local_e0 = 0;
        local_c8 = 0;
        *(uint8_t *)local_d8 = v46;
        sub_144e93bd0(v3, v44, v40, ((void *)(*(uint64_u *)&local_5e[6])), *(uint64_u *)local_e8, *(uint64_u *)local_e0, *(uint64_u *)local_d8, local_d0, local_c8, *(uint32_u *)local_c0, *(uint32_u *)local_b8, *(uint32_u *)local_b0, *(uint64_u *)local_a8);
    continue_b24:
        v5 = v5 + 1;
    } while (v5 != *(uint64_u *)&local_5e[22]);
    return;
}

void sub_14326d900(struct s_14326d900_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = ((uint64_t)(sub_144da2350(sub_144da8e10(((void *)(a2))))));
    } else {
        v1 = 0xffffffff;
    }
    a1->f0x64_32 = v1;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2 = (uint32_t)sub_144da2350(sub_144da8e10(((void *)(a3))));
    } else {
        v2 = 0xffffffff;
    }
    a1->f0x68_32 = v2;
    return;
}
