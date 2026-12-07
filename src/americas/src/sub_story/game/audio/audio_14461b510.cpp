#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002f7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216b30.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ea870.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/animation/animation_1403714a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/peds/peds_140394fb0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc90.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/stats/stats_140b4c020.h"
#include "americas/src/sub_story/game/physics/physics_140bf7e60.h"
#include "americas/src/sub_story/game/system/system_140ca00e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/scene/scene_14100e770.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/text/text_1410fbbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411ce8d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/peds/peds_1412915d0.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/network/network_1412de410.h"
#include "americas/src/sub_story/game/peds/peds_1412fed00.h"
#include "americas/src/sub_story/game/animation/animation_1413712d0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_14143afe0.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/weapons/weapons_14150c860.h"
#include "americas/src/sub_story/game/task/ai_14151ffc0.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1417287b0.h"
#include "americas/src/sub_story/game/peds/peds_14175ad60.h"
#include "americas/src/sub_story/game/audio/audio_1417db1f0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/network/network_14186fc50.h"
#include "americas/src/sub_story/game/system/system_1418eb270.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ed660.h"
#include "americas/src/sub_story/game/system/system_14193bca0.h"
#include "americas/src/sub_story/game/system/system_141941d10.h"
#include "americas/src/sub_story/game/script/script_14196c0a0.h"
#include "americas/src/sub_story/game/audio/audio_1419e67e0.h"
#include "americas/src/sub_story/game/network/network_141a46220.h"
#include "americas/src/sub_story/game/audio/audio_141aaa410.h"
#include "americas/src/sub_story/game/stats/stats_141aaa580.h"
#include "americas/src/sub_story/game/script/script_141ae14e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b7b100.h"
#include "americas/src/sub_story/game/peds/peds_141bb17e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c2b9a0.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/stats/stats_141cacca0.h"
#include "americas/src/sub_story/game/audio/audio_141d006d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/scene/scene_141d46510.h"
#include "americas/src/sub_story/game/renderer/renderer_141d46b00.h"
#include "americas/src/sub_story/game/task/ai_141d48ac0.h"
#include "americas/src/sub_story/game/task/ai_141d48b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ab10.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7960.h"
#include "americas/src/sub_story/game/stats/stats_142000710.h"
#include "americas/src/sub_story/game/renderer/renderer_142089870.h"
#include "americas/src/sub_story/game/audio/audio_142105a30.h"
#include "americas/src/sub_story/game/audio/audio_142105dc0.h"
#include "americas/src/sub_story/game/audio/audio_142105df0.h"
#include "americas/src/sub_story/game/audio/audio_142106410.h"
#include "americas/src/sub_story/game/audio/audio_142106550.h"
#include "americas/src/sub_story/game/audio/audio_142106640.h"
#include "americas/src/sub_story/game/peds/peds_142106670.h"
#include "americas/src/sub_story/game/peds/peds_142106690.h"
#include "americas/src/sub_story/game/peds/peds_142106710.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/peds/peds_142645a40.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/peds/peds_1426e69f0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/camera/camera_142bcbdc0.h"
#include "americas/src/sub_story/game/camera/camera_142bcbed0.h"
#include "americas/src/sub_story/game/camera/camera_142bcbef0.h"
#include "americas/src/sub_story/game/task/ai_142cfd5e0.h"
#include "americas/src/sub_story/game/task/ai_142cfd690.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/camera/camera_1430a5900.h"
#include "americas/src/sub_story/game/animation/animation_1431b6d80.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_143401eb0.h"
#include "americas/src/sub_story/game/camera/camera_143401ef0.h"
#include "americas/src/sub_story/game/camera/camera_143401f00.h"
#include "americas/src/sub_story/game/network/network_1436719c0.h"
#include "americas/src/sub_story/game/stats/stats_143ba2cc0.h"
#include "americas/src/sub_story/game/task/ai_143c5a1e0.h"
#include "americas/src/sub_story/game/scene/scene_14411e650.h"
#include "americas/src/sub_story/game/audio/audio_144abec00.h"
#include "americas/src/sub_story/game/camera/camera_144d966d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcb60.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/peds/peds_145239920.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"
#include "americas/src/sub_story/game/network/network_1452da600.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145359a10.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e30.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/scene/scene_14542b8d0.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_1455cf330.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fff20.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0be00.h"
#include "americas/src/sub_story/game/stats/stats_145e699e0.h"
#include "americas/src/sub_story/game/animation/animation_145f284b0.h"

void sub_14461b510(void)
{
    uint16_t v1, v6;
    void *v2, *v5;
    uint64_t v3, v4;

    *(ptr_u *)&g_149e38f20 = (void *)&g_146650f00;
    v1 = *(uint16_u *)&g_149e38f42;
    if (v1 == 0) {
        ((struct class_146727710 *)((struct class_146727710 *)&g_149e38f20))->dtor(); return;
    }
    v2 = *(ptr_u *)&g_149e38f38;
    v3 = (uint64_t)((uint32_t)v1 << 4) * 3;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        v6 = *(uint16_u *)(((char *)(v5)) + 26);
        if (v6 != 0) {
            sub_1457cd0b0(((void *)(*(uint64_u *)(((char *)(v5)) + 16))), v6);
        }
        v4 = v4 + 48;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e38f20))->dtor(); return;
}

void sub_14461b580(void)
{
    uint64_t v1;

    *(ptr_u *)&g_149e38f48 = (void *)&g_146651540;
    if (*(uint16_u *)&g_149e38f62 != 0) {
        v1 = *(uint64_u *)&g_149e38f58;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e38f48))->dtor(); return;
}

void sub_14461b5c0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e39060))->dtor(); return;
}

void sub_14461b5d0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e39118))->dtor(); return;
}

void sub_14461b5e0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_149e39170 = (void *)&g_1466546a0;
    if (*(uint16_u *)&g_149e3918a != 0) {
        v1 = *(uint64_u *)&g_149e39180;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e39170))->dtor(); return;
}

void sub_14461b620(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e40890))->dtor(); return;
}

void sub_14461b630(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e393b0))->dtor(); return;
}

void sub_14461b640(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e393f8))->dtor(); return;
}

void sub_14461b650(void)
{
    uint64_t v1;

    *(ptr_u *)&g_149e39410 = (void *)&g_146655fa0;
    if (*(uint16_u *)&g_149e3944a != 0) {
        v1 = *(uint64_u *)&g_149e39440;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e39410))->dtor(); return;
}

void sub_14461b690(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a951418))->dtor(); return;
}

void sub_14461b6a0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e39450))->dtor(); return;
}

void sub_14461b6b0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e39770))->dtor(); return;
}

void sub_14461b6c0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    *(ptr_u *)&g_149e39838 = (void *)&g_1466594d0;
    if (*(uint16_u *)&g_149e39b12 != 0) {
        v1 = *(uint64_u *)&g_149e39b08;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_149e39aea != 0) {
        v2 = *(uint64_u *)&g_149e39ae0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_149e39ac2 != 0) {
        v3 = *(uint64_u *)&g_149e39ab8;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_149e39a9a != 0) {
        v4 = *(uint64_u *)&g_149e39a90;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&g_149e39a72 != 0) {
        v5 = *(uint64_u *)&g_149e39a68;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_149e39a4a != 0) {
        v6 = *(uint64_u *)&g_149e39a40;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (*(uint16_u *)&g_149e39a22 != 0) {
        v7 = *(uint64_u *)&g_149e39a18;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_149e399fa != 0) {
        v8 = *(uint64_u *)&g_149e399f0;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (*(uint16_u *)&g_149e399d2 != 0) {
        v9 = *(uint64_u *)&g_149e399c8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (*(uint16_u *)&g_149e399aa != 0) {
        v10 = *(uint64_u *)&g_149e399a0;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (*(uint16_u *)&g_149e39982 != 0) {
        v11 = *(uint64_u *)&g_149e39978;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (*(uint16_u *)&g_149e3995a != 0) {
        v12 = *(uint64_u *)&g_149e39950;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (*(uint16_u *)&g_149e39932 != 0) {
        v13 = *(uint64_u *)&g_149e39928;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (*(uint16_u *)&g_149e3990a != 0) {
        v14 = *(uint64_u *)&g_149e39900;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (*(uint16_u *)&g_149e398e2 != 0) {
        v15 = *(uint64_u *)&g_149e398d8;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (*(uint16_u *)&g_149e398ba != 0) {
        v16 = *(uint64_u *)&g_149e398b0;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (*(uint16_u *)&g_149e39892 != 0) {
        v17 = *(uint64_u *)&g_149e39888;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (*(uint16_u *)&g_149e3986a != 0) {
        v18 = *(uint64_u *)&g_149e39860;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e39838))->dtor(); return;
}

struct class_14659e650 *sub_14461b8d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d711a8));
}

struct s_14461b8e0_16 *sub_14461b8e0(void)
{
    struct s_14461b8e0_16 *v1;
    uint64_t v2;

    v1 = (struct s_14461b8e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(728, 8);
    if (v1 != NULL) {
        v2 = 0;
        do {
            sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)v1)) + v2)));
            v2 = v2 + 40;
        } while (v2 != 720);
        v1->f0x2d0_32 = 0;
    }
    return v1;
}

void sub_14461b930(uint64_t a1, struct s_14461b930_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = 0;
        do {
            sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)a2)) + v1)));
            v1 = v1 + 40;
        } while (v1 != 720);
        a2->f0x2d0_32 = 0;
    }
    return;
}

void sub_14461b970(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = 720;
    do {
        v2 = ((char *)(a2)) + v1;
        if (*(uint16_u *)(((char *)(v2)) - 6) == 0) goto continue_b4;
        v3 = *(uint64_u *)(((char *)(v2)) - 16);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    continue_b4:
        v1 = v1 - 40;
    } while (v1 != 0);
    return;
}

struct class_14659e650 *sub_14461b9b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd0aa8));
}

struct s_141aaa580_0 *sub_14461b9c0(void)
{
    struct s_141aaa580_0 *v1;

    v1 = (struct s_141aaa580_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_141aaa580(v1);
    }
    return v1;
}

void sub_14461b9f0(uint64_t a1, struct s_141aaa580_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141aaa580(a2); return;
}

struct class_14659e650 *sub_14461ba00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d70f48));
}

uint64_t sub_14461ba10(struct class_146655fc0 *a1)
{
    struct s_14461ba10_32 *v1;
    uint128_t v2;
    struct s_1401ff510_0 *v3;

    v1 = (struct s_14461ba10_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14461ba10_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 == NULL) {
        a1->f0x1b4_32 = 0;
        v2 = 0;
    } else {
        v3 = (struct s_1401ff510_0 *)sub_144e6e9f0(v1);
        a1->f0x1b4_32 = (uint32_t)sub_1401ff510(v3, 0xb1cd0ad6);
        v2 = ((float (*)(FD_ANYARGS))sub_1401ff510)(v3, 0xd2b58014,   &v1);
    }
    a1->f0x1d4_32 = v2;
    return (uint64_t)v1;
}

uint64_t sub_14461ba90(struct class_146655fc0 *a1)
{
    struct s_14461ba90_32 *v1;
    struct s_14017c310_0 *v2;
    uint128_t v3;
    float v4;
    uint32_t v5;
    uint8_t local_21;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14461ba90_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14461ba90_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14017c310_0 *)sub_144e6e9f0(v1);
    v3 = sub_1401ff510(v2, 0xb1cd0ad6);
    v4 = a1->f0x1b4_f32;
    if (f32_lessgreater(as_f32((uint32_t)v3), v4) || f32_unordered(as_f32((uint32_t)v3), v4)) {
        local_21 = 1;
        sub_140264ac0(v2, 0x9e87ae36, &local_21, 0x8000);
        v5 = a1->f0x1b4_32;
    } else {
        v5 = as_u32(v4);
    }
    local_1c = v5;
    sub_14017c310(v2, 0xb1cd0ad6, &local_1c, 0x8000);
    local_20 = a1->f0x1d4_32;
    v1 = (struct s_14461ba90_32 *)sub_14017c310(v2, 0xd2b58014, &local_20, 0x8000);
    return (uint64_t)v1;
}

float sub_14461bb70(struct class_1463c5810 *a1)
{
    uint64_t v1;
    struct s_14461bb70_33 *v2;
    uint32_t v3, v6;
    uint128_t v4, v7, v8, v9, v12;
    struct s_14461bb70_34 *v5;
    float v10, v11, v13;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
    v2 = (struct s_14461bb70_33 *)sub_144ecfea0(((void *)(v1)));
    local_38 = *(uint128_t *)v2;
    v3 = v2->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v3, 1,   &v4);
    v5 = (struct s_14461bb70_34 *)sub_145033e90(((void *)(v1)));
    local_48 = *(uint128_t *)v5;
    v6 = v5->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v6, 1,   &v7);
    v8 = v_shuffle32x4(v7, v4, 0, 4, 2, 3);
    v9 = ~v_sgt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & v8;
    v10 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v12 = fmodf(v11 + v10, 6.2831855f);
    v13 = as_f32((uint32_t)v12) - v11;
    return as_f64(v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32)));
}

int32_t sub_14461bc60(void *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_14461bc60_32 *v3;
    struct s_14461bc60_33 *v4;

    v1 = VCALL(a1, 63)(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (struct s_14461bc60_32 *)VCALL(a1, 63)(a1);
    v4 = (struct s_14461bc60_33 *)v3->f0x40_64;
    if (v4 == NULL) {
        if (v3->f0x50_64 != 0) {
            return v2;
        }
    } else if (v4->f0x24_8 != 0) {
        return v2;
    }
    return 0;
}

void sub_14461bcb0(void *a1, struct s_14461bcb0_1 *a2, struct s_14461bcb0_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23;

    v1 = *(uint128_t *)a3;
    v2 = a3->f0x8_32;
    v3 = a3->f0x4_32;
    v4 = v_fadd32x4(*(uint128_t *)a4, u128(0x3fc90fdb, 0x3fc90fdb));
    v5 = v_fround_rne32x4(v_fmul32x4(v4, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v6 = v_fmuladd32x4(v5, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v4);
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v5) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v8, v6), v_fmuladd32x4(v_fneg32x4(v6), v8, u128(0x8000000080000000, 0x8000000080000000)));
    v10 = (uint32_t)v9;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_shuffle32x4(v9, v9, 1, 1, 5, 5);
    v13 = v_fmuladd32x4(v_fneg32x4(v11), v1, v1);
    v14 = v_fmul32x4(v12, v1);
    v15 = v_fmul32x4(v12, v1 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = (uint32_t)v13;
    v17 = v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 6, 5), v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v3, v3, 0, 0, 0, 0), 4, 1, 2, 3));
    v18 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v1);
    v19 = (uint32_t)v17;
    v20 = (uint32_t)v15;
    v21 = a2->f0x0_32;
    v22 = a2->f0x4_32;
    v23 = a2->f0x8_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v18, v17, 2, 6, 3, 7), v_shuffle32x4(v17, v17, 1, 1, 5, 5), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, v14, 1, 1, 3, 3), v9, 0, 4, 1, 5), v_shuffle32x4(v20, v20, 0, 0, 0, 0), 0, 4, 1, 5)), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v17, v18, 5, 1, -1, -1), v_shuffle32x4(v19, v19, 0, 0, 0, 0), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v15, v15, 1, 2), v14, 0, 4, 1, 5), v11, 0, 4, 1, 5)), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v9, v15, 0, 5, 2, 3), v_shuffle32x4(v14, v14, 2, 2, 6, 6), 0, 4, 1, 5), v18), v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
    return;
}

void sub_14461be40(struct s_1455cf330_0 *a1, uint128_t a2)
{
    sub_1455cf330(a1, a2); return;
}

float sub_14461be50(void *a1, uint128_t a2, uint128_t a3)
{
    return as_f32((uint32_t)sub_1404f9550(a1, a2, a3, 1, *(uint32_u *)&g_14abbef4c));
}

uint64_t sub_14461be70(struct s_14461be70_0 *a1)
{
    return sub_140315750(((struct s_14014bcc0_33 *)(a1->f0x8_64)), a1->f0x0_32, 0);
}

int8_t class_1466508f0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xe3f751cf && a2 != 0x1cf66632) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_1466508f0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe3f751cf;
    return a2;
}

struct class_1466508f0 *class_1466508f0__vf4(void)
{
    struct s_14461bed0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466508f0 *v10;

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
            v10 = ((struct class_1466508f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466508f0 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void *class_1466508f0::sub_14461bf60()
{
    return ((char *)((void *)this)) + 640;
}

void sub_14461bf70(struct s_1402191e0_0 *a1, uint32_t a2)
{
    uint8_t local_1;

    if (__builtin_expect(!!(a2 == 0xb0a7cd10), 1)) {
        sub_1402191e0(a1, 0x7d6555d5); return;
    }
    if (a2 == 0x49840a6a) {
        local_1 = 1;
        sub_140264ac0(a1, 0x7d6555d5, &local_1, 0x8000);
    }
    return;
}

void sub_14461bfb0(void *a1, struct s_144fa06b0_0 *a2)
{
    sub_144fa06a0(a2, a1); return;
}

void sub_14461bfc0(struct class_1466508f0 *a1)
{
    void *v1;

    v1 = (void *)sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_14020cc30(v1, 1);
    }
    a1->f0x248_8 = a1->f0x248_8 | 4;
    return;
}

void *sub_14461c000(struct s_14461c000_0 *a1)
{
    void *v1;
    v256_t v2, v3;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[80];

    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    sub_143401eb0(((struct s_140cf3050_35 *)(local_68)), &local_88, &local_78);
    sub_143401ef0(((struct s_140130150_34 *)(local_68)), a1->f0x30_32, a1->f0x34_32);
    sub_143401f00(((struct s_140705460_37 *)(local_68)), a1->f0x38_32, a1->f0x3c_32);
    v1 = (void *)sub_144da6540(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v2 = *(v256_u *)local_68;
        v3 = *(v256_u *)&local_68[32];
        *(v256_u *)(((char *)(v1)) + 4880) = *(v256_u *)&local_68[48];
        *(v256_u *)(((char *)(v1)) + 4864) = v3;
        *(v256_u *)(((char *)(v1)) + 4832) = v2;
    }
    return v1;
}

void sub_14461c0b0(void *a1, struct s_14461c0b0_1 *a2)
{
    uint64_t v1;
    void *v2;
    struct s_14461c0b0_32 *v3;
    struct s_14461c0b0_33 *v4;
    struct s_1409c9560_2 *v5;
    struct s_14461c0b0_34 *v6;
    struct s_1409c9560_3 *v7;
    struct s_14461c0b0_35 *v8;

    v1 = ((uint64_t)(sub_144f3a1d0(a2->f0x9c_32)));
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = (void *)(v1 + 5136);
    v3 = (struct s_14461c0b0_32 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v2)), 0);
    v4 = (struct s_14461c0b0_33 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v2)), 1);
    if (v3 == NULL) {
        v5 = NULL;
    } else {
        v6 = (struct s_14461c0b0_34 *)v3->f0x28_64;
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_1409c9560_2 *)v6->f0x28_64;
        }
    }
    if (v4 == NULL) {
        v7 = NULL;
    } else {
        v8 = (struct s_14461c0b0_35 *)v4->f0x28_64;
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1409c9560_3 *)v8->f0x28_64;
        }
    }
    if (v5 != NULL) {
        sub_1409c9560(a1, a2, v5, v7); return;
    }
    *(uint32_u *)a1 = 0;
    return;
}

int32_t sub_14461c160(struct class_1462e6510 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    struct s_14461c160_32 *v2;
    struct s_140047dc0_0 *v9;
    uint32_t local_dc;
    uint8_t local_d8[48];

    v1 = *(uint128_t *)a2;
    v2 = (struct s_14461c160_32 *)class_1462e6510__vf21(a1);
    if (v2 == NULL) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    } else {
        local_dc = 0xffffffff;
        v9 = (struct s_140047dc0_0 *)v2->f0x18_64;
        if ((uint8_t)sub_140047dc0(v9, 0xc31edf14, &local_dc) == 0) {
            v8 = 0;
        } else {
            v10 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v11 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v12 = *(uint128_t *)(((char *)((void *)a1)) + 96);
            sub_14542b8d0(v2, local_dc, local_d8);
            v13 = *(uint128_t *)local_d8;
            v14 = *(uint128_t *)&local_d8[16];
            v15 = *(uint128_t *)&local_d8[32];
            if ((uint8_t)sub_140047dc0(v9, 0xa8ca2c90, &local_dc) == 0) {
                v8 = 0;
            } else {
                v16 = (uint32_t)v15;
                v17 = (uint32_t)v13;
                v18 = (uint32_t)v14;
                sub_14542b8d0(v2, local_dc, local_d8);
                v19 = *(uint32_u *)local_d8;
                v20 = *(uint32_u *)&local_d8[4];
                v21 = *(uint32_u *)&local_d8[8];
                v8 = v_fmuladd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v10, v_shuffle32x4(v18, v18, 0, 0, 0, 0)))), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v10, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))), v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
            }
        }
    }
    v22 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_fmul32x4(v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v23, v23, 1, 3)), 0x4200000042000000, v_fneg32x4(v22))), v8);
    return 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) ? (uint32_t)0xd29768fd : 0x144c6222;
}

void sub_14461c3a0(void *a1, struct class_1462e6510 *a2, void *a3, void *a4)
{
    uint64_t v1, v6, v8;
    struct s_14461c3a0_32 *v2;
    uint16_t v3;
    uint32_t v4, v10;
    struct s_14461c3a0_33 *v5, *v7;
    void *v9, *v11, *v12;
    struct s_14461c3a0_34 *v13;
    uint64_t local_7c;
    uint8_t local_74[12];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];

    local_7c = 0x300000003;
    *(uint32_u *)local_74 = 0;
    sub_14461c0b0(local_74, ((struct s_1400016d0_33 *)(a2)));
    local_58 = *(uint128_t *)a3;
    *(uint32_u *)&local_74[4] = (uint32_t)sub_14461c160(a2, &local_58);
    local_68 = *(uint128_t *)a4;
    v1 = sub_142105a30(a2, &local_68);
    v2 = ((struct s_14461c3a0_32 *)(*(ptr_u *)&g_14a952388));
    *(uint32_u *)&local_74[8] = v1;
    v3 = v2->f0x88_16;
    if (v3 == 0) {
        v4 = 0;
        *(uint32_u *)a1 = v4;
        return;
    }
    v5 = (struct s_14461c3a0_33 *)v2->f0x80_64;
    v6 = v3;
    v7 = v5;
    do {
        v8 = v6 >> 1;
        v9 = ((char *)((void *)v7)) + (v8 << 4);
        v10 = *(uint32_u *)v9;
        v6 = v10 > 0x4032f7b0 ? v8 : ~v8 + v6;
        v7 = (struct s_14461c3a0_33 *)(v10 < 0x4032f7b1 ? (uint64_t)v9 + 16 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    if ((uint64_t)v7 == (uint64_t)v5 + ((uint32_t)v3 << 4) || v7->f0x0_32 != 0x4032f7b1) {
        v4 = 0;
        *(uint32_u *)a1 = v4;
        return;
    }
    v11 = (void *)v7->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 5))(v11, 0x53dbd21c, v6, v8)   == 0) {
        v4 = 0;
    } else {
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        v12 = (void *)sub_143672930(v11, ((struct s_140001550_33 *)(&local_7c)), local_48);
        if (v12 == NULL) {
            v4 = 0;
        } else {
            v13 = (struct s_14461c3a0_34 *)sub_1418ed7f0(v12);
            if (v13 == NULL) {
                v4 = 0;
            } else {
                v4 = v13->f0x8_32;
            }
        }
    }
    *(uint32_u *)a1 = v4;
    return;
}

struct class_146650f20 *class_146650f20::ctor(struct s_14001b020_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_146650f20_vtbl *)((void *)&g_146650f20));
    this->f0x6a8_32 = 0;
    this->f0x6b0_64 = 0;
    this->f0x6b8_8 = 0;
    this->f0x6a0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x12c;
    if ((*(uint8_t *)&g_14a955035 & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x100000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x100000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x100000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146650f20 *class_146650f20::deleting_dtor(uint32_t a2)
{
    struct s_14461c580_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144620f40(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_146650f20 *class_146650f20::vf4()
{
    struct s_14461c650_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146650f20 *v10;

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
            v10 = ((struct class_146650f20 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146650f20 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_146650f20::vf12()
{
    struct s_14461c6f0_32 *v1;
    struct s_14461c6f0_33 *v2;
    struct s_14461c6f0_34 *v3;
    uint16_t v4;
    void *v5, *v7, *v8;
    uint64_t v6;
    uint8_t local_168;
    uint8_t local_158[304];

    v1 = (struct s_14461c6f0_32 *)this->f0x10_64;
    v2 = (struct s_14461c6f0_33 *)sub_1450f21c0(v1->f0x9c_32);
    v3 = (struct s_14461c6f0_34 *)this->f0x6b0_64;
    if (__builtin_expect(!!(((v2 == NULL) | (v3 == NULL)) != 0), 0)) {
        return (uint64_t)v2;
    }
    v2 = (struct s_14461c6f0_33 *)v2->f0x28_64;
    if (v2 == NULL || *(uint8_t *)(((char *)((void *)v2)) + 342) != 1) {
        return (uint64_t)v2;
    }
    v4 = v3->f0x10_16;
    if (v4 == 0) {
        return (uint64_t)v2;
    }
    v5 = (void *)v3->f0x8_64;
    v6 = (uint32_t)v4 << 4;
    for (;;) {
        local_168 = 0;
        sub_1451f5530(((struct s_1404610f0_1 *)(local_158)));
        v7 = *(ptr_u *)v5;
        v2 = (struct s_14461c6f0_33 *)VCALL(v7, 2)(v7, v1, &local_168);
        if ((uint8_t)(uint64_t)v2 != 0) break;
        sub_1451f5440(((struct s_1404610f0_1 *)(local_158)));
        if (v6 == 16) {
            return (uint64_t)v2;
        }
        v5 = ((char *)(v5)) + 16;
        v6 = v6 - 16;
    }
    v8 = *(ptr_u *)(((char *)(v5)) + 8);
    v2 = (struct s_14461c6f0_33 *)VCALL(v8, 2)(v8, v1, &local_168);
    return (uint64_t)v2;
}

int32_t class_146651560::vf14()
{
    struct s_14461c7b0_32 *v1;
    uint64_t v2, v5, v12, v16;
    uint32_t v3, v15;
    uint8_t v4, v7, v10;
    struct s_14461c7b0_34 *v6;
    void *v8, *v9, *v11;
    struct s_14461c7b0_35 *v13;
    struct s_14461c7b0_36 *v14;
    int32_t v17;

    v1 = (struct s_14461c7b0_32 *)this->f0x10_64;
    this->sub_14196c0a0(v1);
    sub_14193bca0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1312)), ((struct s_1400016d0_33 *)(v1)));
    v2 = this->vt->vf181(this);
    v3 = v1->f0x9c_32;
    v4 = v2;
    if ((uint8_t)sub_144eb1320(v3) != 0) {
        v4 = (uint8_t)v2 | (uint8_t)sub_144e3fa30(v3);
    }
    if ((this->f0x658_8 & 2) == 0) {
        v5 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
        v6 = (struct s_14461c7b0_34 *)sub_144f62380(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(v5 + ((uint64_t)*(uint8_t *)(v5 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        if ((uint8_t)sub_1453d8230(v1->f0x9c_32) == 0) {
            v7 = 0;
        } else {
            v8 = (void *)sub_144e76200();
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 16))(v8, 1, 0)   == 0) {
                v7 = 0;
            } else {
                v7 = (uint8_t)sub_144dacd70();
            }
        }
        v9 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 16))(v9, 1, 1)   == 0) {
            v10 = 0;
        } else {
            v11 = (void *)sub_144e76200();
            v12 = VCALL(v11, 16)(v11, 1, 0);
            v10 = (uint8_t)v12 ^ 1;
        }
        v13 = (struct s_14461c7b0_35 *)sub_14531ddb0(v1->f0x9c_32);
        if (v13 != NULL) {
            if ((v10 | ((v6->f0x98_8 & 0x10) >> 4)) == 0) {
                sub_14143b0f0(((struct s_1400cb560_0 *)(v13)), 6, 1, v7);
                sub_14143b0f0(((struct s_1400cb560_0 *)(v13)), 29, 1, v7);
            }
            v13->f0x5a9_8 = v13->f0x5a9_8 | 0x10;
        }
        sub_14143afe0(((struct class_1462e6510 *)(this->f0x10_64)));
        v14 = (struct s_14461c7b0_36 *)sub_144f12500(v1->f0x9c_32);
        if (v14 != NULL) {
            v14->f0x214_8 = v14->f0x214_8 | 1;
        }
    }
    if ((uint8_t)this->sub_1446203b0() == 0) {
        if (__builtin_expect(!!((this->f0xd0_32 & 0x7ff) != 300), 0)) {
            if ((uint8_t)this->sub_140bf7e60() != 0) {
                sub_144620600(v1->f0x9c_32);
                goto L_b25;
            }
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf178)(this)   != 0) {
                v15 = this->f0xd0_32;
                v16 = (__clobbered_r9 & 0xffffffffffffff00) | 66;
                if ((v15 & 0x7ff) != 310) {
                    v17 = v15 << 21;
                    if (v17 >> 21 != 316) {
                        v16 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(((v17 == 660602880) << 2) | 0x40);
                    }
                }
                sub_1458fff20(v1->f0x9c_32, 0xffffffff, 0xffffffff, v16);
                goto L_b25;
            }
        }
        if (v4 == 0) {
            return 0;
        }
    } else {
        if ((uint8_t)sub_142106640(v1->f0x9c_32) != 0) {
            this->f0x664_8 = 1;
        }
        this->sub_142106670();
    }
L_b25:
    *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
    return 0;
}

int32_t class_146651560::vf27(uint64_t a2, uint64_t a3)
{
    uint64_t r9;
    struct s_14461ca00_33 *v1;
    float v2, v3;
    bool v4, v20;
    uint32_t v5, v14, v21, v25;
    int32_t v6, v8, v11;
    uint64_t v7, v9, v12, v13, v16, v17, v18, v19, v22;
    struct s_14461ca00_36 *v10;
    struct s_14461ca00_37 *v15;
    void *v23, *v24;
    uint8_t local_168[304];

    v1 = (struct s_14461ca00_33 *)this->f0x10_64;
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))this->vt->vf188)(this, a2, a3, r9)   == 1), 1)) {
        return 1;
    }
    if (__builtin_expect(!!((uint32_t)a3 == 2), 1)) {
        return 0;
    }
    if ((uint32_t)a3 == 1) {
        this->f0x658_8 = this->f0x658_8 | 4;
        sub_1412915d0(this, v1);
    } else if ((uint32_t)a3 == 0) {
        if (((uint32_t)this->f0xd2_16 & 0x1fc) != 0) {
            sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
            return 0;
        }
        v2 = this->f0xd8_f32;
        if (v2 != 0.0f) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            v4 = f32_unordered(v2, v3);
            if (f32_lessgreater(v2, v3) || v4) {
                sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
                return 0;
            }
        }
        this->sub_1411b29e0((__clobbered_rdx & 0xffffffffffffff00) | 1);
        this->vt->vf190(this);
        sub_142105dc0(this);
        sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
        return 0;
    }
    v5 = this->f0x658_32;
    if (((uint8_t)v5 & 2) != 0) {
        v6 = this->f0x68_32;
        if (v6 >= 1) {
            v7 = (int64_t)v6 + 1;
            v8 = 0;
            do {
                v9 = *(uint64_u *)(((char *)((void *)this)) + (v7 << 3) + 16);
                if (v9 != 0) {
                    *(uint64_u *)(local_168 + ((int64_t)v8 << 3) + 40) = v9;
                    v8 = v8 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
            while (v8 != 0) {
                v10 = ((struct s_14461ca00_36 *)(*(ptr_u *)(local_168 + ((int64_t)v8 << 3) + 32)));
                if (__builtin_expect(!!((v10->f0xd0_32 & 0x7ff) == 306), 0)) {
                    if ((v10->f0xc0_8 & 6) == 0) {
                        return 0;
                    }
                    this->f0x630_32 = v10->f0x4bc_32;
                    this->f0x658_32 = (v5 & 0xfffffffe) | ((v10->f0x4dc_32 >> 2) & 1);
                    this->f0x638_32 = v10->f0x4c4_32;
                    this->f0x664_8 = 0;
                    return 1;
                }
                v11 = v10->f0x68_32;
                v8 = v8 - 1;
                if (v11 < 1) continue;
                v12 = (int64_t)v11 + 1;
                do {
                    v13 = *(uint64_u *)(((char *)((void *)v10)) + (v12 << 3) + 16);
                    if (v13 != 0) {
                        *(uint64_u *)(local_168 + ((int64_t)v8 << 3) + 40) = v13;
                        v8 = v8 + 1;
                    }
                    v12 = v12 - 1;
                } while (v12 > 1);
            }
        }
        v14 = v1->f0x9c_32;
        if ((uint8_t)sub_144db7b40(v14) == 0) {
            if ((uint8_t)sub_144e23920(v14) == 0) {
                v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v16 = v15->f0x20_64;
                for (;;) {
                    if ((uint32_t)v16 == 0x1fffe) break;
                    v17 = (uint64_t)(uint32_t)v16 << 2;
                    v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
                    v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
                    v20 = v16 == v19;
                    if (v16 == v19) {
                        v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                        v22 = v15->f0x28_64 + v17;
                        *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                        v23 = (void *)v15->f0x0_64;
                        if (v23 == NULL) break;
                        v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
                        if (v15->f0x18_64 != 0) {
                            sub_14004c030(v15, v24);
                        }
                        ((struct class_146656b30 *)((struct class_146656b30 *)v24))->ctor(1);
                        sub_14461d9e0(((struct class_146656b30 *)(v24)), this->f0x658_8 >> 7, this->f0x398_32, this->f0x39c_32);
                        sub_140210740(((struct class_146657060 *)(((char *)(v24)) + 632)), ((struct class_146657060 *)(((char *)((void *)this)) + 1216)), ((void *)(&g_146659474)), ((void *)(&g_146659470)));
                        sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(v24)), 0);
                        sub_1402f0750(((struct class_14633aab0 *)(this->f0x510_64)), 0x5f5f00a3);
                        return 0;
                    }
                    v16 = v20 ? v16 : v19;
                }
                __trap("bp");
            }
        }
        this->f0x630_32 = 0x1d9ac84f;
        this->f0x658_32 = v5 & 0xfffffffe;
        this->f0x638_32 = 0;
        v25 = 1;
    } else {
        this->sub_142105df0();
        v25 = 0;
    }
    return v25;
}

uint64_t class_146651560::vf29()
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_14461cd20_32 *v5;
    uint8_t local_138[304];

    if ((uint8_t)sub_1401a7fc0(((uint64_t)this & 0xffffffffffffff00) | this->f0x624_8, this->f0x625_8) != 0) {
        sub_144ed04c0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, 2);
    }
    if ((this->f0x659_8 & 1) != 0) {
        return this->vt->vf187(this);
    }
    v1 = this->f0x68_32;
    if (v1 < 1) {
        return this->vt->vf187(this);
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)this)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 40) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return this->vt->vf187(this);
    }
    for (;;) {
        v5 = ((struct s_14461cd20_32 *)(*(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 32)));
        if ((v5->f0xd0_32 & 0x7ff) == 306) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b16;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 40) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b16:
        if (v3 == 0) {
            return this->vt->vf187(this);
        }
    }
    if ((v5->f0x4dc_8 & 8) != 0) {
        sub_14175adf0(((struct class_14633aab0 *)(this->f0x510_64)));
        this->f0x659_8 = this->f0x659_8 | 1;
    }
    return this->vt->vf187(this);
}

int8_t class_146650f20::vf165()
{
    return this->f0x6b8_8;
}

int8_t class_146651560::vf166()
{
    return (this->f0x658_8 & 2) >> 1;
}

int8_t class_146651560::vf167()
{
    return this->f0x660_8;
}

uint64_t class_146650f20::vf185()
{
    uint64_t v1, v4, v5;
    struct s_14461ce50_33 *v2;
    struct s_14461d9b0_16 *v3;

    v1 = this->f0x10_64 + 156;
    sub_1411b3730(*(uint32_u *)v1, 0);
    v2 = (struct s_14461ce50_33 *)this->f0x6b0_64;
    if (v2 == NULL || v2->f0x18_8 == 0) {
        v3 = (struct s_14461d9b0_16 *)sub_14461d9b0(*(uint32_u *)v1, 0);
        if (this->f0x6b0_64 == 0) {
            return (uint64_t)v3;
        }
    }
    v3 = (struct s_14461d9b0_16 *)sub_14531ddb0(*(uint32_u *)v1);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = 0;
    for (;;) {
        v5 = *(uint64_u *)(this->f0x6b0_64 + 32);
        if ((v5 >> (v4 & 0x3f)) & 1) {
            v5 = sub_14143b0f0(((struct s_1400cb560_0 *)(v3)), (uint32_t)v4, 0, 1);
        }
        if (v4 == 32) {
            return v5;
        }
        v4 = v4 + 1;
    }
}

int32_t class_146650f20::vf188(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (!(a2 == 1)) {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14461cf90(((struct class_146651560 *)(this)));
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_14461cf70(this);
            }
        } else {
            if (a3 != 2) {
                if (a3 == 1) {
                    return sub_14461d290(this);
                }
                if (a3 != 0) {
                    return 0;
                }
                return sub_14461d000(this);
            }
            sub_14461d590(this);
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

uint64_t class_146650f20__vf195(void)
{
    return 0xee717723;
}

void sub_14461cf70(struct class_146650f20 *a1)
{
    sub_1408e2260(((char *)((void *)a1)) + 808, ((void *)(&g_146659468))); return;
}

void sub_14461cf90(struct class_146651560 *a1)
{
    struct class_14633aab0 *v1;
    void *v2;

    v1 = (struct class_14633aab0 *)a1->f0x378_64;
    v2 = ((char *)((void *)a1)) + 808;
    if (v1 == NULL) {
        if ((uint8_t)sub_1402130b0(v2) != 0) {
            sub_1404b27c0(((struct class_146657060 *)(v2)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
        }
        v1 = (struct class_14633aab0 *)a1->f0x378_64;
        if (v1 == NULL) {
            return;
        }
    }
    if ((v1->f0x22c_8 & 2) == 0) {
        sub_140210500(((struct class_146657060 *)(v2)));
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

int32_t sub_14461d000(struct class_146650f20 *a1)
{
    struct s_14461d000_32 *v1;
    struct s_140004b40_0 *v2;
    uint32_t v3;
    uint16_t v4;
    struct s_14461d000_33 *v5, *v7;
    uint64_t v6, v9, v12, v14;
    int64_t v8, v13;
    void *v10, *v11, *v15;
    struct class_1463ce850 *v16;
    struct s_14003bdc0_3 *v17;
    struct class_1463ce850 *v18;
    struct s_14461d000_34 *v19;
    uint8_t local_e8[204];

    v1 = (struct s_14461d000_32 *)a1->f0x10_64;
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x378_64)), 0x3d942ca3);
    v2 = (struct s_140004b40_0 *)sub_141223540(v1->f0x9c_32, 1);
    if (v2 != NULL) {
        if ((uint32_t)sub_145450f20(v2, 1) != 0) {
            *(ptr_u *)&local_e8[40] = (void *)&g_146659790;
            *(uint8_t *)&local_e8[32] = 0;
            *(uint16_u *)&local_e8[48] = 0;
            *(uint128_u *)&local_e8[52] = 0;
            *(uint64_u *)&local_e8[68] = 0xffffffff00000000;
            *(uint16_u *)&local_e8[76] = 0;
            *(ptr_u *)&local_e8[80] = (void *)&g_146659790;
            *(uint16_u *)&local_e8[88] = 0;
            *(uint128_u *)&local_e8[92] = 0;
            *(uint64_u *)&local_e8[108] = 0xffffffff00000000;
            *(uint16_u *)&local_e8[116] = 0;
            *(ptr_u *)&local_e8[120] = (void *)&g_146659790;
            *(uint16_u *)&local_e8[128] = 0;
            *(uint64_u *)&local_e8[148] = 0xffffffff00000000;
            *(uint128_u *)&local_e8[132] = 0;
            *(uint16_u *)&local_e8[156] = 0;
            *(ptr_u *)&local_e8[160] = (void *)&g_146659790;
            *(uint16_u *)&local_e8[168] = 0;
            *(uint32_u *)&local_e8[188] = 0;
            *(uint128_u *)&local_e8[172] = 0;
            *(uint32_u *)&local_e8[192] = 0xffffffff;
            *(uint16_u *)&local_e8[196] = 0;
            *(ptr_u *)local_e8 = (void *)&g_146659730;
            *(uint32_u *)&local_e8[200] = 0;
            sub_1412dd620(v2, 0, ((struct class_14665a2d0 *)(local_e8)));
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x378_64)), 0x5e36f77f, *(uint32_u *)&local_e8[16]);
            v3 = *(uint32_u *)&local_e8[200];
            a1->f0x6a8_32 = v3;
            v4 = *(uint16_u *)&g_149e38f40;
            if (v4 != 0) {
                v5 = ((struct s_140026270_2 *)(*(ptr_u *)&g_149e38f38));
                v6 = v4;
                v7 = v5;
                v8 = v4;
                do {
                    v9 = v6 >> 1;
                    v10 = ((char *)((void *)v7)) + ((v9 + (v6 & 0xfffffffffffffffe)) << 4);
                    if (*(uint32_u *)v10 >= v3) {
                        v6 = v9;
                    } else {
                        v6 = ~v9 + v8;
                        v7 = ((struct s_140026270_2 *)(((char *)(v10)) + 48));
                    }
                    v8 = v6;
                } while (v8 > 0);
                v11 = ((char *)((void *)v5)) + ((uint32_t)((uint64_t)v4 * 3) << 4);
                if (v7 == v11 || v7->f0x0_32 != v3) {
                    v12 = v4;
                    v13 = v4;
                    do {
                        v14 = v12 >> 1;
                        v15 = ((char *)((void *)v5)) + ((v14 + (v12 & 0xfffffffffffffffe)) << 4);
                        if (*(uint32_u *)v15 > 0xe4df46d4) {
                            v12 = v14;
                        } else {
                            v12 = ~v14 + v13;
                            v5 = ((struct s_140026270_2 *)(((char *)(v15)) + 48));
                        }
                        v13 = v12;
                    } while (v13 > 0);
                    if (v5 == v11) goto L_b20;
                    if (v5->f0x0_32 != 0xe4df46d5) goto L_b20;
                    v7 = v5;
                }
                a1->f0x6b0_64 = (uint64_t)&v7->f0x8_32;
                v16 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                v17 = (struct s_14003bdc0_3 *)v16->vt->vf9(v16, 0x13b981e0, v7->f0x8_32, v11);
                if (v17 == NULL) {
                    v18 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                    v17 = (struct s_14003bdc0_3 *)v18->vt->vf9(v18, 0x13b981e0, 0xe4df46d5);
                }
                sub_1411b3710(((struct class_14633aab0 *)(a1->f0x378_64)), 0x8f052221, v17);
                v19 = (struct s_14461d000_34 *)a1->f0x6b0_64;
                if (v19 == NULL || v19->f0x19_8 != 1) {
                    return 0;
                }
                sub_1402f0750(((struct class_14633aab0 *)(a1->f0x378_64)), 0xa619ebff);
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x378_64)), 0xac5b8980, *(uint32_u *)(a1->f0x6b0_64 + 28));
                return 0;
            }
        }
    }
L_b20:
    *(uint32_u *)(sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156)) + 8040) = 0;
    return 1;
}

int32_t sub_14461d290(struct class_146650f20 *a1)
{
    uint64_t v1, v10, v13;
    struct s_140004b40_0 *v2;
    struct s_14461d290_34 *v3;
    uint8_t v4;
    struct s_14461d290_35 *v5;
    float v6, v8;
    struct s_14461d290_41 *v7;
    bool v9;
    struct s_14461d290_36 *v11, *v16;
    struct s_14461d290_38 *v12;
    struct s_14461d290_39 *v14;
    int32_t v15;
    uint32_t local_128;
    uint64_t local_124;
    uint8_t local_118[204];

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_140004b40_0 *)sub_141223540(*(uint32_u *)v1, 1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint32_t)sub_145450f20(v2, 1) != 0) {
            v3 = (struct s_14461d290_34 *)((void * (*)(FD_ANYARGS))sub_1450f21c0)(*(uint32_u *)v1, 1);
            if (v3 == NULL) {
                v4 = 0;
            } else {
                v5 = (struct s_14461d290_35 *)v3->f0x28_64;
                if (v5 == NULL) {
                    v4 = 0;
                } else {
                    v4 = v5->f0x156_8 == 1;
                }
            }
            v6 = a1->f0xd4_f32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = ((struct s_140315c00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(uint8_t *)&local_118[32] = 0;
            v8 = v7->f0x12a0_f32;
            *(ptr_u *)&local_118[40] = (void *)&g_146659790;
            *(uint16_u *)&local_118[48] = 0;
            *(uint128_u *)&local_118[52] = 0;
            *(uint64_u *)&local_118[68] = 0xffffffff00000000;
            *(uint16_u *)&local_118[76] = 0;
            *(ptr_u *)&local_118[80] = (void *)&g_146659790;
            *(uint16_u *)&local_118[88] = 0;
            *(uint128_u *)&local_118[92] = 0;
            *(uint64_u *)&local_118[108] = 0xffffffff00000000;
            *(uint16_u *)&local_118[116] = 0;
            *(ptr_u *)&local_118[120] = (void *)&g_146659790;
            *(uint16_u *)&local_118[128] = 0;
            *(uint64_u *)&local_118[148] = 0xffffffff00000000;
            *(uint128_u *)&local_118[132] = 0;
            *(uint16_u *)&local_118[156] = 0;
            *(ptr_u *)&local_118[160] = (void *)&g_146659790;
            *(uint16_u *)&local_118[168] = 0;
            *(uint32_u *)&local_118[188] = 0;
            *(uint128_u *)&local_118[172] = 0;
            *(uint32_u *)&local_118[192] = 0xffffffff;
            *(uint16_u *)&local_118[196] = 0;
            *(ptr_u *)local_118 = (void *)&g_146659730;
            *(uint32_u *)&local_118[200] = 0;
            sub_1412dd620(v2, 0, ((struct class_14665a2d0 *)(local_118)));
            v9 = v8 >= v6;
            if (*(uint32_u *)&local_118[200] != a1->f0x6a8_32 || (v4 | v9) == 0) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
            } else {
                sub_1412dd3d0(v2, 1, 1);
            }
            a1->f0x640_32 = *(uint32_u *)&g_14abbef40;
            goto L_b23;
        }
    }
    v10 = sub_144dc06c0(a1->f0x640_32);
    if ((uint32_t)v10 > a1->f0x644_32) {
        v11 = (struct s_14461d290_36 *)a1->f0x6b0_64;
        if (v11 == NULL) {
            a1->f0x6b8_8 = 1;
            return 1;
        }
        if (v11->f0x18_8 == 0) {
            a1->f0x6b8_8 = 1;
            return 1;
        }
        if ((uint8_t)sub_14461d600(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            a1->f0x6b8_8 = 1;
            v12 = ((struct s_1417287b0_33 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(*(uint32_u *)v1))) + 7992)));
            if (v12 != NULL) {
                v13 = v12->f0x178_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                v12->f0x178_64 = 0;
                v12->f0x170_8 = 1;
                v12->f0x180_32 = 0;
                local_124 = 0xffffffff3f800000;
                local_128 = 0x3380744a;
                sub_141d006d0(((struct s_1411b4a70_33 *)(((char *)((void *)v12)) + 368)), ((struct s_140086830_43 *)(local_118)), &local_128, ((struct s_14001b020_1 *)(&local_124)));
                if (*(uint8_t *)&local_118[8] == 0) {
                    v14 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_118));
                    v14->f0x0_f32 = f32_min_x86(v14->f0x0_f32, 1.0f);
                    v15 = v14->f0x4_32;
                    v14->f0x4_32 = v15 > -1 ? v15 : -1;
                }
            }
        }
    }
L_b23:
    v16 = (struct s_14461d290_36 *)a1->f0x6b0_64;
    if (v16 == NULL || v16->f0x10_16 == 0) {
        return 0;
    }
    sub_1404e1a70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32, 2);
    return 0;
}

void sub_14461d590(struct class_146650f20 *a1)
{
    struct s_14461d590_33 *v1;
    struct s_14461d590_34 *v2;
    uint64_t v3;

    v1 = (struct s_14461d590_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        a1->f0x6b0_64 = 0;
        return;
    }
    v2 = (struct s_14461d590_34 *)v1->f0x1f38_64;
    if (v2 != NULL) {
        v3 = v2->f0x178_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2->f0x178_64 = 0;
        v2->f0x180_32 = 0;
        v2->f0x170_8 = 1;
    }
    a1->f0x6b0_64 = 0;
    return;
}

int8_t sub_14461d600(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144edcb60(a1) ^ 1;
    return v1;
}

struct s_14461d610_0 *sub_14461d610(struct s_14461d610_0 *a1, struct s_14461d610_1 *a2)
{
    uint8_t v1;

    v1 = a2->f0xc0_8;
    if (a1->f0xc0_8 != v1) {
        a1->f0xc0_8 = v1;
        sub_14461d660(a1, ((struct class_1466594f0 *)(a2)));
    } else {
        sub_14461d650(a1, a2);
    }
    return a1;
}

void sub_14461d650(struct s_14461d650_0 *a1, void *a2)
{
    if (a1->f0xc0_8 != 255) {
        sub_14461d930(a1, a2); return;
    }
    return;
}

void sub_14461d660(struct s_14461d660_0 *a1, struct s_14461d680_1 *a2)
{
    if (a1->f0xc0_8 != 255) {
        sub_14461d670(((struct class_1466594f0 *)(a1)), a2); return;
    }
    return;
}

void sub_14461d670(struct class_1466594f0 *a1, struct s_14461d680_1 *a2)
{
    ((struct class_1466594f0 *)(a1))->ctor(a2); return;
}

struct class_1466594f0 *class_1466594f0::ctor(struct class_1466594f0 *a2)
{
    v256_t v1, v2, v3;

    this->vt = ((struct class_1466594f0_vtbl *)((void *)&g_1466594f0));
    v1 = *(v256_u *)(((char *)((void *)a2)) + 48);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 80);
    v3 = *(v256_u *)(((char *)((void *)a2)) + 104);
    *(v256_u *)(((char *)((void *)this)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)this)) + 80) = v2;
    *(v256_u *)(((char *)((void *)this)) + 48) = v1;
    *(v256_u *)(((char *)((void *)this)) + 104) = v3;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_32 = a2->f0x98_32;
    this->f0x9c_32 = a2->f0x9c_32;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_32 = a2->f0xb0_32;
    this->f0xb4_32 = a2->f0xb4_32;
    return this;
}

void class_1466594f0::vf0(struct s_1402018a0_1 *a2)
{
    uint32_t v1, v4, v5, v7, v10, v11;
    uint64_t v2, v8;
    struct s_14461d700_32 *v3;
    void *v6, *v12;
    struct s_14461d700_33 *v9;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (this->f0x10_8 == 1) {
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 32);
        sub_14042f410(((struct class_14633aab0 *)(a2->f0x50_64)), 0x3edd130d, &local_28);
        v1 = this->f0x98_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                    v5 = v3->f0x30_32;
                    if ((v4 & v5) == v5) {
                        v6 = (void *)v3->f0x0_64;
                        if (v6 != NULL && this->f0x30_8 == 1) {
                            local_38 = *(uint128_u *)(((char *)((void *)this)) + 56);
                            sub_14461d8d0(&local_60, ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32, ((struct s_14461d8d0_2 *)(&local_38)));
                            sub_142bcbed0(((struct class_14633aab0 *)(a2->f0x50_64)), 0x380ecf0e, local_60);
                        }
                    }
                }
            }
        }
    }
    if (this->f0x50_8 != 1) {
        return;
    }
    local_48 = *(uint128_t *)(((char *)((void *)this)) + 96);
    sub_14042f410(((struct class_14633aab0 *)(a2->f0x50_64)), 0x575586e5, &local_48);
    v7 = this->f0xb0_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11)) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL && this->f0x70_8 == 1) {
            local_58 = *(uint128_u *)(((char *)((void *)this)) + 120);
            sub_14461d8d0(&local_68, ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32, ((struct s_14461d8d0_2 *)(&local_58)));
            sub_142bcbed0(((struct class_14633aab0 *)(a2->f0x50_64)), 0xde8a1571, local_68);
        }
    }
    return;
}

int8_t class_1466594f0::vf3()
{
    return (this->f0x50_8 | this->f0x10_8) & 1;
}

void sub_14461d8d0(void *a1, void *a2, struct s_14461d8d0_2 *a3)
{
    uint16_t v1;
    uint8_t local_10[16];

    v1 = a3->f0x8_16;
    if (v1 == 0xffff) {
        *(uint64_u *)a1 = 0xffffffff00000000;
    } else {
        *(uint64_u *)local_10 = a3->f0x0_64;
        *(uint16_u *)&local_10[8] = v1;
        *(uint32_u *)&local_10[10] = a3->f0xa_32;
        *(uint16_u *)&local_10[14] = a3->f0xe_16;
        VCALL(a2, 33)(a2, a1, local_10);
    }
    return;
}

void sub_14461d930(void *a1, void *a2)
{
    sub_14461d940(a1, a2); return;
}

void sub_14461d940(void *a1, void *a2)
{
    v256_t v1, v2, v3;

    v1 = *(v256_u *)(((char *)(a2)) + 16);
    v2 = *(v256_u *)(((char *)(a2)) + 48);
    v3 = *(v256_u *)(((char *)(a2)) + 80);
    *(v256_u *)(((char *)(a1)) + 104) = *(v256_u *)(((char *)(a2)) + 104);
    *(v256_u *)(((char *)(a1)) + 80) = v3;
    *(v256_u *)(((char *)(a1)) + 48) = v2;
    *(v256_u *)(((char *)(a1)) + 16) = v1;
    sub_1412de410(((struct s_1401b6170_1 *)(((char *)(a1)) + 136)), ((struct s_1401b6170_1 *)(((char *)(a2)) + 136)));
    sub_1412de410(((struct s_1401b6170_1 *)(((char *)(a1)) + 160)), ((struct s_1401b6170_1 *)(((char *)(a2)) + 160))); return;
}

struct s_14461d9b0_16 *sub_14461d9b0(uint32_t a1, uint32_t a2)
{
    struct s_14461d9b0_16 *v1;
    uint32_t v2;

    v1 = (struct s_14461d9b0_16 *)sub_141223540(a1, 1);
    if (v1 != NULL) {
        v2 = a2 + *(uint32_u *)&g_14abbef40;
        if (v1->f0x198_32 < v2) {
            v1->f0x198_32 = v2;
        }
    }
    return v1;
}

void sub_14461d9e0(struct class_146656b30 *a1, uint8_t a2, float a3, float a4)
{
    a1->f0x4dc_32 = (a1->f0x4dc_32 & 0xffffff7f) | ((uint32_t)a2 << 7);
    a1->f0x4e0_32 = as_u32(a3);
    a1->f0x4e4_32 = as_u32(a4);
    return;
}

struct class_146656b30 *class_146656b30::vf4()
{
    struct s_14461da10_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146656b30 *v10;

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
            v10 = ((struct class_146656b30 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146656b30 *)(v10))->ctor(this->f0x4dc_8 & 1);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_146656b30::vf12()
{
    struct s_14112fc80_0 *v1;
    struct s_14461dab0_32 *v2;
    uint32_t v3, v4, v8, v9, v10;
    struct class_1466d09d0 *v5;
    struct class_14633d7c0 *v6;
    struct s_14461dab0_41 *v7;
    struct s_14461dab0_34 *v11;
    struct s_144d9f880_0 *v12;
    uint64_t v13, v24;
    struct s_14461dab0_37 *v14;
    struct s_14461dab0_39 *v15;
    uint8_t v16;
    float v17, v18;
    struct s_14461dab0_36 *v19;
    struct s_14461dab0_40 *v20;
    v256_t v21;
    uint128_t v22, v23, v25;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];
    uint8_t local_b8[8];
    uint8_t local_a8[48];
    uint8_t local_78[64];

    v1 = (struct s_14112fc80_0 *)this->f0x2c8_64;
    sub_14112fc80(v1, &local_11c, 0x77a848c7);
    v2 = (struct s_14461dab0_32 *)this->f0x2b8_64;
    if (v2 == NULL) {
        if (v1 == NULL) {
            return (uint64_t)v2;
        }
    } else if (v2->f0x24_8 == 0) {
        return (uint64_t)v2;
    }
    v3 = local_11c;
    if (v3 == 0 || v3 == 0x64f6b6e3) {
        return v3;
    }
    v4 = this->f0xd0_32 & 0x1fc0000;
    if (v4 == 0x40000) {
        this->f0x4dc_8 = this->f0x4dc_8 | 8;
    }
    if (v1 == NULL) {
        return v4;
    }
    v2 = (struct s_14461dab0_32 *)sub_14112fc80(v1, &local_120, 0xb1c2ef61);
    if (local_120 == 0) {
        return (uint64_t)v2;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v5 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                ((struct class_1466d09d0 *)(v5))->ctor();
                v6 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v6 != NULL) {
                    v6->f0x8_64 = 0x100000001;
                    v6->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v6->f0x10_64 = (uint64_t)v5;
                }
            } else {
                v6 = NULL;
            }
            v7 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v7 != NULL) {
                v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v7, 1)(v7);
                    v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
                    if (v9 == 1) {
                        VCALL(v7, 2)(v7);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v5;
            *(ptr_u *)&g_14abcdcb0 = v6;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v10 = local_120;
    v11 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
    v2 = (struct s_14461dab0_32 *)sub_1400ff260(((struct s_1400262f0_0 *)(v11->f0x10_64)), v11->f0x18_16, v10);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v12 = (struct s_144d9f880_0 *)VCALL(v2, 7)(v2, __noarg, v10);
    v13 = sub_144d9f880(v12, ((void *)(*(uint64_u *)&g_146da8a70)));
    if ((uint8_t)v13 == 0) {
        return v13;
    }
    v14 = (struct s_14461dab0_37 *)sub_1411b34c0(*(uint32_u *)(this->f0x10_64 + 156));
    if ((*(uint8_t *)(((char *)((void *)v2)) + 33) & 4) == 0) {
        if ((uint8_t)sub_144f14c70(v14->f0x14_32, 2) != 0) {
            sub_1409c4a90(v14, 0, 0);
            sub_1409c4890(v14, 0);
        }
        v2 = (struct s_14461dab0_32 *)sub_142089870(v14);
        return (uint64_t)v2;
    }
    sub_141586030(v14, 0, 1);
    sub_1409c4890(v14, 2);
    v2 = (struct s_14461dab0_32 *)sub_144e63d10(*(uint32_u *)(this->f0x10_64 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    *(uint64_u *)(((char *)((void *)v2)) + 2768) = 0x447a0000447a0000;
    *(uint8_t *)(((char *)((void *)v2)) + 548) = *(uint8_t *)(((char *)((void *)v2)) + 548) | 2;
    v15 = ((struct s_14461dab0_39 *)(*(ptr_u *)(((char *)((void *)v2)) + 2344)));
    if (v15 == NULL) {
        return (uint64_t)v2;
    }
    v16 = v15->f0xc_8 - 1;
    if (v16 > 1) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v16;
    }
    v17 = *(float_u *)&g_14a951438;
    *(uint128_t *)(((char *)((void *)v2)) + 2704) = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v17), 0, 1, 4, 3);
    sub_143ba2cc0(((struct s_143ba2cc0_0 *)(v15)), local_b8);
    v18 = *(float_u *)&local_b8[4] * 0.5f;
    *(float_u *)(((char *)((void *)v2)) + 2312) = f32_fma(v18, v17, v15->f0xd4_f32 - v18);
    v19 = (struct s_14461dab0_36 *)this->f0x10_64;
    v20 = (struct s_14461dab0_40 *)sub_1450f21c0(v19->f0x9c_32);
    if (v20 != NULL) {
        v20 = (struct s_14461dab0_40 *)sub_144ead4e0(v20->f0x8_64, ((void *)(v20->f0x28_64)));
        if (__builtin_expect(!!((uint8_t)(uint64_t)v20 != 0), 0)) {
            return (uint64_t)v20;
        }
    }
    if ((*(uint8_t *)(((char *)((void *)v2)) + 553) & 2) != 0) {
        return (uint64_t)v20;
    }
    *(uint64_u *)local_a8 = 0x3f800000;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[40] = 0x3f800000;
    v21 = *(v256_u *)(((char *)((void *)v19)) + 64);
    *(v256_u *)&local_78[16] = *(v256_u *)(((char *)((void *)v19)) + 80);
    *(v256_u *)local_78 = v21;
    v22 = *(uint128_t *)(((char *)((void *)v19)) + 112);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
    v24 = sub_142000710(local_e8, ((struct s_140218480_32 *)(local_78)), local_a8);
    if ((uint8_t)v24 != 0) {
        *(uint32_u *)(((char *)((void *)v2)) + 2776) = 0x447a0000;
        v25 = *(uint128_t *)&local_e8[16];
        local_118 = *(uint128_t *)&local_e8[32];
        local_108 = v25;
        sub_145f284b0(&local_108, &local_118, &local_f8);
        *(uint128_t *)(((char *)((void *)v2)) + 2672) = local_f8;
        v2 = (struct s_14461dab0_32 *)v24;
    } else {
        v2 = (struct s_14461dab0_32 *)v24;
    }
    return (uint64_t)v2;
}

int32_t class_146656b30::vf28()
{
    struct s_14461de90_33 *v1;
    struct s_140004b40_0 *v2;
    struct s_14461de90_34 *v3;
    uint32_t v4, v6, v8, v12, v14, v29, v30, v36;
    struct s_14461de90_35 *v5;
    struct s_14461de90_36 *v7;
    struct s_14461de90_37 *v9;
    struct s_14461de90_38 *v10;
    struct s_14461de90_39 *v11;
    struct s_14461de90_40 *v13;
    struct s_14461de90_41 *v15;
    struct s_14461de90_42 *v16;
    struct s_14461de90_43 *v17;
    void *v18;
    uint128_t v19, v20, v23, v24, v33;
    float v21;
    uint64_t v22;
    struct s_14112fc80_0 *v25;
    struct class_1466d09d0 *v26;
    struct class_14633d7c0 *v27;
    struct s_14461de90_50 *v28;
    struct s_14461de90_45 *v31;
    struct s_14461de90_46 *v32;
    struct s_14461de90_48 *v34;
    struct s_14461de90_49 *v35;
    struct class_14665a2a0 *v37;
    struct class_146714550 *v38;
    struct s_144d9f880_0 *v39;
    struct s_14186fc50_0 *v40;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint8_t local_e8[60];
    uint8_t local_a8[32];

    v1 = (struct s_14461de90_33 *)this->f0x10_64;
    v2 = (struct s_140004b40_0 *)sub_141223540(v1->f0x9c_32, 1);
    if (v2 != NULL) {
        sub_1412dd3d0(v2, 0, 0);
    }
    v3 = (struct s_14461de90_34 *)sub_144d9f7c0(v1->f0x9c_32);
    v3->f0x16f_8 = v3->f0x16f_8 | 0x80;
    v4 = v1->f0x9c_32;
    v5 = (struct s_14461de90_35 *)sub_1450f21c0(v4);
    if (__builtin_expect(!!(!(10.0f > this->f0xd4_f32)), 0)) {
        v6 = 1;
    } else {
        v7 = (struct s_14461de90_36 *)sub_14531ddb0(v4);
        if (v7 == NULL) {
            v8 = v4;
        } else {
            v7->f0x5a8_8 = v7->f0x5a8_8 | 8;
            v8 = v1->f0x9c_32;
        }
        v9 = (struct s_14461de90_37 *)sub_144f12500(v8);
        if (v9 != NULL) {
            v9->f0x214_8 = v9->f0x214_8 | 1;
        }
        if (__builtin_expect(!!((uint8_t)sub_142106410(((struct s_1400016d0_33 *)(this->f0x10_64))) != 0), 1)) {
            v10 = (struct s_14461de90_38 *)sub_144da6540(v1->f0x9c_32);
            if (v10 != NULL) {
                v11 = (struct s_14461de90_39 *)v10->f0x1080_64;
                if (v11 != NULL) {
                    v12 = v11->f0xc4_32;
                    if (v5 != NULL) {
                        if (v12 == 0) {
                            if ((uint8_t)sub_144ead4e0(v5->f0x8_64, ((void *)(v5->f0x28_64))) == 0) {
                                v13 = (struct s_14461de90_40 *)sub_1453aaf60(1);
                                v14 = v1->f0x9c_32;
                                v15 = (struct s_14461de90_41 *)sub_144da6540(v14);
                                if (v15 == NULL) {
                                    v16 = NULL;
                                } else {
                                    v16 = (struct s_14461de90_42 *)v15->f0x10b8_64;
                                }
                                v17 = (struct s_14461de90_43 *)sub_144da6540(v14);
                                if (v17 != NULL) {
                                    v18 = (void *)v17->f0x10c8_64;
                                    if (((v16 == NULL) | (v18 == NULL)) == 0 && (v16->f0x14_8 & 1) != 0) {
                                        local_f8 = *(uint128_t *)(((char *)(v18)) + 5104);
                                        sub_141710870(((struct s_140007210_32 *)(v3)), &local_f8, 1);
                                        goto L_b20;
                                    }
                                }
                                v19 = v13->f0x0_32;
                                v20 = v13->f0x20_32;
                                v21 = v13->f0x18_f32;
                                v22 = *(uint64_u *)atan2f;
                                v23 = ((fn_t)v22)(*(uint128_u *)(((char *)((void *)v13)) + 16) ^ u128(0x8000000080000000, 0x8000000080000000), v13->f0x14_32);
                                v24 = ((fn_t)v22)(v20, v19);
                                *(uint64_u *)&local_e8[16] = 0x3f00000000000000;
                                *(uint8_t *)&local_e8[24] = 2;
                                *(uint128_t *)local_e8 = 0;
                                sub_144e2d0f0(local_e8, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21) + -1.0f), v24, v23));
                                sub_144e2c700(v3, ((struct s_144e2c710_1 *)(local_e8)));
                            }
                        }
                    }
                }
            }
        }
    L_b20:
        v25 = (struct s_14112fc80_0 *)this->f0x2c8_64;
        if (v25 != NULL) {
            sub_14112fc80(v25, &local_100, 0xb1c2ef61);
            if (local_100 != 0) {
                if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                    if (*(uint8_t *)&g_14abcdc80 == 0) {
                        v26 = (struct class_1466d09d0 *)sub_144f97130(80);
                        if (__builtin_expect(!!(v26 != NULL), 0)) {
                            ((struct class_1466d09d0 *)(v26))->ctor();
                            v27 = (struct class_14633d7c0 *)sub_144f97130(24);
                            if (v27 != NULL) {
                                v27->f0x8_64 = 0x100000001;
                                v27->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                                v27->f0x10_64 = (uint64_t)v26;
                            }
                        } else {
                            v27 = NULL;
                        }
                        v28 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                        if (v28 != NULL) {
                            v29 = atomic_add32((uint64_t)&v28->f0x8_32, 0xffffffff);
                            if (v29 == 1) {
                                VCALL(v28, 1)(v28);
                                v30 = atomic_add32((uint64_t)&v28->f0xc_32, 0xffffffff);
                                if (v30 == 1) {
                                    VCALL(v28, 2)(v28);
                                }
                            }
                        }
                        *(ptr_u *)&g_14abcdca8 = v26;
                        *(ptr_u *)&g_14abcdcb0 = v27;
                        *(uint8_t *)&g_14abcdc80 = 1;
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
                }
                v31 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
                v32 = (struct s_14461de90_46 *)sub_1400ff260(((struct s_1400262f0_0 *)(v31->f0x10_64)), v31->f0x18_16, local_100);
                if (v32 != NULL) {
                    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_14ab767b8);
                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                            *(uint64_u *)&g_14ab767a0 = 0;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                            sub_1455db934(&g_14ab767b8);
                        }
                    }
                    v33 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_e8[48] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_u *)&local_e8[32] = v33;
                    *(ptr_u *)local_e8 = local_e8;
                    *(uint32_u *)&local_e8[8] = 8;
                    *(uint32_u *)&local_e8[24] = 0;
                    *(uint8_t *)&local_e8[28] = 0;
                    *(uint64_u *)&local_e8[16] = 0xffffffff00000000;
                    *(uint32_u *)&local_e8[56] = 0;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_e8)));
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v32, 2))(v32)   == 9) {
                        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0), 1)) {
                            if ((uint8_t)sub_140332520(v1, ((struct s_1403315c0_1 *)(local_e8))) != 0) {
                                v34 = (struct s_14461de90_48 *)sub_1450f21c0(v1->f0x9c_32);
                                if ((uint8_t)sub_144ead4e0(v34->f0x8_64, ((void *)(v34->f0x28_64))) == 0) {
                                    v34->f0x10_8 = v34->f0x10_8 | 8;
                                } else {
                                    v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                                    v36 = (uint32_t)(((uint64_t)v1 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
                                    local_fc = (*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) & 0xfffe0000) | v36;
                                    *(ptr_u *)local_a8 = &local_fc;
                                    *(ptr_u *)&local_a8[8] = (void *)sub_14461e4c0;
                                    *(ptr_u *)&local_a8[16] = (void *)sub_1413b41f0;
                                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
                                }
                                if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) == 0) goto L_b39;
                                v37 = (struct class_14665a2a0 *)sub_1417dfec0(2000, 0xffffffff, -1.0f);
                                v38 = (struct class_146714550 *)sub_140871a00();
                                if (v38 == NULL) {
                                    v37->vt->vf0(v37, 1);
                                    goto L_b39;
                                }
                                ((struct class_146209880 *)((struct class_146209880 *)v38))->ctor();
                                v38->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                                v38->f0x10_32 = 344;
                                v38->f0xa0_16 = 0;
                                v38->f0xa8_64 = (uint64_t)v37;
                                sub_140871790(v1->f0x9c_32, v38);
                                goto L_b39;
                            }
                        }
                    }
                    v39 = (struct s_144d9f880_0 *)VCALL(v32, 7)(v32);
                    if ((uint8_t)sub_144d9f880(v39, ((void *)(*(uint64_u *)&g_146da8a70))) != 0 && (v32->f0x20_8 & 0x40) != 0) {
                        v40 = (struct s_14186fc50_0 *)sub_144e63d10(v1->f0x9c_32);
                        if (v40 != NULL) {
                            sub_14186fc50(v40, 0.0, 2.0f, 0.7853982f);
                        }
                    }
                }
            }
        }
    L_b39:
        sub_1404e1a70(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, 2);
        sub_144ed04c0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, 2);
        v6 = 0;
    }
    return v6;
}

int32_t class_146656b30::vf118(uint32_t a2, uint32_t a3)
{
    return this->vf27(a2, a3);
}

int8_t class_146656b30__vf132(uint64_t a1, uint32_t a2)
{
    return a2 == 0xcb033dbf;
}

void sub_14461e4c0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_14461e4c0_32 *v2;
    void *v5, *v7;
    uint64_t v6;
    uint64_t local_1b0;
    uint8_t local_1a8[16];
    uint8_t local_198[392];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = v3 * v2->f0x8_32;
                local_1b0 = 0;
                v7 = ((char *)(v5)) + v6;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_1a8)), 0);
                ((struct class_146209ce0 *)((struct class_146209ce0 *)local_198))->ctor_2(0, *(uint32_u *)&g_14abbef40, ((struct s_140001830_35 *)(&local_1b0)));
                sub_142b831e0(((struct s_1400016d0_33 *)(v7)), (__clobbered_rdx & 0xffffffffffffff00) | 1, ((struct s_142b831e0_2 *)(local_198)));
                sub_140557e50(((struct class_146209880 *)(local_198)));
            }
        }
    }
    return;
}

void sub_14461e570(struct class_146656b30 *a1)
{
    struct class_1463ce850 *v1;
    struct s_14003bdc0_3 *v2;
    struct class_14633aab0 *v3;
    struct class_14633ab10 *v4, *v5;
    uint32_t v6;
    uint64_t v7;
    uint64_t local_20;

    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v2 = (struct s_14003bdc0_3 *)v1->vt->vf9(v1, 0x5ad1d1d6, 0xc566d752);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        a1->f0x4dc_8 = a1->f0x4dc_8 | 0x40;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    } else {
        sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x7fbfc2ae);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x11064da0, 0.0);
        sub_1411b3710(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x61e34840, v2);
        v3 = (struct class_14633aab0 *)a1->f0x2c8_64;
        if (v3 != NULL) {
            v4 = (struct class_14633ab10 *)a1->f0x2b8_64;
            if (v4 == NULL) {
                v5 = (struct class_14633ab10 *)sub_1401379f0(40);
                ((struct class_14633ab10 *)(v5))->ctor_4();
                a1->f0x2b8_64 = (uint64_t)v5;
                v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
                sub_1452bc090(v3, ((struct class_14633ab10 *)(a1->f0x2b8_64)));
            } else {
                v4->f0x20_32 = 0xded119b3;
                v4->f0x24_16 = 0;
            }
        }
    }
    v7 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v7 != 0) {
        sub_1431ff8f0(((struct s_14094b290_0 *)(v7 + 0x6338)));
    }
    sub_142bcbef0(((struct class_14633aab0 *)(a1->f0x2c8_64)), &local_20);
    a1->f0x4b0_64 = local_20;
    return;
}

void sub_14461e690(struct class_146656b30 *a1)
{
    struct class_14633ab10 *v1, *v9, *v10, *v15, *v16;
    struct class_14633aab0 *v2, *v8, *v14;
    struct s_14461e690_32 *v3;
    uint64_t v4, v5, v20;
    uint32_t v6, v11, v12, v17, v18;
    uint128_t v7, v13;
    struct class_14620db80 *v19;
    uint32_t local_38;
    uint8_t local_34[4];
    uint64_t local_30;

    v1 = (struct class_14633ab10 *)a1->f0x2b8_64;
    if (v1 == NULL) {
        v2 = (struct class_14633aab0 *)a1->f0x2c8_64;
        if (v2 == NULL) {
            return;
        }
    } else {
        if (v1->f0x24_8 != 1) {
            return;
        }
        v2 = (struct class_14633aab0 *)a1->f0x2c8_64;
    }
    v3 = (struct s_14461e690_32 *)a1->f0x10_64;
    sub_14112fc80(v2, &local_38, 0x77a848c7);
    *(uint32_u *)local_34 = 0;
    sub_14112fd20(v2, 0x67d26872, local_34);
    if (__builtin_expect(!!((*(uint8_t *)&local_34[1] & 0x40) != 0), 0)) {
        v4 = sub_145e699e0(v3->f0x9c_32);
        if (a1->f0xd4_f32 > (float)(int64_t)(uint64_t)(uint32_t)v4 * 0.001f) {
            sub_142bcbef0(v2, &local_30);
            if ((uint8_t)sub_145c0be00(v3, local_30, __noarg, __noarg) == 0) {
                if (a1->f0x498_64 == 0) {
                    v5 = 4;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                    return;
                }
                a1->f0x4dc_8 = a1->f0x4dc_8 | 0x40;
                sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x7fbfc2ae);
                v6 = local_38;
                if (v6 == 0x64f6b6e3) {
                    v7 = 0;
                } else {
                    v7 = 0x3e800000;
                }
                if (v6 == 0) {
                    v7 = 0;
                }
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x11064da0, v7);
                sub_1411b3710(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x61e34840, ((struct class_14667eb80 *)(a1->f0x498_64)));
                v8 = (struct class_14633aab0 *)a1->f0x2c8_64;
                if (v8 == NULL) {
                    v5 = 1;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                    return;
                }
                v9 = (struct class_14633ab10 *)a1->f0x2b8_64;
                if (v9 == NULL) {
                    v10 = (struct class_14633ab10 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(40, 1);
                    ((struct class_14633ab10 *)(v10))->ctor_4();
                    a1->f0x2b8_64 = (uint64_t)v10;
                    v11 = atomic_add32((uint64_t)&v10->f0x8_32, 1);
                    sub_1452bc090(v8, ((struct class_14633ab10 *)(a1->f0x2b8_64)));
                    v5 = 1;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                    return;
                }
                v9->f0x24_16 = 0;
                v9->f0x20_32 = 0xded119b3;
                v5 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                return;
            }
            sub_14461eb60(((struct s_1415c3c60_32 *)(a1->f0x10_64)), __noarg);
            v5 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
            return;
        }
    }
    if (a1->f0xd8_f32 > 10.0f) {
        if (a1->f0x498_64 == 0) {
            v5 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
            return;
        }
        a1->f0x4dc_8 = a1->f0x4dc_8 | 0x40;
        sub_1402f0750(v2, 0x7fbfc2ae);
        v12 = local_38;
        if (v12 == 0x64f6b6e3) {
            v13 = 0;
        } else {
            v13 = 0x3e800000;
        }
        if (__builtin_expect(!!(v12 == 0), 0)) {
            v13 = 0;
        }
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x11064da0, v13);
        sub_1411b3710(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x61e34840, ((struct class_14667eb80 *)(a1->f0x498_64)));
        v14 = (struct class_14633aab0 *)a1->f0x2c8_64;
        if (v14 != NULL) {
            v15 = (struct class_14633ab10 *)a1->f0x2b8_64;
            if (v15 == NULL) {
                v16 = (struct class_14633ab10 *)sub_1401379f0(40);
                ((struct class_14633ab10 *)(v16))->ctor_4();
                a1->f0x2b8_64 = (uint64_t)v16;
                v17 = atomic_add32((uint64_t)&v16->f0x8_32, 1);
                sub_1452bc090(v14, ((struct class_14633ab10 *)(a1->f0x2b8_64)));
            } else {
                v15->f0x20_32 = 0xded119b3;
                v15->f0x24_16 = 0;
            }
        }
        v5 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
        return;
    }
    v18 = local_38;
    if (v18 == 0 || v18 == 0x64f6b6e3) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(v3->f0x9c_32) != 0) {
        v19 = (struct class_14620db80 *)sub_140871a00();
        if (__builtin_expect(!!(v19 == NULL), 1)) {
            v20 = v3->f0x9c_32;
            v19 = NULL;
        } else {
            ((struct class_14620db80 *)(v19))->ctor(a1->f0x4b0_64);
            v20 = v3->f0x9c_32;
        }
        sub_140871790(v20, v19);
    }
    if (__builtin_expect(!!(v18 != 0xcdd95bc1), 1)) {
        return;
    }
    v5 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
    return;
}

void sub_14461e9c0(uint32_t a1, void *a2, struct s_14461e9c0_2 *a3, uint64_t a4)
{
    void *v1, *v3, *v6, *v8, *v11;
    uint32_t v2, v4;
    struct s_14461e9c0_32 *v5;
    int32_t v7;
    int64_t v9, v12;
    struct s_14461e9c0_33 *v10;

    v1 = (void *)sub_1411ce8d0(a3);
    if (v1 != NULL) {
        VCALL(v1, 77)(v1, a1, a2, a3, a4);
    }
    v2 = a3->f0x9c_32;
    v3 = (void *)sub_14461eb20(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        VCALL(v3, 77)(v3, a1, a2, a3, a4);
        v4 = a3->f0x9c_32;
    }
    v5 = (struct s_14461e9c0_32 *)sub_144fdf400(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)((void *)v5)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v6)));
    sub_140004b40(((struct s_140004b40_0 *)(v6)));
    v7 = v5->f0x2fc_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
    if (v7 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v6))); return;
    }
    v8 = ((char *)((void *)v5)) + 440;
    v9 = 0;
    do {
        v10 = ((struct s_14155a610_164 *)(*(ptr_u *)(((char *)(v8)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v9 << 1) + 732) << 4) + 8)));
        if (v10 == NULL || v10->f0x10_32 != 125) goto continue_b11;
        v11 = (void *)v10->f0xa8_64;
        if (v11 != NULL) {
            VCALL(v11, 77)(v11, a1, a2, a3, a4);
        }
    continue_b11:
        v9 = v9 + 1;
        sub_140004b40(((struct s_140004b40_0 *)(v6)));
        v12 = (int32_t)v5->f0x2fc_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
    } while (v9 < v12);
    sub_144d9dab0(((struct s_140004b40_0 *)(v6))); return;
}

void *sub_14461eb20(uint32_t a1)
{
    struct s_14461eb20_32 *v1;
    struct s_14461eb20_33 *v2;

    v1 = (struct s_14461eb20_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14461eb20_33 *)sub_1400febc0(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 358, 1);
        if (v2 != NULL) {
            return (void *)v2->f0x118_64;
        }
    }
    return NULL;
}

void sub_14461eb60(struct s_14461eb60_0 *a1, uint64_t a2)
{
    uint128_t v1;
    struct s_14461eb60_35 *v2;
    struct s_14461eb60_34 *v3;
    uint8_t local_50[60];

    if ((uint8_t)sub_144eb1320(a1->f0x9c_32) != 0) {
        sub_1414fd560(((struct s_1400016d0_33 *)(a1)), (a2 & 0xffffffffffffff00) | 1, 0); return;
    }
    sub_141fc7960(((struct s_1400016d0_33 *)(a1)), 1);
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v1 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_50[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_50[32] = v1;
    *(ptr_u *)local_50 = local_50;
    *(uint32_u *)&local_50[8] = 8;
    *(uint32_u *)&local_50[24] = 0;
    *(uint8_t *)&local_50[28] = 0;
    *(uint64_u *)&local_50[16] = 0xffffffff00000000;
    *(uint32_u *)&local_50[56] = 1;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_50)));
    if ((uint8_t)sub_1414fd8a0(((struct s_1400016d0_33 *)(a1))) == 0) {
        v2 = (struct s_14461eb60_35 *)sub_145049640(a1->f0x9c_32);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(a1)), a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
            v2 = (struct s_14461eb60_35 *)sub_145049640(a1->f0x9c_32);
        }
        v2->f0x12_8 = v2->f0x12_8 | 0x80;
        v3 = (struct s_14461eb60_34 *)sub_140871a00();
        if (v3 != NULL) {
            ((struct class_14620a170 *)((struct class_14620a170 *)v3))->ctor(0, ((struct s_14026d4b0_1 *)(local_50)));
        }
    } else {
        sub_141c2b9a0(((struct s_1400016d0_33 *)(a1)), 0);
        v3 = (struct s_14461eb60_34 *)sub_140871a00();
        ((struct class_14620aa30 *)((struct class_14620aa30 *)v3))->ctor(((struct s_14026d4b0_1 *)(local_50)));
        v3->f0xe4_8 = v3->f0xe4_8 | 2;
    }
    sub_140871790(a1->f0x9c_32, v3);
    return;
}

int32_t sub_14461ed30(struct s_14461ed30_0 *a1, uint32_t a2, struct s_14461ed30_2 *a3)
{
    struct s_144d9f880_0 *v1;
    struct s_141d006d0_0 *v2;
    float v3;
    struct s_14461ed30_32 *v4;
    int32_t v5;
    uint32_t local_4c;
    uint8_t local_48[9];
    uint8_t local_34[8];

    v1 = (struct s_144d9f880_0 *)VCALL(a3, 7)(a3);
    if ((uint8_t)sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146da8a70))) != 0 && (a3->f0x20_8 & 0x20) != 0) {
        v2 = (struct s_141d006d0_0 *)a1->f0x0_64;
        v3 = *(float_u *)a1->f0x10_64;
        local_4c = a2;
        *(float_u *)local_34 = v3;
        *(uint32_u *)&local_34[4] = 0xffffffff;
        sub_141d006d0(v2, ((struct s_140086830_43 *)(local_48)), &local_4c, ((struct s_14001b020_1 *)(local_34)));
        if (*(uint8_t *)&local_48[8] == 0) {
            v4 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_48));
            v4->f0x0_f32 = f32_min_x86(v4->f0x0_f32, v3);
            v5 = v4->f0x4_32;
            v4->f0x4_32 = v5 > -1 ? v5 : -1;
        }
        *(uint8_t *)a1->f0x8_64 = 1;
    }
    return 0;
}

void sub_14461ede0(void *a1, struct s_14461f890_0 *a2, uint32_t a3, uint32_t a4)
{
    *(uint32_u *)a1 = a3;
    if (a4 != 0) {
        if ((uint8_t)sub_14461f890(a2) != 0) {
            *(uint32_u *)a1 = a4;
        }
    }
    return;
}

int32_t sub_14461ee10(struct s_14461ee10_0 *a1, uint32_t a2, struct s_14461ee10_2 *a3)
{
    struct s_144d9f880_0 *v1;
    struct s_141d006d0_0 *v2;
    struct s_14461ee10_32 *v3;
    int32_t v4;
    uint32_t local_3c;
    uint8_t local_38[9];
    uint64_t local_24;

    v1 = (struct s_144d9f880_0 *)VCALL(a3, 7)(a3);
    if ((uint8_t)sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146da8a70))) != 0 && (a3->f0x20_8 & 0x20) != 0) {
        v2 = (struct s_141d006d0_0 *)a1->f0x0_64;
        local_3c = a2;
        local_24 = 0xffffffff3f800000;
        sub_141d006d0(v2, ((struct s_140086830_43 *)(local_38)), &local_3c, ((struct s_14001b020_1 *)(&local_24)));
        if (*(uint8_t *)&local_38[8] == 0) {
            v3 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_38));
            v3->f0x0_f32 = f32_min_x86(v3->f0x0_f32, 1.0f);
            v4 = v3->f0x4_32;
            v3->f0x4_32 = v4 > -1 ? v4 : -1;
        }
        *(uint8_t *)a1->f0x8_64 = 1;
    }
    return 0;
}

int32_t sub_14461eeb0(struct s_14461eeb0_0 *a1, struct s_141d006d0_0 *a2, struct s_14461eeb0_2 *a3, uint64_t a4, uint8_t a5)
{
    uint64_t r15;
    uint32_t v1, v3, v5, v9, v10, v13, v16, v17, v25;
    void *v2, *v4, *v8, *v18, *v35, *v36;
    uint8_t v6;
    uint64_t v7, v11, v14, v21, v22, v23, v27, v28, v29, v34;
    struct s_14461eeb0_32 *v12;
    struct s_14461eeb0_35 *v15;
    struct s_14461eeb0_34 *v19;
    struct s_14461eeb0_33 *v20;
    struct class_14641c458 *v24;
    uint16_t v26;
    float v30;
    int32_t v31, v33;
    struct s_14461eeb0_36 *v32;
    uint8_t local_1b4[12];
    uint8_t local_1a4[8];
    uint8_t local_198[18];
    uint8_t local_178[21];
    uint8_t local_160[48];
    uint8_t local_128[21];
    uint8_t local_110[8];
    uint8_t local_108[164];

    v1 = (r15 & 0xffffffffffffff00) | a5;
    sub_144abec70(((struct s_144abec70_0 *)(local_198)));
    v2 = (void *)sub_1411ce8d0(((struct s_1400016d0_33 *)(a1)));
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 75))(v2, local_198, a1, v1)   != 0) goto L_b27;
    }
    v3 = a1->f0x9c_32;
    v4 = (void *)sub_14461eb20(v3);
    if (v4 == NULL) {
        v5 = v3;
        v6 = 0;
    } else {
        v7 = VCALL(v4, 75)(v4, local_198, a1, v1);
        if ((uint8_t)v7 != 0) goto L_b27;
        v5 = a1->f0x9c_32;
        v6 = v7;
    }
    v8 = (void *)sub_14461f810(v5);
    if (v8 != NULL) {
        v9 = ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 75))(v8, local_198, a1, v1)   == 0 ? (uint32_t)v6 : 1;
        VCALL(v8, 0)(v8, 1);
        if ((uint8_t)v9 != 0) {
            v6 = v9;
            goto L_b18;
        }
        v6 = v9;
    }
    v10 = a1->f0x9c_32;
    v11 = ((uint64_t)(sub_144fdf400(v10)));
    if (v11 != 0) {
        v12 = (struct s_14461eeb0_32 *)sub_145359a10(((void *)(v11 + 816)));
        if (v12 != NULL) {
            v13 = v12->f0x58_32;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 != 0x1ffff) {
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                if (v15 != NULL) {
                    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                        v17 = v15->f0x30_32;
                        if ((v16 & v17) == v17) {
                            v18 = (void *)v15->f0x0_64;
                            if (v18 != NULL) {
                                v19 = ((struct s_1400016d0_33 *)(((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32));
                                goto L_b13;
                            }
                        }
                    }
                }
            }
        }
    }
    v20 = (struct s_14461eeb0_33 *)sub_1451e6790(v10);
    if (v20 != NULL) {
        v19 = (struct s_14461eeb0_34 *)sub_14146d7d0(((struct s_140160640_32 *)(v20->f0x10_64)));
    L_b13:
        if (__builtin_expect(!!(v19 != NULL && (void *)v19 != a1), 1)) {
            if ((((uint32_t)1 << (v19->f0x30_8 & 0x1f)) & 0x1c) != 0) {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_128)), v19);
                v21 = *(uint64_u *)&local_128[13];
                *(uint128_t *)local_178 = *(uint128_t *)local_128;
                *(uint64_u *)&local_178[13] = v21;
                sub_1453c60b0(((struct s_1400028d0_0 *)(local_160)), ((struct s_1400028d0_0 *)(local_110)));
                v22 = *(uint64_u *)&local_108[16];
                *(ptr_u *)local_128 = (void *)&g_1466e16e8;
                *(uint64_u *)&local_160[24] = v22;
                sub_14087ac50(((struct class_1464029b0 *)(local_108)));
                *(ptr_u *)local_128 = (void *)&g_1466e16e8;
                *(uint32_u *)&local_128[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_108)));
                v23 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_108[112] = 0;
                *(uint64_u *)&local_108[136] = v23;
                *(uint64_u *)&local_108[120] = 0;
                *(uint32_u *)&local_108[160] = 0xbf800000;
                *(uint32_u *)&local_108[152] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_128)), 0);
                sub_1405bd790(((struct class_1466e16d8 *)(local_128)), ((struct s_1401013c0_1 *)(local_178)));
                sub_14087ac80(((struct class_1466e16d8 *)(local_128)), 0);
                v24 = (struct class_14641c458 *)sub_144f97130(864);
                if (v24 != NULL) {
                    ((struct class_14641c458 *)(v24))->ctor_8(((struct s_140003340_34 *)(local_128)), 0xffffffff);
                }
                sub_141bb17e0(((struct s_140096f50_46 *)(local_198)), v24);
                goto L_b27;
            }
        }
    }
L_b18:
    if (v6 == 0) {
        v25 = 0;
        sub_1412fed00(((struct s_1412fed00_0 *)(local_198)));
        return v25;
    }
L_b27:
    v26 = *(uint16_u *)&local_198[16];
    *(uint64_u *)&local_1b4[4] = a4;
    if (v26 != 0) {
        v27 = 8;
        v28 = 0;
        do {
            v29 = *(uint64_u *)&local_198[8] + v27;
            v30 = *(float_u *)(v29 - 4);
            v31 = *(uint32_u *)v29;
            *(uint32_u *)local_1b4 = *(uint32_u *)(v29 - 8);
            *(float_u *)local_1a4 = v30;
            *(uint32_u *)&local_1a4[4] = v31;
            sub_141d006d0(a2, ((struct s_140086830_43 *)(local_128)), local_1b4, ((struct s_14001b020_1 *)(local_1a4)));
            if (*(uint8_t *)&local_128[8] == 0) {
                v32 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_128));
                v32->f0x0_f32 = f32_min_x86(v32->f0x0_f32, v30);
                v33 = v32->f0x4_32;
                v32->f0x4_32 = v33 > v31 ? v33 : v31;
            }
            v28 = v28 + 1;
            v27 = v27 + 16;
        } while (v28 < *(uint16_u *)&local_198[16]);
    }
    v34 = *(uint64_u *)&local_160[40];
    v25 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v34 == 0) {
        sub_1412fed00(((struct s_1412fed00_0 *)(local_198)));
        return v25;
    }
    a3->f0xd_64 = *(uint64_u *)&local_178[13];
    *(uint128_t *)a3 = *(uint128_t *)local_178;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)), ((struct s_1400028d0_0 *)(local_160)));
    a3->f0x30_64 = *(uint64_u *)&local_160[24];
    v35 = *(ptr_u *)&local_1b4[4];
    *(uint64_u *)&local_160[40] = 0;
    v36 = *(ptr_u *)v35;
    if (v36 != NULL) {
        VCALL(v36, 0)(v36, 1);
    }
    *(uint64_u *)v35 = v34;
    sub_1412fed00(((struct s_1412fed00_0 *)(local_198)));
    return v25;
}

void sub_14461f2e0(void *a1, struct s_14461f2e0_1 *a2)
{
    uint32_t v1, v3, v7, v8, v9, v10, v11, v16, v17, v22, v23, v25, v29, v30, v32, v34, v35;
    struct s_14461f2e0_33 *v2;
    struct s_14461f2e0_36 *v4;
    int32_t v5;
    uint64_t v6, v12, v33;
    struct class_1466d09d0 *v13;
    struct class_14633d7c0 *v14;
    struct s_14461f2e0_43 *v15;
    struct s_14461f2e0_35 *v18;
    struct class_1466d09d0 *v19;
    struct class_14633d7c0 *v20;
    struct s_14461f2e0_44 *v21;
    struct s_14461f2e0_39 *v24;
    struct class_1466d09d0 *v26;
    struct class_14633d7c0 *v27;
    struct s_14461f2e0_45 *v28;
    struct s_14461f2e0_41 *v31;
    uint32_t local_5c;
    uint8_t local_58[40];

    v1 = a2->f0x9c_32;
    v2 = ((struct s_140088aa0_34 *)(*(ptr_u *)(sub_144e63d10(v1) + 2344)));
    if (__builtin_expect(!!(v2 == NULL || v2->f0xc_8 == 1), 1)) {
        if ((uint8_t)sub_144e238f0(v1) == 0) {
            sub_1419e67e0(((struct s_1419e67e0_0 *)(local_58)), v1);
            v3 = a2->f0x9c_32;
            v4 = (struct s_14461f2e0_36 *)sub_144da10f0(v3);
            if (__builtin_expect(!!((v4->f0x3c1_8 & 0x40) != 0), 1)) {
                v5 = v4->f0x3b8_32;
                if (v5 >= 1) {
                    v6 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v6 << 2) + 850) << 16 == 0x18e0000) {
                            v7 = (*(uint8_t *)(sub_144e59150(v3) + 43) & 8) == 0 ? (uint32_t)0x9d21b126 : 0xa819d6c3;
                            *(uint32_u *)a1 = v7;
                            return;
                        }
                        v6 = v6 + 1;
                    } while ((uint64_t)v5 != v6);
                }
            }
            if ((uint8_t)sub_141371910(v3) != 0) {
                sub_14461ede0(&local_5c, a2, *(uint32_u *)&local_58[32], *(uint32_u *)&local_58[36]);
                if ((uint8_t)sub_142106550(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32) != 0) {
                    if ((uint8_t)sub_1431b6d80(0x21d833f3) != 0) {
                        v8 = 0x21d833f3;
                        *(uint32_u *)a1 = v8;
                        return;
                    }
                }
                v9 = local_5c;
                if (v9 != 0) {
                    v8 = v9;
                    *(uint32_u *)a1 = v8;
                    return;
                }
                if ((uint8_t)sub_1431b6d80(0x9eaf445) != 0) {
                    v8 = 0x9eaf445;
                    *(uint32_u *)a1 = v8;
                    return;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_140394fa0(((struct s_1400016d0_33 *)(a2))) != 0), 1)) {
                *(uint32_u *)a1 = 0x684af351;
                return;
            }
            v10 = *(uint32_u *)local_58;
            if (v10 != 0) {
                v11 = v10;
            } else {
                v11 = *(uint32_u *)(a2->f0x20_64 + 304);
            }
            *(uint32_u *)a1 = v11;
            return;
        }
        v12 = sub_14527f5c0(a2, 0, 0, 1);
        if (__builtin_expect(!!((uint8_t)sub_140394fa0(((struct s_1400016d0_33 *)(a2))) != 0), 1)) {
            if (__builtin_expect(!!((uint8_t)v12 == 0), 1)) {
                *(uint32_u *)a1 = 0xe51e47f7;
                return;
            }
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    v13 = (struct class_1466d09d0 *)sub_144f97130(80);
                    if (__builtin_expect(!!(v13 != NULL), 0)) {
                        ((struct class_1466d09d0 *)(v13))->ctor();
                        v14 = (struct class_14633d7c0 *)sub_144f97130(24);
                        if (v14 != NULL) {
                            v14->f0x8_64 = 0x100000001;
                            v14->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v14->f0x10_64 = (uint64_t)v13;
                        }
                    } else {
                        v14 = NULL;
                    }
                    v15 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                    if (v15 != NULL) {
                        v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
                        if (v16 == 1) {
                            VCALL(v15, 1)(v15);
                            v17 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
                            if (v17 == 1) {
                                VCALL(v15, 2)(v15);
                            }
                        }
                    }
                    *(ptr_u *)&g_14abcdca8 = v13;
                    *(ptr_u *)&g_14abcdcb0 = v14;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            }
            v18 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
            if (sub_1400ff260(((struct s_1400262f0_0 *)(v18->f0x10_64)), v18->f0x18_16, 0x4296b4ad) != 0) {
                *(uint32_u *)a1 = 0x4296b4ad;
                return;
            }
            *(uint32_u *)a1 = 0xe51e47f7;
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_141371910(v1) != 0), 1)) {
            if (__builtin_expect(!!((uint8_t)v12 == 0), 1)) {
                *(uint32_u *)a1 = 0x4a2d21c0;
                return;
            }
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    v19 = (struct class_1466d09d0 *)sub_144f97130(80);
                    if (__builtin_expect(!!(v19 != NULL), 0)) {
                        ((struct class_1466d09d0 *)(v19))->ctor();
                        v20 = (struct class_14633d7c0 *)sub_144f97130(24);
                        if (v20 != NULL) {
                            v20->f0x8_64 = 0x100000001;
                            v20->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v20->f0x10_64 = (uint64_t)v19;
                        }
                    } else {
                        v20 = NULL;
                    }
                    v21 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                    if (v21 != NULL) {
                        v22 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
                        if (v22 == 1) {
                            VCALL(v21, 1)(v21);
                            v23 = atomic_add32((uint64_t)&v21->f0xc_32, 0xffffffff);
                            if (v23 == 1) {
                                VCALL(v21, 2)(v21);
                            }
                        }
                    }
                    *(ptr_u *)&g_14abcdca8 = v19;
                    *(ptr_u *)&g_14abcdcb0 = v20;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            }
            v24 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
            if (sub_1400ff260(((struct s_1400262f0_0 *)(v24->f0x10_64)), v24->f0x18_16, 0xe543b35) != 0) {
                *(uint32_u *)a1 = 0xe543b35;
                return;
            }
            *(uint32_u *)a1 = 0x4a2d21c0;
            return;
        }
        if ((uint8_t)v12 == 0) {
            v25 = v1;
        } else {
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    v26 = (struct class_1466d09d0 *)sub_144f97130(80);
                    if (__builtin_expect(!!(v26 != NULL), 0)) {
                        ((struct class_1466d09d0 *)(v26))->ctor();
                        v27 = (struct class_14633d7c0 *)sub_144f97130(24);
                        if (v27 != NULL) {
                            v27->f0x8_64 = 0x100000001;
                            v27->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v27->f0x10_64 = (uint64_t)v26;
                        }
                    } else {
                        v27 = NULL;
                    }
                    v28 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                    if (v28 != NULL) {
                        v29 = atomic_add32((uint64_t)&v28->f0x8_32, 0xffffffff);
                        if (v29 == 1) {
                            VCALL(v28, 1)(v28);
                            v30 = atomic_add32((uint64_t)&v28->f0xc_32, 0xffffffff);
                            if (v30 == 1) {
                                VCALL(v28, 2)(v28);
                            }
                        }
                    }
                    *(ptr_u *)&g_14abcdca8 = v26;
                    *(ptr_u *)&g_14abcdcb0 = v27;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            }
            v31 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
            if (sub_1400ff260(((struct s_1400262f0_0 *)(v31->f0x10_64)), v31->f0x18_16, 0x36a29e60) != 0) {
                *(uint32_u *)a1 = 0x36a29e60;
                return;
            }
            v25 = a2->f0x9c_32;
        }
        sub_1419e67e0(((struct s_1419e67e0_0 *)(local_58)), v25);
        v32 = *(uint32_u *)local_58;
        v7 = v32 != 0 ? v32 : 0x874f80a;
    } else {
        sub_1419e67e0(((struct s_1419e67e0_0 *)(local_58)), v1);
        sub_14461ede0(&local_5c, a2, *(uint32_u *)&local_58[32], *(uint32_u *)&local_58[36]);
        v33 = sub_141371910(a2->f0x9c_32);
        v34 = local_5c;
        if (((uint8_t)v33 & (v34 != 0)) != 0) {
            v7 = v34;
        } else {
            v35 = *(uint32_u *)local_58;
            if (v35 != 0) {
                v7 = v35;
            } else {
                v7 = *(uint32_u *)(a2->f0x20_64 + 304);
            }
        }
    }
    *(uint32_u *)a1 = v7;
    return;
}

void *sub_14461f810(uint32_t a1)
{
    struct s_144f01450_0 *v1;
    uint64_t v2;
    struct s_142cfd5e0_0 *v3;
    uint8_t local_16[2];
    uint8_t local_14[4];

    v1 = (struct s_144f01450_0 *)sub_144f013e0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_140133280(local_16, 1, 1);
        v3 = (struct s_142cfd5e0_0 *)sub_144f01450(v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = sub_142cfd5e0(v3, local_14);
            if (v2 == 0) {
                v2 = sub_142cfd690(v3, local_14);
            }
        }
        sub_140133500(*(uint8_t *)local_16, *(uint8_t *)&local_16[1]);
    }
    return (void *)v2;
}

int8_t sub_14461f890(struct s_14461f890_0 *a1)
{
    uint32_t v1;
    struct s_14461f890_32 *v2;
    struct s_140394fb0_0 *v3;

    if ((uint8_t)sub_140394fa0(((struct s_1400016d0_33 *)(a1))) != 0) {
        return 1;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e72530(v1) != 0) {
        v2 = (struct s_14461f890_32 *)sub_144fc0920(v1);
        if (v2 != NULL) {
            v3 = (struct s_140394fb0_0 *)sub_140113b30(v2->f0x14_32, ((void *)(v2->f0x18_64)));
            if (v3 != NULL) {
                if ((uint8_t)sub_140394fa0(v3) != 0) {
                    return 1;
                }
            }
        }
    }
    return sub_144ed25d0(v1);
}

void sub_14461f8f0(struct class_146656b30 *a1)
{
    struct s_14461f8f0_32 *v1;
    struct s_14461f8f0_34 *v2;
    void *v3;
    uint32_t v4, v7, v14, v17, v31, v33;
    uint128_t v5, v8, v9, v11, v13, v16, v20, v21, v25, v32, v34;
    struct s_144e2d5a0_0 *v6;
    uint64_t v10, v18, v28, v29;
    struct s_14461f8f0_35 *v12;
    struct s_14461f8f0_36 *v15;
    uint16_t v19;
    float v22, v23, v24, v35;
    uint8_t v26, v27;
    uint32_t v30;
    uint8_t local_11f;
    uint8_t local_11e;
    uint8_t local_11d;
    uint8_t local_11c[4];
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_14461f8f0_32 *)sub_142bcbdc0(((struct class_14633aab0 *)(a1->f0x2c8_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14461f8f0_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v3 = ((char *)((void *)v2)) + 5440;
    local_b8 = *(uint128_t *)v3;
    v4 = v2->f0x1550_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v4, 1,   &v5);
    v6 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v2);
    sub_141083180(v2->f0x8_64, ((struct s_140008a30_3 *)(local_118)), v6, v5);
    v7 = v2->f0x1550_32;
    v8 = *(uint32_u *)local_118;
    local_c8 = *(uint128_t *)v3;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v7, 1,   &v9);
    v10 = v2->f0x8_64;
    *(ptr_u *)&local_118[8] = v6;
    sub_141083180(v10, ((struct s_140008a30_3 *)(local_118)), v6, v9);
    v11 = *(uint32_u *)&local_118[4];
    v12 = (struct s_14461f8f0_35 *)sub_145128070(v2);
    v13 = *(uint128_t *)v12;
    v14 = v12->f0x10_32;
    v15 = (struct s_14461f8f0_36 *)sub_144ecfea0(v2);
    v16 = *(uint128_t *)v15;
    v17 = v15->f0x10_32;
    v18 = sub_142106410(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v19 = v1->f0x20_16;
    local_11f = v18;
    if (v19 == 0) {
        return;
    }
    local_d8 = v16;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v17, 1,   &v20);
    local_e8 = v13;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v14, 1,   &v21);
    v22 = as_f32((uint32_t)v20) - as_f32((uint32_t)v21);
    v23 = f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22);
    v24 = 0.001f * f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v20 ^ 0x80000000), as_f32((uint32_t)v20))), f32_max_x86(as_f32((uint32_t)v21 ^ 0x80000000), as_f32((uint32_t)v21)));
    v25 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v26 = (uint32_t)v_fcmp_uge32x4(0x3a83126f, v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & (uint32_t)v_fcmp_uge32x4(0x3a83126f, v25);
    local_11e = !(v24 >= v23) & v26;
    local_11d = (v24 >= v23) & v26;
    v27 = (as_f32((uint32_t)v25) >= 2.001f) | (uint8_t)(v_fcmp_ole32x4(0x3fc020c5, v25) & v_fcmp_olt32x4(v25, 0x40001062));
    *(uint32_u *)local_11c = v_fcmp_ole32x4(0x3dced917, v25) & v_fcmp_olt32x4(v25, 0x3f8020c5);
    v28 = 0;
    do {
        v29 = v1->f0x18_64 + (v28 << 3);
        v30 = *(uint32_u *)v29;
        if (v30 < 659733263) {
            if (v30 < -124493323) {
                if (v30 == -2091889508) {
                    if ((*(uint8_t *)local_11c & 1) == 0) goto continue_b34;
                } else {
                    if (v30 != -1340199114) goto continue_b34;
                    if (local_11f == 0) goto continue_b34;
                }
            } else if (v30 == -124493323) {
                if (local_11f == 0 && (a1->f0x4dc_8 & 2) == 0) goto continue_b34;
            } else if (v30 == -94538011) {
                if (local_11e == 0) goto continue_b34;
            } else {
                if (v30 != 285848937) goto continue_b34;
                if ((v27 & 1) == 0) goto continue_b34;
            }
        } else if (v30 > 1908544293) {
            if (v30 == 1908544294) {
                if (local_11d == 0) goto continue_b34;
            } else if (v30 != 2121001692) {
                if (v30 != 2138031769) goto continue_b34;
                if (!(as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(*(uint64_u *)&local_118[8])), ((struct s_1400016d0_33 *)(v2->f0x8_64 & 0xfffffffffffffff0)), local_118, 0, 0)) > 0.001f)) goto continue_b34;
            }
        } else if (v30 != 659733263 && v30 != 953915820) {
            if (v30 != 1687913176) goto continue_b34;
            local_f8 = *(uint128_t *)v12;
            v31 = v12->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v31, 1,   &v32);
            v33 = v15->f0x10_32;
            local_108 = *(uint128_t *)v15;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v33, 1,   &v34);
            v35 = as_f32((uint32_t)v34) - as_f32((uint32_t)v32);
            if (0.001f * f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)(v34 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v34))), f32_max_x86(as_f32((uint32_t)(v32 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v32))) >= f32_max_x86(as_f32((uint32_t)(insert128(v34, as_u32(v35), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v35)) goto continue_b34;
        }
        sub_140210950(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0xadf2fe7e, *(uint32_u *)(v29 + 4));
    continue_b34:
        v28 = v28 + 1;
    } while (v28 < v1->f0x20_16);
    return;
}

float sub_14461fd20(struct class_146656b30 *a1, void *a2)
{
    uint128_t v1;
    float v2;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = sub_14461fd90(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_14461fe20(a1, &local_2c, &local_30, *(uint8_t *)(((char *)(a2)) + 55), *(uint8_t *)(((char *)(a2)) + 60));
    v2 = as_f32(local_2c);
    return f32_fma(as_f32((uint32_t)v1), as_f32(local_30) - v2, v2);
}

float sub_14461fd90(struct s_14461fd90_0 *a1)
{
    uint32_t v1;
    struct s_142232cf0_0 *v2;
    float v3;

    if (a1 == NULL) {
        return 1.0f;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 1.0f;
    }
    if ((uint32_t)sub_1404c2d80(v1, 39) != 0) {
        return 1.0f;
    }
    v2 = (struct s_142232cf0_0 *)sub_1450718b0(a1, 1);
    if (v2 == NULL) {
        v3 = 0.0f;
    } else {
        v3 = (float)(int64_t)(uint64_t)(uint32_t)sub_142232cf0(v2, 500) * 0.25f;
    }
    return f32_min_x86(1.0f, v3);
}

void sub_14461fe20(struct class_146656b30 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    float v2;
    struct s_14461fe20_32 *v3;

    v1 = a5;
    *(uint32_u *)a2 = (uint32_t)sub_1403714a0(a4);
    v2 = as_f32((uint32_t)sub_1403714a0(v1));
    *(float_u *)a3 = v2;
    v3 = (struct s_14461fe20_32 *)a1->f0x10_64;
    if (v3 != NULL) {
        if ((uint8_t)sub_145226d60(v3->f0x9c_32) != 0) {
            *(float_u *)a3 = v2 * 1.2f;
        }
    }
    *(float_u *)a2 = *(float_u *)a2 * a1->f0x4e0_f32;
    *(float_u *)a3 = *(float_u *)a3 * a1->f0x4e4_f32;
    return;
}

struct class_1466a1450 *class_1466a1450::vf1()
{
    struct class_1466a1450 *v1;

    v1 = (struct class_1466a1450 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466a1450_vtbl *)((void *)&g_1466a1450));
        v1->f0x10_32 = this->f0x10_32;
        v1->f0x8_64 = this->f0x8_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1->f0x14_32 = this->f0x14_32;
    }
    return v1;
}

void sub_14461ff20(struct s_14461ff20_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v6, *v12, *v18, *v19, *v25, *v27, *v35, *v36, *v37, *v38, *v43, *v45, *v49;
    int64_t v2;
    uint64_t v4, v9, v10, v11, v13, v14, v20, v22, v26, v31, v39, v40, v42, v44;
    uint128_t v5, v7, v8, v15, v16, v17, v21, v23, v24, v28, v29, v30, v32, v33, v34, v41, v46, v47, v48,
        v50, v51, v52;

    v1 = ((char *)(a3)) - 16;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 4;
    v3 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5 << 4);
    if (!(v2 < 41)) {
        v9 = (uint64_t)(v2 + 1) >> 3;
        v10 = v9 << 4;
        v11 = v9 << 5;
        v12 = ((char *)(a2)) + v10;
        v13 = *(uint64_u *)v12;
        v14 = v11 + (uint64_t)a2;
        if (v13 < *(uint64_u *)a2) {
            v15 = *(uint128_u *)v12;
            *(uint128_u *)v12 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v15;
            v13 = *(uint64_u *)v12;
        }
        if (*(uint64_u *)v14 < v13) {
            *(uint128_u *)v14 = *(uint128_u *)v12;
            v16 = *(uint128_u *)v14;
            *(uint128_u *)v12 = v16;
            if (*(uint64_u *)v12 < *(uint64_u *)a2) {
                v17 = *(uint128_u *)v12;
                *(uint128_u *)v12 = *(uint128_u *)a2;
                *(uint128_u *)a2 = v17;
            }
        }
        v18 = ((char *)(v3)) + v10;
        v19 = ((char *)(v3)) - v10;
        v20 = *(uint64_u *)v3;
        if (v20 < *(uint64_u *)v19) {
            v21 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)v19;
            *(uint128_u *)v19 = v21;
            v20 = *(uint64_u *)v3;
        }
        v22 = -v9;
        if (*(uint64_u *)v18 < v20) {
            *(uint128_u *)v18 = *(uint128_u *)v3;
            v23 = *(uint128_u *)v18;
            *(uint128_u *)v3 = v23;
            if (*(uint64_u *)v3 < *(uint64_u *)v19) {
                v24 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)v19;
                *(uint128_u *)v19 = v24;
            }
        }
        v25 = ((char *)(v1)) + (v22 << 4);
        v26 = *(uint64_u *)v25;
        v27 = ((char *)(v1)) - v11;
        if (v26 < *(uint64_u *)v27) {
            *(uint128_u *)v25 = *(uint128_u *)v27;
            v28 = *(uint128_u *)v25;
            v26 = *(uint64_u *)v25;
            *(uint128_u *)v27 = v28;
        }
        if (*(uint64_u *)v1 < v26) {
            *(uint128_u *)v1 = *(uint128_u *)v25;
            v29 = *(uint128_u *)v1;
            *(uint128_u *)v25 = v29;
            if (*(uint64_u *)v25 < *(uint64_u *)v27) {
                v30 = *(uint128_u *)v25;
                *(uint128_u *)v25 = *(uint128_u *)v27;
                *(uint128_u *)v27 = v30;
            }
        }
        v31 = *(uint64_u *)v3;
        if (v31 < *(uint64_u *)v12) {
            v32 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)v12;
            v31 = *(uint64_u *)v3;
            *(uint128_u *)v12 = v32;
        }
        if (*(uint64_u *)v25 >= v31) {
            v6 = v3;
        } else {
            v33 = *(uint128_u *)v25;
            *(uint128_u *)v3 = v33;
            *(uint128_u *)v25 = *(uint128_u *)v3;
            if (*(uint64_u *)v3 >= *(uint64_u *)v12) {
                v6 = v3;
            } else {
                v34 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)v12;
                *(uint128_u *)v12 = v34;
                v6 = v3;
            }
        }
    } else {
        v4 = *(uint64_u *)v3;
        if (v4 < *(uint64_u *)a2) {
            v5 = *(uint128_u *)v3;
            *(uint128_u *)v3 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v5;
            v4 = *(uint64_u *)v3;
        }
        if (__builtin_expect(!!(*(uint64_u *)v25 >= v31), 0)) {
            v6 = v3;
        } else {
            v7 = *(uint128_u *)v1;
            *(uint128_u *)v1 = *(uint128_u *)v3;
            *(uint128_u *)v3 = v7;
            if (*(uint64_u *)v3 >= *(uint64_u *)a2) {
                v6 = v3;
            } else {
                v8 = *(uint128_u *)v3;
                *(uint128_u *)v3 = *(uint128_u *)a2;
                *(uint128_u *)a2 = v8;
                v6 = v3;
            }
        }
    }
    while ((uint64_t)v6 > (uint64_t)a2) {
        v35 = ((char *)(v6)) - 16;
        if (*(uint64_u *)v6 != *(uint64_u *)v35) break;
        v6 = v35;
    }
    v36 = ((char *)(v3)) + 16;
    while ((uint64_t)v36 < (uint64_t)a3) {
        if (*(uint64_u *)v6 != *(uint64_u *)v36) break;
        v36 = ((char *)(v36)) + 16;
    }
    v37 = v36;
    v38 = v6;
    for (;;) {
        if ((uint64_t)v36 < (uint64_t)a3) {
            v39 = *(uint64_u *)v6;
            v40 = *(uint64_u *)v36;
            if (v39 >= v40) {
                if (v39 > v40) goto L_144620238;
                if (v36 != v37) {
                    *(uint128_u *)v37 = *(uint128_u *)v36;
                    v41 = *(uint128_u *)v37;
                    *(uint128_u *)v36 = v41;
                }
                v37 = ((char *)(v37)) + 16;
            }
            v36 = ((char *)(v36)) + 16;
            continue;
        }
    L_144620238:
        if ((uint64_t)v38 > (uint64_t)a2) {
            for (;;) {
                v42 = *(uint64_u *)v6;
                v43 = ((char *)(v38)) - 16;
                v44 = *(uint64_u *)v43;
                if (v44 >= v42) {
                    if (v44 > v42) break;
                    v45 = ((char *)(v6)) - 16;
                    if (v38 == v6) {
                        v6 = v45;
                    } else {
                        *(uint128_u *)v45 = *(uint128_u *)v43;
                        v46 = *(uint128_u *)v45;
                        *(uint128_u *)v43 = v46;
                        v6 = v45;
                    }
                }
                if ((uint64_t)v43 <= (uint64_t)a2) goto L_b49;
                v38 = v43;
            }
        }
        v43 = v38;
    L_b49:
        if (v36 == a3 && v43 == a2) {
            a1->f0x0_64 = (uint64_t)v6;
            a1->f0x8_64 = (uint64_t)v37;
            return;
        }
        if (v43 == a2) {
            if (v37 != v36) {
                v47 = *(uint128_u *)v6;
                *(uint128_u *)v6 = *(uint128_u *)v37;
                *(uint128_u *)v37 = v47;
            }
            v48 = *(uint128_u *)v6;
            *(uint128_u *)v6 = *(uint128_u *)v36;
            *(uint128_u *)v36 = v48;
            v36 = ((char *)(v36)) + 16;
            v6 = ((char *)(v6)) + 16;
            v37 = ((char *)(v37)) + 16;
            v38 = a2;
        } else {
            v38 = ((char *)(v43)) - 16;
            if (v36 == a3) {
                v49 = ((char *)(v6)) - 16;
                if (v43 != v6) {
                    *(uint128_u *)v38 = *(uint128_u *)v49;
                    v50 = *(uint128_u *)v38;
                    *(uint128_u *)v49 = v50;
                }
                v51 = *(uint128_u *)v49;
                v37 = ((char *)(v37)) - 16;
                *(uint128_u *)v49 = *(uint128_u *)v37;
                *(uint128_u *)v37 = v51;
                v6 = v49;
            } else {
                v52 = *(uint128_u *)v36;
                *(uint128_u *)v36 = *(uint128_u *)v38;
                *(uint128_u *)v38 = v52;
                v36 = ((char *)(v36)) + 16;
            }
        }
    }
}

void sub_144620390(struct s_144620390_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x0_64 + 220;
    *(uint8_t *)v1 = *(uint8_t *)v1 - 1;
    sub_141ae1510(((struct class_1462e6510 *)(a1->f0x8_64)), 0, 0, 0); return;
}

int32_t class_146651560::sub_1446203b0()
{
    uint64_t rdi;
    struct s_1446203b0_33 *v1;
    uint32_t v2, v4, v7, v10, v11, v12, v13, v14, v15, v16;
    void *v3;
    uint64_t v5, v9, v17;
    uint8_t v6, v18;
    float v8, v20;
    struct class_14633aab0 *v19;
    uint16_t local_50;
    uint8_t local_4d;
    uint32_t local_4c;

    if ((this->f0x658_8 & 2) != 0) {
        return 0;
    }
    v1 = (struct s_1446203b0_33 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_142106640(v2) != 0) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v3 = (void *)sub_144d9fa40(v2);
    v4 = this->f0x644_32;
    local_4d = 0;
    sub_142106690(v1, &local_4d);
    v5 = sub_14053dc50(v1);
    v6 = local_4d;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = v4;
        v8 = 0.03f;
    } else if (v3 == NULL) {
        if (__builtin_expect(!!((uint8_t)v5 != 3), 0)) {
            v7 = v4;
            v8 = 0.03f;
        } else {
            v7 = v4 > 499 ? 500 : v4;
            v8 = 0.04f;
        }
    } else {
        v9 = sub_1402ea870(v3, 0xa9a93b9a);
        if ((uint8_t)v5 == 3) {
            v7 = v4 > 499 ? 500 : v4;
            v8 = 0.04f;
        } else if ((uint8_t)v9 == 0) {
            v7 = v4;
            v8 = 0.03f;
        } else {
            v7 = v4 > 499 ? 500 : v4;
            v8 = 0.04f;
        }
    }
    v10 = this->f0x640_32;
    v11 = *(uint32_u *)&g_14abbef40;
    if (v11 < v7 + v10) {
        return 0;
    }
    v12 = v1->f0x9c_32;
    if ((uint8_t)sub_142106710(v12) != 0) {
        return 0;
    }
    v13 = this->f0x648_32;
    v14 = v10 + v13;
    v15 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(((v13 != 0) & (v11 > v14)) != 0), 1)) {
        return v15;
    }
    if ((uint8_t)sub_144db7b40(v12) == 0 && (v16 = this->f0x654_32, ((v16 != 0) & (v11 > v16 + 4000)) != 0)) {
        return v15;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf165)(this)   != 0 || ((this->f0xc0_8 & 8) != 0 && (this->f0x658_8 & 4) != 0)) {
        return v15;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf168)(this)   == 0) {
        return 0;
    }
    v17 = sub_1411b4280(v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_50 = 0;
    }
    if (((uint8_t)v17 | v6 | ((uint8_t)sub_1417db1f0(v1, &local_50) ^ 1)) == 0) {
        v18 = local_50;
        if ((v18 & 0x20) != 0) {
            v8 = 0.07f;
        } else if ((v18 & 0x10) != 0) {
            v8 = 0.05f;
        }
    } else {
        v8 = 0.02f;
    }
    local_4c = 0xbf800000;
    v19 = (struct class_14633aab0 *)this->f0x510_64;
    if ((uint8_t)sub_1400be6b0(v19, 0xefc2af05) != 0) {
        sub_1404c8fd0(v19, 0x20d74180, &local_4c, 0);
        v20 = as_f32(local_4c);
        if (v20 > 0.0f) {
            if (v8 > v20) {
                return v15;
            }
        }
    }
    return 0;
}

void sub_144620600(uint32_t a1)
{
    struct s_1446207f0_0 *v1;

    v1 = (struct s_1446207f0_0 *)sub_144620630(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1446207f0(v1, 0xffffffff); return;
}

void *sub_144620630(uint32_t a1)
{
    struct s_144620630_32 *v1;
    struct class_14665a270 *v2;
    uint16_t v3;
    void *v4, *v6;
    uint64_t v5, v7;

    v1 = (struct s_144620630_32 *)sub_141223540(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        if (__builtin_expect(!!(v1->f0x118_16 > 29), 0)) {
            v2 = NULL;
        } else {
            v2 = (struct class_14665a270 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(((char *)((void *)v1)) + 320)), 208, 16, 0);
            if (v2 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v2;
            }
            v2->f0xc8_64 = 0;
            *(v256_u *)&v2->f0x28_64 = v256(0, 0, 0, 0);
            *(v256_u *)&v2->f0x48_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 104) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 136) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 168) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
            v2->f0x28_64 = (uint64_t)&g_146659790;
            v2->f0x44_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 52) = 0;
            v2->f0x48_32 = 0xffffffff;
            v2->f0x50_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 92) = 0;
            v2->f0x6c_64 = 0xffffffff00000000;
            v2->f0x78_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 132) = 0;
            v2->f0x94_32 = 0;
            v2->f0xa0_64 = (uint64_t)&g_146659790;
            v2->f0x98_32 = 0xffffffff;
            v2->f0xbc_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 172) = 0;
            v2->f0xc0_32 = 0xffffffff;
            v2->vt = ((struct class_14665a270_vtbl *)((void *)&g_14665a270));
            v3 = v1->f0x118_16;
            v4 = (void *)v1->f0x110_64;
            if (v3 != v1->f0x11a_16) {
                v5 = v3;
                v6 = v4;
            } else {
                v7 = (uint64_t)v3 << 3;
                v6 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, v7 + 128, 144);
                memcpy(v6, v4, v7);
                if (__builtin_expect(!!(v4 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
                v1->f0x11a_16 = v3 + 16;
                v1->f0x110_64 = (uint64_t)v6;
                v5 = v1->f0x118_16;
            }
            v1->f0x118_16 = v5 + 1;
            *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = v2;
            sub_1453f8e30(((struct class_146659830 *)(v2)));
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    }
    return (void *)v2;
}

void sub_1446207f0(struct s_1446207f0_0 *a1, uint32_t a2)
{
    sub_145239920(((struct class_14665a240 *)(a1)), -1.0f);
    a1->f0x14_32 = a2;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x20_8 = a1->f0x20_8 & 0xfe;
    a1->f0xc8_32 = 0;
    a1->f0xcc_8 = 0;
    return;
}

int32_t sub_144620830(struct s_144620830_0 *a1)
{
    uint64_t rsi;
    struct s_144620830_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_28[12];

    v1 = (struct s_144620830_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x10_8 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143c5a3a0(a1) != 0) {
        v2 = sub_1446208b0(a1);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        if ((uint8_t)sub_1446208f0(a1) != 0) {
            return v3;
        }
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), local_28);
        if (*(float_u *)&local_28[8] >= 0.0f) {
            return v3;
        }
    }
    return 0;
}

uint64_t sub_1446208b0(struct s_1446208b0_0 *a1)
{
    struct s_1446208b0_32 *v1;

    v1 = (struct s_1446208b0_32 *)sub_144dd1230(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x10_8 & 1) == 0), 0)) {
        return 0;
    }
    return sub_14150c860(a1);
}

int8_t sub_1446208f0(struct s_144620910_0 *a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_144620910)(a1,   &v1);
    return as_f32((uint32_t)v1) >= *(float_u *)&g_149e393f0;
}

void sub_144620910(struct s_144620910_0 *a1)
{
    uint32_t v1;
    struct s_144620910_32 *v2;
    float v3;
    bool v4;
    uint64_t local_18;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144620910_32 *)sub_144dd1230(v1);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x10_8 & 1) == 0), 1)) {
        return;
    }
    v3 = v2->f0x44_f32;
    v4 = f32_unordered(v3, 1.0f);
    if (f32_lessgreater(v3, 1.0f) || v4) {
        if (sub_1450f21c0(v1) != 0) {
            sub_14016a100(((struct s_14016a100_0 *)(&local_18)), a1, 0x34c53e77);
            sub_14411e650(((struct s_140676570_33 *)(v2)), local_18); return;
        }
    }
    return;
}

void sub_1446209a0(struct s_1446209a0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4;
    uint128_t v2, v5, v6, v7, v8, v9, v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)a1->f0x20_64;
    VCALL(v1, 9)(v1, &local_78, a2 == 0);
    v2 = v_fsub32x4(local_78, *(uint128_u *)a1->f0x28_64);
    v3 = *(ptr_u *)(a1->f0x8_64 + 16);
    v4 = *(ptr_u *)a1->f0x18_64;
    v5 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)v3), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)(v3)) + 16)), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)(v3)) + 32)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!((uint8_t)sub_1452da600(v4, a2) != 0), 1)) {
        v10 = 0;
    } else {
        v10 = *(uint32_u *)&g_149e3904c;
    }
    sub_14196c5a0(&local_78);
    local_58 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
    local_68 = *(uint128_t *)a1->f0x30_64;
    if ((uint8_t)sub_14196c690(((struct s_140008a30_3 *)(&local_78)), ((struct s_140014c20_0 *)(&local_68)), ((struct s_140014c20_0 *)(&local_58)), v10) == 0) {
        sub_1411b35b0(v4, a2, 0.1f, 0);
    }
    return;
}

struct class_146650f20 *class_146650f20::ctor_2(struct class_146650f20 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor_2(((struct class_146651560 *)(a2)));
    this->vt = ((struct class_146650f20_vtbl *)((void *)&g_146650f20));
    this->f0x6a8_32 = 0;
    this->f0x6b0_64 = 0;
    this->f0x6b8_8 = 0;
    this->f0x6a0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x12c;
    if ((*(uint8_t *)&g_14a955035 & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x100000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x100000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x100000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146651560 *class_146651560::ctor_2(struct class_146651560 *a2)
{
    struct class_146651560 *self = this;
    void *v1;
    uint8_t v2;
    uint64_t v3, v4;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)self))->ctor();
    self->vt = ((struct class_146651560_vtbl *)((void *)&g_146651560));
    *(uint128_t *)(((char *)((void *)self)) + 560) = 0;
    self->f0x240_8 = a2->f0x240_8;
    *(v256_u *)(((char *)((void *)self)) + 624) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 720) = v256(0, 0, 0, 0);
    self->f0x2f0_64 = 0;
    *(v256_u *)&self->f0x290_32 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)self)) + 688;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 592) = v256(0, 0, 0, 0);
    self->f0x278_32 = 4;
    *(uint128_t *)(((char *)((void *)self)) + 736) = 0;
    self->f0x2f0_16 = 0;
    self->f0x248_64 = (uint64_t)&g_1465200f0;
    *(uint128_t *)(((char *)((void *)self)) + 640) = 0;
    self->f0x290_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 664) = 0;
    self->f0x2a8_32 = 0;
    self->f0x2c0_32 = 0;
    *(uint128_t *)v1 = 0;
    self->f0x2d8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 712) = 0;
    self->f0x27c_32 = 4;
    self->f0x308_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 760) = 0;
    self->f0x320_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 784) = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)self + 808)))->ctor();
    self->f0x388_64 = a2->f0x388_64;
    self->f0x390_32 = a2->f0x390_32;
    self->f0x394_8 = a2->f0x394_8;
    self->f0x395_8 = a2->f0x395_8;
    v2 = (self->f0x396_8 & 0xfe) | (a2->f0x396_8 & 1);
    self->f0x396_8 = v2;
    self->f0x396_8 = (v2 & 0xfd) | (a2->f0x396_8 & 2);
    self->f0x398_64 = a2->f0x398_64;
    *(v256_u *)(((char *)((void *)self)) + 928) = v256(0, 0, 0, 0);
    self->f0x3c0_32 = 3;
    self->f0x3c4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 968) = v256(0, 0, 0, 0);
    self->f0x3e8_32 = 3;
    self->f0x3ec_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1008) = v256(0, 0, 0, 0);
    self->f0x410_32 = 3;
    self->f0x414_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1048) = v256(0, 0, 0, 0);
    self->f0x438_32 = 3;
    self->f0x43c_8 = 0;
    self->f0x448_64 = 0;
    self->f0x450_32 = 0;
    self->f0x440_8 = 1;
    self->f0x45c_32 = 0;
    self->f0x460_64 = (uint64_t)self + 1128;
    self->f0x458_32 = 4;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)self)) + 1152)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)self + 1216)))->ctor();
    *(uint128_t *)(((char *)((void *)self)) + 1312) = 0;
    self->f0x530_64 = 0;
    self->f0x538_64 = 0x1ffffffff;
    self->f0x540_32 = 0;
    self->f0x544_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1352) = 0;
    self->f0x558_64 = 0;
    self->f0x560_64 = 0x1ffffffff;
    self->f0x568_32 = 0;
    self->f0x56c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1392) = 0;
    self->f0x580_64 = 0;
    self->f0x588_64 = 0x1ffffffff;
    self->f0x590_32 = 0;
    self->f0x594_8 = 0;
    self->f0x5a8_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1432) = 0;
    self->f0x5b0_64 = 0x1ffffffff;
    self->f0x5b8_32 = 0;
    self->f0x5bc_8 = 0;
    self->f0x5c8_32 = 0;
    self->f0x5c0_64 = 0;
    sub_140a18e10(((struct s_140a18e10_0 *)(((char *)((void *)self)) + 1488)));
    self->f0x620_32 = 0;
    self->f0x624_16 = 0;
    self->f0x630_32 = a2->f0x630_32;
    self->f0x634_64 = a2->f0x634_64;
    self->f0x63c_32 = a2->f0x63c_32;
    *(uint128_t *)(((char *)((void *)self)) + 1600) = *(uint128_t *)(((char *)((void *)a2)) + 1600);
    self->f0x650_64 = a2->f0x650_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        self->f0x658_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        self->f0x65c_32 = 0;
    }
    self->f0x660_8 = a2->f0x660_8;
    self->f0x661_8 = a2->f0x661_8;
    self->f0x663_32 = a2->f0x663_32;
    *(uint128_u *)(((char *)((void *)self)) + 1640) = 0;
    self->f0x678_64 = 0;
    self->f0x680_64 = 0x40ffffffff;
    self->f0x688_32 = 0;
    self->f0x68c_8 = 0;
    return self;
}

void sub_144620f40(struct class_146650f20 *a1)
{
    ((struct class_146651560 *)((struct class_146651560 *)a1))->dtor(); return;
}
