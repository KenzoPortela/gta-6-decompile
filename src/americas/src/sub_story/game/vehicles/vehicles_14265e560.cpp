#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140054120.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/renderer/renderer_140158b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/script/script_14021ee50.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/audio/audio_140276430.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369980.h"
#include "americas/src/sub_story/game/network/network_14038d880.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8110.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5cf0.h"
#include "americas/src/sub_story/game/task/ai_1403d79d0.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/peds/peds_140487180.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/stats/stats_1404e5860.h"
#include "americas/src/sub_story/game/scene/scene_14053a3e0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/peds/peds_1407ba3a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/network/network_140863660.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/control/control_1409ed600.h"
#include "americas/src/sub_story/game/task/ai_140a5e540.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88830.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88850.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/stats/stats_140be1df0.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/script/script_140c99570.h"
#include "americas/src/sub_story/game/script/script_140c995e0.h"
#include "americas/src/sub_story/game/script/script_140c99b00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ec0.h"
#include "americas/src/sub_story/game/system/system_140ef85b0.h"
#include "americas/src/sub_story/game/system/system_140f242c0.h"
#include "americas/src/sub_story/game/stats/stats_140f9a040.h"
#include "americas/src/sub_story/game/system/system_140fa42d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa4330.h"
#include "americas/src/sub_story/game/physics/physics_141012b10.h"
#include "americas/src/sub_story/game/renderer/renderer_141013050.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c8710.h"
#include "americas/src/sub_story/game/stats/stats_1412262c0.h"
#include "americas/src/sub_story/game/stats/stats_1412327f0.h"
#include "americas/src/sub_story/game/physics/physics_14124d730.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/camera/camera_1412aafa0.h"
#include "americas/src/sub_story/game/task/ai_1412fcba0.h"
#include "americas/src/sub_story/game/system/system_141319fb0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/physics/physics_1413b8400.h"
#include "americas/src/sub_story/game/physics/physics_1413b84c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/scene/scene_141425680.h"
#include "americas/src/sub_story/game/streaming/streaming_141425e60.h"
#include "americas/src/sub_story/game/scene/scene_141482270.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fddc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141525110.h"
#include "americas/src/sub_story/game/renderer/renderer_141606300.h"
#include "americas/src/sub_story/game/scene/scene_1416703d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b640.h"
#include "americas/src/sub_story/game/task/ai_1416a2f10.h"
#include "americas/src/sub_story/game/physics/physics_1416cc310.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/physics/physics_1416dbb00.h"
#include "americas/src/sub_story/game/script/script_141702e30.h"
#include "americas/src/sub_story/game/streaming/streaming_141717990.h"
#include "americas/src/sub_story/game/system/system_141744770.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/audio/audio_14180d080.h"
#include "americas/src/sub_story/game/text/text_141895ca0.h"
#include "americas/src/sub_story/game/audio/audio_1419b0e80.h"
#include "americas/src/sub_story/game/network/network_1419e3b40.h"
#include "americas/src/sub_story/game/network/network_1419e51f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acd2b0.h"
#include "americas/src/sub_story/game/control/control_141bbd6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc7f80.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfb0a0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/task/ai_141f65640.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6fac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6fba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70040.h"
#include "americas/src/sub_story/game/audio/audio_141f8b6d0.h"
#include "americas/src/sub_story/game/script/script_141f94700.h"
#include "americas/src/sub_story/game/script/script_141f94870.h"
#include "americas/src/sub_story/game/script/script_141f949f0.h"
#include "americas/src/sub_story/game/script/script_141f94f90.h"
#include "americas/src/sub_story/game/script/script_141f950e0.h"
#include "americas/src/sub_story/game/script/script_141f951a0.h"
#include "americas/src/sub_story/game/script/script_141f95270.h"
#include "americas/src/sub_story/game/script/script_141f952f0.h"
#include "americas/src/sub_story/game/script/script_141f95390.h"
#include "americas/src/sub_story/game/audio/audio_142076030.h"
#include "americas/src/sub_story/game/audio/audio_14207c380.h"
#include "americas/src/sub_story/game/network/network_14208d590.h"
#include "americas/src/sub_story/game/physics/physics_1420ae950.h"
#include "americas/src/sub_story/game/system/system_1421afd14.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1423d0c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/animation/animation_1423da050.h"
#include "americas/src/sub_story/game/streaming/streaming_1423dd590.h"
#include "americas/src/sub_story/game/audio/audio_14259bdb0.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e4a0.h"
#include "americas/src/sub_story/game/camera/camera_142762850.h"
#include "americas/src/sub_story/game/vfx/vfx_142985880.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/audio/audio_14376cc10.h"
#include "americas/src/sub_story/game/audio/audio_14376cd30.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae2650.h"
#include "americas/src/sub_story/game/network/network_143e50eb0.h"
#include "americas/src/sub_story/game/network/network_143e51550.h"
#include "americas/src/sub_story/game/network/network_143e515f0.h"
#include "americas/src/sub_story/game/network/network_143e51680.h"
#include "americas/src/sub_story/game/network/network_143e51750.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/audio/audio_144852090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e29d10.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89be0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f24230.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fcbae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/system/system_14501f130.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/scene/scene_14509de40.h"
#include "americas/src/sub_story/game/scene/scene_14509e250.h"
#include "americas/src/sub_story/game/peds/peds_1450b2310.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"
#include "americas/src/sub_story/game/physics/physics_1450e7180.h"
#include "americas/src/sub_story/game/peds/peds_1450e7610.h"
#include "americas/src/sub_story/game/peds/peds_1450e7620.h"
#include "americas/src/sub_story/game/peds/peds_1450e7ab0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_145116f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1451256d0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/peds/peds_1451a1160.h"
#include "americas/src/sub_story/game/script/script_1451a26b0.h"
#include "americas/src/sub_story/game/physics/physics_1451a2770.h"
#include "americas/src/sub_story/game/animation/animation_1451c93b0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/audio/audio_1451d89b0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/task/ai_145252a70.h"
#include "americas/src/sub_story/game/network/network_145269d30.h"
#include "americas/src/sub_story/game/network/network_1452d88a0.h"
#include "americas/src/sub_story/game/task/ai_1452ee7f0.h"
#include "americas/src/sub_story/game/task/ai_145322500.h"
#include "americas/src/sub_story/game/task/ai_1453b88e0.h"
#include "americas/src/sub_story/game/camera/camera_1453eba90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454481a0.h"
#include "americas/src/sub_story/game/scene/scene_145482ac0.h"
#include "americas/src/sub_story/game/scene/scene_145483220.h"
#include "americas/src/sub_story/game/physics/physics_1454aea80.h"
#include "americas/src/sub_story/game/script/script_1454afda0.h"
#include "americas/src/sub_story/game/streaming/streaming_145509b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b0e0.h"
#include "americas/src/sub_story/game/network/network_14553c1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145567980.h"
#include "americas/src/sub_story/game/renderer/renderer_1455679d0.h"
#include "americas/src/sub_story/game/task/ai_1455b0430.h"
#include "americas/src/sub_story/game/peds/peds_1455b0660.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1457701f0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/scene/scene_14591f6c0.h"
#include "americas/src/sub_story/game/vehicles/VehicleGlassComponentEntity.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a000.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a0a0.h"
#include "americas/src/sub_story/game/animation/animation_145be6590.h"
#include "americas/src/sub_story/game/physics/physics_145cbf700.h"
#include "americas/src/sub_story/game/physics/physics_145cbf7b0.h"
#include "americas/src/sub_story/game/physics/physics_145cbf850.h"
#include "americas/src/sub_story/game/physics/physics_145cbfab0.h"

int8_t sub_14265e560(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v6, v7;
    struct s_14265e560_32 *v3;
    uint8_t v5;
    uint32_t local_2c;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_14265e560_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v3->f0x0_32 == a3) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return 0;
        }
    }
    if (v3->f0x2c_32 == 0) {
        return 0;
    }
    v4 = 0;
    v5 = 1;
    v6 = 0;
    do {
        sub_144f16940(((void *)(v3->f0x30_64 + v4)), &local_2c);
        if ((~local_2c & 0xfffffff) != 0) {
            v5 = v5 & (uint8_t)sub_144e7ac10(((void *)(v3->f0x30_64 + v4)));
        }
        v7 = v3->f0x2c_32;
        v6 = v6 + 1;
        v4 = v4 + 4;
    } while (v6 < v7);
    if (__builtin_expect(!!((v5 & 1) != 0), 1)) {
        if ((v3->f0x38_8 & 4) == 0) {
            return 1;
        }
        if ((uint8_t)sub_14265e620(v3->f0x1c_32, ((void *)(v3->f0x20_64))) != 0) {
            return sub_14265e620(v3->f0xc_32, ((void *)(v3->f0x10_64)));
        }
    }
    return 0;
}

int8_t sub_14265e620(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v8;
    uint32_t v3, v6, v7;
    struct s_14265e620_32 *v4;
    struct s_14265e620_33 *v5;
    void *v9;
    struct s_14265e620_34 *v10;

    if (a1 == 0) {
        return 1;
    }
    v1 = (uint64_t)a1 << 2;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a2)) + v2);
        v4 = (struct s_14265e620_32 *)((uint64_t)v3 & 0x1ffff);
        if ((uint64_t)v4 == 0x1ffff) goto continue_b12;
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) goto continue_b12;
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) goto continue_b12;
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) goto continue_b12;
        v8 = v5->f0x0_64;
        if (v8 == 0) goto continue_b12;
        v9 = (void *)sub_144e3bfa0(((void *)(v8 + (uint32_t)(uint64_t)v4 * v5->f0x8_32)));
        v10 = (struct s_14265e620_34 *)sub_144e8f430(v9, *(uint32_u *)&g_14999ee54);
        if (v10 != NULL) {
            if (sub_1421be4e0(v10->f0x38_32) == 0 && (v10->f0x50_8 & 8) == 0) break;
        }
        v4 = (struct s_14265e620_32 *)sub_144e8f430(v9, *(uint32_u *)&g_1492d79dc);
        if (v4 != NULL) {
            v4 = (struct s_14265e620_32 *)sub_1421be4e0(v4->f0xc_32);
            if (v4 == NULL) break;
        }
    continue_b12:
        v2 = v2 + 4;
        if (v1 == v2) {
            return 1;
        }
    }
    return 0;
}

void sub_14265e730(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v6, v8;
    struct s_14265e730_32 *v3;
    void *v4;
    uint32_t v7;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_14265e730_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v3->f0x0_32 == a3) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return;
        }
    }
    if (v3->f0x2c_32 == 0) {
        v4 = (void *)v3->f0x30_64;
    } else {
        v5 = 0;
        v6 = 0;
        do {
            sub_144fefc30(((void *)(v3->f0x30_64 + v5)));
            v7 = v3->f0x2c_32;
            v6 = v6 + 1;
            v5 = v5 + 4;
        } while (v6 < v7);
        v4 = (void *)v3->f0x30_64;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            do {
                sub_144fefc30(v4);
                v4 = ((char *)(v4)) + 4;
                v8 = v8 - 4;
            } while (v8 != 0);
            v4 = (void *)v3->f0x30_64;
        }
    }
    v3->f0x2c_32 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    v3->f0x30_64 = 0;
    v3->f0x28_32 = 0;
    return;
}

void sub_14265e7e0(void)
{
    sub_144ec8b40();
    sub_140440170(((struct s_140440170_0 *)(sub_1451cc7d0()))); return;
}

uint64_t sub_14265e800(struct s_14265e800_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2, *v7, *v10, *v15;
    uint64_t v3, v4, v9, v11, v12, v14;
    struct s_14265e800_32 *v5;
    struct s_14265e800_33 *v6;
    uint32_t v8, v13;

    sub_144852160(a2);
    v1 = a1->f0x1dc_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)a1->f0x1e0_64;
    v3 = 0;
    for (;;) {
        v4 = v3 << 3;
        v5 = ((struct s_14265e800_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5->f0x0_32 == a2) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return v1;
        }
    }
    v6 = (struct s_14265e800_33 *)a1->f0x188_64;
    v7 = (void *)v6->f0x100_64;
    v8 = (uint32_t)sub_141425530(v6->f0xfc_32, v7, a2);
    if (v8 == -1) {
        v9 = 0;
    } else {
        v10 = ((char *)(v7)) + (uint64_t)v8 * 24;
        v9 = *(uint64_u *)(((char *)(v10)) + 16);
        *(uint32_u *)(((char *)(v10)) + 4) = 0x7fff;
    }
    sub_141f94870(((struct s_140003fc0_0 *)(((char *)((void *)v5)) + 8)), v9);
    sub_141f94870(((struct s_140003fc0_0 *)(((char *)((void *)v5)) + 24)), v9);
    sub_1416dc0a0(((struct s_1401decb0_36 *)(((char *)((void *)v5)) + 40)));
    v5->f0x1c_32 = 0;
    v11 = v5->f0x20_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v5->f0x18_32 = 0;
    v5->f0x20_64 = 0;
    v5->f0xc_32 = 0;
    v12 = v5->f0x10_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
    v13 = a1->f0x1dc_32 - 1;
    if (v13 == (uint32_t)v3) {
        v14 = v13;
    } else {
        v15 = (void *)a1->f0x1e0_64;
        v14 = *(uint64_u *)(((char *)(v15)) + ((uint64_t)v13 << 3));
        *(uint64_u *)(((char *)(v15)) + v4) = v14;
        v3 = a1->f0x1dc_32 - 1;
    }
    a1->f0x1dc_32 = v3;
    return v14;
}

void sub_14265e920(struct s_14265e920_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v10, v13, v14, v17, v21, v24, v25;
    void *v3, *v4, *v7, *v16, *v18, *v27;
    struct s_14265e920_32 *v5;
    uint64_t v8, v9, v11, v15, v19, v20, v22, v26;
    struct s_14265e920_33 *v12;
    struct s_14265e920_34 *v23;

    if ((a1->f0x3fc_8 & 0x10) == 0) {
        v1 = 0x1ffff;
        *(uint32_u *)a2 = v1;
        return;
    }
    v2 = a1->f0x1dc_32;
    if (v2 == 0) {
        v1 = 0x1ffff;
        *(uint32_u *)a2 = v1;
        return;
    }
    v3 = (void *)a1->f0x1e0_64;
    v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
    do {
        v5 = ((struct s_14020c770_1 *)(*(ptr_u *)v3));
        if (v5->f0x0_32 != a3) goto continue_b22;
        v6 = v5->f0xc_32;
        if (v6 != 0) {
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 2;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(((char *)(v7)) + v9);
                v11 = (uint64_t)v10 & 0x1ffff;
                if (v11 == 0x1ffff) goto continue_b12;
                v12 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 == NULL) goto continue_b12;
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_b12;
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) goto continue_b12;
                v15 = v12->f0x0_64;
                if (v15 != 0) {
                    v16 = (void *)sub_144e3bfa0(((void *)(v15 + (uint32_t)v11 * v12->f0x8_32)));
                    if (sub_144e8f430(v16, *(uint32_u *)&g_14788f87c) != 0) {
                        v1 = v10;
                        *(uint32_u *)a2 = v1;
                        return;
                    }
                }
            continue_b12:
                v9 = v9 + 4;
            } while (v8 != v9);
        }
        v17 = v5->f0x1c_32;
        if (v17 == 0) goto continue_b22;
        v18 = (void *)v5->f0x20_64;
        v19 = (uint64_t)v17 << 2;
        v20 = 0;
        do {
            v21 = *(uint32_u *)(((char *)(v18)) + v20);
            v22 = (uint64_t)v21 & 0x1ffff;
            if (v22 == 0x1ffff) goto continue_b21;
            v23 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
            if (v23 == NULL) goto continue_b21;
            v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            if (((v24 >> 17) & 0x3ff) != v21 >> 22) goto continue_b21;
            v25 = v23->f0x30_32;
            if ((v24 & v25) != v25) goto continue_b21;
            v26 = v23->f0x0_64;
            if (v26 != 0) {
                v27 = (void *)sub_144e3bfa0(((void *)(v26 + (uint32_t)v22 * v23->f0x8_32)));
                if (sub_144e8f430(v27, *(uint32_u *)&g_14788f87c) != 0) {
                    v1 = v21;
                    *(uint32_u *)a2 = v1;
                    return;
                }
            }
        continue_b21:
            v20 = v20 + 4;
        } while (v19 != v20);
    continue_b22:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v4);
    v1 = 0x1ffff;
    *(uint32_u *)a2 = v1;
    return;
}

int8_t sub_14265eaf0(struct s_14265e920_0 *a1, uint32_t a2)
{
    uint32_t local_c;

    sub_14265e920(a1, &local_c, a2);
    return local_c != 0x1ffff;
}

void sub_14265eb20(struct s_14265eb20_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14265eb20_32 *v1;
    struct s_14265eb20_33 *v2;
    uint16_t v3, v5, v28, v39, v49;
    struct s_14265eb20_39 *v4;
    void *v6, *v15, *v25, *v30, *v33, *v38, *v40, *v42, *v48, *v50, *v53, *v56, *v57, *v58, *v59, *v60,
        *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74;
    v256_t v7, v8, v12, v16, v17, v18, v19, v20, v22;
    uint64_t v9, v10, v11, v13, v14, v26, v27, v29, v31, v34, v36, v37, v41, v43, v45, v47, v51, v54,
        v55, v75;
    uint128_t v21;
    struct s_14265eb20_35 *v23;
    uint32_t v24, v32, v35, v52;
    struct s_14265eb20_36 *v44;
    uint8_t v46;
    uint8_t local_e9;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b4[12];

    v1 = (struct s_14265eb20_32 *)a1->f0x20_64;
    local_e9 = a3;
    *(uint64_u *)local_c0 = a2;
    local_e0 = (uint64_t)v1;
    v2 = (struct s_14265eb20_33 *)v1->f0xd0_64;
    v3 = v2->f0x8_16;
    local_c8 = v2->f0x0_64;
    *(uint64_u *)local_d0 = v3;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = ((struct s_140038110_0 *)(*(ptr_u *)(local_e0 + 216)));
        v5 = v4->f0x8_16;
        local_e8 = v4->f0x0_64;
        local_d8 = 0;
        v6 = NULL;
    } else {
        v6 = (void *)sub_144d9c140(4, (uint64_t)v3 << 2);
        v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v8 = v_eq32x8(v7, v7);
        v9 = (uint64_t)v3 + 0x3fffffffffffffff;
        v10 = v9 & 0x3fffffffffffffff;
        v11 = v10 - ((uint32_t)v9 & 7) + 8;
        v12 = or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        v14 = 0;
        do {
            v15 = ((char *)(v6)) + v13;
            v13 = v13 + 32;
            v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
            v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 24), (uint128_t)((uint64_t)v15 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)((uint64_t)v15 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 8), (uint128_t)((uint64_t)v15 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v8);
            v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v8);
            v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)));
            v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v14,   v6,   u128(0xfffcfffffffcffff, 0xfffcfffffffcffff),   trunc128_256(v22),   u128(0xfffcfffffffcffff, 0xfffcfffffffcffff),   extract128_256(v22, 128));
            v14 = v14 + 8;
        } while (v11 != v14);
        v23 = ((struct s_140038110_0 *)(*(ptr_u *)(local_e0 + 216)));
        v5 = v23->f0x8_16;
        local_e8 = v23->f0x0_64;
        v24 = ((uint32_t)(*(uint64_u *)local_d0 + 31) >> 3) & 0xfffffffc;
        v25 = (void *)sub_144f97130(v24);
        local_d8 = (uint64_t)v25;
        if (__builtin_expect(!!(v24 != 4), 0)) {
            memset(v25, 0, v24);
            a3 = __clobbered_r8;
        } else {
            a3 = __clobbered_r8;
            *(uint32_u *)v25 = 0;
        }
    }
    if (v5 != 0) {
        *(uint64_u *)&local_b4[4] = v5;
        v26 = 0;
        do {
            if (__builtin_expect(!!((uint8_t)(v26 != 0) != *(uint8_t *)local_c0), 1)) {
                v27 = v26 * 112;
                v28 = *(uint16_u *)(local_e8 + v27 + 88);
                if (v28 != 0) {
                    v29 = (uint32_t)v28 << 2;
                    v30 = *(ptr_u *)(local_e8 + v27 + 80);
                    v31 = 0;
                    do {
                        v32 = *(uint32_u *)(((char *)(v30)) + v31);
                        if (__builtin_expect(!!(v32 < *(uint32_u *)local_d0), 1)) {
                            v33 = ((char *)(v6)) + ((uint64_t)v32 << 2);
                            sub_145051b80(((struct s_1401decb0_0 *)(local_b4)), ((void *)(a1->f0x188_64)), 0xffffffff);
                            *(uint32_u *)v33 = *(uint32_u *)local_b4;
                            ((void (*)(FD_ANYARGS))sub_145051bc0)(v33, (uint32_t)v26, 255);
                            a3 = 0xffffffff;
                        }
                        v31 = v31 + 4;
                    } while (v29 != v31);
                }
            }
            if (v26 == 0) goto continue_b16;
            v34 = v26 * 112;
            if (__builtin_expect(!!(*(uint16_u *)(local_e8 + v34 + 88) != 0), 0)) {
                v35 = *(uint32_u *)*(uint64_u *)(local_e8 + v34 + 80);
                v36 = local_d8 + ((uint64_t)(v35 >> 5) << 2);
                *(uint32_u *)v36 = *(uint32_u *)v36 | ((uint32_t)1 << ((uint8_t)v35 & 0x1f));
            }
        continue_b16:
            v26 = v26 + 1;
        } while (v26 != *(uint64_u *)&local_b4[4]);
    }
    v37 = *(uint64_u *)local_d0;
    if (a1->f0x17a_16 >= (uint16_t)v37) {
        v38 = (void *)local_c8;
    } else {
        v39 = a1->f0x178_16;
        v40 = (void *)a1->f0x170_64;
        v41 = (uint32_t)v37 << 4;
        v42 = (void *)sub_144d9c140(8, v41);
        v43 = (uint32_t)v39 << 4;
        memcpy(v42, v40, v43);
        if (v39 != (uint16_t)v37) {
            v44 = ((struct s_140268300_33 *)(((char *)(v42)) + v43));
            v45 = v41 - v43;
            do {
                if (v44 != NULL) {
                    v44->f0x0_64 = 0;
                    v44->f0x8_32 = 0xfffcffff;
                    v44->f0xc_8 = v44->f0xc_8 & 0xfc;
                }
                v44 = ((struct s_140268300_33 *)(((char *)((void *)v44)) + 16));
                v45 = v45 - 16;
            } while (v45 != 0);
        }
        if (__builtin_expect(!!(v40 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v40)));
        }
        v38 = (void *)local_c8;
        a1->f0x17a_16 = v37;
        a1->f0x170_64 = (uint64_t)v42;
        a3 = __clobbered_r8;
    }
    if ((uint16_t)v37 != 0) {
        v46 = (uint8_t)(*(uint64_u *)local_c0 << 1) + local_e9;
        v47 = 0;
        do {
            v48 = ((char *)(v6)) + (v47 << 2);
            if ((uint8_t)sub_144d9d7a0(*(uint16_u *)v48, *(uint16_u *)(((char *)(v48)) + 2)) == 0) {
                a3 = __clobbered_r8;
                goto continue_b34;
            }
            v49 = a1->f0x178_16;
            v50 = (void *)a1->f0x170_64;
            if (v49 != a1->f0x17a_16) {
                v51 = v49;
            } else {
                v52 = (uint32_t)v49 + 16;
                v53 = (void *)sub_144d9c140(8, v52 << 4);
                v54 = (uint32_t)v49 << 4;
                memcpy(v53, v50, v54);
                v55 = v54 + (uint64_t)v53;
                if (v53 != NULL) {
                    *(uint64_u *)v55 = 0;
                    *(uint32_u *)(v55 + 8) = 0xfffcffff;
                    v56 = (void *)(v55 + 12);
                    *(uint8_t *)v56 = *(uint8_t *)v56 & 0xfc;
                }
                *(uint64_u *)(v55 + 16) = 0;
                *(uint32_u *)(v55 + 24) = 0xfffcffff;
                v57 = (void *)(v55 + 28);
                *(uint8_t *)v57 = *(uint8_t *)v57 & 0xfc;
                *(uint64_u *)(v55 + 32) = 0;
                *(uint32_u *)(v55 + 40) = 0xfffcffff;
                v58 = (void *)(v55 + 44);
                *(uint8_t *)v58 = *(uint8_t *)v58 & 0xfc;
                *(uint64_u *)(v55 + 48) = 0;
                *(uint32_u *)(v55 + 56) = 0xfffcffff;
                v59 = (void *)(v55 + 60);
                *(uint8_t *)v59 = *(uint8_t *)v59 & 0xfc;
                *(uint64_u *)(v55 + 64) = 0;
                *(uint32_u *)(v55 + 72) = 0xfffcffff;
                v60 = (void *)(v55 + 76);
                *(uint8_t *)v60 = *(uint8_t *)v60 & 0xfc;
                *(uint64_u *)(v55 + 80) = 0;
                *(uint32_u *)(v55 + 88) = 0xfffcffff;
                v61 = (void *)(v55 + 92);
                *(uint8_t *)v61 = *(uint8_t *)v61 & 0xfc;
                *(uint64_u *)(v55 + 96) = 0;
                *(uint32_u *)(v55 + 104) = 0xfffcffff;
                v62 = (void *)(v55 + 108);
                *(uint8_t *)v62 = *(uint8_t *)v62 & 0xfc;
                *(uint64_u *)(v55 + 112) = 0;
                *(uint32_u *)(v55 + 120) = 0xfffcffff;
                v63 = (void *)(v55 + 124);
                *(uint8_t *)v63 = *(uint8_t *)v63 & 0xfc;
                *(uint64_u *)(v55 + 128) = 0;
                *(uint32_u *)(v55 + 136) = 0xfffcffff;
                v64 = (void *)(v55 + 140);
                *(uint8_t *)v64 = *(uint8_t *)v64 & 0xfc;
                *(uint64_u *)(v55 + 144) = 0;
                *(uint32_u *)(v55 + 152) = 0xfffcffff;
                v65 = (void *)(v55 + 156);
                *(uint8_t *)v65 = *(uint8_t *)v65 & 0xfc;
                *(uint64_u *)(v55 + 160) = 0;
                *(uint32_u *)(v55 + 168) = 0xfffcffff;
                v66 = (void *)(v55 + 172);
                *(uint8_t *)v66 = *(uint8_t *)v66 & 0xfc;
                *(uint64_u *)(v55 + 176) = 0;
                *(uint32_u *)(v55 + 184) = 0xfffcffff;
                v67 = (void *)(v55 + 188);
                *(uint8_t *)v67 = *(uint8_t *)v67 & 0xfc;
                *(uint64_u *)(v55 + 192) = 0;
                *(uint32_u *)(v55 + 200) = 0xfffcffff;
                v68 = (void *)(v55 + 204);
                *(uint8_t *)v68 = *(uint8_t *)v68 & 0xfc;
                *(uint64_u *)(v55 + 208) = 0;
                *(uint32_u *)(v55 + 216) = 0xfffcffff;
                v69 = (void *)(v55 + 220);
                *(uint8_t *)v69 = *(uint8_t *)v69 & 0xfc;
                *(uint64_u *)(v55 + 224) = 0;
                *(uint32_u *)(v55 + 232) = 0xfffcffff;
                v70 = (void *)(v55 + 236);
                *(uint8_t *)v70 = *(uint8_t *)v70 & 0xfc;
                *(uint64_u *)(v55 + 240) = 0;
                *(uint32_u *)(v55 + 248) = 0xfffcffff;
                v71 = (void *)(v55 + 252);
                *(uint8_t *)v71 = *(uint8_t *)v71 & 0xfc;
                if (__builtin_expect(!!(v50 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v50)));
                }
                a1->f0x17a_16 = v52;
                a1->f0x170_64 = (uint64_t)v53;
                v51 = a1->f0x178_16;
                v38 = (void *)local_c8;
                v50 = v53;
                v37 = *(uint64_u *)local_d0;
            }
            a3 = local_d8;
            a1->f0x178_16 = v51 + 1;
            v72 = ((char *)(v50)) + ((uint32_t)(uint16_t)v51 << 4);
            *(uint64_u *)v72 = *(uint64_u *)(((char *)(v38)) + (v47 << 3));
            *(uint32_u *)(((char *)(v72)) + 8) = *(uint32_u *)v48;
            v73 = ((char *)(v72)) + 12;
            *(uint8_t *)v73 = (((*(uint32_u *)(a3 + ((uint64_t)((uint32_t)v47 >> 5) << 2)) >> ((uint32_t)v47 & 0x1f)) & 1) << 2) | ((*(uint8_t *)v73 & 0xf8) | v46);
        continue_b34:
            v47 = v47 + 1;
        } while (v37 != v47);
    }
    if (*(uint8_t *)local_c0 == 0) {
        if (*(uint16_u *)(local_e0 + 456) != 0) {
            v74 = (void *)local_e0;
            sub_14265f200(((struct s_14265f230_0 *)(((char *)(v74)) + 272)), a1->f0x188_64, (a3 & 0xffffffffffffff00) | local_e9, ((char *)(v74)) + 480, ((uint64_t)(((char *)((void *)a1)) + 368)));
        }
    }
    v75 = local_d8;
    if (v75 != 0) {
        sub_144d9c130(v75);
    }
    if (v6 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v6))); return;
}

void sub_14265f200(struct s_14265f230_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    sub_14265f230(a1, 0, a2, a3, ((uint64_t)(a4)), a5);
    return;
}

void sub_14265f230(struct s_14265f230_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v5;
    void *v4;
    uint32_t v6, v7;

    v1 = a5;
    v2 = a6;
    if (a1->f0xc0_64 != 0) {
        v3 = a2;
        sub_14265f2e0(a1, a2, a3, a4, v1, v2);
        v4 = *(ptr_u *)(a1->f0xc0_64 + 8);
        if (*(uint32_u *)(((char *)(v4)) + v3 * 20 + 16) != 0) {
            v5 = (v3 << 2) + (v3 << 4);
            v6 = 0;
            do {
                sub_14265f230(a1, *(uint32_u *)(((char *)(v4)) + v5 + 12) + v6, a3, (uint32_t)a4, v1, v2);
                v7 = v6 + 1;
                v4 = *(ptr_u *)(a1->f0xc0_64 + 8);
                v6 = v7;
            } while (v6 < *(uint32_u *)(((char *)(v4)) + v5 + 16));
        }
    }
    return;
}

void sub_14265f2e0(struct s_14265f2e0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5, v11, v14, v15, v20, v21, v22, v26, v28, v33, v36, v39, v40;
    struct s_14265f2e0_33 *v2;
    void *v3, *v4, *v6, *v8, *v13, *v16, *v18, *v29, *v35, *v37, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57;
    uint32_t v7, v9, v12, v19, v30, v34, v38;
    int16_t v10, v23, v32;
    v256_t v17;
    float v24;
    struct s_14265f2e0_34 *v25, *v27;
    struct s_14265f2e0_35 *v31;
    uint32_t local_ac;
    uint8_t local_a8[81];

    v1 = (uint64_t)a2 * 20;
    if (*(uint32_u *)(*(uint64_u *)(a1->f0xc0_64 + 8) + v1) != 4) {
        return;
    }
    v2 = (struct s_14265f2e0_33 *)a5;
    sub_143e51550(((struct s_14012e780_1 *)(local_a8)));
    local_ac = 0xfffcffff;
    v3 = *(ptr_u *)(a1->f0xc0_64 + 8);
    v4 = ((char *)(v3)) + v1;
    v5 = ((uint64_t)*(uint32_u *)(((char *)(v4)) + 4) << 4) + a1->f0xa0_64;
    v6 = ((char *)(v3)) + (uint64_t)*(uint32_u *)(((char *)(v4)) + 8) * 20;
    v7 = *(uint32_u *)v6;
    if (v7 == 1) {
        v8 = ((char *)(v6)) + 4;
    } else {
        if (v7 != 3) {
            if (v7 != 5) {
                sub_145051b80(((struct s_1401decb0_0 *)(&local_ac)), ((void *)(a3)), 0xffffffff);
                goto L_b22;
            }
            v9 = *(uint32_u *)(((char *)(v6)) + 4);
            sub_145051b80(((struct s_1401decb0_0 *)(&local_ac)), ((void *)(a3)), 0xffffffff);
            if (v9 > 255) goto L_b22;
            ((void (*)(FD_ANYARGS))sub_141425e60)(&local_ac, v9, 255);
            goto L_b22;
        }
        v10 = v2->f0x8_16;
        if (v10 == 0) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_a8)));
            return;
        }
        v11 = (uint32_t)v10 << 2;
        v12 = *(uint32_u *)(a1->f0x90_64 + (uint64_t)*(uint32_u *)(((char *)(v6)) + 4) * 24);
        v13 = (void *)v2->f0x0_64;
        v14 = 0;
        while (*(uint32_u *)(((char *)(v13)) + v14) != v12) {
            v14 = v14 + 4;
            if (v11 == v14) {
                sub_1403c9020(((struct s_140008d40_0 *)(local_a8)));
                return;
            }
        }
        v15 = *(uint32_u *)(((char *)(v3)) + (uint64_t)*(uint32_u *)(((char *)(v6)) + 8) * 20 + 4);
        v16 = (void *)(a1->f0x80_64 + v15 * 96);
        sub_14047eb00(((struct s_140008d40_0 *)(local_a8)), ((struct s_140008d40_0 *)(v16)));
        *(uint8_t *)&local_a8[80] = *(uint8_t *)(((char *)(v16)) + 80);
        v17 = *(v256_u *)(((char *)(v16)) + 16);
        v2 = (struct s_14265f2e0_33 *)a5;
        *(v256_u *)&local_a8[48] = *(v256_u *)(((char *)(v16)) + 48);
        *(v256_u *)&local_a8[16] = v17;
        v18 = *(ptr_u *)(a1->f0xc0_64 + 8);
        v8 = ((char *)(v18)) + (uint64_t)*(uint32_u *)(((char *)(v18)) + v15 * 20 + 8) * 20 + 4;
    }
    v19 = *(uint32_u *)v8;
    sub_145051b80(((struct s_1401decb0_0 *)(&local_ac)), ((void *)(a3)), 0xffffffff);
    if (__builtin_expect(!!(v19 <= 30), 1)) {
        ((void (*)(FD_ANYARGS))sub_145051bc0)(&local_ac, v19, 255);
        v20 = a1->f0x70_64 + ((uint64_t)v19 << 4);
        v21 = *(uint64_u *)v20;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)(v20 + 15) < 0 ? v20 : (v21 != 0 ? v21 : (uint64_t)&g_14678d1bb),   &v22);
        v23 = v2->f0x20_16;
        if (v23 == 0) {
            v24 = 0.0f;
        } else {
            v25 = (struct s_14265f2e0_34 *)v2->f0x18_64;
            v26 = v23;
            v27 = v25;
            do {
                v28 = v26 >> 1;
                v29 = ((char *)((void *)v27)) + (v28 << 3);
                v30 = *(uint32_u *)v29;
                v26 = v30 >= (uint32_t)v22 ? v28 : ~v28 + v26;
                v27 = (struct s_14265f2e0_34 *)(v30 < (uint32_t)v22 ? (uint64_t)v29 + 8 : (uint64_t)v27);
            } while ((int64_t)v26 > 0);
            if ((uint64_t)v27 == (uint64_t)v25 + ((uint64_t)v23 << 3) || v27->f0x0_32 != (uint32_t)v22) {
                v24 = 0.0f;
            } else {
                v24 = as_f32(v27->f0x4_32);
            }
        }
        if (*(float_u *)(v5 + 8) > v24) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_a8)));
            return;
        }
    }
L_b22:
    v31 = (struct s_14265f2e0_35 *)a6;
    v32 = v31->f0x8_16;
    v33 = *(uint64_u *)v5;
    v34 = local_ac;
    v35 = (void *)v31->f0x0_64;
    if (v32 != v31->f0xa_16) {
        v36 = v32;
        v37 = v35;
    } else {
        v38 = (uint32_t)v32 + 16;
        v37 = (void *)sub_144d9c140(8, v38 << 4);
        v39 = (uint32_t)v32 << 4;
        memcpy(v37, v35, v39);
        v40 = v39 + (uint64_t)v37;
        if (__builtin_expect(!!(v37 != NULL), 0)) {
            *(uint64_u *)v40 = 0;
            *(uint32_u *)(v40 + 8) = 0xfffcffff;
            v41 = (void *)(v40 + 12);
            *(uint8_t *)v41 = *(uint8_t *)v41 & 0xfc;
        }
        *(uint64_u *)(v40 + 16) = 0;
        *(uint32_u *)(v40 + 24) = 0xfffcffff;
        v42 = (void *)(v40 + 28);
        *(uint8_t *)v42 = *(uint8_t *)v42 & 0xfc;
        *(uint64_u *)(v40 + 32) = 0;
        *(uint32_u *)(v40 + 40) = 0xfffcffff;
        v43 = (void *)(v40 + 44);
        *(uint8_t *)v43 = *(uint8_t *)v43 & 0xfc;
        *(uint64_u *)(v40 + 48) = 0;
        *(uint32_u *)(v40 + 56) = 0xfffcffff;
        v44 = (void *)(v40 + 60);
        *(uint8_t *)v44 = *(uint8_t *)v44 & 0xfc;
        *(uint64_u *)(v40 + 64) = 0;
        *(uint32_u *)(v40 + 72) = 0xfffcffff;
        v45 = (void *)(v40 + 76);
        *(uint8_t *)v45 = *(uint8_t *)v45 & 0xfc;
        *(uint64_u *)(v40 + 80) = 0;
        *(uint32_u *)(v40 + 88) = 0xfffcffff;
        v46 = (void *)(v40 + 92);
        *(uint8_t *)v46 = *(uint8_t *)v46 & 0xfc;
        *(uint64_u *)(v40 + 96) = 0;
        *(uint32_u *)(v40 + 104) = 0xfffcffff;
        v47 = (void *)(v40 + 108);
        *(uint8_t *)v47 = *(uint8_t *)v47 & 0xfc;
        *(uint64_u *)(v40 + 112) = 0;
        *(uint32_u *)(v40 + 120) = 0xfffcffff;
        v48 = (void *)(v40 + 124);
        *(uint8_t *)v48 = *(uint8_t *)v48 & 0xfc;
        *(uint64_u *)(v40 + 128) = 0;
        *(uint32_u *)(v40 + 136) = 0xfffcffff;
        v49 = (void *)(v40 + 140);
        *(uint8_t *)v49 = *(uint8_t *)v49 & 0xfc;
        *(uint64_u *)(v40 + 144) = 0;
        *(uint32_u *)(v40 + 152) = 0xfffcffff;
        v50 = (void *)(v40 + 156);
        *(uint8_t *)v50 = *(uint8_t *)v50 & 0xfc;
        *(uint64_u *)(v40 + 160) = 0;
        *(uint32_u *)(v40 + 168) = 0xfffcffff;
        v51 = (void *)(v40 + 172);
        *(uint8_t *)v51 = *(uint8_t *)v51 & 0xfc;
        *(uint64_u *)(v40 + 176) = 0;
        *(uint32_u *)(v40 + 184) = 0xfffcffff;
        v52 = (void *)(v40 + 188);
        *(uint8_t *)v52 = *(uint8_t *)v52 & 0xfc;
        *(uint64_u *)(v40 + 192) = 0;
        *(uint32_u *)(v40 + 200) = 0xfffcffff;
        v53 = (void *)(v40 + 204);
        *(uint8_t *)v53 = *(uint8_t *)v53 & 0xfc;
        *(uint64_u *)(v40 + 208) = 0;
        *(uint32_u *)(v40 + 216) = 0xfffcffff;
        v54 = (void *)(v40 + 220);
        *(uint8_t *)v54 = *(uint8_t *)v54 & 0xfc;
        *(uint64_u *)(v40 + 224) = 0;
        *(uint32_u *)(v40 + 232) = 0xfffcffff;
        v55 = (void *)(v40 + 236);
        *(uint8_t *)v55 = *(uint8_t *)v55 & 0xfc;
        *(uint64_u *)(v40 + 240) = 0;
        *(uint32_u *)(v40 + 248) = 0xfffcffff;
        v56 = (void *)(v40 + 252);
        *(uint8_t *)v56 = *(uint8_t *)v56 & 0xfc;
        if (__builtin_expect(!!(v35 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v35)));
        }
        v31->f0xa_16 = v38;
        v31->f0x0_64 = (uint64_t)v37;
        v36 = v31->f0x8_16;
    }
    v31->f0x8_16 = v36 + 1;
    v57 = ((char *)(v37)) + ((uint32_t)(uint16_t)v36 << 4);
    *(uint64_u *)v57 = v33;
    *(uint32_u *)(((char *)(v57)) + 8) = v34;
    *(uint8_t *)(((char *)(v57)) + 12) = a4;
    sub_1403c9020(((struct s_140008d40_0 *)(local_a8)));
    return;
}

void sub_14265f730(struct s_14265f730_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t r15;
    struct s_14265f730_32 *v1;
    struct s_14265f730_33 *v2;
    struct s_14265f730_34 *v3;
    int16_t v4, v29, v31, v38, v40, v48;
    uint64_t v5, v6, v11, v12, v13, v15, v16, v25, v26, v27, v30, v34, v35, v36, v39, v44, v46, v50, v53,
        v54;
    bool v7;
    void *v8, *v17, *v28, *v33, *v37, *v42, *v47, *v49, *v52, *v55, *v56, *v57, *v58, *v59, *v60, *v61,
        *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73;
    v256_t v9, v10, v14, v18, v19, v20, v21, v22, v24;
    uint128_t v23;
    uint32_t v32, v41, v51;
    uint8_t v43, v45;
    uint8_t local_ca;
    uint8_t local_c9;
    uint64_t local_c8;
    uint8_t local_bc[20];

    v1 = (struct s_14265f730_32 *)a1->f0x20_64;
    local_c9 = a3;
    v2 = (struct s_14265f730_33 *)v1->f0xd0_64;
    v3 = (struct s_14265f730_34 *)v1->f0xe0_64;
    v4 = v2->f0x8_16;
    v5 = v3->f0x0_64;
    v6 = v3->f0x8_16;
    *(uint64_u *)&local_bc[12] = v2->f0x0_64;
    local_c8 = v5;
    *(uint64_u *)&local_bc[4] = v6;
    local_ca = a2;
    v7 = v4 == 0;
    if (v7) {
        v8 = NULL;
    } else {
        v8 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v9 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v10 = v_eq32x8(v9, v9);
        v11 = (uint64_t)v4 + 0x3fffffffffffffff;
        v12 = v11 & 0x3fffffffffffffff;
        v13 = v12 - ((uint32_t)v11 & 7) + 8;
        v14 = or256(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = 0;
        v16 = 0;
        do {
            v17 = ((char *)(v8)) + v15;
            r15 = (uint64_t)v17 + 24;
            v15 = v15 + 32;
            v18 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
            v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)r15, (uint128_t)((uint64_t)v17 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v17 + 16), (uint128_t)((uint64_t)v17 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v17 + 8), (uint128_t)((uint64_t)v17 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)((uint64_t)v17 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v10);
            v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v10);
            v23 = (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)));
            v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v16,   v8,   u128(0xfffcfffffffcffff, 0xfffcfffffffcffff),   trunc128_256(v24),   u128(0xfffcfffffffcffff, 0xfffcfffffffcffff),   extract128_256(v24, 128));
            v16 = v16 + 8;
        } while (v13 != v16);
    }
    if (__builtin_expect(!!(*(uint64_u *)&local_bc[4] != 0), 1)) {
        if (local_ca == 0) {
            v25 = 0;
            do {
                v26 = v25 * 88;
                if (*(uint32_u *)(local_c8 + v26 + 8) == 0) goto continue_b23;
                if (*(uint32_u *)(local_c8 + v26 + 12) == 0) goto continue_b23;
                v27 = v26 + local_c8;
                v28 = (void *)(v27 + 80);
                v29 = *(uint16_u *)v28;
                if (v29 == 0) goto continue_b23;
                v30 = 0;
                v31 = v29;
                do {
                    v32 = *(uint32_u *)(*(uint64_u *)(v27 + 72) + (v30 << 2));
                    if (v32 < v4) {
                        v33 = ((char *)(v8)) + ((uint64_t)v32 << 2);
                        sub_145051b80(((struct s_1401decb0_0 *)(local_bc)), ((void *)(a1->f0x188_64)), 0xffffffff);
                        *(uint32_u *)v33 = *(uint32_u *)local_bc;
                        ((void (*)(FD_ANYARGS))sub_141425e60)(v33, (uint32_t)v25, 255);
                        v31 = *(uint16_u *)v28;
                    }
                    v30 = v30 + 1;
                } while (v30 < v31);
            continue_b23:
                v25 = v25 + 1;
            } while (v25 != *(uint64_u *)&local_bc[4]);
            r15 = (uint64_t)local_bc;
        } else {
            v34 = 0;
            do {
                v35 = v34 * 88;
                if (*(uint32_u *)(local_c8 + v35 + 8) != 0) {
                    if (*(uint32_u *)(local_c8 + v35 + 12) != 0) goto continue_b13;
                }
                v36 = v35 + local_c8;
                v37 = (void *)(v36 + 80);
                v38 = *(uint16_u *)v37;
                if (v38 == 0) goto continue_b13;
                v39 = 0;
                v40 = v38;
                do {
                    v41 = *(uint32_u *)(*(uint64_u *)(v36 + 72) + (v39 << 2));
                    if (__builtin_expect(!!(v41 < v4), 1)) {
                        v42 = ((char *)(v8)) + ((uint64_t)v41 << 2);
                        sub_145051b80(((struct s_1401decb0_0 *)(local_bc)), ((void *)(a1->f0x188_64)), 0xffffffff);
                        *(uint32_u *)v42 = *(uint32_u *)local_bc;
                        ((void (*)(FD_ANYARGS))sub_141425e60)(v42, (uint32_t)v34, 255);
                        v40 = *(uint16_u *)v37;
                    }
                    v39 = v39 + 1;
                } while (v39 < v40);
            continue_b13:
                v34 = v34 + 1;
            } while (v34 != *(uint64_u *)&local_bc[4]);
            r15 = (uint64_t)local_bc;
        }
    }
    if (__builtin_expect(!!(v7), 1)) {
        if (v8 == NULL) {
            return;
        }
    } else {
        v43 = (local_ca << 1) + local_c9;
        local_ca = v43;
        local_c8 = v4;
        v44 = 0;
        v45 = v43;
        v46 = v4;
        do {
            v47 = ((char *)(v8)) + (v44 << 2);
            if ((uint8_t)sub_144d9d7a0(*(uint16_u *)v47, *(uint16_u *)(((char *)(v47)) + 2)) == 0) goto continue_b33;
            v48 = a1->f0x178_16;
            v49 = (void *)a1->f0x170_64;
            if (v48 != a1->f0x17a_16) {
                v50 = v48;
            } else {
                v51 = (uint32_t)v48 + 16;
                v52 = (void *)sub_144d9c140(8, v51 << 4);
                v53 = (uint32_t)v48 << 4;
                memcpy(v52, v49, v53);
                v54 = v53 + (uint64_t)v52;
                if (v52 != NULL) {
                    *(uint64_u *)v54 = 0;
                    *(uint32_u *)(v54 + 8) = 0xfffcffff;
                    v55 = (void *)(v54 + 12);
                    *(uint8_t *)v55 = *(uint8_t *)v55 & 0xfc;
                }
                *(uint64_u *)(v54 + 16) = 0;
                *(uint32_u *)(v54 + 24) = 0xfffcffff;
                v56 = (void *)(v54 + 28);
                *(uint8_t *)v56 = *(uint8_t *)v56 & 0xfc;
                *(uint64_u *)(v54 + 32) = 0;
                *(uint32_u *)(v54 + 40) = 0xfffcffff;
                v57 = (void *)(v54 + 44);
                *(uint8_t *)v57 = *(uint8_t *)v57 & 0xfc;
                *(uint64_u *)(v54 + 48) = 0;
                *(uint32_u *)(v54 + 56) = 0xfffcffff;
                v58 = (void *)(v54 + 60);
                *(uint8_t *)v58 = *(uint8_t *)v58 & 0xfc;
                *(uint64_u *)(v54 + 64) = 0;
                *(uint32_u *)(v54 + 72) = 0xfffcffff;
                v59 = (void *)(v54 + 76);
                *(uint8_t *)v59 = *(uint8_t *)v59 & 0xfc;
                *(uint64_u *)(v54 + 80) = 0;
                *(uint32_u *)(v54 + 88) = 0xfffcffff;
                v60 = (void *)(v54 + 92);
                *(uint8_t *)v60 = *(uint8_t *)v60 & 0xfc;
                *(uint64_u *)(v54 + 96) = 0;
                *(uint32_u *)(v54 + 104) = 0xfffcffff;
                v61 = (void *)(v54 + 108);
                *(uint8_t *)v61 = *(uint8_t *)v61 & 0xfc;
                *(uint64_u *)(v54 + 112) = 0;
                *(uint32_u *)(v54 + 120) = 0xfffcffff;
                v62 = (void *)(v54 + 124);
                *(uint8_t *)v62 = *(uint8_t *)v62 & 0xfc;
                *(uint64_u *)(v54 + 128) = 0;
                *(uint32_u *)(v54 + 136) = 0xfffcffff;
                v63 = (void *)(v54 + 140);
                *(uint8_t *)v63 = *(uint8_t *)v63 & 0xfc;
                *(uint64_u *)(v54 + 144) = 0;
                *(uint32_u *)(v54 + 152) = 0xfffcffff;
                v64 = (void *)(v54 + 156);
                *(uint8_t *)v64 = *(uint8_t *)v64 & 0xfc;
                *(uint64_u *)(v54 + 160) = 0;
                *(uint32_u *)(v54 + 168) = 0xfffcffff;
                v65 = (void *)(v54 + 172);
                *(uint8_t *)v65 = *(uint8_t *)v65 & 0xfc;
                *(uint64_u *)(v54 + 176) = 0;
                *(uint32_u *)(v54 + 184) = 0xfffcffff;
                v66 = (void *)(v54 + 188);
                *(uint8_t *)v66 = *(uint8_t *)v66 & 0xfc;
                *(uint64_u *)(v54 + 192) = 0;
                *(uint32_u *)(v54 + 200) = 0xfffcffff;
                v67 = (void *)(v54 + 204);
                *(uint8_t *)v67 = *(uint8_t *)v67 & 0xfc;
                *(uint64_u *)(v54 + 208) = 0;
                *(uint32_u *)(v54 + 216) = 0xfffcffff;
                v68 = (void *)(v54 + 220);
                *(uint8_t *)v68 = *(uint8_t *)v68 & 0xfc;
                *(uint64_u *)(v54 + 224) = 0;
                *(uint32_u *)(v54 + 232) = 0xfffcffff;
                v69 = (void *)(v54 + 236);
                *(uint8_t *)v69 = *(uint8_t *)v69 & 0xfc;
                *(uint64_u *)(v54 + 240) = 0;
                *(uint32_u *)(v54 + 248) = 0xfffcffff;
                v70 = (void *)(v54 + 252);
                *(uint8_t *)v70 = *(uint8_t *)v70 & 0xfc;
                if (__builtin_expect(!!(v49 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v49)));
                }
                a1->f0x17a_16 = v51;
                a1->f0x170_64 = (uint64_t)v52;
                v50 = a1->f0x178_16;
                v49 = v52;
                v45 = local_ca;
                v46 = local_c8;
            }
            a1->f0x178_16 = v50 + 1;
            v71 = *(ptr_u *)&local_bc[12];
            v72 = ((char *)(v49)) + ((uint32_t)(uint16_t)v50 << 4);
            *(uint64_u *)v72 = *(uint64_u *)(((char *)(v71)) + (v44 << 3));
            *(uint32_u *)(((char *)(v72)) + 8) = *(uint32_u *)v47;
            v73 = ((char *)(v72)) + 12;
            *(uint8_t *)v73 = (*(uint8_t *)v73 & 0xfc) | v45;
        continue_b33:
            v44 = v44 + 1;
        } while (v46 != v44);
    }
    sub_144d9c130(((uint64_t)(v8))); return;
}

void sub_14265fd50(struct s_14265fd50_0 *a1)
{
    uint32_t v1, v3, v5, v8, v12, v13, v15, v20, v30, v35;
    uint64_t v2, v6, v7, v11, v25, v26, v27, v28, v31, v36;
    void *v4, *v14, *v32, *v34;
    uint128_t v9, v10;
    bool v16, v29;
    struct s_14265fd50_33 *v17, *v33;
    struct s_14265fd50_34 *v18;
    struct s_14265fd50_35 *v19;
    struct s_14265fd50_38 *v21;
    struct s_14265fd50_39 *v22;
    uint8_t v23;
    struct s_14265fd50_40 *v24;
    uint8_t local_a8[32];

    v1 = (uint32_t)sub_14509de40(((struct s_140040120_33 *)(*(uint64_u *)(a1->f0x20_64 + 216))), 0);
    if (v1 == 0) {
        return;
    }
    a1->f0x124_32 = 0;
    v2 = a1->f0x128_64;
    if (v2 == 0) {
        v3 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 0);
        v3 = a1->f0x124_32;
    }
    a1->f0x128_64 = 0;
    a1->f0x120_32 = 0;
    if (v3 < v1) {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        v5 = a1->f0x124_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v4, ((void *)(a1->f0x128_64)), (uint64_t)v5 << 3);
        }
        v6 = a1->f0x128_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
        a1->f0x128_64 = (uint64_t)v4;
        a1->f0x120_32 = v1;
    }
    a1->f0x124_32 = v1;
    v7 = 0;
    do {
        *(uint64_u *)(a1->f0x128_64 + (v7 << 3)) = 0;
        v7 = v7 + 1;
    } while (v1 != v7);
    v8 = a1->f0x134_32;
    if (v8 == 0) {
        v9 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v10 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v11 = 0;
        v12 = 0xffffffff;
        v13 = v8;
        v9 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v10 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v14 = (void *)a1->f0x168_64;
            if ((uint8_t)sub_145052450(v14, (uint32_t)v11) == 0) goto continue_b30;
            v15 = v12 + 1;
            v16 = ((uint8_t)*(uint32_u *)(((char *)(v14)) + (v11 << 3)) & 2) == 0;
            if (__builtin_expect(!!(!v16), 1)) {
                v17 = (struct s_14265fd50_33 *)sub_141f94700(a1, v15);
                if (v17 != NULL) {
                    if (v17->f0x118_64 != 0) {
                        ((struct class_1462061c0 *)((struct class_1462061c0 *)v17))->vf71(local_a8);
                        v13 = a1->f0x134_32;
                        v12 = v15;
                        v9 = v_fmin_x86_32x4(*(uint128_t *)local_a8, v9);
                        v10 = v_fmax_x86_32x4(*(uint128_t *)&local_a8[16], v10);
                        goto continue_b30;
                    }
                    sub_142660110(v17, a1, v15);
                    v18 = (struct s_14265fd50_34 *)v17->f0x110_64;
                    v19 = (struct s_14265fd50_35 *)v17->f0x118_64;
                    sub_142660120(a1, v15, v17);
                    v20 = *(uint32_u *)(*(uint64_u *)(v18->f0x118_64 + 48) + ((uint64_t)v17->f0x120_32 << 2));
                    v21 = ((struct s_140fa42d0_0 *)(*(ptr_u *)(v18->f0x138_64 + ((uint64_t)v20 << 3))));
                    v22 = ((struct s_140fa42d0_0 *)(*(ptr_u *)(v19->f0x138_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)(v19->f0x118_64 + 48) + ((uint64_t)v17->f0x124_32 << 2)) << 3))));
                    v23 = (uint8_t)sub_1451a1160(v18, v20) ^ 1;
                    sub_140fa4330(v21, v23);
                    sub_140fa4330(v22, v23);
                    v21->f0x60_64 = v22->f0x58_64;
                    v22->f0x60_64 = v21->f0x58_64;
                    *(ptr_u *)(a1->f0x128_64 + ((uint64_t)v15 << 3)) = v17;
                    ((struct class_1462061c0 *)((struct class_1462061c0 *)v17))->vf71(local_a8);
                    v13 = a1->f0x134_32;
                    v12 = v15;
                    v9 = v_fmin_x86_32x4(*(uint128_t *)local_a8, v9);
                    v10 = v_fmax_x86_32x4(*(uint128_t *)&local_a8[16], v10);
                    goto continue_b30;
                }
                v13 = a1->f0x134_32;
            }
            if ((~*(uint32_u *)&g_1468fdc54 & 0x3fffff) == 0) {
                v12 = v15;
                goto continue_b30;
            }
            sub_1451a2770(v13, ((void *)(a1->f0x138_64)), local_a8, (uint32_t)v11);
            v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_149aae580));
            v25 = v24->f0x20_64;
            for (;;) {
                if ((uint32_t)v25 != 0x1fffe) goto continue_14265ff8c;
                __trap("bp");
            continue_14265ff8c:
                v26 = (uint64_t)(uint32_t)v25 << 2;
                v27 = (*(uint32_u *)(v24->f0x28_64 + v26) & 0x1ffff) | (v25 & 0xffffffff00000000);
                v28 = atomic_cas64((uint64_t)&v24->f0x20_64, v25, v27);
                v29 = v25 == v28;
                if (__builtin_expect(!!(v25 != v28), 1)) {
                    v25 = v29 ? v25 : v28;
                } else {
                    break;
                }
            }
            v30 = atomic_add32((uint64_t)&v24->f0x10_32, 1);
            v31 = v24->f0x28_64 + v26;
            *(uint32_u *)v31 = *(uint32_u *)v31 | v24->f0x30_32;
            v32 = (void *)v24->f0x0_64;
            if (v32 == NULL) {
                __trap("bp");
            }
            v33 = ((struct class_1462061c0 *)(((char *)(v32)) + v24->f0x8_32 * (uint32_t)v25));
            if (v24->f0x18_64 != 0) {
                sub_14004c030(v24, v33);
            }
            ((struct class_1462061c0 *)((struct class_1462061c0 *)v33))->ctor(local_a8, a1, v15);
            if (!v16) {
                v34 = ((char *)((void *)v33)) + 296;
                *(uint8_t *)v34 = *(uint8_t *)v34 | 2;
            }
            ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v33))->vf9(*(uint32_u *)&g_1468fdc54);
            sub_14509c0b0(v33, *(uint32_u *)&g_14ab45df0, 0, 0);
            *(ptr_u *)(a1->f0x128_64 + ((uint64_t)v15 << 3)) = v33;
            ((struct class_1462061c0 *)((struct class_1462061c0 *)v33))->vf71(local_a8);
            v13 = a1->f0x134_32;
            v12 = v15;
            v9 = v_fmin_x86_32x4(*(uint128_t *)local_a8, v9);
            v10 = v_fmax_x86_32x4(*(uint128_t *)&local_a8[16], v10);
        continue_b30:
            v11 = v11 + 1;
        } while (v11 < v13);
    }
    a1->f0x3fc_8 = a1->f0x3fc_8 | 1;
    *(uint32_u *)&g_1476d5020 = *(uint32_u *)&g_1476d5020 + 1;
    v35 = *(uint32_u *)&g_1476d4fb0;
    v36 = (uint64_t)v35 << 5;
    *(uint128_t *)(g_1476d4f30 + v36) = v9;
    *(uint128_t *)(g_1476d4f40 + v36) = v10;
    *(uint32_u *)&g_1476d4fb0 = (v35 + 1) & 3;
    a1->f0x3fd_8 = a1->f0x3fd_8 | 4;
    return;
}

void sub_142660110(struct s_142660110_0 *a1, void *a2, uint32_t a3)
{
    a1->f0x118_64 = (uint64_t)a2;
    a1->f0x124_32 = a3;
    return;
}

void sub_142660120(struct s_1451a26b0_0 *a1, uint32_t a2, struct s_142660120_2 *a3)
{
    struct s_142660120_32 *v1;
    uint8_t local_88[64];
    uint8_t local_48[64];

    sub_1451a26b0(a1, local_48, 0, a2);
    v1 = (struct s_142660120_32 *)a3->f0x110_64;
    sub_1451a2770(v1->f0x134_32, ((void *)(v1->f0x138_64)), local_88, *(uint32_u *)(*(uint64_u *)(v1->f0x118_64 + 48) + ((uint64_t)a3->f0x120_32 << 2)));
    return;
}

int8_t class_1462061c0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xb1389614 && a2 != 0x3910dfe8 && a2 != 0x42e01ba3) {
        v1 = (a2 == 0x87f50b35) | (a2 == 0x9423cddb);
    }
    return v1;
}

void *class_1462061c0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3910dfe8;
    return a2;
}

void sub_1426601c0(struct s_1426601c0_0 *a1)
{
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    struct s_1426601c0_32 *v1, *v150;
    uint64_t v2, v4, v5, v6, v7, v10, v33, v35, v39, v41, v44, v47, v48, v49, v50, v52, v57, v58, v59,
        v60, v61, v62, v63, v64, v66, v68, v73, v97, v98, v99, v100, v103, v106, v118, v126, v130, v137,
        v140, v141, v144, v146, v154;
    struct s_1426601c0_33 *v3;
    bool v8, v101;
    uint32_t v9, v12, v36, v38, v43, v45, v53, v55, v74, v102, v108, v111, v113, v115, v117, v125, v128,
        v129, v136, v142, v143, v156;
    void *v11, *v17, *v20, *v22, *v24, *v37, *v42, *v51, *v65, *v94, *v95, *v104, *v105, *v107, *v119,
        *v120, *v124, *v127, *v145;
    struct s_1426601c0_34 *v13, *v40;
    struct s_1426601c0_35 *v14;
    struct s_1426601c0_36 *v15;
    uint128_t v16, v18, v19, v21, v23, v25, v26, v27, v28, v29, v30, v31, v32, v46, v69, v70, v71, v72,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v121,
        v122, v123;
    uint16_t v34, v152;
    struct s_140ea5ec0_0 *v54, *v56;
    struct s_1426601c0_39 *v67, *v135, *v138, *v139;
    struct s_1426601c0_40 *v75;
    struct s_1426601c0_41 *v96;
    float v109;
    struct s_1426601c0_42 *v110;
    struct s_1426601c0_43 *v112;
    uint8_t v114, v116, v132, v133, v149;
    struct s_1426601c0_44 *v131;
    struct s_1426601c0_45 *v134;
    struct s_1426601c0_46 *v147, *v148;
    struct s_1426601c0_48 *v151;
    struct s_1426601c0_49 *v153;
    struct s_1426601c0_50 *v155;
    int32_t v157;
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_10c[20];
    uint128_t local_f8;

    v1 = (struct s_1426601c0_32 *)a1->f0x188_64;
    if (__builtin_expect(!!(v1->f0xc1_8 != 0), 0)) {
        return;
    }
    v2 = a1->f0x20_64;
    sub_145051b80(((struct s_1401decb0_0 *)(local_10c)), v1, 0xffffffff);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148562618));
    *(uint8_t *)&local_10c[2] = *(uint8_t *)&local_10c[2] | 2;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = v3->f0x8_32;
            local_118 = v2;
            v13 = ((struct s_141319fb0_0 *)(((char *)(v11)) + v12 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v13);
            }
            sub_141f6fba0(v13, *(uint32_u *)local_10c);
            a1->f0x190_64 = (uint64_t)v13;
            v14 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e58198));
            v15 = (struct s_1426601c0_36 *)local_118;
            *(uint16_u *)(((char *)((void *)v13)) + 240) = ((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32;
            v16 = *(uint128_t *)(((char *)((void *)v15)) + 48);
            v17 = ((char *)((void *)a1)) + 112;
            v18 = *(uint128_t *)v17;
            v19 = *(uint128_t *)(((char *)((void *)v15)) + 64);
            v20 = ((char *)((void *)a1)) + 64;
            v21 = *(uint128_t *)v20;
            v22 = ((char *)((void *)a1)) + 80;
            v23 = *(uint128_t *)v22;
            v24 = ((char *)((void *)a1)) + 96;
            v25 = *(uint128_t *)v24;
            v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v27 = v_fmul32x4(v_fadd32x4(v19, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v28 = v_fmul32x4(v_fsub32x4(v19, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v29 = (uint32_t)v27;
            v30 = v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmuladd32x4(v21, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v18))));
            v31 = (uint32_t)v28;
            v32 = v_fmuladd32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            *(uint128_t *)v13 = v_fsub32x4(v30, v32);
            *(uint128_t *)(((char *)((void *)v13)) + 16) = v_fadd32x4(v30, v32);
            v33 = a1->f0x190_64 + 244;
            *(uint8_t *)v33 = (*(uint8_t *)v33 & 0xfe) | (*(uint8_t *)(a1->f0x20_64 + 194) & 1);
            sub_141319fb0(((struct s_141319fb0_0 *)(*(uint64_u *)&g_149e52030)), ((struct s_141319fb0_1 *)(a1->f0x190_64)));
            v34 = *(uint16_u *)(v15->f0xe0_64 + 8);
            a1->f0x134_32 = 0;
            v35 = a1->f0x138_64;
            if (__builtin_expect(!!(v35 == 0), 1)) {
                v36 = 0;
            } else {
                sub_144d9c130(v35);
                v36 = a1->f0x134_32;
            }
            a1->f0x138_64 = 0;
            a1->f0x130_32 = 0;
            if (v36 < v34) {
                v37 = (void *)sub_144d9c140(8, (uint64_t)v34 << 3);
                v38 = a1->f0x134_32;
                if (__builtin_expect(!!(v38 != 0), 0)) {
                    memcpy(v37, ((void *)(a1->f0x138_64)), (uint64_t)v38 << 3);
                }
                v39 = a1->f0x138_64;
                if (__builtin_expect(!!(v39 != 0), 0)) {
                    sub_144d9c130(v39);
                }
                a1->f0x138_64 = (uint64_t)v37;
                a1->f0x130_32 = v34;
            }
            a1->f0x134_32 = v34;
            v40 = (struct s_1426601c0_34 *)a1->f0x190_64;
            if (v40->f0xc4_32 >= v34) {
                v41 = (uint64_t)v34 << 3;
                v42 = (void *)v40->f0xc8_64;
            } else if (v40->f0xc0_32 >= v34) {
                v42 = (void *)v40->f0xc8_64;
                v41 = (uint64_t)v34 << 3;
            } else {
                v41 = (uint64_t)v34 << 3;
                v42 = (void *)sub_144d9c140(8, v41);
                v43 = v40->f0xc4_32;
                if (v43 != 0) {
                    memcpy(v42, ((void *)(v40->f0xc8_64)), (uint64_t)v43 << 3);
                }
                v44 = v40->f0xc8_64;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                v40->f0xc8_64 = (uint64_t)v42;
                v40->f0xc0_32 = v34;
            }
            v40->f0xc4_32 = v34;
            memset(v42, 0, v41);
            v45 = v40->f0x94_32;
            if (__builtin_expect(!!(v45 >= v34), 0)) {
                if (v45 <= v34) {
                    v46 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                } else {
                    v47 = v40->f0x98_64;
                    v48 = (uint64_t)v45 << 4;
                    v49 = (uint32_t)v34 << 4;
                    do {
                        v50 = v47 + v49;
                        *(uint32_u *)(v50 + 4) = 0;
                        v51 = (void *)(v50 + 8);
                        v52 = *(uint64_u *)v51;
                        if (v52 != 0) {
                            sub_144d9c130(v52);
                        }
                        *(uint32_u *)v50 = 0;
                        *(uint64_u *)v51 = 0;
                        v49 = v49 + 16;
                    } while (v48 != v49);
                    v46 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                }
            } else {
                if (__builtin_expect(!!(v40->f0x90_32 >= v34), 1)) {
                    v53 = v45;
                    v54 = (struct s_140ea5ec0_0 *)v40->f0x98_64;
                    v46 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                } else {
                    v54 = (struct s_140ea5ec0_0 *)sub_144d9c140(8, (uint32_t)v34 << 4);
                    v55 = v40->f0x94_32;
                    if (__builtin_expect(!!(v55 != 0), 1)) {
                        v56 = (struct s_140ea5ec0_0 *)v40->f0x98_64;
                        *(ptr_u *)&local_10c[12] = v54;
                        v57 = (uint64_t)v55 << 4;
                        *(ptr_u *)&local_10c[4] = v56;
                        v58 = v57;
                        do {
                            if (v54 != NULL) {
                                *(uint128_u *)v54 = 0;
                                sub_140ea5ec0(v54, v56);
                            }
                            v54 = ((struct s_140058f30_0 *)(((char *)((void *)v54)) + 16));
                            v56 = ((struct s_140058f30_0 *)(((char *)((void *)v56)) + 16));
                            v58 = v58 - 16;
                        } while (v58 != 0);
                        v59 = 0;
                        do {
                            v60 = *(uint64_u *)&local_10c[4] + v59;
                            *(uint32_u *)(v60 + 4) = 0;
                            v61 = *(uint64_u *)(v60 + 8);
                            if (v61 != 0) {
                                sub_144d9c130(v61);
                            }
                            v62 = *(uint64_u *)&local_10c[4] + v59;
                            *(uint32_u *)v62 = 0;
                            *(uint64_u *)(v62 + 8) = 0;
                            v54 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_10c[12]));
                            v59 = v59 + 16;
                        } while (v57 != v59);
                        v46 = 0;
                    } else {
                        v46 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                    }
                    v63 = v40->f0x98_64;
                    if (v63 != 0) {
                        sub_144d9c130(v63);
                    }
                    v40->f0x98_64 = (uint64_t)v54;
                    v40->f0x90_32 = v34;
                    v53 = v40->f0x94_32;
                }
                if (__builtin_expect(!!(v53 != v34), 1)) {
                    v64 = (uint64_t)v53 << 4;
                    v65 = ((char *)((void *)v54)) + v64;
                    v66 = ((uint32_t)v34 << 4) - v64;
                    do {
                        if (v65 != NULL) {
                            *(uint128_u *)v65 = 0;
                        }
                        v65 = ((char *)(v65)) + 16;
                        v66 = v66 - 16;
                    } while (v66 != 0);
                }
            }
            v67 = (struct s_1426601c0_39 *)local_118;
            v40->f0x94_32 = v34;
            if (__builtin_expect(!!(v34 != 0), 1)) {
                v68 = 0;
                do {
                    v69 = *(uint128_t *)v24;
                    v70 = *(uint128_t *)v17;
                    v71 = *(uint128_t *)v20;
                    v72 = *(uint128_t *)v22;
                    v73 = *(uint64_u *)v67->f0xe0_64 + v68 * 88;
                    v74 = *(uint32_u *)(v73 + 16);
                    v75 = ((struct s_14029a420_1 *)(*(ptr_u *)(v73 + 56)));
                    v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v77 = v75->f0x4_32;
                    v78 = v75->f0x8_32;
                    v79 = v75->f0x14_32;
                    v80 = v75->f0x18_32;
                    v81 = v_fmuladd32x4(v_shuffle64x2(v76, v76, 1, 3), 0x4200000042000000, v70);
                    v82 = v75->f0x0_32;
                    v83 = v_fmuladd32x4(v69, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v81)));
                    v46 = v_shuffle32x4(v83, v46, 0, 1, 2, 7);
                    v84 = v75->f0x10_32;
                    v85 = v75->f0x24_32;
                    v86 = v_fmuladd32x4(v69, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v81)));
                    v87 = v75->f0x28_32;
                    xmm15 = v_shuffle32x4(v86, xmm15, 0, 1, 2, 7);
                    v88 = v75->f0x20_32;
                    v89 = v75->f0x34_32;
                    v90 = v_fmuladd32x4(v69, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v81)));
                    v91 = v75->f0x38_32;
                    xmm14 = v_shuffle32x4(v90, xmm14, 0, 1, 2, 7);
                    v92 = v75->f0x30_32;
                    v93 = v_fmuladd32x4(v69, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v81)));
                    v94 = ((char *)((void *)a1)) + 240;
                    xmm13 = v_shuffle32x4(v93, xmm13, 0, 1, 2, 7);
                    *(uint128_t *)v94 = v_fmin_x86_32x4(v_fmin_x86_32x4(v93, v_fmin_x86_32x4(v90, v_fmin_x86_32x4(v86, v_fmin_x86_32x4(v83, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))))), *(uint128_u *)v94);
                    v95 = ((char *)((void *)a1)) + 256;
                    *(uint128_t *)v95 = v_fmax_x86_32x4(v_fmax_x86_32x4(v93, v_fmax_x86_32x4(v90, v_fmax_x86_32x4(v86, v_fmax_x86_32x4(v83, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff))))), *(uint128_u *)v95);
                    sub_145051b80(((struct s_1401decb0_0 *)(&local_110)), ((void *)(a1->f0x188_64)), 0xffffffff);
                    ((void (*)(FD_ANYARGS))sub_141425e60)(&local_110, (uint32_t)v68, 255);
                    v96 = ((struct class_146628a10 *)(*(ptr_u *)&g_148420810));
                    v97 = v96->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v97 != 0xfffffe) goto continue_142660725;
                        __trap("bp");
                    continue_142660725:
                        v98 = (uint64_t)(uint32_t)v97 << 2;
                        v99 = (*(uint32_u *)(v96->f0x28_64 + v98) & 0xffffff) | (v97 & 0xffffffff00000000);
                        v100 = atomic_cas64((uint64_t)&v96->f0x20_64, v97, v99);
                        v101 = v97 == v100;
                        if (__builtin_expect(!!(v97 != v100), 0)) {
                            v97 = v101 ? v97 : v100;
                        } else {
                            break;
                        }
                    }
                    v102 = atomic_add32((uint64_t)&v96->f0x10_32, 1);
                    v103 = v96->f0x28_64 + v98;
                    *(uint32_u *)v103 = *(uint32_u *)v103 | v96->f0x30_32;
                    v104 = (void *)v96->f0x0_64;
                    if (v104 == NULL) {
                        __trap("bp");
                    }
                    v105 = ((char *)(v104)) + v96->f0x8_32 * (uint32_t)v97;
                    if (v96->f0x18_64 != 0) {
                        sub_14004c030(v96, v105);
                    }
                    sub_140fa42d0(((struct s_140fa42d0_0 *)(v105)), a1->f0x190_64, *(uint64_u *)v73, local_110);
                    v106 = v68 << 3;
                    *(ptr_u *)(a1->f0x138_64 + v106) = v105;
                    v107 = *(ptr_u *)(a1->f0x138_64 + v106);
                    *(uint128_t *)(((char *)(v107)) + 16) = v46;
                    *(uint128_t *)(((char *)(v107)) + 32) = xmm15;
                    *(uint128_t *)(((char *)(v107)) + 48) = xmm14;
                    *(uint128_t *)(((char *)(v107)) + 64) = xmm13;
                    v108 = *(uint32_u *)(v73 + 24);
                    v109 = (float)(int32_t)v108 * 0.01f;
                    v110 = ((struct s_140007f90_1 *)(*(ptr_u *)(a1->f0x138_64 + v106)));
                    if (v108 > 99) {
                        v109 = 1.0f;
                    }
                    v110->f0x1c_f32 = v109;
                    v111 = v74 & 2;
                    v112 = ((struct s_140fa42d0_0 *)(*(ptr_u *)(a1->f0x138_64 + v106)));
                    v113 = v74 << 3;
                    v114 = ((uint8_t)v113 & 8) | (v112->f0x7c_8 & 0xf7);
                    v112->f0x7c_8 = v114;
                    v115 = (v111 >> 1) | (v112->f0x2c_32 & 0xfffffffe);
                    v112->f0x2c_32 = v115;
                    if (v111 == 0) {
                        v116 = v114;
                        v117 = v115;
                    } else {
                        v118 = a1->f0x190_64 + 244;
                        *(uint8_t *)v118 = *(uint8_t *)v118 | 2;
                        v119 = (void *)a1->f0x138_64;
                        v112 = ((struct s_140fa42d0_0 *)(*(ptr_u *)(((char *)(v119)) + v106)));
                        v116 = v112->f0x7c_8;
                        v117 = v112->f0x2c_32;
                    }
                    v112->f0x7c_8 = (((uint8_t)v74 >> 1) & 0x10) | (v116 & 0xef);
                    v112->f0x2c_32 = (v117 & 0xfffffff7) + ((uint64_t)((v74 >> 6) & 1) << 3);
                    v112->f0x79_8 = (uint8_t)(v74 >> 13) & 1;
                    v112->f0xc_32 = *(uint32_u *)(v73 + 28);
                    v112->f0x68_64 = *(uint64_u *)(v73 + 32);
                    v112->f0x70_32 = *(uint32_u *)(v73 + 40);
                    v112->f0x78_8 = (uint8_t)(v74 >> 14) & 1;
                    ((void (*)(FD_ANYARGS))sub_140fa4330)(v112, 1, __noarg);
                    v120 = (void *)a1->f0x168_64;
                    if ((uint8_t)sub_145052450(v120, (uint32_t)v68) != 0) {
                        a1->f0x1a4_16 = a1->f0x1a4_16 + 1;
                    }
                    v121 = v_fsub32x4(xmm15, v46);
                    v122 = v_fsub32x4(xmm14, v46);
                    v123 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7)), v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7), v_shuffle32x4(v121, v121, 1, 2, 4, 7)));
                    if (__builtin_expect(!!(as_f32((uint32_t)(v_shuffle64x2(v123, v123, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.1f), 1)) {
                        v124 = (void *)a1->f0x138_64;
                        v125 = a1->f0x144_32;
                        if (v125 != a1->f0x140_32) {
                            v126 = v125;
                            v127 = (void *)a1->f0x148_64;
                        } else {
                            v128 = (v125 < 2 ? 1 : v125 >> 1) + v125;
                            v127 = (void *)sub_144d9c140(8, (uint64_t)v128 << 3);
                            v129 = a1->f0x144_32;
                            if (__builtin_expect(!!(v129 != 0), 0)) {
                                memcpy(v127, ((void *)(a1->f0x148_64)), (uint64_t)v129 << 3);
                                v67 = (struct s_1426601c0_39 *)local_118;
                            }
                            v130 = a1->f0x148_64;
                            if (v130 != 0) {
                                sub_144d9c130(v130);
                                v67 = (struct s_1426601c0_39 *)local_118;
                            }
                            a1->f0x148_64 = (uint64_t)v127;
                            a1->f0x140_32 = v128;
                            v126 = a1->f0x144_32;
                        }
                        a1->f0x144_32 = v126 + 1;
                        *(uint64_u *)(((char *)(v127)) + ((uint64_t)(uint32_t)v126 << 3)) = *(uint64_u *)(((char *)(v124)) + v106);
                        sub_141bbd6a0(*(uint64_u *)(a1->f0x138_64 + v106));
                        v120 = (void *)__clobbered_rcx;
                    }
                    if (((uint8_t)v74 & 4) != 0) {
                        if ((v74 >> 9) & 1) {
                            v131 = ((struct s_1426601c0_44 *)(*(ptr_u *)(a1->f0x138_64 + v106)));
                            v132 = v131->f0x7c_8 & 0x1f;
                            if ((v74 >> 11) & 1) {
                                v133 = v132 | 0xc0;
                            } else {
                                v133 = v132 | 0xa0;
                            }
                            v131->f0x7c_8 = v133;
                        } else {
                            v131 = ((struct s_1426601c0_44 *)(*(ptr_u *)(a1->f0x138_64 + v106)));
                            v131->f0x7c_8 = ((*(uint8_t *)(v73 + 20) << 5) | (v131->f0x7c_8 & 0x1f)) + 32;
                            v131->f0x74_32 = *(uint32_u *)(v73 + 44);
                        }
                        v131->f0x2c_32 = (uint32_t)((((v74 >> 7) & 1) << 1) + ((uint64_t)((v74 >> 10) & 1) << 2)) | (v131->f0x2c_32 & 0xfffffff9);
                    } else {
                        v131 = ((struct s_1426601c0_44 *)(*(ptr_u *)(a1->f0x138_64 + v106)));
                        v131->f0x7c_8 = v131->f0x7c_8 & 0x1f;
                    }
                    *(ptr_u *)(*(uint64_u *)(a1->f0x190_64 + 200) + v106) = v131;
                    v68 = v68 + 1;
                } while (v68 != v34);
            }
            a1->f0x3fc_8 = a1->f0x3fc_8 | 0x10;
            v134 = (struct s_1426601c0_45 *)sub_144f97130(16);
            *(uint128_u *)v134 = 0;
            a1->f0x1b8_64 = (uint64_t)v134;
            v135 = (struct s_1426601c0_39 *)sub_144d9c140(4, 512);
            v136 = v134->f0x4_32;
            if (__builtin_expect(!!(v136 != 0), 0)) {
                v67 = (struct s_1426601c0_39 *)v134->f0x8_64;
                v137 = (uint64_t)v136 << 2;
                v138 = v135;
                v139 = v67;
                v140 = v137;
                do {
                    if (v138 != NULL) {
                        sub_1451fb610(v138, v139);
                    }
                    v138 = ((struct s_140075fa0_32 *)(((char *)((void *)v138)) + 4));
                    v139 = ((struct s_140075fa0_32 *)(((char *)((void *)v139)) + 4));
                    v140 = v140 - 4;
                } while (v140 != 0);
                do {
                    sub_144fefc30(v67);
                    v67 = ((struct s_140075fa0_32 *)(((char *)((void *)v67)) + 4));
                    v137 = v137 - 4;
                } while (v137 != 0);
            }
            v141 = v134->f0x8_64;
            if (__builtin_expect(!!(v141 != 0), 0)) {
                sub_144d9c130(v141);
                v67 = v135;
            }
            v134->f0x8_64 = (uint64_t)v135;
            v134->f0x0_32 = 128;
            v142 = a1->f0x1c8_32;
            if (v142 != 0) {
                v143 = a1->f0x1d0_32;
                if (v143 == 0) {
                    v67 = (struct s_1426601c0_39 *)(uint64_t)v143;
                } else {
                    v144 = 0;
                    v67 = (struct s_1426601c0_39 *)(uint64_t)v143;
                    do {
                        v145 = (void *)a1->f0x1c0_64;
                        v146 = v144 << 3;
                        v147 = ((struct s_1426601c0_46 *)(*(ptr_u *)(((char *)(v145)) + v146)));
                        if (v147 == NULL) goto continue_b71;
                        do {
                            v148 = (struct s_1426601c0_46 *)v147->f0x8_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v147, 16);
                            v67 = (struct s_1426601c0_39 *)(uint64_t)((uint32_t)(uint64_t)v67 - 1);
                            v147 = v148;
                        } while (v147 != NULL);
                        v145 = (void *)a1->f0x1c0_64;
                    continue_b71:
                        *(uint64_u *)(((char *)(v145)) + v146) = 0;
                        v144 = v144 + 1;
                    } while (v144 < v142 && (uint32_t)(uint64_t)v67 != 0);
                }
            }
            a1->f0x1d0_32 = 0;
            if (a1->f0x1b8_64 == 0) {
                return;
            }
            local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 224);
            if ((uint8_t)sub_142762850(&local_f8) != 0) {
                v149 = 1;
            } else {
                v149 = *(uint8_t *)(a1->f0x188_64 + 192) != 0;
            }
            sub_14265f730(a1, 1, v149);
            sub_142660ea0(a1, __noarg, __noarg, __noarg);
            v150 = (struct s_1426601c0_32 *)a1->f0x188_64;
            v151 = ((struct s_14265e4a0_34 *)(*(ptr_u *)(local_118 + 232)));
            v152 = v151->f0x8_16;
            if (v152 != 0) {
                v153 = (struct s_1426601c0_49 *)v151->f0x0_64;
                v154 = (uint64_t)((uint32_t)v152 << 3) * 5;
                do {
                    if ((uint32_t)sub_141425530(v150->f0xfc_32, ((void *)(v150->f0x100_64)), v153->f0x0_32) != -1) {
                        sub_141425030(((struct s_141425030_0 *)(a1)), v153, v150, v149, 0);
                    }
                    v153 = ((struct s_141425030_1 *)(((char *)((void *)v153)) + 40));
                    v154 = v154 - 40;
                } while (v154 != 0);
                v150 = (struct s_1426601c0_32 *)a1->f0x188_64;
            }
            v155 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
            v156 = ((uint64_t)v150 - v155->f0x0_64) / v155->f0x8_32;
            if (v156 != -1 && a1->f0x1a4_16 == 0) {
                v157 = *(uint32_u *)&g_147528e68;
                if (v157 <= 15) {
                    *(uint32_u *)&g_147528e68 = v157 + 1;
                    *(uint16_u *)(g_147528e48 + ((int64_t)v157 << 1)) = v156;
                    a1->f0x3fd_8 = a1->f0x3fd_8 | 2;
                }
            }
            sub_1414822d0(v150, a1->f0x3fe_8);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_142660ea0(struct s_142660ea0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v5;
    uint16_t v2;
    uint64_t v3, v4;
    uint8_t v6;

    v1 = (void *)a1->f0x170_64;
    v2 = a1->f0x178_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 4;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            v6 = *(uint8_t *)(((char *)(v5)) + 12);
            sub_141425680(a1, ((struct s_141425680_1 *)(*(uint64_u *)v5)), *(uint32_u *)(((char *)(v5)) + 8), (a4 & 0xffffffffffffff00) | (v6 & 1), (v6 & 2) >> 1, 0, 0);
            v4 = v4 + 16;
            a4 = __clobbered_r9;
        } while (v3 != v4);
        v1 = (void *)a1->f0x170_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    return;
}

int32_t sub_142660f40(void *a1, uint32_t a2, struct s_142660f40_2 *a3)
{
    uint64_t rsi;
    uint8_t v1, v9;
    uint64_t v2, v7, v8;
    uint32_t v3, v4, v5, v6;
    bool v10;
    struct s_142660f40_32 *v11;
    uint64_t local_40;

    v1 = a3->f0x30_8;
    if ((uint8_t)(v1 - 2) > 2) {
        v2 = 0;
    } else {
        v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(sub_144f99da0(a3->f0x9c_32) != 0);
    }
    if ((a3->f0xb0_8 & 0xc) == 0) {
        v3 = a3->f0xb4_32;
        v4 = v3 & 0x3e;
        if (v4 != 46) {
            if (!(((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1)) {
                sub_140337310(a3, 0, 0, 0, 0, 0);
                if ((uint8_t)(a3->f0x30_8 - 9) < 2) {
                    return v2;
                }
                VCALL(a3, 0)(a3, 1);
                return v2;
            }
            v5 = a3->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16) != 0) {
                if (((v1 ^ 3) | ((uint8_t)a2 & 8)) == 0) goto L_1426610d0;
                if ((uint8_t)sub_142661190(a3) != 0) {
                    sub_142661250(a1, a3);
                    return v2;
                }
            }
            if (v1 == 4) {
                local_40 = (uint64_t)a3;
                if (__builtin_expect(!!((uint16_t)(a3->f0xc0_32 - 11) <= 4), 1)) {
                    if ((uint8_t)sub_144fbbe40(v3, a3->f0xcc_32) != 0) {
                        v6 = (v3 >> 1) & 0x1f;
                        if (v6 == 21 || v6 == 12) {
                            sub_140337310(a3, 1, 0, 0, 0, 0);
                            goto L_b26;
                        }
                        sub_14014ede0(&local_40, 1, 0);
                        return (v2 & 0xffffffffffffff00) | 1;
                    }
                }
                v7 = ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf62_off1();
                v8 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v9 = (uint8_t)v7 ^ 1;
                v10 = v4 == 42;
                sub_140337310(a3, 1, 0, 0, 0, 0);
                if ((v10 | v9) != 0) goto L_b26;
                if ((uint8_t)sub_144fbbe40(a3->f0xb4_32, a3->f0xcc_32) == 0) {
                    sub_141363ea0(a3, v8);
                    return v2;
                }
                sub_1450df6c0(a3, 0);
                return v2;
            }
        L_1426610d0:
            sub_140337310(a3, 1, 0, 0, 0, 0);
            if (a3->f0x30_8 == 3) {
                sub_14509c0b0(a3, *(uint32_u *)&g_14ab45df0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
                return v2;
            }
        L_b26:
            v11 = (struct s_142660f40_32 *)sub_144e29d40(a3->f0x9c_32);
            if (v11 == NULL) {
                sub_14509c0b0(a3, *(uint32_u *)&g_14ab45df0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
                return v2;
            }
            v11->f0x60_8 = 0;
            sub_14509c0b0(a3, *(uint32_u *)&g_14ab45df0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            return v2;
        }
    }
    sub_140337310(a3, 1, 0, 0, 0, 0);
    sub_14509c0b0(a3, *(uint32_u *)&g_14ab45df0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    return v2;
}

uint64_t sub_142661190(struct s_142661190_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v5;
    uint64_t v3, v4;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 4), 0)) {
        if (v1 != 2) {
            if (v1 != 3 || (a1->f0xe8_32 & 0x380000) != 0x180000) {
                return 0;
            }
            v2 = a1->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v2) != 0 || (a1->f0xec_8 & 0x20) == 0) {
                return 0;
            }
            v3 = sub_144dd11b0(v2);
            if ((uint8_t)v3 != 0) {
                return 0;
            }
        } else {
            if ((a1->f0xe8_32 & 0x380000) != 0x180000 || (a1->f0xec_8 & 0x20) == 0) {
                return 0;
            }
            v3 = v1;
        }
        v4 = (v3 & 0xffffffffffffff00) | 1;
    } else if (a1->f0xc0_16 == 12 || a1->f0xc2_16 == 12) {
        v4 = 0;
    } else {
        v5 = (a1->f0xb4_32 >> 1) & 0x1f;
        v4 = ((uint64_t)v5 & 0xffffffffffffff00) | ((v5 == 22) | (v5 == 5));
    }
    return v4;
}

void sub_142661250(void *a1, struct s_142661250_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8;
    struct s_142661250_32 *v2;
    uint64_t v6, v9;
    bool v7;
    struct s_142661250_33 *v10;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0xa4_32;
    if ((int16_t)v1 < 0) {
        return;
    }
    if ((~v1 & 0x7ffe) != 0) {
        sub_140337310(a2, 1, 0, 0, 0, 0);
    }
    sub_141525140(((struct s_14011cb40_33 *)(((char *)(a1)) + 208)), a2);
    v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = a2->f0xa4_32;
    if (!((~v4 & 0x7ffe) != 0)) {
        v7 = (uint16_t)v3 != 0xffff;
        v8 = (uint32_t)v7 << 15;
        a2->f0xa4_32 = (v3 << 16) | ((uint8_t)v4 | v8) | 0x7ffe;
        if (__builtin_expect(!!(((int16_t)v4 < 0) ^ v7), 0)) {
            v9 = v8;
            VCALL(a2, 49)(a2, v9);
        }
    } else {
        v5 = (uint32_t)((uint16_t)v3 != 0xffff) << 15;
        a2->f0xa4_32 = (v3 << 16) | ((uint8_t)v4 | v5) | 0x7ffe;
        v6 = v5;
        VCALL(a2, 49)(a2, v6);
    }
    if (!(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v10 = (struct s_142661250_33 *)sub_144e29d40(a2->f0x9c_32);
    if (v10 == NULL) {
        return;
    }
    v10->f0x68_64 = v10->f0x68_64 | 0xffff00;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 73))(a2)   != 0 && (v10->f0x6b_8 & 1) == 0) {
        if ((uint8_t)sub_14501d380(a2->f0x9c_32) == 0) {
            sub_1401de7d0(((struct s_1400016d0_33 *)(a2))); return;
        }
    }
    return;
}

void sub_1426613a0(struct s_1426613a0_0 *a1)
{
    struct s_1426613a0_33 *v1;
    uint64_t v2, v3, v6, v7, v8, v9, v12, v15, v24, v26, v33, v34, v35, v41, v44, v47, v53;
    struct s_1426613a0_35 *v4;
    uint16_t v5, v21;
    bool v10, v29;
    uint32_t v11, v39, v45, v46, v49, v51, v52;
    void *v13, *v14, *v16, *v22, *v23, *v25, *v48, *v50;
    uint8_t v17, v43;
    struct s_1426613a0_32 *v18, *v37;
    uint128_t v19;
    struct s_1426613a0_36 *v20;
    uint32_t v27, v28, v30, v31;
    struct s_1426613a0_38 *v32;
    struct s_141319fb0_0 *v36;
    struct s_140337310_0 *v38;
    struct s_140487180_0 *v40;
    struct s_1426613a0_39 *v42;
    struct s_1426618f0_1 *v54;
    struct s_1457702e0_0 *v55;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint32_t local_b8;

    if (*(uint8_t *)(a1->f0x188_64 + 193) != 1) {
        return;
    }
    if ((int8_t)a1->f0x3fc_8 < 0) {
        return;
    }
    if (a1->f0x190_64 == 0) {
        return;
    }
    v1 = (struct s_1426613a0_33 *)a1->f0x20_64;
    if (a1->f0x114_32 != 0) {
        v2 = 0;
        do {
            sub_145051b80(((struct s_1401decb0_0 *)(&local_110)), ((void *)(a1->f0x188_64)), (uint32_t)v2);
            v3 = v2 * 112;
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476d5bb0));
            v5 = *(uint16_u *)(*(uint64_u *)v1->f0xd8_64 + v3 + 88);
            v6 = v4->f0x20_64;
            for (;;) {
                if ((uint32_t)v6 != 0xfffffe) goto continue_14266147d;
                __trap("bp");
            continue_14266147d:
                v7 = (uint64_t)(uint32_t)v6 << 2;
                v8 = (*(uint32_u *)(v4->f0x28_64 + v7) & 0xffffff) | (v6 & 0xffffffff00000000);
                v9 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, v8);
                v10 = v6 == v9;
                if (__builtin_expect(!!(v6 != v9), 0)) {
                    v6 = v10 ? v6 : v9;
                } else {
                    break;
                }
            }
            v11 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v12 = v4->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v4->f0x30_32;
            v13 = (void *)v4->f0x0_64;
            if (v13 == NULL) {
                __trap("bp");
            }
            v14 = ((char *)(v13)) + v4->f0x8_32 * (uint32_t)v6;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v14);
            }
            sub_1412262c0(((struct s_1412262c0_0 *)(v14)), a1->f0x190_64, (uint16_t)f32_to_i32_trunc((float)(int32_t)(uint32_t)v5 * 1.2f));
            *(uint32_u *)(((char *)(v14)) + 80) = local_110;
            v15 = *(uint64_u *)v1->f0xd8_64 + v3;
            *(uint16_u *)(((char *)(v14)) + 84) = *(uint16_u *)(v15 + 72);
            v16 = ((char *)(v14)) + 86;
            v17 = (*(uint8_t *)v16 & 0xfe) | (*(uint8_t *)(v15 + 60) >> 7);
            *(uint8_t *)v16 = v17;
            *(uint8_t *)v16 = (v17 & 0xfd) | ((uint8_t)(*(uint32_u *)(*(uint64_u *)v1->f0xd8_64 + v3 + 60) >> 7) & 2);
            *(ptr_u *)(a1->f0x118_64 + v2 * 80 + 32) = v14;
            if (__builtin_expect(!!(v2 != 0), 1)) {
                *(uint64_u *)local_108 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_108[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_108[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_108[24] = 0xff7fffffff7fffff;
                v18 = (struct s_1426613a0_32 *)a1->f0x188_64;
                v19 = *(uint128_t *)(((char *)((void *)v18)) + 16);
                local_e8 = *(uint128_t *)(((char *)((void *)v18)) + 32);
                local_d8 = v19;
                sub_145116f90(((struct s_140006c10_32 *)(&local_d8)), &local_e8, &local_b8);
                sub_14376cc10(((struct s_140040120_33 *)(v1->f0xd8_64)), (uint32_t)v2, &local_b8, local_108);
                *(uint128_t *)v14 = *(uint128_t *)local_108;
                *(uint128_t *)(((char *)(v14)) + 16) = *(uint128_t *)&local_108[16];
            }
            sub_141319fb0(((struct s_141319fb0_0 *)(a1->f0x190_64)), ((struct s_141319fb0_1 *)(v14)));
            v2 = v2 + 1;
        } while (v2 < a1->f0x114_32);
    }
    v20 = (struct s_1426613a0_36 *)v1->f0xe0_64;
    v21 = v20->f0x8_16;
    if (v21 != 0) {
        v22 = (void *)a1->f0x118_64;
        v23 = (void *)a1->f0x138_64;
        v24 = *(uint64_u *)&g_149e52030;
        v25 = (void *)(v20->f0x0_64 + 12);
        v26 = 0;
        do {
            v27 = *(uint32_u *)(((char *)(v25)) - 4);
            v28 = *(uint32_u *)v25;
            v29 = v27 == 0;
            v30 = v29 ? v27 : v28;
            v31 = v29 ? v28 : v27;
            if (v31 >= 0) {
                *(uint64_u *)(*(uint64_u *)(((char *)(v23)) + (v26 << 3)) + 88) = *(uint64_u *)(((char *)(v22)) + (uint64_t)(uint32_t)v31 * 80 + 32);
            }
            v32 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v23)) + (v26 << 3))));
            if (v30 < 1) {
                v33 = v24;
            } else {
                v33 = *(uint64_u *)(((char *)(v22)) + (uint64_t)(uint32_t)v30 * 80 + 32);
            }
            v26 = v26 + 1;
            v32->f0x60_64 = v33;
            v25 = ((char *)(v25)) + 88;
        } while (v21 != v26);
    }
    a1->f0x3fc_8 = a1->f0x3fc_8 | 8;
    sub_1414822d0(((void *)(a1->f0x188_64)), a1->f0x3fe_8);
    local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 224);
    if ((uint8_t)sub_142762850(&local_c8) != 0) {
        v34 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        v34 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(a1->f0x188_64 + 192) != 0);
    }
    v35 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_14265eb20(a1, v35, v34);
    sub_142660ea0(a1, __noarg, __noarg, __noarg);
    a1->f0x3fc_8 = a1->f0x3fc_8 | 0x80;
    if ((*(uint8_t *)(a1->f0x188_64 + 177) & 0x40) == 0) {
        sub_14265fd50(a1);
    }
    v36 = (struct s_141319fb0_0 *)a1->f0x190_64;
    if (v36 != NULL) {
        sub_141f70040(((struct s_141f70040_0 *)(v36)));
        sub_1423de490(((void *)(a1->f0x190_64)));
    }
    v37 = (struct s_1426613a0_32 *)a1->f0x188_64;
    if ((v37->f0xc4_8 & 2) != 0) {
        return;
    }
    v38 = (struct s_140337310_0 *)a1->f0x80_64;
    if (v38 != NULL) {
        sub_140337310(v38, 1, 0, 0, 0, 0);
        sub_145051b60(((struct s_1401decb0_0 *)(&local_10c)), a1, 0);
        sub_14509c0b0(v38, local_10c, 1, 0);
        v37 = (struct s_1426613a0_32 *)a1->f0x188_64;
    }
    v39 = v37->f0xa0_32;
    v40 = (struct s_140487180_0 *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v39);
    if (a1->f0x228_16 != 0) {
        v41 = 0;
        do {
            v42 = (struct s_1426613a0_39 *)sub_140487180(v40, (uint32_t)*(int16_u *)(a1->f0x230_64 + (v41 << 1)), (uint32_t)*(int16_u *)(a1->f0x240_64 + (v41 << 2)));
            if (v42 == NULL) goto continue_1426617c2;
            v43 = v42->f0x94_8;
            if ((v43 & 1) != 0) {
                v42->f0x94_8 = v43 & 0xfb;
            }
        continue_1426617c2:
            v41 = v41 + 1;
        } while (v41 < a1->f0x228_16);
    }
    v44 = a1->f0x2a0_64;
    if (v44 == 0) {
        v45 = v39;
    } else {
        v46 = *(uint32_u *)(*(uint64_u *)&g_14a0242c0 + ((v44 % *(uint32_u *)&g_14a0242c8) << 2));
        if (v46 == -1) {
            v47 = 0x3fffff;
        } else {
            v48 = *(ptr_u *)&g_14a0242b0;
            v49 = v46;
            for (;;) {
                v50 = ((char *)(v48)) + ((uint64_t)v49 << 4);
                if (*(uint64_u *)v50 == v44) break;
                v51 = *(uint32_u *)(((char *)(v50)) + 12);
                if (v51 == -1) {
                    v47 = 0x3fffff;
                    goto L_b44;
                }
                v49 = v51;
            }
            v52 = *(uint32_u *)(((char *)(v50)) + 8);
            if (v52 == -1) {
                v47 = 0x3fffff;
            } else {
                v47 = ((*(uint32_u *)&g_14a02423c & 0x3f) << 22) | (v52 & 0x3fffff);
            }
        }
    L_b44:
        sub_1423d0d80(&local_b8, v47);
        v45 = local_b8;
    }
    v53 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v45)));
    if (v53 == 0) {
        return;
    }
    v54 = ((struct s_1416d6110_0 *)(*(ptr_u *)v53));
    if (v54 == NULL) {
        return;
    }
    if ((uint8_t)sub_1409d3e70(0x8910f87, v35) == 0) {
        sub_1426618f0(a1, v54);
    } else {
        a1->f0x3e9_8 = 1;
        *(uint8_t *)&g_149251b6c = 1;
    }
    v55 = (struct s_1457702e0_0 *)sub_141361e00(((void *)(a1->f0x188_64)));
    if (__builtin_expect(!!(v55 != NULL), 0)) {
        sub_1457701f0(a1, v55);
    }
    return;
}

void sub_1426618f0(struct s_1426618f0_0 *a1, struct s_1426618f0_1 *a2)
{
    struct s_1426618f0_32 *v1;
    uint32_t v2, v3, v4, v5, v9, v11, v12, v17, v19, v21, v22;
    uint16_t v6, v8;
    uint64_t v7, v13, v16, v20, v23;
    struct s_1426618f0_33 *v10;
    void *v14, *v15, *v25;
    struct s_1426618f0_34 *v18;
    struct s_1426618f0_35 *v24;
    struct s_1420ae950_0 *v26;
    struct s_1426618f0_36 *v27;
    uint32_t local_44;

    v1 = (struct s_1426618f0_32 *)a1->f0x188_64;
    if ((v1->f0xc4_8 & 2) != 0 || (a1->f0x3fc_8 & 8) == 0) {
        return;
    }
    v2 = a2->f0x14_32;
    v3 = v1->f0xa0_32;
    v4 = v2 & 0x3fffff;
    v5 = v3 & 0x3fffff;
    if ((uint8_t)(v5 != 0x3fffff ? (uint32_t)((v4 == v5) & (v4 != 0x3fffff)) : (uint32_t)(v4 == 0x3fffff)) == 0) {
        sub_1423d7730(v3, v2);
    }
    v6 = a1->f0x268_16;
    if (v6 == 0) {
        return;
    }
    v7 = 0;
    v8 = v6;
    do {
        v9 = *(uint32_u *)(a1->f0x280_64 + (v7 << 2));
        if (a2->f0x10_32 <= v9) goto continue_b30;
        v10 = ((struct class_1462e6510 *)(*(ptr_u *)(a2->f0x8_64 + ((uint64_t)v9 << 3))));
        if (v10 == NULL) goto continue_b30;
        if ((~v10->f0xa4_32 & 0x7ffe) != 0) {
            v11 = v10->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v11, v11 >> 16) != 0) goto continue_b30;
        }
        if (v10->f0x30_8 != 4) goto continue_b30;
        v12 = a1->f0x134_32;
        if (v12 == 0) goto continue_b30;
        v13 = *(uint64_u *)(a1->f0x260_64 + (v7 << 3));
        v14 = (void *)a1->f0x138_64;
        v15 = v14;
        v16 = (uint64_t)v12 << 3;
        for (;;) {
            if (*(uint64_u *)*(uint64_u *)v15 == v13) break;
            if (v16 == 8) goto continue_b30;
            v15 = ((char *)(v15)) + 8;
            v16 = v16 - 8;
        }
        v17 = (uint32_t)(((uint64_t)v15 - (uint64_t)v14) >> 3);
        if (v17 == -1) goto continue_b30;
        local_44 = 0xfffcffff;
        sub_145051b60(((struct s_1401decb0_0 *)(&local_44)), a1, 0xffffffff);
        ((void (*)(FD_ANYARGS))sub_141425e60)(&local_44, v17, 255);
        v18 = (struct s_1426618f0_34 *)sub_142661b70(v10->f0x9c_32);
        if (v18 == NULL) {
            v19 = a1->f0xa4_32;
            if ((~v19 & 0x7ffe) == 0) {
                v20 = 0xffffffff;
            } else {
                v21 = (v19 >> 1) & 0x3fff;
                v22 = (uint32_t)1 << ((uint8_t)(v19 >> 1) & 7);
                v23 = v21 >> 3;
                if (((uint8_t)v19 & 1) != 0) {
                    v24 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6408));
                } else {
                    v24 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6400));
                }
                if ((v22 & *(uint8_t *)(v24->f0x28_64 + v23)) == 0) {
                    v20 = v22;
                } else {
                    v25 = (void *)(v21 * v24->f0x8_32 + v24->f0x0_64);
                    if (v25 == NULL) {
                        v20 = v22;
                    } else {
                        sub_1450b2310(((struct s_1400778c0_32 *)(v25)), v10);
                        v26 = (struct s_1420ae950_0 *)sub_145162130(v10->f0x9c_32);
                        if (v26 == NULL) {
                            v20 = __clobbered_r8;
                        } else {
                            sub_1420ae950(v26);
                            v20 = __clobbered_r8;
                        }
                    }
                }
            }
        } else {
            sub_140337310(v10, 1, 0, 0, 0, 0);
            v18->f0x18_32 = local_44;
            v18->f0x10_64 = 0;
            v20 = __clobbered_r8;
        }
        sub_14509c0b0(v10, local_44, (v20 & 0xffffffffffffff00) | 1, 0);
        v27 = (struct s_1426618f0_36 *)v10->f0x28_64;
        if (v27 != NULL) {
            v27->f0x123_8 = v27->f0x123_8 | 0x40;
        }
        v8 = a1->f0x268_16;
    continue_b30:
        v7 = v7 + 1;
    } while (v7 < v8);
    return;
}

void *sub_142661b70(uint32_t a1)
{
    uint16_t v1;
    struct s_142661b70_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 12) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_140863660_33 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0xc8_64 + v2->f0xc0_64);
        }
    }
    return NULL;
}

void sub_142661bc0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v6, v7;
    struct s_142661bc0_32 *v5;
    void *v8, *v9;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 << 2;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(((char *)(a1)) + v2);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_b9;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) goto continue_b9;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) goto continue_b9;
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) goto continue_b9;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_b9;
        v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v9)) + 48) == 4 && *(int8_t *)(((char *)(v9)) + 258) < 0), 0)) {
            sub_142bf8690(((struct s_1400016d0_33 *)(v9)));
        }
    continue_b9:
        v2 = v2 + 4;
    } while (v1 != v2);
    return;
}

void sub_142661c80(struct s_142661c80_0 *a1)
{
    struct s_142661c80_32 *v1, *v2;
    struct s_140337310_0 *v3;
    uint32_t v4, v10, v11, v14, v16, v18, v26, v29, v31, v32, v33, v34, v35, v40, v47, v51, v55, v61,
        v63, v74, v89, v99, v100, v106, v107, v108, v110, v112, v115, v120;
    struct s_140487180_0 *v5;
    uint64_t v6, v9, v12, v17, v19, v20, v21, v24, v30, v37, v39, v43, v44, v46, v48, v49, v52, v53, v57,
        v58, v64, v65, v67, v68, v71, v72, v75, v76, v87, v90, v91, v93, v102, v109, v111, v113, v117,
        v118, v122, v123, v125;
    struct s_142661c80_33 *v7;
    uint8_t v8, v70, v78, v92, v94;
    void *v13, *v15, *v42, *v50, *v54, *v60, *v86, *v101, *v103, *v116, *v119, *v121;
    struct s_142661c80_34 *v22;
    uint16_t v23, v25, v85;
    struct s_142661c80_35 *v27;
    struct s_142661c80_36 *v28;
    struct s_142661c80_37 *v36;
    struct s_142661c80_38 *v38;
    int32_t v41, v81, v83;
    struct s_142661c80_39 *v45;
    bool v56, v62, v114;
    struct s_142661c80_40 *v59;
    struct s_142661c80_41 *v66;
    struct s_142661c80_42 *v69;
    struct s_142661c80_43 *v73;
    struct s_142661c80_44 *v77;
    struct s_142661c80_45 *v79;
    struct s_14208d590_0 *v80;
    int64_t v82;
    struct s_142661c80_46 *v84;
    struct s_142661c80_47 *v88;
    struct s_142661c80_48 *v95;
    struct s_142661c80_49 *v96;
    struct s_142661c80_50 *v97;
    struct s_142661c80_51 *v98;
    struct s_142661c80_52 *v104;
    struct s_142661c80_53 *v105;
    struct s_142661c80_54 *v124;
    uint8_t local_1f8[64];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_160[260];

    a1->f0x3fd_8 = a1->f0x3fd_8 & 0xdf;
    v1 = (struct s_142661c80_32 *)a1->f0x188_64;
    if (v1->f0xc1_8 != 2) {
        return;
    }
    sub_1426626e0(v1->f0xa4_32, v1->f0xc4_8);
    if (*(uint64_u *)&g_1476d4fb8 == (uint64_t)a1) {
        sub_140f242c0(0);
    }
    v2 = (struct s_142661c80_32 *)a1->f0x188_64;
    if ((v2->f0xc4_8 & 2) == 0) {
        v3 = (struct s_140337310_0 *)a1->f0x80_64;
        if (v3 != NULL) {
            sub_140337310(v3, 1, 0, 0, 0, 0);
            sub_14509c0b0(v3, *(uint32_u *)&g_14ab45df0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            v2 = (struct s_142661c80_32 *)a1->f0x188_64;
        }
        v4 = v2->f0xa0_32;
        v5 = (struct s_140487180_0 *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
        if (a1->f0x228_16 != 0) {
            v6 = 0;
            do {
                v7 = (struct s_142661c80_33 *)sub_140487180(v5, (uint32_t)*(int16_u *)(a1->f0x230_64 + (v6 << 1)), (uint32_t)*(int16_u *)(a1->f0x240_64 + (v6 << 2)));
                if (v7 == NULL) goto continue_142661d8d;
                v8 = v7->f0x94_8;
                if ((v8 & 1) != 0) {
                    v7->f0x94_8 = v8 | 4;
                }
            continue_142661d8d:
                v6 = v6 + 1;
            } while (v6 < a1->f0x228_16);
        }
        v9 = a1->f0x2a0_64;
        if (v9 == 0) {
            v10 = v4;
        } else {
            v11 = *(uint32_u *)(*(uint64_u *)&g_14a0242c0 + ((v9 % *(uint32_u *)&g_14a0242c8) << 2));
            if (v11 == -1) {
                v12 = 0x3fffff;
                sub_1423d0d80(local_160, v12);
                v10 = *(uint32_u *)local_160;
            } else {
                v13 = *(ptr_u *)&g_14a0242b0;
                v14 = v11;
                for (;;) {
                    v15 = ((char *)(v13)) + ((uint64_t)v14 << 4);
                    if (*(uint64_u *)v15 == v9) break;
                    v16 = *(uint32_u *)(((char *)(v15)) + 12);
                    if (v16 == -1) {
                        v17 = 0x3fffff;
                        sub_1423d0d80(local_160, v17);
                        v10 = *(uint32_u *)local_160;
                        goto L_b21;
                    }
                    v14 = v16;
                }
                v18 = *(uint32_u *)(((char *)(v15)) + 8);
                if (v18 == -1) {
                    v19 = 0x3fffff;
                    sub_1423d0d80(local_160, v19);
                    v10 = *(uint32_u *)local_160;
                } else {
                    v20 = ((*(uint32_u *)&g_14a02423c & 0x3f) << 22) | (v18 & 0x3fffff);
                    sub_1423d0d80(local_160, v20);
                    v10 = *(uint32_u *)local_160;
                }
            }
        }
    L_b21:
        v21 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v10)));
        if (v21 != 0) {
            v22 = ((struct s_14003afa0_32 *)(*(ptr_u *)v21));
            if (v22 != NULL) {
                v23 = a1->f0x288_16;
                if (v23 != 0) {
                    v24 = 0;
                    v25 = v23;
                    do {
                        v26 = *(uint32_u *)(a1->f0x280_64 + (v24 << 2));
                        if (v22->f0x10_32 <= v26) goto continue_b34;
                        v27 = ((struct class_1462e6510 *)(*(ptr_u *)(v22->f0x8_64 + ((uint64_t)v26 << 3))));
                        if (v27 == NULL || v27->f0x30_8 != 4) goto continue_b34;
                        sub_140337310(v27, 1, 0, 0, 0, 0);
                        v28 = (struct s_142661c80_36 *)sub_142661b70(v27->f0x9c_32);
                        v29 = *(uint32_u *)&g_14ab45df0;
                        if (v28 == NULL) {
                            v30 = __clobbered_r8;
                        } else {
                            v28->f0x18_32 = v29;
                            v31 = a1->f0xa4_32;
                            v32 = ~v31;
                            if ((v32 & 0x7ffe) != 0) {
                                v33 = v31 >> 1;
                                v35 = v33 & 7;
                                v34 = v33 & 0x3fff;
                                v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)(((uint8_t)v31 & 1) == 0 ? (uint64_t)&g_1498e6400 : (uint64_t)&g_1498e6408)));
                                v37 = lshr32((uint32_t)*(uint8_t *)(v36->f0x28_64 + (v34 >> 3)), v35) & 1 ? v34 * v36->f0x8_32 + v36->f0x0_64 : 0;
                                v30 = v35;
                            } else {
                                v37 = 0;
                                v30 = v32;
                            }
                            v28->f0x10_64 = v37;
                        }
                        sub_14509c0b0(v27, v29, (v30 & 0xffffffffffffff00) | 1, 0);
                        v25 = a1->f0x288_16;
                    continue_b34:
                        v24 = v24 + 1;
                    } while (v24 < v25);
                }
            }
        }
    }
    sub_1416dc480(a1);
    v38 = (struct s_142661c80_38 *)a1->f0x190_64;
    if (v38 != NULL) {
        v39 = v38->f0x80_64;
        *(uint32_u *)&local_160[256] = 1;
        *(uint64_u *)local_160 = v39;
        v40 = a1->f0x114_32;
        if (v40 == 0) {
            v41 = 1;
        } else {
            v42 = (void *)a1->f0x118_64;
            v43 = ((uint64_t)v40 << 4) + ((uint64_t)v40 << 6);
            v44 = 0;
            v41 = 1;
            do {
                v45 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v42)) + v44 + 32)));
                if (v45 != NULL) {
                    v46 = v45->f0x40_64;
                    v47 = v41 + 1;
                    *(uint32_u *)&local_160[256] = v47;
                    *(uint64_u *)(local_1f8 + ((int64_t)v41 << 3) + 152) = v46;
                    v41 = v47;
                }
                v44 = v44 + 80;
            } while (v43 != v44);
        }
        *(uint128_t *)local_198 = 0;
        *(uint128_t *)local_188 = 0;
        *(uint128_t *)local_1a8 = 0;
        *(uint128_t *)local_1b8 = 0;
        if (v41 == 0) {
            *(uint64_u *)&local_1f8[48] = 0;
        } else {
            v48 = (int64_t)v41 << 3;
            v49 = 0;
            do {
                sub_142662730(a1, ((struct s_140054fa0_32 *)(*(uint64_u *)(local_1f8 + v49 + 152))), ((struct s_140003fc0_0 *)(local_188)), ((struct s_140003fc0_0 *)(local_198)), ((uint64_t)(local_1a8)), ((uint64_t)(local_1b8)));
                v49 = v49 + 8;
            } while (v48 != v49);
            v50 = *(ptr_u *)&local_188[8];
            v51 = *(uint32_u *)&local_188[4];
            *(ptr_u *)&local_1f8[48] = v50;
            if (__builtin_expect(!!(v51 != 0), 1)) {
                v52 = (uint64_t)v51 << 3;
                v53 = 0;
                do {
                    sub_142661250(((void *)(a1->f0x188_64)), ((struct class_1462e6510 *)(*(uint64_u *)(((char *)(v50)) + v53))));
                    v53 = v53 + 8;
                } while (v52 != v53);
            }
        }
        v54 = *(ptr_u *)&local_198[8];
        v55 = *(uint32_u *)&local_198[4];
        v56 = v55 == 0;
        if (!v56) {
            v57 = (uint64_t)v55 << 3;
            v58 = 0;
            do {
                v59 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(v54)) + v58)));
                if (!(((uint32_t)28 >> (v59->f0x30_32 & 0x1f)) & 1)) {
                    sub_140337310(v59, 0, 1, 0, 0, 0);
                }
                v58 = v58 + 8;
            } while (v57 != v58);
        }
        v60 = *(ptr_u *)&local_1a8[8];
        v61 = *(uint32_u *)&local_1a8[4];
        v62 = v61 == 0;
        if (__builtin_expect(!!(v62), 0)) {
            v63 = 0;
        } else {
            v64 = (uint64_t)v61 << 3;
            v65 = 0;
            do {
                v66 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(v60)) + v65)));
                if (v66->f0x30_8 == 4) {
                    sub_140337310(v66, 0, 1, 0, 0, 0);
                }
                v65 = v65 + 8;
            } while (v64 != v65);
            v63 = v61;
        }
        sub_14014f380(v54, v55, 32);
        sub_14014f380(v60, v63, 32);
        if (!v56) {
            v67 = (uint64_t)v55 << 3;
            v68 = 0;
            do {
                v69 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(v54)) + v68)));
                v70 = v69->f0x30_8;
                if (((uint32_t)28 >> ((uint32_t)v70 & 0x1f)) & 1) goto continue_b70;
                if ((uint32_t)((uint64_t)v70 - 9) < 2) goto continue_b70;
                if (v70 != 1) {
                    VCALL(v69, 0)(v69, 1);
                } else {
                    sub_1450df6c0(v69, 0);
                }
            continue_b70:
                v68 = v68 + 8;
            } while (v67 != v68);
        }
        if (!v62) {
            v71 = (uint64_t)v61 << 3;
            v72 = 0;
            do {
                v73 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(v60)) + v72)));
                if (v73 == NULL || v73->f0x30_8 != 4) goto continue_b78;
                if ((uint8_t)sub_144fbbe40(v73->f0xb4_32, v73->f0xcc_32) == 0) {
                    sub_141363ea0(v73, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                } else {
                    sub_1450df6c0(v73, 0);
                }
            continue_b78:
                v72 = v72 + 8;
            } while (v71 != v72);
        }
        v74 = *(uint32_u *)&local_1b8[4];
        *(uint64_u *)&local_1f8[56] = *(uint64_u *)&local_1b8[8];
        if (v74 != 0) {
            v75 = (uint64_t)v74 << 3;
            v76 = 0;
            do {
                v77 = ((struct class_1462e6510 *)(*(ptr_u *)(*(uint64_u *)&local_1f8[56] + v76)));
                v78 = v77->f0x30_8;
                if (v78 != 3) {
                    if ((v77->f0xb0_8 & 0xc) == 0) {
                        if (__builtin_expect(!!(v78 == 4), 1)) {
                            if ((uint8_t)sub_144fbbe40(v77->f0xb4_32, v77->f0xcc_32) == 0) goto L_b89;
                        }
                        if (!(((uint32_t)28 >> ((uint32_t)v78 & 0x1f)) & 1)) goto continue_b92;
                    L_b89:
                        sub_140337310(v77, 1, 0, 0, 0, 0);
                        v79 = (struct s_142661c80_45 *)sub_144e29d40(v77->f0x9c_32);
                        if (v79 != NULL) {
                            v79->f0x60_8 = 0;
                        }
                    } else {
                        sub_140337310(v77, 1, 0, 0, 0, 0);
                    }
                    sub_14509c0b0(v77, *(uint32_u *)&g_14ab45df0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
                } else {
                    sub_140337310(v77, 1, 0, 0, 0, 0);
                    sub_14509c0b0(v77, *(uint32_u *)&g_14ab45df0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
                    v80 = (struct s_14208d590_0 *)sub_144e591d0(v77->f0x9c_32);
                    if (v80 != NULL) {
                        sub_14208d590(v80);
                    }
                }
            continue_b92:
                v76 = v76 + 8;
            } while (v75 != v76);
        }
        v81 = *(uint32_u *)&local_160[256];
        if (v81 >= 1) {
            v82 = 0;
            v83 = v81;
            do {
                v84 = ((struct s_1401efcf0_0 *)(*(ptr_u *)(local_1f8 + (v82 << 3) + 152)));
                if (v84->f0x4c_16 == 0) goto continue_b109;
                *(uint128_t *)local_178 = 0;
                sub_141f6fac0(v84, ((struct s_140003fc0_0 *)(local_178)));
                v85 = v84->f0x4c_16;
                v86 = *(ptr_u *)&local_178[8];
                if (v85 == 0) {
                    if (v86 != NULL) {
                        sub_144d9c130(((uint64_t)(v86)));
                    }
                    v83 = *(uint32_u *)&local_160[256];
                } else {
                    v87 = v85;
                    do {
                        v88 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(v86)) + (v87 << 3) - 8)));
                        if (v88->f0x30_8 == 4) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v88, 62))(v88)   != 0) {
                                v89 = v88->f0xb4_32;
                                if (__builtin_expect(!!((v89 & 0x3e) != 42), 0)) {
                                    if ((uint8_t)sub_144fbbe40(v89, v88->f0xcc_32) == 0) {
                                        sub_141363ea0(v88, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                                        goto continue_b101;
                                    }
                                    sub_1450df6c0(v88, 0);
                                    goto continue_b101;
                                }
                            }
                        }
                        sub_140337310(v88, 1, 0, 0, 0, 0);
                        sub_14509c0b0(v88, *(uint32_u *)&g_14ab45df0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
                    continue_b101:
                        v87 = v87 - 1;
                    } while (v87 != 0);
                    sub_144d9c130(((uint64_t)(v86)));
                    v83 = *(uint32_u *)&local_160[256];
                }
            continue_b109:
                v82 = v82 + 1;
            } while (v82 < v83);
        }
        v90 = *(uint64_u *)&local_1f8[56];
        if (v90 != 0) {
            sub_144d9c130(v90);
        }
        if (v60 != NULL) {
            sub_144d9c130(((uint64_t)(v60)));
        }
        if (v54 != NULL) {
            sub_144d9c130(((uint64_t)(v54)));
        }
        v91 = *(uint64_u *)&local_1f8[48];
        if (v91 != 0) {
            sub_144d9c130(v91);
        }
    }
    sub_1416dc590(a1, 0);
    v92 = a1->f0x3fc_8 & 0xdf;
    a1->f0x3fc_8 = v92;
    v93 = a1->f0x170_64;
    if (v93 == 0) {
        v94 = v92;
    } else {
        sub_144d9c130(v93);
        v94 = a1->f0x3fc_8;
    }
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    a1->f0x180_32 = 0;
    a1->f0x3fc_8 = v94 & 0xbf;
    sub_1419e51f0(a1);
    v95 = ((struct s_142661c80_48 *)(*(ptr_u *)&g_14a02cf00));
    if (v95 != NULL) {
        v96 = (struct s_142661c80_49 *)v95->f0x7b0_64;
        if (v96 != NULL) {
            v97 = (struct s_142661c80_50 *)v96->f0x50_64;
            if (v97 != NULL && v97->f0xc8_64 == (uint64_t)a1) {
                v96->f0x50_64 = 0;
                v96->f0x58_32 = 0xffffffff;
                v96->f0x68_64 = v96->f0x68_64 | 0xffff00;
            }
        }
    }
    v98 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
    v99 = (a1->f0x188_64 - v98->f0x0_64) / v98->f0x8_32;
    sub_145482ac0(v99, 1);
    v100 = a1->f0x114_32;
    if (v100 != 0) {
        v101 = (void *)a1->f0x118_64;
        v102 = (uint64_t)v100 * 80 + (uint64_t)v101;
        do {
            v103 = ((char *)(v101)) + 32;
            v104 = ((struct s_1401de890_34 *)(*(ptr_u *)v103));
            if (v104 == NULL) goto continue_b133;
            sub_1413b84e0(((struct s_1401efcf0_0 *)(v104->f0x40_64)));
            sub_1416dc190(((struct s_1416dc190_0 *)(a1->f0x190_64)), ((struct s_141319fb0_1 *)(v104)));
            sub_1413b8400(v104);
            v105 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476d5bb0));
            v106 = ((uint64_t)v104 - v105->f0x0_64) / v105->f0x8_32;
            v107 = ((*(uint32_u *)(v105->f0x28_64 + ((uint64_t)v106 << 2)) & 0x7f000000) | v106) + 0x1000000;
            v108 = (v107 & 0x7f000000) != 0 ? v107 : (v106 & 0xffffff) | 0x1000000;
            v109 = v105->f0x20_64;
            v110 = atomic_add32((uint64_t)&v105->f0x10_32, 0xffffffff);
            v112 = v108 & 0x7f000000;
            v111 = v108 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v105->f0x28_64 + (v111 << 2)) = ((uint32_t)v109 & 0xffffff) | v112;
                v113 = atomic_cas64((uint64_t)&v105->f0x20_64, v109, ((v109 & 0xffffffff00000000) | v111) + 0x100000000);
                v114 = v109 == v113;
                if (v109 != v113) {
                    v109 = v114 ? v109 : v113;
                } else {
                    break;
                }
            }
            if (v105->f0x18_64 != 0) {
                sub_140189080(v105, v104);
            }
            *(uint64_u *)v103 = 0;
        continue_b133:
            v101 = ((char *)(v101)) + 80;
        } while ((uint64_t)v101 != v102);
    }
    v115 = a1->f0x134_32;
    if (v115 != 0) {
        v116 = (void *)a1->f0x138_64;
        v117 = (uint64_t)v115 << 3;
        v118 = 0;
        do {
            v119 = *(ptr_u *)(((char *)(v116)) + v118);
            if (v119 != NULL) {
                *(uint128_u *)(((char *)(v119)) + 88) = 0;
            }
            v118 = v118 + 8;
        } while (v117 != v118);
    }
    if (a1->f0x38_64 != 0) {
        class_1462e68f0__vf85((struct class_1462e68f0 *)a1);
        sub_1451f3530(((struct class_1462e6510 *)(a1)));
    }
    v120 = a1->f0x1dc_32;
    if (v120 != 0) {
        v121 = (void *)a1->f0x1e0_64;
        v122 = (uint64_t)v120 << 3;
        v123 = 0;
        do {
            v124 = ((struct s_142661c80_54 *)(*(ptr_u *)(((char *)(v121)) + v123)));
            sub_142661bc0(((void *)(v124->f0x20_64)), v124->f0x1c_32);
            v124->f0x1c_32 = 0;
            v125 = v124->f0x20_64;
            if (v125 != 0) {
                sub_144d9c130(v125);
            }
            v124->f0x20_64 = 0;
            v124->f0x18_32 = 0;
            v124->f0x38_8 = v124->f0x38_8 & 0xfd;
            v123 = v123 + 8;
        } while (v122 != v123);
    }
    a1->f0x3fc_8 = a1->f0x3fc_8 & 0x73;
    a1->f0x3fd_8 = a1->f0x3fd_8 & 0xfe;
    sub_142661bc0(((void *)(a1->f0x3b0_64)), a1->f0x3ac_32);
    return;
}

void sub_1426626e0(uint32_t a1, uint8_t a2)
{
    uint32_t local_c;

    if ((((~a1 & 0x3fffff) == 0) | ((a2 & 2) >> 1)) == 0) {
        sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_c, a1);
        sub_144f66640(local_c, 64);
    }
    return;
}

int16_t sub_142662730(struct s_142662730_0 *a1, struct s_142662730_1 *a2, struct s_142662730_2 *a3, struct s_142662730_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_142662730_38 *v1;
    struct s_142662730_37 *v2;
    struct s_142662730_32 *v3;
    uint64_t v4, v5, v6, v12, v16, v21, v30, v34, v35;
    void *v7, *v13, *v17;
    struct s_142662730_33 *v8;
    uint32_t v9, v10, v11, v14, v15, v18, v19, v20, v22, v25, v27, v28, v29, v31, v32, v33;
    struct s_142662730_34 *v23;
    struct s_142662730_35 *v24;
    struct s_142662730_36 *v26;

    v1 = (struct s_142662730_38 *)a5;
    v2 = (struct s_142662730_37 *)a6;
    v3 = (struct s_142662730_32 *)a1->f0x188_64;
    v4 = sub_144ded180(v3->f0xa0_32, ((uint64_t)a2 & 0xffffffffffffff00) | v3->f0xc4_8);
    if (a2->f0x4c_16 == 0) {
        return v4;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = (void *)a2->f0x8_64;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(v7)) + v5)));
        }
        v9 = v8->f0xb4_32;
        if ((v9 & 0x3e) != 44) {
            if ((v8->f0xb0_8 & 0xc) == 0) {
                v10 = v8->f0x30_32;
                if (!(((uint32_t)28 >> (v10 & 0x1f)) & 1)) {
                    v11 = a4->f0x4_32;
                    if (__builtin_expect(!!(v11 != a4->f0x0_32), 0)) {
                        v12 = v11;
                        v13 = (void *)a4->f0x8_64;
                    } else {
                        v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                        v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                        v15 = a4->f0x4_32;
                        if (v15 != 0) {
                            memcpy(v13, ((void *)(a4->f0x8_64)), (uint64_t)v15 << 3);
                        }
                        v16 = a4->f0x8_64;
                        if (__builtin_expect(!!(v16 != 0), 0)) {
                            sub_144d9c130(v16);
                        }
                        a4->f0x8_64 = (uint64_t)v13;
                        a4->f0x0_32 = v14;
                        v12 = a4->f0x4_32;
                    }
                    v17 = ((char *)((void *)a4)) + 4;
                    goto L_b15;
                }
                if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
                    if ((uint8_t)v10 == 3 && (a1->f0x3fd_8 & 8) == 0) goto L_b7;
                    if (__builtin_expect(!!((uint8_t)sub_142661190(v8) != 0), 1)) {
                        v18 = a3->f0x4_32;
                        if (__builtin_expect(!!(v18 != a3->f0x0_32), 0)) {
                            v12 = v18;
                            v17 = ((char *)((void *)a3)) + 4;
                            v13 = (void *)a3->f0x8_64;
                            goto L_b15;
                        }
                        v19 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                        v13 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
                        v20 = a3->f0x4_32;
                        if (v20 != 0) {
                            memcpy(v13, ((void *)(a3->f0x8_64)), (uint64_t)v20 << 3);
                        }
                        v21 = a3->f0x8_64;
                        if (v21 != 0) {
                            sub_144d9c130(v21);
                        }
                        a3->f0x8_64 = (uint64_t)v13;
                        a3->f0x0_32 = v19;
                        v12 = a3->f0x4_32;
                        v17 = ((char *)((void *)a3)) + 4;
                        goto L_b15;
                    }
                }
                if (__builtin_expect(!!((uint8_t)v10 == 4), 1)) {
                    if ((uint16_t)(v8->f0xc0_32 - 11) <= 4) {
                        if (__builtin_expect(!!((uint8_t)sub_144fbbe40(v9, v8->f0xcc_32) != 0), 1)) {
                            v22 = (v9 >> 1) & 0x1f;
                            if (v22 == 21 || v22 == 12) goto L_b7;
                            if ((uint8_t)((struct class_1462e6510 *)((struct class_1462e6510 *)v8))->class_14633e180__vf62_off1() == 0) goto continue_b16;
                            goto L_b55;
                        }
                    }
                    v23 = (struct s_142662730_34 *)sub_1450ed6c0(v8->f0x9c_32);
                    if (v23 != NULL && v23->f0x14c_8 != 0 && (v23->f0x151_8 & 4) != 0) {
                        v24 = (struct s_142662730_35 *)v23->f0x10_64;
                        if (v24 != NULL && v24->f0x30_8 == 4 && (v24->f0xb4_32 & 0x3e) != 42) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 62))(v24)   != 0) {
                                v25 = v24->f0xa0_32;
                                if ((uint8_t)sub_144d9d7a0((uint16_t)v25, v25 >> 16) != 0) {
                                    v26 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
                                    if ((uint32_t)(int16_t)v25 == (uint32_t)((a1->f0x188_64 - v26->f0x0_64) / v26->f0x8_32)) goto continue_b16;
                                }
                            }
                        }
                    }
                    if ((uint8_t)((struct class_1462e6510 *)((struct class_1462e6510 *)v8))->class_14633e180__vf62_off1() == 0 || (v8->f0xb4_32 & 0x3e) == 42) goto L_b7;
                L_b55:
                    v27 = v1->f0x4_32;
                    if (v27 != v1->f0x0_32) {
                        v12 = v27;
                        v17 = ((char *)((void *)v1)) + 4;
                        v13 = (void *)v1->f0x8_64;
                        goto L_b15;
                    }
                    v28 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                    v13 = (void *)sub_144d9c140(8, (uint64_t)v28 << 3);
                    v29 = v1->f0x4_32;
                    if (v29 != 0) {
                        memcpy(v13, ((void *)(v1->f0x8_64)), (uint64_t)v29 << 3);
                    }
                    v30 = v1->f0x8_64;
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                    v1->f0x8_64 = (uint64_t)v13;
                    v1->f0x0_32 = v28;
                    v12 = v1->f0x4_32;
                    v17 = ((char *)((void *)v1)) + 4;
                    goto L_b15;
                }
            }
        }
    L_b7:
        v31 = v2->f0x4_32;
        if (v31 != v2->f0x0_32) {
            v12 = v31;
            v13 = (void *)v2->f0x8_64;
        } else {
            v32 = (v31 < 2 ? 1 : v31 >> 1) + v31;
            v13 = (void *)sub_144d9c140(8, (uint64_t)v32 << 3);
            v33 = v2->f0x4_32;
            if (v33 != 0) {
                memcpy(v13, ((void *)(v2->f0x8_64)), (uint64_t)v33 << 3);
            }
            v34 = v2->f0x8_64;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            v2->f0x8_64 = (uint64_t)v13;
            v2->f0x0_32 = v32;
            v12 = v2->f0x4_32;
        }
        v17 = ((char *)((void *)v2)) + 4;
    L_b15:
        *(uint32_u *)v17 = v12 + 1;
        *(ptr_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v8;
    continue_b16:
        v35 = a2->f0x4c_16;
        v6 = v6 + 1;
        v5 = v5 + 80;
    } while (v6 < v35);
    return v35;
}

void sub_142662bb0(struct s_142662bb0_0 *a1)
{
    uint64_t rbx;
    uint8_t v1, v74;
    struct s_142662bb0_32 *v2;
    uint32_t v3, v27, v72;
    struct s_142662bb0_34 *v4;
    uint16_t v5, v29;
    void *v6, *v9, *v30, *v33, *v70;
    uint64_t v7, v8, v31, v32, v73;
    uint128_t v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    struct s_142662bb0_35 *v16;
    struct s_142662bb0_36 *v28;
    struct s_142662bb0_37 *v71;
    struct s_142662bb0_38 *v75;
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;

    if ((a1->f0x3fd_8 & 1) != 0) {
        return;
    }
    v1 = a1->f0x3fc_8;
    if ((v1 & 4) != 0) {
        return;
    }
    v2 = (struct s_142662bb0_32 *)a1->f0x20_64;
    local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 224);
    if ((uint8_t)sub_142762850(&local_f8) != 0) {
        v3 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(a1->f0x188_64 + 192) != 0);
    }
    if ((v1 & 0x20) == 0) {
        sub_14265eb20(a1, 0, v3);
        sub_14265f730(a1, 0, (uint8_t)v3);
        a1->f0x3fc_8 = a1->f0x3fc_8 | 0x20;
    }
    v4 = (struct s_142662bb0_34 *)v2->f0xf0_64;
    v5 = v4->f0x8_16;
    if (v5 != 0) {
        v6 = (void *)v4->f0x0_64;
        v7 = (uint64_t)((uint32_t)v5 << 4) * 3;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            v10 = *(uint128_t *)(((char *)(v9)) + 16);
            v11 = *(uint32_u *)(((char *)(v9)) + 28);
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v13 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v14 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v15 = *(uint128_t *)(((char *)((void *)a1)) + 96);
            v16 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
            v17 = v_fsub32x4(v10, v12);
            v18 = v_fadd32x4(v12, v10);
            v19 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v21 = v_fmul32x4(v_fadd32x4(v18, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v22 = v_fmul32x4(v_fsub32x4(v18, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v23 = (uint32_t)v21;
            v24 = v_fmuladd32x4(v15, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmuladd32x4(v19, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v13))));
            v25 = (uint32_t)v22;
            v26 = v_fmuladd32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            *(uint128_t *)local_118 = v_fsub32x4(v24, v26);
            *(uint128_t *)&local_118[16] = v_fadd32x4(v24, v26);
            v27 = (a1->f0x188_64 - v16->f0x0_64) / v16->f0x8_32;
            *(uint64_u *)local_178 = 0x3f800000;
            *(uint64_u *)&local_178[8] = 0;
            *(uint64_u *)&local_178[24] = 0;
            *(uint64_u *)&local_178[16] = 0x3f80000000000000;
            *(uint64_u *)&local_178[32] = 0;
            *(uint64_u *)&local_178[40] = 0x3f800000;
            *(uint128_t *)&local_178[48] = 0;
            sub_14259bdb0(local_118, *(uint32_u *)v9, *(uint32_u *)(((char *)(v9)) + 32), *(uint32_u *)(((char *)(v9)) + 36), *(uint32_u *)(((char *)(v9)) + 40), *(uint32_u *)(((char *)(v9)) + 44), ((uint64_t)(local_178)), v27, 1, 1, 0xffffffff);
            v8 = v8 + 48;
        } while (v7 != v8);
    }
    v28 = (struct s_142662bb0_36 *)v2->f0xf8_64;
    v29 = v28->f0x8_16;
    if (v29 != 0) {
        v30 = (void *)v28->f0x0_64;
        v31 = (uint64_t)((uint32_t)v29 << 5) * 3;
        v32 = 0;
        do {
            v33 = ((char *)(v30)) + v32;
            v34 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v33)) + 32), 4, 5, 6, 3);
            v35 = *(uint32_u *)(((char *)(v33)) + 16);
            v36 = *(uint32_u *)(((char *)(v33)) + 20);
            v37 = v_fmul32x4(v34, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v38 = v_ftosi_rtz32x4(v_fadd32x4(v37, (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v39 = v_sitof32x4(v38);
            v40 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v39, v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v34));
            v41 = v_fmul32x4(v40, v40);
            v42 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
            v43 = v38 & u128(0x100000001, 0x100000001);
            v44 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v45 = v_select32x4(v_eq32x4(v43, 0), v42, v44);
            v46 = v_select32x4(v_sub32x4(0, v43), v42, v44);
            v47 = v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
            v48 = v_select32x4(v_eq32x4(v_sub32x4(v38, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
            v49 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
            v50 = (uint32_t)v47;
            v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
            v52 = v_shuffle32x4(v48, v47, 2, 6, 3, 7);
            v53 = (uint32_t)v48;
            v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
            v55 = v_fmul32x4(v_shuffle32x4(v47, v48, 1, 1, 5, 4), v52);
            v56 = v_fmul32x4(v52, v_shuffle32x4(v48, v49, 1, 1, 5, 4));
            v57 = v_shuffle32x4(v_shuffle32x4(v49, v48, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v58 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v59 = v_fmuladd32x4(v57, v54, v_fmul32x4(v55, v51));
            v60 = v_fmuladd32x4(v_fneg32x4(v51), v57, v_fmul32x4(v55, v54));
            v61 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v62 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v63 = *(uint128_t *)(((char *)((void *)a1)) + 96);
            v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v65 = (uint32_t)v56;
            v66 = (uint32_t)v59;
            v67 = (uint32_t)v60;
            v68 = *(uint128_t *)(((char *)(v33)) + 48);
            v69 = *(uint32_u *)(((char *)(v33)) + 24);
            *(uint128_t *)local_178 = v_fmuladd32x4(v63, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v62, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
            local_128 = v68;
            *(uint128_t *)&local_178[16] = v_fmuladd32x4(v63, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v62, v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
            *(uint128_t *)&local_178[32] = v_fmuladd32x4(v63, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v62)));
            local_138 = v_fmuladd32x4(v63, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v64, v64, 1, 3), 0x4200000042000000, v61))));
            v70 = (void *)sub_142663200(*(uint32_u *)(((char *)(v33)) + 64), &local_138, local_178, &local_128);
            v71 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
            v72 = (a1->f0x188_64 - v71->f0x0_64) / v71->f0x8_32;
            v73 = sub_141f8b6d0(v70, *(uint32_u *)v33, *(uint32_u *)(((char *)(v33)) + 68), *(uint32_u *)(((char *)(v33)) + 72), *(uint32_u *)(((char *)(v33)) + 76), *(uint32_u *)(((char *)(v33)) + 80), v72, 1, 0xffffffff);
            if (v70 != NULL && v73 == 0) {
                VCALL(v70, 0)(v70, 1);
            }
            v32 = v32 + 96;
        } while (v31 != v32);
    }
    v74 = a1->f0x3fd_8;
    a1->f0x3fd_8 = v74 | 1;
    if ((v74 & 4) == 0) {
        sub_14265fd50(a1);
    }
    v75 = (struct s_142662bb0_38 *)a1->f0x80_64;
    if (v75 != NULL) {
        v75->f0x98_8 = v75->f0x98_8 & 0xcf;
        VCALL(v75, 52)(v75);
    }
    a1->f0x3fc_8 = a1->f0x3fc_8 | 4;
    return;
}

void *sub_142663200(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (a1 == 0x27acc35b) {
        local_58 = *(uint128_t *)a4;
        local_68 = *(uint128_t *)a2;
        v1 = ((uint64_t)(sub_1419b0e80(&local_68, a3, &local_58)));
    } else if (a1 == 0xe63a0d71) {
        local_38 = *(uint128_t *)a4;
        local_48 = *(uint128_t *)a2;
        v1 = ((uint64_t)(sub_1410432e0(&local_48, a3, &local_38)));
    } else if (a1 != 0x9fde1ac6) {
        v1 = 0;
    } else {
        local_18 = *(uint128_t *)a4;
        local_28 = *(uint128_t *)a2;
        v1 = ((uint64_t)(sub_1416a2f10(&local_28, a3, &local_18)));
    }
    return (void *)v1;
}

int32_t sub_1426632b0(struct s_1426632b0_0 *a1)
{
    uint64_t rdi;
    uint16_t v1;
    int32_t v2, v4, v5, v6, v7, v8, v11, v14, v15, v18, v19, v20, v21, v24;
    uint64_t v3, v9, v12, v13, v16, v17, v22, v25, v27, v29, v30, v32;
    void *v10, *v23, *v28;
    v256_t v26, v31, v33, v34, v35, v37;
    uint128_t v36;

    v1 = a1->f0x178_16;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    if (a1->f0x180_32 >= v1) {
        v3 = a1->f0x170_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x170_64 = 0;
        a1->f0x178_32 = 0;
        a1->f0x180_32 = 0;
        a1->f0x3fc_8 = a1->f0x3fc_8 | 0x40;
    } else {
        if ((uint8_t)sub_144f862f0() != 0) {
            v4 = 0xffffffff;
        } else {
            v4 = -(uint32_t)(uint8_t)sub_1403699e0() | 0xfa;
        }
        v5 = v1 - a1->f0x180_32;
        v6 = a1->f0x39c_32;
        v7 = v4 < v5 ? v4 : v5;
        if (v6 < v7) {
            if (a1->f0x398_32 >= v7) {
                v8 = v6;
                v10 = (void *)a1->f0x3a0_64;
                v9 = v7;
            } else {
                v10 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
                v11 = a1->f0x39c_32;
                if (v11 != 0) {
                    memcpy(v10, ((void *)(a1->f0x3a0_64)), (uint64_t)v11 << 2);
                }
                v12 = a1->f0x3a0_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                a1->f0x3a0_64 = (uint64_t)v10;
                a1->f0x398_32 = v7;
                v8 = a1->f0x39c_32;
                v9 = v7;
            }
            if (v8 != v7) {
                v13 = (uint64_t)v8 << 2;
                memset(((char *)(v10)) + v13, (__clobbered_rdx & 0xffffffffffffff00) | 255, (v9 << 2) - v13);
            }
        }
        a1->f0x39c_32 = v7;
        v14 = a1->f0x180_32;
        v15 = 0;
        do {
            if (v14 >= v1) break;
            v16 = a1->f0x170_64 + ((uint64_t)v14 << 4);
            v17 = sub_14038d880(((struct s_140045f20_0 *)(*(uint64_u *)v16)), *(uint8_t *)(v16 + 12) & 1);
            v18 = a1->f0x180_32;
            if ((uint8_t)v17 != 0) {
                *(uint32_u *)(a1->f0x3a0_64 + ((uint64_t)v15 << 2)) = v18;
                v15 = v15 + 1;
            }
            v19 = v18 + 1;
            a1->f0x180_32 = v19;
            v14 = v19;
        } while (v15 < v4);
        v20 = a1->f0x3bc_32;
        if (v20 >= v15) {
            a1->f0x3bc_32 = v15;
            return 0;
        }
        if (a1->f0x3b8_32 >= v15) {
            v21 = v20;
            v23 = (void *)a1->f0x3c0_64;
            v22 = v15;
        } else {
            v22 = v15;
            v23 = (void *)sub_144d9c140(4, v22 << 2);
            v24 = a1->f0x3bc_32;
            if (__builtin_expect(!!(v24 != 0), 0)) {
                memcpy(v23, ((void *)(a1->f0x3c0_64)), (uint64_t)v24 << 2);
            }
            v25 = a1->f0x3c0_64;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            a1->f0x3c0_64 = (uint64_t)v23;
            a1->f0x3b8_32 = v15;
            v21 = a1->f0x3bc_32;
        }
        if (v21 != v15) {
            v26 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v27 = (uint64_t)v21 << 2;
            v28 = ((char *)(v23)) + v27;
            v29 = (v22 << 2) - v27 - 4;
            v30 = ((v29 >> 2) + 8) & 0xfffffffffffffff8;
            v31 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v32 = 0;
            do {
                v33 = v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0);
                v34 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
                v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v_eq32x8(v26, v26));
                v36 = ((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35));
                v37 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v36, v36, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v28,   v32,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v37),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v37, 128));
                v32 = v32 + 8;
            } while (v30 != v32);
        }
        a1->f0x3bc_32 = v15;
        v2 = 0;
    }
    return v2;
}

int32_t sub_1426635d0(struct s_1426635d0_0 *a1)
{
    uint64_t rsi;
    uint16_t v1;
    uint32_t v2, v3, v4, v5, v8, v9;
    uint64_t v6, v10;
    uint8_t v7;

    v1 = a1->f0x178_16;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        v3 = 0xffffffff;
    } else {
        v3 = -(uint32_t)(uint8_t)sub_1403699e0() | 0xfa;
    }
    v4 = a1->f0x180_32;
    v5 = 0;
    for (;;) {
        if (v4 >= v1) break;
        v6 = a1->f0x170_64 + ((uint64_t)v4 << 4);
        v7 = *(uint8_t *)(v6 + 12);
        v8 = v5 + (uint32_t)sub_141425680(a1, ((struct s_141425680_1 *)(*(uint64_u *)v6)), *(uint32_u *)(v6 + 8), (__clobbered_r9 & 0xffffffffffffff00) | (v7 & 1), (v7 & 2) >> 1, 0, 0);
        v9 = a1->f0x180_32 + 1;
        a1->f0x180_32 = v9;
        if (v8 >= v3) {
            v4 = v9;
            break;
        }
        v4 = v9;
        v5 = v8;
    }
    if (__builtin_expect(!!(v4 >= v1), 1)) {
        v10 = a1->f0x170_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x170_64 = 0;
        a1->f0x178_32 = 0;
        a1->f0x180_32 = 0;
        a1->f0x3fc_8 = a1->f0x3fc_8 | 0x40;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_1426636c0(void *a1)
{
    uint8_t local_68[104];

    *(ptr_u *)&local_68[80] = (void *)sub_142663770;
    *(ptr_u *)&local_68[88] = (void *)sub_140004380;
    *(ptr_u *)&local_68[96] = (void *)sub_140004380;
    sub_140276430(((struct s_14011cb40_33 *)(((char *)(a1)) + 208)), ((struct s_1402432d0_32 *)(local_68)));
    return;
}

void sub_142663710(struct s_142663710_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    uint64_t v4;

    v1 = a1->f0xfc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x100_64;
    v3 = v2;
    v4 = v1;
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 1) {
            return;
        }
        v3 = ((char *)(v3)) + 24;
        v4 = v4 - 1;
    }
    v5 = ((char *)(v3)) + 24;
    memmove(v3, v5, ((uint64_t)(((char *)(v2)) + (uint64_t)v1 * 24 - (uint64_t)v5)));
    a1->f0xfc_32 = a1->f0xfc_32 - 1;
    return;
}

void sub_142663770(uint64_t a1, void *a2)
{
    struct s_142663770_32 *v1;
    struct s_142663770_33 *v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    if (v1 != NULL) {
        v2 = (struct s_142663770_33 *)sub_144e29d40(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x68_8 = v2->f0x68_8 | 0x10;
            sub_14128acf0(((struct class_1462064c0 *)(v2)), 1); return;
        }
    }
    return;
}

void sub_1426637b0(struct s_1426637b0_0 *a1)
{
    uint64_t v1, v2, v8, v10;
    uint32_t v3, v5, v7, v9;
    void *v4, *v6;
    struct s_1426618f0_1 *v11;
    uint32_t local_14;

    if (a1->f0x3e9_8 != 1) {
        return;
    }
    a1->f0x3e9_8 = 0;
    v1 = a1->f0x2a0_64;
    if (v1 == 0) {
        v2 = *(uint32_u *)(a1->f0x188_64 + 160);
    } else {
        v3 = *(uint32_u *)(*(uint64_u *)&g_14a0242c0 + ((v1 % *(uint32_u *)&g_14a0242c8) << 2));
        v4 = *(ptr_u *)&g_14a0242b0;
        v5 = v3;
        while (v5 != -1) {
            v6 = ((char *)(v4)) + ((uint64_t)v5 << 4);
            if (*(uint64_u *)v6 != v1) goto continue_142663813;
            v7 = *(uint32_u *)(((char *)(v6)) + 8);
            if (v7 == -1) {
                v8 = 0x3fffff;
                goto L_b10;
            }
            v8 = ((*(uint32_u *)&g_14a02423c & 0x3f) << 22) | (v7 & 0x3fffff);
            goto L_b10;
        continue_142663813:
            v9 = *(uint32_u *)(((char *)(v6)) + 12);
            v5 = v9;
        }
        v8 = 0x3fffff;
    L_b10:
        sub_1423d0d80(&local_14, v8);
        v2 = local_14;
    }
    v10 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v2)));
    if (v10 != 0) {
        v11 = ((struct s_1416d6110_0 *)(*(ptr_u *)v10));
        if (v11 != NULL) {
            sub_1426618f0(a1, v11);
        }
    }
    return;
}

void sub_142663890(struct s_142663890_0 *a1, struct s_142663890_1 *a2, uint32_t a3)
{
    uint32_t v1, v7, v11, v14, v15, v18, v19, v22, v25, v26, v28, v30, v31, v34, v35, v38, v41, v42;
    void *v2, *v3, *v6, *v10, *v20, *v21, *v24, *v36, *v37, *v40;
    struct s_142663890_32 *v4;
    struct s_142663890_33 *v5;
    int32_t v8;
    uint64_t v9, v13, v16, v23, v27, v29, v32, v39, v43;
    int64_t v12;
    struct s_142663890_34 *v17;
    struct s_142663890_35 *v33;

    a2->f0x4_32 = 0;
    v1 = a1->f0x1dc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x1e0_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    do {
        v4 = ((struct s_14020c770_1 *)(*(ptr_u *)v2));
        if (v4->f0x0_32 != a3) goto continue_b42;
        v5 = (struct s_142663890_33 *)a1->f0x188_64;
        v6 = (void *)v5->f0x100_64;
        v7 = (uint32_t)sub_141425530(v5->f0xfc_32, v6, a3);
        if (v7 == -1) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = ((char *)(v6)) + (uint64_t)v7 * 24;
            v8 = *(uint32_u *)(((char *)(v10)) + 4);
            v9 = *(uint64_u *)(((char *)(v10)) + 16);
        }
        v11 = v4->f0xc_32;
        v12 = v8;
        if (__builtin_expect(!!(v11 != 0), 1)) {
            v13 = 0;
            v14 = v11;
            do {
                v15 = *(uint32_u *)(v4->f0x10_64 + (v13 << 2));
                v16 = (uint64_t)v15 & 0x1ffff;
                if (v16 == 0x1ffff) goto continue_b23;
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                if (v17 == NULL) goto continue_b23;
                v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                if (((v18 >> 17) & 0x3ff) != v15 >> 22) goto continue_b23;
                v19 = v17->f0x30_32;
                if ((v18 & v19) != v19) goto continue_b23;
                v20 = (void *)v17->f0x0_64;
                if (v20 == NULL || (int64_t)v13 >= v12) goto continue_b23;
                v21 = ((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32;
                if (v9 == *(uint64_u *)(((char *)(v21)) + 168)) goto continue_b23;
                v22 = a2->f0x4_32;
                if (v22 != a2->f0x0_32) {
                    v23 = v22;
                    v24 = (void *)a2->f0x8_64;
                } else {
                    v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                    v24 = (void *)sub_144d9c140(8, (uint64_t)v25 << 3);
                    v26 = a2->f0x4_32;
                    if (v26 != 0) {
                        memcpy(v24, ((void *)(a2->f0x8_64)), (uint64_t)v26 << 3);
                    }
                    v27 = a2->f0x8_64;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                    a2->f0x8_64 = (uint64_t)v24;
                    a2->f0x0_32 = v25;
                    v23 = a2->f0x4_32;
                }
                a2->f0x4_32 = v23 + 1;
                *(ptr_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 3)) = v21;
                v14 = v4->f0xc_32;
            continue_b23:
                v13 = v13 + 1;
            } while (v13 < v14);
        }
        v28 = v4->f0x1c_32;
        if (v28 == 0) goto continue_b42;
        v29 = 0;
        v30 = v28;
        do {
            v31 = *(uint32_u *)(v4->f0x20_64 + (v29 << 2));
            v32 = (uint64_t)v31 & 0x1ffff;
            if (v32 == 0x1ffff) goto continue_b41;
            v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
            if (v33 == NULL) goto continue_b41;
            v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
            if (((v34 >> 17) & 0x3ff) != v31 >> 22) goto continue_b41;
            v35 = v33->f0x30_32;
            if ((v34 & v35) != v35) goto continue_b41;
            v36 = (void *)v33->f0x0_64;
            if (v36 == NULL || (int64_t)v29 >= v12) goto continue_b41;
            v37 = ((char *)(v36)) + (uint32_t)v32 * v33->f0x8_32;
            if (v9 == *(uint64_u *)(((char *)(v37)) + 168)) goto continue_b41;
            v38 = a2->f0x4_32;
            if (v38 != a2->f0x0_32) {
                v39 = v38;
                v40 = (void *)a2->f0x8_64;
            } else {
                v41 = (v38 < 2 ? 1 : v38 >> 1) + v38;
                v40 = (void *)sub_144d9c140(8, (uint64_t)v41 << 3);
                v42 = a2->f0x4_32;
                if (v42 != 0) {
                    memcpy(v40, ((void *)(a2->f0x8_64)), (uint64_t)v42 << 3);
                }
                v43 = a2->f0x8_64;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                a2->f0x8_64 = (uint64_t)v40;
                a2->f0x0_32 = v41;
                v39 = a2->f0x4_32;
            }
            a2->f0x4_32 = v39 + 1;
            *(ptr_u *)(((char *)(v40)) + ((uint64_t)(uint32_t)v39 << 3)) = v37;
            v30 = v4->f0x1c_32;
        continue_b41:
            v29 = v29 + 1;
        } while (v29 < v30);
    continue_b42:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v3);
    return;
}

void sub_142663bc0(void)
{
    sub_140f242c0(0); return;
}

int8_t sub_142663bd0(struct s_142663bd0_0 *a1, uint32_t a2, void *a3)
{
    uint8_t v1;
    struct s_142663bd0_32 *v2, *v3;
    uint32_t v4;

    v1 = a1->f0x3fd_8 & 0x40;
    if (v1 == 0) {
        return v1 >> 6;
    }
    v2 = (struct s_142663bd0_32 *)a1->f0x118_64;
    if (a2 <= 30 && (int32_t)a1->f0x114_32 > (int32_t)a2) {
        v3 = ((struct s_14019c630_33 *)(((char *)((void *)v2)) + (uint64_t)a2 * 80));
        if (v3->f0x44_8 != 0) {
            v4 = v3->f0x40_32;
            *(uint32_u *)a3 = v4;
            return v1 >> 6;
        }
    }
    if (__builtin_expect(!!(v2->f0x44_8 != 1), 0)) {
        v4 = 0xc4fa0000;
        *(uint32_u *)a3 = v4;
        return v1 >> 6;
    }
    v3 = v2;
    v4 = v3->f0x40_32;
    *(uint32_u *)a3 = v4;
    return v1 >> 6;
}

int8_t sub_142663c30(struct s_142663c30_0 *a1, uint32_t a2, void *a3)
{
    uint8_t v1, v5;
    uint64_t v2, v6, v7;
    int16_t v3, v4;
    float v8;
    struct s_142663c30_32 *v9;

    v1 = a1->f0x3fd_8 & 0x40;
    if (v1 == 0) {
        return v1 >> 6;
    }
    if (a2 <= 255 && (int32_t)a1->f0x134_32 > (int32_t)a2) {
        v2 = a1->f0x168_64 + ((uint64_t)a2 << 3);
        v3 = *(uint16_u *)(v2 + 6);
        v4 = *(uint16_u *)(v2 + 4);
        if (v3 == 0) {
            v5 = 0;
        } else {
            v6 = a1->f0x118_64 + ((uint32_t)((uint64_t)v3 * 5) << 4);
            if (*(uint8_t *)(v6 + 68) != 1) {
                v5 = 0;
            } else {
                *(uint32_u *)a3 = *(uint32_u *)(v6 + 64);
                v5 = 1;
            }
        }
        if (v4 != 0) {
            v7 = a1->f0x118_64 + ((uint32_t)((uint64_t)v4 * 5) << 4);
            if (*(uint8_t *)(v7 + 68) == 1) {
                v8 = f32_max_x86(*(float_u *)a3, *(float_u *)(v7 + 64));
                *(float_u *)a3 = v8;
                return v1 >> 6;
            }
        }
        if (__builtin_expect(!!(v5 != 0), 0)) {
            return v1 >> 6;
        }
    }
    v9 = (struct s_142663c30_32 *)a1->f0x118_64;
    if (v9->f0x44_8 != 1) {
        v8 = -2000.0f;
        *(float_u *)a3 = v8;
        return v1 >> 6;
    }
    v8 = as_f32(v9->f0x40_32);
    *(float_u *)a3 = v8;
    return v1 >> 6;
}

int32_t sub_142663d00(void *a1)
{
    uint128_t v1;
    uint32_t v2, v5;
    struct s_142663d00_32 *v3;
    struct s_142663d00_33 *v4;
    struct s_142663d00_34 *v6;
    uint64_t local_80;
    uint8_t local_78[96];

    v1 = v_shuffle32x4(*(uint128_t *)a1, 0x3dcccccd, 0, 1, 2, 4);
    local_80 = 0;
    *(uint128_t *)local_78 = v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
    *(uint128_t *)&local_78[16] = v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    *(uint128_t *)&local_78[32] = v1;
    *(uint64_u *)&local_78[80] = 0;
    *(uint64_u *)&local_78[88] = 0x100000000;
    sub_145509b50(((struct s_1404af9f0_34 *)(local_78)), ((uint64_t)(&local_80)));
    v2 = ((uint64_t)&local_80 & 0xffffffffffffff00) | 1;
    v3 = (struct s_142663d00_32 *)local_80;
    for (; v3 != NULL; v3 = ((struct s_142663d00_32 *)(v3->f0x8_64))) {
        v4 = (struct s_142663d00_33 *)v3->f0x0_64;
        if (v4 == NULL) continue;
        v5 = v4->f0xa4_32;
        if ((~v5 & 0x3fffff) == 0 || v4->f0xb0_16 > 8191) continue;
        if ((uint8_t)sub_1412ab3d0(v5) != 0) {
            v6 = (struct s_142663d00_34 *)v4->f0xc8_64;
            if (v6 != NULL && (v6->f0x3fc_8 & 4) != 0) continue;
        }
        v2 = 0;
        sub_140093f70(&local_80);
        return v2;
    }
    sub_140093f70(&local_80);
    return v2;
}

int8_t sub_142663de0(struct s_142663de0_0 *a1)
{
    struct s_142663de0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142663de0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1412ab3d0(*(uint32_u *)(v1->f0x188_64 + 164)) != 0) {
        sub_1432587a0(((struct s_14003dfb0_32 *)(v1->f0x188_64)), ((struct s_140123730_33 *)(((char *)((void *)v1)) + 904)));
    }
    v2 = atomic_add32((uint64_t)&g_1476d4fd8, 0xffffffff);
    if (v2 == 0x80000001) {
        SetEvent(((void *)(*(uint64_u *)&g_1476d4fe0)));
    }
    return 1;
}

int32_t sub_142663e40(void *a1, void *a2)
{
    return (uint32_t)-(int32_t)(*(uint64_u *)a1 < *(uint64_u *)a2) | 1;
}

int32_t sub_142663e50(void)
{
    struct s_142663e50_32 *v1;
    uint32_t v2, v3, v6, v7, v8;
    uint64_t v4;
    void *v5;

    v1 = ((struct s_142663e50_32 *)(*(ptr_u *)&g_149e576c8));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xc_32;
        v4 = v1->f0x0_64;
        v6 = v1->f0x30_32;
        v5 = (void *)v1->f0x28_64;
        v7 = 0;
        v2 = 0;
        while (v3 != v7) {
            v8 = v7 + 1;
            v2 = v2 + (((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)(v7 & 0xffffff) << 2)) & v6) == 0) & (v4 != 0));
            v7 = v8;
        }
    }
    return v2;
}

void sub_142663eb0(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v19, v31, v32, v36, v37, v48, v50;
    uint64_t v4, v6, v14, v20, v21, v23, v29, v34, v38, v45, v52, v54, v55, v56, v58;
    void *v5, *v7, *v22, *v24, *v27, *v28, *v30, *v33, *v39, *v40, *v43, *v44, *v46, *v47, *v49, *v51,
        *v53, *v57;
    uint128_t v8, v35;
    struct s_142663eb0_32 *v13;
    v256_t v25, v26, v41, v42;
    uint32_t local_44;

    v1 = a1 >> 4;
    v2 = v1;
    v3 = a1 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = *(ptr_u *)&g_1476d50a8;
        v6 = v4 * 2832;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_1476d50a0;
            local_44 = v3;
            v12 = v11 - 1;
            v13 = ((struct s_142663eb0_32 *)(((char *)(v7)) + 16));
            v14 = 0;
            while ((v15 = v13->f0x0_32 & 0x3fffff, v16 = (v15 == 0x3fffff ? 0xffffffff : v15), v17 = ((v16 >> 16) ^ v16) * 0x85ebca6b, v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35, v19 = ((v18 >> 7) ^ (v18 >> 23)) & v12, v2 - v19 + (v2 < v19 ? v11 : 0) > (v1 < v19 ? v11 : 0) + (v1 - v19))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 0)) {
                    v20 = v10;
                    v3 = v3;
                    goto L_b22;
                }
                v13 = ((struct s_142663eb0_32 *)(((char *)((void *)v13)) + 176));
            }
            v21 = v3;
            v22 = ((char *)(v5)) + (uint64_t)v2 * 2832;
            *(uint8_t *)(((char *)(v22)) + v21) = *(uint8_t *)(((char *)(v7)) + v14);
            v23 = v21 * 176 + (uint64_t)v22;
            v24 = (void *)(v23 + 16);
            *(uint32_u *)v24 = v13->f0x0_32;
            *(uint128_t *)(v23 + 32) = *(uint128_t *)(((char *)((void *)v13)) + 16);
            *(uint32_u *)(v23 + 48) = v13->f0x20_32;
            *(uint128_u *)(v23 + 56) = *(uint128_u *)(((char *)((void *)v13)) + 40);
            *(uint64_u *)(v23 + 72) = v13->f0x38_64;
            v25 = *(v256_u *)(((char *)((void *)v13)) + 64);
            v26 = *(v256_u *)(((char *)((void *)v13)) + 112);
            *(v256_u *)(v23 + 112) = *(v256_u *)(((char *)((void *)v13)) + 96);
            *(v256_u *)(v23 + 80) = v25;
            *(v256_u *)(v23 + 128) = v26;
            if (v13 != v24) {
                v27 = (void *)(v23 + 164);
                *(uint32_u *)v27 = 0;
                v28 = (void *)(v23 + 168);
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint64_u *)v28 = 0;
                v30 = (void *)(v23 + 160);
                *(uint32_u *)v30 = 0;
                v31 = v13->f0x94_32;
                v32 = v13->f0x90_32;
                if (((v32 != 0) | (v31 == 0)) != 1) {
                    v33 = (void *)sub_144d9c140(8, (uint64_t)v31 << 3);
                    *(ptr_u *)v28 = v33;
                    if (__builtin_expect(!!(v33 == NULL), 1)) {
                        __trap("bp");
                    }
                    *(uint32_u *)v30 = v31;
                    memcpy(v33, ((void *)(v13->f0x98_64)), (uint64_t)v13->f0x94_32 << 3);
                    v34 = *(uint64_u *)v28;
                    *(uint64_u *)v30 = v13->f0x90_64;
                    v13->f0x90_64 = 0;
                    if (v34 != 0) {
                        sub_144d9c130(v34);
                    }
                } else {
                    *(uint32_u *)v30 = v32;
                    *(uint32_u *)v27 = v31;
                    v13->f0x94_32 = 0;
                }
                *(uint64_u *)v28 = 0;
                *(uint64_u *)v28 = v13->f0x98_64;
                v13->f0x98_64 = 0;
                v13->f0x90_32 = 0;
            }
            *(uint8_t *)(v23 + 176) = v13->f0xa0_8;
            v7 = (void *)(*(uint64_u *)&g_1476d50a8 + v6);
            v35 = *(uint128_t *)v7;
            v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
            v20 = v36 == 0 ? 16 : ctz32(v36);
        } else {
            v20 = v10;
            v14 = v3;
        }
        v37 = v20 - 1;
        if (v37 != (uint32_t)v14) {
            v38 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v38) = *(uint8_t *)(((char *)(v7)) + v37);
            v39 = ((char *)(v7)) + (uint64_t)v37 * 176;
            v40 = ((char *)(v7)) + v38 * 176;
            *(uint32_u *)(((char *)(v40)) + 16) = *(uint32_u *)(((char *)(v39)) + 16);
            *(uint128_t *)(((char *)(v40)) + 32) = *(uint128_t *)(((char *)(v39)) + 32);
            *(uint32_u *)(((char *)(v40)) + 48) = *(uint32_u *)(((char *)(v39)) + 48);
            *(uint128_u *)(((char *)(v40)) + 56) = *(uint128_u *)(((char *)(v39)) + 56);
            *(uint64_u *)(((char *)(v40)) + 72) = *(uint64_u *)(((char *)(v39)) + 72);
            v41 = *(v256_u *)(((char *)(v39)) + 80);
            v42 = *(v256_u *)(((char *)(v39)) + 128);
            *(v256_u *)(((char *)(v40)) + 112) = *(v256_u *)(((char *)(v39)) + 112);
            *(v256_u *)(((char *)(v40)) + 80) = v41;
            *(v256_u *)(((char *)(v40)) + 128) = v42;
            v43 = ((char *)(v40)) + 164;
            *(uint32_u *)v43 = 0;
            v44 = ((char *)(v40)) + 168;
            v45 = *(uint64_u *)v44;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            *(uint64_u *)v44 = 0;
            v46 = ((char *)(v40)) + 160;
            *(uint32_u *)v46 = 0;
            v47 = ((char *)(v39)) + 164;
            v48 = *(uint32_u *)v47;
            v49 = ((char *)(v39)) + 160;
            v50 = *(uint32_u *)v49;
            if (__builtin_expect(!!(((v50 != 0) | (v48 == 0)) != 1), 0)) {
                v51 = (void *)sub_144d9c140(8, (uint64_t)v48 << 3);
                *(ptr_u *)v44 = v51;
                if (v51 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v46 = v48;
                memcpy(v51, ((void *)(*(uint64_u *)(((char *)(v39)) + 168))), (uint64_t)*(uint32_u *)v47 << 3);
                v52 = *(uint64_u *)v44;
                *(uint64_u *)v49 = 0;
                *(uint64_u *)v46 = *(uint64_u *)v49;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
            } else {
                *(uint32_u *)v46 = v50;
                *(uint32_u *)v43 = v48;
                *(uint32_u *)v47 = 0;
            }
            *(uint64_u *)v44 = 0;
            v53 = ((char *)(v39)) + 168;
            *(uint64_u *)v53 = 0;
            *(uint64_u *)v44 = *(uint64_u *)v53;
            *(uint32_u *)v49 = 0;
            *(uint8_t *)(((char *)(v40)) + 176) = *(uint8_t *)(((char *)(v39)) + 176);
            v2 = v4;
            v3 = v37;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b22:
        if (__builtin_expect(!!((uint32_t)v20 != 16), 1)) {
            v5 = *(ptr_u *)&g_1476d50a8;
            break;
        }
        v1 = (v1 + 1) & (*(uint32_u *)&g_1476d50a0 - 1);
    }
    v54 = (uint64_t)v2 * 2832 + (uint64_t)v5;
    v55 = v3;
    *(uint8_t *)(v55 + v54) = 128;
    v56 = v55 * 176 + v54;
    *(uint32_u *)(v56 + 164) = 0;
    v57 = (void *)(v56 + 168);
    v58 = *(uint64_u *)v57;
    if (v58 != 0) {
        sub_144d9c130(v58);
    }
    *(uint32_u *)(v56 + 160) = 0;
    *(uint64_u *)v57 = 0;
    *(uint32_u *)&g_1476d50a4 = *(uint32_u *)&g_1476d50a4 - 1;
    return;
}

void sub_1426643f0(struct s_141717cd0_0 *a1, struct class_14655c898 *a2, void *a3, struct s_1426643f0_3 *a4)
{
    uint32_t v1, v7;
    uint64_t v2, v9;
    v256_t v3, v4, v5;
    void *v6, *v8, *v10;

    sub_141717cd0(a1, a2, a3);
    if (a2->f0x10_8 != 1) {
        return;
    }
    v1 = a2->f0xc_32;
    v2 = (uint64_t)(v1 & 0xf) * 176 + ((uint64_t)(v1 >> 4) * 2832 + (uint64_t)a2->vt);
    *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
    v3 = *(v256_u *)(((char *)((void *)a4)) + 32);
    v4 = *(v256_u *)(((char *)((void *)a4)) + 64);
    v5 = *(v256_u *)(((char *)((void *)a4)) + 96);
    *(v256_u *)(v2 + 32) = *(v256_u *)a4;
    *(v256_u *)(v2 + 64) = v3;
    *(v256_u *)(v2 + 96) = v4;
    *(v256_u *)(v2 + 128) = v5;
    v6 = (void *)(v2 + 160);
    *(uint128_u *)v6 = 0;
    v7 = a4->f0x84_32;
    if (v7 != 0) {
        v9 = (uint64_t)v7 << 3;
        v8 = (void *)a4->f0x88_64;
        v10 = (void *)sub_144d9c140(8, v9);
        *(ptr_u *)(v2 + 168) = v10;
        if (__builtin_expect(!!(v10 == NULL), 1)) {
            __trap("bp");
        }
        *(uint32_u *)v6 = v7;
        memcpy(v10, v8, v9);
        *(uint32_u *)(v2 + 164) = v7;
    }
    *(uint8_t *)(v2 + 176) = a4->f0x90_8;
    return;
}

void sub_1426644f0(struct s_1426644f0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint32_t local_14;

    a1->f0xc4_8 = (a1->f0xc4_8 & 0xfd) | (a2 << 1);
    v1 = a1->f0xa4_32;
    if (__builtin_expect(!!((~v1 & 0x3fffff) != 0), 0)) {
        sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_14, v1);
        sub_144f665e0(local_14);
        sub_1423da8b0(a1->f0xa4_32);
    }
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0xff7fffffff7fffff;
    a1->f0xa4_32 = 0x3fffff;
    return;
}

void sub_142664580(uint32_t a1)
{
    uint64_t v1, v2;

    if (*(uint32_u *)&g_1476d50a0 >= a1) {
        return;
    }
    v1 = *(uint64_u *)&g_1476d50a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1476d50a8 = 0;
    *(uint32_u *)&g_1476d50a0 = 0;
    v2 = sub_144d9c140(16, (uint64_t)a1 * 2832);
    *(uint64_u *)&g_1476d50a8 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_1476d50a0 = a1;
    return;
}

void sub_1426645f0(struct s_1426645f0_0 *a1)
{
    uint32_t v1, v8, v9, v10, v11, v12, v13, v18, v26, v28;
    void *v2, *v4, *v6, *v7, *v14, *v16, *v20, *v24, *v25, *v27, *v29, *v30, *v32, *v33;
    uint64_t v3, v5, v15, v19, v31, v34;
    uint128_t v17;
    v256_t v21, v22, v23;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 2832 + (uint64_t)v2;
        do {
            v4 = ((char *)(v2)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v2)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b12;
                v7 = ((char *)(v4)) + v5 * 176;
                v8 = *(uint32_u *)v7 & 0x3fffff;
                v9 = v8 == 0x3fffff ? 0xffffffff : v8;
                v10 = *(uint32_u *)&g_1476d50a0 - 1;
                v11 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
                v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
                v13 = (v12 >> 16) ^ v12;
                v14 = *(ptr_u *)&g_1476d50a8;
                v15 = (v13 >> 7) & v10;
                for (;;) {
                    v16 = ((char *)(v14)) + v15 * 2832;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                    if (v18 != 0) break;
                    v15 = ((uint32_t)v15 + 1) & v10;
                }
                v19 = ctz32(v18);
                *(uint8_t *)(((char *)(v16)) + v19) = (uint8_t)v13 & 0x7f;
                v20 = ((char *)(v16)) + v19 * 176;
                *(uint32_u *)(((char *)(v20)) + 16) = *(uint32_u *)v7;
                v21 = *(v256_u *)(((char *)(v7)) + 48);
                v22 = *(v256_u *)(((char *)(v7)) + 80);
                v23 = *(v256_u *)(((char *)(v7)) + 112);
                *(v256_u *)(((char *)(v20)) + 32) = *(v256_u *)(((char *)(v7)) + 16);
                *(v256_u *)(((char *)(v20)) + 64) = v21;
                *(v256_u *)(((char *)(v20)) + 96) = v22;
                *(v256_u *)(((char *)(v20)) + 128) = v23;
                v24 = ((char *)(v20)) + 160;
                *(uint128_u *)v24 = 0;
                v25 = ((char *)(v7)) + 148;
                v26 = *(uint32_u *)v25;
                v27 = ((char *)(v7)) + 144;
                v28 = *(uint32_u *)v27;
                if (__builtin_expect(!!(((v28 != 0) | (v26 == 0)) != 1), 0)) {
                    v29 = (void *)sub_144d9c140(8, (uint64_t)v26 << 3);
                    v30 = ((char *)(v20)) + 168;
                    *(ptr_u *)v30 = v29;
                    if (v29 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v24 = v26;
                    memcpy(v29, ((void *)(*(uint64_u *)(((char *)(v7)) + 152))), (uint64_t)*(uint32_u *)v25 << 3);
                    v31 = *(uint64_u *)v30;
                    *(uint64_u *)v24 = *(uint64_u *)v27;
                    *(uint64_u *)v27 = 0;
                    if (v31 != 0) {
                        sub_144d9c130(v31);
                    }
                } else {
                    *(uint32_u *)v24 = v28;
                    *(uint32_u *)(((char *)(v20)) + 164) = v26;
                }
                v32 = ((char *)(v20)) + 168;
                *(uint64_u *)v32 = 0;
                v33 = ((char *)(v7)) + 152;
                *(uint64_u *)v32 = *(uint64_u *)v33;
                *(uint64_u *)v33 = 0;
                *(uint32_u *)v27 = 0;
                *(uint8_t *)(((char *)(v20)) + 176) = *(uint8_t *)(((char *)(v7)) + 160);
                *(uint8_t *)v6 = 128;
                *(uint32_u *)v25 = 0;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)v27 = 0;
                *(uint64_u *)v33 = 0;
            continue_b12:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = ((char *)(v2)) + 2832;
        } while ((uint64_t)v2 != v3);
    }
    *(uint32_u *)&g_1476d50a4 = a1->f0x4_32;
    a1->f0x4_32 = 0;
    return;
}

void sub_142664870(struct s_142664870_0 *a1, uint32_t a2)
{
    sub_1426648b0(a1, a2);
    a1->f0xb0_16 = (a1->f0xb0_32 & 0xffffdfff) | ((uint32_t)(uint8_t)a2 << 13);
    return;
}

void sub_1426648b0(struct s_1426648b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v7, v9, v11, v12, v13, v14, v17, v18, v19;
    struct s_1403030f0_0 *v2;
    struct s_1426648b0_32 *v3;
    uint64_t v5;
    void *v8, *v10;
    struct s_1403030f0_0 *v15;
    uint8_t v16;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[88];

    v1 = a1->f0xa4_32;
    if ((~v1 & 0x3fffff) != 0) {
        v2 = (struct s_1403030f0_0 *)sub_144eea0b0(&g_14aad3da0);
        if ((uint8_t)a2 == 0) {
            sub_1403030f0(v2, v1);
        } else {
            sub_1451c93b0(v2, v1);
        }
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
    v4 = ((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32;
    sub_141f951a0(local_78, v4);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_78,   &v5);
    v6 = *(uint32_u *)(*(uint64_u *)&g_14aad3e30 + ((uint64_t)((uint32_t)v5 % *(uint32_u *)&g_14aad3e38) << 2));
    if (__builtin_expect(!!(v6 == -1), 0)) {
        v7 = 0x3fffff;
    } else {
        v8 = *(ptr_u *)&g_14aad3e20;
        v9 = v6;
        for (;;) {
            v10 = ((char *)(v8)) + ((uint64_t)v9 << 4);
            if (*(uint64_u *)v10 == (uint32_t)v5) break;
            v11 = *(uint32_u *)(((char *)(v10)) + 12);
            if (v11 == -1) {
                v7 = 0x3fffff;
                goto L_b11;
            }
            v9 = v11;
        }
        v12 = *(uint32_u *)(((char *)(v10)) + 8);
        if (v12 == -1) {
            v7 = 0x3fffff;
        } else {
            v13 = v12 & 0x3fffff;
            v14 = ((*(uint32_u *)&g_14aad3dac & 0x3f) << 22) | v13;
            if (v13 != 0x3fffff) {
                v15 = (struct s_1403030f0_0 *)sub_144eea0b0(&g_14aad3da0);
                if ((uint8_t)a2 == 0) {
                    sub_1403030f0(v15, v14);
                    return;
                }
                sub_1451c93b0(v15, v14);
                v16 = 0;
                v7 = v14;
                goto L_b12;
            }
            v7 = v14;
        }
    }
L_b11:
    if ((uint8_t)a2 == 0) {
        return;
    }
    v16 = 1;
L_b12:
    sub_14552b0e0(((struct s_14552b0e0_0 *)(a1)));
    v17 = a1->f0xa4_32;
    if ((~v17 & 0x3fffff) != 0) {
        sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_7c, v17);
        v18 = local_7c & 0xfffffff;
        sub_144da2320(((uint64_t)(v18 != 0xfffffff ? v18 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, &local_80);
        if ((uint8_t)sub_144da2360(&local_80) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_80, a1->f0xa4_32);
            sub_144f66640(local_80, 65);
            sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_80, a1->f0xa4_32);
            sub_144f665e0(local_80);
        }
    }
    if (v16 != 0) {
        return;
    }
    sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_7c, v7);
    v19 = local_7c & 0xfffffff;
    sub_144da2320(((uint64_t)(v19 != 0xfffffff ? v19 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, &local_80);
    if ((uint8_t)sub_144da2360(&local_80) == 0) {
        return;
    }
    sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_80, v7);
    sub_144f66640(local_80, 65);
    sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_80, v7);
    sub_144f665e0(local_80);
    return;
}

void sub_142664b20(uint32_t a1)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_142664b20_32 *v6, *v7;

    v1 = (uint64_t)a1 << 3;
    v2 = (void *)sub_144f97130((int32_t)a1 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = *(uint32_u *)&g_1476d5118;
    v4 = *(ptr_u *)&g_1476d5110;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = ((struct s_142664b20_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            while (v6 != NULL) {
                v7 = (struct s_142664b20_32 *)v6->f0x18_64;
                v8 = ((char *)(v2)) + ((uint64_t)(v6->f0x0_32 % a1) << 3);
                v6->f0x18_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    *(uint32_u *)&g_1476d5118 = a1;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(ptr_u *)&g_1476d5110 = v2;
    return;
}

int8_t sub_142664bc0(uint8_t a1)
{
    return a1 > 3;
}

void sub_142664bd0(void)
{
    struct s_142664bd0_32 *v1, *v2;
    struct s_142664bd0_33 *v3;
    uint32_t v4, v6, v8, v9, v10, v12, v14, v17, v18;
    void *v5, *v7, *v19, *v22;
    uint64_t v11, v13, v15, v20, v21, v23;
    bool v16;

    sub_142664d70();
    v1 = ((struct s_142664bd0_32 *)(*(ptr_u *)&g_1476d5098));
    while (v1 != NULL) {
        v2 = (struct s_142664bd0_32 *)v1->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        v1 = v2;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e576c8));
    *(uint64_u *)&g_1476d5098 = 0;
    if (v3->f0xc_32 != 0) {
        v4 = 0;
        do {
            v5 = (void *)v3->f0x0_64;
            v6 = v4 & 0xffffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b9;
            v7 = ((char *)(v5)) + v6 * v3->f0x8_32;
            if (*(uint32_u *)(((char *)(v7)) + 232) == 0) goto continue_b9;
            sub_140c99b00(((struct s_140c99b00_0 *)(v7)));
            v8 = ((uint64_t)v7 - v3->f0x0_64) / v3->f0x8_32;
            v9 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2)) & 0x7f000000) | v8) + 0x1000000;
            v10 = (v9 & 0x7f000000) != 0 ? v9 : (v8 & 0xffffff) | 0x1000000;
            v11 = v3->f0x20_64;
            v12 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            v14 = v10 & 0x7f000000;
            v13 = v10 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0xffffff) | v14;
                v15 = atomic_cas64((uint64_t)&v3->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
                v16 = v11 == v15;
                if (v11 != v15) {
                    v11 = v16 ? v11 : v15;
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v3->f0x18_64 != 0), 0)) {
                sub_140189080(v3, v7);
            }
        continue_b9:
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e576c8));
            v17 = v4 + 1;
            v4 = v17;
        } while (v4 < v3->f0xc_32);
    }
    v18 = *(uint32_u *)&g_1476d50b4;
    if (v18 == 0) {
        *(uint32_u *)&g_1476d50b4 = 0;
        return;
    }
    v19 = *(ptr_u *)&g_1476d50b8;
    v20 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4);
    v21 = 0;
    do {
        v22 = ((char *)(v19)) + v21;
        if (*(uint16_u *)(((char *)(v22)) + 18) == 0) goto continue_b17;
        v23 = *(uint64_u *)(((char *)(v22)) + 8);
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    continue_b17:
        v21 = v21 + 24;
    } while (v20 != v21);
    *(uint32_u *)&g_1476d50b4 = 0;
    return;
}

void sub_142664d70(void)
{
    struct s_142664d70_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v9, v10, v12, v15, v16, v17;
    void *v3, *v5, *v11, *v13, *v14;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e576c8));
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0xffffff;
        if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
        v5 = ((char *)(v3)) + v4 * v1->f0x8_32;
        v6 = *(uint32_u *)(((char *)(v5)) + 164);
        if ((~v6 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_30, v6);
            sub_144f665e0(local_30);
        }
        v7 = *(uint32_u *)(((char *)(v5)) + 168);
        if ((~v7 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_2c, v7);
            sub_144f665e0(local_2c);
        }
    continue_b7:
        v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e576c8));
        v8 = v2 + 1;
        v9 = v1->f0xc_32;
        v2 = v8;
    } while (v2 < v9);
    if (v9 == 0) {
        return;
    }
    v10 = 0;
    do {
        v11 = (void *)v1->f0x0_64;
        v12 = v10 & 0xffffff;
        if (((v11 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v12 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b16;
        v13 = ((char *)(v11)) + v12 * v1->f0x8_32;
        v14 = ((char *)(v13)) + 164;
        v15 = *(uint32_u *)v14;
        if ((~v15 & 0x3fffff) != 0) {
            sub_1423da8b0(v15);
        }
        v16 = *(uint32_u *)(((char *)(v13)) + 168);
        if ((~v16 & 0x3fffff) != 0) {
            sub_1423da8b0(v16);
        }
        *(uint64_u *)v14 = 0x3fffff003fffff;
        v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e576c8));
    continue_b16:
        v17 = v10 + 1;
        v10 = v17;
    } while (v10 < v1->f0xc_32);
    return;
}

void sub_142664ec0(struct s_14124d730_1 *a1, uint32_t a2, void *a3)
{
    struct s_142664ec0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142664ec0_32 *)sub_1455b0430(a2);
    v2 = v1->f0x8_32;
    sub_14124d730(v1, a1, a2, a3);
    if (v1->f0x8_32 != 0x3afe93e) {
        if (v2 == 0x3afe93e) {
            sub_141f950e0(v1); return;
        }
    } else if (v2 != 0x3afe93e) {
        sub_1454afda0(v1); return;
    }
    return;
}

void sub_142664f40(void)
{
    struct s_142664f40_32 *v1;
    uint32_t v2, v3, v5, v7, v9, v10, v11, v12, v19, v25, v26, v27, v39, v41, v44, v46, v47, v52, v56,
        v57, v58, v70, v72, v75, v77, v78, v83, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v104,
        v112, v119;
    void *v4, *v13, *v16, *v18, *v20, *v22, *v23, *v24, *v37, *v40, *v45, *v50, *v54, *v55, *v68, *v71,
        *v76, *v81, *v96, *v106, *v107, *v111, *v113, *v115, *v116;
    uint64_t v6, v14, v21, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v42, v43, v48, v49, v53,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v73, v74, v79, v80, v84, v99, v100, v101, v102,
        v105, v114, v117, v118, v120, v121;
    struct s_142664f40_33 *v8;
    v256_t v15, v17, v108, v109, v110;
    uint128_t v51, v82;
    int64_t v95;
    struct s_14591efb0_0 *v97;
    struct s_142664f40_34 *v98;
    bool v103;
    uint8_t local_88[32];

    v1 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_149e576c8));
    *(uint128_t *)local_88 = 0;
    v2 = v1->f0x10_32;
    if (v2 != 0) {
        sub_145cbf850(((struct s_145cbf850_0 *)(local_88)), v2);
        v1 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_149e576c8));
    }
    v3 = v1->f0xc_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v6 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v6 & 0xffffff) << 2)) & v5) == 0) break;
            v7 = (uint32_t)v6 + 1;
            if (__builtin_expect(!!(v3 == v7), 0)) {
                v8 = ((struct s_140c995e0_0 *)(*(ptr_u *)&local_88[8]));
                v9 = *(uint32_u *)&local_88[4];
                goto L_b18;
            }
            v6 = v7;
        }
    } else {
        v6 = 0;
    }
    v8 = ((struct s_140c995e0_0 *)(*(ptr_u *)&local_88[8]));
    if ((uint32_t)v6 == v3) {
        v9 = *(uint32_u *)&local_88[4];
    } else if (v8 != NULL) {
        *(uint32_u *)&local_88[28] = v3;
        v10 = v3;
        v11 = v3;
        do {
            v12 = *(uint32_u *)&local_88[4];
            v13 = *(ptr_u *)&local_88[8];
            v14 = v1->f0x8_32 * (uint32_t)v6 + v1->f0x0_64;
            *(uint32_u *)&local_88[4] = v12 + 1;
            if (v13 != NULL) {
                v15 = *(v256_u *)v14;
                v16 = ((char *)(v13)) + (uint64_t)v12 * 336;
                *(v256_u *)(((char *)(v16)) + 16) = *(v256_u *)(v14 + 16);
                *(v256_u *)v16 = v15;
                *(uint128_t *)(((char *)(v16)) + 48) = *(uint128_t *)(v14 + 48);
                *(uint128_t *)(((char *)(v16)) + 64) = *(uint128_t *)(v14 + 64);
                *(uint128_t *)(((char *)(v16)) + 80) = *(uint128_t *)(v14 + 80);
                *(uint128_t *)(((char *)(v16)) + 96) = *(uint128_t *)(v14 + 96);
                *(uint128_t *)(((char *)(v16)) + 112) = *(uint128_t *)(v14 + 112);
                *(uint128_t *)(((char *)(v16)) + 128) = *(uint128_t *)(v14 + 128);
                v17 = *(v256_u *)(v14 + 144);
                *(v256_u *)(((char *)(v16)) + 208) = *(v256_u *)(v14 + 208);
                *(v256_u *)(((char *)(v16)) + 144) = v17;
                *(uint32_u *)(((char *)(v16)) + 240) = *(uint32_u *)(v14 + 240);
                *(v256_u *)(((char *)(v16)) + 176) = *(v256_u *)(v14 + 176);
                v18 = ((char *)(v16)) + 248;
                *(uint128_u *)v18 = 0;
                v19 = *(uint32_u *)(v14 + 252);
                if (v19 != 0) {
                    v20 = *(ptr_u *)(v14 + 256);
                    v21 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 4);
                    v22 = (void *)sub_144d9c140(8, v21);
                    *(ptr_u *)(((char *)(v16)) + 256) = v22;
                    if (__builtin_expect(!!(v22 == NULL), 1)) {
                        __trap("bp");
                    }
                    *(uint32_u *)v18 = v19;
                    memcpy(v22, v20, v21);
                    *(uint32_u *)(((char *)(v16)) + 252) = v19;
                }
                v11 = *(uint32_u *)&local_88[28];
                *(v256_u *)(((char *)(v16)) + 264) = *(v256_u *)(v14 + 264);
                v23 = ((char *)(v16)) + 296;
                *(uint128_u *)v23 = 0;
                v24 = (void *)(v14 + 300);
                v25 = *(uint32_u *)v24;
                if (v25 == 0) {
                    v26 = 0;
                } else {
                    if (v25 < 14) {
                        v27 = 1;
                    } else {
                        v28 = mulhi_u64((uint64_t)v25 * 100 + 86, 0x2f149902f149903) - 1;
                        v29 = (v28 >> 1) | v28;
                        v30 = (v29 >> 2) | v29;
                        v31 = (v30 >> 4) | v30;
                        v32 = (v31 >> 8) | v31;
                        v33 = (v32 >> 16) | v32;
                        v27 = (((v33 >> 32) | v33) + 1) >> 4;
                    }
                    v34 = v27;
                    v35 = (v34 << 4) + (v34 << 6);
                    v36 = sub_144d9c140(16, v35);
                    v37 = ((char *)(v16)) + 304;
                    *(uint64_u *)v37 = v36;
                    if (v36 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v23 = v27;
                    v38 = 0;
                    do {
                        *(uint64_u *)(v36 + v38) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v36 + v38))) + 8) = 0x8080808080808080;
                        v38 = v38 + 80;
                    } while (v35 != v38);
                    v39 = *(uint32_u *)v24;
                    if (v39 == 0) {
                        v26 = 0;
                    } else {
                        v40 = *(ptr_u *)(v14 + 304);
                        v41 = v39;
                        do {
                            v42 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + v42))) goto continue_b65;
                                v43 = (uint64_t)v40 + (v42 << 2) + 16;
                                v44 = *(uint32_u *)v43;
                                v46 = *(uint32_u *)v23 - 1;
                                v45 = *(ptr_u *)v37;
                                v47 = (v44 >> 7) & v46;
                                v48 = v47 * 80;
                                v49 = v47;
                                for (;;) {
                                    v50 = ((char *)(v45)) + v48;
                                    v51 = *(uint128_t *)v50;
                                    v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                                    if (v52 != 0) break;
                                    v49 = ((uint32_t)v49 + 1) & v46;
                                    v48 = v49 * 80;
                                }
                                v53 = ctz32(v52);
                                *(uint8_t *)(((char *)(v50)) + v53) = (uint8_t)v44 & 0x7f;
                                *(uint32_u *)(((char *)(v50)) + (v53 << 2) + 16) = *(uint32_u *)v43;
                                v41 = v41 - 1;
                            continue_b65:
                                v42 = v42 + 1;
                            } while (v42 != 16);
                            v40 = ((char *)(v40)) + 80;
                        } while (v41 != 0);
                        v26 = *(uint32_u *)v24;
                    }
                }
                *(uint32_u *)(((char *)(v16)) + 300) = v26;
                v54 = ((char *)(v16)) + 312;
                *(uint128_u *)v54 = 0;
                v55 = (void *)(v14 + 316);
                v56 = *(uint32_u *)v55;
                if (v56 == 0) {
                    v57 = 0;
                } else {
                    if (v56 < 14) {
                        v58 = 1;
                    } else {
                        v59 = mulhi_u64((uint64_t)v56 * 100 + 86, 0x2f149902f149903) - 1;
                        v60 = (v59 >> 1) | v59;
                        v61 = (v60 >> 2) | v60;
                        v62 = (v61 >> 4) | v61;
                        v63 = (v62 >> 8) | v62;
                        v64 = (v63 >> 16) | v63;
                        v58 = (((v64 >> 32) | v64) + 1) >> 4;
                    }
                    v65 = v58;
                    v66 = (v65 << 4) + (v65 << 6);
                    v67 = sub_144d9c140(16, v66);
                    v68 = ((char *)(v16)) + 320;
                    *(uint64_u *)v68 = v67;
                    if (v67 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v54 = v58;
                    v69 = 0;
                    do {
                        *(uint64_u *)(v67 + v69) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v67 + v69))) + 8) = 0x8080808080808080;
                        v69 = v69 + 80;
                    } while (v66 != v69);
                    v70 = *(uint32_u *)v55;
                    if (__builtin_expect(!!(v70 == 0), 1)) {
                        v57 = 0;
                    } else {
                        v71 = *(ptr_u *)(v14 + 320);
                        v72 = v70;
                        do {
                            v73 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v71)) + v73))) goto continue_b82;
                                v74 = (uint64_t)v71 + (v73 << 2) + 16;
                                v75 = *(uint32_u *)v74;
                                v77 = *(uint32_u *)v54 - 1;
                                v76 = *(ptr_u *)v68;
                                v78 = (v75 >> 7) & v77;
                                v79 = v78 * 80;
                                v80 = v78;
                                for (;;) {
                                    v81 = ((char *)(v76)) + v79;
                                    v82 = *(uint128_t *)v81;
                                    v83 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                                    if (v83 != 0) break;
                                    v80 = ((uint32_t)v80 + 1) & v77;
                                    v79 = v80 * 80;
                                }
                                v84 = ctz32(v83);
                                *(uint8_t *)(((char *)(v81)) + v84) = (uint8_t)v75 & 0x7f;
                                *(uint32_u *)(((char *)(v81)) + (v84 << 2) + 16) = *(uint32_u *)v74;
                                v72 = v72 - 1;
                            continue_b82:
                                v73 = v73 + 1;
                            } while (v73 != 16);
                            v71 = ((char *)(v71)) + 80;
                        } while (v72 != 0);
                        v57 = *(uint32_u *)v55;
                    }
                }
                *(uint32_u *)(((char *)(v16)) + 316) = v57;
                v10 = v1->f0xc_32;
            }
            v85 = v6 + 1;
            v86 = v10 > v85 ? v10 : v85;
            v87 = v86 - 1;
            for (;;) {
                if (v87 == (uint32_t)v6) {
                    v6 = v86;
                    break;
                }
                v88 = (uint32_t)v6 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v88 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                    v6 = v88;
                    break;
                }
                v6 = v88;
            }
        } while ((uint32_t)v6 != v11);
        v8 = ((struct s_140c995e0_0 *)(*(ptr_u *)&local_88[8]));
        v9 = *(uint32_u *)&local_88[4];
    } else {
        v89 = *(uint32_u *)&local_88[4];
        do {
            v90 = v6 + 1;
            v91 = v89 + 1;
            v92 = v3 > v90 ? v3 : v90;
            v93 = v92 - 1;
            for (;;) {
                if (v93 == (uint32_t)v6) {
                    v6 = v92;
                    break;
                }
                v94 = (uint32_t)v6 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v94 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                    v6 = v94;
                    break;
                }
                v6 = v94;
            }
            v89 = v91;
        } while ((uint32_t)v6 != v3);
        *(uint32_u *)&local_88[4] = v91;
        v9 = v91;
        v8 = NULL;
    }
L_b18:
    v95 = v9;
    v96 = ((char *)((void *)v8)) + v95 * 336;
    sub_1454aea80(v8, ((struct s_140c995e0_0 *)(v96)), v95);
    sub_141f65640(((struct class_146628a10 *)(*(uint64_u *)&g_149e576c8)));
    v97 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e576c8));
    if (v97 != NULL) {
        sub_14591efb0(v97);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v97, 56);
    }
    *(uint64_u *)&g_149e576c8 = 0;
    sub_145ad81c0();
    sub_145cbfab0();
    if (__builtin_expect(!!(v9 == 0), 0)) {
        if (v8 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v8))); return;
    }
    do {
        v98 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e576c8));
        v99 = v98->f0x20_64;
        for (;;) {
            if ((uint32_t)v99 != 0xfffffe) goto continue_1426650aa;
            __trap("bp");
        continue_1426650aa:
            v100 = (uint64_t)(uint32_t)v99 << 2;
            v101 = (*(uint32_u *)(v98->f0x28_64 + v100) & 0xffffff) | (v99 & 0xffffffff00000000);
            v102 = atomic_cas64((uint64_t)&v98->f0x20_64, v99, v101);
            v103 = v99 == v102;
            if (__builtin_expect(!!(v99 != v102), 0)) {
                v99 = v103 ? v99 : v102;
            } else {
                break;
            }
        }
        v104 = atomic_add32((uint64_t)&v98->f0x10_32, 1);
        v105 = v98->f0x28_64 + v100;
        *(uint32_u *)v105 = *(uint32_u *)v105 | v98->f0x30_32;
        v106 = (void *)v98->f0x0_64;
        if (v106 == NULL) {
            __trap("bp");
        }
        v107 = ((char *)(v106)) + v98->f0x8_32 * (uint32_t)v99;
        if (v98->f0x18_64 != 0) {
            sub_14004c030(v98, v107);
        }
        sub_141f94f90(((struct s_141f94f90_0 *)(v107)));
        v108 = *(v256_u *)v8;
        *(v256_u *)(((char *)(v107)) + 16) = *(v256_u *)(((char *)((void *)v8)) + 16);
        *(v256_u *)v107 = v108;
        *(uint128_t *)(((char *)(v107)) + 48) = *(uint128_t *)(((char *)((void *)v8)) + 48);
        *(uint128_t *)(((char *)(v107)) + 64) = *(uint128_t *)(((char *)((void *)v8)) + 64);
        *(uint128_t *)(((char *)(v107)) + 80) = *(uint128_t *)(((char *)((void *)v8)) + 80);
        *(uint128_t *)(((char *)(v107)) + 96) = *(uint128_t *)(((char *)((void *)v8)) + 96);
        *(uint128_t *)(((char *)(v107)) + 112) = *(uint128_t *)(((char *)((void *)v8)) + 112);
        *(uint128_t *)(((char *)(v107)) + 128) = *(uint128_t *)(((char *)((void *)v8)) + 128);
        *(uint128_t *)(((char *)(v107)) + 144) = *(uint128_t *)(((char *)((void *)v8)) + 144);
        v109 = *(v256_u *)(((char *)((void *)v8)) + 160);
        v110 = *(v256_u *)(((char *)((void *)v8)) + 212);
        *(v256_u *)(((char *)(v107)) + 192) = *(v256_u *)(((char *)((void *)v8)) + 192);
        *(v256_u *)(((char *)(v107)) + 160) = v109;
        *(v256_u *)(((char *)(v107)) + 212) = v110;
        if (v8 != v107) {
            v111 = ((char *)(v107)) + 252;
            *(uint32_u *)v111 = 0;
            v112 = v8->f0xfc_32;
            if (v112 != 0) {
                v114 = ((uint64_t)v112 << 3) + ((uint64_t)v112 << 4);
                v113 = (void *)v8->f0x100_64;
                v115 = ((char *)(v107)) + 248;
                if (*(uint32_u *)v115 < v112) {
                    v116 = ((char *)(v107)) + 256;
                    v117 = *(uint64_u *)v116;
                    if (v117 != 0) {
                        sub_144d9c130(v117);
                    }
                    *(uint64_u *)v116 = 0;
                    *(uint32_u *)v115 = 0;
                    v118 = sub_144d9c140(8, v114);
                    *(uint64_u *)v116 = v118;
                    if (v118 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v115 = v112;
                }
                memcpy(((void *)(*(uint64_u *)(((char *)(v107)) + 256))), v113, v114);
                *(uint32_u *)v111 = v112;
            }
        }
        *(v256_u *)(((char *)(v107)) + 264) = *(v256_u *)(((char *)((void *)v8)) + 264);
        sub_14016e0d0(((struct s_140003fc0_0 *)(((char *)(v107)) + 296)), ((struct s_1400095e0_32 *)(((char *)((void *)v8)) + 296)));
        sub_14016e0d0(((struct s_140003fc0_0 *)(((char *)(v107)) + 312)), ((struct s_1400095e0_32 *)(((char *)((void *)v8)) + 312)));
        if (*(uint32_u *)(((char *)(v107)) + 8) != 0x3afe93e) {
            sub_141f950e0(v107);
        }
        v8 = ((struct s_140c995e0_0 *)(((char *)((void *)v8)) + 336));
    } while (v8 != v96);
    v8 = ((struct s_140c995e0_0 *)(*(ptr_u *)&local_88[8]));
    v119 = *(uint32_u *)&local_88[4];
    if (v119 != 0) {
        v120 = (uint64_t)v119 * 336;
        v121 = 0;
        do {
            sub_140c99b00(((struct s_140c99b00_0 *)(((char *)((void *)v8)) + v121)));
            v121 = v121 + 336;
        } while (v120 != v121);
    }
    if (v8 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v8))); return;
}

void sub_1426657d0(void *a1, void *a2)
{
    int64_t v1, v2, v13;
    uint64_t v3, v4, v11;
    void *v5, *v10, *v12;
    v256_t v6, v7, v8;
    uint32_t v9;
    uint8_t local_1a8[296];
    uint128_t local_80;
    uint128_t local_70;

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4) * -3513665537849438403;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = v2 * 336;
    v4 = v2 + 1;
    do {
        v5 = ((char *)(a1)) + v3;
        v6 = *(v256_u *)(((char *)(v5)) - 336);
        *(v256_u *)&local_1a8[16] = *(v256_u *)(((char *)(v5)) - 320);
        *(v256_u *)local_1a8 = v6;
        *(uint128_t *)&local_1a8[48] = *(uint128_t *)(((char *)(v5)) - 288);
        *(uint128_t *)&local_1a8[64] = *(uint128_t *)(((char *)(v5)) - 272);
        *(uint128_t *)&local_1a8[80] = *(uint128_t *)(((char *)(v5)) - 256);
        *(uint128_t *)&local_1a8[96] = *(uint128_t *)(((char *)(v5)) - 240);
        *(uint128_t *)&local_1a8[112] = *(uint128_t *)(((char *)(v5)) - 224);
        *(uint128_t *)&local_1a8[128] = *(uint128_t *)(((char *)(v5)) - 208);
        *(uint32_u *)&local_1a8[240] = *(uint32_u *)(((char *)(v5)) - 96);
        v7 = *(v256_u *)(((char *)(v5)) - 192);
        v8 = *(v256_u *)(((char *)(v5)) - 160);
        *(v256_u *)&local_1a8[208] = *(v256_u *)(((char *)(v5)) - 128);
        *(v256_u *)&local_1a8[176] = v8;
        *(v256_u *)&local_1a8[144] = v7;
        *(uint128_u *)&local_1a8[248] = 0;
        v9 = *(uint32_u *)(((char *)(v5)) - 84);
        if (v9 == 0) goto continue_b5;
        v10 = *(ptr_u *)(((char *)(v5)) - 80);
        v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
        v12 = (void *)sub_144d9c140(8, v11);
        *(ptr_u *)&local_1a8[256] = v12;
        if (v12 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_1a8[248] = v9;
        memcpy(v12, v10, v11);
        *(uint32_u *)&local_1a8[252] = v9;
    continue_b5:
        v13 = v4 - 2;
        *(v256_u *)&local_1a8[264] = *(v256_u *)(((char *)(v5)) - 72);
        local_80 = 0;
        sub_1403e1ac0(((struct s_140003fc0_0 *)(&local_80)), ((struct s_1400095e0_32 *)(((char *)(v5)) - 40)));
        local_70 = 0;
        sub_1403e1ac0(((struct s_140003fc0_0 *)(&local_70)), ((struct s_1400095e0_32 *)(((char *)(v5)) - 24)));
        sub_142665d80(a1, v13, v1, ((struct s_142665d80_3 *)(local_1a8)));
        sub_140c99b00(((struct s_140c99b00_0 *)(local_1a8)));
        v4 = v4 - 1;
        v3 = v3 - 336;
    } while (v4 > 1);
    return;
}

void sub_1426659e0(struct s_1426659e0_0 *a1, void *a2)
{
    void *v1, *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v14, *v16, *v18, *v19, *v20, *v21, *v23, *v28,
        *v30, *v31;
    v256_t v2, v4, v12, v22, v25, v26;
    uint32_t v13, v15, v27;
    uint64_t v17, v29, v32, v33;
    int64_t v24;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[296];
    uint128_t local_80;
    uint128_t local_70;

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 337) {
        return;
    }
    v1 = ((char *)(a2)) - 336;
    v2 = *(v256_u *)v1;
    v3 = ((char *)(a2)) - 320;
    v4 = *(v256_u *)v3;
    v5 = ((char *)(a2)) - 288;
    v6 = ((char *)(a2)) - 208;
    v7 = ((char *)(a2)) - 192;
    local_1d0 = (uint64_t)v5;
    v8 = ((char *)(a2)) - 272;
    local_1b0 = (uint64_t)v8;
    v9 = ((char *)(a2)) - 256;
    local_1b8 = (uint64_t)v9;
    v10 = ((char *)(a2)) - 240;
    local_1c0 = (uint64_t)v10;
    v11 = ((char *)(a2)) - 224;
    local_1c8 = (uint64_t)v11;
    *(v256_u *)&local_1a8[16] = v4;
    *(v256_u *)local_1a8 = v2;
    *(uint128_t *)&local_1a8[48] = *(uint128_t *)v5;
    *(uint128_t *)&local_1a8[64] = *(uint128_t *)v8;
    *(uint128_t *)&local_1a8[80] = *(uint128_t *)v9;
    *(uint128_t *)&local_1a8[96] = *(uint128_t *)v10;
    *(uint128_t *)&local_1a8[112] = *(uint128_t *)v11;
    *(uint128_t *)&local_1a8[128] = *(uint128_t *)v6;
    v12 = *(v256_u *)v7;
    *(v256_u *)&local_1a8[208] = *(v256_u *)(((char *)(a2)) - 128);
    v13 = *(uint32_u *)(((char *)(a2)) - 96);
    *(v256_u *)&local_1a8[144] = v12;
    *(uint32_u *)&local_1a8[240] = v13;
    *(v256_u *)&local_1a8[176] = *(v256_u *)(((char *)(a2)) - 160);
    *(uint128_u *)&local_1a8[248] = 0;
    v14 = ((char *)(a2)) - 84;
    v15 = *(uint32_u *)v14;
    if (v15 != 0) {
        v16 = *(ptr_u *)(((char *)(a2)) - 80);
        v17 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4);
        v18 = (void *)sub_144d9c140(8, v17);
        *(ptr_u *)&local_1a8[256] = v18;
        if (v18 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_1a8[248] = v15;
        memcpy(v18, v16, v17);
        *(uint32_u *)&local_1a8[252] = v15;
    }
    v19 = ((char *)(a2)) - 72;
    v20 = ((char *)(a2)) - 40;
    *(v256_u *)&local_1a8[264] = *(v256_u *)v19;
    local_80 = 0;
    sub_1403e1ac0(((struct s_140003fc0_0 *)(&local_80)), ((struct s_1400095e0_32 *)(v20)));
    v21 = ((char *)(a2)) - 24;
    local_70 = 0;
    sub_1403e1ac0(((struct s_140003fc0_0 *)(&local_70)), ((struct s_1400095e0_32 *)(v21)));
    v22 = *(v256_u *)a1;
    v23 = (void *)local_1d0;
    *(v256_u *)v3 = *(v256_u *)(((char *)((void *)a1)) + 16);
    *(v256_u *)v1 = v22;
    v24 = (uint64_t)v1 - (uint64_t)a1;
    *(uint128_t *)v23 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    *(uint128_t *)local_1b0 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    *(uint128_t *)local_1b8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    *(uint128_t *)local_1c0 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    *(uint128_t *)local_1c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    *(uint128_t *)v6 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    *(uint128_t *)v7 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v25 = *(v256_u *)(((char *)((void *)a1)) + 160);
    v26 = *(v256_u *)(((char *)((void *)a1)) + 192);
    *(v256_u *)(((char *)(a2)) - 124) = *(v256_u *)(((char *)((void *)a1)) + 212);
    *(v256_u *)(((char *)(a2)) - 144) = v26;
    *(v256_u *)(((char *)(a2)) - 176) = v25;
    if (v1 != a1) {
        *(uint32_u *)v14 = 0;
        v27 = a1->f0xfc_32;
        if (v27 != 0) {
            local_1d0 = (uint64_t)v19;
            v29 = ((uint64_t)v27 << 3) + ((uint64_t)v27 << 4);
            v28 = (void *)a1->f0x100_64;
            v30 = ((char *)(a2)) - 88;
            if (*(uint32_u *)v30 < v27) {
                v31 = ((char *)(a2)) - 80;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint64_u *)v31 = 0;
                *(uint32_u *)v30 = 0;
                v33 = sub_144d9c140(8, v29);
                *(uint64_u *)v31 = v33;
                if (__builtin_expect(!!(v33 == 0), 1)) {
                    __trap("bp");
                }
                *(uint32_u *)v30 = v27;
            }
            memcpy(((void *)(*(uint64_u *)(((char *)(a2)) - 80))), v28, v29);
            v19 = (void *)local_1d0;
            *(uint32_u *)v14 = v27;
        }
    }
    *(v256_u *)v19 = *(v256_u *)(((char *)((void *)a1)) + 264);
    sub_14016e0d0(((struct s_140003fc0_0 *)(v20)), ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 296)));
    sub_14016e0d0(((struct s_140003fc0_0 *)(v21)), ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 312)));
    sub_142665d80(a1, 0, (v24 >> 4) * -3513665537849438403, ((struct s_142665d80_3 *)(local_1a8)));
    sub_140c99b00(((struct s_140c99b00_0 *)(local_1a8)));
    return;
}

void sub_142665d80(void *a1, int64_t a2, uint64_t a3, struct s_142665d80_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v7, v34;
    uint64_t v5, v16, v19, v20, v29, v32, v33, v44, v47, v48, v56, v59, v60;
    void *v8, *v9, *v13, *v15, *v17, *v18, *v21, *v22, *v26, *v28, *v30, *v31, *v35, *v36, *v38, *v41,
        *v43, *v45, *v46, *v50, *v53, *v55, *v57, *v58;
    v256_t v10, v11, v12, v23, v24, v25, v37, v39, v40, v49, v51, v52;
    uint32_t v14, v27, v42, v54;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = a3;
    local_50 = v1;
    v2 = v1 >> 1;
    local_58 = a2;
    local_60 = (uint64_t)a4;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            v3 = (uint8_t)sub_140c99570(*(uint32_u *)(((char *)(a1)) + v4 * 672 + 832), *(uint32_u *)(((char *)(a1)) + v7 * 336 + 160)) != 0 ? v7 : v6;
            v8 = ((char *)(a1)) + v4 * 336;
            v9 = ((char *)(a1)) + v3 * 336;
            v10 = *(v256_u *)v9;
            *(v256_u *)(((char *)(v8)) + 16) = *(v256_u *)(((char *)(v9)) + 16);
            *(v256_u *)v8 = v10;
            *(uint128_t *)(((char *)(v8)) + 48) = *(uint128_t *)(((char *)(v9)) + 48);
            *(uint128_t *)(((char *)(v8)) + 64) = *(uint128_t *)(((char *)(v9)) + 64);
            *(uint128_t *)(((char *)(v8)) + 80) = *(uint128_t *)(((char *)(v9)) + 80);
            *(uint128_t *)(((char *)(v8)) + 96) = *(uint128_t *)(((char *)(v9)) + 96);
            *(uint128_t *)(((char *)(v8)) + 112) = *(uint128_t *)(((char *)(v9)) + 112);
            *(uint128_t *)(((char *)(v8)) + 128) = *(uint128_t *)(((char *)(v9)) + 128);
            *(uint128_t *)(((char *)(v8)) + 144) = *(uint128_t *)(((char *)(v9)) + 144);
            v11 = *(v256_u *)(((char *)(v9)) + 160);
            v12 = *(v256_u *)(((char *)(v9)) + 212);
            *(v256_u *)(((char *)(v8)) + 192) = *(v256_u *)(((char *)(v9)) + 192);
            *(v256_u *)(((char *)(v8)) + 160) = v11;
            *(v256_u *)(((char *)(v8)) + 212) = v12;
            if (v3 == v4) goto continue_b10;
            v13 = ((char *)(v8)) + 252;
            *(uint32_u *)v13 = 0;
            v14 = *(uint32_u *)(((char *)(v9)) + 252);
            if (v14 == 0) goto continue_b10;
            v15 = *(ptr_u *)(((char *)(v9)) + 256);
            v16 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
            v17 = ((char *)(v8)) + 248;
            if (*(uint32_u *)v17 < v14) {
                v18 = ((char *)(v8)) + 256;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint64_u *)v18 = 0;
                *(uint32_u *)v17 = 0;
                v20 = sub_144d9c140(8, v16);
                *(uint64_u *)v18 = v20;
                if (v20 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v17 = v14;
            }
            memcpy(((void *)(*(uint64_u *)(((char *)(v8)) + 256))), v15, v16);
            *(uint32_u *)v13 = v14;
        continue_b10:
            *(v256_u *)(((char *)(v8)) + 264) = *(v256_u *)(((char *)(v9)) + 264);
            sub_14016e0d0(((struct s_140003fc0_0 *)(((char *)(v8)) + 296)), ((struct s_1400095e0_32 *)(((char *)(v9)) + 296)));
            sub_14016e0d0(((struct s_140003fc0_0 *)(((char *)(v8)) + 312)), ((struct s_1400095e0_32 *)(((char *)(v9)) + 312)));
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v21 = ((char *)(a1)) + v2 * 336;
        v22 = ((char *)(a1)) + v1 * 336;
        v23 = *(v256_u *)v22;
        *(v256_u *)(((char *)(v21)) + 16) = *(v256_u *)(((char *)(v22)) + 16);
        *(v256_u *)v21 = v23;
        *(uint128_t *)(((char *)(v21)) + 48) = *(uint128_t *)(((char *)(v22)) + 48);
        *(uint128_t *)(((char *)(v21)) + 64) = *(uint128_t *)(((char *)(v22)) + 64);
        *(uint128_t *)(((char *)(v21)) + 80) = *(uint128_t *)(((char *)(v22)) + 80);
        *(uint128_t *)(((char *)(v21)) + 96) = *(uint128_t *)(((char *)(v22)) + 96);
        *(uint128_t *)(((char *)(v21)) + 112) = *(uint128_t *)(((char *)(v22)) + 112);
        *(uint128_t *)(((char *)(v21)) + 128) = *(uint128_t *)(((char *)(v22)) + 128);
        *(uint128_t *)(((char *)(v21)) + 144) = *(uint128_t *)(((char *)(v22)) + 144);
        v24 = *(v256_u *)(((char *)(v22)) + 160);
        v25 = *(v256_u *)(((char *)(v22)) + 212);
        *(v256_u *)(((char *)(v21)) + 192) = *(v256_u *)(((char *)(v22)) + 192);
        *(v256_u *)(((char *)(v21)) + 160) = v24;
        *(v256_u *)(((char *)(v21)) + 212) = v25;
        if (v1 != v2) {
            v26 = ((char *)(v21)) + 252;
            *(uint32_u *)v26 = 0;
            v27 = *(uint32_u *)(((char *)(v22)) + 252);
            if (v27 != 0) {
                v28 = *(ptr_u *)(((char *)(v22)) + 256);
                v29 = ((uint64_t)v27 << 3) + ((uint64_t)v27 << 4);
                v30 = ((char *)(v21)) + 248;
                if (*(uint32_u *)v30 < v27) {
                    v31 = ((char *)(v21)) + 256;
                    v32 = *(uint64_u *)v31;
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                    *(uint64_u *)v31 = 0;
                    *(uint32_u *)v30 = 0;
                    v33 = sub_144d9c140(8, v29);
                    *(uint64_u *)v31 = v33;
                    if (v33 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v30 = v27;
                }
                memcpy(((void *)(*(uint64_u *)(((char *)(v21)) + 256))), v28, v29);
                *(uint32_u *)v26 = v27;
            }
        }
        *(v256_u *)(((char *)(v21)) + 264) = *(v256_u *)(((char *)(v22)) + 264);
        sub_14016e0d0(((struct s_140003fc0_0 *)(((char *)(v21)) + 296)), ((struct s_1400095e0_32 *)(((char *)(v22)) + 296)));
        sub_14016e0d0(((struct s_140003fc0_0 *)(((char *)(v21)) + 312)), ((struct s_1400095e0_32 *)(((char *)(v22)) + 312)));
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v34 = (v3 - 1) >> 1;
            v35 = ((char *)(a1)) + v34 * 336;
            v36 = ((char *)(v35)) + 160;
            if ((uint8_t)sub_140c99570(*(uint32_u *)v36, a4->f0xa0_32) == 0) break;
            v37 = *(v256_u *)v35;
            v38 = ((char *)(a1)) + v3 * 336;
            *(v256_u *)(((char *)(v38)) + 16) = *(v256_u *)(((char *)(v35)) + 16);
            *(v256_u *)v38 = v37;
            *(uint128_t *)(((char *)(v38)) + 48) = *(uint128_t *)(((char *)(v35)) + 48);
            *(uint128_t *)(((char *)(v38)) + 64) = *(uint128_t *)(((char *)(v35)) + 64);
            *(uint128_t *)(((char *)(v38)) + 80) = *(uint128_t *)(((char *)(v35)) + 80);
            *(uint128_t *)(((char *)(v38)) + 96) = *(uint128_t *)(((char *)(v35)) + 96);
            *(uint128_t *)(((char *)(v38)) + 112) = *(uint128_t *)(((char *)(v35)) + 112);
            *(uint128_t *)(((char *)(v38)) + 128) = *(uint128_t *)(((char *)(v35)) + 128);
            *(uint128_t *)(((char *)(v38)) + 144) = *(uint128_t *)(((char *)(v35)) + 144);
            v39 = *(v256_u *)v36;
            v40 = *(v256_u *)(((char *)(v35)) + 212);
            *(v256_u *)(((char *)(v38)) + 192) = *(v256_u *)(((char *)(v35)) + 192);
            *(v256_u *)(((char *)(v38)) + 160) = v39;
            *(v256_u *)(((char *)(v38)) + 212) = v40;
            if (v34 == v3) goto continue_b35;
            v41 = ((char *)(v38)) + 252;
            *(uint32_u *)v41 = 0;
            v42 = *(uint32_u *)(((char *)(v35)) + 252);
            if (v42 == 0) goto continue_b35;
            v43 = *(ptr_u *)(((char *)(v35)) + 256);
            v44 = ((uint64_t)v42 << 3) + ((uint64_t)v42 << 4);
            v45 = ((char *)(v38)) + 248;
            if (*(uint32_u *)v45 < v42) {
                v46 = ((char *)(v38)) + 256;
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint64_u *)v46 = 0;
                *(uint32_u *)v45 = 0;
                v48 = sub_144d9c140(8, v44);
                *(uint64_u *)v46 = v48;
                if (__builtin_expect(!!(v48 == 0), 1)) {
                    __trap("bp");
                }
                *(uint32_u *)v45 = v42;
            }
            memcpy(((void *)(*(uint64_u *)(((char *)(v38)) + 256))), v43, v44);
            *(uint32_u *)v41 = v42;
        continue_b35:
            *(v256_u *)(((char *)(v38)) + 264) = *(v256_u *)(((char *)(v35)) + 264);
            sub_14016e0d0(((struct s_140003fc0_0 *)(((char *)(v38)) + 296)), ((struct s_1400095e0_32 *)(((char *)(v35)) + 296)));
            sub_14016e0d0(((struct s_140003fc0_0 *)(((char *)(v38)) + 312)), ((struct s_1400095e0_32 *)(((char *)(v35)) + 312)));
            if (__builtin_expect(!!(v34 <= a2), 1)) {
                v3 = v34;
                goto L_b39;
            }
            v3 = v34;
        }
    }
L_b39:
    v49 = *(v256_u *)a4;
    v50 = ((char *)(a1)) + v3 * 336;
    *(v256_u *)(((char *)(v50)) + 16) = *(v256_u *)(((char *)((void *)a4)) + 16);
    *(v256_u *)v50 = v49;
    *(uint128_t *)(((char *)(v50)) + 48) = *(uint128_t *)(((char *)((void *)a4)) + 48);
    *(uint128_t *)(((char *)(v50)) + 64) = *(uint128_t *)(((char *)((void *)a4)) + 64);
    *(uint128_t *)(((char *)(v50)) + 80) = *(uint128_t *)(((char *)((void *)a4)) + 80);
    *(uint128_t *)(((char *)(v50)) + 96) = *(uint128_t *)(((char *)((void *)a4)) + 96);
    *(uint128_t *)(((char *)(v50)) + 112) = *(uint128_t *)(((char *)((void *)a4)) + 112);
    *(uint128_t *)(((char *)(v50)) + 128) = *(uint128_t *)(((char *)((void *)a4)) + 128);
    *(uint128_t *)(((char *)(v50)) + 144) = *(uint128_t *)(((char *)((void *)a4)) + 144);
    v51 = *(v256_u *)&a4->f0xa0_32;
    v52 = *(v256_u *)(((char *)((void *)a4)) + 212);
    *(v256_u *)(((char *)(v50)) + 192) = *(v256_u *)(((char *)((void *)a4)) + 192);
    *(v256_u *)(((char *)(v50)) + 160) = v51;
    *(v256_u *)(((char *)(v50)) + 212) = v52;
    if (v50 != a4) {
        v53 = ((char *)(v50)) + 252;
        *(uint32_u *)v53 = 0;
        v54 = a4->f0xfc_32;
        if (v54 != 0) {
            v56 = ((uint64_t)v54 << 3) + ((uint64_t)v54 << 4);
            v55 = (void *)a4->f0x100_64;
            v57 = ((char *)(v50)) + 248;
            if (*(uint32_u *)v57 < v54) {
                v58 = ((char *)(v50)) + 256;
                v59 = *(uint64_u *)v58;
                if (v59 != 0) {
                    sub_144d9c130(v59);
                }
                *(uint64_u *)v58 = 0;
                *(uint32_u *)v57 = 0;
                v60 = sub_144d9c140(8, v56);
                *(uint64_u *)v58 = v60;
                if (v60 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v57 = v54;
            }
            memcpy(((void *)(*(uint64_u *)(((char *)(v50)) + 256))), v55, v56);
            *(uint32_u *)v53 = v54;
        }
    }
    *(v256_u *)(((char *)(v50)) + 264) = *(v256_u *)(((char *)((void *)a4)) + 264);
    sub_14016e0d0(((struct s_140003fc0_0 *)(((char *)(v50)) + 296)), ((struct s_1400095e0_32 *)(((char *)((void *)a4)) + 296)));
    sub_14016e0d0(((struct s_140003fc0_0 *)(((char *)(v50)) + 312)), ((struct s_1400095e0_32 *)(((char *)((void *)a4)) + 312))); return;
}

uint64_t sub_142666530(struct s_142666530_0 *a1)
{
    struct s_142666530_32 *v1;

    v1 = (struct s_142666530_32 *)a1->f0x20_64;
    if (v1 == NULL || (v1->f0x99_8 & 7) != 2) {
        return 0;
    }
    return a1->f0x188_64;
}

void *sub_142666550(void *a1)
{
    struct s_142666550_32 *v1;
    uint128_t v2, v14, v15, v16;
    int32_t v3, v6, v7, v8, v18, v19, v20, v21, v22, v23, v24;
    uint64_t v4;
    void *v5, *v9, *v12, *v13;
    float v10, v17;
    uint8_t v11;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e576c8));
    v2 = *(uint128_t *)a1;
    v3 = v1->f0xc_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)v1->f0x28_64;
        v6 = v1->f0x30_32;
        v4 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)((uint32_t)v4 & 0xffffff) << 2)) & v6) == 0) break;
            v7 = (uint32_t)v4 + 1;
            if (v3 == v7) {
                return NULL;
            }
            v4 = v7;
        }
    }
    if ((uint32_t)v4 == v3) {
        return NULL;
    }
    v9 = (void *)v1->f0x0_64;
    v8 = v1->f0x8_32;
    v10 = 3.4028235e38f;
    v11 = 0;
    v12 = NULL;
    for (;;) {
        v13 = ((char *)(v9)) + v8 * (uint32_t)v4;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(((char *)(v13)) + 80), v2) & v_fcmp_ole32x4(v2, *(uint128_u *)(((char *)(v13)) + 96))) & 7) == 0), 1)) {
            v14 = v_fsub32x4(*(uint128_t *)(((char *)(v13)) + 32), v2);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            if (((!(v10 > v17) | v11) & 1) == 0) {
                v18 = *(uint32_u *)(((char *)(v13)) + 160);
                v11 = (uint8_t)sub_144f24230(v18);
                v10 = v17;
                v12 = v13;
            } else if (v10 >= v17) {
                v19 = *(uint32_u *)(((char *)(v13)) + 160);
                if ((uint8_t)sub_144f24230(v19) != 0) {
                    v20 = v19;
                    v11 = (uint8_t)sub_144f24230(v20);
                    v10 = v17;
                    v12 = v13;
                }
            }
        }
        v21 = v4 + 1;
        v22 = v3 > v21 ? v3 : v21;
        v23 = v22 - 1;
        for (;;) {
            if (__builtin_expect(!!(v23 == (uint32_t)v4), 0)) {
                v4 = v22;
                break;
            }
            v24 = (uint32_t)v4 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v24 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                v4 = v24;
                break;
            }
            v4 = v24;
        }
        if (__builtin_expect(!!((uint32_t)v4 == v3), 1)) {
            return v12;
        }
    }
}

void sub_1426666e0(struct class_1462e68f0 *a1)
{
    uint32_t v1, v3;
    struct s_1426666e0_32 *v2;
    void *v4;

    v1 = a1->f0xa4_32;
    if ((int32_t)v1 >= 0) {
        v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e576c8));
        v3 = v1 >> 16;
        if (v2->f0xc_32 > v3) {
            v4 = (void *)v2->f0x0_64;
            if (__builtin_expect(!!(((v4 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & v2->f0x30_32) != 0)) == 0), 0)) {
                sub_142666730(((char *)(v4)) + v3 * v2->f0x8_32, ((struct class_1462e6510 *)(a1))); return;
            }
        }
    }
    return;
}

void sub_142666730(void *a1, struct s_142666730_1 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8;
    uint64_t v3, v5;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0xa4_32;
    v2 = ~v1;
    if ((v2 & 0x7ffe) != 0) {
        a2->f0xa4_32 = (v1 | 0xffff7ffe) & 0xffff7fff;
        v3 = v2;
        VCALL(a2, 49)(a2, v3);
    } else {
        v4 = (v1 | 0xffff7ffe) & 0xffff7fff;
        a2->f0xa4_32 = v4;
        if ((int16_t)v1 < 0) {
            v5 = v4;
            VCALL(a2, 49)(a2, v5);
        }
    }
    sub_1415252c0(((struct s_14011cb40_33 *)(((char *)(a1)) + 208)), a2);
    v6 = a2->f0xa4_32;
    if ((~v6 & 0x7ffe) != 0) {
        a2->f0xa4_32 = (v6 | 0xffff7ffe) & 0xffff7fff;
        VCALL(a2, 49)(a2);
        v7 = a2->f0xa4_32;
    } else {
        v8 = (v6 | 0xffff7ffe) & 0xffff7fff;
        a2->f0xa4_32 = v8;
        if ((int16_t)v6 < 0) {
            VCALL(a2, 49)(a2);
            v7 = a2->f0xa4_32;
        } else {
            v7 = v8;
        }
    }
    a2->f0xa4_32 = (v7 & 0x7fff) | 0xffff0000;
    sub_144e3af40(((char *)((void *)a2)) + 160);
    a2->f0xa4_32 = a2->f0xa4_32 | 0x7ffe;
    if ((((v7 >> 15) & 1) | ((~v7 & 0x7ffe) != 0)) != 0) {
        VCALL(a2, 49)(a2);
    }
    if (__builtin_expect(!!(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1), 1)) {
        sub_145269d30(a2); return;
    }
    return;
}

int32_t sub_142666870(void)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1476d5078)));
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)&g_1476d5098 != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5078)));
    return v1;
}

int8_t sub_1426668b0(void)
{
    return *(uint32_u *)&g_1476d50d4 != 0;
}

int32_t sub_1426668c0(void)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v3;

    v1 = *(uint8_t *)&g_1468fdc50;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 1) != 0) {
        if (*(uint32_u *)&g_1476d50d4 != 0) {
            v3 = 0;
            do {
                sub_1409ed600(((struct s_1409ed600_0 *)(*(uint64_u *)(*(uint64_u *)&g_1476d50d8 + (v3 << 3)))), ((void *)((v3 << 2) + *(uint64_u *)&g_1476d50e8)));
                v2 = *(uint32_u *)&g_1476d50d4;
                v3 = v3 + 1;
            } while (v3 < v2);
        }
    }
    return v2;
}

void sub_142666910(uint8_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    if ((*(uint8_t *)&g_1468fdc50 & 1) != 0) {
        v1 = *(uint32_u *)&g_1476d50d4;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_1476d50d8;
            v3 = (uint64_t)v1 << 3;
            v4 = 0;
            do {
                sub_1453b88e0(((struct s_140762850_0 *)(*(uint64_u *)(((char *)(v2)) + v4))), a1);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    return;
}

int32_t sub_142666960(uint32_t a1)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v5, v6;
    uint32_t v3;
    void *v4;

    v1 = *(uint8_t *)&g_1468fdc50;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 1) != 0) {
        v3 = *(uint32_u *)&g_1476d50d4;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_1476d50d8;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v2 = sub_144fcbae0(((struct s_144fcbae0_0 *)(*(uint64_u *)(((char *)(v4)) + v6))), a1);
                v6 = v6 + 8;
            } while (v5 != v6);
        }
    }
    return v2;
}

void sub_1426669b0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    if ((*(uint8_t *)&g_1468fdc50 & 1) != 0) {
        v1 = *(uint32_u *)&g_1476d50d4;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_1476d50d8;
            v3 = (uint64_t)v1 << 3;
            v4 = 0;
            do {
                sub_141f949f0(((struct s_141f949f0_0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    return;
}

void sub_142666a00(struct s_142666a00_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_142666a00_32 *v4;

    v1 = (void *)a1->f0x100_64;
    v2 = (uint32_t)sub_141425530(a1->f0xfc_32, v1, a2);
    if (v2 != -1) {
        v3 = (uint64_t)v1 + (uint64_t)v2 * 24 + 8;
        *(uint8_t *)v3 = *(uint8_t *)v3 & 0xf7;
        v4 = (struct s_142666a00_32 *)a1->f0xc8_64;
        if (v4 != NULL) {
            sub_14265e730(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), a2); return;
        }
    }
    return;
}

void sub_142666a70(struct s_142666a70_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13;
    void *v2, *v7;
    uint128_t v4, v8;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a2;
    v1 = a1->f0x128_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 80;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 2) + 16) != a2) goto continue_142666ad9;
                    if ((v11 | (v6 << 4)) == -1) goto break_b10;
                    return;
                continue_142666ad9:
                    v12 = (v10 - 1) & v10;
                    v10 = v12;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b10:
    sub_1406d25e0(((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 296)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v13 = *(uint32_u *)&local_30[12];
        *(uint32_u *)((uint64_t)(v13 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v13 & 0xf) << 2) + 16) = a2;
    }
    sub_1416703d0(a1, a2, 1); return;
}

int32_t sub_142666b60(struct s_142666b60_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_14265e560(a1->f0x1dc_32, ((void *)(a1->f0x1e0_64)), a2);
}

int32_t sub_142666b80(struct s_142666b80_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_142666b80_32 *v2;
    struct s_142666b80_33 *v3;
    struct s_142666b80_34 *v4;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_142666b80_32 *)a1->f0x20_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_142666b80_33 *)v2->f0xe8_64;
            v4 = (struct s_142666b80_34 *)sub_14376cd30(((void *)(v3->f0x0_64)), v3->f0x8_16, a2);
            if (v4 == NULL) {
                v1 = 0;
            } else {
                v1 = v4->f0x20_16;
            }
        }
    }
    return v1;
}

int32_t sub_142666bc0(void)
{
    uint32_t v1, v5, v7;
    void *v2, *v4, *v8, *v9;
    struct s_142666bc0_33 *v3;
    uint64_t v6, v10, v11;

    v1 = *(uint32_u *)(*(uint64_u *)&g_149e576c8 + 12);
    if (v1 == 0) {
        return sub_145322500(0, 0);
    }
    v2 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e576c8));
    v4 = (void *)v3->f0x28_64;
    v5 = v3->f0x30_32;
    v6 = 0;
    do {
        v7 = (uint32_t)v6 & 0xffffff;
        v8 = (void *)v3->f0x0_64;
        if (__builtin_expect(!!(((v8 == NULL) | ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v7 << 2)) & v5) != 0)) == 0), 0)) {
            v9 = ((char *)(v8)) + v7 * v3->f0x8_32;
            if (*(uint32_u *)(((char *)(v9)) + 232) == 0) {
                v10 = *(uint64_u *)(((char *)(v9)) + 272);
                goto continue_b5;
            }
        }
        v10 = 0;
    continue_b5:
        *(uint64_u *)(((char *)(v2)) + (v6 << 3)) = v10;
        v6 = v6 + 1;
    } while (v1 != v6);
    v11 = sub_145322500(v2, v1 << 3);
    sub_144d9c130(((uint64_t)(v2)));
    return v11;
}

int32_t sub_142666c90(void)
{
    struct s_142666c90_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9;
    void *v3, *v4;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e576c8));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v1->f0x28_64;
    v5 = v1->f0x30_32;
    v6 = 0;
    v7 = 0;
    do {
        v8 = v6 & 0xffffff;
        if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2)) & v5) == 0) {
            v7 = v7 + (*(uint32_u *)(((char *)(v3)) + v8 * v1->f0x8_32 + 232) == 0);
        }
        v9 = v6 + 1;
        v6 = v9;
    } while (v2 != v6);
    return v7;
}

void sub_142666cf0(void)
{
    sub_145b6a000();
    sub_145b6a0a0(); return;
}

int8_t sub_142666d10(uint32_t a1)
{
    uint32_t v1;
    struct s_142666d10_32 *v2;
    struct s_142666d10_33 *v3;
    uint32_t local_4;

    v1 = *(uint32_u *)&g_1476d5100;
    local_4 = a1;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_142666d10_32 *)(*(ptr_u *)(*(uint64_u *)&g_1476d50f8 + ((uint64_t)(a1 % v1) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_142666d10_32 *)v2->f0x18_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    v3 = (struct s_142666d10_33 *)sub_142666d70(&local_4);
    return v3->f0x8_16 != 0;
}

void *sub_142666d70(void *a1)
{
    uint32_t v1, v2, v3, v8, v9, v11;
    uint64_t v4, v10;
    void *v5;
    struct s_142666d70_32 *v6, *v7;

    v1 = *(uint32_u *)&g_1476d5100;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_145cbf700();
        v2 = *(uint32_u *)&g_1476d5100;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)a1;
    v4 = v3 % v2;
    v5 = *(ptr_u *)&g_1476d50f8;
    v6 = ((struct s_142666d70_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    v7 = v6;
    while (v7 != NULL) {
        if (v3 == v7->f0x0_32) {
            return ((char *)((void *)v7)) + 8;
        }
        v7 = (struct s_142666d70_32 *)v7->f0x18_64;
    }
    v8 = *(uint32_u *)&g_1476d5108 + 1;
    *(uint32_u *)&g_1476d5108 = v8;
    if (v8 != v2) {
        v9 = v3;
    } else {
        if (*(uint8_t *)&g_1476d510f == 0) {
            v9 = v3;
        } else {
            v10 = sub_1400f6200(v2);
            sub_145cbf7b0((uint32_t)v10);
            v11 = *(uint32_u *)a1;
            v4 = v11 % *(uint32_u *)&g_1476d5100;
            v5 = *(ptr_u *)&g_1476d50f8;
            v9 = v11;
        }
        v6 = ((struct s_142666d70_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    }
    v7 = (struct s_142666d70_32 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->f0x0_32 = v9;
        v7->f0x8_64 = 0;
        v7->f0x10_32 = 0;
        v7->f0x18_64 = (uint64_t)v6;
    }
    *(ptr_u *)(((char *)(v5)) + (v4 << 3)) = v7;
    return ((char *)((void *)v7)) + 8;
}

int8_t sub_142666e50(uint32_t a1, struct s_142666e50_1 *a2, struct s_142666e50_2 *a3)
{
    int32_t v1, v8, v10;
    struct s_142666e50_32 *v2;
    struct s_142666e50_33 *v3;
    uint64_t v4, v12, v13;
    struct s_142666e50_34 *v5;
    uint16_t v6;
    uint128_t v7, v9;
    void *v11;
    uint32_t local_b4;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint32_u *)&g_1476d5100;
    local_b4 = a1;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_142666e50_32 *)(*(ptr_u *)(*(uint64_u *)&g_1476d50f8 + ((uint64_t)(a1 % v1) << 3))));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_142666e50_32 *)v2->f0x18_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    v3 = (struct s_142666e50_33 *)sub_142666d70(&local_b4);
    if (v3->f0x8_16 == 0) {
        return 0;
    }
    v4 = 0;
    do {
        local_b0 = *(uint64_u *)(v3->f0x0_64 + (v4 << 3));
        v5 = (struct s_142666e50_34 *)sub_141acd640(&local_b0);
        v6 = v5->f0x8_16;
        if (v6 == 0) goto continue_b11;
        v7 = a3->f0x0_64;
        v8 = a3->f0x8_32;
        v9 = a2->f0x0_64;
        v10 = a2->f0x8_32;
        v11 = (void *)v5->f0x0_64;
        v12 = v6;
        do {
            local_a8 = v7;
            local_98 = v9;
            v13 = sub_1404d2cf0(v11, &local_98, v10, &local_a8, v8);
            if ((uint8_t)v13 != 0) {
                return 1;
            }
            v11 = ((char *)(v11)) + 32;
            v12 = v12 - 1;
        } while (v12 != 0);
    continue_b11:
        v4 = v4 + 1;
    } while (v4 < v3->f0x8_16);
    return 0;
}

void sub_142666fa0(struct s_142666fa0_0 *a1, struct s_142666fa0_1 *a2)
{
    void *v1, *v8, *v11, *v13, *v16, *v19, *v21, *v24, *v38, *v52, *v67, *v75, *v82, *v83, *v94, *v95,
        *v98, *v99, *v105, *v106, *v109, *v110;
    uint16_t v2, v3, v4, v5, v12, v20, v27, v28, v30, v34, v35, v41, v42, v44, v48, v49, v56, v57, v59,
        v63, v64, v71, v72, v74, v78, v79, v86, v87, v88, v91, v101;
    uint64_t v6, v7, v9, v10, v14, v15, v17, v18, v22, v23, v25, v26, v31, v32, v33, v36, v37, v40, v45,
        v46, v47, v50, v51, v54, v58, v60, v61, v62, v65, v66, v70, v73, v76, v77, v80, v81, v84, v85,
        v89, v90, v92, v93, v96, v97, v102, v103, v104, v107, v108;
    struct s_14047eb00_0 *v29;
    struct s_14047eb00_1 *v39;
    struct s_142666fa0_32 *v43;
    struct s_142666fa0_33 *v53;
    v256_t v55;
    struct s_14047eb00_1 *v68;
    struct s_14047eb00_0 *v69;
    struct class_146306cf0 *v100;
    uint8_t local_48[12];

    if (a1->f0x1c_8 != 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 32;
    sub_14047eb00(((struct s_140008d40_0 *)(v1)), ((struct s_140008d40_0 *)(a2)));
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 48)), ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 16)));
    if (v1 != a2) {
        v3 = a2->f0x28_16;
        v2 = a1->f0x48_16;
        if (__builtin_expect(!!(v2 == v3 || a1->f0x4a_16 == 0), 0)) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = a1->f0x40_64;
            if (v6 == 0) {
                v4 = v2;
                v5 = v3;
            } else {
                sub_144d9c130(v6);
                v4 = a1->f0x48_16;
                v5 = a2->f0x28_16;
            }
        }
        if (v4 != v5) {
            a1->f0x48_16 = v5;
            a1->f0x4a_16 = v5;
            if (v5 == 0) {
                a1->f0x40_64 = 0;
                goto L_b15;
            }
            v7 = sub_144d9c140(8, (uint32_t)v5 << 3);
            a1->f0x40_64 = v7;
            v5 = a1->f0x48_16;
        } else {
            v7 = a1->f0x40_64;
        }
        if (v5 != 0) {
            v8 = (void *)a2->f0x20_64;
            v9 = (uint32_t)v5 << 3;
            v10 = 0;
            do {
                *(uint64_u *)(v7 + v10) = *(uint64_u *)(((char *)(v8)) + v10);
                v10 = v10 + 8;
            } while (v9 != v10);
        }
    L_b15:
        v11 = ((char *)((void *)a2)) + 48;
        if (a1->f0x58_16 != a2->f0x38_16) {
            v12 = a1->f0x5a_16;
            if (v12 != 0) {
                v13 = (void *)a1->f0x50_64;
                v14 = (uint64_t)v12 * 112;
                v15 = 0;
                do {
                    v16 = ((char *)(v13)) + v15;
                    if (*(uint16_u *)(((char *)(v16)) + 106) != 0) {
                        v17 = *(uint64_u *)(((char *)(v16)) + 96);
                        if (v17 != 0) {
                            sub_144d9c130(v17);
                        }
                    }
                    if (*(uint16_u *)(((char *)(v16)) + 90) == 0) goto continue_b24;
                    v18 = *(uint64_u *)(((char *)(v16)) + 80);
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                continue_b24:
                    v15 = v15 + 112;
                } while (v14 != v15);
                if (v13 != NULL) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
            }
        }
        sub_142667780(((struct s_142667780_0 *)(((char *)((void *)a1)) + 80)), ((struct s_142667780_1 *)(v11)));
        v19 = ((char *)((void *)a2)) + 64;
        if (a1->f0x68_16 != a2->f0x48_16) {
            v20 = a1->f0x6a_16;
            if (v20 != 0) {
                v21 = (void *)a1->f0x60_64;
                v22 = (uint64_t)v20 * 88;
                v23 = 0;
                do {
                    v24 = ((char *)(v21)) + v23;
                    if (*(uint16_u *)(((char *)(v24)) + 82) != 0) {
                        v25 = *(uint64_u *)(((char *)(v24)) + 72);
                        if (v25 != 0) {
                            sub_144d9c130(v25);
                        }
                    }
                    if (*(uint16_u *)(((char *)(v24)) + 66) == 0) goto continue_b36;
                    v26 = *(uint64_u *)(((char *)(v24)) + 56);
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                continue_b36:
                    v23 = v23 + 88;
                } while (v22 != v23);
                if (v21 != NULL) {
                    sub_144d9c130(((uint64_t)(v21)));
                }
            }
        }
        sub_1426679e0(((struct s_1426679e0_0 *)(((char *)((void *)a1)) + 96)), ((struct s_1426679e0_1 *)(v19)));
        v27 = a1->f0x78_16;
        if (v27 == a2->f0x58_16) {
            v28 = v27;
            v29 = (struct s_14047eb00_0 *)a1->f0x70_64;
        } else {
            v30 = a1->f0x7a_16;
            if (__builtin_expect(!!(v30 != 0), 0)) {
                v31 = a1->f0x70_64;
                v32 = (uint32_t)v30 << 4;
                v33 = 0;
                do {
                    sub_1403c9020(((struct s_140008d40_0 *)(v31 + v33)));
                    v33 = v33 + 16;
                } while (v32 != v33);
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
            }
            v35 = a1->f0x78_16;
            v34 = a2->f0x58_16;
            if (v35 != v34) {
                a1->f0x78_16 = v34;
                a1->f0x7a_16 = v34;
                if (v34 == 0) {
                    a1->f0x70_64 = 0;
                    goto L_b46;
                }
                v36 = (uint32_t)v34 << 4;
                v29 = (struct s_14047eb00_0 *)sub_144d9c140(8, v36);
                v37 = 0;
                do {
                    v38 = ((char *)((void *)v29)) + v37;
                    if (v38 != NULL) {
                        sub_1401bd1f0(((struct s_140008d40_0 *)(v38)), 0, 0);
                    }
                    v37 = v37 + 16;
                } while (v36 != v37);
                a1->f0x70_64 = (uint64_t)v29;
                v28 = a1->f0x78_16;
            } else {
                v28 = v35;
                v29 = (struct s_14047eb00_0 *)a1->f0x70_64;
            }
        }
        if (v28 != 0) {
            v39 = (struct s_14047eb00_1 *)a2->f0x50_64;
            v40 = (uint32_t)v28 << 4;
            do {
                sub_14047eb00(v29, v39);
                v29 = ((struct s_140008d40_0 *)(((char *)((void *)v29)) + 16));
                v39 = ((struct s_140008d40_0 *)(((char *)((void *)v39)) + 16));
                v40 = v40 - 16;
            } while (v40 != 0);
        }
    L_b46:
        v41 = a1->f0x88_16;
        if (v41 == a2->f0x68_16) {
            v42 = v41;
            v43 = (struct s_142666fa0_32 *)a1->f0x80_64;
        } else {
            v44 = a1->f0x8a_16;
            if (__builtin_expect(!!(v44 != 0), 0)) {
                v45 = a1->f0x80_64;
                v46 = (uint64_t)((uint32_t)v44 << 5) * 3;
                v47 = 0;
                do {
                    sub_1403c9020(((struct s_140008d40_0 *)(v45 + v47)));
                    v47 = v47 + 96;
                } while (v46 != v47);
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
            }
            v49 = a1->f0x88_16;
            v48 = a2->f0x68_16;
            if (v49 != v48) {
                a1->f0x88_16 = v48;
                a1->f0x8a_16 = v48;
                if (v48 == 0) {
                    a1->f0x80_64 = 0;
                    goto L_b53;
                }
                v50 = (uint64_t)((uint32_t)v48 << 5) * 3;
                v43 = (struct s_142666fa0_32 *)sub_144d9c140(16, v50);
                v51 = 0;
                do {
                    v52 = ((char *)((void *)v43)) + v51;
                    if (v52 != NULL) {
                        sub_143e51550(((struct s_14012e780_1 *)(v52)));
                    }
                    v51 = v51 + 96;
                } while (v50 != v51);
                a1->f0x80_64 = (uint64_t)v43;
                v42 = a1->f0x88_16;
            } else {
                v42 = v49;
                v43 = (struct s_142666fa0_32 *)a1->f0x80_64;
            }
        }
        if (v42 != 0) {
            v53 = (struct s_142666fa0_33 *)a2->f0x60_64;
            v54 = (uint64_t)((uint32_t)v42 << 5) * 3;
            do {
                sub_14047eb00(v43, ((struct s_140008d40_0 *)(v53)));
                v55 = *(v256_u *)(((char *)((void *)v53)) + 48);
                *(v256_u *)(((char *)((void *)v43)) + 16) = *(v256_u *)(((char *)((void *)v53)) + 16);
                *(v256_u *)(((char *)((void *)v43)) + 48) = v55;
                v43->f0x50_8 = v53->f0x50_8;
                v43 = ((struct s_140008d40_0 *)(((char *)((void *)v43)) + 96));
                v53 = ((struct s_14012e780_1 *)(((char *)((void *)v53)) + 96));
                v54 = v54 - 96;
            } while (v54 != 0);
        }
    L_b53:
        v56 = a1->f0x98_16;
        if (v56 == a2->f0x78_16) {
            v57 = v56;
            v58 = a1->f0x90_64;
        } else {
            v59 = a1->f0x9a_16;
            if (__builtin_expect(!!(v59 != 0), 0)) {
                v60 = a1->f0x90_64;
                v61 = (uint64_t)((uint32_t)v59 << 3) * 0xfffffffffffffffd;
                v62 = 8;
                for (;;) {
                    sub_1403c9020(((struct s_140008d40_0 *)(v60 + v62)));
                    if (v61 + v62 != -16) {
                        v62 = v62 + 24;
                    } else {
                        break;
                    }
                }
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
            }
            v64 = a1->f0x98_16;
            v63 = a2->f0x78_16;
            if (v64 != v63) {
                a1->f0x98_16 = v63;
                a1->f0x9a_16 = v63;
                if (v63 == 0) {
                    a1->f0x90_64 = 0;
                    goto L_b60;
                }
                v65 = (uint64_t)((uint32_t)v63 << 3) * 3;
                v58 = sub_144d9c140(8, v65);
                v66 = 0;
                do {
                    v67 = (void *)(v58 + v66);
                    if (v67 != NULL) {
                        sub_143e515f0(v67);
                    }
                    v66 = v66 + 24;
                } while (v65 != v66);
                a1->f0x90_64 = v58;
                v57 = a1->f0x98_16;
            } else {
                v57 = v64;
                v58 = a1->f0x90_64;
            }
        }
        if (v57 != 0) {
            v68 = (struct s_14047eb00_1 *)(a2->f0x70_64 + 8);
            v69 = (struct s_14047eb00_0 *)(v58 + 8);
            v70 = (uint64_t)((uint32_t)v57 << 3) * 3;
            do {
                *(uint32_u *)(((char *)((void *)v69)) - 8) = *(uint32_u *)(((char *)((void *)v68)) - 8);
                sub_14047eb00(v69, v68);
                v68 = ((struct s_140008d40_0 *)(((char *)((void *)v68)) + 24));
                v69 = ((struct s_140008d40_0 *)(((char *)((void *)v69)) + 24));
                v70 = v70 - 24;
            } while (v70 != 0);
        }
    L_b60:
        v71 = a1->f0xa8_16;
        if (v71 == a2->f0x88_16) {
            v72 = v71;
            v73 = a1->f0xa0_64;
        } else {
            v74 = a1->f0xaa_16;
            if (__builtin_expect(!!(v74 != 0), 0)) {
                v75 = (void *)a1->f0xa0_64;
                v76 = (uint32_t)v74 << 4;
                v77 = 0;
                do {
                    sub_140164010(((void *)(*(uint64_u *)(((char *)(v75)) + v77))));
                    v77 = v77 + 16;
                } while (v76 != v77);
                if (v75 != NULL) {
                    sub_144d9c130(((uint64_t)(v75)));
                }
            }
            v79 = a1->f0xa8_16;
            v78 = a2->f0x88_16;
            if (v79 != v78) {
                a1->f0xa8_16 = v78;
                a1->f0xaa_16 = v78;
                if (v78 == 0) {
                    a1->f0xa0_64 = 0;
                    goto L_b67;
                }
                v80 = (uint32_t)v78 << 4;
                v73 = sub_144d9c140(8, v80);
                v81 = 0;
                do {
                    v82 = (void *)(v73 + v81);
                    if (v82 != NULL) {
                        sub_14055fef0(((struct s_14002aae0_0 *)(v82)));
                    }
                    v81 = v81 + 16;
                } while (v80 != v81);
                a1->f0xa0_64 = v73;
                v72 = a1->f0xa8_16;
            } else {
                v72 = v79;
                v73 = a1->f0xa0_64;
            }
        }
        if (v72 != 0) {
            v83 = (void *)a2->f0x80_64;
            v84 = (uint32_t)v72 << 4;
            v85 = 0;
            do {
                *(uint128_u *)(v73 + v85) = *(uint128_u *)(((char *)(v83)) + v85);
                v85 = v85 + 16;
            } while (v84 != v85);
        }
    L_b67:
        v87 = a2->f0x98_16;
        v86 = a1->f0xb8_16;
        if (__builtin_expect(!!(v86 == v87), 1)) {
            v88 = v86;
            v89 = a1->f0xb0_64;
        } else {
            if (__builtin_expect(!!(a1->f0xba_16 != 0), 0)) {
                v90 = a1->f0xb0_64;
                if (v90 == 0) {
                    v88 = v86;
                    v91 = v87;
                } else {
                    sub_144d9c130(v90);
                    v88 = a1->f0xb8_16;
                    v91 = a2->f0x98_16;
                }
            } else {
                v88 = v86;
                v91 = v87;
            }
            if (__builtin_expect(!!(v88 != v91), 0)) {
                a1->f0xb8_16 = v91;
                a1->f0xba_16 = v91;
                if (v91 == 0) {
                    a1->f0xb0_64 = 0;
                    goto L_b74;
                }
                v92 = (uint64_t)((uint32_t)v91 << 2) * 5;
                v89 = sub_144d9c140(4, v92);
                v93 = 0;
                do {
                    v94 = (void *)(v89 + v93);
                    if (v94 != NULL) {
                        sub_140784570(((struct s_140784570_0 *)(v94)));
                    }
                    v93 = v93 + 20;
                } while (v92 != v93);
                a1->f0xb0_64 = v89;
                v88 = a1->f0xb8_16;
            } else {
                v89 = a1->f0xb0_64;
            }
        }
        if (v88 != 0) {
            v95 = (void *)a2->f0x90_64;
            v96 = (uint64_t)((uint32_t)v88 << 2) * 5;
            v97 = 0;
            do {
                v98 = ((char *)(v95)) + v97;
                v99 = (void *)(v89 + v97);
                *(uint32_u *)(((char *)(v99)) + 16) = *(uint32_u *)(((char *)(v98)) + 16);
                *(uint128_u *)v99 = *(uint128_u *)v98;
                v97 = v97 + 20;
            } while (v96 != v97);
        }
    }
L_b74:
    v100 = (struct class_146306cf0 *)sub_144f97130(80);
    if (v100 != NULL) {
        *(uint64_u *)local_48 = 0;
        *(uint32_u *)&local_48[8] = 0;
        v101 = a2->f0x98_16;
        if (v101 != 0) {
            *(uint16_u *)&local_48[8] = v101;
            *(uint16_u *)&local_48[10] = v101;
            v102 = ((uint64_t)v101 << 2) + ((uint64_t)v101 << 4);
            v103 = sub_144d9c140(4, v102);
            v104 = 0;
            do {
                v105 = (void *)(v103 + v104);
                if (__builtin_expect(!!(v105 != NULL), 0)) {
                    sub_140784570(((struct s_140784570_0 *)(v105)));
                }
                v104 = v104 + 20;
            } while (v102 != v104);
            *(uint64_u *)local_48 = v103;
            v106 = (void *)a2->f0x90_64;
            v107 = (uint64_t)((uint32_t)v101 << 2) * 5;
            v108 = 0;
            do {
                v109 = ((char *)(v106)) + v108;
                v110 = (void *)(v103 + v108);
                *(uint32_u *)(((char *)(v110)) + 16) = *(uint32_u *)(((char *)(v109)) + 16);
                *(uint128_u *)v110 = *(uint128_u *)v109;
                v108 = v108 + 20;
            } while (v107 != v108);
        }
        ((struct class_146306cf0 *)(v100))->ctor(((struct s_140123730_33 *)(local_48)));
    }
    a1->f0xc0_64 = (uint64_t)v100;
    a1->f0x1c_8 = 1;
    return;
}

void sub_142667780(struct s_142667780_0 *a1, struct s_142667780_1 *a2)
{
    uint16_t v1, v2, v7, v12, v13, v14, v15, v21, v22, v23, v24;
    uint64_t v3, v5, v9, v16, v17, v19, v20, v25, v26, v27, v28, v31, v32;
    struct s_142667780_32 *v4;
    void *v6, *v18, *v29, *v30, *v33, *v36;
    struct s_142667780_33 *v8;
    v256_t v10, v11, v34, v35;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint64_t)v2 * 112;
        v4 = (struct s_142667780_32 *)sub_144d9c140(16, v3);
        v5 = 0;
        do {
            v6 = ((char *)((void *)v4)) + v5;
            if (v6 != NULL) {
                sub_143e51750(((struct s_143e51750_0 *)(v6)));
            }
            v5 = v5 + 112;
        } while (v3 != v5);
        a1->f0x0_64 = (uint64_t)v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = (struct s_142667780_32 *)a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_142667780_33 *)a2->f0x0_64;
    v9 = (uint64_t)v7 * 112 + (uint64_t)v8;
    do {
        v10 = *(v256_u *)v8;
        v11 = *(v256_u *)(((char *)((void *)v8)) + 32);
        *(v256_u *)(((char *)((void *)v4)) + 44) = *(v256_u *)(((char *)((void *)v8)) + 44);
        *(v256_u *)(((char *)((void *)v4)) + 32) = v11;
        *(v256_u *)v4 = v10;
        if ((void *)v4 == v8) goto continue_b36;
        v13 = v8->f0x58_16;
        v12 = v4->f0x58_16;
        if (__builtin_expect(!!(v12 == v13 || v4->f0x5a_16 == 0), 0)) {
            v14 = v12;
            v15 = v13;
        } else {
            v16 = v4->f0x50_64;
            if (__builtin_expect(!!(v16 == 0), 1)) {
                v14 = v12;
                v15 = v13;
            } else {
                sub_144d9c130(v16);
                v14 = v4->f0x58_16;
                v15 = v8->f0x58_16;
            }
        }
        if (__builtin_expect(!!(v14 == v15), 0)) {
            v17 = v4->f0x50_64;
        } else {
            v4->f0x58_16 = v15;
            v4->f0x5a_16 = v15;
            if (__builtin_expect(!!(v15 == 0), 0)) {
                v4->f0x50_64 = 0;
                goto L_b19;
            }
            v17 = sub_144d9c140(4, (uint32_t)v15 << 2);
            v4->f0x50_64 = v17;
            v15 = v4->f0x58_16;
        }
        if (v15 != 0) {
            v18 = (void *)v8->f0x50_64;
            v19 = (uint32_t)v15 << 2;
            v20 = 0;
            do {
                *(uint32_u *)(v17 + v20) = *(uint32_u *)(((char *)(v18)) + v20);
                v20 = v20 + 4;
            } while (v19 != v20);
        }
    L_b19:
        v22 = v8->f0x68_16;
        v21 = v4->f0x68_16;
        if (__builtin_expect(!!(v21 == v22 || v4->f0x6a_16 == 0), 0)) {
            v23 = v21;
            v24 = v22;
        } else {
            v25 = v4->f0x60_64;
            if (v25 == 0) {
                v23 = v21;
                v24 = v22;
            } else {
                sub_144d9c130(v25);
                v23 = v4->f0x68_16;
                v24 = v8->f0x68_16;
            }
        }
        if (v23 != v24) {
            v4->f0x68_16 = v24;
            v4->f0x6a_16 = v24;
            if (v24 == 0) {
                v4->f0x60_64 = 0;
                goto continue_b36;
            }
            v26 = (uint64_t)((uint32_t)v24 << 5) * 3;
            v27 = sub_144d9c140(16, v26);
            v28 = 0;
            do {
                v29 = (void *)(v27 + v28);
                if (v29 != NULL) {
                    sub_143e50eb0(((struct s_143e50eb0_0 *)(v29)));
                }
                v28 = v28 + 96;
            } while (v26 != v28);
            v4->f0x60_64 = v27;
            v24 = v4->f0x68_16;
        } else {
            v27 = v4->f0x60_64;
        }
        if (v24 == 0) goto continue_b36;
        v30 = (void *)v8->f0x60_64;
        v31 = (uint64_t)((uint32_t)v24 << 5) * 3;
        v32 = 0;
        do {
            v33 = ((char *)(v30)) + v32;
            v34 = *(v256_u *)v33;
            v35 = *(v256_u *)(((char *)(v33)) + 32);
            v36 = (void *)(v27 + v32);
            *(v256_u *)(((char *)(v36)) + 64) = *(v256_u *)(((char *)(v33)) + 64);
            *(v256_u *)(((char *)(v36)) + 32) = v35;
            *(v256_u *)v36 = v34;
            v32 = v32 + 96;
        } while (v31 != v32);
    continue_b36:
        v8 = ((struct s_140bf9270_32 *)(((char *)((void *)v8)) + 112));
        v4 = ((struct s_142667780_32 *)(((char *)((void *)v4)) + 112));
    } while ((uint64_t)v8 != v9);
    return;
}

void sub_1426679e0(struct s_1426679e0_0 *a1, struct s_1426679e0_1 *a2)
{
    uint16_t v1, v2, v7, v11, v12, v13, v14, v20, v21, v22, v23;
    uint64_t v3, v5, v9, v15, v16, v18, v19, v24, v25, v27, v28;
    struct s_1426679e0_32 *v4;
    void *v6, *v17, *v26;
    struct s_1426679e0_33 *v8;
    v256_t v10;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint64_t)v2 * 88;
        v4 = (struct s_1426679e0_32 *)sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = ((char *)((void *)v4)) + v5;
            if (v6 != NULL) {
                sub_143e51680(((struct s_143e51680_0 *)(v6)));
            }
            v5 = v5 + 88;
        } while (v3 != v5);
        a1->f0x0_64 = (uint64_t)v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = (struct s_1426679e0_32 *)a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_1426679e0_33 *)a2->f0x0_64;
    v9 = (uint64_t)v7 * 88 + (uint64_t)v8;
    do {
        v10 = *(v256_u *)v8;
        *(v256_u *)(((char *)((void *)v4)) + 20) = *(v256_u *)(((char *)((void *)v8)) + 20);
        *(v256_u *)v4 = v10;
        if ((void *)v4 == v8) goto continue_b26;
        v12 = v8->f0x40_16;
        v11 = v4->f0x40_16;
        if (__builtin_expect(!!(v11 == v12 || v4->f0x42_16 == 0), 1)) {
            v13 = v11;
            v14 = v12;
        } else {
            v15 = v4->f0x38_64;
            if (v15 == 0) {
                v13 = v11;
                v14 = v12;
            } else {
                sub_144d9c130(v15);
                v13 = v4->f0x40_16;
                v14 = v8->f0x40_16;
            }
        }
        if (__builtin_expect(!!(v13 != v14), 0)) {
            v4->f0x40_16 = v14;
            v4->f0x42_16 = v14;
            if (v14 == 0) {
                v4->f0x38_64 = 0;
                goto L_b18;
            }
            v16 = sub_144d9c140(16, (uint32_t)v14 << 4);
            v4->f0x38_64 = v16;
            v14 = v4->f0x40_16;
        } else {
            v16 = v4->f0x38_64;
        }
        if (v14 != 0) {
            v17 = (void *)v8->f0x38_64;
            v18 = (uint32_t)v14 << 4;
            v19 = 0;
            do {
                *(uint128_t *)(v16 + v19) = *(uint128_t *)(((char *)(v17)) + v19);
                v19 = v19 + 16;
            } while (v18 != v19);
        }
    L_b18:
        v21 = v8->f0x50_16;
        v20 = v4->f0x50_16;
        if (__builtin_expect(!!(v20 == v21 || v4->f0x52_16 == 0), 0)) {
            v22 = v20;
            v23 = v21;
        } else {
            v24 = v4->f0x48_64;
            if (__builtin_expect(!!(v24 == 0), 1)) {
                v22 = v20;
                v23 = v21;
            } else {
                sub_144d9c130(v24);
                v22 = v4->f0x50_16;
                v23 = v8->f0x50_16;
            }
        }
        if (__builtin_expect(!!(v22 == v23), 0)) {
            v25 = v4->f0x48_64;
        } else {
            v4->f0x50_16 = v23;
            v4->f0x52_16 = v23;
            if (__builtin_expect(!!(v23 == 0), 0)) {
                v4->f0x48_64 = 0;
                goto continue_b26;
            }
            v25 = sub_144d9c140(4, (uint32_t)v23 << 2);
            v4->f0x48_64 = v25;
            v23 = v4->f0x50_16;
        }
        if (v23 == 0) goto continue_b26;
        v26 = (void *)v8->f0x48_64;
        v27 = (uint32_t)v23 << 2;
        v28 = 0;
        do {
            *(uint32_u *)(v25 + v28) = *(uint32_u *)(((char *)(v26)) + v28);
            v28 = v28 + 4;
        } while (v27 != v28);
    continue_b26:
        v8 = ((struct s_1426679e0_33 *)(((char *)((void *)v8)) + 88));
        v4 = ((struct s_1426679e0_32 *)(((char *)((void *)v4)) + 88));
    } while ((uint64_t)v8 != v9);
    return;
}

int32_t sub_142667c00(uint32_t a1)
{
    struct s_142667c00_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v20, v21, v22, v23, v28, v30, v31, v32;
    bool v6;
    uint32_t v7, v12, v14, v15, v16, v18, v19, v26, v27, v29;
    void *v9, *v10, *v11, *v13, *v17, *v24, *v25;
    struct s_142667c00_33 *v33;
    uint64_t local_48;

    if (a1 == 4) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14d0));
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
                ((struct class_146501de0 *)((struct class_146501de0 *)v10))->ctor_2();
                *(uint64_u *)(((char *)(v10)) + 96) = 0xed5932303343a29e;
                VCALL(v10, 1)(v10);
                *(uint32_u *)(((char *)(v10)) + 60) = 0x42200000;
                v11 = ((char *)(v10)) + 132;
                *(uint8_t *)v11 = (*(uint8_t *)v11 & 0xf8) | 4;
                if ((uint8_t)sub_1403d5cf0(((struct s_1402af170_0 *)(v10))) != 0) {
                    VCALL(v10, 14)(v10, 1);
                    *(uint32_u *)&g_1468fdc54 = *(uint32_u *)(((char *)(v10)) + 92);
                    goto L_b10;
                }
                __trap("bp");
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v12 = *(uint32_u *)&g_1476d513c;
    v13 = *(ptr_u *)&g_1476d5140;
    v14 = v12;
    while (v14 != 0) {
        if (*(uint32_u *)v13 != 0) {
            v15 = v14 - 1;
            *(uint32_u *)v13 = 0;
            *(uint32_u *)&g_1476d513c = v15;
            v14 = v15;
        }
        v13 = ((char *)(v13)) + 8;
    }
    v16 = *(uint32_u *)&g_1476d514c;
    v17 = *(ptr_u *)&g_1476d5150;
    v18 = v16;
    while (v18 != 0) {
        if (*(uint32_u *)v17 != 0) {
            v19 = v18 - 1;
            *(uint32_u *)v17 = 0;
            *(uint32_u *)&g_1476d514c = v19;
            v18 = v19;
        }
        v17 = ((char *)(v17)) + 8;
    }
    v20 = *(uint64_u *)&g_1476d5190;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint64_u *)&g_1476d5190 = 0;
    *(uint32_u *)&g_1476d5198 = 0;
    sub_141f95270();
    v21 = sub_14591f6c0(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)));
    if (*(uint16_u *)&g_1476d5198 == 0) {
        return v21;
    }
    v22 = 4;
    v23 = 0;
    do {
        v24 = (void *)(*(uint64_u *)&g_1476d5190 + v22);
        v25 = ((char *)(v24)) - 4;
        if (__builtin_expect(!!(*(uint32_u *)v24 != -1), 0)) {
            local_48 = (uint64_t)v25;
            sub_145be6590(v24, &local_48);
        } else {
            v26 = *(uint32_u *)v25;
            v27 = *(uint32_u *)&g_1476d51a8;
            if (__builtin_expect(!!(v27 == 0), 0)) {
                sub_145be6630();
                v28 = *(uint32_u *)&g_1476d51a8;
            } else {
                v28 = v27;
            }
            v29 = *(uint32_u *)&g_1476d51b0 + 1;
            *(uint32_u *)&g_1476d51b0 = v29;
            if (__builtin_expect(!!(v29 == (uint32_t)v28 && *(uint8_t *)&g_1476d51b7 != 0), 0)) {
                v30 = sub_1400f6200(v28);
                sub_141f952f0((uint32_t)v30);
                v28 = *(uint32_u *)&g_1476d51a8;
            }
            v31 = *(uint64_u *)&g_1476d51a0 + ((uint64_t)(v26 % (uint32_t)v28) << 3);
            v32 = *(uint64_u *)v31;
            v33 = (struct s_142667c00_33 *)sub_144f97130(24);
            if (v33 != NULL) {
                v33->f0x0_32 = v26;
                v33->f0x8_64 = (uint64_t)v25;
                v33->f0x10_64 = v32;
            }
            *(ptr_u *)v31 = v33;
        }
        v21 = *(uint16_u *)&g_1476d5198;
        v23 = v23 + 1;
        v22 = v22 + 8;
    } while (v23 < v21);
    return v21;
}

void sub_142667e70(uint32_t a1)
{
    struct s_142667e70_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v8;
    void *v4, *v6, *v7;

    if (__builtin_expect(!!(a1 == 8), 0)) {
        sub_142663bc0();
        sub_142667f40();
        v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e58198));
        v2 = v1->f0xc_32;
        if (v2 < 1) {
            return;
        }
        v3 = 0;
        do {
            v4 = (void *)v1->f0x0_64;
            v5 = v3 & 0x1ffff;
            if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
                v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
                v7 = ((char *)(v6)) + 1020;
                *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfe;
                class_1462e68f0__vf85((struct class_1462e68f0 *)v6);
                sub_1451f3530(((struct class_1462e6510 *)(v6)));
                v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e58198));
            }
            v8 = v3 + 1;
            v3 = v8;
        } while ((uint32_t)v2 != v3);
    } else if (a1 == 4) {
        sub_144e89be0(*(uint32_u *)&g_1468fdc54);
        *(uint32_u *)&g_1468fdc54 = 0x3fffff;
    } else if (a1 == 1) {
        sub_140093f70(&g_14788fb90);
        sub_140093f70(&g_1476d5128); return;
    }
    return;
}

void sub_142667f40(void)
{
    sub_142667f50(); return;
}

void sub_142667f50(void)
{
    *(uint64_u *)&g_149f148d8 = 0;
    *(uint32_u *)&g_149e5813c = 0xffffffff;
    return;
}

void sub_142667f70(struct s_142667f70_0 *a1)
{
    a1->f0x3fc_8 = a1->f0x3fc_8 | 1;
    return;
}

uint64_t sub_142667f80(struct s_142667f80_0 *a1, void *a2)
{
    uint64_t v1, v14;
    struct s_142667f80_32 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v15, v17, v18, v19, v20, v21;
    int32_t v4, v12, v16;
    bool v11;
    void *v13;
    uint8_t v22;

    if (a1->f0x8_32 != 0x3afe93e) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_142667f80_32 *)a1->f0xc8_64;
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 496);
    v4 = v2->f0x200_32;
    v5 = v_shuffle32x4(*(uint128_t *)(((char *)(a2)) + 48), 0x40a00000, 0, 1, 2, 4);
    v6 = v_fsub32x4(v3, v5);
    v7 = v_fadd32x4(v3, v5);
    v8 = v_fmul32x4(v7, v7);
    v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    v12 = ((uint32_t)((uint8_t)v4 ^ v11) & 1) ^ v4;
    v2->f0x200_32 = v12;
    if (!v11) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (v2->f0x214_32 == 0) {
        v1 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v13 = (void *)(v2->f0x218_64 + 16);
    v14 = 0;
    v1 = 0;
    do {
        v15 = *(uint128_t *)(((char *)(v13)) - 16);
        v16 = *(uint32_u *)v13;
        v17 = v_fsub32x4(v15, v5);
        v18 = v_fadd32x4(v15, v5);
        v19 = v_fmul32x4(v18, v18);
        v20 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_shuffle32x4(v19, v19, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v14 = v14 + 1;
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | v22);
        *(uint32_u *)v13 = ((uint32_t)((uint8_t)v16 ^ v22) & 1) ^ v16;
        v13 = ((char *)(v13)) + 32;
    } while (v14 < v2->f0x214_32);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1426680a0(struct s_1426680a0_0 *a1, struct s_1426680a0_1 *a2)
{
    uint64_t rax;
    uint32_t v1, v2;
    uint64_t v3;
    float v4, v7, v9, v10;
    uint128_t v5, v6, v8, v13;
    struct s_1426680a0_32 *v11;
    struct s_1426680a0_33 *v12;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x8_32;
    if (v1 == 0x67a92bf0) {
        return 0;
    }
    v2 = a1->f0xb0_32;
    v3 = (rax & 0xffffffffffffff00) | 1;
    if ((v2 >> 10) & 1) {
        return v3;
    }
    v4 = a1->f0x9c_f32;
    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 48), *(uint128_u *)(((char *)((void *)a1)) + 144));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v4 + 250.0f;
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (v9 > v7 * v7) {
        return 0;
    }
    v10 = v4 + 80.0f;
    if (((v10 * v10 > v9) & ((v2 & 0x1ff) != 0)) != 0) {
        return v3;
    }
    v11 = (struct s_1426680a0_32 *)a2->f0x50_64;
    if (v11 != NULL) {
        v12 = (struct s_1426680a0_33 *)v11->f0xc8_64;
        if (v12 != NULL && v12->f0x198_32 == v1) {
            return v3;
        }
    }
    if ((uint8_t)sub_142666d10(v1) != 0) {
        local_18 = *(uint128_t *)&g_1476d5180;
        v13 = *(uint128_t *)&g_1476d5170;
        local_28 = v13;
        v3 = sub_142666e50(a1->f0x8_32, ((struct s_14001b020_1 *)(&local_28)), ((struct s_14001b020_1 *)(&local_18)));
        return v3;
    }
    return 0;
}

uint64_t sub_142668190(void *a1, void *a2)
{
    struct s_142668190_32 *v1;
    struct s_1407ba3a0_0 *v2;
    struct s_142668190_33 *v3;
    int32_t v4;

    v1 = ((struct s_142668190_32 *)(*(ptr_u *)a2));
    v2 = (struct s_1407ba3a0_0 *)v1->f0x10_64;
    if (v2 != NULL) {
        v3 = (struct s_142668190_33 *)sub_1407ba3a0(v2);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v3 == 0), 0)) {
            return (uint64_t)v3;
        }
    }
    v3 = ((struct s_140f9a040_0 *)(*(ptr_u *)a1));
    v4 = v3->f0x2000_32;
    if (v4 == 1024) {
        return (uint64_t)v3;
    }
    v3->f0x2000_32 = v4 + 1;
    *(ptr_u *)(((char *)((void *)v3)) + ((int64_t)v4 << 3)) = v1;
    return (uint64_t)v3;
}

void sub_1426681e0(void)
{
    uint64_t rsi;
    uint64_t rdi;
    struct s_1426681e0_32 *v1;
    uint64_t v2, v12, v13, v14, v16, v17, v21, v25, v27;
    struct s_1426681e0_33 *v3;
    uint32_t v4, v5, v7, v15, v32;
    void *v6, *v8, *v20, *v29, *v31;
    struct s_1426681e0_34 *v9;
    uint8_t v10, v11, v26, v28;
    uint128_t v18, v22, v23, v24;
    float v19;
    struct s_1426681e0_35 *v30;
    uint8_t local_2148[48];
    uint128_t local_2118;
    uint128_t local_2108;
    uint8_t local_20f8[16];
    uint8_t local_20e8[15];
    uint8_t local_20d9[89];
    uint8_t local_2080[8196];

    __chkstk();
    v1 = ((struct s_1410c8710_32 *)(*(ptr_u *)&g_14a02cf00));
    if (v1 == NULL) {
        *(uint64_u *)&local_2148[40] = 0;
    } else {
        *(uint64_u *)&local_2148[40] = v1->f0x7b0_64;
    }
    sub_1403a8110(local_20f8);
    *(uint32_u *)&local_2080[8192] = 0;
    v2 = (uint64_t)local_20d9 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(ptr_u *)v2 = local_2080;
    }
    *(ptr_u *)&local_20d9[65] = (void *)sub_142668190;
    *(ptr_u *)&local_20d9[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20d9[81] = (void *)sub_140004380;
    sub_140276430(((struct s_14011cb40_33 *)(&g_1476d51d8)), ((struct s_1402432d0_32 *)(local_20e8)));
    v3 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e58198));
    v4 = v3->f0xc_32;
    v5 = 0;
    while (v5 != v4) {
        v6 = (void *)v3->f0x0_64;
        v7 = v5 & 0x1ffff;
        if (((v6 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b50;
        v8 = ((char *)(v6)) + v7 * v3->f0x8_32;
        v9 = ((struct s_141012b20_35 *)(*(ptr_u *)(((char *)(v8)) + 392)));
        if (__builtin_expect(!!(v9->f0x8_32 != 0x3afe93e), 0)) {
            if (v9->f0xb9_8 != 16) {
                rsi = (rsi & 0xffffffffffffff00) | (uint8_t)(v9->f0xb5_8 == 16);
            } else {
                rsi = (rsi & 0xffffffffffffff00) | 1;
            }
            rdi = 0;
            v10 = 0;
            v11 = 0;
        } else {
            if ((*(uint8_t *)(((char *)(v8)) + 1021) & 0x10) != 0) {
                if (*(uint32_u *)&local_2080[8192] == 0) {
                    sub_145483220(((struct s_1407c0290_34 *)(v9)), 9, 0, 0);
                    rdi = 0;
                    v11 = 0;
                    v10 = 0;
                } else {
                    v12 = 1;
                    do {
                        v13 = sub_142667f80(v9, ((void *)(*(uint64_u *)(local_2148 + (v12 << 3) + 192))));
                        if (v12 >= *(uint32_u *)&local_2080[8192]) break;
                        v12 = v12 + 1;
                    } while ((uint8_t)v13 == 0);
                    if ((uint8_t)v13 == 0) {
                        sub_145483220(((struct s_1407c0290_34 *)(v9)), 9, 0, 0);
                        rdi = 0;
                    } else {
                        sub_145483220(((struct s_1407c0290_34 *)(v9)), 9, 4, 0);
                        rdi = (rdi & 0xffffffffffffff00) | 1;
                    }
                    v11 = 0;
                    v10 = 0;
                }
            } else {
                v14 = sub_145252a70(v9, ((struct class_1462064e0 *)(*(uint64_u *)&local_2148[40])));
                v15 = *(uint32_u *)&local_2080[8192];
                v11 = v14;
                if (v15 == 0) {
                    v10 = 0;
                    rdi = 0;
                } else {
                    v16 = 1;
                    do {
                        v17 = sub_1455b0660(v9, ((void *)(*(uint64_u *)(local_2148 + (v16 << 3) + 192))));
                        if (v16 >= v15) break;
                        v16 = v16 + 1;
                    } while ((uint8_t)v17 == 0);
                    v10 = v17;
                    rdi = 0;
                }
            }
            if ((*(uint8_t *)(((char *)(v8)) + 416) & 8) != 0) {
                v18 = *(uint128_t *)(((char *)((void *)v9)) + 32);
                v19 = *(float_u *)(((char *)(v8)) + 424);
                v20 = *(ptr_u *)&g_14ab56e38;
                if (v20 == NULL) {
                    if (*(uint64_u *)&local_2148[40] == 0) {
                        v21 = 0;
                        goto L_b35;
                    }
                    v22 = v_fsub32x4(v18, *(uint128_u *)(*(uint64_u *)&local_2148[40] + 48));
                } else {
                    local_2118 = *(uint128_t *)(((char *)(v20)) + 112);
                    sub_144dc3790(&local_2118, &local_2108);
                    v22 = v_fsub32x4(v18, local_2108);
                }
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if (v19 * v19 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
                    v21 = 1;
                } else {
                    v21 = 0;
                }
            L_b35:
                sub_145483220(((struct s_1407c0290_34 *)(v9)), 10, v21, 0);
            }
            sub_145483220(((struct s_1407c0290_34 *)(v9)), 1, (uint32_t)v11 << 2, 0);
            if (v10 == 0) {
                v25 = 0;
            } else {
                v25 = 4;
            }
            sub_145483220(((struct s_1407c0290_34 *)(v9)), 2, v25, 0);
            rsi = 0;
        }
        if (v9->f0xc1_8 < 4) {
            v26 = 0;
        } else {
            v27 = sub_1421b3ac0(((char *)((void *)v9)) + 208);
            v26 = (int32_t)v27 > 0;
        }
        if ((uint8_t)rdi == 0) {
            v28 = (uint8_t)rsi | v26 | v10;
            rsi = (rsi & 0xffffffffffffff00) | v28;
            if (((v11 | v28) & 1) == 0) {
                v29 = ((char *)(v8)) + 1020;
                *(uint8_t *)v29 = *(uint8_t *)v29 & 0xfe;
                sub_1416cd0c0(((struct s_141425030_0 *)(v8)));
                v3 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e58198));
                goto continue_b50;
            }
        }
        v30 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v8)) + 32)));
        if (v30 == NULL) {
            sub_1416cd0c0(((struct s_141425030_0 *)(v8)));
            v3 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e58198));
        } else if (v30->f0x60_64 != 0x6473caddf2afe913) {
            sub_1416cd0c0(((struct s_141425030_0 *)(v8)));
            v3 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e58198));
        } else {
            v31 = ((char *)(v8)) + 1020;
            *(uint8_t *)v31 = *(uint8_t *)v31 | 1;
            sub_1416cd0c0(((struct s_141425030_0 *)(v8)));
            v3 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e58198));
        }
    continue_b50:
        v32 = v5 + 1;
        v5 = v32;
    }
    sub_1452ee7f0();
    sub_1453eba90();
    sub_14207c380();
    return;
}

void sub_142668570(void)
{
    struct s_142668570_32 *v1;
    uint32_t v2, v3, v5, v6;
    void *v4;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e58198));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        *(uint8_t *)&g_149251b6c = 0;
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_1426637b0(((struct s_1401decb0_36 *)(((char *)(v4)) + v5 * v1->f0x8_32)));
            v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e58198));
        }
        v6 = v3 + 1;
        v3 = v6;
    } while (v2 != v3);
    *(uint8_t *)&g_149251b6c = 0;
    return;
}

float sub_1426685e0(struct s_1426685e0_0 *a1, uint32_t a2, struct s_1426685e0_2 *a3, float a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    uint128_t v1, v6, v7, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v51, v52, v53, v54,
        v55, v56;
    uint64_t v2, v10, v14;
    void *v3;
    uint32_t v4, v11;
    float v5, v46, v48, v49, v50, v57, v58, v59, v60, v61;
    uint8_t v8, v9;
    struct s_1426685e0_34 *v12;
    struct s_1426685e0_35 *v13;
    struct s_1426685e0_37 *v47;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    if (__builtin_expect(!!((int8_t)a1->f0x3fc_8 > -1), 0)) {
        return 0.0f;
    }
    v1 = a3->f0x720_64;
    sub_144d9d8d0(*(uint16_u *)(*(uint64_u *)(a1->f0x138_64 + ((uint64_t)a2 << 3)) + 10), &local_1ac);
    v2 = *(uint64_u *)(a1->f0x190_64 + 152) + ((uint64_t)local_1ac << 4);
    v3 = (void *)(v2 + 4);
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        local_1b8 = 0;
    } else {
        v5 = as_f32(a7);
        local_1b0 = as_u32(a4);
        v6 = v_fround_rtz32x4(v_fadd32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000)));
        *(uint128_t *)&local_1a8[32] = v6;
        v7 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6, 4, 5, 2, 3);
        *(uint128_t *)&local_1a8[48] = v_shuffle32x4(v7, v7, 0, 1, 6, 4);
        v8 = (v5 > 0.0f) & a6;
        local_1b4 = as_u32(f32_max_x86(f32_fma(v5, 2.0f, -1.0f), 0.0f));
        local_1b8 = 0;
        v9 = (1.0f > v5) & v8;
        v10 = 0;
        v11 = v4;
        do {
            v12 = ((struct s_1426685e0_34 *)(*(ptr_u *)(*(uint64_u *)(v2 + 8) + (v10 << 3))));
            if (v12->f0x30_8 != 4) goto continue_b21;
            v13 = (struct s_1426685e0_35 *)sub_144fbbe70(v12->f0x9c_32);
            if (v13 == NULL) goto continue_b21;
            v14 = *(uint64_u *)(v12->f0x20_64 + 80) & 0x100000000;
            if ((uint8_t)sub_143ae2650(v13->f0x64_32) != 1 || v14 != 0) goto continue_b21;
            sub_142076030(((struct s_142076030_0 *)(v13)), local_1a8);
            v15 = *(uint32_u *)local_1a8;
            v16 = *(uint32_u *)&local_1a8[4];
            v17 = *(uint32_u *)&local_1a8[8];
            v18 = *(uint32_u *)&local_1a8[16];
            v19 = *(uint32_u *)&local_1a8[20];
            v20 = *(uint32_u *)&local_1a8[24];
            sub_144f1d350(a3, local_128);
            sub_144fbdf60(v13, local_168);
            v21 = *(uint128_t *)local_168;
            v22 = *(uint128_t *)&local_168[48];
            v23 = *(uint128_t *)&local_168[16];
            v24 = *(uint128_t *)&local_168[32];
            v25 = *(uint128_t *)&local_128[48];
            v26 = *(uint128_t *)&local_128[32];
            v27 = *(uint128_t *)&local_128[16];
            v28 = v_fmuladd32x4(v24, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v22)));
            v29 = *(uint128_t *)local_128;
            v30 = (uint32_t)v28;
            v31 = v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v25)));
            v32 = v_shuffle32x4(v31, v31, 3, 3, 7, 7);
            v33 = rcpps(v32);
            v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v31);
            if (as_f32((uint32_t)v_shuffle64x2(v34, v34, 1, 2)) > 1.0f) {
                v35 = v_fsub32x4(*(uint128_t *)&local_1a8[32], v34);
            } else {
                v35 = v34;
            }
            v36 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v24, v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v23, v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v21, v22)));
            v37 = (uint32_t)v36;
            v38 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v26, v_fmuladd32x4(v29, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v25)));
            v39 = v_shuffle32x4(v38, v38, 3, 3, 7, 7);
            v40 = rcpps(v39);
            v41 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v38);
            if (as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2)) > 1.0f) {
                v42 = v_fsub32x4(*(uint128_t *)&local_1a8[32], v41);
            } else {
                v42 = v41;
            }
            v43 = *(uint128_t *)&local_1a8[48];
            v44 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v34, v35, 4, 5, 2, 3), 0), v43);
            v45 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v41, v42, 4, 5, 2, 3), 0), v43);
            if (((uint8_t)(v_fcmp_oeq32x4(v44, v45) >> 64) & 1) != 0) {
                v46 = as_f32((uint32_t)v_shuffle64x2(v45, v45, 1, 2));
                if (v46 == 1.0f) goto L_b20;
            }
            v47 = (struct s_1426685e0_37 *)a5;
            v48 = as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2));
            v49 = as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2));
            v50 = f32_min_x86(v49, v48);
            v51 = v47->f0x4_32;
            v52 = v47->f0x14_32;
            v53 = v_shuffle32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)v47, 4, 1, 6, 3);
            v54 = v_shuffle32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v47)) + 16), 4, 1, 6, 3);
            v55 = v_fsub32x4(v_fmin_x86_32x4(v54, v_fmax_x86_32x4(v53, v44)), v_fmin_x86_32x4(v54, v_fmax_x86_32x4(v53, v45)));
            v56 = v_shuffle32x4(v55, v55, 1, 1, 3, 3);
            v57 = as_f32((uint32_t)v56) * as_f32((uint32_t)v55);
            v58 = as_f32((uint32_t)(insert128(v56, as_u32(v57), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v59 = f32_max_x86(v58, v57);
            v60 = v59;
            v61 = f32_min_x86(f32_max_x86((as_f32(local_1b0) - v50) / (f32_max_x86(v49, v48) - v50) + -0.1f, 0.0f), 1.0f);
            if (v9 != 0) {
                v60 = v59 * as_f32(local_1b4);
            }
            local_1b8 = as_u32(f32_fma(v59 - v60, v61, v60 + as_f32(local_1b8)));
        L_b20:
            v11 = *(uint32_u *)v3;
        continue_b21:
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    return as_f32(local_1b8);
}

struct class_1462064c0 *class_1462064c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

int32_t class_1462064c0::sub_142668ac0(uint32_t a2)
{
    struct s_142668ac0_33 *v1;
    uint64_t v2, v7;
    struct s_142668ac0_34 *v3;
    void *v4, *v6;
    uint32_t v5;
    uint128_t v8;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_60[16];
    uint8_t local_50[32];

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e576c8));
    v2 = a2;
    v3 = (struct s_142668ac0_34 *)this->f0x10_64;
    v4 = (void *)v1->f0x0_64;
    v5 = (uint32_t)(int16_t)v3->f0xa6_16 & 0xffffff;
    if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
    }
    v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
    v7 = ((uint64_t)(sub_1450e7610(v6)));
    local_88 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_88, &local_78);
    v8 = local_78;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v8, *(uint128_u *)(v7 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v7, v8)) & 7) == 0) {
        if ((uint8_t)sub_144ded180(*(uint32_u *)(((char *)(v6)) + 160), ((uint64_t)&local_78 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v6)) + 196)) == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2855) != 1) {
        sub_142669580(v3, v6);
        return 0;
    }
    *(ptr_u *)&local_50[8] = (void *)sub_142669540;
    *(ptr_u *)local_50 = local_60;
    *(ptr_u *)local_60 = this;
    *(ptr_u *)&local_60[8] = v6;
    *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(3, ((struct s_140007b80_0 *)(local_50)));
    return (v2 & 0xffffffffffffff00) | 1;
}

void *sub_142668bf0(struct s_142668bf0_0 *a1, void *a2, void *a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11)
{
    uint128_t xmm10;
    uint128_t xmm9;
    struct s_142668bf0_32 *v1, *v36;
    int64_t v2, v5, v19, v20, v22, v24, v28, v29, v40, v42, v45;
    void *v3, *v16, *v25, *v30, *v33;
    struct s_142668bf0_33 *v4;
    uint128_t v6, v7, v8, v9, v13, v14, v15;
    uint32_t v10, v11, v12, v23, v34, v38, v39, v41, v44;
    struct s_142668bf0_36 *v17, *v18;
    int32_t v21;
    struct s_142668bf0_37 *v26;
    struct s_142668bf0_38 *v27;
    bool v31, v46;
    struct s_142668bf0_34 *v32;
    struct s_142668bf0_39 *v35;
    uint8_t v37, v43;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint8_t local_1bc[12];
    uint8_t local_1ac[20];
    uint32_t local_194;
    uint32_t local_190;
    uint8_t local_18c[12];
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint8_t local_f8[32];

    v1 = (struct s_142668bf0_32 *)sub_144f57850(a4);
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        return (void *)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
    }
    v3 = (void *)a10;
    sub_144d9d8a0((uint16_t)(a4 >> 16), local_1bc);
    if (v3 != NULL) {
        *(uint8_t *)v3 = 0;
    }
    if (a1 != NULL) {
        if (*(uint8_t *)&g_1468fdc59 == 0) {
            v4 = (struct s_142668bf0_33 *)sub_144e29d60(a1->f0x9c_32);
            if (v4 == NULL || v4->f0x84_8 == 0) {
                v5 = v1->f0x118_64 + (uint64_t)*(uint32_u *)local_1bc * 80;
                v6 = *(uint128_t *)v5;
                v7 = *(uint128_t *)(v5 + 16);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v6, v7)) & 7) == 0) {
                    v8 = *(uint128_t *)a2;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v6, v8) & v_fcmp_ole32x4(v8, v7)) & 7) != 0) {
                        VCALL(a1, 71)(a1, local_f8);
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_f8, v7) & v_fcmp_ole32x4(v6, *(uint128_u *)&local_f8[16])) & 7) == 0) {
                            class_1462e6510__vf70((struct class_1462e6510 *)a1, local_f8);
                            v9 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_f8[16], *(uint128_u *)local_f8), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            *(uint128_t *)a2 = v_fadd32x4(v9, *(uint128_u *)a2);
                            *(uint128_t *)a3 = v_fadd32x4(v9, *(uint128_u *)a3);
                        }
                    }
                }
            }
        }
    }
    *(ptr_u *)&local_18c[4] = a1;
    v10 = ((uint64_t)a1 & 0xffffffffffffff00) | a5;
    v11 = *(uint32_u *)local_1bc;
    *(ptr_u *)&local_1ac[12] = a3;
    *(ptr_u *)&local_1ac[4] = a2;
    v2 = 0;
    v12 = 10;
    do {
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        v13 = *(uint128_t *)a2;
        *(uint64_u *)&local_1bc[4] = v2;
        local_178 = *(uint128_t *)a3;
        local_168 = v13;
        sub_1450e7180(&local_168, &local_178, local_118);
        if ((uint8_t)v10 == 0) {
            v14 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v15 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v16 = *(ptr_u *)&local_18c[4];
            VCALL(v16, 71)(v16, local_f8, local_118);
            v15 = *(uint128_t *)local_f8;
            v14 = *(uint128_t *)&local_f8[16];
            xmm9 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v14, v15));
            xmm10 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v14, v15));
        }
        v17 = (struct s_142668bf0_36 *)(uint64_t)v11;
        v18 = (struct s_142668bf0_36 *)sub_14509de40(((struct s_140040120_33 *)(*(uint64_u *)(v1->f0x20_64 + 216))), v11);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v18 != 0), 0)) {
            local_1c0 = v12;
            local_1c4 = v11;
            v19 = (uint64_t)v17 * 80;
            v20 = 0;
            for (;;) {
                if (v20 > 255) goto continue_b31;
                v21 = v1->f0x134_32;
                if (v21 <= (int32_t)v20) {
                    v17 = (struct s_142668bf0_36 *)(uint64_t)(uint32_t)v21;
                    goto continue_b31;
                }
                v22 = v20 << 2;
                v23 = *(uint32_u *)(*(uint64_u *)(v1->f0x118_64 + v19 + 48) + v22);
                v24 = (uint64_t)v23 << 3;
                if ((*(uint8_t *)(v1->f0x168_64 + v24) & 4) != 0) {
                    v17 = (struct s_142668bf0_36 *)(uint64_t)(uint32_t)v21;
                    goto continue_b31;
                }
                if (a11 != 0) {
                    if (v23 > 255 || v21 <= (int32_t)v23) {
                        v17 = (struct s_142668bf0_36 *)(uint64_t)(uint32_t)v21;
                        goto continue_b31;
                    }
                    v17 = ((struct s_141500170_0 *)(*(ptr_u *)(v1->f0x138_64 + v24)));
                    if (v17 == NULL || (v17->f0x7c_8 & 4) == 0) goto continue_b31;
                }
                sub_1451a26b0(v1, local_f8, v11, (uint32_t)v20);
                if ((uint8_t)v10 != 0) {
                    local_138 = v14;
                    local_128 = v15;
                    local_148 = xmm9;
                    local_158 = xmm10;
                    if ((uint8_t)sub_1450e7ab0(local_f8, &local_128, &local_138, &local_148, ((uint64_t)(&local_158))) != 0) {
                        v25 = (void *)a8;
                        *(uint8_t *)a7 = 1;
                        v26 = ((struct s_140014c20_0 *)(*(ptr_u *)(v1->f0x138_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)(v1->f0x118_64 + v19 + 48) + v22) << 3))));
                        *(ptr_u *)v25 = v26;
                        v27 = (struct s_142668bf0_38 *)sub_144f57850(v26->f0x8_32);
                        if (v27 != NULL) {
                            v28 = v27->f0x190_64;
                            if (v28 != 0) {
                                v29 = sub_141232930(((void *)(v28)), ((struct s_141232930_1 *)(v26)));
                                v30 = (void *)a9;
                                *(uint32_u *)v30 = *(uint32_u *)v30 | (uint32_t)v29;
                            }
                        }
                    }
                }
                v17 = (struct s_142668bf0_36 *)sub_1450e7620(local_f8, local_118);
                if ((uint8_t)(uint64_t)v17 != 0) break;
                v11 = local_1c4;
                v10 = v10;
                goto continue_b31;
                v31 = local_1c0 == 1;
                v18 = v17;
                v2 = ((uint64_t)v18 & 0xffffffffffffff00) | (v31 | *(uint8_t *)&local_1bc[4]);
                return (void *)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
            continue_b31:
                v20 = v20 + 1;
                if ((uint32_t)(uint64_t)v18 == v20) {
                    v31 = local_1c0 == 1;
                    v18 = v17;
                    v2 = ((uint64_t)v18 & 0xffffffffffffff00) | (v31 | *(uint8_t *)&local_1bc[4]);
                    return (void *)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
                }
            }
            v32 = (struct s_142668bf0_34 *)v1->f0x118_64;
            v33 = (void *)v1->f0x168_64;
            sub_144eba120(v32, v33, local_18c, local_1c4, (uint32_t)v20, 0);
            v34 = *(uint32_u *)local_18c;
            if (v34 == 0) {
                v35 = ((struct s_1401ddef0_32 *)(*(ptr_u *)&local_18c[4]));
                if (v35 != NULL && v35->f0x30_8 == 4 && (v35->f0xb4_32 & 0x3e) == 30) {
                    v1 = (struct s_142668bf0_32 *)a10;
                    if (v1 == NULL) {
                        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                        return (void *)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
                    }
                    v1->f0x0_8 = 1;
                    v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                    return (void *)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
                }
                v17 = (struct s_142668bf0_36 *)(uint64_t)*(uint32_u *)(*(uint64_u *)(((char *)((void *)v32)) + v19 + 48) + v22);
                if ((*(uint8_t *)(((char *)(v33)) + ((uint64_t)v17 << 3)) & 2) == 0) {
                    sub_144e3af40(((void *)(a6)));
                    v31 = local_1c0 == 1;
                    v18 = v17;
                    v2 = ((uint64_t)v18 & 0xffffffffffffff00) | (v31 | *(uint8_t *)&local_1bc[4]);
                    return (void *)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
                }
                v17 = (struct s_142668bf0_36 *)sub_140ef8720(v1, local_1c4, (uint32_t)v20);
                if (v17 == NULL || v17->f0x118_64 == 0) {
                    sub_144e3af40(((void *)(a6)));
                    v31 = local_1c0 == 1;
                    v18 = v17;
                    v2 = ((uint64_t)v18 & 0xffffffffffffff00) | (v31 | *(uint8_t *)&local_1bc[4]);
                    return (void *)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
                }
                local_180 = 0;
                *(uint32_u *)local_1ac = 0xffffffff;
                sub_141500170(v17, v1, &local_180, local_1ac);
                v36 = (struct s_142668bf0_32 *)local_180;
                if (__builtin_expect(!!(v36 == NULL), 0)) {
                    v37 = 0;
                    a3 = *(ptr_u *)&local_1ac[12];
                    a2 = *(ptr_u *)&local_1ac[4];
                    v10 = v10;
                } else {
                    v38 = *(uint32_u *)local_1ac;
                    sub_144eba120(((void *)(v36->f0x118_64)), ((void *)(v36->f0x168_64)), &local_190, 0, v38, 0);
                    sub_145051b80(((struct s_1401decb0_0 *)(&local_194)), ((void *)(v36->f0x188_64)), local_190);
                    v39 = local_194;
                    a3 = *(ptr_u *)&local_1ac[12];
                    a2 = *(ptr_u *)&local_1ac[4];
                    *(uint32_u *)a6 = v39;
                    if (*(uint64_u *)a8 == 0) {
                        v40 = v39;
                    } else {
                        v41 = *(uint32_u *)(*(uint64_u *)(v36->f0x118_64 + 48) + ((uint64_t)v38 << 2));
                        if (__builtin_expect(!!(v41 > 255), 1)) {
                            v42 = 0;
                        } else if ((int32_t)v36->f0x134_32 <= (int32_t)v41) {
                            v42 = 0;
                        } else {
                            v42 = *(uint64_u *)(v36->f0x138_64 + ((uint64_t)v41 << 3));
                        }
                        v40 = a8;
                        *(uint64_u *)v40 = v42;
                    }
                    v43 = *(uint8_t *)&g_1476d51f0;
                    v37 = v43;
                    v10 = v10;
                    if (v43 == 1) {
                        *(uint32_u *)local_1bc = 0;
                        local_1c4 = 0;
                        v1 = v36;
                    }
                }
                v44 = local_1c0;
            } else {
                sub_145051bc0(((struct s_1401decb0_0 *)(a6)), v34);
                a3 = *(ptr_u *)&local_1ac[12];
                a2 = *(ptr_u *)&local_1ac[4];
                v44 = local_1c0;
                *(uint32_u *)local_1bc = v34;
                local_1c4 = v34;
                v37 = 1;
                v10 = v10;
            }
            v45 = *(uint64_u *)&local_1bc[4];
            v46 = v44 == 1;
            v12 = v44 - 1;
            *(uint64_u *)&local_1bc[4] = (v45 & 0xffffffffffffff00) | ((uint8_t)v45 | v46);
            if (!v46) goto continue_1426691f6;
            v2 = *(uint64_u *)&local_1bc[4];
            return (void *)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
        }
        v31 = v12 == 1;
        v2 = ((uint64_t)v18 & 0xffffffffffffff00) | (v31 | *(uint8_t *)&local_1bc[4]);
        return (void *)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
    continue_1426691f6:
        v2 = *(uint64_u *)&local_1bc[4];
        v11 = local_1c4;
    } while (v37 != 0);
    return (void *)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
}

uint64_t sub_1426692b0(struct s_1426692b0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426692b0_32 *v3;
    void *v6;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v2 = ((uint64_t)(sub_144e29d60(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156))));
            if (v2 != 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_142669370)(v2 + 16, a1->f0x8_64, a1->f0x10_32, a1->f0x18_64, a1->f0x20_32, a1->f0x24_16,   &v2);
            }
        }
    }
    return v2;
}

__regs_t sub_142669370(struct s_142669370_0 *a1, uint64_t a2, uint32_t a3, struct s_1401de890_0 *a4, uint32_t a5, uint16_t a6)
{
    uint128_t xmm0;
    struct s_142669370_32 *v1;
    uint32_t v2, v4, v11;
    bool v3;
    struct s_142669370_33 *v5;
    struct s_142669370_34 *v6;
    uint64_t v7, v12, v15, v17;
    uint8_t v8;
    struct s_142667f70_0 *v9;
    struct s_140b88850_0 *v10;
    struct s_140b88850_0 *v13;
    uint8_t v14;
    struct s_142669370_35 *v16;
    uint16_t local_52;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_142669370_32 *)a1->f0x10_64;
    local_50 = a2;
    v2 = a3 >> 16;
    v3 = v1 == NULL;
    if (__builtin_expect(!!(!v3), 1)) {
        local_52 = a6;
        v4 = a5;
        if ((uint8_t)sub_144d9d7a0((uint16_t)a3, v2) != 0) {
            v5 = (struct s_142669370_33 *)sub_144f57870(a3);
            if (v5 == NULL) goto L_b8;
            v6 = (struct s_142669370_34 *)v5->f0xc8_64;
            if (v6 != NULL) {
                v7 = VCALL(v1, 10)(v1);
                v8 = v6->f0x3fc_8;
                if ((((uint8_t)v7 ^ 1) | (v8 > -1)) != 1 || (v8 & 0x40) != 0) goto L_b7;
            }
            sub_140337310(v1, 1, 0, 0, 0, 0);
            return __tailcall(sub_142661250(v5, v1));
        }
    L_b7:
        ((void (*)(FD_ANYARGS))sub_141cfb0a0)(v1, a3, (__clobbered_r8 & 0xffffffffffffff00) | 1, a4, v4, local_52,   &xmm0);
    }
L_b8:
    v9 = (struct s_142667f70_0 *)sub_144f57850(a3);
    v10 = (struct s_140b88850_0 *)sub_144f57870(a3);
    a1->f0x50_64 = (uint64_t)v10;
    sub_144d9d8a0((uint16_t)v2, &local_44);
    v11 = local_44;
    a1->f0x58_32 = v11;
    if (v3 || v1->f0x30_8 != 3) {
        v12 = v11;
    } else {
        v12 = sub_144e238f0(v1->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
            v13 = (struct s_140b88850_0 *)local_50;
            if (v13 != NULL) {
                ((void (*)(FD_ANYARGS))sub_140b88850)(v13,   &v12,   &xmm0);
                v10 = (struct s_140b88850_0 *)a1->f0x50_64;
            }
            if (v10 != NULL) {
                ((void (*)(FD_ANYARGS))sub_140b88850)(v10,   &xmm0,   &v12);
            }
        }
    }
    v14 = v9 == NULL;
    v15 = (v12 & 0xffffffffffffff00) | v14;
    if (((a4 != NULL) | v14) != 0) {
        return __regs(  v15,   xmm0);
    }
    if ((uint8_t)sub_140b88830(((struct s_140b88830_0 *)(*(uint64_u *)&g_14788fb90)), v9) == 0) {
        v16 = (struct s_142669370_35 *)sub_144f97130(16);
        v17 = *(uint64_u *)&g_14788fb90;
        v16->f0x0_64 = (uint64_t)v9;
        *(ptr_u *)&g_14788fb90 = v16;
        v16->f0x8_64 = v17;
    }
    return __tailcall(sub_142667f70(v9));
}

void sub_142669540(struct s_142669540_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x0_64 + 16;
    sub_142669580(((struct class_1462e6510 *)(*(uint64_u *)v1)), ((void *)(a1->f0x8_64)));
    sub_14501f130(((struct s_14501f130_0 *)(sub_144e29d60(*(uint32_u *)(*(uint64_u *)v1 + 156))))); return;
}

void sub_142669580(struct s_142669580_0 *a1, void *a2)
{
    if ((int8_t)a1->f0xa5_8 < 0) {
        sub_142666730(a2, a1);
        sub_14509c0b0(a1, *(uint32_u *)&g_14ab45df0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0); return;
    }
    return;
}

void sub_1426695c0(void)
{
    struct s_1426695c0_33 *v1;
    uint64_t v2, v3, v6, v7, v8;
    void *v4;
    int16_t v5;
    uint32_t v9, v10, v12, v13, v15, v16;
    uint8_t v11, v14, v17;

    v1 = (struct s_1426695c0_33 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x10_16 = 0;
        v1->f0x8_32 = 0;
        v1->f0x12_16 = 0;
        v1->f0x14_16 = 0;
        v1->f0x16_16 = 512;
        v2 = sub_144d9c140(8, 0x15000);
        if (v2 != 0) {
            v3 = 144;
            do {
                v4 = (void *)(v2 + v3);
                *(uint128_u *)v4 = 0;
                *(uint64_u *)(((char *)(v4)) + 16) = 0;
                v3 = v3 + 168;
            } while (v3 != 0x15090);
        }
        v5 = v1->f0xa_16;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (uint64_t)v5 * 168;
            v7 = 0;
            for (;;) {
                v8 = *(uint64_u *)(v7 + 160);
                if (v8 != 0) {
                    ((fn_t)v8)((v7 + 15) & 0xfffffffffffffff0);
                }
                v7 = v7 + 168;
                if (v6 == v7) break;
            }
        }
        v1->f0x0_64 = v2;
        v1->f0x8_32 = 0x2000200;
    }
    *(ptr_u *)&g_1498f6088 = v1;
    if (*(int32_u *)&g_1476d52c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d52c0);
        if (*(uint32_u *)&g_1476d52c0 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d5220))->ctor(0x63d531ad);
            *(ptr_u *)&g_1476d5220 = (void *)&g_146719cd0;
            *(uint16_u *)&g_1476d5250 = 1;
            v9 = *(uint32_u *)&g_1476d522c;
            if ((*(uint64_u *)&g_1476d5240 | *(uint64_u *)&g_1476d5230) == 0) {
                v10 = *(uint32_u *)&g_1476d5228;
            } else {
                v10 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476d5248))(&g_1476d5230);
            }
            v11 = (uint8_t)sub_1409d3e70(v10 + v9, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            *(uint8_t *)&g_1476d5250 = v11;
            *(ptr_u *)&g_1476d5220 = (void *)&g_1465b5a10;
            *(ptr_u *)&g_1476d52a8 = (void *)sub_1406127e0;
            *(ptr_u *)&g_1476d5260 = (void *)sub_1426699e0;
            *(ptr_u *)&g_1476d52b0 = (void *)sub_145220e00;
            *(uint64_u *)&g_1476d52b8 = 0;
            if (v11 == 0) {
                ((fn_t)*(uint64_u *)&g_1476d5260)(0, &g_1476d5260, sub_145220e00, sub_1406127e0);
            }
            atexit(sub_1426699f0);
            sub_1455db934(&g_1476d52c0);
        }
    }
    if (*(int32_u *)&g_1476d5368 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d5368);
        if (*(uint32_u *)&g_1476d5368 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d52c8))->ctor(0xc06edde3);
            *(ptr_u *)&g_1476d52c8 = (void *)&g_146719cd0;
            *(uint16_u *)&g_1476d52f8 = 1;
            v12 = *(uint32_u *)&g_1476d52d4;
            if ((*(uint64_u *)&g_1476d52e8 | *(uint64_u *)&g_1476d52d8) == 0) {
                v13 = *(uint32_u *)&g_1476d52d0;
            } else {
                v13 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476d52f0))(&g_1476d52d8);
            }
            v14 = (uint8_t)sub_1409d3e70(v13 + v12, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            *(uint8_t *)&g_1476d52f8 = v14;
            *(ptr_u *)&g_1476d52c8 = (void *)&g_1465b5a10;
            *(ptr_u *)&g_1476d5350 = (void *)sub_1406127e0;
            *(ptr_u *)&g_1476d5300 = (void *)sub_142669a30;
            *(ptr_u *)&g_1476d5358 = (void *)sub_145220e00;
            *(uint64_u *)&g_1476d5360 = 0;
            if (v14 == 0) {
                ((fn_t)*(uint64_u *)&g_1476d5300)(0, &g_1476d5300, sub_145220e00, sub_1406127e0);
            }
            atexit(sub_142669a40);
            sub_1455db934(&g_1476d5368);
        }
    }
    if (*(int32_u *)&g_1476d5410 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return;
    }
    sub_1455db8cc(&g_1476d5410);
    if (*(uint32_u *)&g_1476d5410 != -1) {
        return;
    }
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d5370))->ctor(0xf33f8c63);
    *(ptr_u *)&g_1476d5370 = (void *)&g_146719cd0;
    *(uint16_u *)&g_1476d53a0 = 1;
    v15 = *(uint32_u *)&g_1476d537c;
    if ((*(uint64_u *)&g_1476d5390 | *(uint64_u *)&g_1476d5380) == 0) {
        v16 = *(uint32_u *)&g_1476d5378;
    } else {
        v16 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476d5398))(&g_1476d5380);
    }
    v17 = (uint8_t)sub_1409d3e70(v16 + v15, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    *(uint8_t *)&g_1476d53a0 = v17;
    *(ptr_u *)&g_1476d5370 = (void *)&g_1465b5a10;
    *(ptr_u *)&g_1476d53f8 = (void *)sub_1406127e0;
    *(ptr_u *)&g_1476d53b0 = (void *)sub_142669a80;
    *(ptr_u *)&g_1476d5400 = (void *)sub_145220e00;
    *(uint64_u *)&g_1476d5408 = 0;
    if (v17 == 0) {
        ((fn_t)*(uint64_u *)&g_1476d53b0)(0, &g_1476d53b0, sub_145220e00, sub_1406127e0);
    }
    atexit(sub_142669a90);
    sub_1455db934(&g_1476d5410); return;
}

void sub_1426699e0(uint8_t a1)
{
    *(uint8_t *)&g_1468fdc58 = a1;
    return;
}

uint64_t sub_1426699f0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1476d5220 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_1476d52b8;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1476d5260);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d5220))->dtor();
}

void sub_142669a30(uint8_t a1)
{
    *(uint8_t *)&g_1468fdc59 = a1;
    return;
}

uint64_t sub_142669a40(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1476d52c8 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_1476d5360;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1476d5300);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d52c8))->dtor();
}

void sub_142669a80(uint8_t a1)
{
    *(uint8_t *)&g_1468fdc5a = a1;
    return;
}

uint64_t sub_142669a90(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1476d5370 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_1476d5408;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1476d53b0);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d5370))->dtor();
}

void sub_142669ad0(void)
{
    struct s_142669ad0_32 *v1;

    v1 = ((struct s_140145b90_0 *)(*(ptr_u *)&g_1498f6088));
    if (v1 == NULL) {
        return;
    }
    sub_141f652b0(((void *)(v1->f0x0_64)), v1->f0xa_16);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24); return;
}

int8_t sub_142669b10(void)
{
    sub_1426695c0();
    return 1;
}

void sub_142669b20(struct s_142669b20_0 *a1, struct s_142669b20_1 *a2)
{
    uint32_t v1;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = a2->f0x9c_32;
    if (sub_144e29d40(v1) != 0) {
        if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
            if ((uint8_t)sub_1455679d0(v1) != 0) {
                *(ptr_u *)local_38 = local_48;
                *(ptr_u *)&local_38[8] = (void *)sub_142669ba0;
                *(ptr_u *)local_48 = a2;
                *(ptr_u *)&local_48[8] = a1;
                *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_38)));
            }
        }
    }
    return;
}

void sub_142669ba0(struct s_142669ba0_0 *a1)
{
    struct s_142669ba0_33 *v1;
    struct s_142669ba0_34 *v2;
    uint32_t v3, v7, v8, v9;
    struct s_142669ba0_35 *v4;
    uint64_t v5, v10, v12;
    struct s_142669ba0_38 *v6;
    struct s_142669ba0_36 *v11;
    struct s_142669ba0_37 *v13;
    struct s_142669ba0_40 *v14;
    struct s_145051b60_1 *v15;
    uint128_t v16;
    struct s_142669ba0_41 *v17;
    uint128_t local_58;

    v1 = (struct s_142669ba0_33 *)sub_144e29d40(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = (struct s_142669ba0_34 *)a1->f0x8_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_142669ba0_35 *)sub_144e29d40(v3);
    if (v1 == NULL || v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e29d10(v3) == 0) {
        v5 = 0;
        v6 = NULL;
    } else {
        v7 = v2->f0xa4_32;
        if ((~v7 & 0x7ffe) == 0) {
            v5 = 0;
            v6 = NULL;
        } else {
            v8 = (v7 >> 1) & 0x3fff;
            v9 = (uint32_t)1 << ((uint8_t)(v7 >> 1) & 7);
            v10 = v8 >> 3;
            if (((uint8_t)v7 & 1) != 0) {
                v11 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6408));
            } else {
                v11 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6400));
            }
            if ((v9 & *(uint8_t *)(v11->f0x28_64 + v10)) == 0) {
                v5 = 0;
                v6 = NULL;
            } else {
                v12 = v8 * v11->f0x8_32 + v11->f0x0_64;
                if (v12 == 0) {
                    v5 = 0;
                    v6 = NULL;
                } else {
                    v13 = ((struct s_14008e140_35 *)(*(ptr_u *)(v12 + 32)));
                    if (v13 == NULL) {
                        v5 = 0;
                        v6 = NULL;
                    } else {
                        v6 = (struct s_142669ba0_38 *)sub_144f57850(v13->f0xf8_32);
                        v5 = sub_1423de4d0(((void *)(*(uint64_u *)(v6->f0x190_64 + 168))), v7);
                    }
                }
            }
        }
    }
    v14 = (struct s_142669ba0_40 *)v4->f0x50_64;
    if (v14 == NULL) {
        v15 = NULL;
    } else {
        v15 = (struct s_145051b60_1 *)v14->f0xc8_64;
    }
    sub_1452d88a0(v1, v15, v4->f0x58_32, v6, (uint32_t)v5, v4->f0x69_16);
    v16 = *(uint128_t *)(((char *)((void *)v4)) + 48);
    local_58 = v16;
    sub_14509eac0(v1, &local_58);
    *(uint128_t *)(((char *)((void *)v1)) + 32) = v16;
    v17 = (struct s_142669ba0_41 *)v1->f0x10_64;
    if (v17 == NULL || v17->f0x30_8 != 3) {
        if ((uint8_t)sub_145567980(*(uint32_u *)(a1->f0x0_64 + 156)) == 0) {
            return;
        }
    }
    v1->f0x6b_8 = v1->f0x6b_8 | 2;
    sub_14501f130(((struct s_14501f130_0 *)(sub_144e29d60(*(uint32_u *)(a1->f0x0_64 + 156)))));
    v1->f0x6b_8 = v1->f0x6b_8 & 0xfd;
    return;
}

void sub_142669d40(void *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint128_t local_58;
    uint32_t local_2c;
    uint128_t local_28;
    uint128_t local_18;

    v1 = ((uint128_t)a6 << 64) | a5;
    local_2c = 0;
    local_18 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a1;
    local_58 = v1;
    sub_142668bf0(0, &local_28, &local_18, a3, 0, a4, __unset(stack_38), __unset(stack_40), ((uint64_t)(&local_2c)), 0, 0);
    return;
}
