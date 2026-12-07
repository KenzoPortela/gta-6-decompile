#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/network/network_1403013f0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/physics/physics_140772390.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/task/ai_140c450a0.h"
#include "americas/src/sub_story/game/task/ai_140c450c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/network/network_140cad360.h"
#include "americas/src/sub_story/game/network/network_140d00f80.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_141042560.h"
#include "americas/src/sub_story/game/audio/audio_141077f60.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148f70.h"
#include "americas/src/sub_story/game/network/network_141191500.h"
#include "americas/src/sub_story/game/network/network_1411915e0.h"
#include "americas/src/sub_story/game/network/network_1411d0210.h"
#include "americas/src/sub_story/game/network/network_1411d04f0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0530.h"
#include "americas/src/sub_story/game/network/network_1411d0540.h"
#include "americas/src/sub_story/game/network/network_1411d05a0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_141287830.h"
#include "americas/src/sub_story/game/network/network_1412bdfb0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/scene/scene_14133d050.h"
#include "americas/src/sub_story/game/network/network_141478bc0.h"
#include "americas/src/sub_story/game/network/network_141478c50.h"
#include "americas/src/sub_story/game/network/network_141499910.h"
#include "americas/src/sub_story/game/peds/peds_1414c14b0.h"
#include "americas/src/sub_story/game/audio/audio_141561500.h"
#include "americas/src/sub_story/game/control/control_141611cd0.h"
#include "americas/src/sub_story/game/network/network_141653800.h"
#include "americas/src/sub_story/game/peds/peds_141653980.h"
#include "americas/src/sub_story/game/physics/physics_1416de470.h"
#include "americas/src/sub_story/game/physics/physics_1416de4c0.h"
#include "americas/src/sub_story/game/network/network_1416e9aa0.h"
#include "americas/src/sub_story/game/network/network_1416e9b30.h"
#include "americas/src/sub_story/game/network/network_1416ee990.h"
#include "americas/src/sub_story/game/task/ai_141738800.h"
#include "americas/src/sub_story/game/task/ai_1417388c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d020.h"
#include "americas/src/sub_story/game/network/network_14179f0d0.h"
#include "americas/src/sub_story/game/network/network_1417cb1f0.h"
#include "americas/src/sub_story/game/network/network_1417cb280.h"
#include "americas/src/sub_story/game/scene/scene_1418410a0.h"
#include "americas/src/sub_story/game/scene/scene_14185a860.h"
#include "americas/src/sub_story/game/physics/physics_14186d830.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/text/text_14189bf60.h"
#include "americas/src/sub_story/game/network/network_14189bf90.h"
#include "americas/src/sub_story/game/animation/animation_1418e3b50.h"
#include "americas/src/sub_story/game/network/network_1418e7220.h"
#include "americas/src/sub_story/game/animation/animation_1418e92e0.h"
#include "americas/src/sub_story/game/network/network_141921780.h"
#include "americas/src/sub_story/game/network/network_141921790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141930a90.h"
#include "americas/src/sub_story/game/network/network_1419db790.h"
#include "americas/src/sub_story/game/task/ai_1419f1a00.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/network/network_141a454d0.h"
#include "americas/src/sub_story/game/network/network_141a50c30.h"
#include "americas/src/sub_story/game/network/network_141a937c0.h"
#include "americas/src/sub_story/game/network/network_141a960c0.h"
#include "americas/src/sub_story/game/network/network_141a96320.h"
#include "americas/src/sub_story/game/network/network_141ac2720.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4790.h"
#include "americas/src/sub_story/game/network/network_141b0bd70.h"
#include "americas/src/sub_story/game/network/network_141b46820.h"
#include "americas/src/sub_story/game/physics/physics_141b6f1f0.h"
#include "americas/src/sub_story/game/camera/camera_141b71200.h"
#include "americas/src/sub_story/game/camera/camera_141b71230.h"
#include "americas/src/sub_story/game/network/network_141b82700.h"
#include "americas/src/sub_story/game/network/network_141b827b0.h"
#include "americas/src/sub_story/game/network/network_141b885b0.h"
#include "americas/src/sub_story/game/stats/stats_141ba2cb0.h"
#include "americas/src/sub_story/game/network/network_141bb1820.h"
#include "americas/src/sub_story/game/control/control_141bbf130.h"
#include "americas/src/sub_story/game/network/network_141bc1880.h"
#include "americas/src/sub_story/game/network/network_141bc18d0.h"
#include "americas/src/sub_story/game/text/text_141be2cb0.h"
#include "americas/src/sub_story/game/text/text_141becaf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf60e0.h"
#include "americas/src/sub_story/game/network/network_141c12e50.h"
#include "americas/src/sub_story/game/audio/audio_141ca1380.h"
#include "americas/src/sub_story/game/network/network_141ca18e0.h"
#include "americas/src/sub_story/game/network/network_141ca3400.h"
#include "americas/src/sub_story/game/network/network_141ca3ce0.h"
#include "americas/src/sub_story/game/network/network_141d28960.h"
#include "americas/src/sub_story/game/system/system_141d68640.h"
#include "americas/src/sub_story/game/audio/audio_141dd92d0.h"
#include "americas/src/sub_story/game/network/network_141de8eb0.h"
#include "americas/src/sub_story/game/network/network_141f66fa0.h"
#include "americas/src/sub_story/game/network/network_141f67540.h"
#include "americas/src/sub_story/game/network/network_141f67970.h"
#include "americas/src/sub_story/game/network/network_141f67990.h"
#include "americas/src/sub_story/game/camera/camera_141fa0080.h"
#include "americas/src/sub_story/game/renderer/renderer_14200fe20.h"
#include "americas/src/sub_story/game/network/network_1420b6480.h"
#include "americas/src/sub_story/game/audio/audio_1420b64f0.h"
#include "americas/src/sub_story/game/network/network_1420b6630.h"
#include "americas/src/sub_story/game/animation/animation_1420b6670.h"
#include "americas/src/sub_story/game/animation/animation_1420b6680.h"
#include "americas/src/sub_story/game/network/network_1420b6be0.h"
#include "americas/src/sub_story/game/animation/animation_1420b6c70.h"
#include "americas/src/sub_story/game/animation/animation_1420b6ec0.h"
#include "americas/src/sub_story/game/network/network_142158df3.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/system/system_142218e40.h"
#include "americas/src/sub_story/game/system/system_142218f50.h"
#include "americas/src/sub_story/game/system/system_1422192b0.h"
#include "americas/src/sub_story/game/system/system_14221f1a0.h"
#include "americas/src/sub_story/game/control/control_14237c250.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/network/network_143dd77b0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/network_1441d3e90.h"
#include "americas/src/sub_story/game/network/network_1441d3ec0.h"
#include "americas/src/sub_story/game/network/network_1441d4070.h"
#include "americas/src/sub_story/game/network/network_1441d4170.h"
#include "americas/src/sub_story/game/network/network_1441d4bb0.h"
#include "americas/src/sub_story/game/network/network_1441d5070.h"
#include "americas/src/sub_story/game/network/network_1441e44c0.h"
#include "americas/src/sub_story/game/network/network_1441e44e0.h"
#include "americas/src/sub_story/game/network/network_1441e45a0.h"
#include "americas/src/sub_story/game/network/network_1441e4d80.h"
#include "americas/src/sub_story/game/network/network_1441e4e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/network/network_144e62820.h"
#include "americas/src/sub_story/game/audio/audio_144e62860.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/network/network_144f1fb20.h"
#include "americas/src/sub_story/game/network/network_144f1fb40.h"
#include "americas/src/sub_story/game/network/network_144f1fc30.h"
#include "americas/src/sub_story/game/network/network_144f1fc50.h"
#include "americas/src/sub_story/game/network/network_144f8dc00.h"
#include "americas/src/sub_story/game/network/network_144f8dc40.h"
#include "americas/src/sub_story/game/network/network_144f8dc50.h"
#include "americas/src/sub_story/game/network/network_144f8dcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450496b0.h"
#include "americas/src/sub_story/game/peds/peds_1450496f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"
#include "americas/src/sub_story/game/network/network_14512a7b0.h"
#include "americas/src/sub_story/game/network/network_14512a7d0.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/network/network_1452d5ae0.h"
#include "americas/src/sub_story/game/network/network_1452d5b10.h"
#include "americas/src/sub_story/game/network/network_1452d5b70.h"
#include "americas/src/sub_story/game/network/network_145347870.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/system/system_1454f50f0.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d210.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/network/network_1455373d0.h"
#include "americas/src/sub_story/game/network/network_14553f3a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455bac70.h"
#include "americas/src/sub_story/game/audio/audio_1455ca9b0.h"
#include "americas/src/sub_story/game/audio/audio_1455ca9d0.h"
#include "americas/src/sub_story/game/audio/audio_1455ca9e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1455e0c08.h"
#include "americas/src/sub_story/game/network/network_1455e0c84.h"
#include "americas/src/sub_story/game/network/network_1455e0d00.h"
#include "americas/src/sub_story/game/network/network_1455e0dac.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_1456aa780.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_1457edf00.h"
#include "americas/src/sub_story/game/network/RelPingDlyMax.h"
#include "americas/src/sub_story/game/network/network_14585de20.h"
#include "americas/src/sub_story/game/network/network_14587c970.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7840.h"
#include "americas/src/sub_story/game/streaming/streaming_1458dd360.h"
#include "americas/src/sub_story/game/network/network_1458ea0f0.h"
#include "americas/src/sub_story/game/network/network_14592bf60.h"
#include "americas/src/sub_story/game/system/system_145b50db0.h"
#include "americas/src/sub_story/game/network/network_145b85200.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc67b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf31c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30d80.h"
#include "americas/src/sub_story/game/network/network_145df04c0.h"
#include "americas/src/sub_story/game/network/network_145df2600.h"
#include "americas/src/sub_story/game/network/network_145df26f0.h"
#include "americas/src/sub_story/game/network/network_145df2720.h"
#include "americas/src/sub_story/game/network/network_145df2790.h"
#include "americas/src/sub_story/game/network/network_145df27a0.h"
#include "americas/src/sub_story/game/network/network_145df2860.h"
#include "americas/src/sub_story/game/network/network_145f05230.h"
#include "americas/src/sub_story/game/network/network_145f053a0.h"
uint64_t sub_141919bc0(FD_ANYARGS);
uint64_t sub_1441de530(FD_ANYARGS);
uint64_t sub_145f3fe00(FD_ANYARGS);

void class_1465b59c0::sub_1441d6070(struct s_140007b80_0 *a2)
{
    uint32_t v1, v2;
    void *v3, *v6, *v9;
    uint64_t v4, v5, v7, v8, v10;

    if (this->f0x1020_32 == 0) {
        return;
    }
    v1 = this->f0x1024_32;
    v2 = this->f0x18_32;
    if (v1 >= v2) {
        return;
    }
    v3 = ((char *)((void *)this)) + 32;
    v4 = v2;
    v5 = v1;
    v6 = ((char *)(v3)) + v1;
    do {
        if (v5 != (uint32_t)(v4 - 1) && *(uint8_t *)(((char *)((void *)this)) + v5 + 32) != this->f0x1028_8) goto continue_b9;
        v7 = a2->f0x0_64;
        v8 = a2->f0x8_64;
        v9 = ((char *)(v3)) + v5;
        v10 = (uint32_t)(uint64_t)v9 - (uint32_t)(uint64_t)v6;
        if (v7 == 0) {
            ((fn_t)v8)(v6, v10);
        } else {
            ((fn_t)v8)(v7, v6, v10);
        }
        v4 = this->f0x18_32;
        v6 = ((char *)(v9)) + 1;
    continue_b9:
        v5 = v5 + 1;
    } while (v5 < (uint32_t)v4);
    return;
}

void sub_1441d60f0(struct s_1441d60f0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint8_t v1, v2, v3;

    a1->f0x1e18_32 = a2;
    v1 = a1->f0x1f89_8;
    if (((uint8_t)a2 & 4) != 0) {
        v2 = v1;
    } else {
        v3 = (v1 & 0x20) >> 5;
        if (((uint8_t)sub_14050f8e0(a2) & v3) != 1) {
            return;
        }
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 1, __noarg, 588, 0x14cf02f4, 0);
        v2 = a1->f0x1f89_8;
    }
    a1->f0x1f89_8 = v2 & 0xdf;
    return;
}

int8_t sub_1441d6160(struct s_1441d6160_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v8;
    int32_t v2;
    uint8_t v7;
    uint64_t local_28;

    sub_1451c4230(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 7536)));
    a1->f0x18de_16 = 0xffff;
    sub_1451c4230(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 88)));
    sub_141499b60(((struct s_141499b60_0 *)(((char *)((void *)a1)) + 6368)));
    sub_141499bc0(a1);
    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_14110a4e0(a1, ((struct s_14110a450_32 *)(v1)));
        a1->f0x0_64 = 0;
    }
    v2 = a1->f0x1e04_32;
    if (v2 >= 0) {
        sub_1441d4170((uint32_t)v2);
        a1->f0x1e04_32 = 0xffffffff;
    }
    a1->f0x1e38_32 = 0;
    a1->f0x1dc0_64 = 0;
    a1->f0x1dc8_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 7628) = 0;
    sub_144f1fc50(((char *)((void *)a1)) + 7772);
    a1->f0x1f89_8 = a1->f0x1f89_8 & 0xfd;
    a1->f0x1ecc_8 = 0;
    a1->f0x1ec8_32 = 0xdf69f1b2;
    sub_14110a4b0(a1, 0, 0);
    a1->f0x1f28_8 = 0;
    if ((a1->f0x1f89_8 & 1) == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, 0, 3131, 0xcd60ea51, 0);
        v3 = (uint64_t)&g_146cb4798;
        v4 = 1;
        v5 = 3131;
        v6 = 0xfc3b7b6a;
    } else if (a1->f0x0_64 != 0) {
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, 0, 3133, 0xa72799d6, 0);
        v3 = (uint64_t)&g_146cb4798;
        v4 = 1;
        v5 = 3133;
        v6 = 0x44f068c9;
    } else if ((uint8_t)sub_1441d7970(a1, ((void *)(a2)))   == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3140, 0xe89d255c, 0);
        v3 = (uint64_t)&g_146cb4798;
        v4 = 1;
        v5 = 3140;
        v6 = 0x9153cb23;
    } else {
        if (a1->f0x18e0_32 != 1) {
            if ((uint8_t)sub_1441d7bb0() == 0) {
                local_28 = a2;
                sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3144, 0x14ec5de7, 8);
                v3 = (uint64_t)&g_146cb4798;
                v4 = 1;
                v5 = 3144;
                v6 = 0x9d79ebb4;
                sub_1457d1ec0(((struct s_1400554e0_0 *)(v3)), v4, v5, v6);
                return 0;
            }
        }
        v7 = a1->f0x1f89_8;
        if ((v7 & 0x20) != 0) {
            if ((uint8_t)sub_1417388c0(a1->f0x1ddc_32, a1->f0x1de4_8) != 0) {
                a1->f0x1f89_8 = v7 & 0xdf;
            }
        }
        v8 = ((uint64_t)(sub_141191500(a1)));
        a1->f0x0_64 = v8;
        if (v8 != 0) {
            a1->f0x1e08_16 = 2;
            sub_14110a4c0(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 7656)));
            return 1;
        }
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3194, 0x80f703b0, 0);
        v3 = (uint64_t)&g_146cb4798;
        v4 = 1;
        v5 = 3194;
        v6 = 0x5a53b5ee;
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(v3)), v4, v5, v6);
    return 0;
}

void sub_1441d6430(struct s_1441d6430_0 *a1, void *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 7576;
    if ((uint32_t)sub_144db6ef0(a1->f0x1db4_32) != 0) {
        if ((uint32_t)sub_141f67970(((struct s_1408a0000_0 *)(v1))) == 0) {
            return;
        }
    }
    sub_144f8dc00(((struct s_1408a0000_0 *)(v1)), a2); return;
}

uint64_t sub_1441d6480(uint32_t a1, uint64_t a2, void *a3)
{
    uint64_t v1, v6, v9, v10;
    int32_t v2, v7, v8;
    uint32_t v3, v5;
    struct s_1441d6480_34 *v4;
    uint8_t local_258[40];
    uint64_t local_230;

    *(uint32_u *)a3 = 0;
    if ((uint8_t)sub_1441d6b80() == 0) {
        return 0;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4290;
    if (__builtin_expect(!!(*(uint8_t *)v1 != 0), 0)) {
        return 0;
    }
    *(uint8_t *)v1 = 1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a61160)));
    v2 = *(uint32_u *)&g_149a531a0;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        *(uint64_u *)&local_258[32] = v1;
        v4 = (struct s_1441d6480_34 *)&g_149a4c4e0;
        v5 = 0;
        v3 = 0;
        v6 = (int64_t)v2 * 464;
        do {
            if ((uint8_t)sub_1441d6ba0(((struct s_1441d6ba0_0 *)(v4)), a2, a1) == 0) goto continue_b10;
            if (__builtin_expect(!!(v5 > 59), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48d0)), 1, 455, 0x7e4e226a);
                break;
            }
            sub_1441d6be0(v4, a2);
            sub_1441d6c20(((struct s_1414c14b0_0 *)(v4)), __noarg);
            local_230 = 0;
            *(ptr_u *)(local_258 + ((uint64_t)v5 << 3) + 48) = v4;
            if ((uint8_t)sub_1441d6c40(((struct s_1402c6290_65 *)(v4)), &local_230) != 0) {
                *(uint32_u *)a3 = v4->f0x84_32;
                v7 = (uint32_t)sub_1441d6c90(v4, ((struct s_1441d6c90_1 *)(local_230)));
                v8 = v7 > (int32_t)v3 ? (uint32_t)v7 : v3;
                if (v8 == 2) {
                    v3 = 2;
                    v1 = *(uint64_u *)&local_258[32];
                    goto L_b17;
                }
                v3 = v8;
            }
            v5 = v5 + 1;
        continue_b10:
            v4 = ((struct s_1441d6480_34 *)(((char *)((void *)v4)) + 464));
            v6 = v6 - 464;
        } while (v6 != 0);
        v1 = *(uint64_u *)&local_258[32];
        if (((v5 != 0) & (v3 == 0)) == 1) {
            v9 = 0;
            do {
                sub_1441d6db0(((struct s_1402c6290_65 *)(*(uint64_u *)(local_258 + (v9 << 3) + 48))));
                v9 = v9 + 1;
            } while (v5 != v9);
            v3 = 0;
        }
    }
L_b17:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61160)));
    v10 = sub_1441d6df0(a1, a2, v3);
    *(uint8_t *)v1 = 0;
    return v10;
}

void sub_1441d6620(struct s_1441d5070_0 *a1, uint64_t a2)
{
    sub_1441d5070(a1, (a2 & 0xffffffffffffff00) | 4, 400, 0xd82cd20d); return;
}

void sub_1441d6640(void *a1, uint32_t a2, struct s_144db9200_0 *a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1, v5, v16, v26;
    uint32_t v2, v6, v9, v11, v12, v17, v20, v22, v23;
    struct s_1441d6640_32 *v3;
    struct s_1441d6640_33 *v4, *v15;
    int8_t v7, v10, v18, v21;
    uint16_t v8, v19;
    uint8_t v13, v24;
    bool v14, v25;
    struct s_1441d4bb0_0 *v27;

    v1 = a5;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62360)));
    v2 = *(uint32_u *)&g_149a62384;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62360))); return;
    }
    v3 = ((struct s_1441d6640_32 *)(*(ptr_u *)&g_149a62388));
    if (a4 == 0) {
        v4 = ((struct s_1441d6640_33 *)(((char *)((void *)v3)) + 24));
        v5 = (uint64_t)v2 * 88;
        do {
            v6 = *(uint32_u *)(((char *)((void *)v4)) - 8);
            if (v6 == 0) {
                v7 = v4->f0xf_8;
                v8 = v4->f0x8_16;
                v9 = (uint32_t)(uint8_t)v7 & 0x7f;
                if ((v7 < 0 ? v9 : (uint32_t)v8) == 0) goto continue_b21;
                v10 = v7;
                v11 = v8;
                v12 = v9;
            } else {
                if (v6 != a2) goto continue_b21;
                v13 = v4->f0xf_8;
                v10 = v13;
                v12 = (uint32_t)v13 & 0x7f;
                v11 = v4->f0x8_16;
            }
            v14 = v10 < 0;
            if ((v14 ? v12 : v11) != 0) {
                v15 = (struct s_1441d6640_33 *)v4->f0x0_64;
                if ((uint32_t)sub_14221f200(((void *)(v14 ? (uint64_t)v4 : (v15 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v15))), a3, 0) != 0) goto continue_b21;
            }
            v3 = ((struct s_1441d6640_32 *)(((char *)((void *)v4)) - 24));
            goto L_b24;
        continue_b21:
            v4 = ((struct s_1441d6640_33 *)(((char *)((void *)v4)) + 88));
            v5 = v5 - 88;
        } while (v5 != 0);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62360))); return;
    }
    v16 = (uint64_t)v2 * 88;
    for (;;) {
        v17 = v3->f0x10_32;
        if (v17 == 0) {
            v18 = v3->f0x27_8;
            v19 = v3->f0x20_16;
            v20 = (uint32_t)(uint8_t)v18 & 0x7f;
            if ((v18 < 0 ? v20 : (uint32_t)v19) == 0) goto continue_b12;
            v21 = v18;
            v22 = v19;
            v23 = v20;
        } else {
            if (v17 != a2) goto continue_b12;
            v24 = v3->f0x27_8;
            v21 = v24;
            v23 = (uint32_t)v24 & 0x7f;
            v22 = v3->f0x20_16;
        }
        v25 = v21 < 0;
        if (__builtin_expect(!!((v25 ? v23 : v22) != 0), 1)) {
            v26 = v3->f0x18_64;
            if ((uint32_t)sub_14221f200(((void *)(v25 ? (uint64_t)&v3->f0x18_64 : (v26 == 0 ? (uint64_t)&g_14678d1bb : v26))), a3, 0) != 0) goto continue_b12;
        }
        if (sub_overflow_s8(0, v3->f0x47_8) || v3->f0x38_64 == 0) break;
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4ac0)), 5, 512, 0x6faa234e);
    continue_b12:
        if (__builtin_expect(!!(v16 == 88), 1)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62360))); return;
        }
        v3 = ((struct s_1441d6640_32 *)(((char *)((void *)v3)) + 88));
        v16 = v16 - 88;
    }
L_b24:
    v27 = (struct s_1441d4bb0_0 *)sub_144f97130(248);
    if (v27 != NULL) {
        sub_1441d68d0(v27, a2, a3, ((struct s_141ca1380_32 *)(v3)), v1);
    }
    sub_1403014f0(((struct s_1441d4bb0_0 *)(*(uint64_u *)a1)));
    *(ptr_u *)a1 = v27;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62360))); return;
}

void sub_1441d6820(struct s_1441d6820_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a36d00)));
    if (__builtin_expect(!!(a1->f0x1ef0_64 != (uint64_t)a1), 0)) {
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 1, __noarg, 5904, 0xb6f6e2c9, 0);
    } else {
        v1 = (uint32_t)sub_141611d40((uint16_t)a1->f0x1e18_32);
        v2 = v1 * 8096;
        v3 = v2 + (uint64_t)g_149a38c18;
        a1->f0x1ef0_64 = v2 + (uint64_t)g_149a36d20;
        a1->f0x1ef8_64 = *(uint64_u *)v3;
        *(ptr_u *)v3 = a1;
        *(ptr_u *)(a1->f0x1ef8_64 + 7920) = a1;
        v4 = (v1 << 2) + (uint64_t)g_149a3ccb4;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a36d00))); return;
}

struct s_1441d68d0_0 *sub_1441d68d0(struct s_1441d68d0_0 *a1, uint32_t a2, struct s_144db9200_0 *a3, struct s_1441d68d0_3 *a4, uint64_t a5)
{
    uint64_t v1;
    void *v2;
    struct s_1441d68d0_3 *v3;

    v1 = a5;
    a1->f0x0_32 = a2;
    a1->f0x8_64 = sub_145232960(a3, strlen(a3));
    a1->f0x44_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 33) = v256(0, 0, 0, 0);
    sub_145347870(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 72)));
    v2 = ((char *)((void *)a1)) + 216;
    a1->f0x70_32 = 0xffffffff;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x84_8 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = (uint64_t)a4;
    a1->f0x98_16 = 0;
    a1->f0xc0_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    a1->f0xc8_64 = v1;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    sub_1441d6b30(a1, v2);
    a1->f0xd0_64 = (uint64_t)a1;
    v3 = (struct s_1441d68d0_3 *)a1->f0x90_64;
    a1->f0xc0_8 = (v3->f0x38_64 != 0) & (v3->f0x47_8 != 128);
    sub_145df2600(((struct s_1441d4e40_0 *)(((char *)((void *)a1)) + 208)));
    return a1;
}

uint64_t sub_1441d69d0(struct s_1441d69d0_0 *a1, struct s_1441d69d0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint8_t local_138[20];
    uint32_t local_118;

    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 != 2) {
        return v1;
    }
    v2 = a2->f0x10_32;
    if (v2 != a1->f0x70_32) {
        return v1;
    }
    a1->f0x40_8 = 1;
    if (a2->f0x14_8 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_141ca3400(v2, local_138) == 0 || *(uint32_u *)&local_138[16] == 0), 0)) {
            v1 = sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4ac0)), 1, 995, 0xe50ab5f1);
            return v1;
        }
        sub_145206a00(&local_118, 0);
        v3 = local_118 - *(uint32_u *)&local_138[8];
        if (__builtin_expect(!!(*(uint32_u *)(a1->f0x90_64 + 80) >= v3), 0)) {
            v1 = sub_145b85210(v2, ((char *)((void *)a1)) + 120, ((char *)((void *)a1)) + 128);
            if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
                v1 = sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4ac0)), 1, 1010, 0xf0c9398);
            }
            if (a1->f0xc0_8 != 1) {
                a1->f0x44_32 = 2;
                return v1;
            }
            sub_141ca18e0(&local_118, 256, ((void *)(a1->f0x78_64)), a1->f0x80_32, 0x33692cd3);
            v1 = sub_1441d6b40(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), &local_118, ((char *)((void *)a1)) + 160);
            if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
                a1->f0x44_32 = 1;
                return v1;
            }
            v1 = sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4ac0)), 1, 1025, 0x864724f1);
            a1->f0x44_32 = 1;
            return v1;
        }
        v1 = v3;
    }
    if (a1->f0xc0_8 == 1) {
        a1->f0x44_32 = 1;
    }
    return v1;
}

void *sub_1441d6b30(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1441d69d0;
    return a1;
}

int32_t sub_1441d6b40(struct s_144079490_0 *a1, void *a2, void *a3)
{
    return sub_141795170(a1, a2, ((void *)(&g_14678d1bb)), sub_1441d2080(), ((uint64_t)(a3)));
}

int8_t sub_1441d6b80(void)
{
    return (*(uint64_u *)&g_149a61188 != 0) & *(uint8_t *)&g_149a61200;
}

int8_t sub_1441d6ba0(struct s_1441d6ba0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a1->f0x80_32;
    if (((v1 != 0) & (v1 != a3)) != 0) {
        v2 = 0;
    } else {
        if (v1 != 0) {
            if (__builtin_expect(!!(a1->f0x0_8 == 0), 1)) {
                return 1;
            }
        }
        v3 = sub_14221f200(a1, ((void *)(a2)), 1);
        v2 = (uint32_t)v3 == 0;
    }
    return v2;
}

void sub_1441d6be0(void *a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2 != 0 ? a2 : (uint64_t)&g_14678d1bb;
    sub_144dac8f0(((char *)(a1)) + 136, &local_8, 128);
    return;
}

void sub_1441d6c20(struct s_1441d6c20_0 *a1, uint128_t a2)
{
    a1->f0x10c_64 = v_sub32x4((uint128_t)a1->f0x10c_64, v_eq32x4(a2, a2));
    return;
}

int8_t sub_1441d6c40(struct s_1441d6c40_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1441d7540_0 *v2;
    uint64_t v3, v4;

    v1 = a1->f0x11c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_141a96320_0 *)(((char *)((void *)a1)) + 288));
    v3 = (uint64_t)v1 * 44;
    for (;;) {
        v4 = sub_1441d7540(v2);
        if ((uint8_t)v4 == 0) break;
        if (v3 == 44) {
            return 0;
        }
        v2 = ((struct s_141a96320_0 *)(((char *)((void *)v2)) + 44));
        v3 = v3 - 44;
    }
    *(ptr_u *)a2 = v2;
    return 1;
}

int32_t sub_1441d6c90(struct s_1441d6c90_0 *a1, struct s_1441d6c90_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t v4;
    uint8_t local_e8[200];

    v1 = sub_144e4ba80();
    v2 = a2->f0x2b_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v3 = a1->f0x114_32;
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48d0)), 5, 622, 0xef0357d3);
    if ((v3 & 2) != 0) {
        v4 = a1->f0x108_32;
        if (v4 == 0 || v4 + *(uint32_u *)&g_149a61238 < (uint32_t)v1) {
            ((struct class_1465b5b40 *)((struct class_1465b5b40 *)local_e8))->ctor(a1->f0x80_32, a1->f0x10c_32, a1->f0x110_32, 0xd4ec354a, ((uint64_t)(((char *)((void *)a1)) + 136)), a2->f0x0_32, a2->f0x20_32, a2->f0x4_32, a2->f0x8_32, a2->f0x18_32, a1->f0x84_32);
            sub_140bb9680((uint32_t)sub_145268620(), local_e8);
            a1->f0x108_32 = v1;
            a1->f0x110_32 = 0;
        }
    }
    return (v3 & 0x10) == 0 ? ((uint32_t)v3 >> 2) & 1 : 2;
}

void sub_1441d6db0(struct s_1441d6db0_0 *a1)
{
    uint32_t v1;
    struct s_1441d76a0_0 *v2;
    uint64_t v3;

    v1 = a1->f0x11c_32;
    if (v1 != 0) {
        v2 = ((struct s_141a96320_0 *)(((char *)((void *)a1)) + 288));
        v3 = (uint64_t)v1 * 44;
        do {
            sub_1441d76a0(v2);
            v2 = ((struct s_141a96320_0 *)(((char *)((void *)v2)) + 44));
            v3 = v3 - 44;
        } while (v3 != 0);
    }
    return;
}

int32_t sub_1441d6df0(uint32_t a1, uint64_t a2, int32_t a3)
{
    uint64_t r15;
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24,
        v26, v28, v29, v30, v31, v32, v33, v35, v39, v44, v47, v51;
    uint128_t v3, v8, v22;
    uint64_t v11, v25, v27, v34, v36, v37, v40, v43, v45, v48, v52, v54;
    void *v38, *v46, *v50, *v53;
    v256_t v41, v42;
    struct s_1441d6df0_32 *v49;
    int32_t v55, v56;
    uint32_t local_198;
    uint64_t local_190;
    uint8_t local_186[2];
    uint32_t local_184;
    uint8_t local_180[17];
    uint8_t local_168[200];
    uint8_t local_a0[92];

    v1 = a3;
    local_184 = a1;
    if (a1 == 0) {
        return v1;
    }
    *(uint8_t *)local_186 = 0;
    *(uint64_u *)&local_168[8] = 0;
    *(uint32_u *)&local_168[16] = 0;
    *(uint64_u *)&local_168[24] = 0;
    *(ptr_u *)local_168 = (void *)&g_1465b5b40;
    *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[160] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_168[192] = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a61160)));
    if ((uint8_t)sub_1441d7340(*(uint32_u *)&g_149a54c14, *(uint16_u *)&g_149a54c18) != 0) {
        if ((uint8_t)sub_1441d7340(*(uint32_u *)&g_149a54c40, *(uint16_u *)&g_149a54c44) != 0) {
            v2 = *(uint32_u *)&g_149a54c50;
            if (v2 == 0) {
                v3 = __clobbered_xmm1;
            } else {
                v4 = v2 - 1;
                v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
                v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
                v7 = (v6 >> 16) ^ v6;
                v8 = (uint8_t)v7 & 0x7f;
                v9 = v7 >> 7;
                for (;;) {
                    v10 = v9 & v4;
                    v11 = (uint64_t)v10 * 80 + (uint64_t)g_149a54c60;
                    v3 = *(uint128_t *)v11;
                    v12 = movemask8x16(v_eq8x16(v3, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v12 != 0) {
                        v13 = (uint16_t)v12;
                        do {
                            v14 = ctz32(v13);
                            if (*(uint32_u *)(v11 + ((uint64_t)v14 << 2) + 16) == a1) {
                                if ((v14 | (v10 << 4)) != -1) goto L_b35;
                                goto break_b12;
                            }
                            v15 = (v13 - 1) & v13;
                            v13 = v15;
                        } while (v13 != 0);
                    }
                    v3 = v_select8x16(v3, v_neg8x16(v3), v3) & v_ne8x16(v3, 0);
                    if (movemask8x16(v3) != 0) break;
                    v9 = v10 + 1;
                }
            }
        break_b12:
            v16 = *(uint32_u *)&g_149a54f50;
            if (__builtin_expect(!!(v16 == 0), 0)) {
                v17 = v16 << 4;
            } else {
                v19 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
                v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
                v18 = v16 - 1;
                v21 = (v20 >> 16) ^ v20;
                v22 = (uint8_t)v21 & 0x7f;
                v23 = v21 >> 7;
                for (;;) {
                    v24 = v23 & v18;
                    v25 = (uint64_t)v24 * 1552;
                    v3 = *(uint128_t *)(g_149a54f60 + v25);
                    v26 = movemask8x16(v_eq8x16(v3, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = v25 + (uint64_t)&g_149a54f70;
                        v28 = (uint16_t)v26;
                        do {
                            v29 = ctz32(v28);
                            if (*(uint32_u *)(v27 + v29 * 96) != a1) goto continue_1441d6ff7;
                            v30 = v29 | (v24 << 4);
                            if (v30 == -1) {
                                v17 = v16 << 4;
                                goto L_b27;
                            }
                            v31 = v16 << 4;
                            if (v30 == v31) {
                                v17 = v30;
                                goto L_b27;
                            }
                            v17 = v30;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_149a4c4e0 + (uint64_t)(v17 >> 4) * 1552 + (v17 & 0xf) + 0x8a80))) goto L_b27;
                                v32 = v17 + 1;
                                if (v31 == v32) {
                                    v17 = v31;
                                    goto L_b27;
                                }
                                v17 = v32;
                            }
                        continue_1441d6ff7:
                            v33 = (v28 - 1) & v28;
                            v28 = v33;
                        } while (v28 != 0);
                    }
                    v3 = v_select8x16(v3, v_neg8x16(v3), v3) & v_ne8x16(v3, 0);
                    if (movemask8x16(v3) != 0) break;
                    v23 = v24 + 1;
                }
                v17 = v16 << 4;
            }
        L_b27:
            v34 = (uint64_t)(v17 >> 4) * 1552 + (v17 & 0xf) * 96;
            if (__builtin_expect(!!(v34 == (uint64_t)(v16 & 0xfffffff) * 1552), 0)) {
                if (*(uint32_u *)&g_149a54f54 == v16 * 1392 / 100) {
                    local_190 = a2;
                    local_198 = a1;
                    sub_1402675a0(((uint64_t)(&g_146cb48d0)), 4, __noarg, 1359, 0x94ac3eed, 131);
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48d0)), 1, 1359, 0x66dc1687);
                    goto L_b35;
                }
                sub_145f05230(((struct s_145f05230_0 *)(local_a0)), a1, 0, 0);
                sub_1441d7350(((struct s_1402ab5e0_0 *)(local_180)), &local_184);
                v35 = *(uint32_u *)&local_180[12];
                if (*(uint8_t *)&local_180[16] == 0) {
                    v36 = v35 >> 4;
                    v37 = v35 & 0xf;
                    v38 = *(ptr_u *)local_180;
                } else {
                    v38 = *(ptr_u *)local_180;
                    v39 = v35 & 0xf;
                    v36 = v35 >> 4;
                    v40 = v39 * 96 + (v36 * 1552 + (uint64_t)v38);
                    *(uint32_u *)(v40 + 16) = a1;
                    sub_1457edf00(((struct s_1457edf00_0 *)(v40 + 20)));
                    v37 = v39;
                }
                v41 = *(v256_u *)local_a0;
                v42 = *(v256_u *)&local_a0[32];
                v43 = ((uint32_t)(v37 * 3) << 5) + (v36 * 1552 + (uint64_t)v38);
                *(v256_u *)(v43 + 80) = *(v256_u *)&local_a0[60];
                *(v256_u *)(v43 + 52) = v42;
                *(v256_u *)(v43 + 20) = v41;
                sub_1441d7350(((struct s_1402ab5e0_0 *)(local_a0)), &local_184);
                v44 = *(uint32_u *)&local_a0[12];
                if (*(uint8_t *)&local_a0[16] == 0) {
                    r15 = v44 & 0xf;
                    v45 = v44 >> 4;
                    v46 = *(ptr_u *)local_a0;
                } else {
                    v46 = *(ptr_u *)local_a0;
                    v47 = v44 & 0xf;
                    v45 = v44 >> 4;
                    v48 = v47 * 96 + (v45 * 1552 + (uint64_t)v46);
                    *(uint32_u *)(v48 + 16) = a1;
                    sub_1457edf00(((struct s_1457edf00_0 *)(v48 + 20)));
                    r15 = v47;
                }
                v49 = ((struct s_1441d6df0_32 *)(((char *)(v46)) + v45 * 1552 + ((uint32_t)(r15 * 3) << 5) + 20));
                v3 = __clobbered_xmm1;
            } else {
                v49 = ((struct s_1441d6df0_32 *)(((char *)((void *)&g_149a54f74)) + v34));
            }
            v50 = ((char *)((void *)v49)) + 4;
            v49->f0x4c_64 = v_sub32x4((uint128_t)v49->f0x4c_64, v_eq32x4(v3, v3));
            v51 = (r15 & 0xffffffffffffff00) | v49->f0x58_8;
            v52 = sub_1441d7540(((struct s_141a96320_0 *)(v50)));
            v53 = ((char *)((void *)v49)) + 40;
            *(uint8_t *)&local_186[1] = v49->f0x59_8;
            v54 = sub_1441d7540(((struct s_141a96320_0 *)(v53)));
            if ((uint8_t)v52 == 0) {
                v55 = (uint32_t)sub_1441d7570(local_184, a2, 0x228486d3, v51, ((uint64_t)(v49)), ((uint64_t)(local_168)), ((uint64_t)(local_186)));
                v1 = a3 <= v55 ? v55 : a3;
            }
            if ((uint8_t)v54 == 0) {
                v56 = (uint32_t)sub_1441d7570(local_184, a2, 0x1283dd50, *(uint8_t *)&local_186[1], ((uint64_t)(v49)), ((uint64_t)(local_168)), ((uint64_t)(local_186)));
                v1 = (int32_t)v1 <= v56 ? (uint32_t)v56 : v1;
            }
            if (v1 == 0) {
                sub_1441d76a0(((struct s_141a96320_0 *)(v50)));
                sub_1441d76a0(((struct s_141a96320_0 *)(v53)));
                v1 = 0;
            }
        }
    }
L_b35:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61160)));
    if (*(uint8_t *)local_186 == 1) {
        sub_140bb9680((uint32_t)sub_145268620(), local_168);
    }
    return v1;
}

int8_t sub_1441d7340(uint32_t a1, uint16_t a2)
{
    return (a2 != 0) & (a1 != 0);
}

void sub_1441d7350(struct s_1441d7350_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    uint8_t v7;
    uint64_t v10, v11, v14;
    uint128_t v12;

    v1 = *(uint32_u *)&g_149a54f50;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a2;
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = (uint64_t)v9 * 1552;
        v11 = v10 + (uint64_t)g_149a54f60;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v10 + (uint64_t)&g_149a54f70;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + v16 * 96) != v2) goto continue_1441d744f;
                v17 = v1 << 4;
                v18 = v16 | (v9 << 4);
                if (v18 == v17) {
                    v19 = v17;
                } else {
                    v20 = v18;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149a4c4e0 + (uint64_t)(v20 >> 4) * 1552 + (v20 & 0xf) + 0x8a80))) {
                            v19 = v20;
                            goto L_b9;
                        }
                        v21 = v20 + 1;
                        v20 = v21;
                    } while (v17 != v20);
                    v19 = v17;
                }
            L_b9:
                a1->f0x8_32 = v17;
                a1->f0xc_32 = v19;
                a1->f0x10_8 = 0;
                a1->f0x0_64 = (uint64_t)g_149a54f60;
                return;
            continue_1441d744f:
                v22 = (v15 - 1) & v15;
                v15 = v22;
            } while (v15 != 0);
        }
        v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v23 == 0) goto continue_1441d7528;
        v24 = *(uint32_u *)&g_149a54f54;
        if (v24 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v25 = ctz32(v23);
        v26 = v1 << 4;
        *(uint8_t *)(v11 + v25) = v7;
        v27 = (v9 << 4) | v25;
        *(uint32_u *)&g_149a54f54 = v24 + 1;
        if (v27 == v26) {
            v28 = v26;
        } else {
            v29 = v27;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_149a4c4e0 + (uint64_t)(v29 >> 4) * 1552 + (v29 & 0xf) + 0x8a80))) {
                    v28 = v29;
                    goto L_b18;
                }
                v30 = v29 + 1;
                v29 = v30;
            } while (v26 != v29);
            v28 = v26;
        }
    L_b18:
        a1->f0x0_64 = (uint64_t)g_149a54f60;
        a1->f0x8_32 = v26;
        a1->f0xc_32 = v28;
        a1->f0x10_8 = 1;
        break;
    continue_1441d7528:
        v8 = v9 + 1;
    }
    return;
}

int8_t sub_1441d7540(struct s_1441d7540_0 *a1)
{
    sub_1420b6480(a1);
    return a1->f0x0_f32 >= 1.0f;
}

int32_t sub_1441d7570(uint32_t a1, uint64_t a2, uint32_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1441d7570_32 *v1;
    uint64_t v2;
    uint32_t v3;
    bool v4, v5;
    void *v6;
    struct class_1465b5b40 *v7;
    uint8_t local_108[32];
    uint8_t local_e8[168];

    v1 = (struct s_1441d7570_32 *)a5;
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48d0)), 5, 1450, 0x4283dd1d);
    v2 = sub_144e4ba80();
    v3 = v1->f0x54_32;
    v4 = v3 != 0;
    v5 = v3 + *(uint32_u *)&g_149a61270 > (uint32_t)v2;
    if ((a4 & 2) != 0 && (v4 & v5) == 0) {
        v6 = (void *)a7;
        v7 = (struct class_1465b5b40 *)a6;
        sub_1441d7750(((struct class_1465b5b40 *)(local_108)), a1, v1->f0x4c_32, v1->f0x50_32, a3, a2, a3 == 0x228486d3 ? (uint64_t)v1 + 4 : (uint64_t)v1 + 40);
        v7->f0x18_64 = *(uint64_u *)&local_108[24];
        *(uint128_u *)(((char *)((void *)v7)) + 8) = *(uint128_u *)&local_108[8];
        memcpy(((char *)((void *)v7)) + 32, local_e8, 168);
        v1->f0x50_32 = 0;
        v1->f0x54_32 = v2;
        *(uint8_t *)v6 = 1;
    }
    return (a4 & 0x10) == 0 ? ((uint32_t)a4 >> 2) & 1 : 2;
}

int8_t sub_1441d76a0(struct s_1441d76a0_0 *a1)
{
    float v1, v3, v6, v7;
    uint32_t v2, v4, v5;

    sub_1420b6480(a1);
    v1 = a1->f0x0_f32;
    if (__builtin_expect(!!(!(v1 >= 1.0f)), 0)) {
        return v1 >= 1.0f;
    }
    v2 = (uint32_t)sub_144e4ba80();
    v3 = a1->f0x20_f32 + 1.0f;
    a1->f0x20_f32 = v3;
    v4 = a1->f0x10_32;
    v5 = (v4 == 0 ? v4 : v2 - v4) + a1->f0x1c_32;
    a1->f0x1c_32 = v5;
    if (v5 == 0) {
        v6 = 0.0f;
    } else {
        v6 = f32_fma(v3, 60.0f, -60.0f) / ((float)(int64_t)(uint64_t)v5 * 0.001f);
    }
    a1->f0x18_f32 = v6;
    a1->f0x10_32 = v2;
    v7 = a1->f0x0_f32 + -1.0f;
    a1->f0x0_f32 = v7;
    a1->f0x14_f32 = f32_min_x86(v7, a1->f0x14_f32);
    return v1 >= 1.0f;
}

void sub_1441d7750(struct class_1465b5b40 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1441d7750_32 *v1;

    v1 = (struct s_1441d7750_32 *)a7;
    ((struct class_1465b5b40 *)(a1))->ctor(a2, a3, a4, a5, a6, v1->f0x0_32, v1->f0x20_32, v1->f0x4_32, v1->f0x8_32, v1->f0x18_32, 0);
    return;
}

uint64_t sub_1441d77d0(uint32_t a1)
{
    uint32_t v1, v17, v18, v19, v20, v21, v22, v23, v26, v27;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v24, v30;
    uint128_t v25;
    v256_t v28, v29;

    v1 = *(uint32_u *)&g_149a54f50;
    v2 = (uint64_t)v1 * 1552;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 1552;
    *(uint32_u *)&g_149a54f50 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(g_149a54f60 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_149a54f60 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 1552;
    } while (v9 != v10);
    if (v1 == 0) {
        return (uint64_t)&g_149a4c4e0;
    }
    v11 = v2 + (uint64_t)g_149a54f60;
    v12 = (uint64_t)g_149a54f60;
    do {
        v13 = v12 + 16;
        v14 = 0;
        do {
            v15 = v12 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = v13 + v14 * 96;
            v17 = *(uint32_u *)v16;
            v18 = *(uint32_u *)&g_149a54f50 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = v21 >> 7;
            for (;;) {
                v23 = v22 & v18;
                v24 = (uint64_t)v23 * 1552 + (uint64_t)g_149a54f60;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v22 = v23 + 1;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v21 & 0x7f;
            v28 = *(v256_u *)v16;
            v29 = *(v256_u *)(v16 + 32);
            v30 = v24 + v27 * 96;
            *(v256_u *)(v30 + 80) = *(v256_u *)(v16 + 64);
            *(v256_u *)(v30 + 48) = v29;
            *(v256_u *)(v30 + 16) = v28;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v12 = v12 + 1552;
    } while (v12 != v11);
    return (uint64_t)&g_149a4c4e0;
}

int32_t sub_1441d7970(struct s_1441d7970_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t v1, v2, v3, v4;
    uint32_t v5, v7;
    void *v6, *v8, *v9, *v10, *v11, *v12;
    uint8_t local_48[8];
    uint64_t local_40;

    if (__builtin_expect(!!((uint8_t)sub_142218f50(a2, ((struct s_141499b60_0 *)(((char *)((void *)a1)) + 6368)), (a1->f0x1f89_8 & 8) >> 3, 1) == 0), 0)) {
        *(ptr_u *)local_48 = a2;
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3491, 0xd8c04156, 8);
        v1 = (uint64_t)&g_146cb4798;
        v2 = 1;
        v3 = 3491;
        v4 = 0xa1b1f75d;
    } else {
        if (a1->f0x1966_8 == 0) {
            sub_141c12e50(((char *)((void *)a1)) + 6502, ((void *)(&g_146789896)), 512);
        }
        v5 = a1->f0x18e0_32;
        if (__builtin_expect(!!(v5 > 1), 0)) {
            local_40 = (uint64_t)a2;
            *(uint32_u *)local_48 = v5;
            sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3501, 0x4c56d443, 130);
            v1 = (uint64_t)&g_146cb4798;
            v2 = 1;
            v3 = 3501;
            v4 = 0xa2e93353;
        } else {
            v6 = (void *)strchr(((char *)((void *)a1)) + 7014, 63);
            v7 = (rbp & 0xffffffffffffff00) | 1;
            if (v6 == NULL) {
                return v7;
            }
            *(uint8_t *)v6 = 0;
            v8 = ((char *)(v6)) + 1;
            for (;;) {
                if (__builtin_expect(!!(v8 == NULL), 1)) {
                    return v7;
                }
                v9 = (void *)strchr(v8, 38);
                if (v9 == NULL) {
                    v10 = NULL;
                } else {
                    *(uint8_t *)v9 = 0;
                    v10 = ((char *)(v9)) + 1;
                }
                v11 = (void *)strchr(v8, 61);
                if (__builtin_expect(!!(v11 == NULL), 1)) {
                    *(ptr_u *)local_48 = a2;
                    sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3523, 0x69d21c5b, 8);
                    v1 = (uint64_t)&g_146cb4798;
                    v2 = 1;
                    v3 = 3523;
                    v4 = 0xd9a7ec35;
                    goto L_b16;
                }
                *(uint8_t *)v11 = 0;
                v12 = ((char *)(v11)) + 1;
                if ((uint8_t)sub_1441d7bc0(a1, v8, v12, (uint32_t)strlen(v12))   != 0) {
                    v8 = v10;
                } else {
                    break;
                }
            }
            *(ptr_u *)local_48 = v8;
            sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3527, 0x8ef1ce7f, 8);
            v1 = (uint64_t)&g_146cb4798;
            v2 = 1;
            v3 = 3527;
            v4 = 0x7c62db9f;
        }
    }
L_b16:
    sub_1457d1ec0(((struct s_1400554e0_0 *)(v1)), v2, v3, v4);
    sub_141499b60(((struct s_141499b60_0 *)(((char *)((void *)a1)) + 6368)));
    return 0;
}

int8_t sub_1441d7bb0(void)
{
    return *(uint8_t *)&g_149a3cc30 ^ 1;
}

int8_t sub_1441d7bc0(struct s_1441d7bc0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v6, v8, v10, v11, v13, v14, v15;
    void *v5;
    uint8_t v7, v9, v16;
    struct s_144db9200_0 *v12;
    uint32_t v17, v18;
    uint8_t local_998[8];
    uint8_t local_990[8];
    uint64_t local_988;
    uint32_t local_980;
    uint32_t local_978;
    uint32_t local_96c;
    uint32_t local_968;
    uint8_t local_964[20];
    uint64_t local_950;
    uint8_t local_948[256];
    uint8_t local_848[2056];

    a1->f0x1e3c_32 = 0xffffffff;
    if (__builtin_expect(!!((uint8_t)sub_1404e3730(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1f89_8) != 0), 0)) {
        v1 = (uint64_t)&g_146cb4798;
        v2 = 1;
        v3 = 1486;
        v4 = 0xb85ac189;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144f136c0(a2) == 0), 1)) {
            sub_141499bc0(a1);
            sub_144e4cc20(local_948, ((void *)("%s%s=")), a1->f0x1e38_32 == 0 ? (uint64_t)&g_14678832d : (uint64_t)&g_146789ea7, a2);
            v5 = ((char *)((void *)a1)) + 7536;
            v6 = sub_1411d04f0(((struct s_1408a0000_0 *)(v5)), local_948);
            if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
                local_988 = (uint64_t)a2;
                sub_1402675a0(((uint64_t)(&g_146cb4798)), 1, __noarg, 1495, 0x8fa222fc, 8);
                return 0;
            }
            v7 = a3 != NULL;
            if ((v7 & (a4 != 0)) == 0) {
                a1->f0x1e38_32 = a1->f0x1e38_32 + 1;
                return 1;
            }
            *(ptr_u *)&local_964[4] = a2;
            local_950 = (uint64_t)a3;
            local_96c = a4;
            *(ptr_u *)&local_964[12] = a3;
            v8 = a4 + (uint64_t)a3;
            if (a4 < 2049) {
                for (;;) {
                    local_968 = 2048;
                    v9 = a1->f0x1f89_8;
                    if ((v9 & 0x10) != 0) {
                        sub_141148f70(local_848, &local_968, a3, (uint32_t)v8 - (uint32_t)(uint64_t)a3, ((uint64_t)(local_964)), 0, (v9 & 8) >> 3);
                        if ((uint8_t)sub_1411d0530(((struct s_1408a0000_0 *)(v5)), local_848, local_968) == 0) break;
                        v10 = *(uint32_u *)local_964;
                    } else {
                        sub_144dac8f0(local_848, &local_950, 2048);
                        v11 = strlen(local_848);
                        if ((uint8_t)sub_1411d0530(((struct s_1408a0000_0 *)(v5)), local_848, (uint32_t)v11) == 0) {
                            v12 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_964[4]));
                            *(uint32_u *)local_990 = 8;
                            *(uint32_u *)local_998 = 0x7772b370;
                            v13 = (uint64_t)&g_146cb4798;
                            v14 = 1;
                            v15 = 1534;
                            goto L_b23;
                        }
                        v10 = 2048;
                    }
                    a3 = ((char *)(a3)) + v10;
                    local_950 = (uint64_t)a3;
                    if (__builtin_expect(!!((uint64_t)a3 >= v8), 1)) {
                        sub_1441d7f30(((struct s_1441d7f40_0 *)(a1->f0x1f98_64)), ((struct s_140008d40_0 *)(*(uint64_u *)&local_964[4])), ((struct s_140008d40_0 *)(*(uint64_u *)&local_964[12])), local_96c);
                        a1->f0x1e38_32 = a1->f0x1e38_32 + 1;
                        return 1;
                    }
                }
            } else {
                for (;;) {
                    local_968 = 2048;
                    v16 = a1->f0x1f89_8;
                    if ((v16 & 0x10) == 0) {
                        v17 = local_96c;
                        v12 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_964[4]));
                        local_978 = 2048;
                        local_980 = v17;
                        local_988 = (uint64_t)v12;
                        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 1527, 0x2eadfa62, 552);
                        v18 = v17;
                        sub_1441d7f30(((struct s_1441d7f40_0 *)(a1->f0x1f98_64)), v12, ((struct s_140008d40_0 *)(*(uint64_u *)&local_964[12])), v18);
                        return 0;
                    }
                    sub_141148f70(local_848, &local_968, a3, (uint32_t)v8 - (uint32_t)(uint64_t)a3, ((uint64_t)(local_964)), 0, (v16 & 8) >> 3);
                    if ((uint8_t)sub_1411d0530(((struct s_1408a0000_0 *)(v5)), local_848, local_968) == 0) break;
                    a3 = ((char *)(a3)) + *(uint32_u *)local_964;
                    if (__builtin_expect(!!((uint64_t)a3 >= v8), 1)) {
                        sub_1441d7f30(((struct s_1441d7f40_0 *)(a1->f0x1f98_64)), ((struct s_140008d40_0 *)(*(uint64_u *)&local_964[4])), ((struct s_140008d40_0 *)(*(uint64_u *)&local_964[12])), local_96c);
                        a1->f0x1e38_32 = a1->f0x1e38_32 + 1;
                        return 1;
                    }
                }
            }
            v12 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_964[4]));
            *(uint32_u *)local_990 = 8;
            *(uint32_u *)local_998 = 0x8f34ecd1;
            v13 = (uint64_t)&g_146cb4798;
            v14 = 1;
            v15 = 1512;
        L_b23:
            local_988 = (uint64_t)v12;
            sub_1402675a0(v13, v14, __noarg, v15, *(uint64_u *)local_998, *(uint64_u *)local_990);
            v18 = local_96c;
            sub_1441d7f30(((struct s_1441d7f40_0 *)(a1->f0x1f98_64)), v12, ((struct s_140008d40_0 *)(*(uint64_u *)&local_964[12])), v18);
            return 0;
        }
        v1 = (uint64_t)&g_146cb4798;
        v2 = 1;
        v3 = 1487;
        v4 = 0xc380a32a;
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(v1)), v2, v3, v4);
    return 0;
}

void sub_1441d7f30(struct s_1441d7f40_0 *a1, struct s_144db9200_0 *a2, struct s_144db9200_0 *a3, uint32_t a4)
{
    if (a1 != NULL) {
        sub_1441d7f40(a1, a2, a3, a4); return;
    }
    return;
}

void sub_1441d7f40(struct s_1441d7f40_0 *a1, struct s_144db9200_0 *a2, struct s_144db9200_0 *a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v8;
    uint32_t v3, v6, v7;
    void *v5, *v9;

    if (a1->f0x84_8 != 0) {
        return;
    }
    if (*(uint8_t *)(a1->f0x90_64 + 73) != 0) {
        return;
    }
    v1 = sub_145232960(a2, strlen(a2));
    v2 = sub_145232960(a3, a4);
    v3 = a1->f0x34_32;
    if (v3 != a1->f0x30_32) {
        v4 = v3;
        v5 = (void *)a1->f0x38_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 4);
        v7 = a1->f0x34_32;
        if (v7 != 0) {
            memcpy(v5, ((void *)(a1->f0x38_64)), (uint64_t)v7 << 4);
        }
        v8 = a1->f0x38_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x38_64 = (uint64_t)v5;
        a1->f0x30_32 = v6;
        v4 = a1->f0x34_32;
    }
    a1->f0x34_32 = v4 + 1;
    v9 = ((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 4);
    *(uint64_u *)v9 = v1;
    *(uint64_u *)(((char *)(v9)) + 8) = v2;
    return;
}

uint64_t sub_1441d8030(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1;
    uint128_t local_68;
    uint8_t local_50[24];

    v1 = ((uint128_t)a8 << 64) | a7;
    sub_141ac2720(((struct s_140343b00_0 *)(local_50)), ((void *)(a5)), a6);
    local_68 = v1;
    return sub_1418e3b50(((struct s_1404e0f50_0 *)(a1)), 1, a2, a3, a4, ((uint64_t)(local_50)), __unset(stack_38), __unset(stack_40));
}

uint64_t sub_1441d80b0(struct s_1441d80b0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v5;
    uint128_t v2;
    void *v3, *v4;
    uint128_t local_78;
    uint8_t local_60[24];

    v1 = a5;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = ((char *)((void *)a1)) + 48;
    v4 = (void *)(v1 == 0 ? (uint64_t)v3 : v1);
    sub_1455373d0(((struct s_1401ca7b0_38 *)(local_60)), v4);
    local_78 = v2;
    v5 = sub_1418e3b50(a1, 3, a2, a3, a4, ((uint64_t)(local_60)), __unset(stack_38), __unset(stack_40));
    if ((uint8_t)v5 != 0) {
        a1->f0x1f89_8 = (a1->f0x1f89_8 & 0xfb) | ((v4 == v3) << 2);
    }
    return v5;
}

uint64_t sub_1441d8150(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1;
    uint128_t local_68;
    uint8_t local_50[24];

    v1 = ((uint128_t)a8 << 64) | a7;
    sub_141ac2720(((struct s_140343b00_0 *)(local_50)), ((void *)(a5)), a6);
    local_68 = v1;
    return sub_1418e3b50(((struct s_1404e0f50_0 *)(a1)), 3, a2, a3, a4, ((uint64_t)(local_50)), __unset(stack_38), __unset(stack_40));
}

int8_t sub_1441d81d0(struct s_1441d81d0_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_48[24];

    v1 = a5;
    sub_1455373d0(((struct s_1401ca7b0_38 *)(local_48)), ((char *)((void *)a1)) + 48);
    v2 = sub_1418e3b50(a1, 4, a2, a3, 30, ((uint64_t)(local_48)), ((uint64_t)(a4)), v1);
    if ((uint8_t)v2 != 0) {
        a1->f0x1f89_8 = a1->f0x1f89_8 | 4;
    }
    return v2;
}

int32_t sub_1441d8240(struct s_1441d8250_0 *a1)
{
    if (a1 != NULL) {
        return sub_1441d8250(a1);
    }
    return 0;
}

int32_t sub_1441d8250(struct s_1441d8250_0 *a1)
{
    uint64_t rbx;
    uint8_t v1;
    uint8_t local_28[20];

    v1 = a1->f0x84_8;
    if (v1 == 0) {
        sub_1441d82c0(a1);
        sub_140cad360(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 72)), a1->f0xc8_64, 4, 256);
        *(uint64_u *)local_28 = a1->f0x88_64;
        *(ptr_u *)&local_28[8] = ((ptr_u)("http_"));
        *(uint32_u *)&local_28[16] = 2;
        a1->f0x70_32 = (uint32_t)sub_1441d8550(((struct s_14020bbd0_32 *)(local_28)));
        a1->f0x84_8 = 1;
    }
    return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
}

void sub_1441d82c0(struct s_1441d82c0_0 *a1)
{
    uint64_t v1, v3, v6, v8, v9, v10, v11, v12, v15, v17, v18, v19, v20, v21, v25, v26, v29, v31, v32,
        v33, v36, v37, v38, v39, v40, v45, v46;
    void *v2, *v5, *v7, *v14, *v16, *v27, *v28, *v35;
    uint32_t v4, v13, v23, v24, v34;
    struct s_1441d82c0_32 *v22;
    int64_t v30;
    struct s_1441d82c0_33 *v41;
    int8_t v42;
    struct s_144db9200_0 *v43, *v44;

    v1 = a1->f0x8_64;
    v2 = (void *)a1->f0x18_64;
    v3 = a1->f0x14_32;
    sub_1441d87f0(v2, ((char *)(v2)) + (v3 << 4), v3);
    v4 = a1->f0x14_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x18_64;
        v6 = ((uint64_t)v4 << 4) + (uint64_t)v5;
        do {
            v7 = ((char *)(v5)) + 16;
            v8 = ((*(uint64_u *)v5 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ (v1 ^ v8)) * 0x9ddfea08eb382d69;
            v10 = ((v9 >> 47) ^ v9) * 0x9ddfea08eb382d69;
            v11 = ((*(uint64_u *)(((char *)(v5)) + 8) + 0x651e95c4d06fbfb1) ^ v10) * 0x9ddfea08eb382d69;
            v12 = ((v11 >> 47) ^ (v10 ^ v11)) * 0x9ddfea08eb382d69;
            v1 = ((v12 >> 47) ^ v12) * 0x9ddfea08eb382d69;
            v5 = v7;
        } while ((uint64_t)v5 != v6);
    }
    v13 = a1->f0x34_32;
    if (v13 != 0) {
        v14 = (void *)a1->f0x38_64;
        v15 = ((uint64_t)v13 << 4) + (uint64_t)v14;
        do {
            v16 = ((char *)(v14)) + 16;
            v17 = ((*(uint64_u *)v14 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
            v18 = ((v17 >> 47) ^ (v1 ^ v17)) * 0x9ddfea08eb382d69;
            v19 = ((v18 >> 47) ^ v18) * 0x9ddfea08eb382d69;
            v20 = ((*(uint64_u *)(((char *)(v14)) + 8) + 0x651e95c4d06fbfb1) ^ v19) * 0x9ddfea08eb382d69;
            v21 = ((v20 >> 47) ^ (v19 ^ v20)) * 0x9ddfea08eb382d69;
            v1 = ((v21 >> 47) ^ v21) * 0x9ddfea08eb382d69;
            v14 = v16;
        } while ((uint64_t)v14 != v15);
    }
    v22 = (struct s_1441d82c0_32 *)a1->f0x28_64;
    v23 = a1->f0x24_32;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v25 = (uint64_t)v23 << 5;
        v26 = 0;
        do {
            v27 = ((char *)((void *)v22)) + v26;
            if (*(uint8_t *)(((char *)(v27)) + 24) == 1) {
                v28 = *(ptr_u *)(((char *)(v27)) + 16);
                v29 = *(uint32_u *)(((char *)(v27)) + 12);
                sub_141d28960(v28, ((char *)(v28)) + (v29 << 3), v29);
            }
            v26 = v26 + 32;
        } while (v25 != v26);
        v22 = (struct s_1441d82c0_32 *)a1->f0x28_64;
        v24 = a1->f0x24_32;
    }
    if (*(uint8_t *)(a1->f0x90_64 + 75) != 0) {
        v30 = v24;
        sub_1441d8f80(v22, ((struct s_1441d8f80_1 *)(((char *)((void *)v22)) + (v30 << 5))), v30);
        v22 = (struct s_1441d82c0_32 *)a1->f0x28_64;
        v24 = a1->f0x24_32;
    }
    if (v24 != 0) {
        v31 = ((uint64_t)v24 << 5) + (uint64_t)v22;
        do {
            v32 = ((v22->f0x0_64 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
            v33 = ((v32 >> 47) ^ (v1 ^ v32)) * 0x9ddfea08eb382d69;
            v1 = ((v33 >> 47) ^ v33) * 0x9ddfea08eb382d69;
            v34 = v22->f0xc_32;
            if (v34 == 0) goto continue_b20;
            v35 = (void *)v22->f0x10_64;
            v36 = (uint64_t)v34 << 3;
            v37 = 0;
            do {
                v38 = v37 + 8;
                v39 = ((*(uint64_u *)(((char *)(v35)) + v37) + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
                v40 = ((v39 >> 47) ^ (v1 ^ v39)) * 0x9ddfea08eb382d69;
                v1 = ((v40 >> 47) ^ v40) * 0x9ddfea08eb382d69;
                v37 = v38;
            } while (v36 != v37);
        continue_b20:
            v22 = ((struct s_1441d82c0_32 *)(((char *)((void *)v22)) + 32));
        } while ((uint64_t)v22 != v31);
    }
    v41 = (struct s_1441d82c0_33 *)a1->f0x90_64;
    v42 = v41->f0x47_8;
    v43 = (struct s_144db9200_0 *)v41->f0x38_64;
    if (((v43 == NULL) | (v42 == -128)) == 0) {
        v44 = ((struct s_140008d40_0 *)(v42 < 0 ? ((char *)((void *)v41)) + 56 : ((char *)(v43))));
        v45 = ((sub_145232960(v44, strlen(v44)) + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
        v46 = ((v45 >> 47) ^ (v1 ^ v45)) * 0x9ddfea08eb382d69;
        v1 = ((v46 >> 47) ^ v46) * 0x9ddfea08eb382d69;
    }
    a1->f0x88_64 = v1;
    return;
}

int32_t sub_1441d8550(struct s_1441d8550_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    return sub_1441d8570(a1->f0x8_64, a1->f0x0_64, v1, v1 - 1 < 2);
}

int32_t sub_1441d8570(uint64_t a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1441d8570_32 *v1;
    uint32_t v2, v3;
    struct s_14587c980_0 *v4;
    uint64_t local_230;
    uint8_t local_228[256];
    uint8_t local_128[256];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62150)));
    sub_145df26f0(local_128, a1, a2);
    sub_1458d7840(local_228, ((uint64_t)(local_128)), a3);
    if ((uint8_t)sub_145df2720(a2) == 0) {
        v1 = (struct s_1441d8570_32 *)sub_1458ea0f0();
        if (v1 == NULL) {
            v2 = 0xffffffff;
        } else {
            memset(v1, 0, 400);
            sub_1441d86a0(v1);
            v1->f0x180_64 = 0;
            v1->f0x188_32 = 0;
            v1->f0x18c_8 = 0;
            v3 = *(uint32_u *)&g_149a62098;
            local_230 = (uint64_t)v1;
            *(uint32_u *)&g_149a62098 = v3 + 1;
            sub_1441d8700(v1, 2, ((uint64_t)(local_228)), v3, a4, ((uint64_t)(v1)));
            sub_1441d8710(v1);
            v2 = v1->f0x168_32;
            sub_145b50db0(&local_230);
            v4 = (struct s_14587c980_0 *)local_230;
            if (v4 != NULL) {
                sub_14587c970(v4);
                sub_141b827b0(v4);
            }
        }
    } else {
        v2 = 0xffffffff;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62150)));
    return v2;
}

struct s_1441d86a0_0 *sub_1441d86a0(struct s_1441d86a0_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 52) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    memset(((char *)((void *)a1)) + 88, 0, 272);
    a1->f0x168_64 = 0xffffffff;
    a1->f0x170_32 = 0;
    a1->f0x174_8 = 0;
    a1->f0x178_64 = 0;
    return a1;
}

void sub_1441d8700(struct s_1441d8790_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    sub_1441d8790(a1, a2, a3, a4, a5, a6); return;
}

void sub_1441d8710(struct s_1441d8710_0 *a1)
{
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62190)));
    *(ptr_u *)(*(uint64_u *)&g_149a621c0 == 0 ? (uint64_t)&g_149a621c0 : *(uint64_u *)&g_149a621d0 + 344) = a1;
    *(ptr_u *)&g_149a621d0 = a1;
    a1->f0x158_64 = 0;
    a1->f0x170_32 = 0;
    sub_144daa220(((void *)(*(uint64_u *)&g_149a621b0)), 1);
    v1 = atomic_add32((uint64_t)&g_149a621c8, 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62190))); return;
}

void sub_1441d8790(struct s_1441d8790_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1;
    uint8_t v2;
    uint64_t local_30;

    v1 = a6;
    v2 = a5;
    local_30 = a3;
    sub_144dac8f0(((char *)((void *)a1)) + 88, &local_30, 256);
    a1->f0x16c_32 = a2;
    a1->f0x168_32 = a4;
    a1->f0x174_8 = v2;
    a1->f0x160_64 = v1;
    return;
}

void sub_1441d87f0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v8, v12, v13, v22, v24, v30, v35, v36, v38, v40, v41, v44, v47, v51, v56,
        v64, v65, v69, v70, v84;
    void *v2, *v15, *v26, *v27, *v28, *v32, *v37, *v45, *v50, *v52, *v60, *v61, *v62, *v63, *v68, *v72,
        *v76, *v80, *v81, *v82, *v85, *v86, *v87;
    int64_t v3, v5, v10, v11, v14, v17, v18, v19, v20, v21, v23, v25, v29;
    uint128_t v9, v16, v31, v33, v34, v39, v42, v43, v46, v48, v49, v53, v54, v55, v57, v58, v59, v67,
        v73, v74, v75, v77, v78, v79, v83;
    bool v66, v71;
    uint128_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = *(uint128_u *)(((char *)(a1)) + (v8 << 4));
                    if (v3 > v5) {
                        v10 = v8;
                    } else {
                        v11 = v8;
                        do {
                            v12 = v11 << 1;
                            v13 = v12 + 2;
                            v10 = v12 + 1;
                            if (*(uint64_u *)(((char *)(a1)) + (v13 << 4)) <= *(uint64_u *)(((char *)(a1)) + (v10 << 4))) {
                                v10 = v13;
                            }
                            *(uint128_u *)(((char *)(a1)) + (v11 << 4)) = *(uint128_u *)(((char *)(a1)) + (v10 << 4));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v10 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v14 = (v10 - 1) >> 1;
                            v15 = ((char *)(a1)) + (v14 << 4);
                            if (*(uint64_u *)v15 <= (uint64_t)v9) break;
                            *(uint128_u *)(((char *)(a1)) + (v10 << 4)) = *(uint128_u *)v15;
                            if (__builtin_expect(!!(v14 < v3), 1)) {
                                v10 = v14;
                                break;
                            }
                            v10 = v14;
                        }
                    }
                    *(uint128_u *)(((char *)(a1)) + (v10 << 4)) = v9;
                    if (__builtin_expect(!!(v3 > 1), 0)) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 16;
                    *(uint128_u *)a2 = *(uint128_u *)a1;
                    v16 = *(uint128_u *)a2;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = (v17 >> 4) - 1;
                    v19 = v18 >> 1;
                    if (v19 < 1) {
                        v20 = 0;
                    } else {
                        v21 = 0;
                        do {
                            v22 = v21 << 1;
                            v23 = v22 + 2;
                            v20 = v22 + 1;
                            if (*(uint64_u *)(((char *)(a1)) + (v23 << 4)) <= *(uint64_u *)(((char *)(a1)) + (v20 << 4))) {
                                v20 = v23;
                            }
                            *(uint128_u *)(((char *)(a1)) + (v21 << 4)) = *(uint128_u *)(((char *)(a1)) + (v20 << 4));
                            v21 = v20;
                        } while (v21 < v19);
                    }
                    if (((uint8_t)v17 & 0x10) == 0 && v20 == v19) {
                        *(uint128_u *)(((char *)(a1)) + (v19 << 4)) = *(uint128_u *)(((char *)(a1)) + (v18 << 4));
                        v20 = v18;
                    }
                    if (v20 < 1) goto continue_b107;
                    for (;;) {
                        v24 = v20 - 1;
                        v25 = v24 >> 1;
                        v26 = ((char *)(a1)) + (v25 << 4);
                        if (*(uint64_u *)v26 <= (uint64_t)v16) break;
                        *(uint128_u *)(((char *)(a1)) + (v20 << 4)) = *(uint128_u *)v26;
                        if (v24 <= 1) {
                            v20 = 0;
                            break;
                        }
                        v20 = v25;
                    }
                continue_b107:
                    *(uint128_u *)(((char *)(a1)) + (v20 << 4)) = v16;
                    if (v17 <= 16) {
                        return;
                    }
                }
            }
            v27 = ((char *)(a2)) - 16;
            v28 = ((char *)(a1)) + (v3 << 4);
            v29 = (int64_t)((uint64_t)v27 - (uint64_t)a1) >> 4;
            if (v29 < 41) {
                v30 = *(uint64_u *)v28;
                if (v30 > *(uint64_u *)a1) {
                    v31 = *(uint128_u *)v28;
                    local_58 = v31;
                    *(uint128_u *)v28 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v31;
                    v30 = *(uint64_u *)v28;
                }
                if (*(uint64_u *)v27 <= v30) {
                    v32 = v28;
                } else {
                    v33 = *(uint128_u *)v27;
                    local_58 = v33;
                    *(uint128_u *)v28 = v33;
                    *(uint128_u *)v27 = *(uint128_u *)v28;
                    if (*(uint64_u *)v28 <= *(uint64_u *)a1) {
                        v32 = v28;
                    } else {
                        v34 = *(uint128_u *)v28;
                        local_58 = v34;
                        *(uint128_u *)v28 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v34;
                        v32 = v28;
                    }
                }
            } else {
                v35 = (uint64_t)(v29 + 1) >> 3;
                v36 = v35 << 4;
                v37 = ((char *)(a1)) + v36;
                v38 = *(uint64_u *)v37;
                if (v38 > *(uint64_u *)a1) {
                    v39 = *(uint128_u *)v37;
                    local_58 = v39;
                    *(uint128_u *)v37 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v39;
                    v38 = *(uint64_u *)v37;
                }
                v40 = v35 << 5;
                v41 = v40 + (uint64_t)a1;
                if (*(uint64_u *)v41 > v38) {
                    v42 = *(uint128_u *)v41;
                    local_58 = v42;
                    *(uint128_u *)v41 = *(uint128_u *)v37;
                    *(uint128_u *)v37 = v42;
                    if (*(uint64_u *)v37 > *(uint64_u *)a1) {
                        v43 = *(uint128_u *)v37;
                        local_58 = v43;
                        *(uint128_u *)v37 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v43;
                    }
                }
                v44 = *(uint64_u *)v28;
                v45 = ((char *)(v28)) - v36;
                if (v44 > *(uint64_u *)v45) {
                    v46 = *(uint128_u *)v28;
                    local_58 = v46;
                    *(uint128_u *)v28 = *(uint128_u *)v45;
                    *(uint128_u *)v45 = v46;
                    v44 = *(uint64_u *)v28;
                }
                v47 = v36 + (uint64_t)v28;
                if (*(uint64_u *)v47 > v44) {
                    v48 = *(uint128_u *)v47;
                    local_58 = v48;
                    *(uint128_u *)v28 = v48;
                    *(uint128_u *)v47 = *(uint128_u *)v28;
                    if (*(uint64_u *)v28 > *(uint64_u *)v45) {
                        v49 = *(uint128_u *)v28;
                        local_58 = v49;
                        *(uint128_u *)v45 = v49;
                        *(uint128_u *)v28 = *(uint128_u *)v45;
                    }
                }
                v50 = ((char *)(v27)) + (-v35 << 4);
                v51 = *(uint64_u *)v50;
                v52 = ((char *)(v27)) - v40;
                if (v51 > *(uint64_u *)v52) {
                    v53 = *(uint128_u *)v50;
                    local_58 = v53;
                    *(uint128_u *)v50 = *(uint128_u *)v52;
                    *(uint128_u *)v52 = v53;
                    v51 = *(uint64_u *)v50;
                }
                if (*(uint64_u *)v27 > v51) {
                    v54 = *(uint128_u *)v27;
                    local_58 = v54;
                    *(uint128_u *)v50 = v54;
                    *(uint128_u *)v27 = *(uint128_u *)v50;
                    if (*(uint64_u *)v50 > *(uint64_u *)v52) {
                        v55 = *(uint128_u *)v50;
                        local_58 = v55;
                        *(uint128_u *)v52 = v55;
                        *(uint128_u *)v50 = *(uint128_u *)v52;
                    }
                }
                v56 = *(uint64_u *)v28;
                if (v56 > *(uint64_u *)v37) {
                    v57 = *(uint128_u *)v28;
                    local_58 = v57;
                    *(uint128_u *)v28 = *(uint128_u *)v37;
                    *(uint128_u *)v37 = v57;
                    v56 = *(uint64_u *)v28;
                }
                if (*(uint64_u *)v50 <= v56) {
                    v32 = v28;
                } else {
                    v58 = *(uint128_u *)v50;
                    local_58 = v58;
                    *(uint128_u *)v28 = v58;
                    *(uint128_u *)v50 = *(uint128_u *)v28;
                    if (*(uint64_u *)v28 <= *(uint64_u *)v37) {
                        v32 = v28;
                    } else {
                        v59 = *(uint128_u *)v28;
                        local_58 = v59;
                        *(uint128_u *)v28 = *(uint128_u *)v37;
                        *(uint128_u *)v37 = v59;
                        v32 = v28;
                    }
                }
            }
            while ((uint64_t)v32 > (uint64_t)a1) {
                v60 = ((char *)(v32)) - 16;
                if (*(uint64_u *)v32 != *(uint64_u *)v60) break;
                v32 = v60;
            }
            v61 = ((char *)(v28)) + 16;
            while ((uint64_t)v61 < (uint64_t)a2) {
                if (*(uint64_u *)v32 != *(uint64_u *)v61) break;
                v61 = ((char *)(v61)) + 16;
            }
            v62 = v61;
            v63 = v32;
            for (;;) {
                if ((uint64_t)v61 < (uint64_t)a2) {
                    v64 = *(uint64_u *)v32;
                    v65 = *(uint64_u *)v61;
                    v66 = v64 < v65;
                    if (v64 <= v65) {
                        if (v66) goto L_b42;
                        if (v61 != v62) {
                            v67 = *(uint128_u *)v62;
                            local_58 = v67;
                            *(uint128_u *)v61 = v67;
                            *(uint128_u *)v62 = *(uint128_u *)v61;
                        }
                        v62 = ((char *)(v62)) + 16;
                    }
                    v61 = ((char *)(v61)) + 16;
                    continue;
                }
            L_b42:
                if ((uint64_t)v63 <= (uint64_t)a1) {
                    v68 = v63;
                } else {
                    do {
                        v69 = *(uint64_u *)v32;
                        v68 = ((char *)(v63)) - 16;
                        v70 = *(uint64_u *)v68;
                        v71 = v70 < v69;
                        if (v70 <= v69) {
                            if (v71) {
                                v68 = v63;
                                goto L_b52;
                            }
                            v72 = ((char *)(v32)) - 16;
                            if (v63 == v32) {
                                v32 = v72;
                            } else {
                                v73 = *(uint128_u *)v72;
                                local_58 = v73;
                                *(uint128_u *)v68 = v73;
                                *(uint128_u *)v72 = *(uint128_u *)v68;
                                v32 = v72;
                            }
                        }
                        v63 = v68;
                    } while ((uint64_t)v63 > (uint64_t)a1);
                }
            L_b52:
                if (v61 == a2 && v68 == a1) break;
                if (!(v68 == a1)) {
                    v63 = ((char *)(v68)) - 16;
                    if (v61 == a2) {
                        v76 = ((char *)(v32)) - 16;
                        if (v68 != v32) {
                            v77 = *(uint128_u *)v63;
                            *(uint128_u *)v63 = *(uint128_u *)v76;
                            *(uint128_u *)v76 = v77;
                        }
                        v78 = *(uint128_u *)v76;
                        local_58 = v78;
                        v62 = ((char *)(v62)) - 16;
                        *(uint128_u *)v62 = v78;
                        *(uint128_u *)v76 = *(uint128_u *)v62;
                        v32 = v76;
                    } else {
                        v79 = *(uint128_u *)v61;
                        local_58 = v79;
                        *(uint128_u *)v61 = *(uint128_u *)v63;
                        *(uint128_u *)v63 = v79;
                        v61 = ((char *)(v61)) + 16;
                    }
                } else {
                    if (v62 != v61) {
                        v74 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)v62;
                        *(uint128_u *)v62 = v74;
                    }
                    v75 = *(uint128_u *)v32;
                    local_58 = v75;
                    *(uint128_u *)v32 = *(uint128_u *)v61;
                    *(uint128_u *)v61 = v75;
                    v61 = ((char *)(v61)) + 16;
                    v32 = ((char *)(v32)) + 16;
                    v62 = ((char *)(v62)) + 16;
                    v63 = v68;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v32 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v62)), 0)) {
                sub_1441d87f0(v62, a2, a3);
                v2 = v32;
                a2 = v32;
                v62 = a1;
            } else {
                sub_1441d87f0(a1, v32, a3);
                v2 = a2;
                a1 = v62;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v62;
    }
    if (a1 == a2) {
        return;
    }
    v80 = ((char *)(a1)) + 16;
    if (v80 == a2) {
        return;
    }
    v81 = a1;
    do {
        v82 = ((char *)(v81)) + 16;
        v84 = *(uint64_u *)v82;
        v83 = *(uint128_u *)v82;
        if (v84 <= *(uint64_u *)a1) {
            if (v84 <= *(uint64_u *)(((char *)(v80)) - 16)) {
                v85 = v80;
            } else {
                v86 = v80;
                for (;;) {
                    v85 = ((char *)(v86)) - 16;
                    *(uint128_u *)v86 = *(uint128_u *)v85;
                    if (v84 > *(uint64_u *)(((char *)(v86)) - 32)) {
                        v86 = v85;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v80, ((char *)(v81)) + 32);
            v85 = a1;
        }
        v87 = ((char *)(v80)) + 16;
        *(uint128_u *)v85 = v83;
        v81 = v80;
        v80 = v87;
    } while (v80 != a2);
    return;
}

void sub_1441d8f80(struct s_1441d8f80_0 *a1, struct s_1441d8f80_1 *a2, int64_t a3)
{
    uint64_t v1, v3, v4, v6, v11, v14, v16, v25, v27, v33, v34, v35, v38, v42, v43, v50, v53, v55, v56,
        v70, v75, v76, v80, v86, v89, v93, v98, v101, v115, v120, v132, v137, v141, v147, v151, v154,
        v155, v158, v162, v163, v164, v165, v167, v172, v173, v176, v177, v182, v185;
    struct s_1441d8f80_1 *v2, *v29, *v37, *v41, *v54, *v58, *v121;
    void *v5, *v7, *v9, *v12, *v13, *v15, *v18, *v19, *v20, *v21, *v23, *v26, *v36, *v47, *v59, *v61,
        *v63, *v64, *v65, *v66, *v68, *v71, *v72, *v79, *v81, *v82, *v83, *v92, *v94, *v95, *v102, *v103,
        *v105, *v107, *v108, *v109, *v110, *v111, *v113, *v116, *v117, *v122, *v124, *v126, *v127, *v128,
        *v130, *v131, *v133, *v135, *v138, *v144, *v145, *v146, *v148, *v168, *v170, *v174, *v178, *v183;
    uint32_t v8, v10, v22, v24, v45, v46, v48, v49, v51, v52, v60, v62, v67, v69, v73, v74, v77, v78,
        v84, v85, v87, v88, v90, v91, v96, v97, v99, v100, v104, v106, v112, v114, v118, v119, v123, v125,
        v134, v136, v139, v140, v142, v143, v149, v150, v152, v153, v160, v161, v169, v171, v179, v181;
    struct s_1441d8f80_33 *v17;
    struct s_1441da950_1 *v28, *v32;
    int64_t v30;
    struct s_1441d8f80_0 *v31, *v39, *v40, *v129, *v156, *v157, *v166;
    bool v44, v57;
    struct s_1441d8f80_32 *v159, *v175, *v180;
    struct s_141a0ca30_0 *v184;
    uint64_t local_a0;
    uint8_t local_98[64];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1025) {
        v2 = a2;
        do {
            *(ptr_u *)&local_98[24] = a2;
            *(ptr_u *)&local_98[40] = a1;
            if (__builtin_expect(!!(a3 < 1), 1)) {
                v3 = v1 >> 6;
                v4 = v1 >> 5;
                v5 = ((char *)((void *)a1)) + (v3 << 5) - 8;
                v6 = v3 + 1;
                do {
                    local_a0 = *(uint64_u *)(((char *)(v5)) - 24);
                    *(uint128_u *)local_98 = 0;
                    v7 = ((char *)(v5)) - 12;
                    v8 = *(uint32_u *)v7;
                    v9 = ((char *)(v5)) - 16;
                    v10 = *(uint32_u *)v9;
                    if (__builtin_expect(!!(((v10 != 0) | (v8 == 0)) != 1), 1)) {
                        sub_145892090(((struct s_140e39ba0_0 *)(local_98)), v8);
                        memcpy(((void *)(*(uint64_u *)&local_98[8])), ((void *)(*(uint64_u *)(((char *)(v5)) - 8))), (uint64_t)*(uint32_u *)v7 << 3);
                        v11 = *(uint64_u *)&local_98[8];
                        *(uint64_u *)local_98 = *(uint64_u *)v9;
                        *(uint64_u *)v9 = 0;
                        if (v11 != 0) {
                            sub_144d9c130(v11);
                        }
                    } else {
                        *(uint32_u *)local_98 = v10;
                        *(uint32_u *)&local_98[4] = v8;
                        *(uint32_u *)v7 = 0;
                    }
                    *(uint64_u *)&local_98[8] = 0;
                    v12 = *(ptr_u *)&local_98[40];
                    v13 = ((char *)(v5)) - 8;
                    *(uint64_u *)&local_98[8] = *(uint64_u *)v13;
                    *(uint64_u *)v13 = 0;
                    *(uint32_u *)v9 = 0;
                    *(uint8_t *)&local_98[16] = *(uint8_t *)v5;
                    sub_1441da7f0(v12, v6 - 2, v4, ((struct s_141fa0080_2 *)(&local_a0)));
                    *(uint32_u *)&local_98[4] = 0;
                    v14 = *(uint64_u *)&local_98[8];
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    v15 = *(ptr_u *)&local_98[24];
                    v6 = v6 - 1;
                    v5 = ((char *)(v5)) - 32;
                } while (v6 > 1);
                v16 = (uint64_t)v15 - *(uint64_u *)&local_98[40];
                if ((int64_t)v16 < 33) {
                    return;
                }
                v17 = ((struct s_141fa0080_2 *)(*(ptr_u *)&local_98[40]));
                v18 = (void *)(*(uint64_u *)&local_98[40] + 8);
                v19 = ((char *)(v15)) - 8;
                do {
                    v20 = ((char *)(v19)) - 24;
                    local_a0 = *(uint64_u *)v20;
                    *(uint128_u *)local_98 = 0;
                    v21 = ((char *)(v19)) - 12;
                    v22 = *(uint32_u *)v21;
                    v23 = ((char *)(v19)) - 16;
                    v24 = *(uint32_u *)v23;
                    if (((v24 != 0) | (v22 == 0)) != 1) {
                        sub_145892090(((struct s_140e39ba0_0 *)(local_98)), v22);
                        memcpy(((void *)(*(uint64_u *)&local_98[8])), ((void *)(*(uint64_u *)(((char *)(v19)) - 8))), (uint64_t)*(uint32_u *)v21 << 3);
                        v25 = *(uint64_u *)&local_98[8];
                        *(uint64_u *)local_98 = *(uint64_u *)v23;
                        *(uint64_u *)v23 = 0;
                        if (v25 != 0) {
                            sub_144d9c130(v25);
                        }
                    } else {
                        *(uint32_u *)local_98 = v24;
                        *(uint32_u *)&local_98[4] = v22;
                        *(uint32_u *)v21 = 0;
                    }
                    *(uint64_u *)&local_98[8] = 0;
                    v26 = ((char *)(v19)) - 8;
                    *(uint64_u *)&local_98[8] = *(uint64_u *)v26;
                    *(uint64_u *)v26 = 0;
                    *(uint32_u *)v23 = 0;
                    *(uint8_t *)&local_98[16] = *(uint8_t *)v19;
                    *(uint64_u *)v20 = v17->f0x0_64;
                    sub_141a0ca30(((struct s_140e39ba0_0 *)(v23)), ((struct s_140058f30_0 *)(v18)));
                    v16 = v16 - 32;
                    *(uint8_t *)v19 = v17->f0x18_8;
                    sub_1441da7f0(v17, 0, (int64_t)v16 >> 5, ((struct s_141fa0080_2 *)(&local_a0)));
                    *(uint32_u *)&local_98[4] = 0;
                    v27 = *(uint64_u *)&local_98[8];
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                    v19 = ((char *)(v19)) - 32;
                } while ((int64_t)v16 > 32);
                return;
            }
            v28 = ((struct s_1441d8f80_1 *)(((char *)((void *)a2)) - 32));
            *(uint64_u *)&local_98[56] = a3;
            *(ptr_u *)&local_98[48] = v2;
            v29 = ((struct s_1441d8f80_1 *)(((char *)((void *)a1)) + (v1 >> 6 << 5)));
            v30 = (int64_t)((uint64_t)v28 - (uint64_t)a1) >> 5;
            if (__builtin_expect(!!(v30 < 41), 0)) {
                v31 = a1;
                v32 = v28;
            } else {
                v33 = (uint64_t)(v30 + 1) >> 3;
                v35 = v33 << 6;
                v34 = v33 << 5;
                v36 = ((char *)((void *)a1)) + v34;
                *(ptr_u *)&local_98[32] = v36;
                sub_1441da950(a1, ((struct s_1441d8f80_1 *)(v36)), ((struct s_1441d8f80_1 *)(((char *)((void *)a1)) + v35)));
                sub_1441da950(((struct s_1441d82c0_32 *)(((char *)((void *)v29)) - v34)), v29, ((struct s_1441d8f80_1 *)(((char *)((void *)v29)) + v34)));
                v32 = ((struct s_1441d8f80_1 *)(((char *)((void *)v28)) - v34));
                sub_1441da950(((struct s_1441d82c0_32 *)(((char *)((void *)v28)) - v35)), v32, v28);
                v31 = ((struct s_1441d82c0_32 *)(*(ptr_u *)&local_98[32]));
            }
            sub_1441da950(v31, v29, v32);
            v2 = v29;
            while ((uint64_t)v2 > (uint64_t)a1) {
                v37 = ((struct s_1441d8f80_1 *)(((char *)((void *)v2)) - 32));
                if (v2->f0x0_64 != v37->f0x0_64) break;
                v2 = v37;
            }
            v38 = *(uint64_u *)&local_98[24];
            v39 = ((struct s_1441d82c0_32 *)(((char *)((void *)v29)) + 32));
            while ((uint64_t)v39 < v38) {
                if (v2->f0x0_64 != v39->f0x0_64) break;
                v39 = ((struct s_1441d82c0_32 *)(((char *)((void *)v39)) + 32));
            }
            v40 = v39;
            v41 = v2;
            for (;;) {
                if ((uint64_t)v39 < v38) {
                    v42 = v2->f0x0_64;
                    v43 = v39->f0x0_64;
                    v44 = v42 < v43;
                    if (v42 <= v43) {
                        if (v44) goto L_1441d91ec;
                        if (v39 != v40) {
                            local_a0 = v40->f0x0_64;
                            *(uint128_u *)local_98 = 0;
                            v45 = v40->f0xc_32;
                            v46 = v40->f0x8_32;
                            if (((v46 != 0) | (v45 == 0)) != 1) {
                                sub_145892090(((struct s_140e39ba0_0 *)(local_98)), v45);
                                v47 = *(ptr_u *)&local_98[8];
                                memcpy(v47, ((void *)(v40->f0x10_64)), (uint64_t)v40->f0xc_32 << 3);
                                *(uint64_u *)local_98 = v40->f0x8_64;
                                v38 = *(uint64_u *)&local_98[24];
                                v40->f0x8_64 = 0;
                                if (v47 != NULL) {
                                    sub_144d9c130(((uint64_t)(v47)));
                                    v38 = *(uint64_u *)&local_98[24];
                                }
                            } else {
                                *(uint32_u *)local_98 = v46;
                                *(uint32_u *)&local_98[4] = v45;
                                v40->f0xc_32 = 0;
                            }
                            *(uint64_u *)&local_98[8] = v40->f0x10_64;
                            *(uint64_u *)&local_98[8] = 0;
                            v40->f0x10_64 = 0;
                            v40->f0x8_32 = 0;
                            *(uint8_t *)&local_98[16] = v40->f0x18_8;
                            *(uint128_u *)&v40->f0x8_32 = 0;
                            v40->f0x0_64 = v39->f0x0_64;
                            v48 = v39->f0xc_32;
                            v49 = v39->f0x8_32;
                            if (((v49 != 0) | (v48 == 0)) != 1) {
                                sub_145892090(((struct s_140e39ba0_0 *)(((char *)((void *)v40)) + 8)), v48);
                                memcpy(((void *)(v40->f0x10_64)), ((void *)(v39->f0x10_64)), (uint64_t)v39->f0xc_32 << 3);
                                v38 = *(uint64_u *)&local_98[24];
                                v50 = v40->f0x10_64;
                                v39->f0x8_64 = 0;
                                v40->f0x8_64 = v39->f0x8_64;
                                if (v50 != 0) {
                                    sub_144d9c130(v50);
                                    v38 = *(uint64_u *)&local_98[24];
                                }
                            } else {
                                v40->f0x8_32 = v49;
                                v40->f0xc_32 = v48;
                            }
                            v40->f0x10_64 = v39->f0x10_64;
                            v40->f0x10_64 = 0;
                            v39->f0x10_64 = 0;
                            v39->f0x8_32 = 0;
                            v40->f0x18_8 = v39->f0x18_8;
                            v39->f0x0_64 = local_a0;
                            *(uint128_u *)&v39->f0x8_32 = 0;
                            v52 = *(uint32_u *)local_98;
                            v51 = *(uint32_u *)&local_98[4];
                            if (__builtin_expect(!!(((v52 != 0) | (v51 == 0)) != 1), 1)) {
                                sub_145892090(((struct s_140e39ba0_0 *)(((char *)((void *)v39)) + 8)), v51);
                                memcpy(((void *)(v39->f0x10_64)), ((void *)(*(uint64_u *)&local_98[8])), (uint64_t)v51 << 3);
                                v38 = *(uint64_u *)&local_98[24];
                                v53 = v39->f0x10_64;
                                v39->f0x8_64 = *(uint64_u *)local_98;
                                *(uint64_u *)local_98 = 0;
                                if (v53 != 0) {
                                    sub_144d9c130(v53);
                                    v38 = *(uint64_u *)&local_98[24];
                                }
                            } else {
                                v39->f0x8_32 = v52;
                                v39->f0xc_32 = v51;
                                *(uint32_u *)&local_98[4] = 0;
                            }
                            v39->f0x10_64 = *(uint64_u *)&local_98[8];
                            v39->f0x10_64 = 0;
                            v39->f0x18_8 = *(uint8_t *)&local_98[16];
                        }
                        v40 = ((struct s_1441d82c0_32 *)(((char *)((void *)v40)) + 32));
                    }
                    v39 = ((struct s_1441d82c0_32 *)(((char *)((void *)v39)) + 32));
                    continue;
                }
            L_1441d91ec:
                if (__builtin_expect(!!((uint64_t)v41 > (uint64_t)a1), 0)) {
                    do {
                        v54 = ((struct s_1441d8f80_1 *)(((char *)((void *)v41)) - 32));
                        v55 = v54->f0x0_64;
                        v56 = v2->f0x0_64;
                        v57 = v55 < v56;
                        if (v55 <= v56) {
                            if (v57) goto L_b48;
                            v58 = ((struct s_1441d8f80_1 *)(((char *)((void *)v2)) - 32));
                            if (v41 == v2) {
                                v2 = v58;
                                goto continue_b39;
                            }
                            local_a0 = v58->f0x0_64;
                            *(uint128_u *)local_98 = 0;
                            v59 = ((char *)((void *)v2)) - 20;
                            v60 = *(uint32_u *)v59;
                            v61 = ((char *)((void *)v2)) - 24;
                            v62 = *(uint32_u *)v61;
                            if (__builtin_expect(!!(((v62 != 0) | (v60 == 0)) != 1), 1)) {
                                sub_145892090(((struct s_140e39ba0_0 *)(local_98)), v60);
                                v63 = *(ptr_u *)&local_98[8];
                                memcpy(v63, ((void *)(*(uint64_u *)(((char *)((void *)v2)) - 16))), (uint64_t)*(uint32_u *)v59 << 3);
                                *(uint64_u *)local_98 = *(uint64_u *)v61;
                                v38 = *(uint64_u *)&local_98[24];
                                *(uint64_u *)v61 = 0;
                                if (v63 != NULL) {
                                    sub_144d9c130(((uint64_t)(v63)));
                                    v38 = *(uint64_u *)&local_98[24];
                                }
                            } else {
                                *(uint32_u *)local_98 = v62;
                                *(uint32_u *)&local_98[4] = v60;
                                *(uint32_u *)v59 = 0;
                            }
                            *(uint64_u *)&local_98[8] = 0;
                            v64 = ((char *)((void *)v2)) - 16;
                            *(uint64_u *)v64 = 0;
                            *(uint64_u *)&local_98[8] = *(uint64_u *)v64;
                            *(uint32_u *)v61 = 0;
                            v65 = ((char *)((void *)v2)) - 8;
                            *(uint8_t *)&local_98[16] = *(uint8_t *)v65;
                            *(uint128_u *)v61 = 0;
                            v58->f0x0_64 = v54->f0x0_64;
                            v66 = ((char *)((void *)v41)) - 20;
                            v67 = *(uint32_u *)v66;
                            v68 = ((char *)((void *)v41)) - 24;
                            v69 = *(uint32_u *)v68;
                            if (__builtin_expect(!!(((v69 != 0) | (v67 == 0)) != 1), 1)) {
                                sub_145892090(((struct s_140e39ba0_0 *)(v61)), v67);
                                memcpy(((void *)(*(uint64_u *)v64)), ((void *)(*(uint64_u *)(((char *)((void *)v41)) - 16))), (uint64_t)*(uint32_u *)v66 << 3);
                                v38 = *(uint64_u *)&local_98[24];
                                v70 = *(uint64_u *)v64;
                                *(uint64_u *)v68 = 0;
                                *(uint64_u *)v61 = *(uint64_u *)v68;
                                if (v70 != 0) {
                                    sub_144d9c130(v70);
                                    v38 = *(uint64_u *)&local_98[24];
                                }
                            } else {
                                *(uint32_u *)v61 = v69;
                                *(uint32_u *)v59 = v67;
                            }
                            *(uint64_u *)v64 = 0;
                            v71 = ((char *)((void *)v41)) - 16;
                            *(uint64_u *)v71 = 0;
                            *(uint64_u *)v64 = *(uint64_u *)v71;
                            *(uint32_u *)v68 = 0;
                            v72 = ((char *)((void *)v41)) - 8;
                            *(uint8_t *)v65 = *(uint8_t *)v72;
                            *(uint128_u *)v68 = 0;
                            v54->f0x0_64 = local_a0;
                            v74 = *(uint32_u *)local_98;
                            v73 = *(uint32_u *)&local_98[4];
                            if (__builtin_expect(!!(((v74 != 0) | (v73 == 0)) != 1), 1)) {
                                sub_145892090(((struct s_140e39ba0_0 *)(v68)), v73);
                                memcpy(((void *)(*(uint64_u *)v71)), ((void *)(*(uint64_u *)&local_98[8])), (uint64_t)v73 << 3);
                                v38 = *(uint64_u *)&local_98[24];
                                v75 = *(uint64_u *)v71;
                                *(uint64_u *)v68 = *(uint64_u *)local_98;
                                *(uint64_u *)local_98 = 0;
                                if (v75 != 0) {
                                    sub_144d9c130(v75);
                                    v38 = *(uint64_u *)&local_98[24];
                                }
                            } else {
                                *(uint32_u *)v68 = v74;
                                *(uint32_u *)v66 = v73;
                                *(uint32_u *)&local_98[4] = 0;
                            }
                            *(uint64_u *)v71 = *(uint64_u *)&local_98[8];
                            *(uint64_u *)v71 = 0;
                            *(uint8_t *)v72 = *(uint8_t *)&local_98[16];
                            v2 = v58;
                        }
                    continue_b39:
                        v41 = v54;
                    } while ((uint64_t)v41 > (uint64_t)a1);
                    v41 = v54;
                }
            L_b48:
                if ((uint64_t)v39 == v38 && (void *)v41 == a1) break;
                if (__builtin_expect(!!((void *)v41 == a1), 0)) {
                    v76 = v2->f0x0_64;
                    if (v40 != v39) {
                        local_a0 = v76;
                        *(uint128_u *)local_98 = 0;
                        v77 = v2->f0xc_32;
                        v78 = v2->f0x8_32;
                        if (__builtin_expect(!!(((v78 != 0) | (v77 == 0)) != 1), 1)) {
                            sub_145892090(((struct s_140e39ba0_0 *)(local_98)), v77);
                            v79 = *(ptr_u *)&local_98[8];
                            memcpy(v79, ((void *)(v2->f0x10_64)), (uint64_t)v2->f0xc_32 << 3);
                            *(uint64_u *)local_98 = v2->f0x8_64;
                            v38 = *(uint64_u *)&local_98[24];
                            v2->f0x8_64 = 0;
                            if (v79 != NULL) {
                                sub_144d9c130(((uint64_t)(v79)));
                                v38 = *(uint64_u *)&local_98[24];
                            }
                        } else {
                            *(uint32_u *)local_98 = v78;
                            *(uint32_u *)&local_98[4] = v77;
                            v2->f0xc_32 = 0;
                        }
                        *(uint64_u *)&local_98[8] = v2->f0x10_64;
                        *(uint64_u *)&local_98[8] = 0;
                        v2->f0x10_64 = 0;
                        v2->f0x8_32 = 0;
                        *(uint8_t *)&local_98[16] = v2->f0x18_8;
                        v2->f0x0_64 = v40->f0x0_64;
                        if ((void *)v40 == v2) {
                            v80 = v40->f0x10_64;
                            v2->f0x18_8 = v40->f0x18_8;
                            v40->f0x0_64 = local_a0;
                            v40->f0xc_32 = 0;
                            if (__builtin_expect(!!(v80 != 0), 0)) {
                                sub_144d9c130(v80);
                            }
                            v81 = ((char *)((void *)v40)) + 16;
                            v82 = ((char *)((void *)v40)) + 12;
                            v83 = ((char *)((void *)v40)) + 24;
                            v38 = *(uint64_u *)&local_98[24];
                        } else {
                            *(uint128_u *)&v2->f0x8_32 = 0;
                            v84 = v40->f0xc_32;
                            v85 = v40->f0x8_32;
                            if (((v85 != 0) | (v84 == 0)) != 1) {
                                sub_145892090(((struct s_140e39ba0_0 *)(((char *)((void *)v2)) + 8)), v84);
                                memcpy(((void *)(v2->f0x10_64)), ((void *)(v40->f0x10_64)), (uint64_t)v40->f0xc_32 << 3);
                                v38 = *(uint64_u *)&local_98[24];
                                v86 = v2->f0x10_64;
                                v40->f0x8_64 = 0;
                                v2->f0x8_64 = v40->f0x8_64;
                                if (v86 != 0) {
                                    sub_144d9c130(v86);
                                    v38 = *(uint64_u *)&local_98[24];
                                }
                            } else {
                                v2->f0x8_32 = v85;
                                v2->f0xc_32 = v84;
                            }
                            v2->f0x10_64 = v40->f0x10_64;
                            v2->f0x10_64 = 0;
                            v40->f0x10_64 = 0;
                            v40->f0x8_32 = 0;
                            v2->f0x18_8 = v40->f0x18_8;
                            v40->f0x0_64 = local_a0;
                            v40->f0xc_32 = 0;
                            v81 = ((char *)((void *)v40)) + 16;
                            v82 = ((char *)((void *)v40)) + 12;
                            v83 = ((char *)((void *)v40)) + 24;
                        }
                        *(uint64_u *)v81 = 0;
                        v40->f0x8_32 = 0;
                        v88 = *(uint32_u *)local_98;
                        v87 = *(uint32_u *)&local_98[4];
                        if (__builtin_expect(!!(((v88 != 0) | (v87 == 0)) != 1), 1)) {
                            *(ptr_u *)&local_98[32] = v83;
                            sub_145892090(((struct s_140e39ba0_0 *)(((char *)((void *)v40)) + 8)), v87);
                            memcpy(((void *)(*(uint64_u *)v81)), ((void *)(*(uint64_u *)&local_98[8])), (uint64_t)v87 << 3);
                            v83 = *(ptr_u *)&local_98[32];
                            v38 = *(uint64_u *)&local_98[24];
                            v89 = *(uint64_u *)v81;
                            v40->f0x8_64 = *(uint64_u *)local_98;
                            *(uint64_u *)local_98 = 0;
                            if (v89 != 0) {
                                sub_144d9c130(v89);
                                v83 = *(ptr_u *)&local_98[32];
                                v38 = *(uint64_u *)&local_98[24];
                            }
                        } else {
                            v40->f0x8_32 = v88;
                            *(uint32_u *)v82 = v87;
                            *(uint32_u *)&local_98[4] = 0;
                        }
                        *(uint64_u *)v81 = *(uint64_u *)&local_98[8];
                        *(uint64_u *)v81 = 0;
                        *(uint8_t *)v83 = *(uint8_t *)&local_98[16];
                        v76 = v2->f0x0_64;
                    }
                    local_a0 = v76;
                    *(uint128_u *)local_98 = 0;
                    v90 = v2->f0xc_32;
                    v91 = v2->f0x8_32;
                    if (__builtin_expect(!!(((v91 != 0) | (v90 == 0)) != 1), 1)) {
                        sub_145892090(((struct s_140e39ba0_0 *)(local_98)), v90);
                        v92 = *(ptr_u *)&local_98[8];
                        memcpy(v92, ((void *)(v2->f0x10_64)), (uint64_t)v2->f0xc_32 << 3);
                        *(uint64_u *)local_98 = v2->f0x8_64;
                        v38 = *(uint64_u *)&local_98[24];
                        v2->f0x8_64 = 0;
                        if (v92 != NULL) {
                            sub_144d9c130(((uint64_t)(v92)));
                            v38 = *(uint64_u *)&local_98[24];
                        }
                    } else {
                        *(uint32_u *)local_98 = v91;
                        *(uint32_u *)&local_98[4] = v90;
                        v2->f0xc_32 = 0;
                    }
                    *(uint64_u *)&local_98[8] = v2->f0x10_64;
                    *(uint64_u *)&local_98[8] = 0;
                    v2->f0x10_64 = 0;
                    v2->f0x8_32 = 0;
                    *(uint8_t *)&local_98[16] = v2->f0x18_8;
                    v2->f0x0_64 = v39->f0x0_64;
                    if ((void *)v39 == v2) {
                        v93 = v39->f0x10_64;
                        v2->f0x18_8 = v39->f0x18_8;
                        v39->f0x0_64 = local_a0;
                        v39->f0xc_32 = 0;
                        if (__builtin_expect(!!(v93 != 0), 0)) {
                            sub_144d9c130(v93);
                        }
                        v94 = ((char *)((void *)v39)) + 16;
                        v95 = ((char *)((void *)v39)) + 12;
                        v38 = *(uint64_u *)&local_98[24];
                    } else {
                        *(uint128_u *)&v2->f0x8_32 = 0;
                        v96 = v39->f0xc_32;
                        v97 = v39->f0x8_32;
                        if (((v97 != 0) | (v96 == 0)) != 1) {
                            sub_145892090(((struct s_140e39ba0_0 *)(((char *)((void *)v2)) + 8)), v96);
                            memcpy(((void *)(v2->f0x10_64)), ((void *)(v39->f0x10_64)), (uint64_t)v39->f0xc_32 << 3);
                            v38 = *(uint64_u *)&local_98[24];
                            v98 = v2->f0x10_64;
                            v2->f0x8_64 = v39->f0x8_64;
                            v39->f0x8_64 = 0;
                            if (v98 != 0) {
                                sub_144d9c130(v98);
                                v38 = *(uint64_u *)&local_98[24];
                            }
                        } else {
                            v2->f0x8_32 = v97;
                            v2->f0xc_32 = v96;
                        }
                        v2->f0x10_64 = 0;
                        v2->f0x10_64 = v39->f0x10_64;
                        v39->f0x10_64 = 0;
                        v39->f0x8_32 = 0;
                        v2->f0x18_8 = v39->f0x18_8;
                        v39->f0x0_64 = local_a0;
                        v39->f0xc_32 = 0;
                        v94 = ((char *)((void *)v39)) + 16;
                        v95 = ((char *)((void *)v39)) + 12;
                    }
                    *(uint64_u *)v94 = 0;
                    v39->f0x8_32 = 0;
                    v99 = *(uint32_u *)&local_98[4];
                    v100 = *(uint32_u *)local_98;
                    if (__builtin_expect(!!(((v100 != 0) | (v99 == 0)) != 1), 1)) {
                        sub_145892090(((struct s_140e39ba0_0 *)(((char *)((void *)v39)) + 8)), v99);
                        memcpy(((void *)(*(uint64_u *)v94)), ((void *)(*(uint64_u *)&local_98[8])), (uint64_t)v99 << 3);
                        v38 = *(uint64_u *)&local_98[24];
                        v101 = *(uint64_u *)v94;
                        v39->f0x8_64 = *(uint64_u *)local_98;
                        *(uint64_u *)local_98 = 0;
                        if (v101 != 0) {
                            sub_144d9c130(v101);
                            v38 = *(uint64_u *)&local_98[24];
                        }
                    } else {
                        v39->f0x8_32 = v100;
                        *(uint32_u *)v95 = v99;
                        *(uint32_u *)&local_98[4] = 0;
                    }
                    v39->f0x10_64 = 0;
                    a1 = ((struct s_1441d82c0_32 *)(*(ptr_u *)&local_98[40]));
                    v39->f0x10_64 = *(uint64_u *)&local_98[8];
                    v39->f0x18_8 = *(uint8_t *)&local_98[16];
                    v39 = ((struct s_1441d82c0_32 *)(((char *)((void *)v39)) + 32));
                    v2 = ((struct s_1441d8f80_1 *)(((char *)((void *)v2)) + 32));
                    v40 = ((struct s_1441d82c0_32 *)(((char *)((void *)v40)) + 32));
                } else {
                    v102 = ((char *)((void *)v41)) - 32;
                    *(ptr_u *)&local_98[32] = v102;
                    if ((uint64_t)v39 == v38) {
                        if (v41 != v2) {
                            local_a0 = *(uint64_u *)v102;
                            *(uint128_u *)local_98 = 0;
                            v103 = ((char *)((void *)v41)) - 20;
                            v104 = *(uint32_u *)v103;
                            v105 = ((char *)((void *)v41)) - 24;
                            v106 = *(uint32_u *)v105;
                            if (__builtin_expect(!!(((v106 != 0) | (v104 == 0)) != 1), 0)) {
                                sub_145892090(((struct s_140e39ba0_0 *)(local_98)), v104);
                                v107 = *(ptr_u *)&local_98[8];
                                memcpy(v107, ((void *)(*(uint64_u *)(((char *)((void *)v41)) - 16))), (uint64_t)*(uint32_u *)v103 << 3);
                                v38 = *(uint64_u *)&local_98[24];
                                *(uint64_u *)local_98 = *(uint64_u *)v105;
                                *(uint64_u *)v105 = 0;
                                if (v107 != NULL) {
                                    sub_144d9c130(((uint64_t)(v107)));
                                    v38 = *(uint64_u *)&local_98[24];
                                }
                            } else {
                                *(uint32_u *)local_98 = v106;
                                *(uint32_u *)&local_98[4] = v104;
                                *(uint32_u *)v103 = 0;
                            }
                            *(uint64_u *)&local_98[8] = 0;
                            v108 = ((char *)((void *)v41)) - 16;
                            *(uint64_u *)&local_98[8] = *(uint64_u *)v108;
                            *(uint64_u *)v108 = 0;
                            *(uint32_u *)v105 = 0;
                            v109 = ((char *)((void *)v41)) - 8;
                            *(uint8_t *)&local_98[16] = *(uint8_t *)v109;
                            v110 = ((char *)((void *)v2)) - 32;
                            *(uint64_u *)v102 = *(uint64_u *)v110;
                            *(uint128_u *)v105 = 0;
                            v111 = ((char *)((void *)v2)) - 20;
                            v112 = *(uint32_u *)v111;
                            v113 = ((char *)((void *)v2)) - 24;
                            v114 = *(uint32_u *)v113;
                            if (__builtin_expect(!!(((v114 != 0) | (v112 == 0)) != 1), 0)) {
                                sub_145892090(((struct s_140e39ba0_0 *)(v105)), v112);
                                memcpy(((void *)(*(uint64_u *)v108)), ((void *)(*(uint64_u *)(((char *)((void *)v2)) - 16))), (uint64_t)*(uint32_u *)v111 << 3);
                                v38 = *(uint64_u *)&local_98[24];
                                v115 = *(uint64_u *)v108;
                                *(uint64_u *)v105 = *(uint64_u *)v113;
                                *(uint64_u *)v113 = 0;
                                if (v115 != 0) {
                                    sub_144d9c130(v115);
                                    v38 = *(uint64_u *)&local_98[24];
                                }
                            } else {
                                *(uint32_u *)v105 = v114;
                                *(uint32_u *)v103 = v112;
                            }
                            *(uint64_u *)v108 = 0;
                            v116 = ((char *)((void *)v2)) - 16;
                            *(uint64_u *)v108 = *(uint64_u *)v116;
                            *(uint64_u *)v116 = 0;
                            *(uint32_u *)v113 = 0;
                            v117 = ((char *)((void *)v2)) - 8;
                            *(uint8_t *)v109 = *(uint8_t *)v117;
                            *(uint64_u *)v110 = local_a0;
                            *(uint128_u *)v113 = 0;
                            v118 = *(uint32_u *)&local_98[4];
                            v119 = *(uint32_u *)local_98;
                            if (__builtin_expect(!!(((v119 != 0) | (v118 == 0)) != 1), 0)) {
                                sub_145892090(((struct s_140e39ba0_0 *)(v113)), v118);
                                memcpy(((void *)(*(uint64_u *)v116)), ((void *)(*(uint64_u *)&local_98[8])), (uint64_t)v118 << 3);
                                v38 = *(uint64_u *)&local_98[24];
                                v120 = *(uint64_u *)v116;
                                *(uint64_u *)v113 = *(uint64_u *)local_98;
                                *(uint64_u *)local_98 = 0;
                                if (v120 != 0) {
                                    sub_144d9c130(v120);
                                    v38 = *(uint64_u *)&local_98[24];
                                }
                            } else {
                                *(uint32_u *)v113 = v119;
                                *(uint32_u *)v111 = v118;
                                *(uint32_u *)&local_98[4] = 0;
                            }
                            *(uint64_u *)v116 = 0;
                            *(uint64_u *)v116 = *(uint64_u *)&local_98[8];
                            *(uint8_t *)v117 = *(uint8_t *)&local_98[16];
                        }
                        v121 = ((struct s_1441d8f80_1 *)(((char *)((void *)v2)) - 32));
                        local_a0 = v121->f0x0_64;
                        *(uint128_u *)local_98 = 0;
                        v122 = ((char *)((void *)v2)) - 20;
                        v123 = *(uint32_u *)v122;
                        v124 = ((char *)((void *)v2)) - 24;
                        v125 = *(uint32_u *)v124;
                        if (((v125 != 0) | (v123 == 0)) != 1) {
                            sub_145892090(((struct s_140e39ba0_0 *)(local_98)), v123);
                            v126 = *(ptr_u *)&local_98[8];
                            memcpy(v126, ((void *)(*(uint64_u *)(((char *)((void *)v2)) - 16))), (uint64_t)*(uint32_u *)v122 << 3);
                            v38 = *(uint64_u *)&local_98[24];
                            *(uint64_u *)local_98 = *(uint64_u *)v124;
                            *(uint64_u *)v124 = 0;
                            if (__builtin_expect(!!(v126 != NULL), 0)) {
                                sub_144d9c130(((uint64_t)(v126)));
                                v38 = *(uint64_u *)&local_98[24];
                            }
                        } else {
                            *(uint32_u *)local_98 = v125;
                            *(uint32_u *)&local_98[4] = v123;
                            *(uint32_u *)v122 = 0;
                        }
                        *(uint64_u *)&local_98[8] = 0;
                        v127 = ((char *)((void *)v2)) - 16;
                        *(uint64_u *)&local_98[8] = *(uint64_u *)v127;
                        *(uint64_u *)v127 = 0;
                        *(uint32_u *)v124 = 0;
                        v128 = ((char *)((void *)v2)) - 8;
                        *(uint8_t *)&local_98[16] = *(uint8_t *)v128;
                        v129 = ((struct s_1441d82c0_32 *)(((char *)((void *)v40)) - 32));
                        v121->f0x0_64 = v129->f0x0_64;
                        if (__builtin_expect(!!((void *)v40 == v2), 0)) {
                            v130 = ((char *)((void *)v40)) - 8;
                            v131 = ((char *)((void *)v40)) - 16;
                            v132 = *(uint64_u *)v131;
                            v133 = ((char *)((void *)v40)) - 20;
                            *(uint8_t *)v128 = *(uint8_t *)v130;
                            v129->f0x0_64 = local_a0;
                            *(uint32_u *)v133 = 0;
                            if (__builtin_expect(!!(v132 != 0), 0)) {
                                sub_144d9c130(v132);
                            }
                            v38 = *(uint64_u *)&local_98[24];
                        } else {
                            *(uint128_u *)v124 = 0;
                            v133 = ((char *)((void *)v40)) - 20;
                            v134 = *(uint32_u *)v133;
                            v135 = ((char *)((void *)v40)) - 24;
                            v136 = *(uint32_u *)v135;
                            if (((v136 != 0) | (v134 == 0)) != 1) {
                                sub_145892090(((struct s_140e39ba0_0 *)(v124)), v134);
                                memcpy(((void *)(*(uint64_u *)v127)), ((void *)(*(uint64_u *)(((char *)((void *)v40)) - 16))), (uint64_t)*(uint32_u *)v133 << 3);
                                v38 = *(uint64_u *)&local_98[24];
                                v137 = *(uint64_u *)v127;
                                *(uint64_u *)v124 = *(uint64_u *)v135;
                                *(uint64_u *)v135 = 0;
                                if (v137 != 0) {
                                    sub_144d9c130(v137);
                                    v38 = *(uint64_u *)&local_98[24];
                                }
                            } else {
                                *(uint32_u *)v124 = v136;
                                *(uint32_u *)v122 = v134;
                            }
                            *(uint64_u *)v127 = 0;
                            v131 = ((char *)((void *)v40)) - 16;
                            v130 = ((char *)((void *)v40)) - 8;
                            *(uint64_u *)v127 = *(uint64_u *)v131;
                            *(uint64_u *)v131 = 0;
                            *(uint32_u *)v135 = 0;
                            *(uint8_t *)v128 = *(uint8_t *)v130;
                            v129->f0x0_64 = local_a0;
                            *(uint32_u *)v133 = 0;
                        }
                        v138 = ((char *)((void *)v40)) - 24;
                        *(uint64_u *)v131 = 0;
                        *(uint32_u *)v138 = 0;
                        v139 = *(uint32_u *)&local_98[4];
                        v140 = *(uint32_u *)local_98;
                        if (__builtin_expect(!!(((v140 != 0) | (v139 == 0)) != 1), 1)) {
                            sub_145892090(((struct s_140e39ba0_0 *)(v138)), v139);
                            memcpy(((void *)(*(uint64_u *)v131)), ((void *)(*(uint64_u *)&local_98[8])), (uint64_t)v139 << 3);
                            v38 = *(uint64_u *)&local_98[24];
                            v141 = *(uint64_u *)v131;
                            *(uint64_u *)v138 = *(uint64_u *)local_98;
                            *(uint64_u *)local_98 = 0;
                            if (v141 != 0) {
                                sub_144d9c130(v141);
                                v38 = *(uint64_u *)&local_98[24];
                            }
                        } else {
                            *(uint32_u *)v138 = v140;
                            *(uint32_u *)v133 = v139;
                            *(uint32_u *)&local_98[4] = 0;
                        }
                        *(uint64_u *)v131 = 0;
                        *(uint64_u *)v131 = *(uint64_u *)&local_98[8];
                        v2 = v121;
                        v40 = v129;
                    } else {
                        local_a0 = v39->f0x0_64;
                        *(uint128_u *)local_98 = 0;
                        v142 = v39->f0xc_32;
                        v143 = v39->f0x8_32;
                        if (((v143 != 0) | (v142 == 0)) != 1) {
                            sub_145892090(((struct s_140e39ba0_0 *)(local_98)), v142);
                            v144 = *(ptr_u *)&local_98[8];
                            memcpy(v144, ((void *)(v39->f0x10_64)), (uint64_t)v39->f0xc_32 << 3);
                            v38 = *(uint64_u *)&local_98[24];
                            *(uint64_u *)local_98 = v39->f0x8_64;
                            v39->f0x8_64 = 0;
                            if (v144 != NULL) {
                                sub_144d9c130(((uint64_t)(v144)));
                                v38 = *(uint64_u *)&local_98[24];
                            }
                        } else {
                            *(uint32_u *)local_98 = v143;
                            *(uint32_u *)&local_98[4] = v142;
                            v39->f0xc_32 = 0;
                        }
                        *(uint64_u *)&local_98[8] = 0;
                        v145 = ((char *)((void *)v41)) - 24;
                        *(uint64_u *)&local_98[8] = v39->f0x10_64;
                        v39->f0x10_64 = 0;
                        v39->f0x8_32 = 0;
                        *(uint8_t *)&local_98[16] = v39->f0x18_8;
                        v39->f0x0_64 = *(uint64_u *)v102;
                        if ((void *)v145 == &v39->f0x8_32) {
                            v130 = ((char *)((void *)v41)) - 8;
                            v146 = ((char *)((void *)v41)) - 16;
                            v147 = *(uint64_u *)v146;
                            v39->f0x18_8 = *(uint8_t *)v130;
                            *(uint64_u *)v102 = local_a0;
                            v148 = ((char *)((void *)v41)) - 20;
                            *(uint32_u *)v148 = 0;
                            if (v147 != 0) {
                                sub_144d9c130(v147);
                            }
                            v38 = *(uint64_u *)&local_98[24];
                        } else {
                            *(uint128_u *)&v39->f0x8_32 = 0;
                            v148 = ((char *)((void *)v41)) - 20;
                            v149 = *(uint32_u *)v148;
                            v150 = *(uint32_u *)v145;
                            if (((v150 != 0) | (v149 == 0)) != 1) {
                                sub_145892090(((struct s_140e39ba0_0 *)(((char *)((void *)v39)) + 8)), v149);
                                memcpy(((void *)(v39->f0x10_64)), ((void *)(*(uint64_u *)(((char *)((void *)v41)) - 16))), (uint64_t)*(uint32_u *)v148 << 3);
                                v38 = *(uint64_u *)&local_98[24];
                                v151 = v39->f0x10_64;
                                v39->f0x8_64 = *(uint64_u *)v145;
                                *(uint64_u *)v145 = 0;
                                if (v151 != 0) {
                                    sub_144d9c130(v151);
                                    v38 = *(uint64_u *)&local_98[24];
                                }
                            } else {
                                v39->f0x8_32 = v150;
                                v39->f0xc_32 = v149;
                            }
                            v39->f0x10_64 = 0;
                            v146 = ((char *)((void *)v41)) - 16;
                            v130 = ((char *)((void *)v41)) - 8;
                            v39->f0x10_64 = *(uint64_u *)v146;
                            *(uint64_u *)v146 = 0;
                            *(uint32_u *)v145 = 0;
                            v39->f0x18_8 = *(uint8_t *)v130;
                            *(uint64_u *)v102 = local_a0;
                            *(uint32_u *)v148 = 0;
                        }
                        *(uint64_u *)v146 = 0;
                        *(uint32_u *)v145 = 0;
                        v152 = *(uint32_u *)&local_98[4];
                        v153 = *(uint32_u *)local_98;
                        if (__builtin_expect(!!(((v153 != 0) | (v152 == 0)) != 1), 1)) {
                            sub_145892090(((struct s_140e39ba0_0 *)(v145)), v152);
                            memcpy(((void *)(*(uint64_u *)v146)), ((void *)(*(uint64_u *)&local_98[8])), (uint64_t)v152 << 3);
                            v38 = *(uint64_u *)&local_98[24];
                            v154 = *(uint64_u *)v146;
                            *(uint64_u *)v145 = *(uint64_u *)local_98;
                            *(uint64_u *)local_98 = 0;
                            if (v154 != 0) {
                                sub_144d9c130(v154);
                                v38 = *(uint64_u *)&local_98[24];
                            }
                        } else {
                            *(uint32_u *)v145 = v153;
                            *(uint32_u *)v148 = v152;
                            *(uint32_u *)&local_98[4] = 0;
                        }
                        *(uint64_u *)v146 = 0;
                        *(uint64_u *)v146 = *(uint64_u *)&local_98[8];
                        v39 = ((struct s_1441d82c0_32 *)(((char *)((void *)v39)) + 32));
                    }
                    *(uint8_t *)v130 = *(uint8_t *)&local_98[16];
                    v41 = ((struct s_1441d8f80_1 *)(*(ptr_u *)&local_98[32]));
                    a1 = ((struct s_1441d82c0_32 *)(*(ptr_u *)&local_98[40]));
                }
            }
            v155 = *(uint64_u *)&local_98[56];
            a3 = (v155 >> 2) + (v155 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_98[48] - (uint64_t)v40)) {
                sub_1441d8f80(v40, ((struct s_1441d8f80_1 *)(v38)), a3);
                a2 = v2;
                v40 = a1;
            } else {
                sub_1441d8f80(a1, v2, a3);
                v2 = ((struct s_1441d8f80_1 *)(*(ptr_u *)&local_98[24]));
                a1 = v40;
                a2 = v2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1024);
        a1 = v40;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x20_64 == a2) {
        return;
    }
    *(ptr_u *)&local_98[32] = ((char *)((void *)a1)) + 8;
    v156 = ((struct s_1441d82c0_32 *)(((char *)((void *)a1)) + 32));
    v157 = a1;
    v158 = 0xffffffffffffffe0;
    v159 = ((struct s_140e39ba0_0 *)(((char *)((void *)a1)) + 40));
    for (;;) {
        local_a0 = v157->f0x20_64;
        *(uint128_u *)local_98 = 0;
        v160 = v157->f0x2c_32;
        v161 = v157->f0x28_32;
        if (((v161 != 0) | (v160 == 0)) != 1) {
            sub_145892090(((struct s_140e39ba0_0 *)(local_98)), v160);
            memcpy(((void *)(*(uint64_u *)&local_98[8])), ((void *)(v157->f0x30_64)), (uint64_t)v157->f0x2c_32 << 3);
            v162 = *(uint64_u *)&local_98[8];
            v163 = v157->f0x28_64;
            v157->f0x28_32 = 0;
            *(uint64_u *)local_98 = v163;
            v157->f0x2c_32 = 0;
            if (v162 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v162, 0);
            }
        } else {
            *(uint32_u *)local_98 = v161;
            *(uint32_u *)&local_98[4] = v160;
            v157->f0x2c_32 = 0;
        }
        *(uint64_u *)&local_98[8] = v157->f0x30_64;
        v157->f0x30_64 = 0;
        v157->f0x28_32 = 0;
        *(uint8_t *)&local_98[16] = v157->f0x38_8;
        v164 = local_a0;
        if (v164 <= a1->f0x0_64) {
            v165 = *(uint64_u *)(((char *)((void *)v156)) - 32);
            v166 = v156;
            while (v164 > v165) {
                v166->f0x0_64 = v165;
                v166->f0xc_32 = 0;
                v167 = v166->f0x10_64;
                if (v167 != 0) {
                    sub_144d9c130(v167);
                }
                v166->f0x10_64 = 0;
                v166->f0x8_32 = 0;
                v168 = ((char *)((void *)v166)) - 20;
                v169 = *(uint32_u *)v168;
                v170 = ((char *)((void *)v166)) - 24;
                v171 = *(uint32_u *)v170;
                if (__builtin_expect(!!(((v171 != 0) | (v169 == 0)) != 1), 1)) {
                    sub_145892090(((struct s_140e39ba0_0 *)(((char *)((void *)v166)) + 8)), v169);
                    memcpy(((void *)(v166->f0x10_64)), ((void *)(*(uint64_u *)(((char *)((void *)v166)) - 16))), (uint64_t)*(uint32_u *)v168 << 3);
                    v172 = *(uint64_u *)v170;
                    v173 = v166->f0x10_64;
                    *(uint64_u *)v170 = 0;
                    v166->f0x8_64 = v172;
                    if (v173 != 0) {
                        sub_144d9c130(v173);
                    }
                } else {
                    v166->f0x8_32 = v171;
                    v166->f0xc_32 = v169;
                    *(uint32_u *)v168 = 0;
                }
                v174 = ((char *)((void *)v166)) - 16;
                v165 = *(uint64_u *)(((char *)((void *)v166)) - 64);
                v166->f0x10_64 = *(uint64_u *)v174;
                *(uint64_u *)v174 = 0;
                *(uint32_u *)v170 = 0;
                v166->f0x18_8 = *(uint8_t *)(((char *)((void *)v166)) - 8);
                v164 = local_a0;
                v166 = ((struct s_1441d82c0_32 *)(((char *)((void *)v166)) - 32));
            }
            v166->f0x0_64 = v164;
            sub_141a0ca30(((struct s_140e39ba0_0 *)(((char *)((void *)v166)) + 8)), ((struct s_140058f30_0 *)(local_98)));
            v166->f0x18_8 = *(uint8_t *)&local_98[16];
        } else {
            v175 = v159;
            v176 = v158;
            do {
                v177 = v175->f0x8_64;
                *(uint64_u *)(((char *)((void *)v175)) - 8) = *(uint64_u *)(((char *)((void *)v175)) - 40);
                v175->f0x4_32 = 0;
                if (__builtin_expect(!!(v177 != 0), 0)) {
                    sub_144d9c130(v177);
                }
                v175->f0x8_64 = 0;
                v175->f0x0_32 = 0;
                v178 = ((char *)((void *)v175)) - 28;
                v179 = *(uint32_u *)v178;
                v180 = ((struct s_140e39ba0_0 *)(((char *)((void *)v175)) - 32));
                v181 = v180->f0x0_32;
                if (((v181 != 0) | (v179 == 0)) != 1) {
                    sub_145892090(v175, v179);
                    memcpy(((void *)(v175->f0x8_64)), ((void *)(*(uint64_u *)(((char *)((void *)v175)) - 24))), (uint64_t)*(uint32_u *)v178 << 3);
                    v182 = v175->f0x8_64;
                    v175->f0x0_64 = v180->f0x0_64;
                    v180->f0x0_64 = 0;
                    if (v182 != 0) {
                        sub_144d9c130(v182);
                    }
                } else {
                    v175->f0x0_32 = v181;
                    v175->f0x4_32 = v179;
                    *(uint32_u *)v178 = 0;
                }
                v183 = ((char *)((void *)v175)) - 24;
                v175->f0x8_64 = *(uint64_u *)v183;
                *(uint64_u *)v183 = 0;
                v180->f0x0_32 = 0;
                v175->f0x10_8 = *(uint8_t *)(((char *)((void *)v175)) - 16);
                v175 = v180;
                v176 = v176 + 32;
            } while (v176 != 0);
            v184 = ((struct s_140e39ba0_0 *)(*(ptr_u *)&local_98[32]));
            a1->f0x0_64 = local_a0;
            sub_141a0ca30(v184, ((struct s_140058f30_0 *)(local_98)));
            a1->f0x18_8 = *(uint8_t *)&local_98[16];
        }
        *(uint32_u *)&local_98[4] = 0;
        v185 = *(uint64_u *)&local_98[8];
        if (v185 != 0) {
            sub_144d9c130(v185);
        }
        if ((void *)&v156->f0x20_64 != a2) {
            v157 = v156;
            v158 = v158 - 32;
            v159 = ((struct s_140e39ba0_0 *)(((char *)((void *)v159)) + 32));
            v156 = ((struct s_1441d82c0_32 *)(((char *)((void *)v156)) + 32));
        } else {
            break;
        }
    }
    return;
}

void sub_1441da7f0(void *a1, int64_t a2, uint64_t a3, struct s_1441da7f0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v11;
    uint64_t v5, v13;
    void *v7, *v8, *v9, *v10, *v12, *v14, *v15;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if (*(uint64_u *)(((char *)(a1)) + (v6 << 5)) <= *(uint64_u *)(((char *)(a1)) + (v3 << 5))) {
                v3 = v6;
            }
            v7 = ((char *)(a1)) + (v4 << 5);
            v8 = ((char *)(a1)) + (v3 << 5);
            *(uint64_u *)v7 = *(uint64_u *)v8;
            sub_141a0ca30(((struct s_140e39ba0_0 *)(((char *)(v7)) + 8)), ((struct s_140058f30_0 *)(((char *)(v8)) + 8)));
            *(uint8_t *)(((char *)(v7)) + 24) = *(uint8_t *)(((char *)(v8)) + 24);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v9 = ((char *)(a1)) + (v2 << 5);
        v10 = ((char *)(a1)) + (v1 << 5);
        *(uint64_u *)v9 = *(uint64_u *)v10;
        sub_141a0ca30(((struct s_140e39ba0_0 *)(((char *)(v9)) + 8)), ((struct s_140058f30_0 *)(((char *)(v10)) + 8)));
        *(uint8_t *)(((char *)(v9)) + 24) = *(uint8_t *)(((char *)(v10)) + 24);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v11 = (v3 - 1) >> 1;
            v12 = ((char *)(a1)) + (v11 << 5);
            v13 = *(uint64_u *)v12;
            if (v13 <= a4->f0x0_64) break;
            v14 = ((char *)(a1)) + (v3 << 5);
            *(uint64_u *)v14 = v13;
            sub_141a0ca30(((struct s_140e39ba0_0 *)(((char *)(v14)) + 8)), ((struct s_140058f30_0 *)(((char *)(v12)) + 8)));
            *(uint8_t *)(((char *)(v14)) + 24) = *(uint8_t *)(((char *)(v12)) + 24);
            if (v11 <= a2) goto L_b13;
            v3 = v11;
        }
    }
    v11 = v3;
L_b13:
    v15 = ((char *)(a1)) + (v11 << 5);
    *(uint64_u *)v15 = a4->f0x0_64;
    sub_141a0ca30(((struct s_140e39ba0_0 *)(((char *)(v15)) + 8)), ((struct s_140058f30_0 *)(((char *)((void *)a4)) + 8)));
    *(uint8_t *)(((char *)(v15)) + 24) = a4->f0x18_8;
    return;
}

void sub_1441da950(struct s_1441da950_0 *a1, struct s_1441da950_1 *a2, struct s_1441da950_2 *a3)
{
    uint64_t v1, v5, v7, v8, v12, v13, v14, v18, v20;
    uint32_t v2, v3, v9, v10, v15, v16;
    void *v4, *v6, *v11, *v17, *v19;
    uint64_t local_58;
    uint8_t local_50[17];

    v1 = a2->f0x0_64;
    if (v1 > a1->f0x0_64) {
        local_58 = v1;
        v2 = a2->f0xc_32;
        *(uint128_u *)local_50 = 0;
        v3 = a2->f0x8_32;
        if (__builtin_expect(!!(((v3 != 0) | (v2 == 0)) != 1), 0)) {
            sub_145892090(((struct s_140e39ba0_0 *)(local_50)), v2);
            v4 = *(ptr_u *)&local_50[8];
            memcpy(v4, ((void *)(a2->f0x10_64)), (uint64_t)a2->f0xc_32 << 3);
            v5 = a2->f0x8_64;
            a2->f0x8_32 = 0;
            *(uint64_u *)local_50 = v5;
            a2->f0xc_32 = 0;
            if (v4 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 0);
            }
        } else {
            *(uint32_u *)local_50 = v3;
            *(uint32_u *)&local_50[4] = v2;
            a2->f0xc_32 = 0;
        }
        v6 = ((char *)((void *)a1)) + 8;
        *(uint64_u *)&local_50[8] = a2->f0x10_64;
        a2->f0x10_64 = 0;
        a2->f0x8_32 = 0;
        *(uint8_t *)&local_50[16] = a2->f0x18_8;
        a2->f0x0_64 = a1->f0x0_64;
        sub_141a0ca30(((struct s_140e39ba0_0 *)(((char *)((void *)a2)) + 8)), ((struct s_140058f30_0 *)(v6)));
        a2->f0x18_8 = a1->f0x18_8;
        a1->f0x0_64 = local_58;
        sub_141a0ca30(((struct s_140e39ba0_0 *)(v6)), ((struct s_140058f30_0 *)(local_50)));
        a1->f0x18_8 = *(uint8_t *)&local_50[16];
        *(uint32_u *)&local_50[4] = 0;
        v7 = *(uint64_u *)&local_50[8];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v1 = a2->f0x0_64;
    }
    v8 = a3->f0x0_64;
    if (v8 <= v1) {
        return;
    }
    local_58 = v8;
    v9 = a3->f0xc_32;
    *(uint128_u *)local_50 = 0;
    v10 = a3->f0x8_32;
    if (__builtin_expect(!!(((v10 != 0) | (v9 == 0)) != 1), 0)) {
        sub_145892090(((struct s_140e39ba0_0 *)(local_50)), v9);
        v11 = *(ptr_u *)&local_50[8];
        memcpy(v11, ((void *)(a3->f0x10_64)), (uint64_t)a3->f0xc_32 << 3);
        v12 = a3->f0x8_64;
        a3->f0x8_32 = 0;
        *(uint64_u *)local_50 = v12;
        a3->f0xc_32 = 0;
        if (v11 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 0);
        }
    } else {
        *(uint32_u *)local_50 = v10;
        *(uint32_u *)&local_50[4] = v9;
        a3->f0xc_32 = 0;
    }
    *(uint64_u *)&local_50[8] = a3->f0x10_64;
    a3->f0x10_64 = 0;
    a3->f0x8_32 = 0;
    *(uint8_t *)&local_50[16] = a3->f0x18_8;
    a3->f0x0_64 = a2->f0x0_64;
    sub_141a0ca30(((struct s_140e39ba0_0 *)(((char *)((void *)a3)) + 8)), ((struct s_140058f30_0 *)(((char *)((void *)a2)) + 8)));
    a3->f0x18_8 = a2->f0x18_8;
    a2->f0x0_64 = local_58;
    sub_141a0ca30(((struct s_140e39ba0_0 *)(((char *)((void *)a2)) + 8)), ((struct s_140058f30_0 *)(local_50)));
    a2->f0x18_8 = *(uint8_t *)&local_50[16];
    *(uint32_u *)&local_50[4] = 0;
    v13 = *(uint64_u *)&local_50[8];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v14 = a2->f0x0_64;
    if (v14 <= a1->f0x0_64) {
        return;
    }
    local_58 = v14;
    v15 = a2->f0xc_32;
    *(uint128_u *)local_50 = 0;
    v16 = a2->f0x8_32;
    if (__builtin_expect(!!(((v16 != 0) | (v15 == 0)) != 1), 0)) {
        sub_145892090(((struct s_140e39ba0_0 *)(local_50)), v15);
        v17 = *(ptr_u *)&local_50[8];
        memcpy(v17, ((void *)(a2->f0x10_64)), (uint64_t)a2->f0xc_32 << 3);
        v18 = a2->f0x8_64;
        a2->f0x8_32 = 0;
        *(uint64_u *)local_50 = v18;
        a2->f0xc_32 = 0;
        if (v17 != NULL) {
            sub_144d9c130(((uint64_t)(v17)));
        }
    } else {
        *(uint32_u *)local_50 = v16;
        *(uint32_u *)&local_50[4] = v15;
        a2->f0xc_32 = 0;
    }
    v19 = ((char *)((void *)a1)) + 8;
    *(uint64_u *)&local_50[8] = a2->f0x10_64;
    a2->f0x10_64 = 0;
    a2->f0x8_32 = 0;
    *(uint8_t *)&local_50[16] = a2->f0x18_8;
    a2->f0x0_64 = a1->f0x0_64;
    sub_141a0ca30(((struct s_140e39ba0_0 *)(((char *)((void *)a2)) + 8)), ((struct s_140058f30_0 *)(v19)));
    a2->f0x18_8 = a1->f0x18_8;
    a1->f0x0_64 = local_58;
    sub_141a0ca30(((struct s_140e39ba0_0 *)(v19)), ((struct s_140058f30_0 *)(local_50)));
    a1->f0x18_8 = *(uint8_t *)&local_50[16];
    *(uint32_u *)&local_50[4] = 0;
    v20 = *(uint64_u *)&local_50[8];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    return;
}

void sub_1441dac80(struct s_1441dac80_0 *a1, struct s_144db9200_0 *a2, struct s_144db9200_0 *a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v8;
    uint32_t v3, v6, v7;
    void *v5, *v9;

    if (a1->f0x84_8 != 0) {
        return;
    }
    if (*(uint8_t *)(a1->f0x90_64 + 72) != 0) {
        return;
    }
    v1 = sub_145232960(a2, strlen(a2));
    v2 = sub_145232960(a3, a4);
    v3 = a1->f0x14_32;
    if (v3 != a1->f0x10_32) {
        v4 = v3;
        v5 = (void *)a1->f0x18_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 4);
        v7 = a1->f0x14_32;
        if (v7 != 0) {
            memcpy(v5, ((void *)(a1->f0x18_64)), (uint64_t)v7 << 4);
        }
        v8 = a1->f0x18_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x18_64 = (uint64_t)v5;
        a1->f0x10_32 = v6;
        v4 = a1->f0x14_32;
    }
    a1->f0x14_32 = v4 + 1;
    v9 = ((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 4);
    *(uint64_u *)v9 = v1;
    *(uint64_u *)(((char *)(v9)) + 8) = v2;
    return;
}

int32_t sub_1441dad70(struct s_1441daef0_0 *a1, struct class_1465b59c0 *a2)
{
    if (a1 != NULL) {
        return sub_1441daef0(a1, a2);
    }
    return 0;
}

int32_t sub_1441dad80(uint32_t a1, uint64_t a2, uint32_t a3, void *a4)
{
    int32_t v1;
    uint64_t v2, v3, v7;
    struct s_1441dad80_32 *v4;
    uint32_t v5;
    struct s_1441dad80_33 *v6;
    int8_t v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a61160)));
    v1 = *(uint32_u *)&g_149a54be4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (int64_t)v1 * 336 + (uint64_t)g_149a531a4;
        v4 = (struct s_1441dad80_32 *)g_149a531a4;
        v2 = 0;
        do {
            if ((uint8_t)sub_1441d6ba0(((struct s_1441d6ba0_0 *)(v4)), a2, a1) == 0) goto continue_b10;
            v5 = v4->f0x11c_32;
            if (v5 == 0) goto continue_b10;
            v6 = ((struct s_1400601e0_33 *)(((char *)((void *)v4)) + 288));
            v7 = ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3);
            while (v6->f0x0_32 != a3) {
                if (v7 == 12) goto continue_b10;
                v6 = ((struct s_1400601e0_33 *)(((char *)((void *)v6)) + 12));
                v7 = v7 - 12;
            }
            v8 = v6->f0x8_8;
            *(uint32_u *)a4 = v6->f0x4_32;
            if (v8 != 0) {
                v2 = (v2 & 0xffffffffffffff00) | v8;
            } else {
                v2 = (v2 & 0xffffffffffffff00) | v4->f0x114_8;
            }
        continue_b10:
            v4 = ((struct s_1441dad80_32 *)(((char *)((void *)v4)) + 336));
        } while ((uint64_t)v4 != v3);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61160)));
    return v2;
}

int8_t sub_1441dae60(struct s_1441dae60_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = a1->f0x1e4c_32;
    v2 = 1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v2;
    }
    v3 = a1->f0x1e48_32;
    if (__builtin_expect(!!(((v1 > a2) | (v3 == 0)) != 0), 0)) {
        return v2;
    }
    if (((uint8_t)v3 & 0x10) != 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4798)), 5, 1700, 0x3dd492c3);
        sub_1441d5070(a1, 2, 400, 0x55cd91a0);
        v2 = 0;
    } else if (((uint8_t)v3 & 8) == 0) {
        return v2;
    }
    *(uint8_t *)a3 = v2;
    return 0;
}

int32_t sub_1441daef0(struct s_1441daef0_0 *a1, struct class_1465b59c0 *a2)
{
    struct s_1441daef0_32 *v1;
    struct s_144db9200_0 *v2;
    void *v3, *v8, *v17, *v19, *v21, *v22, *v23, *v24, *v25, *v27, *v29, *v31, *v32, *v34, *v35, *v38,
        *v39, *v41;
    uint32_t v4, v5, v12, v15, v16, v26, v28, v40;
    struct s_140595170_0 *v6;
    uint64_t v7, v10, v11, v13, v14, v18, v20, v30, v33, v36, v37, v42, v43;
    struct s_144db9200_0 *v9;
    uint8_t local_a8[40];
    uint64_t local_80;
    uint8_t local_78[32];

    if (a1->f0x84_8 != 0) {
        return 0;
    }
    *(uint8_t *)&local_a8[24] = 0;
    *(uint128_u *)&local_a8[8] = 0;
    v1 = (struct s_1441daef0_32 *)a1->f0x90_64;
    v2 = (struct s_144db9200_0 *)a2->f0x8_64;
    v3 = ((char *)((void *)v1)) + 56;
    if ((uint8_t)sub_140595170(((struct s_140595170_0 *)(v3)), v2) != 0) {
        v4 = 1;
    } else {
        v5 = v1->f0x2c_32;
        if (v5 != 0) {
            v6 = (struct s_140595170_0 *)v1->f0x30_64;
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            do {
                if ((uint8_t)sub_140595170(v6, v2) != 0) {
                    v8 = ((char *)((void *)v6)) + 16;
                    goto L_b10;
                }
                v6 = ((struct s_140595170_0 *)(((char *)((void *)v6)) + 24));
                v7 = v7 - 24;
            } while (v7 != 0);
        }
        if ((uint8_t)sub_140595170(((struct s_140595170_0 *)(v3)), v2) == 0) {
            if (v1->f0x4a_8 != 0) {
                v4 = 0;
                goto L_b37;
            }
            v8 = ((char *)((void *)v1)) + 76;
        L_b10:
            *(uint8_t *)&local_a8[24] = *(uint8_t *)v8;
        }
        *(uint64_u *)local_a8 = sub_145232960(v2, strlen(v2));
        if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf1)(a2)   == 0) {
            v9 = (struct s_144db9200_0 *)a2->f0x10_64;
            if (v9 != NULL) {
                v10 = sub_145232960(v9, a2->f0x18_32);
                v11 = sub_144d9c140(8, 8);
                *(uint64_u *)&local_a8[16] = v11;
                *(uint64_u *)&local_a8[8] = 0x100000001;
                *(uint64_u *)v11 = v10;
            }
        } else {
            local_80 = (uint64_t)local_a8;
            *(ptr_u *)local_78 = &local_80;
            *(ptr_u *)&local_78[8] = (void *)sub_1441db260;
            *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            ((struct class_1465b59c0 *)(a2))->sub_1441d6070(((struct s_140007b80_0 *)(local_78)));
        }
        v12 = a1->f0x24_32;
        if (v12 != a1->f0x20_32) {
            v13 = v12;
            v14 = a1->f0x28_64;
        } else {
            v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
            v14 = sub_144d9c140(8, (uint64_t)v15 << 5);
            v16 = a1->f0x24_32;
            if (v16 != 0) {
                v17 = (void *)a1->f0x28_64;
                v18 = (uint64_t)v16 << 5;
                v19 = (void *)(v14 + 24);
                v20 = 0;
                v21 = (void *)(v14 + 8);
                do {
                    if (v14 + v20 == 0) goto continue_b23;
                    v22 = ((char *)(v17)) + v20;
                    v23 = ((char *)(v19)) + v20;
                    *(uint64_u *)(((char *)(v23)) - 24) = *(uint64_u *)v22;
                    v24 = ((char *)(v23)) - 16;
                    *(uint128_u *)v24 = 0;
                    v25 = ((char *)(v22)) + 8;
                    v26 = *(uint32_u *)v25;
                    v27 = ((char *)(v22)) + 12;
                    v28 = *(uint32_u *)v27;
                    if (__builtin_expect(!!(v28 == 0 || v26 != 0), 0)) {
                        *(uint32_u *)v24 = v26;
                        *(uint32_u *)(((char *)(v23)) - 12) = v28;
                        *(uint32_u *)v27 = 0;
                    } else {
                        *(ptr_u *)&local_a8[32] = v21;
                        sub_145892090(((struct s_140e39ba0_0 *)(((char *)(v21)) + v20)), v28);
                        v29 = ((char *)(v23)) - 8;
                        memcpy(((void *)(*(uint64_u *)v29)), ((void *)(*(uint64_u *)(((char *)(v22)) + 16))), (uint64_t)*(uint32_u *)v27 << 3);
                        v21 = *(ptr_u *)&local_a8[32];
                        v30 = *(uint64_u *)v29;
                        *(uint64_u *)v25 = 0;
                        *(uint64_u *)v24 = *(uint64_u *)v25;
                        if (v30 != 0) {
                            sub_144d9c130(v30);
                            v21 = *(ptr_u *)&local_a8[32];
                        }
                    }
                    v31 = ((char *)(v23)) - 8;
                    *(uint64_u *)v31 = 0;
                    v32 = ((char *)(v22)) + 16;
                    *(uint64_u *)v31 = *(uint64_u *)v32;
                    *(uint64_u *)v32 = 0;
                    *(uint32_u *)v25 = 0;
                    *(uint8_t *)v23 = *(uint8_t *)(((char *)(v22)) + 24);
                continue_b23:
                    v20 = v20 + 32;
                } while (v18 != v20);
                v33 = 0;
                do {
                    v34 = ((char *)(v17)) + v33;
                    *(uint32_u *)(((char *)(v34)) + 12) = 0;
                    v35 = ((char *)(v34)) + 16;
                    v36 = *(uint64_u *)v35;
                    if (v36 != 0) {
                        sub_144d9c130(v36);
                    }
                    *(uint32_u *)(((char *)(v34)) + 8) = 0;
                    *(uint64_u *)v35 = 0;
                    v33 = v33 + 32;
                } while (v18 != v33);
            }
            v37 = a1->f0x28_64;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            a1->f0x28_64 = v14;
            a1->f0x20_32 = v15;
            v13 = a1->f0x24_32;
        }
        a1->f0x24_32 = v13 + 1;
        if (__builtin_expect(!!(v14 == 0), 1)) {
            v4 = 0;
        } else {
            v38 = (void *)(v14 + ((uint64_t)(uint32_t)v13 << 5));
            *(uint64_u *)v38 = *(uint64_u *)local_a8;
            v39 = ((char *)(v38)) + 8;
            *(uint128_u *)v39 = 0;
            v40 = *(uint32_u *)&local_a8[12];
            if (v40 != 0) {
                v41 = *(ptr_u *)&local_a8[16];
                v42 = (uint64_t)v40 << 3;
                sub_145892090(((struct s_140e39ba0_0 *)(v39)), v40);
                memcpy(((void *)(*(uint64_u *)(((char *)(v38)) + 16))), v41, v42);
                *(uint32_u *)(((char *)(v38)) + 12) = v40;
            }
            *(uint8_t *)(((char *)(v38)) + 24) = *(uint8_t *)&local_a8[24];
            v4 = 0;
        }
    }
L_b37:
    *(uint32_u *)&local_a8[12] = 0;
    v43 = *(uint64_u *)&local_a8[16];
    if (v43 != 0) {
        sub_144d9c130(v43);
        v4 = v4;
    }
    return v4;
}

void *sub_1441db260(void *a1, struct s_144db9200_0 *a2, uint32_t a3)
{
    struct s_1441db260_32 *v1;
    uint64_t v2, v4, v8;
    uint32_t v3, v6, v7;
    void *v5;

    v1 = ((struct s_14000cce0_41 *)(*(ptr_u *)a1));
    v2 = sub_145232960(a2, a3);
    v3 = v1->f0xc_32;
    if (v3 != v1->f0x8_32) {
        v4 = v3;
        v5 = (void *)v1->f0x10_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = v1->f0xc_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v5, ((void *)(v1->f0x10_64)), (uint64_t)v7 << 3);
        }
        v8 = v1->f0x10_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v1->f0x10_64 = (uint64_t)v5;
        v1->f0x8_32 = v6;
        v4 = v1->f0xc_32;
    }
    v1->f0xc_32 = v4 + 1;
    *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    return v5;
}

int32_t sub_1441db310(struct s_1441db310_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_38[29];

    *(ptr_u *)local_38 = (void *)&g_1465b59c0;
    *(ptr_u *)&local_38[8] = a2;
    *(uint64_u *)&local_38[16] = 0;
    *(uint32_u *)&local_38[24] = 0;
    *(uint8_t *)&local_38[28] = 0;
    v1 = sub_141bc18d0(a1, ((struct class_1465b59c0 *)(local_38)));
    if ((uint8_t)v1 != 0) {
        a1->f0x1e3c_32 = 0;
        sub_1441db380(((struct s_1441d7f40_0 *)(a1->f0x1f98_64)), a2);
        v1 = (uint32_t)v1;
    }
    return v1;
}

void sub_1441db380(struct s_1441db390_0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_1441db390(a1, a2); return;
    }
    return;
}

void sub_1441db390(struct s_1441db390_0 *a1, void *a2)
{
    struct s_1441db390_32 *v1;
    uint32_t v2;
    struct s_140595170_0 *v3;
    uint64_t v4;

    if (a1->f0x84_8 != 0) {
        return;
    }
    v1 = (struct s_1441db390_32 *)a1->f0x90_64;
    v2 = v1->f0x2c_32;
    if (v2 != 0) {
        v3 = (struct s_140595170_0 *)v1->f0x30_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            if ((uint8_t)sub_140595170(v3, a2) != 0) goto L_1441db3fd;
            v3 = ((struct s_140595170_0 *)(((char *)((void *)v3)) + 24));
            v4 = v4 - 24;
        } while (v4 != 0);
    }
    if ((uint8_t)sub_140595170(((struct s_140595170_0 *)(((char *)((void *)v1)) + 56)), a2) == 0) {
        if (v1->f0x4a_8 == 1) {
            a1->f0x98_8 = 1;
            return;
        }
    }
L_1441db3fd:
    a1->f0x98_8 = 0;
    a1->f0x99_8 = (uint8_t)sub_140595170(((struct s_140595170_0 *)(((char *)((void *)v1)) + 56)), a2);
    return;
}

uint64_t sub_1441db430(struct s_1441db430_0 *a1, struct s_144db9200_0 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_119;
    uint8_t local_118[256];

    v1 = a1->f0x1e3c_32;
    if (v1 < 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4798)), 1, 1657, 0x69a398bb);
        v2 = 0;
    } else {
        local_119 = 0;
        v3 = sub_1441dae60(a1, (uint32_t)v1, &local_119);
        if ((uint8_t)v3 == 0) {
            v2 = (v3 & 0xffffffffffffff00) | local_119;
        } else {
            v4 = sub_1441db500(((struct s_1441d7f40_0 *)(a1->f0x1f98_64)), a2);
            if (__builtin_expect(!!((uint32_t)v4 != 0), 0)) {
                v2 = (v4 & 0xffffffffffffff00) | 1;
            } else {
                sub_144e4cc20(local_118, ((void *)("%s%s")), a1->f0x1e3c_32 == 0 ? (uint64_t)&g_14678d1bb : (uint64_t)&g_146789c42, a2);
                v5 = strlen(local_118);
                v2 = sub_141148de0(a1, local_118, (uint32_t)v5);
                if ((uint8_t)v2 != 0) {
                    a1->f0x1e3c_32 = a1->f0x1e3c_32 + 1;
                }
            }
        }
    }
    return v2;
}

int32_t sub_1441db500(struct s_1441db510_0 *a1, struct s_144db9200_0 *a2)
{
    if (a1 != NULL) {
        return sub_1441db510(a1, a2);
    }
    return 0;
}

int32_t sub_1441db510(struct s_1441db510_0 *a1, struct s_144db9200_0 *a2)
{
    uint64_t v1, v3, v6, v11, v14, v19, v20, v23;
    void *v2, *v4, *v7, *v10, *v21, *v22, *v24;
    uint32_t v5, v8, v9, v12, v13, v16, v17;
    struct s_1403c9020_0 *v15, *v18;
    int64_t v25;

    if (a1->f0x84_8 != 0 || a1->f0x98_8 != 0) {
        return 0;
    }
    if (a1->f0x99_8 != 1) {
        v1 = a1->f0x28_64 + ((uint64_t)(a1->f0x24_32 - 1) << 5);
        v2 = (void *)(v1 + 8);
        v3 = sub_145232960(a2, strlen(a2));
        v4 = (void *)(v1 + 12);
        v5 = *(uint32_u *)v4;
        if (v5 != *(uint32_u *)v2) {
            v6 = v5;
            v7 = *(ptr_u *)(v1 + 16);
        } else {
            v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v9 = *(uint32_u *)v4;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                memcpy(v7, ((void *)(*(uint64_u *)(v1 + 16))), (uint64_t)v9 << 3);
            }
            v10 = (void *)(v1 + 16);
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(ptr_u *)v10 = v7;
            *(uint32_u *)v2 = v8;
            v6 = *(uint32_u *)v4;
        }
        *(uint32_u *)v4 = v6 + 1;
        *(uint64_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v3;
        v12 = 0;
    } else {
        v13 = a1->f0xb4_32;
        if (v13 != a1->f0xb0_32) {
            v14 = v13;
            v15 = (struct s_1403c9020_0 *)a1->f0xb8_64;
        } else {
            v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
            v15 = (struct s_1403c9020_0 *)sub_144d9c140(8, (uint64_t)v16 << 4);
            v17 = a1->f0xb4_32;
            if (v17 != 0) {
                v18 = (struct s_1403c9020_0 *)a1->f0xb8_64;
                v19 = (uint64_t)v17 << 4;
                v20 = 0;
                do {
                    v21 = ((char *)((void *)v15)) + v20;
                    if (v21 != NULL) {
                        v22 = ((char *)((void *)v18)) + v20;
                        *(uint128_u *)v22 = 0;
                        *(uint128_u *)v21 = *(uint128_u *)v22;
                    }
                    v20 = v20 + 16;
                } while (v19 != v20);
                do {
                    sub_1403c9020(v18);
                    v18 = ((struct s_140008d40_0 *)(((char *)((void *)v18)) + 16));
                    v19 = v19 - 16;
                } while (v19 != 0);
            }
            v23 = a1->f0xb8_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            a1->f0xb8_64 = (uint64_t)v15;
            a1->f0xb0_32 = v16;
            v14 = a1->f0xb4_32;
        }
        a1->f0xb4_32 = v14 + 1;
        if (v15 == NULL) {
            return 1;
        }
        v24 = ((char *)((void *)v15)) + ((uint64_t)(uint32_t)v14 << 4);
        if (a2 == NULL) {
            v25 = 0;
        } else {
            v25 = (uint32_t)strlen(a2);
        }
        sub_1401bd1f0(((struct s_140008d40_0 *)(v24)), a2, v25);
        v12 = 1;
    }
    return v12;
}

uint64_t sub_1441db740(struct s_1441db430_0 *a1, uint64_t a2)
{
    uint8_t local_58[72];

    sub_14592bfd0(a2, local_58);
    return sub_1441db430(a1, ((struct s_140008d40_0 *)(local_58)));
}

void *sub_1441db770(struct s_1441db770_0 *a1)
{
    return a1->f0x1966_8 != 0 ? ((char *)((void *)a1)) + 6502 : NULL;
}

void sub_1441db790(struct s_1441db790_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    int64_t rbx;
    int64_t v1, v3;
    uint32_t v2, v5, v9, v12, v13, v17, v18, v19, v21, v25, v26, v34, v35, v39;
    uint64_t v4, v8, v11, v14, v15, v16, v20, v23, v27, v28, v29, v31, v32, v33, v36, v37, v38, v40, v41;
    void *v6, *v10, *v22, *v30, *v43, *v44;
    struct s_1441db790_32 *v7;
    uint8_t v24, v42;
    uint8_t local_158[272];
    uint32_t local_44;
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
    if ((uint8_t)sub_14551d210(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1e08_8, a1->f0x1e09_8) == 0) {
        return;
    }
    v1 = sub_1450496b0(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 7656)));
    if ((uint32_t)v1 > 4999) {
        rbx = (uint32_t)v1;
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4798)), 5, 1986, 0x4efa420b);
        sub_1456aa780(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 7656)), (uint32_t)v1);
        v1 = rbx;
    }
    if (a1->f0x1f0c_32 - 1 < (uint32_t)v1) {
        a1->f0x1f08_32 = a1->f0x1f08_32 + (uint32_t)v1;
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4798)), 5, 1993, 0x204b0be3);
    }
    sub_140c02020(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 7656)));
    v2 = a1->f0x1df4_32;
    if ((uint8_t)sub_1450496f0(a1->f0x1de8_32, v2) != 0) {
        if (__builtin_expect(!!(a1->f0x18d4_32 == 0 || a1->f0x18dc_8 != 1), 1)) {
            v3 = v2;
        } else {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4798)), 5, 2010, 0x9c3a3de2);
            v3 = __clobbered_rdx;
        }
        sub_1441d5070(a1, ((uint64_t)v3 & 0xffffffffffffff00) | 2, 408, 0x7155582f);
    }
    v4 = ((uint64_t)rbx & 0xffffffffffffff00) | a1->f0x1e08_8;
    if ((uint8_t)sub_14551d210((uint32_t)v4, a1->f0x1e09_8) == 0) {
        return;
    }
    if ((a1->f0x1f89_8 & 0x20) != 0) {
        sub_14179f0d0(((struct s_1402671c0_32 *)(a1->f0x1f20_64)));
        v4 = ((uint64_t)rbx & 0xffffffffffffff00) | a1->f0x1e08_8;
    }
    v5 = (uint32_t)(uint8_t)v4 - 1;
    if (__builtin_expect(!!(v5 <= 7), 0)) {
        switch ((uint64_t)v5) {
        case 0:
            sub_1441dc370(a1);
            v4 = (v4 & 0xffffffffffffff00) | a1->f0x1e08_8;
            break;
        case 1:
            sub_1441dc610(a1);
            v4 = (v4 & 0xffffffffffffff00) | a1->f0x1e08_8;
            break;
        case 2: case 3: case 4: case 5:
            break;
        case 6:
            if ((uint8_t)sub_1404e3730(((uint64_t)g_146765240 & 0xffffffffffffff00) | a1->f0x1f89_8) == 0) goto L_b35;
            sub_145347870(((struct s_1408a0000_0 *)(local_158)));
            sub_140cad360(((struct s_1408a0000_0 *)(local_158)), a1->f0x1e10_64, 0, 256);
            v6 = ((char *)((void *)a1)) + 8;
            for (;;) {
                v7 = ((struct s_1430e9170_16 *)(*(ptr_u *)v6));
                if (v7 != NULL) goto continue_1441db935;
                v8 = a1->f0x1f90_64;
                v9 = *(uint32_u *)&local_158[28];
                v10 = ((char *)((void *)a1)) + 7980;
                *(ptr_u *)&local_158[256] = ((char *)((void *)a1)) + 7992;
                *(uint64_u *)&local_158[264] = v8;
                v11 = ((uint64_t)(sub_140c01760(*(uint64_u *)local_158, v9)));
                v12 = a1->f0x9c_32;
                v13 = (uint32_t)sub_144db6ef0(v12);
                v14 = ((uint64_t)(sub_1452d5b70(a1->f0x80_64, v12)));
                v15 = ((uint64_t)(sub_141de8eb0(a1)));
                v16 = sub_141140dc0(a1->f0x18dc_8);
                if ((uint8_t)sub_145bc6860(a1->f0x1e10_64, v16, v15, v14, v13, v11, v9, *(uint64_u *)&local_158[264], *(uint64_u *)&local_158[256], ((uint64_t)(v10))) == 0) {
                    sub_1441d5070(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, 400, 0x5729f5f3);
                    break;
                }
                a1->f0x1e08_8 = 8;
                break;
            continue_1441db935:
                v17 = v7->f0x1c_32;
                if ((uint8_t)sub_1411d0540(((struct s_1408a0000_0 *)(local_158)), sub_1452d5b90(v7->f0x0_64, v17), v17) == 0) {
                    v11 = v17;
                    sub_1441d5070(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, 400, 0x5729f5f3);
                    break;
                }
                v6 = ((char *)((void *)v7)) + 152;
            }
            sub_1451c4230(((struct s_1408a0000_0 *)(local_158)));
            v4 = (v11 & 0xffffffffffffff00) | a1->f0x1e08_8;
            break;
        case 7:
            v18 = a1->f0x1f2c_32;
            if (v18 == 1) goto L_b35;
            if (v18 == 3) {
                v19 = a1->f0x1f54_32;
                if ((uint8_t)sub_14585de20(v19) != 0) {
                    v20 = sub_14585de40(v19);
                    sub_141841110(a1, ((struct s_1400032a0_0 *)("Authorization")), ((struct s_140008d40_0 *)(sub_145df2790(a1->f0x1f38_64, v19))), (uint32_t)v20);
                }
                v21 = a1->f0x1f7c_32;
                v22 = ((char *)((void *)a1)) + 7992;
                if ((uint8_t)sub_14585de20(v21) != 0) {
                    v23 = sub_14585de40(v21);
                    sub_141841110(a1, ((struct s_1400032a0_0 *)("Signature")), ((struct s_140008d40_0 *)(sub_1441dc660(a1->f0x1f60_64, v21))), (uint32_t)v23);
                }
                sub_145df04c0(((struct s_1408a0000_0 *)(v22)));
                v24 = ((a1->f0x1f89_8 & 0x20) >> 5 << 1) + 3;
                a1->f0x1e08_8 = v24;
                v4 = ((uint64_t)v21 & 0xffffffffffffff00) | v24;
            } else {
                sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 2095, 0x8ba214a6, 0);
                sub_1441d5070(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, 400, 0x5729f5f3);
                v4 = (v4 & 0xffffffffffffff00) | a1->f0x1e08_8;
            }
            break;
        default:
            __unreachable();
        }
    }
    v25 = (uint32_t)(uint8_t)v4 - 3;
    if (v25 <= 8) {
        switch ((uint64_t)v25) {
        case 0:
            sub_1441dc670(a1);
            break;
        case 1:
            sub_1441dc700(a1);
            break;
        case 2:
            sub_1441dc780(a1);
            break;
        case 3:
            sub_1441dc830(a1);
            break;
        case 4: case 5:
            break;
        case 6:
            sub_1441dc8e0(a1);
            break;
        case 7: case 8:
            sub_1441dc990(a1);
            break;
        default:
            __unreachable();
        }
    }
L_b35:
    v26 = (uint32_t)a1->f0x1e09_8 - 1;
    if (__builtin_expect(!!(v26 > 4), 0)) {
        return;
    }
    switch ((uint64_t)v26) {
    case 0:
        if ((uint8_t)sub_1441dcc30(a1) == 0) {
            v27 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
            v28 = (__clobbered_r8 & 0xffffffffffff0000) | 400;
            v29 = 0x2129b425;
            sub_1441d5070(a1, v27, v28, v29);
            return;
        }
        if ((uint8_t)sub_1452d5b10(a1->f0x58_64, a1->f0x74_32) != 0) {
            a1->f0x1e09_8 = 2;
        }
        break;
    case 1:
        if (a1->f0x1f90_64 != 0) {
            if ((uint32_t)sub_141a937c0(a1) == 401) {
                sub_145f053a0(1);
            }
        }
        v30 = (void *)a1->f0xa8_64;
        if (v30 != NULL) {
            v31 = sub_1452d5ae0(a1->f0x58_64, a1->f0x74_32);
            v32 = sub_141a937c0(a1);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 11))(v30, (uint32_t)v32, v31)   == 0) {
                sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 2204, 0x6594c440, 0);
                sub_1441d5070(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, 400, 0x54701b4d);
            }
        }
        if ((uint32_t)sub_141a937c0(a1) != 304) {
            v33 = sub_141a937c0(a1);
            if ((uint8_t)sub_141bf60e0((uint32_t)v33) == 2 && ((uint32_t)a1->f0x18dc_8 | 4) == 5) {
                if (a1->f0x20_64 != 0) {
                    sub_1441d5a20(a1);
                    a1->f0x20_64 = 0;
                }
                *(uint32_u *)local_158 = 0;
                sub_1404e0da0(a1->f0x58_64, a1->f0x74_32, ((void *)("Location")), 0, ((uint64_t)(local_158)));
                v34 = *(uint32_u *)local_158;
                if (v34 == 0) {
                    sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 2228, 0xa005846b, 0);
                    v29 = 0x842c7e04;
                } else {
                    v35 = v34 + 1;
                    v36 = ((uint64_t)v35 + 15) & 0xfffffffffffffff0;
                    *(uint32_u *)local_158 = v35;
                    __chkstk();
                    v37 = (uint64_t)local_158 - v36;
                    v38 = a1->f0x58_64;
                    v39 = a1->f0x74_32;
                    v40 = v37 - 16;
                    *(ptr_u *)v40 = local_158;
                    if ((uint8_t)sub_1404e0da0(v38, v39, ((void *)("Location")), ((void *)(v37)), __unset(stack_28)) == 0) {
                        *(uint32_u *)(v37 - 8) = 0;
                        *(uint32_u *)v40 = 0xa005846b;
                        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 2245, __unset(stack_28), __unset(stack_30));
                        v29 = 0xc440879;
                    } else {
                        v41 = v37 - 32;
                        if ((uint8_t)sub_1441dd1a0(a1, ((void *)(v37))) != 0) break;
                        *(uint64_u *)v40 = v37;
                        *(uint32_u *)(v37 - 24) = 8;
                        *(uint32_u *)v41 = 0x62b27ec5;
                        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 2239, __unset(stack_28), __unset(stack_30));
                        v29 = 0x45a9ae7c;
                    }
                }
                v27 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                v28 = (__clobbered_r8 & 0xffffffffffff0000) | 400;
                sub_1441d5070(a1, v27, v28, v29);
                return;
            }
        }
        local_44 = 256;
        if ((uint8_t)sub_1404e0da0(a1->f0x58_64, a1->f0x74_32, ((void *)("Transfer-Encoding")), local_158, ((uint64_t)(&local_44))) == 0) {
            v42 = 0;
        } else if ((uint32_t)_stricmp(((void *)("chunked")), local_158) == 0) {
            v42 = 1;
        } else if ((uint32_t)_stricmp(((void *)("identity")), local_158) == 0) {
            v42 = 0;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4798, 4, __noarg, 2277, 0xeca2e255, 8, local_158);
            sub_1441d5070(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, 400, 0x1f3f9dc8);
            v42 = 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_14551d210((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1e08_8, a1->f0x1e09_8) == 0), 1)) {
            return;
        }
        local_44 = 256;
        if ((uint32_t)sub_141a937c0(a1) == 304) {
            sub_1441dd610(a1);
            return;
        }
        if (v42 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1404e0da0(a1->f0x58_64, a1->f0x74_32, ((void *)("Content-Length")), local_158, ((uint64_t)(&local_44))) == 0), 1)) {
                sub_1441dd610(a1);
                return;
            }
            if ((uint32_t)sub_1412da520(local_158, ((void *)("%u")), ((char *)((void *)a1)) + 7616)   != 1) {
                sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 2353, 0x2a12e45f, 0);
                v27 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                v28 = (__clobbered_r8 & 0xffffffffffff0000) | 400;
                v29 = 0xf8f29a6d;
                sub_1441d5070(a1, v27, v28, v29);
                return;
            }
            if (a1->f0x18dc_8 != 5 && a1->f0x1dc0_32 != 0) {
                a1->f0x1e09_8 = 3;
                break;
            }
        } else if (a1->f0x18dc_8 != 5) {
            a1->f0x1e09_8 = 4;
            a1->f0x1dc4_32 = 0;
            a1->f0x1dc8_8 = 1;
            break;
        }
        sub_1441dd610(a1);
        break;
    case 2: case 3:
        v43 = ((char *)((void *)a1)) + 176;
        if ((uint8_t)sub_1455ca9b0(((struct s_1416e9aa0_0 *)(v43))) != 0) {
            if ((uint8_t)sub_141a454d0(a1, ((void *)(a1->f0x18c8_64)), a1->f0x18d0_32, ((struct s_1416e9aa0_0 *)(v43))) == 0) {
                sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 2375, 0x28cbb9bb, 0);
                v27 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                v28 = (__clobbered_r8 & 0xffffffffffff0000) | 400;
                v29 = 0xa4239650;
                sub_1441d5070(a1, v27, v28, v29);
            }
        }
        break;
    case 4:
        v44 = ((char *)((void *)a1)) + 176;
        if ((uint8_t)sub_1455ca9b0(((struct s_1416e9aa0_0 *)(v44))) != 0) {
            *(uint32_u *)local_158 = 0;
            if ((uint8_t)sub_1441dd850(a1, ((void *)(a1->f0x18c8_64)), a1->f0x18d4_32, local_158, 0, ((uint64_t)(v44))) == 0) {
                sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 2395, 0xf55a9bbf, 0);
                v27 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                v28 = (__clobbered_r8 & 0xffffffffffff0000) | 400;
                v29 = 0xd76cbcbb;
                sub_1441d5070(a1, v27, v28, v29);
                return;
            }
            sub_1416de4c0(((void *)(a1->f0x18c8_64)), ((char *)((void *)a1)) + 6356, *(uint32_u *)local_158);
        }
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_1441dc370(struct s_1441dc370_0 *a1)
{
    struct s_1441de570_0 *v1;
    uint32_t v2, v4, v9;
    uint64_t v3, v6, v10;
    struct s_1441dc370_32 *v5, *v7;
    struct s_1403c9020_0 *v8;
    uint8_t local_48[32];

    v1 = (struct s_1441de570_0 *)a1->f0x1f98_64;
    if ((uint8_t)sub_1455ca9d0(v1) == 0) {
        return;
    }
    v2 = (uint32_t)sub_1455ca9e0(v1);
    if (v2 == 2) {
        a1->f0x1e08_8 = 2;
        if ((uint8_t)sub_141ca3ce0(a1) == 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4798)), 1, 2431, 0x200d919c);
        }
        sub_1441ddff0(((struct s_1441d7f40_0 *)(a1->f0x1f98_64)), ((struct s_1416e9aa0_0 *)(((char *)((void *)a1)) + 176)));
        sub_1441dd610(a1); return;
    }
    if (v2 == 1) {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_48)), 0, 0);
        *(uint128_u *)&local_48[16] = 0;
        sub_1441e4e80(((struct s_1441e4e90_0 *)(a1->f0x1f98_64)), ((struct s_140008d40_0 *)(local_48)));
        if (*(uint32_u *)&local_48[20] == 0) {
            a1->f0x1e08_8 = 2;
            if (__builtin_expect(!!((uint8_t)sub_141ca3ce0(a1) == 0), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4798)), 1, 2449, 0x200d919c);
            }
            sub_1441dd610(a1);
        } else {
            v3 = *(uint64_u *)local_48;
            if (__builtin_expect(!!((uint8_t)sub_1441db310(a1, ((void *)(*(int8_t *)&local_48[15] < 0 ? (uint64_t)local_48 : (v3 == 0 ? (uint64_t)&g_14678d1bb : v3)))) == 0), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4798)), 1, 2459, 0xb0f5456);
            }
            v4 = *(uint32_u *)&local_48[20];
            if (v4 != 0) {
                v5 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_48[24]));
                v6 = (uint64_t)v4 << 4;
                do {
                    v7 = (struct s_1441dc370_32 *)v5->f0x0_64;
                    if (__builtin_expect(!!((uint8_t)sub_1441db430(a1, ((struct s_140008d40_0 *)((int8_t)v5->f0xf_8 < 0 ? (uint64_t)v5 : (v7 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v7)))) == 0), 0)) {
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4798)), 1, 2463, 0x22cdba51);
                    }
                    v5 = ((struct s_140008d40_0 *)(((char *)((void *)v5)) + 16));
                    v6 = v6 - 16;
                } while (v6 != 0);
            }
            a1->f0x1e08_8 = 2;
            if ((uint8_t)sub_141ca3ce0(a1) == 0) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4798)), 1, 2467, 0x200d919c);
            }
        }
        v8 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_48[24]));
        v9 = *(uint32_u *)&local_48[20];
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 4;
            do {
                sub_1403c9020(v8);
                v8 = ((struct s_140008d40_0 *)(((char *)((void *)v8)) + 16));
                v10 = v10 - 16;
            } while (v10 != 0);
            v8 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_48[24]));
        }
        *(uint32_u *)&local_48[20] = 0;
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        *(uint32_u *)&local_48[16] = 0;
        *(uint64_u *)&local_48[24] = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
    } else if (v2 == 0) {
        a1->f0x1e08_8 = 2;
        if ((uint8_t)sub_141ca3ce0(a1) == 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4798)), 1, 2424, 0x200d919c); return;
        }
    }
    return;
}

void sub_1441dc610(struct s_1441dc610_0 *a1)
{
    if ((uint8_t)sub_1420b6c70(a1) == 0) {
        return;
    }
    if ((uint8_t)sub_1441e4d80(a1) == 0) {
        return;
    }
    if (a1->f0x1f90_64 == 0) {
        if ((a1->f0x1f89_8 & 0x20) != 0) {
            a1->f0x1e08_8 = 5;
        } else {
            a1->f0x1e08_8 = 3;
        }
    } else {
        a1->f0x1e08_8 = 7;
    }
    return;
}

uint64_t sub_1441dc660(uint64_t a1, uint32_t a2)
{
    return ((uint64_t)(sub_1452d5b70(a1, a2)));
}

void sub_1441dc670(struct s_1441dc670_0 *a1)
{
    if ((uint8_t)sub_1441e3520(a1, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 7912))) == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4798)), 1, 4004, 0xbcbd7293);
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 4012, 0x11e5c97d, 0);
        sub_1441d5070(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, 400, 0xc264593f); return;
    }
    a1->f0x1e08_8 = 4;
    sub_1441dc700(a1); return;
}

void sub_1441dc700(struct s_1441dc700_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x1ee8_32;
    if (v1 == 1) {
        return;
    }
    if (v1 != 3) {
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 4028, 0xe2e40215, 0);
        sub_1441d5070(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, 400, 0xc264593f); return;
    }
    a1->f0x1e08_8 = 5;
    sub_1441dc780(a1); return;
}

void sub_1441dc780(struct s_1441dc780_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1441e2030(a1) == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4798)), 1, 4044, 0x733e1375);
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 4059, 0xb835206c, 0);
        sub_1441d5070(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, 400, 0x14c93780); return;
    }
    if ((uint8_t)sub_1450aae20(a1->f0x1eac_32) == 0) {
        a1->f0x1e08_8 = 9;
        sub_1441dc8e0(a1); return;
    }
    a1->f0x1e08_8 = 6;
    return;
}

void sub_1441dc830(struct s_1441dc830_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a1->f0x1eac_32;
    if ((uint8_t)sub_1450aae20(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_140392ba0(v1) == 0) {
        v2 = a1->f0x1eb0_32;
        v3 = ((uint64_t)(v2 == 253) << 3) + 400;
        sub_14110a4b0(a1, v2, a1->f0x1e68_32);
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 4086, 0xa72587f3, 0);
        sub_1441d5070(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, v3, 0x161c67ed); return;
    }
    a1->f0x1e08_8 = 9;
    sub_1441dc8e0(a1); return;
}

void sub_1441dc8e0(struct s_1441dc8e0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;

    v1 = (rbx & 0xffffffffffffff00) | a1->f0x1f89_8;
    if (a1->f0x18_64 == 0) {
        if ((uint8_t)sub_1404e3730(v1) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_1404e3730(v1) == 0) {
        if ((a1->f0x1e18_8 & 2) != 0) {
            return;
        }
        if ((a1->f0x18dc_8 & 0xfe) != 2) {
            return;
        }
    }
    if ((uint8_t)sub_1441df8e0(a1) == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 4127, 0x608d2d61, 0);
        sub_1441d5070(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, 400, 0x90f7fa9f); return;
    }
    a1->f0x1e08_16 = 266;
    return;
}

void sub_1441dc990(struct s_1441dc990_0 *a1)
{
    struct s_1441dc990_32 *v1, *v5, *v15, *v16;
    uint32_t v2, v4, v8, v9, v10;
    uint64_t v3, v7, v12;
    int8_t v6, v11, v13;
    bool v14;

    sub_141287830(a1);
    v1 = (struct s_1441dc990_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (v1->f0xa8_8 != 1) {
            v2 = v1->f0x90_32;
            if (v2 == 1) goto L_b14;
            if (v2 != 3) {
                v1 = ((struct s_14110a450_32 *)(((char *)((void *)v1)) + 148));
                v3 = (uint32_t)(v2 == 4) | 0xfffffffe;
                goto L_b9;
            }
        } else {
            v4 = v1->f0x74_32;
            if ((uint8_t)sub_1450aae20(v4) != 0) goto L_b14;
            if ((uint8_t)sub_140392ba0(v4) == 0) {
                v3 = v1->f0x78_32;
                v1 = ((struct s_14110a450_32 *)(((char *)((void *)v1)) + 48));
                goto L_b9;
            }
        }
        sub_14110a450(a1);
        goto L_b14;
    L_b9:
        sub_14110a4b0(a1, v3, v1->f0x0_32);
        v5 = (struct s_1441dc990_32 *)a1->f0x20_64;
        v6 = v5->f0xa8_8;
        v7 = v6 != 0 ? (uint64_t)"True" : (uint64_t)"False";
        if (v6 != 1) {
            v8 = v5->f0x90_32;
            v9 = v5->f0x94_32;
            if ((v8 | 2) == 3) {
                v10 = 0;
            } else {
                v10 = (uint32_t)(v8 == 4) | 0xfffffffe;
            }
        } else {
            v9 = v5->f0x30_32;
            v10 = v5->f0x78_32;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4798, 4, __noarg, 4180, 0xb59e5bb4, 2082, v10, v9, v7);
        sub_1441d5070(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, 400, 0xe8b743fb);
    }
L_b14:
    v11 = a1->f0x1e08_8;
    if ((uint8_t)sub_14551d210((uint32_t)(((uint64_t)v1 & 0xffffffffffffff00) | v11), a1->f0x1e09_8) == 0 || a1->f0x20_64 != 0) {
        return;
    }
    if (v11 == 11) {
        a1->f0x1e08_8 = 12;
        return;
    }
    v12 = a1->f0x18_64;
    v13 = a1->f0x1ed4_8;
    v14 = v12 == 0;
    if (((v13 == 0) & v14) == 1) {
        a1->f0x1e08_8 = 12;
        return;
    }
    if (v14) {
        if (v13 != 1) {
            return;
        }
        if ((uint8_t)sub_1404e3730((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1f89_8) == 0) {
            return;
        }
        v15 = (struct s_1441dc990_32 *)sub_141191500(a1);
        if (v15 == NULL) {
            sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 4211, 0x8d5b10fe, 0);
            sub_1441d5070(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, 400, 0x1d193c09);
            a1->f0x1e08_8 = 11;
            return;
        }
        a1->f0x1e08_8 = 11;
    } else {
        v15 = (struct s_1441dc990_32 *)a1->f0x8_64;
        if (v15 == NULL) {
            return;
        }
        v15->f0x98_64 = 0;
        a1->f0x8_64 = v15->f0x98_64;
        v16 = (struct s_1441dc990_32 *)a1->f0x8_64;
        *(uint64_u *)(v16 == NULL ? (uint64_t)a1 + 16 : (uint64_t)v16 + 160) = 0;
        a1->f0x18_64 = v12 - 1;
    }
    if ((uint8_t)sub_1441ded50(a1, ((struct s_1408a0000_0 *)(v15)), v14) == 0) {
        sub_14110a4e0(a1, v15);
        sub_1441d5070(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, 400, 0xc22fd0a); return;
    }
    a1->f0x20_64 = (uint64_t)v15;
    if ((uint8_t)sub_14050f8e0(a1->f0x1e18_32) == 0) {
        return;
    }
    sub_14110a450(a1); return;
}

int32_t sub_1441dcc30(struct s_1441dcc30_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    struct s_1441debc0_0 *rdi;
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1, v2, v3, v4, v6, v9, v10, v18, v20, v22, v24, v26, v37, v40, v42, v43;
    uint64_t v5, v11, v12, v17, v28, v32, v33, v34, v36, v38, v39, v41;
    uint8_t v7, v8, v16;
    void *v13, *v14, *v15, *v19, *v21, *v23, *v25, *v29;
    int32_t v27;
    struct s_1457d1ec0_0 *v30;
    int64_t v31;
    struct s_14122a840_0 *v35;
    uint8_t local_48[8];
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
    local_38 = (uint64_t)rdi;
    local_40 = rbx;
    *(uint64_u *)local_48 = rax;
    if ((a1->f0x1f89_8 & 0x20) == 0) {
        *(uint32_u *)&local_48[4] = 0;
        v1 = a1->f0x18d0_32;
        v2 = a1->f0x18d4_32;
        v3 = v1 - v2;
        if (v1 <= v2) {
            v4 = v2;
        } else {
            v5 = sub_1441de240(a1->f0x1e04_32, ((void *)(v2 + a1->f0x18c8_64)), v3, &local_48[4], ((uint64_t)(((char *)((void *)a1)) + 7888)));
            v6 = a1->f0x18d4_32;
            v8 = v6 != 0;
            v7 = (uint8_t)v5 == 252;
            if ((uint8_t)v5 != 0 && (v7 & v8) == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4798, 4, __noarg, 4610, 0xfd88a341, 51, a1->f0x1e04_32, (int32_t)(int8_t)v5);
                return 0;
            }
            v9 = *(uint32_u *)&local_48[4];
            if (v9 == 0) {
                v4 = v6;
            } else {
                v10 = v6 + v9;
                a1->f0x18d4_32 = v10;
                ((int32_t (*)(FD_ANYARGS))sub_14110a4c0)(((char *)((void *)a1)) + 7656, (uint8_t)v10);
                v4 = a1->f0x18d4_32;
            }
        }
        if (v4 == 0) {
            return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
        }
        v11 = a1->f0x18c8_64;
        v12 = v4;
        v13 = (void *)(v11 + v12);
        v14 = (void *)(v11 + 1);
        v15 = (void *)(v11 + 4);
        do {
            v16 = *(uint8_t *)(((char *)(v14)) - 1);
            if (v12 == 3) {
                if (__builtin_expect(!!(v16 != 13 || *(uint8_t *)v14 != 10 || *(uint8_t *)(((char *)(v14)) + 1) != 13), 1)) {
                    v17 = 0;
                } else {
                    v18 = v11;
                    v19 = (void *)a1->f0x18c8_64;
                    v17 = sub_144f8dc40(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 88)), v19, v18 - (uint32_t)(uint64_t)v19);
                }
            } else if (v12 == 2) {
                if (v16 != 13) {
                    v17 = 0;
                } else if (*(uint8_t *)v14 == 10) {
                    v20 = v11;
                    v21 = (void *)a1->f0x18c8_64;
                    v17 = sub_144f8dc40(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 88)), v21, v20 - (uint32_t)(uint64_t)v21);
                } else {
                    v17 = 0;
                }
            } else if (v12 != 1) {
                if (v16 != 13) {
                    v17 = 0;
                } else if (*(uint8_t *)v14 != 10 || *(uint8_t *)(((char *)(v14)) + 1) != 13 || *(uint8_t *)(((char *)(v14)) + 2) != 10) {
                    v17 = 0;
                } else {
                    v22 = (uint32_t)(uint64_t)v15;
                    v23 = (void *)a1->f0x18c8_64;
                    v17 = sub_144f8dc40(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 88)), v23, v22 - (uint32_t)(uint64_t)v23);
                }
            } else if (v16 == 13) {
                v24 = v11;
                v25 = (void *)a1->f0x18c8_64;
                v17 = sub_144f8dc40(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 88)), v25, v24 - (uint32_t)(uint64_t)v25);
            } else {
                v17 = 0;
            }
            if ((uint64_t)v14 >= (uint64_t)v13) break;
            v14 = ((char *)(v14)) + 1;
            v12 = v12 - 1;
            v15 = ((char *)(v15)) + 1;
            v11 = v11 + 1;
        } while ((uint32_t)v17 == 0);
        v26 = a1->f0x18d4_32;
        if ((uint32_t)v17 != 0) {
            v27 = v26;
        } else {
            if (v26 == 0) goto L_b47;
            v17 = sub_144f8dc40(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x18c8_64)), v26);
            v27 = a1->f0x18d4_32;
        }
        if ((int32_t)v17 >= 0) {
            if (v27 >= (int32_t)v17) {
                if ((uint32_t)v17 == 0) goto L_b47;
                v28 = v27 - (uint32_t)v17;
                if (v27 > (int32_t)v17) {
                    v29 = (void *)a1->f0x18c8_64;
                    v17 = (uint32_t)v17;
                    memmove(v29, ((char *)(v29)) + v17, v28);
                    v27 = a1->f0x18d4_32;
                }
                a1->f0x18d4_32 = v27 - (uint32_t)v17;
                goto L_b47;
            }
        }
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 4675, 0xb6bedaad, 0);
        v30 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v31 = 1;
        v32 = 4675;
        v33 = 0x667d36be;
        sub_1457d1ec0(v30, v31, v32, v33);
        return 0;
    }
    v34 = sub_1412bdfb0(((struct s_1402671c0_32 *)(a1->f0x1f20_64)));
    v35 = (struct s_14122a840_0 *)a1->f0x1f20_64;
    if ((uint8_t)v34 == 0) {
        v36 = sub_14122a830(v35);
        v37 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v36 == 0) {
            return v37;
        }
        if ((uint8_t)sub_141b885b0(((struct s_1402671c0_32 *)(a1->f0x1f20_64)), local_48) == 0) {
            sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 4562, 0x698c3019, 0);
            v30 = (struct s_1457d1ec0_0 *)&g_146cb4798;
            v31 = 1;
            v32 = 4562;
            v33 = 0x41b0ad43;
            sub_1457d1ec0(v30, v31, v32, v33);
            return 0;
        }
        sub_1451c4230(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 88)));
        v38 = ((uint64_t)*(uint32_u *)local_48 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v39 = (uint64_t)local_48 - v38;
        if ((uint8_t)sub_141becaf0(((struct s_1402671c0_32 *)(a1->f0x1f20_64)), ((void *)(v39)), local_48) == 0) {
            *(uint32_u *)(v39 - 8) = 0;
            *(uint32_u *)(v39 - 16) = 0x98a5002b;
            sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 4568, __unset(stack_28), __unset(stack_30));
            v30 = (struct s_1457d1ec0_0 *)&g_146cb4798;
            v31 = 1;
            v32 = 4568;
            v33 = 0x39abbf0b;
            sub_1457d1ec0(v30, v31, v32, v33);
            return 0;
        }
        if ((uint8_t)sub_1411d04f0(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 88)), ((void *)(v39))) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1452d5b20(a1->f0x58_64, a1->f0x74_32) != 0), 0)) {
                sub_14110a4c0(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 7656)));
                return v37;
            }
            if ((uint32_t)sub_144f8dc00(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 88)), ((void *)("\r\n\r\n"))) != 0) {
                sub_14110a4c0(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 7656)));
                return v37;
            }
        }
        *(uint32_u *)(v39 - 8) = 0;
        *(uint32_u *)(v39 - 16) = 0x46f4bb69;
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 4573, __unset(stack_28), __unset(stack_30));
        v30 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v31 = 1;
        v32 = 4573;
        v33 = 0x60b9f355;
        sub_1457d1ec0(v30, v31, v32, v33);
        return 0;
    }
    v40 = (uint32_t)sub_1441de230(v35);
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4798, 4, __noarg, 4554, 0xd0a17bfe, 3, v40);
    sub_1441d5070(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, 400, 0xd42fe90a);
    return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
L_b47:
    v41 = a1->f0x58_64;
    v42 = a1->f0x74_32;
    if ((uint8_t)sub_141f67990(v41, v42) != 0) {
        v43 = v42;
    } else {
        sub_1441debc0(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 88)));
        v41 = a1->f0x58_64;
        v43 = a1->f0x74_32;
    }
    if ((uint8_t)sub_1452d5b20(v41, v43) == 0) {
        rdi = ((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 88));
        return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_141f67990(v41, v43) == 0) {
        rdi = ((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 88));
        return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    }
    if ((uint32_t)sub_141a937c0(a1) != 100) {
        rdi = ((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 88));
        return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    }
    sub_1451c4230(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 88)));
    rdi = ((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 88));
    return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
}

int8_t sub_1441dd1a0(struct s_1441dd1a0_0 *a1, void *a2)
{
    struct s_1441dd1a0_0 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v7, v10;
    uint32_t v6, v8;
    void *v9;
    uint64_t local_970;
    uint8_t local_968[8];
    uint8_t local_95c[4];
    uint8_t local_958[1184];
    uint8_t local_4b8[646];
    uint8_t local_232;

    local_970 = (uint64_t)a2;
    a1->f0x1e00_32 = a1->f0x1e00_32 + 1;
    if ((a1->f0x1f89_8 & 0x20) == 0) {
        v1 = a1;
    } else {
        sub_1418e92e0(((struct s_1402671c0_32 *)(a1->f0x1f20_64)));
        v1 = (struct s_1441dd1a0_0 *)__clobbered_rcx;
    }
    if (a1->f0x1e09_8 != 2) {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v3 = 1;
        v4 = 3227;
        v5 = 0x7c599c0f;
    } else if ((uint8_t)sub_14551d210(((uint64_t)v1 & 0xffffffffffffff00) | a1->f0x1e08_8, 2) == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3230, 0x768361b9, 0);
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v3 = 1;
        v4 = 3230;
        v5 = 0xe8a1ee8d;
    } else if (((uint32_t)a1->f0x18dc_8 | 4) != 5) {
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3233, 0xb57e476f, 0);
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v3 = 1;
        v4 = 3233;
        v5 = 0x65123d03;
    } else if ((int32_t)a1->f0x1e00_32 > 10) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4798, 4, __noarg, 3236, 0xaaf1aa3c, 2, 10);
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v3 = 1;
        v4 = 3236;
        v5 = 0x159940ca;
    } else {
        v6 = (uint32_t)strlen(a2);
        if (v6 <= 1173) {
            if (__builtin_expect(!!(*(uint8_t *)a2 != 47), 1)) {
                sub_144dac8f0(local_958, &local_970, 1174);
                v7 = v6;
            } else {
                sub_142218e40(((struct s_141499b60_0 *)(((char *)((void *)a1)) + 6368)), local_958);
                v8 = (uint32_t)strlen(local_958) + v6;
                if (v8 > 1173) {
                    sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3248, 0xbe0fe9e3, 0);
                    v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                    v3 = 1;
                    v4 = 3248;
                    v5 = 0x6f2af79d;
                    sub_1457d1ec0(v2, v3, v4, v5);
                    return 0;
                }
                sub_145352540(local_958, &local_970, 1174);
                v7 = v8;
            }
            if ((a1->f0x1e18_8 & 0x40) != 0) {
                if ((uint32_t)sub_144db6ef0(a1->f0x1d8c_32) != 0) {
                    sub_141f67540(((struct s_141499b60_0 *)(local_4b8)));
                    if ((uint8_t)sub_142218f50(local_958, ((struct s_141499b60_0 *)(local_4b8)), (a1->f0x1f89_8 & 8) >> 3, 1) == 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4798, 1, __noarg, 3265, 0x60724f70, 8, local_958);
                    }
                    if (local_232 == 0) {
                        *(uint64_u *)local_968 = ((uint64_u)(sub_1452d5b70(a1->f0x1d70_64, a1->f0x1d8c_32)));
                        sub_145352540(local_958, local_968, 1174);
                    } else {
                        v9 = (void *)sub_1452d5b70(a1->f0x1d70_64, a1->f0x1d8c_32);
                        if ((uint32_t)strcmp(&local_232, v9) != 0) {
                            sub_1441deb80(local_958, __noarg, ((char *)(v9)) + 1);
                        }
                    }
                    v7 = strlen(local_958);
                    sub_1451c4230(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 7536)));
                }
            }
            *(uint32_u *)local_968 = 1174;
            if ((uint8_t)sub_1422192b0(local_4b8, local_968, local_958, (uint32_t)v7, ((uint64_t)(local_95c))) == 0) {
                sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3292, 0xb60dead1, 0);
                v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                v3 = 1;
                v4 = 3292;
                v5 = 0xdca03459;
                sub_1457d1ec0(v2, v3, v4, v5);
                return 0;
            }
            if ((uint8_t)sub_1441d6160(a1, ((uint64_t)(local_4b8))) == 0) {
                v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                v3 = 1;
                v4 = 3301;
                v5 = 0xe918cee2;
                sub_1457d1ec0(v2, v3, v4, v5);
                return 0;
            }
            if ((uint8_t)sub_141ca3ce0(a1) == 0) {
                v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                v3 = 1;
                v4 = 3303;
                v5 = 0xe6508e20;
                sub_1457d1ec0(v2, v3, v4, v5);
                return 0;
            }
            v10 = sub_144e4ba80();
            a1->f0x1dfc_32 = v10;
            return 1;
        }
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3239, 0xbe0fe9e3, 0);
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v3 = 1;
        v4 = 3239;
        v5 = 0x6f2af79d;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}

void sub_1441dd610(struct s_1441dd610_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v20, v22, v25;
    uint64_t v8, v12, v14, v23;
    uint8_t v10;
    void *v13, *v15, *v18;
    struct s_1441dd610_32 *v16, *v17;
    struct s_1441dd610_33 *v19, *v24;
    bool v21, v26;

    v1 = (uint32_t)sub_144e4ba80();
    v3 = a1->f0x1dd0_32;
    v2 = a1->f0x1df8_32;
    v5 = v2 == 0 ? v2 : (v1 <= v2 ? 0 : v1 - v2);
    v4 = a1->f0x1dc4_32;
    v6 = a1->f0x1dfc_32;
    v7 = v6 == 0 ? v6 : (v1 <= v6 ? 0 : v1 - v6);
    v8 = sub_144db6ef0(a1->f0x74_32);
    v9 = a1->f0x1e58_32;
    v10 = a1->f0x1e54_8;
    v11 = v4 + (uint32_t)v8;
    v12 = sub_141a937c0(a1);
    sub_141ba2cb0(((uint64_t)(sub_141de8eb0(a1))), v3, v11, v5, v7, (uint32_t)v12, 0xdf69f1b2, v10, v9);
    if ((int32_t)a1->f0x1e04_32 >= 0) {
        sub_141287830(a1);
        sub_1441d4170(a1->f0x1e04_32);
        a1->f0x1e04_32 = 0xffffffff;
    }
    if ((a1->f0x1f89_8 & 0x20) != 0) {
        sub_1418e92e0(((struct s_1402671c0_32 *)(a1->f0x1f20_64)));
    }
    sub_141499c00(a1);
    v13 = (void *)a1->f0x20_64;
    if (v13 != NULL) {
        sub_1441d3e90(((struct s_14110a560_0 *)(((char *)(v13)) + 40)), __noarg, __noarg);
        sub_1441d5a20(a1);
        a1->f0x20_64 = 0;
    }
    v14 = a1->f0x18_64;
    v15 = ((char *)((void *)a1)) + 16;
    while (v14 != 0) {
        v16 = (struct s_1441dd610_32 *)a1->f0x8_64;
        if (v16 != NULL) {
            a1->f0x8_64 = v16->f0x98_64;
            v16->f0x98_64 = 0;
            v17 = (struct s_1441dd610_32 *)a1->f0x8_64;
            *(uint64_u *)(v17 == NULL ? (uint64_t)v15 : (uint64_t)v17 + 160) = 0;
            a1->f0x18_64 = v14 - 1;
        }
        sub_14110a4e0(a1, v16);
        v14 = a1->f0x18_64;
    }
    v18 = (void *)a1->f0xa8_64;
    if (v18 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 13))(v18, a1)   == 0) {
            a1->f0x18de_16 = 400;
            v19 = (struct s_1441dd610_33 *)a1->f0x1ed8_64;
            v19->f0x4_32 = 400;
            v20 = atomic_cas32((uint64_t)v19, 1, 2);
            v21 = v20 == 1;
            v22 = v21 ? 1 : (uint64_t)v20;
            if (v20 == 1) goto L_b17;
            v23 = 133;
            goto L_b19;
        }
    }
    v24 = (struct s_1441dd610_33 *)a1->f0x1ed8_64;
    v24->f0x4_32 = (uint32_t)sub_141a937c0(a1);
    v25 = atomic_cas32((uint64_t)v24, 1, 3);
    v26 = v25 == 1;
    v22 = v26 ? 1 : (uint64_t)v25;
    if (!v26) {
        v23 = 126;
    L_b19:
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, v23, 0x2ac1ef23, 3, v22);
    }
L_b17:
    sub_1441de5e0(((struct s_1441d7f40_0 *)(a1->f0x1f98_64)));
    a1->f0x1ed8_64 = 0;
    a1->f0x1e08_16 = 1548;
    a1->f0x1f14_32 = (uint32_t)sub_144e4ba80();
    sub_141611cd0(a1); return;
}

int32_t sub_1441dd850(struct s_1441dd850_0 *a1, void *a2, uint32_t a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint64_t r13;
    uint64_t rsi;
    uint64_t v1, v2, v3, v5, v14, v19, v22, v23;
    uint32_t v4, v7, v8, v9, v10, v11, v12, v15, v17, v18, v24, v25, v26;
    uint8_t v6;
    void *v13;
    int32_t v16;
    struct s_1457d1ec0_0 *v20;
    int64_t v21;
    bool v27;
    uint8_t local_4d;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x18c8_64;
    v2 = a3;
    if (((v2 + (uint64_t)a2 > v1) & (v1 != (uint64_t)a2) & (a1->f0x18d0_32 + v1 > (uint64_t)a2)) != 1) {
        *(uint32_u *)a4 = 0;
        v3 = a6;
        v4 = (r13 & 0xffffffffffffff00) | a5;
        v5 = (rsi & 0xffffffffffffff00) | 1;
        v6 = a1->f0x1e09_8;
        if ((uint32_t)((uint64_t)v6 - 3) > 1) {
            if (v6 != 5) {
                return v5;
            }
            local_44 = 0;
            if ((uint8_t)sub_1441ddcc0(a1, a2, a3, v4, v3, 1, ((uint64_t)(&local_44)), ((uint64_t)(&local_4d))) == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4798, 4, __noarg, 5002, 0x409abee, 2, a3);
                sub_1441d5070(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, 400, 0x90d9858e);
                return v5;
            }
            v7 = local_44;
            *(uint32_u *)a4 = *(uint32_u *)a4 + v7;
            v8 = v7 + a1->f0x1dc4_32;
            a1->f0x1dc4_32 = v8;
            if (local_4d != 1) {
                return v5;
            }
            if ((a1->f0x1f89_8 & 0x20) != 0) {
                a1->f0x1dc0_32 = v8;
            }
            sub_1441dd610(a1);
            return v5;
        }
        if (a3 == 0) {
            return v5;
        }
        if (v6 != 3) {
            if ((a1->f0x1f89_8 & 0x20) == 0) {
                v9 = a1->f0x1dc4_32;
                for (;;) {
                    v10 = a1->f0x1dc0_32;
                    if (v9 != v10) {
                        v11 = v10;
                    } else if ((uint32_t)v2 < 3) {
                        v11 = v10;
                    } else {
                        v12 = (uint32_t)(v9 != 0) << 1;
                        v13 = ((char *)(a2)) + v12;
                        v14 = ((uint64_t)(sub_1441ddee0(v13, (uint32_t)v2 - v12)));
                        if (v14 == 0) {
                            v11 = v9;
                            v4 = v4;
                        } else {
                            *(uint8_t *)v14 = 0;
                            if ((uint32_t)sub_1412da520(v13, ((void *)("%x\r\n")), &local_48)   == 0) {
                                if ((uint32_t)sub_1412da520(v13, ((void *)("%X\r\n")), &local_48)   == 0) {
                                    v4 = v4;
                                    goto L_b24;
                                }
                            }
                            v15 = local_48;
                            v4 = v4;
                            a1->f0x1dc0_32 = a1->f0x1dc0_32 + v15;
                            if (v15 == 0) {
                                a1->f0x1e09_8 = 5;
                                v14 = v14 + 2;
                            }
                        L_b24:
                            v16 = (uint32_t)v14 - (uint32_t)(uint64_t)a2 + 2;
                            v11 = a1->f0x1dc0_32;
                            *(uint32_u *)a4 = *(uint32_u *)a4 + v16;
                            v2 = (uint32_t)v2 - v16;
                            a2 = ((char *)(a2)) + v16;
                        }
                    }
                    if (v11 == 0) {
                        v5 = (uint64_t)&local_4c;
                        return (v5 & 0xffffffffffffff00) | 1;
                    }
                    v17 = v11 - a1->f0x1dc4_32;
                    v18 = v17 >= (uint32_t)v2 ? (uint32_t)v2 : v17;
                    if (v18 == 0) {
                        v5 = (uint64_t)&local_4c;
                        return (v5 & 0xffffffffffffff00) | 1;
                    }
                    v19 = a6;
                    local_4c = 0;
                    if ((uint8_t)sub_1441ddcc0(a1, a2, v18, v4, v19, 0, ((uint64_t)(&local_4c)), 0) == 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4798, 4, __noarg, 4975, 0x6fa9e258, 2, v18);
                        v20 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                        v21 = 1;
                        v22 = 4975;
                        v23 = 0x97c9581;
                        sub_1457d1ec0(v20, v21, v22, v23);
                        return 0;
                    }
                    v24 = local_4c;
                    *(uint32_u *)a4 = *(uint32_u *)a4 + v24;
                    v25 = a1->f0x1dc4_32 + v24;
                    a1->f0x1dc4_32 = v25;
                    if (v24 == 0) {
                        v5 = (uint64_t)&local_4c;
                        return (v5 & 0xffffffffffffff00) | 1;
                    }
                    if ((uint32_t)v2 != v24) {
                        v9 = v25;
                        v2 = (uint32_t)v2 - v24;
                        a2 = ((char *)(a2)) + v24;
                    } else {
                        break;
                    }
                }
                v5 = (uint64_t)&local_4c;
                return (v5 & 0xffffffffffffff00) | 1;
            }
            if ((uint8_t)sub_1441ddcc0(a1, a2, a3, v4, v3, a1->f0x1f28_8, ((uint64_t)(a4)), 0) == 0) {
                sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 4887, 0x6507634c, 0);
                v20 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                v21 = 1;
                v22 = 4887;
                v23 = 0xae0567a6;
                sub_1457d1ec0(v20, v21, v22, v23);
                return 0;
            }
            v26 = a1->f0x1dc4_32 + *(uint32_u *)a4;
            a1->f0x1dc4_32 = v26;
            if (a1->f0x1f28_8 != 1) {
                return (v5 & 0xffffffffffffff00) | 1;
            }
            a1->f0x1dc0_32 = v26;
        } else {
            v27 = a1->f0x1dc0_32 == a1->f0x1dc4_32 + a3;
            if ((uint8_t)sub_1441ddcc0(a1, a2, a3, v4, v3, v27, ((uint64_t)(a4)), 0) == 0) {
                sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 4861, 0x6507634c, 0);
                v20 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                v21 = 1;
                v22 = 4861;
                v23 = 0x73fa7393;
                sub_1457d1ec0(v20, v21, v22, v23);
                return 0;
            }
            a1->f0x1dc4_32 = a1->f0x1dc4_32 + *(uint32_u *)a4;
            if (!v27) {
                return (v5 & 0xffffffffffffff00) | 1;
            }
        }
        a1->f0x1e09_8 = 5;
        return (v5 & 0xffffffffffffff00) | 1;
    }
    v20 = (struct s_1457d1ec0_0 *)&g_146cb4798;
    v21 = 1;
    v22 = 4829;
    v23 = 0x7129c423;
    sub_1457d1ec0(v20, v21, v22, v23);
    return 0;
}

int8_t sub_1441ddcc0(struct s_1441ddcc0_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbp;
    void *v1, *v3, *v6, *v8;
    bool v2, v15;
    struct s_1416e9aa0_0 *v4;
    uint64_t v5, v9, v10, v11, v12, v14;
    uint8_t v7, v16, v17;
    uint32_t v13;
    uint32_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_41;

    v1 = (void *)a8;
    v2 = v1 == NULL;
    if (!v2) {
        *(uint8_t *)v1 = 0;
    }
    v3 = (void *)a7;
    v4 = (struct s_1416e9aa0_0 *)a5;
    ((void (*)(FD_ANYARGS))sub_1441ddf10)(a1->f0x1f98_64, a2, a3,   &v5);
    v6 = (void *)a1->f0xa8_64;
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        v5 = VCALL(v6, 4)(v6);
        if ((uint8_t)v5 != 0) {
            v7 = a6;
            local_41 = 0;
            v8 = (void *)a1->f0xa8_64;
            v9 = VCALL(v8, 8)(v8, a2, a3, (uint32_t)((rbp & 0xffffffffffffff00) | v7), a4, v4, v3, &local_41);
            if ((uint8_t)v9 == 0) {
                local_68 = a3;
                *(uint32_u *)local_70 = 130;
                local_78 = 0x987e7fe3;
                *(uint64_u *)local_60 = v7 != 0 ? (uint64_t)"True" : (uint64_t)"False";
                v10 = (uint64_t)&g_146cb4798;
                v11 = 4;
                v12 = 4451;
                sub_1402675a0(v10, v11, __noarg, v12, local_78, *(uint64_u *)local_70);
                return 0;
            }
            if (!v2) {
                v13 = *(uint32_u *)v3 != a3 ? 0 : (uint32_t)(local_41 ^ 1);
                *(uint8_t *)v1 = v13;
                v9 = v13;
            }
            return 1;
        }
    }
    if (a3 != 0) {
        v14 = sub_1416e9aa0(v4, a2, a3, a4);
        v15 = (uint32_t)v14 == 0;
        if ((int32_t)v14 < 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4798, 4, __noarg, 4465, 0xf4e1ccc6, 131, a3, a4 != 0 ? (uint64_t)"True" : (uint64_t)"False");
            *(uint32_u *)v3 = 0;
            return 0;
        }
        *(uint32_u *)v3 = v14;
        v16 = a1->f0x1f88_8 + v15;
        a1->f0x1f88_8 = v16;
        if (((v16 > 99) & v15) == 1) {
            local_68 = a3;
            *(uint32_u *)local_70 = 2083;
            local_78 = 0x4218f4df;
            *(uint32_u *)local_60 = v16;
            local_58 = a4 != 0 ? (uint64_t)"True" : (uint64_t)"False";
            v10 = (uint64_t)&g_146cb4798;
            v11 = 4;
            v12 = 4475;
            sub_1402675a0(v10, v11, __noarg, v12, local_78, *(uint64_u *)local_70);
            return 0;
        }
        v5 = (v14 & 0xffffffffffffff00) | v16;
    }
    v17 = 1;
    if (v2) {
        return v17;
    }
    *(uint8_t *)v1 = *(uint32_u *)v3 == a3;
    return v17;
}

void *sub_1441ddee0(void *a1, int32_t a2)
{
    uint64_t v1;

    if (a2 < 2) {
        a1 = NULL;
        return a1;
    }
    v1 = (uint32_t)(a2 - 1);
    do {
        if (*(uint8_t *)a1 == 13 && *(uint8_t *)(((char *)(a1)) + 1) == 10) {
            return a1;
        }
        a1 = ((char *)(a1)) + 1;
        v1 = v1 - 1;
    } while (v1 != 0);
    a1 = NULL;
    return a1;
}

void sub_1441ddf10(struct s_1441ddf20_0 *a1, void *a2, uint32_t a3)
{
    if (a1 != NULL) {
        sub_1441ddf20(a1, a2, a3); return;
    }
    return;
}

struct s_1441ddf20_0 *sub_1441ddf20(struct s_1441ddf20_0 *a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v5, v6;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;

    v1 = a1->f0x40_8;
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | v1;
    if (v1 == 0) {
        v3 = (struct s_1457d1ec0_0 *)&g_146cb4ac0;
        v4 = 1;
        v5 = 915;
        v6 = 0x693b666;
    } else {
        if (a1->f0xc0_8 != 0) {
            return a1;
        }
        if ((uint32_t)sub_1441ddfb0(v2, a1->f0x44_32) == 0) {
            return ((struct s_1441d7f40_0 *)(sub_144f8dc50(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 72)), a2, a3)));
        }
        v3 = (struct s_1457d1ec0_0 *)&g_146cb4ac0;
        v4 = 1;
        v5 = 917;
        v6 = 0x55088b8d;
    }
    return ((struct s_1441d7f40_0 *)(sub_1457d1ec0(v3, v4, v5, v6)));
}

int32_t sub_1441ddfb0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_140005970(a1) == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4ac0)), 1, 806, 0x1159c4c);
        v1 = 0;
    } else {
        v1 = a2;
    }
    return v1;
}

void sub_1441ddff0(struct s_1441de570_0 *a1, struct s_1416e9aa0_0 *a2)
{
    if (a1 != NULL) {
        sub_1441de570(a1, a2); return;
    }
    return;
}

int32_t sub_1441de000(struct s_1441de000_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2, v4, v9, v10, v13;
    uint64_t v3, v7, v8;
    struct s_1457d1ec0_0 *v5;
    int64_t v6;
    int8_t v11;
    uint8_t v12;
    uint32_t local_34;

    v1 = (void *)a5;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    *(uint32_u *)v1 = 0;
    local_34 = 0;
    if (a3 == 0) {
        return v2;
    }
    v3 = a1->f0x18c8_64;
    if (__builtin_expect(!!(((a3 + (uint64_t)a2 > v3) & (a1->f0x18d4_32 + v3 != (uint64_t)a2) & (a1->f0x18d0_32 + v3 > (uint64_t)a2)) != 1), 1)) {
        if ((a1->f0x1f89_8 & 0x20) != 0) {
            if ((uint8_t)sub_1412bdfb0(((struct s_1402671c0_32 *)(a1->f0x1f20_64))) != 0) {
                v4 = (uint32_t)sub_1441de230(((struct s_1402671c0_32 *)(a1->f0x1f20_64)));
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4798, 4, __noarg, 4751, 0x4018a747, 3, v4);
                sub_1441d5070(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, 400, 0xc78dd5d8);
                return v2;
            }
            if (__builtin_expect(!!((uint8_t)sub_141b6f1f0(((struct s_1402671c0_32 *)(a1->f0x1f20_64)), a2, a3, &local_34, ((uint64_t)(((char *)((void *)a1)) + 7976))) == 0), 0)) {
                sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 4761, 0x50193f1b, 0);
                v5 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                v6 = 1;
                v7 = 4761;
                v8 = 0xb3bbc06b;
                sub_1457d1ec0(v5, v6, v7, v8);
                return 0;
            }
            v9 = local_34;
            if (__builtin_expect(!!(v9 == 0), 1)) {
                if (a1->f0x1f28_8 != 1) {
                    return v2;
                }
                a1->f0x1dc0_32 = a1->f0x1dc4_32;
                a1->f0x1e09_8 = 5;
                return v2;
            }
            v10 = v9;
        } else {
            v11 = (uint8_t)sub_1441de240(a1->f0x1e04_32, a2, a3, &local_34, 0);
            v12 = v11 != 252 ? (uint32_t)v11 : (uint32_t)(uint8_t)((a4 << 2) - 4);
            if (v12 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4798, 4, __noarg, 4796, 0x1f41af8e, 51, a1->f0x1e04_32, (int32_t)v12);
                return 0;
            }
            v13 = local_34;
            if (v13 == 0) {
                return v2;
            }
            v10 = v13;
        }
        *(uint32_u *)v1 = v10;
        sub_14110a4c0(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 7656)));
        return v2;
    }
    v5 = (struct s_1457d1ec0_0 *)&g_146cb4798;
    v6 = 1;
    v7 = 4735;
    v8 = 0xc8610389;
    sub_1457d1ec0(v5, v6, v7, v8);
    return 0;
}

int32_t sub_1441de230(struct s_1441de540_0 *a1)
{
    if (a1 != NULL) {
        return sub_1441de540(a1);
    }
    return 0;
}

int32_t sub_1441de240(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t r14;
    void *v1, *v11;
    uint32_t v2, v7, v8, v9, v10, v15, v16, v17, v21, v22, v23, v24;
    int64_t v3, v13, v18;
    struct s_1441de240_32 *v4;
    uint64_t v5, v6, v12, v19, v20;
    struct s_142177df2_0 *v14;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a5;
    if (*(uint8_t *)&g_149a62010 == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb48e8)), 4, __noarg, 1605, 0x4498a403, 0);
        v2 = 0;
        v3 = (r14 & 0xffffffffffffff00) | 254;
    } else {
        local_50 = (uint64_t)a4;
        *(uint32_u *)a4 = 0;
        v4 = (struct s_1441de240_32 *)sub_140c450c0(a1);
        if (v4 == NULL) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48e8)), 1, 1611, 0x7cc27850);
            v2 = 0;
            v3 = (r14 & 0xffffffffffffff00) | 254;
        } else if (v4->f0x30_64 == 0) {
            v5 = sub_140c450a0(a1);
            v6 = ((fn_t)*(uint64_u *)&g_146793d28)(v5, a2, a3, 0);
            if ((uint32_t)v6 == 0) {
                v2 = 0;
                v3 = (r14 & 0xffffffffffffff00) | 252;
            } else if ((v6 >> 31) & 1) {
                v7 = (uint32_t)sub_1441de530();
                v8 = v7 - 0x2714;
                if (v8 <= 32) {
                    if (((uint64_t)0x180000001 >> ((uint64_t)v8 & 0x3f)) & 1) {
                        v9 = 0;
                        v2 = v7;
                        *(uint32_u *)a4 = v9;
                        v3 = 0;
                        goto L_b34;
                    }
                }
                v10 = (uint32_t)sub_1441de530();
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 1725, 0x9be1618c, 50, v10, a1);
                v2 = v7;
                v3 = (r14 & 0xffffffffffffff00) | 254;
            } else {
                v2 = 0;
                *(uint32_u *)a4 = v6;
                v3 = 0;
            }
        } else {
            v3 = (r14 & 0xffffffffffffff00) | 252;
            if ((v4->f0x38_8 & 4) != 0) {
                v2 = 0;
            } else {
                v11 = ((char *)((void *)v4)) + 8;
                if ((uint8_t)sub_1454f50f0(((struct s_140004b40_0 *)(v11))) == 0) {
                    *(uint32_u *)a4 = 0;
                    v2 = 0;
                    v3 = 0;
                } else {
                    v12 = sub_142177d8c(((struct s_14165392a_0 *)(v4->f0x30_64)), a2, a3);
                    v13 = (uint32_t)v12;
                    local_48 = (uint64_t)v11;
                    if ((int32_t)v12 < 1) {
                        v14 = (struct s_142177df2_0 *)v4->f0x30_64;
                        v15 = (uint32_t)sub_142177df2(v14, (uint32_t)v12);
                        if ((uint32_t)v12 == 0) {
                            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48e8)), 5, 1645, 0xea6de0a3);
                            v2 = v15;
                            sub_144d9dab0(((struct s_140004b40_0 *)(v11)));
                            goto L_b34;
                        }
                        if (v15 != 2) {
                            v2 = v15;
                            goto L_b32;
                        }
                        v16 = 2;
                        v13 = 0;
                    } else {
                        v17 = a3 - (uint32_t)v12;
                        if (v17 < 1400) {
                            v16 = 0;
                        } else {
                            v18 = v17;
                            v19 = 0;
                            for (;;) {
                                v20 = sub_142177d8c(((struct s_14165392a_0 *)(v4->f0x30_64)), ((char *)(a2)) + (uint32_t)v13, v18);
                                if ((int32_t)v20 < 1) {
                                    v14 = (struct s_142177df2_0 *)v4->f0x30_64;
                                    v3 = (uint32_t)v20;
                                    v21 = (uint32_t)sub_142177df2(v14, (uint32_t)v20);
                                    if ((uint32_t)v20 == 0) {
                                        v4->f0x38_8 = v4->f0x38_8 | 4;
                                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48e8)), 5, 1684, 0x497e72df);
                                        v16 = v21;
                                        break;
                                    }
                                    if (v21 == 2) {
                                        v16 = 2;
                                        break;
                                    }
                                    v13 = v3;
                                    v2 = v21;
                                    goto L_b32;
                                }
                                v22 = (uint32_t)v13 + (uint32_t)v20;
                                v23 = a3 - v22;
                                if (v23 < 1400) {
                                    v16 = 0;
                                    v13 = v22;
                                    break;
                                }
                                if ((uint32_t)v19 >= 119) {
                                    v16 = 0;
                                    v13 = v22;
                                    break;
                                }
                                v13 = v22;
                                v18 = v23;
                                v19 = (uint32_t)(v19 + 1);
                            }
                        }
                    }
                    *(uint32_u *)a4 = v13;
                    v2 = v16;
                    v3 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v11)));
                    goto L_b34;
                L_b32:
                    v24 = (uint32_t)sub_1441de530(((struct s_1441d7f40_0 *)(v14)), v13);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 1696, 0xb300f91a, 802, v2, v24, a1);
                    v3 = ((uint64_t)v3 & 0xffffffffffffff00) | 254;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v11)));
                }
            }
        }
    }
L_b34:
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v3;
}

int32_t sub_1441de540(struct s_1441de540_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)((void *)a1)) + 416;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x10c_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

void sub_1441de570(struct s_1441de570_0 *a1, struct s_1416e9aa0_0 *a2)
{
    if (__builtin_expect(!!((uint32_t)sub_1441ddfb0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x40_8, a1->f0x44_32) != 2), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4ac0)), 1, 816, 0x3364aa1a); return;
    }
    if ((uint8_t)sub_1455ca9b0(a2) == 0) {
        return;
    }
    sub_1416e9aa0(a2, ((void *)(a1->f0x78_64)), a1->f0x80_32, 0); return;
}

void sub_1441de5e0(struct s_1441de5f0_0 *a1)
{
    if (a1 != NULL) {
        sub_1441de5f0(a1); return;
    }
    return;
}

void sub_1441de5f0(struct s_1441de5f0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_38[24];
    uint8_t local_20[8];

    if (a1->f0x44_32 != 2) {
        if (a1->f0xc0_8 == 0) {
            v1 = a1->f0x88_64;
            sub_145206a00(local_20, 0);
            *(uint64_u *)&local_38[8] = v1;
            *(ptr_u *)local_38 = ((ptr_u)("http_"));
            *(uint8_t *)&local_38[16] = 0;
            *(uint32_u *)&local_38[20] = 2;
            v2 = a1->f0x64_32;
            sub_1441de660(((struct s_1441de680_0 *)(local_38)), sub_140c01760(a1->f0x48_64, v2), v2);
        }
    }
    return;
}

int32_t sub_1441de660(struct s_1441de680_0 *a1, void *a2, uint32_t a3)
{
    return sub_1441de680(a1, a2, a3, a3, 0);
}

int32_t sub_1441de680(struct s_1441de680_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1441de680_32 *v1;
    void *v2, *v10, *v11, *v18, *v27;
    int32_t v3, v4, v8, v15, v17, v21, v22;
    uint64_t v5, v12, v13, v14, v25, v26, v30, v31;
    uint8_t v6, v7, v9, v19;
    struct s_1441de680_33 *v16;
    struct s_1441de680_34 *v20;
    struct s_1457d1ec0_0 *v23, *v28;
    int64_t v24, v29;
    struct s_14587c980_0 *v32;
    uint8_t local_290[16];
    uint8_t local_261;
    uint8_t local_260[24];
    uint8_t local_248[256];
    uint8_t local_148[264];

    *(uint64_u *)local_260 = 0;
    sub_145df26f0(local_148, a1->f0x0_64, a1->f0x8_64);
    sub_1458d7840(local_248, ((uint64_t)(local_148)), a1->f0x14_32);
    if (a3 != 0) {
        if (a4 >= a3) {
            v1 = (struct s_1441de680_32 *)sub_1458ea0f0();
            if (v1 == NULL) {
                *(uint64_u *)local_260 = 0;
                v2 = NULL;
                sub_141b82700(v2);
                v3 = 0xffffffff;
                goto L_b9;
            }
            memset(v1, 0, 400);
            sub_1441d86a0(v1);
            v1->f0x180_64 = 0;
            v1->f0x188_32 = 0;
            v1->f0x18c_8 = 0;
            *(ptr_u *)local_260 = v1;
            *(ptr_u *)&local_260[16] = v1;
            v4 = *(uint32_u *)&g_149a62098;
            v5 = a1->f0x8_64;
            *(uint32_u *)&g_149a62098 = v4 + 1;
            sub_1441d8700(v1, 1, ((uint64_t)(local_248)), v4, 0, v5);
            v6 = a1->f0x10_8;
            v7 = v6;
            v8 = v6 == 0 ? a3 : (a3 + 15) & 0xfffffff0;
            v9 = (v8 <= a4) & (a5 != 0);
            if (__builtin_expect(!!(v9 == 0), 0)) {
                v10 = (void *)sub_145df27a0(v8);
                if (__builtin_expect(!!(v10 == NULL), 1)) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4920, 4, __noarg, 856, 0xe5c70fd3, 56, local_148, v8);
                    v11 = NULL;
                    sub_141b82700(v11);
                    v3 = 0xffffffff;
                    goto L_b9;
                }
                local_261 = v9;
                memcpy(v10, a2, a3);
                a2 = v10;
                v7 = a1->f0x10_8;
            } else {
                local_261 = v9;
            }
            v12 = a1->f0x8_64;
            v13 = a1->f0x18_64;
            *(uint32_u *)&local_260[12] = (uint32_t)sub_144dd1900(a2, v8, 0xcac4e);
            v14 = sub_145df2860(v12, v13, a3, v7);
            v15 = (uint32_t)v14 + *(uint32_u *)&local_260[12];
            v16 = ((struct s_1441de680_33 *)(*(ptr_u *)&local_260[16]));
            v17 = v7;
            v16->f0x0_64 = v12;
            v16->f0x8_64 = v13;
            v16->f0x10_32 = a3;
            v16->f0x14_32 = v17;
            v16->f0x18_32 = v15;
            v16->f0x20_64 = v12;
            v16->f0x1c_32 = 0;
            v16->f0x28_64 = v13;
            v16->f0x30_32 = a3;
            v16->f0x34_32 = v17;
            v16->f0x38_32 = v15;
            v16->f0x3c_32 = 0;
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a62170)));
            *(uint128_u *)local_290 = 0;
            if (__builtin_expect(!!((uint8_t)sub_1458dd360(((struct s_1400f9e50_32 *)(&g_149a620b0)), 2, 0xfffffff0, ((char *)((void *)v16)) + 32, 32, *(uint64_u *)local_290, *(uint64_u *)&local_290[8]) == 0), 0)) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4920, 4, __noarg, 882, 0xbf098d80, 8, local_148);
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4920)), 1, 882, 0x1768b047);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62170)));
                if (__builtin_expect(!!(local_261 == 0), 1)) {
                    sub_141b82700(a2);
                    v3 = 0xffffffff;
                    goto L_b9;
                }
                v3 = 0xffffffff;
                goto L_b9;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62170)));
            v18 = (void *)a5;
            v19 = local_261;
            if (a1->f0x10_8 == 1) {
                sub_1441dea70(a2, v8);
            }
            v20 = ((struct s_1441de680_34 *)(*(ptr_u *)&local_260[16]));
            v20->f0x48_64 = (uint64_t)a2;
            v20->f0x50_32 = v8;
            if (v19 != 0) {
                v21 = atomic_add32((uint64_t)v18, 1);
                v20->f0x40_64 = (uint64_t)v18;
            }
            sub_1441d8710(((struct s_1441d8570_32 *)(v20)));
            v22 = v20->f0x168_32;
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a62150)));
            sub_145b50db0(local_260);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62150)));
            v3 = v22;
            goto L_b9;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4920, 4, __noarg, 823, 0xc2fbe86f, 824, local_148, a3, a4);
        v23 = (struct s_1457d1ec0_0 *)&g_146cb4920;
        v24 = 1;
        v25 = 823;
        v26 = 0x87059240;
        sub_1457d1ec0(v23, v24, v25, v26);
        v27 = NULL;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4920, 4, __noarg, 822, 0xca6b64c0, 8, local_148);
        v28 = (struct s_1457d1ec0_0 *)&g_146cb4920;
        v29 = 1;
        v30 = 822;
        v31 = 0xb00d3b18;
        sub_1457d1ec0(v28, v29, v30, v31);
        v27 = NULL;
    }
    sub_141b82700(v27);
    v3 = 0xffffffff;
L_b9:
    v32 = ((struct s_14587c980_0 *)(*(ptr_u *)local_260));
    if (v32 != NULL) {
        sub_14587c970(v32);
        sub_141b827b0(v32);
        v3 = v3;
    }
    return v3;
}

int32_t sub_1441dea70(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_38[8];
    uint8_t local_30[16];
    uint32_t local_20;

    if (a1 == NULL) {
        *(uint32_u *)local_30 = 0;
        *(uint32_u *)local_38 = 0xbab08808;
        v1 = (uint64_t)&g_146cb4920;
        v2 = 1;
        v3 = 742;
    } else {
        if (((uint8_t)a2 & 0xf) == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a62170)));
            *(uint128_u *)local_30 = 0;
            v4 = sub_1458dd360(((struct s_1400f9e50_32 *)(&g_149a620b0)), 2, 0xfffffff0, a1, a2, *(uint64_u *)local_30, *(uint64_u *)&local_30[8]);
            if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4920)), 1, 754, 0x1768b047);
                sub_1402675a0(((uint64_t)(&g_146cb4920)), 4, __noarg, 756, 0x3b176509, 0);
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62170)));
            return v4;
        }
        *(uint32_u *)&local_30[8] = a2;
        local_20 = 16;
        *(uint32_u *)local_30 = 34;
        *(uint32_u *)local_38 = 0x13e215f;
        v1 = (uint64_t)&g_146cb4920;
        v2 = 1;
        v3 = 746;
    }
    sub_1402675a0(v1, v2, __noarg, v3, *(uint64_u *)local_38, *(uint64_u *)local_30);
    return 0;
}

void *sub_1441deb80(void *a1, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_14520fdf0(a1, 1174, ((void *)("&%s")), shadow_2);
    return a1;
}

void sub_1441debc0(struct s_1441debc0_0 *a1)
{
    uint32_t v1, v4, v5;
    void *v2, *v3, *v6, *v7, *v9;
    uint8_t v8;

    v1 = a1->f0x1c_32;
    v2 = (void *)sub_1452d5b70(a1->f0x0_64, v1);
    v3 = (void *)strstr(v2, ((void *)("HTTP/1.1")));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
    L_b22:
        if (((v2 == v3) | (v3 == NULL)) == 0) {
            v4 = (uint32_t)(uint64_t)v3 - (uint32_t)(uint64_t)v2;
            sub_1416de470(a1, v4); return;
        }
        return;
    }
    v3 = (void *)strstr(v2, ((void *)("HTTP/1.0")));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (((v2 == v3) | (v3 == NULL)) == 0) {
            v4 = (uint32_t)(uint64_t)v3 - (uint32_t)(uint64_t)v2;
            sub_1416de470(a1, v4); return;
        }
        return;
    }
    v5 = (uint32_t)sub_144db6ef0(v1);
    v6 = ((char *)(v2)) + (int32_t)v5;
    if (__builtin_expect(!!((int32_t)v5 < 1), 0)) {
        v3 = v6;
        if (__builtin_expect(!!(((v2 == v3) | (v3 == NULL)) == 0), 1)) {
            v4 = (uint32_t)(uint64_t)v3 - (uint32_t)(uint64_t)v2;
            sub_1416de470(a1, v4); return;
        }
        return;
    }
    v7 = ((char *)(v6)) - 1;
    v8 = *(uint8_t *)v7;
    if (v8 != 72 || *(uint8_t *)v6 != 0) {
        if (v5 == 1) {
            v3 = v6;
            if (((v2 == v3) | (v3 == NULL)) == 0) {
                v4 = (uint32_t)(uint64_t)v3 - (uint32_t)(uint64_t)v2;
                sub_1416de470(a1, v4); return;
            }
            return;
        }
        v9 = ((char *)(v6)) - 2;
        if (((v8 ^ 0x54) | (*(uint8_t *)v9 ^ 0x48)) != 0 || *(uint8_t *)v6 != 0) {
            if (v5 < 3) {
                v3 = v6;
                if (((v2 == v3) | (v3 == NULL)) == 0) {
                    v4 = (uint32_t)(uint64_t)v3 - (uint32_t)(uint64_t)v2;
                    sub_1416de470(a1, v4); return;
                }
                return;
            }
            v3 = ((char *)(v6)) - 3;
            if ((uint32_t)strcmp(v3, ((void *)("HTT"))) == 0) {
                if (((v2 == v3) | (v3 == NULL)) == 0) {
                    v4 = (uint32_t)(uint64_t)v3 - (uint32_t)(uint64_t)v2;
                    sub_1416de470(a1, v4); return;
                }
                return;
            }
            if (v5 == 3) {
                v3 = v6;
                if (((v2 == v3) | (v3 == NULL)) == 0) {
                    v4 = (uint32_t)(uint64_t)v3 - (uint32_t)(uint64_t)v2;
                    sub_1416de470(a1, v4); return;
                }
                return;
            }
            v3 = ((char *)(v6)) - 4;
            if ((uint32_t)strcmp(v3, ((void *)("HTTP"))) == 0) goto L_b22;
            if (v5 >= 5) {
                v3 = ((char *)(v6)) - 5;
                if ((uint32_t)strcmp(v3, ((void *)("HTTP/"))) == 0) goto L_b22;
                if (v5 != 5) {
                    v3 = ((char *)(v6)) - 6;
                    if ((uint32_t)strcmp(v3, ((void *)("HTTP/1"))) == 0) goto L_b22;
                    if (v5 >= 7) {
                        v3 = ((char *)(v6)) - 7;
                        if ((uint32_t)strcmp(v3, ((void *)("HTTP/1."))) == 0) goto L_b22;
                    }
                }
            }
        } else {
            v6 = v9;
        }
    } else {
        v6 = v7;
    }
    v3 = v6;
    if (__builtin_expect(!!(((v2 == v3) | (v3 == NULL)) == 0), 0)) {
        v4 = (uint32_t)(uint64_t)v3 - (uint32_t)(uint64_t)v2;
        sub_1416de470(a1, v4); return;
    }
    return;
}

int8_t sub_1441ded50(struct s_1441ded50_0 *a1, struct s_1441ded50_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint8_t v1, v15;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v7, v9, v12, v16, v20, v21, v22, v23, v25, v28, v29;
    uint32_t v6, v11, v13, v14, v17, v26, v27, v30;
    void *v8, *v18, *v19, *v24, *v31;
    bool v10;
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint8_t local_78[64];

    v1 = a1->f0x1e08_8;
    if (__builtin_expect(!!((uint8_t)sub_14551d210((uint32_t)((rbp & 0xffffffffffffff00) | v1), a1->f0x1e09_8) == 0), 0)) {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v3 = 1;
        v4 = 4246;
        v5 = 0xe8a1ee8d;
    } else if (v1 < 10) {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v3 = 1;
        v4 = 4247;
        v5 = 0x78ce2070;
    } else {
        v6 = a2->f0x1c_32;
        if (__builtin_expect(!!(((v6 != 0) | a3) != 0), 1)) {
            if (a1->f0x1ed4_8 == 1) {
                v7 = a2->f0x0_64;
                v8 = (void *)sub_140c01760(v7, v6);
                v9 = sub_1408726b0((v7 & 0xffffffffffffff00) | a2->f0x25_8);
                sub_145534890(local_78, ((void *)("%x\r\n")), v6);
                v10 = (uint8_t)v9 == 0;
                if (!v10) {
                    sub_140cad360(a2, a1->f0x1e10_64, 0, 256);
                    v11 = v6 + strlen(local_78) + 4;
                    sub_144f8dcf0(a2, v11);
                }
                v12 = strlen(local_78);
                if (__builtin_expect(!!((uint8_t)sub_141bb1820(a2, local_78, (uint32_t)v12) == 0), 0)) {
                    v13 = a2->f0x18_32;
                    v14 = (uint32_t)strlen(local_78);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4798, 4, __noarg, 4278, 0xe7b2ade2, 0x3332, v14, v6, v13, 0);
                    v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                    v3 = 1;
                    v4 = 4278;
                    v5 = 0x644b855;
                    sub_1457d1ec0(v2, v3, v4, v5);
                    return 0;
                }
                if (!v10) {
                    if (__builtin_expect(!!((uint8_t)sub_1411d0540(a2, v8, v6) == 0), 0)) {
                        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 4284, 0xa93653c4, 0);
                        v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                        v3 = 1;
                        v4 = 4284;
                        v5 = 0x3662882f;
                        sub_1457d1ec0(v2, v3, v4, v5);
                        return 0;
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_1411d0540(a2, ((void *)("\r\n")), 2) == 0), 0)) {
                    sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 4290, 0xafedafcd, 0);
                    v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                    v3 = 1;
                    v4 = 4290;
                    v5 = 0x6ad06f5d;
                    sub_1457d1ec0(v2, v3, v4, v5);
                    return 0;
                }
            }
            if ((a1->f0x1f89_8 & 0x20) != 0) {
                if (a3 != 0) {
                    v15 = 1;
                } else if (a1->f0x18_64 == 0) {
                    v15 = a1->f0x1ed4_8 == 0;
                } else {
                    v15 = 0;
                }
                v16 = sub_1408726b0((__clobbered_rcx & 0xffffffffffffff00) | a2->f0x25_8);
                v17 = a2->f0x1c_32;
                v18 = ((char *)((void *)a2)) + 144;
                v19 = (void *)sub_140c01760(a2->f0x0_64, v17);
                v20 = sub_141bbf130(((struct s_1402671c0_32 *)(a1->f0x1f20_64)), v19, v17, (uint8_t)v16, v15, ((uint64_t)(v18)));
                if ((uint8_t)v20 == 0) {
                    *(uint32_u *)local_a0 = 0;
                    *(uint32_u *)local_a8 = 0x5007bb8a;
                    v21 = (uint64_t)&g_146cb4798;
                    v22 = 4;
                    v23 = 4363;
                    sub_1402675a0(v21, v22, __noarg, v23, *(uint64_u *)local_a8, *(uint64_u *)local_a0);
                    return 0;
                }
            } else if ((uint8_t)sub_14050f8e0(a1->f0x1e18_32) == 0) {
                v24 = ((char *)((void *)a2)) + 40;
                v25 = sub_141042560(a1->f0x1df4_32);
                v27 = v25 + 1;
                v26 = a2->f0x1c_32;
                v28 = ((uint64_t)(sub_140c01760(a2->f0x0_64, v26)));
                v20 = sub_1441df2b0(a1->f0x1e04_32, v28, v26, v27, ((uint64_t)(v24)));
                if (__builtin_expect(!!((uint8_t)v20 == 0), 1)) {
                    *(uint32_u *)local_a0 = 0;
                    *(uint32_u *)local_a8 = 0x87990b3c;
                    v21 = (uint64_t)&g_146cb4798;
                    v22 = 4;
                    v23 = 4388;
                    sub_1402675a0(v21, v22, __noarg, v23, *(uint64_u *)local_a8, *(uint64_u *)local_a0);
                    return 0;
                }
            } else {
                v29 = sub_141042560(a1->f0x1df4_32);
                v30 = a2->f0x1c_32;
                v31 = (void *)sub_140c01760(a2->f0x0_64, v30);
                v20 = sub_1441df150(a1->f0x1e04_32, v31, v30, (uint32_t)v29);
                if ((uint8_t)v20 != 0) {
                    *(uint32_u *)local_a0 = 0;
                    *(uint32_u *)local_a8 = 0x4358bcba;
                    v21 = (uint64_t)&g_146cb4798;
                    v22 = 4;
                    v23 = 4378;
                    sub_1402675a0(v21, v22, __noarg, v23, *(uint64_u *)local_a8, *(uint64_u *)local_a0);
                    return 0;
                }
            }
            a1->f0x20_64 = (uint64_t)a2;
            return 1;
        }
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 4253, 0xaa1a43dc, 0);
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v3 = 1;
        v4 = 4253;
        v5 = 0x19832464;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}

int32_t sub_1441df150(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rsi;
    uint64_t v1, v2, v3, v6, v8;
    uint32_t v4, v5, v7, v9;
    uint32_t v10;
    uint8_t local_4e;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;

    if (*(uint8_t *)&g_149a62010 == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb48e8)), 4, __noarg, 1768, 0x2442bc91, 0);
        v1 = (rsi & 0xffffffffffffff00) | 254;
    } else {
        v2 = sub_144e4ba80();
        if (a3 == 0) {
            return 0;
        }
        v3 = a4 * 1000;
        v4 = 0;
        v1 = ((uint64_t)a4 & 0xffffffffffffff00) | 254;
        v5 = v2;
        do {
            v6 = sub_140c450a0(a1);
            local_48 = v6;
            if (v6 == -1) {
                return v1;
            }
            v7 = (uint32_t)(v3 + 999) / 1000;
            if ((uint8_t)sub_1441df500(&local_48, &local_4d, &local_4e, v7) == 0) {
                sub_1402675a0(((uint64_t)(&g_146cb48e8)), 4, __noarg, 1791, 0x51151875, 0);
                return v1;
            }
            if (__builtin_expect(!!(local_4d != 0 || local_4e == 1), 1)) {
                v8 = sub_1441df600(a1, ((char *)(a2)) + v4, a3 - v4, &local_4c, 0);
                if ((uint8_t)v8 != 0) {
                    return (uint64_t)(uint32_t)v8;
                }
                v4 = v4 + local_4c;
                v1 = 0;
            }
            v9 = (uint32_t)sub_144e4ba80();
            v10 = (uint32_t)v3 + (v5 - v9);
            if (v10 < 1) {
                return (v1 & 0xffffffffffffff00) | 253;
            }
            v3 = (uint32_t)v10;
            v5 = v9;
        } while (v4 < a3);
        v1 = 0;
    }
    return v1;
}

int8_t sub_1441df2b0(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1441df2b0_32 *v1;
    uint64_t v2, v5, v6, v7;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint32_t v8;

    v1 = (struct s_1441df2b0_32 *)a5;
    if (*(uint8_t *)&g_149a62010 == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb48e8)), 4, __noarg, 1915, 0x956460db, 0);
    } else {
        v2 = a3;
        if ((uint8_t)sub_141561500(v1, a1, a2, v2, a4) == 0) {
            sub_1402675a0(((uint64_t)(&g_146cb48e8)), 4, __noarg, 1922, 0x3bc1405, 0);
            v3 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
            v4 = 1;
            v5 = 1922;
            v6 = 0x5079454d;
        } else {
            v7 = sub_1441df3f0(v1);
            if ((uint8_t)v7 != 0) {
                return 1;
            }
            sub_1402675a0(((uint64_t)(&g_146cb48e8)), 4, __noarg, 1926, 0x88f95b04, 0);
            v3 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
            v4 = 1;
            v5 = 1926;
            v6 = 0xb036873b;
        }
        sub_1457d1ec0(v3, v4, v5, v6);
    }
    v8 = v1->f0x4c_32;
    if ((uint8_t)sub_1450aae20(v8) == 0) {
        v1->f0x50_32 = 0xfffffffe;
        v1->f0x4c_32 = 2;
    } else {
        sub_1441d4070(v1, 2, 254, (uint32_t)sub_1441de530(v8));
    }
    return 0;
}

int32_t sub_1441df3f0(struct s_1441df3f0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2, v4;
    struct s_1441df3f0_32 *v3;

    if (*(uint8_t *)&g_149a62010 != 1) {
        sub_1402675a0(((uint64_t)(&g_146cb48e8)), 4, __noarg, 3486, 0xd1139bdd, 0);
    } else {
        do {
            v1 = atomic_add32((uint64_t)&g_149a62030, 1);
            v2 = v1 + 1;
        } while (v1 == -1);
        a1->f0x54_32 = v2;
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a61fc0)));
        if (*(uint8_t *)&g_149a62010 == 1) {
            v3 = ((struct s_1441df3f0_32 *)(*(ptr_u *)&g_149a62000));
            if (v3 == NULL) {
                *(ptr_u *)&g_149a62000 = a1;
                *(ptr_u *)&g_149a61ff8 = a1;
            } else {
                v3->f0x58_64 = (uint64_t)a1;
                a1->f0x60_64 = (uint64_t)v3;
                *(ptr_u *)&g_149a62000 = a1;
                if (*(uint64_u *)&g_149a61ff8 == 0) {
                    *(ptr_u *)&g_149a61ff8 = a1;
                }
            }
            *(uint64_u *)&g_149a62008 = *(uint64_u *)&g_149a62008 + 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61fc0)));
            v4 = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_141653980() != 0) {
                return v4;
            }
            sub_1441d3ec0(a1->f0x54_32, (__clobbered_rdx & 0xffffffffffffff00) | 2, (__clobbered_r8 & 0xffffffffffffff00) | 254, 0);
            return 0;
        }
        sub_1402675a0(((uint64_t)(&g_146cb48e8)), 4, __noarg, 3552, 0xd1139bdd, 0);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a61fc0)));
    }
    return 0;
}

int32_t sub_1441df500(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rdi;
    uint64_t v1, v5, v6, v7, v8;
    uint32_t v2, v3, v4;
    uint8_t v9;
    uint8_t local_438[8];
    uint8_t local_430[16];
    uint8_t local_228[16];

    v1 = *(uint64_u *)a1;
    if (v1 == -1) {
        v2 = 0;
    } else {
        *(uint64_u *)&local_228[8] = v1;
        *(uint64_u *)&local_430[8] = v1;
        *(uint32_u *)local_228 = 1;
        *(uint32_u *)local_430 = 1;
        *(uint32_u *)local_438 = a4;
        *(uint32_u *)&local_438[4] = 0;
        v3 = (uint32_t)sub_141919bc0((uint32_t)v1 + 1, 0, local_228, local_430, local_438);
        v2 = (rdi & 0xffffffffffffff00) | (uint8_t)(v3 != -1);
        if (v3 == -1) {
            v4 = (uint32_t)sub_1441de530();
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 3407, 0x48abbd0f, 2, v4);
        } else {
            if (v3 != 0) {
                v5 = *(uint64_u *)a1;
                if (v5 == -1) {
                    *(uint8_t *)a3 = 0;
                } else {
                    v6 = sub_145f3fe00(v5, local_430);
                    v7 = *(uint64_u *)a1;
                    *(uint8_t *)a3 = (uint32_t)v6 != 0;
                    if (v7 != -1) {
                        v8 = sub_145f3fe00(v7, local_228);
                        v9 = (uint32_t)v8 != 0;
                        *(uint8_t *)a2 = v9;
                        return v2;
                    }
                }
                v9 = 0;
                *(uint8_t *)a2 = v9;
                return v2;
            }
            *(uint8_t *)a2 = 0;
            *(uint8_t *)a3 = 0;
        }
    }
    return v2;
}

int8_t sub_1441df600(int32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v12;
    uint32_t v2, v7, v8, v9, v10, v15, v17;
    uint8_t v3;
    uint64_t v4, v13;
    struct s_1441df600_32 *v5;
    int32_t v6, v14;
    uint128_t v11;
    bool v16;

    v1 = (void *)a5;
    if (*(uint8_t *)&g_149a62010 == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb48e8)), 4, __noarg, 1491, 0xcdf3c2e9, 0);
        v2 = 0;
        v3 = 254;
    } else {
        *(uint32_u *)a4 = 0;
        v4 = sub_140c450a0((uint32_t)a1);
        v5 = (struct s_1441df600_32 *)sub_140c450c0((uint32_t)a1);
        if (v5 == NULL) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48e8)), 1, 1500, 0x7cc27850);
            v2 = 0;
            v3 = 254;
        } else if (v5->f0x30_64 == 0) {
            v6 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d40))(v4, a2, a3, 0);
            if (v6 <= -1) {
                v7 = (uint32_t)sub_1441de530();
                v8 = v7 - 0x2714;
                if (v8 <= 32) {
                    if (((uint64_t)0x180000001 >> ((uint64_t)v8 & 0x3f)) & 1) {
                        v9 = 0;
                        v2 = v7;
                        goto L_b14;
                    }
                }
                v10 = (uint32_t)sub_1441de530();
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 1561, 0x27e50315, 50, v10, a1);
                v2 = v7;
                v3 = 254;
                goto L_b18;
            }
            v9 = v6;
            v2 = 0;
        L_b14:
            v11 = v9;
            v5->f0x0_64 = v_add32x4((uint128_t)v5->f0x0_64, v_shuffle32x4(v11, v11, 0, 0, 0, 0));
            *(uint32_u *)a4 = v9;
            v3 = 0;
        } else {
            v12 = ((char *)((void *)v5)) + 8;
            if ((uint8_t)sub_1454f50f0(((struct s_140004b40_0 *)(v12))) == 0) {
                *(uint32_u *)a4 = 0;
                v2 = 0;
                v3 = 0;
            } else {
                v13 = sub_14179d020(((struct s_14165392a_0 *)(v5->f0x30_64)), a2, a3, ((struct s_140005030_32 *)(g_149a613a0 + ((int64_t)a1 << 6))));
                if ((int32_t)v13 > 0) {
                    v14 = v13;
                    v2 = 0;
                } else {
                    v15 = (uint32_t)sub_142177df2(((struct s_14165392a_0 *)(v5->f0x30_64)), (uint32_t)v13);
                    v16 = v15 == 3;
                    v14 = v16 ? 0 : (uint32_t)v13;
                    v2 = v16 ? 0 : v15;
                }
                if (v14 < 0 || v2 != 0) {
                    v17 = (uint32_t)sub_1441de530();
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 1536, 0x7b5d0fd9, 0x3222, v14, v2, v17, a1);
                    sub_144d9dab0(((struct s_140004b40_0 *)(v12)));
                    v3 = 254;
                } else {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v12)));
                    v2 = 0;
                    *(uint32_u *)a4 = v14;
                    v3 = 0;
                }
            }
        }
    }
L_b18:
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v3;
}

int8_t sub_1441df830(struct s_1441df830_0 *a1, void *a2, uint32_t a3)
{
    void *v1;

    if (a1->f0x10_32 >= a3) {
        v1 = (void *)a1->f0x8_64;
    } else {
        sub_1417cb320(a1);
        v1 = (void *)sub_141191590(((void *)(a1->f0x0_64)), a3);
        a1->f0x8_64 = (uint64_t)v1;
        if (v1 == NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 517, 0x1e0f57c0, 3, a3);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b68)), 1, 517, 0x5872ac77);
            sub_1417cb320(a1);
            return 0;
        }
    }
    memcpy(v1, a2, a3);
    a1->f0x10_32 = a3;
    return 1;
}

int8_t sub_1441df8e0(struct s_1441df8e0_0 *a1)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2, v24, v29;
    uint64_t v3, v4, v6, v7, v9, v12, v13, v14, v15, v16, v19, v20, v25, v26, v27, v30, v31;
    struct s_1441df8e0_32 *v5;
    void *v8, *v18, *v22;
    uint32_t v10, v11, v17, v21;
    struct s_1457d1ec0_0 *v23, *v28;
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint8_t local_a8[128];

    sub_1451c4230(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 88)));
    if (a1->f0x1e08_8 != 9) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v2 = 1;
        v3 = 3886;
        v4 = 0x93e99ede;
    } else {
        if ((a1->f0x18dc_8 & 0xfe) == 2 && a1->f0x18_64 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1404e3730((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1f89_8) == 0), 0)) {
                v1 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                v2 = 1;
                v3 = 3893;
                v4 = 0xa9fae753;
                sub_1457d1ec0(v1, v2, v3, v4);
                return 0;
            }
        }
        v5 = (struct s_1441df8e0_32 *)sub_141191500(a1);
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            v6 = a1->f0x1e28_64;
            if (v6 != 0) {
                v7 = a1->f0x1e20_64;
                if (v7 < v6) {
                    sub_14550f720(local_a8, ((void *)("bytes=%I64u-%I64u")), v7, v6);
                    if ((uint8_t)sub_1411d0210(a1, ((struct s_1400032a0_0 *)("Range")), ((struct s_1400032a0_0 *)(local_a8))) == 0) {
                        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3906, 0x366308dc, 0);
                    }
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_1441dfc60(a1, v5) != 0), 1)) {
                if ((uint32_t)sub_1455ca9e0(((struct s_1441d7f40_0 *)(a1->f0x1f98_64))) != 2) {
                    if ((a1->f0x1f89_8 & 0x20) == 0) {
                        if ((uint8_t)sub_14050f8e0(a1->f0x1e18_32) == 0) {
                            v8 = ((char *)((void *)v5)) + 40;
                            v9 = sub_141042560(a1->f0x1df4_32);
                            v11 = v9 + 1;
                            v10 = v5->f0x1c_32;
                            v12 = ((uint64_t)(sub_140c01760(v5->f0x0_64, v10)));
                            if ((uint8_t)sub_1441df2b0(a1->f0x1e04_32, v12, v10, v11, ((uint64_t)(v8))) != 0) goto L_1441dfb26;
                            *(uint32_u *)local_b0 = 0;
                            *(uint32_u *)local_b8 = 0x43f3c8e3;
                            v13 = (uint64_t)&g_146cb4798;
                            v14 = 4;
                            v15 = 3961;
                        } else {
                            v16 = sub_141042560(a1->f0x1df4_32);
                            v17 = v5->f0x1c_32;
                            v18 = (void *)sub_140c01760(v5->f0x0_64, v17);
                            if ((uint8_t)sub_1441df150(a1->f0x1e04_32, v18, v17, (uint32_t)v16) == 0) goto L_1441dfb26;
                            *(uint32_u *)local_b0 = 0;
                            *(uint32_u *)local_b8 = 0x1e9ea1bb;
                            v13 = (uint64_t)&g_146cb4798;
                            v14 = 4;
                            v15 = 3951;
                        }
                        sub_1402675a0(v13, v14, __noarg, v15, *(uint64_u *)local_b8, *(uint64_u *)local_b0);
                        sub_14110a4e0(a1, ((struct s_14110a450_32 *)(v5)));
                        return 0;
                    }
                    v19 = a1->f0x18_64;
                    v20 = sub_1441e0120(((struct s_1408a0000_0 *)(a1->f0x8_64)), a1->f0x1ed4_8);
                    v21 = v5->f0x1c_32;
                    v22 = (void *)sub_140c01760(v5->f0x0_64, v21);
                    if ((uint8_t)sub_141be2cb0(((struct s_1402671c0_32 *)(a1->f0x1f20_64)), v22, v21, (uint32_t)v20, v19 == 0, ((uint64_t)(((char *)((void *)v5)) + 144))) == 0) {
                        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3939, 0x43f3c8e3, 0);
                        v23 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                        v24 = 1;
                        v25 = 3939;
                        v26 = 0xc7a7cb1d;
                        sub_1457d1ec0(v23, v24, v25, v26);
                        sub_14110a4e0(a1, ((struct s_14110a450_32 *)(v5)));
                        return 0;
                    }
                }
            L_1441dfb26:
                a1->f0x20_64 = (uint64_t)v5;
                if ((uint8_t)sub_14050f8e0(a1->f0x1e18_32) != 0) {
                    sub_14110a450(a1);
                }
                v27 = sub_144e4ba80();
                a1->f0x1f10_32 = v27;
                return 1;
            }
            sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3911, 0x90ea64e3, 0);
            v28 = (struct s_1457d1ec0_0 *)&g_146cb4798;
            v29 = 1;
            v30 = 3911;
            v31 = 0x5a24912a;
            sub_1457d1ec0(v28, v29, v30, v31);
            sub_14110a4e0(a1, ((struct s_14110a450_32 *)(v5)));
            return 0;
        }
        sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3899, 0xd39df87a, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v2 = 1;
        v3 = 3899;
        v4 = 0x8a9d1289;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

int32_t sub_1441dfc60(struct s_1441dfc60_0 *a1, struct s_1411d0540_0 *a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v7, v9, v10, v11, v12, v13, v15, v17;
    uint8_t v5, v6;
    bool v8;
    uint16_t v14;
    uint32_t v16, v18;
    uint64_t local_888;
    uint8_t local_878[11];
    uint8_t local_868[14];
    uint8_t local_858[19];
    uint8_t local_838[2048];

    if (__builtin_expect(!!(a1->f0x1e08_8 != 9), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4798;
        v2 = 1;
        v3 = 3549;
        v4 = 0x93e99ede;
    } else {
        v5 = a1->f0x1f89_8;
        if ((uint32_t)sub_144db6ef0(a1->f0x1db4_32) == 0) {
            v6 = 0;
        } else {
            v7 = sub_1420b64f0(a1->f0x80_64, a1->f0x9c_32, ((void *)("User-Agent")));
            v6 = (uint8_t)v7 ^ 1;
        }
        *(uint64_u *)local_878 = 0x7325203a74736f48;
        *(uint64_u *)&local_868[6] = 0xa0d64253a7325;
        *(uint32_u *)&local_878[7] = 0xa0d73;
        *(uint64_u *)local_858 = 0x2073257325207325;
        *(uint64_u *)local_868 = 0x7325203a74736f48;
        *(uint64_u *)&local_858[8] = 0x312e312f50545448;
        *(uint32_u *)&local_858[15] = 0xa0d31;
        v8 = (v5 & 0x20) != 0;
        if (v8) {
            v9 = 0xa0d64253a7325;
        } else {
            if ((uint8_t)sub_1417388c0(a1->f0x1ddc_32, a1->f0x1de4_8) == 0) {
                ((void * (*)(FD_ANYARGS))sub_1441db770)(a1,   &v10);
                v11 = ((uint64_t)(sub_1452d5b70(a1->f0x1d70_64, a1->f0x1d8c_32)));
                ((uint64_t (*)(FD_ANYARGS))sub_141140dc0)(a1->f0x18dc_8,   &v12);
                local_888 = v11;
            } else {
                ((void * (*)(FD_ANYARGS))sub_141de8eb0)(a1,   &v10);
                ((uint64_t (*)(FD_ANYARGS))sub_141140dc0)(a1->f0x18dc_8,   &v12);
                local_888 = (uint64_t)&g_14678d1bb;
            }
            sub_14200fe20(local_838, local_858, v12, v10);
            v13 = strlen(local_838);
            if ((uint8_t)sub_1411d0540(a2, local_838, (uint32_t)v13) == 0) {
                sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3598, 0xfdc49199, 0);
                v1 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                v2 = 1;
                v3 = 3598;
                v4 = 0x70f4f50c;
                sub_1457d1ec0(v1, v2, v3, v4);
                return 0;
            }
            v14 = a1->f0x1964_16;
            if (v14 == 0 || v14 == 80 || v14 == 443) {
                sub_14200fe20(local_838, local_878, ((char *)((void *)a1)) + 6372, v14);
            } else {
                sub_14200fe20(local_838, local_868, ((char *)((void *)a1)) + 6372, v14);
            }
            v15 = strlen(local_838);
            if ((uint8_t)sub_1411d0540(a2, local_838, (uint32_t)v15) == 0) {
                sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3619, 0x2157813e, 0);
                v1 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                v2 = 1;
                v3 = 3619;
                v4 = 0x70f4f50c;
                sub_1457d1ec0(v1, v2, v3, v4);
                return 0;
            }
            v9 = __clobbered_rcx;
        }
        a1->f0x1ed4_8 = 0;
        if (__builtin_expect(!!((a1->f0x18dc_8 & 0xfe) == 2), 1)) {
            if ((a1->f0x1e18_8 & 2) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_1404e3730((v9 & 0xffffffffffffff00) | a1->f0x1f89_8) == 0 || a1->f0x18_64 > 1), 0)) {
                    a1->f0x1ed4_8 = 1;
                    if ((uint8_t)sub_1411d0210(a1, ((struct s_1400032a0_0 *)("Transfer-Encoding")), ((struct s_1400032a0_0 *)("chunked"))) != 0) goto L_b23;
                    sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3658, 0x6865d83, 0);
                    v1 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                    v2 = 1;
                    v3 = 3658;
                    v4 = 0x8ee9f7b9;
                    sub_1457d1ec0(v1, v2, v3, v4);
                    return 0;
                }
            }
            if (__builtin_expect(!!(!v8), 1)) {
                if ((uint8_t)sub_1418410a0(a1, (uint32_t)sub_1441e0120(((struct s_1408a0000_0 *)(a1->f0x8_64)), 0)) == 0) {
                    sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3665, 0x21f54439, 0);
                    v1 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                    v2 = 1;
                    v3 = 3665;
                    v4 = 0xf6a338af;
                    sub_1457d1ec0(v1, v2, v3, v4);
                    return 0;
                }
            }
        }
    L_b23:
        if (v6 != 0) {
            if ((uint8_t)sub_1411d0210(a1, ((struct s_1400032a0_0 *)("User-Agent")), ((struct s_1400032a0_0 *)(sub_1452d5b70(a1->f0x1d98_64, a1->f0x1db4_32)))) == 0) {
                sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3674, 0x28890e44, 0);
                v1 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                v2 = 1;
                v3 = 3674;
                v4 = 0x331c78ea;
                sub_1457d1ec0(v1, v2, v3, v4);
                return 0;
            }
        }
        v16 = a1->f0x9c_32;
        v17 = sub_144db6ef0(v16);
        if (__builtin_expect(!!((uint8_t)sub_1411d0540(a2, sub_1452d5b70(a1->f0x80_64, v16), (uint32_t)v17) == 0), 0)) {
            sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3679, 0xcdb882dd, 0);
            v1 = (struct s_1457d1ec0_0 *)&g_146cb4798;
            v2 = 1;
            v3 = 3679;
            v4 = 0x2165fa45;
        } else {
            v18 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if (v8) {
                return v18;
            }
            if ((uint8_t)sub_1411d0540(a2, ((void *)("\r\n")), 2) != 0) {
                return v18;
            }
            sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3688, 0xc4c3a797, 0);
            v1 = (struct s_1457d1ec0_0 *)&g_146cb4798;
            v2 = 1;
            v3 = 3688;
            v4 = 0xf1cb2383;
        }
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

int32_t sub_1441e0120(struct s_1441e0120_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == 1 || a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = 0;
        do {
            v1 = v1 + a1->f0x1c_32;
            a1 = (struct s_1441e0120_0 *)a1->f0x98_64;
        } while (a1 != NULL);
    }
    return v1;
}

void sub_1441e0140(struct s_1441e0140_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v17, *v19, *v20, *v21, *v34, *v37, *v40, *v41, *v43, *v50;
    uint32_t v2, v14, v38, v39, v42, v51;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v18, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32,
        v35, v36, v44, v45, v46, v47, v48, v52, v53, v54, v55;
    uint8_t v13, v15, v27, v33, v49;
    bool v16;
    uint8_t local_968[128];
    uint8_t local_8e8[1060];
    uint32_t local_4c4;
    uint8_t local_4c0[130];
    uint32_t local_3c;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = ((char *)((void *)a1)) + 416;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x74_32;
    if ((uint32_t)sub_144db6ef0(v2) == 0) {
        v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v4 = 1;
        v5 = 1308;
        v6 = 0x8f9b99d2;
    } else {
        sub_141f67540(((struct s_141499b60_0 *)(&local_4c4)));
        if (__builtin_expect(!!((uint8_t)sub_142218f50(sub_1452d5b70(a1->f0x58_64, v2), ((struct s_141499b60_0 *)(&local_4c4)), 0, 0) == 0), 1)) {
            v7 = ((uint64_t)(sub_1452d5b70(a1->f0x58_64, a1->f0x74_32)));
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 1314, 0xba30a15b, 8, v7);
            v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
            v4 = 1;
            v5 = 1314;
            v6 = 0xfcba4043;
        } else {
            v8 = strlen(local_4c0);
            v9 = (uint64_t)(((int64_t)((v8 << 32) + 0x100000000) >> 31) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v10 = (uint64_t)local_968 - v9;
            if ((int32_t)v8 >= 0) {
                v11 = (uint64_t)((uint32_t)v8 + 1) - 1;
                v12 = 0;
                for (;;) {
                    v13 = *(uint8_t *)(local_8e8 + v12 + 1064);
                    *(uint16_u *)(v10 + (v12 << 1)) = v13;
                    if (v13 == 0) break;
                    if (v11 != v12) {
                        v12 = v12 + 1;
                    } else {
                        break;
                    }
                }
            }
            v14 = local_4c4 & 0xfffffffd;
            v15 = a1->f0xee_8 & 0xfe;
            v16 = v14 == 1;
            if (v14 != 1) {
                v17 = NULL;
            } else {
                v17 = (void *)a1->f0xc8_64;
            }
            a1->f0xee_8 = v15 | v16;
            v18 = v10 - 32;
            if (__builtin_expect(!!((uint8_t)sub_1441e08a0(v17, ((char *)((void *)a1)) + 128) == 0), 1)) {
                v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                v4 = 1;
                v5 = 1323;
                v6 = 0xeaf3131e;
            } else {
                v19 = (void *)a1->f0x80_64;
                if (v19 == NULL) {
                    *(uint32_u *)(v10 - 8) = 0;
                    *(uint32_u *)(v10 - 16) = 0x4fa47e28;
                    sub_1402675a0(((uint64_t)(&g_146cb4b68)), 4, __noarg, 1324, __unset(stack_28), __unset(stack_30));
                    v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                    v4 = 1;
                    v5 = 1324;
                    v6 = 0x72e386e1;
                } else {
                    v20 = (void *)WinHttpConnect(v19, ((void *)(v10)), *(uint16_u *)&local_4c0[128], 0);
                    a1->f0x88_64 = (uint64_t)v20;
                    if (v20 == NULL) {
                        *(uint32_u *)(v10 - 16) = (uint32_t)GetLastError();
                        *(uint32_u *)(v10 - 24) = 5;
                        *(uint32_u *)v18 = 0x6e8f074d;
                        sub_1402675a0(((uint64_t)(&g_146cb4b68)), 4, __noarg, 1338, __unset(stack_28), __unset(stack_30));
                        v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                        v4 = 1;
                        v5 = 1338;
                        v6 = 0xb2feedc1;
                    } else {
                        v21 = ((char *)((void *)a1)) + 26;
                        v22 = strlen(v21);
                        v23 = (uint64_t)(((int64_t)((v22 << 32) + 0x100000000) >> 31) + 15) & 0xfffffffffffffff0;
                        __chkstk();
                        v24 = v10 - v23;
                        if ((int32_t)v22 >= 0) {
                            v25 = (uint64_t)((uint32_t)v22 + 1) - 1;
                            v26 = 0;
                            for (;;) {
                                v27 = *(uint8_t *)(((char *)(v21)) + v26);
                                *(uint16_u *)(v24 + (v26 << 1)) = v27;
                                if (v27 == 0) break;
                                if (v25 != v26) {
                                    v26 = v26 + 1;
                                } else {
                                    break;
                                }
                            }
                        }
                        sub_14186d830(&local_4c4, local_968);
                        if (__builtin_expect(!!((uint8_t)sub_144f136c0(local_968) != 0), 0)) {
                            v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                            v4 = 1;
                            v5 = 1345;
                            v6 = 0xfbfe51bf;
                        } else {
                            v28 = strlen(local_968);
                            v29 = (uint64_t)(((int64_t)((v28 << 32) + 0x100000000) >> 31) + 15) & 0xfffffffffffffff0;
                            __chkstk();
                            v30 = v24 - v29;
                            if ((int32_t)v28 >= 0) {
                                v31 = (uint64_t)((uint32_t)v28 + 1) - 1;
                                v32 = 0;
                                for (;;) {
                                    v33 = *(uint8_t *)(local_8e8 + v32 - 128);
                                    *(uint16_u *)(v30 + (v32 << 1)) = v33;
                                    if (v33 == 0) break;
                                    if (v31 != v32) {
                                        v32 = v32 + 1;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            v34 = (void *)a1->f0x88_64;
                            v35 = v30 - 32;
                            *(uint128_u *)v35 = 0;
                            v36 = v30 - 16;
                            *(uint32_u *)v36 = ((uint32_t)v16 << 23) | 0xc0;
                            v37 = (void *)WinHttpOpenRequest(v34, ((void *)(v24)), ((void *)(v30)), 0, ((void *)(__unset(stack_28))), ((void *)(__unset(stack_30))), __unset(stack_38));
                            a1->f0x90_64 = (uint64_t)v37;
                            if (v37 == NULL) {
                                *(uint32_u *)v36 = (uint32_t)GetLastError();
                                *(uint32_u *)(v30 - 24) = 5;
                                *(uint32_u *)v35 = 0xaf99bcc7;
                                sub_1402675a0(((uint64_t)(&g_146cb4b68)), 4, __noarg, 1366, __unset(stack_28), __unset(stack_30));
                                v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                                v4 = 1;
                                v5 = 1366;
                                v6 = 0x67ccedfb;
                            } else {
                                v38 = atomic_add32((uint64_t)&a1->f0x1cc_32, 1);
                                v39 = atomic_add32((uint64_t)&a1->f0x1cc_32, 1);
                                local_3c = 2;
                                if ((uint32_t)WinHttpSetOption(v37, 63, &local_3c, 4) == 0) {
                                    *(uint32_u *)v36 = (uint32_t)GetLastError();
                                    *(uint32_u *)(v30 - 24) = 5;
                                    *(uint32_u *)v35 = 0x1fbf1399;
                                    sub_1402675a0(((uint64_t)(&g_146cb4b68)), 4, __noarg, 1401, __unset(stack_28), __unset(stack_30));
                                    v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                                    v4 = 1;
                                    v5 = 1401;
                                    v6 = 0x2d378be6;
                                } else {
                                    v40 = (void *)a1->f0x90_64;
                                    *(uint32_u *)v36 = 0;
                                    if ((uint32_t)WinHttpSetTimeouts(v40, 0, 0, 0, __unset(stack_28)) == 0) {
                                        *(uint32_u *)v36 = (uint32_t)GetLastError();
                                        *(uint32_u *)(v30 - 24) = 5;
                                        *(uint32_u *)v35 = 0x3ec4db0c;
                                        sub_1402675a0(((uint64_t)(&g_146cb4b68)), 4, __noarg, 1411, __unset(stack_28), __unset(stack_30));
                                        v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                                        v4 = 1;
                                        v5 = 1411;
                                        v6 = 0x47cd519f;
                                    } else {
                                        v41 = (void *)a1->f0x90_64;
                                        if (v41 == NULL) {
                                            *(uint32_u *)(v30 - 8) = 0;
                                            *(uint32_u *)v36 = 0x126ffb1;
                                            sub_1402675a0(((uint64_t)(&g_146cb4b68)), 4, __noarg, 1415, __unset(stack_28), __unset(stack_30));
                                            v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                                            v4 = 1;
                                            v5 = 1415;
                                            v6 = 0x5c76a506;
                                        } else {
                                            v42 = a1->f0x4c_32;
                                            v43 = (void *)sub_1452d5b70(a1->f0x30_64, v42);
                                            v44 = strlen(v43);
                                            v45 = (uint64_t)(((int64_t)((v44 << 32) + 0x100000000) >> 31) + 15) & 0xfffffffffffffff0;
                                            __chkstk();
                                            v46 = v30 - v45;
                                            if ((int32_t)v44 >= 0) {
                                                v47 = (uint64_t)((uint32_t)v44 + 1) - 1;
                                                v48 = 0;
                                                for (;;) {
                                                    v49 = *(uint8_t *)(((char *)(v43)) + v48);
                                                    *(uint16_u *)(v46 + (v48 << 1)) = v49;
                                                    if (v49 == 0) break;
                                                    if (v47 != v48) {
                                                        v48 = v48 + 1;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            v50 = (void *)a1->f0x198_64;
                                            if (v50 == NULL || *(uint32_u *)v50 != 1) {
                                                v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                                                v4 = 1;
                                                v5 = 1422;
                                                v6 = 0x1f000d98;
                                            } else {
                                                v51 = a1->f0xe8_32;
                                                v52 = v46 - 32;
                                                v53 = sub_144db6ef0(v42);
                                                v54 = v46 - 16;
                                                *(ptr_u *)v54 = a1;
                                                v55 = v46 - 24;
                                                *(uint32_u *)v55 = v51;
                                                *(uint32_u *)v52 = 0;
                                                if ((uint32_t)WinHttpSendRequest(v41, ((void *)(v46)), (uint32_t)v53, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38)) != 0) {
                                                    a1->f0xec_16 = 4;
                                                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                                                    return;
                                                }
                                                *(uint32_u *)v54 = (uint32_t)GetLastError();
                                                *(uint32_u *)v55 = 5;
                                                *(uint32_u *)v52 = 0xa3d303c4;
                                                sub_1402675a0(((uint64_t)(&g_146cb4b68)), 4, __noarg, 1431, __unset(stack_28), __unset(stack_30));
                                                v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                                                v4 = 1;
                                                v5 = 1431;
                                                v6 = 0x25702da9;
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
    sub_1457d1ec0(v3, v4, v5, v6);
    sub_1417cb1f0(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

int32_t sub_1441e08a0(void *a1, void *a2)
{
    uint64_t rsi;
    bool v1;
    uint32_t v2, v3, v5, v7, v8, v13, v14, v15;
    struct s_1441e08a0_32 *v4;
    void *v6;
    struct s_1457d1ec0_0 *v9;
    int64_t v10;
    uint64_t v11, v12;
    uint32_t local_1c;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62490)));
    v1 = a1 == NULL;
    if (v1) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)a1;
    }
    v3 = *(uint32_u *)&g_149a624b8;
    local_1c = v2;
    if (v3 != 0) {
        v4 = ((struct s_1441e08a0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149a624b0 + ((uint64_t)(v2 % v3) << 3))));
        for (; v4 != NULL; v4 = ((struct s_1441e08a0_32 *)(v4->f0x10_64))) {
            if (v2 == v4->f0x0_32) {
                *(uint64_u *)a2 = v4->f0x8_64;
                v5 = (rsi & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62490)));
                return v5;
            }
        }
    }
    v6 = (void *)WinHttpOpen(((void *)(&g_14678d2e0)), 4, 0, 0, ((uint32_t)(a1 != NULL) << 29) | 0x10000000);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = atomic_add32((uint64_t)&g_149a624c8, 1);
        if (__builtin_expect(!!((uint32_t)WinHttpSetTimeouts(v6, 0, 0, 0, 0) != 0), 0)) {
            if (!v1) {
                if (__builtin_expect(!!((uint32_t)WinHttpSetOption(v6, 84, a1, 4) == 0), 1)) {
                    v8 = (uint32_t)GetLastError();
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 2626, 0x1fbf1399, 5, v8);
                    v9 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                    v10 = 1;
                    v11 = 2626;
                    v12 = 0x47cd519f;
                    goto L_b20;
                }
            }
            if (__builtin_expect(!!(((uint64_t)(WinHttpSetStatusCallback(v6, sub_1441e0b10, 0xffffffff, 0))) != -1), 0)) {
                *(ptr_u *)sub_145bf31c0(&local_1c) = v6;
                *(ptr_u *)a2 = v6;
                v5 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62490)));
                return v5;
            }
            v13 = (uint32_t)GetLastError();
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 2638, 0x250099df, 5, v13);
            v9 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
            v10 = 1;
            v11 = 2638;
            v12 = 0xf5a70c19;
        } else {
            v14 = (uint32_t)GetLastError();
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 2614, 0x3ec4db0c, 5, v14);
            v9 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
            v10 = 1;
            v11 = 2614;
            v12 = 0x47cd519f;
        }
    L_b20:
        sub_1457d1ec0(v9, v10, v11, v12);
        WinHttpCloseHandle(v6);
    } else {
        v15 = (uint32_t)GetLastError();
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 2599, 0xf0a01ac4, 5, v15);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b68)), 1, 2599, 0x2fe12aa4);
    }
    v5 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62490)));
    return v5;
}

void sub_1441e0b10(uint64_t a1, struct s_1441e0bd0_0 *a2, uint32_t a3, struct s_1441e0bd0_2 *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (a2 == NULL) {
        return;
    }
    sub_1441e0bd0(a2, a3, a4, v1); return;
}

void sub_1441e0b30(uint32_t a1)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_1441e0b30_32 *v6, *v7;

    v1 = (uint64_t)a1 << 3;
    v2 = (void *)sub_144f97130((int32_t)a1 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = *(uint32_u *)&g_149a624b8;
    v4 = *(ptr_u *)&g_149a624b0;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = ((struct s_1441e0b30_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            while (v6 != NULL) {
                v7 = (struct s_1441e0b30_32 *)v6->f0x10_64;
                v8 = ((char *)(v2)) + ((uint64_t)(v6->f0x0_32 % a1) << 3);
                v6->f0x10_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    *(uint32_u *)&g_149a624b8 = a1;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(ptr_u *)&g_149a624b0 = v2;
    return;
}

uint64_t sub_1441e0bd0(struct s_1441e0bd0_0 *a1, int32_t a2, struct s_1441e0bd0_2 *a3, uint32_t a4)
{
    void *v1, *v2, *v17;
    int32_t v3, v5;
    int32_t v4, v11, v14, v19, v21, v25, v27;
    uint64_t v6, v13;
    uint8_t v7, v8, v9, v10, v12, v15, v16;
    struct s_1441e0bd0_33 *v18;
    bool v20, v26;
    uint128_t v22, v23;
    struct s_1441e0bd0_32 *v24;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = ((char *)((void *)a1)) + 416;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0x1d0_32 = a2;
    if (a2 < 524288) {
        if (__builtin_expect(!!(a2 == 16), 0)) {
            if ((a1->f0xee_8 & 1) == 0) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
            }
            if ((uint8_t)sub_140299090(((void *)(a1->f0xc8_64))) != 0) {
                v2 = ((char *)((void *)a1)) + 152;
                v3 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455e0dac)(a1->f0x90_64);
                if (v3 <= -1) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 1092, 0xdffd0e41, 5, v3);
                    a1->f0x10c_32 = v3;
                    a1->f0xec_16 = 257;
                    WinHttpCloseHandle(((void *)(a1->f0x90_64)));
                }
                sub_1417cb2a0(((struct s_14011d520_0 *)(v2)));
            }
        } else if (a2 == 2048) {
            sub_1441e0f90(a1);
            v4 = atomic_add32((uint64_t)&a1->f0x1cc_32, 0xffffffff);
            v5 = v4 - 1;
            if (v5 <= -1) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b68)), 1, 678, 0x475ad14d);
                a1->f0x1cc_32 = 0;
            }
        } else {
            if (__builtin_expect(!!(a2 != 131072), 0)) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
            }
            local_30 = 0;
            local_2c = 4;
            v6 = WinHttpQueryHeaders(((void *)(a1->f0x90_64)), 0x20000005, 0, &local_30, &local_2c, 0);
            v7 = a1->f0xee_8;
            if ((uint32_t)v6 == 0) {
                v8 = v7 & 0xf7;
            } else {
                v9 = v7 | 8;
                v10 = v9;
                a1->f0xee_8 = v9;
                v11 = local_30;
                a1->f0x108_32 = v11;
                if (v11 == 0) {
                    v12 = 16;
                } else {
                    v13 = _stricmp(((char *)((void *)a1)) + 26, ((void *)("HEAD")));
                    v10 = a1->f0xee_8;
                    v12 = ((uint32_t)v13 == 0) << 4;
                }
                v8 = (v10 & 0xef) | v12;
            }
            a1->f0xee_8 = v8;
            a1->f0xed_8 = 4;
        }
    } else if (a2 > 2097151) {
        if (a2 == 2097152) {
            if (a3 != NULL) {
                a1->f0x10c_32 = a3->f0x8_32;
            }
            a1->f0xec_16 = 257;
        } else if (a2 == 4194304) {
            a1->f0xec_8 = 5;
        }
    } else if (a2 == 524288) {
        a1->f0xfc_32 = a4;
        v14 = a1->f0x100_32 + a4;
        a1->f0x100_32 = v14;
        v15 = a1->f0xee_8;
        if (a4 == 0) {
            v16 = 16;
        } else if ((v15 & 8) != 0) {
            v16 = (v14 == a1->f0x108_32) << 4;
        } else {
            v16 = 0;
        }
        v17 = ((char *)((void *)a1)) + 208;
        a1->f0xee_8 = (v15 & 0xef) | v16;
        sub_1416e9b30(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 336)), a4);
        a1->f0xed_8 = 6;
        v18 = (struct s_1441e0bd0_33 *)a1->f0x118_64;
        if (v18 != NULL) {
            if (__builtin_expect(!!(v18->f0x0_32 == 1), 0)) {
                v18->f0x4_32 = 0;
                v19 = atomic_cas32((uint64_t)v18, 1, 3);
                v20 = v19 == 1;
                v21 = v20 ? 1 : (uint64_t)v19;
                if (v19 != 1) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 126, 0x2ac1ef23, 3, v21);
                }
            }
        }
        sub_1417cb300(((struct s_140055dd0_32 *)(v17)));
    } else {
        if (a2 != 1048576) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
        v22 = a3->f0x0_32;
        v23 = v_add32x4((uint128_t)a1->f0xe0_64, v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        a1->f0xe0_64 = v23;
        a1->f0xec_8 = 6;
        if ((uint32_t)v23 < a1->f0xd8_32) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
        a1->f0xe0_32 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 208) = 0;
        v24 = (struct s_1441e0bd0_32 *)a1->f0x110_64;
        if (v24 == NULL) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
        if (__builtin_expect(!!(v24->f0x0_32 == 1), 0)) {
            v24->f0x4_32 = 0;
            v25 = atomic_cas32((uint64_t)v24, 1, 3);
            v26 = v25 == 1;
            v27 = v26 ? 1 : (uint64_t)v25;
            if (v25 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 126, 0x2ac1ef23, 3, v27);
            }
        }
        a1->f0x110_64 = 0;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_1441e0f90(struct s_1441e0f90_0 *a1)
{
    a1->f0xee_8 = a1->f0xee_8 & 0xfd;
    return;
}

void sub_1441e0fa0(void)
{
    if (*(uint64_u *)&g_149a46da0 == -1) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 2065, 0xeef7c183); return;
    }
    SetEvent(((void *)(*(uint64_u *)&g_149a46d98))); return;
}

void sub_1441e0fe0(struct s_1441e0fe0_0 *a1)
{
    uint64_t v1;
    struct s_1441e0fe0_0 *v2, *v3, *v4;

    v1 = a1->f0x48_64;
    v2 = (struct s_1441e0fe0_0 *)(v1 & 0xfffffffffffffffe);
    a1->f0x48_64 = ((uint32_t)v1 & 1) | v2->f0x50_64;
    v3 = (struct s_1441e0fe0_0 *)v2->f0x50_64;
    if (v3 != NULL) {
        v3->f0x58_64 = (uint64_t)a1;
    }
    v4 = (struct s_1441e0fe0_0 *)a1->f0x58_64;
    v2->f0x58_64 = (uint64_t)v4;
    if (*(uint64_u *)&g_149a46d60 == (uint64_t)a1) {
        *(ptr_u *)&g_149a46d60 = v2;
    } else if (v4->f0x50_64 == (uint64_t)a1) {
        v4->f0x50_64 = (uint64_t)v2;
    } else {
        v4->f0x48_64 = ((uint32_t)v4->f0x48_64 & 1) | (uint64_t)v2;
    }
    v2->f0x50_64 = (uint64_t)a1;
    a1->f0x58_64 = (uint64_t)v2;
    return;
}

void sub_1441e1050(struct s_1441e1050_0 *a1)
{
    struct s_1441e1050_32 *v1, *v3;
    uint64_t v2, v4;

    v1 = (struct s_1441e1050_32 *)a1->f0x50_64;
    a1->f0x50_64 = v1->f0x48_64 & 0xfffffffffffffffe;
    v2 = v1->f0x48_64 & 0xfffffffffffffffe;
    if (v2 != 0) {
        *(ptr_u *)(v2 + 88) = a1;
    }
    v3 = (struct s_1441e1050_32 *)a1->f0x58_64;
    v1->f0x58_64 = (uint64_t)v3;
    if (*(uint64_u *)&g_149a46d60 == (uint64_t)a1) {
        *(ptr_u *)&g_149a46d60 = v1;
    } else {
        v4 = v3->f0x48_64;
        if ((v4 & 0xfffffffffffffffe) == (uint64_t)a1) {
            v3->f0x48_64 = ((uint32_t)v4 & 1) | (uint64_t)v1;
        } else {
            v3->f0x50_64 = (uint64_t)v1;
        }
    }
    v1->f0x48_64 = ((uint32_t)v1->f0x48_64 & 1) | (uint64_t)a1;
    a1->f0x58_64 = (uint64_t)v1;
    return;
}

void class_1465b52b0::vf1()
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_144e4ba80();
    v2 = v1 - this->f0x2c_32;
    this->f0x2c_32 = v1;
    sub_140772390(((struct class_14654bc50 *)(this->f0x20_64)), v2); return;
}

void sub_1441e10f0(struct s_1441e10f0_0 *a1)
{
    uint8_t local_28[24];

    if (__builtin_expect(!!(a1->f0x108_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a46d78)));
        a1->f0x11c_8 = a1->f0x11c_8 & 0xef;
        sub_145c30d80(((struct s_141e19c20_0 *)(local_28)), ((uint64_t)(a1)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78))); return;
    }
    return;
}

void sub_1441e1140(struct s_1441e1140_0 *a1)
{
    struct s_1441e1140_0 *v1, *v2, *v7, *v9, *v10, *v11, *v12, *v25, *v27, *v28, *v29, *v33, *v34, *v36,
        *v39, *v41, *v42, *v43, *v44, *v48, *v49, *v51;
    uint64_t v3, v5, v6, v8, v14, v17, v20, v22, v23, v24, v26, v31, v32, v35, v37, v40, v46, v47, v50,
        v52;
    struct s_1441e1140_32 *v4;
    struct s_1441e1140_34 *v13, *v19, *v21;
    struct s_1441e1140_35 *v15;
    uint8_t v16;
    void *v18, *v30, *v45, *v53;
    struct s_1441e1140_33 *v38;

    if (*(uint64_u *)&g_149a46d60 == (uint64_t)a1) {
        a1->f0x48_8 = a1->f0x48_8 & 0xfe;
        return;
    }
    do {
        if ((a1->f0x48_8 & 1) != 0) {
            a1->f0x48_8 = a1->f0x48_8 & 0xfe;
            return;
        }
        v1 = (struct s_1441e1140_0 *)a1->f0x58_64;
        v2 = (struct s_1441e1140_0 *)v1->f0x50_64;
        if (a1 == v2) {
            v3 = v1->f0x48_64;
            v4 = (struct s_1441e1140_32 *)(v3 & 0xfffffffffffffffe);
            if (v4 == NULL) {
                a1 = v1;
                continue;
            }
            v5 = v4->f0x48_64;
            if (((uint8_t)v5 & 1) != 0) {
                v4->f0x48_64 = v5 & 0xfffffffffffffffe;
                v6 = a1->f0x58_64 + 72;
                *(uint64_u *)v6 = *(uint64_u *)v6 | 1;
                v7 = (struct s_1441e1140_0 *)a1->f0x58_64;
                v8 = v7->f0x48_64;
                v9 = (struct s_1441e1140_0 *)(v8 & 0xfffffffffffffffe);
                v10 = (struct s_1441e1140_0 *)v9->f0x50_64;
                v7->f0x48_64 = ((uint32_t)v8 & 1) | v9->f0x50_64;
                if (v10 != NULL) {
                    v10->f0x58_64 = (uint64_t)v7;
                }
                v11 = (struct s_1441e1140_0 *)v7->f0x58_64;
                v9->f0x58_64 = (uint64_t)v11;
                if (*(uint64_u *)&g_149a46d60 == (uint64_t)v7) {
                    *(ptr_u *)&g_149a46d60 = v9;
                } else if (v11->f0x50_64 == (uint64_t)v7) {
                    v11->f0x50_64 = (uint64_t)v9;
                } else {
                    v11->f0x48_64 = ((uint32_t)v11->f0x48_64 & 1) | (uint64_t)v9;
                }
                v9->f0x50_64 = (uint64_t)v7;
                v7->f0x58_64 = (uint64_t)v9;
                v12 = (struct s_1441e1140_0 *)a1->f0x58_64;
                v3 = v12->f0x48_64;
                v4 = (struct s_1441e1140_32 *)(v3 & 0xfffffffffffffffe);
                if (v4 == NULL) {
                    a1 = v12;
                    continue;
                }
            }
            v13 = (struct s_1441e1140_34 *)v4->f0x50_64;
            if (v13 != NULL) {
                v14 = v13->f0x48_64;
                if (((uint8_t)v14 & 1) != 0) {
                    v15 = (struct s_1441e1140_35 *)(v4->f0x48_64 & 0xfffffffffffffffe);
                    if (v15 == NULL) goto L_b46;
                    v16 = v15->f0x48_64;
                    goto L_b44;
                }
            }
            v17 = v4->f0x48_64;
            v15 = (struct s_1441e1140_35 *)(v17 & 0xfffffffffffffffe);
            if (v15 != NULL) {
                v16 = v15->f0x48_64;
                if ((v16 & 1) != 0) goto L_b44;
            }
            v4->f0x48_64 = v17 | 1;
            v18 = ((char *)((void *)a1)) + 88;
            a1 = ((struct s_1441e1140_0 *)(*(ptr_u *)v18));
            continue;
        L_b44:
            if ((v16 & 1) == 0) {
                v14 = v13->f0x48_64;
            L_b46:
                v13->f0x48_64 = v14 & 0xfffffffffffffffe;
                v4->f0x48_8 = v4->f0x48_8 | 1;
                v19 = (struct s_1441e1140_34 *)v4->f0x50_64;
                v4->f0x50_64 = v19->f0x48_64 & 0xfffffffffffffffe;
                v20 = v19->f0x48_64 & 0xfffffffffffffffe;
                if (v20 != 0) {
                    *(ptr_u *)(v20 + 88) = v4;
                }
                v21 = (struct s_1441e1140_34 *)v4->f0x58_64;
                v19->f0x58_64 = (uint64_t)v21;
                if (*(uint64_u *)&g_149a46d60 == (uint64_t)v4) {
                    *(ptr_u *)&g_149a46d60 = v19;
                } else {
                    v22 = v21->f0x48_64;
                    if ((uint64_t)v4 == (v22 & 0xfffffffffffffffe)) {
                        v21->f0x48_64 = ((uint32_t)v22 & 1) | (uint64_t)v19;
                    } else {
                        v21->f0x50_64 = (uint64_t)v19;
                    }
                }
                v19->f0x48_64 = ((uint32_t)v19->f0x48_64 & 1) | (uint64_t)v4;
                v4->f0x58_64 = (uint64_t)v19;
                v3 = *(uint64_u *)(a1->f0x58_64 + 72);
                v4 = (struct s_1441e1140_32 *)(v3 & 0xfffffffffffffffe);
                v15 = (struct s_1441e1140_35 *)(v4->f0x48_64 & 0xfffffffffffffffe);
            }
            v4->f0x48_64 = ((uint32_t)v3 & 1) | (uint64_t)v15;
            v23 = a1->f0x58_64 + 72;
            *(uint64_u *)v23 = *(uint64_u *)v23 & 0xfffffffffffffffe;
            v24 = (v4->f0x48_64 & 0xfffffffffffffffe) + 72;
            *(uint64_u *)v24 = *(uint64_u *)v24 & 0xfffffffffffffffe;
            v25 = (struct s_1441e1140_0 *)a1->f0x58_64;
            v26 = v25->f0x48_64;
            v27 = (struct s_1441e1140_0 *)(v26 & 0xfffffffffffffffe);
            v25->f0x48_64 = ((uint32_t)v26 & 1) | v27->f0x50_64;
            v28 = (struct s_1441e1140_0 *)v27->f0x50_64;
            if (v28 != NULL) {
                v28->f0x58_64 = (uint64_t)v25;
            }
            v29 = (struct s_1441e1140_0 *)v25->f0x58_64;
            v27->f0x58_64 = (uint64_t)v29;
            if (*(uint64_u *)&g_149a46d60 == (uint64_t)v25) {
                *(ptr_u *)&g_149a46d60 = v27;
            } else if (v29->f0x50_64 == (uint64_t)v25) {
                v29->f0x50_64 = (uint64_t)v27;
            } else {
                v29->f0x48_64 = ((uint32_t)v29->f0x48_64 & 1) | (uint64_t)v27;
            }
            v27->f0x50_64 = (uint64_t)v25;
            v25->f0x58_64 = (uint64_t)v27;
            v30 = (void *)&g_149a46d60;
            a1 = ((struct s_1441e1140_0 *)(*(ptr_u *)v30));
        } else {
            if (v2 == NULL) {
                a1 = v1;
                continue;
            }
            v31 = v2->f0x48_64;
            if (((uint8_t)v31 & 1) != 0) {
                v2->f0x48_64 = v31 & 0xfffffffffffffffe;
                v32 = a1->f0x58_64 + 72;
                v33 = (struct s_1441e1140_0 *)a1->f0x58_64;
                *(uint64_u *)v32 = *(uint64_u *)v32 | 1;
                v34 = (struct s_1441e1140_0 *)v33->f0x50_64;
                v35 = v34->f0x48_64 & 0xfffffffffffffffe;
                v33->f0x50_64 = v34->f0x48_64 & 0xfffffffffffffffe;
                if (v35 != 0) {
                    *(ptr_u *)(v35 + 88) = v33;
                }
                v36 = (struct s_1441e1140_0 *)v33->f0x58_64;
                v34->f0x58_64 = (uint64_t)v36;
                if (__builtin_expect(!!(*(uint64_u *)&g_149a46d60 == (uint64_t)v33), 0)) {
                    *(ptr_u *)&g_149a46d60 = v34;
                } else {
                    v37 = v36->f0x48_64;
                    if ((uint64_t)v33 == (v37 & 0xfffffffffffffffe)) {
                        v36->f0x48_64 = ((uint32_t)v37 & 1) | (uint64_t)v34;
                    } else {
                        v36->f0x50_64 = (uint64_t)v34;
                    }
                }
                v34->f0x48_64 = ((uint32_t)v34->f0x48_64 & 1) | (uint64_t)v33;
                v33->f0x58_64 = (uint64_t)v34;
                v1 = (struct s_1441e1140_0 *)a1->f0x58_64;
                v2 = (struct s_1441e1140_0 *)v1->f0x50_64;
                if (v2 == NULL) {
                    a1 = v1;
                    continue;
                }
                v31 = v2->f0x48_64;
            }
            v38 = (struct s_1441e1140_33 *)(v31 & 0xfffffffffffffffe);
            if (v38 != NULL) {
                if ((v38->f0x48_8 & 1) != 0) {
                    v39 = (struct s_1441e1140_0 *)v2->f0x50_64;
                    if (v39 != NULL && (v39->f0x48_8 & 1) != 0) goto L_b55;
                    v38->f0x48_8 = v38->f0x48_8 & 0xfe;
                    v40 = v2->f0x48_64;
                    v41 = (struct s_1441e1140_0 *)(v40 & 0xfffffffffffffffe);
                    v2->f0x48_64 = v40 | 1;
                    v2->f0x48_64 = v41->f0x50_64 | 1;
                    v42 = (struct s_1441e1140_0 *)v41->f0x50_64;
                    if (v42 != NULL) {
                        v42->f0x58_64 = (uint64_t)v2;
                    }
                    v43 = (struct s_1441e1140_0 *)v2->f0x58_64;
                    v41->f0x58_64 = (uint64_t)v43;
                    if (*(uint64_u *)&g_149a46d60 == (uint64_t)v2) {
                        *(ptr_u *)&g_149a46d60 = v41;
                    } else if (v43->f0x50_64 == (uint64_t)v2) {
                        v43->f0x50_64 = (uint64_t)v41;
                    } else {
                        v43->f0x48_64 = ((uint32_t)v43->f0x48_64 & 1) | (uint64_t)v41;
                    }
                    v41->f0x50_64 = (uint64_t)v2;
                    v2->f0x58_64 = (uint64_t)v41;
                    v1 = (struct s_1441e1140_0 *)a1->f0x58_64;
                    v2 = (struct s_1441e1140_0 *)v1->f0x50_64;
                    v38 = (struct s_1441e1140_33 *)(v2->f0x48_64 & 0xfffffffffffffffe);
                    goto L_b55;
                }
            }
            v44 = (struct s_1441e1140_0 *)v2->f0x50_64;
            if (v44 == NULL || (v44->f0x48_8 & 1) == 0) {
                v2->f0x48_64 = v31 | 1;
                v45 = ((char *)((void *)a1)) + 88;
                a1 = ((struct s_1441e1140_0 *)(*(ptr_u *)v45));
                continue;
            }
        L_b55:
            v2->f0x48_64 = ((uint32_t)v1->f0x48_64 & 1) | (uint64_t)v38;
            v46 = a1->f0x58_64 + 72;
            *(uint64_u *)v46 = *(uint64_u *)v46 & 0xfffffffffffffffe;
            v47 = v2->f0x50_64 + 72;
            *(uint64_u *)v47 = *(uint64_u *)v47 & 0xfffffffffffffffe;
            v48 = (struct s_1441e1140_0 *)a1->f0x58_64;
            v49 = (struct s_1441e1140_0 *)v48->f0x50_64;
            v50 = v49->f0x48_64 & 0xfffffffffffffffe;
            v48->f0x50_64 = v49->f0x48_64 & 0xfffffffffffffffe;
            if (v50 != 0) {
                *(ptr_u *)(v50 + 88) = v48;
            }
            v51 = (struct s_1441e1140_0 *)v48->f0x58_64;
            v49->f0x58_64 = (uint64_t)v51;
            if (__builtin_expect(!!(*(uint64_u *)&g_149a46d60 == (uint64_t)v48), 0)) {
                *(ptr_u *)&g_149a46d60 = v49;
            } else {
                v52 = v51->f0x48_64;
                if ((uint64_t)v48 == (v52 & 0xfffffffffffffffe)) {
                    v51->f0x48_64 = ((uint32_t)v52 & 1) | (uint64_t)v49;
                } else {
                    v51->f0x50_64 = (uint64_t)v49;
                }
            }
            v49->f0x48_64 = ((uint32_t)v49->f0x48_64 & 1) | (uint64_t)v48;
            v48->f0x58_64 = (uint64_t)v49;
            v53 = (void *)&g_149a46d60;
            a1 = ((struct s_1441e1140_0 *)(*(ptr_u *)v53));
        }
    } while ((uint64_t)a1 != *(uint64_u *)&g_149a46d60);
    a1->f0x48_8 = a1->f0x48_8 & 0xfe;
    return;
}

uint64_t sub_1441e15d0(struct s_1441e15d0_0 *a1)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v6;
    uint32_t v4;
    struct s_1441e15d0_32 *v5;
    uint8_t local_20[8];
    uint64_t local_18;

    *(uint64_u *)local_20 = 0;
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455e0c84)(a1->f0x20_64)   < 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v2 = 1;
        v3 = 208;
    } else {
        v4 = *(uint32_u *)local_20;
        local_18 = 0;
        sub_1420b6630(((void *)(a1->f0x90_64)), v4);
        v5 = (struct s_1441e15d0_32 *)a1->f0x90_64;
        v6 = sub_1455e0d00(a1->f0x20_64, *(uint64_u *)local_20, ((uint64_t)(&local_18)), v5->f0x8_64, ((uint64_t)(((char *)((void *)v5)) + 48)));
        if (__builtin_expect(!!((int32_t)v6 >= 0), 0)) {
            return v6;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v2 = 1;
        v3 = 217;
    }
    v6 = sub_1457d1ec0(v1, v2, v3, 0x96c47e7b);
    return v6;
}

uint64_t class_1465b58d0__vf7(void)
{
    return 0xed307506;
}

uint64_t sub_1441e1690(void)
{
    return (uint64_t)&g_146cb4b68;
}

uint64_t class_1465b58d0__vf9(void)
{
    return (uint64_t)&g_149a6261c;
}

uint64_t class_14654d990::vf11(uint64_t a2)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    void *v5;

    ((struct class_14654d4a0 *)((struct class_14654d4a0 *)this))->vf11(a2);
    v1 = this->f0x120_32;
    v2 = sub_144e62820(this->f0x11e_8, v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return v2;
    }
    v3 = this->f0x128_32;
    if (__builtin_expect(!!(v3 > 3), 0)) {
        return v3;
    }
    switch ((uint64_t)v3) {
    case 0:
        if ((uint8_t)sub_144da4370(this->f0x11c_16) != 0) {
            v4 = 0;
            return sub_141921780(((struct class_14654bc50 *)(this)), v4);
        }
        v2 = this->vt->vf16(this);
        if ((uint8_t)v2 == 0) goto L_b6;
        this->f0x128_32 = 1;
        break;
    case 1:
        v2 = this->vt->vf17(this);
        if ((uint8_t)v2 == 0) {
            this->f0x128_32 = 2;
        }
        break;
    case 2:
        goto L_b6;
    case 3:
        v5 = (void *)this->f0x138_64;
        VCALL(v5, 1)(v5, v1);
        v6 = this->f0x12c_32;
        if (__builtin_expect(!!(v6 == 1), 1)) {
            return v6;
        }
        if (v6 == 4) {
            v7 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
            v8 = this->f0x130_32;
        } else {
            if (v6 == 3) {
                this->vt->vf19(this);
                v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                return sub_141921780(((struct class_14654bc50 *)(this)), v4);
            }
            v7 = 0;
            v8 = this->f0x130_32;
        }
        return sub_141921790(((struct class_14654bc50 *)(this)), v7, v8);
    default:
        __unreachable();
    }
    return v2;
L_b6:
    if (__builtin_expect(!!((uint8_t)sub_144da4370(this->f0x11c_16) != 0), 0)) {
        v4 = 0;
        return sub_141921780(((struct class_14654bc50 *)(this)), v4);
    }
    v2 = this->vt->vf18__purecall(this);
    if ((uint8_t)v2 == 0) {
        v4 = 0;
        return sub_141921780(((struct class_14654bc50 *)(this)), v4);
    }
    this->f0x128_32 = 3;
    return v2;
}

uint64_t class_14654d990::vf12(uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x138_64;
    return VCALL(v1, 3)(v1, 1);
}

int32_t class_14654d990::vf13(uint64_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)this->f0x138_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   != 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(this->vt->vf8(this))), 5, 53, 0x59e68553);
            v2 = (void *)this->f0x138_64;
            VCALL(v2, 3)(v2, 0);
        }
    }
    return a3;
}

int8_t class_1465b58d0::vf18()
{
    void *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v10;
    uint32_t v5, v9;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    v1 = ((char *)((void *)this)) + 328;
    if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v1)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x27090002) != 0) {
        if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v1)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
            v2 = this->f0x160_64;
            ((void * (*)(FD_ANYARGS))sub_1452d5b70)(this->f0x1a8_64, this->f0x1c4_32,   &v3);
            v4 = ((int32_t (*)(FD_ANYARGS))sub_1455e0c08)(v3, v2);
            if ((int32_t)v4 > -1) {
                return 1;
            }
            v5 = this->f0x110_32;
            v6 = this->vt->vf7(this);
            this->vt->vf8(this,   &v7);
            local_30 = v4;
            local_40 = v5;
            local_48 = v6;
            local_50 = 0x5833;
            local_58 = 0xd3915e;
            v8 = (uint64_t)"XNetworkingQuerySecurityInformationForUrlAsync";
            goto L_b5;
        }
    }
    v9 = this->f0x110_32;
    v10 = this->vt->vf7(this);
    this->vt->vf8(this,   &v7);
    local_40 = v9;
    local_48 = v10;
    local_50 = 2099;
    local_58 = 0xc1df99d8;
    v8 = (uint64_t)"XNetworkingQuerySecurityInformationForUrlAsync";
L_b5:
    local_38 = v8;
    sub_1402675a0(v7, 4, __noarg, 191, local_58, local_50);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v1))->vf2();
    return 0;
}

int32_t sub_1441e19a0(struct s_1441e19a0_0 *a1, struct s_1441e19a0_1 *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62470)));
    a1->f0x28_32 = a3;
    v1 = ((char *)((void *)a1)) + 8;
    sub_1441e1b50(((struct class_1465b5890 *)(v1)), a2->f0x10_64, a1);
    v2 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x10_8);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4af0)), 1, 537, 0x46131a30);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62470)));
        sub_14189bf60(((struct class_1465b5890 *)(v1)));
    } else {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62470)));
    }
    return v2;
}

int32_t sub_1441e1a30(struct s_1441e1a30_0 *a1, uint32_t a2, void *a3, struct s_1441e1a30_3 *a4)
{
    uint64_t rbp;
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;
    uint32_t v5, v6;
    void *v7;
    uint8_t local_3c[4];

    if (__builtin_expect(!!(a1->f0x38_64 != 0), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4af0;
        v2 = 1;
        v3 = 562;
        v4 = 0x96d38425;
    } else if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x10_8) == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4af0;
        v2 = 1;
        v3 = 569;
        v4 = 0x46131a30;
    } else if (a4 == NULL) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4af0;
        v2 = 1;
        v3 = 576;
        v4 = 0x70db68c2;
    } else {
        if (__builtin_expect(!!(a4->f0x0_32 != 1), 1)) {
            v5 = (uint32_t)sub_1441d6480(a1->f0x28_32, ((uint64_t)(&g_14678d1bb)), local_3c);
            v6 = (rbp & 0xffffffffffffff00) | (uint8_t)(v5 != 2);
            if (__builtin_expect(!!(v5 == 2), 1)) {
                return v6;
            }
            v7 = ((char *)((void *)a1)) + 64;
            sub_140004b40(((struct s_140004b40_0 *)(v7)));
            a1->f0x38_64 = (uint64_t)a4;
            a4->f0x4_32 = 0;
            a4->f0x0_32 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(v7)));
            a1->f0x20_64 = (uint64_t)a3;
            a1->f0x2c_32 = 0;
            a1->f0x30_32 = a2;
            a1->f0x34_32 = (uint32_t)sub_144e4ba80();
            return v6;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4af0;
        v2 = 1;
        v3 = 583;
        v4 = 0x4dc14e5c;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

void sub_1441e1b50(struct s_1441e1b50_0 *a1, uint64_t a2, void *a3)
{
    struct s_1441e1b50_32 *v1;

    v1 = (struct s_1441e1b50_32 *)sub_144f97130(56);
    a1->f0x10_64 = (uint64_t)v1;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4af0)), 1, 298, 0x1ce5eaaf);
        sub_14189bf60(a1);
    } else {
        *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
        v1->f0x0_64 = a2;
        v1->f0x8_64 = (uint64_t)a3;
        v1->f0x10_64 = (uint64_t)sub_14185a860;
    }
    a1->f0x8_8 = 1;
    return;
}

void sub_1441e1bd0(struct s_1441e1bd0_0 *a1)
{
    uint64_t v1, v13, v14, v15, v20, v21, v22;
    void *v2, *v3, *v5;
    uint32_t v4, v7, v8, v10, v12, v17, v19;
    struct s_1441e1bd0_32 *v6, *v9, *v16;
    bool v11, v18;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_14;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_141930a90)(a1->f0x18_64);
    v2 = ((char *)((void *)a1)) + 64;
    local_14 = v1;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1)   == 0), 0)) {
        sub_1420b6670(((struct s_140114d70_32 *)(a1->f0x18_64)));
    } else {
        v3 = (void *)a1->f0x20_64;
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, &local_14)   == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
                return;
            }
        }
        sub_1420b6670(((struct s_140114d70_32 *)(a1->f0x18_64)));
        v4 = local_14;
        v5 = (void *)a1->f0x20_64;
        if (__builtin_expect(!!(v4 == 0x80004004), 1)) {
            if (v5 != NULL) {
                VCALL(v5, 3)(v5, v4);
            }
            v6 = (struct s_1441e1bd0_32 *)a1->f0x38_64;
            v6->f0x4_32 = 0xffffffff;
            v7 = atomic_cas32((uint64_t)v6, 1, 4);
            a1->f0x38_64 = 0;
        } else {
            if (v4 != 0) {
                if (v5 == NULL) {
                    v8 = v4;
                } else {
                    VCALL(v5, 2)(v5, v4);
                    v8 = local_14;
                }
                v9 = (struct s_1441e1bd0_32 *)a1->f0x38_64;
                v9->f0x4_32 = v8;
                v10 = atomic_cas32((uint64_t)v9, 1, 2);
                v11 = v10 == 1;
                v12 = v11 ? 1 : (uint64_t)v10;
                if (v10 == 1) {
                    a1->f0x38_64 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
                    return;
                }
                local_28 = v12;
                local_30 = 3;
                local_38 = 0x2ac1ef23;
                v13 = (uint64_t)&g_146dd5b58;
                v14 = 1;
                v15 = 133;
                sub_1402675a0(v13, v14, __noarg, v15, local_38, local_30);
            } else {
                if (v5 != NULL) {
                    VCALL(v5, 1)(v5, v4);
                }
                v16 = (struct s_1441e1bd0_32 *)a1->f0x38_64;
                v16->f0x4_32 = 0;
                v17 = atomic_cas32((uint64_t)v16, 1, 3);
                v18 = v17 == 1;
                v19 = v18 ? 1 : (uint64_t)v17;
                if (v18) {
                    a1->f0x38_64 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
                    return;
                }
                local_28 = v19;
                local_30 = 3;
                local_38 = 0x2ac1ef23;
                v20 = (uint64_t)&g_146dd5b58;
                v21 = 1;
                v22 = 126;
                sub_1402675a0(v20, v21, __noarg, v22, local_38, local_30);
            }
            a1->f0x38_64 = 0;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    return;
}

uint64_t class_14654d4a0::vf11(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3, v4, v6;
    int32_t v5;

    v1 = this->f0x11c_16;
    v2 = sub_144da4370(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        return v2;
    }
    v2 = sub_144e62860(this->f0x11e_8);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v2 = sub_1455bac70((uint8_t)v1, 64);
    if ((uint8_t)v2 == 0) {
        this->f0x120_32 = 0xffffffff;
        return v2;
    }
    v3 = this->f0x120_32;
    if ((uint8_t)sub_144e62850(v3) == 0) {
        v2 = sub_1441e1e10();
        if ((uint8_t)v2 == 0) {
            v4 = v3 - a2;
            this->f0x120_32 = v4;
            v5 = v4;
        } else {
            v2 = sub_1418e7260();
            v6 = this->f0x120_32 - a2;
            this->f0x120_32 = v6;
            if ((uint8_t)v2 != 0) {
                this->f0x120_32 = 0xffffffff;
                return v2;
            }
            v5 = v6;
        }
        if (v5 > -1) {
            return v2;
        }
        this->f0x120_32 = 0xffffffff;
    } else {
        v2 = sub_1441e1e00();
        if ((uint8_t)v2 != 0) {
            return v2;
        }
        v2 = this->vt->vf5(this);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
    }
    return sub_141921780(((struct class_14654bc50 *)(this)), 0);
}

int8_t sub_1441e1e00(void)
{
    return *(uint8_t *)&g_149a43a49;
}

int8_t sub_1441e1e10(void)
{
    return (*(uint8_t *)&g_149a43970 == 2) & *(uint8_t *)&g_149a43a48;
}

uint64_t class_14655d9a0__vf8(void)
{
    return (uint64_t)&g_146dd5b28;
}

struct class_1465b5890 *class_1465b5890::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_1465b58a0 *class_1465b58a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_1465b58a0::vf1()
{
    uint64_t v1;

    if (this->f0x34_32 == 0) {
        return;
    }
    if (this->f0x30_32 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf4)(this)   != 0) {
            v1 = sub_144e4ba80();
            if ((uint32_t)v1 - this->f0x34_32 > this->f0x30_32) {
                this->vt->vf3(this, 0); return;
            }
        }
    }
    return;
}

uint64_t class_1465b58a0::vf3(uint8_t a2)
{
    void *v1;
    struct s_1441e1ef0_32 *v2;
    uint32_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62470)));
    v1 = ((char *)((void *)this)) + 64;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint32_t)sub_1441e1f70(((struct class_1465b5890 *)(((char *)((void *)this)) + 8)), a2) != 3) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf4)(this)   != 0) {
            v2 = (struct s_1441e1ef0_32 *)this->f0x38_64;
            v2->f0x4_32 = 0xffffffff;
            v3 = atomic_cas32((uint64_t)v2, 1, 4);
        }
        this->f0x38_64 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62470)))));
}

int32_t sub_1441e1f70(struct s_1441e1f70_0 *a1, uint8_t a2)
{
    struct s_1441e1f70_32 *v1, *v4;
    uint64_t v2, v3;
    bool v5, v6;
    uint32_t v7, v9;
    uint8_t v8;

    v1 = (struct s_1441e1f70_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 2;
    }
    v2 = v1->f0x8_64;
    v3 = sub_141930a90();
    v4 = (struct s_1441e1f70_32 *)a1->f0x10_64;
    if (v4 == NULL) {
        return 2;
    }
    v5 = (uint32_t)v3 == 0x8000000a;
    v6 = v2 != 0;
    sub_140114e20(v4);
    if (__builtin_expect(!!((v6 | v5) != 1), 0)) {
        return 1;
    }
    sub_1455ddcd4(a1->f0x10_64);
    v7 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_141930a90)(a1->f0x10_64);
    v8 = v7 != 0x8000000a;
    if ((v8 | a2) == 0) {
        *(uint64_u *)(a1->f0x10_64 + 8) = v2;
        v9 = 3;
    } else if (v7 == 0x80004004 || v7 == 0 || ((a2 ^ 1) | v8) == 0) {
        a1->f0x10_64 = 0;
        v9 = 0;
    } else {
        v9 = 0;
    }
    return v9;
}

int32_t sub_1441e2030(struct s_1441e2030_0 *a1)
{
    uint32_t v1, v3, v11, v16, v17;
    bool v2;
    uint16_t v4, v5;
    void *v6, *v7, *v10, *v15;
    uint64_t v8, v12;
    uint8_t v9, v14;
    struct s_142158df3_0 *v13;
    uint8_t local_3c[6];
    uint8_t local_34[4];
    uint8_t local_30[6];

    sub_144f1fb20(((struct s_140746d90_0 *)(local_3c)));
    v1 = a1->f0x18e0_32;
    v2 = v1 == 1;
    if (__builtin_expect(!!(!v2), 1)) {
        if ((uint8_t)sub_1441d7bb0() == 0) {
            return 0;
        }
    }
    sub_141738800(a1, ((struct s_140746d90_0 *)(local_30)));
    v3 = *(uint32_u *)local_30;
    v4 = *(uint16_u *)&local_30[4];
    if ((uint8_t)sub_14553f3a0(v3, v4) == 0) {
        sub_1416eea00(((struct s_140746d90_0 *)(local_3c)), ((char *)((void *)a1)) + 7772, a1->f0x1964_16);
        if (*(uint16_u *)&local_3c[4] == 0) {
            v5 = v2 ? (uint32_t)443 : 80;
            sub_1403df490(*(uint32_u *)local_3c, local_34);
            sub_1416eea00(((struct s_140746d90_0 *)(local_3c)), local_34, v5);
        }
    } else {
        sub_14512a7a0(local_3c, v3);
        *(uint16_u *)&local_3c[4] = v4;
    }
    sub_144f1fc30(((struct s_140746d90_0 *)(local_30)));
    if ((a1->f0x1f89_8 & 0x20) != 0) {
        v6 = ((char *)((void *)a1)) + 7960;
        v7 = (void *)sub_141de8eb0(a1);
        v8 = sub_141b46820(((struct s_140301520_0 *)(v6)), ((void *)(sub_141140dc0(a1->f0x18dc_8))), v7);
    } else {
        if (__builtin_expect(!!((uint8_t)sub_14553f3a0(*(uint32_u *)local_3c, *(uint16_u *)&local_3c[4]) == 0), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4798)), 1, 3416, 0xd7a21420);
            return 0;
        }
        if (v1 != 1) {
            if ((uint8_t)sub_14050f8e0(a1->f0x1e18_32) == 0) {
                v9 = a1->f0x1e54_8;
                v10 = ((char *)((void *)a1)) + 7776;
                v11 = (uint32_t)(sub_141042560(a1->f0x1df4_32) + 1);
                v8 = sub_1441e2c20(((struct s_140037f30_1 *)(local_3c)), ((char *)((void *)a1)) + 7684, v11, v9, ((uint64_t)(v10)));
            } else {
                v12 = sub_141042560(a1->f0x1df4_32);
                v8 = sub_1441e2950(((struct s_140746d90_0 *)(local_3c)), ((char *)((void *)a1)) + 7684, (uint32_t)v12);
            }
        } else {
            v13 = (struct s_142158df3_0 *)a1->f0x1f00_64;
            if (__builtin_expect(!!(v13 == NULL), 0)) {
                sub_1402675a0(((uint64_t)(&g_146cb4798)), 1, __noarg, 3422, 0x95a5d9ff, 0);
                return 0;
            }
            if ((uint8_t)sub_14050f8e0(a1->f0x1e18_32) == 0) {
                v14 = a1->f0x1e54_8;
                v15 = ((char *)((void *)a1)) + 7776;
                v16 = (uint32_t)sub_141042560(a1->f0x1df4_32) + 1;
                v8 = sub_1441e27e0(v13, ((struct s_140746d90_0 *)(local_3c)), ((char *)((void *)a1)) + 6372, ((char *)((void *)a1)) + 7684, v16, v14, ((uint64_t)(v15)));
            } else {
                v17 = (uint32_t)sub_141042560(a1->f0x1df4_32) + 1;
                v8 = sub_1441e22b0(v13, ((struct s_140746d90_0 *)(local_3c)), ((char *)((void *)a1)) + 6372, ((char *)((void *)a1)) + 7684, v17);
            }
        }
    }
    return v8;
}

int8_t sub_1441e22b0(struct s_142158df3_0 *a1, struct s_1441e3250_0 *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v23, v29, v41, v42, v43, v47, v50, v54, v55, v56;
    uint64_t v2, v5, v6, v7, v8, v11, v12, v16, v17, v20, v21, v25, v27, v28, v31, v32, v34, v35, v38,
        v39, v40, v45, v46, v48, v51, v53, v57;
    struct s_1457d1ec0_0 *v3, *v9, *v14, *v18;
    int64_t v4, v10, v15, v19, v22, v24, v52;
    struct s_1441e22b0_32 *v13;
    struct s_1457d1ec0_0 *v26, *v30, *v33, *v37, *v44;
    struct s_142177463_0 *v36;
    bool v49;
    uint64_t local_688;
    uint8_t local_680[8];
    uint64_t local_678;
    uint8_t local_670[2];
    uint8_t local_66e[22];
    uint8_t local_658[16];
    uint8_t local_450[16];
    uint32_t local_248;

    v1 = a5;
    local_678 = 0xffffffffffffffff;
    v2 = sub_144e4ba80();
    *(uint32_u *)local_680 = v1;
    *(uint32_u *)&local_680[4] = 0;
    if ((uint8_t)sub_1441e32b0(a1, a2, a3, a4, ((uint64_t)(&local_678))) == 0) {
        v3 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
        v4 = 1;
        v5 = 1289;
        v6 = 0x38251290;
        sub_1457d1ec0(v3, v4, v5, v6);
    } else {
        v7 = local_678;
        v8 = sub_1420b6680();
        *(uint32_u *)a4 = v8;
        if ((int32_t)v8 < 0) {
            v9 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
            v10 = 1;
            v11 = 1293;
            v12 = 0xf7c01bee;
            sub_1457d1ec0(v9, v10, v11, v12);
        } else {
            v13 = (struct s_1441e22b0_32 *)sub_140c450c0((uint32_t)v8);
            if (v13 == NULL) {
                v14 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
                v15 = 1;
                v16 = 1296;
                v17 = 0x7cc27850;
                sub_1457d1ec0(v14, v15, v16, v17);
            } else {
                v13->f0x28_64 = v7;
                *(uint64_u *)&local_658[8] = v7;
                *(uint64_u *)&local_450[8] = v7;
                *(uint32_u *)local_658 = 1;
                *(uint32_u *)local_450 = 1;
                local_248 = 0;
                if ((int32_t)sub_141919bc0((uint32_t)(v7 + 1), &local_248, local_450, local_658, local_680)   < 0) {
                    v18 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
                    v19 = 1;
                    v20 = 1311;
                    v21 = 0x8d4e10d6;
                    sub_1457d1ec0(v18, v19, v20, v21);
                } else {
                    local_688 = (uint64_t)a4;
                    v22 = v1 * 1000;
                    v23 = (uint32_t)sub_144e4ba80();
                    v24 = (int32_t)(v23 - (uint32_t)v2);
                    v25 = v22 - v24;
                    if (v22 <= v24) {
                        sub_1441e3220(a2, ((struct s_140143bb0_42 *)(local_670)));
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 1313, 0x47d99009, 8, local_66e);
                        v26 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
                        v27 = 1313;
                        v28 = 0x48fd1579;
                        sub_1457d1ec0(v26, 1, v27, v28);
                        a4 = (void *)local_688;
                    } else {
                        v29 = (uint32_t)(mulhi_u64(v25 >> 3, 0x20c49ba5e353f7cf) >> 4);
                        *(uint32_u *)local_680 = v29;
                        *(uint32_u *)&local_680[4] = ((uint32_t)v25 - v29 * 1000) * 1000;
                        if ((uint32_t)sub_145f3fe00(v7, local_658)   != 0) {
                            v30 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
                            v31 = 1315;
                            v32 = 0xfae3832d;
                            sub_1457d1ec0(v30, 1, v31, v32);
                            a4 = (void *)local_688;
                        } else if ((uint32_t)sub_145f3fe00(v7, local_450)   == 0) {
                            sub_1441e3220(a2, ((struct s_140143bb0_42 *)(local_670)));
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 1318, 0xf5d1ebf2, 8, local_66e);
                            v33 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
                            v34 = 1318;
                            v35 = 0xf734eeab;
                            sub_1457d1ec0(v33, 1, v34, v35);
                            a4 = (void *)local_688;
                        } else {
                            v36 = (struct s_142177463_0 *)sub_142177409(((struct s_14165392a_32 *)(a1)));
                            v13->f0x30_64 = (uint64_t)v36;
                            if (v36 == NULL) {
                                v37 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
                                v38 = 1331;
                                v39 = 0xdbddd837;
                                sub_1457d1ec0(v37, 1, v38, v39);
                                a4 = (void *)local_688;
                            } else {
                                v40 = strlen(a3);
                                v41 = (uint32_t)sub_142177dc8(((struct s_14005bce0_47 *)(v36)), 0, a3, (uint16_t)v40);
                                if (v41 != 1) {
                                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 1339, 0x2741edb8, 40, a3, v41);
                                }
                                v42 = (uint32_t)sub_142177463(((struct s_14165392a_0 *)(v13->f0x30_64)), (uint32_t)v7);
                                if (v42 != 1) {
                                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48e8)), 1, 1343, 0xb4f19db0);
                                    v43 = v42;
                                    a4 = (void *)local_688;
                                } else {
                                    if ((uint32_t)sub_14217960a(((struct s_14165392a_0 *)(v13->f0x30_64)), a3) != 1) {
                                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 1345, 0x418674fc, 8, a3);
                                        v44 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
                                        v45 = 1345;
                                        v46 = 0x95243000;
                                        sub_1457d1ec0(v44, 1, v45, v46);
                                        a4 = (void *)local_688;
                                        goto L_b33;
                                    }
                                    v47 = v23;
                                    do {
                                        v48 = sub_1421779d0(((struct s_14165392a_0 *)(v13->f0x30_64)));
                                        v43 = v48;
                                        v49 = (uint32_t)v48 == 1;
                                        if (v49) {
                                            v50 = 0;
                                        } else {
                                            v50 = (uint32_t)sub_142177df2(((struct s_14165392a_0 *)(v13->f0x30_64)), (uint32_t)v48);
                                        }
                                        v51 = sub_144e4ba80();
                                        v52 = (int32_t)((uint32_t)v51 - v47);
                                        v53 = v25 - v52;
                                        if ((int64_t)v25 <= v52) {
                                            sub_1441e3220(a2, ((struct s_140143bb0_42 *)(local_670)));
                                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 1362, 0x6d919a94, 8, local_66e);
                                            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48e8)), 1, 1362, 0x48fd1579);
                                            a4 = (void *)local_688;
                                            if (v49) goto L_b33;
                                            goto L_b32;
                                        }
                                        v54 = (uint32_t)(mulhi_u64(v53 >> 3, 0x20c49ba5e353f7cf) >> 4);
                                        *(uint32_u *)local_680 = v54;
                                        *(uint32_u *)&local_680[4] = ((uint32_t)v53 - v54 * 1000) * 1000;
                                        v47 = v51;
                                        v25 = v53;
                                    } while ((v50 & 0xfffffffe) == 2);
                                    a4 = (void *)local_688;
                                    if ((uint32_t)v48 == 1) {
                                        return 1;
                                    }
                                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48e8)), 1, 1365, 0x63312ad5);
                                }
                            L_b32:
                                v55 = (uint32_t)sub_142177df2(((struct s_14165392a_0 *)(v13->f0x30_64)), v43);
                                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 1376, 0x48d32075, 2, v55);
                            }
                        }
                    }
                }
            }
        }
    }
L_b33:
    v56 = *(uint32_u *)a4;
    if (v56 != -1) {
        sub_141653800(v56);
    }
    v57 = local_678;
    if (v57 != -1) {
        sub_1441e3080(v57);
    }
    return 0;
}

int8_t sub_1441e27e0(struct s_142158df3_0 *a1, struct s_1441e32b0_1 *a2, void *a3, void *a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    struct s_1441e27e0_32 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v6;
    uint32_t v7;
    uint64_t local_30;

    v1 = (struct s_1441e27e0_32 *)a7;
    local_30 = 0xffffffffffffffff;
    if ((uint8_t)sub_1441e32b0(a1, a2, a3, a4, ((uint64_t)(&local_30))) == 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
        v3 = 1;
        v4 = 1223;
        v5 = 0x38251290;
    } else if ((uint8_t)sub_1441e33c0(((struct s_1441e33c0_0 *)(v1)), a1, local_30, a2, ((uint64_t)(a3)), ((uint64_t)(a4)), a5, a6) == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb48e8)), 4, __noarg, 1227, 0xb4feed1c, 0);
        v2 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
        v3 = 1;
        v4 = 1227;
        v5 = 0x85d52673;
    } else {
        v6 = sub_1441df3f0(v1);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
        sub_1402675a0(((uint64_t)(&g_146cb48e8)), 4, __noarg, 1242, 0x88f95b04, 0);
        v2 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
        v3 = 1;
        v4 = 1242;
        v5 = 0xb036873b;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    v7 = v1->f0x4c_32;
    if ((uint8_t)sub_1450aae20(v7) == 0) {
        v1->f0x50_32 = 0xfffffffe;
        v1->f0x4c_32 = 2;
    } else {
        sub_1441d4070(v1, 2, 254, (uint32_t)sub_1441de530(v7));
    }
    return 0;
}

int8_t sub_1441e2950(struct s_1441e2950_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v11, v13, v15;
    struct s_1457d1ec0_0 *v2;
    int64_t v3, v9, v10;
    struct s_1441e2950_32 *v8;
    uint32_t v12, v14;
    uint8_t local_678[8];
    uint64_t local_670;
    uint8_t local_668[2];
    uint8_t local_666[22];
    uint8_t local_650[6];
    uint8_t local_648[16];
    uint8_t local_440[16];
    uint32_t local_238;

    local_670 = 0xffffffffffffffff;
    *(uint32_u *)a2 = 0xffffffff;
    v1 = sub_144e4ba80();
    *(uint32_u *)local_678 = a3;
    *(uint32_u *)&local_678[4] = 0;
    sub_1403df4a0(local_650, a1->f0x0_32);
    *(uint16_u *)&local_650[4] = a1->f0x4_16;
    if ((uint8_t)sub_1441e2dd0(((struct s_140746d90_0 *)(local_650)), &local_670) == 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
        v3 = 5;
        v4 = 1092;
        v5 = 0x90017e9b;
    } else {
        v6 = local_670;
        v7 = sub_1420b6680();
        *(uint32_u *)a2 = v7;
        if ((int32_t)v7 < 0) {
            v2 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
            v3 = 1;
            v4 = 1097;
            v5 = 0xf7c01bee;
        } else {
            v8 = (struct s_1441e2950_32 *)sub_140c450c0((uint32_t)v7);
            if (v8 == NULL) {
                v2 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
                v3 = 1;
                v4 = 1100;
                v5 = 0x7cc27850;
            } else {
                v8->f0x28_64 = v6;
                *(uint64_u *)&local_648[8] = v6;
                *(uint64_u *)&local_440[8] = v6;
                *(uint32_u *)local_648 = 1;
                *(uint32_u *)local_440 = 1;
                local_238 = 0;
                if ((int32_t)sub_141919bc0((uint32_t)(v6 + 1), &local_238, local_440, local_648, local_678)   < 0) {
                    v2 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
                    v3 = 1;
                    v4 = 1115;
                    v5 = 0x8d4e10d6;
                } else {
                    v9 = a3 * 1000;
                    v10 = (int32_t)((uint32_t)sub_144e4ba80() - (uint32_t)v1);
                    v11 = v9 - v10;
                    if (v9 <= v10) {
                        sub_1441e3220(a1, ((struct s_140143bb0_42 *)(local_668)));
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 1117, 0x47d99009, 8, local_666);
                        v2 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
                        v3 = 1;
                        v4 = 1117;
                        v5 = 0x48fd1579;
                    } else {
                        v12 = (uint32_t)(mulhi_u64(v11 >> 3, 0x20c49ba5e353f7cf) >> 4);
                        *(uint32_u *)local_678 = v12;
                        *(uint32_u *)&local_678[4] = ((uint32_t)v11 - v12 * 1000) * 1000;
                        if ((uint32_t)sub_145f3fe00(v6, local_648)   != 0) {
                            v2 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
                            v3 = 1;
                            v4 = 1119;
                            v5 = 0xfae3832d;
                        } else {
                            v13 = sub_145f3fe00(v6, local_440);
                            if ((uint32_t)v13 != 0) {
                                return 1;
                            }
                            sub_1441e3220(a1, ((struct s_140143bb0_42 *)(local_668)));
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 1122, 0xf5d1ebf2, 8, local_666);
                            v2 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
                            v3 = 1;
                            v4 = 1122;
                            v5 = 0xf734eeab;
                        }
                    }
                }
            }
        }
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    v14 = *(uint32_u *)a2;
    if (v14 != -1) {
        sub_141653800(v14);
    }
    v15 = local_670;
    if (v15 != -1) {
        sub_1441e3080(v15);
    }
    return 0;
}

int8_t sub_1441e2c20(struct s_1441e2c20_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    struct s_1441e2c20_32 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v6;
    uint32_t v7;
    uint64_t local_40;
    uint8_t local_38[6];

    local_40 = 0xffffffffffffffff;
    *(uint32_u *)a2 = 0xffffffff;
    v1 = (struct s_1441e2c20_32 *)a5;
    if (*(uint8_t *)&g_149a62010 == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb48e8)), 4, __noarg, 1001, 0xa38be1cc, 0);
    } else {
        sub_1403df4a0(local_38, a1->f0x0_32);
        *(uint16_u *)&local_38[4] = a1->f0x4_16;
        if ((uint8_t)sub_1441e2dd0(((struct s_140746d90_0 *)(local_38)), &local_40) == 0) {
            v2 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
            v3 = 5;
            v4 = 1009;
            v5 = 0x90017e9b;
        } else if ((uint8_t)sub_1441e2ec0(((struct s_1441e2ec0_0 *)(v1)), local_40, a1, a2, a3, a4) == 0) {
            sub_1402675a0(((uint64_t)(&g_146cb48e8)), 4, __noarg, 1013, 0x9f4ae778, 0);
            v2 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
            v3 = 1;
            v4 = 1013;
            v5 = 0x2738ce40;
        } else {
            v6 = sub_1441df3f0(v1);
            if ((uint8_t)v6 != 0) {
                return 1;
            }
            sub_1402675a0(((uint64_t)(&g_146cb48e8)), 4, __noarg, 1028, 0x88f95b04, 0);
            v2 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
            v3 = 1;
            v4 = 1028;
            v5 = 0xb036873b;
        }
        sub_1457d1ec0(v2, v3, v4, v5);
    }
    v7 = v1->f0x4c_32;
    if ((uint8_t)sub_1450aae20(v7) == 0) {
        v1->f0x50_32 = 0xfffffffe;
        v1->f0x4c_32 = 2;
    } else {
        sub_1441d4070(v1, 2, 254, (uint32_t)sub_1441de530(v7));
    }
    return 0;
}

int8_t sub_1441e2dd0(struct s_141478bc0_0 *a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint128_t local_28;

    *(uint64_u *)a2 = 0xffffffffffffffff;
    if ((uint8_t)sub_1441e2fc0(a2) != 0) {
        local_28 = 0;
        if ((uint8_t)sub_141478bc0(a1, ((struct s_1409f8970_34 *)(&local_28)), 16) == 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48e8)), 1, 3323, 0xeeac7a84);
        } else {
            v1 = ((fn_t)*(uint64_u *)&g_146793cd0)(*(uint64_u *)a2, &local_28, 16);
            if ((uint32_t)v1 == 0) {
                return 1;
            }
            v1 = sub_1441de530();
            if ((uint32_t)v1 == 0x2733) {
                return 1;
            }
            v1 = sub_1441de530();
            if ((uint32_t)v1 == 0x2734) {
                return 1;
            }
            v2 = (uint32_t)sub_1441de530();
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 3332, 0x936a6c8a, 2, v2);
        }
    }
    v3 = *(uint64_u *)a2;
    if (v3 != -1) {
        sub_1441e3080(v3);
        *(uint64_u *)a2 = 0xffffffffffffffff;
    }
    return 0;
}

int8_t sub_1441e2ec0(struct s_1441e2ec0_0 *a1, uint64_t a2, struct s_1441e2ec0_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v10;
    uint8_t v2;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint64_t v5, v6, v7;
    struct s_1441e2ec0_32 *v8;
    void *v9;

    v1 = a5;
    v2 = a6;
    sub_1411915e0(((struct s_1411915e0_0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x4_32 != -1), 0)) {
        v3 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
        v4 = 1;
        v5 = 421;
        v6 = 0x765232f7;
    } else if (a2 == -1) {
        v3 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
        v4 = 1;
        v5 = 422;
        v6 = 0xd0e608bf;
    } else {
        v7 = sub_1420b6680();
        a1->f0x4_32 = v7;
        if (__builtin_expect(!!((int32_t)v7 >= 0), 1)) {
            v8 = (struct s_1441e2ec0_32 *)sub_140c450c0((uint32_t)v7);
            v9 = ((char *)((void *)a1)) + 16;
            v8->f0x28_64 = a2;
            a1->f0x18_64 = (uint64_t)v9;
            sub_14512a7a0(v9, a3->f0x0_32);
            a1->f0x14_16 = a3->f0x4_16;
            a1->f0x20_64 = (uint64_t)a4;
            a1->f0x28_8 = v2;
            a1->f0x29_8 = 0;
            a1->f0x48_32 = v1 * 1000;
            a1->f0x0_8 = 0;
            a1->f0x50_32 = 0;
            v10 = atomic_xchg32((uint64_t)&a1->f0x4c_32, 1);
            return 1;
        }
        v3 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
        v4 = 1;
        v5 = 423;
        v6 = 0xf28a88f0;
    }
    sub_1457d1ec0(v3, v4, v5, v6);
    return 0;
}

int8_t sub_1441e2fc0(void *a1)
{
    uint64_t v1, v3;
    uint32_t v2;

    *(uint64_u *)a1 = 0xffffffffffffffff;
    v1 = ((fn_t)*(uint64_u *)&g_146793d60)(2, 1, 6);
    *(uint64_u *)a1 = v1;
    if (v1 == -1) {
        v2 = (uint32_t)sub_1441de530();
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 3278, 0xbdad7a9c, 2, v2);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb48e8)), 1, 3278, 0xa4feef20);
        v3 = *(uint64_u *)a1;
        if (v3 != -1) {
            sub_1441e3080(v3);
            *(uint64_u *)a1 = 0xffffffffffffffff;
        }
    } else {
        sub_1441e30e0();
        sub_1441e3140(a1);
        ((void (*)(FD_ANYARGS))sub_1441e31b0)(*(uint64_u *)a1);
    }
    return v1 != -1;
}

void sub_1441e3080(uint64_t a1)
{
    uint32_t v1;

    if (a1 != -1) {
        ((fn_t)*(uint64_u *)&g_146793d58)(a1, 2);
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793cc8))(a1)   != 0) {
            v1 = (uint32_t)sub_1441de530();
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 3465, 0x5bb5eb3b, 2, v1);
        }
    }
    return;
}

void sub_1441e30e0(void)
{
    uint64_t rcx;
    uint32_t v1;
    uint32_t local_4;

    local_4 = 1;
    if (((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d18))(rcx, 0x8004667e, &local_4)   != 0) {
        v1 = (uint32_t)sub_1441de530();
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 3127, 0x26df3a74, 2, v1);
    }
    return;
}

void sub_1441e3140(void *a1)
{
    uint32_t v1;
    uint32_t local_4;

    local_4 = 1;
    if (((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d50))(*(uint64_u *)a1, 0xffff, 128, &local_4, 4)   != 0) {
        v1 = (uint32_t)sub_1441de530();
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 3178, 0x13d2b055, 2, v1);
    }
    return;
}

void sub_1441e31b0(void)
{
    uint64_t rcx;
    uint32_t v1;
    uint32_t local_4;

    local_4 = 1;
    if (((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d50))(rcx, 6, 1, &local_4, 4)   != 0) {
        v1 = (uint32_t)sub_1441de530();
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb48e8, 4, __noarg, 3217, 0xe357f36d, 2, v1);
    }
    return;
}

void sub_1441e3220(struct s_1441e3250_0 *a1, struct s_1441e3220_1 *a2)
{
    a2->f0x2_8 = 0;
    a2->f0x0_16 = 0;
    sub_1441e3250(a1, ((char *)((void *)a2)) + 2);
    a2->f0x0_16 = (uint16_t)strlen(((char *)((void *)a2)) + 2);
    return;
}

void sub_1441e3250(struct s_1441e3250_0 *a1, void *a2)
{
    sub_1441e3280(a1->f0x0_32, a2);
    sub_141a50c30(a2, __noarg, __noarg, a1->f0x4_16);
    return;
}

void sub_1441e3280(uint32_t a1, void *a2)
{
    uint32_t local_14;

    sub_141478c50(a1, &local_14);
    sub_145811af0(local_14, a2, 22);
    return;
}

int8_t sub_1441e32b0(struct s_142158df3_0 *a1, struct s_1441e32b0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v6;
    uint8_t local_20[6];

    v1 = (void *)a5;
    *(uint32_u *)a4 = 0xffffffff;
    *(uint64_u *)v1 = 0xffffffffffffffff;
    if (*(uint8_t *)&g_149a62010 == 0) {
        sub_1402675a0(((uint64_t)(&g_146cb48e8)), 4, __noarg, 1164, 0xabbf4ebf, 0);
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144f136c0(a3) != 0), 0)) {
            sub_1402675a0(((uint64_t)(&g_146cb48e8)), 4, __noarg, 1172, 0xac3be595, 0);
            v2 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
            v3 = 1;
            v4 = 1172;
            v5 = 0xf5d5f483;
        } else {
            sub_142158df3(a1, ((uint64_t)(sub_14133d050)));
            sub_1403df4a0(local_20, a2->f0x0_32);
            *(uint16_u *)&local_20[4] = a2->f0x4_16;
            v6 = sub_1441e2dd0(((struct s_140746d90_0 *)(local_20)), v1);
            if (__builtin_expect(!!((uint8_t)v6 != 0), 1)) {
                return 1;
            }
            v2 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
            v3 = 5;
            v4 = 1193;
            v5 = 0x90017e9b;
        }
        sub_1457d1ec0(v2, v3, v4, v5);
    }
    return 0;
}

int8_t sub_1441e33c0(struct s_1441e33c0_0 *a1, void *a2, uint64_t a3, struct s_1441e33c0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint64_t v1, v2, v7, v8, v9;
    uint32_t v3, v12;
    uint8_t v4;
    struct s_1457d1ec0_0 *v5;
    int64_t v6;
    struct s_1441e33c0_32 *v10;
    void *v11;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    sub_1411915e0(((struct s_1411915e0_0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x4_32 != -1), 0)) {
        v5 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
        v6 = 1;
        v7 = 465;
        v8 = 0x765232f7;
    } else if (a3 == -1) {
        v5 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
        v6 = 1;
        v7 = 466;
        v8 = 0xd0e608bf;
    } else {
        v9 = sub_1420b6680();
        a1->f0x4_32 = v9;
        if (__builtin_expect(!!((int32_t)v9 >= 0), 1)) {
            v10 = (struct s_1441e33c0_32 *)sub_140c450c0((uint32_t)v9);
            v11 = ((char *)((void *)a1)) + 16;
            v10->f0x28_64 = a3;
            a1->f0x18_64 = (uint64_t)v11;
            sub_14512a7a0(v11, a4->f0x0_32);
            a1->f0x14_16 = a4->f0x4_16;
            a1->f0x38_64 = v1;
            a1->f0x20_64 = v2;
            a1->f0x28_16 = 256;
            a1->f0x30_64 = (uint64_t)a2;
            a1->f0x40_8 = v4;
            a1->f0x48_32 = v3 * 1000;
            a1->f0x0_8 = 1;
            a1->f0x50_32 = 0;
            v12 = atomic_xchg32((uint64_t)&a1->f0x4c_32, 1);
            return 1;
        }
        v5 = (struct s_1457d1ec0_0 *)&g_146cb48e8;
        v6 = 1;
        v7 = 467;
        v8 = 0xf28a88f0;
    }
    sub_1457d1ec0(v5, v6, v7, v8);
    return 0;
}

void sub_1441e34f0(void *a1, uint64_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 56;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    *(uint64_u *)a1 = a2;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int32_t sub_1441e3520(struct s_1441e3520_0 *a1, struct s_1441e3520_1 *a2)
{
    uint8_t v1;
    bool v2, v5, v11;
    void *v3;
    uint32_t v4, v6, v7, v8, v10, v12;
    uint64_t v9;
    uint8_t local_28[9];

    if (__builtin_expect(!!(a2->f0x0_32 != 1), 1)) {
        if ((uint8_t)sub_1417388c0(a1->f0x1ddc_32, a1->f0x1de4_8) == 0) {
            v1 = a1->f0x1e18_32;
            *(uint64_u *)local_28 = 0;
            v2 = (v1 & 8) == 0;
            v3 = ((char *)((void *)a1)) + 6372;
            *(uint8_t *)&local_28[8] = (v1 >> 5) & 1;
            if ((uint8_t)sub_1441e36b0(v3, ((char *)((void *)a1)) + 7772, ((struct s_140003a10_33 *)(local_28)), ((struct s_140005030_32 *)(v2 ? (uint64_t)a2 : 0))) == 0) {
                sub_1402675a0(((uint64_t)(&g_146cb4798)), 4, __noarg, 3351, 0x8a4257c5, 0);
                a2->f0x0_32 = 1;
                a2->f0x4_32 = 0xffffffff;
                v4 = atomic_cas32((uint64_t)a2, 1, 2);
                v5 = v4 == 1;
                v6 = v5 ? 1 : (uint64_t)v4;
                if (__builtin_expect(!!(v4 != 1), 0)) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v6);
                }
                return 0;
            }
            v7 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            if (v2) {
                return v7;
            }
            a2->f0x0_32 = 1;
            a2->f0x4_32 = 0;
            v8 = 3;
            v9 = 1;
        } else {
            a2->f0x0_32 = 1;
            a2->f0x4_32 = 0;
            v8 = 3;
            v9 = 1;
            v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        v10 = atomic_cas32((uint64_t)a2, (uint32_t)v9, v8);
        v11 = (uint32_t)v9 == v10;
        v12 = v11 ? v9 : (uint64_t)v10;
        if (v11) {
            return v7;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 126, 0x2ac1ef23, 3, v12);
        return v7;
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4798)), 1, 3322, 0x4dc14e5c);
    return 0;
}

int32_t sub_1441e36b0(void *a1, void *a2, struct s_1441e36b0_2 *a3, struct s_1441e36b0_3 *a4)
{
    uint64_t rbp;
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v7, v9;
    struct s_1441e36b0_32 *v5, *v6;
    uint32_t v8, v10, v12;
    bool v11;
    uint64_t local_140;
    uint8_t local_138[256];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a3ccc0)));
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47b0;
        v2 = 1;
        v3 = 581;
        v4 = 0xf27b0e85;
    } else {
        if (__builtin_expect(!!(a2 != NULL), 1)) {
            sub_1411d05a0(local_138, a1, 256);
            v5 = (struct s_1441e36b0_32 *)sub_1420b6be0(local_138);
            if (v5 == NULL) {
                v6 = (struct s_1441e36b0_32 *)sub_1441e3e00();
                if (__builtin_expect(!!(v6 == NULL), 0)) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47b0)), 5, 665, 0x95f6f11c);
                } else {
                    local_140 = (uint64_t)local_138;
                    sub_144dac8f0(v6, &local_140, 256);
                    if (a4 == NULL) {
                        v7 = sub_1441e3be0(local_138, a2, v6);
                    } else {
                        v7 = sub_1441e39b0(((struct s_1441e39b0_0 *)(v6)), a2, a3, a4);
                    }
                    if ((uint8_t)v7 != 0) {
                        v8 = (rbp & 0xffffffffffffff00) | 1;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3ccc0)));
                        return v8;
                    }
                    *(v256_u *)(((char *)((void *)v6)) + 224) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v6)) + 192) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v6)) + 160) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v6)) + 128) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v6)) + 96) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v6)) + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v6)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v6 = v256(0, 0, 0, 0);
                    sub_144f1fc50(((char *)((void *)v6)) + 256);
                    v6->f0x104_32 = 0;
                }
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47b0)), 5, 671, 0x6e17c135);
                if (a4 == NULL) {
                    v9 = sub_1441e3be0(local_138, a2, v6);
                    v8 = v9;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3ccc0)));
                    return v8;
                }
            } else {
                if ((uint8_t)sub_14512a7b0(v5->f0x100_32) != 0) {
                    if ((uint8_t)sub_14512a7d0(v5->f0x104_32, 0x927c0) == 0) {
                        sub_14512a7a0(a2, v5->f0x100_32);
                        v8 = (rbp & 0xffffffffffffff00) | 1;
                        if (a4 == NULL) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3ccc0)));
                            return v8;
                        }
                        a4->f0x0_32 = 1;
                        a4->f0x4_32 = 0;
                        v10 = atomic_cas32((uint64_t)a4, 1, 3);
                        v11 = v10 == 1;
                        v12 = v11 ? 1 : (uint64_t)v10;
                        if (v11) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3ccc0)));
                            return v8;
                        }
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 126, 0x2ac1ef23, 3, v12);
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3ccc0)));
                        return v8;
                    }
                }
                if (a4 == NULL) {
                    if ((uint8_t)sub_1441e3be0(local_138, a2, 0) != 0) {
                        v8 = (rbp & 0xffffffffffffff00) | 1;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3ccc0)));
                        return v8;
                    }
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47b0)), 5, 671, 0x6e17c135);
                    v9 = sub_1441e3be0(local_138, a2, v5);
                    v8 = v9;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3ccc0)));
                    return v8;
                }
                if ((uint8_t)sub_1441e39b0(((struct s_1441e39b0_0 *)(v5)), a2, a3, a4) != 0) {
                    v8 = (rbp & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3ccc0)));
                    return v8;
                }
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47b0)), 5, 671, 0x6e17c135);
            }
            v9 = sub_1441e4230(a1, a2, 0, (__clobbered_r9 & 0xffffffffffffff00) | a3->f0x8_8, ((uint64_t)(a4)));
            v8 = v9;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3ccc0)));
            return v8;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb47b0;
        v2 = 1;
        v3 = 581;
        v4 = 0x481799a3;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    v8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3ccc0)));
    return v8;
}

int32_t sub_1441e39b0(struct s_1441e39b0_0 *a1, void *a2, struct s_1441e39b0_2 *a3, struct s_1441e39b0_3 *a4)
{
    void *v1;
    uint64_t v2, v4;
    struct s_1441e39b0_32 *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11;
    struct s_1441e39b0_33 *v12;
    uint32_t v13;

    v1 = ((char *)((void *)a1)) + 264;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = *(uint64_u *)&g_149a3d110;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = ((struct s_1441e39b0_32 *)(*(ptr_u *)&g_149a3d100));
        if (v3 == NULL) {
            v4 = __clobbered_r9;
        } else {
            v5 = (struct s_1441e39b0_32 *)v3->f0x10_64;
            *(ptr_u *)&g_149a3d100 = v5;
            v3->f0x10_64 = 0;
            v4 = v5 != NULL ? (uint64_t)&v5->f0x18_64 : (uint64_t)&g_149a3d108;
            *(uint64_u *)v4 = 0;
            *(uint64_u *)&g_149a3d110 = v2 - 1;
        }
        v3->f0x8_64 = (uint64_t)a2;
        v3->f0x0_64 = (uint64_t)a4;
        v6 = (struct s_1441e39b0_32 *)a1->f0x130_64;
        if (v6 == NULL) {
            a1->f0x130_64 = (uint64_t)v3;
            a1->f0x128_64 = (uint64_t)v3;
        } else {
            v6->f0x10_64 = (uint64_t)v3;
            v3->f0x18_64 = a1->f0x130_64;
            a1->f0x130_64 = (uint64_t)v3;
            if (a1->f0x128_64 == 0) {
                a1->f0x128_64 = (uint64_t)v3;
            }
        }
        a1->f0x138_64 = a1->f0x138_64 + 1;
        if (__builtin_expect(!!(a1->f0x140_32 == 0), 1)) {
            if ((uint8_t)sub_1441e4230(a1, ((char *)((void *)a1)) + 256, ((struct s_1441e36b0_32 *)(a1)), (v4 & 0xffffffffffffff00) | a3->f0x8_8, ((uint64_t)(((char *)((void *)a1)) + 320))) == 0) {
                *(uint128_u *)v3 = 0;
                v7 = (struct s_1441e39b0_32 *)a1->f0x128_64;
                if (v7 == v3) {
                    a1->f0x128_64 = v7->f0x10_64;
                    v3->f0x10_64 = 0;
                    v8 = (struct s_1441e39b0_32 *)a1->f0x128_64;
                    if (v8 == NULL) {
                        a1->f0x130_64 = 0;
                    } else {
                        v8->f0x18_64 = 0;
                    }
                } else {
                    v9 = (struct s_1441e39b0_32 *)a1->f0x130_64;
                    if (v9 == v3) {
                        a1->f0x130_64 = v9->f0x18_64;
                        v3->f0x18_64 = 0;
                        v10 = (struct s_1441e39b0_32 *)a1->f0x130_64;
                        if (v10 != NULL) {
                            v10->f0x10_64 = 0;
                        }
                    } else {
                        v11 = (struct s_1441e39b0_32 *)v3->f0x10_64;
                        *(ptr_u *)(v3->f0x18_64 + 16) = v11;
                        v11->f0x18_64 = v3->f0x18_64;
                        *(uint128_u *)&v3->f0x10_64 = 0;
                    }
                }
                a1->f0x138_64 = a1->f0x138_64 - 1;
                v12 = ((struct s_1441e39b0_33 *)(*(ptr_u *)&g_149a3d108));
                if (v12 == NULL) {
                    *(ptr_u *)&g_149a3d108 = v3;
                    *(ptr_u *)&g_149a3d100 = v3;
                } else {
                    v12->f0x10_64 = (uint64_t)v3;
                    v3->f0x18_64 = (uint64_t)v12;
                    *(ptr_u *)&g_149a3d108 = v3;
                    if (*(uint64_u *)&g_149a3d100 == 0) {
                        *(ptr_u *)&g_149a3d100 = v3;
                        *(uint64_u *)&g_149a3d110 = *(uint64_u *)&g_149a3d110 + 1;
                        v13 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                        return v13;
                    }
                }
                *(uint64_u *)&g_149a3d110 = *(uint64_u *)&g_149a3d110 + 1;
                v13 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v13;
            }
        }
        a4->f0x4_32 = 0;
        a4->f0x0_32 = 1;
        v13 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v13;
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47b0)), 5, 417, 0x8d243862);
    v13 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v13;
}

int8_t sub_1441e3be0(void *a1, void *a2, struct s_1441e3be0_2 *a3)
{
    uint32_t v1, v3;
    struct s_1441e3be0_32 *v2;
    uint32_t local_164;
    uint64_t local_160;
    uint8_t local_158[48];
    uint8_t local_128[256];

    sub_1411d05a0(local_128, a1, 256);
    sub_144f1fb40(&local_164);
    if ((uint8_t)sub_141b0bd70(&local_164, local_128, 0) != 0) {
        if ((uint8_t)sub_14512a7b0(local_164) != 0) goto L_b9;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a3cce0)));
    *(uint64_u *)&local_158[40] = 0;
    *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
    *(uint64_u *)local_158 = 0x200000000;
    local_160 = 0;
    v1 = (uint32_t)getaddrinfo(local_128, 0, local_158, &local_160);
    if (v1 == 0) {
        v2 = (struct s_1441e3be0_32 *)local_160;
        if (v2 != NULL) {
            if ((uint8_t)sub_1419f1a00(&local_164, ((struct s_1409f8970_34 *)(v2->f0x20_64))) != 0) {
                if ((uint8_t)sub_14512a7b0(local_164) != 0) {
                    freeaddrinfo(((void *)(local_160)));
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3cce0)));
                    goto L_b9;
                }
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47b0)), 1, 834, 0x78216f9b);
            }
            freeaddrinfo(((void *)(local_160)));
        }
    } else {
        v3 = (uint8_t)sub_1441e45a0();
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb47b0, 4, __noarg, 841, 0x996869e5, 642, v1, local_128, v3);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3cce0)));
    sub_144f1fc50(a2);
    return 0;
L_b9:
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a3ccc0)));
    if (a3 != NULL) {
        if (a3->f0x0_8 == 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47b0)), 1, 864, 0xea8f33a2);
        } else if ((uint32_t)_stricmp(a3, local_128) != 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb47b0)), 1, 864, 0xea8f33a2);
        } else {
            *(ptr_u *)local_158 = local_128;
            sub_144dac8f0(a3, local_158, 256);
            sub_14512a7a0(((char *)((void *)a3)) + 256, local_164);
            a3->f0x104_32 = (uint32_t)sub_144e4ba80();
        }
    }
    sub_14512a7a0(a2, local_164);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3ccc0)));
    return 1;
}

void *sub_1441e3e00(void)
{
    struct s_1441e3e00_32 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a3ccc0)));
    if (*(uint8_t *)&g_149a3d120 != 0 || *(uint32_u *)&g_149a3d260 != 0) {
        if (*(uint8_t *)&g_149a3d268 != 0 || *(uint32_u *)&g_149a3d3a8 != 0) {
            if (*(uint8_t *)&g_149a3d3b0 != 0 || *(uint32_u *)&g_149a3d4f0 != 0) {
                if (*(uint8_t *)&g_149a3d4f8 != 0 || *(uint32_u *)&g_149a3d638 != 0) {
                    if (*(uint8_t *)&g_149a3d640 != 0 || *(uint32_u *)&g_149a3d780 != 0) {
                        if (*(uint8_t *)&g_149a3d788 != 0 || *(uint32_u *)&g_149a3d8c8 != 0) {
                            if (*(uint8_t *)&g_149a3d8d0 != 0 || *(uint32_u *)&g_149a3da10 != 0) {
                                if (*(uint8_t *)&g_149a3da18 != 0 || *(uint32_u *)&g_149a3db58 != 0) {
                                    if (*(uint8_t *)&g_149a3db60 != 0 || *(uint32_u *)&g_149a3dca0 != 0) {
                                        if (*(uint8_t *)&g_149a3dca8 != 0 || *(uint32_u *)&g_149a3dde8 != 0) {
                                            if (*(uint8_t *)&g_149a3ddf0 != 0 || *(uint32_u *)&g_149a3df30 != 0) {
                                                if (*(uint8_t *)&g_149a3df38 != 0 || *(uint32_u *)&g_149a3e078 != 0) {
                                                    if (*(uint8_t *)&g_149a3e080 != 0 || *(uint32_u *)&g_149a3e1c0 != 0) {
                                                        if (*(uint8_t *)&g_149a3e1c8 != 0 || *(uint32_u *)&g_149a3e308 != 0) {
                                                            if (*(uint8_t *)&g_149a3e310 != 0 || *(uint32_u *)&g_149a3e450 != 0) {
                                                                if (*(uint8_t *)&g_149a3e458 != 0 || *(uint32_u *)&g_149a3e598 != 0) {
                                                                    if (*(uint8_t *)&g_149a3e5a0 != 0 || *(uint32_u *)&g_149a3e6e0 != 0) {
                                                                        if (*(uint8_t *)&g_149a3e6e8 != 0 || *(uint32_u *)&g_149a3e828 != 0) {
                                                                            if (*(uint8_t *)&g_149a3e830 != 0 || *(uint32_u *)&g_149a3e970 != 0) {
                                                                                if (*(uint8_t *)&g_149a3e978 != 0 || *(uint32_u *)&g_149a3eab8 != 0) {
                                                                                    if (*(uint8_t *)&g_149a3eac0 != 0 || *(uint32_u *)&g_149a3ec00 != 0) {
                                                                                        if (*(uint8_t *)&g_149a3ec08 != 0 || *(uint32_u *)&g_149a3ed48 != 0) {
                                                                                            if (*(uint8_t *)&g_149a3ed50 != 0 || *(uint32_u *)&g_149a3ee90 != 0) {
                                                                                                if (*(uint8_t *)&g_149a3ee98 != 0 || *(uint32_u *)&g_149a3efd8 != 0) {
                                                                                                    if (*(uint8_t *)&g_149a3efe0 != 0 || *(uint32_u *)&g_149a3f120 != 0) {
                                                                                                        if (*(uint8_t *)&g_149a3f128 != 0 || *(uint32_u *)&g_149a3f268 != 0) {
                                                                                                            if (*(uint8_t *)&g_149a3f270 != 0 || *(uint32_u *)&g_149a3f3b0 != 0) {
                                                                                                                if (*(uint8_t *)&g_149a3f3b8 != 0 || *(uint32_u *)&g_149a3f4f8 != 0) {
                                                                                                                    if (*(uint8_t *)&g_149a3f500 != 0 || *(uint32_u *)&g_149a3f640 != 0) {
                                                                                                                        if (*(uint8_t *)&g_149a3f648 != 0 || *(uint32_u *)&g_149a3f788 != 0) {
                                                                                                                            if (*(uint8_t *)&g_149a3f790 != 0 || *(uint32_u *)&g_149a3f8d0 != 0) {
                                                                                                                                if (*(uint8_t *)&g_149a3f8d8 != 0 || *(uint32_u *)&g_149a3fa18 != 0) {
                                                                                                                                    v1 = NULL;
                                                                                                                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3ccc0)));
                                                                                                                                    return (void *)v1;
                                                                                                                                }
                                                                                                                                v1 = (struct s_1441e3e00_32 *)&g_149a3f8d8;
                                                                                                                            } else {
                                                                                                                                v1 = (struct s_1441e3e00_32 *)&g_149a3f790;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            v1 = (struct s_1441e3e00_32 *)&g_149a3f648;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        v1 = (struct s_1441e3e00_32 *)&g_149a3f500;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    v1 = (struct s_1441e3e00_32 *)&g_149a3f3b8;
                                                                                                                }
                                                                                                            } else {
                                                                                                                v1 = (struct s_1441e3e00_32 *)&g_149a3f270;
                                                                                                            }
                                                                                                        } else {
                                                                                                            v1 = (struct s_1441e3e00_32 *)&g_149a3f128;
                                                                                                        }
                                                                                                    } else {
                                                                                                        v1 = (struct s_1441e3e00_32 *)&g_149a3efe0;
                                                                                                    }
                                                                                                } else {
                                                                                                    v1 = (struct s_1441e3e00_32 *)&g_149a3ee98;
                                                                                                }
                                                                                            } else {
                                                                                                v1 = (struct s_1441e3e00_32 *)&g_149a3ed50;
                                                                                            }
                                                                                        } else {
                                                                                            v1 = (struct s_1441e3e00_32 *)&g_149a3ec08;
                                                                                        }
                                                                                    } else {
                                                                                        v1 = (struct s_1441e3e00_32 *)&g_149a3eac0;
                                                                                    }
                                                                                } else {
                                                                                    v1 = (struct s_1441e3e00_32 *)&g_149a3e978;
                                                                                }
                                                                            } else {
                                                                                v1 = (struct s_1441e3e00_32 *)&g_149a3e830;
                                                                            }
                                                                        } else {
                                                                            v1 = (struct s_1441e3e00_32 *)&g_149a3e6e8;
                                                                        }
                                                                    } else {
                                                                        v1 = (struct s_1441e3e00_32 *)&g_149a3e5a0;
                                                                    }
                                                                } else {
                                                                    v1 = (struct s_1441e3e00_32 *)&g_149a3e458;
                                                                }
                                                            } else {
                                                                v1 = (struct s_1441e3e00_32 *)&g_149a3e310;
                                                            }
                                                        } else {
                                                            v1 = (struct s_1441e3e00_32 *)&g_149a3e1c8;
                                                        }
                                                    } else {
                                                        v1 = (struct s_1441e3e00_32 *)&g_149a3e080;
                                                    }
                                                } else {
                                                    v1 = (struct s_1441e3e00_32 *)&g_149a3df38;
                                                }
                                            } else {
                                                v1 = (struct s_1441e3e00_32 *)&g_149a3ddf0;
                                            }
                                        } else {
                                            v1 = (struct s_1441e3e00_32 *)&g_149a3dca8;
                                        }
                                    } else {
                                        v1 = (struct s_1441e3e00_32 *)&g_149a3db60;
                                    }
                                } else {
                                    v1 = (struct s_1441e3e00_32 *)&g_149a3da18;
                                }
                            } else {
                                v1 = (struct s_1441e3e00_32 *)&g_149a3d8d0;
                            }
                        } else {
                            v1 = (struct s_1441e3e00_32 *)&g_149a3d788;
                        }
                    } else {
                        v1 = (struct s_1441e3e00_32 *)&g_149a3d640;
                    }
                } else {
                    v1 = (struct s_1441e3e00_32 *)&g_149a3d4f8;
                }
            } else {
                v1 = (struct s_1441e3e00_32 *)&g_149a3d3b0;
            }
        } else {
            v1 = (struct s_1441e3e00_32 *)&g_149a3d268;
        }
    } else {
        v1 = (struct s_1441e3e00_32 *)&g_149a3d120;
    }
    *(v256_u *)(((char *)((void *)v1)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_144f1fc50(((char *)((void *)v1)) + 256);
    v1->f0x104_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a3ccc0)));
    return (void *)v1;
}

int32_t sub_1441e4230(void *a1, void *a2, struct s_1441e3be0_2 *a3, uint32_t a4, uint64_t a5)
{
    int64_t v1, v2, v6, v8, v9, v10;
    struct s_1441e4230_32 *v3;
    struct class_1465b5bc0 *v4, *v5;
    uint32_t v7;
    uint64_t local_130;
    uint8_t local_128[15];
    uint8_t local_119[89];
    uint8_t local_b1[98];
    uint8_t local_48[8];

    v1 = a4;
    sub_1441e44c0(local_48, ((uint64_t)(&g_146cb47b0)));
    *(uint8_t *)&local_b1[97] = 0;
    *(v256_u *)&local_b1[65] = v256(0, 0, 0, 0);
    v2 = (uint64_t)local_119 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(ptr_u *)v2 = a1;
        *(ptr_u *)(v2 + 8) = a2;
        *(uint8_t *)(v2 + 16) = 0;
        *(uint8_t *)(v2 + 17) = a4;
        *(ptr_u *)(v2 + 24) = a3;
    }
    v3 = (struct s_1441e4230_32 *)a5;
    *(ptr_u *)&local_119[65] = (void *)sub_1441e44e0;
    *(ptr_u *)&local_119[73] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_119[81] = (void *)sub_140004380;
    v4 = (struct class_1465b5bc0 *)sub_141898770(0, 520);
    if (v4 == NULL) {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v5 = NULL;
        v4 = NULL;
    } else {
        ((struct class_14655d9a0 *)((struct class_14655d9a0 *)v4))->ctor();
        v4->vt = ((struct class_1465b5bc0_vtbl *)((void *)&g_1465b5bc0));
        *(uint128_u *)(((char *)((void *)v4)) + 368) = 0;
        v4->f0x180_64 = 0;
        v4->f0x1f8_8 = 0;
        *(v256_u *)(((char *)((void *)v4)) + 472) = v256(0, 0, 0, 0);
        sub_141b71200(((char *)((void *)v4)) + 512);
        sub_141897a90(v4);
        sub_141897a80(((struct s_140201750_32 *)(v4)));
        sub_141897a40(0);
        sub_141897a40(0);
        if ((uint8_t)sub_141b71230(v4, v3, ((struct s_1422099f0_1 *)(local_128))) == 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(v4->vt->vf8(v4))), 1, 1347, 0x95d970ee);
            sub_141898a30(((struct class_14654bc50 *)(v4)), ((struct s_14007c4d0_32 *)(v4->f0xf0_64)), __noarg);
            v5 = NULL;
        } else {
            local_130 = 0;
            sub_141897a40(0);
            local_130 = (uint64_t)v4;
            sub_141897a80(((struct s_140201750_32 *)(v4)));
            v6 = sub_141897aa0(&local_130, 3);
            v1 = (uint32_t)v6;
            sub_141897a40(((struct s_140201750_32 *)(v4)));
            if ((uint8_t)v6 == 0) {
                sub_141898a30(((struct class_14654bc50 *)(v4)), ((struct s_14007c4d0_32 *)(v4->f0xf0_64)), __noarg);
                v5 = NULL;
            } else {
                v5 = v4;
                v4 = NULL;
            }
        }
    }
    sub_141897a40(((struct s_140201750_32 *)(v4)));
    sub_141897a40(((struct s_140201750_32 *)(v5)));
    if (v5 != NULL) {
        v7 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        sub_1402675a0(((uint64_t)(&g_146cb47b0)), 4, __noarg, 752, 0xfd555d0c, 0);
        v8 = sub_1441e3be0(a1, a2, a3);
        v3->f0x4_32 = (uint64_t)(uint8_t)v8 - 1;
        v3->f0x0_32 = (uint32_t)(uint8_t)v8 | 2;
        v7 = v8;
    }
    v9 = *(uint64_u *)&local_b1[81];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    v10 = *(uint64_u *)&local_119[81];
    if (v10 != 0) {
        ((fn_t)v10)(v2);
    }
    return v7;
}
