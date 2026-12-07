#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144700810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140265270.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/stats/stats_140354d70.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1403e2000.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/audio/audio_1407f25c0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"
#include "americas/src/sub_story/game/peds/peds_1409f5310.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_140ac44d0.h"
#include "americas/src/sub_story/game/task/ai_140ac45a0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/camera/camera_140b80960.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/physics/physics_140c516c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63c80.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/renderer/renderer_141044ad0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141098690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141270.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/renderer/renderer_141401180.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/network/network_141424310.h"
#include "americas/src/sub_story/game/audio/audio_141466e70.h"
#include "americas/src/sub_story/game/peds/peds_141515590.h"
#include "americas/src/sub_story/game/audio/audio_141549ce0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/task/ai_1416286d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6660.h"
#include "americas/src/sub_story/game/peds/peds_141c8d620.h"
#include "americas/src/sub_story/game/animation/animation_141d574e0.h"
#include "americas/src/sub_story/game/text/text_142042140.h"
#include "americas/src/sub_story/game/audio/audio_1420844c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142086130.h"
#include "americas/src/sub_story/game/task/ai_14223c090.h"
#include "americas/src/sub_story/game/task/ai_14223c120.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cb850.h"
#include "americas/src/sub_story/game/streaming/streaming_142557030.h"
#include "americas/src/sub_story/game/task/ai_142838290.h"
#include "americas/src/sub_story/game/task/ai_1428393c0.h"
#include "americas/src/sub_story/game/task/ai_14283e7b0.h"
#include "americas/src/sub_story/game/task/ai_14283f1b0.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/script/script_142ab2300.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/peds/peds_142ca8fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e61aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e61b30.h"
#include "americas/src/sub_story/game/peds/peds_142fd5bb0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5c10.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/control/control_1434008e0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/task/ai_1436ffd70.h"
#include "americas/src/sub_story/game/camera/camera_1437c7fd0.h"
#include "americas/src/sub_story/game/camera/camera_1437ca520.h"
#include "americas/src/sub_story/game/camera/camera_143839e80.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_1439a95b0.h"
#include "americas/src/sub_story/game/peds/peds_143a27d00.h"
#include "americas/src/sub_story/game/peds/peds_143a27d20.h"
#include "americas/src/sub_story/game/peds/peds_143a2fd10.h"
#include "americas/src/sub_story/game/peds/peds_1440e4650.h"
#include "americas/src/sub_story/game/peds/peds_14433ddb0.h"
#include "americas/src/sub_story/game/system/system_1443c0fb0.h"
#include "americas/src/sub_story/game/network/network_1446a9dd0.h"
#include "americas/src/sub_story/game/peds/peds_1446ec5b0.h"
#include "americas/src/sub_story/game/peds/peds_1446f3d60.h"
#include "americas/src/sub_story/game/peds/peds_1446f61d0.h"
#include "americas/src/sub_story/game/peds/peds_144700300.h"
#include "americas/src/sub_story/game/camera/camera_144990120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fbd200.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/control/control_14534ad60.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/streaming/streaming_145414f10.h"
#include "americas/src/sub_story/game/audio/audio_145464d30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f300.h"
#include "americas/src/sub_story/game/peds/peds_1457f68e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a5b0.h"

void class_146667590::vf15()
{
    struct s_144700810_32 *v1;
    struct s_144700810_33 *v2;
    uint32_t v3, v4;
    uint128_t v5;
    uint64_t v6;
    uint16_t v7;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    v1 = (struct s_144700810_32 *)this->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0), 1)) {
        return;
    }
    v2 = (struct s_144700810_33 *)sub_1451cc460(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1434008e0)(v2->f0xa8_64,   &v5);
        if (!(as_f32((uint32_t)v5) > 0.0f)) {
            v3 = 0;
            v4 = 0;
        } else {
            v3 = 4;
            v4 = 8;
        }
    }
    v6 = v3 | v4;
    v7 = ((uint32_t)(uint8_t)sub_144707340(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32) << 8) + v6 + 64;
    sub_140b80960(((struct s_14043a010_0 *)(((char *)((void *)this)) + 696)), v1, v7); return;
}

int32_t class_146667590::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1447008c0_32 *v1;
    bool v2;
    uint32_t v3;
    struct s_1436cde90_1 *v4;

    v1 = (struct s_1447008c0_32 *)this->f0x10_64;
    v2 = a3 != 1;
    if (!v2) {
        if ((uint8_t)sub_140f1b230(((struct class_1466e16d8 *)(((char *)((void *)this)) + 672))) != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(this)), 13);
            return 0;
        }
    }
    if (!((int32_t)a2 < 0)) {
        if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 0) {
                this->sub_144701690(v1, (uint64_t)(172));
                return 0;
            }
            if (!v2) {
                this->sub_1447016e0(v1, (uint64_t)(g_14676c1ac));
                return 0;
            }
            break;
        case 1:
            if (a3 == 0) {
                this->sub_144701770();
                return 0;
            }
            if (!v2) {
                return this->sub_144701820(v1, (uint64_t)(g_14676c1ac));
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            return 0;
        case 2:
            if (a3 == 0) {
                this->sub_144701aa0(v1, (uint64_t)(172));
                return 0;
            }
            if (!v2) {
                return this->sub_144701c00(v1, (uint64_t)(g_14676c1ac));
            }
            if (a3 != 2) {
                return 0;
            }
            this->sub_144701d70(v1, (uint64_t)(172));
            return 0;
        case 3:
            if (a3 == 0) {
                this->sub_144701de0();
                return 0;
            }
            if (!v2) {
                this->sub_144701ec0(v1, (uint64_t)(g_14676c1ac));
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_144701f40(v1->f0x9c_32);
            return 0;
        case 4:
            if (a3 == 0) {
                this->sub_144701f70(v1, (uint64_t)(172));
                return 0;
            }
            if (!v2) {
                return this->sub_1447020f0(v1, (uint64_t)(172));
            }
            if (a3 != 2) {
                return 0;
            }
            sub_144702140(v1->f0x9c_32);
            return 0;
        case 5:
            if (a3 == 0) {
                this->sub_144702160();
                return 0;
            }
            if (!v2) {
                this->sub_144702230(v1, (uint64_t)(172));
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1447022c0(v1->f0x9c_32);
            return 0;
        case 6:
            if (a3 == 0) {
                this->sub_144702160();
                return 0;
            }
            if (!v2) {
                this->sub_144702230(v1, (uint64_t)(172));
                return 0;
            }
            break;
        case 7:
            if (a3 == 0) {
                this->sub_1447022d0();
                return 0;
            }
            if (!v2) {
                this->sub_1447022e0();
                return 0;
            }
            break;
        case 8:
            if (a3 == 0) {
                this->sub_144702340(v1->f0x9c_32, (uint64_t)(172));
                return 0;
            }
            if (!v2) {
                return this->sub_144702480(v1, (uint64_t)(172));
            }
            if (a3 != 2) {
                return 0;
            }
            sub_144702590(v1->f0x9c_32);
            return 0;
        case 9:
            if (a3 == 0) {
                this->sub_1447025e0(((uint64_t)(v1)), ((uint64_t)(g_14676c1ac)));
                return 0;
            }
            if (!v2) {
                this->sub_1447028d0(v1, (uint64_t)(g_14676c1ac));
                return 0;
            }
            break;
        case 10:
            if (a3 == 0) {
                this->sub_144702980(v1, (uint64_t)(172));
                return 0;
            }
            if (!v2) {
                this->sub_144702a00(v1, (uint64_t)(172));
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_144702bf0)(this->f0x10_64, this->f0xc4_32, 172);
            return 0;
        case 11:
            return 1;
        case 12:
            if (a3 == 0) {
                this->sub_144702c40();
                return 0;
            }
            if (!v2) {
                this->sub_144702c90();
                return 0;
            }
            break;
        case 13:
            if (a3 == 0) {
                this->sub_144702d10();
                return 0;
            }
            if (!v2) {
                this->sub_144702d50();
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            v4 = (struct s_1436cde90_1 *)this->f0x2a0_64;
            ((void (*)(FD_ANYARGS))sub_144702dc0)(v4, this->f0x2b0_32, 172);
            return 0;
        default:
            __unreachable();
        }
        if (a3 != 2) {
            return 0;
        }
        v3 = 0;
    } else {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v3 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v3;
}

int32_t class_146667590::vf28()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_140da5ff0(((struct class_1466e16d8 *)(((char *)((void *)this)) + 672)));
    sub_144ecf9b0();
    return 1;
}

int32_t class_146667590::vf29()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_140b95400(((struct class_1466e16d8 *)(((char *)((void *)this)) + 672)));
    this->sub_144701680();
    sub_144ecf9b0();
    return 0;
}

uint64_t class_146667590::vf31()
{
    uint64_t v1;
    uint32_t v2, v4, v7, v12;
    struct s_14584a5b0_0 *v3;
    struct s_144700ca0_33 *v5;
    struct s_144700ca0_34 *v6;
    struct s_144700ca0_35 *v8;
    struct s_144700ca0_36 *v9;
    struct s_144700ca0_37 *v10;
    struct s_144700ca0_38 *v11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_14584a5b0_0 *)sub_144f99170(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14584a5b0(v3);
        v4 = *(uint32_u *)v1;
    } else {
        v4 = v2;
    }
    v5 = (struct s_144700ca0_33 *)sub_144da6540(v4);
    if (v5 != NULL) {
        v6 = (struct s_144700ca0_34 *)v5->f0x10b8_64;
        if (v6 != NULL) {
            v6->f0x10_8 = v6->f0x10_8 & 0xfb;
            v7 = *(uint32_u *)v1;
            v8 = (struct s_144700ca0_35 *)sub_144da6540(v7);
            if (v8 == NULL) {
                v4 = v7;
            } else {
                v9 = (struct s_144700ca0_36 *)v8->f0x10e8_64;
                if (v9 == NULL) {
                    v4 = v7;
                } else {
                    v9->f0x5a_16 = 0;
                    v4 = *(uint32_u *)v1;
                }
            }
        }
    }
    v10 = (struct s_144700ca0_37 *)sub_140d01e10(v4);
    if (v10 != NULL) {
        v10->f0x10_8 = v10->f0x10_8 & 0x7f;
        v4 = *(uint32_u *)v1;
    }
    v11 = (struct s_144700ca0_38 *)sub_144dd7540(v4);
    if (v11 != NULL) {
        v12 = v11->f0x10_32;
        if (((uint8_t)v12 & 2) != 0) {
            v11->f0x10_32 = v12 & 0xfffffffd;
            if ((v11->f0x28_64 | v11->f0x18_64) != 0) {
                ((fn_t)v11->f0x30_64)(((char *)((void *)v11)) + 24, 1);
            }
        }
        sub_1416286d0(((struct s_140a51a00_0 *)(((char *)((void *)v11)) + 96)));
    }
    sub_1406ac220(((struct class_14653d610 *)(((char *)((void *)this)) + 384)), 0);
    this->sub_144701580();
    this->sub_144701600();
    return ((uint64_t)(sub_144ecf9b0()));
}

void class_146667590::vf33()
{
    struct s_144700db0_32 *v1;
    struct s_144700db0_33 *v2;

    v1 = (struct s_144700db0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1446faf00(v1);
        v2 = (struct s_144700db0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140019720(((struct s_140019720_0 *)(((char *)((void *)v2)) + 3960)), 0);
            v2->f0xf88_32 = 0xffffffff;
            v2->f0xf8c_8 = 0;
        }
    }
    return;
}

int32_t class_146667590::vf38()
{
    struct s_144700e10_32 *v1;
    uint64_t v2;

    v1 = (struct s_144700e10_32 *)this->f0x10_64;
    if (v1->f0xe0_64 != 0) {
        if ((this->f0xd0_32 & 0x1fc0000) == 0x80000) {
            v2 = ((uint64_t)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98));
            (void)(atomic_xchg8(v2, 1));
        }
    }
    sub_1411e43a0(((struct class_1463ca1c0 *)(this)));
    return 0;
}

uint64_t class_146667590::vf54(void *a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = VCALL(a2, 157)(a2);
    if ((uint8_t)v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)this->f0x20_64;
        if (((v3 == NULL) | (this->f0x68_32 == 0)) == 0) {
            return VCALL(v3, 54)(v3, a2);
        }
        v2 = 0;
    }
    return v2;
}

int8_t class_146667590::vf132()
{
    struct s_144edd090_0 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    uint8_t v4;

    v1 = (struct s_144edd090_0 *)this->f0x10_64;
    v2 = sub_14527f5c0(v1, 1, 0, 1);
    v3 = this->f0xd0_32 & 0x1fc0000;
    if (((v3 == 0x80000) & (uint8_t)v2) != 1) {
        v4 = v3 == 0x40000;
    } else {
        v5 = sub_144edd090(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
        v4 = (uint8_t)v5 ^ 1;
    }
    return v4;
}

uint64_t class_146667590::vf133()
{
    uint32_t v1;

    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((v1 == 11) | (v1 == 1));
}

int32_t class_146667590::vf134()
{
    uint64_t rsi;
    int32_t v1, v2;
    struct s_140074070_0 *v3;

    v1 = ((int32_t)(this->f0xd0_32 << 7) >> 25) - 1;
    if (v1 > 8) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    switch ((uint64_t)v1) {
    case 0: case 4: case 8:
        return v2;
    case 1:
        v3 = (struct s_140074070_0 *)this->f0x10_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_14527f5c0(v3, 1, 0, 1) != 0) {
                if ((uint8_t)sub_144edd090(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) == 0) {
                    return v2;
                }
            }
            return sub_1409f4be0(v3, 200);
        }
        break;
    case 2: case 3: case 5: case 6: case 7:
        break;
    default:
        __unreachable();
    }
    return 0;
}

uint64_t class_146667590::vf135()
{
    uint32_t v1, v2;

    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    v2 = (uint32_t)1538 >> ((uint8_t)v1 & 0x1f);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v1 < 11));
}

int8_t class_146667590::vf140()
{
    return this->f0x1b0_8;
}

int8_t class_146667590::vf141()
{
    return this->f0x1c8_8;
}

int32_t class_146667590::vf142()
{
    struct s_144701000_32 *v1;
    struct s_144701000_36 *v2;
    uint32_t v3, v4, v6, v9;
    struct s_144701000_33 *v5;
    struct s_144701000_34 *v7;
    struct s_144701000_35 *v8;

    v1 = (struct s_144701000_32 *)this->f0x10_64;
    if ((uint8_t)this->sub_1447010d0(v1, 0) == 0) {
        v2 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
        v3 = ((uint32_t)(uint8_t)sub_14014c9a0(v2->f0xe94_32, ((void *)(v2->f0xe98_64)), 0xd36c97a9) - 1) | 9;
    } else {
        v4 = v1->f0x9c_32;
        v5 = (struct s_144701000_33 *)sub_140d01e10(v4);
        if (v5 == NULL) {
            v6 = v4;
        } else {
            v5->f0x10_8 = v5->f0x10_8 & 0x7f;
            v6 = v1->f0x9c_32;
        }
        v7 = (struct s_144701000_34 *)sub_144fa1860(v6);
        if (v7 != NULL) {
            v7->f0xe48_8 = v7->f0xe48_8 | 2;
            v6 = v1->f0x9c_32;
        }
        v8 = (struct s_144701000_35 *)sub_144dd7540(v6);
        if (v8 != NULL) {
            v9 = v8->f0x10_32;
            if (((uint8_t)v9 & 2) == 0) {
                v8->f0x10_32 = v9 | 2;
                if ((v8->f0x28_64 | v8->f0x18_64) != 0) {
                    ((fn_t)v8->f0x30_64)(((char *)((void *)v8)) + 24, 1);
                }
            }
        }
        this->f0xca_8 = this->f0xca_8 | 2;
        v3 = 8;
    }
    return v3;
}

int32_t class_146667590::sub_1447010d0(struct s_1400016d0_33 *a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v5, v8, v14, v16, v20;
    struct s_1447010d0_35 *v2;
    void *v6, *v13;
    uint8_t v7, v11;
    struct s_1447010d0_32 *v9;
    struct s_1447010d0_34 *v10;
    uint64_t v12, v15;
    struct s_1447010d0_36 *v17;
    struct s_1447010d0_37 *v18;
    struct s_1447010d0_38 *v19;

    v1 = this->f0x174_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = *(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 112) - 2 < 5;
                    if (__builtin_expect(!!((a3 & v7) != 1), 0)) {
                        return ((uint64_t)a2 & 0xffffffffffffff00) | v7;
                    }
                    sub_140ecd880(((struct class_1463ca1c0 *)(this)), 8);
                    return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v8 = a2->f0x9c_32;
    v9 = (struct s_1447010d0_32 *)sub_144fa1860(v8);
    v10 = (struct s_1447010d0_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v8) + 1640))), 162);
    if (v10 == NULL) {
        v11 = 1;
    } else {
        v12 = sub_144990140(((struct class_14633aab0 *)(v10->f0x280_64)));
        v11 = (uint8_t)v12 ^ 1;
    }
    if ((v9->f0xe48_8 & 1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451540e0(a2->f0x9c_32, 1) != 0), 0)) {
            return 0;
        }
    }
    if (v11 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_143839e80(a2->f0x9c_32) == 0), 0)) {
            return 0;
        }
    }
    v13 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 16))(v13, 1, 0)   != 0 && (this->f0xd0_32 & 0x1fc0000) == 0x80000) {
        return 0;
    }
    v14 = a2->f0x9c_32;
    v15 = sub_144e6ea40(v14);
    if (v15 == 0) {
        v16 = v14;
    } else {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v15))))), 0x53d6e1fc) != 0) {
            return 0;
        }
        v16 = a2->f0x9c_32;
    }
    v17 = (struct s_1447010d0_36 *)sub_144dd7540(v16);
    if ((v17->f0x10_32 >> 11) & 1) {
        v18 = (struct s_1447010d0_37 *)v17->f0x8e8_64;
    } else {
        v18 = NULL;
    }
    v19 = (struct s_1447010d0_38 *)sub_144db7b80(v18->f0x9c_32);
    if (v19 != NULL && (v19->f0x14_8 & 0x20) != 0) {
        return 0;
    }
    if ((uint8_t)this->sub_1447012d0() == 0) {
        return 0;
    }
    if ((uint8_t)sub_1451540e0(a2->f0x9c_32, 1) == 0) {
        if ((uint8_t)sub_14385bc40(v18->f0x9c_32) == 0) {
            v20 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            if (a3 == 0) {
                return v20;
            }
            sub_140ecd880(((struct class_1463ca1c0 *)(this)), 8);
            return v20;
        }
    }
    this->sub_1447014c0();
    return 0;
}

int32_t class_146667590::sub_1447012d0()
{
    uint64_t rsi;
    uint32_t v1, v3, v4, v5, v6, v9, v16;
    struct s_1447012d0_32 *v2;
    struct s_1447012d0_34 *v7;
    struct s_1447012d0_35 *v8;
    struct s_1447012d0_36 *v10;
    struct s_1447012d0_37 *v11;
    uint8_t v12;
    struct s_1447012d0_38 *v13;
    struct s_1447012d0_39 *v14;
    struct s_1447012d0_40 *v15;
    struct s_1447012d0_42 *v17;
    struct s_1447012d0_43 *v18;

    v1 = this->f0x174_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9b3f48));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff) {
            v4 = v2->f0x30_32;
            if ((v3 & v4) == v4 && v2->f0x0_64 != 0) {
                return 0;
            }
        }
    }
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x153_8 != 0) {
        return v5;
    }
    if ((uint8_t)sub_14223c090(((struct s_1401afbd0_36 *)(this->f0x180_64))) != 0) {
        return v5;
    }
    if ((uint8_t)this->sub_1447014e0() != 0) {
        return v5;
    }
    v6 = *(uint32_u *)(this->f0x10_64 + 156);
    v7 = (struct s_1447012d0_34 *)sub_144dd7540(v6);
    if ((v7->f0x10_32 >> 11) & 1) {
        v8 = (struct s_1447012d0_35 *)v7->f0x8e8_64;
    } else {
        v8 = NULL;
    }
    v9 = v8->f0x9c_32;
    v10 = (struct s_1447012d0_36 *)sub_1450f21c0(v9);
    if (v10 != NULL) {
        if ((uint8_t)sub_144ead4e0(v10->f0x8_64, ((void *)(v10->f0x28_64))) != 0) {
            return v5;
        }
    }
    if ((uint8_t)sub_144e23920(v9) != 0) {
        return v5;
    }
    if (sub_144da6540(v6) == 0) {
        return 0;
    }
    v11 = (struct s_1447012d0_37 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0xf74bafd2);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = (struct s_1447012d0_38 *)v11->f0x1f0_64;
        if (v13 == NULL) {
            v12 = 0;
        } else if (v13->f0xbd8_32 == 0) {
            if ((uint8_t)sub_144fbd200(v13) != 0 || (v13->f0xc7_8 & 0x20) != 0) {
                v12 = *(float_u *)(((char *)(sub_144fbd2b0(v13))) + 20) > 1e-6f;
            } else {
                v12 = 0;
            }
        } else {
            v12 = 0;
        }
    }
    v14 = (struct s_1447012d0_39 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0xd36c97a9);
    if (v14 != NULL) {
        if (v12 != 0) {
            return 0;
        }
        v15 = (struct s_1447012d0_40 *)v14->f0x1f0_64;
        if (v15 == NULL || v15->f0xbd8_32 != 0) goto L_b26;
        if ((uint8_t)sub_144fbd200(v15) == 0 && (v15->f0xc7_8 & 0x20) == 0) goto L_b26;
        v12 = *(float_u *)(((char *)(sub_144fbd2b0(v15))) + 20) > 1e-6f;
    }
    if (v12 != 0) {
        return 0;
    }
L_b26:
    v16 = *(uint32_u *)(this->f0x10_64 + 156);
    v17 = (struct s_1447012d0_42 *)sub_144f68b80(v16);
    if (v17 == NULL || (int8_t)v17->f0x10_8 > -1) {
        return 0;
    }
    v18 = (struct s_1447012d0_43 *)sub_144fa1860(v16);
    if (v18 == NULL || (v18->f0xe48_8 & 1) == 0) {
        v5 = 0;
    }
    return v5;
}

void class_146667590::sub_1447014c0()
{
    if (this->f0x153_8 == 0) {
        this->f0x153_8 = 1;
    }
    sub_14176a4d0(((struct s_1400016d0_33 *)(this->f0x10_64))); return;
}

int8_t class_146667590::sub_1447014e0()
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    struct s_1447014e0_34 *v4;
    struct s_144fbd2b0_0 *v5;
    uint128_t v6;

    if ((uint8_t)sub_14223c120(((struct s_1401afbd0_36 *)(this->f0x180_64))) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        v3 = 1;
        if ((*(uint8_t *)(v2 + 105) & 0x40) != 0 || (*(uint8_t *)(v2 + 245) & 0x40) != 0) {
            return v3;
        }
    }
    if ((*(uint8_t *)(sub_144fa1860(v1) + 3684) & 0x20) == 0) {
        v4 = (struct s_1447014e0_34 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xc414ae7a);
        if (v4 != NULL) {
            v5 = (struct s_144fbd2b0_0 *)v4->f0x1f0_64;
            if (v5 != NULL) {
                ((uint64_t (*)(FD_ANYARGS))sub_14047e7d0)(sub_144fbd2b0(v5),   &v6);
                if (*(float_u *)&g_149e41808 > as_f32((uint32_t)v6)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void class_146667590::sub_144701580()
{
    uint32_t v1, v3, v4, v5;
    struct s_144701580_32 *v2;
    void *v6;
    struct s_140509850_0 *v7;

    v1 = this->f0x174_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
            sub_1412e5b40(v7, ((struct class_1464de9c0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0);
            this->f0x174_32 = 0x1ffff;
        }
    }
    return;
}

void class_146667590::sub_144701600()
{
    uint32_t v1, v3, v4, v5;
    struct s_144701600_32 *v2;
    void *v6;
    struct s_140509850_0 *v7;

    v1 = this->f0x178_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
            sub_1412e5b40(v7, ((struct class_1464de9c0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0);
            this->f0x178_32 = 0x1ffff;
        }
    }
    return;
}

void class_146667590::sub_144701680()
{
    this->f0x350_64 = 0;
    return;
}

void class_146667590::sub_144701690(struct s_1400016d0_33 *a2, uint64_t x1)
{
    void *v1;

    sub_142042140(((char *)((void *)this)) + 672, ((struct class_1463ca1c0 *)(this)));
    if (a2 != NULL) {
        v1 = ((char *)((void *)this)) + 256;
        sub_141d574e0(((struct class_1461f7b20 *)(v1)), ((struct class_146393b60 *)(sub_1404dd470(a2->f0x9c_32))));
    }
    this->sub_1447072f0(); return;
}

void class_146667590::sub_1447016e0(struct s_1400016d0_33 *a2, uint64_t x1)
{
    struct s_1447016e0_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    v1 = (struct s_1447016e0_32 *)sub_1450718b0(a2, 1);
    if (v1 != NULL) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_20, v1->f0x2cf4_16, v1->f0x2cf6_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v2) != 0) {
            return;
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(this)), 1); return;
}

void class_146667590::sub_144701770()
{
    struct s_144701770_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146518340 *)((struct class_146518340 *)v10))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146667590::sub_144701820(struct s_1400016d0_33 *a2, uint64_t x1)
{
    struct s_144701820_33 *v1;
    bool v2;
    uint32_t v3, v9, v11;
    struct s_144701820_34 *v4;
    struct s_144701820_35 *v5;
    uint64_t v6, v7, v10, v12, v13, v15, v17, v20;
    struct s_144701820_36 *v8;
    struct s_140392f60_0 *v14;
    v256_t v16, v19;
    int64_t v18, v21;
    uint8_t local_68[52];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144701820_33 *)sub_144dd7540(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = v1 == NULL;
    if (!v2) {
        if ((uint8_t)sub_1437ca520(a2) != 0) {
            if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(this->f0x10_64)), 1) != 0) {
                v3 = 2;
                sub_144ecf9b0();
                return v3;
            }
        }
    }
    v4 = (struct s_144701820_34 *)sub_144dd7540(a2->f0x9c_32);
    if ((v4->f0x11_8 & 8) == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144701820_35 *)v4->f0x8e8_64;
    }
    if ((this->f0xca_8 & 1) != 0) {
        this->f0xc4_8 = this->f0xc4_8 | 1;
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)sub_144702dd0(((struct class_1462e6510 *)(this->f0x10_64))) != 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)this->sub_1447010d0(a2, 1) != 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)this->sub_144706fe0() != 0) {
        v6 = 12;
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), v6);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    sub_144706c70(a2);
    if (!v2 && v1->f0x90_64 != 0) {
        v7 = 10;
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), v7);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v8 = (struct s_144701820_36 *)sub_1450718b0(a2, 1);
    if (v8 != NULL) {
        sub_14501bda0(v8->f0x308_64, v8->f0x2a45_8, local_68, v8->f0x2b18_16, v8->f0x2b1a_8);
        v9 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_68))))), 0, 0.5f, v9) != 0) goto L_b20;
    }
    if ((uint8_t)sub_144707220(a2->f0x9c_32) != 0) {
        v10 = 9;
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), v10);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
L_b20:
    v11 = (uint32_t)this->sub_144706cb0(a2);
    if (v11 != -1) {
        v12 = v11;
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), v12);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)this->sub_1447030b0(a2) != 0) {
        v13 = 7;
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), v13);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v14 = (struct s_140392f60_0 *)sub_144f664d0(a2->f0x9c_32);
    if (v14 == NULL) {
        sub_142ab2e20(((struct s_1403785b0_1 *)(((char *)((void *)this)) + 640)), a2);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if (v5 != NULL) {
        v15 = sub_144e6ea40(v5->f0x9c_32);
        if (v15 != 0) {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v15))))), 0x6f3bcf93) != 0) {
                v16 = *(v256_u *)(((char *)((void *)v14)) + 36);
                *(v256_u *)&local_68[20] = *(v256_u *)(((char *)((void *)v14)) + 56);
                *(v256_u *)local_68 = v16;
                sub_14062fc50(((struct s_1400554e0_0 *)(local_68)), 0, 0);
                v17 = (uint64_t)local_68;
                v18 = 4;
                sub_14062fb00(v14, 0, v18, ((void *)(v17)));
                sub_142ab2e20(((struct s_1403785b0_1 *)(((char *)((void *)this)) + 640)), a2);
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
        }
    }
    v19 = *(v256_u *)(((char *)((void *)v14)) + 36);
    *(v256_u *)&local_68[20] = *(v256_u *)(((char *)((void *)v14)) + 56);
    *(v256_u *)local_68 = v19;
    sub_14062fb70(((struct s_1400554e0_0 *)(local_68)), a2);
    v20 = (uint64_t)local_68;
    v21 = 1;
    sub_14062fb00(v14, 0, v21, ((void *)(v20)));
    sub_142ab2e20(((struct s_1403785b0_1 *)(((char *)((void *)this)) + 640)), a2);
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

void class_146667590::sub_144701aa0(struct s_1400016d0_33 *a2, uint64_t x1)
{
    struct s_144701aa0_34 *v1;
    uint64_t v2, v5, v6, v7, v8, v11;
    struct s_14501bb20_0 *v3;
    struct s_144701aa0_35 *v4;
    bool v9;
    uint32_t v10;
    void *v12, *v13;
    uint64_t local_20;

    sub_14158eae0(((struct s_1403c4850_0 *)(sub_144dd7540(a2->f0x9c_32) + 1288)), 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_144701aa0_34 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14501bb20_0 *)v1->f0x10e8_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(uint8_t)sub_14501bb20(v3, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1) << 23;
        }
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_20 = v2;
            ((struct class_14666a240 *)((struct class_14666a240 *)v13))->ctor(0, 0, 0, 0x3f800000, 0xbf800000, ((uint64_t)(&local_20)));
            sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(v13)), 0); return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

int32_t class_146667590::sub_144701c00(struct s_1400016d0_33 *a2, uint64_t x1)
{
    struct s_144701c00_32 *v1;
    bool v2;
    uint32_t v3;
    uint64_t v4, v5, v8, v9, v10;
    struct s_144701c00_33 *v6;
    struct s_144701c00_34 *v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144701c00_32 *)sub_144dd7540(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (!v2) {
        if ((uint8_t)sub_1437ca520(a2) != 0) {
            if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(this->f0x10_64)), 1) != 0) {
                v3 = 2;
                sub_144ecf9b0();
                return v3;
            }
        }
    }
    if ((this->f0xca_8 & 1) != 0) {
        v4 = this->sub_144706cb0(a2);
        if ((uint32_t)v4 != (uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25)) {
            sub_140ecd880(((struct class_1463ca1c0 *)(this)), 1);
        } else {
            this->f0xc4_8 = this->f0xc4_8 | 1;
        }
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if (sub_144da6540(a2->f0x9c_32) != 0) {
        sub_14283e7b0(a2);
    }
    if ((uint8_t)sub_144702dd0(((struct class_1462e6510 *)(this->f0x10_64))) != 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)this->sub_1447010d0(a2, 1) != 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    sub_144706c70(a2);
    if (!v2 && v1->f0x90_64 != 0) {
        v5 = 10;
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), v5);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v6 = (struct s_144701c00_33 *)sub_144da6540(a2->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_144701c00_34 *)v6->f0x10e8_64;
        if (v7 != NULL && v7->f0x26_8 == 1) {
            v8 = 9;
            sub_140ecd880(((struct class_1463ca1c0 *)(this)), v8);
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
    }
    if ((uint8_t)this->sub_1447030b0(a2) != 0) {
        v9 = 7;
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), v9);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)sub_144edd090(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)this->sub_144706fe0() == 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v10 = 12;
    sub_140ecd880(((struct class_1463ca1c0 *)(this)), v10);
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

void class_146667590::sub_144701d70(struct s_1400016d0_33 *a2, uint64_t x1)
{
    uint32_t v1, v3;
    struct s_144701d70_32 *v2;
    struct s_144701d70_33 *v4;
    uint64_t v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_144701d70_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_144701d70_33 *)v2->f0x10b8_64;
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v4->f0x10_8 = v4->f0x10_8 & 0xfc;
            v3 = a2->f0x9c_32;
        }
    }
    v5 = sub_144dd7540(v3);
    if (__builtin_expect(!!(v5 != 0), 0)) {
        ((struct class_14637af90 *)((struct class_14637af90 *)(v5 + 1288)))->vf3(1);
    }
    sub_144ecf9b0(); return;
}

void class_146667590::sub_144701de0()
{
    uint32_t v1, v8;
    struct s_144701de0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    void *v10, *v11;
    uint8_t local_3c8[788];

    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint32_u *)&local_3c8[64] != 0) {
        *(uint32_u *)&local_3c8[64] = 0;
    }
    if ((this->f0x358_8 & 1) != 0) {
        v1 = *(uint32_u *)&local_3c8[784];
        if (((uint8_t)v1 & 4) == 0) {
            *(uint32_u *)&local_3c8[784] = v1 | 4;
        }
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v11))->ctor(((struct s_141416500_1 *)(local_3c8)));
            sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(v11)), 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void class_146667590::sub_144701ec0(struct s_1400016d0_33 *a2, uint64_t x1)
{
    if (sub_144da6540(a2->f0x9c_32) != 0) {
        sub_14283e7b0(a2);
    }
    if (__builtin_expect(!!((uint8_t)this->sub_1447010d0(a2, 1) != 0), 0)) {
        return;
    }
    if ((this->f0xca_8 & 1) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), 1);
    }
    if ((uint8_t)this->sub_1447030b0(a2) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), 7); return;
    }
    return;
}

void sub_144701f40(uint32_t a1)
{
    struct s_144701f40_32 *v1;
    struct s_144701f40_33 *v2;

    v1 = (struct s_144701f40_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_144701f40_33 *)v1->f0x10b8_64;
        if (v2 != NULL) {
            v2->f0x10_8 = v2->f0x10_8 & 0xfc;
        }
    }
    return;
}

void class_146667590::sub_144701f70(struct s_1400016d0_33 *a2, uint64_t x1)
{
    uint32_t v1, v12;
    uint64_t v2, v7, v8, v9, v10, v13;
    struct s_144701f70_34 *v3;
    struct s_144701f70_35 *v4;
    struct s_14501bb20_0 *v5;
    struct s_144701f70_36 *v6;
    bool v11;
    void *v14, *v15;
    uint64_t local_20;

    sub_14158eae0(((struct s_1403c4850_0 *)(sub_144dd7540(a2->f0x9c_32) + 1288)), 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_144701f70_34 *)sub_144fa1860(v1);
        v4 = (struct s_144701f70_35 *)sub_144da6540(v1);
        if (v4 != NULL) {
            v5 = (struct s_14501bb20_0 *)v4->f0x10e8_64;
            if (v5 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_14501bb20(v5, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0), 0)) {
                    v2 = 0x800000;
                    goto L_b9;
                }
            }
        }
        if ((int8_t)v3->f0xe63_8 < 0) {
            v2 = 0x800000;
        } else {
            v2 = 0;
        }
    }
L_b9:
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (__builtin_expect(!!(v7 == v10), 0)) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_20 = v2;
            ((struct class_14666a240 *)((struct class_14666a240 *)v15))->ctor(0, 0, 0, 0x3f800000, 0xbf800000, ((uint64_t)(&local_20)));
            sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(v15)), 1); return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

int32_t class_146667590::sub_1447020f0(struct s_1400016d0_33 *a2, uint64_t x1)
{
    uint32_t v1;

    if ((this->f0xca_8 & 1) == 0) {
        v1 = 0;
    } else if ((*(uint8_t *)(sub_144dd7540(a2->f0x9c_32) + 17) & 8) == 0) {
        v1 = 1;
    } else {
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), 1);
        v1 = 0;
    }
    return v1;
}

void sub_144702140(uint32_t a1)
{
    struct s_144702140_32 *v1;

    v1 = (struct s_144702140_32 *)sub_144eda820(a1);
    if ((v1->f0x10_8 & 0x40) != 0) {
        sub_142964af0(v1); return;
    }
    return;
}

void class_146667590::sub_144702160()
{
    struct s_144702160_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint8_t local_3c8[68];

    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint32_u *)&local_3c8[64] != 0) {
        *(uint32_u *)&local_3c8[64] = 0;
    }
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v10))->ctor(((struct s_141416500_1 *)(local_3c8)));
            sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void class_146667590::sub_144702230(struct s_1400016d0_33 *a2, uint64_t x1)
{
    uint64_t v1;
    struct s_144702230_32 *v2;

    if ((this->f0xca_8 & 1) != 0) {
        v1 = 1;
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), v1); return;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144702dd0)(this->f0x10_64, 1)   != 0) {
        return;
    }
    if ((uint8_t)this->sub_1447010d0(a2, 1) == 0) {
        sub_144706c70(a2);
        v2 = (struct s_144702230_32 *)sub_144dd7540(a2->f0x9c_32);
        if (v2 != NULL) {
            if (v2->f0x90_64 != 0) {
                v1 = 10;
                sub_140ecd880(((struct class_1463ca1c0 *)(this)), v1); return;
            }
        }
        if ((uint8_t)this->sub_1447030b0(a2) != 0) {
            v1 = 7;
            sub_140ecd880(((struct class_1463ca1c0 *)(this)), v1); return;
        }
    }
    return;
}

void sub_1447022c0(uint32_t a1)
{
    sub_142557030(a1); return;
}

void class_146667590::sub_1447022d0()
{
    this->f0x14c_16 = 0;
    return;
}

void class_146667590::sub_1447022e0()
{
    struct s_1447022e0_32 *v1;

    if (this->f0x14c_8 == 1) {
        v1 = (struct s_1447022e0_32 *)sub_144e63d10(*(uint32_u *)156);
        if (v1 != NULL) {
            v1->f0x600_8 = v1->f0x600_8 | 0x40;
        }
    }
    this->f0x14e_16 = 0;
    this->f0x150_8 = 0;
    this->f0x14c_8 = 0;
    sub_140ecd880(((struct class_1463ca1c0 *)(this)), 1); return;
}

void class_146667590::sub_144702340(uint32_t a2, uint64_t x1)
{
    uint32_t v1, v2, v5, v6, v7;
    uint64_t v3;
    struct s_144702340_33 *v4;
    uint128_t v8;
    uint8_t local_240[24];
    uint8_t local_228[208];

    v1 = *(uint64_u *)(sub_144fa1860(a2) + 3656);
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v2 = *(uint32_u *)&local_228[64];
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6) && v4->f0x0_64 != 0) {
                *(uint32_u *)&local_228[64] = 0x1ffff;
            }
        }
    }
    v7 = this->f0x148_32;
    if (__builtin_expect(!!(*(uint32_u *)&local_228[160] != v7), 0)) {
        *(uint32_u *)&local_228[160] = v7;
    }
    this->sub_144706a70(((struct s_144706a70_1 *)(local_240)));
    if ((((uint128_t)*(uint64_u *)&local_240[16] ^ (uint128_t)*(uint64_u *)&local_228[200]) | (*(uint128_u *)local_240 ^ *(uint128_u *)&local_228[184])) != 0) {
        v8 = *(uint128_u *)local_240;
        *(uint64_u *)&local_228[200] = *(uint64_u *)&local_240[16];
        *(uint128_u *)&local_228[184] = v8;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), (v1 >> 1) & 1);
    this->f0x153_8 = 0;
    return;
}

int32_t class_146667590::sub_144702480(struct s_1400016d0_33 *a2, uint64_t x1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    struct s_144702480_33 *v3;
    struct s_144702480_35 *v6;
    struct s_144702480_36 *v7;
    struct s_144702480_37 *v8;
    uint64_t local_28;
    uint8_t local_1c[12];

    v1 = sub_1453e5f20(((struct class_1463ca1c0 *)(this)), 2);
    v2 = a2->f0x9c_32;
    if ((uint8_t)v1 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v2, 2)   + 17) & 8) == 0), 0)) {
            return 1;
        }
        v3 = (struct s_144702480_33 *)((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(v2, 2);
        if (v3 != NULL) {
            v4 = v3->f0xe48_64;
            if (((uint8_t)v4 & 2) != 0) {
                v3->f0xe48_64 = v4 & 0xfffffffffffffffd;
                if ((uint8_t)sub_1436d2b20(((struct class_1466e16d8 *)(((char *)((void *)this)) + 672)), 0x328adb2a) != 0) {
                    v5 = 13;
                    sub_140ecd880(((struct class_1463ca1c0 *)(this)), v5);
                    return 0;
                }
            }
        }
        v5 = 1;
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), v5);
        return 0;
    }
    if ((*(uint8_t *)(((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(v2, 2)   + 3656) & 2) == 0) {
        return 0;
    }
    v6 = (struct s_144702480_35 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v2, 2);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_144702480_36 *)v6->f0x10c0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_144702480_37 *)v7->f0x10_64;
    if (v8 == NULL) {
        return 0;
    }
    if (((void * (*)(FD_ANYARGS))sub_141549ce0)(v8->f0x18_64, 2)   != 0) {
        local_28 = 0;
        sub_141424310(((struct s_140003340_0 *)(v8)), ((struct s_141424310_1 *)(local_1c)), 0.0, &local_28, 0);
    }
    return 0;
}

void sub_144702590(uint32_t a1)
{
    struct s_144702590_32 *v1;
    uint32_t v2;

    v1 = (struct s_144702590_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 2) != 0) {
            v1->f0x10_32 = v2 & 0xfffffffd;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 1); return;
            }
        }
    }
    return;
}

void class_146667590::sub_1447025e0(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v10, v14, v24, v35, v36, v37, v38, v41;
    uint32_t v2, v9, v12, v13, v15, v20, v22, v23, v25, v30, v40;
    struct s_1447025e0_32 *v4;
    struct s_1447025e0_33 *v6;
    struct s_1447025e0_34 *v7;
    struct s_1447025e0_35 *v8;
    struct s_1447025e0_37 *v11;
    struct s_1447025e0_38 *v16;
    void *v17, *v42, *v43;
    struct s_1447025e0_39 *v18;
    struct s_1447025e0_40 *v19;
    struct s_1447025e0_42 *v21;
    struct s_1447025e0_44 *v26;
    struct s_1447025e0_45 *v27;
    struct s_1447025e0_46 *v28;
    struct s_1447025e0_48 *v29;
    struct s_1447025e0_49 *v31;
    struct s_1447025e0_50 *v32;
    struct s_14089e730_0 *v33;
    struct s_1447025e0_51 *v34;
    bool v39;
    uint128_t local_3f8;
    uint8_t local_3e8[652];

    v1 = a2 + 156;
    v2 = *(uint32_u *)v1;
    v3 = ((uint64_t)(sub_144f3a1d0(v2)));
    v4 = (struct s_1447025e0_32 *)sub_1450e1520(v2);
    if (v4 == NULL) {
        v5 = 16;
    } else {
        v6 = (struct s_1447025e0_33 *)v4->f0x88_64;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = (struct s_1447025e0_34 *)v6->f0x20_64;
            if (v7 == NULL) {
                v5 = 0;
            } else {
                v8 = (struct s_1447025e0_35 *)v7->f0x28_64;
                if (__builtin_expect(!!(v8 == NULL || (*(uint8_t *)(v8->f0x10_64 + 840) & 1) == 0), 1)) {
                    v5 = 0;
                } else {
                    v9 = v6->f0x18_32;
                    if (v9 == 0x1ffff) {
                        v10 = 0;
                        v5 = v10 != 0;
                    } else {
                        v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                        v12 = v9 & 0x1ffff;
                        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                        if ((~v13 & v11->f0x30_32) != 0) {
                            a3 = v13;
                            v14 = 0;
                        } else {
                            v15 = v13 & 0x7fe0000;
                            if (v15 != (v9 & 0xfffe0000)) {
                                a3 = v15;
                                v14 = 0;
                            } else {
                                v14 = v12 * v11->f0x8_32 + v11->f0x0_64;
                                a3 = v15;
                            }
                        }
                        v5 = v14 != 0;
                    }
                }
            }
        }
        v16 = (struct s_1447025e0_38 *)v4->f0xb0_64;
        v17 = (void *)(v3 + 5136);
        if (v16 != NULL) {
            v18 = (struct s_1447025e0_39 *)v16->f0x20_64;
            if (v18 != NULL) {
                v19 = (struct s_1447025e0_40 *)v18->f0x28_64;
                if (v19 != NULL && (*(uint8_t *)(v19->f0x10_64 + 840) & 1) != 0) {
                    v20 = v16->f0x18_32;
                    if (v20 != 0x1ffff) {
                        v21 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                        v22 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2));
                        v23 = ~v22 & v21->f0x30_32;
                        if (v23 != 0 || (v22 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                            a3 = v23;
                        } else {
                            a3 = v23;
                            v5 = v21->f0x0_64 != 0 ? 1 : (uint32_t)v5;
                        }
                    }
                }
            }
        }
        v24 = ((uint64_t)(sub_145097680(((struct s_140407090_0 *)(v17)), 8)));
        if (v24 != 0) {
            v25 = *(uint32_u *)(*(uint64_u *)v24 + 156);
            local_3f8 = *(uint128_u *)(v24 + 8);
            v5 = (uint8_t)sub_140533930(v25, &local_3f8) == 0 ? 1 : (uint32_t)v5;
        }
        v26 = (struct s_1447025e0_44 *)v4->f0x90_64;
        if (v26 != NULL) {
            v27 = (struct s_1447025e0_45 *)v26->f0x20_64;
            if (v27 != NULL) {
                v28 = (struct s_1447025e0_46 *)v27->f0x28_64;
                if (v28 != NULL) {
                    v5 = (uint32_t)(v5 + ((uint64_t)(*(uint32_u *)(v28->f0x10_64 + 840) & 1) << 1));
                }
            }
        }
        if ((uint32_t)v5 == 0) {
            v5 = 16;
        }
    }
    v29 = (struct s_1447025e0_48 *)sub_144da6540(v2);
    if (v29 == NULL) {
        v30 = v2;
    } else {
        v31 = (struct s_1447025e0_49 *)v29->f0x10e8_64;
        if (v31 == NULL) {
            v30 = v2;
        } else {
            if ((uint8_t)sub_140bc37f0(((struct s_1400b3550_32 *)(v31))) != 0 || v31->f0x26_8 != 0) goto L_b37;
            v30 = *(uint32_u *)v1;
            a3 = __clobbered_r8;
        }
    }
    v32 = (struct s_1447025e0_50 *)sub_144da6540(v30);
    if (v32 != NULL) {
        v33 = (struct s_14089e730_0 *)v32->f0x10a8_64;
        if (v33 != NULL) {
            if ((uint8_t)sub_14089e730(v33, 1, (a3 & 0xffffffffffffff00) | 1, 0, 0, 1) != 0) {
                v5 = (uint32_t)v5 | 0x40;
            } else if ((uint8_t)sub_14089f280(v33, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                v5 = (uint32_t)v5 | 0x40;
            }
        }
    }
L_b37:
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3e8))->ctor();
    if (*(uint8_t *)&local_3e8[624] == 0) {
        *(uint8_t *)&local_3e8[624] = 1;
    }
    if (*(uint32_u *)&local_3e8[648] != (uint32_t)v5) {
        *(uint32_u *)&local_3e8[648] = v5;
    }
    v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v35 = v34->f0x20_64;
    for (;;) {
        if ((uint32_t)v35 == 0x1fffe) break;
        v36 = (uint64_t)(uint32_t)v35 << 2;
        v37 = (*(uint32_u *)(v34->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000);
        v38 = atomic_cas64((uint64_t)&v34->f0x20_64, v35, v37);
        v39 = v35 == v38;
        if (v35 == v38) {
            v40 = atomic_add32((uint64_t)&v34->f0x10_32, 1);
            v41 = v34->f0x28_64 + v36;
            *(uint32_u *)v41 = *(uint32_u *)v41 | v34->f0x30_32;
            v42 = (void *)v34->f0x0_64;
            if (v42 == NULL) break;
            v43 = ((char *)(v42)) + v34->f0x8_32 * (uint32_t)v35;
            if (v34->f0x18_64 != 0) {
                sub_14004c030(v34, v43);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v43))->ctor(((struct s_141416500_1 *)(local_3e8)));
            sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(v43)), 0);
            return;
        }
        v35 = v39 ? v35 : v38;
    }
    __trap("bp");
}

void class_146667590::sub_1447028d0(struct s_1400016d0_33 *a2, uint64_t x1)
{
    uint32_t v1, v3, v4;
    struct s_1447028d0_32 *v2;

    if ((this->f0xca_8 & 1) != 0 || this->f0x68_32 == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), 1); return;
    }
    if (this->f0x20_64 == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), 1); return;
    }
    if ((uint8_t)this->sub_1447030b0(a2) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), 7);
    }
    v1 = this->f0x174_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9b3f48));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff) {
            v4 = v2->f0x30_32;
            if (__builtin_expect(!!((v3 & v4) == v4 && v2->f0x0_64 != 0), 1)) {
                return;
            }
        }
    }
    if ((uint8_t)this->sub_1447012d0() == 0) {
        return;
    }
    this->sub_1447014c0(); return;
}

void class_146667590::sub_144702980(struct s_1400016d0_33 *a2, uint64_t x1)
{
    struct s_144702980_32 *v1;
    void *v2;

    v1 = (struct s_144702980_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 96;
    if (v1->f0x90_64 == 0) {
        sub_1416286d0(((struct s_140a51a00_0 *)(v2))); return;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(sub_1437c9ac0(v2))), 0);
    sub_1437c9b70(((struct s_140a51a00_0 *)(v2)), a2, 0); return;
}

void class_146667590::sub_144702a00(struct s_1400016d0_33 *a2, uint64_t x1)
{
    struct s_144702a00_32 *v1;
    struct s_144702a00_33 *v2;
    uint32_t v3;
    uint64_t v4, v9, v11, v13, v14, v16;
    void *v5, *v7;
    int32_t v6, v10, v12;
    struct s_144702a00_34 *v8;
    uint8_t v15;
    uint8_t local_168[40];
    uint8_t local_140;

    v1 = (struct s_144702a00_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), 1); return;
    }
    if (v1->f0x90_64 != 0) {
        this->f0xc4_8 = this->f0xc4_8 | 1;
        return;
    }
    if ((this->f0xca_8 & 1) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), 1); return;
    }
    v2 = (struct s_144702a00_33 *)v1->f0x8e8_64;
    if (v2 == NULL) {
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), 1); return;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v3) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), 1); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14385bc40(v3) != 0), 0)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), 1); return;
    }
    v4 = ((uint64_t)(sub_144f3a1d0(a2->f0x9c_32)));
    if (v4 != 0) {
        v5 = (void *)(v4 + 5136);
        if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v5)), 0, 1) != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(this)), 1); return;
        }
    }
    v6 = this->f0x68_32;
    v7 = ((char *)((void *)v1)) + 96;
    if (v6 < 1) {
        v8 = NULL;
    } else {
        v9 = (int64_t)v6 + 1;
        v10 = 0;
        do {
            v11 = *(uint64_u *)(((char *)((void *)this)) + (v9 << 3) + 16);
            if (v11 != 0) {
                *(uint64_u *)(local_168 + ((int64_t)v10 << 3) + 40) = v11;
                v10 = v10 + 1;
            }
            v9 = v9 - 1;
        } while (v9 > 1);
        if (v10 == 0) {
            v8 = NULL;
        } else {
            for (;;) {
                v8 = ((struct s_1437c9be0_2 *)(*(ptr_u *)(local_168 + ((int64_t)v10 << 3) + 32)));
                if ((v8->f0xd0_32 & 0x7ff) == 139) break;
                v12 = v8->f0x68_32;
                v10 = v10 - 1;
                if (v12 < 1) goto continue_b24;
                v13 = (int64_t)v12 + 1;
                do {
                    v14 = *(uint64_u *)(((char *)((void *)v8)) + (v13 << 3) + 16);
                    if (v14 != 0) {
                        *(uint64_u *)(local_168 + ((int64_t)v10 << 3) + 40) = v14;
                        v10 = v10 + 1;
                    }
                    v13 = v13 - 1;
                } while (v13 > 1);
            continue_b24:
                if (v10 == 0) {
                    v8 = NULL;
                    break;
                }
            }
        }
    }
    sub_1437c9be0(((struct s_1437c9be0_0 *)(&local_140)), a2, v8);
    sub_1437c9db0(((struct s_140a51a00_0 *)(v7)), a2, v2, ((struct s_1437c9120_0 *)(&local_140)));
    v15 = v1->f0x4b0_8;
    if ((v15 & 0x20) != 0) {
        this->f0xc4_8 = this->f0xc4_8 | 1;
        return;
    }
    if ((v15 & 0x40) != 0) {
        v16 = 1;
    } else {
        if (local_140 != 1) {
            return;
        }
        if ((uint8_t)sub_144702dd0(((struct class_1462e6510 *)(this->f0x10_64))) != 0) {
            return;
        }
        if ((uint8_t)this->sub_1447010d0(a2, 1) != 0) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)this->sub_1447030b0(a2) == 0), 1)) {
            return;
        }
        v16 = 7;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(this)), v16);
    return;
}

void sub_144702bf0(struct s_144702bf0_0 *a1, uint8_t a2)
{
    struct s_144702bf0_32 *v1;

    v1 = (struct s_144702bf0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1437c9e60(((struct s_140a51a00_0 *)(((char *)((void *)v1)) + 96)), a1, ((struct s_1400016d0_33 *)(v1->f0x8e8_64)), a2 & 1); return;
}

void class_146667590::sub_144702c40()
{
    struct s_144702c40_33 *v1;
    struct s_141bd6660_1 *v2;

    v1 = (struct s_144702c40_33 *)sub_144dd7540(*(uint32_u *)(this->f0x10_64 + 156));
    if ((v1->f0x10_32 >> 11) & 1) {
        v2 = (struct s_141bd6660_1 *)v1->f0x8e8_64;
    } else {
        v2 = NULL;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(sub_14576f4c0(v2, v1->f0x5f8_32))), 0); return;
}

void class_146667590::sub_144702c90()
{
    struct s_144702c90_32 *v1;
    struct s_144702c90_33 *v2;

    v1 = (struct s_144702c90_32 *)this->f0x10_64;
    v2 = (struct s_144702c90_33 *)sub_144dd7540(v1->f0x9c_32);
    if ((uint8_t)sub_140ac45a0(v2->f0x4e4_32) == 0 || (v2->f0x54d_8 & 1) != 0) {
        if ((uint8_t)this->sub_1447010d0(v1, 1) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(this)), 161) == 0) {
        return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(this)), 0); return;
}

void class_146667590::sub_144702d10()
{
    sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(sub_1436d2db0(((struct class_1466e16d8 *)(((char *)((void *)this)) + 672))))), 0);
    sub_1436d2c80(((struct class_14633aab0 *)(this->f0x2a0_64)), this->f0x2b0_32); return;
}

void class_146667590::sub_144702d50()
{
    uint32_t v1;
    uint64_t v2, v4;
    uint16_t v3;

    v1 = this->f0x68_32;
    v2 = this->f0x20_64;
    v3 = this->f0xca_16;
    v4 = sub_1436d2d40(((struct class_14633aab0 *)(this->f0x2a0_64)), this->f0x2b0_32);
    if ((uint32_t)v4 != 14 && (uint32_t)v4 != -1) {
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), (uint32_t)v4); return;
    }
    if (v1 != 0 && v2 != 0 && ((uint32_t)v3 & 1) == 0) {
        return;
    }
    v4 = 1;
    sub_140ecd880(((struct class_1463ca1c0 *)(this)), (uint32_t)v4); return;
}

void sub_144702dc0(struct s_1436cde90_1 *a1, uint32_t a2)
{
    sub_1436d2ce0(a1, a2); return;
}

int32_t sub_144702dd0(struct s_144702dd0_0 *a1)
{
    int32_t v1, v12, v18, v19, v20, v22, v24, v28;
    struct s_144702dd0_33 *v2;
    struct s_140563400_0 *v3, *v4, *v5;
    struct s_144702dd0_34 *v6;
    uint64_t v7, v8, v9, v10, v13, v21, v23, v25, v26;
    bool v11, v27;
    void *v14, *v15;
    struct class_146216120 *v16;
    struct s_144702dd0_36 *v17;
    uint128_t v29;
    uint8_t local_70[60];

    v1 = a1->f0x9c_32;
    v2 = (struct s_144702dd0_33 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140563400_0 *)v2->f0x1098_64;
    v4 = ((struct s_140003c80_0 *)(((char *)((void *)v3)) + 320));
    v5 = v3 != NULL ? v4 : v3;
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14506d5a0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x2a05fb7d) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140563400(v4) == 0) {
        return 0;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (__builtin_expect(!!(v7 == v10), 0)) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_1466699e0 *)((struct class_1466699e0 *)v15))->ctor(v5);
            v16 = (struct class_146216120 *)sub_140871a00();
            if (v16 == NULL) {
                sub_1446f3d60(((struct class_1466699e0 *)(v15)));
                v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v18 = ((uint64_t)v15 - v17->f0x0_64) / v17->f0x8_32;
                v19 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
                v20 = v19 < 0xfffe0000 ? v19 + 0x20000 : (v18 & 0x1ffff) | 0x20000;
                v21 = v17->f0x20_64;
                v22 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                v23 = v20 & 0x1ffff;
                v24 = v20 & 0xfffe0000;
                for (;;) {
                    v25 = v17->f0x28_64;
                    *(uint32_u *)(v25 + (v23 << 2)) = ((uint32_t)v21 & 0x1ffff) | v24;
                    v26 = atomic_cas64((uint64_t)&v17->f0x20_64, v21, (v21 & 0xffffffff00000000) + v23 + 0x100000000);
                    v27 = v21 == v26;
                    if (v21 != v26) {
                        v21 = v27 ? v21 : v26;
                    } else {
                        break;
                    }
                }
                v28 = (v25 & 0xffffffffffffff00) | 1;
                if (v17->f0x18_64 == 0) {
                    return v28;
                }
                sub_140189080(v17, v15);
                return v28;
            }
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v29 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_70[32] = v29;
            *(ptr_u *)local_70 = local_70;
            *(uint32_u *)&local_70[8] = 0;
            *(uint32_u *)&local_70[24] = 0;
            *(uint8_t *)&local_70[28] = 0;
            *(uint64_u *)&local_70[16] = 0xffffffff00000000;
            *(uint32_u *)&local_70[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
            ((struct class_146216120 *)(v16))->ctor(3, ((struct s_1400016d0_33 *)(v15)), 0, 405, ((uint64_t)(local_70)), 0, 0, 0);
            sub_140871790(a1->f0x9c_32, v16);
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

int32_t class_146667590::sub_1447030b0(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v16, v28, v31, v32, v33, v36, v38, v39;
    struct s_1447030b0_32 *v2;
    struct s_1447030b0_33 *v3;
    struct s_1447030b0_34 *v5;
    bool v6, v9, v34, v35;
    uint64_t v7, v22, v29, v30;
    struct s_1447030b0_35 *v8;
    struct s_14014da20_0 *v10;
    void *v11;
    uint128_t v12, v13, v17, v18, v19, v20, v21;
    struct s_1447030b0_36 *v14;
    struct s_1447030b0_37 *v15;
    uint8_t v23, v24, v25, v37;
    struct s_1447030b0_38 *v26;
    int64_t v27;
    struct s_140079270_0 *v40;
    struct s_1447030b0_40 *v41;
    struct s_1447030b0_41 *v42;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    this->f0x150_8 = 0;
    this->sub_144703700(a2->f0x9c_32);
    if ((uint8_t)sub_142fd5c10(a2) != 0) {
        return 0;
    }
    if ((uint8_t)this->sub_144703730() == 0) {
        this->f0x164_32 = *(uint32_u *)&g_14abbef40;
        return 0;
    }
    if ((uint8_t)sub_144e2e0f0(a2->f0x9c_32, 0) != 0) {
        this->f0x164_32 = *(uint32_u *)&g_14abbef40;
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e2df50(v1) != 0) {
        this->f0x164_32 = *(uint32_u *)&g_14abbef40;
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_145464d30(v1) != 0), 0)) {
        this->f0x164_32 = *(uint32_u *)&g_14abbef40;
        return 0;
    }
    if ((uint8_t)sub_1407f25c0(v1) != 0) {
        this->f0x164_32 = *(uint32_u *)&g_14abbef40;
        return 0;
    }
    v2 = (struct s_1447030b0_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1447030b0_33 *)v2->f0x8e8_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_1447030b0_34 *)sub_144f03110(v4);
    v6 = v5 == NULL;
    if (!v6) {
        if (sub_14296ade0(v5->f0x8_64) != (uint64_t)a2) {
            return 0;
        }
    }
    v7 = sub_144fa1860(v4);
    if ((*(uint8_t *)(v7 + 3648) & 0x10) != 0 || (*(uint8_t *)(v7 + 3657) & 8) != 0 || (!v6 && (v5->f0x14_8 & 4) != 0)) {
        return 0;
    }
    v8 = (struct s_1447030b0_35 *)sub_144da6540(v1);
    v9 = v8 == NULL;
    if (!v9) {
        v10 = (struct s_14014da20_0 *)v8->f0x10e8_64;
        if (v10 != NULL) {
            if (sub_14501bb00(v10, 0, 0) != 0) {
                return 0;
            }
        }
    }
    v11 = ((char *)((void *)v3)) + 112;
    v12 = *(uint128_t *)v11;
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_78 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
    if ((uint8_t)sub_145414f10(v3->f0x9c_32, ((struct s_1400044d0_16 *)(&local_78)), 0) != 0) {
        return 0;
    }
    v14 = (struct s_1447030b0_36 *)sub_144d9f7c0(v3->f0x9c_32);
    v15 = (struct s_1447030b0_37 *)sub_144ecfea0(v14);
    local_a8 = *(uint128_t *)v15;
    v16 = v15->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v16, 1,   &v17);
    v18 = cosf(v17);
    v19 = as_u128(sinf(v17)) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_88 = v_shuffle32x4(v_shuffle32x4(v19, v18, 0, 4, -1, -1), v19, 0, 1, -1, 4);
    v20 = *(uint128_t *)v11;
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_98 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
    if ((uint8_t)sub_1443c11b0(v3, &local_98, &local_88, 5.0f) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v3->f0x9c_32)))))), 0xad97d44d) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144703740(a2->f0x9c_32, v3) != 0) {
        return 0;
    }
    if (v9) {
        v22 = sub_144ef6280(a2->f0x9c_32);
        if (v22 == 0) {
            v23 = 0;
            goto L_b39;
        }
        v24 = 0;
    } else {
        v25 = v8->f0x1009_8;
        v22 = sub_144ef6280(a2->f0x9c_32);
        if (v22 == 0) {
            if ((v25 & 2) == 0) goto L_1447034bd;
            v23 = 1;
            v26 = (struct s_1447030b0_38 *)sub_1450718b0(a2, 1);
            if (v26 == NULL) goto L_b39;
            goto L_b35;
        }
        v24 = (v25 & 2) >> 1;
    }
    if ((*(uint8_t *)(v22 + 101) & 0x20) == 0 && (((*(uint8_t *)(v22 + 241) & 0x20) == 0) & v24) != 0) {
        v23 = 1;
        v26 = (struct s_1447030b0_38 *)sub_1450718b0(a2, 1);
        if (v26 == NULL) goto L_b39;
        if (v8 == NULL) goto L_b48;
    L_b35:
        local_b8 = *(uint128_t *)(((char *)((void *)v8)) + 1072);
        v27 = sub_1428393c0(((struct s_140007210_32 *)(&local_b8)));
        if ((int32_t)v27 >= 0) {
            sub_14501bda0(v26->f0x308_64, v26->f0x2a45_8, local_c8, v26->f0x2b14_16, v26->f0x2b16_8);
            v28 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_c8))))), 0, 0.5f, v28) == 0) {
                v23 = v28;
                v29 = 0;
                goto L_b50;
            }
            sub_14501bda0(v26->f0x308_64, v26->f0x2a45_8, &local_c0, v26->f0x2b14_16, v26->f0x2b16_8);
            v30 = sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_c0))))), 0, (uint32_t)v27, 0.5f, v28, 1);
            v23 = v28;
            goto L_b49;
        }
    L_b48:
        sub_14501bda0(v26->f0x308_64, v26->f0x2a45_8, local_c8, v26->f0x2b14_16, v26->f0x2b16_8);
        v31 = *(uint32_u *)&g_14a9b3f50;
        v30 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_c8))))), 0, 0.5f, v31);
    L_b49:
        v29 = (uint32_t)v30;
    L_b50:
        v23 = 1;
        goto L_b40;
    }
L_1447034bd:
    v23 = 0;
L_b39:
    v29 = 0;
L_b40:
    this->f0x14e_16 = 0;
    sub_141083180(v14->f0x8_64, ((struct s_140008a30_3 *)(local_c8)), ((struct s_140341340_1 *)(((char *)((void *)v14)) + 5264)), v14->f0x1318_32);
    v32 = *(uint32_u *)&g_14abbef40;
    v33 = this->f0x154_32;
    v34 = !(*(float_u *)&local_c8[4] > 0.0f);
    v35 = v32 >= v33;
    if (v3->f0x58_f32 > 0.45f) {
        return 0;
    }
    if (as_f32((uint32_t)((uint128_t)v14->f0x1318_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.5707964f) {
        v36 = v32 + 500;
        this->f0x154_32 = v36 <= v33 ? v33 : v36;
        return 0;
    }
    v37 = v35 & ((uint8_t)v29 & (v23 | v34));
    if ((((uint8_t)this->sub_144703930(v3) | v37) & 1) == 0) {
        if ((uint8_t)this->sub_144704050(v3) == 0) {
            return 0;
        }
        this->f0x14e_8 = 1;
        this->f0x164_32 = 0;
        return (v29 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)this->sub_144703a00(v3) == 0) {
        if ((uint8_t)sub_144703b80(a2, ((uint64_t)(v3))) != 0) {
            if ((uint8_t)this->sub_144703e20(v3) == 0) goto L_b45;
            v38 = *(uint32_u *)&g_14abbef40;
            if (v38 - this->f0x164_32 < 1501) {
                return 0;
            }
            sub_140c51d80(((struct class_14653df10 *)(sub_140512920(v3->f0x9c_32))), 3);
            this->f0x164_32 = v38;
        }
        v39 = 0;
        goto L_b56;
    }
L_b45:
    this->f0x164_32 = 0;
    v39 = (v29 & 0xffffffffffffff00) | 1;
L_b56:
    v40 = (struct s_140079270_0 *)sub_144d9f7c0(v3->f0x9c_32);
    if (v40 == NULL) {
        return v39;
    }
    if ((uint8_t)sub_144eea730(v40, 1, 0) != 0) {
        return v39;
    }
    if (*(uint32_u *)(sub_144edcaf0(v40) + 12) == 0) {
        return v39;
    }
    v41 = (struct s_1447030b0_40 *)sub_144da6540(a2->f0x9c_32);
    if (v41 == NULL) {
        return v39;
    }
    v42 = (struct s_1447030b0_41 *)v41->f0x2f8_64;
    if (v42 == NULL) {
        return v39;
    }
    v42->f0x205_8 = 1;
    return v39;
}

void class_146667590::sub_144703700(uint32_t a2)
{
    struct s_144703700_32 *v1;

    v1 = (struct s_144703700_32 *)sub_144d9f7c0(a2);
    if (v1 != NULL && v1->f0x1e68_64 != 0) {
        this->f0x160_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

uint64_t class_146667590::sub_144703730()
{
    return ((uint64_t)(sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 576)))));
}

int32_t sub_144703740(uint32_t a1, struct s_144703740_1 *a2)
{
    struct s_144703740_32 *v1;
    struct s_144703740_33 *v2;
    struct s_144703740_34 *v3;
    uint64_t v4, v6;
    void *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v15, v16, v20, v21, v22, v23;
    float v14;
    struct s_144703740_35 *v17;
    uint32_t v18, v19;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_144703740_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144703740_33 *)v1->f0x10c0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144703740_34 *)v2->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_145069ef0(((struct s_140001140_16 *)(v3->f0x18_64)))));
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)(v4 + 16);
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v5))) == 0) {
        return 0;
    }
    v6 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v6 != 0) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v5)), &local_78);
        v7 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)), local_78), 0, 0, 1, 6, 3);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12)));
        if (v14 > 0.0f && 12.0f > v14) {
            v15 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
            v16 = rcpps(v15);
            v17 = (struct s_144703740_35 *)sub_144ecfea0(((void *)(v6)));
            v18 = v17->f0x10_32;
            v19 = (v6 & 0xffffffffffffff00) | 1;
            local_88 = *(uint128_t *)v17;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v18, 1,   &v20);
            v21 = cosf(v20);
            v22 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fmul32x4(v9, v_shuffle32x4(as_u128(sinf(v20)) ^ u128(0x8000000080000000, 0x8000000080000000), v21, 0, 4, -1, -1))), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 0.5f) {
                return v19;
            }
        }
    }
    return 0;
}

int8_t class_146667590::sub_144703930(struct s_1400016d0_33 *a2)
{
    float v1, v6;
    uint32_t v2;
    uint64_t v3, v7;
    struct s_144703930_32 *v4;
    uint8_t v5;

    v1 = this->f0x168_f32;
    if (0.0f >= v1) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = sub_144fa1860(v2);
    v4 = (struct s_144703930_32 *)sub_144e63d10(v2);
    if (((v4 == NULL) | (v3 == 0)) != 0 || (*(uint8_t *)(v3 + 3648) & 0x1c) != 0 || (*(uint8_t *)(v3 + 3675) & 0x40) != 0 || (v4->f0x234_8 & 0x10) != 0 || *(uint32_u *)&g_14abbef40 - this->f0x164_32 >= 1501) {
        v5 = 0;
    } else {
        v6 = v1 - *(float_u *)&g_14abbef4c;
        this->f0x168_f32 = v6;
        if (!(0.0f >= v6)) {
            return 0;
        }
        v7 = sub_144706780(a2->f0x9c_32);
        if ((uint8_t)v7 == 0) {
            return 0;
        }
        v5 = 1;
    }
    this->f0x168_32 = 0;
    return v5;
}

int8_t class_146667590::sub_144703a00(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v11;
    struct s_140bc1710_0 *v2;
    struct s_144703a00_32 *v3;
    v256_t v4;
    struct s_144703a00_33 *v5, *v10;
    struct s_144703a00_34 *v6, *v7;
    uint8_t v8;
    uint64_t v9;
    uint8_t local_110[56];
    uint8_t local_d8[172];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_140bc1710_0 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144703a00_32 *)sub_140bc1710(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(v256_t *)&g_1461618e0;
    *(uint64_u *)local_d8 = 0xffffffff;
    *(v256_u *)&local_d8[48] = v256(0, 0, 0, 0);
    *(uint16_u *)local_110 = 1;
    *(v256_u *)&local_d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[68] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_110[48] = 0;
    *(v256_u *)&local_110[8] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_110[40] = 0;
    *(ptr_u *)&local_110[16] = local_d8;
    *(v256_u *)&local_d8[100] = v4;
    *(uint64_u *)&local_d8[132] = 0xbf80000000000000;
    *(uint64_u *)&local_d8[140] = 0;
    *(uint64_u *)&local_d8[148] = 0xbf800000ff7fffff;
    *(uint32_u *)&local_d8[156] = 0xbf800000;
    *(uint64_u *)&local_d8[160] = 0;
    *(uint8_t *)&local_d8[168] = 0;
    *(uint8_t *)&local_d8[171] = 0;
    *(uint16_u *)&local_d8[169] = 0x5888;
    sub_1415c3660(v3, ((struct s_1415c3660_1 *)(local_110)));
    v5 = (struct s_144703a00_33 *)v3->f0x18_64;
    v6 = (struct s_144703a00_34 *)sub_140df34e0(v5);
    if (v6 == NULL) {
        v7 = v6;
    } else {
        v8 = v6->f0x480_8;
        v7 = (struct s_144703a00_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | v8);
        if ((v8 & 0x18) == 0) {
            v5 = NULL;
            return (v6 != NULL) & (uint8_t)(uint64_t)v5;
        }
        if ((v8 & 0x10) != 0) {
            v9 = sub_143a345d0(((struct class_1462e6510 *)(a2)), v6, 0);
            if ((uint8_t)v9 != 0) {
                this->f0x150_8 = 1;
                goto L_144703b48;
            }
            v7 = (struct s_144703a00_34 *)((v9 & 0xffffffffffffff00) | v6->f0x480_8);
        }
        if (((uint8_t)(uint64_t)v7 & 8) == 0) {
            v5 = NULL;
            return (v6 != NULL) & (uint8_t)(uint64_t)v5;
        }
    L_144703b48:
        v7 = (struct s_144703a00_34 *)this->sub_144704cf0(a2, v6);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v7 != 0), 1)) {
            v10 = (struct s_144703a00_33 *)v3->f0x18_64;
            sub_143a27d20(v10, ((struct s_143a27d20_1 *)(v6)));
            v11 = *(uint32_u *)&g_14abbef40;
            v10->f0x830_32 = v11;
            v7 = (struct s_144703a00_34 *)(uint64_t)v11;
            v5 = (struct s_144703a00_33 *)((__clobbered_rcx & 0xffffffffffffff00) | 1);
            return (v6 != NULL) & (uint8_t)(uint64_t)v5;
        }
        v5 = NULL;
    }
    return (v6 != NULL) & (uint8_t)(uint64_t)v5;
}

int32_t sub_144703b80(struct s_144703b80_0 *a1, uint64_t a2)
{
    uint64_t v1, v7, v21;
    uint32_t v2, v6, v13, v20, v22;
    struct s_144703b80_32 *v3;
    struct s_140079270_0 *v4;
    struct s_142ca8fd0_0 *v5;
    float v8;
    struct s_144703b80_35 *v9;
    struct s_144703b80_36 *v10;
    struct s_144703b80_37 *v11;
    struct s_144703b80_39 *v12;
    uint128_t v14, v15, v16, v17, v18;
    void *v19;
    struct s_140c51d80_0 *v23;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = a2 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_144703b80_32 *)sub_144e63d10(v2);
    if (__builtin_expect(!!(v3 != NULL && (v3->f0x234_8 & 0x40) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144ed25d0(v2) == 0) {
        return 0;
    }
    v4 = (struct s_140079270_0 *)sub_144d9f7c0(v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((struct s_142ca8fd0_0 *)(*(ptr_u *)(((char *)(sub_144f03110(v2))) + 32)));
    if (v5 == NULL) {
        v6 = v2;
    } else {
        if ((uint8_t)sub_142ca8fd0(v5) == 0) {
            return 0;
        }
        v6 = *(uint32_u *)v1;
    }
    v7 = ((uint64_t)(sub_1450dbe50(v6)));
    if (__builtin_expect(!!(v7 != 0), 1)) {
        *(uint32_u *)local_58 = 0;
        sub_142838290(local_58, &local_60, 6);
        v8 = *(float_u *)local_58;
        if (v8 > *(float_u *)(((char *)(sub_144df8430(((void *)(v7))))) + 64)) {
            return 0;
        }
    }
    v9 = (struct s_144703b80_35 *)sub_144d9f7c0(v6);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_144703b80_36 *)v9->f0x1710_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_144703b80_37 *)v10->f0x18_64;
    if (v11 != NULL && (int8_t)v11->f0x838_8 < 0) {
        return 0;
    }
    if ((uint8_t)sub_144eea730(v4, 1, 0) == 0) {
        if (*(uint32_u *)(sub_144edcaf0(v4) + 12) != 0) goto L_b18;
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return 0;
    }
    v12 = (struct s_144703b80_39 *)sub_1450718b0(a1, 1);
    if (v12 == NULL) {
        return 0;
    }
    sub_14501bda0(v12->f0x308_64, v12->f0x2a45_8, local_58, v12->f0x2b58_16, v12->f0x2b5a_8);
    v13 = *(uint32_u *)&g_14a9b3f50;
    v14 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_58))))), v13) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14501bda0(v12->f0x308_64, v12->f0x2a45_8, &local_60, v12->f0x2b54_16, v12->f0x2b56_8);
    v15 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_60))))), v13);
    v16 = v_shuffle32x4(v_shuffle32x4(v15, v14, 0, 4, 1, 5), v15, 0, 1, -1, 4);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 1e-6f)) {
        return 0;
    }
L_b18:
    v19 = ((char *)((void *)v4)) + 5264;
    sub_1451280a0(((struct s_140341340_1 *)(v19)), ((struct s_140341340_1 *)(local_58)), ((struct s_1400016d0_33 *)(a2)), 1, 0);
    v20 = *(uint32_u *)&local_58[12] - 2;
    v21 = sub_142fe1d90(((struct s_1400016d0_33 *)(a2)), *(uint32_u *)(g_146667a90 + ((v20 > 2 ? 0 : (uint64_t)v20 + 1) << 2)), 0.25f);
    v22 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v21 == 0) {
        return v22;
    }
    v23 = (struct s_140c51d80_0 *)sub_140512920(*(uint32_u *)v1);
    if (v23 != NULL) {
        sub_140c51d80(v23, 3);
        v22 = 0;
    }
    return v22;
}

int32_t class_146667590::sub_144703e20(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v14, v17, v20, v21, v24, v25;
    struct s_144703e20_32 *v2;
    float v3, v6;
    bool v4;
    struct s_144e2d5a0_0 *v5;
    uint16_t v7;
    void *v8;
    struct s_144703e20_33 *v9;
    uint8_t v10;
    uint128_t v11, v13, v16, v19;
    struct s_144703e20_34 *v12;
    struct s_144703e20_35 *v15;
    struct s_144703e20_36 *v18;
    struct s_144703e20_38 *v22;
    struct s_144703e20_39 *v23;
    uint8_t local_3c[4];

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144ecebe0(v1) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144ed25d0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_144703e20_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x14a0_f32;
    v4 = f32_unordered(v3, 0.0f);
    if (!f32_lessgreater(v3, 0.0f) && !v4) {
        return 0;
    }
    v5 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v2);
    v6 = as_f32((uint32_t)sub_144e2d5a0(v5, ((struct s_1400016d0_33 *)(v2->f0x8_64 & 0xfffffffffffffff0)), local_3c, 0, 0));
    if (v6 == 0.0f) {
        return 0;
    }
    v8 = (void *)v2->f0x1d70_64;
    v7 = v2->f0x1d78_16;
    v9 = (struct s_144703e20_33 *)sub_1424cbda0(v8, v7);
    if (v9->f0x58_8 != 1) {
        v10 = 0;
    } else {
        v11 = v9->f0x54_32;
        v10 = (uint32_t)(v_fcmp_ole32x4(0x40800000, v11) & v_fcmp_olt32x4(v11, 0x41000000));
    }
    v12 = (struct s_144703e20_34 *)sub_1424cbd40(v8, v7);
    if (v12->f0x58_8 == 1) {
        v13 = v12->f0x54_32;
        v14 = v_fcmp_ole32x4(0, v13) & v_fcmp_olt32x4(v13, 0x41000000);
        v10 = (uint8_t)v14 | v10;
    }
    v15 = (struct s_144703e20_35 *)sub_1424cbdd0(v8, v7);
    if (v15->f0x58_8 == 1) {
        v16 = v15->f0x54_32;
        v17 = v_fcmp_ole32x4(0x40800000, v16) & v_fcmp_olt32x4(v16, 0x41000000);
        v10 = (uint8_t)v17 | v10;
    }
    v18 = (struct s_144703e20_36 *)sub_1424cbd70(v8, v7);
    if (v18->f0x58_8 == 1) {
        v19 = v18->f0x54_32;
        v20 = v_fcmp_ole32x4(0x40800000, v19) & v_fcmp_olt32x4(v19, 0x41000000);
        v10 = (uint8_t)v20 | v10;
    }
    v21 = *(uint32_u *)&g_14abbef40;
    v22 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(a2->f0x9c_32))) + 5904)));
    if (v22 != NULL) {
        v23 = (struct s_144703e20_39 *)sub_140c63fd0(((void *)(v22->f0x20_64)));
        if (v23 != NULL) {
            v24 = v21 - v23->f0x240_32;
            if ((((v24 < 700) | v10) & 1) == 0) {
                return 0;
            }
            this->f0x164_32 = v21;
            if (v24 > 699) {
                v25 = 0x3dcccccd;
                this->f0x168_32 = v25;
                return ((uint64_t)v21 & 0xffffffffffffff00) | 1;
            }
            v25 = 0;
            this->f0x168_32 = v25;
            return ((uint64_t)v21 & 0xffffffffffffff00) | 1;
        }
    }
    if ((v10 & 1) != 0) {
        this->f0x164_32 = v21;
        v25 = 0x3dcccccd;
        this->f0x168_32 = v25;
        return ((uint64_t)v21 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t class_146667590::sub_144704050(struct s_1400016d0_33 *a2)
{
    struct s_144704050_32 *v1;
    uint128_t v2, v3, v16, v17, v18;
    uint32_t v4, v5, v29, v30, v32, v33, v34, v35, v36, v37, v38, v44, v45, v47, v48, v49, v50, v51, v52,
        v53, v55;
    struct s_144704050_33 *v6;
    struct s_144704050_34 *v7;
    uint64_t v8;
    struct s_141083330_1 *v9;
    struct s_144704050_36 *v10;
    struct s_144704050_37 *v11;
    struct s_143a27d00_0 *v12;
    struct s_144704050_38 *v13;
    v256_t v14, v24, v25, v26, v27, v28, v39, v40, v41, v42, v43;
    uint8_t v15, v22, v23, v56;
    float v19, v57;
    bool v20;
    struct s_144704050_39 *v21;
    void *v31, *v46;
    struct s_144704050_41 *v54;
    uint8_t local_999[17];
    uint128_t local_988;
    uint128_t local_978;
    uint8_t local_968[744];
    uint8_t local_678[408];
    uint64_t local_4d8;
    uint8_t local_4a8[701];
    uint8_t local_1e8[408];

    v1 = (struct s_144704050_32 *)sub_144f03110(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_978 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    if ((uint8_t)sub_140a28be0(&local_978, 41) != 0) {
        return 0;
    }
    if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
        v4 = a2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) != 0) {
            return 0;
        }
    }
    v5 = a2->f0x9c_32;
    v6 = (struct s_144704050_33 *)sub_144dd79f0(v5);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_144704050_34 *)v6->f0x11e8_64;
    }
    if ((uint8_t)sub_140bc2210(v5) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14433ddb0(v5) != 0) {
        return 0;
    }
    if ((v1->f0x14_8 & 1) != 0) {
        return 0;
    }
    if (v7 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)&local_4d8))->ctor_5();
        if ((uint8_t)sub_145156580(v7->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x2760_8, *(uint32_u *)&local_4a8[16], *(uint32_u *)&local_4a8[40]) != 0) {
            return 0;
        }
    }
    if ((*(uint8_t *)(sub_144fa1860(v5) + 3674) & 2) != 0) {
        v8 = sub_144ef6280(v5);
        if (v8 != 0) {
            if ((*(uint8_t *)(v8 + 51) & 4) != 0 || (*(uint8_t *)(v8 + 191) & 4) != 0) {
                return 0;
            }
        }
    }
    v9 = (struct s_141083330_1 *)this->f0x10_64;
    if ((uint8_t)sub_142fd5c10(v9) != 0) {
        return 0;
    }
    v10 = (struct s_144704050_36 *)sub_144d9f7c0(a2->f0x9c_32);
    v11 = (struct s_144704050_37 *)sub_140bc1710(v10);
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_143a27d00_0 *)v11->f0x18_64;
    *(ptr_u *)&local_999[9] = v11;
    v13 = (struct s_144704050_38 *)sub_140df34e0(v12);
    if (v13 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144704c20(this->f0x160_32, v10) != 0) {
        if ((v13->f0x481_8 & 8) != 0) {
            if ((uint8_t)sub_142ca3260(this->f0x160_32) != 0) {
                return 0;
            }
        }
        *(uint8_t *)local_999 = 0;
        ((struct class_1465c1168 *)((struct class_1465c1168 *)&local_4d8))->ctor();
        local_4d8 = (uint64_t)&g_14666da28;
        sub_1403e2000(((struct s_1400095e0_35 *)(local_4a8)), ((struct s_1400095e0_35 *)(((char *)((void *)v13)) + 48)));
        *(v256_u *)&local_4a8[48] = *(v256_u *)(((char *)((void *)v13)) + 96);
        *(uint128_t *)&local_4a8[80] = 0;
        *(uint128_t *)&local_4a8[96] = *(uint128_t *)(((char *)((void *)v13)) + 144);
        *(uint128_t *)&local_4a8[112] = 0;
        *(uint128_t *)&local_4a8[128] = *(uint128_t *)(((char *)((void *)v13)) + 176);
        *(v256_u *)&local_4a8[144] = *(v256_u *)(((char *)((void *)v13)) + 192);
        v14 = *(v256_u *)(((char *)((void *)v13)) + 224);
        *(v256_u *)&local_4a8[208] = *(v256_u *)(((char *)((void *)v13)) + 256);
        *(v256_u *)&local_4a8[176] = v14;
        *(v256_u *)&local_4a8[224] = *(v256_u *)(((char *)((void *)v13)) + 272);
        *(uint128_t *)&local_4a8[256] = 0;
        *(uint128_t *)&local_4a8[272] = *(uint128_t *)(((char *)((void *)v13)) + 320);
        *(uint128_t *)&local_4a8[288] = 0;
        *(uint128_t *)&local_4a8[304] = *(uint128_t *)(((char *)((void *)v13)) + 352);
        *(v256_u *)&local_4a8[320] = *(v256_u *)(((char *)((void *)v13)) + 368);
        *(uint128_t *)&local_4a8[352] = 0;
        *(uint128_t *)&local_4a8[368] = *(uint128_t *)(((char *)((void *)v13)) + 416);
        *(uint128_t *)&local_4a8[384] = 0;
        *(uint32_u *)&local_4a8[400] = 0;
        *(uint32_u *)&local_4a8[404] = v13->f0x1c4_32;
        *(uint32_u *)&local_4a8[408] = 0;
        *(uint8_t *)&local_4a8[412] = 0;
        *(uint128_t *)&local_4a8[416] = 0;
        *(uint32_u *)&local_4a8[432] = 0;
        *(uint32_u *)&local_4a8[436] = v13->f0x1e4_32;
        *(uint32_u *)&local_4a8[440] = 0;
        *(uint8_t *)&local_4a8[444] = 0;
        *(uint128_t *)&local_4a8[448] = 0;
        *(uint32_u *)&local_4a8[464] = 0;
        *(uint32_u *)&local_4a8[468] = v13->f0x204_32;
        *(uint32_u *)&local_4a8[472] = 0;
        *(uint8_t *)&local_4a8[476] = 0;
        *(uint128_t *)&local_4a8[480] = 0;
        *(uint32_u *)&local_4a8[496] = 0;
        *(uint32_u *)&local_4a8[500] = v13->f0x224_32;
        *(uint32_u *)&local_4a8[504] = 0;
        *(uint8_t *)&local_4a8[508] = 0;
        *(uint128_t *)&local_4a8[512] = 0;
        *(uint32_u *)&local_4a8[528] = 0;
        *(uint32_u *)&local_4a8[532] = v13->f0x244_32;
        *(uint32_u *)&local_4a8[536] = 0;
        *(uint8_t *)&local_4a8[540] = 0;
        *(uint128_t *)&local_4a8[544] = 0;
        *(uint32_u *)&local_4a8[560] = 0;
        *(uint32_u *)&local_4a8[564] = v13->f0x264_32;
        *(uint32_u *)&local_4a8[568] = 0;
        *(uint8_t *)&local_4a8[572] = 0;
        *(uint128_t *)&local_4a8[576] = 0;
        *(uint32_u *)&local_4a8[592] = 0;
        *(uint32_u *)&local_4a8[596] = v13->f0x284_32;
        *(uint32_u *)&local_4a8[600] = 0;
        *(uint8_t *)&local_4a8[604] = 0;
        *(uint128_t *)&local_4a8[608] = 0;
        *(uint32_u *)&local_4a8[624] = 0;
        *(uint32_u *)&local_4a8[628] = v13->f0x2a4_32;
        *(uint32_u *)&local_4a8[632] = 0;
        *(uint8_t *)&local_4a8[636] = 0;
        *(uint128_t *)&local_4a8[640] = 0;
        *(uint32_u *)&local_4a8[656] = 0;
        *(uint32_u *)&local_4a8[660] = v13->f0x2c4_32;
        *(uint32_u *)&local_4a8[664] = 0;
        *(uint8_t *)&local_4a8[668] = 0;
        *(uint128_t *)&local_4a8[672] = 0;
        *(uint32_u *)&local_4a8[688] = 0;
        *(uint32_u *)&local_4a8[692] = v13->f0x2e4_32;
        *(uint32_u *)&local_4a8[696] = 0;
        *(uint8_t *)&local_4a8[700] = 0;
        *(ptr_u *)&local_999[1] = local_1e8;
        memcpy(local_1e8, ((char *)((void *)v13)) + 752, 403);
        *(uint32_u *)&local_1e8[404] = v13->f0x484_32;
        ((struct class_14666da28 *)((struct class_14666da28 *)local_968))->ctor();
        v15 = *(uint8_t *)&local_1e8[400];
        if ((v15 & 8) != 0) {
            if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)&local_1e8[48] > 100) {
                return 0;
            }
            sub_141083330(&local_988, v9, 1);
            v16 = local_988;
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v20 = f32_unordered(v19, 0.0f);
            if (!f32_lessgreater(v19, 0.0f) && !v20) {
                if ((uint8_t)sub_142fd5bb0(v9) == 0) {
                    this->f0x14f_8 = 0;
                    return 0;
                }
            }
            if ((uint8_t)this->sub_144704cf0(a2, ((struct s_143a345d0_1 *)(&local_4d8))) == 0) {
                this->f0x14f_8 = 0;
                return 0;
            }
            if ((uint8_t)this->sub_144704f20(a2, ((struct s_144704f20_2 *)(&local_4d8))) == 0) {
                this->f0x14f_8 = 0;
                return 0;
            }
            v21 = (struct s_144704050_39 *)v1->f0x20_64;
            if (v21 != NULL && ((v22 = v21->f0xa8_8, (((v22 > 1) | v22) & 1) != 0) || (v23 = v21->f0xa9_8, (((v23 & 0x3e) == 0) & (v23 ^ 1)) == 0)) && *(uint32_u *)&g_14abbef40 - v21->f0xa4_32 < 500) {
                this->f0x14f_8 = 0;
                return 0;
            }
            v24 = *(v256_u *)local_4a8;
            v25 = *(v256_u *)&local_4a8[32];
            *(v256_u *)&local_968[96] = *(v256_u *)&local_4a8[48];
            *(v256_u *)&local_968[80] = v25;
            *(v256_u *)&local_968[48] = v24;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_968[144], *(uint128_u *)&local_4a8[96])) & 7) != 0) {
                *(uint128_t *)&local_968[144] = *(uint128_t *)&local_4a8[96];
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_968[176], *(uint128_u *)&local_4a8[128])) & 7) != 0) {
                *(uint128_t *)&local_968[176] = *(uint128_t *)&local_4a8[128];
            }
            v26 = *(v256_u *)&local_4a8[144];
            v27 = *(v256_u *)&local_4a8[176];
            v28 = *(v256_u *)&local_4a8[208];
            *(v256_u *)&local_968[272] = *(v256_u *)&local_4a8[224];
            *(v256_u *)&local_968[256] = v28;
            *(v256_u *)&local_968[224] = v27;
            *(v256_u *)&local_968[192] = v26;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_968[320], *(uint128_u *)&local_4a8[272])) & 7) != 0) {
                *(uint128_t *)&local_968[320] = *(uint128_t *)&local_4a8[272];
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_968[352], *(uint128_u *)&local_4a8[304])) & 7) != 0) {
                *(uint128_t *)&local_968[352] = *(uint128_t *)&local_4a8[304];
            }
            *(v256_u *)&local_968[368] = *(v256_u *)&local_4a8[320];
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_968[416], *(uint128_u *)&local_4a8[368])) & 7) != 0) {
                *(uint128_t *)&local_968[416] = *(uint128_t *)&local_4a8[368];
            }
            v29 = *(uint32_u *)&local_4a8[436];
            v30 = *(uint32_u *)&local_4a8[468];
            v31 = *(ptr_u *)&local_999[1];
            *(uint32_u *)&local_968[452] = *(uint32_u *)&local_4a8[404];
            *(uint32_u *)&local_968[484] = v29;
            v32 = *(uint32_u *)&local_4a8[500];
            *(uint32_u *)&local_968[516] = v30;
            v33 = *(uint32_u *)&local_4a8[532];
            *(uint32_u *)&local_968[548] = v32;
            v34 = *(uint32_u *)&local_4a8[564];
            *(uint32_u *)&local_968[580] = v33;
            v35 = *(uint32_u *)&local_4a8[596];
            *(uint32_u *)&local_968[612] = v34;
            v36 = *(uint32_u *)&local_4a8[628];
            *(uint32_u *)&local_968[644] = v35;
            v37 = *(uint32_u *)&local_4a8[660];
            *(uint32_u *)&local_968[676] = v36;
            v38 = *(uint32_u *)&local_4a8[692];
            *(uint32_u *)&local_968[708] = v37;
            *(uint32_u *)&local_968[740] = v38;
            memcpy(local_678, v31, 403);
            *(uint32_u *)&local_678[404] = *(uint32_u *)&local_1e8[404];
            if ((uint8_t)sub_1447056d0(((struct s_1400016d0_33 *)(this->f0x10_64)), a2, ((struct class_14666da28 *)(local_968))) == 0) {
                this->f0x14f_8 = 0;
                return 0;
            }
            if ((*(uint8_t *)&local_678[401] & 8) != 0) {
                this->f0x14f_8 = 1;
            }
            this->f0x150_8 = 0;
        } else {
            if ((v15 & 0x10) == 0) {
                return 0;
            }
            if ((uint8_t)sub_143a345d0(((struct class_1462e6510 *)(a2)), ((struct s_143a345d0_1 *)(&local_4d8)), local_999) == 0) {
                return 0;
            }
            this->f0x150_8 = 1;
            v39 = *(v256_u *)local_4a8;
            v40 = *(v256_u *)&local_4a8[32];
            *(v256_u *)&local_968[96] = *(v256_u *)&local_4a8[48];
            *(v256_u *)&local_968[80] = v40;
            *(v256_u *)&local_968[48] = v39;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_968[144], *(uint128_u *)&local_4a8[96])) & 7) != 0) {
                *(uint128_t *)&local_968[144] = *(uint128_t *)&local_4a8[96];
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_968[176], *(uint128_u *)&local_4a8[128])) & 7) != 0) {
                *(uint128_t *)&local_968[176] = *(uint128_t *)&local_4a8[128];
            }
            v41 = *(v256_u *)&local_4a8[144];
            v42 = *(v256_u *)&local_4a8[176];
            v43 = *(v256_u *)&local_4a8[208];
            *(v256_u *)&local_968[272] = *(v256_u *)&local_4a8[224];
            *(v256_u *)&local_968[256] = v43;
            *(v256_u *)&local_968[224] = v42;
            *(v256_u *)&local_968[192] = v41;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_968[320], *(uint128_u *)&local_4a8[272])) & 7) != 0) {
                *(uint128_t *)&local_968[320] = *(uint128_t *)&local_4a8[272];
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_968[352], *(uint128_u *)&local_4a8[304])) & 7) != 0) {
                *(uint128_t *)&local_968[352] = *(uint128_t *)&local_4a8[304];
            }
            *(v256_u *)&local_968[368] = *(v256_u *)&local_4a8[320];
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_968[416], *(uint128_u *)&local_4a8[368])) & 7) != 0) {
                *(uint128_t *)&local_968[416] = *(uint128_t *)&local_4a8[368];
            }
            v44 = *(uint32_u *)&local_4a8[436];
            v45 = *(uint32_u *)&local_4a8[468];
            v46 = *(ptr_u *)&local_999[1];
            *(uint32_u *)&local_968[452] = *(uint32_u *)&local_4a8[404];
            *(uint32_u *)&local_968[484] = v44;
            v47 = *(uint32_u *)&local_4a8[500];
            *(uint32_u *)&local_968[516] = v45;
            v48 = *(uint32_u *)&local_4a8[532];
            *(uint32_u *)&local_968[548] = v47;
            v49 = *(uint32_u *)&local_4a8[564];
            *(uint32_u *)&local_968[580] = v48;
            v50 = *(uint32_u *)&local_4a8[596];
            *(uint32_u *)&local_968[612] = v49;
            v51 = *(uint32_u *)&local_4a8[628];
            *(uint32_u *)&local_968[644] = v50;
            v52 = *(uint32_u *)&local_4a8[660];
            *(uint32_u *)&local_968[676] = v51;
            v53 = *(uint32_u *)&local_4a8[692];
            *(uint32_u *)&local_968[708] = v52;
            *(uint32_u *)&local_968[740] = v53;
            memcpy(local_678, v46, 403);
            *(uint32_u *)&local_678[404] = *(uint32_u *)&local_1e8[404];
            if ((uint8_t)sub_144705760(a2, ((struct class_14666da28 *)(local_968)), __noarg, __noarg) == 0) {
                return 0;
            }
        }
        v54 = ((struct s_141a2d710_0 *)(*(ptr_u *)(*(uint64_u *)&local_999[9] + 24)));
        sub_143a27d20(v54, ((struct s_143a27d20_1 *)(local_968)));
        v55 = *(uint32_u *)&g_14abbef40;
        v54->f0x830_32 = v55;
        v56 = 1;
        if (this->f0x150_8 != 0) {
            return v56;
        }
        v57 = v10->f0x14a0_f32;
        if ((*(uint8_t *)&local_1e8[401] & 8) != 0) {
            if (v57 >= 2.0f) {
                return v56;
            }
            this->f0x14f_8 = 0;
            return 0;
        }
        if (v57 >= 1.5f) {
            return v56;
        }
        this->f0x14f_8 = 0;
        return 0;
    }
    v10->f0x171_8 = v10->f0x171_8 | 0x80;
    return 0;
}

int8_t sub_144704c20(uint32_t a1, struct s_144704c20_1 *a2)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_28[16];

    if (1.25f > a2->f0x14a0_f32) {
        rax = sub_142ca3260(a1);
        if ((uint8_t)rax != 0) {
            v1 = *(uint128_t *)(((char *)((void *)a2)) + 0x2910);
            sub_1451fccf0(local_28);
            *(uint32_u *)&local_28[8] = 0;
            v2 = *(uint128_t *)local_28;
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = rsqrtps(v5);
            v7 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), v1), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (__builtin_expect(!!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))), 0)) {
                return 0;
            }
        }
    }
    return 1;
}

int8_t class_146667590::sub_144704cf0(struct s_1400016d0_33 *a2, struct s_143a345d0_1 *a3)
{
    uint32_t v1, v4, v5, v7, v12;
    uint64_t v2, v19;
    struct s_144704cf0_32 *v3;
    uint128_t v6, v8, v9, v13, v14, v15, v16, v17;
    struct s_144704cf0_33 *v10;
    struct s_144704cf0_34 *v11;
    float v18, v20, v21, v23, v24;
    uint8_t v22;
    struct s_144704cf0_35 *v25;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        local_78 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    } else {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            local_78 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        } else {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
                local_78 = *(uint128_t *)(((char *)((void *)a3)) + 48);
            } else {
                v5 = v3->f0x30_32;
                if ((v4 & v5) != v5) {
                    local_78 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                } else if (v3->f0x0_64 == 0) {
                    local_78 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                } else {
                    local_58 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                    sub_1417b1710(v1, a3->f0x330_64, ((struct s_140005a50_0 *)(&local_78)), &local_58);
                }
            }
        }
    }
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v7 = a2->f0x9c_32;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)), local_78);
    v10 = (struct s_144704cf0_33 *)sub_144d9f7c0(v7);
    v11 = (struct s_144704cf0_34 *)sub_144ecfea0(v10);
    local_68 = *(uint128_t *)v11;
    v12 = v11->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v12, 1,   &v13);
    v14 = cosf(v13);
    v15 = v_shuffle32x4(v_fmul32x4(v9, v_shuffle32x4(as_u128(sinf(v13)) ^ u128(0x8000000080000000, 0x8000000080000000), v14, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(-0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))))), 1)) {
        v17 = v_fmul32x4(v9, v9);
        v18 = v10->f0x14a0_f32;
        v19 = (uint64_t)(uint8_t)sub_140a422f0(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < 0.55f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), (uint128_t)as_u32(v18))) << 2;
        v20 = *(float_u *)(*(uint64_u *)&g_149e41788 + v19);
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        if (v20 * v20 >= v21) {
            this->f0x14f_8 = 1;
            v22 = 1;
        } else {
            v23 = *(float_u *)(*(uint64_u *)&g_149e41778 + v19);
            v24 = v23 * v23;
            v25 = (struct s_144704cf0_35 *)sub_144fab120(v7);
            if (v25 != NULL) {
                if (0.2f > (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v25->f0x1e0_32) * 0.001f) {
                    v24 = v24 * 0.8f;
                }
            }
            v22 = v24 >= v21;
        }
    } else {
        v22 = 0;
    }
    return v22;
}

int32_t class_146667590::sub_144704f20(struct s_1400016d0_33 *a2, struct s_144704f20_2 *a3)
{
    uint128_t v1, v2, v3, v5, v6, v13, v14, v15, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v39, v40, v41, v42, v51, v52, v53;
    float v4;
    uint32_t v7, v10, v11, v16, v19, v20, v38, v43;
    uint64_t v8, v17, v44, v56, v60, v61, v62;
    struct s_144704f20_32 *v9;
    void *v12, *v54, *v58;
    struct s_144704f20_33 *v18;
    struct s_144704f20_34 *v36;
    struct s_144704f20_35 *v37;
    v256_t v45, v46, v47, v48, v49, v50;
    uint16_t v55;
    struct s_144704f20_37 *v57, *v59;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    sub_144706040(((struct s_1400016d0_33 *)(this->f0x10_64)), &local_dc8, a2->f0x9c_32);
    v1 = local_dc8;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (v4 == 0.0f) {
        return 0;
    }
    v5 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a3)) + 416)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (0.75f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
        return 0;
    }
    v7 = a3->f0x328_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        local_e48 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    } else {
        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            local_e48 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        } else {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
                local_e48 = *(uint128_t *)(((char *)((void *)a3)) + 48);
            } else {
                v11 = v9->f0x30_32;
                if ((v10 & v11) != v11) {
                    local_e48 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                } else if (v9->f0x0_64 == 0) {
                    local_e48 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                } else {
                    *(uint128_t *)local_8c8 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                    sub_1417b1710(v7, a3->f0x330_64, ((struct s_140005a50_0 *)(&local_e48)), local_8c8);
                }
            }
        }
    }
    v12 = ((char *)((void *)a2)) + 112;
    v13 = *(uint128_t *)v12;
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    local_df8 = local_e48;
    local_e08 = v1;
    local_de8 = v15;
    if ((uint8_t)sub_144706320(&local_de8, &local_df8, &local_e08) == 0) {
        return 0;
    }
    v16 = a3->f0x328_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 == 0x1ffff) {
        *(uint128_t *)local_db8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    } else {
        v18 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v18 == NULL) {
            *(uint128_t *)local_db8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        } else {
            v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            if (((v19 >> 17) & 0x3ff) != v16 >> 22) {
                *(uint128_t *)local_db8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
            } else {
                v20 = v18->f0x30_32;
                if ((v19 & v20) != v20) {
                    *(uint128_t *)local_db8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                } else if (v18->f0x0_64 == 0) {
                    *(uint128_t *)local_db8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                } else {
                    *(uint128_t *)local_8c8 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                    sub_1417b1710(v16, a3->f0x330_64, ((struct s_140005a50_0 *)(local_db8)), local_8c8);
                    v21 = *(uint128_t *)v12;
                    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v15 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
                }
            }
        }
    }
    v23 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_db8, v15), 0, 0, 1, 6, 3);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.1f > as_f32((uint32_t)v26)), 1)) {
        return 0;
    }
    v27 = rsqrtps(v26);
    v28 = v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    v29 = v_shuffle32x4(v_fmul32x4(v28, v1), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
        return 0;
    }
    sub_141083330(&local_dd8, ((struct s_1400016d0_33 *)(this->f0x10_64)), 1);
    v31 = local_dd8;
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 0.0f) {
        v34 = v_shuffle32x4(v_fmul32x4(v31, v28), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if (0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    if ((a3->f0x481_8 & 8) == 0) {
        return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    }
    v36 = (struct s_144704f20_34 *)sub_144d9f7c0(a2->f0x9c_32);
    if (2.0f > v36->f0x14a0_f32) {
        return 0;
    }
    v37 = (struct s_144704f20_35 *)sub_144ecfea0(v36);
    local_e18 = *(uint128_t *)v37;
    v38 = v37->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e18, v38, 1,   &v39);
    v40 = cosf(v39);
    v41 = sinf(v39);
    *(uint32_u *)&local_428[368] = 0;
    v42 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v43 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v43 != 0) {
            v44 = (uint64_t)v43 << 2;
            if (v43 >= 257) {
                *(uint32_u *)&local_8c8[32] = v43;
            }
            memcpy(local_8a0, local_d90, v44);
            *(uint32_u *)&local_8c8[36] = v43;
        }
        v45 = *(v256_u *)&local_d90[1024];
        v46 = *(v256_u *)&local_d90[1101];
        v47 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v48 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v46;
        *(v256_u *)&local_8a0[1088] = v47;
        *(v256_u *)&local_8a0[1024] = v45;
        v49 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v48;
        v50 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v49;
        *(v256_u *)&local_428[48] = v50;
    }
    v51 = *(uint128_t *)v12;
    *(ptr_u *)local_8c8 = local_428;
    v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v53 = v_fmuladd32x4(v_shuffle64x2(v52, v52, 1, 3), 0x4200000042000000, v51);
    v54 = (void *)sub_144febb80(local_8c8);
    local_e28 = v53;
    local_e38 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v42, v40, 0, 4, -1, -1), v42, 0, 1, -1, 4), u128(0x4140000041400000, 0x4140000041400000), v53);
    sub_1451ae4b0(v54, &local_e28, &local_e38);
    *(uint64_u *)&local_db8[16] = 0;
    *(uint64_u *)&local_8a0[1096] = 0x400000000;
    *(uint64_u *)&local_db8[24] = 0x20ffffffff;
    *(uint128_t *)local_db8 = 0;
    *(uint32_u *)&local_db8[32] = 0;
    *(uint8_t *)&local_db8[36] = 0;
    *(ptr_u *)&local_428[376] = local_db8;
    sub_144ec6720();
    v55 = *(uint16_u *)&local_db8[28];
    v56 = (uint32_t)v55 << 6;
    v57 = (struct s_144704f20_37 *)sub_144f97130(v56);
    if (__builtin_expect(!!(v55 != 0 && v57 != NULL), 1)) {
        v58 = ((char *)((void *)v57)) + v56;
        v59 = v57;
        do {
            *(v256_u *)(((char *)((void *)v59)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v59 = v256(0, 0, 0, 0);
            v59->f0x20_64 = 0xffffffff00000000;
            v59->f0x28_16 = 0xffff;
            v59 = ((struct s_1400dd220_37 *)(((char *)((void *)v59)) + 64));
        } while (v59 != v58);
    }
    *(ptr_u *)local_db8 = v57;
    sub_144ec6670();
    *(uint8_t *)&local_db8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(*(uint64_u *)local_db8)), *(uint16_u *)&local_db8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_db8;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0) != 0) {
        if (sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_db8 + 32)) != 0) {
            if (*(uint8_t *)(sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_db8 + 32)) + 48) == 4) goto L_b41;
        }
        a3 = ((struct s_144704f20_2 *)(*(ptr_u *)(*(uint64_u *)&g_14a9b33c0 + 784)));
        v60 = *(uint16_u *)(*(uint64_u *)local_db8 + 28);
        sub_144e510e0(((struct class_1463708a0 *)(local_db8)));
        *(uint64_u *)&local_298[48] = 128;
        *(uint32_u *)&local_428[388] = 0;
        v61 = *(uint64_u *)&local_428[392];
        if (__builtin_expect(!!((uint64_t)local_298 != v61 && v61 != 0), 1)) {
            sub_144d9c130(v61);
        }
        *(uint32_u *)&local_428[384] = 6;
        *(uint64_u *)&local_428[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
        if (__builtin_expect(!!((uint64_t)a3 != v60), 0)) {
            return 0;
        }
        return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    }
L_b41:
    sub_144e510e0(((struct class_1463708a0 *)(local_db8)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v62 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v62 && v62 != 0), 0)) {
        sub_144d9c130(v62);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return 0;
}

int8_t sub_1447056d0(struct s_141083330_1 *a1, struct s_1447056d0_1 *a2, struct class_14666da28 *a3)
{
    uint64_t rax;
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6;
    uint128_t local_38;
    uint128_t local_28;

    if ((a3->f0x481_8 & 0x18) != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        sub_144706040(a1, &local_28, a2->f0x9c_32);
        v2 = local_28;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        local_38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        v1 = sub_1447057c0(a2, a3, &local_38, 0);
    }
    return v1;
}

int8_t sub_144705760(struct s_1447057c0_0 *a1, struct class_14666da28 *a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 416);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    local_18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    return sub_1447057c0(a1, a2, &local_18, (a4 & 0xffffffffffffff00) | 1);
}

int8_t sub_1447057c0(struct s_1447057c0_0 *a1, struct class_14666da28 *a2, void *a3, uint64_t a4)
{
    struct s_1447057c0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v16, v17, v18, v19, v23, v24, v40, v41, v48, v49;
    void *v12, *v14, *v15;
    v256_t v13, v22;
    bool v20;
    uint8_t v21, v27;
    uint64_t v25, v26, v31, v35, v38, v43, v46, v51, v54, v57, v60;
    struct s_1447057c0_33 *v28;
    struct class_14666da28 *v29;
    uint32_t v30, v32, v33, v34, v36, v37, v42, v44, v45, v50, v52, v53, v56, v58, v59;
    float v39, v47, v55, v61;
    uint8_t local_1289;
    uint8_t local_1288[16];
    uint8_t local_1278[16];
    uint8_t local_1268[32];
    uint8_t local_1248[16];
    uint8_t local_1230[56];
    uint8_t local_11f8[64];
    uint8_t local_11b8[64];
    uint8_t local_1178[172];
    uint8_t local_10c8[1153];
    uint8_t local_c38[1153];
    uint8_t local_7a8[898];
    uint8_t local_420[898];

    __chkstk();
    v1 = (struct s_1447057c0_32 *)sub_140bc1710(((struct s_140bc1710_0 *)(sub_144d9f7c0(a1->f0x9c_32))));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 2, 7);
    *(ptr_u *)&local_1268[24] = a2;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
    v9 = v_fmul32x4(v7, v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)));
    v10 = v_shuffle32x4(v9, v9, 1, 0, 7, 7);
    v11 = v_fadd32x4(v8, v10);
    v12 = ((char *)((void *)a1)) + 64;
    v13 = *(v256_u *)v12;
    v14 = ((char *)((void *)a1)) + 80;
    *(v256_u *)&local_11b8[16] = *(v256_u *)v14;
    *(v256_u *)local_11b8 = v13;
    v15 = ((char *)((void *)a1)) + 112;
    v16 = *(uint128_t *)v15;
    *(uint64_u *)local_1178 = 0xffffffff;
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v10, v8), v11, 0, 4, 1, 5), v_shuffle32x4(v7, v11, 2, 1, 5, 7), 2, 1, 4, 6), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd));
    *(uint128_t *)&local_11b8[48] = v_fadd32x4(v18, v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16));
    *(v256_u *)&local_1178[68] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1178[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1178[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1178[132] = 0xbf80000000000000;
    *(v256_u *)&local_1178[100] = *(v256_t *)&g_1461618e0;
    *(uint64_u *)&local_1178[140] = 0;
    *(uint64_u *)&local_1178[148] = 0xbf800000ff7fffff;
    *(uint32_u *)&local_1178[156] = 0xbf800000;
    *(uint64_u *)&local_1178[160] = 0;
    *(uint16_u *)&local_1178[168] = 0x8800;
    *(uint8_t *)&local_1178[171] = 0;
    v19 = *(uint128_t *)a3;
    *(uint16_u *)local_1230 = 1;
    *(uint64_u *)&local_1230[48] = 0;
    *(uint128_u *)&local_1230[24] = 0;
    *(uint16_u *)&local_1230[40] = 0;
    *(ptr_u *)&local_1230[8] = local_11b8;
    *(ptr_u *)&local_1230[16] = local_1178;
    *(uint128_t *)&local_1178[64] = v19;
    *(uint8_t *)&local_1178[170] = (uint8_t)((uint32_t)a4 << 3) + 40;
    sub_1415c3660(v1, ((struct s_1415c3660_1 *)(local_1230)));
    local_1289 = (uint8_t)sub_1440e4650(((struct s_141a2d710_0 *)(v1->f0x18_64)));
    ((struct class_14666da28 *)((struct class_14666da28 *)local_c38))->ctor();
    ((struct class_1465ce930 *)((struct class_1465ce930 *)local_420))->ctor();
    *(uint16_u *)&local_420[896] = 0;
    sub_141a2d700(((struct s_141a2d710_0 *)(v1->f0x18_64)), ((struct s_141a2db80_1 *)(local_c38)), ((struct s_1403ddab0_33 *)(local_420)));
    v20 = (uint8_t)a4 == 0;
    if (v20) {
        if (local_1289 == 0) {
            return 0;
        }
        if ((*(uint8_t *)&local_c38[1152] & 8) == 0) {
            return 0;
        }
        v21 = 32;
    } else {
        v21 = 48;
    }
    v22 = *(v256_u *)v12;
    *(v256_u *)&local_11f8[16] = *(v256_u *)v14;
    *(v256_u *)local_11f8 = v22;
    v23 = *(uint128_t *)v15;
    *(uint8_t *)&local_1178[169] = *(uint8_t *)&local_1178[169] | 8;
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_11f8[48] = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23), v18);
    *(uint128_t *)&local_1178[64] = *(uint128_t *)a3;
    *(ptr_u *)&local_1230[8] = local_11f8;
    *(uint8_t *)&local_1178[170] = (*(uint8_t *)&local_1178[170] & 0xc7) | ((((uint8_t)a4 ^ 1) << 3) | v21);
    *(ptr_u *)&local_1230[16] = local_1178;
    ((void (*)(FD_ANYARGS))sub_1415c3660)(v1, local_1230, __noarg);
    v25 = sub_1440e4650(((struct s_141a2d710_0 *)(v1->f0x18_64)));
    ((struct class_14666da28 *)((struct class_14666da28 *)local_10c8))->ctor();
    ((struct class_1465ce930 *)((struct class_1465ce930 *)local_7a8))->ctor();
    *(uint16_u *)&local_7a8[896] = 0;
    ((int32_t (*)(FD_ANYARGS))sub_141a2d700)(v1->f0x18_64, local_10c8, local_7a8,   &v26);
    if (!v20) {
        v27 = local_1289 | (uint8_t)v25;
        v28 = (struct s_1447057c0_33 *)((v26 & 0xffffffffffffff00) | v27);
        if (v27 != 1) {
            return 0;
        }
        v29 = ((struct class_14666da28 *)(*(ptr_u *)&local_1268[24]));
        v30 = v29->f0x328_32;
        v31 = (uint64_t)v30 & 0x1ffff;
        if (v31 == 0x1ffff) {
            *(uint128_t *)local_1278 = *(uint128_t *)(((char *)((void *)v29)) + 48);
        } else {
            v28 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
            if (v28 == NULL) {
                *(uint128_t *)local_1278 = *(uint128_t *)(((char *)((void *)v29)) + 48);
            } else {
                v32 = *(uint32_u *)(v28->f0x28_64 + (v31 << 2));
                if (((v32 >> 17) & 0x3ff) != v30 >> 22) {
                    *(uint128_t *)local_1278 = *(uint128_t *)(((char *)((void *)v29)) + 48);
                } else {
                    v33 = v28->f0x30_32;
                    if ((v32 & v33) != v33) {
                        *(uint128_t *)local_1278 = *(uint128_t *)(((char *)((void *)v29)) + 48);
                    } else if (v28->f0x0_64 == 0) {
                        *(uint128_t *)local_1278 = *(uint128_t *)(((char *)((void *)v29)) + 48);
                    } else {
                        *(uint128_t *)local_1268 = *(uint128_t *)(((char *)((void *)v29)) + 96);
                        ((void (*)(FD_ANYARGS))sub_1417b1710)(v30, v29->f0x330_64, local_1278, local_1268,   &v28);
                    }
                }
            }
        }
        if (local_1289 != 0) {
            v34 = *(uint32_u *)&local_c38[808];
            v35 = (uint64_t)v34 & 0x1ffff;
            if (v35 == 0x1ffff) {
                *(uint128_t *)local_1288 = *(uint128_t *)&local_c38[48];
            } else {
                v28 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
                if (v28 == NULL) {
                    *(uint128_t *)local_1288 = *(uint128_t *)&local_c38[48];
                } else {
                    v36 = *(uint32_u *)(v28->f0x28_64 + (v35 << 2));
                    if (((v36 >> 17) & 0x3ff) != v34 >> 22) {
                        *(uint128_t *)local_1288 = *(uint128_t *)&local_c38[48];
                    } else {
                        v37 = v28->f0x30_32;
                        if ((v36 & v37) != v37) {
                            *(uint128_t *)local_1288 = *(uint128_t *)&local_c38[48];
                        } else if (v28->f0x0_64 == 0) {
                            *(uint128_t *)local_1288 = *(uint128_t *)&local_c38[48];
                        } else {
                            v38 = *(uint64_u *)&local_c38[816];
                            *(uint128_t *)local_1268 = *(uint128_t *)&local_c38[96];
                            ((void (*)(FD_ANYARGS))sub_1417b1710)(v34, v38, local_1288, local_1268,   &v28);
                        }
                    }
                }
            }
            v39 = *(float_u *)&local_1278[8] - *(float_u *)&local_1288[8];
            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v39) ^ u128(0x8000000080000000, 0x8000000080000000))), v39) > 0.3f) {
                return 0;
            }
            v40 = v_fsub32x4(*(uint128_t *)local_1288, *(uint128_u *)local_1278);
            v41 = v_fmul32x4(v40, v40);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > 0.36f) {
                return 0;
            }
        }
        if (__builtin_expect(!!((uint8_t)v25 == 0), 0)) {
            return 1;
        }
        v42 = *(uint32_u *)&local_10c8[808];
        v43 = (uint64_t)v42 & 0x1ffff;
        if (v43 == 0x1ffff) {
            *(uint128_t *)local_1288 = *(uint128_t *)&local_10c8[48];
        } else {
            v28 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3))));
            if (v28 == NULL) {
                *(uint128_t *)local_1288 = *(uint128_t *)&local_10c8[48];
            } else {
                v44 = *(uint32_u *)(v28->f0x28_64 + (v43 << 2));
                if (((v44 >> 17) & 0x3ff) != v42 >> 22) {
                    *(uint128_t *)local_1288 = *(uint128_t *)&local_10c8[48];
                } else {
                    v45 = v28->f0x30_32;
                    if ((v44 & v45) != v45) {
                        *(uint128_t *)local_1288 = *(uint128_t *)&local_10c8[48];
                    } else if (v28->f0x0_64 == 0) {
                        *(uint128_t *)local_1288 = *(uint128_t *)&local_10c8[48];
                    } else {
                        v46 = *(uint64_u *)&local_10c8[816];
                        *(uint128_t *)local_1268 = *(uint128_t *)&local_10c8[96];
                        ((void (*)(FD_ANYARGS))sub_1417b1710)(v42, v46, local_1288, local_1268,   &v28);
                    }
                }
            }
        }
        v47 = *(float_u *)&local_1278[8] - *(float_u *)&local_1288[8];
        if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v47) ^ u128(0x8000000080000000, 0x8000000080000000))), v47) > 0.3f), 1)) {
            return 0;
        }
        v48 = v_fsub32x4(*(uint128_t *)local_1288, *(uint128_u *)local_1278);
        v49 = v_fmul32x4(v48, v48);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) > 0.36f) {
            return 0;
        }
        if (local_1289 == 0) {
            return 1;
        }
        v50 = *(uint32_u *)&local_c38[808];
        v51 = (uint64_t)v50 & 0x1ffff;
        if (v51 == 0x1ffff) {
            *(uint128_t *)local_1288 = *(uint128_t *)&local_c38[48];
        } else {
            v28 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v50 >> 17) & 0x1f) << 3))));
            if (v28 == NULL) {
                *(uint128_t *)local_1288 = *(uint128_t *)&local_c38[48];
            } else {
                v52 = *(uint32_u *)(v28->f0x28_64 + (v51 << 2));
                if (((v52 >> 17) & 0x3ff) != v50 >> 22) {
                    *(uint128_t *)local_1288 = *(uint128_t *)&local_c38[48];
                } else {
                    v53 = v28->f0x30_32;
                    if ((v52 & v53) != v53) {
                        *(uint128_t *)local_1288 = *(uint128_t *)&local_c38[48];
                    } else if (v28->f0x0_64 == 0) {
                        *(uint128_t *)local_1288 = *(uint128_t *)&local_c38[48];
                    } else {
                        v54 = *(uint64_u *)&local_c38[816];
                        *(uint128_t *)local_1268 = *(uint128_t *)&local_c38[96];
                        ((void (*)(FD_ANYARGS))sub_1417b1710)(v50, v54, local_1288, local_1268,   &v28);
                    }
                }
            }
        }
        v55 = *(float_u *)&local_1288[8];
        v56 = *(uint32_u *)&local_10c8[808];
        v57 = (uint64_t)v56 & 0x1ffff;
        if (v57 != 0x1ffff) {
            v28 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v56 >> 17) & 0x1f) << 3))));
            if (v28 != NULL) {
                v58 = *(uint32_u *)(v28->f0x28_64 + (v57 << 2));
                if (((v58 >> 17) & 0x3ff) == v56 >> 22 && (v59 = v28->f0x30_32, (v58 & v59) == v59) && v28->f0x0_64 != 0) {
                    v60 = *(uint64_u *)&local_10c8[816];
                    *(uint128_t *)local_1268 = *(uint128_t *)&local_10c8[96];
                    ((void (*)(FD_ANYARGS))sub_1417b1710)(v56, v60, local_1248, local_1268,   &v28);
                    v61 = v55 - *(float_u *)&local_1248[8];
                    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v61) ^ u128(0x8000000080000000, 0x8000000080000000))), v61) > 0.6f) {
                        return 0;
                    }
                    return 1;
                }
            }
        }
        *(uint128_t *)local_1248 = *(uint128_t *)&local_10c8[48];
        v61 = v55 - *(float_u *)&local_1248[8];
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v61) ^ u128(0x8000000080000000, 0x8000000080000000))), v61) > 0.6f) {
            return 0;
        }
        return 1;
    }
    if ((uint8_t)v25 != 0) {
        return (*(uint8_t *)&local_10c8[1152] & 8) >> 3;
    }
    return 0;
}

void sub_144706040(struct s_141083330_1 *a1, void *a2, uint32_t a3)
{
    void *v1;
    struct s_144706040_32 *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32;
    struct s_144706040_33 *v8;
    float v9;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)sub_144d9f7c0(a3);
    v2 = (struct s_144706040_32 *)sub_144ecfea0(v1);
    local_c8 = *(uint128_t *)v2;
    v3 = v2->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v3, 1,   &v4);
    v5 = cosf(v4);
    v6 = as_u128(sinf(v4)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v_shuffle32x4(v6, v5, 0, 4, -1, -1), v6, 0, 1, -1, 4);
    v8 = (struct s_144706040_33 *)sub_144e63d10(a3);
    v9 = *(float_u *)&g_14abbef4c * v8->f0x638_f32;
    v10 = (uint128_t)as_u32(v9 * 0.63661975f);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
    v14 = v_sitof32x4(v13);
    v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0)));
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
    v18 = v13 & u128(0x100000001, 0x100000001);
    v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
    v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
    v22 = v_fmul32x4(v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v7);
    v23 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), v7);
    v24 = v_shuffle32x4(v23, v23, 1, 0, 7, 7);
    v25 = v_fadd32x4(v22, v24);
    v26 = v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 0, 6, 5), v_fsub32x4(v24, v22), 5, 1, -1, 3);
    sub_141083330(&local_88, a1, 1);
    v27 = local_88;
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > 0.0f) {
        v30 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(((char *)(v1)) + 0x2910)), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        if (-0.25f > as_f32((uint32_t)v32)) {
            v26 = 0;
        } else {
            local_a8 = v26;
            local_b8 = v_fmuladd32x4(v26, u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), v_fmul32x4(v27, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)));
            sub_142c97cd0(&local_98, ((uint64_t)(&local_b8)), &local_a8, v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < 0.8f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3e8000003e800000, 0x3e8000003e800000)));
            v26 = local_98;
        }
    }
    *(uint128_t *)a2 = v26;
    return;
}

int32_t sub_144706320(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;

    v2 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    v3 = v_fsub32x4(v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 6400.0f)) {
        v6 = *(uint128_t *)a3;
        v7 = v_shuffle32x4(v_fsub32x4(v1, v2), 0, 0, 1, 6, 3);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), 0x3f800000);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v6), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 0.0f) {
            v15 = v_fmul32x4(u128(0xbe974e6dbe974e6d, 0xbe974e6dbe974e6d), v6);
            v16 = v_fmul32x4(u128(0x3f7490ef3f7490ef, 0x3f7490ef3f7490ef), v6);
            v17 = v_shuffle32x4(v16, v16, 1, 0, 7, 7);
            v18 = v_fadd32x4(v15, v17);
            v19 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v17, v15), v18, 1, 0, 4, 4), v18, 0, 2, 6, 5), 0, 0, 1, 6, 3);
            v20 = v_fmul32x4(u128(0x3e974e6d3e974e6d, 0x3e974e6d3e974e6d), v6);
            v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v20, v17);
            v24 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v17, v20), v23, 1, 0, 4, 4), v23, 0, 2, 6, 5), 0, 0, 1, 6, 3);
            v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = rsqrtps(v25);
            v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v30 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v25), v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28)), 0x3f800000);
            v31 = rsqrtps(v29);
            v32 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
            v33 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v29), v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), 0x3f800000);
            v34 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
            v35 = v_fmuladd32x4(v34, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v32));
            v36 = v_shuffle32x4(v_shuffle64x2(v35, v35, 1, 2), v_fmuladd32x4(v34, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v32)), 0, 6, -1, -1);
            v37 = v_select32x4(v_fcmp_olt32x4(v36, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v36, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            return (uint32_t)(as_f32((uint32_t)v37) != as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3)));
        }
    }
    return 0;
}

int8_t sub_144706780(uint32_t a1)
{
    uint64_t rdi;
    struct s_141515590_0 *v1;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_141515590_0 *)sub_145007090(a1);
    if (v1 == NULL) {
        return (v1 != NULL) & (uint8_t)rdi;
    }
    sub_141515590(v1, local_28, 2);
    if ((uint8_t)sub_144706830(local_28) != 0) {
        sub_141515590(v1, local_38, 3);
        if ((uint8_t)sub_144706830(local_38) != 0) {
            sub_141515590(v1, local_48, 0);
            if ((uint8_t)sub_144706830(local_48) == 0) {
                rdi = 0;
                return (v1 != NULL) & (uint8_t)rdi;
            }
            sub_141515590(v1, local_58, 1);
            rdi = (uint32_t)sub_144706830(local_58);
            return (v1 != NULL) & (uint8_t)rdi;
        }
    }
    rdi = 0;
    return (v1 != NULL) & (uint8_t)rdi;
}

int32_t sub_144706830(void *a1)
{
    uint32_t v1;
    uint64_t v2, v12, v13;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    void *v11;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_da8)));
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v1 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8b8[32] = v1;
            }
            memcpy(local_890, local_d80, v2);
            *(uint32_u *)&local_8b8[36] = v1;
        }
        v3 = *(v256_u *)&local_d80[1024];
        v4 = *(v256_u *)&local_d80[1101];
        v5 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v6 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v4;
        *(v256_u *)&local_890[1088] = v5;
        *(v256_u *)&local_890[1024] = v3;
        v7 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v6;
        v8 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v7;
        *(v256_u *)&local_418[48] = v8;
    }
    *(ptr_u *)local_8b8 = local_418;
    sub_144f7ac60(local_da8);
    v9 = *(uint128_t *)a1;
    v10 = v_fmuladd32x4(u128(0xbe800000be800000, 0xbe800000be800000), *(uint128_u *)local_da8, v9);
    v11 = (void *)sub_144febb80(local_8b8);
    local_dc8 = v10;
    local_db8 = v9;
    sub_1451ae4b0(v11, &local_db8, &local_dc8);
    *(uint64_u *)&local_890[1096] = 4;
    v12 = sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 0);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v13 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v13 && v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return v12;
}

void class_146667590::sub_144706a70(struct s_144706a70_1 *a2)
{
    uint32_t v1, v3, v11, v18, v21, v22;
    struct s_144706a70_35 *v2;
    uint64_t v4;
    struct s_144706a70_36 *v5;
    uint128_t v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17;
    struct s_144706a70_37 *v19;
    struct s_14283f5b0_1 *v20;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0)) {
        v1 = a2->f0x4_32 | 0x1000000;
    } else {
        a2->f0x10_64 = 0;
        *(uint128_u *)a2 = 0;
        v1 = 0x1000000;
    }
    a2->f0x4_32 = v1;
    v2 = (struct s_144706a70_35 *)this->f0x10_64;
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v3) == 0) {
        a2->f0x1_8 = a2->f0x1_8 | 2;
    } else {
        v4 = ((uint64_t)(sub_1407d4540(v3)));
        v5 = (struct s_144706a70_36 *)sub_144fa1860(v3);
        if (v4 != 0) {
            if (__builtin_expect(!!(((uint32_t)v5->f0xe48_64 & 2) != 0), 1)) {
                v6 = *(uint128_t *)(((char *)((void *)v2)) + 64);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = rsqrtps(v9);
                local_68 = *(uint128_t *)(v4 + 112);
                sub_144dc3790(&local_68, &local_88);
                local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_78, &local_58);
                v11 = a2->f0x0_32;
                v12 = v_fsub32x4(local_88, local_58);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_shuffle32x4(v_fmul32x4((uint128_t)((uint64_t)v_fcmp_olt32x4(0, v15) & (uint64_t)v_fmul32x4(rsqrtps(v15), v12)), (uint128_t)(uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6)), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) {
                    v18 = v11 | 0x400;
                } else {
                    v18 = v11 | 0x200;
                }
                a2->f0x0_32 = v18;
                return;
            }
        }
        v19 = (struct s_144706a70_37 *)sub_144dd7540(v3);
        if (v19 == NULL) {
            v20 = NULL;
        } else {
            v20 = (struct s_14283f5b0_1 *)v19->f0x8e8_64;
        }
        if ((uint8_t)sub_144e238f0(v3) == 0) {
            v21 = 512;
        } else {
            v22 = (uint32_t)sub_14283f5b0(v2, v20, &local_88);
            if (v22 == 1) {
                v21 = 512;
            } else {
                if (v22 != 2) {
                    return;
                }
                v21 = 1024;
            }
        }
        a2->f0x0_32 = a2->f0x0_32 | v21;
    }
    return;
}

void sub_144706c70(struct s_144706c70_0 *a1)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149e417a9 == 1) {
        v1 = sub_144dd7540(a1->f0x9c_32);
        if (v1 != 0) {
            sub_1437c94f0(((struct s_140a51a00_0 *)(v1 + 96)), a1, 0); return;
        }
    }
    return;
}

int32_t class_146667590::sub_144706cb0(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v14, v23, v26, v27, v30, v34;
    struct s_144706cb0_32 *v2;
    struct s_144706cb0_33 *v3, *v9;
    struct s_144706cb0_34 *v4;
    struct s_144706cb0_35 *v5;
    uint8_t v6, v7, v8, v17, v19, v29;
    struct s_144706cb0_36 *v10;
    struct s_144706cb0_37 *v11;
    uint64_t v12, v13, v15, v16, v21, v22, v28, v31, v32;
    struct s_144706cb0_41 *v18;
    struct s_140bc37f0_0 *v20;
    struct s_144706cb0_42 *v24;
    struct s_144706cb0_43 *v25;
    struct s_144706cb0_40 *v33;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144706cb0_32 *)sub_1451cada0(v1);
    v3 = ((struct s_1400b2bd0_32 *)(((char *)((void *)v2)) + 5136));
    v4 = (struct s_144706cb0_34 *)sub_144dd7540(v1);
    local_48 = (uint64_t)v4;
    v5 = (struct s_144706cb0_35 *)sub_1450975b0(v3, 0);
    local_51 = 1;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        local_50 = 0;
        v6 = 0;
        v7 = 1;
        v8 = 1;
        v9 = NULL;
    } else {
        v10 = (struct s_144706cb0_36 *)v5->f0x28_64;
        if (v10 != NULL) {
            v9 = (struct s_144706cb0_33 *)v10->f0x28_64;
            if (v9 != NULL) {
                v11 = (struct s_144706cb0_37 *)v5->f0x18_64;
                if (v11 == NULL) {
                    v12 = sub_14179f7e0(((struct class_146396d00 *)(((char *)(sub_1450ab0d0(a2->f0x9c_32))) + 400)), v9);
                } else {
                    v13 = ((uint64_t)(sub_1450ab0d0(*(uint32_u *)(this->f0x10_64 + 156))));
                    v12 = sub_140531750(((struct class_146396d00 *)(v13 + 400)), *(uint32_u *)(v11->f0x10_64 + 8));
                }
                v14 = a2->f0x9c_32;
                local_51 = v12;
                local_50 = (uint64_t)v9;
                v15 = sub_140bc4670(v14);
                v6 = 1;
                v7 = (uint8_t)v15 ^ 1;
                v8 = v12;
                goto L_b9;
            }
        }
        local_50 = 0;
        v6 = 0;
        v7 = 1;
        v8 = 1;
        v9 = NULL;
    }
L_b9:
    this->f0x358_8 = this->f0x358_8 & 0xfe;
    v16 = sub_144707070(((struct s_1400016d0_33 *)(this->f0x10_64)));
    v17 = *(uint8_t *)&g_14a9ae058;
    if ((uint8_t)sub_140bc4fd0(a2, v7) == 0) {
        v2->f0x44_8 = v2->f0x44_8 & 0xf7;
        v18 = (struct s_144706cb0_41 *)sub_144da6540(a2->f0x9c_32);
        if (v18 == NULL) {
            v19 = 0;
        } else {
            v20 = (struct s_140bc37f0_0 *)v18->f0x10e8_64;
            if (v20 == NULL) {
                v19 = 0;
            } else {
                v19 = (uint8_t)sub_140bc37f0(v20);
            }
        }
        v21 = sub_140bc4e40(a2);
        v22 = sub_140c7b070(a2, v5, 0);
        v23 = a2->f0x9c_32;
        v24 = (struct s_144706cb0_42 *)sub_144fa1860(v23);
        if (v19 != 0) {
            return 0xffffffff;
        }
        if (__builtin_expect(!!((v6 & (uint8_t)v16 & ((v8 ^ 1) | v17)) == 0 || (uint8_t)v21 != 0 || (uint8_t)v22 == 0), 0)) {
            return 0xffffffff;
        }
        if (((uint32_t)v24->f0xe48_64 & 0x10000000) != 0) {
            return 0xffffffff;
        }
        if ((uint8_t)sub_144e2e850(v4->f0x4e0_32) == 0) {
            if ((uint8_t)sub_144e2e850(v4->f0x4e4_32) == 0) goto L_b26;
        }
        sub_1409c7a00(((struct s_140030d60_0 *)(((char *)(sub_144d9f7c0(v23))) + 5296)), 3.0f);
    L_b26:
        if ((uint8_t)sub_142e61aa0(((struct class_1462e6510 *)(a2))) == 0) {
            return 0xffffffff;
        }
        v25 = (struct s_144706cb0_43 *)v9->f0x10_64;
        v26 = v25->f0x348_32;
        if ((v26 >> 23) & 1) {
            if (v8 != 0) {
                return 0xffffffff;
            }
            v27 = 5;
        } else {
            if (((uint8_t)v26 & 0x10) == 0 && (v25->f0x34c_8 & 0x20) == 0 && (v25->f0x359_8 & 0x40) == 0) {
                return 0xffffffff;
            }
            if ((uint8_t)sub_144707120(a2) == 0) {
                return 0xffffffff;
            }
            if ((uint8_t)sub_144e2e850(v4->f0x4e0_32) == 0) {
                v28 = sub_144e2e850(v4->f0x4e4_32);
                v29 = (uint8_t)v28 ^ 1;
            } else {
                v29 = 0;
            }
            v30 = v4->f0x54c_32 & 0x200;
            v31 = sub_141401180(a2, 0.05f);
            if (__builtin_expect(!!(v29 == 0 && (uint8_t)v31 == 0 && v30 == 0), 0)) {
                return 0xffffffff;
            }
            v27 = 2;
        }
        return v27;
    }
    v32 = sub_140299090(((void *)(v2->f0x17b8_64)));
    this->f0x358_8 = (this->f0x358_8 & 0xfe) | (((uint8_t)v16 & (uint8_t)v32) ^ 1);
    v33 = (struct s_144706cb0_40 *)sub_144eda820(a2->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL || (v4->f0x11_8 & 8) == 0 || v4->f0x8e8_64 == 0), 1)) {
        v34 = 3;
    } else {
        v34 = -((uint32_t)(v33->f0x10_8 >> 6) & 1) | 3;
    }
    return v34;
}

int8_t class_146667590::sub_144706fe0()
{
    struct s_144706fe0_32 *v1;
    struct s_144706fe0_33 *v2;
    struct s_144706fe0_34 *v3;
    uint32_t v4, v5;
    uint64_t v6;

    v1 = (struct s_144706fe0_32 *)this->f0x10_64;
    v2 = (struct s_144706fe0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144706fe0_34 *)v2->f0x8e8_64;
    if (((v3 == NULL) | ((v2->f0x11_8 & 8) == 0)) == 0) {
        v4 = v3->f0x9c_32;
        v5 = v2->f0x5f8_32;
        if ((uint8_t)sub_1451edeb0(*(uint64_u *)(sub_144eb3780(v4) + 8), v5) != 0) {
            if ((uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(v4) + 64)), v1) != v5) {
                v6 = this->vf141();
                return (uint8_t)v6 ^ 1;
            }
        }
    }
    return 0;
}

int32_t sub_144707070(struct s_144707070_0 *a1)
{
    uint64_t rbx;
    struct s_144707070_32 *v1;
    uint32_t v2, v5, v8;
    struct s_14089e730_0 *v3;
    struct s_144707070_33 *v4;
    uint64_t v6;
    struct class_14634b278 *v7;

    v1 = (struct s_144707070_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
        return (uint64_t)v2;
    }
    v3 = (struct s_14089e730_0 *)v1->f0x10a8_64;
    if (v3 == NULL) {
        v2 = 0;
        return (uint64_t)v2;
    }
    v4 = (struct s_144707070_33 *)sub_144edcc30(a1, 0);
    v5 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)sub_14527f5c0(a1, 0, 0, 1) != 0), 0)) {
        return (uint64_t)v5;
    }
    if (__builtin_expect(!!(v4 != NULL && *(int8_t *)(v4->f0x10_64 + 842) < 0), 0)) {
        v6 = sub_14089e730(v3, 0, 1, 0, 0, 1);
        return v6;
    }
    v7 = ((struct class_14634b278 *)(*(ptr_u *)&g_149e41e90));
    v8 = (rbx & 0xffffffffffffff00) | (uint8_t)(((uint32_t (*)(FD_ANYARGS))v7->vt->vf1)(v7, a1, 0, 0, 0)   - 1 < 3);
    return (uint64_t)v8;
}

int32_t sub_144707120(struct s_144707120_0 *a1)
{
    struct s_141466e70_1 *v1;

    v1 = (struct s_141466e70_1 *)sub_144707180(a1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_142e61aa0(((struct class_1462e6510 *)(a1))) == 0), 0)) {
        if (((v1 != NULL) & (uint8_t)sub_142e61b30(((struct class_1462e6510 *)(a1)))) != 0) {
            return sub_141097480(v1, ((struct class_1462e6510 *)(a1)));
        }
    } else if (v1 != NULL) {
        return sub_141097480(v1, ((struct class_1462e6510 *)(a1)));
    }
    return 0;
}

void *sub_144707180(uint32_t a1)
{
    struct s_144707180_32 *v1;
    struct s_144707180_33 *v2;
    struct s_144707180_34 *v3;
    struct s_144707180_35 *v4;
    void *v5, *v9;
    struct s_144707180_36 *v6;
    uint32_t v7;
    uint64_t v8;

    v1 = (struct s_144707180_32 *)sub_144f3a1d0(a1);
    v2 = (struct s_144707180_33 *)sub_1450e1520(a1);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        return NULL;
    }
    v3 = (struct s_144707180_34 *)v2->f0x90_64;
    if (v3 != NULL) {
        v4 = (struct s_144707180_35 *)v3->f0x20_64;
        if (v4 != NULL) {
            v5 = (void *)v4->f0x28_64;
            if (v5 != NULL) {
                return v5;
            }
        }
    }
    v6 = (struct s_144707180_36 *)v2->f0x88_64;
    if (v6 != NULL) {
        v7 = v6->f0x28_32;
        if (v7 != 0) {
            v8 = v7;
            return sub_1411ffe60(v8);
        }
    }
    v9 = (void *)sub_144f3f430(((struct s_1400016d0_33 *)(v1->f0x1420_64)), v1->f0x14c0_32);
    if (v9 == NULL) {
        v8 = 0;
        return sub_1411ffe60(v8);
    }
    v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 27))(v9);
    return sub_1411ffe60(v8);
}

int8_t sub_144707220(uint32_t a1)
{
    struct s_144707220_32 *v1;
    bool v2;
    uint64_t v3, v4;

    if ((uint8_t)sub_1451540e0(a1, 1) != 0) {
        return 0;
    }
    v1 = (struct s_144707220_32 *)sub_144f3a1d0(a1);
    v2 = v1 == NULL;
    if (!v2 && (v1->f0x48_8 & 0x20) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1447072a0(a1) != 0) {
        return 0;
    }
    v3 = sub_144da10f0(a1);
    if (v3 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v3 + 288)), 354) != -1) {
            return 0;
        }
    }
    if (!v2) {
        v4 = sub_140bc1b80(((struct s_140407090_0 *)(((char *)((void *)v1)) + 5136)));
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1447072a0(uint32_t a1)
{
    struct s_1447072a0_32 *v1;
    struct s_1447072a0_33 *v2;

    v1 = (struct s_1447072a0_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!((uint8_t)sub_144e2e850(v1->f0x4e0_32) == 0), 1)) {
        if ((uint8_t)sub_144e2e850(v1->f0x4e4_32) == 0) {
            return 0;
        }
    }
    v2 = (struct s_1447072a0_33 *)sub_144dd7540(a1);
    if ((v2->f0x54d_8 & 2) == 0) {
        return 1;
    }
    return 0;
}

void class_146667590::sub_1447072f0()
{
    struct s_1447072f0_33 *v1;
    void *v2;

    v1 = (struct s_1447072f0_33 *)sub_144dd7540(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL || v1->f0x8e8_64 == 0) {
        return;
    }
    v2 = ((char *)((void *)this)) + 576;
    sub_141141a70(((struct s_140066dc0_0 *)(v2)), 4);
    sub_141141a30(((struct s_140066dc0_0 *)(v2)), 0); return;
}

int32_t sub_144707340(struct s_144707340_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    struct s_144707340_32 *v2;
    void *v3;
    struct s_144707340_33 *v4;
    uint64_t v6;

    if ((uint8_t)sub_14527f5c0(a1, 0, 0, 1) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_140b2f3d0(v1) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_144707340_32 *)sub_14534ae40(v1, 0, 1);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x10_64;
        if (*(int8_t *)(((char *)(v3)) + 849) >= 0 && (*(uint8_t *)(((char *)(v3)) + 854) & 1) == 0) {
            if (v2->f0x118_16 == 0) {
                return 0;
            }
            v4 = ((struct s_144707340_33 *)(*(ptr_u *)v2->f0x110_64));
            if (v4 == NULL || (*(uint32_u *)(v4->f0x10_64 + 28) & 0xfffffffe) != 2) {
                return 0;
            }
        }
    }
    v5 = (int32_t)(a2 << 7) >> 25;
    if (__builtin_expect(!!(v5 == 7), 1)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    if (v5 == 1) {
        v6 = sub_145268800(a1);
        return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
    }
    return 0;
}
