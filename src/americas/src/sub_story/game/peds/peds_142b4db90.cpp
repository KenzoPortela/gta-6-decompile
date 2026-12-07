#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/system/system_140764360.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b220.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_1408fea70.h"
#include "americas/src/sub_story/game/streaming/streaming_140948610.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b7aae0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/scene/scene_140be8f20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e350.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d290.h"
#include "americas/src/sub_story/game/peds/peds_140c7d3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/camera/camera_140f0a5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410323c0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1500.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148d40.h"
#include "americas/src/sub_story/game/audio/audio_1411c52c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/physics/physics_141288380.h"
#include "americas/src/sub_story/game/physics/physics_141289110.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/network/network_141472630.h"
#include "americas/src/sub_story/game/camera/camera_1414727a0.h"
#include "americas/src/sub_story/game/script/script_1414b6bb0.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14156d030.h"
#include "americas/src/sub_story/game/network/network_141643350.h"
#include "americas/src/sub_story/game/network/network_141643590.h"
#include "americas/src/sub_story/game/peds/peds_141650f60.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/peds/peds_141900350.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/peds/peds_141a0f8e0.h"
#include "americas/src/sub_story/game/peds/peds_141a0fa50.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa3ed0.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/animation/animation_141b94330.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5b90.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5db0.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba6050.h"
#include "americas/src/sub_story/game/camera/camera_141c95700.h"
#include "americas/src/sub_story/game/peds/peds_141cc6310.h"
#include "americas/src/sub_story/game/weapons/weapons_141d14310.h"
#include "americas/src/sub_story/game/peds/peds_141d45d40.h"
#include "americas/src/sub_story/game/network/network_141df2d60.h"
#include "americas/src/sub_story/game/network/network_141dfbd80.h"
#include "americas/src/sub_story/game/system/system_141e1ff30.h"
#include "americas/src/sub_story/game/camera/camera_141fed170.h"
#include "americas/src/sub_story/game/streaming/streaming_1423577f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/system/system_1428c7cd0.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/peds/peds_142b4d170.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4d1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4d960.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4d9c0.h"
#include "americas/src/sub_story/game/peds/peds_142b4da20.h"
#include "americas/src/sub_story/game/peds/peds_142b4da80.h"
#include "americas/src/sub_story/game/peds/peds_142b4dae0.h"
#include "americas/src/sub_story/game/peds/peds_142b5b100.h"
#include "americas/src/sub_story/game/peds/peds_142b61fc0.h"
#include "americas/src/sub_story/game/peds/peds_142b61ff0.h"
#include "americas/src/sub_story/game/peds/peds_142b62100.h"
#include "americas/src/sub_story/game/peds/peds_142b62940.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/camera/camera_142f78f70.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/weapons/weapons_142fcbd80.h"
#include "americas/src/sub_story/game/system/system_142fcbe80.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_143031be0.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_143041660.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/streaming/streaming_143060e80.h"
#include "americas/src/sub_story/game/audio/audio_143060ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/animation/animation_1431aaa10.h"
#include "americas/src/sub_story/game/animation/animation_1431aaa40.h"
#include "americas/src/sub_story/game/animation/animation_1431aaa70.h"
#include "americas/src/sub_story/game/animation/animation_1431aaaa0.h"
#include "americas/src/sub_story/game/animation/animation_1431aaad0.h"
#include "americas/src/sub_story/game/animation/animation_1431aab30.h"
#include "americas/src/sub_story/game/animation/animation_1431aab60.h"
#include "americas/src/sub_story/game/animation/animation_1431ab810.h"
#include "americas/src/sub_story/game/camera/camera_1431ab820.h"
#include "americas/src/sub_story/game/audio/audio_143869da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/scene/scene_144f82d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/peds/peds_1450712c0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_14515c1b0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/system/system_1452290f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/task/ai_145364dc0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"
#include "americas/src/sub_story/game/physics/physics_1455b4db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457444d0.h"
#include "americas/src/sub_story/game/peds/peds_145744570.h"
#include "americas/src/sub_story/game/renderer/renderer_145793ba0.h"
#include "americas/src/sub_story/game/audio/audio_1457c21e0.h"
#include "americas/src/sub_story/game/peds/peds_14584cd90.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"

void sub_142b4db90(struct s_142b4db90_0 *a1)
{
    uint32_t v1;
    struct s_142b4db90_32 *v2;
    struct s_142b4db90_33 *v3;
    struct s_142b4db90_34 *v4;

    if (__builtin_expect(!!(a1 == NULL || a1->f0x30_8 != 3), 1)) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142b4db90_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142b4db90_33 *)sub_144e63d10(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142b4db90_34 *)v3->f0x928_64;
    if (v4 != NULL && (uint8_t)(v4->f0xc_8 - 1) <= 1) {
        v2->f0x140c_64 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 4640) = 0;
        if ((~(uint8_t)movemask32x4(u128(0xffffffffffffffff, 0xffffffffffffffff)) & 7) == 0) {
            *(uint128_t *)(((char *)((void *)v2)) + 4656) = 0;
        }
        v3->f0xb34_8 = 0;
    }
    return;
}

void sub_142b4dc20(struct s_142b4dc20_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];

    if (a1 != NULL && a1->f0x30_8 == 3) {
        if ((uint8_t)sub_14530eff0(a1, 18) == 0) {
            sub_1431aaa10(a2, local_78);
            sub_1431aaa40(a2, local_c8);
            sub_1431aaa70(a2, &local_88);
            sub_1431aaaa0(a2, &local_98);
            v1 = *(uint128_t *)local_78;
            v2 = local_88;
            v3 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)local_c8, v1), u128(0x3dcf4b303e0f8e00, 0x3d66956036800000), v1);
            v4 = v_fmuladd32x4(v_fsub32x4(local_98, v2), u128(0x3ea57f3c3f5c4430, 0x3de83ed03d001000), v2);
            v5 = sub_144fe4680(a1);
            local_a8 = v4;
            local_b8 = v3;
            sub_142b4dd90(a1, v5, &local_b8, &local_a8);
        } else {
            *(ptr_u *)local_78 = local_c8;
            *(ptr_u *)local_c8 = a1;
            *(ptr_u *)&local_78[8] = (void *)sub_142b4dd60;
            *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
        }
    }
    return;
}

struct s_142b4dd60_16 *sub_142b4dd60(void *a1)
{
    struct s_142b4dd60_32 *v1;
    struct s_142b4dd60_16 *v2;

    v1 = ((struct s_140051d40_34 *)(*(ptr_u *)a1));
    v2 = (struct s_142b4dd60_16 *)sub_140960030(v1->f0x30_8, v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x231_8 = v2->f0x231_8 | 0x10;
    }
    return v2;
}

void sub_142b4dd90(void *a1, uint64_t a2, void *a3, void *a4)
{
    uint128_t v1;
    uint8_t local_58[32];
    uint8_t local_38[48];

    *(ptr_u *)local_38 = a1;
    *(uint64_u *)&local_38[8] = a2;
    *(uint128_t *)&local_38[16] = *(uint128_t *)a3;
    v1 = *(uint128_t *)a4;
    *(ptr_u *)local_58 = local_38;
    *(uint128_t *)&local_38[32] = v1;
    *(ptr_u *)&local_58[8] = (void *)sub_142b4ddf0;
    *(ptr_u *)&local_58[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_58)));
    return;
}

void sub_142b4ddf0(struct s_142b4ddf0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v6, v9;
    struct s_142b4ddf0_32 *v3;
    struct s_142b4ddf0_33 *v5;
    uint8_t v7;
    struct s_142b4ddf0_34 *v8;
    void *v10;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[68];
    uint8_t local_30[25];

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint32_u *)&local_78[8] = v2;
    *(uint32_u *)&local_78[48] = 0xffff;
    *(uint128_u *)&local_78[52] = 0;
    *(uint8_t *)&local_30[16] = v1 != 0;
    *(uint128_u *)local_30 = 0;
    *(uint16_u *)&local_30[17] = 0;
    *(uint8_t *)&local_30[19] = 1;
    *(uint32_u *)&local_30[20] = 0;
    *(uint8_t *)&local_30[24] = 0;
    v5 = (struct s_142b4ddf0_33 *)a1->f0x8_64;
    if (v5 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = v5->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_78[12] = v6;
    *(uint128_t *)&local_78[16] = v_fmul32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), *(uint128_u *)(((char *)((void *)a1)) + 16));
    v10 = *(ptr_u *)&g_14ab56d70;
    *(uint128_t *)&local_78[32] = v_fmul32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), *(uint128_u *)(((char *)((void *)a1)) + 32));
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    sub_1427ae2c0(v10, ((struct s_1427ad370_2 *)(local_78)), ((uint64_t)(local_d8)), ((uint64_t)(local_b8)), ((uint64_t)(local_98)));
    sub_140155cf0(((struct s_140155cf0_0 *)(local_30)));
    return;
}

void sub_142b4df30(struct s_142b4df30_0 *a1, struct s_144d9e2f0_0 *a2, uint64_t a3)
{
    uint64_t v1, v11, v12, v13;
    uint8_t v2, v3;
    struct s_142b4df30_32 *v4;
    uint32_t v5, v6, v7, v8, v10, v15, v17;
    struct s_142b4df30_34 *v9;
    int64_t v14;
    struct s_142b4df30_33 *v16;
    uint8_t local_5c[10];
    uint8_t local_50[32];

    if (a1 == NULL) {
        return;
    }
    v1 = sub_1431aab60(a2);
    v2 = (uint8_t)sub_1431aab30(a2);
    if (((uint8_t)v1 | v2) != 1) {
        return;
    }
    v3 = a1->f0x30_8;
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v6 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    v7 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1431aaad0)(a2, __noarg);
    if (v7 == 1) {
        if (a3 == 0) {
            v8 = 0x1ffff;
        } else {
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = (uint32_t)((a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        }
        *(uint32_u *)&local_5c[4] = v8;
        *(uint32_u *)local_5c = v6;
        *(ptr_u *)local_50 = local_5c;
        *(uint8_t *)&local_5c[8] = v1;
        *(ptr_u *)&local_50[8] = (void *)sub_142b4e1f0;
        *(uint8_t *)&local_5c[9] = v2;
        v11 = (uint64_t)sub_142b4e1d0;
        v12 = (uint64_t)local_50;
        v13 = (uint64_t)sub_140004380;
    } else {
        if (v7 != 0) {
            *(ptr_u *)local_50 = local_5c;
            *(ptr_u *)&local_50[8] = (void *)sub_142b4e2c0;
            *(uint32_u *)local_5c = v6;
            *(uint8_t *)&local_5c[4] = v1;
            *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
            *(uint8_t *)&local_5c[5] = v2;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            v14 = 17;
            v12 = (uint64_t)local_50;
            sub_1402e5b80(v14, ((struct s_140007b80_0 *)(v12)));
            return;
        }
        if (a3 == 0) {
            v15 = 0x1ffff;
        } else {
            v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v17 = (uint32_t)((a3 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            v15 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
        }
        *(uint32_u *)local_5c = v6;
        *(uint32_u *)&local_5c[4] = v15;
        *(uint8_t *)&local_5c[8] = v1;
        *(ptr_u *)local_50 = local_5c;
        *(uint8_t *)&local_5c[9] = v2;
        *(ptr_u *)&local_50[8] = (void *)sub_142b4e100;
        v11 = (uint64_t)sub_142b4e1d0;
        v12 = (uint64_t)local_50;
        v13 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v12 + 16) = v11;
    *(uint64_u *)(v12 + 24) = v13;
    v14 = 4;
    sub_1402e5b80(v14, ((struct s_140007b80_0 *)(v12)));
    return;
}

void sub_142b4e100(struct s_142b4e100_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v5, v6, v7, v8, v9, v14, v15;
    uint64_t v2, v3, v10, v11, v12;
    struct s_142b4e100_32 *v4;
    struct s_142b4e100_33 *v13;
    struct s_141aa3ef0_0 *v16;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = v1;
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if (!((~v6 & v4->f0x30_32) != 0)) {
            v7 = v1 & 0xfffe0000;
            v8 = v6 & 0x7fe0000;
            if (v8 != v7) {
                a3 = v8;
                v2 = v7;
                v3 = 0;
            } else {
                a3 = v8;
                v2 = v7;
                v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
            }
        } else {
            a3 = v6;
            v2 = v1;
            v3 = 0;
        }
    }
    v9 = a1->f0x0_32;
    v10 = (a3 & 0xffffffffffffff00) | a1->f0x9_8;
    v11 = (v2 & 0xffffffffffffff00) | a1->f0x8_8;
    v12 = (uint64_t)v9 & 0x1ffff;
    if (v12 != 0x1ffff) {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v13 != NULL) {
            v14 = v13->f0x30_32;
            v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            v16 = (struct s_141aa3ef0_0 *)((((v9 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
            sub_141aa3ed0(v16, v11, v10, ((void *)(v3))); return;
        }
    }
    v16 = NULL;
    sub_141aa3ed0(v16, v11, v10, ((void *)(v3))); return;
}

void sub_142b4e1d0(struct s_142b4e1d0_0 *a1, struct s_142b4e1d0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        a1->f0x8_16 = a2->f0x8_16;
    }
    return;
}

void sub_142b4e1f0(struct s_142b4e1f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v5, v6, v7, v8, v9, v14, v15;
    uint64_t v2, v3, v10, v11, v12;
    struct s_142b4e1f0_32 *v4;
    struct s_142b4e1f0_33 *v13;
    struct s_141aa3ef0_0 *v16;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = v1;
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if (!((~v6 & v4->f0x30_32) != 0)) {
            v7 = v1 & 0xfffe0000;
            v8 = v6 & 0x7fe0000;
            if (v8 != v7) {
                a3 = v8;
                v2 = v7;
                v3 = 0;
            } else {
                a3 = v8;
                v2 = v7;
                v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
            }
        } else {
            a3 = v6;
            v2 = v1;
            v3 = 0;
        }
    }
    v9 = a1->f0x0_32;
    v10 = (a3 & 0xffffffffffffff00) | a1->f0x9_8;
    v11 = (v2 & 0xffffffffffffff00) | a1->f0x8_8;
    v12 = (uint64_t)v9 & 0x1ffff;
    if (v12 != 0x1ffff) {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v13 != NULL) {
            v14 = v13->f0x30_32;
            v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            v16 = (struct s_141aa3ef0_0 *)((((v9 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
            sub_143060e80(v16, v11, v10, v3); return;
        }
    }
    v16 = NULL;
    sub_143060e80(v16, v11, v10, v3); return;
}

void sub_142b4e2c0(struct s_142b4e2c0_0 *a1)
{
    uint32_t v1, v6, v7;
    uint8_t v2, v3;
    uint64_t v4;
    struct s_142b4e2c0_32 *v5;
    struct s_143060ea0_0 *v8;

    v1 = a1->f0x0_32;
    v2 = a1->f0x5_8;
    v3 = a1->f0x4_8;
    v4 = (uint64_t)v1 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v8 = (struct s_143060ea0_0 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
            sub_143060ea0(v8, v3, v2); return;
        }
    }
    v8 = NULL;
    sub_143060ea0(v8, v3, v2); return;
}

void sub_142b4e340(struct s_140846be0_1 *a1, struct s_142b4e340_1 *a2)
{
    struct s_140846be0_1 *v1;
    struct s_142b4e340_32 *v2;
    uint32_t v3, v4;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140846be0_1 *)sub_1452c9e40(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142b4e340_32 *)sub_1408fe800(a2->f0x290_32, a2->f0x2a8_8);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xbc_32;
    if (v3 != 0) {
        sub_142fcbe80(v1, a1, v3);
    }
    v4 = v2->f0xc0_32;
    if (v4 != 0) {
        sub_142fcbe80(a1, v1, v4); return;
    }
    return;
}

void sub_142b4e3c0(void *a1, struct s_142b4e3c0_1 *a2, struct s_142b4e3c0_2 *a3)
{
    uint64_t rbp;
    void *v1;
    uint32_t v2, v11, v12, v15, v17, v19, v26, v31;
    uint64_t v3, v14, v32;
    struct s_142b4e3c0_33 *v4;
    struct s_142b4e3c0_35 *v5;
    int16_t v6, v7, v35, v36;
    uint128_t v8, v9, v38, v39, v40, v42, v43, v44, v46, v47, v49, v50, v51, v52, v53, v54;
    struct s_142b4e3c0_36 *v10;
    bool v13, v16, v21, v25;
    uint64_t v18, v20, v22, v23, v24;
    uint8_t v27, v29, v30, v37;
    struct s_142b4e3c0_41 *v28, *v41;
    struct s_142b4e3c0_38 *v33;
    struct s_142b4e3c0_40 *v34;
    float v45, v48;
    uint32_t local_26c;
    uint8_t local_268[64];
    uint8_t local_228[64];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[64];
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = (void *)sub_144d9fa40(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_1455b4db0(v1, local_228);
    if (__builtin_expect(!!(*(uint8_t *)local_228 > 1), 0)) {
        return;
    }
    local_26c = 0xffffffff;
    if (__builtin_expect(!!((uint8_t)sub_140289570(a3, 0x1b5fbc3c, &local_26c) != 0), 1)) {
        sub_14515c1b0(((struct s_1402c5990_0 *)(local_268)), a3);
        v2 = *(uint32_u *)local_268;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) == (uint16_t)(v2 >> 16)), 1)) {
            v4 = ((struct s_142b4e3c0_33 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                v5 = ((struct s_140039400_35 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
                if (v5 != NULL) {
                    if (v5->f0x10_8 == 6) {
                        v6 = *(uint16_u *)&local_268[4];
                        if (v6 != 0xfffe) {
                            v7 = (uint16_t)sub_1403dc2f0(v4, v6);
                            if (v7 == 0xffff || v7 >= v5->f0x9a_16) goto L_b29;
                            v5 = ((struct s_140039400_35 *)(*(ptr_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3))));
                            if (v5 == NULL) goto L_b29;
                        }
                    }
                    v8 = *(uint128_t *)(((char *)((void *)v5)) + 32);
                    v9 = *(uint128_t *)(((char *)((void *)v5)) + 48);
                    v10 = (struct s_142b4e3c0_36 *)VCALL(a3, 36)(a3);
                    if (v10 == NULL) {
                        VCALL(a3, 26)(a3, local_26c, local_228);
                    } else {
                        v11 = v10->f0x90_32;
                        for (;;) {
                        continue_b13:
                            if (__builtin_expect(!!((v11 & 0x1ff0000) == 0), 1)) {
                                v12 = atomic_cas32((uint64_t)&v10->f0x90_32, v11, v11 + 1);
                                v13 = v11 == v12;
                                if (v11 == v12) break;
                                v11 = v13 ? (uint64_t)v11 : (uint64_t)v12;
                            } else {
                                v14 = v11;
                                v15 = atomic_cas32((uint64_t)&v10->f0x90_32, v11, v11 + 256);
                                v16 = v11 == v15;
                                if (__builtin_expect(!!(v11 != v15), 0)) {
                                    v11 = v16 ? v14 : (uint64_t)v15;
                                    continue;
                                }
                                v17 = ((uint32_t)v10->f0x98_64 >> 7) & 0xffffff;
                                v18 = v10->f0x98_64;
                                v19 = v17;
                                while (v19 != 0) {
                                    if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                                        pause();
                                        v18 = v10->f0x98_64;
                                    } else {
                                        v20 = atomic_cas64((uint64_t)&v10->f0x98_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                                        v21 = v18 == v20;
                                        v22 = v21 ? v18 : v20;
                                        if (v18 == v22) {
                                            v11 = v14;
                                            goto continue_b13;
                                        }
                                        v18 = v22;
                                    }
                                    v19 = v19 - 1;
                                }
                                v23 = v10->f0x98_64;
                                do {
                                    *(uint64_u *)local_228 = v23;
                                    for (; v23 <= 4294967295; v23 = *(uint64_u *)local_228) {
                                        if ((uint8_t)sub_140006180(((char *)((void *)v10)) + 152, 1, local_228) != 0) {
                                            v11 = v14;
                                            goto continue_b13;
                                        }
                                    }
                                    v24 = atomic_cas64((uint64_t)&v10->f0x98_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                                    v25 = v23 == v24;
                                    v23 = v25 ? v23 : v24;
                                } while (*(uint64_u *)local_228 != (uint64_t)v23);
                                v11 = v14;
                            }
                        }
                        VCALL(a3, 26)(a3, local_26c, local_228);
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v10)) + 144)));
                        rbp = 0xffffffff00000000;
                    }
                    if ((uint8_t)sub_142f78f70(a3, 0) == 0) {
                        v26 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        v27 = 1;
                        goto L_b46;
                    }
                    v28 = (struct s_142b4e3c0_41 *)a3->f0x20_64;
                    if (v28 == NULL) {
                        v26 = 0;
                    } else {
                        v29 = v28->f0x3da_8 & 0x1f;
                        v26 = (__clobbered_rcx & 0xffffffffffffff00) | ((v29 == 12) | (v29 == 2));
                    }
                    v30 = v26;
                    v27 = v30 ^ 1;
                    goto L_b46;
                }
            }
        }
    }
L_b29:
    if ((uint8_t)sub_140289570(a3, 0xa4f43033, &local_26c) == 0) {
        return;
    }
    sub_14386b830(((struct s_1402c5990_0 *)(local_268)), a3);
    v31 = *(uint32_u *)local_268;
    v32 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v31 << 4);
    if (*(uint16_u *)(v32 + 8) != (uint16_t)(v31 >> 16)) {
        return;
    }
    v33 = ((struct s_142b4e3c0_38 *)(*(ptr_u *)v32));
    if (v33 == NULL) {
        return;
    }
    v34 = ((struct s_140039400_35 *)(*(ptr_u *)(v33->f0x8_64 + 32)));
    if (v34 == NULL) {
        return;
    }
    if (v34->f0x10_8 == 6) {
        v35 = *(uint16_u *)&local_268[4];
        if (v35 != 0xfffe) {
            v36 = (uint16_t)sub_1403dc2f0(v33, v35);
            if (v36 == 0xffff || v36 >= v34->f0x9a_16) {
                return;
            }
            v34 = ((struct s_140039400_35 *)(*(ptr_u *)(v34->f0x70_64 + ((uint64_t)v36 << 3))));
            if (v34 == NULL) {
                return;
            }
        }
    }
    v8 = *(uint128_t *)(((char *)((void *)v34)) + 32);
    v9 = *(uint128_t *)(((char *)((void *)v34)) + 48);
    VCALL(a3, 26)(a3, local_26c, local_228);
    v37 = (uint8_t)sub_142f78f70(a3, 1);
    v26 = 0;
    v27 = v37 ^ 1;
L_b46:
    v39 = *(uint128_t *)&local_228[16];
    v38 = *(uint128_t *)local_228;
    v40 = *(uint128_t *)&local_228[32];
    v41 = (struct s_142b4e3c0_41 *)a3->f0x20_64;
    v42 = v_fmul32x4(v_fsub32x4(v8, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v43 = v_fadd32x4(v_shuffle32x4(0, v42, 0, 1, 6, 3), *(uint128_u *)&local_228[48]);
    v44 = v_fadd32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v42);
    if (!((uint8_t)v26 == 0)) {
        *(uint128_t *)local_268 = v38;
        *(uint128_t *)&local_268[16] = v39;
        *(uint128_t *)&local_268[32] = v40;
        if (v41 == NULL) {
            v45 = 0.0f;
        } else {
            v45 = v41->f0x370_f32;
        }
        v46 = (uint128_t)as_u32(v45 + as_f32((uint32_t)v_shuffle64x2(v44, v44, 1, 2)));
        *(uint128_t *)&local_268[48] = v_fmuladd32x4(v40, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v43);
        v47 = v_shuffle32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v44, 4, 5, 2, 3);
        local_198 = v_shuffle32x4(v47, v47, 0, 1, 6, 4);
        sub_142ff34f0(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), a2, ((struct s_14021df50_1 *)(local_268)), &local_198, 0x987eac24, ((uint64_t)(a3)));
    } else {
        sub_142ff39f0(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), 0x987eac24);
    }
    if (v27 == 0) {
        sub_142ff39f0(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), 0x52bf3271);
    } else {
        *(uint128_t *)local_268 = v38;
        *(uint128_t *)&local_268[16] = v39;
        *(uint128_t *)&local_268[32] = v40;
        if (v41 == NULL) {
            v48 = 0.0f;
        } else {
            v48 = v41->f0x374_f32;
        }
        v49 = (uint128_t)as_u32(v48 + as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3)));
        *(uint128_t *)&local_268[48] = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v49, v49, 0, 0, 0, 0), v43);
        v50 = v_shuffle32x4(v44, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), 0, 5, 2, 3);
        local_1a8 = v_shuffle32x4(v50, v50, 0, 1, 6, 4);
        sub_142ff34f0(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), a2, ((struct s_14021df50_1 *)(local_268)), &local_1a8, 0x52bf3271, ((uint64_t)(a3)));
    }
    *(uint128_t *)&local_268[16] = v39;
    *(uint128_t *)local_268 = v38;
    *(uint128_t *)&local_268[32] = v40;
    *(uint128_t *)&local_268[48] = v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v44, v44, 2, 2, 6, 6), v43);
    v51 = v_shuffle32x4(v_shuffle32x4(v44, 0x3e4ccccd, 0, 1, 4, 3), v44, 0, 2, 5, 4);
    local_1b8 = v_shuffle32x4(v51, v51, 0, 2, 5, 7);
    sub_142ff34f0(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), a2, ((struct s_14021df50_1 *)(local_268)), &local_1b8, 0x10b8c069, ((uint64_t)(a3)));
    v52 = (uint32_t)v44;
    v53 = v_shuffle32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v44, 0, 5, 6, 3);
    v54 = v_fmul32x4(v38, v_shuffle32x4(v52, v52, 0, 0, 0, 0));
    *(uint128_t *)local_108 = v38;
    *(uint128_t *)&local_108[16] = v39;
    *(uint128_t *)&local_108[32] = v40;
    local_1c8 = v53;
    *(uint128_t *)&local_108[48] = v_fadd32x4(v43, v54);
    sub_142ff34f0(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), a2, ((struct s_14021df50_1 *)(local_108)), &local_1c8, 0x1f59bfb1, ((uint64_t)(a3)));
    *(uint128_t *)local_148 = v38;
    *(uint128_t *)&local_148[16] = v39;
    *(uint128_t *)&local_148[32] = v40;
    local_1d8 = v53;
    *(uint128_t *)&local_148[48] = v_fsub32x4(v43, v54);
    sub_142ff34f0(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), a2, ((struct s_14021df50_1 *)(local_148)), &local_1d8, 0xd7822be8, ((uint64_t)(a3)));
    *(uint128_t *)local_188 = v38;
    *(uint128_t *)&local_188[16] = v39;
    *(uint128_t *)&local_188[32] = v40;
    *(uint128_t *)&local_188[48] = v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v43);
    local_1e8 = v_shuffle32x4(v_shuffle32x4(v44, 0x3e4ccccd, 0, 4, 2, 3), v44, 0, 1, 6, 4);
    sub_142ff34f0(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), a2, ((struct s_14021df50_1 *)(local_188)), &local_1e8, 0x9e6bcdd8, ((uint64_t)(a3)));
    return;
}

float class_146330040::vf153(struct s_140003730_35 *a2)
{
    uint32_t v1;

    v1 = a2->f0x18_32;
    this->f0x538_32 = v1;
    return as_f32(v1);
}

void sub_142b4eaa0(void *a1, void *a2, struct s_142b4eaa0_2 *a3)
{
    uint128_t v1, v2, v3, v7, v8, v9, v10, v11, v12, v13, v24, v25, v32, v33, v40, v41, v48, v49;
    struct s_142b4eaa0_32 *v4;
    int32_t v5, v6, v15, v50, v51;
    uint32_t v14;
    uint64_t v16, v22, v23, v30, v31, v38, v39, v46, v47;
    void *v17;
    struct s_142b4eaa0_33 *v18;
    uint64_t v19, v20, v21, v27, v28, v29, v35, v36, v37, v43, v44, v45;
    struct s_142b4eaa0_34 *v26;
    struct s_142b4eaa0_35 *v34;
    struct s_142b4eaa0_36 *v42;
    uint8_t local_e8[44];

    *(uint64_u *)local_e8 = a3->f0x40_64;
    v1 = rcpps(u128(0x4120000041200000, 0x4120000041200000));
    v2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4120000041200000, 0x4120000041200000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1);
    v3 = v_fadd32x4(v2, v2);
    *(uint64_u *)&local_e8[8] = 0xffffffff;
    *(uint64_u *)&local_e8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_e8[40] = 0x5b76264c;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_e8)));
    v4 = ((struct s_140014650_34 *)(*(ptr_u *)local_e8));
    v5 = *(uint32_u *)&local_e8[8];
    v6 = v4->f0x1c_32 & 0x7fffffff;
    if (((v5 >= v6) | (v5 < *(int32_u *)&local_e8[16])) != 0) {
        v7 = v3;
        v8 = v3;
        v9 = v3;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
    } else {
        v14 = v5;
        v15 = v6;
        v7 = v3;
        v8 = v3;
        v9 = v3;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        for (;;) {
            v16 = v4->f0x20_64;
            if (v16 == 1 || v16 == 0xffffffffffffffe0 - (uint64_t)v4) break;
            v17 = ((char *)((void *)v4)) + 32 + v16 + (uint64_t)(uint32_t)((int32_t)(v14 + *(uint32_u *)&local_e8[12]) % v15) * 80;
            if ((uint8_t)sub_140e57270(((struct s_1400525e0_35 *)(v17))) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_140e571b0(((struct s_1400525e0_35 *)(v17))) != 0), 1)) {
                    v18 = ((struct s_140014650_34 *)(*(ptr_u *)local_e8));
                    v19 = v18->f0x1c_32 & 0x7fffffff;
                    v20 = (int32_t)(*(uint32_u *)&local_e8[12] + *(uint32_u *)&local_e8[8]);
                    v21 = v20 / v19;
                    if ((int32_t)v21 != v21) __trap("de");
                    v22 = v18->f0x20_64;
                    v23 = (v22 == 1 ? 0 : v22 + (uint64_t)v18 + 32) + (uint64_t)(uint32_t)(v20 % v19) * 80;
                    v24 = *(uint32_u *)(v23 + 72);
                    v25 = *(uint32_u *)(v23 + 76);
                    v3 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                    v12 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                }
                if ((uint8_t)sub_140e571e0(((struct s_1400525e0_35 *)(v17))) != 0) {
                    v26 = ((struct s_140014650_34 *)(*(ptr_u *)local_e8));
                    v27 = v26->f0x1c_32 & 0x7fffffff;
                    v28 = (int32_t)(*(uint32_u *)&local_e8[12] + *(uint32_u *)&local_e8[8]);
                    v29 = v28 / v27;
                    if ((int32_t)v29 != v29) __trap("de");
                    v30 = v26->f0x20_64;
                    v31 = (v30 != 1 ? v30 + (uint64_t)v26 + 32 : 0) + (uint64_t)(uint32_t)(v28 % v27) * 80;
                    v32 = *(uint32_u *)(v31 + 72);
                    v33 = *(uint32_u *)(v31 + 76);
                    v8 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                    v10 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                }
                if ((uint8_t)sub_140e57210(((struct s_1400525e0_35 *)(v17))) != 0) {
                    v34 = ((struct s_140014650_34 *)(*(ptr_u *)local_e8));
                    v35 = v34->f0x1c_32 & 0x7fffffff;
                    v36 = (int32_t)(*(uint32_u *)&local_e8[12] + *(uint32_u *)&local_e8[8]);
                    v37 = v36 / v35;
                    if ((int32_t)v37 != v37) __trap("de");
                    v38 = v34->f0x20_64;
                    v39 = (v38 != 1 ? v38 + (uint64_t)v34 + 32 : 0) + (uint64_t)(uint32_t)(v36 % v35) * 80;
                    v40 = *(uint32_u *)(v39 + 72);
                    v41 = *(uint32_u *)(v39 + 76);
                    v7 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                    v13 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                }
            }
            if ((uint8_t)sub_140e57240(((struct s_1400525e0_35 *)(v17))) != 0) {
                v42 = ((struct s_140014650_34 *)(*(ptr_u *)local_e8));
                v43 = v42->f0x1c_32 & 0x7fffffff;
                v44 = (int32_t)(*(uint32_u *)&local_e8[12] + *(uint32_u *)&local_e8[8]);
                v45 = v44 / v43;
                if ((int32_t)v45 != v45) __trap("de");
                v46 = v42->f0x20_64;
                v47 = (v46 != 1 ? v46 + (uint64_t)v42 + 32 : 0) + (uint64_t)(uint32_t)(v44 % v43) * 80;
                v48 = *(uint32_u *)(v47 + 72);
                v49 = *(uint32_u *)(v47 + 76);
                v9 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                v11 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
            }
            sub_14549f490(((struct s_14549f490_0 *)(local_e8)));
            v50 = *(uint32_u *)&local_e8[8];
            if (v50 < *(int32_u *)&local_e8[16]) break;
            v4 = ((struct s_140014650_34 *)(*(ptr_u *)local_e8));
            v51 = v4->f0x1c_32 & 0x7fffffff;
            if (v50 >= v51) break;
            v14 = v50;
            v15 = v51;
        }
    }
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v12, v13, 0, 4, 1, 5), v_shuffle32x4(v10, v11, 0, 4, 1, 5), 0, 4, 1, 5);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v3, v7, 0, 4, 1, 5), v_shuffle32x4(v8, v9, 0, 4, 1, 5), 0, 4, 1, 5);
    return;
}

void sub_142b4ede0(void *a1, struct s_142b4ede0_1 *a2, struct s_142b4ede0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v4 = a2->f0x38_32;
    v5 = a3->f0x18_32;
    v6 = a3->f0x28_32;
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v9, v_fmul32x4(v7, v8));
    v14 = v_fmuladd32x4(v_fneg32x4(v12), v8, v_fmul32x4(v10, v11));
    v15 = v_fmuladd32x4(v_fneg32x4(v7), v11, v_fmul32x4(v12, v9));
    v16 = v_shuffle32x4(v_fmul32x4(v13, v3), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = rcpps(v19);
    v21 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20);
    v22 = v_shuffle32x4(v14, v13, 0, 4, 1, 5);
    v23 = a2->f0x30_32;
    v24 = v_shuffle32x4(v_shuffle32x4(v14, v13, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v25 = v_shuffle32x4(v22, v18, 0, 4, 1, 5);
    v26 = v_shuffle32x4(v22, v18, 2, 6, 3, 7);
    v27 = a2->f0x34_32;
    v28 = a3->f0x8_32;
    v29 = v_fmul32x4(v25, v21);
    v30 = v_fmul32x4(v26, v21);
    v31 = v_fmul32x4(v24, v21);
    v32 = a3->f0x0_32;
    v33 = a3->f0x4_32;
    v34 = a3->f0x10_32;
    v35 = a3->f0x20_32;
    v36 = v_fmuladd32x4(v31, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    v37 = a3->f0x14_32;
    v38 = a3->f0x30_32;
    v39 = v_fmuladd32x4(v31, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    v40 = a3->f0x24_32;
    v41 = a3->f0x34_32;
    v42 = v_fmuladd32x4(v31, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
    v43 = a3->f0x38_32;
    v44 = v_shuffle32x4(v42, v_shuffle32x4(v36, v39, 0, 5, 2, 3), 4, 5, 2, 3);
    v45 = v_shuffle32x4(v_shuffle32x4(v36, v39, 4, 5, 2, 3), v42, 0, 5, 2, 3);
    v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 4);
    v47 = v_fadd32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 6), v_shuffle32x4(v44, v44, 1, 2, 4, 5));
    v48 = v_fadd32x4(v47, v_shuffle32x4(v44, v44, 0, 1, 6, 4));
    v49 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v44, v47), v48, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v50 = rsqrtps(v49);
    v51 = v_shuffle32x4(v39, v39, 1, 1, 5, 5);
    v52 = v_shuffle32x4(v42, v42, 2, 2, 6, 6);
    v53 = v_shuffle32x4(v_shuffle32x4(v39, v42, 4, 5, 2, 3), v36, 2, 0, 5, 4);
    v54 = (uint32_t)v36;
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = v_fadd32x4(v53, v46);
    v57 = v_fsub32x4(v53, v46);
    v58 = v_shuffle32x4(v56, v57, 4, 1, 2, 3);
    v59 = v_shuffle32x4(v56, v57, 0, 5, 2, 3);
    v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v61 = (uint32_t)v60;
    v62 = (uint32_t)v_fcmp_olt32x4(0, v48);
    v63 = v_select32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v_shuffle32x4(v57, v49, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v51, v52) & v_fcmp_olt32x4(v55, v52), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v56, v57, 1, 0, 6, 6), v49, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v55, v51), v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v59, v59, 1, 2), v49, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v58, v58, 0, 2, 5, 4), v49, 4, 1, 2, 3)))));
    v64 = v_fmul32x4(u128(0x3f80000000000000, 0x0), v63);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
    v68 = v_fmax_x86_32x4(v67, v66);
    v69 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v68), v68, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v70 = rsqrtps(v69);
    v71 = rcpps(v68);
    v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v69) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69);
    v73 = v_fmul32x4(v72, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71));
    v74 = rcpps(v73);
    v75 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v76 = v_select32x4(v75, v_fmuladd32x4(v_fmuladd32x4(v73, v74, u128(0xbf800000bf800000, 0xbf800000bf800000)), v74, v_fneg32x4(v74)), v73);
    v77 = v_fmul32x4(v76, v76);
    v78 = v_fmul32x4(v77, v77);
    v79 = v_fmuladd32x4(v_fmul32x4(v76, v_fmul32x4(v78, v78)), v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v77, v76), v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v76, v75 & ((v73 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v80 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
    v81 = *(uint128_t *)a4;
    v82 = v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)a5, v81), 0);
    v83 = rcpps(v82);
    v84 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83) & v_fcmp_une32x4(v82, v82 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)a6, v81), 0));
    v85 = v_shuffle32x4(v84, v84, 3, 3, 7, 7);
    v86 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v66, v67), v_select32x4(v_fcmp_olt32x4(v80, v72), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v79, v_select32x4(v_fcmp_olt32x4(v72, v80), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v79)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v85), v85, 0, 4, 1, 5));
    v87 = v_fround_rne32x4(v_fmul32x4(v86, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v88 = v_fmuladd32x4(v87, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v86);
    v89 = v_fmul32x4(v88, v88);
    v90 = v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v91 = v_fmul32x4(v84, v_fmuladd32x4(v31, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v29, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v25)))), v21)))))));
    v92 = rcpps(v72);
    v93 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v87) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v88, v90), v_fmuladd32x4(v_fneg32x4(v88), v90, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v92, v92));
    v94 = v_shuffle32x4(v93, v93, 1, 1, 5, 5);
    v95 = (uint32_t)v93;
    v96 = (uint32_t)v91;
    v97 = v_fmuladd32x4(v63, v_select32x4(v_fcmp_olt32x4(v66, v67), v94 ^ u128(0x8000000080000000, 0x8000000080000000), v94), v_fmul32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v95, v95, 0, 0, 0, 0)));
    v98 = v_fmul32x4(v97, v97);
    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = rsqrtps(v100);
    v102 = v_select32x4(v_fcmp_oeq32x4(v72, v80), u128(0x3f80000000000000, 0x0), v_fmul32x4(v97, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101)));
    v103 = v_fadd32x4(v102, v102);
    v104 = v_shuffle32x4(v102, v102, 3, 3, 7, 7);
    v105 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
    v106 = v_shuffle32x4(v102, v102, 2, 0, 5, 7);
    v107 = v_shuffle32x4(v103, v103, 1, 2, 4, 7);
    v108 = v_shuffle32x4(v103, v103, 2, 0, 5, 7);
    v109 = v_fmuladd32x4(v_fneg32x4(v104), v108, v_fmul32x4(v105, v103));
    v110 = v_fmuladd32x4(v106, v103, v_fmul32x4(v107, v104));
    v111 = v_fmuladd32x4(v_fneg32x4(v108), v106, v_fneg32x4(v_fmuladd32x4(v105, v107, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v112 = (uint32_t)v111;
    v113 = (uint32_t)v109;
    v114 = (uint32_t)v110;
    v115 = v_fmuladd32x4(v3, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v1, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmuladd32x4(v2, v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_u *)&a2->f0x30_32)));
    *(uint128_t *)a1 = v_fmuladd32x4(v3, v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_fmuladd32x4(v1, v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_fmul32x4(v2, v_shuffle32x4(v112, v112, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v3, v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_fmuladd32x4(v1, v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_fmul32x4(v2, v_shuffle32x4(v113, v113, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v3, v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_fmuladd32x4(v1, v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_fmul32x4(v2, v_shuffle32x4(v114, v114, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 48) = v115;
    return;
}

void sub_142b4f4d0(void *a1, struct s_142b4f4d0_1 *a2, struct class_14655f2f0 *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    struct s_142b4f4d0_32 *v7;
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v1);
    v7 = (struct s_142b4f4d0_32 *)sub_1451cc460(a2->f0x9c_32);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = sub_1400e2fa0(((struct s_1400776a0_33 *)(v7->f0xd0_64)), v7->f0x5f0_32, 0);
        v6 = v_shuffle32x4(v6, insert128(v8, as_u32(as_f32((uint32_t)v8) + as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2))), 0, 32), 0, 1, 4, 3);
    }
    if (a3 == NULL) {
        v9 = 0x3f800000;
        v10 = u128(0x3f800000, 0x0);
        v11 = 0x3f80000000000000;
        v12 = 0;
        v13 = 0x3f800000;
        v14 = 0;
        v15 = 0x3f80000000000000;
        v16 = u128(0x3f800000, 0x0);
    } else {
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_108 = 0x3f800000;
        *(uint32_u *)&local_108[20] = 0x3f800000;
        *(uint32_u *)&local_108[40] = 0x3f800000;
        sub_140e569f0(a3, 0.0, a4, local_108, 1);
        v17 = *(uint128_t *)local_108;
        v18 = *(uint128_t *)&local_108[16];
        v19 = *(uint128_t *)&local_108[32];
        local_158 = v4;
        v20 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v21 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
        v22 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
        v23 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v25 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v26 = v_fmuladd32x4(v_fneg32x4(v23), v22, v_fmul32x4(v20, v21));
        v27 = v_fmuladd32x4(v_fneg32x4(v25), v21, v_fmul32x4(v23, v24));
        v28 = v_fmuladd32x4(v_fneg32x4(v20), v24, v_fmul32x4(v25, v22));
        v29 = *(uint32_u *)&local_108[56];
        v30 = v_shuffle32x4(v_fmul32x4(v26, v19), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rcpps(v32);
        v34 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
        v35 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33);
        v36 = v_shuffle32x4(v27, v26, 0, 4, 1, 5);
        v37 = *(uint32_u *)&local_108[52];
        v38 = v_shuffle32x4(v36, v34, 0, 4, 1, 5);
        v39 = v_shuffle32x4(v36, v34, 2, 6, 3, 7);
        v40 = *(uint32_u *)&local_108[48];
        v41 = v_shuffle32x4(v_shuffle32x4(v27, v26, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_148 = 0x3f800000;
        *(uint32_u *)&local_148[20] = 0x3f800000;
        *(uint32_u *)&local_148[40] = 0x3f800000;
        sub_141b93fe0(a3, local_148);
        v42 = *(uint128_t *)local_148;
        v43 = *(uint128_t *)&local_148[16];
        v44 = *(uint128_t *)&local_148[32];
        v45 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
        v46 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
        v47 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
        v48 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        v49 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
        v50 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
        v51 = v_fmuladd32x4(v_fneg32x4(v48), v47, v_fmul32x4(v45, v46));
        v52 = v_fmuladd32x4(v_fneg32x4(v45), v49, v_fmul32x4(v50, v47));
        v53 = v_fmuladd32x4(v_fneg32x4(v50), v46, v_fmul32x4(v48, v49));
        v54 = *(uint32_u *)&local_148[56];
        v55 = v_shuffle32x4(v_fmul32x4(v51, v44), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = rcpps(v57);
        v59 = v_shuffle32x4(v52, 0, 0, 4, 1, 5);
        v60 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58);
        v61 = v_shuffle32x4(v53, v51, 0, 4, 1, 5);
        v62 = *(uint32_u *)&local_148[52];
        v63 = v_shuffle32x4(v_shuffle32x4(v53, v51, 2, 6, 3, 7), v_shuffle32x4(v52, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v64 = v_shuffle32x4(v61, v59, 0, 4, 1, 5);
        v65 = v_shuffle32x4(v61, v59, 2, 6, 3, 7);
        v66 = *(uint32_u *)&local_148[48];
        v9 = v_fmul32x4(v38, v35);
        v10 = v_fmul32x4(v41, v35);
        v11 = v_fmul32x4(v39, v35);
        v4 = local_158;
        v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v39, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v40, v40, 0, 0, 0, 0))))), v35);
        v13 = v_fmul32x4(v64, v60);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v65, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v64, v_shuffle32x4(v66, v66, 0, 0, 0, 0))))), v60);
        v15 = v_fmul32x4(v65, v60);
        v16 = v_fmul32x4(v63, v60);
    }
    v67 = (uint32_t)v9;
    v68 = (uint32_t)v11;
    v69 = v_fmuladd32x4(v4, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v2, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
    v70 = (uint32_t)v10;
    v71 = v_fmuladd32x4(v4, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v2, v_shuffle32x4(v68, v68, 0, 0, 0, 0))));
    v72 = (uint32_t)v12;
    v73 = v_fmuladd32x4(v4, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v2, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
    v74 = (uint32_t)v14;
    v75 = (uint32_t)v13;
    v76 = (uint32_t)v15;
    *(uint128_t *)a1 = v_fmuladd32x4(v73, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v69)));
    v77 = (uint32_t)v16;
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v73, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v69)));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v73, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v69, v_shuffle32x4(v77, v77, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v73, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v69, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v2, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v6))))));
    return;
}

void sub_142b4f940(struct s_142b4f940_0 *a1)
{
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x50_64)), 0xb50b5c9a, 0.5f);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x50_64)), 0xb4fc4001, 0.5f); return;
}

void sub_142b4f990(struct s_142b4f990_0 *a1, void *a2, uint128_t a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    void *v1;
    float v2, v3, v5, v7, v9, v10, v12, v14;
    struct s_1402f0750_0 *v4, *v19;
    uint128_t v6, v11, v15;
    bool v8, v13;
    uint32_t v16, v17;
    uint64_t v18, v20;

    v1 = (void *)a6;
    v2 = as_f32(a5);
    v3 = as_f32(a7);
    v4 = (struct s_1402f0750_0 *)a1->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    v5 = *(float_u *)a2;
    if (!(as_f32((uint32_t)a3) > v5)) {
        if (__builtin_expect(!!(!(v5 > as_f32((uint32_t)a3))), 1)) {
            v6 = (uint128_t)as_u32(v5);
            goto L_b8;
        }
        v7 = v5 - v3;
        v6 = (uint128_t)as_u32(v7);
        v8 = !(as_f32((uint32_t)a3) > v7);
    } else {
        v9 = v5 + v3;
        v6 = (uint128_t)as_u32(v9);
        v8 = !(v9 > as_f32((uint32_t)a3));
    }
    *(uint32_u *)a2 = v6;
    if (__builtin_expect(!!(!v8), 0)) {
        *(uint32_u *)a2 = a3;
        v6 = a3;
    }
L_b8:
    sub_14042fa70(v4, 0x9fc9cee9, v6);
    v10 = *(float_u *)a4;
    if (!(v2 > v10)) {
        if (!(v10 > v2)) {
            v11 = (uint128_t)as_u32(v10);
            goto L_b14;
        }
        v12 = f32_fma(v3, -3.0f, v10);
        v11 = (uint128_t)as_u32(v12);
        v13 = !(v2 > v12);
    } else {
        v14 = f32_fma(v3, 3.0f, v10);
        v11 = (uint128_t)as_u32(v14);
        v13 = !(v14 > v2);
    }
    *(uint32_u *)a4 = v11;
    if (__builtin_expect(!!(!v13), 1)) {
        *(float_u *)a4 = v2;
        v11 = (uint128_t)as_u32(v2);
    }
L_b14:
    if (v2 != 0.0f) {
        if (as_f32((uint32_t)v11) > v2) {
            v15 = 0;
        } else if (!(v2 > as_f32((uint32_t)v11))) {
            v15 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v2) & 0x3f800000;
        } else {
            v15 = 0x3f800000;
        }
    } else {
        v16 = *(uint32_u *)v1;
        if ((!(as_f32((uint32_t)(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.5f) & (v16 == -1)) == 0) {
            v17 = *(uint32_u *)&g_14a955174;
            if (v16 != -1) {
                v18 = v16;
            } else {
                *(uint32_u *)v1 = v17;
                v18 = v17;
            }
            if (__builtin_expect(!!((uint32_t)sub_144dc06d0(v18, v17) < 100), 1)) {
                v15 = 0x3f000000;
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x50_64)), 0xb50b5c9a, insert128(0x3f000000, as_u32(f32_fma(0.5f, *(float_u *)a4, 0.5f)), 0, 32));
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x50_64)), 0xb4fc4001, v15); return;
            }
            *(uint32_u *)v1 = 0xffffffff;
            if (!(as_f32((uint32_t)v11) > 0.0f)) {
                if (!(0.0f > as_f32((uint32_t)v11))) {
                    v15 = 0x3f000000;
                    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x50_64)), 0xb50b5c9a, insert128(0x3f000000, as_u32(f32_fma(0.5f, *(float_u *)a4, 0.5f)), 0, 32));
                    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x50_64)), 0xb4fc4001, v15); return;
                }
                v19 = (struct s_1402f0750_0 *)a1->f0x50_64;
                v20 = 0xf45347be;
            } else {
                v19 = (struct s_1402f0750_0 *)a1->f0x50_64;
                v20 = 0x8fe6e377;
            }
            sub_1402f0750(v19, v20);
            v15 = 0x3f000000;
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x50_64)), 0xb50b5c9a, insert128(0x3f000000, as_u32(f32_fma(0.5f, *(float_u *)a4, 0.5f)), 0, 32));
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x50_64)), 0xb4fc4001, v15); return;
        }
        v15 = 0x3f000000;
    }
    *(uint32_u *)v1 = 0xffffffff;
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x50_64)), 0xb50b5c9a, insert128(0x3f000000, as_u32(f32_fma(0.5f, *(float_u *)a4, 0.5f)), 0, 32));
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x50_64)), 0xb4fc4001, v15); return;
}

int32_t sub_142b4fb70(struct s_142b4fb70_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1;

    if (a2 != 0) {
        *(uint32_u *)a3 = 0;
        *(uint32_u *)a4 = 0x3f800000;
        if (a1 != NULL) {
            sub_140b7aae0(((void *)(sub_144d9fa40(a1->f0x9c_32))));
            v1 = sub_142facae0(a1, a2, a3, a4, 0, 0, 0);
            return v1;
        }
    }
    return 0;
}

int8_t sub_142b4fbe0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x1cf66632) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *sub_142b4fc00(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xdffc5283;
    return a2;
}

struct class_146330040 *class_146330040::vf4()
{
    struct s_142b4fc10_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146330040 *v10;
    uint8_t v11;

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
            v10 = ((struct class_146330040 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x230_8;
            ((struct class_146330040 *)(v10))->ctor(((struct s_1400016d0_33 *)(sub_1408fea70(((struct s_1408fea70_0 *)(this->f0x238_64))))), v11);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_146330040::vf31()
{
    struct s_142b4fcc0_32 *v1;
    struct s_1452dfd90_0 *v2;
    uint32_t v3, v4, v6, v12;
    uint64_t v5, v8, v14;
    void *v7;
    struct s_142b4fcc0_33 *v9, *v10;
    uint128_t v11;
    struct s_142b4fcc0_34 *v13;

    sub_140993770(((struct class_1463b6720 *)(((char *)((void *)this)) + 672)));
    v1 = (struct s_142b4fcc0_32 *)this->f0x10_64;
    sub_142b4db90(v1);
    sub_141220d40(this);
    sub_1411c52c0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1344)));
    this->f0x5c0_64 = 0;
    if (this->f0x5b8_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)this->f0x5b8_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1452dfd90(v2, ((char *)((void *)this)) + 1464);
        }
        this->f0x5b8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v3 = this->f0x5a8_32;
    v4 = this->f0x5b0_32;
    if (__builtin_expect(!!(((v4 != 0) & (v3 != 0)) == 1), 1)) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = (void *)this->f0x5a0_64;
            v8 = v5 << 3;
            v9 = ((struct s_142b4fcc0_33 *)(*(ptr_u *)(((char *)(v7)) + v8)));
            if (v9 == NULL) goto continue_b8;
            do {
                v10 = (struct s_142b4fcc0_33 *)v9->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 16);
                v6 = v6 - 1;
                v9 = v10;
            } while (v9 != NULL);
            v7 = (void *)this->f0x5a0_64;
        continue_b8:
            *(uint64_u *)(((char *)(v7)) + v8) = 0;
            v5 = v5 + 1;
        } while (((v5 < v3) & (v6 != 0)) != 0);
    }
    this->f0x5b0_32 = 0;
    if (v1 == NULL || v1->f0x30_8 != 4) {
        sub_141220d60(((struct s_1400016d0_33 *)(this->f0x10_64)), 0);
        return sub_140c30d20(((struct class_14632f570 *)(this)));
    }
    if ((this->f0x231_8 & 1) == 0) {
        v11 = 0x3e000000;
    } else {
        v11 = 0;
    }
    v12 = v1->f0x9c_32;
    if ((uint8_t)sub_1450712c0(v12) != 0) {
        v13 = (struct s_142b4fcc0_34 *)sub_1454e2570(v12);
        v14 = this->f0x290_64;
        if (v13->f0x2c0_64 == v14 || v13->f0x2c8_64 == v14) {
            sub_140e0dae0(((struct s_140e0dae0_0 *)(sub_1454e2570(v12))), ((void *)(v14)), v11, 0);
        }
    }
    v1->f0xe8_8 = v1->f0xe8_8 & 0xfb;
    sub_141220d60(((struct s_1400016d0_33 *)(this->f0x10_64)), 0);
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}

int8_t class_146330040::vf33(uint64_t a2, struct s_142b4feb0_0 *a3)
{
    uint64_t v1;

    v1 = sub_142b4feb0(a3);
    if ((uint8_t)v1 != 0) {
        this->f0x231_8 = this->f0x231_8 | 1;
    }
    return v1;
}

uint64_t sub_142b4fea0(uint64_t a1)
{
    return a1 + 576;
}

int8_t sub_142b4feb0(struct s_142b4feb0_0 *a1)
{
    struct s_142b4feb0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 != NULL && a1->f0x10_32 == 125), 0)) {
        v1 = (struct s_142b4feb0_32 *)a1->f0xa8_64;
        if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 348) {
            v2 = ((uint64_t)(sub_1450fb340(v1->f0x1c0_32)));
            if (v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_142b4ff00(struct s_142b4ff00_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_1451cada0(*(uint32_u *)(a1->f0x0_64 + 156))));
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 5136);
    if (a1->f0x8_8 != 1) {
        sub_142562800(((struct s_1404ae1e0_32 *)(v2))); return;
    }
    sub_142562790(((struct s_1404ae1e0_32 *)(v2))); return;
}

void sub_142b4ff50(struct class_146330040 *a1)
{
    uint64_t v1, v4, v6, v7, v8, v9, v12;
    struct s_142b4ff50_32 *v2;
    struct s_141032460_2 *v3;
    struct s_142b4ff50_33 *v5;
    bool v10;
    uint32_t v11;
    void *v13, *v14;
    uint64_t local_30;
    uint64_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141220d60(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
    sub_1457444d0(a1);
    if (__builtin_expect(!!((uint8_t)sub_14121fc10(a1, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 0, 1) != 0), 0)) {
        sub_144ecf9b0(); return;
    }
    v1 = a1->f0x10_64;
    v2 = (struct s_142b4ff50_32 *)sub_1408fea70(((struct s_1408fea70_0 *)(a1->f0x238_64)));
    if (v2 == NULL) {
        v3 = NULL;
        v4 = 0;
    } else {
        v3 = (struct s_141032460_2 *)v2->f0x328_64;
        v4 = v2->f0x150_64;
    }
    local_28 = 0;
    local_30 = 0;
    sub_141032460(&local_28, &local_30, v3, ((void *)(v1)));
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_146331510 *)((struct class_146331510 *)v14))->ctor(v3, v4, local_28, local_30);
            sub_140210740(((struct class_146657060 *)(((char *)(v14)) + 1632)), ((struct class_146657060 *)(((char *)((void *)a1)) + 576)), ((void *)(&g_146330aa0)), ((void *)(&g_146330a9c)));
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x290_64)), 0x7a36b98d, 0.5f);
            sub_1402f0750(((struct class_14633aab0 *)(a1->f0x290_64)), 0x3f63e5e9);
            sub_142b62b70(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0);
            sub_144ecf9b0(); return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_142b500f0(struct class_146330040 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x231_8 & 0x20) != 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    } else {
        sub_14121f940(a1);
    }
    sub_144ecf9b0(); return;
}

void sub_142b50130(struct class_146330040 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141220d60(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    sub_144ecf9b0(); return;
}

void sub_142b50160(struct class_146330040 *a1)
{
    struct s_14584fb10_1 *v1;
    struct s_142b50160_32 *v2;
    struct s_142ffbc00_3 *v3;
    uint8_t v4, v8, v10;
    uint32_t v5, v16;
    void *v6, *v18, *v19, *v20;
    uint64_t v7, v11, v12, v13, v14, v17;
    struct s_142b50160_33 *v9;
    bool v15;
    uint8_t local_da;
    uint8_t local_d9[1];
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c4[12];
    uint8_t local_b8[48];
    uint8_t local_88[31];
    uint8_t local_60[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_14121fc10(a1, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 0, 1) != 0) {
        sub_144ecf9b0();
        return;
    }
    v1 = (struct s_14584fb10_1 *)a1->f0x10_64;
    sub_1457444d0(a1);
    sub_14194ab40(((struct s_140a0ad50_0 *)(local_b8)));
    v2 = (struct s_142b50160_32 *)sub_1408fea70(((struct s_1408fea70_0 *)(a1->f0x238_64)));
    if (v2 == NULL) {
        v3 = NULL;
        v4 = 0;
    } else {
        v3 = (struct s_142ffbc00_3 *)v2->f0x328_64;
        *(v256_u *)&local_b8[16] = *(v256_u *)(((char *)((void *)v2)) + 1152);
        *(v256_u *)local_b8 = *(v256_u *)(((char *)((void *)v2)) + 1136);
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_88)), ((struct s_142b7ddb0_1 *)(((char *)((void *)v2)) + 1184)));
        v5 = v2->f0x4b8_32;
        *(uint32_u *)&local_88[27] = v2->f0x4bb_32;
        *(uint32_u *)&local_88[24] = v5;
        v4 = (v2->f0x9aa_8 & 8) >> 3;
    }
    local_d0 = 0;
    local_d8 = 0;
    local_da = 255;
    if ((uint8_t)sub_142ffbc00(&local_d0, &local_d8, &local_da, v3, ((uint64_t)(v1))) == 0) {
        sub_144ecf9b0();
        return;
    }
    v6 = (void *)local_d8;
    if (v6 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v7 = VCALL(v6, 5)(v6);
    if ((uint8_t)sub_14138dc70((uint32_t)v7) == 0) {
        sub_144ecf9b0();
        return;
    }
    v8 = *(uint8_t *)&g_147bdc06b;
    if ((uint8_t)sub_141b52750(((struct s_140380920_0 *)(local_b8))) == 0) {
        sub_144ecf9b0();
        return;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = (v4 << 3) | (v8 << 2) | 0x10;
    v11 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v9->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v9->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (__builtin_expect(!!(v11 == v14), 0)) {
            v16 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v17 = v9->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v9->f0x30_32;
            v18 = (void *)v9->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v9->f0x8_32 * (uint32_t)v11;
            if (__builtin_expect(!!(v9->f0x18_64 != 0), 0)) {
                sub_14004c030(v9, v19);
            }
            v20 = (void *)local_d8;
            sub_14584fb10(((struct s_14584fb10_0 *)(local_c4)), v1, v20, 0, 0, ((uint64_t)(local_d9)));
            ((struct class_146330570 *)((struct class_146330570 *)v19))->ctor(v3, local_d0, v20, local_da, ((uint64_t)(local_b8)), ((uint64_t)(local_c4)), v10);
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), 0, ((uint64_t)(sub_142b4fb70)), 0, 0);
            *(ptr_u *)&local_60[24] = (void *)sub_142b622c0;
            *(uint128_u *)(((char *)(v19)) + 944) = *(uint128_u *)local_60;
            *(uint64_u *)(((char *)(v19)) + 960) = *(uint64_u *)&local_60[16];
            *(uint64_u *)(((char *)(v19)) + 968) = *(uint64_u *)&local_60[24];
            sub_140210740(0, ((struct class_146657060 *)(((char *)((void *)a1)) + 576)), ((void *)(&g_146330aa0)), ((void *)(&g_146330a9c)));
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x290_64)), 0x7a36b98d, 0.5f);
            sub_1402f0750(((struct class_14633aab0 *)(a1->f0x290_64)), 0x3f63e5e9);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v19)), 0);
            sub_144ecf9b0();
            return;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}

void sub_142b50450(struct class_146330040 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14121f940(a1);
    if (*(uint8_t *)&g_147bdc06c == 1) {
        sub_142b61ff0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    sub_144ecf9b0(); return;
}

void sub_142b50490(struct class_146330040 *a1)
{
    struct s_142b50490_32 *v1;
    struct s_142b50490_33 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142b50490_32 *)a1->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_142b50490_33 *)sub_144eda820(v1->f0x9c_32);
        if (v2 != NULL && (v2->f0x10_8 & 0xc) != 0) {
            sub_142964ce0(((struct s_140007210_32 *)(v2)));
        }
    }
    sub_142b61fc0(a1);
    sub_144ecf9b0(); return;
}

void sub_142b504e0(struct class_146330040 *a1)
{
    struct s_142b504e0_32 *v1;
    struct s_142b504e0_33 *v2;
    bool v3, v21;
    struct s_142ffbc00_3 *v4;
    uint64_t v5, v7, v13, v17, v18, v19, v20, v23;
    uint32_t v6, v22;
    struct s_142b504e0_34 *v8;
    float v9;
    uint128_t v10;
    uint8_t v11, v12, v14;
    struct s_142b504e0_35 *v15;
    void *v16, *v24, *v25;
    uint8_t local_b9;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[48];
    uint8_t local_78[31];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_14121fc10(a1, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 0, 1) == 0), 1)) {
        a1->f0x231_8 = a1->f0x231_8 | 2;
        v1 = (struct s_142b504e0_32 *)a1->f0x10_64;
        sub_14194ab40(((struct s_140a0ad50_0 *)(local_a8)));
        v2 = (struct s_142b504e0_33 *)sub_1408fea70(((struct s_1408fea70_0 *)(a1->f0x238_64)));
        v3 = v2 == NULL;
        if (v3) {
            v4 = NULL;
            v5 = 0;
        } else {
            v5 = v2->f0x150_64;
            v4 = (struct s_142ffbc00_3 *)v2->f0x328_64;
            *(v256_u *)&local_a8[16] = *(v256_u *)(((char *)((void *)v2)) + 1152);
            *(v256_u *)local_a8 = *(v256_u *)(((char *)((void *)v2)) + 1136);
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_78)), ((struct s_142b7ddb0_1 *)(((char *)((void *)v2)) + 1184)));
            v6 = v2->f0x4bb_32;
            *(uint32_u *)&local_78[24] = v2->f0x4b8_32;
            *(uint32_u *)&local_78[27] = v6;
        }
        sub_141220d60(v1, 1);
        local_b8 = 0;
        local_b0 = 0;
        local_b9 = 255;
        v7 = sub_142ffbc00(&local_b8, &local_b0, &local_b9, v4, ((uint64_t)(v1)));
        v8 = (struct s_142b504e0_34 *)local_b0;
        if (((v8 != NULL) & (uint8_t)v7) == 1) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 5))(v8)   == 3) {
                v9 = v8->f0x338_f32;
                if (v9 >= 0.0f) {
                    v10 = (uint128_t)as_u32(v9);
                } else if (v1->f0x30_8 == 4) {
                    v10 = 0;
                } else {
                    v10 = 0x3f000000;
                }
                v11 = (a1->f0xd0_32 & 0xfe000000) == 0x10000000;
                if (v3) {
                    v12 = v11;
                } else {
                    v13 = v2->f0x7f0_64;
                    v14 = v11 | (((uint8_t)(v13 >> 12) & 0x10) | (((uint8_t)(v13 >> 32) & 4) | ((uint8_t)((uint32_t)v13 >> 30) & 2)));
                    if (__builtin_expect(!!((v13 >> 35) & 1), 0)) {
                        v12 = v14 | 8;
                        sub_1414b6bb0(v1);
                        v10 = 0;
                    } else {
                        v12 = v14;
                    }
                }
                v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v16 = ((char *)((void *)a1)) + 576;
                v17 = v15->f0x20_64;
                for (;;) {
                    if ((uint32_t)v17 == 0x1fffe) break;
                    v18 = (uint64_t)(uint32_t)v17 << 2;
                    v19 = (*(uint32_u *)(v15->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
                    v20 = atomic_cas64((uint64_t)&v15->f0x20_64, v17, v19);
                    v21 = v17 == v20;
                    if (v17 == v20) {
                        v22 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                        v23 = v15->f0x28_64 + v18;
                        *(uint32_u *)v23 = *(uint32_u *)v23 | v15->f0x30_32;
                        v24 = (void *)v15->f0x0_64;
                        if (v24 == NULL) break;
                        v25 = ((char *)(v24)) + v15->f0x8_32 * (uint32_t)v17;
                        if (v15->f0x18_64 != 0) {
                            sub_14004c030(v15, v25);
                        }
                        ((struct class_146331a40 *)((struct class_146331a40 *)v25))->ctor(v4, v5, local_b8, ((uint64_t)(v8)), local_b9, ((uint64_t)(local_a8)), v12);
                        sub_140210740(((struct class_146657060 *)(((char *)(v25)) + 1152)), ((struct class_146657060 *)(v16)), ((void *)(&g_146330aa0)), ((void *)(&g_146330a9c)));
                        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x290_64)), 0x7a36b98d, v10);
                        sub_1402f0750(((struct class_14633aab0 *)(a1->f0x290_64)), 0x3f63e5e9);
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v25)), 0);
                        goto L_142b5078c;
                    }
                    v17 = v21 ? v17 : v20;
                }
                __trap("bp");
            }
        }
    }
L_142b5078c:
    sub_141220d40(a1);
    sub_144ecf9b0();
    return;
}

void sub_142b507c0(struct class_146330040 *a1)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_142b507c0_32 *v5;
    uint8_t local_138[296];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14121fb30(a1);
    if ((uint8_t)sub_14121f940(a1) == 0) {
        sub_144ecf9b0(); return;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x180000) {
        sub_144ecf9b0(); return;
    }
    v1 = a1->f0x68_32;
    if (v1 < 1) {
        sub_144ecf9b0(); return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        sub_144ecf9b0(); return;
    }
    for (;;) {
        v5 = ((struct s_142b507c0_32 *)(*(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 24)));
        if ((v5->f0xd0_32 & 0x7ff) == 325) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b15;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b15:
        if (v3 == 0) {
            sub_144ecf9b0(); return;
        }
    }
    a1->f0x530_32 = (uint32_t)sub_142b57350(v5->f0x4f8_32);
    a1->f0x534_32 = (uint32_t)sub_142b57350(v5->f0x4f0_32);
    sub_144ecf9b0(); return;
}

void sub_142b508c0(struct class_146330040 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141220d60(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x180000) {
        sub_141220d40(a1);
    }
    sub_144ecf9b0(); return;
}

void sub_142b50900(struct class_146330040 *a1)
{
    struct s_141220d60_0 *v1;
    struct s_142b50900_32 *v2;
    uint64_t v3, v7, v10, v11, v12, v13, v16, v21, v22;
    uint32_t v4, v8, v15, v18;
    struct s_143044c90_3 *v5;
    uint8_t v6, v20;
    struct s_142b50900_33 *v9;
    bool v14;
    void *v17, *v19;
    struct s_1450caf90_0 *v23;
    uint128_t v24;
    uint8_t local_61;
    uint64_t local_60;
    uint8_t local_58[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141220d60(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
    a1->f0x231_8 = a1->f0x231_8 | 2;
    sub_141220d40(a1);
    if (__builtin_expect(!!((uint8_t)sub_14121fc10(a1, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 0, 1) != 0), 0)) {
        sub_144ecf9b0(); return;
    }
    local_61 = 255;
    *(uint64_u *)local_58 = 0;
    local_60 = 0;
    v1 = (struct s_141220d60_0 *)a1->f0x10_64;
    v2 = (struct s_142b50900_32 *)sub_1408fea70(((struct s_1408fea70_0 *)(a1->f0x238_64)));
    if (v2 == NULL) {
        sub_143044c90(local_58, &local_60, &local_61, 0, ((uint64_t)(v1)));
        v3 = 0;
        v4 = 0;
        v5 = NULL;
        v6 = 0;
    } else {
        v5 = (struct s_143044c90_3 *)v2->f0x328_64;
        v4 = v2->f0x37c_32;
        sub_143044c90(local_58, &local_60, &local_61, v5, ((uint64_t)(v1)));
        v7 = v2->f0x7f0_64;
        v8 = (uint32_t)v7 >> 31;
        v3 = (v7 >> 35) & 1;
        v6 = v3 == 0 ? v8 : v8 + 2;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = v9->f0x8_32;
            *(uint64_u *)&local_58[16] = v3;
            *(ptr_u *)&local_58[8] = v5;
            v19 = ((char *)(v17)) + v18 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v19);
            }
            v20 = local_61;
            v21 = local_60;
            v22 = *(uint64_u *)local_58;
            v23 = (struct s_1450caf90_0 *)sub_1452c9e40(v1);
            ((struct class_146331f70 *)((struct class_146331f70 *)v19))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)&local_58[8])), v23, v22, v21, v20, v4, v6);
            sub_140210740(((struct class_146657060 *)(((char *)(v19)) + 824)), ((struct class_146657060 *)(((char *)((void *)a1)) + 576)), ((void *)(&g_146330aa0)), ((void *)(&g_146330a9c)));
            if (*(uint8_t *)&local_58[16] == 0) {
                v24 = 0x3f000000;
            } else {
                sub_1414b6bb0(v1);
                v24 = 0;
            }
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x290_64)), 0x7a36b98d, v24);
            sub_1402f0750(((struct class_14633aab0 *)(a1->f0x290_64)), 0x3f63e5e9);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v19)), 0);
            sub_144ecf9b0(); return;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

void sub_142b50b40(struct class_146330040 *a1)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_142b50b40_32 *v5;
    uint8_t local_138[296];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14121fb30(a1);
    if ((uint8_t)sub_14121f940(a1) == 0) {
        sub_144ecf9b0(); return;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x180000) {
        sub_144ecf9b0(); return;
    }
    v1 = a1->f0x68_32;
    if (v1 < 1) {
        sub_144ecf9b0(); return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        sub_144ecf9b0(); return;
    }
    for (;;) {
        v5 = ((struct s_142b50b40_32 *)(*(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 24)));
        if ((v5->f0xd0_32 & 0x7ff) == 326) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b15;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b15:
        if (v3 == 0) {
            sub_144ecf9b0(); return;
        }
    }
    a1->f0x530_32 = (uint32_t)sub_142b57350(v5->f0x3bc_32);
    a1->f0x534_32 = (uint32_t)sub_142b57350(v5->f0x3b4_32);
    sub_144ecf9b0(); return;
}

void sub_142b50c40(struct class_146330040 *a1)
{
    struct s_141220d60_0 *v1;
    struct s_140a0ae50_0 *v2;
    uint32_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141220d60(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x180000) {
        sub_141220d40(a1);
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_141220d60_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_140a0ae50_0 *)sub_1452c9e40(v1);
        if (v2 != NULL) {
            v3 = (uint32_t)sub_140a0ade0(v2);
            if (__builtin_expect(!!(v3 > 3 || v3 == 1), 0)) {
                sub_144ecf9b0(); return;
            }
        }
    }
    sub_141220d40(a1);
    sub_144ecf9b0(); return;
}

void sub_142b50cb0(struct class_146330040 *a1)
{
    uint64_t v1, v7, v9, v10, v17, v18, v19, v20, v23;
    struct s_142b50cb0_32 *v2;
    bool v3, v21;
    struct s_143044ba0_3 *v4;
    uint32_t v5, v11, v12, v14, v22;
    uint8_t v6, v8;
    struct s_142b50cb0_33 *v13;
    uint16_t v15;
    struct s_142b50cb0_34 *v16;
    void *v24, *v25;
    uint128_t v26;
    float v27;
    uint8_t local_61[9];
    uint8_t local_58[16];
    uint64_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141220d60(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
    a1->f0x231_8 = a1->f0x231_8 | 2;
    if (__builtin_expect(!!((uint8_t)sub_14121fc10(a1, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 0, 1) != 0), 0)) {
        sub_1411c52c0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1344)));
        sub_144ecf9b0(); return;
    }
    v1 = a1->f0x10_64;
    v2 = (struct s_142b50cb0_32 *)sub_1408fea70(((struct s_1408fea70_0 *)(a1->f0x238_64)));
    v3 = v2 == NULL;
    if (v3) {
        *(uint64_u *)&local_61[1] = 0;
        v4 = NULL;
        v5 = 0;
    } else {
        v4 = (struct s_143044ba0_3 *)v2->f0x328_64;
        v5 = v2->f0x37c_32;
        *(uint64_u *)&local_61[1] = v2->f0x370_64;
    }
    *(uint64_u *)&local_58[8] = v1;
    local_48 = 0;
    *(uint64_u *)local_58 = 0;
    *(uint8_t *)local_61 = 255;
    sub_143044ba0(&local_48, local_58, local_61, v4, v1);
    if (v3) {
        v6 = 0;
        v7 = 0;
        v8 = 0;
    } else {
        v9 = v2->f0x7f0_64;
        v10 = v9 & 0x800000000;
        v7 = v10 >> 35;
        v11 = (uint32_t)(v9 >> 51) & 1;
        v12 = v7 == 0 ? (uint32_t)((uint8_t)(v9 >> 46) & 0x20) : 2;
        v8 = (uint8_t)v11 & (v10 == 0);
        v13 = ((struct s_14078b230_32 *)(*(ptr_u *)local_58));
        v14 = ((uint32_t)v9 >> 31) | v12;
        if (v13 == NULL) {
            v6 = v14;
        } else {
            v15 = v13->f0x3bc_32;
            if (((uint8_t)v15 & 0x10) != 0) {
                v6 = (uint8_t)v12 | 0x19;
            } else {
                v6 = (v15 >> 11) & 1 ? (uint32_t)((uint8_t)v12 | 9) : v14;
            }
        }
    }
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v17 = v16->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0x1fffe) break;
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
        v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
        v21 = v17 == v20;
        if (v17 == v20) {
            v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
            v23 = v16->f0x28_64 + v18;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
            v24 = (void *)v16->f0x0_64;
            if (v24 == NULL) break;
            v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
            if (v16->f0x18_64 != 0) {
                sub_14004c030(v16, v25);
            }
            ((struct class_1463324a0 *)((struct class_1463324a0 *)v25))->ctor(v4, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_61[1])), local_48, *(uint64_u *)local_58, *(uint8_t *)local_61, v5, v6);
            sub_140210740(((struct class_146657060 *)(((char *)(v25)) + 832)), ((struct class_146657060 *)(((char *)((void *)a1)) + 576)), ((void *)(&g_146330aa0)), ((void *)(&g_146330a9c)));
            if ((uint8_t)v7 == 0) {
                if (((v8 ^ 1) | v3) != 0) {
                    v26 = 0x3f000000;
                } else {
                    v27 = v2->f0x380_f32;
                    if (!(v27 >= 0.0f)) {
                        v26 = 0x3f000000;
                    } else {
                        v26 = (uint128_t)as_u32(v27);
                    }
                }
            } else {
                sub_1414b6bb0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_58[8])));
                v26 = 0;
            }
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x290_64)), 0x7a36b98d, v26);
            sub_1402f0750(((struct class_14633aab0 *)(a1->f0x290_64)), 0x3f63e5e9);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v25)), 0);
            sub_1411c52c0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1344)));
            sub_144ecf9b0(); return;
        }
        v17 = v21 ? v17 : v20;
    }
    __trap("bp");
}

void sub_142b50f50(struct class_146330040 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14121f940(a1);
    sub_14121fb30(a1);
    sub_144ecf9b0(); return;
}

void sub_142b50f80(struct class_146330040 *a1)
{
    struct s_141220d60_0 *v1;
    struct s_140a0ae50_0 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141220d60(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    sub_1411c52c0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1344)));
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x180000) {
        v1 = (struct s_141220d60_0 *)a1->f0x10_64;
        if (v1 != NULL) {
            v2 = (struct s_140a0ae50_0 *)sub_1452c9e40(v1);
            if (v2 != NULL) {
                if ((uint32_t)sub_140a0ade0(v2) - 4 > 0xfffffffd) {
                    sub_144ecf9b0(); return;
                }
            }
        }
    }
    sub_141220d40(a1);
    sub_144ecf9b0(); return;
}

void sub_142b50ff0(struct s_142b50ff0_0 *a1)
{
    *(uint64_u *)a1 = 0xc26049cf3735b615;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xb6e11a667c455742;
    a1->f0x10_32 = 0x6708ecec;
    return;
}

struct class_146330ab0 *class_146330ab0::vf4()
{
    struct s_142b51010_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146330ab0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v10 = ((struct class_146330ab0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146330ab0 *)(v10))->ctor(this->f0x238_64);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142b510c0(struct class_146330ab0 *a1, struct s_142b510c0_1 *a2)
{
    struct s_142b510c0_32 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142b510c0_32 *)a1->f0x238_64;
    if (v1 != NULL) {
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xdacb852, 1);
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xb4394ea6, 0);
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xd7f2603, 0);
        sub_140210930(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0x9445aaa2, 1);
        sub_140210b40(((struct class_14633aab0 *)(a1->f0x2b0_64)), ((char *)((void *)v1)) + 40, ((void *)(&g_146330aa4)));
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xb50b5c9a, a1->f0x2c0_32);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xd17bc2a4, 0.25f);
        sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0x4f58a5b8);
        if (a2->f0x30_8 == 3 && v1->f0x2c_32 != 0) {
            a1->f0x230_8 = a1->f0x230_8 | 1;
        }
    }
    sub_144ecf9b0(); return;
}

void sub_142b511b0(struct class_146330ab0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_142b51fc0(a1);
    sub_142b51c80(a1);
    sub_142b52180(a1);
    sub_144ecf9b0(); return;
}

void sub_142b511e0(struct class_146330ab0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_145793bd0(((struct s_140aefc80_33 *)(a1->f0x18_64)));
    sub_144ecf9b0(); return;
}

void sub_142b51210(struct class_146330ab0 *a1)
{
    struct s_142b51210_32 *v1;
    uint32_t v2, v4, v6, v8, v9, v12, v14, v15, v16, v18;
    struct s_142b51210_33 *v3;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    struct s_144e4e3b0_3 *v17;
    uint32_t local_14;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142b51210_32 *)a1->f0x238_64;
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = v1->f0x18_32;
    if (v2 == 0) {
        sub_144ecf9b0(); return;
    }
    v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        sub_144ecf9b0(); return;
    }
    v5 = (void *)v3->f0x28_64;
    v6 = v4 - 1;
    v7 = (uint8_t)v2 & 0x7f;
    v8 = v2 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v2) goto continue_142b512a3;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    sub_144ecf9b0(); return;
                }
                local_14 = 0x71c21326;
                v17 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 20)), &local_14);
                if (v17 == NULL) {
                    sub_144ecf9b0(); return;
                }
                sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xdacb852, 0);
                sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xb4394ea6, 0);
                sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xd7f2603, 0);
                sub_140210930(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0x9445aaa2, 1);
                sub_140b9df60(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0x7ff7e5e2, v17);
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xd17bc2a4, 0.25f);
                sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0x4f58a5b8);
                sub_144ecf9b0(); return;
            continue_142b512a3:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144ecf9b0(); return;
}

void sub_142b513a0(struct class_146330ab0 *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    uint32_t local_c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0xd4_f32 > 0.35f) {
        local_c = 1;
        if (__builtin_expect(!!((uint8_t)sub_141643590(((struct class_1463fa7c0 *)(a1)), &local_c, a3, a4) != 0), 0)) {
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(local_c);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_142b513f0(struct class_146330ab0 *a1)
{
    struct s_142b51ed0_2 *v1;
    uint8_t v2, v3;
    uint32_t v4, v6, v8, v10, v11, v14, v16, v17, v18, v20;
    struct s_142b513f0_32 *v5;
    void *v7, *v12, *v15;
    uint128_t v9, v13;
    struct s_144e4e3b0_3 *v19;
    uint32_t local_18;
    uint32_t local_14;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142b51ed0_2 *)a1->f0x238_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_144ecf9b0(); return;
    }
    v2 = a1->f0x230_8;
    v3 = ((v2 >> 1) & 0x20) | (v2 & 0xdf);
    a1->f0x230_8 = v3;
    sub_142b51ed0(v3, &local_14, v1);
    v4 = local_14;
    if (v4 == 0) {
        sub_144ecf9b0(); return;
    }
    v5 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v6 = v5->f0x20_32;
    if (v6 == 0) {
        sub_144ecf9b0(); return;
    }
    v7 = (void *)v5->f0x28_64;
    v8 = v6 - 1;
    v9 = (uint8_t)v4 & 0x7f;
    v10 = v4 >> 7;
    for (;;) {
        v11 = v10 & v8;
        v12 = ((char *)(v7)) + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v15)) + (v17 << 4)) != v4) goto continue_142b514a6;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    sub_144ecf9b0(); return;
                }
                local_18 = 0x71c21326;
                v19 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v7)) + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 20)), &local_18);
                if (v19 == NULL) {
                    sub_144ecf9b0(); return;
                }
                sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xdacb852, 0);
                sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xb4394ea6, 0);
                sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xd7f2603, 0);
                sub_140210930(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0x9445aaa2, 1);
                sub_140b9df60(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0x7ff7e5e2, v19);
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xd17bc2a4, 0.25f);
                sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0x4f58a5b8);
                sub_144ecf9b0(); return;
            continue_142b514a6:
                v20 = (v16 - 1) & v16;
                v16 = v20;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_144ecf9b0(); return;
}

void sub_142b515b0(struct class_146330ab0 *a1)
{
    uint8_t v1;
    struct s_14526ac10_0 *v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_142b51ed0(a1->f0x230_8, &local_14, ((struct s_141643510_32 *)(a1->f0x238_64)));
    sub_142b51ef0(a1, local_14, 0x71c21326);
    if (a1->f0xd4_f32 > 0.35f) {
        local_18 = 1;
        if (__builtin_expect(!!((uint8_t)sub_141643590(((struct class_1463fa7c0 *)(a1)), &local_18, __noarg, __noarg) != 0), 0)) {
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(local_18);
            sub_144ecf9b0(); return;
        }
    }
    v1 = a1->f0x230_8;
    if ((v1 & 0x20) >> 5 == (v1 & 0x40) >> 6) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x340_64))) == 0) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_14526ac10_0 *)a1->f0x350_64;
    if ((uint8_t)sub_144d9db40(v2) != 0) {
        if ((uint8_t)sub_14526ac00(v2) == 0) {
            sub_144ecf9b0(); return;
        }
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    sub_144ecf9b0(); return;
}

void sub_142b51680(struct class_146330ab0 *a1)
{
    struct s_142b51680_32 *v1;
    uint32_t v2, v4, v6, v8, v9, v12, v14, v15, v16, v23;
    struct s_142b51680_33 *v3;
    void *v5, *v10, *v13, *v17;
    uint128_t v7, v11;
    struct s_144e4e3b0_3 *v18;
    struct s_144e4e3b0_3 *v19;
    struct s_144e4e3b0_3 *v20;
    struct s_144e4e3b0_3 *v21;
    struct s_144e4e3b0_3 *v22;
    uint32_t local_1c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142b51680_32 *)a1->f0x238_64;
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = v1->f0x24_32;
    if (v2 == 0) {
        sub_144ecf9b0(); return;
    }
    v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        sub_144ecf9b0(); return;
    }
    v5 = (void *)v3->f0x28_64;
    v6 = v4 - 1;
    v7 = (uint8_t)v2 & 0x7f;
    v8 = v2 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v2) goto continue_142b51718;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    sub_144ecf9b0(); return;
                }
                v17 = ((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 20;
                sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xdacb852, 0);
                sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xb4394ea6, 1);
                sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xd7f2603, 0);
                sub_140210930(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0x9445aaa2, 0);
                sub_140210b40(((struct class_14633aab0 *)(a1->f0x2b0_64)), ((char *)((void *)v1)) + 36, ((void *)(&g_146330aa4)));
                local_1c = 0x9d422ae3;
                v18 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(v17)), &local_1c);
                sub_140b9df60(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xd30dff20, v18);
                local_1c = 0x9f924861;
                v19 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(v17)), &local_1c);
                sub_140b9df60(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0x1f55e71b, v19);
                local_1c = 0xe59f09a9;
                v20 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(v17)), &local_1c);
                sub_140b9df60(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0x792f1ee5, v20);
                local_1c = 0xd9a82c9;
                v21 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(v17)), &local_1c);
                sub_140b9df60(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xa2771185, v21);
                local_1c = 0x5186f3d7;
                v22 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(v17)), &local_1c);
                sub_140b9df60(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xe63d459f, v22);
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xb50b5c9a, a1->f0x2c0_32);
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xd17bc2a4, 0.25f);
                sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0x4f58a5b8);
                sub_144ecf9b0(); return;
            continue_142b51718:
                v23 = (v14 - 1) & v14;
                v14 = v23;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144ecf9b0(); return;
}

void sub_142b518f0(struct class_146330ab0 *a1)
{
    uint64_t v1;
    struct s_1401880c0_0 *v2;
    uint32_t local_c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_142b51c80(a1);
    if ((uint8_t)sub_1416436b0(((struct class_1463fa7c0 *)(a1)), ((void *)(__noarg)), __noarg, __noarg) != 0) {
        v1 = 4;
    } else if ((uint8_t)sub_141643820(((struct class_1463fa7c0 *)(a1))) != 0) {
        v1 = 6;
    } else {
        if (a1->f0xd4_f32 > 0.35f) {
            if ((uint8_t)sub_141643640(((struct class_1463fa7c0 *)(a1))) != 0) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                sub_144ecf9b0(); return;
            }
        }
        v2 = (struct s_1401880c0_0 *)a1->f0x2b0_64;
        if (v2 == NULL) {
            sub_144ecf9b0(); return;
        }
        if (!(as_f32((uint32_t)sub_1401880c0(v2, 0xd025e8c5, 0)) > 0.9f)) {
            sub_144ecf9b0(); return;
        }
        local_c = 1;
        if ((uint8_t)sub_141643590(((struct class_1463fa7c0 *)(a1)), &local_c, __noarg, __noarg) == 0) {
            sub_144ecf9b0(); return;
        }
        v1 = local_c;
    }
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v1);
    sub_144ecf9b0(); return;
}

void sub_142b519b0(struct class_146330ab0 *a1)
{
    void *v1;
    uint8_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (void *)a1->f0x238_64;
    if (v1 != NULL) {
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xdacb852, (a1->f0x230_8 & 4) == 0);
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xb4394ea6, 0);
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xd7f2603, (a1->f0x230_8 & 4) >> 2);
        sub_140210930(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0x9445aaa2, 1);
        sub_140210b40(((struct class_14633aab0 *)(a1->f0x2b0_64)), ((char *)(v1)) + 56, ((void *)(&g_146330aa4)));
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xb50b5c9a, a1->f0x2c0_32);
        if ((a1->f0x230_8 & 4) != 0) {
            sub_142b4f940(((struct class_146657060 *)(((char *)((void *)a1)) + 608)));
        }
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xd17bc2a4, 0.25f);
        sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0x4f58a5b8);
        v2 = a1->f0x230_8;
        a1->f0x230_8 = ((v2 << 1) & 8) | (v2 & 0xf7);
    }
    sub_144ecf9b0(); return;
}

void sub_142b51ad0(struct class_146330ab0 *a1)
{
    uint8_t v1, v2, v3, v4, v5;
    void *v6;
    uint32_t local_14;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x230_8;
    v2 = v1 & 4;
    if (v2 >> 2 == (v1 & 8) >> 3) {
        v3 = v1;
    } else {
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xdacb852, v2 == 0);
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xb4394ea6, 0);
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xd7f2603, (a1->f0x230_8 & 4) >> 2);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xd17bc2a4, 0.25f);
        sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0x4f58a5b8);
        v4 = a1->f0x230_8;
        v5 = ((v4 << 1) & 8) | (v4 & 0xf7);
        a1->f0x230_8 = v5;
        v3 = v5;
    }
    if ((v3 & 4) != 0) {
        v6 = ((char *)((void *)a1)) + 608;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_142b4f990(((struct class_146657060 *)(v6)), ((char *)((void *)a1)) + 588, a1->f0x250_32, ((char *)((void *)a1)) + 596, a1->f0x258_32, ((uint64_t)(((char *)((void *)a1)) + 604)), *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    } else {
        sub_142b51c80(a1);
    }
    if (a1->f0xd4_f32 > 0.35f) {
        local_14 = 1;
        if (__builtin_expect(!!((uint8_t)sub_141643590(((struct class_1463fa7c0 *)(a1)), &local_14, __noarg, __noarg) != 0), 0)) {
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(local_14);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_142b51c60(struct class_146330ab0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x230_8 = a1->f0x230_8 & 0xf7;
    sub_144ecf9b0(); return;
}

void sub_142b51c80(struct class_146330ab0 *a1)
{
    struct s_142b51d60_2 *v1;
    float v2, v3, v4, v6, v7;
    uint128_t v5;
    uint32_t local_1c;

    v1 = (struct s_142b51d60_2 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x2b0_64 == 0) {
        return;
    }
    v2 = a1->f0x2c0_f32;
    local_1c = as_u32(v2);
    sub_142b51d60(a1, &local_1c, v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = as_f32(local_1c);
    v4 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    if (!(v3 > v2)) {
        if (!(v2 > v3)) {
            v5 = (uint128_t)as_u32(v2);
        } else {
            v6 = f32_fma(v4, -3.0f, v2);
            if (!(v3 > v6)) {
                v5 = (uint128_t)as_u32(v6);
            } else {
                v5 = (uint128_t)as_u32(v3);
            }
        }
    } else {
        v7 = f32_fma(v4, 3.0f, v2);
        if (v7 > v3) {
            v5 = (uint128_t)as_u32(v3);
        } else {
            v5 = (uint128_t)as_u32(v7);
        }
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xb50b5c9a, v5);
    a1->f0x2c0_32 = v5;
    return;
}

void sub_142b51d60(struct class_146330ab0 *a1, void *a2, struct s_142b51d60_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v5;
    float v3, v4, v6;
    uint32_t local_3c;

    if (sub_140a0ac60(a3) == 0) {
        local_3c = 0;
        if ((uint8_t)sub_142b51e30(&local_3c, a3) == 0) {
            v1 = a1->f0x2c0_32;
        } else {
            v2 = atan2f(a3->f0x44_32, a3->f0x54_32);
            v3 = as_f32((uint32_t)v2) - as_f32(local_3c);
            v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v5 = fmodf(v4 + v3, 6.2831855f);
            v6 = as_f32((uint32_t)v5) - v4;
            v1 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
        }
        *(uint32_u *)a2 = v1;
    } else {
        *(uint32_u *)a2 = 0;
    }
    return;
}

int8_t sub_142b51e30(void *a1, struct s_142b51e30_1 *a2)
{
    uint128_t v1, v3;
    void *v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a2->f0x30_8 == 3) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            ((void (*)(FD_ANYARGS))sub_140be3690)(  &v1);
            *(uint32_u *)a1 = v1;
            return 1;
        }
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return 0;
    }
    local_48 = *(uint128_t *)(((char *)(v2)) + 112);
    sub_144dc3790(&local_48, &local_28);
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    v3 = v_fsub32x4(local_28, local_38);
    v1 = atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    *(uint32_u *)a1 = v1;
    return 1;
}

void sub_142b51ed0(uint8_t a1, void *a2, struct s_142b51ed0_2 *a3)
{
    uint32_t v1, v2;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        if ((a1 & 0x40) != 0) {
            v2 = a3->f0x20_32;
            if (v2 != 0) {
                v1 = v2;
                *(uint32_u *)a2 = v1;
                return;
            }
        }
        v1 = a3->f0x1c_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_142b51ef0(struct class_146330ab0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_24;

    local_24 = 0xbf800000;
    sub_1404c8fd0(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xd025e8c5, &local_24, 0);
    sub_142b51f40(((struct s_142b51f40_0 *)(a1->f0x18_64)), a2, a3, local_24); return;
}

void sub_142b51f40(struct s_142b51f40_0 *a1, uint32_t a2, uint32_t a3, float a4)
{
    struct s_143046190_0 *v1;
    uint8_t local_44[12];

    if (a1 != NULL) {
        if ((a1->f0xd0_32 & 0x7ff) == 322) {
            v1 = (struct s_143046190_0 *)sub_1408fea70(((struct s_1408fea70_0 *)(a1->f0x238_64)));
            if (v1 != NULL) {
                sub_141472630(((struct s_14001b020_1 *)(local_44)));
                *(uint32_u *)local_44 = a2;
                *(uint32_u *)&local_44[4] = a3;
                *(float_u *)&local_44[8] = a4;
                sub_143046190(v1, ((struct s_14001b020_1 *)(local_44)));
            }
        }
    }
    return;
}

void sub_142b51fc0(struct class_146330ab0 *a1)
{
    void *v1, *v2;
    uint128_t v3, v4;
    int32_t v5, v11;
    uint64_t v6, v7, v8, v10;
    uint8_t v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x2b0_64 == 0) {
        return;
    }
    if ((a1->f0x230_8 & 1) == 0) {
        sub_142b521f0(a1, 0); return;
    }
    if ((uint8_t)sub_141df2d60(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 712))) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = (void *)a1->f0x10_64;
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        local_48 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_58, &local_38);
        v3 = v_fsub32x4(local_28, local_38);
        v4 = v_fmul32x4(v3, v3);
        if (__builtin_expect(!!(9.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))), 0)) {
            sub_142b521f0(a1, 0); return;
        }
    }
    v5 = a1->f0x244_32;
    if (v5 < 0) {
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        a1->f0x240_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v7 & 0x7fff) * 0.12207031f) + 3000;
        a1->f0x244_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    if ((uint8_t)sub_1407caee0(a1->f0x240_32, (uint32_t)v5) == 0) {
        return;
    }
    sub_142b521f0(a1, (a1->f0x230_8 & 2) == 0);
    v8 = *(uint64_u *)&g_146df5b88;
    v9 = a1->f0x230_8 & 2;
    v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    v11 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v10 & 0x7fff) * *(float_u *)(g_146165e40 + ((uint64_t)(v9 == 0) << 2)));
    a1->f0x240_32 = v9 != 0 ? v11 + 2000 : v11 + 3000;
    a1->f0x244_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_142b52180(struct class_146330ab0 *a1)
{
    struct s_142b52180_32 *v1;

    if ((a1->f0x230_8 & 0x10) != 0) {
        return;
    }
    v1 = (struct s_142b52180_32 *)a1->f0x238_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x24_32 != 0) {
        if ((uint8_t)sub_141df2d60(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 712))) != 0) {
            if (sub_141289110(v1->f0x24_32, 0x9d422ae3) != 0) {
                sub_142b51f40(((struct s_142b51f40_0 *)(a1->f0x18_64)), v1->f0x24_32, 0x9d422ae3, 0.0f);
                a1->f0x230_8 = a1->f0x230_8 | 0x10;
            }
        }
    }
    return;
}

void sub_142b521f0(struct class_146330ab0 *a1, uint8_t a2)
{
    struct s_1402f0750_0 *v1;
    void *v2, *v7, *v12, *v15;
    uint32_t v3, v4, v6, v8, v10, v11, v14, v16, v17, v18;
    struct s_142b521f0_32 *v5;
    uint128_t v9, v13;
    uint32_t local_24;

    if ((a1->f0x230_8 & 2) >> 1 == a2) {
        return;
    }
    if ((uint8_t)sub_141df2d60(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 712))) == 0) {
        return;
    }
    v1 = (struct s_1402f0750_0 *)a1->f0x2b0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x238_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)a2 << 2) + 40);
    local_24 = v3;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)(((char *)(v2)) + 40);
    if (v4 == 0) {
        return;
    }
    v5 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v6 = v5->f0x20_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)v5->f0x28_64;
    v8 = v6 - 1;
    v9 = (uint8_t)v4 & 0x7f;
    v10 = v4 >> 7;
    for (;;) {
        v11 = v10 & v8;
        v12 = ((char *)(v7)) + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v15)) + (v17 << 4)) != v4) goto continue_142b522cd;
                if ((v17 | (v11 << 4)) == -1) {
                    return;
                }
                sub_140210b40(v1, &local_24, ((void *)(&g_146330aa4)));
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0xd17bc2a4, 0.5f);
                sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2b0_64)), 0x4f58a5b8);
                a1->f0x230_8 = (a2 << 1) | (a1->f0x230_8 & 0xfd);
                return;
            continue_142b522cd:
                v18 = (v16 - 1) & v16;
                v16 = v18;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_142b52350(struct s_142b52350_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = ((char *)((void *)a1)) + 32;
        v2 = 0;
        do {
            v3 = a1->f0x1c_32;
            v4 = ((char *)(v1)) + ((uint64_t)v3 << 4);
            a1->f0x1c_32 = v3 + 1;
            sub_1452f06f0(((struct s_140003c80_0 *)(v4)));
            sub_1402d9100(((struct s_140003c80_0 *)(v4)), *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8), a1->f0x50_32, 0, 0xffff);
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

void sub_142b523c0(struct s_142b523c0_0 *a1, uint32_t a2)
{
    struct s_145364dc0_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x54_8 != 0), 0)) {
        a1->f0x50_32 = a2;
        return;
    }
    if (a1->f0x50_32 == a2) {
        return;
    }
    if (a1->f0x1c_32 != 0) {
        v1 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 32));
        v2 = 0;
        do {
            sub_145364dc0(v1, a2);
            v2 = v2 + 1;
            v1 = ((struct s_140003c80_0 *)(((char *)((void *)v1)) + 16));
        } while (v2 < a1->f0x1c_32);
    }
    a1->f0x50_32 = a2;
    return;
}

void sub_142b52410(struct s_142b52410_0 *a1, struct s_142b52410_1 *a2)
{
    struct s_142fac600_0 *v1;
    struct s_142fac600_0 *v2;
    struct class_1463d1380 *v3;
    struct class_1463d1380 *v4;
    uint32_t v5, v6;

    if (a2 == NULL) {
        return;
    }
    a1->f0x280_64 = (uint64_t)a2;
    v1 = (struct s_142fac600_0 *)a1->f0x2b0_64;
    v2 = (struct s_142fac600_0 *)a1->f0x10_64;
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v3 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if (((uint8_t (*)(FD_ANYARGS))v3->vt->vf20)(v3, v1)   == 0) {
        return;
    }
    v4 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf20)(v4, v2)   == 0) {
        return;
    }
    v5 = a2->f0x5c_32;
    if (v5 != 0) {
        sub_141317e40(((char *)((void *)a1)) + 800, v1, v5);
    }
    v6 = a2->f0x60_32;
    if (v6 != 0) {
        sub_141317e40(((char *)((void *)a1)) + 800, v2, v6); return;
    }
    return;
}

struct class_146330fe0 *class_146330fe0::vf4()
{
    struct s_142b524c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7;
    void *v9, *v14;
    struct class_146330fe0 *v10;
    uint8_t v11;
    struct s_1450caf90_0 *v12;
    uint128_t local_28;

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
            v10 = ((struct class_146330fe0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x278_8;
            v12 = (struct s_1450caf90_0 *)this->f0x2b0_64;
            v13 = this->f0x280_64;
            local_28 = 0;
            ((struct class_146330fe0 *)(v10))->ctor(((void *)(v13)), v12, v11, __unset(stack_28), __unset(stack_30));
            v14 = ((char *)((void *)v10)) + 634;
            *(uint16_u *)v14 = ((uint32_t)*(uint16_u *)v14 & 0xffffff7f) | ((uint32_t)this->f0x27a_16 & 0x80);
            if ((int8_t)this->f0x27a_8 <= -1) {
                *(uint128_t *)(((char *)((void *)v10)) + 816) = *(uint128_t *)(((char *)((void *)this)) + 816);
                *(uint128_t *)(((char *)((void *)v10)) + 832) = *(uint128_t *)(((char *)((void *)this)) + 832);
                *(uint32_u *)(((char *)((void *)v10)) + 848) = this->f0x350_32;
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void class_146330fe0::vf15()
{
    sub_142b53b70(this); return;
}

int32_t sub_142b525e0(struct class_146330fe0 *a1)
{
    uint32_t v1, v3, v8;
    struct s_142b525e0_32 *v2;
    struct class_14633aab0 *v4;
    uint64_t v5, v6;
    uint16_t v7;
    uint128_t v9;
    uint8_t local_60[40];
    uint8_t local_38[20];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x280_64 == 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_142b525e0_32 *)a1->f0x288_64;
    if (v2 == NULL) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    sub_141289060(a1);
    v3 = a1->f0x2b8_32;
    if (v3 == 2) {
        *(uint128_t *)local_38 = 0;
        *(uint32_u *)&local_38[16] = 0;
        sub_142b50ff0(((struct s_140003340_34 *)(local_38)));
        if ((uint8_t)sub_1412205c0(((uint64_t)(local_60)), 5, v2->f0x80_32, local_38, 5) == 0) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0xf8e1f859, ((struct class_14667eb80 *)(*(uint64_u *)local_60)));
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0xeb305cf6, ((struct class_14667eb80 *)(*(uint64_u *)&local_60[8])));
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0xd72634e2, ((struct class_14667eb80 *)(*(uint64_u *)&local_60[16])));
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0x314ce92e, ((struct class_14667eb80 *)(*(uint64_u *)&local_60[24])));
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0x23874da3, ((struct class_14667eb80 *)(*(uint64_u *)&local_60[32])));
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x310_64)), 0xcdd89b58, 0);
        v4 = (struct class_14633aab0 *)a1->f0x310_64;
        v5 = 0xe3b6c714;
        v6 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        if (v3 != 1) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        *(uint128_t *)local_38 = 0;
        sub_141220560(local_38);
        if ((uint8_t)sub_1412205c0(((uint64_t)(local_60)), 4, v2->f0x80_32, local_38, 4) == 0) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0xf8e1f859, ((struct class_14667eb80 *)(*(uint64_u *)local_60)));
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0xeb305cf6, ((struct class_14667eb80 *)(*(uint64_u *)&local_60[8])));
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0xd72634e2, ((struct class_14667eb80 *)(*(uint64_u *)&local_60[16])));
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0x314ce92e, ((struct class_14667eb80 *)(*(uint64_u *)&local_60[24])));
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x310_64)), 0xcdd89b58, 1);
        v4 = (struct class_14633aab0 *)a1->f0x310_64;
        v5 = 0xe3b6c714;
        v6 = 0;
    }
    sub_14025cea0(v4, v5, v6);
    sub_142b53ab0(a1);
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x310_64)), 0xed998289);
    v7 = a1->f0x27a_16;
    if (!((v7 >> 9) & 1)) {
        if ((uint8_t)sub_141289050((uint32_t)((int32_t)a1->f0xd0_32 >> 25)) == 0) {
            v8 = v7;
            goto L_b14;
        }
    }
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x310_64)), 0x98517997);
    if ((a1->f0x27a_16 >> 10) & 1) {
        v9 = 0;
    } else {
        v9 = v2->f0x88_32;
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x310_64)), 0x5516c4e3, v9);
    v8 = a1->f0x27a_16;
L_b14:
    a1->f0x27a_16 = v8 & 0xf9fe;
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

void sub_142b52870(struct class_146330fe0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_142b53ab0(a1);
    sub_141288570(a1);
    sub_144ecf9b0(); return;
}

void sub_142b528a0(struct class_146330fe0 *a1)
{
    struct s_142b528a0_32 *v1;
    void *v2;
    uint32_t v3, v4, v6, v7, v10;
    int8_t v5;
    struct s_144e4e3b0_3 *v8;
    struct s_142b528a0_33 *v9;
    struct class_14633aab0 *v11;
    uint128_t v12;
    uint64_t v13, v14, v15;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142b528a0_32 *)a1->f0x298_64;
    if (v1 != NULL) {
        v2 = (void *)a1->f0x288_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)(a1->f0x2a4_32 != 0 ? (uint64_t)&a1->f0x2a4_32 : (uint64_t)v2 + 16);
            a1->f0x2a8_32 = v3;
            v4 = v1->f0x14_32;
            v5 = a1->f0x2a0_8;
            if (v5 < 0 || v1->f0x20_16 <= (uint16_t)v5) {
                v6 = v4;
            } else {
                v7 = *(uint32_u *)(v1->f0x18_64 + (int64_t)v5 * 12 + 4);
                v6 = v7 != 0 ? v7 : v4;
            }
            v8 = (struct s_144e4e3b0_3 *)sub_141289110(v3, v6);
            if (v8 == NULL) {
                v9 = (struct s_142b528a0_33 *)a1->f0x290_64;
                if (v9 == NULL) goto L_b12;
                v10 = v9->f0x10_32;
                a1->f0x2a8_32 = v10;
                v8 = (struct s_144e4e3b0_3 *)sub_141289110(v10, v6);
                if (v8 == NULL) goto L_b12;
            }
            v11 = (struct class_14633aab0 *)a1->f0x310_64;
            if ((a1->f0x27b_8 & 2) != 0) {
                sub_1402f0750(v11, 0xf8795f51);
                a1->f0x27b_8 = a1->f0x27b_8 & 0xfd;
            } else {
                sub_1402f0750(v11, 0xdd980dda);
            }
            sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0x924e9e8d, v8);
            a1->f0x27a_8 = a1->f0x27a_8 & 0xfb;
            local_60 = (uint64_t)sub_142b53430;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), a1, 0, &local_60, 8);
            *(ptr_u *)&local_38[24] = (void *)sub_1403b4dc0;
            v12 = *(uint128_u *)local_38;
            v13 = *(uint64_u *)&local_38[24];
            *(uint64_u *)&local_58[24] = v13;
            *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
            *(uint128_u *)local_58 = v12;
            sub_140a53010(((struct s_14020d810_34 *)(a1->f0x310_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)), 0xcdf9bace, local_58, 1);
            goto L_b15;
        }
    }
L_b12:
    if ((uint8_t)sub_141289050((uint32_t)((int32_t)a1->f0xd0_32 >> 25)) == 0) {
        a1->f0x27a_8 = a1->f0x27a_8 | 2;
    } else {
        v14 = sub_141288cc0(a1);
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)v14);
    }
L_b15:
    v15 = a1->f0x290_64;
    if (v15 != 0) {
        a1->f0x288_64 = v15;
        a1->f0x290_64 = 0;
        a1->f0x2a4_32 = 0;
    }
    sub_144ecf9b0();
    return;
}

void sub_142b52a70(struct class_146330fe0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141288640(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v1 = a1->f0x27a_16;
    v2 = a1->f0x290_64;
    if (__builtin_expect(!!(v2 == 0 || a1->f0x288_64 == v2), 1)) {
        if (((uint8_t)v1 & 6) != 0) {
            v3 = sub_141288cc0(a1);
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)v3);
        }
    } else if (((uint8_t)v1 & 6) != 0) {
        a1->f0x27a_16 = v1 | 0x200;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    sub_144ecf9b0(); return;
}

void sub_142b52ae0(struct class_146330fe0 *a1)
{
    struct s_142b52ae0_32 *v1;
    uint32_t v2;
    struct s_142b52ae0_33 *v3;
    struct s_142b52ae0_34 *v4;
    struct s_142b52ae0_35 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142b52ae0_32 *)a1->f0x298_64;
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            v3 = (struct s_142b52ae0_33 *)a1->f0x18_64;
            if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 322) {
                v4 = (struct s_142b52ae0_34 *)sub_1408fea70(((struct s_1408fea70_0 *)(v3->f0x238_64)));
                if (v4 != NULL) {
                    v5 = (struct s_142b52ae0_35 *)sub_1408fe800(v4->f0x290_32, v4->f0x2a8_8);
                    if (v5 != NULL && v5->f0x0_32 == v2 && (uint64_t)v5 != a1->f0x280_64) {
                        sub_142b52410(a1, ((struct s_1412200e0_1 *)(v5)));
                    }
                }
            }
        }
    }
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)));
    a1->f0x27a_8 = a1->f0x27a_8 & 0xf9;
    sub_144ecf9b0(); return;
}

void sub_142b52b80(struct class_146330fe0 *a1)
{
    struct s_142b52b80_32 *v1;
    uint32_t v2, v4, v6, v8, v9, v12, v14, v15, v16, v23, v25, v33;
    struct s_142b52b80_33 *v3;
    void *v5, *v10, *v13;
    uint128_t v7, v11, v27, v29, v31;
    struct s_144e4e3b0_3 *v17;
    struct s_142b52b80_34 *v18;
    uint8_t v19;
    struct class_1463c0030 *v20;
    uint64_t v21, v26, v28, v30, v32;
    struct s_14156d030_0 *v22;
    struct s_142b52b80_35 *v24;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142b52b80_32 *)a1->f0x288_64;
    if (v1 == NULL) {
        a1->f0x27a_8 = a1->f0x27a_8 | 0x40;
    } else {
        v2 = v1->f0x80_32;
        if (v2 == 0) {
            a1->f0x27a_8 = a1->f0x27a_8 | 0x40;
        } else {
            v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v4 = v3->f0x20_32;
            if (v4 == 0) {
                a1->f0x27a_8 = a1->f0x27a_8 | 0x40;
            } else {
                v5 = (void *)v3->f0x28_64;
                v6 = v4 - 1;
                v7 = (uint8_t)v2 & 0x7f;
                v8 = v2 >> 7;
                for (;;) {
                    v9 = v8 & v6;
                    v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
                    v11 = *(uint128_t *)v10;
                    v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v12 != 0) {
                        v13 = ((char *)(v10)) + 16;
                        v14 = (uint16_t)v12;
                        do {
                            v15 = ctz32(v14);
                            if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v2) goto continue_142b52c1f;
                            v16 = (v9 << 4) | v15;
                            if (v16 == -1) {
                                a1->f0x27a_8 = a1->f0x27a_8 | 0x40;
                                sub_144ecf9b0();
                                return;
                            }
                            v17 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 20)), ((void *)(&g_146330fd8)));
                            if (v17 == NULL) {
                                a1->f0x27a_8 = a1->f0x27a_8 | 0x40;
                                sub_144ecf9b0();
                                return;
                            }
                            sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0x924e9e8d, v17);
                            v18 = (struct s_142b52b80_34 *)a1->f0x10_64;
                            if (v18 != NULL) {
                                v19 = v18->f0x30_8;
                                if (v19 == 4) {
                                    if ((a1->f0x27a_8 & 0x20) != 0) {
                                        v20 = ((struct class_1463c0030 *)(*(ptr_u *)&g_148efed98));
                                        v21 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v20->f0x58_64)), v20->f0x60_16, 0xdad68af1)));
                                        if (v21 != 0) {
                                            sub_145990a80(((struct s_145990a80_0 *)(((char *)((void *)a1)) + 864)), ((void *)(v21)), 1, 0);
                                        }
                                    }
                                } else if (v19 == 3) {
                                    sub_142b53450(a1, v18);
                                    v22 = (struct s_14156d030_0 *)sub_144e63d10(v18->f0x9c_32);
                                    if (v22 != NULL) {
                                        sub_14156d030(v22, 1);
                                    }
                                    ((struct class_1462f7170 *)((struct class_1462f7170 *)v18))->vf40(0, 0, 0);
                                    v23 = v18->f0x9c_32;
                                    v24 = (struct s_142b52b80_35 *)sub_144efd450(v23);
                                    if (v24 == NULL) {
                                        v25 = v23;
                                    } else {
                                        v24->f0x150_8 = v24->f0x150_8 | 0x40;
                                        v25 = v18->f0x9c_32;
                                    }
                                    v26 = ((uint64_t)(((char *)(sub_1450f21c0(v25))) + 16));
                                    *(uint8_t *)v26 = *(uint8_t *)v26 | 4;
                                }
                            }
                            sub_1402f0750(((struct class_14633aab0 *)(a1->f0x310_64)), 0xdd980dda);
                            local_c0 = (uint64_t)sub_142b53430;
                            sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), a1, 0, &local_c0, 8);
                            v27 = *(uint128_u *)local_b8;
                            *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
                            v28 = *(uint64_u *)&local_b8[24];
                            *(uint64_u *)&local_58[16] = *(uint64_u *)&local_b8[16];
                            *(uint64_u *)&local_58[24] = v28;
                            *(uint128_u *)local_58 = v27;
                            sub_140a53010(((struct s_14020d810_34 *)(a1->f0x310_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)), 0xcdf9bace, local_58, 1);
                            local_c0 = (uint64_t)sub_142b53a40;
                            sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), a1, 0, &local_c0, 8);
                            *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
                            v29 = *(uint128_u *)local_b8;
                            v30 = *(uint64_u *)&local_b8[24];
                            *(uint64_u *)&local_78[16] = *(uint64_u *)&local_b8[16];
                            *(uint64_u *)&local_78[24] = v30;
                            *(uint128_u *)local_78 = v29;
                            sub_140a53010(((struct s_14020d810_34 *)(a1->f0x310_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)), 0xc38bdab2, local_78, 1);
                            local_c0 = (uint64_t)sub_142b53a70;
                            sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), a1, 0, &local_c0, 8);
                            *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
                            v31 = *(uint128_u *)local_b8;
                            v32 = *(uint64_u *)&local_b8[24];
                            *(uint64_u *)&local_98[16] = *(uint64_u *)&local_b8[16];
                            *(uint64_u *)&local_98[24] = v32;
                            *(uint128_u *)local_98 = v31;
                            sub_140a53010(((struct s_14020d810_34 *)(a1->f0x310_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)), 0x5c5b897f, local_98, 1);
                            a1->f0x27a_8 = a1->f0x27a_8 & 0xfb;
                            sub_144ecf9b0();
                            return;
                        continue_142b52c1f:
                            v33 = (v14 - 1) & v14;
                            v14 = v33;
                        } while (v14 != 0);
                    }
                    if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                        a1->f0x27a_8 = a1->f0x27a_8 | 0x40;
                        break;
                    }
                    v8 = v9 + 1;
                }
            }
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_142b52ee0(struct class_146330fe0 *a1)
{
    struct s_142b52ee0_32 *v1;
    struct s_14156d030_0 *v2;
    uint16_t v3, v5;
    struct s_141900350_0 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141288640(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v1 = (struct s_142b52ee0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    if (v1->f0x30_8 == 3) {
        v2 = (struct s_14156d030_0 *)sub_144e63d10(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14156d030(v2, 1);
        }
    }
    v3 = a1->f0x27a_16;
    if (((uint8_t)v3 & 4) != 0) {
        a1->f0x27a_16 = v3 | 0x40;
        v4 = ((struct s_141900350_0 *)(((char *)((void *)a1)) + 864));
    } else {
        v5 = a1->f0x362_16;
        if (((uint8_t)(((uint32_t)v3 & 0x40) >> 6) | (((uint8_t)v5 & 1) == 0)) != 0) {
            sub_144ecf9b0(); return;
        }
        v4 = ((struct s_141900350_0 *)(((char *)((void *)a1)) + 864));
        a1->f0x362_16 = v5 | 0x20;
        sub_141e1ff30(v4, ((void *)(a1->f0x2b0_64)), v1, 0, *(uint32_u *)&g_148efebb0);
        if ((a1->f0x362_16 & 0xa) != 8) {
            sub_144ecf9b0(); return;
        }
        a1->f0x27a_8 = a1->f0x27a_8 | 0x40;
    }
    sub_141900350(v4);
    sub_144ecf9b0(); return;
}

void sub_142b52fc0(struct class_146330fe0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)));
    a1->f0x27a_8 = a1->f0x27a_8 & 0xfb;
    sub_144ecf9b0(); return;
}

void sub_142b53010(struct class_146330fe0 *a1)
{
    struct s_142b53010_32 *v1;
    struct s_142b53010_33 *v2;
    uint64_t v3, v6;
    struct s_144e4e3b0_3 *v4;
    uint128_t v5;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_30[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142b53010_32 *)a1->f0x18_64;
    if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 322) {
        v2 = (struct s_142b53010_33 *)sub_1408fea70(((struct s_1408fea70_0 *)(v1->f0x238_64)));
        if (v2 != NULL) {
            v3 = v2->f0x7f0_64;
            if ((v3 >> 25) & 1) {
                v2->f0x7f0_64 = v3 & 0xfffffffffdffffff;
            }
        }
    }
    v4 = (struct s_144e4e3b0_3 *)sub_141289110(0, 0);
    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0x924e9e8d, v4);
    a1->f0x27a_8 = a1->f0x27a_8 & 0xfb;
    local_60 = (uint64_t)sub_142b53430;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_30)), a1, 0, &local_60, 8);
    *(ptr_u *)&local_30[24] = (void *)sub_1403b4dc0;
    v5 = *(uint128_u *)local_30;
    v6 = *(uint64_u *)&local_30[24];
    *(uint64_u *)&local_58[24] = v6;
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_30[16];
    *(uint128_u *)local_58 = v5;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x310_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)), 0xcdf9bace, local_58, 1);
    sub_144ecf9b0();
    return;
}

void sub_142b53110(struct class_146330fe0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x27a_16;
    if ((v1 >> 8) & 1) {
        v2 = 6;
    } else {
        if (((uint8_t)v1 & 4) == 0) {
            if (16.0f > a1->f0xd4_f32) {
                sub_144ecf9b0(); return;
            }
        }
        v2 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_141288cc0)(a1, 6);
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

void sub_142b53170(struct class_146330fe0 *a1)
{
    void *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 704;
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x310_64)), 0xb4d03310);
    sub_140210b40(((struct class_14633aab0 *)(a1->f0x310_64)), ((char *)((void *)a1)) + 1428, ((void *)(&g_146330aa8)));
    sub_142b4f940(((struct class_146657060 *)(v1)));
    sub_144ecf9b0(); return;
}

void sub_142b531d0(struct class_146330fe0 *a1)
{
    void *v1;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x27b_8 & 1) != 0) {
        v1 = ((char *)((void *)a1)) + 704;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_142b4f990(((struct class_146657060 *)(v1)), ((char *)((void *)a1)) + 1408, a1->f0x584_32, ((char *)((void *)a1)) + 1416, a1->f0x58c_32, ((uint64_t)(((char *)((void *)a1)) + 1424)), *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    } else {
        v2 = sub_141288cc0(a1);
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)v2);
    }
    sub_144ecf9b0(); return;
}

void sub_142b53290(struct class_146330fe0 *a1)
{
    struct s_142b53290_32 *v1;
    struct s_144e4e3b0_3 *v2;
    uint128_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142b53290_32 *)a1->f0x280_64;
    if (v1 == NULL) {
        a1->f0x27a_16 = a1->f0x27a_16 & 0xf9fe;
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_144e4e3b0_3 *)sub_141289110(v1->f0xac_32, 0xb405ccab);
    if (v2 == NULL) {
        a1->f0x27a_16 = a1->f0x27a_16 & 0xf9fe;
        sub_144ecf9b0(); return;
    }
    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0x4a99ff88, v2);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x310_64)), 0xcdd89b58, 0);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x310_64)), 0xe3b6c714, 0);
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x310_64)), 0xed998289);
    if ((a1->f0x27b_8 & 2) == 0) {
        if ((uint8_t)sub_141289050((uint32_t)((int32_t)a1->f0xd0_32 >> 25)) == 0) {
            a1->f0x27a_16 = a1->f0x27a_16 & 0xf9fe;
            sub_144ecf9b0(); return;
        }
    }
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x310_64)), 0x98517997);
    if ((a1->f0x27a_16 >> 10) & 1) {
        v3 = 0;
    } else {
        v3 = 0x3e800000;
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x310_64)), 0x5516c4e3, v3);
    a1->f0x27a_16 = a1->f0x27a_16 & 0xf9fe;
    sub_144ecf9b0(); return;
}

void sub_142b53380(struct class_146330fe0 *a1)
{
    uint64_t v1;
    uint32_t local_c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x27b_8 & 1) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
    }
    if (a1->f0xd4_f32 > 1.0f) {
        local_c = 0;
        if ((uint8_t)sub_1412888c0(((struct class_146330fe0 *)(a1->f0x18_64)), &local_c) != 0) {
            if (!(0.0f >= as_f32(local_c))) {
                sub_144ecf9b0(); return;
            }
        }
        v1 = sub_141288cc0(a1);
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1);
    }
    sub_144ecf9b0(); return;
}

void sub_142b53400(struct class_146330fe0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1432)));
    sub_144ecf9b0(); return;
}

void sub_142b53430(struct s_142b53440_0 *a1)
{
    sub_142b53440(a1); return;
}

void sub_142b53440(struct s_142b53440_0 *a1)
{
    a1->f0x27a_8 = a1->f0x27a_8 | 4;
    return;
}

void sub_142b53450(struct class_146330fe0 *a1, struct s_142b53450_1 *a2)
{
    uint64_t v1, v7, v8, v9, v10, v13, v17, v20, v29, v34;
    struct s_142b53450_33 *v2, *v16;
    uint8_t v3;
    struct s_142b53450_34 *v4;
    uint128_t v5;
    struct s_142b53450_36 *v6;
    bool v11;
    uint32_t v12, v19, v22, v23, v25, v27, v28, v30, v32;
    void *v14, *v15, *v24, *v33;
    struct s_142b53450_37 *v18;
    struct s_142b53450_38 *v21;
    struct s_142b53450_40 *v26;
    struct s_142b53450_39 *v31;
    struct s_141ba5b90_0 *v35;
    struct class_14665a2a0 *v36;
    struct class_14665a2a0 *v37;
    uint8_t local_199;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[176];
    uint8_t local_78[60];

    v1 = ((uint64_t)(sub_1450f21c0(a2->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142b53450_33 *)a1->f0x18_64;
    if (v2 == NULL) {
        v3 = 0;
        v4 = NULL;
    } else if ((v2->f0xd0_32 & 0x7ff) != 322) {
        v3 = 0;
        v4 = NULL;
    } else {
        v4 = (struct s_142b53450_34 *)sub_1408fea70(((struct s_1408fea70_0 *)(v2->f0x238_64)));
        if (v4 == NULL) {
            v3 = 0;
            v4 = NULL;
        } else {
            v3 = (uint32_t)sub_1430460c0(((struct s_1430460c0_0 *)(v4))) == 3;
        }
    }
    sub_1416d5420(((void *)(v1)), 1, 1, 0);
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (__builtin_expect(!!(*(uint32_u *)&g_14ab767b8 == -1), 0)) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v5 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_78[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_78[32] = v5;
    *(ptr_u *)local_78 = local_78;
    *(uint32_u *)&local_78[8] = 34;
    *(uint32_u *)&local_78[24] = 0;
    *(uint8_t *)&local_78[28] = 0;
    *(uint64_u *)&local_78[16] = 0xffffffff00000000;
    *(uint32_u *)&local_78[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_78)));
    if (v3 != 0) {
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
                v16 = (struct s_142b53450_33 *)a1->f0x18_64;
                if (v16 == NULL) {
                    v17 = 0;
                } else if ((v16->f0xd0_32 & 0x7ff) != 322) {
                    v17 = 0;
                } else {
                    v18 = (struct s_142b53450_37 *)sub_1408fea70(((struct s_1408fea70_0 *)(v16->f0x238_64)));
                    if (v18 == NULL) {
                        v17 = 0;
                    } else {
                        v17 = v18->f0x150_64;
                    }
                }
                ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v15))->ctor(((void *)(v17)));
                v19 = v4->f0x190_32;
                if (v19 == 0x1ffff) {
                    v20 = 0;
                } else {
                    v21 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v22 = v19 & 0x1ffff;
                    v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                    if ((~v23 & v21->f0x30_32) != 0) {
                        v20 = 0;
                    } else if ((v23 & 0x7fe0000) != (v19 & 0xfffe0000)) {
                        v20 = 0;
                    } else {
                        v20 = v22 * v21->f0x8_32 + v21->f0x0_64;
                    }
                }
                v24 = ((char *)(v15)) + 400;
                v25 = *(uint32_u *)v24;
                if (__builtin_expect(!!(v25 != 0x1ffff), 0)) {
                    v26 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v27 = v25 & 0x1ffff;
                    v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                    if ((~v28 & v26->f0x30_32) != 0) {
                        v29 = 0;
                    } else if ((v28 & 0x7fe0000) != (v25 & 0xfffe0000)) {
                        v29 = 0;
                    } else {
                        v29 = v27 * v26->f0x8_32 + v26->f0x0_64;
                    }
                } else {
                    v29 = 0;
                }
                if (__builtin_expect(!!(v29 != v20), 1)) {
                    if (__builtin_expect(!!(v20 == 0), 0)) {
                        v30 = 0x1ffff;
                    } else {
                        v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v32 = (uint32_t)((v20 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
                        v30 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
                    }
                    *(uint32_u *)v24 = v30;
                }
                v33 = ((char *)(v15)) + 2472;
                v34 = *(uint64_u *)v33;
                if (((uint8_t)v34 & 8) == 0) {
                    *(uint64_u *)v33 = v34 | 8;
                }
                local_18c = 0;
                local_190 = 472;
                local_199 = 0;
                sub_143031be0(&local_18c, &local_190, &local_199, ((struct s_1400016d0_33 *)(v15)));
                ((struct class_146216120 *)((struct class_146216120 *)local_188))->ctor(local_18c, ((struct s_1400016d0_33 *)(v15)), ((uint64_t)v15 & 0xffffffffffffff00) | local_199, local_190, ((uint64_t)(local_78)), 0, 0, 0);
                v35 = (struct s_141ba5b90_0 *)sub_144f59270(((void *)(v1)));
                sub_14154c5a0(&local_198);
                sub_142d8d1d0(v35, local_198, local_188);
                sub_14154c5a0(&local_198);
                sub_142d8e710(v35, local_198);
                ((struct class_146216120 *)((struct class_146216120 *)local_188))->dtor(__noarg);
                sub_14154c5a0(&local_194);
                sub_142d8d8e0(v35, local_194);
                goto L_b37;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
    v36 = (struct class_14665a2a0 *)sub_1417dfec0(1000, 0xffffffff, -1.0f);
    ((struct class_146209880 *)((struct class_146209880 *)local_188))->ctor();
    *(ptr_u *)local_188 = (void *)&g_146714550;
    *(uint32_u *)&local_188[16] = 344;
    *(uint16_u *)&local_188[160] = 256;
    *(ptr_u *)&local_188[168] = v36;
    v35 = (struct s_141ba5b90_0 *)sub_144f59270(((void *)(v1)));
    sub_14154c5a0(&local_198);
    sub_142d8d1d0(v35, local_198, local_188);
    v37 = ((struct class_14665a2a0 *)(*(ptr_u *)&local_188[168]));
    if (v37 == NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)local_188))->dtor();
    } else {
        v37->vt->vf0(v37, 1);
        ((struct class_146209880 *)((struct class_146209880 *)local_188))->dtor();
    }
L_b37:
    sub_14154c5a0(local_188);
    sub_142d8e3b0(v35, *(uint32_u *)local_188, 0);
    sub_14154c5a0(local_188);
    sub_142d8e4d0(v35, *(uint32_u *)local_188);
    sub_14154c5a0(local_188);
    sub_141ba5b90(v35, *(uint32_u *)local_188, -0.9f);
    sub_14154c5a0(local_188);
    sub_142d8e280(v35, *(uint32_u *)local_188, 0.02f);
    sub_14154c5a0(local_188);
    sub_141ba6050(v35, *(uint32_u *)local_188, 1);
    sub_14154c5a0(local_188);
    sub_141ba5db0(v35, *(uint32_u *)local_188, 0xa49bbd43, 0);
    sub_14154c5a0(local_188);
    sub_141ba5db0(v35, *(uint32_u *)local_188, 0xb35aba83, 0);
    sub_14154c5a0(local_188);
    sub_141ba5db0(v35, *(uint32_u *)local_188, 0xdcdeb1d9, 0);
    sub_14154c5a0(local_188);
    sub_141ba5db0(v35, *(uint32_u *)local_188, 0xd70d3104, 0);
    sub_14154c5a0(local_188);
    sub_141ba5db0(v35, *(uint32_u *)local_188, 0x3ec3bb37, 0);
    sub_14154c5a0(local_188);
    sub_141ba5db0(v35, *(uint32_u *)local_188, 0xafce3373, 0);
    sub_14154c5a0(local_188);
    sub_141ba5db0(v35, *(uint32_u *)local_188, 0x7e92b994, 0);
    sub_14154c5a0(local_188);
    sub_141ba5db0(v35, *(uint32_u *)local_188, 0xc5ae0503, 0);
    return;
}

uint64_t sub_142b53a40(struct s_142b53aa0_0 *a1)
{
    sub_142b53aa0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)))));
}

uint64_t sub_142b53a70(struct s_142b53aa0_0 *a1)
{
    sub_142b53aa0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)))));
}

void sub_142b53aa0(struct s_142b53aa0_0 *a1)
{
    a1->f0x27a_8 = a1->f0x27a_8 | 0x40;
    return;
}

void sub_142b53ab0(struct class_146330fe0 *a1)
{
    uint128_t v1;

    ((uint128_t (*)(FD_ANYARGS))sub_142b53ae0)(a1->f0x2b0_64,   &v1);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x310_64)), 0x8415a93f, v1); return;
}

uint128_t sub_142b53ae0(struct s_142b53ae0_0 *a1)
{
    uint128_t v1, v3;
    struct s_142b53ae0_32 *v2;
    uint8_t local_20[8];

    if (a1 == NULL || a1->f0x30_8 != 3) {
        v1 = 0;
    } else {
        v2 = (struct s_142b53ae0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            sub_141083180(v2->f0x8_64, ((struct s_140008a30_3 *)(local_20)), ((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), v2->f0x1318_32);
            v3 = (uint128_t)as_u32(*(float_u *)&local_20[4] * 0.33333334f);
        }
        v1 = ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32);
    }
    return v1;
}

void sub_142b53b70(struct class_146330fe0 *a1)
{
    struct s_142b53b70_32 *v1;
    struct s_142b53b70_33 *v2;
    struct s_142b4e340_1 *v3;
    struct s_142b53b70_34 *v4;

    v1 = (struct s_142b53b70_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142b53b70_33 *)a1->f0x18_64;
    if (v2 == NULL || (v2->f0xd0_32 & 0x7ff) != 322) {
        v3 = NULL;
    } else {
        v3 = (struct s_142b4e340_1 *)sub_1408fea70(((struct s_1408fea70_0 *)(v2->f0x238_64)));
    }
    sub_142b4e340(v1, v3);
    v4 = (struct s_142b53b70_34 *)sub_1452c9e40(v1);
    if (v4 != NULL) {
        if (v4->f0x30_8 == 2 && v1->f0x30_8 == 3) {
            sub_142b4e3c0(((char *)((void *)a1)) + 800, v1, v4); return;
        }
    }
    return;
}

void sub_142b53c00(struct class_14655f2f0 *a1, uint128_t a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    struct s_142b53c00_32 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82,
        v83, v84, v85, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108;
    void *v6, *v16;
    uint64_t v19, v81, v87;
    uint128_t local_198;
    uint8_t local_188[96];
    uint8_t local_128[64];
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = (struct s_142b53c00_32 *)a5;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_128 = 0x3f800000;
    *(uint32_u *)&local_128[20] = 0x3f800000;
    *(uint32_u *)&local_128[40] = 0x3f800000;
    v2 = ((uint8_t)a3 ^ 1) | a4;
    v3 = *(uint128_t *)v1;
    v4 = v1->f0xc_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = ((char *)((void *)v1)) + 32;
    v7 = *(uint128_t *)v6;
    v8 = v_fadd32x4(v3, v3);
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v5));
    v14 = v_fmuladd32x4(v_fneg32x4(v5), v12, v_fmul32x4(v9, v8));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_188 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3), v7);
    *(uint128_t *)&local_188[16] = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v7);
    *(uint128_t *)&local_188[32] = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v7);
    v16 = ((char *)((void *)v1)) + 16;
    v17 = *(uint128_t *)v16;
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_188[48] = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
    if (v2 != 0) {
        v19 = (a3 & 0xffffffffffffff00) | v2;
    } else {
        sub_141b93fe0(a1, local_188);
        v19 = __clobbered_r8;
    }
    if (a4 == 0) {
        sub_140e56a50(a1, 0.0, a2, local_128, 1);
        v20 = *(uint128_t *)local_128;
        v21 = *(uint128_t *)&local_128[16];
        v22 = *(uint128_t *)&local_128[32];
        local_198 = *(uint128_t *)&local_128[48];
    } else {
        sub_141b94380(&local_d8, a1, v19, 1);
        sub_140e57f80(local_e8, a1);
        v23 = *(uint32_u *)&local_e8[12];
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        local_198 = local_d8;
        v25 = *(uint128_t *)local_e8;
        v26 = v_fadd32x4(v25, v25);
        v27 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
        v28 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
        v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
        v31 = v_fmuladd32x4(v28, v26, v_fmul32x4(v29, v24));
        v32 = v_fmuladd32x4(v_fneg32x4(v24), v30, v_fmul32x4(v27, v26));
        v33 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fneg32x4(v_fmuladd32x4(v27, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v20 = v_shuffle32x4(v32, v_shuffle32x4(v33, v31, 0, 5, 2, 3), 4, 5, 2, 3);
        v21 = v_shuffle32x4(v31, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3);
        v22 = v_shuffle32x4(v33, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3);
    }
    v34 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
    *(uint128_t *)&local_188[64] = v20;
    v35 = v_shuffle32x4(v22, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 6), v_shuffle32x4(v35, v35, 1, 2, 4, 5));
    v37 = v_fadd32x4(v36, v_shuffle32x4(v35, v35, 0, 1, 6, 4));
    v38 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v35, v36), v37, 0, 1, 2, 7));
    v39 = v_shuffle32x4(v_shuffle32x4(v20, v21, 4, 5, 2, 3), v22, 0, 5, 2, 3);
    v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 4);
    v41 = rsqrtps(v38);
    v42 = v_shuffle32x4(v_shuffle32x4(v21, v22, 4, 5, 2, 3), v20, 2, 0, 5, 4);
    v43 = v_fadd32x4(v40, v42);
    v44 = v_fsub32x4(v42, v40);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v46 = v_shuffle32x4(v43, v44, 4, 1, 2, 3);
    v47 = v_shuffle32x4(v43, v44, 0, 5, 2, 3);
    v48 = (uint32_t)v45;
    v49 = (uint32_t)v20;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
    v52 = *(uint32_u *)&local_188[20];
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = *(uint128_t *)local_188;
    v55 = *(uint128_t *)&local_188[16];
    v56 = *(uint128_t *)&local_188[32];
    v57 = (uint32_t)v_fcmp_olt32x4(0, v37);
    v58 = v_select32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v_shuffle32x4(v44, v38, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v50, v34) & v_fcmp_olt32x4(v51, v34), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v43, v44, 1, 0, 6, 6), v38, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v50, v51), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v38, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v38, 4, 1, 2, 3), v_shuffle32x4(v48, v48, 0, 0, 0, 0)))));
    v59 = v_shuffle32x4(v56, v_shuffle32x4(v54, v55, 0, 5, 2, 3), 4, 5, 2, 3);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 6), v_shuffle32x4(v59, v59, 1, 2, 4, 5));
    v61 = v_fadd32x4(v60, v_shuffle32x4(v59, v59, 0, 1, 6, 4));
    v62 = v_shuffle32x4(v_shuffle32x4(v54, v55, 4, 5, 2, 3), v56, 0, 5, 2, 3);
    v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 4);
    v64 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v59, v60), v61, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v65 = rsqrtps(v64);
    v66 = v_shuffle32x4(v_shuffle32x4(v55, v56, 4, 5, 2, 3), v54, 2, 0, 5, 4);
    v67 = v_fadd32x4(v63, v66);
    v68 = v_fsub32x4(v66, v63);
    v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v64, v_fmul32x4(v65, v65)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v70 = v_shuffle32x4(v67, v68, 4, 1, 2, 3);
    v71 = (uint32_t)v69;
    v72 = v_shuffle32x4(v67, v68, 0, 5, 2, 3);
    v73 = *(uint32_u *)local_188;
    v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
    v75 = *(uint32_u *)&local_188[40];
    v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
    v77 = local_198;
    v78 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v79 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v78), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v78, v78);
    v80 = v_fround_rtz32x4(v_fmul32x4(v79, v77));
    v81 = v_truncsats32to16x4(v_ftosi_rtz32x4(v80));
    v82 = *(uint128_t *)&local_188[48];
    v83 = v_shuffle32x4(v_shuffle32x4(v77, v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), v77), 4, 5, 2, 3), ((uint128_t)v81 << 64) | v81, 0, 1, 2, 4);
    v84 = (uint32_t)v_fcmp_olt32x4(0, v61);
    v85 = v_select32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), v_shuffle32x4(v68, v64, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v74, v76) & v_fcmp_olt32x4(v53, v76), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v67, v68, 1, 0, 6, 6), v64, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v74, v53), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v72, v72, 1, 2), v64, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v70, v70, 0, 2, 5, 4), v64, 4, 1, 2, 3)))));
    v86 = v_fround_rtz32x4(v_fmul32x4(v82, v79));
    v87 = v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
    v88 = v_shuffle32x4(v_shuffle32x4(v82, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v82), 4, 5, 2, 3), ((uint128_t)v87 << 64) | v87, 0, 1, 2, 4);
    v89 = v_fmuladd32x4(v56, v56, v_fmuladd32x4(v55, v55, v_fmul32x4(v54, v54)));
    v90 = rsqrtps(v89);
    v91 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v89);
    v92 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
    v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v94 = v_fmul32x4(v91, v_fmuladd32x4(v_shuffle64x2(v93, v93, 1, 3), 0x4200000042000000, v83));
    v95 = v_fneg32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7));
    v96 = v_fmuladd32x4(v95, v_shuffle32x4(v94, v94, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7), v92));
    v97 = v_fadd32x4(v96, v96);
    v98 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
    v99 = v_shuffle32x4(v85, v85, 3, 3, 7, 7);
    v100 = v_shuffle32x4(v98, v58, 0, 5, 2, 7);
    v101 = (uint32_t)v85;
    v102 = v_shuffle32x4(v98, v58, 4, 1, 2, 7);
    v103 = *(uint128_t *)&local_188[64];
    *(uint128_t *)&local_188[80] = v88;
    v104 = v_fmuladd32x4(v22, v22, v_fmuladd32x4(v21, v21, v_fmul32x4(v103, v103)));
    v105 = rsqrtps(v104);
    v106 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v99, v97, v_fadd32x4(v94, v88)), v_fmuladd32x4(v95, v_shuffle32x4(v97, v97, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7), v92))), *(uint128_u *)&local_188[80], 0, 1, 2, 7);
    v107 = v_fround_rtz32x4(v_fmul32x4(v79, v106));
    v108 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v107));
    *(uint128_t *)v16 = v_shuffle32x4(v_shuffle32x4(v106, v_fmuladd32x4(v_fneg32x4(v107), u128(0x4200000042000000, 0x4200000042000000), v106), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v106), 0, 1, 2, 7);
    *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_shuffle32x4(v102, v102, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_shuffle64x2(v58, v98, 1, 2), v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_shuffle32x4(v100, v100, 3, 2, 5, 4), v_fmul32x4(v99, v58))));
    *(uint128_t *)v6 = v_fmul32x4(v91, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v104) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v104));
    return;
}

void sub_142b54330(struct s_142b54330_0 *a1, struct s_142b54330_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26;
    void *v27, *v28;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v5 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    v16 = a2->f0x28_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = a2->f0x0_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a2->f0x14_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    v27 = ((char *)((void *)a1)) + 80;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, *(uint128_u *)v27)) & 7) != 0), 0)) {
        *(uint128_t *)v27 = v4;
        a1->f0x154_8 = a1->f0x154_8 | 2;
    }
    v28 = ((char *)((void *)a1)) + 96;
    if (__builtin_expect(!!((v_fcmp_une32x4(v26, *(uint128_u *)v28) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint128_t *)v28 = v26;
        a1->f0x154_8 = a1->f0x154_8 | 2;
    }
    return;
}

struct class_1463324a0 *class_1463324a0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint8_t a8)
{
    uint64_t v1, v5, v6;
    uint8_t v2, v4;
    uint32_t v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1463324a0_vtbl *)((void *)&g_1463324a0));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 560)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 584)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 608)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 632)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 656)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 680)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 704)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 728)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 752)));
    this->f0x308_8 = v4;
    this->f0x30a_16 = 0;
    this->f0x310_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 784);
    }
    this->f0x318_64 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_1450caf90(a3, ((char *)((void *)this)) + 792);
    }
    this->f0x320_32 = 0;
    this->f0x328_64 = a4;
    this->f0x330_64 = v1;
    this->f0x338_8 = v2;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 832)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 928) = 0;
    this->f0x3b0_32 = v3;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x147;
    this->f0x3b4_64 = 0x3f00000000000000;
    if (*(int8_t *)&g_14a955038 >= 0) {
        v5 = atomic_or64((uint64_t)&g_14a955038, 128);
    }
    if (*(int8_t *)&g_14a9550b8 >= 0) {
        v6 = atomic_or64((uint64_t)&g_14a9550b8, 128);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

struct class_1463324a0 *class_1463324a0::deleting_dtor(uint32_t a2)
{
    struct s_142b54680_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_142b57270(this);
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

struct class_1463324a0 *class_1463324a0::vf4()
{
    struct s_142b54750_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463324a0 *v10;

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
            v10 = ((struct class_1463324a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463324a0 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x310_64)), ((struct s_1400016d0_33 *)(this->f0x318_64)), this->f0x328_64, this->f0x330_64, this->f0x338_8, this->f0x3b0_32, this->f0x308_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void class_1463324a0::vf15()
{
    sub_142b571f0(this); return;
}

int8_t class_1463324a0::vf17()
{
    sub_142b570a0(this);
    return 1;
}

int32_t class_1463324a0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_141a0fa50_0 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 > 4), 0)) {
            return 1;
        }
        v1 = (struct s_141a0fa50_0 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_142b54d70(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_142b54d20(this, v1);
            return 0;
        case 1:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_142b550e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142b54de0(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_142b55400(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142b55270(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142b551d0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_142b56510(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142b563e0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_142b55410(this, v1);
        case 4:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_1463324a0::vf28()
{
    struct s_142b54950_32 *v1, *v4;
    struct s_142b54950_34 *v2, *v9;
    struct s_1410f1570_1 *v3;
    struct s_1413b7360_1 *v5;
    struct s_1413b7360_0 *v6;
    struct s_142b54950_33 *v7;
    struct s_1413b7360_0 *v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_142b54950_32 *)this->f0x10_64;
    sub_142b4dae0(v1);
    sub_14121fac0(v1);
    if (v1 == NULL) {
        sub_142b4d170(0);
        v2 = (struct s_142b54950_34 *)this->f0x18_64;
        if (v2 == NULL) {
            v3 = NULL;
        } else if ((v2->f0xd0_32 & 0x7ff) != 322) {
            v3 = NULL;
        } else {
            v3 = (struct s_1410f1570_1 *)sub_1408fea70(((struct s_1408fea70_0 *)(v2->f0x238_64)));
        }
        v4 = NULL;
    } else {
        v5 = (struct s_1413b7360_1 *)this->f0x310_64;
        if (v5 != NULL) {
            v6 = (struct s_1413b7360_0 *)sub_1450bb780(v1->f0x9c_32);
            if (v6 != NULL) {
                sub_1413b7360(v6, v5, 0, 0x47b4dd0b);
            }
        }
        v7 = (struct s_142b54950_33 *)this->f0x318_64;
        if (v7 != NULL) {
            v8 = (struct s_1413b7360_0 *)sub_1450bb780(v7->f0x9c_32);
            if (v8 != NULL) {
                sub_1413b7360(v8, v1, 0, 0x47b4dd0b);
            }
        }
        this->f0x30a_8 = this->f0x30a_8 | 0x80;
        sub_142b4d170(v1);
        v9 = (struct s_142b54950_34 *)this->f0x18_64;
        if (v9 == NULL || (v9->f0xd0_32 & 0x7ff) != 322) {
            v3 = NULL;
        } else {
            v3 = (struct s_1410f1570_1 *)sub_1408fea70(((struct s_1408fea70_0 *)(v9->f0x238_64)));
        }
        v4 = v1;
    }
    if ((uint8_t)sub_1410f1570(v4, v3) == 0) {
        if ((uint8_t)sub_142b54c80(((struct s_1400016d0_33 *)(this->f0x310_64)), v1) == 0) {
            sub_144ecf9b0();
            return 0;
        }
    }
    sub_142b4d1b0(v1);
    sub_144ecf9b0();
    return 0;
}

int32_t class_1463324a0::vf29()
{
    uint16_t v1;
    uint32_t v2;
    struct class_1463cbb20 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x30a_16;
    if ((v1 >> 9) & 1) {
        v2 = v1;
    } else {
        v3 = (struct class_1463cbb20 *)this->f0x3a0_64;
        if (v3 == NULL) {
            v2 = v1;
        } else if (((uint8_t (*)(FD_ANYARGS))v3->vt->vf3)(v3)   == 0) {
            v2 = this->f0x30a_16;
        } else {
            v3->f0x5c4_8 = v3->f0x5c4_8 | 4;
            v2 = (uint32_t)this->f0x30a_16 & 0xfdff;
        }
    }
    this->f0x30a_16 = v2 & 0xfffc;
    sub_144ecf9b0();
    return 0;
}

uint64_t class_1463324a0::vf31()
{
    struct s_142b54b00_32 *v1;
    struct s_1412f1610_0 *v2;
    struct s_142b54b00_33 *v3;
    struct s_1412f1610_0 *v4;

    sub_142b54ba0(this);
    v1 = (struct s_142b54b00_32 *)this->f0x10_64;
    sub_142b54c20(this);
    if (v1 == NULL) {
        return sub_140c30d20(((struct class_14632f570 *)(this)));
    }
    if ((int8_t)this->f0x30a_8 > -1) {
        return sub_140c30d20(((struct class_14632f570 *)(this)));
    }
    v2 = (struct s_1412f1610_0 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_1412f1610(v2, 0x47b4dd0b);
    }
    v3 = (struct s_142b54b00_33 *)this->f0x318_64;
    if (v3 != NULL) {
        v4 = (struct s_1412f1610_0 *)sub_1450bb780(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_1412f1610(v4, 0x47b4dd0b);
        }
    }
    this->f0x30a_8 = this->f0x30a_8 & 0x7f;
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}

void *class_1463324a0::sub_142b54b90()
{
    return ((char *)((void *)this)) + 832;
}

void sub_142b54ba0(struct class_1463324a0 *a1)
{
    struct class_1463cbb20 *v1;
    void *v2;
    struct s_142b54ba0_32 *v3;
    uint32_t v4;

    v1 = (struct class_1463cbb20 *)a1->f0x3a0_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        a1->f0x3a0_64 = 0;
    }
    v2 = (void *)a1->f0x3a8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_1400189b0_35 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 8);
    a1->f0x3a8_64 = 0;
    return;
}

void sub_142b54c20(struct s_142b54c20_0 *a1)
{
    struct s_142b54c20_32 *v1;
    void *v2;
    struct s_142b54c20_33 *v3;

    if ((a1->f0x30a_8 & 0x40) == 0) {
        return;
    }
    v1 = (struct s_142b54c20_32 *)a1->f0x10_64;
    if (v1->f0x30_8 != 4) {
        a1->f0x30a_8 = a1->f0x30a_8 & 0xbf;
        return;
    }
    v2 = (void *)sub_1450bb780(v1->f0x9c_32);
    if (v2 != NULL) {
        VCALL(v2, 59)(v2, 0, 0, 0);
    }
    v3 = (struct s_142b54c20_33 *)v1->f0x38_64;
    if (v3 != NULL) {
        v3->f0x18_8 = v3->f0x18_8 & 0xbf;
    }
    a1->f0x30a_8 = a1->f0x30a_8 & 0xbf;
    return;
}

int32_t sub_142b54c80(struct s_142ffbc00_3 *a1, struct s_142b54c80_1 *a2)
{
    struct s_1417785e0_0 *v1;
    struct s_142b54c80_32 *v2;
    uint32_t v3;
    uint8_t local_21[1];
    uint64_t local_20;
    uint64_t local_18;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    if (((a1 == NULL) | (a2->f0x30_8 != 3)) != 0) {
        return 0;
    }
    local_18 = 0;
    local_20 = 0;
    if ((uint8_t)sub_142ffbc00(&local_18, &local_20, local_21, a1, ((uint64_t)(a2))) == 0) {
        return 0;
    }
    v2 = (struct s_142b54c80_32 *)local_20;
    v1 = (struct s_1417785e0_0 *)local_18;
    if (__builtin_expect(!!(((v2 != NULL) & (v1 != NULL)) == 1), 1)) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2)   == 4) {
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1417785e0(v1, ((struct s_1403c5e10_32 *)(v2))) == 3);
            return v3;
        }
    }
    return 0;
}

void sub_142b54d20(struct class_1463324a0 *a1, struct s_141a0fa50_0 *a2)
{
    uint128_t v1;
    uint32_t local_1c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    ((void (*)(FD_ANYARGS))sub_141a0fa50)(a2,   &v1);
    a1->f0x3bc_32 = v1;
    sub_140dcf0a0(&local_1c, a2, ((struct s_1400016d0_33 *)(a1->f0x310_64)));
    a1->f0x320_32 = local_1c;
    sub_144ecf9b0(); return;
}

void sub_142b54d70(struct class_1463324a0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_14[4];
    uint8_t local_10[8];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_142b56e50(a1) == 0) {
        sub_144ecf9b0(); return;
    }
    v1 = a1->f0x308_8;
    if (__builtin_expect(!!((v1 & 2) != 0), 0)) {
        v2 = 3;
    } else if ((v1 & 0x20) != 0) {
        v2 = 2;
    } else {
        v2 = ((uint64_t)((uint8_t)sub_142b56db0(a1, local_10, local_14) ^ 1) << 1) + 1;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

void sub_142b54de0(struct class_1463324a0 *a1)
{
    struct s_144e4e3b0_3 *v1;
    uint128_t v2, v4, v6, v8, v10;
    uint64_t v3, v5, v7, v9, v11;
    struct s_141778760_2 *v12;
    struct s_142b54de0_32 *v13;
    struct s_142b54de0_33 *v14;
    float v15;
    uint32_t v16;
    uint64_t local_110;
    uint8_t local_104[4];
    uint8_t local_100[32];
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_e0 = 0;
    sub_142b56db0(a1, &local_e0, local_104);
    v1 = (struct s_144e4e3b0_3 *)local_e0;
    if (v1 != NULL) {
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x390_64)), 0x9c170756, v1);
        local_110 = (uint64_t)sub_142b56e10;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_100)), a1, 0, &local_110, 8);
        v2 = *(uint128_u *)local_100;
        *(ptr_u *)&local_100[24] = (void *)sub_1403b4dc0;
        v3 = *(uint64_u *)&local_100[24];
        *(uint64_u *)&local_58[16] = *(uint64_u *)&local_100[16];
        *(uint64_u *)&local_58[24] = v3;
        *(uint128_u *)local_58 = v2;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x390_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)), 0x96cdf98f, local_58, 1);
        local_110 = (uint64_t)sub_140004380;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_100)), a1, 0, &local_110, 8);
        *(ptr_u *)&local_100[24] = (void *)sub_1403b4dc0;
        v4 = *(uint128_u *)local_100;
        v5 = *(uint64_u *)&local_100[24];
        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_100[16];
        *(uint64_u *)&local_78[24] = v5;
        *(uint128_u *)local_78 = v4;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x390_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 632)), 0x65ea7305, local_78, 1);
        local_110 = (uint64_t)sub_140004380;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_100)), a1, 0, &local_110, 8);
        *(ptr_u *)&local_100[24] = (void *)sub_1403b4dc0;
        v6 = *(uint128_u *)local_100;
        v7 = *(uint64_u *)&local_100[24];
        *(uint64_u *)&local_98[16] = *(uint64_u *)&local_100[16];
        *(uint64_u *)&local_98[24] = v7;
        *(uint128_u *)local_98 = v6;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x390_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 656)), 0xbc0eb4bb, local_98, 1);
        local_110 = (uint64_t)sub_142b56ba0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_100)), a1, 0, &local_110, 8);
        *(ptr_u *)&local_100[24] = (void *)sub_1403b4dc0;
        v8 = *(uint128_u *)local_100;
        v9 = *(uint64_u *)&local_100[24];
        *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_100[16];
        *(uint64_u *)&local_b8[24] = v9;
        *(uint128_u *)local_b8 = v8;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x390_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 704)), 0x676684c9, local_b8, 1, 0);
        local_110 = (uint64_t)sub_142b56bd0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_100)), a1, 0, &local_110, 8);
        *(ptr_u *)&local_100[24] = (void *)sub_1403b4dc0;
        v10 = *(uint128_u *)local_100;
        v11 = *(uint64_u *)&local_100[24];
        *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_100[16];
        *(uint64_u *)&local_d8[24] = v11;
        *(uint128_u *)local_d8 = v10;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x390_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 728)), 0xba5d6b1c, local_d8, 1, 0);
    }
    v12 = (struct s_141778760_2 *)a1->f0x328_64;
    if (v12 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v13 = ((struct s_141778690_32 *)(*(ptr_u *)&g_14ab7f650));
    v14 = (struct s_142b54de0_33 *)sub_141778700(((struct s_1400262f0_0 *)(v13->f0x58_64)), v13->f0x60_16, v12, ((struct s_14121fe60_34 *)(a1->f0x330_64)));
    if (v14 != NULL) {
        v15 = v14->f0x18_f32;
        if (__builtin_expect(!!(v15 >= 0.0f), 0)) {
            v16 = as_u32(v15);
        } else {
            v16 = v14->f0x14_32;
        }
        a1->f0x3b4_32 = v16;
    }
    sub_144ecf9b0();
    return;
}

void sub_142b550e0(struct class_1463324a0 *a1)
{
    uint16_t v1;
    void *v2;
    float v3, v5;
    uint128_t v4, v6;
    uint32_t local_2c;
    uint64_t local_28;
    uint8_t local_1c[4];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x30a_16;
    a1->f0x30a_16 = (uint32_t)v1 & 0xfbff;
    if (((uint8_t)v1 & 4) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3);
        sub_144ecf9b0(); return;
    }
    if (!(a1->f0x3b4_f32 > 0.0f)) {
        sub_144ecf9b0(); return;
    }
    local_2c = 0xbf800000;
    if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(a1->f0x390_64)), 0x9b42dd41, &local_2c, 0) == 0) {
        sub_144ecf9b0(); return;
    }
    local_28 = 0;
    if ((uint8_t)sub_142b56db0(a1, &local_28, local_1c) == 0) {
        sub_144ecf9b0(); return;
    }
    v2 = (void *)local_28;
    v3 = 1.0f - as_f32(local_2c);
    v4 = insert128(0x3f800000, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32);
    v5 = as_f32((uint32_t)(~v4 & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32)));
    v6 = VCALL(v2, 4)(v2, v4, 0.0);
    if (!(a1->f0x3b4_f32 >= v5 * as_f32((uint32_t)v6))) {
        sub_144ecf9b0(); return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3);
    sub_144ecf9b0(); return;
}

void sub_142b551d0(struct class_1463324a0 *a1)
{
    struct s_142b551d0_32 *v1;
    void *v2;
    struct s_144e4e3b0_3 *v3;
    uint32_t local_20;
    uint32_t local_1c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142b551d0_32 *)a1->f0x330_64;
    if (v1 != NULL) {
        if (v1->f0x2f8_64 != 0) {
            sub_142b4da20(&local_1c, v1, a1->f0x338_8);
            v2 = *(ptr_u *)(a1->f0x330_64 + 760);
            VCALL(v2, 9)(v2, &local_20);
            v3 = (struct s_144e4e3b0_3 *)sub_141289110(local_1c, local_20);
            if (v3 != NULL) {
                sub_140b9df60(((struct class_14633aab0 *)(a1->f0x390_64)), 0x75ae316a, v3);
                sub_1402f0750(((struct class_14633aab0 *)(a1->f0x390_64)), 0xafa4a03c);
            }
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_142b55270(struct class_1463324a0 *a1)
{
    struct s_142b55270_32 *v1;
    bool v2;
    struct s_142b55270_33 *v3;
    uint16_t v4;
    struct s_142b55270_34 *v5;
    struct s_142b55270_35 *v6;
    float v7;
    uint32_t v8, v9;
    struct s_142b55270_36 *v10;
    struct s_141220200_2 *v11;
    struct s_143039a60_0 *v12;
    struct s_14303ad60_1 *v13;
    uint32_t local_3c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142b55270_32 *)a1->f0x18_64;
    v2 = v1 == NULL;
    if (!v2 && (v1->f0xd0_32 & 0x7ff) == 322) {
        v3 = (struct s_142b55270_33 *)sub_1408fea70(((struct s_1408fea70_0 *)(v1->f0x238_64)));
        if (v3 != NULL && (v3->f0x7f6_8 & 8) == 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3);
            sub_144ecf9b0(); return;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_147bdc06d != 1), 1)) {
        sub_144ecf9b0(); return;
    }
    v4 = a1->f0x30a_16;
    if ((v4 >> 10) & 1) {
        sub_144ecf9b0(); return;
    }
    v5 = (struct s_142b55270_34 *)a1->f0x10_64;
    if (v5 == NULL || v5->f0x30_8 != 3) {
        sub_144ecf9b0(); return;
    }
    v6 = (struct s_142b55270_35 *)a1->f0x330_64;
    if (__builtin_expect(!!(v6 != NULL && !v2), 1)) {
        v7 = v6->f0x3b8_f32;
        if (__builtin_expect(!!(v7 >= 0.0f), 1)) {
            v8 = v1->f0xd0_32;
            if ((v8 & 0x7ff) != 322) {
                v9 = v8;
                goto L_b18;
            }
            local_3c = 0xbf800000;
            if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(v1->f0x290_64)), 0x6362c532, &local_3c, 0) == 0 || !(as_f32(local_3c) > v7)) goto L_b17;
            a1->f0x30a_16 = v4 | 0x400;
            sub_144ecf9b0(); return;
        }
    }
    if (!v2) {
    L_b17:
        v9 = v1->f0xd0_32;
    L_b18:
        if ((v9 & 0x7ff) == 322) {
            v10 = (struct s_142b55270_36 *)sub_1408fea70(((struct s_1408fea70_0 *)(v1->f0x238_64)));
            if (v10 != NULL) {
                v11 = (struct s_141220200_2 *)v10->f0x150_64;
                goto L_b22;
            }
        }
    }
    v11 = NULL;
L_b22:
    v12 = (struct s_143039a60_0 *)sub_1413144c0(((struct s_1413144c0_0 *)(*(uint64_u *)&g_14ab7f988)), v5, v11, ((struct s_1400016d0_33 *)(a1->f0x310_64)));
    v13 = (struct s_14303ad60_1 *)sub_143039a60(v12, a1->f0x320_32);
    if (v13 == NULL) {
        sub_144ecf9b0(); return;
    }
    sub_14303ad60(v5, v13, v11);
    sub_144ecf9b0(); return;
}

void sub_142b55400(struct class_1463324a0 *a1)
{
    a1->f0x30b_8 = a1->f0x30b_8 & 0xfb;
    return;
}

int32_t sub_142b55410(struct class_1463324a0 *a1, void *a2)
{
    struct s_142b55410_33 *v1;
    void *v2, *v18, *v23, *v54, *v114;
    struct s_144e4e3b0_3 *v3;
    uint8_t v4, v29, v75;
    uint128_t v5, v8, v10, v12, v14, v16, v21, v27, v71, v72, v78, v79, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v118, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v141, v142;
    uint64_t v6, v9, v11, v13, v15, v17, v20, v22, v25, v28, v33, v38, v39, v42, v45, v52, v53, v55, v60,
        v66, v67, v77, v115, v140;
    struct class_14633aab0 *v7;
    struct class_1463324a0 *v19;
    struct class_1463324a0 *v24;
    struct class_1463324a0 *v26;
    struct s_142b55410_34 *v30;
    struct s_142b55410_35 *v31;
    struct s_142b55410_36 *v32, *v116, *v119;
    struct s_140c7b450_0 *v34;
    struct s_142b55410_37 *v35;
    uint32_t v36, v37, v40, v41, v43, v47, v50, v51, v56, v57, v58, v62, v63, v65, v70, v74, v117;
    struct s_142b55410_38 *v44;
    bool v46, v61;
    struct s_142b55410_39 *v48;
    float v49, v73, v143;
    struct s_142b55410_40 *v59;
    struct s_142b55410_41 *v64;
    int64_t v68, v69;
    struct s_142b55410_42 *v76;
    struct s_142b55410_44 *v80;
    struct s_142b55410_45 *v81;
    struct s_142b55410_46 *v144, *v145, *v146;
    struct s_142b55410_47 *v147;
    struct s_142b55410_48 *v148;
    struct s_142b55410_49 *v149;
    struct s_144f82d50_0 *v150;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[52];
    uint8_t local_228[56];
    uint32_t local_1f0;
    uint8_t local_1ec[12];
    uint8_t local_1e0[24];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    if ((a1->f0x308_8 & 1) == 0) {
        sub_142b56a90(a1);
    }
    v1 = (struct s_142b55410_33 *)a1->f0x330_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (v1->f0x2f8_64 == 0) {
        return 0;
    }
    sub_142b4da20(local_278, v1, a1->f0x338_8);
    v2 = *(ptr_u *)(a1->f0x330_64 + 760);
    VCALL(v2, 9)(v2, &local_1f0);
    v3 = (struct s_144e4e3b0_3 *)sub_141289110(*(uint32_u *)local_278, local_1f0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = a1->f0x308_8 & 2;
    local_288 = (uint64_t)a2;
    if (v4 != 0) {
        a1->f0x3b4_32 = 0;
        v5 = 0;
    } else {
        v5 = a1->f0x3b4_32;
    }
    v6 = a1->f0x310_64;
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x390_64)), 0xe343d3b0, v5);
    v7 = (struct class_14633aab0 *)a1->f0x390_64;
    local_290 = (uint64_t)v3;
    sub_140b9df60(v7, 0x75ae316a, v3);
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x390_64)), 0xe1d5c673);
    *(ptr_u *)local_228 = (void *)sub_142b56b60;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_278)), a1, 0, local_228, 8);
    *(ptr_u *)&local_278[24] = (void *)sub_1403b4dc0;
    v8 = *(uint128_u *)local_278;
    v9 = *(uint64_u *)&local_278[24];
    *(uint64_u *)&local_108[16] = *(uint64_u *)&local_278[16];
    *(uint64_u *)&local_108[24] = v9;
    *(uint128_u *)local_108 = v8;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x390_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)), 0x31e87b07, local_108, 1);
    *(ptr_u *)local_228 = (void *)sub_142b56b90;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_278)), a1, 0, local_228, 8);
    *(ptr_u *)&local_278[24] = (void *)sub_1403b4dc0;
    v10 = *(uint128_u *)local_278;
    v11 = *(uint64_u *)&local_278[24];
    *(uint64_u *)&local_128[16] = *(uint64_u *)&local_278[16];
    *(uint64_u *)&local_128[24] = v11;
    *(uint128_u *)local_128 = v10;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x390_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)), 0x2fe29bc2, local_128, 1);
    *(ptr_u *)local_228 = (void *)sub_140004380;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_278)), a1, 0, local_228, 8);
    *(ptr_u *)&local_278[24] = (void *)sub_1403b4dc0;
    v12 = *(uint128_u *)local_278;
    v13 = *(uint64_u *)&local_278[24];
    *(uint64_u *)&local_148[16] = *(uint64_u *)&local_278[16];
    *(uint64_u *)&local_148[24] = v13;
    *(uint128_u *)local_148 = v12;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x390_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 632)), 0x65ea7305, local_148, 1);
    *(ptr_u *)local_228 = (void *)sub_140004380;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_278)), a1, 0, local_228, 8);
    *(ptr_u *)&local_278[24] = (void *)sub_1403b4dc0;
    v14 = *(uint128_u *)local_278;
    v15 = *(uint64_u *)&local_278[24];
    *(uint64_u *)&local_168[16] = *(uint64_u *)&local_278[16];
    *(uint64_u *)&local_168[24] = v15;
    *(uint128_u *)local_168 = v14;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x390_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 656)), 0xbc0eb4bb, local_168, 1);
    *(ptr_u *)local_228 = (void *)sub_142b56ba0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_278)), a1, 0, local_228, 8);
    local_298 = (uint64_t)a1;
    *(ptr_u *)&local_278[24] = (void *)sub_1403b4dc0;
    v16 = *(uint128_u *)local_278;
    v17 = *(uint64_u *)&local_278[16];
    v18 = (void *)(local_298 + 704);
    *(uint64_u *)&local_188[24] = *(uint64_u *)&local_278[24];
    v19 = (struct class_1463324a0 *)local_298;
    *(uint64_u *)&local_188[16] = v17;
    *(uint128_u *)local_188 = v16;
    sub_140a53050(((struct s_14020d810_34 *)(v19->f0x390_64)), ((struct s_1401bd0b0_0 *)(v18)), 0x676684c9, local_188, 1, 0);
    v20 = local_298;
    *(ptr_u *)local_228 = (void *)sub_142b56bd0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_278)), ((void *)(v20)), 0, local_228, 8);
    *(ptr_u *)&local_278[24] = (void *)sub_1403b4dc0;
    v21 = *(uint128_u *)local_278;
    v22 = *(uint64_u *)&local_278[16];
    v23 = (void *)(local_298 + 728);
    *(uint64_u *)&local_1a8[24] = *(uint64_u *)&local_278[24];
    v24 = (struct class_1463324a0 *)local_298;
    *(uint64_u *)&local_1a8[16] = v22;
    *(uint128_u *)local_1a8 = v21;
    sub_140a53050(((struct s_14020d810_34 *)(v24->f0x390_64)), ((struct s_1401bd0b0_0 *)(v23)), 0xba5d6b1c, local_1a8, 1, 0);
    v25 = local_298;
    *(ptr_u *)local_228 = (void *)sub_142b56c10;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_278)), ((void *)(v25)), 0, local_228, 8);
    *(ptr_u *)&local_278[24] = (void *)sub_1403b4dc0;
    v26 = (struct class_1463324a0 *)local_298;
    v27 = *(uint128_u *)local_278;
    v28 = *(uint64_u *)&local_278[24];
    *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_278[16];
    *(uint64_u *)&local_1c8[24] = v28;
    *(uint128_u *)local_1c8 = v27;
    sub_140a53050(((struct s_14020d810_34 *)(v26->f0x390_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)v26)) + 752)), 0x47d3ac99, local_1c8, 1, 0);
    v29 = v26->f0x308_8 & 4;
    local_280 = v6;
    if (v29 != 0) {
        sub_14042fa70(((struct class_14633aab0 *)(v26->f0x390_64)), 0xa2f7e4c6, 1.0f);
        sub_142b565b0(v26);
        v30 = (struct s_142b55410_34 *)local_290;
        v31 = (struct s_142b55410_35 *)local_288;
    } else {
        v30 = (struct s_142b55410_34 *)local_290;
        v31 = (struct s_142b55410_35 *)local_288;
        if (v6 != 0 && (v26->f0xd0_32 & 0xfe000000) != 0x2000000) {
            v32 = (struct s_142b55410_36 *)v26->f0x318_64;
            if (v32 == NULL) {
                v33 = 5;
            } else {
                v33 = (uint32_t)(v32->f0x30_8 == 2) + 5;
            }
            v34 = (struct s_140c7b450_0 *)local_280;
            *(uint32_u *)local_228 = 0x3f800000;
            *(uint32_u *)local_278 = 0;
            if ((uint8_t)sub_143044a50(v34, v31, v33, local_278, ((uint64_t)(local_228)), 0, 0) != 0) {
                sub_14042fa70(((struct class_14633aab0 *)(v26->f0x390_64)), 0xa2f7e4c6, *(uint32_u *)local_278);
                sub_14042fa70(((struct class_14633aab0 *)(v26->f0x390_64)), 0xf6aff460, *(uint32_u *)local_228);
            }
        }
    }
    v35 = (struct s_142b55410_37 *)v30->f0x40_64;
    *(uint64_u *)&local_278[32] = 0x3f80000000000000;
    *(ptr_u *)local_278 = v35;
    *(uint64_u *)&local_278[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_278[48] = 0xd6ad822d;
    v36 = v35->f0x1c_32;
    *(uint64_u *)&local_278[24] = 0;
    *(uint64_u *)&local_278[8] = 0xffffffff;
    *(uint64_u *)&local_278[16] = 0xffffffffffffffff;
    v37 = v36 & 0x7fffffff;
    if (v37 != 0) {
        *(uint64_u *)&local_228[48] = v37;
        v38 = ((uint64_t)v37 << 4) + ((uint64_t)v37 << 6);
        v39 = 0;
        v40 = 0;
        v41 = 0;
        v42 = 0;
        for (;;) {
            v43 = (int32_t)(v39 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v39 & 0x1f);
            if (__builtin_expect(!!((v43 & v40) == 0), 0)) {
                v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_278));
                v45 = v44->f0x20_64;
                v46 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_278)), ((struct s_1400525e0_35 *)((v45 != 1 ? v45 + (uint64_t)v44 + 32 : 0) + v42))) != 0;
                if (v46) {
                    v47 = v43;
                } else {
                    v47 = 0;
                }
                if (v46) break;
                v40 = v40 | v43;
                v41 = v41 | v47;
            } else if ((v43 & v41) != 0) break;
            v42 = v42 + 80;
            if (v38 == v42) {
                v39 = *(uint64_u *)&local_228[48];
                break;
            }
            v39 = v39 + 1;
        }
        v48 = ((struct class_1462e6510 *)(*(ptr_u *)local_278));
        v49 = *(float_u *)&local_278[32];
        *(uint32_u *)&local_278[16] = v39;
        v50 = v48->f0x1c_32;
        v51 = v50 & 0x7fffffff;
        if (__builtin_expect(!!(!(v49 > 0.0f)), 0)) {
            v26 = (struct class_1463324a0 *)local_298;
            v30 = (struct s_142b55410_34 *)local_290;
            v31 = (struct s_142b55410_35 *)local_288;
            v52 = 0;
        } else {
            v31 = (struct s_142b55410_35 *)local_288;
            v26 = (struct class_1463324a0 *)local_298;
            v30 = (struct s_142b55410_34 *)local_290;
            if (v51 == 0) goto L_b45;
            v53 = v48->f0x20_64;
            v54 = (void *)((v53 == 1 ? 0 : v53 + (uint64_t)v48 + 32) + 72);
            v52 = 0;
            for (;;) {
                if (*(float_u *)v54 >= v49) break;
                v52 = v52 + 1;
                if (v51 == v52) {
                    v52 = 0;
                    break;
                }
                v54 = ((char *)(v54)) + 80;
            }
        }
        *(uint32_u *)&local_278[12] = v52;
        *(uint32_u *)&local_278[8] = 0xffffffff;
        *(uint32_u *)&local_278[28] = 0;
        *(uint64_u *)&local_278[20] = 0xffffffff;
        if (v51 != 0) {
            v55 = 0;
            v56 = 0;
            v57 = 0;
            for (;;) {
                v58 = (int32_t)(v55 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v55 & 0x1f);
                if ((v58 & v56) == 0) {
                    v59 = ((struct s_142b4eaa0_2 *)(*(ptr_u *)local_278));
                    v60 = v59->f0x20_64;
                    v61 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_278)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v52 + v55) % v51) * 80 + (v60 != 1 ? v60 + (uint64_t)v59 + 32 : 0)))) != 0;
                    v62 = v61 ? v58 : 0;
                    if (v61) break;
                    v56 = v56 | v58;
                    v57 = v57 | v62;
                } else if ((v58 & v57) != 0) break;
                v63 = (uint32_t)v55 + 1;
                if (v51 == v63) {
                    v55 = v51;
                    break;
                }
                v55 = v63;
            }
            v64 = ((struct s_140014650_34 *)(*(ptr_u *)local_278));
            v26 = (struct class_1463324a0 *)local_298;
            v30 = (struct s_142b55410_34 *)local_290;
            v65 = v64->f0x1c_32 & 0x7fffffff;
            if ((uint32_t)v55 < v65) {
                v66 = v64->f0x20_64;
                v67 = (uint64_t)&v64->f0x20_64 + v66;
                if (((v67 == 0) | (v66 == 1)) == 0) {
                    v68 = (int32_t)((uint32_t)v55 + *(uint32_u *)&local_278[12]);
                    v69 = v68 / v65;
                    if ((int32_t)v69 != v69) __trap("de");
                    v70 = *(uint32_u *)(v67 + (uint64_t)(uint32_t)(v68 % v65) * 80 + 72);
                    v26->f0x3b8_32 = v70;
                    goto L_b49;
                }
            }
        }
    }
L_b45:
    if ((v26->f0x308_8 & 0x10) != 0) {
        v26->f0x3b8_32 = 0x3f800000;
    } else {
        *(uint128_t *)local_228 = 0;
        sub_142b4eaa0(local_278, local_228, v30);
        v71 = *(uint128_t *)local_228;
        v72 = v_fmax_x86_32x4(v_shuffle32x4(v71, v71, 0, 2, 6, 7), v_shuffle32x4(v71, v71, 1, 3, 6, 7));
        v73 = f32_max_x86(as_f32((uint32_t)v72), as_f32((uint32_t)v_shuffle32x4(v72, v72, 1, 1, 3, 3)));
        v74 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v73), insert128(v72, as_u32(v73), 0, 32), u128(0x3eb333333eb33333, 0x3eb333333eb33333));
        v26->f0x3b8_32 = v74;
    }
L_b49:
    v75 = v26->f0x308_8;
    if ((v75 & 2) != 0) {
        v26->f0x3b8_32 = 0;
    }
    if (__builtin_expect(!!((v75 & 8) != 0), 0)) {
        return 0;
    }
    v76 = (struct s_142b55410_42 *)sub_142b56c20(v26);
    if (v76 == NULL) {
        return 0;
    }
    v77 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_140f7b380(v76, 1);
    if (__builtin_expect(!!((v26->f0x308_8 & 2) != 0), 0)) {
        v78 = 0;
    } else {
        v79 = VCALL(v30, 4)(v30);
        v78 = insert128(v79, as_u32(f32_min_x86(as_f32((uint32_t)v79) * 0.95f, f32_max_x86(v26->f0x3b4_f32, 0.25f))), 0, 32);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v80 = (struct s_142b55410_44 *)sub_142b56cd0(((struct s_140189130_33 *)(v26->f0x328_64)));
    v81 = (struct s_142b55410_45 *)sub_142b56cf0(v26->f0x330_64);
    if (v81 == NULL || (v81->f0x45_8 & 0x10) == 0) {
        v82 = 0x3f800000;
        v83 = 0x3f80000000000000;
        v84 = u128(0x3f800000, 0x0);
        v85 = 0;
    } else {
        v86 = *(uint128_t *)(((char *)((void *)v81)) + 16);
        v87 = *(uint128_t *)(((char *)((void *)v81)) + 32);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v86, 0)) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v87, 0)) & 7) == 0) {
                v82 = 0x3f800000;
                v83 = 0x3f80000000000000;
                v84 = u128(0x3f800000, 0x0);
                v85 = 0;
                goto L_b62;
            }
        }
        v88 = v_shuffle32x4(v_fmul32x4(v87, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), 0, 0, 1, 2, 7);
        v89 = v_fmul32x4(v88, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v90 = (v89 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v91 = v_ftosi_rtz32x4(v_fadd32x4(v89, v90));
        v92 = v_sitof32x4(v91);
        v93 = v_fmuladd32x4(v92, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v92, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v88));
        v94 = v_fmul32x4(v93, v93);
        v95 = v_fmuladd32x4(v_fmul32x4(v94, v93), v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v93);
        v96 = v91 & u128(0x100000001, 0x100000001);
        v97 = v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v98 = v_select32x4(v_eq32x4(v96, 0), v95, v97);
        v99 = v_select32x4(v_sub32x4(0, v96), v95, v97);
        v100 = v_select32x4(v_eq32x4(v91 & u128(0x200000002, 0x200000002), 0), v98, v98 ^ u128(0x8000000080000000, 0x8000000080000000));
        v101 = v_select32x4(v_eq32x4(v_sub32x4(v91, v_eq32x4(v90, v90)) & u128(0x200000002, 0x200000002), 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000));
        v102 = v100 ^ u128(0x8000000080000000, 0x8000000080000000);
        v103 = v_shuffle32x4(v101, v100, 2, 6, 3, 7);
        v104 = (uint32_t)v100;
        v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
        v106 = (uint32_t)v101;
        v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
        v108 = v_fmul32x4(v_shuffle32x4(v100, v101, 1, 1, 5, 4), v103);
        v109 = v_fmul32x4(v103, v_shuffle32x4(v101, v102, 1, 1, 5, 4));
        v110 = v_shuffle32x4(v_shuffle32x4(v102, v101, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v111 = v_fmuladd32x4(v110, v107, v_fmul32x4(v108, v105));
        v112 = v_fmuladd32x4(v_fneg32x4(v105), v110, v_fmul32x4(v108, v107));
        v113 = v_fmul32x4(v109, 0);
        v82 = v_fmuladd32x4(v112, 0, v_fmuladd32x4(v111, 0, v109));
        v83 = v_fmuladd32x4(v112, 0, v_fadd32x4(v111, v113));
        v84 = v_fadd32x4(v_fmuladd32x4(v111, 0, v113), v112);
        v85 = v_fmuladd32x4(0, v112, v_fmuladd32x4(0, v111, v_fmuladd32x4(0, v109, v86)));
    }
L_b62:
    v114 = ((char *)((void *)v26)) + 832;
    if (v80 == NULL) {
        v115 = 0xffffffff;
    } else {
        v116 = (struct s_142b55410_36 *)v26->f0x318_64;
        if (v116 == NULL) {
            v115 = 0xffffffff;
        } else {
            v117 = v80->f0x10_32;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v116, 81))(v116, __noarg, __noarg, 0xffffffff)   == 0) {
                v115 = 0xffffffff;
            } else {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v116, 21)(v116, __noarg, __noarg, 0xffffffff))), ((struct s_14002cac0_1 *)(local_278)), v117);
                if (*(uint8_t *)local_278 == 0) {
                    v115 = 0xffffffff;
                } else {
                    v115 = *(uint32_u *)&local_278[4];
                }
            }
        }
    }
    v118 = v_shuffle32x4(v84, v84, 2, 2, 6, 6);
    v119 = (struct s_142b55410_36 *)v26->f0x318_64;
    v120 = v_shuffle32x4(v84, v_shuffle32x4(v82, v83, 0, 5, 2, 3), 4, 5, 2, 3);
    v121 = v_shuffle32x4(v_shuffle32x4(v82, v83, 4, 5, 2, 3), v84, 0, 5, 2, 3);
    v122 = v_shuffle32x4(v121, v121, 1, 2, 4, 4);
    v123 = v_fadd32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 6), v_shuffle32x4(v120, v120, 1, 2, 4, 5));
    v124 = v_fadd32x4(v123, v_shuffle32x4(v120, v120, 0, 1, 6, 4));
    v125 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v120, v123), v124, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v126 = rsqrtps(v125);
    v127 = v_shuffle32x4(v_shuffle32x4(v83, v84, 4, 5, 2, 3), v82, 2, 0, 5, 4);
    v128 = v_fadd32x4(v122, v127);
    v129 = v_fsub32x4(v127, v122);
    v130 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v131 = v_shuffle32x4(v128, v129, 4, 1, 2, 3);
    v132 = v_shuffle32x4(v128, v129, 0, 5, 2, 3);
    v133 = (uint32_t)v130;
    v134 = (uint32_t)v82;
    v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
    v136 = v_shuffle32x4(v83, v83, 1, 1, 5, 5);
    v137 = (uint32_t)v_fcmp_olt32x4(0, v124);
    *(uint128_t *)local_228 = v_select32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v130, v130, 3, 3, 7, 7), v_shuffle32x4(v129, v125, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v136, v118) & v_fcmp_olt32x4(v135, v118), v_fmul32x4(v_shuffle32x4(v130, v130, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v128, v129, 1, 0, 6, 6), v125, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v135, v136), v_fmul32x4(v_shuffle32x4(v130, v130, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v132, v132, 1, 2), v125, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v131, v131, 0, 2, 5, 4), v125, 4, 1, 2, 3), v_shuffle32x4(v133, v133, 0, 0, 0, 0)))));
    v138 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v139 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v138), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v138, v138), v85));
    v140 = v_truncsats32to16x4(v_ftosi_rtz32x4(v139));
    *(uint128_t *)&local_228[16] = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v_fneg32x4(v139), u128(0x4200000042000000, 0x4200000042000000), v85), 4, 5, 2, 3), ((uint128_t)v140 << 64) | v140, 0, 1, 2, 4);
    v141 = v_fmuladd32x4(v84, v84, v_fmuladd32x4(v83, v83, v_fmul32x4(v82, v82)));
    v142 = rsqrtps(v141);
    *(uint128_t *)&local_228[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v141) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v141);
    sub_1452290f0(((struct s_141c96c90_0 *)(local_278)), local_228, ((struct class_1462e6510 *)(v119)), v115);
    *(uint32_u *)&local_1e0[8] = 0;
    *(ptr_u *)local_1e0 = (void *)&g_1466e1700;
    *(ptr_u *)&local_1e0[16] = v30;
    *(uint64_u *)local_1ec = 0x1000000401444;
    *(uint32_u *)&local_1ec[8] = 0;
    sub_140c7d270(((struct s_14020bbd0_32 *)(local_228)), ((uint64_t)(local_1e0)), ((struct s_14001b020_1 *)(local_1ec)));
    sub_140c7cc80(v76, v31, ((struct s_1403823f0_1 *)(local_278)), ((struct s_140c7cc90_3 *)(local_228)), 1);
    sub_140c7d290(v76, ((struct class_146657060 *)(v114)));
    v143 = v26->f0x3b4_f32;
    if (v143 >= 0.0f) {
        v144 = (struct s_142b55410_46 *)v76->f0x780_64;
        if (v144 != NULL) {
            v144->f0x20_f32 = v143;
            v144->f0x24_f32 = v143;
            v144->f0x28_f32 = v143;
            v144->f0x34_f32 = v143;
            v144->f0x3c_f32 = v143;
            v144->f0x50_8 = v144->f0x50_8 | 7;
            VCALL(v144, 20)(v144, v114);
            v145 = (struct s_142b55410_46 *)v76->f0x780_64;
            if (v145 != NULL) {
                v145->f0x3c_32 = v26->f0x3b4_32;
                v145->f0x50_8 = v145->f0x50_8 | 4;
                VCALL(v145, 20)(v145);
            }
        }
    }
    v146 = (struct s_142b55410_46 *)v76->f0x780_64;
    if (v146 != NULL) {
        v146->f0x40_32 = 0;
        VCALL(v146, 20)(v146);
    }
    v147 = (struct s_142b55410_47 *)local_280;
    if (v147 != NULL) {
        v148 = (struct s_142b55410_48 *)sub_14522c450(v147->f0x9c_32);
        if (v148 != NULL) {
            v149 = (struct s_142b55410_49 *)v148->f0x10_64;
            if (v149 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v149, 3))(v149)   != 0) {
                    sub_140283c10(((struct s_140283c10_0 *)(v149)), ((struct class_1463cbb20 *)(v76)));
                }
            }
        }
    }
    sub_140c7d3d0(v76, 0.0, v78, v78, 0xbf800000, 0);
    sub_140821290(v76);
    if (__builtin_expect(!!((uint8_t)sub_142b56d00(((struct class_1462e6510 *)(v26->f0x10_64))) != 0), 0)) {
        sub_1430c93a0(((struct s_140380920_0 *)(((char *)((void *)v76)) + 320)), ((struct class_1462e6510 *)(v31)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        v150 = (struct s_144f82d50_0 *)sub_144faf160(v31->f0x9c_32);
        if (v150 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v31, v31->f0xc0_16, 37, 1, 1, 1, 0, 5);
            v150 = (struct s_144f82d50_0 *)sub_144faf160(v31->f0x9c_32);
            if (v150 == NULL) {
                return 0;
            }
        }
        sub_144f82d50(v150, v77, 0, 1);
    }
    return 0;
}

void sub_142b563e0(struct class_1463324a0 *a1, struct s_142b563e0_1 *a2)
{
    struct s_142b563e0_32 *v1;
    uint64_t v2;
    struct class_1463cbb20 *v3;
    uint32_t local_3c;
    uint64_t local_38;
    uint8_t local_30[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a2->f0x30_8 == 3) {
        if ((a1->f0x30a_8 & 0x10) != 0) {
            sub_144ecf9b0();
            return;
        }
        v1 = (struct s_142b563e0_32 *)sub_144e63d10(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x220_64;
            v1->f0x220_64 = v2 | 0x40000000280002;
            if ((a1->f0x308_8 & 8) == 0) {
                v1->f0x224_32 = (uint32_t)(v2 >> 32) | 0x408000;
            }
            sub_141728a50(v1);
        }
    }
    if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(a1->f0x390_64)), 0xa6bd1ccc, &local_3c, 0) == 0 && (a1->f0x308_8 & 2) == 0) {
        sub_144ecf9b0();
        return;
    }
    v3 = (struct class_1463cbb20 *)a1->f0x3a0_64;
    if (v3 != NULL) {
        if ((uint8_t)sub_1430d0d70(v3->f0x10_16) != 0) {
            sub_141148d40(((struct s_14008e810_0 *)(v3)));
        }
    }
    if ((a1->f0x30a_8 & 0x10) != 0) {
        sub_144ecf9b0();
        return;
    }
    if (!(as_f32(local_3c) >= a1->f0x3b8_f32)) {
        sub_144ecf9b0();
        return;
    }
    a1->f0xdc_8 = a1->f0xdc_8 + 1;
    local_38 = (uint64_t)a1;
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_142b56590;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    sub_144ecf9b0();
    return;
}

void sub_142b56510(struct class_1463324a0 *a1)
{
    struct s_142b56510_32 *v1;
    struct s_1412f1610_0 *v2;
    struct s_142b56510_33 *v3;
    struct s_1412f1610_0 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_142b54c20(a1);
    v1 = (struct s_142b56510_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    if ((int8_t)a1->f0x30a_8 > -1) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_1412f1610_0 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_1412f1610(v2, 0x47b4dd0b);
    }
    v3 = (struct s_142b56510_33 *)a1->f0x318_64;
    if (v3 != NULL) {
        v4 = (struct s_1412f1610_0 *)sub_1450bb780(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_1412f1610(v4, 0x47b4dd0b);
        }
    }
    a1->f0x30a_8 = a1->f0x30a_8 & 0x7f;
    sub_144ecf9b0(); return;
}

void sub_142b56590(void *a1)
{
    struct s_142b56590_32 *v1;

    v1 = ((struct s_140502f70_0 *)(*(ptr_u *)a1));
    sub_142b565b0(((struct class_1463324a0 *)(v1)));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    return;
}

void sub_142b565b0(struct s_142b565b0_0 *a1)
{
    struct s_140f7b380_0 *v1;
    void *v2;
    struct s_142b566a0_0 *v3;
    struct s_142b565b0_32 *v4;
    uint64_t v5, v9;
    struct s_142b566a0_2 *v6;
    uint8_t v7;
    uint32_t v8;

    if ((a1->f0x30a_8 & 0x10) != 0) {
        return;
    }
    sub_142b54c20(a1);
    v1 = (struct s_140f7b380_0 *)a1->f0x3a0_64;
    if (v1 != NULL) {
        sub_140f7b380(v1, 1);
    }
    v2 = (void *)a1->f0x330_64;
    v3 = (struct s_142b566a0_0 *)a1->f0x10_64;
    v4 = (struct s_142b565b0_32 *)a1->f0x18_64;
    v5 = a1->f0x310_64;
    v6 = (struct s_142b566a0_2 *)a1->f0x318_64;
    v7 = a1->f0x308_8;
    v8 = *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 816 : (uint64_t)&g_14671a1d0);
    if (v4 == NULL) {
        v9 = 0;
    } else if ((v4->f0xd0_32 & 0x7ff) != 322) {
        v9 = 0;
    } else {
        v9 = ((uint64_t)(sub_1408fea70(((struct s_1408fea70_0 *)(v4->f0x238_64)))));
    }
    sub_142b566a0(v3, v5, v6, ((void *)(v9)), v8, (v7 & 0x10) >> 4);
    sub_142b56810(a1);
    a1->f0x30a_8 = a1->f0x30a_8 | 0x10;
    return;
}

void sub_142b566a0(struct s_142b566a0_0 *a1, uint64_t a2, struct s_142b566a0_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v6, v10;
    uint32_t v2, v3, v5, v8, v9, v13, v14, v15, v16;
    struct s_142b566a0_32 *v4;
    struct s_142b566a0_33 *v7;
    struct s_142b566a0_34 *v11;
    struct s_142b566a0_35 *v12;
    uint8_t local_68[21];
    uint8_t local_50[32];

    if (((a4 == NULL) | ((a3 == NULL) | (a1 == NULL))) == 0) {
        v1 = a6;
        v2 = a5;
        if (a2 == 0) {
            v3 = 0x1ffff;
        } else {
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = (uint32_t)((a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        }
        v6 = a1->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
        v10 = a3->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v13 = (uint32_t)(((uint64_t)a3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v14 = (((uint32_t)v10 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
        v15 = (uint32_t)(((uint64_t)a4 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v16 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000;
        *(uint32_u *)local_68 = v3;
        *(uint32_u *)&local_68[4] = v9;
        *(uint32_u *)&local_68[8] = v14;
        *(ptr_u *)local_50 = local_68;
        *(uint32_u *)&local_68[12] = v16 | v15;
        *(uint32_u *)&local_68[16] = v2;
        *(uint8_t *)&local_68[20] = v1;
        *(ptr_u *)&local_50[8] = (void *)sub_142b56880;
        *(ptr_u *)&local_50[16] = (void *)sub_142b56a60;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_50)));
    }
    return;
}

void sub_142b56810(struct s_142b56810_0 *a1)
{
    struct s_143041660_0 *v1;
    uint64_t v2, v3;
    struct s_142b56810_32 *v4;

    if ((a1->f0x30b_8 & 1) == 0) {
        v1 = (struct s_143041660_0 *)a1->f0x310_64;
        v2 = a1->f0x10_64;
        v3 = a1->f0x318_64;
        if (((v3 == 0) | ((v2 == 0) | (v1 == NULL))) == 0) {
            v4 = (struct s_142b56810_32 *)a1->f0x330_64;
            if (v4 != NULL) {
                sub_143041660(v1, ((void *)(v2)), ((void *)(v3)), v4->f0x330_32);
                a1->f0x30b_8 = a1->f0x30b_8 | 1;
            }
        }
    }
    return;
}

void sub_142b56880(struct s_142b56880_0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v10, v12, v15, v16, v18, v20, v21, v22;
    struct s_142b56880_32 *v2;
    void *v5, *v11, *v17, *v23;
    uint64_t v7, v13;
    struct s_142b56880_33 *v8;
    struct s_142b56880_34 *v14;
    struct s_142b56880_35 *v19;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x4_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = a1->f0x8_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        return;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
    if (v14 == NULL) {
        return;
    }
    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
    if (((v15 >> 17) & 0x3ff) != v12 >> 22 || (v16 = v14->f0x30_32, (v15 & v16) != v16)) {
        return;
    }
    v17 = (void *)v14->f0x0_64;
    if (v17 == NULL) {
        return;
    }
    v18 = a1->f0xc_32;
    if (v18 == 0x1ffff) {
        return;
    }
    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v20 = v18 & 0x1ffff;
    v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
    if ((v18 ^ v21) <= 0x1ffff) {
        v22 = v19->f0x30_32;
        if ((v21 & v22) == v22) {
            v23 = (void *)v19->f0x0_64;
            if (v23 != NULL) {
                sub_1430423f0(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), ((struct s_1400016d0_33 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32)), ((struct s_1400016d0_33 *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32)), ((struct s_1408fe640_0 *)(((char *)(v23)) + v20 * v19->f0x8_32)), a1->f0x10_32, a1->f0x14_8);
            }
        }
    }
    return;
}

void sub_142b56a60(struct s_142b56a60_0 *a1, struct s_142b56a60_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_64 = a2->f0x4_64;
        a1->f0xc_32 = a2->f0xc_32;
        a1->f0x10_32 = a2->f0x10_32;
        a1->f0x14_8 = a2->f0x14_8;
    }
    return;
}

void sub_142b56a90(struct class_1463324a0 *a1)
{
    struct s_142b56a90_32 *v1;
    uint32_t v2;
    struct s_144ef3fe0_0 *v3;
    struct class_1462b03e0 *v4;
    void *v5;
    struct s_142b56a90_33 *v6;
    uint8_t local_108[232];

    v1 = (struct s_142b56a90_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v2) != 0) {
        v3 = (struct s_144ef3fe0_0 *)sub_144de6230(v2);
        v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_14622b5f0 *)((struct class_14622b5f0 *)local_108))->ctor(((struct s_1400016d0_33 *)(v1)), v3, 0, 0, 0);
        v4->vt->vf1(v4, local_108, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
        sub_14031ebd0(v1, 52);
    }
    if (v1->f0x30_8 != 4) {
        a1->f0x30a_8 = a1->f0x30a_8 | 0x40;
        return;
    }
    if ((v1->f0x36_8 & 2) == 0 && (v1->f0x31_8 & 0x40) == 0) {
        v5 = (void *)sub_1450bb780(v1->f0x9c_32);
        if (v5 != NULL) {
            VCALL(v5, 59)(v5, 1, 0, 0);
        }
    }
    v6 = (struct s_142b56a90_33 *)v1->f0x38_64;
    if (v6 != NULL) {
        v6->f0x18_8 = v6->f0x18_8 | 0x40;
    }
    a1->f0x30a_8 = a1->f0x30a_8 | 0x40;
    return;
}

uint64_t sub_142b56b60(struct s_142b56da0_0 *a1)
{
    sub_142b56da0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)))));
}

void sub_142b56b90(struct s_142b56d90_0 *a1)
{
    sub_142b56d90(a1); return;
}

uint64_t sub_142b56ba0(struct s_142b56ba0_0 *a1, struct s_142b56ba0_1 *a2)
{
    sub_142b56d70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 704)));
}

uint64_t sub_142b56bd0(struct s_142b56bd0_0 *a1, struct s_142b56bd0_1 *a2)
{
    sub_142b56d50(((struct s_14003d350_38 *)(a1->f0x10_64)), a1->f0x310_64, a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 728)));
}

void sub_142b56c10(struct s_142b56d40_0 *a1)
{
    sub_142b56d40(a1); return;
}

void *sub_142b56c20(struct class_1463324a0 *a1)
{
    void *v1, *v10;
    struct s_142b56c20_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)a1->f0x3a0_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6cae0));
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
            v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v1);
            }
            ((struct class_1463cbb20 *)((struct class_1463cbb20 *)v1))->ctor();
            a1->f0x3a0_64 = (uint64_t)v1;
            return v1;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

uint64_t sub_142b56cd0(struct s_142b56cd0_0 *a1)
{
    struct s_142b56cd0_32 *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((struct s_14024ba00_35 *)(*(ptr_u *)&g_14ab7f650));
    return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x28_64)), v1->f0x30_16, a1->f0x40_32)));
}

void *sub_142b56cf0(uint64_t a1)
{
    return (void *)(a1 == 0 ? a1 : a1 + 816);
}

int8_t sub_142b56d00(struct s_142b56d00_0 *a1)
{
    uint8_t v1;
    struct s_142b56d00_32 *v2;

    if (a1->f0x30_8 != 3) {
        v1 = 0;
    } else {
        v2 = (struct s_142b56d00_32 *)sub_144fa1860(a1->f0x9c_32);
        v1 = (v2->f0xe5a_8 & 4) >> 2;
    }
    return v1;
}

struct class_14659e650 *class_1466e1700__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd38f8));
}

void sub_142b56d40(struct s_142b56d40_0 *a1)
{
    a1->f0x30a_8 = a1->f0x30a_8 | 1;
    return;
}

void sub_142b56d50(struct s_142b4df30_0 *a1, uint64_t a2, uint32_t a3, struct s_144d9e2f0_0 *a4)
{
    if (a3 != 0xba5d6b1c) {
        return;
    }
    sub_142b4df30(a1, a4, a2); return;
}

void sub_142b56d70(struct s_142b4dc20_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    if (a2 != 0x676684c9) {
        return;
    }
    sub_142b4dc20(a1, a3); return;
}

void sub_142b56d90(struct s_142b56d90_0 *a1)
{
    a1->f0x30a_8 = a1->f0x30a_8 | 2;
    return;
}

void sub_142b56da0(struct s_142b56da0_0 *a1)
{
    a1->f0x30a_8 = a1->f0x30a_8 | 8;
    return;
}

int8_t sub_142b56db0(struct s_142b56db0_0 *a1, void *a2, void *a3)
{
    struct s_142b4da20_1 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;
    uint32_t local_1c;

    *(uint64_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    v1 = (struct s_142b4da20_1 *)a1->f0x330_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x3b0_32;
        sub_142b4da20(&local_1c, v1, a1->f0x338_8);
        v4 = ((uint64_t)(sub_141289110(local_1c, v3)));
        *(uint64_u *)a2 = v4;
        v2 = v4 != 0;
    }
    return v2;
}

uint64_t sub_142b56e10(struct s_142b56e40_0 *a1)
{
    sub_142b56e40(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)))));
}

void sub_142b56e40(struct s_142b56e40_0 *a1)
{
    a1->f0x30a_8 = a1->f0x30a_8 | 4;
    return;
}

int32_t sub_142b56e50(struct class_1463324a0 *a1)
{
    uint64_t v1;
    struct s_142fac600_0 *v2;
    struct s_1404b2810_1 *v3;
    struct class_1463d1380 *v4;
    struct class_1463d1380 *v5;
    void *v6, *v12;
    struct s_142b56e50_32 *v7;
    uint32_t v8, v9, v11;
    struct s_142fac600_0 *v10;
    struct s_142b56e50_33 *v13;
    struct s_141d14710_3 *v14;
    struct s_142fac600_0 *v15;
    struct class_1463d1380 *v16;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    v1 = sub_141288e10(((struct class_146657060 *)(((char *)((void *)a1)) + 832)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0xec97c72c);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a1->f0x330_64 == 0) {
        return v1;
    }
    v2 = (struct s_142fac600_0 *)a1->f0x310_64;
    v3 = (struct s_1404b2810_1 *)a1->f0x10_64;
    if (__builtin_expect(!!(((v3 == NULL) | (v2 == NULL)) != 0), 0)) {
        return v1;
    }
    v4 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    v1 = (uint32_t)v1;
    if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf20)(v4, v2)   == 0) {
        return v1;
    }
    v5 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if (((uint8_t (*)(FD_ANYARGS))v5->vt->vf20)(v5, v3)   == 0) {
        return v1;
    }
    v6 = (void *)sub_142b57060(a1);
    if (v6 == NULL) {
        return v1;
    }
    v7 = (struct s_142b56e50_32 *)a1->f0x330_64;
    v8 = v7->f0x308_32;
    if (v8 != 0) {
        sub_141317e40(v6, v2, v8);
        v7 = (struct s_142b56e50_32 *)a1->f0x330_64;
    }
    v9 = v7->f0x30c_32;
    if (v9 != 0) {
        v10 = (struct s_142fac600_0 *)a1->f0x318_64;
        if (v10 != NULL) {
            sub_141317e40(v6, v10, v9);
            v7 = (struct s_142b56e50_32 *)a1->f0x330_64;
        }
    }
    v11 = v7->f0x310_32;
    if (v11 != 0) {
        sub_141317e40(v6, v3, v11);
        v7 = (struct s_142b56e50_32 *)a1->f0x330_64;
    }
    if (v7->f0x314_32 == 0) {
        sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)v6)), ((struct class_14633aab0 *)(a1->f0x390_64)));
        return v1;
    }
    v12 = (void *)a1->f0x328_64;
    if (v12 == NULL) {
        sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)v6)), ((struct class_14633aab0 *)(a1->f0x390_64)));
        return v1;
    }
    v13 = ((struct s_14024ba00_35 *)(*(ptr_u *)&g_14ab7f650));
    v14 = (struct s_141d14710_3 *)sub_1400ff260(((struct s_1400262f0_0 *)(v13->f0x28_64)), v13->f0x30_16, *(uint32_u *)(v7->f0x2c_32 != 0 ? (uint64_t)&v7->f0x2c_32 : (uint64_t)v12 + 64));
    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v3);
    sub_145071840(((struct s_1400ff690_0 *)(local_b8)));
    if ((uint8_t)sub_141d14710(((struct s_1401013c0_1 *)(local_b8)), v2, ((struct s_1401013c0_1 *)(local_78)), v14, 0) != 0) {
        v15 = (struct s_142fac600_0 *)sub_144fa45e0(((struct s_1401013c0_1 *)(local_b8)), 1);
        if (v15 != NULL) {
            v16 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
            if (((uint8_t (*)(FD_ANYARGS))v16->vt->vf20)(v16, v15)   != 0) {
                sub_141317e40(v6, v15, *(uint32_u *)(a1->f0x330_64 + 788));
            }
        }
    }
    sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)v6)), ((struct class_14633aab0 *)(a1->f0x390_64)));
    return v1;
}

void *sub_142b57060(struct class_1463324a0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x3a8_64;
    if (v1 == NULL) {
        v1 = (void *)sub_144f97130(8);
        if (v1 != NULL) {
            sub_141317f00(v1);
        }
        a1->f0x3a8_64 = (uint64_t)v1;
    }
    return v1;
}

void sub_142b570a0(struct class_1463324a0 *a1)
{
    float v1, v7;
    struct s_1414727a0_0 *v2;
    struct s_142b570a0_32 *v3, *v5;
    struct s_142fcbd80_0 *v4;
    uint128_t v6;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        return;
    }
    local_2c = 0xbf800000;
    if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(a1->f0x390_64)), 0xa6bd1ccc, &local_2c, 0) == 0) {
        return;
    }
    v1 = as_f32(local_2c);
    if (0.0f > v1) {
        return;
    }
    v2 = (struct s_1414727a0_0 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1414727a0(v2) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_141fed170(v2) == 0), 1)) {
        v3 = (struct s_142b570a0_32 *)a1->f0x330_64;
        if (v3 == NULL) {
            return;
        }
        if (!(v3->f0x300_f32 >= 0.0f)) {
            return;
        }
    }
    local_30 = 0x3e800000;
    local_34 = 0x3f400000;
    v4 = (struct s_142fcbd80_0 *)sub_1402019d0(((struct class_14633aab0 *)(a1->f0x390_64)), 0x7f964616);
    if (v4 != NULL) {
        sub_142fcbd80(v4, &local_30, &local_34);
    }
    v5 = (struct s_142b570a0_32 *)a1->f0x330_64;
    if (v5 == NULL) {
        v6 = 0x3f800000;
    } else {
        v7 = v5->f0x300_f32;
        if (!(v7 >= 0.0f)) {
            v6 = 0x3f800000;
        } else {
            v6 = (uint128_t)as_u32(v7);
        }
    }
    sub_141a0f8e0(v2, a1->f0x3bc_32, v6, v1, local_30, local_34);
    return;
}

void sub_142b571f0(struct class_1463324a0 *a1)
{
    struct s_142b571f0_32 *v1;
    struct s_142b571f0_33 *v2;
    struct s_142b4e340_1 *v3;
    struct s_142b571f0_34 *v4;

    v1 = (struct s_142b571f0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142b571f0_33 *)a1->f0x18_64;
    if (v2 == NULL || (v2->f0xd0_32 & 0x7ff) != 322) {
        v3 = NULL;
    } else {
        v3 = (struct s_142b4e340_1 *)sub_1408fea70(((struct s_1408fea70_0 *)(v2->f0x238_64)));
    }
    sub_142b4e340(v1, v3);
    v4 = (struct s_142b571f0_34 *)a1->f0x318_64;
    if (v4 != NULL) {
        if (v4->f0x30_8 == 2 && v1->f0x30_8 == 3) {
            sub_142b4e3c0(((void *)(a1->f0x3a8_64)), v1, v4); return;
        }
    }
    return;
}

void sub_142b57270(struct class_1463324a0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    sub_142b54ba0(a1);
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 832)))->dtor();
    v1 = (struct s_1450cb0e0_0 *)a1->f0x318_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 792);
    }
    a1->f0x318_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x310_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 784);
    }
    a1->f0x310_64 = 0;
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 752)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 728)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 704)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 680)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 656)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 632)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)));
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}

float sub_142b57350(float a1)
{
    return f32_max_x86(a1, 0.0f);
}

struct class_146331f70 *class_146331f70::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint8_t a8)
{
    uint64_t v1, v5, v6;
    uint8_t v2, v4;
    uint32_t v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_146331f70_vtbl *)((void *)&g_146331f70));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 560)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 584)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 608)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 632)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 656)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 680)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 704)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 728)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 752)));
    this->f0x308_8 = v4;
    this->f0x30a_16 = 0;
    this->f0x310_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 784);
    }
    this->f0x318_64 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_1450caf90(a3, ((char *)((void *)this)) + 792);
    }
    this->f0x320_64 = a4;
    this->f0x328_64 = v1;
    this->f0x330_8 = v2;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 824)))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 920) = 0;
    this->f0x3a8_32 = v3;
    *(uint64_u *)(((char *)((void *)this)) + 940) = 0x3f00000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 948) = 0;
    this->f0x3bc_64 = 0xbf800000;
    sub_14194ab40(((struct s_140a0ad50_0 *)(((char *)((void *)this)) + 976)));
    *(uint128_t *)(((char *)((void *)this)) + 1056) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1072) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1080) = 0x3f80000000000000;
    sub_1431ab810(((struct s_14075c920_0 *)(((char *)((void *)this)) + 1088)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x146;
    if ((*(uint8_t *)&g_14a955038 & 0x40) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955038, 64);
    }
    if ((*(uint8_t *)&g_14a9550b8 & 0x40) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a9550b8, 64);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

struct class_146331f70 *class_146331f70::deleting_dtor(uint32_t a2)
{
    struct s_142b57540_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_142b5b020(this);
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

struct class_146331f70 *class_146331f70::vf4()
{
    struct s_142b57610_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146331f70 *v10;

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
            v10 = ((struct class_146331f70 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146331f70 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x310_64)), ((struct s_1400016d0_33 *)(this->f0x318_64)), this->f0x320_64, this->f0x328_64, this->f0x330_8, this->f0x3a8_32, this->f0x308_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void class_146331f70::vf12(struct s_140067360_1 *a2)
{
    uint16_t v1;
    struct s_142b576f0_32 *v2;
    uint64_t v3, v7;
    struct s_142b576f0_33 *v4;
    struct s_142b576f0_34 *v5;
    void *v6, *v47, *v48, *v49, *v50;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v51, v52;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = this->f0x30a_16;
    if (__builtin_expect(!!((int8_t)v1 > -1 || this->f0x3c0_32 != 2), 1)) {
        return;
    }
    if ((this->f0xd0_32 & 0x1fc0000) != 0x80000) {
        return;
    }
    v2 = (struct s_142b576f0_32 *)this->f0x10_64;
    v3 = this->f0x310_64;
    if (__builtin_expect(!!(((v3 == 0) | (v2 == NULL)) != 0), 0)) {
        return;
    }
    if (((uint64_t)(sub_144de6230(v2->f0x9c_32))) != v3) {
        return;
    }
    local_c8 = 0;
    local_d8 = u128(0x3f80000000000000, 0x0);
    v4 = (struct s_142b576f0_33 *)this->f0x18_64;
    if (v4 == NULL || (v4->f0xd0_32 & 0x7ff) != 322) {
        return;
    }
    v5 = (struct s_142b576f0_34 *)sub_1408fea70(((struct s_1408fea70_0 *)(v4->f0x238_64)));
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)sub_1408fe800(v5->f0x290_32, v5->f0x2a8_8);
    if (v6 == NULL) {
        this->f0x30a_16 = v1 | 0x400;
        return;
    }
    if ((uint8_t)sub_141650f60(((void *)(v5->f0x150_64)), v6, &local_c8, &local_d8) == 0) {
        this->f0x30a_16 = v1 | 0x400;
        return;
    }
    this->f0x3b8_f32 = this->f0x3b8_f32 + a2->f0x0_f32;
    v7 = sub_144efd450(v2->f0x9c_32);
    if (v7 != 0 && *(uint8_t *)(v7 + 332) != 0) {
        v8 = this->f0x3bc_32;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = this->f0x3b8_32;
        v11 = rcpps(v9);
        v12 = *(uint128_t *)(((char *)((void *)this)) + 1072);
        v13 = local_d8;
        v14 = v_fmul32x4(v12, v13);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rcpps(v16);
        v18 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v19 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v16), v16, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v21);
        v23 = rcpps(v22);
        v24 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v25 = v_select32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), v22);
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v_shuffle32x4(v10, v10, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = v_fmul32x4(v26, v26);
        v29 = v_fmuladd32x4(v_fmul32x4(v25, v_fmul32x4(v28, v28)), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v24 & ((v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v25)));
        v30 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        v31 = *(uint128_t *)(((char *)((void *)this)) + 1056);
        v32 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v16, v18), v_select32x4(v_fcmp_olt32x4(v30, v21), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v16, v18), v_fadd32x4(v29, v_select32x4(v_fcmp_olt32x4(v21, v30), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v29)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27), v27, 0, 4, 1, 5));
        v33 = v_fmuladd32x4(v27, v_fsub32x4(local_c8, v31), v31);
        v34 = v_fround_rne32x4(v_fmul32x4(v32, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v35 = v_fmuladd32x4(v34, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v32);
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = rcpps(v21);
        v39 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v34) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v37, v35), v_fmuladd32x4(v_fneg32x4(v35), v37, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38));
        v40 = (uint32_t)v39;
        v41 = v_fmuladd32x4(v13, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v12));
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v46 = v_select32x4(v_fcmp_oeq32x4(v21, v30), v12, v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45)));
        v47 = (void *)(v7 + 80);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v33, *(uint128_u *)v47)) & 7) != 0) {
            *(uint128_t *)v47 = v33;
            v48 = (void *)(v7 + 340);
            *(uint8_t *)v48 = *(uint8_t *)v48 | 2;
        }
        v49 = (void *)(v7 + 96);
        if ((v_fcmp_une32x4(v46, *(uint128_u *)v49) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint128_t *)v49 = v46;
            v50 = (void *)(v7 + 340);
            *(uint8_t *)v50 = *(uint8_t *)v50 | 2;
        }
    }
    if (!(this->f0x3b8_f32 >= this->f0x3bc_f32)) {
        v51 = *(uint128_t *)(((char *)((void *)this)) + 1056);
        v52 = local_c8;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v51, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v52) & v_fcmp_ole32x4(v52, v_fadd32x4(v51, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
            a2->f0x4_8 = 1;
            return;
        }
        if ((v_fcmp_une32x4(local_d8, *(uint128_u *)(((char *)((void *)this)) + 1072)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            a2->f0x4_8 = 1;
            return;
        }
    }
    a2->f0x4_8 = 1;
    this->f0x30b_8 = this->f0x30b_8 | 4;
    return;
}

int8_t class_146331f70::vf13()
{
    uint64_t v1;

    if (this->f0x3c0_32 == 1) {
        v1 = sub_142b59a30(this, -1.0f);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

void class_146331f70::vf15()
{
    sub_142b5afa0(this); return;
}

int32_t class_146331f70::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_142b59110_1 *v2;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 3), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142b580f0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_142b580c0(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_142b58540(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142b58460(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142b58140(this);
            return 0;
        case 2:
            v2 = (struct s_142b59110_1 *)this->f0x10_64;
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_142b59270(this, v2);
                return 0;
            }
            if (a3 == 1) {
                sub_142b59110(this, v2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_142b585a0(this, v2);
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146331f70::vf28()
{
    struct s_142b57d60_32 *v1;
    struct s_1413b7360_1 *v2;
    struct s_1413b7360_0 *v3;
    struct s_142b57d60_33 *v4;
    struct s_1413b7360_0 *v5;
    struct s_142b57d60_34 *v6;
    struct s_1410f1570_1 *v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_142b57d60_32 *)this->f0x10_64;
    sub_142b4dae0(v1);
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    v2 = (struct s_1413b7360_1 *)this->f0x310_64;
    if (v2 != NULL) {
        v3 = (struct s_1413b7360_0 *)sub_1450bb780(v1->f0x9c_32);
        if (v3 != NULL) {
            sub_1413b7360(v3, v2, 0, 0x47b4dd0b);
        }
    }
    v4 = (struct s_142b57d60_33 *)this->f0x318_64;
    if (v4 != NULL) {
        v5 = (struct s_1413b7360_0 *)sub_1450bb780(v4->f0x9c_32);
        if (v5 != NULL) {
            sub_1413b7360(v5, v1, 0, 0x47b4dd0b);
        }
    }
    this->f0x30b_8 = this->f0x30b_8 | 2;
    v6 = (struct s_142b57d60_34 *)this->f0x18_64;
    if (v6 == NULL || (v6->f0xd0_32 & 0x7ff) != 322) {
        v7 = NULL;
    } else {
        v7 = (struct s_1410f1570_1 *)sub_1408fea70(((struct s_1408fea70_0 *)(v6->f0x238_64)));
    }
    if ((uint8_t)sub_1410f1570(v1, v7) == 0) {
        if ((uint8_t)sub_142b58030(((struct s_1400016d0_33 *)(this->f0x310_64)), v1) == 0) {
            sub_144ecf9b0();
            return 0;
        }
    }
    sub_142b4d1b0(v1);
    sub_144ecf9b0();
    return 0;
}

int32_t class_146331f70::vf29()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->f0x30a_8 = this->f0x30a_8 & 0xfc;
    sub_144ecf9b0();
    return 0;
}

uint64_t class_146331f70::vf31()
{
    struct s_142b57e80_32 *v1;
    struct s_1412f1610_0 *v2;
    struct s_142b57e80_33 *v3;
    struct s_1412f1610_0 *v4;

    sub_142b57f20(this);
    sub_142b57fa0(this);
    v1 = (struct s_142b57e80_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return sub_140c30d20(((struct class_14632f570 *)(this)));
    }
    if ((this->f0x30b_8 & 2) == 0) {
        return sub_140c30d20(((struct class_14632f570 *)(this)));
    }
    v2 = (struct s_1412f1610_0 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_1412f1610(v2, 0x47b4dd0b);
    }
    v3 = (struct s_142b57e80_33 *)this->f0x318_64;
    if (v3 != NULL) {
        v4 = (struct s_1412f1610_0 *)sub_1450bb780(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_1412f1610(v4, 0x47b4dd0b);
        }
    }
    this->f0x30b_8 = this->f0x30b_8 & 0xfd;
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}

void *class_146331f70::sub_142b57f10()
{
    return ((char *)((void *)this)) + 824;
}

void sub_142b57f20(struct class_146331f70 *a1)
{
    struct class_1463cbb20 *v1;
    void *v2;
    struct s_142b57f20_32 *v3;
    uint32_t v4;

    v1 = (struct class_1463cbb20 *)a1->f0x398_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        a1->f0x398_64 = 0;
    }
    v2 = (void *)a1->f0x3a0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_1400189b0_35 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 8);
    a1->f0x3a0_64 = 0;
    return;
}

void sub_142b57fa0(struct s_142b57fa0_0 *a1)
{
    struct s_142b57fa0_32 *v1;
    uint8_t v2;
    struct s_142b57fa0_34 *v3;
    void *v4;
    struct s_142b57fa0_33 *v5;

    if ((a1->f0x30b_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_142b57fa0_32 *)a1->f0x10_64;
    v2 = v1->f0x30_8;
    if (v2 == 3) {
        v3 = (struct s_142b57fa0_34 *)sub_144e63d10(v1->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x237_8 = v3->f0x237_8 & 0xef;
        }
    } else if (v2 == 4) {
        v4 = (void *)sub_1450bb780(v1->f0x9c_32);
        VCALL(v4, 59)(v4, 0, 0, 0);
        v5 = (struct s_142b57fa0_33 *)v1->f0x38_64;
        if (v5 != NULL) {
            v5->f0x18_8 = v5->f0x18_8 & 0xbf;
        }
    }
    a1->f0x30b_8 = a1->f0x30b_8 & 0xfe;
    return;
}

int32_t sub_142b58030(struct s_142ffbc00_3 *a1, struct s_142b58030_1 *a2)
{
    struct s_1417785e0_0 *v1;
    struct s_142b58030_32 *v2;
    uint32_t v3;
    uint8_t local_21[1];
    uint64_t local_20;
    uint64_t local_18;

    if (((a1 == NULL) | (a2->f0x30_8 != 3)) != 0) {
        return 0;
    }
    local_18 = 0;
    local_20 = 0;
    if ((uint8_t)sub_142ffbc00(&local_18, &local_20, local_21, a1, ((uint64_t)(a2))) == 0) {
        return 0;
    }
    v2 = (struct s_142b58030_32 *)local_20;
    v1 = (struct s_1417785e0_0 *)local_18;
    if (__builtin_expect(!!(((v2 != NULL) & (v1 != NULL)) == 1), 1)) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2)   == 3) {
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1417785e0(v1, ((struct s_1403c5e10_32 *)(v2))) == 4);
            return v3;
        }
    }
    return 0;
}

void sub_142b580c0(struct class_146331f70 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x30a_16 = 0;
    sub_142b5af30(a1, ((struct s_14121fe60_34 *)(a1->f0x328_64)));
    sub_144ecf9b0(); return;
}

void sub_142b580f0(struct class_146331f70 *a1)
{
    uint32_t v1;
    uint8_t local_14[4];
    uint8_t local_10[8];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_142b5ace0(a1) != 0) {
        v1 = 2 - (uint32_t)(uint8_t)sub_142b5ac70(a1, local_10, local_14);
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
    }
    sub_144ecf9b0(); return;
}

void sub_142b58140(struct class_146331f70 *a1)
{
    struct s_142b58140_32 *v1;
    struct s_142b58140_33 *v2;
    float v3;
    uint32_t v4;
    uint128_t v5, v7, v9, v11, v13;
    uint64_t v6, v8, v10, v12, v14;
    uint64_t local_110;
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x30a_8 = a1->f0x30a_8 & 0xfb;
    v1 = ((struct s_141778690_32 *)(*(ptr_u *)&g_14ab7f650));
    v2 = (struct s_142b58140_33 *)sub_141778700(((struct s_1400262f0_0 *)(v1->f0x58_64)), v1->f0x60_16, ((struct s_140189130_33 *)(a1->f0x320_64)), ((struct s_14121fe60_34 *)(a1->f0x328_64)));
    a1->f0x3ac_32 = 0;
    if (v2 != NULL) {
        v3 = v2->f0x18_f32;
        if (__builtin_expect(!!(v3 >= 0.0f), 0)) {
            v4 = as_u32(v3);
        } else {
            v4 = v2->f0x14_32;
        }
        a1->f0x3ac_32 = v4;
    }
    local_100 = 0;
    local_104 = 0;
    if ((uint8_t)sub_142b5ac70(a1, &local_100, &local_104) != 0) {
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x388_64)), 0x9c170756, ((struct class_14667eb80 *)(local_100)));
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x388_64)), 0x8beed290, local_104);
        local_110 = (uint64_t)sub_142b56e10;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_f8)), a1, 0, &local_110, 8);
        v5 = *(uint128_u *)local_f8;
        *(ptr_u *)&local_f8[24] = (void *)sub_1403b4dc0;
        v6 = *(uint64_u *)&local_f8[24];
        *(uint64_u *)&local_58[16] = *(uint64_u *)&local_f8[16];
        *(uint64_u *)&local_58[24] = v6;
        *(uint128_u *)local_58 = v5;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x388_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)), 0x96cdf98f, local_58, 1);
        local_110 = (uint64_t)sub_140004380;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_f8)), a1, 0, &local_110, 8);
        *(ptr_u *)&local_f8[24] = (void *)sub_1403b4dc0;
        v7 = *(uint128_u *)local_f8;
        v8 = *(uint64_u *)&local_f8[24];
        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_f8[16];
        *(uint64_u *)&local_78[24] = v8;
        *(uint128_u *)local_78 = v7;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x388_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 680)), 0x65ea7305, local_78, 1);
        local_110 = (uint64_t)sub_140004380;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_f8)), a1, 0, &local_110, 8);
        *(ptr_u *)&local_f8[24] = (void *)sub_1403b4dc0;
        v9 = *(uint128_u *)local_f8;
        v10 = *(uint64_u *)&local_f8[24];
        *(uint64_u *)&local_98[16] = *(uint64_u *)&local_f8[16];
        *(uint64_u *)&local_98[24] = v10;
        *(uint128_u *)local_98 = v9;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x388_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 704)), 0xbc0eb4bb, local_98, 1);
        local_110 = (uint64_t)sub_142b598d0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_f8)), a1, 0, &local_110, 8);
        *(ptr_u *)&local_f8[24] = (void *)sub_1403b4dc0;
        v11 = *(uint128_u *)local_f8;
        v12 = *(uint64_u *)&local_f8[24];
        *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_f8[16];
        *(uint64_u *)&local_b8[24] = v12;
        *(uint128_u *)local_b8 = v11;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x388_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 728)), 0x676684c9, local_b8, 1, 0);
        local_110 = (uint64_t)sub_142b59900;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_f8)), a1, 0, &local_110, 8);
        *(ptr_u *)&local_f8[24] = (void *)sub_1403b4dc0;
        v13 = *(uint128_u *)local_f8;
        v14 = *(uint64_u *)&local_f8[24];
        *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_f8[16];
        *(uint64_u *)&local_d8[24] = v14;
        *(uint128_u *)local_d8 = v13;
        sub_140a53050(((struct s_14020d810_34 *)(a1->f0x388_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 752)), 0xba5d6b1c, local_d8, 1, 0);
    }
    sub_144ecf9b0();
    return;
}

void sub_142b58460(struct class_146331f70 *a1)
{
    void *v1;
    float v2, v4;
    uint128_t v3, v5;
    uint32_t local_2c;
    uint64_t local_28;
    uint8_t local_1c[4];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x30a_8 & 4) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2);
        sub_144ecf9b0(); return;
    }
    if (!(a1->f0x3ac_f32 > 0.0f)) {
        sub_144ecf9b0(); return;
    }
    if (a1->f0x310_64 == 0) {
        sub_144ecf9b0(); return;
    }
    local_2c = 0xbf800000;
    if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(a1->f0x388_64)), 0x9b42dd41, &local_2c, 0) == 0) {
        sub_144ecf9b0(); return;
    }
    local_28 = 0;
    if ((uint8_t)sub_142b5ac70(a1, &local_28, local_1c) == 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (void *)local_28;
    v2 = 1.0f - as_f32(local_2c);
    v3 = insert128(0x3f800000, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32);
    v4 = as_f32((uint32_t)(~v3 & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32)));
    v5 = VCALL(v1, 4)(v1, v3, 0.0);
    if (!(a1->f0x3ac_f32 >= v4 * as_f32((uint32_t)v5))) {
        sub_144ecf9b0(); return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2);
    sub_144ecf9b0(); return;
}

void sub_142b58540(struct class_146331f70 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 680)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 704)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 728)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 752)));
    sub_144ecf9b0(); return;
}

int32_t sub_142b585a0(struct class_146331f70 *a1, void *a2)
{
    struct s_142b585a0_33 *v1;
    struct s_141778750_2 *v2, *v63;
    uint32_t v3, v7, v27, v28, v29, v32, v33, v35, v39, v42, v43, v48, v49, v50, v54, v55, v57, v72, v76;
    struct s_142b585a0_34 *v4;
    struct s_142b585a0_35 *v5;
    float v6, v41, v64, v66, v73;
    struct s_140c7b450_0 *v8;
    struct s_142b596c0_2 *v9;
    uint128_t v10, v12, v14, v16, v18, v20, v22, v24, v65, v74;
    uint64_t v11, v13, v15, v17, v19, v21, v23, v25, v30, v31, v34, v37, v44, v45, v47, v52, v58, v59,
        v71, v77;
    struct s_142b585a0_36 *v26;
    struct s_142b585a0_37 *v36;
    bool v38, v53;
    struct s_142b585a0_38 *v40;
    void *v46, *v67;
    struct s_142b585a0_39 *v51;
    struct s_142b585a0_40 *v56;
    int64_t v60, v61;
    struct s_142b585a0_41 *v62;
    struct s_142b585a0_43 *v68;
    struct s_142b585a0_44 *v69;
    uint8_t v70;
    v256_t v75;
    struct s_142b585a0_46 *v78;
    struct s_142b585a0_47 *v79;
    struct s_142b585a0_48 *v80, *v81, *v82;
    uint64_t local_240;
    uint8_t local_238[48];
    uint8_t local_208[31];
    uint8_t local_1e8[88];
    uint32_t local_190;
    uint8_t local_18c[12];
    uint8_t local_180[24];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];

    if (__builtin_expect(!!((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0), 0)) {
        return 2;
    }
    sub_1431ab810(((struct s_14075c920_0 *)(((char *)((void *)a1)) + 1088)));
    if ((a1->f0x308_8 & 1) == 0) {
        sub_142b595a0(a1);
    }
    if (a1->f0x320_64 == 0) {
        v1 = NULL;
    } else {
        v2 = (struct s_141778750_2 *)a1->f0x328_64;
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            sub_142b4da20(local_238, v2, 255);
            v3 = *(uint32_u *)local_238;
            sub_142b4da80(&local_190, ((struct s_142b4da80_1 *)(a1->f0x328_64)), a1->f0x330_8);
            v1 = (struct s_142b585a0_33 *)sub_141289110(v3, local_190);
            v4 = ((struct s_141778690_32 *)(*(ptr_u *)&g_14ab7f650));
            v5 = (struct s_142b585a0_35 *)sub_141778700(((struct s_1400262f0_0 *)(v4->f0x58_64)), v4->f0x60_16, ((struct s_140189130_33 *)(a1->f0x320_64)), ((struct s_14121fe60_34 *)(a1->f0x328_64)));
            a1->f0x3ac_32 = 0;
            if (v5 != NULL) {
                v6 = v5->f0x18_f32;
                if (__builtin_expect(!!(v6 >= 0.0f), 0)) {
                    v7 = as_u32(v6);
                } else {
                    v7 = v5->f0x14_32;
                }
                a1->f0x3ac_32 = v7;
            }
        }
    }
    if ((a1->f0x308_8 & 2) != 0) {
        a1->f0x3ac_32 = 0;
    }
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v8 = (struct s_140c7b450_0 *)a1->f0x310_64;
    v9 = (struct s_142b596c0_2 *)a1->f0x318_64;
    *(ptr_u *)&local_1e8[64] = v9;
    sub_142b596c0(a1, v8, v9, v1);
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x388_64)), 0x62fc2aff);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x388_64)), 0xe343d3b0, a1->f0x3ac_32);
    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x388_64)), 0xbb089435, v1);
    if (v8 != NULL && (a1->f0xd0_32 & 0xfe000000) != 0x2000000) {
        *(uint32_u *)local_238 = 0;
        *(uint32_u *)local_1e8 = 0x3f800000;
        if ((uint8_t)sub_143044a50(v8, a2, 3, local_238, ((uint64_t)(local_1e8)), 0, 0) != 0) {
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x388_64)), 0xa57ea4b9, *(uint32_u *)local_238);
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x388_64)), 0x40cf8d55, *(uint32_u *)local_1e8);
        }
    }
    *(ptr_u *)&local_1e8[72] = v8;
    *(ptr_u *)local_1e8 = (void *)sub_142b56b60;
    *(ptr_u *)&local_1e8[80] = a2;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_1e8, 8);
    *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
    v10 = *(uint128_u *)local_238;
    v11 = *(uint64_u *)&local_238[24];
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_238[16];
    *(uint64_u *)&local_88[24] = v11;
    *(uint128_u *)local_88 = v10;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x388_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)), 0xc0e132e, local_88, 1);
    *(ptr_u *)local_1e8 = (void *)sub_142b598c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_1e8, 8);
    *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
    v12 = *(uint128_u *)local_238;
    v13 = *(uint64_u *)&local_238[24];
    *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_238[16];
    *(uint64_u *)&local_a8[24] = v13;
    *(uint128_u *)local_a8 = v12;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x388_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)), 0x21bcd81b, local_a8, 1);
    *(ptr_u *)local_1e8 = (void *)sub_142b56b90;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_1e8, 8);
    *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
    v14 = *(uint128_u *)local_238;
    v15 = *(uint64_u *)&local_238[24];
    *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_238[16];
    *(uint64_u *)&local_c8[24] = v15;
    *(uint128_u *)local_c8 = v14;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x388_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 632)), 0x2fe29bc2, local_c8, 1);
    *(ptr_u *)local_1e8 = (void *)sub_140004380;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_1e8, 8);
    *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
    v16 = *(uint128_u *)local_238;
    v17 = *(uint64_u *)&local_238[24];
    *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_238[16];
    *(uint64_u *)&local_e8[24] = v17;
    *(uint128_u *)local_e8 = v16;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x388_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 680)), 0x65ea7305, local_e8, 1);
    *(ptr_u *)local_1e8 = (void *)sub_140004380;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_1e8, 8);
    *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
    v18 = *(uint128_u *)local_238;
    v19 = *(uint64_u *)&local_238[24];
    *(uint64_u *)&local_108[16] = *(uint64_u *)&local_238[16];
    *(uint64_u *)&local_108[24] = v19;
    *(uint128_u *)local_108 = v18;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x388_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 704)), 0xbc0eb4bb, local_108, 1);
    *(ptr_u *)local_1e8 = (void *)sub_142b598d0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_1e8, 8);
    *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
    v20 = *(uint128_u *)local_238;
    v21 = *(uint64_u *)&local_238[24];
    *(uint64_u *)&local_128[16] = *(uint64_u *)&local_238[16];
    *(uint64_u *)&local_128[24] = v21;
    *(uint128_u *)local_128 = v20;
    sub_140a53050(((struct s_14020d810_34 *)(a1->f0x388_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 728)), 0x676684c9, local_128, 1, 0);
    *(ptr_u *)local_1e8 = (void *)sub_142b59900;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_1e8, 8);
    *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
    v22 = *(uint128_u *)local_238;
    v23 = *(uint64_u *)&local_238[24];
    *(uint64_u *)&local_148[16] = *(uint64_u *)&local_238[16];
    *(uint64_u *)&local_148[24] = v23;
    *(uint128_u *)local_148 = v22;
    sub_140a53050(((struct s_14020d810_34 *)(a1->f0x388_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 752)), 0xba5d6b1c, local_148, 1, 0);
    *(ptr_u *)local_1e8 = (void *)sub_142b56c10;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_238)), a1, 0, local_1e8, 8);
    *(ptr_u *)&local_238[24] = (void *)sub_1403b4dc0;
    v24 = *(uint128_u *)local_238;
    v25 = *(uint64_u *)&local_238[24];
    *(uint64_u *)&local_168[16] = *(uint64_u *)&local_238[16];
    *(uint64_u *)&local_168[24] = v25;
    *(uint128_u *)local_168 = v24;
    sub_140a53050(((struct s_14020d810_34 *)(a1->f0x388_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 656)), 0x47d3ac99, local_168, 1, 0);
    v26 = (struct s_142b585a0_36 *)v1->f0x40_64;
    local_240 = (uint64_t)v1;
    *(uint64_u *)&local_238[32] = 0x3f80000000000000;
    *(ptr_u *)local_238 = v26;
    *(uint64_u *)&local_238[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)local_208 = 0xd6ad822d;
    v27 = v26->f0x1c_32;
    *(uint64_u *)&local_238[24] = 0;
    *(uint64_u *)&local_238[8] = 0xffffffff;
    *(uint64_u *)&local_238[16] = 0xffffffffffffffff;
    v28 = v27 & 0x7fffffff;
    if (v28 == 0) {
        v29 = 0x3f666666;
    } else {
        *(uint64_u *)&local_1e8[56] = v28;
        v30 = ((uint64_t)v28 << 4) + ((uint64_t)v28 << 6);
        v31 = 0;
        v32 = 0;
        v33 = 0;
        v34 = 0;
        for (;;) {
            v35 = (int32_t)(v31 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v31 & 0x1f);
            if ((v35 & v32) == 0) {
                v36 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_238));
                v37 = v36->f0x20_64;
                v38 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_238)), ((struct s_1400525e0_35 *)((v37 != 1 ? v37 + (uint64_t)v36 + 32 : 0) + v34))) != 0;
                if (v38) {
                    v39 = v35;
                } else {
                    v39 = 0;
                }
                if (v38) break;
                v32 = v32 | v35;
                v33 = v33 | v39;
            } else if ((v35 & v33) != 0) break;
            v34 = v34 + 80;
            if (v30 == v34) {
                v31 = *(uint64_u *)&local_1e8[56];
                break;
            }
            v31 = v31 + 1;
        }
        v40 = ((struct s_140014650_34 *)(*(ptr_u *)local_238));
        v41 = *(float_u *)&local_238[32];
        v42 = v40->f0x1c_32;
        *(uint32_u *)&local_238[16] = v31;
        v43 = v42 & 0x7fffffff;
        if (!(v41 > 0.0f)) {
            v1 = (struct s_142b585a0_33 *)local_240;
            v44 = 0;
        } else {
            v1 = (struct s_142b585a0_33 *)local_240;
            if (v43 == 0) {
                v29 = 0x3f666666;
                goto L_b48;
            }
            v45 = v40->f0x20_64;
            v46 = (void *)((v45 == 1 ? 0 : v45 + (uint64_t)v40 + 32) + 72);
            v44 = 0;
            for (;;) {
                if (*(float_u *)v46 >= v41) break;
                v44 = v44 + 1;
                if (v43 == v44) {
                    v44 = 0;
                    break;
                }
                v46 = ((char *)(v46)) + 80;
            }
        }
        *(uint32_u *)&local_238[12] = v44;
        *(uint32_u *)&local_238[8] = 0xffffffff;
        *(uint32_u *)&local_238[28] = 0;
        *(uint64_u *)&local_238[20] = 0xffffffff;
        if (v43 == 0) {
            v29 = 0x3f666666;
        } else {
            v47 = 0;
            v48 = 0;
            v49 = 0;
            for (;;) {
                v50 = (int32_t)(v47 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v47 & 0x1f);
                if ((v50 & v48) == 0) {
                    v51 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_238));
                    v52 = v51->f0x20_64;
                    v53 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_238)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v44 + v47) % v43) * 80 + (v52 != 1 ? v52 + (uint64_t)v51 + 32 : 0)))) != 0;
                    v54 = v53 ? v50 : 0;
                    if (v53) break;
                    v48 = v48 | v50;
                    v49 = v49 | v54;
                } else if ((v50 & v49) != 0) break;
                v55 = (uint32_t)v47 + 1;
                if (v43 == v55) {
                    v47 = v43;
                    break;
                }
                v47 = v55;
            }
            v56 = ((struct s_140014650_34 *)(*(ptr_u *)local_238));
            v1 = (struct s_142b585a0_33 *)local_240;
            v57 = v56->f0x1c_32 & 0x7fffffff;
            if ((uint32_t)v47 >= v57) {
                v29 = 0x3f666666;
            } else {
                v58 = v56->f0x20_64;
                v59 = (uint64_t)&v56->f0x20_64 + v58;
                if (__builtin_expect(!!(((v59 == 0) | (v58 == 1)) == 0), 0)) {
                    v60 = (int32_t)((uint32_t)v47 + *(uint32_u *)&local_238[12]);
                    v61 = v60 / v57;
                    if ((int32_t)v61 != v61) __trap("de");
                    v29 = *(uint32_u *)(v59 + (uint64_t)(uint32_t)(v60 % v57) * 80 + 72);
                } else {
                    v29 = 0x3f666666;
                }
            }
        }
    }
L_b48:
    if ((a1->f0x308_8 & 2) != 0) {
        v29 = 0;
    }
    a1->f0x3b0_32 = v29;
    v62 = (struct s_142b585a0_41 *)sub_142b59940(a1);
    if (__builtin_expect(!!(v62 != NULL), 1)) {
        sub_140f7b380(v62, 1);
        v63 = (struct s_141778750_2 *)a1->f0x328_64;
        v64 = *(float_u *)(v63 == NULL ? (uint64_t)&a1->f0x3ac_32 : (uint64_t)v63 + 816);
        v65 = VCALL(v1, 4)(v1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v66 = as_f32((uint32_t)v65) * 0.95f;
        v67 = ((char *)((void *)a1)) + 824;
        v68 = (struct s_142b585a0_43 *)sub_142b56cd0(((struct s_140189130_33 *)(a1->f0x320_64)));
        v69 = ((struct class_1462e6510 *)(*(ptr_u *)&local_1e8[64]));
        v70 = (v68 == NULL) | (v69 == NULL);
        if (v70 != 0) {
            v71 = 0xffffffff;
        } else {
            v72 = v68->f0x10_32;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v69, 81))(v69, v70, __noarg, 0xffffffff)   == 0) {
                v71 = 0xffffffff;
            } else {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v69, 21)(v69, __noarg, __noarg, 0xffffffff))), ((struct s_14002cac0_1 *)(local_238)), v72);
                if (*(uint8_t *)local_238 == 0) {
                    v71 = 0xffffffff;
                } else {
                    v71 = *(uint32_u *)&local_238[4];
                }
            }
        }
        v73 = f32_min_x86(v66, v64);
        v74 = insert128(v65, as_u32(v73), 0, 32);
        *(uint64_u *)local_1e8 = 0;
        *(uint64_u *)&local_1e8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_1e8[16] = 0;
        *(uint64_u *)&local_1e8[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_1e8[40] = 0x3f8000003f800000;
        sub_1452290f0(((struct s_141c96c90_0 *)(local_238)), local_1e8, v69, v71);
        *(uint8_t *)&local_208[30] = 1;
        v75 = *(v256_u *)local_238;
        *(v256_u *)(((char *)((void *)a1)) + 992) = *(v256_u *)&local_238[16];
        *(v256_u *)(((char *)((void *)a1)) + 976) = v75;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 1024)), ((struct s_142b7ddb0_1 *)(local_208)));
        v76 = *(uint32_u *)&local_208[24];
        v77 = local_240;
        a1->f0x41b_32 = *(uint32_u *)&local_208[27];
        a1->f0x418_32 = v76;
        *(uint32_u *)&local_180[8] = 0;
        *(ptr_u *)local_180 = (void *)&g_1466e1700;
        *(uint64_u *)&local_180[16] = v77;
        *(uint64_u *)local_18c = 0x408001;
        *(uint32_u *)&local_18c[8] = 0;
        sub_140c7d270(((struct s_14020bbd0_32 *)(local_1e8)), ((uint64_t)(local_180)), ((struct s_14001b020_1 *)(local_18c)));
        sub_140c7cc80(v62, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1e8[80])), ((struct s_1403823f0_1 *)(local_238)), ((struct s_140c7cc90_3 *)(local_1e8)), 1);
        sub_140c7d290(v62, ((struct class_146657060 *)(v67)));
        v78 = (struct s_142b585a0_46 *)sub_14522c450(*(uint32_u *)(*(uint64_u *)&local_1e8[72] + 156));
        if (v78 != NULL) {
            v79 = (struct s_142b585a0_47 *)v78->f0x10_64;
            if (v79 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v79, 3))(v79)   != 0) {
                    sub_140283c10(((struct s_140283c10_0 *)(v79)), ((struct class_1463cbb20 *)(v62)));
                }
            }
        }
        if (v73 >= 0.0f) {
            v80 = (struct s_142b585a0_48 *)v62->f0x780_64;
            if (v80 != NULL) {
                v80->f0x20_f32 = v73;
                v80->f0x24_f32 = v73;
                v80->f0x28_f32 = v73;
                v80->f0x34_f32 = v73;
                v80->f0x3c_f32 = v73;
                v80->f0x50_8 = v80->f0x50_8 | 7;
                VCALL(v80, 20)(v80);
                v81 = (struct s_142b585a0_48 *)v62->f0x780_64;
                if (v81 != NULL) {
                    v81->f0x3c_f32 = v73;
                    v81->f0x50_8 = v81->f0x50_8 | 4;
                    VCALL(v81, 20)(v81);
                }
            }
        }
        v82 = (struct s_142b585a0_48 *)v62->f0x780_64;
        if (v82 != NULL) {
            v82->f0x40_32 = 0;
            VCALL(v82, 20)(v82);
        }
        sub_140c7d3d0(v62, 0.0, v73, v73, 0xbf800000, 0);
    }
    if ((uint8_t)sub_142b599f0(((struct class_1462e6510 *)(a1->f0x10_64))) == 0) {
        return 0;
    }
    sub_142b59a30(a1, 0.0);
    return 0;
}

void sub_142b59110(struct class_146331f70 *a1, struct s_142b59110_1 *a2)
{
    uint16_t v1;
    int8_t v2;
    uint32_t v3;
    uint8_t v4;
    struct s_142b59110_32 *v5;
    struct class_1463cbb20 *v6;
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x30a_16;
    if ((((uint16_t)((uint32_t)v1 & 0x480) == 128) | (((uint8_t)v1 & 0x40) == 0)) != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)v1 | 8;
        a1->f0x30a_16 = v3;
        v2 = v3;
    }
    if (v2 < 0) {
        a1->f0x3c0_32 = 2;
        sub_141288650(a2);
    } else if ((v2 & 0x20) == 0) {
        v4 = a2->f0x30_8;
        a1->f0x3c0_32 = 1;
        sub_142b4d170(a2);
        if (v4 == 3) {
            v5 = (struct s_142b59110_32 *)sub_144e63d10(a2->f0x9c_32);
            if (v5 != NULL) {
                v5->f0x220_64 = v5->f0x220_64 | 0x40800000280002;
                sub_141728a50(v5);
            }
        }
    }
    local_44 = 0;
    if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(a1->f0x388_64)), 0x835aca39, &local_44, 0) == 0 && (a1->f0x308_8 & 2) == 0) {
        sub_144ecf9b0();
        return;
    }
    v6 = (struct class_1463cbb20 *)a1->f0x398_64;
    if (v6 != NULL) {
        if ((uint8_t)sub_1430d0d70(v6->f0x10_16) != 0) {
            sub_141148d40(((struct s_14008e810_0 *)(v6)));
        }
    }
    if ((a1->f0x30a_8 & 0x20) == 0) {
        if (as_f32(local_44) >= a1->f0x3b0_f32) {
            a1->f0xdc_8 = a1->f0xdc_8 + 1;
            local_40 = (uint64_t)a1;
            *(ptr_u *)local_38 = &local_40;
            *(ptr_u *)&local_38[8] = (void *)sub_142b59350;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_142b59270(struct class_146331f70 *a1, struct s_142b59270_1 *a2)
{
    struct s_1412f1610_0 *v1;
    struct s_142b59270_32 *v2;
    struct s_1412f1610_0 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_142b57fa0(a1);
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 632)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 680)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 704)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 728)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 752)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 656)));
    if ((a1->f0x30b_8 & 2) == 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_1412f1610_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_1412f1610(v1, 0x47b4dd0b);
    }
    v2 = (struct s_142b59270_32 *)a1->f0x318_64;
    if (v2 != NULL) {
        v3 = (struct s_1412f1610_0 *)sub_1450bb780(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_1412f1610(v3, 0x47b4dd0b);
        }
    }
    a1->f0x30b_8 = a1->f0x30b_8 & 0xfd;
    sub_144ecf9b0(); return;
}

void sub_142b59350(void *a1)
{
    struct s_142b59350_32 *v1;

    v1 = ((struct s_140502f70_0 *)(*(ptr_u *)a1));
    sub_142b59370(((struct class_146331f70 *)(v1)));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    return;
}

void sub_142b59370(struct s_142b59370_0 *a1)
{
    struct s_140f7b380_0 *v1;

    if ((a1->f0x30a_8 & 0x20) == 0) {
        sub_142b57fa0(a1);
        v1 = (struct s_140f7b380_0 *)a1->f0x398_64;
        if (v1 != NULL) {
            sub_140f7b380(v1, 1);
        }
        sub_142b593d0(a1, ((struct s_1400016d0_33 *)(a1->f0x310_64)), ((struct class_1462e6510 *)(a1->f0x10_64)));
        sub_142b59550(a1);
        a1->f0x30a_8 = a1->f0x30a_8 | 0x20;
    }
    return;
}

void sub_142b593d0(struct s_142b593d0_0 *a1, struct s_140a0ae50_0 *a2, struct s_142b593d0_2 *a3)
{
    struct s_142b593d0_32 *v1;
    bool v2;
    struct s_143039840_3 *v3;
    struct s_1413144c0_0 *v4;
    struct s_141314580_1 *v5;
    struct s_142b593d0_33 *v6;
    struct s_14120a4f0_1 *v7;
    void *v8;
    uint8_t local_98[89];

    v1 = (struct s_142b593d0_32 *)a1->f0x18_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = NULL;
    } else if ((v1->f0xd0_32 & 0x7ff) != 322) {
        v3 = NULL;
    } else {
        v3 = (struct s_143039840_3 *)sub_1408fea70(((struct s_1408fea70_0 *)(v1->f0x238_64)));
    }
    if (((a2 == NULL) | (a3 == NULL)) != 0 || v3 == NULL) {
        return;
    }
    if (a1->f0x328_64 == 0) {
        return;
    }
    if (((uint64_t)(sub_144de6230(a3->f0x9c_32))) == (uint64_t)a2) {
        return;
    }
    v4 = ((struct s_1413144c0_0 *)(*(ptr_u *)&g_14ab7f988));
    if (v2) {
        v5 = NULL;
    } else if ((v1->f0xd0_32 & 0x7ff) != 322) {
        v5 = NULL;
    } else {
        v6 = (struct s_142b593d0_33 *)sub_1408fea70(((struct s_1408fea70_0 *)(v1->f0x238_64)));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_141314580_1 *)v6->f0x150_64;
        }
    }
    v7 = (struct s_14120a4f0_1 *)sub_1413144c0(v4, a3, v5, a2);
    v8 = (void *)sub_143039a60(v7, *(uint32_u *)(a1->f0x328_64 + 864));
    *(v256_u *)&local_98[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[40] = 0;
    *(ptr_u *)local_98 = (void *)&g_1462f9ce8;
    *(uint32_u *)&local_98[64] = 0;
    *(uint128_u *)&local_98[48] = 0;
    *(uint128_u *)&local_98[72] = 0;
    *(uint8_t *)&local_98[88] = 255;
    sub_14120a4f0(((struct s_14038f2e0_39 *)(local_98)), v7, v8);
    sub_143039840(a2, a3, ((struct s_1400016d0_33 *)(a1->f0x318_64)), v3, *(uint32_u *)(a1->f0x328_64 + 864));
    return;
}

void sub_142b59550(struct s_142b59550_0 *a1)
{
    struct s_143039d80_0 *v1;
    uint64_t v2;

    if ((a1->f0x30a_8 & 0x10) != 0) {
        return;
    }
    v1 = (struct s_143039d80_0 *)a1->f0x310_64;
    if (v1 != NULL) {
        v2 = a1->f0x10_64;
        if (v2 != 0 && a1->f0x318_64 != 0) {
            sub_143039d80(v1, ((void *)(v2)), 1);
            a1->f0x30a_8 = a1->f0x30a_8 | 0x10;
        }
    }
    return;
}

void sub_142b595a0(struct class_146331f70 *a1)
{
    struct s_142b595a0_32 *v1;
    struct s_144ef3fe0_0 *v2;
    struct class_1462b03e0 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    struct s_142b595a0_34 *v7;
    void *v8;
    struct s_142b595a0_33 *v9;
    uint8_t local_108[232];

    v1 = (struct s_142b595a0_32 *)a1->f0x10_64;
    v2 = (struct s_144ef3fe0_0 *)sub_144de6230(v1->f0x9c_32);
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14622b5f0 *)((struct class_14622b5f0 *)local_108))->ctor(((struct s_1400016d0_33 *)(v1)), v2, 0, 0, 0);
    v3->vt->vf1(v3, local_108, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
    v4 = v1->f0x30_8;
    if (!(v4 == 3)) {
        if (v4 != 4) {
            a1->f0x30b_8 = a1->f0x30b_8 | 1;
            return;
        }
        if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) != 0) {
            sub_14031ebd0(v1, 52);
        }
        if ((v1->f0x36_8 & 2) == 0 && (v1->f0x31_8 & 0x40) == 0) {
            v8 = (void *)sub_1450bb780(v1->f0x9c_32);
            VCALL(v8, 59)(v8, 1, 0, 0);
        }
        v9 = (struct s_142b595a0_33 *)v1->f0x38_64;
        if (__builtin_expect(!!(v4 != 4), 0)) {
            v9->f0x18_8 = v9->f0x18_8 | 0x40;
        }
    } else {
        v5 = v1->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v5) == 0) {
            v6 = v5;
        } else {
            sub_14031ebd0(v1, 52);
            v6 = v1->f0x9c_32;
        }
        v7 = (struct s_142b595a0_34 *)sub_144e63d10(v6);
        if (v7 != NULL) {
            v7->f0x237_8 = v7->f0x237_8 | 0x10;
        }
    }
    a1->f0x30b_8 = a1->f0x30b_8 | 1;
    return;
}

__regs_t sub_142b596c0(struct class_146331f70 *a1, struct s_142b596c0_1 *a2, struct s_142b596c0_2 *a3, struct s_142b596c0_3 *a4)
{
    uint128_t v1, v3, v11;
    struct s_142b596c0_32 *v2;
    float v4, v5, v7;
    bool v6, v8;
    void *v9, *v19;
    uint64_t v10, v15, v16;
    struct s_142b596c0_34 *v12;
    int32_t v13, v14;
    uint64_t v17, v18;
    uint8_t local_98[44];
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(((a3 == NULL) | (a2 == NULL)) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_142b596c0_32 *)sub_144e63d10(a2->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
            v4 = 0.0f;
        } else {
            sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v2)) + 1600)), local_98);
            v5 = *(float_u *)&local_98[8];
            v6 = f32_unordered(v5, -1000000.0f);
            if (f32_lessgreater(v5, -1000000.0f) || v6) {
                v3 = (uint128_t)as_u32(v5);
            } else {
                local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_58, local_98);
                v3 = (uint128_t)as_u32(*(float_u *)&local_98[8] - *(float_u *)(v2->f0x928_64 + 40));
            }
            if (a3->f0x30_8 != 3) {
                v4 = as_f32((uint32_t)v3);
            } else {
                sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v2)) + 1760)), local_98);
                v7 = *(float_u *)&local_98[8];
                v8 = f32_unordered(v7, -1000000.0f);
                if (f32_lessgreater(v7, -1000000.0f) || v8) {
                    v4 = as_f32((uint32_t)v3);
                    v3 = (uint128_t)as_u32(v7);
                } else {
                    local_68 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                    sub_144dc3790(&local_68, local_98);
                    v4 = as_f32((uint32_t)v3);
                    v3 = (uint128_t)as_u32(*(float_u *)&local_98[8] - *(float_u *)(v2->f0x928_64 + 40));
                }
            }
        }
        v1 = insert128(v3, as_u32(as_f32((uint32_t)v3) - v4), 0, 32);
    }
    v9 = ((char *)((void *)a1)) + 1088;
    v10 = ((int8_t (*)(FD_ANYARGS))sub_1431aba00)(v9, a4, v1,   &v11);
    if (__builtin_expect(!!((uint8_t)v10 == 0), 1)) {
        *(uint64_u *)local_98 = a4->f0x40_64;
        *(uint64_u *)&local_98[8] = 0xffffffff;
        *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[32] = 0x3f80000000000000;
        *(uint32_u *)&local_98[40] = 0x5b76264c;
        ((void (*)(FD_ANYARGS))sub_144dd6e40)(local_98,   &v11);
        v12 = ((struct s_140014650_34 *)(*(ptr_u *)local_98));
        v13 = *(uint32_u *)&local_98[8];
        v14 = v12->f0x1c_32 & 0x7fffffff;
        if (__builtin_expect(!!(((v13 >= *(int32_u *)&local_98[16]) & (v13 < v14)) == 0), 0)) {
            v10 = (uint32_t)v13;
        } else {
            v15 = v12->f0x20_64;
            v16 = (uint64_t)&v12->f0x20_64 + v15;
            if (__builtin_expect(!!(((v16 == 0) | (v15 == 1)) == 0), 0)) {
                v17 = (int32_t)(v13 + *(uint32_u *)&local_98[12]);
                v18 = v17 / (uint32_t)v14;
                if ((int32_t)v18 != v18) __trap("de");
                v19 = (void *)(v16 + (uint64_t)(uint32_t)(v17 % (uint32_t)v14) * 80);
                return __tailcall(sub_1431ab820(((struct s_14075c920_0 *)(v9)), *(uint32_u *)(((char *)(v19)) + 72), *(uint32_u *)(((char *)(v19)) + 76)));
            }
            v10 = (uint32_t)v13;
        }
    }
    return __regs(  v10,   v11);
}

void sub_142b598c0(struct s_142b5aba0_0 *a1)
{
    sub_142b5aba0(a1); return;
}

uint64_t sub_142b598d0(struct s_142b598d0_0 *a1, struct s_142b598d0_1 *a2)
{
    sub_142b56d70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 728)));
}

uint64_t sub_142b59900(struct s_142b59900_0 *a1, struct s_142b59900_1 *a2)
{
    sub_142b56d50(((struct s_14003d350_38 *)(a1->f0x10_64)), a1->f0x310_64, a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 752)));
}

void *sub_142b59940(struct class_146331f70 *a1)
{
    void *v1, *v10;
    struct s_142b59940_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)a1->f0x398_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6cae0));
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
            v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v1);
            }
            ((struct class_1463cbb20 *)((struct class_1463cbb20 *)v1))->ctor();
            a1->f0x398_64 = (uint64_t)v1;
            return v1;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int8_t sub_142b599f0(struct s_142b599f0_0 *a1)
{
    struct s_142b599f0_32 *v1;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = (struct s_142b599f0_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((v1->f0xe5a_8 & 4) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_142b59a30(struct class_146331f70 *a1, float a2)
{
    uint64_t v1;
    struct s_142b4f4d0_1 *v2;
    struct s_142b4d960_1 *v3;
    struct class_14655f2f0 *v4;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        v1 = 0;
    } else {
        v2 = (struct s_142b4f4d0_1 *)a1->f0x310_64;
        if (v2 == NULL || a1->f0x320_64 == 0) {
            v1 = 0;
        } else {
            v3 = (struct s_142b4d960_1 *)a1->f0x328_64;
            if (v3 == NULL) {
                v1 = 0;
            } else {
                sub_142b4da80(&local_4c, ((struct s_142b4da80_1 *)(v3)), a1->f0x330_8);
                sub_142b4da20(&local_50, v3, a1->f0x330_8);
                v4 = (struct class_14655f2f0 *)sub_141289110(local_50, local_4c);
                sub_142b4d9c0(&local_54, v3, a1->f0x330_8);
                sub_142b4d960(&local_58, v3, a1->f0x330_8);
                v1 = sub_142b59b40(a1, v2, v4, ((struct class_14655f2f0 *)(sub_141289110(local_58, local_54))), a2);
            }
        }
    }
    return v1;
}

int32_t sub_142b59b40(struct class_146331f70 *a1, struct s_142b4f4d0_1 *a2, struct class_14655f2f0 *a3, struct class_14655f2f0 *a4, uint32_t a5)
{
    float v1, v3;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v189, v190;
    uint64_t v4, v60, v118, v176;
    struct class_1463cbb20 *v52;
    struct s_142b5a9d0_0 *v59;
    uint32_t local_2ec;
    uint8_t local_2e8[64];
    uint8_t local_2a8[64];
    uint8_t local_268[64];
    uint8_t local_228[79];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    if (a3 == NULL) {
        return 0;
    }
    if ((a1->f0x30a_8 & 0x20) != 0) {
        return 0;
    }
    v1 = as_f32(a5);
    local_2ec = as_u32(v1);
    if (!(0.0f > v1)) {
        v2 = (uint128_t)as_u32(v1);
    } else {
        if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(a1->f0x388_64)), 0x835aca39, &local_2ec, 0) == 0) {
            return 0;
        }
        v3 = as_f32(local_2ec);
        if (0.0f > v3) {
            return 0;
        }
        if (*(int32_u *)&g_148562620 >= 1) {
            return 0;
        }
        v2 = (uint128_t)as_u32(v3);
    }
    v4 = (uint64_t)a1 + 976;
    sub_144fde390(((struct s_140380920_0 *)(v4)), local_228, 0);
    v5 = *(uint128_t *)local_228;
    v6 = *(uint32_u *)&local_228[12];
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint128_t *)&local_228[16];
    v9 = *(uint128_t *)&local_228[32];
    v10 = v_fadd32x4(v5, v5);
    v11 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v12, v10, v_fmul32x4(v13, v7));
    v16 = v_fmuladd32x4(v_fneg32x4(v7), v14, v_fmul32x4(v11, v10));
    v17 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v18 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v9);
    v19 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3), v9);
    v20 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v9);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_128 = 0x3f800000;
    *(uint32_u *)&local_128[20] = 0x3f800000;
    *(uint32_u *)&local_128[40] = 0x3f800000;
    sub_141b93fe0(a3, local_128);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_168 = 0x3f800000;
    *(uint32_u *)&local_168[20] = 0x3f800000;
    *(uint32_u *)&local_168[40] = 0x3f800000;
    sub_140e569f0(a3, 0.0, v2, local_168, 1);
    v22 = *(uint128_t *)local_128;
    v23 = *(uint32_u *)local_168;
    v24 = *(uint128_t *)&local_128[16];
    v25 = *(uint32_u *)&local_168[4];
    v26 = *(uint128_t *)&local_128[32];
    v27 = *(uint32_u *)&local_168[8];
    v28 = *(uint32_u *)&local_168[16];
    v29 = *(uint32_u *)&local_168[20];
    v30 = *(uint32_u *)&local_168[32];
    v31 = v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
    v32 = *(uint32_u *)&local_168[24];
    v33 = *(uint32_u *)&local_168[36];
    v34 = *(uint32_u *)&local_168[48];
    v35 = v_fmuladd32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
    v36 = *(uint32_u *)&local_168[40];
    v37 = *(uint32_u *)&local_168[52];
    v38 = v_fmuladd32x4(v26, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
    v39 = *(uint32_u *)&local_168[56];
    v40 = v_fmuladd32x4(v26, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)&local_128[48])));
    v41 = (uint32_t)v31;
    v42 = (uint32_t)v35;
    v43 = v_shuffle32x4(v40, v40, 1, 1, 5, 5);
    v44 = v_shuffle32x4(v40, v40, 2, 2, 6, 6);
    v45 = (uint32_t)v38;
    v46 = local_2ec;
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    *(uint128_t *)local_268 = v_fmuladd32x4(v18, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
    v48 = (uint32_t)v40;
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    *(uint128_t *)&local_268[16] = v_fmuladd32x4(v18, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_1a8 = 0x3f800000;
    *(uint32_u *)&local_1a8[20] = 0x3f800000;
    *(uint32_u *)&local_1a8[40] = 0x3f800000;
    *(uint128_t *)&local_268[32] = v_fmuladd32x4(v18, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
    *(uint128_t *)&local_268[48] = v_fmuladd32x4(v44, v18, v_fmuladd32x4(v43, v20, v_fmuladd32x4(v49, v19, v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v8))));
    sub_142b4f4d0(local_1a8, a2, a4, v47);
    *(v256_u *)local_2e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_2e8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_2e8 = 0x3f800000;
    *(uint32_u *)&local_2e8[20] = 0x3f800000;
    *(uint32_u *)&local_2e8[40] = 0x3f800000;
    sub_142b5a7e0(local_2e8, local_1a8, a3, v47);
    v50 = a1->f0x440_32;
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = (struct class_1463cbb20 *)a1->f0x398_64;
    v53 = v_eq32x4(__clobbered_xmm2, __clobbered_xmm2);
    v54 = v_fcmp_ole32x4(v47, v51);
    if (__builtin_expect(!!((~v54 & v53) != 0), 1)) {
        v55 = a1->f0x444_32;
        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        v57 = v_fcmp_ole32x4(v51, v47);
        v58 = v_fcmp_ole32x4(v47, v56);
        if ((v57 & v58) != 0) {
            *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_2a8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_2a8 = 0x3f800000;
            *(uint32_u *)&local_2a8[20] = 0x3f800000;
            *(uint32_u *)&local_2a8[40] = 0x3f800000;
            local_1c8 = v56;
            local_1b8 = v51;
            local_1d8 = v47;
            sub_142b4ede0(local_2a8, ((struct s_1401ec2b0_35 *)(local_268)), ((struct s_14029a420_1 *)(local_2e8)), &local_1b8, ((uint64_t)(&local_1c8)), ((uint64_t)(&local_1d8)));
            if (v52 == NULL) {
                v59 = (struct s_142b5a9d0_0 *)a1->f0x10_64;
                v60 = (uint64_t)local_2a8;
                sub_142b5a9d0(v59, ((void *)(v60)));
                return (v4 & 0xffffffffffffff00) | 1;
            }
            if (((uint8_t (*)(FD_ANYARGS))v52->vt->vf3)(v52, local_268, local_2e8, &local_1b8)   == 0) {
                v59 = (struct s_142b5a9d0_0 *)a1->f0x10_64;
                v60 = (uint64_t)local_2a8;
                sub_142b5a9d0(v59, ((void *)(v60)));
                return (v4 & 0xffffffffffffff00) | 1;
            }
            v61 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
            v62 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
            v63 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
            v64 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
            v65 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
            v66 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
            v67 = v_fmuladd32x4(v_fneg32x4(v64), v63, v_fmul32x4(v61, v62));
            v68 = v_fmuladd32x4(v_fneg32x4(v66), v62, v_fmul32x4(v64, v65));
            v69 = v_fmuladd32x4(v_fneg32x4(v61), v65, v_fmul32x4(v66, v63));
            v70 = v_shuffle32x4(v_fmul32x4(v38, v67), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_shuffle32x4(v69, 0, 0, 4, 1, 5);
            v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v74 = rcpps(v73);
            v75 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v74, v74);
            v76 = v_shuffle32x4(v68, v67, 0, 4, 1, 5);
            v77 = v_shuffle32x4(v_shuffle32x4(v68, v67, 2, 6, 3, 7), v_shuffle32x4(v69, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v78 = v_shuffle32x4(v76, v72, 0, 4, 1, 5);
            v79 = v_shuffle32x4(v76, v72, 2, 6, 3, 7);
            v80 = v_fmul32x4(v75, v78);
            v81 = v_fmul32x4(v75, v77);
            v82 = *(uint128_t *)&local_2a8[32];
            v83 = v_fmul32x4(v75, v79);
            v84 = *(uint128_t *)&local_2a8[16];
            v85 = (uint32_t)v80;
            v86 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v77), v44, v_fneg32x4(v_fmuladd32x4(v79, v43, v_fmul32x4(v49, v78)))), v75);
            v87 = *(uint128_t *)local_2a8;
            v88 = v_fmuladd32x4(v82, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v87, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
            v89 = (uint32_t)v83;
            v90 = (uint32_t)v81;
            v91 = v_fmuladd32x4(v82, v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v87, v_shuffle32x4(v89, v89, 0, 0, 0, 0))));
            v92 = (uint32_t)v86;
            v93 = v_fmuladd32x4(v82, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v87, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
            v94 = v_shuffle32x4(v_shuffle32x4(v88, v91, 4, 5, 2, 3), v93, 0, 5, 2, 3);
            v95 = v_shuffle32x4(v93, v93, 2, 2, 6, 6);
            v96 = v_shuffle32x4(v94, v94, 1, 2, 4, 4);
            v97 = v_fmuladd32x4(v82, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmuladd32x4(v87, v_shuffle32x4(v92, v92, 0, 0, 0, 0), *(uint128_u *)&local_2a8[48])));
            v98 = v_shuffle32x4(v93, v_shuffle32x4(v88, v91, 0, 5, 2, 3), 4, 5, 2, 3);
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 6), v_shuffle32x4(v98, v98, 1, 2, 4, 5));
            v100 = v_fadd32x4(v99, v_shuffle32x4(v98, v98, 0, 1, 6, 4));
            v101 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v98, v99), v100, 0, 1, 2, 7));
            v102 = (uint32_t)v_fcmp_olt32x4(0, v100);
            v103 = rsqrtps(v101);
            v104 = v_shuffle32x4(v_shuffle32x4(v91, v93, 4, 5, 2, 3), v88, 2, 0, 5, 4);
            v105 = v_fadd32x4(v104, v96);
            v106 = v_fsub32x4(v104, v96);
            v107 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v108 = v_shuffle32x4(v105, v106, 4, 1, 2, 3);
            v109 = v_shuffle32x4(v105, v106, 0, 5, 2, 3);
            v110 = (uint32_t)v107;
            v111 = v_shuffle32x4(v91, v91, 1, 1, 5, 5);
            v112 = (uint32_t)v88;
            v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
            *(uint128_t *)local_228 = v_select32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v107, v107, 3, 3, 7, 7), v_shuffle32x4(v106, v101, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v113, v95) & v_fcmp_olt32x4(v111, v95), v_fmul32x4(v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v105, v106, 1, 0, 6, 6), v101, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v113, v111), v_fmul32x4(v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v109, v109, 1, 2), v101, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v108, v108, 0, 2, 5, 4), v101, 4, 1, 2, 3)))));
            v114 = v_fmuladd32x4(v93, v93, v_fmuladd32x4(v88, v88, v_fmul32x4(v91, v91)));
            v115 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v116 = rsqrtps(v114);
            v117 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v115), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v115, v115), v97));
            v118 = v_truncsats32to16x4(v_ftosi_rtz32x4(v117));
            *(uint128_t *)&local_228[16] = v_shuffle32x4(v_shuffle32x4(v97, v_fmuladd32x4(v_fneg32x4(v117), u128(0x4200000042000000, 0x4200000042000000), v97), 4, 5, 2, 3), ((uint128_t)v118 << 64) | v118, 0, 1, 2, 4);
            *(uint128_t *)&local_228[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v114) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v114);
            *(uint128_t *)&local_228[48] = 0;
            *(uint32_u *)&local_228[64] = 0x1ffff;
            *(uint64_u *)&local_228[68] = 0;
            *(uint16_u *)&local_228[76] = 255;
            *(uint8_t *)&local_228[78] = 0;
            sub_1453b2ce0(local_228);
            sub_1403813a0(((struct s_14008e810_0 *)(v52)), ((struct s_1403823f0_1 *)(local_228)));
            sub_140821290(((struct s_14008e810_0 *)(v52)));
            if (__builtin_expect(!!((uint8_t)sub_1430cc110(((struct s_14008e810_0 *)(v52))) == 0), 1)) {
                v4 = (uint64_t)local_228;
                v59 = (struct s_142b5a9d0_0 *)a1->f0x10_64;
                v60 = (uint64_t)local_2a8;
                sub_142b5a9d0(v59, ((void *)(v60)));
                return (v4 & 0xffffffffffffff00) | 1;
            }
            v4 = (uint64_t)local_228;
        } else {
            if (v52 == NULL) {
                v59 = (struct s_142b5a9d0_0 *)a1->f0x10_64;
                v60 = (uint64_t)local_2e8;
                sub_142b5a9d0(v59, ((void *)(v60)));
                return (v4 & 0xffffffffffffff00) | 1;
            }
            if (((uint8_t (*)(FD_ANYARGS))v52->vt->vf3)(v52, v56, v57, v58)   == 0) {
                v59 = (struct s_142b5a9d0_0 *)a1->f0x10_64;
                v60 = (uint64_t)local_2e8;
                sub_142b5a9d0(v59, ((void *)(v60)));
                return (v4 & 0xffffffffffffff00) | 1;
            }
            v119 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
            v120 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
            v121 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
            v122 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
            v123 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
            v124 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
            v125 = v_fmuladd32x4(v_fneg32x4(v122), v121, v_fmul32x4(v119, v120));
            v126 = v_fmuladd32x4(v_fneg32x4(v124), v120, v_fmul32x4(v122, v123));
            v127 = v_fmuladd32x4(v_fneg32x4(v119), v123, v_fmul32x4(v124, v121));
            v128 = v_shuffle32x4(v_fmul32x4(v38, v125), 0, 0, 1, 2, 7);
            v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
            v130 = v_shuffle32x4(v127, 0, 0, 4, 1, 5);
            v131 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v132 = rcpps(v131);
            v133 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v132, v131, u128(0xbf800000bf800000, 0xbf800000bf800000))), v132, v132);
            v134 = v_shuffle32x4(v126, v125, 0, 4, 1, 5);
            v135 = v_shuffle32x4(v_shuffle32x4(v126, v125, 2, 6, 3, 7), v_shuffle32x4(v127, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v136 = v_shuffle32x4(v134, v130, 0, 4, 1, 5);
            v137 = v_shuffle32x4(v134, v130, 2, 6, 3, 7);
            v138 = v_fmul32x4(v133, v136);
            v139 = v_fmul32x4(v133, v135);
            v140 = *(uint128_t *)&local_2e8[32];
            v141 = v_fmul32x4(v133, v137);
            v142 = *(uint128_t *)&local_2e8[16];
            v143 = (uint32_t)v138;
            v144 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v135), v44, v_fneg32x4(v_fmuladd32x4(v137, v43, v_fmul32x4(v49, v136)))), v133);
            v145 = *(uint128_t *)local_2e8;
            v146 = v_fmuladd32x4(v140, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v142, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v145, v_shuffle32x4(v143, v143, 0, 0, 0, 0))));
            v147 = (uint32_t)v141;
            v148 = (uint32_t)v139;
            v149 = v_fmuladd32x4(v140, v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fmuladd32x4(v142, v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmul32x4(v145, v_shuffle32x4(v147, v147, 0, 0, 0, 0))));
            v150 = (uint32_t)v144;
            v151 = v_fmuladd32x4(v140, v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_fmuladd32x4(v142, v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_fmul32x4(v145, v_shuffle32x4(v148, v148, 0, 0, 0, 0))));
            v152 = v_shuffle32x4(v_shuffle32x4(v146, v149, 4, 5, 2, 3), v151, 0, 5, 2, 3);
            v153 = v_shuffle32x4(v151, v151, 2, 2, 6, 6);
            v154 = v_shuffle32x4(v152, v152, 1, 2, 4, 4);
            v155 = v_fmuladd32x4(v140, v_shuffle32x4(v144, v144, 2, 2, 6, 6), v_fmuladd32x4(v142, v_shuffle32x4(v144, v144, 1, 1, 5, 5), v_fmuladd32x4(v145, v_shuffle32x4(v150, v150, 0, 0, 0, 0), *(uint128_u *)&local_2e8[48])));
            v156 = v_shuffle32x4(v151, v_shuffle32x4(v146, v149, 0, 5, 2, 3), 4, 5, 2, 3);
            v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 6), v_shuffle32x4(v156, v156, 1, 2, 4, 5));
            v158 = v_fadd32x4(v157, v_shuffle32x4(v156, v156, 0, 1, 6, 4));
            v159 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v156, v157), v158, 0, 1, 2, 7));
            v160 = (uint32_t)v_fcmp_olt32x4(0, v158);
            v161 = rsqrtps(v159);
            v162 = v_shuffle32x4(v_shuffle32x4(v149, v151, 4, 5, 2, 3), v146, 2, 0, 5, 4);
            v163 = v_fadd32x4(v162, v154);
            v164 = v_fsub32x4(v162, v154);
            v165 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v166 = v_shuffle32x4(v163, v164, 4, 1, 2, 3);
            v167 = v_shuffle32x4(v163, v164, 0, 5, 2, 3);
            v168 = (uint32_t)v165;
            v169 = v_shuffle32x4(v149, v149, 1, 1, 5, 5);
            v170 = (uint32_t)v146;
            v171 = v_shuffle32x4(v170, v170, 0, 0, 0, 0);
            *(uint128_t *)local_228 = v_select32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v165, v165, 3, 3, 7, 7), v_shuffle32x4(v164, v159, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v171, v153) & v_fcmp_olt32x4(v169, v153), v_fmul32x4(v_shuffle32x4(v165, v165, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v163, v164, 1, 0, 6, 6), v159, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v171, v169), v_fmul32x4(v_shuffle32x4(v165, v165, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v167, v167, 1, 2), v159, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v166, v166, 0, 2, 5, 4), v159, 4, 1, 2, 3)))));
            v172 = v_fmuladd32x4(v151, v151, v_fmuladd32x4(v146, v146, v_fmul32x4(v149, v149)));
            v173 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v174 = rsqrtps(v172);
            v175 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v173), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v173, v173), v155));
            v176 = v_truncsats32to16x4(v_ftosi_rtz32x4(v175));
            *(uint128_t *)&local_228[16] = v_shuffle32x4(v_shuffle32x4(v155, v_fmuladd32x4(v_fneg32x4(v175), u128(0x4200000042000000, 0x4200000042000000), v155), 4, 5, 2, 3), ((uint128_t)v176 << 64) | v176, 0, 1, 2, 4);
            *(uint128_t *)&local_228[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v172) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v174, v174), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v172);
            *(uint128_t *)&local_228[48] = 0;
            *(uint32_u *)&local_228[64] = 0x1ffff;
            *(uint64_u *)&local_228[68] = 0;
            *(uint16_u *)&local_228[76] = 255;
            *(uint8_t *)&local_228[78] = 0;
            sub_1453b2ce0(local_228);
            sub_1403813a0(((struct s_14008e810_0 *)(v52)), ((struct s_1403823f0_1 *)(local_228)));
            sub_140821290(((struct s_14008e810_0 *)(v52)));
            if ((uint8_t)sub_1430cc110(((struct s_14008e810_0 *)(v52))) == 0) {
                v4 = (uint64_t)local_228;
                v59 = (struct s_142b5a9d0_0 *)a1->f0x10_64;
                v60 = (uint64_t)local_2e8;
                sub_142b5a9d0(v59, ((void *)(v60)));
                return (v4 & 0xffffffffffffff00) | 1;
            }
            v4 = (uint64_t)local_228;
        }
    } else {
        if (v52 == NULL) {
        L_b12:
            v59 = (struct s_142b5a9d0_0 *)a1->f0x10_64;
            v60 = (uint64_t)local_268;
            sub_142b5a9d0(v59, ((void *)(v60)));
            return (v4 & 0xffffffffffffff00) | 1;
        }
        if (((uint8_t (*)(FD_ANYARGS))v52->vt->vf3)(v52, v54, v53)   == 0) {
            v59 = (struct s_142b5a9d0_0 *)a1->f0x10_64;
            v60 = (uint64_t)local_268;
            sub_142b5a9d0(v59, ((void *)(v60)));
            return (v4 & 0xffffffffffffff00) | 1;
        }
        sub_1403813a0(((struct s_14008e810_0 *)(v52)), ((struct s_1403823f0_1 *)(v4)));
        sub_140821290(((struct s_14008e810_0 *)(v52)));
        if ((uint8_t)sub_1430cc110(((struct s_14008e810_0 *)(v52))) == 0) goto L_b12;
    }
    v177 = *(uint128_t *)(((char *)((void *)v52)) + 704);
    v178 = v52->f0x2cc_32;
    v179 = v_shuffle32x4(v178, v178, 0, 0, 0, 0);
    v180 = *(uint128_t *)(((char *)((void *)v52)) + 736);
    v181 = *(uint128_t *)(((char *)((void *)v52)) + 720);
    v182 = v_fadd32x4(v177, v177);
    v183 = v_shuffle32x4(v177, v177, 1, 2, 4, 7);
    v184 = v_shuffle32x4(v177, v177, 2, 0, 5, 7);
    v185 = v_shuffle32x4(v182, v182, 1, 2, 4, 7);
    v186 = v_shuffle32x4(v182, v182, 2, 0, 5, 7);
    v187 = v_fmuladd32x4(v184, v182, v_fmul32x4(v185, v179));
    v188 = v_fmuladd32x4(v_fneg32x4(v179), v186, v_fmul32x4(v183, v182));
    v189 = v_fmuladd32x4(v_fneg32x4(v186), v184, v_fneg32x4(v_fmuladd32x4(v183, v185, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_228 = v_fmul32x4(v_shuffle32x4(v188, v_shuffle32x4(v189, v187, 0, 5, 2, 3), 4, 5, 2, 3), v180);
    *(uint128_t *)&local_228[16] = v_fmul32x4(v_shuffle32x4(v187, v_shuffle32x4(v188, v189, 0, 5, 2, 3), 4, 5, 2, 3), v180);
    *(uint128_t *)&local_228[32] = v_fmul32x4(v_shuffle32x4(v189, v_shuffle32x4(v187, v188, 0, 5, 2, 3), 4, 5, 2, 3), v180);
    v190 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v181, v181, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_228[48] = v_fmuladd32x4(v_shuffle64x2(v190, v190, 1, 3), 0x4200000042000000, v181);
    v59 = (struct s_142b5a9d0_0 *)a1->f0x10_64;
    v60 = (uint64_t)local_228;
    sub_142b5a9d0(v59, ((void *)(v60)));
    return (v4 & 0xffffffffffffff00) | 1;
}

void sub_142b5a7e0(void *a1, void *a2, struct class_14655f2f0 *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_a8 = 0x3f800000;
    *(uint32_u *)&local_a8[20] = 0x3f800000;
    *(uint32_u *)&local_a8[40] = 0x3f800000;
    sub_141b93fe0(a3, local_a8);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_e8 = 0x3f800000;
    *(uint32_u *)&local_e8[20] = 0x3f800000;
    *(uint32_u *)&local_e8[40] = 0x3f800000;
    sub_140e569f0(a3, 0.0, a4, local_e8, 1);
    v1 = *(uint128_t *)local_a8;
    v2 = *(uint32_u *)local_e8;
    v3 = *(uint128_t *)&local_a8[16];
    v4 = *(uint32_u *)&local_e8[4];
    v5 = *(uint128_t *)&local_a8[32];
    v6 = *(uint32_u *)&local_e8[8];
    v7 = *(uint32_u *)&local_e8[24];
    v8 = *(uint32_u *)&local_e8[40];
    v9 = *(uint32_u *)&local_e8[16];
    v10 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    v11 = *(uint32_u *)&local_e8[20];
    v12 = *(uint32_u *)&local_e8[32];
    v13 = *(uint32_u *)&local_e8[48];
    v14 = *(uint128_t *)a2;
    v15 = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    v16 = *(uint32_u *)&local_e8[36];
    v17 = *(uint32_u *)&local_e8[52];
    v18 = v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    v19 = *(uint32_u *)&local_e8[56];
    v20 = *(uint128_t *)(((char *)(a2)) + 16);
    v21 = (uint32_t)v10;
    v22 = v_fmuladd32x4(v5, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_a8[48])));
    v23 = *(uint128_t *)(((char *)(a2)) + 32);
    v24 = (uint32_t)v15;
    v25 = (uint32_t)v18;
    v26 = (uint32_t)v22;
    v27 = v_fmuladd32x4(v14, v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48));
    *(uint128_t *)a1 = v_fmuladd32x4(v23, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v14)));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v23, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v14)));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v23, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v14)));
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v23, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v27));
    return;
}

void sub_142b5a9d0(struct s_142b5a9d0_0 *a1, void *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_142b5a9d0_32 *v3;
    v256_t v5, v6;
    uint8_t local_78[32];
    uint8_t local_58[80];

    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)local_58 = v1;
    v5 = *(v256_u *)a2;
    v6 = *(v256_u *)(((char *)(a2)) + 32);
    *(ptr_u *)local_78 = local_58;
    *(ptr_u *)&local_78[8] = (void *)sub_142b5aa90;
    *(ptr_u *)&local_78[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    *(v256_u *)&local_58[16] = v5;
    *(v256_u *)&local_58[48] = v6;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
    return;
}

uint64_t sub_142b5aa90(void *a1)
{
    uint32_t v1, v3, v5, v6;
    struct s_142b5aa90_32 *v2;
    uint128_t v4, v9, v10, v11, v12;
    void *v7;
    v256_t v8;
    uint64_t v13;
    uint8_t local_48[64];

    v1 = *(uint32_u *)a1;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v7 = (void *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0);
    v8 = *(v256_u *)(((char *)(v7)) + 64);
    *(v256_u *)&local_48[32] = *(v256_u *)(((char *)(v7)) + 96);
    *(v256_u *)local_48 = v8;
    *(uint128_t *)local_48 = *(uint128_t *)(((char *)(a1)) + 16);
    v9 = *(uint128_t *)(((char *)(a1)) + 64);
    v10 = *(uint128_t *)(((char *)(a1)) + 32);
    v11 = *(uint128_t *)(((char *)(a1)) + 48);
    v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v9));
    v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    *(uint128_t *)&local_48[48] = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
    *(uint128_t *)&local_48[16] = v_shuffle32x4(v10, *(uint128_u *)&local_48[16], 0, 1, 2, 7);
    *(uint128_t *)&local_48[32] = v_shuffle32x4(v11, *(uint128_u *)&local_48[32], 0, 1, 2, 7);
    return VCALL(v7, 46)(v7, local_48, 1, 1, 0);
}

void sub_142b5aba0(struct s_142b5aba0_0 *a1)
{
    struct s_142b5aba0_32 *v1;
    struct s_142b5aba0_33 *v2;
    struct s_141220200_2 *v3;
    struct s_142b5aba0_34 *v4;
    struct s_1413144c0_0 *v5;
    struct s_143039a60_0 *v6;
    void *v7;
    struct s_14303ad60_1 *v8;

    v1 = (struct s_142b5aba0_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return;
    }
    v2 = (struct s_142b5aba0_33 *)a1->f0x18_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else if ((v2->f0xd0_32 & 0x7ff) != 322) {
        v3 = NULL;
    } else {
        v4 = (struct s_142b5aba0_34 *)sub_1408fea70(((struct s_1408fea70_0 *)(v2->f0x238_64)));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_141220200_2 *)v4->f0x150_64;
        }
    }
    v5 = ((struct s_1413144c0_0 *)(*(ptr_u *)&g_14ab7f988));
    v6 = (struct s_143039a60_0 *)sub_1413144c0(v5, v1, v3, ((struct s_1400016d0_33 *)(a1->f0x310_64)));
    v7 = (void *)a1->f0x328_64;
    v8 = (struct s_14303ad60_1 *)sub_143039a60(v6, *(uint32_u *)(v7 != NULL ? (uint64_t)v7 + 864 : (uint64_t)&g_14671a1d0));
    if (v8 != NULL) {
        sub_14303ad60(v1, v8, v3); return;
    }
    return;
}

int8_t sub_142b5ac70(struct s_142b5ac70_0 *a1, void *a2, void *a3)
{
    struct s_142b4da20_1 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_1c;

    *(uint64_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    if (a1->f0x320_64 != 0) {
        v1 = (struct s_142b4da20_1 *)a1->f0x328_64;
        if (v1 != NULL) {
            v2 = a1->f0x3a8_32;
            sub_142b4da20(&local_1c, v1, 255);
            v3 = ((uint64_t)(sub_141289110(local_1c, v2)));
            *(uint64_u *)a2 = v3;
            return v3 != 0;
        }
    }
    return 0;
}

int32_t sub_142b5ace0(struct class_146331f70 *a1)
{
    uint64_t v1;
    struct s_142fac600_0 *v2;
    struct s_1404b2810_1 *v3;
    struct class_1463d1380 *v4;
    struct class_1463d1380 *v5;
    void *v6, *v12;
    struct s_142b5ace0_32 *v7;
    uint32_t v8, v9, v11;
    struct s_142fac600_0 *v10;
    struct s_142b5ace0_33 *v13;
    struct s_141d14710_3 *v14;
    struct s_142fac600_0 *v15;
    struct class_1463d1380 *v16;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    v1 = sub_141288e10(((struct class_146657060 *)(((char *)((void *)a1)) + 824)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x7f333388);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a1->f0x328_64 == 0) {
        return v1;
    }
    v2 = (struct s_142fac600_0 *)a1->f0x310_64;
    v3 = (struct s_1404b2810_1 *)a1->f0x10_64;
    if (__builtin_expect(!!(((v3 == NULL) | (v2 == NULL)) != 0), 0)) {
        return v1;
    }
    v4 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    v1 = (uint32_t)v1;
    if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf20)(v4, v2)   == 0) {
        return v1;
    }
    v5 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if (((uint8_t (*)(FD_ANYARGS))v5->vt->vf20)(v5, v3)   == 0) {
        return v1;
    }
    v6 = (void *)sub_142b5aef0(a1);
    if (v6 == NULL) {
        return v1;
    }
    v7 = (struct s_142b5ace0_32 *)a1->f0x328_64;
    v8 = v7->f0x308_32;
    if (v8 != 0) {
        sub_141317e40(v6, v2, v8);
        v7 = (struct s_142b5ace0_32 *)a1->f0x328_64;
    }
    v9 = v7->f0x30c_32;
    if (v9 != 0) {
        v10 = (struct s_142fac600_0 *)a1->f0x318_64;
        if (v10 != NULL) {
            sub_141317e40(v6, v10, v9);
            v7 = (struct s_142b5ace0_32 *)a1->f0x328_64;
        }
    }
    v11 = v7->f0x310_32;
    if (v11 != 0) {
        sub_141317e40(v6, v3, v11);
        v7 = (struct s_142b5ace0_32 *)a1->f0x328_64;
    }
    if (v7->f0x314_32 == 0) {
        sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)v6)), ((struct class_14633aab0 *)(a1->f0x388_64)));
        return v1;
    }
    v12 = (void *)a1->f0x320_64;
    if (v12 == NULL) {
        sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)v6)), ((struct class_14633aab0 *)(a1->f0x388_64)));
        return v1;
    }
    v13 = ((struct s_14024ba00_35 *)(*(ptr_u *)&g_14ab7f650));
    v14 = (struct s_141d14710_3 *)sub_1400ff260(((struct s_1400262f0_0 *)(v13->f0x28_64)), v13->f0x30_16, *(uint32_u *)(v7->f0x2c_32 != 0 ? (uint64_t)&v7->f0x2c_32 : (uint64_t)v12 + 64));
    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v3);
    sub_145071840(((struct s_1400ff690_0 *)(local_b8)));
    if ((uint8_t)sub_141d14710(((struct s_1401013c0_1 *)(local_b8)), v2, ((struct s_1401013c0_1 *)(local_78)), v14, 0) != 0) {
        v15 = (struct s_142fac600_0 *)sub_144fa45e0(((struct s_1401013c0_1 *)(local_b8)), 1);
        if (v15 != NULL) {
            v16 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
            if (((uint8_t (*)(FD_ANYARGS))v16->vt->vf20)(v16, v15)   != 0) {
                sub_141317e40(v6, v15, *(uint32_u *)(a1->f0x328_64 + 788));
            }
        }
    }
    sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)v6)), ((struct class_14633aab0 *)(a1->f0x388_64)));
    return v1;
}

void *sub_142b5aef0(struct class_146331f70 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x3a0_64;
    if (v1 == NULL) {
        v1 = (void *)sub_144f97130(8);
        if (v1 != NULL) {
            sub_141317f00(v1);
        }
        a1->f0x3a0_64 = (uint64_t)v1;
    }
    return v1;
}

void sub_142b5af30(struct class_146331f70 *a1, struct s_142b5af30_1 *a2)
{
    struct s_1413139f0_0 *v1;
    uint32_t local_c;

    if (a2 != NULL) {
        a1->f0x3bc_32 = a2->f0x334_32;
        a1->f0x3b4_32 = a2->f0x33c_32;
        v1 = (struct s_1413139f0_0 *)a1->f0x10_64;
        if (v1 != NULL) {
            local_c = 0xbf800000;
            if ((uint8_t)sub_1413139f0(v1, &local_c, 1) != 0) {
                a1->f0x3b4_32 = local_c;
            }
        }
    }
    return;
}

void sub_142b5afa0(struct class_146331f70 *a1)
{
    struct s_142b5afa0_32 *v1;
    struct s_142b5afa0_33 *v2;
    struct s_142b4e340_1 *v3;
    struct s_142b5afa0_34 *v4;

    v1 = (struct s_142b5afa0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142b5afa0_33 *)a1->f0x18_64;
    if (v2 == NULL || (v2->f0xd0_32 & 0x7ff) != 322) {
        v3 = NULL;
    } else {
        v3 = (struct s_142b4e340_1 *)sub_1408fea70(((struct s_1408fea70_0 *)(v2->f0x238_64)));
    }
    sub_142b4e340(v1, v3);
    v4 = (struct s_142b5afa0_34 *)a1->f0x318_64;
    if (v4 != NULL) {
        if (v4->f0x30_8 == 2 && v1->f0x30_8 == 3) {
            sub_142b4e3c0(((void *)(a1->f0x3a0_64)), v1, v4); return;
        }
    }
    return;
}

void sub_142b5b020(struct class_146331f70 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    sub_142b57f20(a1);
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 824)))->dtor();
    v1 = (struct s_1450cb0e0_0 *)a1->f0x318_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 792);
    }
    a1->f0x318_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x310_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 784);
    }
    a1->f0x310_64 = 0;
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 752)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 728)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 704)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 680)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 656)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 632)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)));
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}
