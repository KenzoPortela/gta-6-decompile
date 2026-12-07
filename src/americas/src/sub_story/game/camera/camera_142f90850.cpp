#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/peds/peds_140265270.h"
#include "americas/src/sub_story/game/stats/stats_14026bae0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/audio/audio_1404deda0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/peds/peds_1407c0c10.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/camera/camera_14093c440.h"
#include "americas/src/sub_story/game/scene/scene_1409823d0.h"
#include "americas/src/sub_story/game/control/control_1409ebac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140b09570.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/task/ai_140c44a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_140d34ae0.h"
#include "americas/src/sub_story/game/network/network_140d63820.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/renderer/renderer_140fc9280.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/renderer/renderer_1411254c0.h"
#include "americas/src/sub_story/game/audio/audio_1411693a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/camera/camera_1412ea550.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_1412f1570.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_1415161e0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/peds/peds_14157ae30.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/task/ai_1416a3030.h"
#include "americas/src/sub_story/game/task/ai_1416a3080.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/script/script_141792840.h"
#include "americas/src/sub_story/game/peds/peds_1417af1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417af450.h"
#include "americas/src/sub_story/game/peds/peds_1417af870.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/camera/camera_14187e560.h"
#include "americas/src/sub_story/game/scene/scene_1418f8080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141932950.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acb730.h"
#include "americas/src/sub_story/game/camera/camera_141aea490.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36670.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/audio/audio_141b532d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141b53690.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/network/network_141bffd90.h"
#include "americas/src/sub_story/game/renderer/renderer_141cdd500.h"
#include "americas/src/sub_story/game/weapons/weapons_141d14310.h"
#include "americas/src/sub_story/game/animation/animation_141d57d20.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83a80.h"
#include "americas/src/sub_story/game/weapons/weapons_141fec3c0.h"
#include "americas/src/sub_story/game/peds/peds_141fec7b0.h"
#include "americas/src/sub_story/game/camera/camera_141fed020.h"
#include "americas/src/sub_story/game/audio/audio_141fefe30.h"
#include "americas/src/sub_story/game/audio/audio_1420ce770.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/system/system_1428c7cd0.h"
#include "americas/src/sub_story/game/task/ai_142cf1250.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/script/script_142f75220.h"
#include "americas/src/sub_story/game/network/network_142f77e70.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f9fd60.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe30.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/camera/camera_142facfe0.h"
#include "americas/src/sub_story/game/camera/camera_142fad0e0.h"
#include "americas/src/sub_story/game/physics/physics_14300d650.h"
#include "americas/src/sub_story/game/peds/peds_14302ca60.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/camera/camera_14305f090.h"
#include "americas/src/sub_story/game/streaming/streaming_143062880.h"
#include "americas/src/sub_story/game/audio/audio_1430a94d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440ce5d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/scene/scene_145214910.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/network/network_145269790.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c4680.h"
#include "americas/src/sub_story/game/scene/scene_1455665d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145742970.h"
#include "americas/src/sub_story/game/audio/audio_1457c27c0.h"
#include "americas/src/sub_story/game/network/network_145862c40.h"
#include "americas/src/sub_story/game/audio/audio_1458b8330.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace670.h"
#include "americas/src/sub_story/game/weapons/weapons_145b202d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66d10.h"
#include "americas/src/sub_story/game/renderer/renderer_145b67090.h"
#include "americas/src/sub_story/game/task/ai_145d24770.h"
#include "americas/src/sub_story/game/task/ai_145d247b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d24820.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed10f0.h"

int32_t class_1463b4f30::vf90()
{
    uint64_t v1;
    struct s_142f991f0_1 *v2;
    uint64_t local_20;
    uint64_t local_18;

    v1 = sub_1412ea550(((struct class_1463b5c60 *)(this)), &local_20, &local_18);
    v2 = (struct s_142f991f0_1 *)local_18;
    if (v2 == NULL) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_142f991f0(((struct s_1402cd330_0 *)(local_20)), v2, this->f0x10_8 & 1);
}

int32_t class_1463b4f30__vf91(void)
{
    return *(uint32_u *)&g_149e43f28;
}

int32_t class_1463b4f30__vf92(void)
{
    return *(uint32_u *)&g_149e43f24;
}

void class_1463b4f30::vf95(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint64_t v1;
    struct s_1440cb610_1 *v2;
    uint32_t v3;
    struct s_1440cb610_0 *v4;
    uint32_t local_68;

    if (a2 == NULL) {
        return;
    }
    if (a3 == NULL) {
        sub_145071840(((struct s_1400ff690_0 *)(&local_68)));
        v1 = (uint64_t)&local_68;
        a3 = NULL;
    } else {
        sub_140100720(&local_68, a2);
        v2 = (struct s_1440cb610_1 *)sub_144fa4e80(a2->f0x9c_32);
        v3 = local_68;
        if (__builtin_expect(!!(((v3 != 0) | (v2 != NULL)) == 1), 0)) {
            v4 = (struct s_1440cb610_0 *)sub_140a0aa60(a3->f0x9c_32);
            if (v4 == NULL) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, a3->f0xc0_16, 34, 1, 1, 1, 1, 5);
                v4 = (struct s_1440cb610_0 *)sub_140a0aa60(a3->f0x9c_32);
                if (v4 == NULL) goto L_142f90952;
            }
            if (v2 != NULL) {
                sub_1440cb610(v4, v2);
            }
            if (v3 != 0) {
                sub_1440ce5d0(((struct s_141312a20_38 *)(v4)), v3);
            }
        }
    L_142f90952:
        sub_145071840(((struct s_1400ff690_0 *)(&local_68)));
        v1 = (uint64_t)&local_68;
    }
    sub_140fc9250(((struct s_1400ff690_0 *)(v1)), a3);
    this->sub_142fadf30(((struct s_1401013c0_1 *)(&local_68)));
    this->f0x18_64 = (this->f0x18_64 & 0xfffeffffffdfffff) | 0x200000;
    return;
}

int8_t class_1463b4f30__vf99(uint64_t a1, struct s_142f90a00_1 *a2, struct s_142f90a00_2 *a3, void *a4)
{
    struct s_142f90a00_32 *v1;
    uint64_t v2;

    *(uint8_t *)a4 = 1;
    if (a2 != NULL) {
        if ((a2->f0x147_8 & 1) != 0) {
            return 1;
        }
    }
    v1 = (struct s_142f90a00_32 *)a3->f0x3f0_64;
    if (__builtin_expect(!!(v1 != NULL && (int8_t)v1->f0x41_8 <= -1), 1)) {
        v2 = sub_140d34ae0(a3, 0);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t class_1463b4f30__vf100(uint64_t a1, struct s_14302ca60_0 *a2, struct s_14003d080_1 *a3)
{
    uint8_t v1;

    v1 = (uint8_t)sub_14302ca60(a2, a3) ^ 1;
    return v1;
}

int8_t class_1463b5c60::vf108(uint32_t a2)
{
    struct s_142f90a70_32 *v1;
    uint8_t v2;
    uint32_t v3;

    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf108(a2);
    v1 = (struct s_142f90a70_32 *)this->vt->vf110(this);
    if (v1 == NULL) {
        if (__builtin_expect(!!((uint8_t)sub_142fa0ea0(((struct s_1403c5e10_32 *)(this->f0x2238_64)), 0) != 0), 0)) {
            sub_14159f760(this, 4);
            return 1;
        }
        v2 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1)   != 4) {
        if ((uint8_t)sub_142fa0ea0(((struct s_1403c5e10_32 *)(this->f0x2238_64)), ((struct s_1403c5e10_32 *)(v1))) != 0) {
            sub_14159f760(this, 4);
            return 1;
        }
        v2 = 0;
    } else {
        v3 = v1->f0x3bc_32;
        if (((uint8_t)v3 & 8) != 0) {
            sub_14159f760(this, 4);
            return 1;
        }
        v2 = (v3 & 0x10) >> 4;
    }
    sub_142fa1650(this, 1, v2);
    sub_14159f760(this, 4);
    return 1;
}

uint64_t class_1463b4f30::vf110()
{
    struct s_141293e30_2 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_142f90b10_32 *v4, *v5;
    uint8_t local_128[32];
    uint8_t local_108[264];

    v1 = (struct s_141293e30_2 *)this->f0x2238_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_141293e30(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1405a6a00_1 *)(local_108)), v1);
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    v4 = NULL;
    do {
        v5 = ((struct s_142f90b10_32 *)(*(ptr_u *)(local_128 + (v3 << 3) + 40)));
        if (v5 == NULL) goto continue_b6;
        if ((v5->f0x156_8 & 0x40) != 0) {
            return (uint64_t)v5;
        }
        v4 = (struct s_142f90b10_32 *)(v5->f0x18_32 == 0 ? (v4 == NULL ? (uint64_t)v5 : (uint64_t)v4) : (uint64_t)v4);
    continue_b6:
        v3 = v3 + 1;
    } while ((uint32_t)v2 != v3);
    return (uint64_t)v4;
}

void class_1463b5c60::vf114(struct s_140213530_1 *a2)
{
    struct s_1417785e0_1 *v1;
    uint64_t v2, v3, v4, v6, v7, v9, v11;
    struct s_140b09570_1 *v5;
    uint128_t v8, v10;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[40];

    v1 = (struct s_1417785e0_1 *)sub_142f91360(((void *)(this->f0x2298_64)));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf36)(this, 0)   != 0) {
            if ((uint8_t)sub_142fa0bc0((uint8_t)this->f0x10_32, (uint8_t)this->f0x2940_16, ((struct s_1402a4170_0 *)(v1))) == 0) {
                local_b0 = (uint64_t)sub_142fa0e90;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_a8)), this, 0, &local_b0, 8);
                v2 = (uint64_t)sub_1403b4dc0;
                v3 = (uint64_t)local_a8;
                v4 = (uint64_t)local_68;
                v5 = ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2ae0));
                v6 = 0xd6ad822d;
            } else {
                if ((uint8_t)sub_142fa0bf0(this) == 0) goto L_b7;
                local_b0 = (uint64_t)sub_142fa0e60;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_a8)), this, 0, &local_b0, 8);
                v2 = (uint64_t)sub_1403b4dc0;
                v3 = (uint64_t)local_a8;
                v4 = (uint64_t)local_48;
                v5 = ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2ab0));
                v6 = 0xe90cdaad;
            }
            v7 = v3 + 24;
            *(uint64_u *)v7 = v2;
            v8 = *(uint128_u *)v3;
            v9 = *(uint64_u *)v7;
            *(uint64_u *)(v4 + 16) = *(uint64_u *)(v3 + 16);
            *(uint64_u *)(v4 + 24) = v9;
            *(uint128_u *)v4 = v8;
            sub_140a53010(((struct s_14020d810_34 *)(a2->f0x50_64)), v5, v6, ((void *)(v4)), 0);
        }
    }
L_b7:
    if ((uint8_t)sub_142fa0ea0(((struct s_1403c5e10_32 *)(this->f0x2238_64)), v1) != 0) {
        local_b0 = (uint64_t)sub_142fa0ec0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_a8)), this, 0, &local_b0, 8);
        *(ptr_u *)&local_a8[24] = (void *)sub_1403b4dc0;
        v10 = *(uint128_u *)local_a8;
        v11 = *(uint64_u *)&local_a8[24];
        *(uint64_u *)&local_88[24] = v11;
        *(uint64_u *)&local_88[16] = *(uint64_u *)&local_a8[16];
        *(uint128_u *)local_88 = v10;
        sub_140a53010(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2ac8)), 0xd327349c, local_88, 1);
    }
    return;
}

uint64_t class_1463b5c60::vf115()
{
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2ab0)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2ac8)));
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2ae0)))));
}

void class_1463b5c60::vf116()
{
    struct s_141564050_0 *v1;
    struct s_142f90d80_32 *v2;
    uint64_t v3;

    if ((this->f0x10_8 & 1) == 0) {
        sub_142f9fe60(this);
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf116(); return;
    }
    if ((uint8_t)sub_142f7b0a0(this) == 0) {
        sub_142f9fe60(this);
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf116(); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_142f9fe30(((void *)(this->f0x2298_64))) != 0), 0)) {
        sub_142f9fe60(this);
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf116(); return;
    }
    v1 = (struct s_141564050_0 *)this->vt->vf10(this);
    if (v1 == NULL) {
        sub_142f9fe60(this);
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf116(); return;
    }
    v2 = (struct s_142f90d80_32 *)sub_141564050(v1);
    if (v2 != NULL) {
        v3 = v2->f0x7f0_64;
        if (!((v3 >> 21) & 1)) {
            v2->f0x7f0_64 = v3 | 0x200000;
        }
        this->f0x2942_8 = this->f0x2942_8 | 1;
    }
    sub_142f9fe60(this);
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf116(); return;
}

int32_t class_1463b4f30__vf121(uint64_t a1, struct s_142f90e00_1 *a2, uint8_t a3)
{
    struct s_142f90e00_34 *v1;
    void *v2;
    uint32_t local_28;
    uint32_t local_24;

    local_28 = 0xbe5b8969;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_24 = 1;
    v1 = (struct s_142f90e00_34 *)sub_142563ab0(a2, &local_28, 0, &local_24);
    if (v1 != NULL) {
        if ((uint8_t)sub_142f9fd60(a2->f0x9c_32, ((struct s_1401eb240_34 *)(((char *)((void *)v1)) + 32)), a3) != 0) {
            v2 = (void *)v1->f0x38_64;
            return *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 8 : (uint64_t)&g_14671a1d0);
        }
    }
    local_28 = 0x18d5fa97;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_24 = 1;
    v1 = (struct s_142f90e00_34 *)sub_142563ab0(a2, &local_28, 0, &local_24);
    if (v1 != NULL) {
        if ((uint8_t)sub_142f9fd60(a2->f0x9c_32, ((struct s_1401eb240_34 *)(((char *)((void *)v1)) + 32)), a3) != 0) {
            v2 = (void *)v1->f0x38_64;
            return *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 8 : (uint64_t)&g_14671a1d0);
        }
    }
    local_28 = 0x39d5c192;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_24 = 1;
    v1 = (struct s_142f90e00_34 *)sub_142563ab0(a2, &local_28, 0, &local_24);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_142f9fd60(a2->f0x9c_32, ((struct s_1401eb240_34 *)(((char *)((void *)v1)) + 32)), a3) == 0) {
        return 0;
    }
    v2 = (void *)v1->f0x38_64;
    return *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 8 : (uint64_t)&g_14671a1d0);
}

int8_t class_1463b4f30::vf127()
{
    this->f0x1d_8 = this->f0x1d_8 | 8;
    return 1;
}

void class_1463b5c60::vf130()
{
    struct s_142f90f70_32 *v1;
    struct s_142f90f70_33 *v2;
    uint32_t v3;

    if ((int64_t)this->f0x18_64 < 0) {
        return;
    }
    if ((this->f0x10_8 & 1) == 0) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf130(); return;
    }
    v1 = (struct s_142f90f70_32 *)this->f0x28_64;
    if (v1->f0x30_8 != 3) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf130(); return;
    }
    v2 = (struct s_142f90f70_33 *)this->f0x2238_64;
    if (v2 == NULL || v2->f0x108_32 != 1) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf130(); return;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_1451540e0(v3, 1) != 0) {
        sub_14187e560(v3); return;
    }
    if ((uint8_t)sub_145269790(v3) != 0) {
        sub_14176a4d0(v1); return;
    }
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf130(); return;
}

int32_t class_1463b5c60::vf131()
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_142f91000_32 *v3;

    if ((uint8_t)((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf131() == 0) {
        return 0;
    }
    v1 = this->vt->vf10(this);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != 0 || (int8_t)this->f0x2942_8 < 0) {
        return v2;
    }
    v3 = (struct s_142f91000_32 *)this->f0x28_64;
    if (v3 != NULL && v3->f0x30_8 == 3) {
        if ((uint8_t)sub_143044f90(v3, 1) != 0) {
            return v2;
        }
    }
    return 0;
}

void class_1463b5c60::vf132()
{
    struct s_142f91060_32 *v1;
    uint8_t v2;
    struct s_142f91060_33 *v3;
    uint32_t v4, v10;
    int32_t v5;
    uint64_t v6;
    struct s_142f91060_34 *v7;
    struct s_142f91060_35 *v8;
    struct s_1406f8b80_2 *v9;
    struct s_1452fbe00_1 *v11;
    uint8_t local_158[40];
    uint32_t local_130;

    v1 = (struct s_142f91060_32 *)this->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48))) == 0) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = (uint8_t)sub_144da28f0(v1->f0x9c_32);
    v3 = (struct s_142f91060_33 *)sub_14134d000(this);
    if (__builtin_expect(!!(v3 == NULL || v3->f0x30_8 != 2), 0)) {
        v4 = v2;
    } else {
        v5 = (uint32_t)sub_141293e30(((struct s_141293e30_0 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1405a6a00_1 *)(&local_130)), ((struct s_1403c5e10_32 *)(this->f0x2238_64)));
        if (v5 < 1) {
            v4 = v2;
        } else {
            v6 = 0;
            do {
                v7 = ((struct s_14059fc70_1 *)(*(ptr_u *)(local_158 + (v6 << 3) + 48)));
                if (v7 != NULL && v7->f0x2b8_32 == 9) {
                    v4 = (uint8_t)sub_140d63820(v3) != 0 ? (uint32_t)((uint64_t)v2 + 4) : (uint32_t)v2;
                    goto L_b12;
                }
                v6 = v6 + 1;
            } while ((uint32_t)v5 != v6);
            v4 = v2;
        }
    }
L_b12:
    v8 = (struct s_142f91060_35 *)((struct class_1463b4f30 *)(this))->sub_1457c27c0(v4);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1406f8b80_2 *)this->vt->vf10(this);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v11 = (struct s_1452fbe00_1 *)sub_144f3f020(v1->f0x9c_32);
        if (v11 == NULL) {
            v10 = 0;
        } else {
            sub_1406f8b80(v11, &local_130, v9);
            v10 = local_130;
        }
    }
    v8->f0x94_32 = v10;
    return;
}

void class_1463b5c60::vf135()
{
    struct s_142f91170_32 *v1;
    struct s_142f91170_33 *v2;
    uint64_t v3;
    struct s_142f91170_34 *v4;
    struct s_141d83a80_2 *v5;
    struct s_142f91170_35 *v6;

    if ((this->f0x1e_8 & 8) == 0) {
        return;
    }
    v1 = (struct s_142f91170_32 *)sub_142f91360(((void *)(this->f0x2290_64)));
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((v1->f0x130_8 & 4) == 0), 1)) {
        return;
    }
    if (this->f0x2300_64 != 0) {
        return;
    }
    if (this->f0x2890_64 == 0) {
        return;
    }
    if ((this->f0x10_8 & 1) != 0) {
        v2 = (struct s_142f91170_33 *)this->f0x28_64;
    } else {
        v2 = (struct s_142f91170_33 *)sub_14134d000(this);
    }
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return;
    }
    v3 = sub_141b532d0(this, v2, v1);
    if ((uint32_t)v3 == 0) {
        return;
    }
    v4 = (struct s_142f91170_34 *)sub_140081790((uint32_t)v3);
    if (v4 != NULL) {
        v5 = (struct s_141d83a80_2 *)sub_1413171a0(((struct s_141220200_32 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400b2cf0_1 *)(v4->f0x28_64)), v4, 0);
        this->f0x2300_64 = (uint64_t)v5;
        if (v5 != NULL) {
            sub_141d83a80(((struct s_141233b40_0 *)(this->f0x2890_64)), ((struct s_1400016d0_33 *)(v2)), v5, 0);
            v6 = (struct s_142f91170_35 *)sub_141aea490(((struct s_14006a130_0 *)(this->f0x80_64)));
            if (v6 != NULL) {
                v6->f0x14_8 = v6->f0x14_8 | 4;
            }
        }
    }
    return;
}

int32_t class_1463b5c60::vf136()
{
    uint64_t rsi;
    uint32_t v1;
    struct s_142f91260_32 *v2;
    struct s_142f91260_33 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((this->f0x1e_8 & 8) == 0) {
        return v1;
    }
    v2 = (struct s_142f91260_32 *)sub_142f91360(((void *)(this->f0x2290_64)));
    if (v2 == NULL || (v2->f0x130_8 & 4) == 0 || this->f0x2300_64 == 0) {
        return v1;
    }
    v3 = (struct s_142f91260_33 *)this->f0x2890_64;
    if (v3 != NULL && v3->f0x129c_32 != 0) {
        if ((uint8_t)sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)v3)) + 4760))) != 0) {
            return v1;
        }
    }
    return 0;
}

int8_t class_1463b5c60::vf138(void *a2)
{
    struct s_1412eaae0_0 *v1;
    struct s_142f912d0_32 *v2;
    uint32_t v3;
    struct s_142f912d0_33 *v4;

    if ((uint8_t)sub_14159fa00(this->f0x2928_32) != 0) {
        return 0;
    }
    if ((this->f0x10_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_1412eaae0_0 *)this->f0x80_64;
    v2 = (struct s_142f912d0_32 *)sub_1412eaae0(v1);
    if (v2 != NULL) {
        if ((v2->f0x151_8 & 0x20) != 0) {
            v3 = 1;
            *(uint32_u *)a2 = v3;
            return 1;
        }
    }
    v4 = (struct s_142f912d0_33 *)sub_1412eaae0(v1);
    if (v4 != NULL) {
        v2 = (struct s_142f912d0_32 *)sub_141792840(v4->f0xd0_32);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v3 = 1;
            *(uint32_u *)a2 = v3;
            return 1;
        }
        v2 = (struct s_142f912d0_32 *)sub_1412f1570(v4);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v3 = 3;
            *(uint32_u *)a2 = v3;
            return 1;
        }
    }
    return 0;
}

void *sub_142f91360(void *a1)
{
    if (a1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   == 4) {
            return a1;
        }
    }
    a1 = NULL;
    return a1;
}

void sub_142f91390(struct s_142f91390_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = ((char *)((void *)a1)) + 24;
        v2 = 0;
        do {
            v3 = a1->f0x14_32;
            v4 = ((char *)(v1)) + ((uint64_t)v3 << 4);
            a1->f0x14_32 = v3 + 1;
            sub_1452f06f0(((struct s_140003c80_0 *)(v4)));
            sub_1402d9100(((struct s_140003c80_0 *)(v4)), *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8), a1->f0x38_32, a2, 0xffff);
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

void sub_142f91400(struct s_142f91400_0 *a1, struct s_14182f6b0_0 *a2)
{
    struct s_1452fbe00_1 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    struct s_142f91400_32 *v4;
    uint8_t local_98[44];
    uint32_t local_6c;
    uint8_t local_68[56];

    v1 = (struct s_1452fbe00_1 *)sub_144f3f020(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_14522cfb0(a1, local_68, 6);
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_98 + (v3 << 3) + 48)));
        if (v4 == NULL) goto continue_b7;
        if ((uint8_t)sub_1411693a0(v4->f0x9c_32, 18) == 0) goto continue_b7;
        sub_1406f8b80(v1, &local_6c, v4);
        v5 = local_6c;
        if (v5 != 0) {
            sub_14182f6b0(a2, v5, 0);
        }
    continue_b7:
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}

int32_t sub_142f914a0(struct s_142f914a0_0 *a1, struct s_140d0f490_1 *a2, uint8_t a3, uint16_t a4, uint8_t a5)
{
    struct s_142f914a0_32 *v1;
    int8_t v2, v5;
    struct s_142f914a0_33 *v3;
    uint64_t v4, v9;
    struct s_142f914a0_34 *v6;
    struct s_142f914a0_35 *v7;
    struct s_142f914a0_36 *v8;
    uint32_t v10, v11, v12, v13, v14;
    uint8_t local_70[14];
    uint8_t local_60[32];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_142f914a0_32 *)sub_140adfb80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x2b_8 & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d0f490(v1, a2, 7, 0, 1, 1) != 0) {
        v2 = a5;
        if (__builtin_expect(!!((int8_t)v1->f0x2e_8 <= -1), 1)) {
            v3 = (struct s_142f914a0_33 *)sub_144e258f0(a1);
            if (v3 != NULL) {
                v4 = sub_144e34620(((struct s_140007c20_0 *)(v3->f0x170_64)));
                v5 = 1;
                if ((uint8_t)v4 != 0) goto L_b10;
                if ((uint8_t)sub_1455665d0(((struct class_146535930 *)(sub_144e258f0(a1)))) != 0) goto L_b10;
            }
        }
        v6 = (struct s_142f914a0_34 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            v5 = 0;
        } else {
            v5 = (v6->f0xa0_8 & 0x20) >> 5;
        }
    L_b10:
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v9 = (uint64_t)a1 - v8->f0x0_64;
        v10 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v11 = (uint32_t)(v9 / v8->f0x8_32) & 0x1ffff;
        v12 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000;
        *(uint32_u *)local_70 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        *(ptr_u *)local_60 = local_70;
        *(ptr_u *)&local_60[16] = (void *)sub_142f91b50;
        *(ptr_u *)&local_60[8] = (void *)sub_142f919e0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v13 = v12 | v11;
        *(uint32_u *)&local_70[4] = v13;
        *(uint16_u *)&local_70[10] = a4;
        *(uint8_t *)&local_70[8] = a3;
        *(uint8_t *)&local_70[12] = v5;
        *(uint8_t *)&local_70[13] = v2;
        sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_60)));
        v14 = (v9 & 0xffffffffffffff00) | 1;
        if ((v2 | v5) != 0) {
            return v14;
        }
        if ((uint8_t)sub_140d15840(((struct s_140073c90_33 *)(v1->f0x18_64))) != 0) {
            return v14;
        }
        if ((uint8_t)sub_1407c0c70(((struct s_140073c90_33 *)(v1->f0x18_64))) != 0) {
            return v14;
        }
        *(uint32_u *)local_70 = v13;
        *(ptr_u *)local_60 = local_70;
        *(ptr_u *)&local_60[8] = (void *)sub_142f91b70;
        *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
        return v14;
    }
    *(ptr_u *)local_60 = local_70;
    *(ptr_u *)&local_60[8] = (void *)sub_142f88160;
    *(ptr_u *)local_70 = a1;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_60)));
    return 0;
}

int8_t sub_142f916d0(struct s_142f916d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v5, v6, v8, v10, v12, v13;
    uint8_t v2;
    uint16_t v3;
    void *v4;
    struct s_142f916d0_32 *v7;
    uint32_t v9, v11;
    uint8_t local_168[32];
    uint8_t local_148[8];

    if (((a3 > 4) | (a1 == NULL)) != 0) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   == 3) {
        v1 = sub_14182f020(((struct s_1403c84d0_34 *)(((char *)((void *)a1)) + 864)));
        if ((uint8_t)v1 != 0) {
            v2 = 1;
            if (a2 == 0 || a1->f0x360_32 == a2) {
                return v2;
            }
        }
    }
    v3 = a1->f0x1e8_16;
    if (v3 != 0) {
        v4 = (void *)a1->f0x1e0_64;
        v5 = (uint32_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_142f916d0_32 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL || v7->f0x8_32 != 0x702277e0) goto continue_b13;
            v8 = sub_14182f020(((struct s_1403c84d0_34 *)(((char *)((void *)v7)) + 128)));
            if ((uint8_t)v8 == 0) break;
            if ((v7->f0x13a_8 & 4) != 0) goto continue_b13;
            v2 = 1;
            if (a2 == 0 || v7->f0x80_32 == a2) {
                return v2;
            }
        continue_b13:
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    *(uint64_u *)local_148 = 32;
    sub_142f91890(((struct s_14093c440_0 *)(local_148)), ((struct s_140003730_35 *)(a1)));
    v9 = *(uint32_u *)&local_148[4];
    if (v9 == 0) {
        return 0;
    }
    v10 = (uint64_t)v9 << 3;
    v11 = a3 + 1;
    v12 = 0;
    for (;;) {
        v13 = sub_142f916d0(((struct s_140deccb0_2 *)(*(uint64_u *)(local_168 + v12 + 40))), a2, v11);
        if ((uint8_t)v13 != 0) break;
        v12 = v12 + 8;
        if (v10 == v12) {
            return 0;
        }
    }
    return 1;
}

void sub_142f917f0(struct s_142f917f0_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0x22c4_32;
    a1->f0x22c4_32 = v1 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 8904) = a2;
    a1->f0x22f8_8 = a1->f0x22f8_8 + 1;
    return;
}

int8_t sub_142f91810(struct s_142f91810_0 *a1, struct s_140dcf0a0_2 *a2)
{
    uint64_t rax;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)&g_149e43e0a == 0 && a1->f0x30_8 == 3) {
        sub_140dcf0a0(&local_1c, a1, a2);
        rax = sub_140087aa0(local_1c);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_149e43e0b == 0), 1)) {
        sub_140dcf0a0(&local_20, a1, a2);
        rax = sub_141347610(local_20);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    return 1;
}

void sub_142f91890(struct s_142f91890_0 *a1, struct s_142f91890_1 *a2)
{
    uint32_t v1;
    struct s_142f91890_32 *v2;
    uint64_t v3;
    struct s_142f91910_1 *v4;

    a1->f0x0_64 = 32;
    v1 = a2->f0x18_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_141293e30_0 *)(*(ptr_u *)&g_14ab7f650));
    v3 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0xd0_64)), v2->f0xd8_16, v1)));
    if (v3 == 0) {
        v4 = (struct s_142f91910_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x2c8_64)), v2->f0x2d0_16, v1);
        if (v4 != NULL) {
            sub_142f91910(a1, v4); return;
        }
    } else {
        a1->f0x4_32 = 1;
        a1->f0x8_64 = v3;
    }
    return;
}

void sub_142f91910(struct s_142f91910_0 *a1, struct s_142f91910_1 *a2)
{
    uint32_t v1, v9, v11;
    uint64_t v2, v4, v7, v8, v10;
    struct s_142f91910_32 *v3;
    uint16_t v5;
    struct s_142f91910_33 *v6;

    a1->f0x0_64 = 32;
    v1 = a2->f0x0_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_14182f130_33 *)(*(ptr_u *)&g_14ab7f650));
        v4 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0xd0_64)), v3->f0xd8_16, v1)));
        if (v4 == 0) {
            v2 = 0;
        } else {
            a1->f0x4_32 = 1;
            a1->f0x8_64 = v4;
            v2 = 1;
        }
    }
    v5 = a2->f0x10_16;
    if (v5 == 0) {
        return;
    }
    v6 = ((struct s_14182f130_33 *)(*(ptr_u *)&g_14ab7f650));
    v7 = (uint32_t)v5 << 4;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(a2->f0x8_64 + v8);
        if ((((uint32_t)v2 == 32) | (v9 == 0)) != 0) goto continue_b8;
        v10 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v6->f0xd0_64)), v6->f0xd8_16, v9)));
        if (v10 != 0) {
            v11 = v2 + 1;
            a1->f0x4_32 = v11;
            *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v2 << 3) + 8) = v10;
            v2 = v11;
        }
    continue_b8:
        v8 = v8 + 16;
    } while (v7 != v8);
    return;
}

void sub_142f919e0(struct s_142f919e0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_1411ffb10_0 *v2;
    struct s_142f919e0_32 *v3;
    struct s_142f919e0_33 *v7;
    void *v10, *v11, *v12, *v15;
    struct s_143afc140_0 *v13;
    uint64_t v14;
    struct s_140739650_0 *v16;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1411ffb10_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (__builtin_expect(!!(((v10 == NULL) | (v2 == NULL)) != 0), 0)) {
        return;
    }
    v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
    v12 = ((char *)(v11)) + 156;
    v13 = (struct s_143afc140_0 *)sub_140adfb80(*(uint32_u *)v12);
    if (v13 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xd_8 == 0), 0)) {
        if ((uint8_t)sub_145742970(v13, v2) == 0) {
            v14 = 0;
        } else {
            v14 = (__clobbered_r8 & 0xffffffffffffff00) | (a1->f0xc_8 ^ 1);
        }
    } else {
        v14 = 0;
    }
    sub_143afc140(v13, v2, v14, a1->f0x8_8, a1->f0xa_16);
    v15 = ((char *)(v11)) + 257;
    *(uint8_t *)v15 = *(uint8_t *)v15 & 0xfe;
    v16 = (struct s_140739650_0 *)sub_1450da490(*(uint32_u *)v12);
    if (v16 != NULL) {
        sub_1407393d0(v16, 2, 0, 1); return;
    }
    return;
}

void sub_142f91b50(struct s_142f91b50_0 *a1, struct s_142f91b50_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_16 = a2->f0xc_16;
    }
    return;
}

void sub_142f91b70(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142f91b70_32 *v2;
    void *v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v5 + v3 * v2->f0x8_32)))->class_14633e180__vf60_off1(11, 0, 0); return;
        }
    }
    return;
}

void sub_142f91bd0(struct s_142f91bd0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v3, v5, v7, v8;
    uint8_t v2;
    int32_t v4, v6, v9, v10, v11;

    v1 = a5;
    v2 = a6;
    a1->f0x0_64 = 0x100000005;
    a1->f0x8_64 = v1;
    v3 = ((uint64_t)(v2 ^ 1) << 2) + 16;
    v4 = 1;
    v5 = 0;
    v6 = 5;
    do {
        if (v5 >= v4) goto continue_b6;
        v7 = *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3) + 8);
        if (v7 == 0) goto continue_b6;
        v8 = sub_14182f130(a2, a3, *(uint32_u *)(v7 + v3), a4);
        v9 = a1->f0x0_32;
        v10 = a1->f0x4_32;
        if (((v10 == v9) | (v8 == 0)) != 0) {
            v4 = v10;
        } else {
            v11 = v10 + 1;
            a1->f0x4_32 = v11;
            *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v10 << 3) + 8) = v8;
            v4 = v11;
        }
        if (v4 == v9) break;
        v6 = v9;
    continue_b6:
        v5 = v5 + 1;
    } while (v5 < v6);
    return;
}

int32_t sub_142f91c90(struct s_142f91c90_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t r14;
    uint32_t v1, v4, v6, v10, v11;
    uint64_t v2, v5, v7;
    void *v3;
    struct s_142f88940_2 *v8;
    struct s_142f91c90_32 *v9;

    v1 = a1->f0x230c_32;
    if (v1 == 0) {
        v2 = (r14 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)a1->f0x2410_64;
        v4 = a1->f0x2418_32;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(uint32_u *)(((char *)((void *)a1)) + (v5 << 2) + 8976);
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) {
                v8 = NULL;
            } else {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (v9 == NULL) {
                    v8 = NULL;
                } else {
                    v10 = v9->f0x30_32;
                    v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                    if ((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0) {
                        v8 = (struct s_142f88940_2 *)((uint32_t)v7 * v9->f0x8_32 + v9->f0x0_64);
                        a4 = v10;
                    } else {
                        a4 = v10;
                        v8 = NULL;
                    }
                }
            }
            if ((uint8_t)sub_142f91d80(v3, v4, v8, a4) == 0) {
                if ((uint8_t)sub_142f88940(v3, v4, v8) == 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
            v5 = v5 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v5 >= v1);
            a4 = __clobbered_r9;
        } while (v5 != v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_142f91d80(void *a1, uint32_t a2, struct s_142f91d80_2 *a3, uint64_t a4)
{
    uint32_t v1, v2;
    struct s_142f91d80_32 *v3;

    v1 = (a4 & 0xffffffffffffff00) | 1;
    if (a3 == NULL) {
        return v1;
    }
    if (a2 == 0) {
        return v1;
    }
    v2 = a3->f0x9c_32;
    v3 = ((struct s_142f91d80_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(v2 % a2) << 3))));
    for (; v3 != NULL; v3 = ((struct s_142f91d80_32 *)(v3->f0x8_64))) {
        if (v2 == v3->f0x0_32) {
            v1 = (a4 & 0xffffffffffffff00) | (uint8_t)(v3->f0x4_8 == 3);
            break;
        }
    }
    return v1;
}

void sub_142f91dc0(struct class_1463b0020 *a1)
{
    int32_t v1;

    v1 = a1->f0x9598_32;
    a1->f0x9598_32 = (v1 > -1 ? v1 : -1) + 1;
    a1->f0x959c_64 = 0xffffffff;
    return;
}

void sub_142f91df0(struct class_1463b0020 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_142f96ae0_0 *v3;
    struct s_142f91df0_32 *v5;

    v1 = a1->f0x9598_32;
    if (v1 < 0) {
        v2 = 4;
    } else {
        if (__builtin_expect(!!(v1 < (int32_t)a1->f0x9590_32), 0)) {
            v3 = ((struct s_140c44a50_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 0x9390)));
            if ((uint8_t)sub_142f978f0(((struct s_140250010_38 *)(v3))) != 0 && (a1->f0xa8_8 & 1) == 0) {
                v4 = 6;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
            }
            v5 = (struct s_142f91df0_32 *)a1->f0x20_64;
            if (v5 == NULL || v5->f0x30_8 != 3) {
                v5 = NULL;
            }
            if ((uint8_t)sub_142f96b00(((struct s_1401906a0_37 *)(v3)), v5) != 0) {
                v4 = 9;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
            }
            if ((uint8_t)sub_142f96ae0(v3) == 0) {
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 5);
                a1->f0x1e_8 = a1->f0x1e_8 | 1;
                return;
            }
            v4 = 11;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
        }
        v2 = 8;
    }
    sub_142f94470(a1, v2);
    v4 = 12;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
}

void sub_142f91ec0(struct class_1463b0020 *a1)
{
    void *v1, *v2, *v7, *v63, *v94, *v98, *v99;
    int32_t v3;
    struct s_142f91ec0_32 *v4;
    struct s_145b66e70_0 *v5;
    struct s_142f91ec0_33 *v6;
    struct s_142f91ec0_34 *v8;
    struct s_141b53690_0 *v9;
    uint64_t v10, v12, v16;
    uint32_t v11, v41, v62, v93, v95, v96, v97, v102, v104, v105;
    struct s_142f91ec0_36 *v13;
    struct s_142f91ec0_35 *v14;
    bool v15;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58,
        v59, v60, v61, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v106;
    struct s_142f91ec0_37 *v24;
    struct s_142f91ec0_38 *v25;
    struct class_14655f2f0 *v27;
    float v56, v92;
    uint8_t v100;
    struct s_142f91ec0_39 *v101;
    struct s_140b8fe90_0 *v103;
    uint8_t local_17e;
    uint8_t local_17d[21];
    uint8_t local_168[79];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[60];

    v1 = ((char *)((void *)a1)) + 0xad04;
    a1->f0xacf0_32 = 0;
    a1->f0x959c_32 = 0xffffffff;
    sub_140b90060(((struct s_1401013c0_1 *)(v1)));
    v2 = ((char *)((void *)a1)) + 0xad10;
    *(uint128_t *)v2 = 0;
    a1->f0xad00_32 = 0x1ffff;
    v3 = a1->f0x9598_32;
    if (v3 < 0 || v3 >= (int32_t)a1->f0x9590_32) {
        return;
    }
    v4 = (struct s_142f91ec0_32 *)a1->f0x20_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_145b66e70_0 *)a1->f0x78_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v3 << 3) + 0x9390)));
    v7 = ((char *)((void *)a1)) + 48;
    v8 = (struct s_142f91ec0_34 *)sub_144fa45e0(((struct s_1401013c0_1 *)(v7)), 1);
    v9 = (struct s_141b53690_0 *)sub_140ded9c0(a1->f0x74_32);
    *(uint8_t *)local_17d = 0;
    *(uint64_u *)local_168 = 0;
    *(uint64_u *)&local_168[8] = 0x3f80000000000000;
    *(uint128_t *)&local_168[16] = 0;
    *(uint64_u *)&local_168[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_168[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_168[48] = 0;
    *(uint32_u *)&local_168[64] = 0x1ffff;
    *(uint64_u *)&local_168[68] = 0;
    *(uint16_u *)&local_168[76] = 255;
    *(uint8_t *)&local_168[78] = 0;
    if (v9 == NULL) {
        return;
    }
    if ((uint8_t)sub_141b53690(v9, ((struct s_1402da0c0_46 *)(local_168)), v4, ((struct s_1401013c0_1 *)(v7)), *(uint32_u *)(v6->f0x2c_32 != 0 ? (uint64_t)&v6->f0x2c_32 : (uint64_t)v5 + 64), ((uint64_t)(v6)), ((uint64_t)(local_17d)), 0, 0) == 0) {
        return;
    }
    *(ptr_u *)&local_17d[13] = v1;
    if (v8 != NULL) {
        if ((~v8->f0xa4_32 & 0x7ffe) == 0) {
            v10 = 12;
        } else {
            v11 = v8->f0xa0_32;
            v10 = ((uint64_t)((uint8_t)sub_144d9d7a0((uint16_t)v11, v11 >> 16) ^ 1) << 1) + 10;
        }
        if (v8->f0x30_8 != 3) {
            v12 = (uint32_t)v10 | 0x20;
        } else {
            v13 = (struct s_142f91ec0_36 *)sub_145238d70(v8->f0x9c_32);
            if (__builtin_expect(!!(v13 != NULL), 0)) {
                if (v13->f0x58_32 == -1) {
                    v12 = (uint32_t)v10 | 0x20;
                } else if (v13->f0x5c_32 == 0xffff) {
                    v12 = (uint32_t)v10 | 0x20;
                } else {
                    v12 = ((uint8_t)v13->f0x74_16 & 8) != 0 ? (uint32_t)v10 : (uint32_t)(v10 + 32);
                }
            } else {
                v12 = (uint32_t)v10 | 0x20;
            }
        }
        *(uint64_u *)&local_17d[5] = v12;
        v14 = (struct s_142f91ec0_35 *)sub_142f97880(v4, v8);
    } else {
        v14 = (struct s_142f91ec0_35 *)sub_142f97880(v4, 0);
        *(uint64_u *)&local_17d[5] = 14;
    }
    v15 = v14 == NULL;
    v16 = v15 ? (uint64_t)32 : 72;
    *(uint32_u *)&local_17d[1] = *(uint8_t *)(v15 ? (uint64_t)&g_147f00acc : (uint64_t)&g_147f00af4);
    sub_144fde390(((struct s_140380920_0 *)(local_168)), local_f8, 0);
    v17 = *(uint128_t *)&local_f8[16];
    v18 = *(uint128_t *)local_f8;
    v19 = *(uint128_t *)&local_f8[32];
    v20 = *(uint32_u *)&local_f8[12];
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = VCALL(v4, 66)(v4);
    if (v4->f0x30_8 == 3) {
        v24 = (struct s_142f91ec0_37 *)sub_144e63d10(v4->f0x9c_32);
        if (v24 != NULL) {
            v25 = (struct s_142f91ec0_38 *)v24->f0x928_64;
            if (v25 != NULL) {
                v23 = (uint128_t)as_u32(v25->f0x28_f32 + -0.1f);
            }
        }
    }
    v26 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v17);
    local_17e = 0;
    v27 = (struct class_14655f2f0 *)sub_145b66ec0(&local_17e, ((struct s_140937c20_0 *)(sub_145b66e70(((struct s_1403c5e10_32 *)(a1->f0x78_64))))), ((struct s_140040480_32 *)(v6)), v4, ((uint64_t)(v7)), ((uint64_t)(v9)));
    if (__builtin_expect(!!(v27 != NULL), 0)) {
        v28 = v_fadd32x4(v18, v18);
        v29 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        v30 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
        v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
        v32 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
        v33 = v_fmuladd32x4(v30, v28, v_fmul32x4(v21, v31));
        v34 = v_fmuladd32x4(v_fneg32x4(v21), v32, v_fmul32x4(v29, v28));
        v35 = v_fmuladd32x4(v_fneg32x4(v32), v30, v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        sub_145b67090(local_f8, v27, local_17e);
        v36 = *(uint32_u *)&local_f8[48];
        v37 = *(uint32_u *)&local_f8[52];
        v38 = *(uint32_u *)&local_f8[56];
        v39 = v_fmuladd32x4(v_fmul32x4(v19, v_shuffle32x4(v35, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3)), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v19, v_shuffle32x4(v33, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3)), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v19, v_shuffle32x4(v34, v_shuffle32x4(v35, v33, 0, 5, 2, 3), 4, 5, 2, 3)), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v26)));
        v40 = v_fsub32x4(v39, v_shuffle32x4(v39, v23, -1, -1, 4, -1));
        v41 = *(uint64_u *)&local_17d[5];
    } else {
        local_118 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_118, local_f8);
        v42 = *(uint128_t *)local_f8;
        v43 = (uint64_t)v_fsub32x4(v26, v42);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = *(uint32_u *)(g_147f00a98 + v16);
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = (uint128_t)as_u32(as_f32((uint32_t)v48) * as_f32((uint32_t)v48));
        if ((v_fcmp_ugt32x4(v46, v_shuffle32x4(v49, v49, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v50 = rsqrtps(v46);
            v51 = (uint128_t)as_u32(as_f32((uint32_t)v48) - *(float_u *)(v15 ? (uint64_t)&g_147f00abc : (uint64_t)&g_147f00ae4));
            v52 = v_fsub32x4(v42, v_shuffle32x4(v42, v23, -1, -1, 4, -1));
            v53 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v43);
            v54 = v_fmax_x86_32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), 0);
            v41 = *(uint64_u *)&local_17d[5];
            v40 = v_fmuladd32x4(v53, v54, v52);
        } else {
            v55 = rsqrtps(v46);
            v56 = as_f32((uint32_t)v48) + as_f32((uint32_t)v48);
            v41 = *(uint64_u *)&local_17d[5];
            v57 = (uint128_t)as_u32(v56 * v56);
            v58 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v43);
            if ((v_fcmp_ugt32x4(v46, v_shuffle32x4(v57, v57, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v59 = v_fsub32x4(v42, v_shuffle32x4(v42, v23, -1, -1, 4, -1));
                v60 = v_fmax_x86_32x4(v48, 0);
                v40 = v_fmuladd32x4(v58, v60, v59);
            } else {
                v61 = (uint128_t)as_u32(as_f32((uint32_t)v48) + *(float_u *)(v15 ? (uint64_t)&g_147f00abc : (uint64_t)&g_147f00ae4));
                v40 = v_fmuladd32x4(v_fneg32x4(v58), v_shuffle32x4(v61, v61, 0, 0, 0, 0), v26);
            }
        }
    }
    v62 = *(uint32_u *)&local_17d[1];
    if (v15) {
        v63 = (void *)&g_147f00abc;
        v64 = v40;
    } else {
        v65 = *(uint128_t *)(((char *)((void *)v14)) + 112);
        v66 = *(uint128_t *)(((char *)((void *)v14)) + 80);
        v67 = *(uint128_t *)(((char *)((void *)v14)) + 64);
        v68 = *(uint128_t *)(((char *)((void *)v14)) + 96);
        v69 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
        v70 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
        v71 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
        v72 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
        v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v74 = v_fmuladd32x4(v_shuffle64x2(v73, v73, 1, 3), 0x4200000042000000, v65);
        v75 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
        v76 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
        v77 = v_fmuladd32x4(v_fneg32x4(v70), v76, v_fmul32x4(v69, v75));
        v78 = v_fmuladd32x4(v_fneg32x4(v75), v72, v_fmul32x4(v71, v76));
        v79 = v_fmuladd32x4(v_fneg32x4(v71), v69, v_fmul32x4(v72, v70));
        v80 = v_shuffle32x4(v_fmul32x4(v77, v68), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = rcpps(v82);
        v84 = v_shuffle32x4(v79, v77, 0, 4, 1, 5);
        v85 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83);
        v86 = v_shuffle32x4(v78, 0, 0, 4, 1, 5);
        v87 = (uint32_t)v74;
        v88 = v_shuffle32x4(v_shuffle32x4(v79, v77, 2, 6, 3, 7), v_shuffle32x4(v78, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v89 = v_shuffle32x4(v84, v86, 0, 4, 1, 5);
        v90 = v_shuffle32x4(v84, v86, 2, 6, 3, 7);
        v91 = (uint32_t)v40;
        v63 = (void *)&g_147f00ae4;
        v64 = v_fmuladd32x4(v_fmul32x4(v85, v88), v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v85, v90)), v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v85, v89), v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v88), v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v_fneg32x4(v90), v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v89)))), v85))))));
    }
    v92 = *(float_u *)v63;
    v93 = v62 & 1;
    if (!(v92 > 0.0f)) {
        v94 = NULL;
        v95 = 0;
    } else {
        v94 = ((char *)((void *)a1)) + 0xad20;
        *(uint128_t *)v94 = v_shuffle32x4(v40, (uint128_t)as_u32(v92), 0, 1, 2, 4);
        v95 = 1;
    }
    v96 = v41 | v93;
    if (v15) {
        v97 = 0x1ffff;
        v98 = (void *)&g_147f00ac8;
        v99 = (void *)&g_147f00ac0;
    } else {
        v100 = v14->f0x30_8;
        v101 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v100 << 3))));
        v102 = (uint32_t)(((uint64_t)v14 - v101->f0x0_64) / v101->f0x8_32) & 0x1ffff;
        v97 = (((uint32_t)v100 & 0x1f) << 17) | v102 | ((*(uint32_u *)(v101->f0x28_64 + ((uint64_t)v102 << 2)) << 5) & 0xffc00000);
        v98 = (void *)&g_147f00af0;
        v99 = (void *)&g_147f00ae8;
    }
    a1->f0xad00_32 = v97;
    v103 = ((struct s_1401013c0_1 *)(*(ptr_u *)&local_17d[13]));
    v104 = *(uint32_u *)v98;
    v105 = *(uint32_u *)v99;
    v106 = *(uint32_u *)(g_147f00a98 + v16);
    local_108 = v64;
    sub_140b8fe90(v103, &local_108, v106, v96, 0x3f800000, 0x3f800000, v92, v95, ((uint64_t)(v94)), 6, 0xbf800000, v105, ((uint64_t)(v14)), v104, 0xbf800000, 0xbf800000, 0);
    *(uint128_t *)v2 = v64;
    return;
}

void sub_142f926e0(struct class_1463b0020 *a1)
{
    int32_t v1, v19, v67, v72, v76;
    uint64_t v2, v7, v8, v20, v37, v38, v68, v74, v75, v77;
    struct s_142f926e0_32 *v3, *v4;
    struct s_142f96ae0_0 *v5;
    uint32_t v6, v10, v11;
    struct s_142f926e0_33 *v9;
    bool v12;
    uint128_t v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33,
        v34, v35, v36, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v69, v70, v71;
    float v30;
    void *v73;
    uint8_t local_368[40];
    uint32_t local_340;
    uint8_t local_33c[100];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[292];
    uint128_t local_188;
    uint8_t local_178[64];
    uint8_t local_138[96];

    v1 = a1->f0x9598_32;
    if (__builtin_expect(!!(v1 < 0 || v1 >= (int32_t)a1->f0x9590_32), 0)) {
        sub_142f94470(a1, 4);
        v2 = 12;
    } else {
        v3 = (struct s_142f926e0_32 *)a1->f0x20_64;
        if (__builtin_expect(!!(v3 == NULL || v3->f0x30_8 != 3), 0)) {
            v4 = NULL;
        } else {
            v4 = v3;
        }
        v5 = ((struct s_140c44a50_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 0x9390)));
        if (a1->f0xad04_8 != 0) {
            *(v256_u *)local_2b8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_2b8[32] = 0xffffffff;
            *(v256_u *)&local_2b8[48] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_2b8[80] = 0xffffffff;
            *(v256_u *)&local_2b8[96] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_2b8[128] = 0xffffffff;
            *(v256_u *)&local_2b8[144] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_2b8[176] = 0xffffffff;
            *(v256_u *)&local_2b8[192] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_2b8[224] = 0xffffffff;
            *(v256_u *)&local_2b8[240] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_2b8[272] = 0xffffffff;
            *(uint32_u *)&local_2b8[288] = 0;
            local_340 = 0;
            v6 = a1->f0xad00_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) {
                v8 = 0;
            } else {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (v9 == NULL) {
                    v8 = 0;
                } else {
                    v10 = v9->f0x30_32;
                    v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                    v8 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0;
                }
            }
            if ((uint8_t)sub_1420ce770(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 0xad04)), local_33c, &local_340, local_138, 6) == 0) {
                return;
            }
            v12 = v8 == 0;
            if (v12) {
                v13 = 0x3f800000;
                v14 = 0x3f80000000000000;
                v15 = u128(0x3f800000, 0x0);
                v16 = 0;
            } else {
                v17 = *(uint128_t *)(v8 + 112);
                v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v13 = *(uint128_t *)(v8 + 64);
                v14 = *(uint128_t *)(v8 + 80);
                v15 = *(uint128_t *)(v8 + 96);
                v16 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
            }
            if (*(uint32_u *)local_33c == 1) {
                sub_145071840(((struct s_1400ff690_0 *)(local_178)));
                sub_140fc9250(((struct s_1400ff690_0 *)(local_178)), ((struct s_1400016d0_33 *)(v3)));
                sub_141b36670(&local_2c8, ((struct s_1401013c0_1 *)(local_178)));
                local_188 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                sub_144dc3790(&local_188, &local_2d8);
                v19 = local_340;
                if (v19 < 1) {
                    v20 = 0;
                } else {
                    v21 = local_2d8;
                    v22 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0xad10), v21);
                    *(uint128_t *)&local_33c[84] = v21;
                    v23 = (uint64_t)v22;
                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = rsqrtps(v26);
                    v28 = *(uint32_u *)(v12 ? (uint64_t)&g_147f00ac4 : (uint64_t)&g_147f00aec);
                    v29 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), v22);
                    v30 = *(float_u *)(v12 ? (uint64_t)&g_147f00ad0 : (uint64_t)&g_147f00af8);
                    v31 = local_2c8;
                    *(uint128_t *)&local_33c[36] = v29;
                    v32 = (uint128_t)as_u32(v30 * v30);
                    *(uint128_t *)&local_33c[20] = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v33 = (uint128_t)as_u32(*(float_u *)(v12 ? (uint64_t)&g_147f00ad4 : (uint64_t)&g_147f00afc) * 0.017453292f);
                    *(uint128_t *)&local_33c[4] = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                    v34 = *(uint32_u *)(v12 ? (uint64_t)&g_147f00ad8 : (uint64_t)&g_147f00b00);
                    v35 = v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v23);
                    *(uint128_t *)&local_33c[68] = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                    v36 = *(uint32_u *)(v12 ? (uint64_t)&g_147f00adc : (uint64_t)&g_147f00b04);
                    *(uint128_t *)&local_33c[52] = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                    v38 = (int64_t)v19 + 1;
                    v37 = ((int64_t)v19 << 4) + (uint64_t)local_138 - 16;
                    do {
                        v39 = *(uint32_u *)v37;
                        v40 = *(uint32_u *)(v37 + 4);
                        v41 = *(uint32_u *)(v37 + 8);
                        v42 = v_fmuladd32x4(v15, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v16)));
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fsub32x4(v31, v_shuffle32x4(v42, v42, 2, 2, 6, 6)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_142f92b7e;
                        v43 = (uint64_t)v_fsub32x4(v42, *(uint128_u *)&local_33c[84]);
                        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v46) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v47 = rsqrtps(v46);
                            v48 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v46), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43), v43);
                            v49 = v_shuffle32x4(v_fmul32x4(v48, *(uint128_u *)&local_33c[36]), 0, 0, 1, 2, 7);
                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                            if ((v_fcmp_ugt32x4(v51, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v52 = *(uint128_t *)&local_33c[20], v53 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7), v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), v55 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), v56 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))), v57 = rsqrtps(v56), v58 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v51), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v59 = v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v60 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v59), v61 = v_fmul32x4(v58, v58), v62 = v_fmuladd32x4(v_fmul32x4(v61, v61), v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda))), v63 = rsqrtps(v60), v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v60) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60), (v_fcmp_uge32x4(*(uint128_t *)&local_33c[4], v_select32x4(v58, v_fmuladd32x4(v_fneg32x4(v62), v64, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v64, v62)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) goto continue_142f92b7e;
                        }
                        v65 = v_fmul32x4(v43, *(uint128_u *)&local_33c[52]);
                        v66 = *(uint128_t *)&local_33c[68];
                        v67 = *(uint32_u *)&local_2b8[288];
                        v68 = (uint64_t)local_368 + (int64_t)v67 * 48;
                        *(uint32_u *)&local_2b8[288] = v67 + 1;
                        *(uint128_t *)(v68 + 176) = v42;
                        v69 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                        v70 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        *(uint128_t *)(v68 + 192) = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
                    continue_142f92b7e:
                        v38 = v38 - 1;
                        v37 = v37 - 16;
                    } while (v38 > 1);
                    v20 = *(int32_u *)&local_2b8[288];
                }
                sub_142f96b40(local_2b8, local_368 + v20 * 48 + 176, v20);
                v72 = *(uint32_u *)&local_2b8[288];
                if (v72 >= 1) {
                    v73 = ((char *)((void *)a1)) + 0xac90;
                    v74 = ((int64_t)v72 << 4) + ((int64_t)v72 << 5);
                    v75 = 0;
                    do {
                        v76 = a1->f0xacf0_32;
                        a1->f0xacf0_32 = v76 + 1;
                        v77 = v75 + 48;
                        *(uint128_t *)(((char *)(v73)) + ((int64_t)v76 << 4)) = *(uint128_t *)(local_368 + v75 + 176);
                        v75 = v77;
                    } while (v74 != v75);
                }
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 7);
                return;
            }
        }
        if ((uint8_t)sub_142f96b00(((struct s_1401906a0_37 *)(v5)), v4) == 0) {
            if ((uint8_t)sub_142f96ae0(v5) == 0) {
                v2 = 5;
            } else {
                v2 = 11;
            }
        } else {
            v2 = 9;
        }
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
}

void sub_142f92f30(struct class_1463b0020 *a1)
{
    sub_140b90060(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 0xad04))); return;
}

void sub_142f92f40(struct class_1463b0020 *a1)
{
    int32_t v1;

    v1 = a1->f0x959c_32;
    a1->f0x959c_32 = (v1 > -1 ? v1 : -1) + 1;
    return;
}

void sub_142f92f60(struct class_1463b0020 *a1)
{
    int32_t v1, v4;
    uint64_t v2;
    struct s_142f96ae0_0 *v3;
    struct s_142f92f60_32 *v5;

    v1 = a1->f0x9598_32;
    if (__builtin_expect(!!(v1 < 0 || v1 >= (int32_t)a1->f0x9590_32), 0)) {
        sub_142f94470(a1, 4);
        v2 = 12;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
    }
    v3 = ((struct s_140c44a50_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 0x9390)));
    if (v3 == NULL) {
        sub_142f94470(a1, 4);
        v2 = 12;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
    }
    v4 = a1->f0x959c_32;
    if (__builtin_expect(!!(v4 >= 0), 1)) {
        if (v4 < (int32_t)a1->f0xacf0_32) {
            v2 = 8;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
        }
    }
    v5 = (struct s_142f92f60_32 *)a1->f0x20_64;
    if (v5 == NULL || v5->f0x30_8 != 3) {
        v5 = NULL;
    }
    if ((uint8_t)sub_142f96b00(((struct s_1401906a0_37 *)(v3)), v5) == 0) {
        v2 = (uint8_t)sub_142f96ae0(v3) != 0 ? (uint32_t)11 : 5;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
    }
    a1->f0x959c_32 = 0xffffffff;
    v2 = 9;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
}

void sub_142f93010(struct class_1463b0020 *a1)
{
    int32_t v1, v3;
    struct s_142f93010_32 *v2;
    struct s_142f93010_33 *v4;
    void *v5, *v6;
    struct s_141b53690_0 *v7;
    uint128_t v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30,
        v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v119, v120, v123;
    struct s_142f93010_34 *v10;
    struct s_142f93010_35 *v11;
    float v12, v33;
    struct class_14655f2f0 *v25;
    uint64_t v26, v118;
    struct s_145b66e70_0 *v94;
    uint16_t v121, v122;
    uint8_t local_1ca;
    uint8_t local_1c9;
    uint8_t local_1c8[79];
    uint8_t local_178[79];
    uint8_t local_128[80];

    v1 = a1->f0x9598_32;
    if (__builtin_expect(!!(v1 < 0 || v1 >= (int32_t)a1->f0x9590_32), 0)) {
        sub_142f94470(a1, 4);
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 12); return;
    }
    v2 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 0x9390)));
    sub_1417af450(((struct class_1463cbe40 *)(((char *)((void *)a1)) + 0x9620)));
    v3 = a1->f0x959c_32;
    if (v3 < 0) {
        return;
    }
    v4 = (struct s_142f93010_33 *)a1->f0x20_64;
    if (v4 == NULL || v3 >= (int32_t)a1->f0xacf0_32 || v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1458b8330(((struct s_1458b8330_0 *)(v2))) == 0) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 0xac90;
    v6 = ((char *)((void *)a1)) + 48;
    v7 = (struct s_141b53690_0 *)sub_140ded9c0(a1->f0x74_32);
    v8 = VCALL(v4, 66)(v4);
    if (v4->f0x30_8 != 3) {
        v9 = v8;
    } else {
        v10 = (struct s_142f93010_34 *)sub_144e63d10(v4->f0x9c_32);
        if (v10 == NULL) {
            v9 = v8;
        } else {
            v11 = (struct s_142f93010_35 *)v10->f0x928_64;
            if (v11 == NULL) {
                v9 = v8;
            } else {
                v12 = v11->f0x28_f32;
                v8 = (uint128_t)as_u32(v12);
                v9 = (uint128_t)as_u32(v12 + -0.1f);
            }
        }
    }
    v13 = v_fadd32x4(v_shuffle32x4(v8, v9, -1, -1, 4, -1), *(uint128_u *)(((char *)(v5)) + ((uint64_t)a1->f0x959c_32 << 4)));
    sub_144fa06a0(((struct s_1401013c0_1 *)(v6)), local_1c8);
    v14 = *(uint128_t *)local_1c8;
    local_1c9 = 0;
    v15 = (uint64_t)v_fsub32x4(v14, v13);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), 0x3f800000);
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v23 = v_fmuladd32x4(v22, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v21, 0x3f800000));
    v24 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v22));
    v25 = (struct class_14655f2f0 *)sub_145b66ec0(&local_1c9, ((struct s_140937c20_0 *)(sub_145b66e70(((struct s_1403c5e10_32 *)(a1->f0x78_64))))), ((struct s_140040480_32 *)(v2)), v4, ((uint64_t)(v6)), ((uint64_t)(v7)));
    if (__builtin_expect(!!(v25 != NULL), 0)) {
        sub_145b67090(local_1c8, v25, local_1c9);
        v26 = sub_1416a3030(((struct s_1416a3030_0 *)(v2)));
        v27 = *(uint128_t *)&local_1c8[48];
        if ((uint8_t)v26 != 0) {
            v28 = v_fmul32x4(v27, v27);
            v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = rsqrtps(v30);
            v32 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v31, v_fneg32x4(v31)), v27);
            v33 = as_f32((uint32_t)as_u128(atan2f(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v32, v32, 1, 1, 7, 7))));
            v34 = (uint128_t)as_u32(v33 * -0.63661975f);
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            v36 = (v35 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v37 = v_ftosi_rtz32x4(v_fadd32x4(v35, v36));
            v38 = v_sitof32x4(v37);
            v39 = v_fmuladd32x4(v38, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0))));
            v40 = v_fmul32x4(v39, v39);
            v41 = v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
            v42 = v37 & u128(0x100000001, 0x100000001);
            v43 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v44 = v_select32x4(v_eq32x4(v42, 0), v41, v43);
            v45 = v_select32x4(v_sub32x4(0, v42), v41, v43);
            v46 = v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
            v47 = v_select32x4(v_eq32x4(v_sub32x4(v37, v_eq32x4(v36, v36)) & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
            v48 = v_fmul32x4(v23, v46);
            v49 = v_fmul32x4(v23, v47);
            v50 = v_shuffle32x4(v49, v49, 1, 0, 7, 7);
            v51 = v_fadd32x4(v48, v50);
            v52 = v_fmul32x4(v47, v20);
            v53 = v_fmul32x4(v46, v20);
            v54 = v_fmul32x4(v47, v24);
            v55 = v_fmul32x4(v46, v24);
            v56 = v_shuffle32x4(v52, v52, 1, 0, 7, 7);
            v57 = v_shuffle32x4(v54, v54, 1, 0, 7, 7);
            v58 = v_fadd32x4(v53, v56);
            v59 = v_fadd32x4(v55, v57);
            v23 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v50, v48), v51, 0, 4, 1, 5), v_shuffle32x4(v23, v51, 2, 1, 5, 7), 2, 1, 4, 6);
            v20 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v56, v53), v58, 0, 4, 1, 5), v_shuffle32x4(v20, v58, 2, 1, 5, 7), 2, 1, 4, 6);
            v24 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v57, v55), v59, 0, 4, 1, 5), v_shuffle32x4(v24, v59, 2, 1, 5, 7), 2, 1, 4, 6);
        }
        v60 = *(uint128_t *)local_1c8;
        v61 = *(uint128_t *)&local_1c8[16];
        v62 = *(uint128_t *)&local_1c8[32];
        v63 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
        v64 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
        v65 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
        v66 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
        v67 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
        v68 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
        v69 = v_fmuladd32x4(v_fneg32x4(v66), v65, v_fmul32x4(v63, v64));
        v70 = v_fmuladd32x4(v_fneg32x4(v63), v68, v_fmul32x4(v67, v65));
        v71 = v_fmuladd32x4(v_fneg32x4(v67), v64, v_fmul32x4(v68, v66));
        v72 = v_shuffle32x4(v_fmul32x4(v69, v62), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = rcpps(v74);
        v76 = v_shuffle32x4(v71, v69, 0, 4, 1, 5);
        v77 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75);
        v78 = v_shuffle32x4(v70, 0, 0, 4, 1, 5);
        v79 = (uint32_t)v27;
        v80 = v_shuffle32x4(v_shuffle32x4(v71, v69, 2, 6, 3, 7), v_shuffle32x4(v70, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v81 = v_shuffle32x4(v76, v78, 0, 4, 1, 5);
        v82 = v_shuffle32x4(v76, v78, 2, 6, 3, 7);
        v83 = v_fmul32x4(v77, v82);
        v84 = v_fmul32x4(v77, v80);
        v85 = v_fmul32x4(v77, v81);
        v86 = (uint32_t)v83;
        v87 = (uint32_t)v85;
        v88 = v_fmul32x4(v77, v_fmuladd32x4(v_fneg32x4(v80), v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v82, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v81, v_shuffle32x4(v79, v79, 0, 0, 0, 0))))));
        v89 = (uint32_t)v84;
        v90 = (uint32_t)v88;
        v91 = v_fmuladd32x4(v24, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmuladd32x4(v23, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v13)));
        v92 = v_fmuladd32x4(v24, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v23)));
        v93 = v_fmuladd32x4(v24, v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v23, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
        v24 = v_fmuladd32x4(v24, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmul32x4(v23, v_shuffle32x4(v89, v89, 0, 0, 0, 0))));
        v23 = v92;
        v20 = v93;
    } else {
        v94 = (struct s_145b66e70_0 *)a1->f0x78_64;
        if (v94 == NULL) {
            return;
        }
        local_1ca = 0;
        *(uint64_u *)local_1c8 = 0;
        *(uint64_u *)&local_1c8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_1c8[16] = 0;
        *(uint64_u *)&local_1c8[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_1c8[40] = 0x3f8000003f800000;
        *(uint128_t *)&local_1c8[48] = 0;
        *(uint32_u *)&local_1c8[64] = 0x1ffff;
        *(uint64_u *)&local_1c8[68] = 0;
        *(uint16_u *)&local_1c8[76] = 255;
        *(uint8_t *)&local_1c8[78] = 0;
        if (v7 == NULL) {
            return;
        }
        if ((uint8_t)sub_141b53690(v7, ((struct s_1402da0c0_46 *)(local_1c8)), v4, ((struct s_1401013c0_1 *)(v6)), *(uint32_u *)(v2->f0x2c_32 != 0 ? (uint64_t)&v2->f0x2c_32 : (uint64_t)v94 + 64), ((uint64_t)(v2)), ((uint64_t)(&local_1ca)), 0, 0) == 0) {
            return;
        }
        sub_144fde390(((struct s_140380920_0 *)(local_1c8)), local_178, 0);
        v95 = *(uint128_t *)&local_178[16];
        v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v95, v95, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v91 = v_shuffle32x4(v13, v_fmuladd32x4(v_shuffle64x2(v96, v96, 1, 3), 0x4200000042000000, v95), 0, 1, 6, 3);
    }
    v97 = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
    v98 = v_shuffle32x4(v24, v_shuffle32x4(v23, v20, 0, 5, 2, 3), 4, 5, 2, 3);
    v99 = v_shuffle32x4(v_shuffle32x4(v23, v20, 4, 5, 2, 3), v24, 0, 5, 2, 3);
    v100 = v_shuffle32x4(v99, v99, 1, 2, 4, 4);
    v101 = v_fadd32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 6), v_shuffle32x4(v98, v98, 1, 2, 4, 5));
    v102 = v_fadd32x4(v101, v_shuffle32x4(v98, v98, 0, 1, 6, 4));
    *(uint64_u *)&local_1c8[8] = 0x3f80000000000000;
    *(uint64_u *)local_1c8 = 0;
    *(uint128_t *)&local_1c8[16] = 0;
    *(uint64_u *)&local_1c8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_1c8[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_1c8[48] = 0;
    *(uint32_u *)&local_1c8[64] = 0x1ffff;
    *(uint64_u *)&local_1c8[68] = 0;
    *(uint16_u *)&local_1c8[76] = 255;
    *(uint8_t *)&local_1c8[78] = 0;
    v103 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v98, v101), v102, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v104 = (uint32_t)v_fcmp_olt32x4(0, v102);
    v105 = rsqrtps(v103);
    v106 = v_shuffle32x4(v_shuffle32x4(v20, v24, 4, 5, 2, 3), v23, 2, 0, 5, 4);
    v107 = v_fadd32x4(v106, v100);
    v108 = v_fsub32x4(v106, v100);
    v109 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v110 = v_shuffle32x4(v107, v108, 4, 1, 2, 3);
    v111 = v_shuffle32x4(v107, v108, 0, 5, 2, 3);
    v112 = (uint32_t)v109;
    v113 = (uint32_t)v23;
    v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
    v115 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
    *(uint128_t *)local_178 = v_select32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v109, v109, 3, 3, 7, 7), v_shuffle32x4(v108, v103, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v114, v97) & v_fcmp_olt32x4(v115, v97), v_fmul32x4(v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v107, v108, 1, 0, 6, 6), v103, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v114, v115), v_fmul32x4(v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v111, v111, 1, 2), v103, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v110, v110, 0, 2, 5, 4), v103, 4, 1, 2, 3)))));
    v116 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v117 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v116), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v116, v116), v91));
    v118 = v_truncsats32to16x4(v_ftosi_rtz32x4(v117));
    *(uint128_t *)&local_178[16] = v_shuffle32x4(v_shuffle32x4(v91, v_fmuladd32x4(v_fneg32x4(v117), u128(0x4200000042000000, 0x4200000042000000), v91), 4, 5, 2, 3), ((uint128_t)v118 << 64) | v118, 0, 1, 2, 4);
    v119 = v_fmuladd32x4(v24, v24, v_fmuladd32x4(v20, v20, v_fmul32x4(v23, v23)));
    v120 = rsqrtps(v119);
    *(uint128_t *)&local_178[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v119) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v119);
    *(uint128_t *)&local_178[48] = 0;
    *(uint32_u *)&local_178[64] = 0x1ffff;
    *(uint64_u *)&local_178[68] = 0;
    *(uint16_u *)&local_178[76] = 255;
    *(uint8_t *)&local_178[78] = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_1453b2ce0)(local_178, 255);
    sub_141d14470(((struct s_1402da0c0_46 *)(local_1c8)), v4, v4, ((struct s_1402da0c0_46 *)(local_178)));
    v121 = a1->f0x70_16;
    v122 = ((uint32_t)v121 & 1) | 4;
    v123 = sub_145d247b0(((struct s_1400016d0_33 *)(a1->f0x20_64)), v121);
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_128)), ((struct s_141302cd0_1 *)(local_1c8)));
    sub_145b66d10(a1, v4, v6, ((uint64_t)(local_128)), (uint32_t)v123, ((uint64_t)(v2)), v122);
    a1->f0x95a0_32 = a1->f0x95a0_32 + 1;
    return;
}

void sub_142f939e0(struct class_1463b0020 *a1)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v4;
    uint8_t local_70[8];
    uint8_t local_68[79];

    v1 = ((char *)((void *)a1)) + 0x9620;
    if ((uint32_t)sub_1453085a0(((struct s_14012eab0_0 *)(v1))) != 1) {
        return;
    }
    v2 = a1->f0x9598_32;
    if (__builtin_expect(!!(v2 < 0 || v2 >= (int32_t)a1->f0x9590_32), 0)) {
        sub_142f94470(a1, 4);
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 12); return;
    }
    v3 = *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v2 << 3) + 0x9390);
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0x3f80000000000000;
    *(uint128_t *)&local_68[16] = 0;
    *(uint64_u *)&local_68[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_68[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_68[48] = 0;
    *(uint32_u *)&local_68[64] = 0x1ffff;
    *(uint64_u *)&local_68[68] = 0;
    *(uint16_u *)&local_68[76] = 255;
    *(uint8_t *)&local_68[78] = 0;
    if ((uint8_t)sub_145d2bc20(((struct s_145d2bc20_0 *)(v1)), local_70, ((struct s_1402da0c0_46 *)(local_68))) == 0) {
        v4 = 7;
    } else {
        sub_142f944b0(a1, ((void *)(v3)), ((struct s_1402da0c0_46 *)(local_68)), 2);
        a1->f0xa8_8 = a1->f0xa8_8 | 4;
        v4 = 12;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4);
    return;
}

void sub_142f93af0(struct class_1463b0020 *a1)
{
    sub_1417af450(((struct class_1463cbe40 *)(((char *)((void *)a1)) + 0x9620))); return;
}

void sub_142f93b00(struct class_1463b0020 *a1)
{
    int32_t v1, v4;
    uint64_t v2;
    struct s_142f93b00_32 *v3;

    v1 = a1->f0x9598_32;
    if (v1 < 0 || v1 >= (int32_t)a1->f0x9590_32) {
        sub_142f94470(a1, 4);
        v2 = 12;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
    }
    v3 = ((struct s_140250010_38 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 0x9390)));
    if (v3 == NULL) {
        sub_142f94470(a1, 4);
        v2 = 12;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
    }
    v4 = a1->f0x959c_32;
    if (v4 >= 0) {
        if (v4 < *(uint16_u *)&g_147f00b10) {
            if (v4 == 0 || (v3->f0x158_8 & 2) == 0) {
                v2 = 10;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
            }
        }
    }
    v2 = (uint8_t)sub_142f96ae0(((struct s_140c44a50_33 *)(v3))) != 0 ? (uint32_t)11 : 5;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
}

void sub_142f93b90(struct class_1463b0020 *a1)
{
    int32_t v1;
    struct s_14546b690_1 *v2;
    struct s_142f94520_2 *v3;
    void *v4;
    uint32_t v5;
    uint64_t v6;
    struct s_142f94520_3 *v7;
    uint16_t v8;
    uint8_t local_e8[79];
    uint8_t local_98[88];

    v1 = a1->f0x9598_32;
    if (v1 < 0 || v1 >= (int32_t)a1->f0x9590_32) {
        sub_142f94470(a1, 4);
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 12); return;
    }
    sub_1417af450(((struct class_1463cbe40 *)(((char *)((void *)a1)) + 0x9620)));
    v2 = (struct s_14546b690_1 *)a1->f0x20_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v3 = ((struct s_142f94520_2 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x9598_32 << 3) + 0x9390)));
    if (v3 != NULL) {
        if ((uint8_t)sub_1458b8330(((struct s_1458b8330_0 *)(v3))) != 0) {
            v4 = ((char *)((void *)a1)) + 48;
            *(uint64_u *)local_e8 = 0;
            *(uint64_u *)&local_e8[8] = 0x3f80000000000000;
            *(uint128_t *)&local_e8[16] = 0;
            *(uint64_u *)&local_e8[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[40] = 0x3f8000003f800000;
            *(uint128_t *)&local_e8[48] = 0;
            *(uint32_u *)&local_e8[64] = 0x1ffff;
            *(uint64_u *)&local_e8[68] = 0;
            *(uint16_u *)&local_e8[76] = 255;
            *(uint8_t *)&local_e8[78] = 0;
            v5 = a1->f0x959c_32;
            v6 = ((uint64_t)(sub_140ded9c0(a1->f0x74_32)));
            v7 = (struct s_142f94520_3 *)a1->f0x78_64;
            if ((uint8_t)sub_142f94520(((struct s_1402da0c0_46 *)(local_e8)), ((struct s_140937c20_0 *)(sub_145b66e70(v7))), v3, v7, ((uint64_t)(v2)), ((uint64_t)(v4)), v6, v5) != 0) {
                v8 = ((uint32_t)(uint8_t)sub_145d24770(((struct s_1400016d0_33 *)(a1->f0x20_64)), a1->f0x70_16) << 5) | 0x14;
                sub_141302cd0(((struct s_140a0ad50_0 *)(local_98)), ((struct s_141302cd0_1 *)(local_e8)));
                sub_145b66d10(a1, v2, v4, ((uint64_t)(local_98)), 0xbf800000, ((uint64_t)(v3)), v8);
                a1->f0x95a0_32 = a1->f0x95a0_32 + 1;
            }
        }
    }
    return;
}

void sub_142f93d30(struct class_1463b0020 *a1)
{
    uint8_t v1, v3;
    void *v2, *v12;
    uint64_t v4, v5, v7, v9, v11;
    struct s_142f94520_2 *v6;
    uint32_t v8;
    struct s_142f94520_3 *v10;
    uint8_t local_98[79];
    uint8_t local_40[8];

    v1 = a1->f0x9642_8;
    v2 = ((char *)((void *)a1)) + 0x9620;
    if (!((v1 & 1) == 0)) {
        v4 = sub_1453085a0(((struct s_14012eab0_0 *)(v2)));
        if ((uint32_t)v4 != 1) {
            return;
        }
        v3 = a1->f0x9642_8;
    } else {
        v3 = v1;
    }
    *(uint64_u *)&local_98[8] = 0x3f80000000000000;
    *(uint64_u *)local_98 = 0;
    *(uint128_t *)&local_98[16] = 0;
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_98[48] = 0;
    *(uint32_u *)&local_98[64] = 0x1ffff;
    *(uint64_u *)&local_98[68] = 0;
    *(uint16_u *)&local_98[76] = 255;
    *(uint8_t *)&local_98[78] = 0;
    v5 = a1->f0x9598_32;
    v6 = ((struct s_142f94520_2 *)(*(ptr_u *)(((char *)((void *)a1)) + (v5 << 3) + 0x9390)));
    if ((v3 & 1) != 0) {
        if ((uint8_t)sub_145d2bc20(((struct s_145d2bc20_0 *)(v2)), local_40, ((struct s_1402da0c0_46 *)(local_98))) == 0) {
            v7 = 9;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v7);
            return;
        }
    } else {
        v8 = a1->f0x959c_32;
        v9 = ((uint64_t)(sub_140ded9c0(a1->f0x74_32)));
        v10 = (struct s_142f94520_3 *)a1->f0x78_64;
        v11 = a1->f0x20_64;
        v12 = ((char *)((void *)a1)) + 48;
        if ((uint8_t)sub_142f94520(((struct s_1402da0c0_46 *)(local_98)), ((struct s_140937c20_0 *)(sub_145b66e70(v10))), v6, v10, v11, ((uint64_t)(v12)), v9, v8) == 0) {
            v7 = 9;
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v7);
            return;
        }
        v5 = a1->f0x9598_32;
    }
    if (__builtin_expect(!!((int32_t)v5 < 0 || (int32_t)v5 >= (int32_t)a1->f0x9590_32), 0)) {
        sub_142f94470(a1, 4);
        v7 = 12;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v7);
        return;
    }
    sub_142f944b0(a1, v6, ((struct s_1402da0c0_46 *)(local_98)), 2);
    a1->f0xa8_32 = a1->f0xa8_32 | 0x20004;
    v7 = 12;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v7);
    return;
}

void sub_142f93ec0(struct class_1463b0020 *a1)
{
    int32_t v1;
    uint64_t v2, v5, v73;
    struct s_145b66e90_1 *v3;
    struct s_1454c4680_0 *v4;
    void *v6;
    struct class_14655f2f0 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72;
    uint8_t local_1b9;
    uint8_t local_1b8[64];
    uint8_t local_178[80];
    uint8_t local_128[79];

    v1 = a1->f0x9598_32;
    if (__builtin_expect(!!(v1 < 0 || v1 >= (int32_t)a1->f0x9590_32), 0)) {
        sub_142f94470(a1, 4);
        v2 = 12;
    } else {
        v3 = ((struct s_140040480_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 0x9390)));
        if (v3 != NULL) {
            v4 = (struct s_1454c4680_0 *)a1->f0x20_64;
            local_1b9 = 0;
            v5 = ((uint64_t)(sub_140ded9c0(a1->f0x74_32)));
            v6 = ((char *)((void *)a1)) + 48;
            v7 = (struct class_14655f2f0 *)sub_145b66ec0(&local_1b9, ((struct s_140937c20_0 *)(sub_145b66e70(((struct s_1403c5e10_32 *)(a1->f0x78_64))))), v3, v4, ((uint64_t)(v6)), v5);
            if (v7 != NULL && (local_1b9 & 1) == 0) {
                *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_1b8 = 0x3f800000;
                *(uint32_u *)&local_1b8[20] = 0x3f800000;
                *(uint32_u *)&local_1b8[40] = 0x3f800000;
                sub_141b93fe0(v7, local_1b8);
                v8 = *(uint128_t *)local_1b8;
                v9 = *(uint128_t *)&local_1b8[16];
                v10 = *(uint128_t *)&local_1b8[32];
                v11 = *(uint32_u *)&local_1b8[56];
                v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
                v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
                v14 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
                v15 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                v16 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                v17 = v_fmuladd32x4(v_fneg32x4(v15), v14, v_fmul32x4(v12, v13));
                v18 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                v19 = v_fmuladd32x4(v_fneg32x4(v18), v13, v_fmul32x4(v15, v16));
                v20 = v_fmuladd32x4(v_fneg32x4(v12), v16, v_fmul32x4(v14, v18));
                v21 = v_shuffle32x4(v_fmul32x4(v17, v10), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
                v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v25 = rcpps(v24);
                v26 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25);
                v27 = v_shuffle32x4(v19, v17, 0, 4, 1, 5);
                v28 = *(uint32_u *)&local_1b8[52];
                v29 = v_shuffle32x4(v_shuffle32x4(v19, v17, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v30 = v_shuffle32x4(v27, v23, 0, 4, 1, 5);
                v31 = v_shuffle32x4(v27, v23, 2, 6, 3, 7);
                v32 = *(uint32_u *)&local_1b8[48];
                v33 = v_fmul32x4(v30, v26);
                v34 = v_fmul32x4(v31, v26);
                v35 = *(uint128_t *)(((char *)((void *)v4)) + 80);
                v36 = v_fmul32x4(v29, v26);
                v37 = *(uint128_t *)(((char *)((void *)v4)) + 64);
                v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v31, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0))))), v26);
                v39 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                v40 = *(uint128_t *)(((char *)((void *)v4)) + 96);
                v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v42 = (uint32_t)v33;
                v43 = v_fmuladd32x4(v40, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
                v44 = (uint32_t)v34;
                v45 = (uint32_t)v36;
                v46 = v_fmuladd32x4(v40, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
                v47 = (uint32_t)v38;
                v48 = v_fmuladd32x4(v40, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
                v49 = v_fmuladd32x4(v40, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmuladd32x4(v37, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v39))));
                v50 = v_shuffle32x4(v48, v_shuffle32x4(v43, v46, 0, 5, 2, 3), 4, 5, 2, 3);
                v51 = v_shuffle32x4(v_shuffle32x4(v43, v46, 4, 5, 2, 3), v48, 0, 5, 2, 3);
                v52 = v_shuffle32x4(v48, v48, 2, 2, 6, 6);
                v53 = v_shuffle32x4(v51, v51, 1, 2, 4, 4);
                v54 = v_fadd32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 6), v_shuffle32x4(v50, v50, 1, 2, 4, 5));
                v55 = v_fadd32x4(v54, v_shuffle32x4(v50, v50, 0, 1, 6, 4));
                v56 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v50, v54), v55, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v57 = (uint32_t)v_fcmp_olt32x4(0, v55);
                v58 = rsqrtps(v56);
                v59 = v_shuffle32x4(v_shuffle32x4(v46, v48, 4, 5, 2, 3), v43, 2, 0, 5, 4);
                v60 = v_fadd32x4(v59, v53);
                v61 = v_fsub32x4(v59, v53);
                v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v56, v_fmul32x4(v58, v58)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v63 = v_shuffle32x4(v60, v61, 4, 1, 2, 3);
                v64 = v_shuffle32x4(v60, v61, 0, 5, 2, 3);
                v65 = (uint32_t)v62;
                v66 = v_shuffle32x4(v46, v46, 1, 1, 5, 5);
                v67 = (uint32_t)v43;
                v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                *(uint128_t *)local_128 = v_select32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v_shuffle32x4(v61, v56, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v68, v52) & v_fcmp_olt32x4(v66, v52), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v60, v61, 1, 0, 6, 6), v56, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v68, v66), v_fmul32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v64, v64, 1, 2), v56, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v63, v63, 0, 2, 5, 4), v56, 4, 1, 2, 3)))));
                v69 = v_fmuladd32x4(v48, v48, v_fmuladd32x4(v43, v43, v_fmul32x4(v46, v46)));
                v70 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v71 = rsqrtps(v69);
                v72 = v_fround_rtz32x4(v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v70, v70)));
                v73 = v_truncsats32to16x4(v_ftosi_rtz32x4(v72));
                *(uint128_t *)&local_128[16] = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), ((uint128_t)v73 << 64) | v73, 0, 1, 2, 4);
                *(uint128_t *)&local_128[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v69);
                *(uint128_t *)&local_128[48] = 0;
                *(uint32_u *)&local_128[64] = 0x1ffff;
                *(uint64_u *)&local_128[68] = 0;
                *(uint16_u *)&local_128[76] = 255;
                *(uint8_t *)&local_128[78] = 0;
                sub_1453b2ce0(local_128);
                sub_14194ab40(((struct s_140a0ad50_0 *)(local_178)));
                sub_141d14470(((struct s_1402da0c0_46 *)(local_178)), v4, v4, ((struct s_1402da0c0_46 *)(local_128)));
                sub_142f944b0(a1, v3, ((struct s_1402da0c0_46 *)(local_178)), 2);
                a1->f0xa8_8 = a1->f0xa8_8 | 0x3c;
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 12);
                return;
            }
        }
        v2 = 5;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v2); return;
}

void sub_142f94470(struct class_1463b0020 *a1, uint32_t a2)
{
    uint8_t local_68[80];

    sub_14194ab40(((struct s_140a0ad50_0 *)(local_68)));
    sub_142f944b0(a1, 0, ((struct s_1402da0c0_46 *)(local_68)), a2);
    return;
}

void sub_142f944b0(struct class_1463b0020 *a1, void *a2, struct s_142f944b0_2 *a3, uint32_t a4)
{
    v256_t v1;
    uint32_t v2;

    a1->f0xad38_64 = (uint64_t)a2;
    v1 = *(v256_u *)(((char *)((void *)a3)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 0xad40) = *(v256_u *)a3;
    *(v256_u *)(((char *)((void *)a1)) + 0xad50) = v1;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 0xad70)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a3)) + 48)));
    v2 = a3->f0x4b_32;
    a1->f0xad88_32 = a3->f0x48_32;
    a1->f0xad8b_32 = v2;
    a1->f0xad90_32 = a4;
    return;
}

int32_t sub_142f94520(struct s_141b53690_1 *a1, struct s_141acb730_2 *a2, struct s_142f94520_2 *a3, struct s_142f94520_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t rbx;
    struct s_140e34740_0 *v1;
    uint8_t v2;
    uint32_t v3, v6, v7;
    struct s_141b53690_0 *v4;
    struct s_141b53690_3 *v5;
    uint128_t v8, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v131, v132;
    uint64_t v9, v12, v130;
    struct class_14655f2f0 *v40;
    float v47;
    uint8_t local_149;
    uint8_t local_148[79];
    uint128_t local_f8;

    v1 = (struct s_140e34740_0 *)a5;
    v2 = (v1 != NULL) & (a3 != NULL);
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(v2 != 1), 1)) {
        return v3;
    }
    v4 = (struct s_141b53690_0 *)a7;
    v5 = (struct s_141b53690_3 *)a6;
    if (v4 != NULL) {
        if ((uint8_t)sub_141fec3c0(a3) != 0 || (a3->f0x158_8 & 8) != 0) {
            v6 = a3->f0x2c_32;
            if (v6 != 0) {
                v7 = v6;
            } else if (a4 == NULL) {
                v7 = 0;
            } else {
                v7 = a4->f0x40_32;
            }
            if ((uint8_t)sub_141b53690(v4, a1, v1, v5, v7, ((uint64_t)(a3)), ((uint64_t)(local_148)), 0, 0) != 0) {
                return v3;
            }
        }
    }
    v8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v9 = a8;
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v8);
    if ((a3->f0x14c_8 & 0x10) != 0) {
        v12 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    } else {
        sub_144fa06a0(v5, local_148);
        v12 = v_fsub32x4(*(uint128_t *)local_148, v11);
        v9 = a8;
    }
    local_f8 = 0;
    v13 = v_shuffle32x4(v_fmul32x4((uint128_t)v12, (uint128_t)v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), (uint128_t)v12), 0x3f800000);
    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v20 = v_fmuladd32x4(v19, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v18, 0x3f800000));
    v21 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v19));
    if ((uint8_t)sub_142f94e80(&local_f8, v9) != 0) {
        v22 = local_f8;
        v23 = v_fmul32x4(v22, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v24 = (v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v25 = v_ftosi_rtz32x4(v_fadd32x4(v23, v24));
        v26 = v_sitof32x4(v25);
        v27 = v_fmuladd32x4(v26, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v22));
        v28 = v_fmul32x4(v27, v27);
        v29 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
        v30 = v25 & u128(0x100000001, 0x100000001);
        v31 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v32 = v_select32x4(v_eq32x4(v30, 0), v29, v31);
        v33 = v_select32x4(v_sub32x4(0, v30), v29, v31);
        v34 = (uint32_t)v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = (uint32_t)v_select32x4(v_eq32x4(v_sub32x4(v25, v_eq32x4(v24, v24)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v11 = v_fmuladd32x4(v21, 0, v_fmuladd32x4(0, v17, v_fmuladd32x4(0, v20, v11)));
        v38 = v_fmuladd32x4(v21, 0, v_fmuladd32x4(v35, v17, v_fmul32x4(v20, v37)));
        v39 = v_fmuladd32x4(v21, 0, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v17), v37, v_fmul32x4(v20, v35))));
        v21 = v_fmuladd32x4(v17, 0, v_fmuladd32x4(v20, 0, v21));
        v20 = v38;
        v17 = v39;
    }
    local_149 = 0;
    v40 = (struct class_14655f2f0 *)sub_145b66ec0(&local_149, a2, ((struct s_140040480_32 *)(a3)), v1, ((uint64_t)(v5)), ((uint64_t)(v4)));
    if (__builtin_expect(!!(v40 != NULL), 0)) {
        sub_145b67090(local_148, v40, local_149);
        if ((a3->f0x14c_8 & 0x10) == 0) {
            if ((uint8_t)sub_1416a3030(((struct s_1416a3030_0 *)(a3))) != 0) {
                v41 = *(uint128_t *)&local_148[48];
                v42 = v_fmul32x4(v41, v41);
                v43 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                v45 = rsqrtps(v44);
                v46 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v44) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v45, v_fneg32x4(v45)), v41);
                v47 = as_f32((uint32_t)as_u128(atan2f(v46 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v46, v46, 1, 1, 7, 7))));
                v48 = (uint128_t)as_u32(v47 * -0.63661975f);
                v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                v50 = (v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v51 = v_ftosi_rtz32x4(v_fadd32x4(v49, v50));
                v52 = v_sitof32x4(v51);
                v53 = v_fmuladd32x4(v52, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v52), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0))));
                v54 = v_fmul32x4(v53, v53);
                v55 = v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v53);
                v56 = v51 & u128(0x100000001, 0x100000001);
                v57 = v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v58 = v_select32x4(v_eq32x4(v56, 0), v55, v57);
                v59 = v_select32x4(v_sub32x4(0, v56), v55, v57);
                v60 = v_select32x4(v_eq32x4(v51 & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000));
                v61 = v_select32x4(v_eq32x4(v_sub32x4(v51, v_eq32x4(v50, v50)) & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000));
                v62 = v_fmul32x4(v20, v60);
                v63 = v_fmul32x4(v20, v61);
                v64 = v_shuffle32x4(v63, v63, 1, 0, 7, 7);
                v65 = v_fadd32x4(v62, v64);
                v66 = v_fmul32x4(v61, v17);
                v67 = v_fmul32x4(v60, v17);
                v68 = v_fmul32x4(v21, v61);
                v69 = v_fmul32x4(v21, v60);
                v70 = v_shuffle32x4(v66, v66, 1, 0, 7, 7);
                v71 = v_shuffle32x4(v68, v68, 1, 0, 7, 7);
                v72 = v_fadd32x4(v67, v70);
                v73 = v_fadd32x4(v69, v71);
                v20 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v64, v62), v65, 0, 4, 1, 5), v_shuffle32x4(v20, v65, 2, 1, 5, 7), 2, 1, 4, 6);
                v17 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v70, v67), v72, 0, 4, 1, 5), v_shuffle32x4(v17, v72, 2, 1, 5, 7), 2, 1, 4, 6);
                v21 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v71, v69), v73, 0, 4, 1, 5), v_shuffle32x4(v21, v73, 2, 1, 5, 7), 2, 1, 4, 6);
            }
        }
        v74 = *(uint128_t *)local_148;
        v75 = *(uint128_t *)&local_148[16];
        v76 = *(uint128_t *)&local_148[32];
        v77 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
        v78 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
        v79 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
        v80 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
        v81 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
        v82 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
        v83 = v_fmuladd32x4(v_fneg32x4(v80), v79, v_fmul32x4(v77, v78));
        v84 = v_fmuladd32x4(v_fneg32x4(v77), v82, v_fmul32x4(v81, v79));
        v85 = v_fmuladd32x4(v_fneg32x4(v81), v78, v_fmul32x4(v82, v80));
        v86 = v_shuffle32x4(v_fmul32x4(v83, v76), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = rcpps(v88);
        v90 = v_shuffle32x4(v85, v83, 0, 4, 1, 5);
        v91 = *(uint32_u *)&local_148[56];
        v92 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v89, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89);
        v93 = v_shuffle32x4(v84, 0, 0, 4, 1, 5);
        v94 = *(uint32_u *)&local_148[48];
        v95 = v_shuffle32x4(v_shuffle32x4(v85, v83, 2, 6, 3, 7), v_shuffle32x4(v84, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v96 = v_shuffle32x4(v90, v93, 0, 4, 1, 5);
        v97 = v_shuffle32x4(v90, v93, 2, 6, 3, 7);
        v98 = *(uint32_u *)&local_148[52];
        v99 = v_fmul32x4(v92, v97);
        v100 = v_fmul32x4(v92, v96);
        v101 = v_fmul32x4(v92, v95);
        v102 = (uint32_t)v99;
        v103 = (uint32_t)v100;
        v104 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v95), v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v97, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmul32x4(v96, v_shuffle32x4(v94, v94, 0, 0, 0, 0))))), v92);
        v105 = (uint32_t)v104;
        v106 = (uint32_t)v101;
        v11 = v_fmuladd32x4(v21, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v11)));
        v107 = v_fmuladd32x4(v21, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v103, v103, 0, 0, 0, 0))));
        v108 = v_fmuladd32x4(v21, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v102, v102, 0, 0, 0, 0))));
        v21 = v_fmuladd32x4(v21, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
        v20 = v107;
        v17 = v108;
    }
    v109 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
    v110 = v_shuffle32x4(v21, v_shuffle32x4(v20, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    v111 = v_shuffle32x4(v_shuffle32x4(v20, v17, 4, 5, 2, 3), v21, 0, 5, 2, 3);
    v112 = v_shuffle32x4(v111, v111, 1, 2, 4, 4);
    v113 = v_fadd32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 6), v_shuffle32x4(v110, v110, 1, 2, 4, 5));
    v114 = v_fadd32x4(v113, v_shuffle32x4(v110, v110, 0, 1, 6, 4));
    v115 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v110, v113), v114, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v116 = rsqrtps(v115);
    v117 = v_shuffle32x4(v_shuffle32x4(v17, v21, 4, 5, 2, 3), v20, 2, 0, 5, 4);
    v118 = v_fadd32x4(v112, v117);
    v119 = v_fsub32x4(v117, v112);
    v120 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v121 = v_shuffle32x4(v118, v119, 4, 1, 2, 3);
    v122 = v_shuffle32x4(v118, v119, 0, 5, 2, 3);
    v123 = (uint32_t)v120;
    v124 = (uint32_t)v20;
    v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
    v126 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
    v127 = (uint32_t)v_fcmp_olt32x4(0, v114);
    *(uint128_t *)local_148 = v_select32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v120, v120, 3, 3, 7, 7), v_shuffle32x4(v119, v115, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v126, v109) & v_fcmp_olt32x4(v125, v109), v_fmul32x4(v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v118, v119, 1, 0, 6, 6), v115, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v125, v126), v_fmul32x4(v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v122, v122, 1, 2), v115, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v121, v121, 0, 2, 5, 4), v115, 4, 1, 2, 3), v_shuffle32x4(v123, v123, 0, 0, 0, 0)))));
    v128 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v129 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v128), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v128, v128), v11));
    v130 = v_truncsats32to16x4(v_ftosi_rtz32x4(v129));
    *(uint128_t *)&local_148[16] = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v129), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v130 << 64) | v130, 0, 1, 2, 4);
    v131 = v_fmuladd32x4(v21, v21, v_fmuladd32x4(v17, v17, v_fmul32x4(v20, v20)));
    v132 = rsqrtps(v131);
    *(uint128_t *)&local_148[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v131) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v131);
    *(uint128_t *)&local_148[48] = 0;
    *(uint32_u *)&local_148[64] = 0x1ffff;
    *(uint64_u *)&local_148[68] = 0;
    *(uint16_u *)&local_148[76] = 255;
    *(uint8_t *)&local_148[78] = 0;
    sub_1453b2ce0(local_148);
    sub_141d14470(a1, v1, v1, ((struct s_1402da0c0_46 *)(local_148)));
    return v3;
}

int8_t sub_142f94e80(void *a1, uint32_t a2)
{
    uint8_t v1;
    uint128_t v2;

    *(uint128_t *)a1 = 0;
    v1 = (*(uint16_u *)&g_147f00b10 > a2) & ((int32_t)a2 > -1);
    if (v1 == 1) {
        v2 = (uint128_t)as_u32(*(float_u *)(*(uint64_u *)&g_147f00b08 + ((uint64_t)a2 << 2)) * 0.017453292f);
        *(uint128_t *)a1 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    }
    return v1;
}

void *sub_142f94ed0(struct s_142f94ed0_0 *a1, uint32_t a2, uint32_t a3, struct s_142f95010_1 *a4)
{
    uint64_t v1, v4, v5, v6, v7, v9, v12, v13, v15;
    uint32_t v2, v3;
    void *v8, *v11, *v14;
    bool v10, v16;

    v1 = sub_142f95010(a3, a4, a2);
    if (v1 == 0) {
        return NULL;
    }
    v2 = a1->f0x210_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = v2 - 1;
    v4 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = a1->f0x220_64;
    v7 = ((uint32_t)(v5 >> 33) ^ (uint32_t)v5) & v3;
    v8 = (void *)(v6 + (v7 << 7));
    v9 = *(uint64_u *)v8;
    v10 = v9 == 0;
    if (__builtin_expect(!!(((v9 == v1) | v10) != 0), 0)) {
        return (void *)(v10 ? v9 : (uint64_t)v8 + 16);
    }
    v11 = (void *)(v6 + 128);
    v12 = v7;
    do {
        v12 = (uint32_t)(((v12 << 7) + (uint64_t)v11 - v6) >> 7) & v3;
        v13 = *(uint64_u *)(v6 + (v12 << 7));
    } while (((v13 != 0) & (v13 != v1)) != 0);
    if (v13 != 0) {
        do {
            v7 = (uint32_t)(((v7 << 7) + (uint64_t)v11 - v6) >> 7) & v3;
            v14 = (void *)(v6 + (v7 << 7));
            v15 = *(uint64_u *)v14;
            v16 = v15 != 0;
        } while ((v16 & (v15 != v1)) != 0);
        if (v16) {
            return ((char *)(v14)) + 16;
        }
    }
    return NULL;
}

uint64_t sub_142f95010(uint32_t a1, struct s_142f95010_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v7, v8, v9;
    struct s_142f95010_32 *v4;
    struct s_142f95010_33 *v10;
    struct s_142f95010_34 *v11;
    uint32_t local_24;

    v1 = a1 != 0 ? a1 : 0x5f06e0ac;
    v2 = a3 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a3 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v5 >> 17) & 0x3ff) != a3 >> 22) {
                v3 = 0;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = 0;
                } else {
                    v7 = v4->f0x0_64;
                    if (v7 == 0) {
                        v3 = 0;
                    } else {
                        v3 = v7 + v2 * v4->f0x8_32;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v8 = v1;
    } else {
        v3 = v3 + a2->f0x28_32;
        if ((uint8_t)sub_1416a3030(a2) == 0) {
            v9 = VCALL(a2, 5)(a2);
            if ((uint8_t)sub_14138dc70((uint32_t)v9) == 0) {
                return ((uint64_t)v1 << 32) | v3;
            }
            v10 = ((struct s_14024ba00_35 *)(*(ptr_u *)&g_14ab7f650));
            v11 = (struct s_142f95010_34 *)sub_1400ff260(((struct s_1400262f0_0 *)(v10->f0x28_64)), v10->f0x30_16, v1);
            if (v11 == NULL || (v11->f0x72_8 & 0x40) == 0) {
                return ((uint64_t)v1 << 32) | v3;
            }
        }
        sub_14120a580(&local_24, ((struct s_1403c5e10_32 *)(a2)));
        v8 = v1 + (uint64_t)local_24;
    }
    return (v8 << 32) | v3;
}

void sub_142f95120(struct s_142f95120_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    int32_t v1, v4, v26;
    struct s_142f95120_32 *v2, *v6, *v21, *v23;
    uint64_t v3, v5, v7, v9, v14, v22, v24, v25, v27;
    uint128_t v8, v12, v18, v20;
    v256_t v10, v11, v13, v16, v17, v19;
    void *v15, *v29;
    struct s_142f95120_33 *v28;

    v1 = a1->f0x0_32;
    v2 = (struct s_142f95120_32 *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 7;
    v4 = a2 > 32 ? a2 : 32;
    if (a2 < 65) {
        v5 = v4;
        v6 = ((struct s_142f95120_32 *)(((char *)((void *)a1)) + 32));
    } else {
        v6 = (struct s_142f95120_32 *)sub_144d9c140(16, (uint64_t)v4 << 7);
        v5 = v4;
        a4 = __clobbered_xmm3;
    }
    a1->f0x10_64 = (uint64_t)v6;
    v7 = v3 + (uint64_t)v2;
    v8 = v_eq32x4(a4, a4);
    a1->f0x0_32 = v4;
    v9 = (v5 + 3) & 0xfffffffffffffffc;
    v10 = zext256_64(v5 - 1);
    v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
    v12 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
    v13 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v14 = 0;
    v15 = ((char *)((void *)v6)) + 384;
    do {
        v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v12) & 1) != 0) {
            *(uint64_u *)(((char *)(v15)) - 384) = 0;
        }
        v17 = or256(v16, v256(0x3, 0x2, 0x1, 0x0));
        v18 = v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        if (((uint8_t)((v_shuffle32x4(v18, v18, 2, 2, 2, 2) ^ v8) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v15)) - 256) = 0;
        }
        v19 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
        v20 = extract64_256(v19, 128);
        if (((uint8_t)((v_shuffle64x2(v20, v20, 0, 0) ^ v8) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v15)) - 128) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v19, 128), extract128_256(v19, 128), 2, 2, 2, 2) ^ v8) >> 96) & 1) != 0) {
            *(uint64_u *)v15 = 0;
        }
        v14 = v14 + 4;
        v15 = ((char *)(v15)) + 512;
    } while (v9 != v14);
    if (v1 == 0) {
        if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v21 = v2;
    do {
        v22 = v21->f0x0_64;
        if (v22 == 0) goto continue_b22;
        v23 = (struct s_142f95120_32 *)a1->f0x10_64;
        v24 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
        v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
        v26 = a1->f0x0_32 - 1;
        v27 = ((uint32_t)(v25 >> 33) ^ (uint32_t)v25) & v26;
        v28 = ((struct s_142f95120_32 *)(((char *)((void *)v23)) + (v27 << 7)));
        if (v28->f0x0_64 != 0) {
            v29 = ((char *)((void *)v23)) + 128;
            do {
                v27 = (uint32_t)(((v27 << 7) + (uint64_t)v29 - (uint64_t)v23) >> 7) & v26;
                v28 = ((struct s_142f95120_32 *)(((char *)((void *)v23)) + (v27 << 7)));
            } while (v28->f0x0_64 != 0);
        }
        v28->f0x0_64 = v22;
        sub_141302cd0(((struct s_140a0ad50_0 *)(((char *)((void *)v28)) + 16)), ((struct s_141302cd0_1 *)(((char *)((void *)v21)) + 16)));
        *(uint128_t *)(((char *)((void *)v28)) + 96) = *(uint128_t *)(((char *)((void *)v21)) + 96);
        v28->f0x70_8 = v21->f0x70_8;
        v21->f0x0_64 = 0;
    continue_b22:
        v21 = ((struct s_142f95120_32 *)(((char *)((void *)v21)) + 128));
    } while ((uint64_t)v21 != v7);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_142f953b0(void *a1, struct s_142f953b0_1 *a2, struct s_142f953b0_2 *a3)
{
    uint32_t v1;

    *(uint32_u *)a1 = a2->f0x64_32;
    if (a3 != NULL) {
        v1 = a3->f0x28_32;
        if (v1 != 0) {
            *(uint32_u *)a1 = v1;
        }
    }
    return;
}

int32_t sub_142f953d0(uint32_t a1)
{
    uint64_t rax;
    uint32_t v1;

    if (__builtin_expect(!!(((uint8_t)a1 & 8) != 0), 0)) {
        v1 = 0;
    } else if ((a1 & 0x1400) != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = (a1 >> 13) & 1;
    }
    return v1;
}

int8_t sub_142f953f0(struct s_142f953f0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint8_t v1;
    struct s_142f953f0_32 *v2;
    void *v3, *v7, *v14, *v15, *v16;
    uint128_t v4, v8, v10, v12, v18, v20, v21, v22, v23, v24, v25;
    struct s_142f953f0_33 *v5;
    struct s_142f953f0_34 *v6;
    float v9;
    uint64_t v11, v13, v17, v19;
    bool v26;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[37];
    uint8_t local_1a0[37];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[12];
    uint8_t local_108[12];
    uint8_t local_f8[48];
    uint8_t local_b8[48];

    if (!((a1->f0x1a_8 & 8) != 0)) {
        v2 = (struct s_142f953f0_32 *)a1->f0x28_64;
        if (v2 == NULL || v2->f0x30_8 != 3) {
            return 0;
        }
        v3 = (void *)a5;
        local_1d0 = (uint64_t)a2;
        local_1d8 = (uint64_t)a3;
        v4 = *(uint128_t *)v3;
        v5 = (struct s_142f953f0_33 *)sub_144e63d10(v2->f0x9c_32);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            return 0;
        }
        v6 = (struct s_142f953f0_34 *)v5->f0x928_64;
        if (v6 == NULL) {
            return 0;
        }
        *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_b8[32] = 0xffffffff00000000;
        *(ptr_u *)local_1a0 = local_b8;
        *(uint16_u *)&local_b8[40] = 0xffff;
        *(uint128_u *)&local_1a0[8] = 0;
        *(uint64_u *)&local_1a0[24] = 0x1ffffffff;
        *(uint32_u *)&local_1a0[32] = 0;
        *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        *(ptr_u *)local_1c8 = local_f8;
        *(uint64_u *)&local_f8[32] = 0xffffffff00000000;
        *(uint128_u *)&local_1c8[8] = 0;
        *(uint64_u *)&local_1c8[24] = 0x1ffffffff;
        *(uint32_u *)&local_1c8[32] = 0;
        *(uint8_t *)&local_1a0[36] = 0;
        *(uint16_u *)&local_f8[40] = 0xffff;
        *(uint8_t *)&local_1c8[36] = 0;
        v7 = ((char *)((void *)v2)) + 112;
        v8 = *(uint128_t *)v7;
        local_158 = v8;
        sub_144dc3790(&local_158, local_108);
        v9 = v6->f0x28_f32 * 0.5f;
        *(float_u *)&local_108[8] = *(float_u *)&local_108[8] - v9;
        local_168 = v8;
        sub_144dc3790(&local_168, local_118);
        *(float_u *)&local_118[8] = v9 + *(float_u *)&local_118[8];
        v10 = VCALL(v6, 8)(v6, local_118, 0xffff, local_f8);
        local_128 = v4;
        v11 = sub_142f96710(((struct s_142f96710_0 *)(local_1a0)), local_108, &local_128, v10, a4);
        v12 = VCALL(v6, 8)(v6);
        local_138 = v4;
        v13 = sub_142f96710(((struct s_142f96710_0 *)(local_1c8)), local_118, &local_138, v12, a4);
        if (__builtin_expect(!!((uint8_t)v11 != 0 || (uint8_t)v13 != 0), 0)) {
            a1->f0x1a_8 = a1->f0x1a_8 | 8;
            if (((uint8_t)v13 & (uint8_t)v11) != 1) {
                v14 = (void *)local_1d8;
                v15 = (void *)local_1d0;
                if ((uint8_t)v11 == 0) {
                    v16 = *(ptr_u *)local_1c8;
                } else {
                    v16 = *(ptr_u *)local_1a0;
                }
                *(uint128_t *)(((char *)((void *)a1)) + 432) = *(uint128_t *)v16;
                *(uint128_t *)(((char *)((void *)a1)) + 448) = *(uint128_t *)(((char *)(v16)) + 16);
            } else {
                local_178 = *(uint128_t *)v7;
                sub_144dc3790(&local_178, &local_148);
                v17 = *(uint64_u *)local_1a0;
                v18 = local_148;
                v19 = *(uint64_u *)local_1c8;
                v20 = *(uint128_t *)v17;
                v21 = v_fsub32x4(v20, v18);
                v22 = v_fmul32x4(v21, v21);
                v23 = *(uint128_t *)v19;
                v24 = v_fsub32x4(v23, v18);
                v25 = v_fmul32x4(v24, v24);
                v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                if (!v26) {
                    v20 = v23;
                }
                *(uint128_t *)(((char *)((void *)a1)) + 432) = v20;
                v14 = (void *)local_1d8;
                v15 = (void *)local_1d0;
                *(uint128_t *)(((char *)((void *)a1)) + 448) = *(uint128_t *)((v26 ? v17 : v19) + 16);
            }
            *(uint128_t *)v15 = *(uint128_t *)(((char *)((void *)a1)) + 432);
            *(uint128_t *)v14 = *(uint128_t *)(((char *)((void *)a1)) + 448);
            sub_144e510e0(((struct class_1463708a0 *)(local_1c8)));
            sub_144e510e0(((struct class_1463708a0 *)(local_1a0)));
            return 1;
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_1c8)));
        sub_144e510e0(((struct class_1463708a0 *)(local_1a0)));
        v1 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 432);
        *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 448);
        v1 = 1;
    }
    return v1;
}

void sub_142f95740(void *a1, struct s_142f95740_1 *a2, void *a3, struct s_142f95740_3 *a4)
{
    struct s_1440b92d0_0 *v1;
    uint16_t v2, v15;
    uint64_t v3, v13, v16;
    float v4, v12, v14, v23;
    void *v5, *v7;
    struct s_1400746e0_0 *v6;
    uint32_t v8, v17, v19;
    uint128_t v9, v10, v11, v20, v21, v22;
    struct s_1400746e0_0 *v18;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_a8[64];

    *(uint32_u *)a1 = 0;
    if (((a4 == NULL) | (a2 == NULL)) != 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 81))(a4)   == 0) {
        return;
    }
    v1 = (struct s_1440b92d0_0 *)sub_1450da490(a4->f0x9c_32);
    v2 = a2->f0x20_16;
    *(ptr_u *)&local_b8[8] = a1;
    if (v2 == 0) {
        local_bc = 0;
    } else {
        if (v1 == NULL) {
            local_bc = 0;
            v3 = 0;
            v4 = 3.4028235e38f;
            for (;;) {
                v5 = (void *)a2->f0x18_64;
                *(v256_u *)local_a8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_a8 = 0x3f800000;
                *(uint32_u *)&local_a8[20] = 0x3f800000;
                *(uint32_u *)&local_a8[40] = 0x3f800000;
                v6 = (struct s_1400746e0_0 *)VCALL(a4, 21)(a4);
                v7 = ((char *)(v5)) + (v3 << 3);
                sub_14006e840(v6, ((struct s_14002cac0_1 *)(local_b8)), *(uint32_u *)v7);
                v8 = *(uint32_u *)&local_b8[4];
                if (((v8 != -1) & *(uint8_t *)local_b8) != 1) goto continue_b17;
                VCALL(a4, 29)(a4, v8, local_a8);
                v9 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)&local_a8[48]);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                if (v4 > v12) {
                    local_bc = *(uint32_u *)v7;
                    v4 = v12;
                }
            continue_b17:
                v3 = v3 + 1;
                if (v3 >= a2->f0x20_16) {
                    *(uint32_u *)*(uint64_u *)&local_b8[8] = local_bc;
                    return;
                }
            }
        }
        local_bc = 0;
        v13 = 0;
        v14 = 3.4028235e38f;
        v15 = v2;
        do {
            v16 = a2->f0x18_64 + (v13 << 3);
            v17 = *(uint32_u *)v16;
            if ((uint8_t)sub_1440b92d0(v1, v17) != 0) goto continue_b10;
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_a8 = 0x3f800000;
            *(uint32_u *)&local_a8[20] = 0x3f800000;
            *(uint32_u *)&local_a8[40] = 0x3f800000;
            v18 = (struct s_1400746e0_0 *)VCALL(a4, 21)(a4, v17);
            sub_14006e840(v18, ((struct s_14002cac0_1 *)(local_b8)), *(uint32_u *)v16);
            v19 = *(uint32_u *)&local_b8[4];
            if (((v19 != -1) & *(uint8_t *)local_b8) == 1) {
                VCALL(a4, 29)(a4, v19, local_a8);
                v20 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)&local_a8[48]);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                if (v14 > v23) {
                    local_bc = *(uint32_u *)v16;
                    v14 = v23;
                }
            }
            v15 = a2->f0x20_16;
        continue_b10:
            v13 = v13 + 1;
        } while (v13 < v15);
    }
    *(uint32_u *)*(uint64_u *)&local_b8[8] = local_bc;
    return;
}

int8_t sub_142f959a0(struct s_145311e80_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_145311e80(a1)));
    if ((uint8_t)v1 != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 64))) & 7) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_142f959d0(void *a1, struct s_142f8ca10_0 *a2, struct s_142f959d0_2 *a3)
{
    uint128_t v1, v2, v13, v20, v29, v30, v35, v36, v43, v44, v47, v49, v55, v56, v58;
    void *v3, *v15, *v17, *v21, *v25, *v41, *v48, *v53;
    float v4, v16, v32, v34, v37, v39, v40, v42, v45, v46;
    uint32_t v5, v26;
    uint64_t v6, v22, v24, v27, v51, v57, v59;
    v256_t v7, v8, v9, v10, v11, v12, v18;
    struct s_142f959d0_33 *v14;
    struct s_144f65500_0 *v19;
    struct s_142f959d0_35 *v23;
    struct s_142f959d0_36 *v28;
    struct s_142f959d0_37 *v31;
    uint16_t v33, v50;
    struct s_142f959d0_38 *v38;
    struct s_142f959d0_39 *v52, *v54;
    uint8_t local_1258[37];
    uint32_t local_122c;
    uint8_t local_1228[37];
    uint128_t local_11f8;
    uint128_t local_11e8;
    uint8_t local_11d8[16];
    uint8_t local_11c8[2080];
    uint128_t local_9a8;
    uint128_t local_998;
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    v1 = *(uint32_u *)&g_149e43e4c;
    v2 = *(uint32_u *)&g_149e43e48;
    local_968 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_978 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    if ((uint8_t)sub_141932950(a2, &local_978, &local_968) == 0) {
        local_122c = 0;
        local_988 = 0;
        *(uint64_u *)a1 = 0xc9742400c9742400;
        *(uint64_u *)(((char *)(a1)) + 8) = 0xc9742400c9742400;
        sub_142f8ca10(a2, &local_122c, &local_988);
        sub_144fa06a0(a2, local_11d8);
        v3 = ((char *)((void *)a3)) + 112;
        local_9a8 = *(uint128_t *)v3;
        sub_144dc3790(&local_9a8, local_958);
        v4 = f32_max_x86(*(float_u *)&local_11d8[8], *(float_u *)&local_958[8]);
        *(uint32_u *)&local_4b8[368] = 0;
        *(uint128_u *)&local_4b8[376] = 0;
        *(ptr_u *)&local_4b8[392] = local_328;
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_328[568] = 0;
        *(float_u *)&local_11d8[8] = v4;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_11c8)));
        if (*(uint8_t *)(*(uint64_u *)local_11c8 + 30) != 3) {
            memcpy(local_958, local_11c8, 1296);
        } else {
            v5 = *(uint32_u *)&local_11c8[36];
            *(v256_u *)local_958 = *(v256_u *)local_11c8;
            *(uint64_u *)&local_958[32] = 256;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 2;
                if (v5 >= 257) {
                    *(uint32_u *)&local_958[32] = v5;
                }
                memcpy(local_930, &local_11c8[40], v6);
                *(uint32_u *)&local_958[36] = v5;
            }
            v7 = *(v256_u *)&local_11c8[1096];
            v8 = *(v256_u *)&local_11c8[1128];
            v9 = *(v256_u *)&local_11c8[1064];
            *(v256_u *)&local_930[1101] = *(v256_u *)&local_11c8[1141];
            *(v256_u *)&local_930[1088] = v8;
            *(v256_u *)&local_930[1056] = v7;
            v10 = *(v256_u *)&local_11c8[1184];
            v11 = *(v256_u *)&local_11c8[1216];
            *(v256_u *)&local_930[1024] = v9;
            *(v256_u *)local_4b8 = v10;
            *(v256_u *)&local_4b8[32] = v11;
            v12 = *(v256_u *)&local_11c8[1264];
            *(v256_u *)&local_4b8[64] = *(v256_u *)&local_11c8[1248];
            *(v256_u *)&local_4b8[80] = v12;
        }
        v13 = *(uint128_t *)local_11d8;
        *(ptr_u *)local_958 = local_4b8;
        local_998 = v13;
        sub_14157ae30(((struct s_140095710_0 *)(local_958)), a3, &local_998, -1.0f);
        v14 = (struct s_142f959d0_33 *)sub_144e63d10(a3->f0x9c_32);
        if (v14 != NULL) {
            v15 = (void *)v14->f0x928_64;
            if (v15 != NULL) {
                v16 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v15, 8))(v15)) * 0.5f;
                *(v256_u *)&local_11c8[2048] = *(v256_u *)(((char *)(sub_14010a570(local_958))) + 48);
                v17 = (void *)sub_144febb80(local_958);
                v18 = *(v256_u *)&local_11c8[2048];
                *(uint128_t *)local_1228 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0);
                *(v256_u *)local_11c8 = v18;
                sub_1453159b0(v17, local_11c8, local_1228);
            }
        }
        *(ptr_u *)&local_4b8[376] = local_1228;
        *(v256_u *)&local_11c8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_11c8 = v256(0, 0, 0, 0);
        *(uint16_u *)&local_11c8[40] = 0xffff;
        *(uint64_u *)&local_11c8[32] = 0xffffffff00000000;
        *(v256_u *)&local_11c8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[96] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[104] = 0xffff;
        *(v256_u *)&local_11c8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[160] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[168] = 0xffff;
        *(v256_u *)&local_11c8[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[224] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[232] = 0xffff;
        *(v256_u *)&local_11c8[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[288] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[296] = 0xffff;
        *(v256_u *)&local_11c8[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[352] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[360] = 0xffff;
        *(v256_u *)&local_11c8[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[416] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[424] = 0xffff;
        *(v256_u *)&local_11c8[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[480] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[488] = 0xffff;
        *(v256_u *)&local_11c8[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[544] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[552] = 0xffff;
        *(v256_u *)&local_11c8[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[608] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[616] = 0xffff;
        *(v256_u *)&local_11c8[656] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[640] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[672] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[680] = 0xffff;
        *(v256_u *)&local_11c8[720] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[704] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[736] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[744] = 0xffff;
        *(v256_u *)&local_11c8[784] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[768] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[800] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[808] = 0xffff;
        *(v256_u *)&local_11c8[848] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[832] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[864] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[872] = 0xffff;
        *(v256_u *)&local_11c8[912] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[896] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[928] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[936] = 0xffff;
        *(v256_u *)&local_11c8[976] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[960] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[992] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[1000] = 0xffff;
        *(v256_u *)&local_11c8[1040] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[1024] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[1056] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[1064] = 0xffff;
        *(v256_u *)&local_11c8[1104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[1088] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[1120] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[1128] = 0xffff;
        *(v256_u *)&local_11c8[1168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[1152] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[1184] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[1192] = 0xffff;
        *(v256_u *)&local_11c8[1232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[1216] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[1248] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[1256] = 0xffff;
        *(v256_u *)&local_11c8[1296] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[1280] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[1312] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[1320] = 0xffff;
        *(v256_u *)&local_11c8[1360] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[1344] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[1376] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[1384] = 0xffff;
        *(v256_u *)&local_11c8[1424] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[1408] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[1440] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[1448] = 0xffff;
        *(v256_u *)&local_11c8[1488] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[1472] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[1504] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[1512] = 0xffff;
        *(v256_u *)&local_11c8[1552] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[1536] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[1568] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[1576] = 0xffff;
        *(v256_u *)&local_11c8[1616] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[1600] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[1632] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[1640] = 0xffff;
        *(v256_u *)&local_11c8[1680] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[1664] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[1696] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[1704] = 0xffff;
        *(v256_u *)&local_11c8[1744] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[1728] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[1760] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[1768] = 0xffff;
        *(v256_u *)&local_11c8[1808] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[1792] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[1824] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[1832] = 0xffff;
        *(v256_u *)&local_11c8[1872] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[1856] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[1888] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[1896] = 0xffff;
        *(v256_u *)&local_11c8[1936] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[1920] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[1952] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[1960] = 0xffff;
        *(v256_u *)&local_11c8[2000] = v256(0, 0, 0, 0);
        *(v256_u *)&local_11c8[1984] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_11c8[2016] = 0xffffffff00000000;
        *(uint16_u *)&local_11c8[2024] = 0xffff;
        *(ptr_u *)local_1228 = local_11c8;
        v19 = ((struct class_146208640 *)(*(ptr_u *)local_958));
        *(uint128_u *)&local_1228[8] = 0;
        *(uint64_u *)&local_1228[24] = 0x20ffffffff;
        *(uint32_u *)&local_1228[32] = 0;
        *(uint8_t *)&local_1228[36] = 0;
        sub_144f65500(v19, local_11c8, 32, 0);
        *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_1228;
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_958, 0, 32)   != 0) {
            if (*(uint16_u *)&local_1228[30] == 0) {
                v20 = u128(0xc9742400c9742400, 0xc9742400c9742400);
            } else {
                v21 = *(ptr_u *)local_1228;
                v22 = 0;
                v23 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                v24 = 0;
                v20 = u128(0xc9742400c9742400, 0xc9742400c9742400);
                do {
                    v25 = ((char *)(v21)) + v22;
                    v26 = *(uint32_u *)(((char *)(v25)) + 32);
                    v27 = v23->f0x28_64 + ((uint32_t)(uint16_t)v26 << 4);
                    if (*(uint16_u *)(v27 + 8) != (uint16_t)(v26 >> 16)) goto continue_b36;
                    v28 = ((struct s_142f959d0_36 *)(*(ptr_u *)v27));
                    if (v28 == NULL) goto continue_b36;
                    v29 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(((char *)(v25)) + 16)), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) >= *(float_u *)&g_1499f75a4)) goto continue_b36;
                    if (__builtin_expect(!!((v28->f0x154_8 & 1) == 0), 0)) {
                        v31 = NULL;
                    } else {
                        v31 = (struct s_142f959d0_37 *)v28->f0x48_64;
                    }
                    v32 = *(float_u *)&g_1499f7598;
                    v33 = v28->f0xf8_64;
                    if (!((v33 >> 13) & 1) && (v31 == NULL || v31->f0x30_8 != 2)) {
                        if (((uint8_t)v33 & 4) != 0) {
                            local_11e8 = *(uint128_t *)v3;
                            sub_144dc3790(&local_11e8, local_1258);
                            v34 = *(float_u *)&g_1499f759c;
                            v35 = v_fsub32x4(*(uint128_t *)local_1258, *(uint128_u *)v25);
                            v36 = v_fmul32x4(v35, v35);
                            if (v34 * v34 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) {
                                v37 = *(float_u *)&g_1499f75a0;
                                v38 = (struct s_142f959d0_38 *)sub_144e63d10(a3->f0x9c_32);
                                if (v38 == NULL) {
                                    v39 = v34;
                                    v40 = 0.0f;
                                } else {
                                    v41 = (void *)v38->f0x928_64;
                                    if (v41 == NULL) {
                                        v39 = v34;
                                        v40 = 0.0f;
                                    } else {
                                        v40 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v41, 8))(v41, local_1258));
                                        v39 = *(float_u *)&g_1499f759c;
                                    }
                                }
                                if (!(v39 > v40)) {
                                    v32 = v37;
                                    goto L_b33;
                                }
                                local_11f8 = *(uint128_t *)v3;
                                sub_144dc3790(&local_11f8, local_1258);
                                v42 = *(float_u *)&g_1499f7598;
                                v43 = v_fsub32x4(*(uint128_t *)local_1258, *(uint128_u *)(*(uint64_u *)local_1228 + v22));
                                v44 = v_fmul32x4(v43, v43);
                                v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                                v46 = as_f32(rsqrtss(as_u32(v45)));
                                v32 = f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v45) & as_u32(f32_fma(f32_fma(-0.5f, v46 * v46 * v45, 0.5f), v46, v46) * v45)) - v40) * (v37 - v42) / (v39 - v40) + v42;
                                goto L_b33;
                            }
                        }
                        v47 = *(uint32_u *)(((char *)(v25)) + 8);
                        v20 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                        goto L_b35;
                    }
                L_b33:
                    sub_14305f540(local_1258, a3);
                    v21 = *(ptr_u *)local_1228;
                    v23 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    v48 = ((char *)(v21)) + v22;
                    if (!(v32 > as_f32(as_u32(*(float_u *)local_1258 - *(float_u *)(((char *)(v48)) + 8)) & 0x7fffffff))) goto continue_b36;
                    v49 = *(uint128_u *)v48;
                    v20 = v_shuffle32x4(v49, v49, 2, 2, 2, 2);
                L_b35:
                    if ((v_fcmp_une32x4(v20, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        *(uint128_t *)a1 = v20;
                        goto L_b47;
                    }
                continue_b36:
                    v24 = v24 + 1;
                    v22 = v22 + 64;
                } while (v24 < *(uint16_u *)&local_1228[30]);
            }
            *(uint128_t *)a1 = v20;
            *(uint128_t *)local_1258 = 0;
            *(uint64_u *)&local_1258[16] = 0;
            *(uint64_u *)&local_1258[24] = 0x1ffffffff;
            *(uint32_u *)&local_1258[32] = 0;
            *(uint8_t *)&local_1258[36] = 0;
            *(ptr_u *)&local_4b8[376] = local_1258;
            sub_144ec6720();
            v50 = *(uint16_u *)&local_1258[28];
            v51 = (uint32_t)v50 << 6;
            v52 = (struct s_142f959d0_39 *)sub_144f97130(v51);
            if (__builtin_expect(!!(v50 != 0 && v52 != NULL), 1)) {
                v53 = ((char *)((void *)v52)) + v51;
                v54 = v52;
                do {
                    *(v256_u *)(((char *)((void *)v54)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v54 = v256(0, 0, 0, 0);
                    v54->f0x20_64 = 0xffffffff00000000;
                    v54->f0x28_16 = 0xffff;
                    v54 = ((struct s_1400dd220_37 *)(((char *)((void *)v54)) + 64));
                } while (v54 != v53);
            }
            *(ptr_u *)local_1258 = v52;
            sub_144ec6670();
            *(uint8_t *)&local_1258[36] = 1;
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_958)), ((void *)(*(uint64_u *)local_1258)), *(uint16_u *)&local_1258[28], 0);
            *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_1258;
            *(uint64_u *)&local_930[1096] = 4;
            if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0) != 0 && *(uint16_u *)&local_1258[30] != 0) {
                v55 = *(uint32_u *)(*(uint64_u *)local_1258 + 8);
                v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                *(uint128_t *)a1 = v56;
                if ((v_fcmp_une32x4(v56, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    sub_144e510e0(((struct class_1463708a0 *)(local_1258)));
                    goto L_b47;
                }
            }
            sub_144e510e0(((struct class_1463708a0 *)(local_1258)));
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_1228)));
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_4b8[388] = 0;
        v57 = *(uint64_u *)&local_4b8[392];
        if (__builtin_expect(!!((uint64_t)local_328 != v57 && v57 != 0), 0)) {
            sub_144d9c130(v57);
        }
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_4b8[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_958)));
        sub_140fc9280(a1, a2, 0, 0, 0);
    } else {
        sub_144fa06a0(a2, local_958);
        v58 = *(uint32_u *)&local_958[8];
        *(uint128_t *)a1 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    }
    return;
L_b47:
    sub_144e510e0(((struct class_1463708a0 *)(local_1228)));
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v59 = *(uint64_u *)&local_4b8[392];
    if (__builtin_expect(!!((uint64_t)local_328 != v59 && v59 != 0), 0)) {
        sub_144d9c130(v59);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_958)));
    return;
}

int32_t sub_142f96710(struct s_142f96710_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    uint32_t v1;
    uint64_t v2, v11, v12, v13, v14, v16, v24, v25;
    v256_t v3, v4, v5, v6, v7, v8;
    struct s_140ea24e0_1 *v9;
    struct s_142f96710_35 *v10, *v17, *v19;
    uint16_t v15;
    void *v18;
    uint128_t v20, v21, v23;
    struct s_142f96710_34 *v22;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v1 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, local_dc0, v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_dc0[1056];
        v4 = *(v256_u *)&local_dc0[1088];
        v5 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v4;
        *(v256_u *)&local_8b0[1056] = v3;
        v6 = *(v256_u *)&local_dc0[1144];
        v7 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v5;
        *(v256_u *)local_438 = v6;
        *(v256_u *)&local_438[32] = v7;
        v8 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v8;
    }
    v9 = (struct s_140ea24e0_1 *)a5;
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)&local_438[376] = a1;
    if (__builtin_expect(!!(a1->f0x20_32 == 3), 0)) {
        sub_144e71130(a1->f0x18_32);
        a1->f0x1e_16 = 0;
        a1->f0x20_32 = 0;
        v10 = (struct s_142f96710_35 *)a1->f0x0_64;
        if (v10 == NULL) goto L_b18;
        memset(v10, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v11 = 0;
            v12 = 42;
            do {
                v11 = v11 + 1;
                v13 = a1->f0x0_64 + v12;
                *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
                *(uint8_t *)v13 = 0;
                *(uint16_u *)(v13 - 2) = 0xffff;
                v12 = v12 + 64;
            } while (v11 < a1->f0x1c_16);
        }
    }
    v14 = a1->f0x0_64;
    if (__builtin_expect(!!(v14 == 0), 0)) {
    L_b18:
        sub_144ec6720();
        v15 = a1->f0x1c_16;
        v16 = (uint32_t)v15 << 6;
        v17 = (struct s_142f96710_35 *)sub_144f97130(v16);
        if (__builtin_expect(!!(v15 != 0 && v17 != NULL), 1)) {
            v18 = ((char *)((void *)v17)) + v16;
            v19 = v17;
            do {
                *(v256_u *)(((char *)((void *)v19)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v19 = v256(0, 0, 0, 0);
                v19->f0x20_64 = 0xffffffff00000000;
                v19->f0x28_16 = 0xffff;
                v19 = ((struct s_1400dd220_37 *)(((char *)((void *)v19)) + 64));
            } while (v19 != v18);
        }
        a1->f0x0_64 = (uint64_t)v17;
        sub_144ec6670();
        a1->f0x24_8 = 1;
        v14 = a1->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v14)), a1->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = a1;
    v20 = *(uint128_t *)a3;
    v21 = *(uint128_t *)a2;
    v22 = (struct s_142f96710_34 *)sub_144febb80(local_8d8);
    v23 = (uint32_t)a4;
    *(uint128_t *)local_de8 = v21;
    local_df8 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v20;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v22, local_de8, &local_df8, 0);
    *(uint32_u *)&local_438[368] = 1;
    ((void (*)(FD_ANYARGS))sub_140ea2430)(local_8d8, v9, 0, 0);
    *(uint64_u *)&local_8b0[1096] = 0x60021c4;
    *(uint64_u *)&local_8b0[1112] = 0x920d0000;
    v22->f0x60_8 = 1;
    v24 = sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v25 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v25 && v25 != 0), 1)) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v24;
}

int8_t sub_142f96ae0(struct s_142f96ae0_0 *a1)
{
    if (a1 != NULL) {
        if ((a1->f0x157_8 & 0x40) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_142f96b00(struct s_142f96b00_0 *a1, struct s_142f96b00_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((int32_t)a1->f0x154_32 < 0) {
        return v1;
    }
    if (a2 != NULL && (a1->f0x158_32 & 1) != 0) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            return v1;
        }
    }
    return 0;
}

void sub_142f96b40(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v8, v9, v11, v17, v34, v39, v46;
    void *v2, *v3, *v4, *v12, *v18, *v20, *v23, *v24, *v26, *v27, *v28, *v30, *v40, *v42, *v43, *v45,
        *v48, *v49, *v51, *v52, *v53, *v54, *v57, *v58, *v60;
    int64_t v7, v10, v15, v16, v22, v33, v35, v36, v37, v38, v47;
    uint128_t v13, v14, v29, v31, v55, v56;
    v256_t v19, v21, v25, v32, v41, v44, v50, v59;
    uint8_t local_78[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1583), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142f96fc0(((struct s_140095400_0 *)(local_78)), a1, a2);
                v3 = *(ptr_u *)local_78;
                v4 = *(ptr_u *)&local_78[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_142f96b40(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_142f96b40(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1584) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        v8 = v6 * 48 + (uint64_t)a1;
        v7 = v6 >> 1;
        v9 = ((v7 + (v6 & 0xfffffffffffffffe)) << 4) + (uint64_t)a1;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = ((char *)(a1)) + v11 * 48;
            v13 = *(uint128_t *)v12;
            v14 = *(uint128_t *)(((char *)(v12)) + 16);
            *(uint128_t *)local_78 = *(uint128_t *)(((char *)(v12)) + 32);
            if (__builtin_expect(!!(v10 > v7), 0)) {
                v15 = v11;
            } else {
                v16 = v11;
                do {
                    v17 = v16 << 1;
                    v15 = v17 + 1;
                    if ((v_fcmp_ugt32x4(*(uint128_t *)(((char *)(a1)) + v16 * 96 + 112), *(uint128_u *)(((char *)(a1)) + v15 * 48 + 16)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v15 = v17 + 2;
                    }
                    v18 = ((char *)(a1)) + v15 * 48;
                    v19 = *(v256_u *)v18;
                    v20 = ((char *)(a1)) + v16 * 48;
                    *(v256_u *)(((char *)(v20)) + 16) = *(v256_u *)(((char *)(v18)) + 16);
                    *(v256_u *)v20 = v19;
                    v16 = v15;
                } while (v16 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v15 == v7) {
                v21 = *(v256_u *)v8;
                *(v256_u *)(v9 + 16) = *(v256_u *)(v8 + 16);
                *(v256_u *)v9 = v21;
                v15 = v6;
            }
            if (v15 >= v10) {
                for (;;) {
                    v22 = (v15 - 1) >> 1;
                    v23 = ((char *)(a1)) + v22 * 48;
                    v24 = ((char *)(v23)) + 16;
                    if ((v_fcmp_ugt32x4(*(uint128_t *)v24, v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
                    v25 = *(v256_u *)v23;
                    v26 = ((char *)(a1)) + v15 * 48;
                    *(v256_u *)(((char *)(v26)) + 16) = *(v256_u *)v24;
                    *(v256_u *)v26 = v25;
                    if (v22 < v10) {
                        v15 = v22;
                        break;
                    }
                    v15 = v22;
                }
            }
            v27 = ((char *)(a1)) + v15 * 48;
            *(uint128_t *)v27 = v13;
            *(uint128_t *)(((char *)(v27)) + 16) = v14;
            *(uint128_t *)(((char *)(v27)) + 32) = *(uint128_t *)local_78;
            if (v10 > 1) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 49) {
            return;
        }
        for (;;) {
            v28 = ((char *)(a2)) - 48;
            v29 = *(uint128_t *)v28;
            v30 = ((char *)(a2)) - 32;
            v31 = *(uint128_t *)v30;
            *(uint128_t *)local_78 = *(uint128_t *)(((char *)(a2)) - 16);
            v32 = *(v256_u *)(((char *)(a1)) + 16);
            *(v256_u *)v28 = *(v256_u *)a1;
            *(v256_u *)v30 = v32;
            v33 = (uint64_t)v28 - (uint64_t)a1;
            v34 = (v33 >> 4) * -6148914691236517205;
            v35 = v34 - 1;
            v36 = v35 >> 1;
            if (v36 < 1) {
                v37 = 0;
            } else {
                v38 = 0;
                do {
                    v39 = v38 << 1;
                    v37 = v39 + 1;
                    if ((v_fcmp_ugt32x4(*(uint128_t *)(((char *)(a1)) + v38 * 96 + 112), *(uint128_u *)(((char *)(a1)) + v37 * 48 + 16)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v37 = v39 + 2;
                    }
                    v40 = ((char *)(a1)) + v37 * 48;
                    v41 = *(v256_u *)v40;
                    v42 = ((char *)(a1)) + v38 * 48;
                    *(v256_u *)(((char *)(v42)) + 16) = *(v256_u *)(((char *)(v40)) + 16);
                    *(v256_u *)v42 = v41;
                    v38 = v37;
                } while (v38 < v36);
            }
            if (((uint8_t)v34 & 1) == 0 && v37 == v36) {
                v43 = ((char *)(a1)) + v35 * 48;
                v44 = *(v256_u *)v43;
                v45 = ((char *)(a1)) + v36 * 48;
                *(v256_u *)(((char *)(v45)) + 16) = *(v256_u *)(((char *)(v43)) + 16);
                *(v256_u *)v45 = v44;
                v37 = v35;
            }
            if (v37 < 1) goto continue_b47;
            for (;;) {
                v46 = v37 - 1;
                v47 = v46 >> 1;
                v48 = ((char *)(a1)) + ((v47 + (v46 & 0xfffffffffffffffe)) << 4);
                v49 = ((char *)(v48)) + 16;
                if ((v_fcmp_ugt32x4(*(uint128_t *)v49, v31) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
                v50 = *(v256_u *)v48;
                v51 = ((char *)(a1)) + v37 * 48;
                *(v256_u *)(((char *)(v51)) + 16) = *(v256_u *)v49;
                *(v256_u *)v51 = v50;
                if (__builtin_expect(!!(v46 <= 1), 0)) {
                    v37 = 0;
                    break;
                }
                v37 = v47;
            }
        continue_b47:
            v52 = ((char *)(a1)) + v37 * 48;
            *(uint128_t *)v52 = v29;
            *(uint128_t *)(((char *)(v52)) + 16) = v31;
            *(uint128_t *)(((char *)(v52)) + 32) = *(uint128_t *)local_78;
            if (v33 <= 48) {
                return;
            }
            a2 = v28;
        }
    }
L_b1:
    if (__builtin_expect(!!(a1 == a2), 0)) {
        return;
    }
    v53 = ((char *)(a1)) + 48;
    if (v53 == a2) {
        return;
    }
    v54 = a1;
    do {
        v55 = *(uint128_t *)(((char *)(v54)) + 48);
        v56 = *(uint128_t *)(((char *)(v54)) + 64);
        *(uint128_t *)local_78 = *(uint128_t *)(((char *)(v54)) + 80);
        if ((v_fcmp_ugt32x4(v56, *(uint128_u *)(((char *)(a1)) + 16)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_140301860(a1, v53, ((char *)(v54)) + 96);
            *(uint128_t *)a1 = v55;
            v57 = a1;
        } else {
            if ((v_fcmp_ugt32x4(v56, *(uint128_u *)(((char *)(v53)) - 32)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v57 = v53;
            } else {
                v58 = v53;
                for (;;) {
                    v57 = ((char *)(v58)) - 48;
                    v59 = *(v256_u *)v57;
                    *(v256_u *)(((char *)(v58)) + 16) = *(v256_u *)(((char *)(v58)) - 32);
                    *(v256_u *)v58 = v59;
                    if ((v_fcmp_ugt32x4(v56, *(uint128_u *)(((char *)(v58)) - 80)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v58 = v57;
                    } else {
                        break;
                    }
                }
            }
            *(uint128_t *)v57 = v55;
        }
        *(uint128_t *)(((char *)(v57)) + 16) = v56;
        *(uint128_t *)(((char *)(v57)) + 32) = *(uint128_t *)local_78;
        v60 = ((char *)(v53)) + 48;
        v54 = v53;
        v53 = v60;
    } while (v53 != a2);
    return;
}

void sub_142f96fc0(struct s_142f96fc0_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v4, *v6, *v10, *v11, *v20, *v21, *v23, *v28, *v35, *v39, *v40, *v44, *v52, *v53, *v55,
        *v56, *v60, *v79, *v82, *v83, *v84, *v88, *v92, *v93, *v95, *v97, *v101, *v103, *v106, *v108,
        *v110, *v112, *v114, *v117, *v118, *v120, *v123, *v125;
    uint64_t v2, v18, v19, v24, v37, v38, v45;
    uint128_t v5, v22, v36, v54, v67, v77, v78, v80, v81, v85, v86, v91, v94;
    v256_t v7, v8, v9, v12, v13, v14, v15, v16, v17, v25, v26, v27, v29, v30, v31, v32, v33, v34, v41,
        v42, v43, v46, v47, v48, v49, v50, v51, v57, v58, v59, v61, v62, v63, v64, v65, v66, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v87, v89, v90, v96, v98, v99, v100, v102, v104, v105, v107,
        v109, v111, v113, v115, v116, v119, v121, v122, v124, v126;
    uint8_t local_58[48];

    v1 = ((char *)(a3)) - 48;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((char *)(a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -6148914691236517205) >> 1) * 48;
    if ((int64_t)v2 < 1921) {
        v4 = ((char *)(v3)) + 16;
        v5 = *(uint128_t *)v4;
        v6 = ((char *)(a2)) + 16;
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v5, *(uint128_u *)v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v7 = *(v256_u *)v3;
            *(v256_u *)&local_58[16] = *(v256_u *)v4;
            *(v256_u *)local_58 = v7;
            *(v256_u *)v4 = *(v256_u *)v6;
            v8 = *(v256_u *)a2;
            *(v256_u *)v3 = v8;
            v9 = *(v256_u *)local_58;
            *(v256_u *)v6 = *(v256_u *)&local_58[16];
            *(v256_u *)a2 = v9;
            v5 = *(uint128_t *)v4;
        }
        v10 = ((char *)(a3)) - 32;
        if ((v_fcmp_ugt32x4(*(uint128_t *)v10, v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v11 = v3;
        } else {
            v12 = *(v256_u *)v1;
            *(v256_u *)&local_58[16] = *(v256_u *)v10;
            *(v256_u *)local_58 = v12;
            v13 = *(v256_u *)v3;
            *(v256_u *)v10 = *(v256_u *)v4;
            *(v256_u *)v1 = v13;
            v14 = *(v256_u *)local_58;
            *(v256_u *)v4 = *(v256_u *)&local_58[16];
            *(v256_u *)v3 = v14;
            if ((v_fcmp_ugt32x4(*(uint128_t *)v4, *(uint128_u *)v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v11 = v3;
            } else {
                v15 = *(v256_u *)v3;
                *(v256_u *)&local_58[16] = *(v256_u *)v4;
                *(v256_u *)local_58 = v15;
                *(v256_u *)v4 = *(v256_u *)v6;
                v16 = *(v256_u *)a2;
                *(v256_u *)v3 = v16;
                v17 = *(v256_u *)local_58;
                *(v256_u *)v6 = *(v256_u *)&local_58[16];
                *(v256_u *)a2 = v17;
                v11 = v3;
            }
        }
    } else {
        v18 = ((v2 >> 4) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v19 = v18 * 48;
        v20 = ((char *)(a2)) + v19;
        v21 = ((char *)(v20)) + 16;
        v22 = *(uint128_t *)v21;
        v23 = ((char *)(a2)) + 16;
        v24 = v18 * 96 + (uint64_t)a2;
        if ((v_fcmp_ugt32x4(v22, *(uint128_u *)v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v25 = *(v256_u *)v20;
            *(v256_u *)&local_58[16] = *(v256_u *)v21;
            *(v256_u *)local_58 = v25;
            v26 = *(v256_u *)a2;
            *(v256_u *)v21 = *(v256_u *)v23;
            *(v256_u *)v20 = v26;
            v27 = *(v256_u *)local_58;
            *(v256_u *)v23 = *(v256_u *)&local_58[16];
            *(v256_u *)a2 = v27;
            v22 = *(uint128_t *)v21;
        }
        v28 = (void *)(v24 + 16);
        if ((v_fcmp_ugt32x4(*(uint128_t *)v28, v22) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v29 = *(v256_u *)v24;
            *(v256_u *)&local_58[16] = *(v256_u *)v28;
            *(v256_u *)local_58 = v29;
            v30 = *(v256_u *)v20;
            *(v256_u *)v28 = *(v256_u *)v21;
            *(v256_u *)v24 = v30;
            v31 = *(v256_u *)local_58;
            *(v256_u *)v21 = *(v256_u *)&local_58[16];
            *(v256_u *)v20 = v31;
            if ((v_fcmp_ugt32x4(*(uint128_t *)v21, *(uint128_u *)v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v32 = *(v256_u *)v20;
                *(v256_u *)&local_58[16] = *(v256_u *)v21;
                *(v256_u *)local_58 = v32;
                v33 = *(v256_u *)a2;
                *(v256_u *)v21 = *(v256_u *)v23;
                *(v256_u *)v20 = v33;
                v34 = *(v256_u *)local_58;
                *(v256_u *)v23 = *(v256_u *)&local_58[16];
                *(v256_u *)a2 = v34;
            }
        }
        v35 = ((char *)(v3)) + 16;
        v36 = *(uint128_t *)v35;
        v37 = v19 + (uint64_t)v3;
        v38 = ((-v18 << 1) - v18) << 4;
        v39 = ((char *)(v3)) + v38;
        v40 = ((char *)(v39)) + 16;
        if ((v_fcmp_ugt32x4(v36, *(uint128_u *)v40) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v41 = *(v256_u *)v3;
            *(v256_u *)&local_58[16] = *(v256_u *)v35;
            *(v256_u *)local_58 = v41;
            v42 = *(v256_u *)v39;
            *(v256_u *)v35 = *(v256_u *)v40;
            *(v256_u *)v3 = v42;
            v43 = *(v256_u *)local_58;
            *(v256_u *)v40 = *(v256_u *)&local_58[16];
            *(v256_u *)v39 = v43;
            v36 = *(uint128_t *)v35;
        }
        v44 = (void *)(v37 + 16);
        v45 = v18 << 1;
        if ((v_fcmp_ugt32x4(*(uint128_t *)v44, v36) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v46 = *(v256_u *)v37;
            *(v256_u *)&local_58[16] = *(v256_u *)v44;
            *(v256_u *)local_58 = v46;
            v47 = *(v256_u *)v3;
            *(v256_u *)v44 = *(v256_u *)v35;
            *(v256_u *)v37 = v47;
            v48 = *(v256_u *)local_58;
            *(v256_u *)v35 = *(v256_u *)&local_58[16];
            *(v256_u *)v3 = v48;
            if ((v_fcmp_ugt32x4(*(uint128_t *)v35, *(uint128_u *)v40) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v49 = *(v256_u *)v3;
                *(v256_u *)&local_58[16] = *(v256_u *)v35;
                *(v256_u *)local_58 = v49;
                v50 = *(v256_u *)v39;
                *(v256_u *)v35 = *(v256_u *)v40;
                *(v256_u *)v3 = v50;
                v51 = *(v256_u *)local_58;
                *(v256_u *)v40 = *(v256_u *)&local_58[16];
                *(v256_u *)v39 = v51;
            }
        }
        v52 = ((char *)(v1)) + v38;
        v53 = ((char *)(v52)) + 16;
        v54 = *(uint128_t *)v53;
        v55 = ((char *)(v1)) + (((-v45 << 1) - v45) << 4);
        v56 = ((char *)(v55)) + 16;
        if ((v_fcmp_ugt32x4(v54, *(uint128_u *)v56) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v57 = *(v256_u *)v52;
            *(v256_u *)&local_58[16] = *(v256_u *)v53;
            *(v256_u *)local_58 = v57;
            v58 = *(v256_u *)v55;
            *(v256_u *)v53 = *(v256_u *)v56;
            *(v256_u *)v52 = v58;
            v59 = *(v256_u *)local_58;
            *(v256_u *)v56 = *(v256_u *)&local_58[16];
            *(v256_u *)v55 = v59;
            v54 = *(uint128_t *)v53;
        }
        v60 = ((char *)(a3)) - 32;
        if ((v_fcmp_ugt32x4(*(uint128_t *)v60, v54) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v61 = *(v256_u *)v1;
            *(v256_u *)&local_58[16] = *(v256_u *)v60;
            *(v256_u *)local_58 = v61;
            v62 = *(v256_u *)v52;
            *(v256_u *)v60 = *(v256_u *)v53;
            *(v256_u *)v1 = v62;
            v63 = *(v256_u *)local_58;
            *(v256_u *)v53 = *(v256_u *)&local_58[16];
            *(v256_u *)v52 = v63;
            if ((v_fcmp_ugt32x4(*(uint128_t *)v53, *(uint128_u *)v56) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v64 = *(v256_u *)v52;
                *(v256_u *)&local_58[16] = *(v256_u *)v53;
                *(v256_u *)local_58 = v64;
                v65 = *(v256_u *)v55;
                *(v256_u *)v53 = *(v256_u *)v56;
                *(v256_u *)v52 = v65;
                v66 = *(v256_u *)local_58;
                *(v256_u *)v56 = *(v256_u *)&local_58[16];
                *(v256_u *)v55 = v66;
            }
        }
        v67 = *(uint128_t *)v35;
        if ((v_fcmp_ugt32x4(v67, *(uint128_u *)v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v68 = *(v256_u *)v3;
            *(v256_u *)&local_58[16] = *(v256_u *)v35;
            *(v256_u *)local_58 = v68;
            v69 = *(v256_u *)v20;
            *(v256_u *)v35 = *(v256_u *)v21;
            *(v256_u *)v3 = v69;
            v70 = *(v256_u *)local_58;
            *(v256_u *)v21 = *(v256_u *)&local_58[16];
            *(v256_u *)v20 = v70;
            v67 = *(uint128_t *)v35;
        }
        if ((v_fcmp_ugt32x4(*(uint128_t *)v53, v67) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v11 = v3;
        } else {
            v71 = *(v256_u *)v52;
            *(v256_u *)&local_58[16] = *(v256_u *)v53;
            *(v256_u *)local_58 = v71;
            v72 = *(v256_u *)v3;
            *(v256_u *)v53 = *(v256_u *)v35;
            *(v256_u *)v52 = v72;
            v73 = *(v256_u *)local_58;
            *(v256_u *)v35 = *(v256_u *)&local_58[16];
            *(v256_u *)v3 = v73;
            if ((v_fcmp_ugt32x4(*(uint128_t *)v35, *(uint128_u *)v21) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v11 = v3;
            } else {
                v74 = *(v256_u *)v3;
                *(v256_u *)&local_58[16] = *(v256_u *)v35;
                *(v256_u *)local_58 = v74;
                v75 = *(v256_u *)v20;
                *(v256_u *)v35 = *(v256_u *)v21;
                *(v256_u *)v3 = v75;
                v76 = *(v256_u *)local_58;
                *(v256_u *)v21 = *(v256_u *)&local_58[16];
                *(v256_u *)v20 = v76;
                v11 = v3;
            }
        }
    }
    while ((uint64_t)v11 > (uint64_t)a2) {
        v77 = *(uint128_t *)(((char *)(v11)) - 32);
        v78 = *(uint128_t *)(((char *)(v11)) + 16);
        if ((v_fcmp_ugt32x4(v77, v78) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
        if ((uint8_t)movemask32x4(v_fcmp_ugt32x4(v78, v77)) == 0) break;
        v11 = ((char *)(v11)) - 48;
    }
    v79 = ((char *)(v3)) + 48;
    while ((uint64_t)v79 < (uint64_t)a3) {
        v80 = *(uint128_t *)(((char *)(v11)) + 16);
        v81 = *(uint128_t *)(((char *)(v79)) + 16);
        if ((v_fcmp_ugt32x4(v81, v80) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
        if ((uint8_t)movemask32x4(v_fcmp_ugt32x4(v80, v81)) == 0) break;
        v79 = ((char *)(v79)) + 48;
    }
    v82 = v79;
    v83 = v11;
    for (;;) {
        if ((uint64_t)v79 < (uint64_t)a3) {
            v84 = ((char *)(v79)) + 16;
            v85 = *(uint128_t *)v84;
            v86 = *(uint128_t *)(((char *)(v11)) + 16);
            if ((v_fcmp_ugt32x4(v86, v85) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if ((v_fcmp_ugt32x4(v85, v86) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b41;
                if (v79 != v82) {
                    v87 = *(v256_u *)v82;
                    v88 = ((char *)(v82)) + 16;
                    *(v256_u *)&local_58[16] = *(v256_u *)v88;
                    *(v256_u *)local_58 = v87;
                    v89 = *(v256_u *)v79;
                    *(v256_u *)v88 = *(v256_u *)v84;
                    *(v256_u *)v82 = v89;
                    v90 = *(v256_u *)local_58;
                    *(v256_u *)v84 = *(v256_u *)&local_58[16];
                    *(v256_u *)v79 = v90;
                }
                v82 = ((char *)(v82)) + 48;
            }
            v79 = ((char *)(v79)) + 48;
            continue;
        }
    L_b41:
        if ((uint64_t)v83 > (uint64_t)a2) {
            for (;;) {
                v91 = *(uint128_t *)(((char *)(v11)) + 16);
                v92 = ((char *)(v83)) - 48;
                v93 = ((char *)(v83)) - 32;
                v94 = *(uint128_t *)v93;
                if ((v_fcmp_ugt32x4(v94, v91) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    if ((v_fcmp_ugt32x4(v91, v94) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v95 = ((char *)(v11)) - 48;
                    if (v83 == v11) {
                        v11 = v95;
                    } else {
                        v96 = *(v256_u *)v95;
                        v97 = ((char *)(v11)) - 32;
                        *(v256_u *)&local_58[16] = *(v256_u *)v97;
                        *(v256_u *)local_58 = v96;
                        v98 = *(v256_u *)v92;
                        *(v256_u *)v97 = *(v256_u *)v93;
                        *(v256_u *)v95 = v98;
                        v99 = *(v256_u *)local_58;
                        *(v256_u *)v93 = *(v256_u *)&local_58[16];
                        *(v256_u *)v92 = v99;
                        v11 = v95;
                    }
                }
                if ((uint64_t)v92 <= (uint64_t)a2) goto L_b51;
                v83 = v92;
            }
        }
        v92 = v83;
    L_b51:
        if (v79 == a3 && v92 == a2) {
            a1->f0x0_64 = (uint64_t)v11;
            a1->f0x8_64 = (uint64_t)v82;
            return;
        }
        if (__builtin_expect(!!(v92 == a2), 0)) {
            if (v82 != v79) {
                v100 = *(v256_u *)v11;
                v101 = ((char *)(v11)) + 16;
                *(v256_u *)&local_58[16] = *(v256_u *)v101;
                *(v256_u *)local_58 = v100;
                v102 = *(v256_u *)v82;
                v103 = ((char *)(v82)) + 16;
                *(v256_u *)v101 = *(v256_u *)v103;
                *(v256_u *)v11 = v102;
                v104 = *(v256_u *)local_58;
                *(v256_u *)v103 = *(v256_u *)&local_58[16];
                *(v256_u *)v82 = v104;
            }
            v105 = *(v256_u *)v11;
            v106 = ((char *)(v11)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v106;
            *(v256_u *)local_58 = v105;
            v107 = *(v256_u *)v79;
            v108 = ((char *)(v79)) + 16;
            *(v256_u *)v106 = *(v256_u *)v108;
            *(v256_u *)v11 = v107;
            v109 = *(v256_u *)local_58;
            *(v256_u *)v108 = *(v256_u *)&local_58[16];
            *(v256_u *)v79 = v109;
            v79 = ((char *)(v79)) + 48;
            v11 = ((char *)(v11)) + 48;
            v82 = ((char *)(v82)) + 48;
            v83 = a2;
        } else {
            v83 = ((char *)(v92)) - 48;
            if (v79 == a3) {
                v110 = ((char *)(v11)) - 48;
                if (v92 != v11) {
                    v111 = *(v256_u *)v83;
                    v112 = ((char *)(v92)) - 32;
                    *(v256_u *)&local_58[16] = *(v256_u *)v112;
                    *(v256_u *)local_58 = v111;
                    v113 = *(v256_u *)v110;
                    v114 = ((char *)(v11)) - 32;
                    *(v256_u *)v112 = *(v256_u *)v114;
                    *(v256_u *)v83 = v113;
                    v115 = *(v256_u *)local_58;
                    *(v256_u *)v114 = *(v256_u *)&local_58[16];
                    *(v256_u *)v110 = v115;
                }
                v116 = *(v256_u *)v110;
                v117 = ((char *)(v11)) - 32;
                *(v256_u *)&local_58[16] = *(v256_u *)v117;
                *(v256_u *)local_58 = v116;
                v118 = ((char *)(v82)) - 48;
                v119 = *(v256_u *)v118;
                v120 = ((char *)(v82)) - 32;
                *(v256_u *)v117 = *(v256_u *)v120;
                *(v256_u *)v110 = v119;
                v121 = *(v256_u *)local_58;
                *(v256_u *)v120 = *(v256_u *)&local_58[16];
                *(v256_u *)v118 = v121;
                v11 = v110;
                v82 = v118;
            } else {
                v122 = *(v256_u *)v79;
                v123 = ((char *)(v79)) + 16;
                *(v256_u *)&local_58[16] = *(v256_u *)v123;
                *(v256_u *)local_58 = v122;
                v124 = *(v256_u *)v83;
                v125 = ((char *)(v92)) - 32;
                *(v256_u *)v123 = *(v256_u *)v125;
                *(v256_u *)v79 = v124;
                v126 = *(v256_u *)local_58;
                *(v256_u *)v125 = *(v256_u *)&local_58[16];
                *(v256_u *)v83 = v126;
                v79 = ((char *)(v79)) + 48;
            }
        }
    }
}

void *sub_142f97880(struct s_1454c4680_0 *a1, struct s_1454c4680_0 *a2)
{
    struct s_142f97880_32 *v1;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_142f97880_32 *)sub_140debe80(a2);
    if (v1 != NULL) {
        if ((uint8_t)sub_144ff6c80(v1->f0x30_8, v1->f0x9c_32) != 0) {
            return (void *)v1;
        }
    }
    v1 = (struct s_142f97880_32 *)sub_140debe80(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144ff6c80(v1->f0x30_8, v1->f0x9c_32) != 0) {
            return (void *)v1;
        }
    }
    return NULL;
}

int8_t sub_142f978f0(struct s_142f978f0_0 *a1)
{
    if (a1 != NULL) {
        if ((a1->f0x158_8 & 4) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_142f97910(struct class_1463b0020 *a1, void *a2, struct s_142f97910_2 *a3, uint32_t a4)
{
    struct s_142f97910_32 *v1;
    void *v2, *v13;
    uint128_t v3, v4, v5, v6;
    struct s_142f94ed0_0 *v7;
    uint32_t v8, v14, v16;
    uint64_t v9;
    struct s_142f97910_33 *v10;
    struct s_142f97910_34 *v11;
    v256_t v12, v15;

    a1->f0xad38_64 = *(uint64_u *)a2;
    if ((uint8_t)sub_141b52740(((struct s_140380920_0 *)(a3))) == 0) {
        v1 = (struct s_142f97910_32 *)a1->f0xad38_64;
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            a1->f0xad90_32 = a4;
            return;
        }
        v2 = ((char *)(a2)) + 16;
        v3 = *(uint128_t *)v2;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v3, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
            v4 = *(uint128_t *)(((char *)(a2)) + 32);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v4, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                v5 = *(uint128_t *)(((char *)(a2)) + 48);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v5, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                    v6 = *(uint128_t *)(((char *)(a2)) + 64);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v6, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                        a1->f0xad90_32 = a4;
                        return;
                    }
                }
            }
        }
        v7 = (struct s_142f94ed0_0 *)sub_140ded9c0(a1->f0x74_32);
        if (v7 == NULL) {
            a1->f0xad90_32 = a4;
            return;
        }
        v8 = v1->f0x2c_32;
        if (v8 != 0) {
            v9 = v8;
        } else {
            v10 = (struct s_142f97910_33 *)a1->f0x78_64;
            if (v10 == NULL) {
                v9 = 0;
            } else {
                v9 = v10->f0x40_32;
            }
        }
        v11 = (struct s_142f97910_34 *)sub_142f94ed0(v7, a1->f0x58_32, v9, ((struct s_1416a3030_0 *)(v1)));
        if (v11 != NULL) {
            v12 = *(v256_u *)v11;
            v13 = ((char *)((void *)a1)) + 0xad40;
            *(v256_u *)(((char *)((void *)a1)) + 0xad50) = *(v256_u *)(((char *)((void *)v11)) + 16);
            *(v256_u *)v13 = v12;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 0xad70)), ((struct s_142b7ddb0_1 *)(((char *)((void *)v11)) + 48)));
            v14 = v11->f0x4b_32;
            a1->f0xad88_32 = v11->f0x48_32;
            a1->f0xad8b_32 = v14;
            sub_145ace670(((struct s_1446411d0_1 *)(v13)), ((struct s_140118050_0 *)(v2)));
            a1->f0xa8_8 = a1->f0xa8_8 | 0x40;
        }
    } else {
        v15 = *(v256_u *)a3;
        *(v256_u *)(((char *)((void *)a1)) + 0xad50) = *(v256_u *)(((char *)((void *)a3)) + 16);
        *(v256_u *)(((char *)((void *)a1)) + 0xad40) = v15;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 0xad70)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a3)) + 48)));
        v16 = a3->f0x4b_32;
        a1->f0xad88_32 = a3->f0x48_32;
        a1->f0xad8b_32 = v16;
    }
    a1->f0xad90_32 = a4;
    return;
}

int32_t sub_142f97b10(struct s_142f97b10_0 *a1, struct s_142f97b10_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = a1->f0x158_32;
    if ((v2 & 4) == 0 && a1->f0x154_32 <= 0x3fffffff) {
        if (((a2 == NULL) | ((v2 & 1) == 0)) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0), 1)) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_142f97b60(struct s_142f97b60_0 *a1, struct s_142f97b60_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;

    if ((uint8_t)sub_142f97b10(a1, a2) == 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x154_32 > 0x3fffffff) {
        return v1;
    }
    if (__builtin_expect(!!(a2 != NULL && (a1->f0x158_32 & 1) != 0), 1)) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            return v1;
        }
    }
    return 0;
}

void sub_142f97bb0(struct s_142f97bb0_0 *a1, uint32_t a2)
{
    int32_t v1, v9;
    int64_t v2, v4, v10, v12;
    void *v3, *v7, *v11, *v13, *v15;
    struct s_142f97bb0_32 *v5;
    uint16_t v6;
    uint64_t v8;
    uint32_t v14;

    v1 = a1->f0x3c00_32;
    if (v1 < 1) {
        return;
    }
    v2 = v1;
    v3 = ((char *)((void *)a1)) + (int64_t)v1 * 240;
    for (;;) {
        v4 = v2 - 1;
        v5 = ((struct s_142f97bb0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v4 * 240)));
        if (v5 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 5))(v5)   == 4) {
                v6 = v5->f0x398_16;
                if (v6 != 0) {
                    v7 = (void *)v5->f0x390_64;
                    v8 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v7)) + (v8 << 2)) == a2) goto continue_b18;
                        v8 = v8 + 1;
                    } while (v6 != v8);
                }
            }
        }
        v9 = a1->f0x3c00_32;
        if (!(v2 >= v9)) {
            v11 = v3;
            v12 = v4;
            do {
                memcpy(((char *)(v11)) - 240, v11, 176);
                v13 = ((char *)(v11)) - 60;
                *(uint32_u *)v13 = 0;
                v14 = *(uint32_u *)(((char *)(v11)) + 180);
                if (v14 == 0) goto continue_142f97c82;
                v15 = ((char *)(v11)) - 64;
                if (*(uint32_u *)v15 < v14) {
                    *(uint32_u *)v15 = v14;
                }
                memcpy(((char *)(v11)) - 48, ((char *)(v11)) + 192, (uint64_t)v14 << 4);
                *(uint32_u *)v13 = v14;
            continue_142f97c82:
                v12 = v12 + 1;
                *(uint32_u *)(((char *)(v11)) - 16) = *(uint32_u *)(((char *)(v11)) + 224);
                v10 = (int64_t)(int32_t)a1->f0x3c00_32 - 1;
                v11 = ((char *)(v11)) + 240;
            } while (v12 < v10);
        } else {
            v10 = (uint32_t)(v9 - 1);
        }
        a1->f0x3c00_32 = v10;
    continue_b18:
        if (v2 > 1) {
            v2 = v4;
            v3 = ((char *)(v3)) - 240;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_142f97ce0(struct s_144fa45e0_0 *a1, void *a2, struct s_142f97ce0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v6;
    float v2, v10;
    uint128_t v3, v4, v9, v11;
    struct s_142f97ce0_32 *v5;
    struct s_142f97ce0_33 *v7;
    struct s_144e40a00_0 *v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return v1;
    }
    v2 = a3->f0x10_f32;
    if (v2 >= 0.0f) {
        local_38 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
        if (__builtin_expect(!!((uint8_t)sub_142f9d6e0(a1, &local_38) == 0), 0)) {
            return 0;
        }
    }
    v3 = a3->f0x1c_32;
    local_48 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v4 = a3->f0x18_32;
    local_58 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    if ((uint8_t)sub_141932950(a1, &local_58, &local_48) == 0) {
        if (a2 != NULL) {
            return v1;
        }
        if (!(a3->f0x14_f32 >= 0.0f)) {
            return v1;
        }
        v5 = (struct s_142f97ce0_32 *)sub_144fa45e0(a1, 1);
        if (v5 == NULL) {
            return v1;
        }
        v6 = v5->f0x9c_32;
        v7 = (struct s_142f97ce0_33 *)sub_144dd1230(v6);
        if (v7 == NULL || (v7->f0x10_8 & 1) == 0) {
            return v1;
        }
        v8 = (struct s_144e40a00_0 *)sub_1450bb780(v6);
        if (v8 != NULL) {
            sub_142f8cd20(&local_68, v6);
            if ((v_fcmp_uge32x4(u128(0xc9742400c9742400, 0xc9742400c9742400), local_68) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                sub_144e40a00(v8, &local_78);
                v9 = local_78;
                v10 = a3->f0x14_f32;
                v11 = v_fmul32x4(v9, v9);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) >= v10 * v10) {
                    v1 = 0;
                }
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_142f97e30(struct s_142f97e30_0 *a1, uint128_t a2)
{
    return as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32))) >= a1->f0x68_f32;
}

int8_t sub_142f97e60(struct s_142f97e60_0 *a1)
{
    struct s_142f97e60_32 *v1;
    uint32_t local_14;

    if (a1 == NULL) {
        return 0;
    }
    sub_140d23130(&local_14, a1);
    if (__builtin_expect(!!(local_14 == 0x415999f), 0)) {
        v1 = (struct s_142f97e60_32 *)a1->f0x20_64;
        if (v1 != NULL) {
            if ((v1->f0x41a_8 & 1) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_142f97eb0(void *a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2, v3, v5;
    void *v4;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a2 == 0), 0)) {
            v2 = *(uint32_u *)(((char *)(a1)) + 368);
            v1 = (rax & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(v2 == 0), 1)) {
                return v1;
            }
            v3 = v2 & 1;
        } else {
            v1 = a2 >> 5;
            v3 = ((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & *(uint32_u *)(((char *)(a1)) + (v1 << 2) + 368);
        }
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if (v3 == 0) {
            v4 = ((char *)(a1)) + ((uint64_t)(a2 >> 5) << 2);
            if (!((*(uint32_u *)(((char *)(v4)) + 376) >> (a2 & 0x1f)) & 1)) {
                v5 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
                v1 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(v4)) + 372) & v5) != 0);
            }
        }
    }
    return v1;
}

void sub_142f97f20(struct s_142f97f20_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint32_t v2, v12;
    uint64_t v3;
    int64_t v4, v5, v7, v10;
    void *v6, *v9, *v11, *v13;
    struct s_142f97f20_32 *v8;

    v1 = a1->f0x3c00_32;
    if (v1 < 1) {
        return;
    }
    v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v3 = a2 >> 5;
    v4 = v1;
    v5 = (uint32_t)v1;
    v6 = ((char *)((void *)a1)) + (int64_t)v1 * 240;
    for (;;) {
        v7 = v4 - 1;
        v8 = ((struct s_142f97f20_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v7 * 240)));
        if (v8 == NULL) goto continue_b16;
        if (v8->f0x17c_32 == 0 || (*(uint32_u *)(((char *)((void *)v8)) + (v3 << 2) + 380) & v2) != 0 || (v8->f0x151_8 & 0x40) != 0) goto continue_b16;
        if (v4 >= (int32_t)v5) {
            v5 = (uint32_t)v5 - 1;
        } else {
            v9 = v6;
            v10 = v7;
            do {
                memcpy(((char *)(v9)) - 240, v9, 176);
                v11 = ((char *)(v9)) - 60;
                *(uint32_u *)v11 = 0;
                v12 = *(uint32_u *)(((char *)(v9)) + 180);
                if (v12 == 0) goto continue_142f97ffd;
                v13 = ((char *)(v9)) - 64;
                if (*(uint32_u *)v13 < v12) {
                    *(uint32_u *)v13 = v12;
                }
                memcpy(((char *)(v9)) - 48, ((char *)(v9)) + 192, (uint64_t)v12 << 4);
                *(uint32_u *)v11 = v12;
            continue_142f97ffd:
                v10 = v10 + 1;
                *(uint32_u *)(((char *)(v9)) - 16) = *(uint32_u *)(((char *)(v9)) + 224);
                v5 = (int64_t)(int32_t)a1->f0x3c00_32 - 1;
                v9 = ((char *)(v9)) + 240;
            } while (v10 < v5);
        }
        a1->f0x3c00_32 = v5;
    continue_b16:
        if (v4 > 1) {
            v4 = v7;
            v6 = ((char *)(v6)) - 240;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_142f98050(struct s_140329f40_0 *a1)
{
    return sub_140329f40(a1, 0x9925c067);
}

int32_t sub_142f98060(struct s_142f98060_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    uint8_t v3;

    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        do {
            v4 = (uint64_t)a1 + (v1 << 3) + 8;
            if ((uint8_t)sub_140dcf0f0(*(uint32_u *)v4) == 0) {
                v3 = v3 | (uint8_t)sub_141315fd0(*(uint32_u *)v4);
            } else {
                v2 = (v2 & 0xffffffffffffff00) | 1;
            }
            v1 = v1 + 1;
        } while (v1 < a1->f0x4_32);
        v5 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & v3);
    } else {
        v5 = 0;
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

void *sub_142f980c0(struct s_144f3ef00_1 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142f980c0_33 *v3;
    uint8_t local_78[48];
    uint8_t local_48[48];

    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_78)), a1);
    sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_78)), ((uint64_t)(local_48)), a2, 1, a3);
    v1 = *(uint32_u *)(((char *)(sub_144f3f090(((struct s_141e2aca0_0 *)(local_48))))) + 8);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    }
    return NULL;
}

void sub_142f98180(struct s_142f98180_0 *a1, void *a2)
{
    struct s_142f98180_33 *v1;
    struct s_1413142f0_0 *v2;
    struct s_142f98180_34 *v3;
    uint32_t v4, v5, v7;
    uint64_t v6;

    *(uint32_u *)a2 = 0;
    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_142f98180_33 *)sub_144de6230(a1->f0x9c_32);
    if (v1 != NULL) {
        if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
            v2 = (struct s_1413142f0_0 *)((void * (*)(FD_ANYARGS))sub_144f3f020)(v1->f0x9c_32, 28);
            if (v2 != NULL) {
                v3 = (struct s_142f98180_34 *)sub_1413142f0(v2, a1);
                if (v3 != NULL) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v4 = v3->f0x34_32;
                    *(uint32_u *)a2 = v4;
                    return;
                }
            }
        }
    }
    if (a1->f0x30_8 != 4) {
        v5 = *(uint32_u *)a2;
    } else {
        v6 = sub_144f9a620(a1->f0x9c_32);
        v7 = *(uint32_u *)a2;
        if ((uint8_t)v6 != 0) {
            v4 = v7 | 0x20;
            *(uint32_u *)a2 = v4;
            return;
        }
        v5 = v7;
    }
    v4 = v5 | 2;
    *(uint32_u *)a2 = v4;
    return;
}

int8_t sub_142f98230(struct s_142f98230_0 *a1, struct s_142f98230_1 *a2, struct s_142f98230_2 *a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    uint64_t v2, v5;
    uint32_t v3;
    void *v4;
    struct s_142f98230_32 *v6;
    float v7, v8, v9, v10, v11;
    uint32_t local_34;

    if (a1->f0x30_8 != 4) {
        return 0;
    }
    v1 = a5;
    v2 = ((uint64_t)(sub_144eaa5a0(a1->f0x9c_32)));
    if (((v2 == 0) | v1) == 0) {
        v3 = a2->f0x130_32;
        v4 = (void *)a6;
        if ((v3 >> 19) & 1) {
            v5 = v3;
        } else {
            sub_140dcf0a0(&local_34, a1, a3);
            if ((uint8_t)sub_14300d650(a4, local_34) != 0) {
                v6 = (struct s_142f98230_32 *)sub_1401ec990(sub_144eaa5a0(a1->f0x9c_32));
                v5 = sub_142525480(a3->f0x9c_32, v6->f0x0_64, v6->f0x8_64, 1);
                v7 = *(float_u *)&g_147f00b28;
                if ((int32_t)v5 < 2) {
                    v8 = v7;
                } else {
                    v8 = v7 * 0.5f;
                }
                v9 = v8 + *(float_u *)v4;
                *(float_u *)v4 = v9;
                return 1;
            }
            v5 = a2->f0x130_32;
        }
        v10 = *(float_u *)&g_147f00b28;
        v11 = *(float_u *)v4;
        if ((v5 >> 17) & 1) {
            v9 = f32_fma(v10, 0.1f, v11);
            *(float_u *)v4 = v9;
            return 1;
        }
        v9 = f32_fma(v10, 0.5f, v11);
        *(float_u *)v4 = v9;
        return 1;
    }
    if (v2 != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_142f98340(struct s_144f3ef00_1 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1, v7;
    uint32_t v2, v3;
    uint8_t v4, v5, v6;
    uint32_t local_ac;
    uint8_t local_a8[44];
    uint8_t local_78[44];
    uint8_t local_48[48];

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_142f9d440(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 255) {
        return v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_48)), a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_ac = 0xfffffffe;
    sub_1405487b0(((struct s_1437e7dc0_0 *)(local_48)), ((uint64_t)(local_a8)), a2, &local_ac, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint32_u *)&local_a8[28] & 0xffffffd5;
        v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint128_t *)local_78 = *(uint128_u *)local_a8;
        if (v4 == 0) {
            sub_1455db994();
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_78[16] = *(uint64_u *)&local_a8[16];
            if (v5 != 0) {
                *(uint32_u *)&local_78[24] = *(uint32_u *)&local_a8[24];
            } else {
                sub_1455db994();
                v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_78[24] = *(uint32_u *)&local_a8[24];
                if (v6 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_78[16] = *(uint64_u *)&local_a8[16];
            *(uint32_u *)&local_78[24] = *(uint32_u *)&local_a8[24];
        }
    } else {
        v3 = *(uint32_u *)&local_a8[28] & 0xffffffd5;
        *(uint128_t *)local_78 = *(uint128_u *)local_a8;
        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_a8[16];
        *(uint32_u *)&local_78[24] = *(uint32_u *)&local_a8[24];
    }
    v7 = *(uint64_u *)&local_a8[32];
    *(uint32_u *)&local_78[28] = v3;
    *(uint64_u *)&local_78[32] = v7;
    *(uint32_u *)&local_78[40] = *(uint32_u *)&local_a8[40];
    if ((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_78))) == 0) {
        return v2;
    }
    return 0;
}

int32_t sub_142f984f0(struct s_142f984f0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    if (a1 != NULL) {
        v1 = (void *)sub_144f12500(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_142f9d440(a2);
            if ((uint8_t)v2 != 255) {
                v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                if ((int8_t)sub_145214910(v1, (uint8_t)v2, 1) > 0) {
                    return v3;
                }
            }
        }
    }
    return 0;
}

int32_t sub_142f98540(struct s_144edd090_0 *a1, uint32_t a2)
{
    struct s_142f98540_32 *v1;
    uint64_t v2, v4;
    int32_t v3;
    uint32_t v5;

    v1 = (struct s_142f98540_32 *)sub_144da10f0(a2);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x3c5_8 & 0x40) == 0), 1)) {
        v2 = __clobbered_rcx;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 0);
    }
    v3 = v1->f0x3b8_32;
    if (v3 < 1) {
        v2 = __clobbered_rcx;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 0);
    }
    v4 = 0;
    for (;;) {
        v5 = (uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v4 << 2) + 850) << 16;
        if (v5 == 0x16e0000) break;
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            v2 = v5;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 0);
        }
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 366) != 0) {
        v2 = (uint32_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = __clobbered_rcx;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 0);
}

int32_t sub_142f985d0(struct s_142f985d0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rdi;
    float v1, v26, v32, v36, v37, v38, v39, v42, v43, v46, v47, v49;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v27, v28, v29, v30, v31, v33, v34, v35, v40, v41, v45, v48;
    uint64_t v44;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x20_f32;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a5;
    if (!(v1 > -1.0f)) {
        if (!(a1->f0x28_f32 >= 0.0f) && !(a1->f0x30_f32 >= 0.0f)) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if (!(a1->f0x38_f32 >= 0.0f)) {
                return rdi;
            }
        }
    }
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    v11 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(v10, v5);
    if (v1 > -1.0f) {
        local_a8 = v3;
        sub_144dc3790(&local_a8, &local_c8);
        v12 = v_fsub32x4(local_c8, v2);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
        v18 = (uint64_t)v11;
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v10 = rsqrtps(v21);
        v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21);
        v22 = v_shuffle32x4(v_fmul32x4(v_select32x4(v9, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v18), v11), v17), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if (!(v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))))) {
            rdi = (uint64_t)&local_c8;
        } else {
            v24 = v_shuffle32x4(v_fmul32x4(v17, v11), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
                rdi = 0;
                return rdi;
            }
            rdi = (uint64_t)&local_c8;
        }
    }
    v26 = a1->f0x28_f32;
    if (v26 >= 0.0f) {
        local_b8 = v3;
        sub_144dc3790(&local_b8, &local_c8);
        v27 = v_fsub32x4(local_c8, v2);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v26 * 0.005555555f;
        v33 = v_shuffle32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v_fmul32x4(v27, u128(0x3f800000, 0x0))), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = f32_min_x86(1.0f, v32);
        v37 = v36 + v36;
        if (as_f32((uint32_t)(insert128(v35, as_u32(as_f32((uint32_t)v35) - a1->f0x24_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(v37))) {
            rdi = 0;
            return rdi;
        }
        v9 = insert128(0x3f800000, as_u32(v37), 0, 32);
        v10 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        rdi = (uint64_t)&local_c8;
    }
    v38 = a1->f0x30_f32;
    if (v38 >= 0.0f) {
        v39 = v38 * 0.005555555f;
        v40 = v_shuffle32x4(v_fmul32x4(v11, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = f32_min_x86(1.0f, v39);
        v9 = insert128(0x3f800000, as_u32(v42 + v42), 0, 32);
        if (as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) - a1->f0x2c_f32) & 0x7fffffff) > as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v39 < 0.0f) & v9))) {
            rdi = 0;
            return rdi;
        }
        v10 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    v43 = a1->f0x38_f32;
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if (!(v43 >= 0.0f)) {
        return rdi;
    }
    v44 = *(uint64_u *)atan2f;
    v45 = ((fn_t)v44)(v11, v_shuffle32x4(v11, v11, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v9, v10);
    v46 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v44))(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v4, v4, 1, 1, 3, 3))) - as_f32((uint32_t)v45);
    v47 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v46), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v48 = fmodf(v47 + v46, 6.2831855f);
    v49 = as_f32((uint32_t)v48) - v47;
    if (!(as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v49 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v48, as_u32(v49), 0, 32))) > v43 * 0.017453292f)) {
        return rdi;
    }
    rdi = 0;
    return rdi;
}

int8_t sub_142f989a0(struct s_142f989a0_0 *a1, struct s_142f989a0_1 *a2, struct s_142f989a0_2 *a3, struct s_141d57d20_1 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    int64_t v1, v4, v20, v30, v36, v37, v56;
    uint32_t v2, v15, v29, v54, v55, v76;
    struct s_142f989a0_32 *v3;
    uint8_t v5, v12, v16, v24, v52, v53;
    struct s_142f989a0_33 *v6;
    bool v7, v34, v58;
    uint128_t v8, v14, v17, v18, v19, v21, v22, v23, v25, v27, v28, v33, v35, v38, v39, v40, v41, v42,
        v43, v44, v45, v47, v48, v49, v50, v51, v61, v62, v64, v65, v66, v69, v70, v71, v75;
    float v9, v26, v32, v46, v57, v59, v63, v67, v68, v72, v73, v74;
    struct s_142f989a0_34 *v10;
    uint16_t v11, v31;
    void *v13;
    struct s_142f989a0_35 *v60;
    uint128_t local_250;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[32];
    uint8_t local_1f8[64];
    uint8_t local_1b8[64];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;

    if (a1 == NULL || a4 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        v1 = 0;
        return 1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_142f989a0_32 *)sub_144fbbe70(v2);
    v4 = ((uint64_t)(sub_14106b3a0(v2)));
    v5 = v4 == 0;
    if (((v3 == NULL) | v5) != 0) {
        v1 = (v4 & 0xffffffffffffff00) | v5;
        return 1;
    }
    v6 = (struct s_142f989a0_33 *)a3->f0x2d0_64;
    v7 = v6 == NULL;
    if (!v7 && (v6->f0x14_8 & 4) != 0) {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v3->f0x40_64 + 228),   &v8);
        v9 = as_f32((uint32_t)v8) - v6->f0x4_f32;
        if (f32_max_x86(as_f32((uint32_t)(insert128(v8, as_u32(v9), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v9) >= v6->f0x8_f32) {
            return 0;
        }
    }
    v10 = (struct s_142f989a0_34 *)v3->f0x40_64;
    v11 = v10->f0x20_16;
    if (!(v11 == 1)) {
        if (__builtin_expect(!!(v7), 0)) {
            v1 = v11;
            return 1;
        }
        v54 = a5;
        if (v10->f0x18_64 == 0) {
            if (v7) {
                v1 = v11;
                return 1;
            }
            v55 = v6->f0x14_32;
            if (((uint8_t)v55 & 3) == 0) {
                v1 = v11;
                return 1;
            }
            v56 = sub_144fbdf20(v10, ((struct s_1401cd480_32 *)(v3->f0x50_64)));
            if (v54 == 5) {
                v57 = 0.0f;
            } else {
                v57 = 1.0f;
            }
            sub_144fbdf60(v3, local_1b8);
            sub_140686e30(v3->f0x8_64, local_218);
            v58 = (uint8_t)v56 != 0;
            if (v58) {
                v59 = as_f32(as_u32(v57) | 0x80000000);
            } else {
                v59 = v57;
            }
            v60 = (struct s_142f989a0_35 *)a6;
            v61 = v_shuffle32x4(*(uint128_t *)local_218, (uint128_t)*(uint32_u *)&local_218[16], 0, 4, -1, -1);
            v62 = v_fmax_x86_32x4(v61 ^ u128(0x8000000080000000, 0x8000000080000000), v61);
            v63 = f32_max_x86(as_f32((uint32_t)v62), as_f32((uint32_t)v_shuffle32x4(v62, v62, 1, 1, 3, 3)));
            if (v58) {
                ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v62, v3->f0x7c_16, 0, 16),   &v64);
            } else if (!(v57 > 0.0f)) {
                ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(v3->f0x7a_16,   &v64);
            } else {
                v65 = 0;
                ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v65, v3->f0x7c_16, 0, 16),   &v64);
            }
            sub_143ae7e10(v3, ((uint64_t)(&local_238)));
            sub_145310bd0(v3, local_1f8);
            v66 = *(uint128_t *)(((char *)((void *)v60)) + 48);
            v67 = v60->f0x4_f32;
            v68 = v60->f0x8_f32;
            v69 = (uint128_t)as_u32(v63 * v59 * as_f32((uint32_t)v64));
            v70 = v_fsub32x4(*(uint128_t *)&local_1b8[48], v66);
            v71 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), local_238, *(uint128_u *)&local_1f8[48]), v66);
            v72 = v60->f0x0_f32;
            v73 = f32_fma(v68, as_f32((uint32_t)v_shuffle64x2(v71, v71, 1, 2)), f32_fma(v67, as_f32((uint32_t)v_shuffle32x4(v71, v71, 1, 1, 3, 3)), v72 * as_f32((uint32_t)v71)));
            v74 = f32_fma(v68, as_f32((uint32_t)v_shuffle64x2(v70, v70, 1, 2)), f32_fma(v67, as_f32((uint32_t)v_shuffle32x4(v70, v70, 1, 1, 3, 3)), v72 * as_f32((uint32_t)v70)));
            if ((((uint32_t)!(v74 > v73) + 1) & v55) != 0) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_141d57d20)(local_1f8, a4, 11,   &v1);
            v75 = *(uint128_t *)local_1f8;
            if ((v_fcmp_uge32x4(0, v75) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return 1;
            }
            v76 = v6->f0x14_32;
            if (__builtin_expect(!!(v74 > v73), 0)) {
                if (((uint8_t)v76 & 0x20) == 0) {
                    v1 = v76;
                    return 1;
                }
            } else if (((uint8_t)v76 & 0x10) == 0) {
                v1 = v76;
                return 1;
            }
            v1 = a7;
            *(uint128_t *)v1 = v_fmul32x4(v75, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
        } else {
            if (a3->f0x2b4_32 != v54) {
                return 0;
            }
            v1 = v11;
        }
    } else {
        if (v7) {
            v1 = v11;
            return 1;
        }
        v12 = v6->f0x14_32;
        if ((v12 & 3) == 0) {
            v1 = v11;
            return 1;
        }
        v13 = ((char *)((void *)a1)) + 112;
        local_d8 = *(uint128_t *)v13;
        sub_144dc3790(&local_d8, &local_238);
        sub_145310bd0(v3, local_1f8);
        sub_144fbdf60(v3, local_1b8);
        v14 = sub_140686df0(v3->f0x8_64);
        v15 = v6->f0x14_32;
        v16 = v3->f0x96_8;
        if ((v15 >> 9) & 1) {
            v17 = local_238;
            v18 = *(uint128_t *)&local_1f8[16];
            v19 = *(uint128_t *)&local_1f8[48];
            local_f8 = v18;
            local_e8 = v17;
            local_108 = v19;
            v20 = sub_140c84c60(&local_e8, &local_f8, &local_108);
            sub_1409823d0(v3, &local_a8);
            v21 = local_a8;
            local_128 = v18;
            local_118 = v21;
            local_138 = v19;
            if ((uint8_t)v20 != (uint8_t)sub_140c84c60(&local_118, &local_128, &local_138)) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1411254c0)(a1,   &v22);
            v23 = *(uint128_t *)v13;
            local_148 = v23;
            sub_144dc3790(&local_148, &local_228);
            local_158 = v23;
            sub_144dc3790(&local_158, local_c8);
            v24 = (v3->f0x96_8 & 0x40) >> 6;
            sub_140686e30(v3->f0x8_64, local_218);
            v25 = *(uint128_t *)local_218;
            local_168 = v25;
            local_178 = *(uint128_t *)&local_218[16];
            local_250 = 0;
            sub_140c84a80(((struct s_140014c20_0 *)(&local_b8)), local_1f8, &local_168, &local_178, v24, ((uint64_t)(local_c8)), 0, 0, 0, __unset(stack_50), __unset(stack_58));
            v26 = as_f32((uint32_t)v22) + 0.05f;
            v27 = v_fsub32x4(local_b8, local_228);
            v28 = v_fmul32x4(v27, v27);
            if (v26 * v26 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
                return 0;
            }
            v29 = v6->f0x14_32;
        } else {
            v29 = v15;
        }
        if ((v29 & 0x3000) != 0) {
            v30 = sub_1430a94d0(a1, v3);
            v31 = v6->f0x14_32;
            if ((uint8_t)v30 == 0) {
                if ((v31 >> 13) & 1) {
                    return 0;
                }
            } else if ((v31 >> 12) & 1) {
                return 0;
            }
        }
        v1 = sub_144e63cf0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
        if (v1 == 0) {
            v32 = 0.125f;
        } else {
            v33 = VCALL(v1, 8)(v1,   &v1);
            v32 = as_f32((uint32_t)v33) * 0.5f;
        }
        v34 = (v16 & 0x40) != 0;
        if (v34) {
            v35 = *(uint128_t *)local_1b8;
            v36 = (uint64_t)v35 ^ 0x8000000080000000;
            v37 = (uint64_t)*(uint128_u *)local_1f8 ^ 0x8000000080000000;
        } else {
            v35 = *(uint128_t *)local_1b8;
            v36 = v35;
            v37 = *(uint128_t *)local_1f8;
        }
        v38 = v_fsub32x4(local_238, *(uint128_u *)&local_1b8[48]);
        v39 = (uint64_t)v38;
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))), v39);
        v43 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
        v44 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
        v45 = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4((uint128_t)v37, (uint128_t)v37, 2, 0, 1, 3), v_fmul32x4(v_shuffle32x4((uint128_t)v37, (uint128_t)v37, 1, 2, 0, 3), v43));
        v46 = as_f32((uint32_t)v_shuffle64x2(v45, v45, 1, 2));
        if (!(v46 > 0.0f)) {
            v47 = v_fmuladd32x4(v44 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4((uint128_t)v36, (uint128_t)v36, 2, 0, 1, 3), v_fmul32x4(v_shuffle32x4((uint128_t)v36, (uint128_t)v36, 1, 2, 0, 3), v43));
            if (as_f32((uint32_t)v_shuffle64x2(v47, v47, 1, 2)) > 0.0f) {
                if ((v12 & 1) == 0) {
                    return 0;
                }
                return 1;
            }
        } else {
            v48 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)v36, (uint128_t)v36, 1, 2, 0, 3)), v43, v_fmul32x4(v44, v_shuffle32x4((uint128_t)v36, (uint128_t)v36, 2, 0, 1, 3)));
            if (as_f32((uint32_t)v_shuffle64x2(v48, v48, 1, 2)) > 0.0f) {
                if ((v12 & 2) == 0) {
                    return 0;
                }
                return 1;
            }
        }
        v49 = insert128(v14, as_u32(as_f32((uint32_t)v14) - v32), 0, 32);
        v50 = v_shuffle64x2(v35, v35, 1, 2);
        v51 = insert128(v50, as_u32(f32_fma(as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2)), as_f32((uint32_t)v50), f32_fma(as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3)), as_f32((uint32_t)v35) * as_f32((uint32_t)v38)))), 0, 32);
        if (v34) {
            v52 = v46 > 0.0f;
            v1 = (v1 & 0xffffffffffffff00) | v52;
            if ((((uint8_t)(v_fcmp_ole32x4(v49 ^ u128(0x8000000080000000, 0x8000000080000000), v51) & v_fcmp_ole32x4(v51, 0)) ^ v52) & 1) == 0) {
                if ((v12 & 1) == 0) {
                    return 0;
                }
                return 1;
            }
            if ((v12 & 2) == 0) {
                return 0;
            }
            return 1;
        }
        v53 = v46 > 0.0f;
        v1 = (v1 & 0xffffffffffffff00) | v53;
        if (v53 != ((uint8_t)(v_fcmp_ole32x4(0, v51) & v_fcmp_ole32x4(v51, v49)) & 1)) {
            if ((v12 & 2) == 0) {
                return 0;
            }
        } else if ((v12 & 1) == 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_142f990c0(struct s_142f990c0_0 *a1, struct s_142f990c0_1 *a2, void *a3, void *a4)
{
    uint8_t v1, v3;
    struct s_142f990c0_32 *v2;
    uint64_t v4, v7;
    uint32_t v5;
    struct s_142f990c0_33 *v6;
    float v8;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = 1;
    if (a2 == NULL) {
        return v1;
    }
    if (!(a1->f0x168_f32 > 0.0f)) {
        return v1;
    }
    v2 = (struct s_142f990c0_32 *)a1->f0x2d0_64;
    if (v2 == NULL || (v2->f0x14_8 & 3) == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = a2->f0x9c_32;
        v6 = (struct s_142f990c0_33 *)sub_14106b3a0(v5);
        if (v6 == NULL) {
            v3 = 0;
            v4 = 0;
        } else if (sub_144fbbe70(v5) == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v4 = VCALL(&v6->f0x10_64, 22)(((char *)((void *)v6)) + 16, 0);
            v3 = (uint8_t)v4 ^ 1;
        }
    }
    local_48 = *(uint128_t *)a4;
    if ((v3 | (uint8_t)v4) == 1 && a2->f0x30_8 == 4) {
        sub_142f8dfa0(&local_48, a2, 1);
    }
    local_4c = 0xbf800000;
    v7 = sub_142f8e0d0(a3, &local_48, &local_4c, 0);
    if ((uint8_t)v7 != 0) {
        v8 = as_f32(local_4c);
        if (a1->f0x168_f32 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) * 57.295776f) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_142f991f0(struct s_142f991f0_0 *a1, struct s_142f991f0_1 *a2, uint8_t a3)
{
    uint64_t rax;
    uint32_t v1, v2;
    uint8_t v3;

    v1 = a2->f0x148_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if ((v1 >> 24) & 1) {
        return v2;
    }
    if ((v1 >> 25) & 1) {
        return 0;
    }
    if (a1 != NULL) {
        v3 = a1->f0x104_32;
        if ((v3 & 1) != 0) {
            return v2;
        }
        if ((v3 & 2) != 0) {
            return 0;
        }
    }
    return sub_1416a3080(a2, a3);
}

void sub_142f99230(struct s_142f99230_0 *a1)
{
    int32_t v1, v7;
    int64_t v2, v4, v8, v10;
    void *v3, *v5, *v6, *v9, *v11, *v13;
    uint32_t v12;

    v1 = a1->f0x3c00_32;
    if (v1 < 1) {
        return;
    }
    v2 = v1;
    v3 = ((char *)((void *)a1)) + (int64_t)v1 * 240;
    for (;;) {
        v4 = v2 - 1;
        v5 = ((char *)((void *)a1)) + v4 * 240;
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) goto continue_b16;
        if ((uint8_t)sub_1416a3080(v6, 1) != 0) goto continue_b16;
        if ((v_fcmp_uge32x4(0, *(uint128_u *)(((char *)(v5)) + 144)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if ((v_fcmp_uge32x4(0, *(uint128_u *)(((char *)(v5)) + 160)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b16;
        }
        v7 = a1->f0x3c00_32;
        if (v2 >= v7) {
            v8 = (uint32_t)(v7 - 1);
        } else {
            v9 = v3;
            v10 = v4;
            do {
                memcpy(((char *)(v9)) - 240, v9, 176);
                v11 = ((char *)(v9)) - 60;
                *(uint32_u *)v11 = 0;
                v12 = *(uint32_u *)(((char *)(v9)) + 180);
                if (v12 == 0) goto continue_142f99315;
                v13 = ((char *)(v9)) - 64;
                if (*(uint32_u *)v13 < v12) {
                    *(uint32_u *)v13 = v12;
                }
                memcpy(((char *)(v9)) - 48, ((char *)(v9)) + 192, (uint64_t)v12 << 4);
                *(uint32_u *)v11 = v12;
            continue_142f99315:
                v10 = v10 + 1;
                *(uint32_u *)(((char *)(v9)) - 16) = *(uint32_u *)(((char *)(v9)) + 224);
                v8 = (int64_t)(int32_t)a1->f0x3c00_32 - 1;
                v9 = ((char *)(v9)) + 240;
            } while (v10 < v8);
        }
        a1->f0x3c00_32 = v8;
    continue_b16:
        if (v2 > 1) {
            v2 = v4;
            v3 = ((char *)(v3)) - 240;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_142f99370(void *a1, struct s_144fde660_0 *a2, struct s_142f9b070_2 *a3, void *a4, uint64_t a5)
{
    struct s_142f99370_32 *v1;
    uint32_t v2, v20, v61, v93, v96, v97, v138, v143;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21, v22, v24, v27, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v112,
        v113, v114, v115, v124, v125, v126, v127, v128, v129, v131, v132, v133, v134, v135, v136, v137;
    void *v17, *v101, *v104, *v110, *v116, *v119, *v122, *v123, *v130, *v140, *v142, *v146, *v147;
    uint64_t v18, v19, v58, v92, v95, v99, v100, v102, v106, v107, v111, v117, v118, v120, v121, v141,
        v144, v145, v148;
    float v23, v26, v59, v60;
    int32_t v25, v28, v29;
    v256_t v62, v108, v109, v139;
    struct s_142f99370_33 *v94;
    struct s_142f9bac0_0 *v98, *v105;
    struct s_142f9bac0_0 *v103;
    uint8_t local_238[64];
    uint32_t local_1f8;
    uint8_t local_1f4[12];
    uint8_t local_1e8[16];
    uint8_t local_1d8[32];
    uint8_t local_1b8[64];
    uint8_t local_178[64];
    uint8_t local_138[48];

    v1 = (struct s_142f99370_32 *)a5;
    *(uint64_u *)a1 = 12;
    if (v1->f0x14_32 == 0) {
        v2 = 0;
    } else {
        *(ptr_u *)&local_1d8[24] = a1;
        *(uint128_t *)local_1d8 = 0;
        sub_144fde390(a2, local_138, 0);
        v3 = *(uint128_t *)local_138;
        v4 = *(uint32_u *)&local_138[12];
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = *(uint128_t *)&local_138[32];
        v7 = *(uint128_t *)&local_138[16];
        *(uint64_u *)local_138 = 8;
        *(ptr_u *)&local_1f4[4] = a4;
        v8 = v_fadd32x4(v3, v3);
        v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v5));
        v14 = v_fmuladd32x4(v_fneg32x4(v5), v12, v_fmul32x4(v9, v8));
        v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_178 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        *(uint128_t *)&local_178[16] = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        *(uint128_t *)&local_178[32] = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v7);
        sub_142f9ae00(((struct s_1405a6a00_1 *)(local_138)), v1);
        v17 = *(ptr_u *)&local_1f4[4];
        *(uint128_t *)local_1e8 = 0;
        *(uint32_u *)local_1f4 = 0;
        local_1f8 = 0;
        sub_142f9ae70(((struct s_142f9ae70_0 *)(local_138)), 0.0, local_1f4, &local_1f8);
        v18 = a5;
        sub_142f9b070(((struct s_140003fc0_0 *)(local_1e8)), local_178, a3, v17, v18, *(uint32_u *)local_1f4, local_1f8, 0);
        sub_142f9b860(((struct s_140003fc0_0 *)(local_1d8)), ((struct s_1400095e0_32 *)(local_1e8)));
        *(uint32_u *)&local_1e8[4] = 0;
        v19 = *(uint64_u *)&local_1e8[8];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        v20 = *(uint32_u *)&local_138[4];
        *(uint64_u *)&local_1e8[8] = 0;
        *(uint32_u *)local_1e8 = 0;
        if (v20 == 0) {
            v21 = 0;
            v22 = 0;
        } else {
            v23 = *(float_u *)*(uint64_u *)(local_238 + ((uint64_t)(v20 - 1) << 3) + 264);
            v22 = (uint128_t)as_u32(f32_min_x86(*(float_u *)*(uint64_u *)&local_138[8], 0.0f));
            if (v23 > 0.0f) {
                v21 = (uint128_t)as_u32(v23);
            } else {
                v21 = 0;
            }
        }
        v24 = insert128(v21, as_u32(as_f32((uint32_t)v21) - as_f32((uint32_t)v22)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v25 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v24) * 0.04f));
        v26 = as_f32((uint32_t)as_u128(fmodf(25.0f, v24)));
        *(v256_u *)local_1b8 = *(v256_u *)local_178;
        v27 = (uint128_t)as_u32(as_f32((uint32_t)v22) * 0.017453292f);
        v28 = (v26 > 12.5f) + (uint32_t)v25;
        v29 = v28 > 1 ? v28 : 1;
        *(v256_u *)&local_1b8[32] = *(v256_u *)&local_178[32];
        v30 = *(uint128_t *)local_1b8;
        v31 = (uint128_t)as_u32(as_f32((uint32_t)v22) * 0.01111111f);
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = v_ftosi_rtz32x4(v_fadd32x4(v32, (v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v34 = v_sitof32x4(v33);
        v35 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v34, v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v27, v27, 0, 0, 0, 0)));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
        v38 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v39 = v33 & u128(0x100000001, 0x100000001);
        v40 = v_select32x4(v_eq32x4(v39, 0), v37, v38);
        v41 = v_select32x4(v_sub32x4(0, v39), v37, v38);
        v42 = v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
        v43 = v_select32x4(v_eq32x4(v_sub32x4(v33, v_eq32x4(v40, v40)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
        v44 = v_fmul32x4(v42, v30);
        v45 = v_fmul32x4(v43, v30);
        v46 = v_shuffle32x4(v45, v45, 1, 0, 7, 7);
        v47 = v_fadd32x4(v44, v46);
        v48 = *(uint128_t *)&local_1b8[16];
        *(uint128_t *)local_1b8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v46, v44), v47, 0, 4, 1, 5), v_shuffle32x4(v30, v47, 2, 1, 5, 7), 2, 1, 4, 6);
        v49 = v_fmul32x4(v43, v48);
        v50 = v_fmul32x4(v42, v48);
        v51 = v_shuffle32x4(v49, v49, 1, 0, 7, 7);
        v52 = v_fadd32x4(v50, v51);
        *(uint128_t *)&local_1b8[16] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v51, v50), v52, 0, 4, 1, 5), v_shuffle32x4(v48, v52, 2, 1, 5, 7), 2, 1, 4, 6);
        v53 = *(uint128_t *)&local_1b8[32];
        v54 = v_fmul32x4(v53, v43);
        v55 = v_fmul32x4(v42, v53);
        v56 = v_shuffle32x4(v54, v54, 1, 0, 7, 7);
        v57 = v_fadd32x4(v55, v56);
        *(uint128_t *)&local_1b8[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v56, v55), v57, 0, 4, 1, 5), v_shuffle32x4(v53, v57, 2, 1, 5, 7), 2, 1, 4, 6);
        sub_142f9ae70(((struct s_142f9ae70_0 *)(local_138)), v22, local_1f4, &local_1f8);
        sub_142f9b070(((struct s_140003fc0_0 *)(local_1e8)), local_1b8, a3, v17, v18, *(uint32_u *)local_1f4, local_1f8, 1);
        sub_142f9b860(((struct s_140003fc0_0 *)(local_1d8)), ((struct s_1400095e0_32 *)(local_1e8)));
        *(uint32_u *)&local_1e8[4] = 0;
        v58 = *(uint64_u *)&local_1e8[8];
        if (v58 != 0) {
            sub_144d9c130(v58);
        }
        *(uint64_u *)&local_1e8[8] = 0;
        *(uint32_u *)local_1e8 = 0;
        v59 = as_f32((uint32_t)v24) / (float)v29;
        v60 = as_f32((uint32_t)v22);
        v61 = v29;
        do {
            v60 = v59 + v60;
            v62 = *(v256_u *)local_178;
            *(v256_u *)&local_1b8[32] = *(v256_u *)&local_178[32];
            *(v256_u *)local_1b8 = v62;
            v63 = (uint128_t)as_u32(0.01111111f * v60);
            v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
            v65 = (uint128_t)as_u32(0.017453292f * v60);
            v66 = v_ftosi_rtz32x4(v_fadd32x4(v64, (v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v67 = v_sitof32x4(v66);
            v68 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v67, v_fmuladd32x4(v67, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v65, v65, 0, 0, 0, 0)));
            v69 = v_fmul32x4(v68, v68);
            v70 = v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v71 = *(uint128_t *)&local_1b8[16];
            v72 = v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v68);
            v73 = v66 & u128(0x100000001, 0x100000001);
            v74 = v_select32x4(v_eq32x4(v73, 0), v72, v70);
            v75 = v_select32x4(v_sub32x4(0, v73), v72, v70);
            v76 = v_select32x4(v_eq32x4(v66 & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000));
            v77 = v_select32x4(v_eq32x4(v_sub32x4(v66, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000));
            v78 = *(uint128_t *)local_1b8;
            v79 = v_fmul32x4(v77, v78);
            v80 = v_fmul32x4(v76, v78);
            v81 = v_shuffle32x4(v79, v79, 1, 0, 7, 7);
            v82 = v_fadd32x4(v80, v81);
            v83 = v_fmul32x4(v76, v71);
            *(uint128_t *)local_1b8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v81, v80), v82, 0, 4, 1, 5), v_shuffle32x4(v78, v82, 2, 1, 5, 7), 2, 1, 4, 6);
            v84 = v_fmul32x4(v77, v71);
            v85 = v_shuffle32x4(v84, v84, 1, 0, 7, 7);
            v86 = v_fadd32x4(v83, v85);
            *(uint128_t *)&local_1b8[16] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v85, v83), v86, 0, 4, 1, 5), v_shuffle32x4(v71, v86, 2, 1, 5, 7), 2, 1, 4, 6);
            v87 = *(uint128_t *)&local_1b8[32];
            v88 = v_fmul32x4(v87, v77);
            v89 = v_fmul32x4(v76, v87);
            v90 = v_shuffle32x4(v88, v88, 1, 0, 7, 7);
            v91 = v_fadd32x4(v89, v90);
            *(uint128_t *)&local_1b8[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v90, v89), v91, 0, 4, 1, 5), v_shuffle32x4(v87, v91, 2, 1, 5, 7), 2, 1, 4, 6);
            sub_142f9ae70(((struct s_142f9ae70_0 *)(local_138)), insert128(v24, as_u32(v60), 0, 32), local_1f4, &local_1f8);
            sub_142f9b070(((struct s_140003fc0_0 *)(local_1e8)), local_1b8, a3, ((void *)(*(uint64_u *)&local_1f4[4])), a5, *(uint32_u *)local_1f4, local_1f8, 1);
            sub_142f9b860(((struct s_140003fc0_0 *)(local_1d8)), ((struct s_1400095e0_32 *)(local_1e8)));
            *(uint32_u *)&local_1e8[4] = 0;
            v92 = *(uint64_u *)&local_1e8[8];
            if (v92 != 0) {
                sub_144d9c130(v92);
            }
            *(uint64_u *)&local_1e8[8] = 0;
            *(uint32_u *)local_1e8 = 0;
            v61 = v61 - 1;
        } while (v61 != 0);
        v93 = *(uint32_u *)&local_1d8[4];
        v94 = ((struct s_140001550_33 *)(*(ptr_u *)&local_1d8[24]));
        *(uint32_u *)&local_1f4[4] = v93;
        if (v93 != 0) {
            v95 = 8;
            v96 = 0;
            v97 = 0;
            v98 = NULL;
            v99 = 0;
            do {
                v100 = *(uint64_u *)&local_1d8[8] + v95;
                v101 = (void *)(v100 - 4);
                v102 = *(uint32_u *)v101;
                v103 = ((struct s_142f9bac0_0 *)(*(ptr_u *)v100));
                sub_142f9bac0(v103, ((char *)((void *)v103)) + v102 * 80, v102);
                if (*(uint32_u *)v101 == 0) goto continue_b22;
                v104 = *(ptr_u *)v100;
                if (v96 != v97) {
                    v105 = v98;
                    v106 = v97;
                } else {
                    v106 = (v97 < 2 ? 1 : v97 >> 1) + v97;
                    v105 = (struct s_142f9bac0_0 *)sub_144d9c140(16, (v106 << 4) + (v106 << 6));
                    if (v97 != 0) {
                        v107 = v97;
                        memcpy(v105, v98, (v107 << 4) + (v107 << 6));
                    }
                    if (v98 != NULL) {
                        sub_144d9c130(((uint64_t)(v98)));
                        *(uint32_u *)&local_1f4[4] = *(uint32_u *)&local_1d8[4];
                    }
                }
                v108 = *(v256_u *)v104;
                v109 = *(v256_u *)(((char *)(v104)) + 32);
                v110 = ((char *)((void *)v105)) + (uint64_t)v96 * 80;
                *(v256_u *)(((char *)(v110)) + 48) = *(v256_u *)(((char *)(v104)) + 48);
                *(v256_u *)(((char *)(v110)) + 32) = v109;
                *(v256_u *)v110 = v108;
                v96 = v96 + 1;
                v97 = v106;
                v98 = v105;
            continue_b22:
                v99 = v99 + 1;
                v95 = v95 + 16;
            } while (v99 < *(uint32_u *)&local_1f4[4]);
            v111 = v96;
            sub_142f9bac0(v98, ((char *)((void *)v98)) + v111 * 80, v111);
            if ((int32_t)v96 < 1) {
                v94 = ((struct s_140001550_33 *)(*(ptr_u *)&local_1d8[24]));
                if (v98 != NULL) {
                    sub_144d9c130(((uint64_t)(v98)));
                }
            } else {
                v94 = ((struct s_140001550_33 *)(*(ptr_u *)&local_1d8[24]));
                v112 = *(uint128_t *)local_178;
                v113 = *(uint128_t *)&local_178[16];
                v114 = *(uint128_t *)&local_178[32];
                v115 = *(uint128_t *)&local_178[48];
                v116 = ((char *)((void *)v98)) + 48;
                v117 = v96 < 12 ? v96 : 12;
                v118 = (v117 << 4) + (v117 << 6);
                v119 = ((char *)((void *)v94)) + 16;
                v120 = 0;
                v121 = v94->f0x4_32;
                do {
                    v122 = ((char *)(v116)) + v120;
                    v123 = ((char *)(v122)) - 48;
                    v124 = *(uint128_t *)v123;
                    v125 = v_fadd32x4(v124, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd));
                    v126 = v_fadd32x4(v124, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v125, v112) & v_fcmp_ole32x4(v112, v126)) & 7) == 0 && (v127 = *(uint128_t *)(((char *)(v122)) - 32), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v127, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)), v113) & v_fcmp_ole32x4(v113, v_fadd32x4(v127, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)))) & 7) == 0) && (v128 = *(uint128_t *)(((char *)(v122)) - 16), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v128, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)), v114) & v_fcmp_ole32x4(v114, v_fadd32x4(v128, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)))) & 7) == 0) && (v129 = *(uint128_t *)v122, (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v129, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)), v115) & v_fcmp_ole32x4(v115, v_fadd32x4(v129, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)))) & 7) == 0)) goto continue_b35;
                    if (__builtin_expect(!!((uint32_t)v121 != 0), 1)) {
                        v130 = ((char *)(v119)) + ((uint64_t)(uint32_t)(v121 - 1) << 6);
                        v131 = *(uint128_t *)v130;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v125, v131) & v_fcmp_ole32x4(v131, v126)) & 7) == 0 && (v132 = *(uint128_t *)(((char *)(v122)) - 32), v133 = *(uint128_t *)(((char *)(v130)) + 16), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v132, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)), v133) & v_fcmp_ole32x4(v133, v_fadd32x4(v132, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)))) & 7) == 0) && (v134 = *(uint128_t *)(((char *)(v122)) - 16), v135 = *(uint128_t *)(((char *)(v130)) + 32), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v134, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)), v135) & v_fcmp_ole32x4(v135, v_fadd32x4(v134, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)))) & 7) == 0) && (v136 = *(uint128_t *)v122, v137 = *(uint128_t *)(((char *)(v130)) + 48), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v136, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)), v137) & v_fcmp_ole32x4(v137, v_fadd32x4(v136, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)))) & 7) == 0)) goto continue_b35;
                    }
                    v138 = (uint32_t)v121 + 1;
                    v94->f0x4_32 = v138;
                    v139 = *(v256_u *)v123;
                    v140 = ((char *)(v119)) + ((uint64_t)(uint32_t)v121 << 6);
                    *(v256_u *)(((char *)(v140)) + 32) = *(v256_u *)(((char *)(v122)) - 16);
                    *(v256_u *)v140 = v139;
                    v121 = v138;
                continue_b35:
                    v120 = v120 + 80;
                } while (v118 != v120);
                sub_144d9c130(((uint64_t)(v98)));
            }
        }
        v2 = v94->f0x4_32;
        v141 = *(uint64_u *)&local_1e8[8];
        if (v141 != 0) {
            sub_144d9c130(v141);
        }
        v142 = *(ptr_u *)&local_1d8[8];
        v143 = *(uint32_u *)&local_1d8[4];
        if (v143 != 0) {
            v144 = (uint64_t)v143 << 4;
            v145 = 0;
            do {
                v146 = ((char *)(v142)) + v145;
                *(uint32_u *)(((char *)(v146)) + 4) = 0;
                v147 = ((char *)(v146)) + 8;
                v148 = *(uint64_u *)v147;
                if (__builtin_expect(!!(v148 != 0), 1)) {
                    sub_144d9c130(v148);
                }
                *(uint32_u *)v146 = 0;
                *(uint64_u *)v147 = 0;
                v145 = v145 + 16;
            } while (v144 != v145);
        }
        if (v142 != NULL) {
            sub_144d9c130(((uint64_t)(v142)));
        }
    }
    return v2;
}

int32_t sub_142f99f30(uint64_t a1, void *a2, struct s_144fde660_0 *a3, struct s_142f99f30_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_141d57d20_1 *v1;
    struct class_14655f2f0 *v2;
    void *v3, *v4, *v20, *v40, *v41;
    uint128_t v5, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v32, v33, v34, v36, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v64, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115;
    uint32_t v6, v16, v31, v38, v39, v65;
    uint64_t v7, v35;
    struct s_142f99f30_33 *v37;
    float v42;
    struct s_142f99f30_35 *v63;
    uint8_t v66;
    uint64_t local_220;
    uint8_t local_218[80];
    uint128_t local_1c8;
    uint8_t local_1b8[48];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_141d57d20_1 *)a6;
    v2 = (struct class_14655f2f0 *)a9;
    v3 = (void *)a7;
    local_220 = a1;
    v4 = ((char *)(a2)) + 80;
    *(uint128_t *)v4 = 0;
    sub_141d57d20(&local_138, v1, 0);
    v5 = local_138;
    v6 = movemask32x4(v_fcmp_uge32x4(0, v5));
    if (__builtin_expect(!!(v6 == 0), 1)) {
        if (((v2 == NULL) | (v3 == NULL)) != 0) {
            v7 = (uint64_t)&local_138;
            goto L_b11;
        }
    } else {
        if (v2 == NULL || v3 == NULL) {
            v7 = (uint64_t)&local_138;
            goto L_b11;
        }
        if ((a4->f0x154_32 & 0x40) == 0) {
            v7 = (uint64_t)&local_138;
            goto L_b11;
        }
    }
    *(uint128_t *)local_128 = 0;
    *(uint64_u *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[8] = 0x3f80000000000000;
    if ((uint8_t)sub_140825740(((struct s_140014650_34 *)(v2->f0x48_64))) == 0) {
        v7 = (uint64_t)&local_138;
    } else {
        sub_143efbc30(v2, local_128, ((struct s_14007c4d0_32 *)(local_1b8)));
        v8 = *(uint128_t *)a2;
        local_178 = *(uint128_t *)(((char *)(v3)) + 112);
        sub_144dc3790(&local_178, local_218);
        sub_144fa06a0(((struct s_1401013c0_1 *)(a8)), &local_148);
        v9 = *(uint32_u *)local_128;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_shuffle32x4(v_fmul32x4(v8, v_fsub32x4(*(uint128_t *)local_218, local_148)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fcmp_olt32x4(v_fmul32x4(v10, v13), 0) & (v_fsub32x4(v13, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        if (__builtin_expect(!!((a4->f0x154_8 & 0x40) != 0 && v_fcmp_olt32x4(0, v14) != 0), 0)) {
            return 0;
        }
        v3 = (void *)a7;
        v1 = (struct s_141d57d20_1 *)a6;
        if (__builtin_expect(!!((uint8_t)v6 != 0), 1)) {
            v7 = (uint64_t)local_128;
        } else {
            v15 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint128_t *)v4 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(v14, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v14), v14), v5, *(uint128_u *)v4);
            v7 = (uint64_t)local_128;
        }
    }
L_b11:
    v16 = (v7 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(((v2 == NULL) | (v3 == NULL)) != 0), 1)) {
        return v16;
    }
    if (__builtin_expect(!!((uint8_t)sub_145b202d0(a4, ((struct s_1400778c0_32 *)(a5)), v1, v3) == 0), 0)) {
        return v16;
    }
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_128 = 0x3f800000;
    *(uint32_u *)&local_128[20] = 0x3f800000;
    *(uint32_u *)&local_128[40] = 0x3f800000;
    sub_141b93fe0(v2, local_128);
    v17 = *(uint128_t *)a2;
    v18 = *(uint32_u *)&local_128[48];
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = ((char *)(a2)) + 48;
    v21 = *(uint32_u *)&local_128[36];
    v22 = *(uint128_t *)(((char *)(a2)) + 16);
    v23 = *(uint32_u *)&local_128[52];
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = *(uint128_t *)(((char *)(a2)) + 32);
    v26 = *(uint32_u *)&local_128[32];
    v27 = *(uint32_u *)&local_128[40];
    v28 = *(uint32_u *)&local_128[16];
    v29 = *(uint32_u *)&local_128[20];
    v30 = *(uint32_u *)&local_128[24];
    v31 = *(uint32_u *)(a8 + 40);
    v32 = v_fmuladd32x4(v19, v17, *(uint128_t *)v20);
    *(uint128_t *)&local_218[32] = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v33 = *(uint32_u *)&local_128[56];
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    *(uint128_t *)&local_218[16] = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    *(uint128_t *)&local_218[48] = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v35 = (uint64_t)v31 & 0x1ffff;
    *(uint128_t *)&local_218[64] = v34;
    v36 = v_fmuladd32x4(v34, v25, v_fmuladd32x4(v24, v22, v32));
    if (v35 != 0x1ffff) {
        v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
        if (v37 != NULL) {
            v38 = *(uint32_u *)(v37->f0x28_64 + (v35 << 2));
            if (((v38 >> 17) & 0x3ff) == v31 >> 22) {
                v39 = v37->f0x30_32;
                if ((v38 & v39) == v39) {
                    v40 = (void *)v37->f0x0_64;
                    if (v40 != NULL) {
                        v41 = ((char *)(v40)) + (uint32_t)v35 * v37->f0x8_32;
                        if (*(uint8_t *)(((char *)(v41)) + 48) == 4) {
                            if ((uint8_t)sub_1450ed730(*(uint32_u *)(((char *)(v41)) + 156)) != 0) {
                                local_158 = v36;
                                if ((uint8_t)sub_142f9ace0(&local_158, ((struct s_14000a690_32 *)(v41))) != 0) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v42 = a4->f0x88_f32;
    if (v42 >= 0.0f && (*(uint8_t *)(local_220 + 169) & 2) != 0) {
        if ((uint8_t)sub_14527f5c0(v3, 1, 0, 1) != 0) {
            v43 = *(uint128_t *)(local_220 + 240);
            v44 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v25, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v28, v28, 0, 0, 0, 0)))), v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v46)) {
                v47 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v25, *(uint128_u *)&local_218[48], v_fmuladd32x4(v22, *(uint128_u *)&local_218[32], v_fmul32x4(v17, *(uint128_u *)&local_218[16]))), v43), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v46, 0, 4, 1, 5), 0, 4, 1, 2, 3);
                v50 = v_shuffle32x4(v_fmul32x4(v49, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v51 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v54 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                v55 = rsqrtps(v54);
                v56 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v57 = v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v58 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57);
                v59 = rsqrtps(v58);
                v60 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58);
                v61 = v_fmul32x4(v56, v56);
                v62 = v_fmuladd32x4(v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v61, v61), v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                if (as_f32((uint32_t)v_select32x4(v56, v_fmuladd32x4(v_fneg32x4(v60), v62, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v60, v62))) > v42 * 0.017453292f) {
                    return 0;
                }
            }
        }
    }
    sub_141d57d20(local_218, v1, 1);
    sub_141d57d20(&local_1c8, v1, 26);
    v63 = (struct s_142f99f30_35 *)a5;
    if (v63 != NULL) {
        v64 = local_1c8;
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(0, v64)) == 0) {
            v65 = v63->f0x28_32;
            if (((uint8_t)v65 & 2) == 0) {
                v66 = v65;
            } else {
                sub_144fde390(a3, local_1b8, 0);
                v67 = *(uint128_t *)local_1b8;
                v68 = *(uint32_u *)&local_1b8[12];
                v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                v70 = *(uint128_t *)&local_1b8[16];
                v71 = *(uint128_t *)&local_1b8[32];
                v72 = v_fadd32x4(v67, v67);
                v73 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
                v74 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
                v75 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
                v76 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
                v77 = v_fmuladd32x4(v74, v72, v_fmul32x4(v75, v69));
                v78 = v_fmuladd32x4(v_fneg32x4(v69), v76, v_fmul32x4(v73, v72));
                v79 = v_fmuladd32x4(v_fneg32x4(v76), v74, v_fneg32x4(v_fmuladd32x4(v73, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v81 = v_fsub32x4(v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v79, v_shuffle32x4(v77, v78, 0, 5, 2, 3), 4, 5, 2, 3), v71), *(uint128_u *)&local_218[64], v_fmuladd32x4(v24, v_fmul32x4(v_shuffle32x4(v77, v_shuffle32x4(v78, v79, 0, 5, 2, 3), 4, 5, 2, 3), v71), v_fmuladd32x4(v19, v_fmul32x4(v_shuffle32x4(v78, v_shuffle32x4(v79, v77, 0, 5, 2, 3), 4, 5, 2, 3), v71), v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v70)))), v36);
                v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v85 = rsqrtps(v84);
                v86 = rcpps(u128(0x42c8000042c80000, 0x42c8000042c80000));
                *(uint128_t *)v4 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v86), u128(0x42c8000042c80000, 0x42c8000042c80000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v86, v86), v_fmul32x4(v64, v_fround_rup32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v84) & v_fmul32x4(v_fmul32x4(v84, u128(0x42c8000042c80000, 0x42c8000042c80000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85)))), *(uint128_u *)v4);
                v66 = v63->f0x28_32;
            }
            if ((v66 & 1) != 0) {
                sub_144fde390(a3, local_1b8, 0);
                v87 = *(uint128_t *)local_1b8;
                v88 = *(uint32_u *)&local_1b8[12];
                v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                v90 = *(uint128_t *)&local_1b8[16];
                v91 = *(uint128_t *)&local_1b8[32];
                v92 = v_fadd32x4(v87, v87);
                v93 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
                v94 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
                v95 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
                v96 = v_shuffle32x4(v92, v92, 2, 0, 5, 7);
                v97 = v_fmuladd32x4(v94, v92, v_fmul32x4(v95, v89));
                v98 = v_fmuladd32x4(v_fneg32x4(v89), v96, v_fmul32x4(v93, v92));
                v99 = v_fmuladd32x4(v_fneg32x4(v96), v94, v_fneg32x4(v_fmuladd32x4(v93, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v100 = v_fmul32x4(v_shuffle32x4(v97, v_shuffle32x4(v98, v99, 0, 5, 2, 3), 4, 5, 2, 3), v91);
                v101 = v_fmul32x4(v_shuffle32x4(v98, v_shuffle32x4(v99, v97, 0, 5, 2, 3), 4, 5, 2, 3), v91);
                v102 = v_fmul32x4(v_shuffle32x4(v99, v_shuffle32x4(v97, v98, 0, 5, 2, 3), 4, 5, 2, 3), v91);
                v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v104 = v_shuffle32x4(v100, 0, 0, 4, 1, 5);
                v105 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v103, v103, 1, 3)), 0x4200000042000000, v_fneg32x4(v90)), *(uint128_u *)v20);
                v106 = v_shuffle32x4(v101, v102, 0, 4, 1, 5);
                v107 = (uint32_t)v105;
                v108 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v101, v102, 2, 6, 3, 7), v_shuffle32x4(v100, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v106, v104, 2, 6, 3, 7), v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v106, v104, 0, 4, 1, 5))));
                if (0.0f > as_f32((uint32_t)v_shuffle32x4(v108, v108, 1, 1, 3, 3))) {
                    *(uint128_t *)v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v108, v108, 1, 1, 5, 5)), v64, *(uint128_u *)v4);
                }
            }
        }
    }
    v109 = *(uint128_t *)local_218;
    if ((v_fcmp_uge32x4(0, v109) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return v16;
    }
    local_188 = *(uint128_t *)(((char *)(v3)) + 112);
    sub_144dc3790(&local_188, &local_168);
    v110 = v_fsub32x4(v36, local_168);
    v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
    v114 = rsqrtps(v113);
    v115 = rcpps(u128(0x42c8000042c80000, 0x42c8000042c80000));
    *(uint128_t *)v4 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v115), u128(0x42c8000042c80000, 0x42c8000042c80000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v115, v115), v_fmul32x4(v_fround_rup32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v113) & v_fmul32x4(v_fmul32x4(v113, u128(0x42c8000042c80000, 0x42c8000042c80000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114))), v109), *(uint128_u *)v4);
    return v16;
}

void sub_142f9a8d0(struct s_142f9a8d0_0 *a1, struct s_142f9a8d0_1 *a2, void *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    int32_t v3;
    void *v4, *v6, *v8, *v10;
    uint64_t v5, v11;
    uint32_t v7, v9;

    v1 = a5;
    v2 = a6;
    v3 = a2->f0x3c00_32;
    if (__builtin_expect(!!(v3 <= 0), 1)) {
        return;
    }
    v4 = ((char *)((void *)a2)) + (int64_t)v3 * 240 - 112;
    v5 = v3;
    for (;;) {
        v6 = *(ptr_u *)(((char *)(v4)) - 128);
        if (v6 != NULL) {
            if ((*(uint8_t *)(((char *)(v6)) + 337) & 0x20) == 0) {
                if (v1 == 0 || *(int8_t *)(((char *)(v6)) + 341) > -1) {
                    if ((a1->f0xad_8 & 0x10) != 0) {
                        if (v2 != 0) {
                            v7 = a1->f0xad30_32;
                            v8 = ((char *)(v6)) + ((uint64_t)(v7 >> 5) << 2);
                            if (__builtin_expect(!!(!((*(uint32_u *)(((char *)(v8)) + 368) >> (v7 & 0x1f)) & 1)), 0)) {
                                if ((*(uint32_u *)(((char *)(v8)) + 372) & ((uint32_t)1 << ((uint8_t)v7 & 0x1f))) == 0) goto L_b8;
                            }
                        }
                        if ((int8_t)a1->f0xa9_8 >= 0) {
                            v9 = a1->f0xad30_32;
                            v10 = ((char *)(v6)) + ((uint64_t)(v9 >> 5) << 2);
                            if ((*(uint32_u *)(((char *)(v10)) + 368) >> (v9 & 0x1f)) & 1) goto L_b8;
                            if ((*(uint32_u *)(((char *)(v10)) + 372) & ((uint32_t)1 << ((uint8_t)v9 & 0x1f))) != 0) goto L_b8;
                        }
                    }
                    if ((v_fcmp_uge32x4(*(uint128_t *)a3, v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)a4)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        sub_142f9ac20(a2, (uint32_t)(v5 - 1));
                    }
                }
            }
        }
    L_b8:
        v11 = v5 - 1;
        v4 = ((char *)(v4)) - 240;
        if (v5 < 2) break;
        v5 = v11;
    }
    return;
}

void sub_142f9aa30(struct s_142f9aa30_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_142f9aa30_32 *v2;
    uint32_t local_4;

    local_4 = a2;
    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x340_32;
    if (v1 != 0) {
        v2 = ((struct s_142f9aa30_32 *)(*(ptr_u *)(a1->f0x338_64 + ((uint64_t)(a2 % v1) << 3))));
        for (; v2 != NULL; v2 = ((struct s_142f9aa30_32 *)(v2->f0x8_64))) {
            if (v2->f0x0_32 == a2) {
                v2->f0x4_8 = v2->f0x4_8 + 1;
                return;
            }
        }
    }
    *(uint8_t *)sub_142f9aa90(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 824)), &local_4) = 1;
    return;
}

void *sub_142f9aa90(struct s_142f9aa90_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v10, v12, v18, v19;
    int32_t v3;
    uint64_t v4, v6, v13, v14, v21;
    void *v7, *v11, *v17;
    struct s_142f9aa90_32 *v8, *v9;
    struct s_142f9aa90_33 *v15, *v16;
    struct s_142f9aa90_34 *v20;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        a1->f0x0_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x17_8 = 1;
        v2 = v3;
    }
    v5 = *(uint32_u *)a2;
    v6 = v5 % v2;
    v7 = (void *)a1->f0x0_64;
    v8 = ((struct s_142f9aa90_32 *)(*(ptr_u *)(((char *)(v7)) + (v6 << 3))));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return ((char *)((void *)v9)) + 4;
        }
        v9 = (struct s_142f9aa90_32 *)v9->f0x8_64;
    }
    v10 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v10;
    if (v10 != v2 || a1->f0x17_8 == 0) {
        v11 = v7;
    } else {
        local_48 = (uint64_t)a2;
        v12 = (uint32_t)sub_1400f6200(v2);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = 0;
        do {
            v15 = ((struct s_142f9aa90_33 *)(*(ptr_u *)(((char *)(v7)) + (v14 << 3))));
            while (v15 != NULL) {
                v16 = (struct s_142f9aa90_33 *)v15->f0x8_64;
                v17 = ((char *)(v11)) + ((uint64_t)(v15->f0x0_32 % v12) << 3);
                v15->f0x8_64 = *(uint64_u *)v17;
                *(ptr_u *)v17 = v15;
                v15 = v16;
            }
            v14 = v14 + 1;
        } while (v14 != v2);
        a1->f0x8_32 = v12;
        if (v7 == NULL) {
            v18 = v5;
            v19 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v7)));
            v19 = a1->f0x8_32;
            v18 = *(uint32_u *)a2;
        }
        a1->f0x0_64 = (uint64_t)v11;
        v6 = v18 % v19;
        v8 = ((struct s_142f9aa90_32 *)(*(ptr_u *)(((char *)(v11)) + (v6 << 3))));
    }
    v20 = (struct s_142f9aa90_34 *)sub_144f97130(16);
    if (v20 != NULL) {
        v20->f0x0_32 = *(uint32_u *)a2;
        v20->f0x4_8 = 0;
        v20->f0x8_64 = (uint64_t)v8;
    }
    v21 = v6 << 3;
    *(ptr_u *)(((char *)(v11)) + v21) = v20;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v21) + 4);
}

void sub_142f9ac20(struct s_142f9ac20_0 *a1, int32_t a2)
{
    int32_t v1;
    int64_t v2, v3;
    void *v4, *v5, *v7;
    uint32_t v6;

    v1 = a1->f0x3c00_32 - 1;
    if (v1 <= a2) {
        v2 = (uint32_t)v1;
        a1->f0x3c00_32 = v2;
        return;
    }
    v3 = a2;
    v4 = ((char *)((void *)a1)) + v3 * 240 + 464;
    do {
        memcpy(((char *)(v4)) - 464, ((char *)(v4)) - 224, 176);
        v5 = ((char *)(v4)) - 284;
        *(uint32_u *)v5 = 0;
        v6 = *(uint32_u *)(((char *)(v4)) - 44);
        if (v6 == 0) goto continue_142f9aca8;
        v7 = ((char *)(v4)) - 288;
        if (*(uint32_u *)v7 < v6) {
            *(uint32_u *)v7 = v6;
        }
        memcpy(((char *)(v4)) - 272, ((char *)(v4)) - 32, (uint64_t)v6 << 4);
        *(uint32_u *)v5 = v6;
    continue_142f9aca8:
        v3 = v3 + 1;
        *(uint32_u *)(((char *)(v4)) - 240) = *(uint32_u *)v4;
        v2 = (int64_t)(int32_t)a1->f0x3c00_32 - 1;
        v4 = ((char *)(v4)) + 240;
    } while (v3 < v2);
    a1->f0x3c00_32 = v2;
    return;
}

int8_t sub_142f9ace0(void *a1, struct s_142f9ace0_1 *a2)
{
    struct s_1400746e0_0 *v1;
    uint32_t v2, v3;
    uint128_t v4, v5, v6;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[64];
    uint8_t local_78[32];

    if ((uint8_t)sub_1450ed730(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
    if (v1 == NULL) {
        return 0;
    }
    local_bc = 0xffffffff;
    sub_1400746e0(v1, 0xfcacfc25, &local_bc);
    v2 = local_bc;
    if (v2 != -1) {
        local_c0 = 0xffffffff;
        sub_1400746e0(v1, 0xd0c52022, &local_c0);
        v3 = local_c0;
        if (v3 != -1) {
            sub_145026220(v1, v3, local_b8);
            v4 = *(uint128_t *)&local_b8[16];
            sub_145026220(v1, v2, local_78);
            v5 = v_fmul32x4(v4, *(uint128_u *)&local_78[16]);
            if (!(as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.9f)) {
                v6 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&local_b8[48]), v4);
                if (0.3f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_142f9ae00(struct s_142f9ae00_0 *a1, struct s_142f9ae00_1 *a2)
{
    uint32_t v1, v6, v7, v9;
    uint64_t v2, v3, v4, v5, v8;

    v1 = a2->f0x14_32;
    a1->f0x0_64 = 8;
    if (v1 == 0) {
        v2 = 0;
        sub_142f9cd20(((char *)((void *)a1)) + 8, ((char *)((void *)a1)) + (v2 << 3) + 8, v2); return;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = v1;
    v7 = 0;
    do {
        if (__builtin_expect(!!((uint32_t)v3 == 8), 0)) {
            v3 = 8;
        } else {
            v8 = a2->f0x18_64;
            v9 = v3 + 1;
            a1->f0x4_32 = v9;
            *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 << 3) + 8) = v8 + v4;
            v6 = a2->f0x14_32;
            v3 = v9;
            v7 = v9;
        }
        v5 = v5 + 1;
        v4 = v4 + 12;
    } while (v5 < v6);
    v2 = v7;
    sub_142f9cd20(((char *)((void *)a1)) + 8, ((char *)((void *)a1)) + (v2 << 3) + 8, v2); return;
}

void sub_142f9ae70(struct s_142f9ae70_0 *a1, uint128_t a2, void *a3, void *a4)
{
    uint8_t v1, v6;
    uint32_t v2;
    uint128_t v3, v19, v21, v23, v27, v28;
    float v4, v9, v10, v14, v15, v17, v18, v25, v26, v29;
    struct s_142f9ae70_33 *v5, *v7, *v13;
    struct s_142f9ae70_32 *v8;
    uint64_t v11;
    void *v12;
    bool v16, v20, v22, v24;

    v1 = 1;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = 0.0f;
        v5 = NULL;
        v6 = 1;
        v7 = NULL;
    } else {
        if (v2 == 1) {
            v8 = (struct s_142f9ae70_32 *)a1->f0x8_64;
            v9 = v8->f0x0_f32;
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) {
                *(uint32_u *)a3 = v8->f0x4_32;
                v10 = v8->f0x8_f32;
                *(float_u *)a4 = v10;
                return;
            }
        }
        v11 = 0;
        v5 = NULL;
        v7 = NULL;
        for (;;) {
            v12 = ((char *)((void *)a1)) + (v11 << 3);
            v13 = ((struct s_1403bc1c0_2 *)(*(ptr_u *)(((char *)(v12)) + 8)));
            if (v13 == NULL) {
                v11 = v11 + 1;
            } else {
                v14 = v13->f0x0_f32;
                if (!(as_f32((uint32_t)a2) > v14) || (v15 = v14 - as_f32((uint32_t)a2), 0.01f >= f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15))) {
                    v5 = v5 == NULL ? v13 : v5;
                    break;
                }
                v11 = v11 + 1;
                if (v11 >= v2) {
                    v5 = NULL;
                } else {
                    v5 = ((struct s_1403bc1c0_2 *)(*(ptr_u *)(((char *)(v12)) + 16)));
                }
                v7 = v13;
            }
            if (v11 == v2) break;
        }
        v16 = v7 == NULL;
        v6 = v16;
        if (v16) {
            v4 = 0.0f;
            v7 = NULL;
        } else {
            v4 = v7->f0x0_f32;
        }
        if (v5 == NULL) {
            v3 = 0;
            v5 = NULL;
        } else {
            v3 = v5->f0x0_32;
            v1 = 0;
        }
    }
    v17 = as_f32((uint32_t)v3) - v4;
    if (v17 >= 1e-6f) {
        v18 = (as_f32((uint32_t)a2) - v4) / v17;
        v19 = ~insert128(a2, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32);
    } else {
        v19 = insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) <= as_f32((uint32_t)a2)), 0, 32) & 0x3f800000;
    }
    v20 = v1 != 0;
    if (v20) {
        v21 = 0;
    } else {
        v21 = v5->f0x4_32;
    }
    v22 = v6 != 0;
    if (v22) {
        v23 = 0;
    } else {
        v23 = v7->f0x4_32;
    }
    v24 = !(as_f32((uint32_t)v19) > 0.0f);
    if (v24) {
        v25 = as_f32((uint32_t)v23);
    } else {
        v26 = f32_fma(as_f32((uint32_t)v19), as_f32((uint32_t)v21) - as_f32((uint32_t)v23), as_f32((uint32_t)v23));
        if (!(as_f32((uint32_t)v21) > as_f32((uint32_t)v23))) {
            v25 = as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v26 < as_f32((uint32_t)v21)), 0, 32), v21, insert128(v23, as_u32(f32_min_x86(as_f32((uint32_t)v23), v26)), 0, 32)));
        } else {
            v25 = as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v26 < as_f32((uint32_t)v23)), 0, 32), v23, insert128(v21, as_u32(f32_min_x86(as_f32((uint32_t)v21), v26)), 0, 32)));
        }
    }
    *(float_u *)a3 = v25;
    if (v20) {
        v27 = 0;
    } else {
        v27 = v5->f0x8_32;
    }
    if (v22) {
        v28 = 0;
    } else {
        v28 = v7->f0x8_32;
    }
    if (v24) {
        v10 = as_f32((uint32_t)v28);
        *(float_u *)a4 = v10;
        return;
    }
    v29 = f32_fma(as_f32((uint32_t)v27) - as_f32((uint32_t)v28), as_f32((uint32_t)v19), as_f32((uint32_t)v28));
    if (!(as_f32((uint32_t)v27) > as_f32((uint32_t)v28))) {
        v10 = as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v29 < as_f32((uint32_t)v27)), 0, 32), v27, insert128(v28, as_u32(f32_min_x86(as_f32((uint32_t)v28), v29)), 0, 32)));
        *(float_u *)a4 = v10;
        return;
    }
    v10 = as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v29 < as_f32((uint32_t)v28)), 0, 32), v28, insert128(v27, as_u32(f32_min_x86(as_f32((uint32_t)v27), v29)), 0, 32)));
    *(float_u *)a4 = v10;
    return;
}

void sub_142f9b070(struct s_142f9b070_0 *a1, void *a2, struct s_142f9b070_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint8_t v1;
    uint64_t v2, v30, v58, v62, v112, v116;
    float v3, v64, v91;
    struct s_142f9b070_32 *v4;
    v256_t v5, v27, v32;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v35, v36, v37, v38, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v92, v96, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110;
    void *v13, *v28, *v33, *v34, *v59, *v63, *v65, *v113, *v117;
    uint32_t v29, v31, v43, v57, v60, v61, v97, v111, v114, v115;
    int32_t v39, v40, v41, v93, v94, v95;
    uint64_t local_1b0;
    uint8_t local_1a8[64];
    uint8_t local_168[128];

    a1->f0x4_32 = 0;
    v1 = a8;
    v2 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = as_f32(a6);
    v4 = (struct s_142f9b070_32 *)a5;
    v5 = *(v256_u *)(((char *)(a4)) + 64);
    *(v256_u *)&local_168[16] = *(v256_u *)(((char *)(a4)) + 80);
    *(v256_u *)local_168 = v5;
    v6 = *(uint128_t *)(((char *)(a4)) + 112);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    *(uint128_t *)&local_168[48] = v8;
    if (v1 != 0) {
        v9 = *(uint128_t *)a2;
        v10 = a3->f0x0_32;
        v11 = *(uint128_t *)(((char *)(a2)) + 16);
        v12 = a3->f0x4_32;
        v13 = ((char *)(a2)) + 32;
        v14 = *(uint128_t *)v13;
        v15 = a3->f0x8_32;
        v16 = a3->f0x18_32;
        v17 = a3->f0x28_32;
        v18 = a3->f0x38_32;
        v19 = a3->f0x10_32;
        v20 = a3->f0x14_32;
        v21 = a3->f0x20_32;
        v22 = a3->f0x24_32;
        v23 = a3->f0x30_32;
        v24 = v_fmuladd32x4(v9, v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48));
        v25 = a3->f0x34_32;
        *(uint128_t *)local_1a8 = v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
        *(uint128_t *)&local_1a8[16] = v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
        *(uint128_t *)&local_1a8[32] = v_fmuladd32x4(v14, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
        *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v14, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v24));
        v26 = sub_142f9cb50(((struct s_142f9cb50_0 *)(local_1a8)), ((struct s_142f9cb50_0 *)(local_168)), ((struct s_140275060_33 *)(v4)), 1.0f);
        v27 = *(v256_u *)v13;
        *(v256_u *)&local_168[64] = *(v256_u *)a2;
        *(v256_u *)&local_168[96] = v27;
        v28 = (void *)sub_144d9c140(16, 80);
        v29 = a1->f0x4_32;
        if (v29 != 0) {
            memcpy(v28, ((void *)(a1->f0x8_64)), ((uint64_t)v29 << 4) + ((uint64_t)v29 << 6));
        }
        v30 = a1->f0x8_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        a1->f0x8_64 = (uint64_t)v28;
        a1->f0x0_32 = 1;
        v31 = a1->f0x4_32;
        a1->f0x4_32 = v31 + 1;
        v32 = *(v256_u *)&local_168[64];
        v33 = ((char *)(v28)) + (uint64_t)v31 * 80;
        *(v256_u *)(((char *)(v33)) + 32) = *(v256_u *)&local_168[96];
        *(v256_u *)v33 = v32;
        *(uint32_u *)(((char *)(v33)) + 64) = v26;
    }
    local_1b0 = (uint64_t)a2;
    if (v3 > 0.0f) {
        v34 = (void *)local_1b0;
        v35 = *(uint128_t *)v34;
        v36 = *(uint128_t *)(((char *)(v34)) + 16);
        v37 = *(uint128_t *)(((char *)(v34)) + 32);
        v38 = *(uint128_t *)(((char *)(v34)) + 48);
        v39 = f32_to_i32_trunc(f32_round_floor(v3 * 6.6666665f));
        v40 = (as_f32((uint32_t)as_u128(fmodf(0.15f, v3))) > 0.075f) + (uint32_t)v39;
        v41 = v40 < 2 ? 1 : v40;
        v42 = (uint128_t)as_u32(v3 / (float)v41);
        v43 = v41;
        do {
            v44 = a3->f0x0_32;
            v45 = a3->f0x4_32;
            v46 = a3->f0x8_32;
            v47 = a3->f0x18_32;
            v48 = a3->f0x28_32;
            v49 = a3->f0x38_32;
            v38 = v_fmuladd32x4(v37, 0, v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v36, v_fmuladd32x4(v35, 0, v38)));
            v50 = a3->f0x10_32;
            v51 = a3->f0x14_32;
            v52 = a3->f0x20_32;
            v53 = a3->f0x24_32;
            v54 = a3->f0x30_32;
            v55 = a3->f0x34_32;
            *(uint128_t *)local_1a8 = v_fmuladd32x4(v37, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
            *(uint128_t *)&local_1a8[16] = v_fmuladd32x4(v37, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
            *(uint128_t *)&local_1a8[32] = v_fmuladd32x4(v37, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
            *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v37, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v38)));
            v56 = sub_142f9cb50(((struct s_142f9cb50_0 *)(local_1a8)), ((struct s_142f9cb50_0 *)(local_168)), ((struct s_140275060_33 *)(v4)), 1.0f);
            v57 = a1->f0x4_32;
            if (v57 != a1->f0x0_32) {
                v58 = v57;
                v59 = (void *)a1->f0x8_64;
            } else {
                v60 = (v57 < 2 ? 1 : v57 >> 1) + v57;
                v59 = (void *)sub_144d9c140(16, ((uint64_t)v60 << 4) + ((uint64_t)v60 << 6));
                v61 = a1->f0x4_32;
                if (v61 != 0) {
                    memcpy(v59, ((void *)(a1->f0x8_64)), ((uint64_t)v61 << 4) + ((uint64_t)v61 << 6));
                }
                v62 = a1->f0x8_64;
                if (v62 != 0) {
                    sub_144d9c130(v62);
                }
                a1->f0x8_64 = (uint64_t)v59;
                a1->f0x0_32 = v60;
                v58 = a1->f0x4_32;
            }
            a1->f0x4_32 = v58 + 1;
            v63 = ((char *)(v59)) + (uint64_t)(uint32_t)v58 * 80;
            *(uint128_t *)v63 = v35;
            *(uint128_t *)(((char *)(v63)) + 16) = v36;
            *(uint128_t *)(((char *)(v63)) + 32) = v37;
            *(uint128_t *)(((char *)(v63)) + 48) = v38;
            *(uint32_u *)(((char *)(v63)) + 64) = v56;
            v43 = v43 - 1;
        } while (v43 != 0);
    }
    v64 = as_f32(a7);
    if (!(v64 > 0.0f)) {
        return;
    }
    v65 = (void *)local_1b0;
    v66 = *(uint128_t *)v65;
    if ((v4->f0x28_8 & 1) != 0) {
        v67 = a3->f0x0_32;
        v68 = *(uint128_t *)(((char *)(v65)) + 16);
        v69 = a3->f0x4_32;
        v70 = *(uint128_t *)(((char *)(v65)) + 32);
        v71 = a3->f0x8_32;
        v72 = a3->f0x10_32;
        v73 = *(uint128_t *)(((char *)(v65)) + 48);
        v74 = a3->f0x38_32;
        v75 = a3->f0x28_32;
        v76 = a3->f0x18_32;
        v77 = v_fmuladd32x4(v70, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v66, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
        v78 = a3->f0x14_32;
        v79 = a3->f0x20_32;
        v80 = v_fmuladd32x4(v70, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v66, v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
        v81 = a3->f0x24_32;
        v82 = a3->f0x30_32;
        v83 = v_fmuladd32x4(v70, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v66, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
        v84 = a3->f0x34_32;
        v85 = v_shuffle32x4(v77, v83, 0, 4, 1, 5);
        v86 = v_shuffle32x4(v80, 0, 0, 4, 1, 5);
        v87 = v_fadd32x4(v8, v_fmuladd32x4(v_fneg32x4(v70), v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v68, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v73)))));
        v88 = (uint32_t)v87;
        v89 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v77, v83, 2, 6, 3, 7), v_shuffle32x4(v80, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v85, v86, 2, 6, 3, 7), v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_shuffle32x4(v85, v86, 0, 4, 1, 5))));
        v90 = v_shuffle32x4(v89, v89, 1, 1, 3, 3);
        v91 = as_f32(as_u32(v64) ^ 0x80000000);
        v92 = v_select32x4(insert128(v90, (uint32_t)-(int32_t)(as_f32((uint32_t)v90) < v91), 0, 32), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    } else {
        v91 = as_f32(as_u32(v64) ^ 0x80000000);
        v73 = *(uint128_t *)(((char *)(v65)) + 48);
        v68 = *(uint128_t *)(((char *)(v65)) + 16);
        v70 = *(uint128_t *)(((char *)(v65)) + 32);
        v92 = 0x3f800000;
    }
    v93 = f32_to_i32_trunc(f32_round_floor(v64 * 6.6666665f));
    v94 = (as_f32((uint32_t)as_u128(fmodf(0.15f, v64))) > 0.075f) + (uint32_t)v93;
    v95 = v94 < 2 ? 1 : v94;
    v96 = (uint128_t)as_u32(v91 / (float)v95);
    v97 = v95;
    do {
        v98 = a3->f0x0_32;
        v99 = a3->f0x4_32;
        v100 = a3->f0x8_32;
        v101 = a3->f0x18_32;
        v102 = a3->f0x28_32;
        v103 = a3->f0x38_32;
        v73 = v_fmuladd32x4(v70, 0, v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v68, v_fmuladd32x4(v66, 0, v73)));
        v104 = a3->f0x10_32;
        v105 = a3->f0x14_32;
        v106 = a3->f0x20_32;
        v107 = a3->f0x24_32;
        v108 = a3->f0x30_32;
        v109 = a3->f0x34_32;
        *(uint128_t *)local_1a8 = v_fmuladd32x4(v70, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmul32x4(v66, v_shuffle32x4(v98, v98, 0, 0, 0, 0))));
        *(uint128_t *)&local_1a8[16] = v_fmuladd32x4(v70, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmul32x4(v66, v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
        *(uint128_t *)&local_1a8[32] = v_fmuladd32x4(v70, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmul32x4(v66, v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
        *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v70, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v73)));
        v110 = sub_142f9cb50(((struct s_142f9cb50_0 *)(local_1a8)), ((struct s_142f9cb50_0 *)(local_168)), ((struct s_140275060_33 *)(v4)), v92);
        v111 = a1->f0x4_32;
        if (v111 != a1->f0x0_32) {
            v112 = v111;
            v113 = (void *)a1->f0x8_64;
        } else {
            v114 = (v111 < 2 ? 1 : v111 >> 1) + v111;
            v113 = (void *)sub_144d9c140(16, ((uint64_t)v114 << 4) + ((uint64_t)v114 << 6));
            v115 = a1->f0x4_32;
            if (v115 != 0) {
                memcpy(v113, ((void *)(a1->f0x8_64)), ((uint64_t)v115 << 4) + ((uint64_t)v115 << 6));
            }
            v116 = a1->f0x8_64;
            if (v116 != 0) {
                sub_144d9c130(v116);
            }
            a1->f0x8_64 = (uint64_t)v113;
            a1->f0x0_32 = v114;
            v112 = a1->f0x4_32;
        }
        a1->f0x4_32 = v112 + 1;
        v117 = ((char *)(v113)) + (uint64_t)(uint32_t)v112 * 80;
        *(uint128_t *)v117 = v66;
        *(uint128_t *)(((char *)(v117)) + 16) = v68;
        *(uint128_t *)(((char *)(v117)) + 32) = v70;
        *(uint128_t *)(((char *)(v117)) + 48) = v73;
        *(uint32_u *)(((char *)(v117)) + 64) = v110;
        v97 = v97 - 1;
    } while (v97 != 0);
    return;
}

uint64_t sub_142f9b860(struct s_142f9b860_0 *a1, struct s_142f9b860_1 *a2)
{
    uint32_t v1, v4, v5, v26;
    void *v2, *v3, *v6, *v8, *v10, *v11, *v12, *v13, *v16, *v19, *v21, *v22, *v25, *v27, *v29;
    uint64_t v7, v9, v14, v15, v17, v18, v20, v23, v24, v28;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != a1->f0x0_32), 0)) {
        v2 = (void *)(uint64_t)v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            local_70 = v4;
            local_60 = (uint64_t)a2;
            v7 = (uint64_t)v5 << 4;
            v8 = ((char *)(v3)) + 8;
            local_68 = (uint64_t)a1;
            v9 = 0;
            v10 = v3;
            do {
                if ((uint64_t)v3 + v9 == 0) goto continue_b10;
                v11 = ((char *)(v8)) + v9;
                v12 = ((char *)(v11)) - 8;
                *(uint128_u *)v12 = 0;
                v13 = ((char *)(v6)) + v9;
                v14 = *(uint64_u *)v13;
                if (__builtin_expect(!!((((uint32_t)v14 != 0) | ((uint32_t)(v14 >> 32) == 0)) != 1), 1)) {
                    v15 = (uint32_t)(v14 >> 32);
                    *(uint64_u *)v11 = 0;
                    *(uint32_u *)v12 = 0;
                    v16 = (void *)sub_144d9c140(16, (v15 << 4) + (v15 << 6));
                    *(ptr_u *)v11 = v16;
                    if (__builtin_expect(!!(v16 == NULL), 0)) {
                        __trap("bp");
                    }
                    *(uint32_u *)v12 = (uint32_t)(v14 >> 32);
                    v17 = *(uint32_u *)(((char *)(v13)) + 4);
                    memcpy(v16, ((void *)(*(uint64_u *)(((char *)(v13)) + 8))), (v17 << 4) + (v17 << 6));
                    v18 = *(uint64_u *)v11;
                    v11 = ((char *)(v10)) + 8;
                    *(uint64_u *)v12 = *(uint64_u *)v13;
                    *(uint64_u *)v13 = 0;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                } else {
                    *(uint64_u *)v12 = v14;
                    *(uint64_u *)v13 = 0;
                }
                *(uint64_u *)v11 = 0;
                v19 = ((char *)(v13)) + 8;
                *(uint64_u *)v11 = *(uint64_u *)v19;
                *(uint64_u *)v19 = 0;
                *(uint32_u *)v13 = 0;
            continue_b10:
                v9 = v9 + 16;
                v10 = ((char *)(v10)) + 16;
            } while (v7 != v9);
            v20 = 0;
            do {
                v21 = ((char *)(v6)) + v20;
                *(uint32_u *)(((char *)(v21)) + 4) = 0;
                v22 = ((char *)(v21)) + 8;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint32_u *)v21 = 0;
                *(uint64_u *)v22 = 0;
                v20 = v20 + 16;
            } while (v7 != v20);
        }
        v24 = a1->f0x8_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = (void *)(uint64_t)a1->f0x4_32;
    }
    a1->f0x4_32 = (uint64_t)v2 + 1;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (void *)((uint64_t)(uint32_t)(uint64_t)v2 << 4);
    v25 = ((char *)(v3)) + (uint64_t)v2;
    *(uint128_u *)v25 = 0;
    v26 = a2->f0x4_32;
    if (v26 != 0) {
        v27 = (void *)a2->f0x8_64;
        v28 = ((uint64_t)v26 << 4) + ((uint64_t)v26 << 6);
        v29 = (void *)sub_144d9c140(16, v28);
        *(ptr_u *)(((char *)(v25)) + 8) = v29;
        if (v29 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v25 = v26;
        v2 = (void *)memcpy(v29, v27, v28);
        *(uint32_u *)(((char *)(v25)) + 4) = v26;
    }
    return (uint64_t)v2;
}

void sub_142f9bac0(struct s_142f9bac0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v8, v9, v11, v17, v38, v43, v52;
    void *v2, *v3, *v12, *v18, *v21, *v25, *v28, *v30, *v31, *v32, *v44, *v47, *v48, *v51, *v54, *v57,
        *v59;
    struct s_142f9bac0_0 *v4, *v60, *v61, *v64, *v65, *v68;
    int64_t v7, v10, v15, v16, v24, v37, v39, v40, v41, v42, v53;
    v256_t v13, v19, v20, v22, v23, v26, v27, v29, v33, v35, v36, v45, v46, v49, v50, v55, v56, v58, v62,
        v66, v67;
    float v14, v34, v63;
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_98[64];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 2639), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142f9c030(((struct s_140095400_0 *)(local_98)), a1, a2);
                v3 = *(ptr_u *)local_98;
                v4 = ((struct s_142f9bac0_0 *)(*(ptr_u *)&local_98[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_142f9bac0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_142f9bac0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 2640) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0xcccccccccccccccd;
        v6 = v5 - 1;
        v8 = v6 * 80 + (uint64_t)a1;
        v7 = v6 >> 1;
        v10 = v5 >> 1;
        v9 = v7 * 80 + (uint64_t)a1;
        for (;;) {
            v11 = v10 - 1;
            v12 = ((char *)((void *)a1)) + v11 * 80;
            v13 = *(v256_u *)(((char *)(v12)) + 32);
            *(v256_u *)local_98 = *(v256_u *)v12;
            *(v256_u *)&local_98[32] = v13;
            v14 = *(float_u *)(((char *)(v12)) + 64);
            local_a0 = *(uint32_u *)(((char *)(v12)) + 76);
            local_a8 = *(uint64_u *)(((char *)(v12)) + 68);
            if (v10 > v7) {
                v15 = v11;
            } else {
                v16 = v11;
                do {
                    v17 = v16 << 1;
                    v15 = v17 + 1;
                    if (!(*(float_u *)(((char *)((void *)a1)) + v15 * 80 + 64) > *(float_u *)(((char *)((void *)a1)) + v16 * 160 + 224))) {
                        v15 = v17 + 2;
                    }
                    v18 = ((char *)((void *)a1)) + v15 * 80;
                    v19 = *(v256_u *)v18;
                    v20 = *(v256_u *)(((char *)(v18)) + 32);
                    v21 = ((char *)((void *)a1)) + v16 * 80;
                    *(v256_u *)(((char *)(v21)) + 48) = *(v256_u *)(((char *)(v18)) + 48);
                    *(v256_u *)(((char *)(v21)) + 32) = v20;
                    *(v256_u *)v21 = v19;
                    v16 = v15;
                } while (v16 < v7);
            }
            if (__builtin_expect(!!(((uint8_t)v5 & 1) == 0 && v15 == v7), 0)) {
                v22 = *(v256_u *)v8;
                v23 = *(v256_u *)(v8 + 32);
                *(v256_u *)(v9 + 48) = *(v256_u *)(v8 + 48);
                *(v256_u *)(v9 + 32) = v23;
                *(v256_u *)v9 = v22;
                v15 = v6;
            }
            if (v15 >= v10) {
                for (;;) {
                    v24 = (v15 - 1) >> 1;
                    v25 = ((char *)((void *)a1)) + v24 * 80;
                    if (!(v14 > *(float_u *)(((char *)(v25)) + 64))) break;
                    v26 = *(v256_u *)v25;
                    v27 = *(v256_u *)(((char *)(v25)) + 32);
                    v28 = ((char *)((void *)a1)) + v15 * 80;
                    *(v256_u *)(((char *)(v28)) + 48) = *(v256_u *)(((char *)(v25)) + 48);
                    *(v256_u *)(((char *)(v28)) + 32) = v27;
                    *(v256_u *)v28 = v26;
                    if (v24 < v10) {
                        v15 = v24;
                        break;
                    }
                    v15 = v24;
                }
            }
            v29 = *(v256_u *)local_98;
            v30 = ((char *)((void *)a1)) + v15 * 80;
            *(v256_u *)(((char *)(v30)) + 32) = *(v256_u *)&local_98[32];
            *(v256_u *)v30 = v29;
            *(float_u *)(((char *)(v30)) + 64) = v14;
            *(uint64_u *)(((char *)(v30)) + 68) = local_a8;
            *(uint32_u *)(((char *)(v30)) + 76) = local_a0;
            if (v10 > 1) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 81) {
            return;
        }
        for (;;) {
            v31 = ((char *)(a2)) - 80;
            v32 = ((char *)(a2)) - 48;
            v33 = *(v256_u *)v32;
            *(v256_u *)local_98 = *(v256_u *)v31;
            *(v256_u *)&local_98[32] = v33;
            v34 = *(float_u *)(((char *)(a2)) - 16);
            local_a0 = *(uint32_u *)(((char *)(a2)) - 4);
            local_a8 = *(uint64_u *)(((char *)(a2)) - 12);
            v35 = *(v256_u *)a1;
            v36 = *(v256_u *)(((char *)((void *)a1)) + 32);
            *(v256_u *)(((char *)(a2)) - 32) = *(v256_u *)(((char *)((void *)a1)) + 48);
            *(v256_u *)v31 = v35;
            *(v256_u *)v32 = v36;
            v37 = (uint64_t)v31 - (uint64_t)a1;
            v38 = (v37 >> 4) * -3689348814741910323;
            v39 = v38 - 1;
            v40 = v39 >> 1;
            if (v40 < 1) {
                v41 = 0;
            } else {
                v42 = 0;
                do {
                    v43 = v42 << 1;
                    v41 = v43 + 1;
                    if (!(*(float_u *)(((char *)((void *)a1)) + v41 * 80 + 64) > *(float_u *)(((char *)((void *)a1)) + v42 * 160 + 224))) {
                        v41 = v43 + 2;
                    }
                    v44 = ((char *)((void *)a1)) + v41 * 80;
                    v45 = *(v256_u *)v44;
                    v46 = *(v256_u *)(((char *)(v44)) + 32);
                    v47 = ((char *)((void *)a1)) + v42 * 80;
                    *(v256_u *)(((char *)(v47)) + 48) = *(v256_u *)(((char *)(v44)) + 48);
                    *(v256_u *)(((char *)(v47)) + 32) = v46;
                    *(v256_u *)v47 = v45;
                    v42 = v41;
                } while (v42 < v40);
            }
            if (((uint8_t)v38 & 1) == 0 && v41 == v40) {
                v48 = ((char *)((void *)a1)) + v39 * 80;
                v49 = *(v256_u *)v48;
                v50 = *(v256_u *)(((char *)(v48)) + 32);
                v51 = ((char *)((void *)a1)) + v40 * 80;
                *(v256_u *)(((char *)(v51)) + 48) = *(v256_u *)(((char *)(v48)) + 48);
                *(v256_u *)(((char *)(v51)) + 32) = v50;
                *(v256_u *)v51 = v49;
                v41 = v39;
            }
            if (v41 < 1) goto continue_b47;
            for (;;) {
                v52 = v41 - 1;
                v53 = v52 >> 1;
                v54 = ((char *)((void *)a1)) + v53 * 80;
                if (!(v34 > *(float_u *)(((char *)(v54)) + 64))) break;
                v55 = *(v256_u *)v54;
                v56 = *(v256_u *)(((char *)(v54)) + 32);
                v57 = ((char *)((void *)a1)) + v41 * 80;
                *(v256_u *)(((char *)(v57)) + 48) = *(v256_u *)(((char *)(v54)) + 48);
                *(v256_u *)(((char *)(v57)) + 32) = v56;
                *(v256_u *)v57 = v55;
                if (v52 <= 1) {
                    v41 = 0;
                    break;
                }
                v41 = v53;
            }
        continue_b47:
            v58 = *(v256_u *)local_98;
            v59 = ((char *)((void *)a1)) + v41 * 80;
            *(v256_u *)(((char *)(v59)) + 32) = *(v256_u *)&local_98[32];
            *(v256_u *)v59 = v58;
            *(float_u *)(((char *)(v59)) + 64) = v34;
            *(uint64_u *)(((char *)(v59)) + 68) = local_a8;
            *(uint32_u *)(((char *)(v59)) + 76) = local_a0;
            if (v37 <= 80) {
                return;
            }
            a2 = v31;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v60 = ((struct s_142f9bac0_0 *)(((char *)((void *)a1)) + 80));
    if (v60 == a2) {
        return;
    }
    v61 = a1;
    do {
        v62 = *(v256_u *)(((char *)((void *)v60)) + 32);
        *(v256_u *)local_98 = *(v256_u *)v60;
        *(v256_u *)&local_98[32] = v62;
        v63 = v61->f0x90_f32;
        local_a0 = v61->f0x9c_32;
        local_a8 = v61->f0x94_64;
        if (!(a1->f0x40_f32 > v63)) {
            if (!(*(float_u *)(((char *)((void *)v60)) - 16) > v63)) {
                v64 = v60;
            } else {
                v65 = v60;
                for (;;) {
                    *(v256_u *)(((char *)((void *)v65)) + 48) = *(v256_u *)(((char *)((void *)v65)) - 32);
                    *(v256_u *)(((char *)((void *)v65)) + 32) = *(v256_u *)(((char *)((void *)v65)) - 48);
                    v64 = ((struct s_142f9bac0_0 *)(((char *)((void *)v65)) - 80));
                    *(v256_u *)v65 = *(v256_u *)v64;
                    if (*(float_u *)(((char *)((void *)v65)) - 96) > v63) {
                        v65 = v64;
                    } else {
                        break;
                    }
                }
            }
            v66 = *(v256_u *)local_98;
            *(v256_u *)(((char *)((void *)v64)) + 32) = *(v256_u *)&local_98[32];
            *(v256_u *)v64 = v66;
        } else {
            sub_140301860(a1, v60, ((char *)((void *)v61)) + 160);
            v67 = *(v256_u *)local_98;
            *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)&local_98[32];
            *(v256_u *)a1 = v67;
            v64 = a1;
        }
        v64->f0x40_f32 = v63;
        v64->f0x44_64 = local_a8;
        v64->f0x4c_32 = local_a0;
        v68 = ((struct s_142f9bac0_0 *)(((char *)((void *)v60)) + 80));
        v61 = v60;
        v60 = v68;
    } while (v60 != a2);
    return;
}

void sub_142f9c030(struct s_142f9c030_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v4, *v6, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v30, *v32, *v34, *v37,
        *v38, *v42, *v44, *v46, *v48, *v51, *v53, *v55, *v57, *v62, *v64, *v66, *v70, *v71, *v73, *v75,
        *v77, *v79, *v83, *v85, *v87, *v89, *v94, *v96, *v98, *v99, *v101, *v102, *v104, *v106, *v108,
        *v110, *v113, *v115, *v117, *v119, *v124, *v126, *v131, *v133, *v135, *v137, *v140, *v142, *v144,
        *v146, *v151, *v153, *v155, *v156, *v157, *v161, *v163, *v165, *v167, *v170, *v172, *v174, *v176,
        *v178, *v180, *v183, *v185, *v187, *v189, *v192, *v194, *v196, *v198, *v200, *v202, *v204, *v206,
        *v208, *v211, *v213, *v214, *v216, *v218, *v221, *v223, *v225, *v227;
    uint64_t v2, v35, v36, v40, v68, v69, v81;
    float v5, v7, v39, v67, v100, v128, v129, v158, v159, v169, v171;
    v256_t v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v27, v28, v29, v31, v33, v41, v43, v45, v47,
        v49, v50, v52, v54, v56, v58, v59, v60, v61, v63, v65, v72, v74, v76, v78, v80, v82, v84, v86,
        v88, v90, v91, v92, v93, v95, v97, v103, v105, v107, v109, v111, v112, v114, v116, v118, v120,
        v121, v122, v123, v125, v127, v130, v132, v134, v136, v138, v139, v141, v143, v145, v147, v148,
        v149, v150, v152, v154, v160, v162, v164, v166, v168, v173, v175, v177, v179, v181, v182, v184,
        v186, v188, v190, v191, v193, v195, v197, v199, v201, v203, v205, v207, v209, v210, v212, v215,
        v217, v219, v220, v222, v224, v226, v228;
    uint8_t local_58[48];

    v1 = ((char *)(a3)) - 80;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((char *)(a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -3689348814741910323) >> 1) * 80;
    if ((int64_t)v2 < 3201) {
        v4 = ((char *)(v3)) + 64;
        v5 = *(float_u *)v4;
        v6 = ((char *)(a2)) + 64;
        if (!(*(float_u *)v6 > v5)) {
            v7 = v5;
        } else {
            v8 = *(v256_u *)v3;
            v9 = ((char *)(v3)) + 32;
            v10 = *(v256_u *)v9;
            v11 = ((char *)(v3)) + 48;
            *(v256_u *)&local_58[16] = *(v256_u *)v11;
            *(v256_u *)local_58 = v10;
            v12 = *(v256_u *)a2;
            v13 = ((char *)(a2)) + 32;
            v14 = *(v256_u *)v13;
            v15 = ((char *)(a2)) + 48;
            *(v256_u *)v11 = *(v256_u *)v15;
            *(v256_u *)v9 = v14;
            *(v256_u *)v3 = v12;
            v16 = *(v256_u *)&local_58[16];
            *(v256_u *)v13 = *(v256_u *)local_58;
            *(v256_u *)v15 = v16;
            *(v256_u *)a2 = v8;
            v7 = *(float_u *)v4;
        }
        if (!(v7 > *(float_u *)(((char *)(a3)) - 16))) {
            v17 = v3;
        } else {
            v18 = *(v256_u *)v1;
            v19 = ((char *)(a3)) - 48;
            v20 = *(v256_u *)v19;
            v21 = ((char *)(a3)) - 32;
            *(v256_u *)&local_58[16] = *(v256_u *)v21;
            *(v256_u *)local_58 = v20;
            v22 = *(v256_u *)v3;
            v23 = ((char *)(v3)) + 32;
            v24 = *(v256_u *)v23;
            v25 = ((char *)(v3)) + 48;
            *(v256_u *)v21 = *(v256_u *)v25;
            *(v256_u *)v19 = v24;
            *(v256_u *)v1 = v22;
            v26 = *(v256_u *)&local_58[16];
            *(v256_u *)v23 = *(v256_u *)local_58;
            *(v256_u *)v25 = v26;
            *(v256_u *)v3 = v18;
            if (!(*(float_u *)v6 > *(float_u *)v4)) {
                v17 = v3;
            } else {
                v27 = *(v256_u *)v3;
                v28 = *(v256_u *)v23;
                *(v256_u *)&local_58[16] = *(v256_u *)v25;
                *(v256_u *)local_58 = v28;
                v29 = *(v256_u *)a2;
                v30 = ((char *)(a2)) + 32;
                v31 = *(v256_u *)v30;
                v32 = ((char *)(a2)) + 48;
                *(v256_u *)v25 = *(v256_u *)v32;
                *(v256_u *)v23 = v31;
                *(v256_u *)v3 = v29;
                v33 = *(v256_u *)&local_58[16];
                *(v256_u *)v30 = *(v256_u *)local_58;
                *(v256_u *)v32 = v33;
                *(v256_u *)a2 = v27;
                v17 = v3;
            }
        }
    } else {
        v34 = ((char *)(a2)) + 64;
        v35 = ((v2 >> 4) * 0xcccccccccccccccd + 1) >> 3;
        v36 = v35 * 80;
        v37 = ((char *)(a2)) + v36;
        v38 = ((char *)(v37)) + 64;
        v39 = *(float_u *)v38;
        v40 = v35 * 160 + (uint64_t)a2;
        if (*(float_u *)v34 > v39) {
            v41 = *(v256_u *)v37;
            v42 = ((char *)(v37)) + 32;
            v43 = *(v256_u *)v42;
            v44 = ((char *)(v37)) + 48;
            *(v256_u *)&local_58[16] = *(v256_u *)v44;
            *(v256_u *)local_58 = v43;
            v45 = *(v256_u *)a2;
            v46 = ((char *)(a2)) + 32;
            v47 = *(v256_u *)v46;
            v48 = ((char *)(a2)) + 48;
            *(v256_u *)v44 = *(v256_u *)v48;
            *(v256_u *)v42 = v47;
            *(v256_u *)v37 = v45;
            v49 = *(v256_u *)&local_58[16];
            *(v256_u *)v46 = *(v256_u *)local_58;
            *(v256_u *)v48 = v49;
            *(v256_u *)a2 = v41;
            v39 = *(float_u *)v38;
        }
        if (v39 > *(float_u *)(v40 + 64)) {
            v50 = *(v256_u *)v40;
            v51 = (void *)(v40 + 32);
            v52 = *(v256_u *)v51;
            v53 = (void *)(v40 + 48);
            *(v256_u *)&local_58[16] = *(v256_u *)v53;
            *(v256_u *)local_58 = v52;
            v54 = *(v256_u *)v37;
            v55 = ((char *)(v37)) + 32;
            v56 = *(v256_u *)v55;
            v57 = ((char *)(v37)) + 48;
            *(v256_u *)v53 = *(v256_u *)v57;
            *(v256_u *)v51 = v56;
            *(v256_u *)v40 = v54;
            v58 = *(v256_u *)&local_58[16];
            *(v256_u *)v55 = *(v256_u *)local_58;
            *(v256_u *)v57 = v58;
            *(v256_u *)v37 = v50;
            if (*(float_u *)v34 > *(float_u *)v38) {
                v59 = *(v256_u *)v37;
                v60 = *(v256_u *)v55;
                *(v256_u *)&local_58[16] = *(v256_u *)v57;
                *(v256_u *)local_58 = v60;
                v61 = *(v256_u *)a2;
                v62 = ((char *)(a2)) + 32;
                v63 = *(v256_u *)v62;
                v64 = ((char *)(a2)) + 48;
                *(v256_u *)v57 = *(v256_u *)v64;
                *(v256_u *)v55 = v63;
                *(v256_u *)v37 = v61;
                v65 = *(v256_u *)&local_58[16];
                *(v256_u *)v62 = *(v256_u *)local_58;
                *(v256_u *)v64 = v65;
                *(v256_u *)a2 = v59;
            }
        }
        v66 = ((char *)(v3)) + 64;
        v67 = *(float_u *)v66;
        v68 = v36 + (uint64_t)v3;
        v69 = ((-v35 << 2) - v35) << 4;
        v70 = ((char *)(v3)) + v69;
        v71 = ((char *)(v70)) + 64;
        if (*(float_u *)v71 > v67) {
            v72 = *(v256_u *)v3;
            v73 = ((char *)(v3)) + 32;
            v74 = *(v256_u *)v73;
            v75 = ((char *)(v3)) + 48;
            *(v256_u *)&local_58[16] = *(v256_u *)v75;
            *(v256_u *)local_58 = v74;
            v76 = *(v256_u *)v70;
            v77 = ((char *)(v70)) + 32;
            v78 = *(v256_u *)v77;
            v79 = ((char *)(v70)) + 48;
            *(v256_u *)v75 = *(v256_u *)v79;
            *(v256_u *)v73 = v78;
            *(v256_u *)v3 = v76;
            v80 = *(v256_u *)&local_58[16];
            *(v256_u *)v77 = *(v256_u *)local_58;
            *(v256_u *)v79 = v80;
            *(v256_u *)v70 = v72;
            v67 = *(float_u *)v66;
        }
        v81 = v35 << 1;
        if (v67 > *(float_u *)(v68 + 64)) {
            v82 = *(v256_u *)v68;
            v83 = (void *)(v68 + 32);
            v84 = *(v256_u *)v83;
            v85 = (void *)(v68 + 48);
            *(v256_u *)&local_58[16] = *(v256_u *)v85;
            *(v256_u *)local_58 = v84;
            v86 = *(v256_u *)v3;
            v87 = ((char *)(v3)) + 32;
            v88 = *(v256_u *)v87;
            v89 = ((char *)(v3)) + 48;
            *(v256_u *)v85 = *(v256_u *)v89;
            *(v256_u *)v83 = v88;
            *(v256_u *)v68 = v86;
            v90 = *(v256_u *)&local_58[16];
            *(v256_u *)v87 = *(v256_u *)local_58;
            *(v256_u *)v89 = v90;
            *(v256_u *)v3 = v82;
            if (*(float_u *)v71 > *(float_u *)v66) {
                v91 = *(v256_u *)v3;
                v92 = *(v256_u *)v87;
                *(v256_u *)&local_58[16] = *(v256_u *)v89;
                *(v256_u *)local_58 = v92;
                v93 = *(v256_u *)v70;
                v94 = ((char *)(v70)) + 32;
                v95 = *(v256_u *)v94;
                v96 = ((char *)(v70)) + 48;
                *(v256_u *)v89 = *(v256_u *)v96;
                *(v256_u *)v87 = v95;
                *(v256_u *)v3 = v93;
                v97 = *(v256_u *)&local_58[16];
                *(v256_u *)v94 = *(v256_u *)local_58;
                *(v256_u *)v96 = v97;
                *(v256_u *)v70 = v91;
            }
        }
        v98 = ((char *)(v1)) + v69;
        v99 = ((char *)(v98)) + 64;
        v100 = *(float_u *)v99;
        v101 = ((char *)(v1)) + (((-v81 << 2) - v81) << 4);
        v102 = ((char *)(v101)) + 64;
        if (*(float_u *)v102 > v100) {
            v103 = *(v256_u *)v98;
            v104 = ((char *)(v98)) + 32;
            v105 = *(v256_u *)v104;
            v106 = ((char *)(v98)) + 48;
            *(v256_u *)&local_58[16] = *(v256_u *)v106;
            *(v256_u *)local_58 = v105;
            v107 = *(v256_u *)v101;
            v108 = ((char *)(v101)) + 32;
            v109 = *(v256_u *)v108;
            v110 = ((char *)(v101)) + 48;
            *(v256_u *)v106 = *(v256_u *)v110;
            *(v256_u *)v104 = v109;
            *(v256_u *)v98 = v107;
            v111 = *(v256_u *)&local_58[16];
            *(v256_u *)v108 = *(v256_u *)local_58;
            *(v256_u *)v110 = v111;
            *(v256_u *)v101 = v103;
            v100 = *(float_u *)v99;
        }
        if (v100 > *(float_u *)(((char *)(a3)) - 16)) {
            v112 = *(v256_u *)v1;
            v113 = ((char *)(a3)) - 48;
            v114 = *(v256_u *)v113;
            v115 = ((char *)(a3)) - 32;
            *(v256_u *)&local_58[16] = *(v256_u *)v115;
            *(v256_u *)local_58 = v114;
            v116 = *(v256_u *)v98;
            v117 = ((char *)(v98)) + 32;
            v118 = *(v256_u *)v117;
            v119 = ((char *)(v98)) + 48;
            *(v256_u *)v115 = *(v256_u *)v119;
            *(v256_u *)v113 = v118;
            *(v256_u *)v1 = v116;
            v120 = *(v256_u *)&local_58[16];
            *(v256_u *)v117 = *(v256_u *)local_58;
            *(v256_u *)v119 = v120;
            *(v256_u *)v98 = v112;
            if (*(float_u *)v102 > *(float_u *)v99) {
                v121 = *(v256_u *)v98;
                v122 = *(v256_u *)v117;
                *(v256_u *)&local_58[16] = *(v256_u *)v119;
                *(v256_u *)local_58 = v122;
                v123 = *(v256_u *)v101;
                v124 = ((char *)(v101)) + 32;
                v125 = *(v256_u *)v124;
                v126 = ((char *)(v101)) + 48;
                *(v256_u *)v119 = *(v256_u *)v126;
                *(v256_u *)v117 = v125;
                *(v256_u *)v98 = v123;
                v127 = *(v256_u *)&local_58[16];
                *(v256_u *)v124 = *(v256_u *)local_58;
                *(v256_u *)v126 = v127;
                *(v256_u *)v101 = v121;
            }
        }
        v128 = *(float_u *)v66;
        if (!(*(float_u *)v38 > v128)) {
            v129 = v128;
        } else {
            v130 = *(v256_u *)v3;
            v131 = ((char *)(v3)) + 32;
            v132 = *(v256_u *)v131;
            v133 = ((char *)(v3)) + 48;
            *(v256_u *)&local_58[16] = *(v256_u *)v133;
            *(v256_u *)local_58 = v132;
            v134 = *(v256_u *)v37;
            v135 = ((char *)(v37)) + 32;
            v136 = *(v256_u *)v135;
            v137 = ((char *)(v37)) + 48;
            *(v256_u *)v133 = *(v256_u *)v137;
            *(v256_u *)v131 = v136;
            *(v256_u *)v3 = v134;
            v138 = *(v256_u *)&local_58[16];
            *(v256_u *)v135 = *(v256_u *)local_58;
            *(v256_u *)v137 = v138;
            v129 = *(float_u *)v66;
            *(v256_u *)v37 = v130;
        }
        if (!(v129 > *(float_u *)v99)) {
            v17 = v3;
        } else {
            v139 = *(v256_u *)v98;
            v140 = ((char *)(v98)) + 32;
            v141 = *(v256_u *)v140;
            v142 = ((char *)(v98)) + 48;
            *(v256_u *)&local_58[16] = *(v256_u *)v142;
            *(v256_u *)local_58 = v141;
            v143 = *(v256_u *)v3;
            v144 = ((char *)(v3)) + 32;
            v145 = *(v256_u *)v144;
            v146 = ((char *)(v3)) + 48;
            *(v256_u *)v142 = *(v256_u *)v146;
            *(v256_u *)v140 = v145;
            *(v256_u *)v98 = v143;
            v147 = *(v256_u *)&local_58[16];
            *(v256_u *)v146 = v147;
            *(v256_u *)v144 = *(v256_u *)local_58;
            *(v256_u *)v3 = v139;
            if (!(*(float_u *)v38 > *(float_u *)v66)) {
                v17 = v3;
            } else {
                v148 = *(v256_u *)v3;
                v149 = *(v256_u *)v144;
                *(v256_u *)&local_58[16] = *(v256_u *)v146;
                *(v256_u *)local_58 = v149;
                v150 = *(v256_u *)v37;
                v151 = ((char *)(v37)) + 32;
                v152 = *(v256_u *)v151;
                v153 = ((char *)(v37)) + 48;
                *(v256_u *)v146 = *(v256_u *)v153;
                *(v256_u *)v144 = v152;
                *(v256_u *)v3 = v150;
                v154 = *(v256_u *)&local_58[16];
                *(v256_u *)v151 = *(v256_u *)local_58;
                *(v256_u *)v153 = v154;
                *(v256_u *)v37 = v148;
                v17 = v3;
            }
        }
    }
    while ((uint64_t)v17 > (uint64_t)a2) {
        if (f32_lessgreater(*(float_u *)(((char *)(v17)) - 16), *(float_u *)(((char *)(v17)) + 64))) break;
        v17 = ((char *)(v17)) - 80;
    }
    v155 = ((char *)(v3)) + 80;
    while ((uint64_t)v155 < (uint64_t)a3) {
        if (f32_lessgreater(*(float_u *)(((char *)(v155)) + 64), *(float_u *)(((char *)(v17)) + 64))) break;
        v155 = ((char *)(v155)) + 80;
    }
    v156 = v155;
    v157 = v17;
    for (;;) {
        if ((uint64_t)v155 < (uint64_t)a3) {
            v158 = *(float_u *)(((char *)(v17)) + 64);
            v159 = *(float_u *)(((char *)(v155)) + 64);
            if (!(v159 > v158)) {
                if (v158 > v159) goto L_b39;
                if (__builtin_expect(!!(v155 != v156), 0)) {
                    v160 = *(v256_u *)v156;
                    v161 = ((char *)(v156)) + 32;
                    v162 = *(v256_u *)v161;
                    v163 = ((char *)(v156)) + 48;
                    *(v256_u *)&local_58[16] = *(v256_u *)v163;
                    v164 = *(v256_u *)v155;
                    *(v256_u *)local_58 = v162;
                    v165 = ((char *)(v155)) + 32;
                    v166 = *(v256_u *)v165;
                    v167 = ((char *)(v155)) + 48;
                    *(v256_u *)v163 = *(v256_u *)v167;
                    *(v256_u *)v161 = v166;
                    *(v256_u *)v156 = v164;
                    v168 = *(v256_u *)&local_58[16];
                    *(v256_u *)v165 = *(v256_u *)local_58;
                    *(v256_u *)v167 = v168;
                    *(v256_u *)v155 = v160;
                }
                v156 = ((char *)(v156)) + 80;
            }
            v155 = ((char *)(v155)) + 80;
            continue;
        }
    L_b39:
        if ((uint64_t)v157 > (uint64_t)a2) {
            for (;;) {
                v169 = *(float_u *)(((char *)(v17)) + 64);
                v170 = ((char *)(v157)) - 80;
                v171 = *(float_u *)(((char *)(v157)) - 16);
                if (!(v169 > v171)) {
                    if (v171 > v169) break;
                    v172 = ((char *)(v17)) - 80;
                    if (__builtin_expect(!!(v157 == v17), 1)) {
                        v17 = v172;
                    } else {
                        v173 = *(v256_u *)v172;
                        v174 = ((char *)(v17)) - 48;
                        v175 = *(v256_u *)v174;
                        v176 = ((char *)(v17)) - 32;
                        *(v256_u *)&local_58[16] = *(v256_u *)v176;
                        *(v256_u *)local_58 = v175;
                        v177 = *(v256_u *)v170;
                        v178 = ((char *)(v157)) - 48;
                        v179 = *(v256_u *)v178;
                        v180 = ((char *)(v157)) - 32;
                        *(v256_u *)v176 = *(v256_u *)v180;
                        *(v256_u *)v174 = v179;
                        *(v256_u *)v172 = v177;
                        v181 = *(v256_u *)&local_58[16];
                        *(v256_u *)v178 = *(v256_u *)local_58;
                        *(v256_u *)v180 = v181;
                        *(v256_u *)v170 = v173;
                        v17 = v172;
                    }
                }
                if ((uint64_t)v170 <= (uint64_t)a2) goto L_b49;
                v157 = v170;
            }
        }
        v170 = v157;
    L_b49:
        if (v155 == a3 && v170 == a2) {
            a1->f0x0_64 = (uint64_t)v17;
            a1->f0x8_64 = (uint64_t)v156;
            return;
        }
        if (v170 == a2) {
            if (v156 != v155) {
                v182 = *(v256_u *)v17;
                v183 = ((char *)(v17)) + 32;
                v184 = *(v256_u *)v183;
                v185 = ((char *)(v17)) + 48;
                *(v256_u *)&local_58[16] = *(v256_u *)v185;
                *(v256_u *)local_58 = v184;
                v186 = *(v256_u *)v156;
                v187 = ((char *)(v156)) + 32;
                v188 = *(v256_u *)v187;
                v189 = ((char *)(v156)) + 48;
                *(v256_u *)v183 = v188;
                *(v256_u *)v185 = *(v256_u *)v189;
                *(v256_u *)v17 = v186;
                v190 = *(v256_u *)&local_58[16];
                *(v256_u *)v187 = *(v256_u *)local_58;
                *(v256_u *)v189 = v190;
                *(v256_u *)v156 = v182;
            }
            v191 = *(v256_u *)v17;
            v192 = ((char *)(v17)) + 32;
            v193 = *(v256_u *)v192;
            v194 = ((char *)(v17)) + 48;
            *(v256_u *)&local_58[16] = *(v256_u *)v194;
            v195 = *(v256_u *)v155;
            *(v256_u *)local_58 = v193;
            v196 = ((char *)(v155)) + 32;
            v197 = *(v256_u *)v196;
            v198 = ((char *)(v155)) + 48;
            *(v256_u *)v194 = *(v256_u *)v198;
            *(v256_u *)v192 = v197;
            *(v256_u *)v17 = v195;
            v199 = *(v256_u *)&local_58[16];
            *(v256_u *)v196 = *(v256_u *)local_58;
            *(v256_u *)v198 = v199;
            *(v256_u *)v155 = v191;
            v155 = ((char *)(v155)) + 80;
            v17 = ((char *)(v17)) + 80;
            v156 = ((char *)(v156)) + 80;
            v157 = a2;
        } else {
            v157 = ((char *)(v170)) - 80;
            if (v155 == a3) {
                v200 = ((char *)(v17)) - 80;
                if (v170 != v17) {
                    v201 = *(v256_u *)v157;
                    v202 = ((char *)(v170)) - 48;
                    v203 = *(v256_u *)v202;
                    v204 = ((char *)(v170)) - 32;
                    *(v256_u *)&local_58[16] = *(v256_u *)v204;
                    *(v256_u *)local_58 = v203;
                    v205 = *(v256_u *)v200;
                    v206 = ((char *)(v17)) - 48;
                    v207 = *(v256_u *)v206;
                    v208 = ((char *)(v17)) - 32;
                    *(v256_u *)v204 = *(v256_u *)v208;
                    *(v256_u *)v202 = v207;
                    *(v256_u *)v157 = v205;
                    v209 = *(v256_u *)&local_58[16];
                    *(v256_u *)v206 = *(v256_u *)local_58;
                    *(v256_u *)v208 = v209;
                    *(v256_u *)v200 = v201;
                }
                v210 = *(v256_u *)v200;
                v211 = ((char *)(v17)) - 48;
                v212 = *(v256_u *)v211;
                v213 = ((char *)(v17)) - 32;
                *(v256_u *)&local_58[16] = *(v256_u *)v213;
                *(v256_u *)local_58 = v212;
                v214 = ((char *)(v156)) - 80;
                v215 = *(v256_u *)v214;
                v216 = ((char *)(v156)) - 48;
                v217 = *(v256_u *)v216;
                v218 = ((char *)(v156)) - 32;
                *(v256_u *)v213 = *(v256_u *)v218;
                *(v256_u *)v211 = v217;
                *(v256_u *)v200 = v215;
                v219 = *(v256_u *)local_58;
                *(v256_u *)v218 = *(v256_u *)&local_58[16];
                *(v256_u *)v216 = v219;
                *(v256_u *)v214 = v210;
                v17 = v200;
                v156 = v214;
            } else {
                v220 = *(v256_u *)v155;
                v221 = ((char *)(v155)) + 32;
                v222 = *(v256_u *)v221;
                v223 = ((char *)(v155)) + 48;
                *(v256_u *)&local_58[16] = *(v256_u *)v223;
                *(v256_u *)local_58 = v222;
                v224 = *(v256_u *)v157;
                v225 = ((char *)(v170)) - 48;
                v226 = *(v256_u *)v225;
                v227 = ((char *)(v170)) - 32;
                *(v256_u *)v223 = *(v256_u *)v227;
                *(v256_u *)v221 = v226;
                *(v256_u *)v155 = v224;
                v228 = *(v256_u *)&local_58[16];
                *(v256_u *)v225 = *(v256_u *)local_58;
                *(v256_u *)v227 = v228;
                *(v256_u *)v157 = v220;
                v155 = ((char *)(v155)) + 80;
            }
        }
    }
}

float sub_142f9cb50(struct s_142f9cb50_0 *a1, struct s_142f9cb50_1 *a2, struct s_142f9cb50_2 *a3, float a4)
{
    float v1, v8, v18, v19, v21;
    uint128_t v2, v3, v4, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v22;
    uint64_t v5;

    v1 = a3->f0x24_f32;
    v2 = a2->f0x0_32;
    v3 = a2->f0x20_32;
    v4 = a2->f0x18_32;
    v5 = *(uint64_u *)atan2f;
    v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 48), *(uint128_u *)(((char *)((void *)a1)) + 48));
    v7 = v_fmul32x4(v6, v6);
    v8 = a4 * a3->f0x20_f32 * f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), 1.0f);
    v9 = ((fn_t)v5)(*(uint128_u *)(((char *)((void *)a2)) + 16) ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x14_32);
    v10 = ((fn_t)v5)(v3, v2);
    v11 = a1->f0x18_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = a1->f0x0_32;
    v14 = a1->f0x20_32;
    v15 = v_shuffle32x4(v12, v4, 0, 4, -1, -1);
    v16 = ((fn_t)v5)(*(uint128_u *)(((char *)((void *)a1)) + 16) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x14_32, v12);
    v17 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v_fmax_x86_32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15), u128(0xbf800000bf800000, 0xbf800000bf800000))), v_shuffle32x4(((fn_t)v5)(v14, v13), v10, 0, 4, 2, 3), v_shuffle32x4(v16, v9, 0, 4, 2, 3));
    v18 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v20 = fmodf(v19 + v18, 6.2831855f);
    v21 = as_f32((uint32_t)v20) - v19;
    v22 = insert128(v20, as_u32(v21), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    return f32_fma(v1, as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v22, as_u32(as_f32((uint32_t)v22) * 0.31830987f), 0, 32))), v8);
}

void sub_142f9cd20(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v10, v18, v23, v27, v38, v40, v43, v44, v49, v57, v74, v76, v84, v91, v92, v94,
        v95, v96;
    void *v2, *v7, *v11, *v12, *v13, *v15, *v16, *v24, *v25, *v26, *v29, *v30, *v31, *v33, *v34, *v35,
        *v37, *v39, *v41, *v42, *v45, *v46, *v48, *v50, *v51, *v52, *v53, *v55, *v56, *v58, *v59, *v60,
        *v61, *v63, *v64, *v65, *v66, *v67, *v69, *v70, *v71, *v72, *v73, *v75, *v77, *v78, *v79, *v80,
        *v81, *v85, *v86, *v87, *v90, *v93, *v97, *v98, *v99, *v101, *v102, *v103, *v105;
    int64_t v3, v5, v8, v9, v14, v17, v19, v20, v21, v22, v28, v32;
    float v36, v47, v54, v62, v68, v82, v83, v88, v89, v104;
    bool v100;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = v9 << 1;
                            v8 = v10 + 2;
                            v11 = ((char *)(a1)) + (v9 << 4);
                            v12 = *(ptr_u *)(((char *)(v11)) + 8);
                            v13 = *(ptr_u *)(((char *)(v11)) + 16);
                            if (v12 == NULL || v13 == NULL) goto continue_b121;
                            if (*(float_u *)v12 > *(float_u *)v13) {
                                v8 = v10 + 1;
                            }
                            v13 = *(ptr_u *)(((char *)(a1)) + (v8 << 3));
                        continue_b121:
                            *(ptr_u *)(((char *)(a1)) + (v9 << 3)) = v13;
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        if (v7 != NULL) {
                            for (;;) {
                                v14 = (v8 - 1) >> 1;
                                v15 = *(ptr_u *)(((char *)(a1)) + (v14 << 3));
                                if (v15 == NULL) break;
                                if (!(*(float_u *)v7 > *(float_u *)v15)) break;
                                *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v15;
                                if (v14 < v3) goto continue_b132;
                                v8 = v14;
                            }
                        }
                    }
                    v14 = v8;
                continue_b132:
                    *(ptr_u *)(((char *)(a1)) + (v14 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v16 = *(ptr_u *)a2;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = v17 >> 3;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = v22 << 1;
                            v21 = v23 + 2;
                            v24 = ((char *)(a1)) + (v22 << 4);
                            v25 = *(ptr_u *)(((char *)(v24)) + 8);
                            v26 = *(ptr_u *)(((char *)(v24)) + 16);
                            if (v25 == NULL || v26 == NULL) goto continue_b141;
                            if (*(float_u *)v25 > *(float_u *)v26) {
                                v21 = v23 + 1;
                            }
                            v26 = *(ptr_u *)(((char *)(a1)) + (v21 << 3));
                        continue_b141:
                            *(ptr_u *)(((char *)(a1)) + (v22 << 3)) = v26;
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                        *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v18 << 3) - 8);
                        v21 = v19;
                    }
                    if (v21 >= 1) {
                        if (v16 != NULL) {
                            for (;;) {
                                v27 = v21 - 1;
                                v28 = v27 >> 1;
                                v29 = *(ptr_u *)(((char *)(a1)) + (v28 << 3));
                                if (v29 == NULL) break;
                                if (!(*(float_u *)v16 > *(float_u *)v29)) break;
                                *(ptr_u *)(((char *)(a1)) + (v21 << 3)) = v29;
                                if (v27 <= 1) goto continue_b154;
                                v21 = v28;
                            }
                        }
                    }
                    v28 = v21;
                continue_b154:
                    *(ptr_u *)(((char *)(a1)) + (v28 << 3)) = v16;
                    if (v17 <= 8) {
                        return;
                    }
                }
            }
            v30 = ((char *)(a2)) - 8;
            v31 = ((char *)(a1)) + (v3 << 3);
            v32 = (int64_t)((uint64_t)v30 - (uint64_t)a1) >> 3;
            if (v32 < 41) {
                v34 = *(ptr_u *)v31;
                v33 = *(ptr_u *)a1;
                if (v33 != NULL && v34 != NULL) {
                    if (*(float_u *)v33 > *(float_u *)v34) {
                        *(ptr_u *)v31 = v33;
                        *(ptr_u *)a1 = v34;
                        v34 = *(ptr_u *)v31;
                    }
                }
                if (v34 != NULL) {
                    v35 = *(ptr_u *)v30;
                    if (v35 != NULL) {
                        v36 = *(float_u *)v35;
                        if (*(float_u *)v34 > v36) {
                            *(ptr_u *)v30 = v34;
                            *(ptr_u *)v31 = v35;
                            v37 = *(ptr_u *)a1;
                            if (v37 != NULL) {
                                if (*(float_u *)v37 > v36) {
                                    *(ptr_u *)v31 = v37;
                                    *(ptr_u *)a1 = v35;
                                }
                            }
                        }
                    }
                }
            } else {
                v38 = v32 + 1;
                v39 = *(ptr_u *)a1;
                v40 = v38 & 0xfffffffffffffff8;
                v41 = ((char *)(a1)) + v40;
                v42 = *(ptr_u *)v41;
                v43 = v38 >> 3;
                if (v39 != NULL && v42 != NULL) {
                    if (*(float_u *)v39 > *(float_u *)v42) {
                        *(ptr_u *)v41 = v39;
                        *(ptr_u *)a1 = v42;
                        v42 = *(ptr_u *)v41;
                    }
                }
                v44 = v43 << 1;
                if (v42 != NULL) {
                    v45 = ((char *)(a1)) + (v43 << 4);
                    v46 = *(ptr_u *)v45;
                    if (v46 != NULL) {
                        v47 = *(float_u *)v46;
                        if (*(float_u *)v42 > v47) {
                            *(ptr_u *)v45 = v42;
                            *(ptr_u *)v41 = v46;
                            v48 = *(ptr_u *)a1;
                            if (v48 != NULL) {
                                if (*(float_u *)v48 > v47) {
                                    *(ptr_u *)v41 = v48;
                                    *(ptr_u *)a1 = v46;
                                }
                            }
                        }
                    }
                }
                v49 = -v43;
                v50 = *(ptr_u *)(((char *)(v31)) - v40);
                v51 = *(ptr_u *)v31;
                if (__builtin_expect(!!(((v50 == NULL) | (v51 == NULL)) == 0), 1)) {
                    if (*(float_u *)v50 > *(float_u *)v51) {
                        *(ptr_u *)v31 = v50;
                        *(ptr_u *)(((char *)(v31)) + (v49 << 3)) = v51;
                        v51 = *(ptr_u *)v31;
                    }
                }
                if (v51 != NULL) {
                    v52 = ((char *)(v31)) + v40;
                    v53 = *(ptr_u *)v52;
                    if (v53 != NULL) {
                        v54 = *(float_u *)v53;
                        if (*(float_u *)v51 > v54) {
                            *(ptr_u *)v52 = v51;
                            *(ptr_u *)v31 = v53;
                            v55 = ((char *)(v31)) + (v49 << 3);
                            v56 = *(ptr_u *)v55;
                            if (v56 != NULL) {
                                if (*(float_u *)v56 > v54) {
                                    *(ptr_u *)v31 = v56;
                                    *(ptr_u *)v55 = v53;
                                }
                            }
                        }
                    }
                }
                v57 = -v44;
                v58 = *(ptr_u *)(((char *)(v30)) - (v43 << 4));
                v59 = ((char *)(v30)) + (v49 << 3);
                v60 = *(ptr_u *)v59;
                if (v58 != NULL && v60 != NULL) {
                    if (*(float_u *)v58 > *(float_u *)v60) {
                        *(ptr_u *)v59 = v58;
                        *(ptr_u *)(((char *)(v30)) + (v57 << 3)) = v60;
                        v60 = *(ptr_u *)v59;
                    }
                }
                v61 = *(ptr_u *)v30;
                if (__builtin_expect(!!(((v60 == NULL) | (v61 == NULL)) == 0), 1)) {
                    v62 = *(float_u *)v61;
                    if (*(float_u *)v60 > v62) {
                        *(ptr_u *)v30 = v60;
                        *(ptr_u *)v59 = v61;
                        v63 = ((char *)(v30)) + (v57 << 3);
                        v64 = *(ptr_u *)v63;
                        if (v64 != NULL) {
                            if (*(float_u *)v64 > v62) {
                                *(ptr_u *)v59 = v64;
                                *(ptr_u *)v63 = v61;
                            }
                        }
                    }
                }
                v65 = *(ptr_u *)v41;
                v66 = *(ptr_u *)v31;
                if (v65 != NULL && v66 != NULL) {
                    if (*(float_u *)v65 > *(float_u *)v66) {
                        *(ptr_u *)v31 = v65;
                        *(ptr_u *)v41 = v66;
                        v66 = *(ptr_u *)v31;
                    }
                }
                if (v66 != NULL) {
                    v67 = *(ptr_u *)v59;
                    if (v67 != NULL) {
                        v68 = *(float_u *)v67;
                        if (*(float_u *)v66 > v68) {
                            *(ptr_u *)v59 = v66;
                            *(ptr_u *)v31 = v67;
                            v69 = *(ptr_u *)v41;
                            if (v69 != NULL) {
                                if (*(float_u *)v69 > v68) {
                                    *(ptr_u *)v31 = v69;
                                    *(ptr_u *)v41 = v67;
                                }
                            }
                        }
                    }
                }
            }
            v70 = v31;
            v71 = *(ptr_u *)v31;
            for (;;) {
                v72 = ((char *)(v70)) - 8;
                v73 = *(ptr_u *)v72;
                if (((v71 == NULL) | (v73 == NULL)) == 0) {
                    if (f32_lessgreater(*(float_u *)v73, *(float_u *)v71)) break;
                }
                if ((uint64_t)v72 <= (uint64_t)a1) {
                    v70 = v72;
                    break;
                }
                v70 = v72;
                v71 = v73;
            }
            v74 = (uint64_t)v31 + 8;
            if (v74 < (uint64_t)a2) {
                v75 = *(ptr_u *)v70;
                if (v75 == NULL) {
                    v76 = (uint64_t)v31 + 16;
                    v74 = ((((uint64_t)a2 > v76 ? (uint64_t)a2 : v76) - (uint64_t)v31 - 9) & 0xfffffffffffffff8) + (uint64_t)v31 + 16;
                } else {
                    for (;;) {
                        v77 = *(ptr_u *)v74;
                        if (v77 != NULL) {
                            if (f32_lessgreater(*(float_u *)v77, *(float_u *)v75)) break;
                        }
                        v74 = v74 + 8;
                        if (v74 >= (uint64_t)a2) break;
                    }
                }
            }
            v78 = (void *)v74;
            v79 = v70;
            for (;;) {
                if (v74 < (uint64_t)a2) {
                    v80 = *(ptr_u *)v74;
                    if (v80 != NULL) {
                        v81 = *(ptr_u *)v70;
                        if (v81 != NULL) {
                            v82 = *(float_u *)v81;
                            v83 = *(float_u *)v80;
                            if (v83 > v82) goto L_b72;
                            if (v82 > v83) goto L_b73;
                        }
                    }
                    if (v74 != (uint64_t)v78) {
                        v84 = *(uint64_u *)v78;
                        *(ptr_u *)v78 = v80;
                        *(uint64_u *)v74 = v84;
                    }
                    v78 = ((char *)(v78)) + 8;
                L_b72:
                    v74 = v74 + 8;
                    continue;
                }
            L_b73:
                if ((uint64_t)v79 <= (uint64_t)a1) {
                    v85 = v79;
                } else {
                    do {
                        v86 = *(ptr_u *)v70;
                        v85 = ((char *)(v79)) - 8;
                        v87 = *(ptr_u *)v85;
                        if (v86 != NULL && v87 != NULL) {
                            v88 = *(float_u *)v87;
                            v89 = *(float_u *)v86;
                            if (v89 > v88) goto continue_b81;
                            if (v88 > v89) {
                                v85 = v79;
                                goto L_b84;
                            }
                        }
                        v90 = ((char *)(v70)) - 8;
                        if (v79 == v70) {
                            v70 = v90;
                        } else {
                            v91 = *(uint64_u *)v90;
                            *(uint64_u *)v85 = v91;
                            *(ptr_u *)v90 = v87;
                            v70 = v90;
                        }
                    continue_b81:
                        v79 = v85;
                    } while ((uint64_t)v79 > (uint64_t)a1);
                }
            L_b84:
                if (v74 == (uint64_t)a2 && v85 == a1) break;
                if (__builtin_expect(!!(v85 == a1), 1)) {
                    v92 = *(uint64_u *)v70;
                    if ((uint64_t)v78 != v74) {
                        *(uint64_u *)v70 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = v92;
                        v92 = *(uint64_u *)v70;
                    }
                    *(uint64_u *)v74 = v92;
                    *(uint64_u *)v70 = *(uint64_u *)v74;
                    v74 = v74 + 8;
                    v70 = ((char *)(v70)) + 8;
                    v78 = ((char *)(v78)) + 8;
                    v79 = v85;
                } else {
                    v79 = ((char *)(v85)) - 8;
                    if (v74 == (uint64_t)a2) {
                        v93 = ((char *)(v70)) - 8;
                        v94 = *(uint64_u *)v93;
                        if (v85 != v70) {
                            v95 = *(uint64_u *)v79;
                            *(uint64_u *)v79 = v94;
                            *(uint64_u *)v93 = v95;
                            v94 = v95;
                        }
                        v78 = ((char *)(v78)) - 8;
                        *(uint64_u *)v93 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = v94;
                        v70 = v93;
                    } else {
                        *(uint64_u *)v74 = *(uint64_u *)v79;
                        v96 = *(uint64_u *)v74;
                        *(uint64_u *)v79 = v96;
                        v74 = v74 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v70 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v78)), 0)) {
                sub_142f9cd20(v78, a2, a3);
                v2 = v70;
                a2 = v70;
                v78 = a1;
            } else {
                sub_142f9cd20(a1, v70, a3);
                v2 = a2;
                a1 = v78;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v78;
    }
    if (a1 == a2) {
        return;
    }
    v97 = ((char *)(a1)) + 8;
    if (v97 == a2) {
        return;
    }
    v98 = a1;
    do {
        v99 = *(ptr_u *)(((char *)(v98)) + 8);
        v100 = v99 == NULL;
        if (!v100) {
            v101 = *(ptr_u *)a1;
            if (v101 != NULL) {
                if (*(float_u *)v101 > *(float_u *)v99) {
                    sub_140301860(a1, v97, ((char *)(v98)) + 16);
                    v102 = a1;
                    goto continue_b111;
                }
            }
        }
        v103 = *(ptr_u *)(((char *)(v97)) - 8);
        if (((v103 == NULL) | v100) != 0) {
            v102 = v97;
            goto continue_b111;
        }
        v104 = *(float_u *)v99;
        v102 = v97;
        while (*(float_u *)v103 > v104) {
            *(ptr_u *)v102 = v103;
            v103 = *(ptr_u *)(((char *)(v102)) - 16);
            v102 = ((char *)(v102)) - 8;
            if (v103 == NULL) break;
        }
    continue_b111:
        *(ptr_u *)v102 = v99;
        v105 = ((char *)(v97)) + 8;
        v98 = v97;
        v97 = v105;
    } while (v97 != a2);
    return;
}

int8_t sub_142f9d440(int32_t a1)
{
    if (__builtin_expect(!!(a1 < -458109080), 0)) {
        if (__builtin_expect(!!(a1 == -1040871746), 0)) {
            return 4;
        }
        if (__builtin_expect(!!(a1 == -914080701), 0)) {
            return 7;
        }
    } else {
        if (a1 == -458109080 || a1 == 352650453) {
            return 13;
        }
        if (a1 == 1361708989) {
            return 7;
        }
    }
    return -(int32_t)(a1 != -2010847512) | 0xa;
}

void sub_142f9d490(struct s_142f9d490_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 19) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 3);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_142f9d500(struct s_142f9d500_0 *a1, uint32_t a2)
{
    uint32_t v1, v20, v24, v28;
    void *v2, *v11, *v15, *v17, *v22, *v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v18, v19, v21, v23, v25, v29;
    uint128_t v27;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 144;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    if (v9 < 47) {
        v11 = ((char *)((void *)a1)) + 32;
    } else {
        v11 = (void *)sub_144d9c140(16, (v10 & 0xfffffffffffffff0) * 9);
    }
    a1->f0x10_64 = (uint64_t)v11;
    a1->f0x0_32 = (uint32_t)(v10 >> 4);
    v12 = v3 + (uint64_t)v2;
    v13 = (v10 & 0xfffffffffffffff0) * 9;
    v14 = 0;
    do {
        *(uint64_u *)(((char *)(v11)) + v14) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v11)) + v14 + 8) = 0x8080808080808080;
        v14 = v14 + 144;
    } while (v13 != v14);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v15 = v2;
    do {
        v16 = 0;
        do {
            v17 = ((char *)(v15)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b13;
            v18 = (uint64_t)v15 + (v16 << 3) + 16;
            v19 = *(uint64_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v22 = (void *)a1->f0x10_64;
            v21 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
            v23 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
            v24 = (v23 >> 33) ^ v23;
            v25 = (v24 >> 7) & v20;
            for (;;) {
                v26 = ((char *)(v22)) + v25 * 144;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v25 = ((uint32_t)v25 + 1) & v20;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v24 & 0x7f;
            *(uint64_u *)(((char *)(v26)) + (v29 << 3) + 16) = *(uint64_u *)v18;
            *(uint8_t *)v17 = 128;
        continue_b13:
            v16 = v16 + 1;
        } while (v16 != 16);
        v15 = ((char *)(v15)) + 144;
    } while ((uint64_t)v15 != v12);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

int32_t sub_142f9d6e0(struct s_144fa45e0_0 *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1, v5;
    struct s_142f9d6e0_32 *v2;
    uint128_t v3, v4, v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (struct s_142f9d6e0_32 *)sub_144fa45e0(a1, 1);
    if (v2 == NULL) {
        v3 = u128(0xc9742400c9742400, 0xc9742400c9742400);
        v4 = u128(0xc9742400c9742400, 0xc9742400c9742400);
    } else {
        if (__builtin_expect(!!(sub_144fe4680(v2) != 0), 0)) {
            return v1;
        }
        v5 = v2->f0x9c_32;
        sub_142f8cd20(&local_88, v5);
        v3 = local_88;
        sub_14152e8a0(&local_88, v5);
        v4 = local_88;
    }
    if ((v_fcmp_une32x4(v3, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_une32x4(v4, u128(0xc9742400c9742400, 0xc9742400c9742400))) == 0) {
        return v1;
    }
    v6 = *(uint128_t *)a2;
    local_68 = v3;
    local_58 = v4;
    local_78 = v6;
    sub_143062880(&local_88, &local_58, &local_68, &local_78);
    if (local_88 == 0) {
        return v1;
    }
    return 0;
}

void sub_142f9d7d0(struct s_142f9d7d0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v8, v10, v11, v16, v17, v18, v21, v22, v23, v24, v25, v34, v38;
    void *v2, *v3, *v7, *v9, *v13, *v15, *v29, *v35, *v36, *v37;
    struct s_142f9d7d0_0 *v4, *v20;
    uint64_t v12;
    struct s_142f9d7d0_33 *v14;
    struct s_142f9d7d0_32 *v19, *v27;
    struct s_141fed020_1 *v26;
    int32_t v28, v30, v31, v32, v33, v39, v40, v41;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[184];
    uint8_t local_78[36];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 7919), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142f9e280(((uint64_t)(local_138)), a1, a2);
                v3 = *(ptr_u *)local_138;
                v4 = ((struct s_1417b0170_0 *)(*(ptr_u *)&local_138[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_142f9d7d0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_142f9d7d0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 7920) goto L_b1;
            } while (a3 != 0);
        }
        v6 = v1 / 240;
        v5 = v1 / 480;
        v7 = ((char *)((void *)a1)) + v5 * 240 - 16;
        v8 = v5 + 1;
        do {
            memcpy(local_138, ((char *)(v7)) - 224, 176);
            *(uint64_u *)&local_138[176] = 2;
            v9 = ((char *)(v7)) - 48;
            v10 = *(uint64_u *)v9;
            if ((((uint32_t)v10 > 2) | ((uint32_t)(v10 >> 32) == 0)) != 0) {
                v11 = v10;
                goto continue_b48;
            }
            if ((uint32_t)(v10 >> 32) >= 3) {
                *(uint32_u *)&local_138[176] = (uint32_t)(v10 >> 32);
            }
            memcpy(local_78, ((char *)(v7)) - 32, (uint64_t)(uint32_t)(v10 >> 32) << 4);
            v11 = *(uint64_u *)v9;
        continue_b48:
            *(uint64_u *)&local_138[176] = v11;
            *(uint64_u *)v9 = 2;
            *(uint32_u *)&local_78[32] = *(uint32_u *)v7;
            sub_142f9df10(a1, v8 - 2, v6, ((struct s_1417b0170_0 *)(local_138)));
            v8 = v8 - 1;
            v7 = ((char *)(v7)) - 240;
        } while (v8 > 1);
        v12 = (uint64_t)a2 - (uint64_t)a1;
        if (__builtin_expect(!!(v12 < 241), 0)) {
            return;
        }
        v13 = ((char *)((void *)a1)) + 192;
        local_150 = (uint64_t)local_78;
        v14 = ((struct s_142f9d7d0_33 *)(((char *)(a2)) - 64));
        do {
            v15 = ((char *)((void *)v14)) - 176;
            memcpy(local_138, v15, 176);
            *(uint64_u *)&local_138[176] = 2;
            v16 = v14->f0x0_64;
            if ((((uint32_t)v16 > 2) | ((uint32_t)(v16 >> 32) == 0)) == 0) {
                if ((uint32_t)(v16 >> 32) >= 3) {
                    *(uint32_u *)&local_138[176] = (uint32_t)(v16 >> 32);
                }
                memcpy(((void *)(local_150)), ((char *)((void *)v14)) + 16, (uint64_t)(uint32_t)(v16 >> 32) << 4);
                v16 = v14->f0x0_64;
            }
            *(uint64_u *)&local_138[176] = v16;
            v14->f0x0_64 = 2;
            *(uint32_u *)&local_78[32] = v14->f0x30_32;
            memcpy(v15, a1, 176);
            if ((void *)v14 == &a1->f0xb0_32) goto continue_b61;
            v17 = a1->f0xb0_64;
            if (__builtin_expect(!!((uint32_t)(v17 >> 32) == 0 || (uint32_t)v17 > 2), 0)) {
                v18 = v17;
            } else {
                if (__builtin_expect(!!((uint32_t)(v17 >> 32) > 2), 0)) {
                    v14->f0x0_32 = (uint32_t)(v17 >> 32);
                }
                memcpy(((char *)((void *)v14)) + 16, v13, (uint64_t)(uint32_t)(v17 >> 32) << 4);
                v18 = a1->f0xb0_64;
            }
            v14->f0x0_64 = v18;
            a1->f0xb0_64 = 2;
        continue_b61:
            v12 = v12 - 240;
            v14->f0x30_32 = a1->f0xe0_32;
            sub_142f9df10(a1, 0, (v12 >> 4) * -1229782938247303441, ((struct s_1417b0170_0 *)(local_138)));
            v14 = ((struct s_142f9d7d0_33 *)(((char *)((void *)v14)) - 240));
        } while (v12 > 240);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v19 = ((struct s_142f9d7d0_32 *)(((char *)((void *)a1)) + 240));
    if (v19 == a2) {
        return;
    }
    local_140 = (uint64_t)a1 + 192;
    local_148 = (uint64_t)local_78;
    v20 = a1;
    v21 = (uint64_t)local_78;
    v22 = 240;
    do {
        memcpy(local_138, v19, 176);
        v23 = v20->f0x1a0_64;
        if (__builtin_expect(!!((((uint32_t)v23 > 2) | ((uint32_t)(v23 >> 32) == 0)) != 0), 0)) {
            v24 = v23;
        } else {
            memcpy(((void *)(v21)), ((char *)((void *)v20)) + 432, (uint64_t)(uint32_t)(v23 >> 32) << 4);
            v24 = v20->f0x1a0_64;
        }
        *(uint64_u *)&local_138[176] = v24;
        v20->f0x1a0_64 = 2;
        *(uint32_u *)&local_78[32] = v20->f0x1d0_32;
        v25 = sub_141fed020(((struct s_1417b0170_0 *)(local_138)), a1);
        local_150 = (uint64_t)v19;
        if (__builtin_expect(!!((uint8_t)v25 == 0), 1)) {
            v26 = ((struct s_1417b0170_0 *)(((char *)((void *)v19)) - 240));
            for (;;) {
                if ((uint8_t)sub_141fed020(((struct s_1417b0170_0 *)(local_138)), v26) == 0) break;
                v27 = ((struct s_142f9d7d0_32 *)(((char *)((void *)v19)) - 240));
                memcpy(v19, v27, 176);
                v19->f0xb0_64 = 2;
                v28 = *(uint32_u *)(((char *)((void *)v19)) - 60);
                v29 = ((char *)((void *)v19)) - 64;
                v30 = *(uint32_u *)v29;
                if (((v30 > 2) | (v28 == 0)) != 0) goto continue_142f9d9e7;
                if (v28 >= 3) {
                    v19->f0xb0_32 = v28;
                }
                memcpy(((char *)((void *)v19)) + 192, ((char *)((void *)v19)) - 48, (uint64_t)v28 << 4);
            continue_142f9d9e7:
                v19->f0xb0_32 = v30;
                v19->f0xb4_32 = v28;
                *(uint64_u *)v29 = 2;
                v19->f0xe0_32 = *(uint32_u *)(((char *)((void *)v19)) - 16);
                v26 = ((struct s_1417b0170_0 *)(((char *)((void *)v19)) - 480));
                v19 = v27;
            }
            memcpy(v19, local_138, 176);
            v19->f0xb0_64 = 2;
            v31 = *(uint32_u *)&local_138[176];
            v32 = *(uint32_u *)&local_138[180];
            if (__builtin_expect(!!(v32 == 0), 1)) {
                v33 = v31;
                v21 = local_148;
            } else {
                v21 = local_148;
                if (__builtin_expect(!!(v31 > 2), 1)) {
                    v33 = v31;
                } else {
                    if (__builtin_expect(!!(v32 > 2), 0)) {
                        v33 = *(uint32_u *)&local_138[176];
                        v19->f0xb0_32 = v32;
                    } else {
                        v33 = v31;
                    }
                    memcpy(((char *)((void *)v19)) + 192, ((void *)(v21)), (uint64_t)v32 << 4);
                }
            }
            v19->f0xb0_32 = v33;
            v19->f0xb4_32 = v32;
            v19->f0xe0_32 = *(uint32_u *)&local_78[32];
        } else {
            v34 = v22;
            do {
                v35 = ((char *)((void *)a1)) + v34;
                memcpy(v35, ((char *)(v35)) - 240, 176);
                v36 = ((char *)(v35)) + 176;
                *(uint64_u *)v36 = 2;
                v37 = ((char *)(v35)) - 64;
                v38 = *(uint64_u *)v37;
                if ((uint32_t)(v38 >> 32) == 0 || (uint32_t)v38 > 2) goto continue_b12;
                if (__builtin_expect(!!((uint32_t)(v38 >> 32) > 2), 0)) {
                    *(uint32_u *)v36 = (uint32_t)(v38 >> 32);
                }
                memcpy(((char *)(v35)) + 192, ((char *)(v35)) - 48, (uint64_t)(uint32_t)(v38 >> 32) << 4);
                v38 = *(uint64_u *)v37;
            continue_b12:
                *(uint64_u *)v36 = v38;
                *(uint64_u *)v37 = 2;
                *(uint32_u *)(((char *)(v35)) + 224) = *(uint32_u *)(((char *)(v35)) - 16);
                v34 = v34 - 240;
            } while (v34 != 0);
            memcpy(a1, local_138, 176);
            a1->f0xb0_64 = 2;
            v39 = *(uint32_u *)&local_138[176];
            v40 = *(uint32_u *)&local_138[180];
            if (__builtin_expect(!!(v40 == 0 || v39 > 2), 0)) {
                v41 = v39;
            } else {
                if (__builtin_expect(!!(v40 > 2), 0)) {
                    a1->f0xb0_32 = v40;
                    v41 = *(uint32_u *)&local_138[176];
                } else {
                    v41 = v39;
                }
                memcpy(((void *)(local_140)), ((void *)(v21)), (uint64_t)v40 << 4);
            }
            a1->f0xb0_32 = v41;
            a1->f0xb4_32 = v40;
            a1->f0xe0_32 = *(uint32_u *)&local_78[32];
        }
        v20 = (struct s_142f9d7d0_0 *)local_150;
        v19 = ((struct s_142f9d7d0_32 *)(((char *)((void *)v20)) + 240));
        v22 = v22 + 240;
    } while (v19 != a2);
    return;
}

void sub_142f9de20(struct s_142f9de20_0 *a1, struct s_142f9de20_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v9;
    void *v5, *v6, *v8, *v10;
    uint32_t v7;

    v1 = a1->f0x3c00_32;
    if (v1 >= 1) {
        v2 = a2->f0x0_64;
        v3 = (uint64_t)(uint32_t)v1 * 240;
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)((void *)a1)) + v4) == v2) {
                return;
            }
            v4 = v4 + 240;
        } while (v3 != v4);
    }
    a1->f0x3c00_32 = v1 + 1;
    v5 = ((char *)((void *)a1)) + (int64_t)v1 * 240;
    memcpy(v5, a2, 176);
    if (v5 == a2) {
        *(uint32_u *)(((char *)(v5)) + 224) = a2->f0xe0_32;
        return;
    }
    v6 = ((char *)(v5)) + 180;
    *(uint32_u *)v6 = 0;
    v7 = a2->f0xb4_32;
    if (v7 != 0) {
        v8 = ((char *)((void *)a2)) + 192;
        v9 = (uint64_t)v7 << 4;
        v10 = ((char *)(v5)) + 176;
        if (__builtin_expect(!!(*(uint32_u *)v10 < v7), 0)) {
            *(uint32_u *)v10 = v7;
        }
        memcpy(((char *)(v5)) + 192, v8, v9);
        *(uint32_u *)v6 = v7;
    }
    *(uint32_u *)(((char *)(v5)) + 224) = a2->f0xe0_32;
    return;
}

int32_t sub_142f9dee0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142f9dee0_32 *v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((struct s_142f9dee0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    if (v1 == NULL) {
        return 0;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_142f9dee0_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    return v1->f0x4_8;
}

void sub_142f9df10(void *a1, int64_t a2, uint64_t a3, struct s_142f9df10_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v19;
    uint64_t v5, v11, v12, v17, v18, v24, v25, v28, v29;
    void *v7, *v8, *v9, *v10, *v13, *v14, *v15, *v16, *v20, *v21, *v22, *v23, *v26, *v27;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = a3;
    local_58 = a2;
    local_50 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if ((uint8_t)sub_141fed020(((struct s_1417b0170_0 *)(((char *)(a1)) + v6 * 240)), ((struct s_1417b0170_0 *)(((char *)(a1)) + v3 * 240))) == 0) {
                v3 = v6;
            }
            v7 = ((char *)(a1)) + v3 * 240;
            v8 = ((char *)(a1)) + v4 * 240;
            memcpy(v8, v7, 176);
            if (v3 == v4) goto continue_b10;
            v9 = ((char *)(v8)) + 176;
            *(uint64_u *)v9 = 2;
            v10 = ((char *)(v7)) + 176;
            v11 = *(uint64_u *)v10;
            if ((uint32_t)(v11 >> 32) == 0) {
                v12 = v11;
            } else if ((uint32_t)v11 > 2) {
                v12 = v11;
            } else {
                if (__builtin_expect(!!((uint32_t)(v11 >> 32) > 2), 0)) {
                    *(uint32_u *)v9 = (uint32_t)(v11 >> 32);
                }
                memcpy(((char *)(v8)) + 192, ((char *)(v7)) + 192, (uint64_t)(uint32_t)(v11 >> 32) << 4);
                v12 = *(uint64_u *)v10;
            }
            *(uint64_u *)v9 = v12;
            *(uint64_u *)v10 = 2;
        continue_b10:
            *(uint32_u *)(((char *)(v8)) + 224) = *(uint32_u *)(((char *)(v7)) + 224);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0) {
        if (v3 == v2) {
            v13 = ((char *)(a1)) + v2 * 240;
            v14 = ((char *)(a1)) + v1 * 240;
            memcpy(v13, v14, 176);
            if (v1 != v2) {
                v15 = ((char *)(v13)) + 176;
                *(uint64_u *)v15 = 2;
                v16 = ((char *)(v14)) + 176;
                v17 = *(uint64_u *)v16;
                if ((uint32_t)(v17 >> 32) == 0) {
                    v18 = v17;
                } else if ((uint32_t)v17 > 2) {
                    v18 = v17;
                } else {
                    if (__builtin_expect(!!((uint32_t)(v17 >> 32) > 2), 0)) {
                        *(uint32_u *)v15 = (uint32_t)(v17 >> 32);
                    }
                    memcpy(((char *)(v13)) + 192, ((char *)(v14)) + 192, (uint64_t)(uint32_t)(v17 >> 32) << 4);
                    v18 = *(uint64_u *)v16;
                }
                *(uint64_u *)v15 = v18;
                *(uint64_u *)v16 = 2;
            }
            *(uint32_u *)(((char *)(v13)) + 224) = *(uint32_u *)(((char *)(v14)) + 224);
            v3 = v1;
        }
    }
    if (v3 > a2) {
        for (;;) {
            v19 = (v3 - 1) >> 1;
            v20 = ((char *)(a1)) + v19 * 240;
            if ((uint8_t)sub_141fed020(((struct s_1417b0170_0 *)(v20)), a4) == 0) break;
            v21 = ((char *)(a1)) + v3 * 240;
            memcpy(v21, v20, 176);
            if (v19 == v3) goto continue_b32;
            v22 = ((char *)(v21)) + 176;
            *(uint64_u *)v22 = 2;
            v23 = ((char *)(v20)) + 176;
            v24 = *(uint64_u *)v23;
            if (__builtin_expect(!!((uint32_t)(v24 >> 32) == 0), 1)) {
                v25 = v24;
            } else if ((uint32_t)v24 > 2) {
                v25 = v24;
            } else {
                if ((uint32_t)(v24 >> 32) > 2) {
                    *(uint32_u *)v22 = (uint32_t)(v24 >> 32);
                }
                memcpy(((char *)(v21)) + 192, ((char *)(v20)) + 192, (uint64_t)(uint32_t)(v24 >> 32) << 4);
                v25 = *(uint64_u *)v23;
            }
            *(uint64_u *)v22 = v25;
            *(uint64_u *)v23 = 2;
        continue_b32:
            *(uint32_u *)(((char *)(v21)) + 224) = *(uint32_u *)(((char *)(v20)) + 224);
            if (v19 <= a2) goto L_b36;
            v3 = v19;
        }
    }
    v19 = v3;
L_b36:
    v26 = ((char *)(a1)) + v19 * 240;
    memcpy(v26, a4, 176);
    if (v26 == a4) {
        *(uint32_u *)(((char *)(v26)) + 224) = a4->f0xe0_32;
        return;
    }
    v27 = ((char *)(v26)) + 176;
    *(uint64_u *)v27 = 2;
    v28 = a4->f0xb0_64;
    if ((uint32_t)(v28 >> 32) == 0) {
        v29 = v28;
    } else if ((uint32_t)v28 > 2) {
        v29 = v28;
    } else {
        if (__builtin_expect(!!((uint32_t)(v28 >> 32) > 2), 0)) {
            *(uint32_u *)v27 = (uint32_t)(v28 >> 32);
        }
        memcpy(((char *)(v26)) + 192, ((char *)((void *)a4)) + 192, (uint64_t)(uint32_t)(v28 >> 32) << 4);
        v29 = a4->f0xb0_64;
    }
    *(uint64_u *)v27 = v29;
    a4->f0xb0_64 = 2;
    *(uint32_u *)(((char *)(v26)) + 224) = a4->f0xe0_32;
    return;
}

void sub_142f9e280(uint64_t a1, struct s_142f9ee20_0 *a2, void *a3)
{
    struct s_142f9ee20_1 *v1, *v6;
    uint64_t v2, v3, v7, v8, v9, v10, v15, v21, v22, v33, v42, v48, v59, v70, v80;
    struct s_142f9e280_32 *v4, *v11, *v24, *v50;
    struct s_142f9ee20_0 *v5;
    struct s_142f9e280_33 *v12, *v13, *v67;
    struct s_141fed020_0 *v14, *v23;
    uint32_t v16, v17, v18, v19, v20, v26, v28, v29, v30, v37, v38, v39, v40, v41, v43, v44, v45, v46,
        v47, v52, v54, v55, v56, v62, v64, v65, v66, v73, v74, v75, v76, v78, v83;
    void *v25, *v27, *v31, *v32, *v34, *v35, *v49, *v51, *v53, *v57, *v58, *v60, *v61, *v63, *v68, *v69,
        *v71, *v72, *v77, *v79, *v81, *v82;
    struct s_142f9e280_34 *v36;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[64];
    uint8_t local_f8[184];

    v1 = ((struct s_1417b0170_0 *)(((char *)(a3)) - 240));
    local_148 = (uint64_t)a3;
    *(uint64_u *)&local_138[48] = a1;
    local_140 = (uint64_t)a2;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -1229782938247303441) >> 1) * 240;
    v4 = ((struct s_1417b0170_0 *)(((char *)((void *)a2)) + v3));
    if ((int64_t)v2 < 9601) {
        v5 = a2;
        v6 = v1;
    } else {
        v7 = ((v2 >> 4) * 0xeeeeeeeeeeeeeeef + 1) >> 3;
        v8 = v7 * 240;
        v5 = ((struct s_1417b0170_0 *)(((char *)((void *)a2)) + v8));
        sub_142f9ee20(a2, v5, ((struct s_1417b0170_0 *)(((char *)((void *)a2)) + v7 * 480)));
        v9 = v7 * 0xffffffffffffff10;
        sub_142f9ee20(((struct s_1417b0170_0 *)(((char *)((void *)v4)) + v9)), v4, ((struct s_1417b0170_0 *)(((char *)((void *)v4)) + v8)));
        v6 = ((struct s_1417b0170_0 *)(((char *)((void *)v1)) + v9));
        sub_142f9ee20(((struct s_1417b0170_0 *)(((char *)((void *)v1)) + v7 * 0xfffffffffffffe20)), v6, v1);
    }
    sub_142f9ee20(v5, v4, v6);
    v10 = local_140;
    while ((uint64_t)v4 > v10) {
        v11 = ((struct s_1417b0170_0 *)(((char *)((void *)v4)) - 240));
        if ((uint8_t)sub_141fed020(v11, v4) != 0) break;
        if ((uint8_t)sub_141fed020(v4, v11) != 0) break;
        v4 = v11;
    }
    v12 = (struct s_142f9e280_33 *)(v3 + (v10 + 240));
    while ((uint64_t)v12 < local_148) {
        if ((uint8_t)sub_141fed020(v12, v4) != 0) break;
        if ((uint8_t)sub_141fed020(v4, v12) != 0) break;
        v12 = ((struct s_1417b0170_0 *)(((char *)((void *)v12)) + 240));
    }
    local_150 = (uint64_t)v4;
    v13 = v12;
    for (;;) {
        if ((uint64_t)v12 >= local_148) {
            v14 = (struct s_141fed020_0 *)local_150;
        } else {
            v15 = local_148;
            v14 = (struct s_141fed020_0 *)local_150;
            for (;;) {
                if ((uint8_t)sub_141fed020(v4, v12) != 0) goto continue_b29;
                if ((uint8_t)sub_141fed020(v12, v4) != 0) break;
                if (v12 != v13) {
                    memcpy(local_f8, v13, 176);
                    v16 = v13->f0xb4_32;
                    v17 = v13->f0xb0_32;
                    if (((v17 > 2) | (v16 == 0)) != 0) {
                        v18 = v16;
                        v19 = v17;
                    } else {
                        memcpy(local_138, ((char *)((void *)v13)) + 192, (uint64_t)v16 << 4);
                        v18 = v13->f0xb4_32;
                        v19 = v13->f0xb0_32;
                    }
                    v13->f0xb0_64 = 2;
                    v20 = v13->f0xe0_32;
                    *(uint32_u *)&local_138[32] = v20;
                    memcpy(v13, v12, 176);
                    v21 = v12->f0xb0_64;
                    if ((uint32_t)(v21 >> 32) != 0 && (uint32_t)v21 <= 2) {
                        if ((uint32_t)(v21 >> 32) > 2) {
                            v13->f0xb0_32 = (uint32_t)(v21 >> 32);
                        }
                        memcpy(((char *)((void *)v13)) + 192, ((char *)((void *)v12)) + 192, (uint64_t)(uint32_t)(v21 >> 32) << 4);
                        v21 = v12->f0xb0_64;
                    }
                    v13->f0xb0_64 = v21;
                    v13->f0xe0_32 = v12->f0xe0_32;
                    memcpy(v12, local_f8, 176);
                    v12->f0xb0_64 = 2;
                    if (v18 != 0 && v19 <= 2) {
                        if (v18 > 2) {
                            v12->f0xb0_32 = v18;
                        }
                        memcpy(((char *)((void *)v12)) + 192, local_138, (uint64_t)v18 << 4);
                    }
                    v12->f0xb0_32 = v19;
                    v12->f0xb4_32 = v18;
                    v12->f0xe0_32 = v20;
                }
                v13 = ((struct s_1417b0170_0 *)(((char *)((void *)v13)) + 240));
            continue_b29:
                v12 = ((struct s_1417b0170_0 *)(((char *)((void *)v12)) + 240));
                if ((uint64_t)v12 >= v15) break;
            }
        }
        v22 = local_140;
        if ((uint64_t)v14 > v22) {
            for (;;) {
                v23 = ((struct s_1417b0170_0 *)(((char *)((void *)v14)) - 240));
                if ((uint8_t)sub_141fed020(v23, v4) == 0) {
                    if ((uint8_t)sub_141fed020(v4, v23) != 0) break;
                    v24 = ((struct s_1417b0170_0 *)(((char *)((void *)v4)) - 240));
                    if ((void *)v14 == v4) {
                        v4 = v24;
                        goto continue_b51;
                    }
                    memcpy(local_f8, v24, 176);
                    v25 = ((char *)((void *)v4)) - 60;
                    v26 = *(uint32_u *)v25;
                    v27 = ((char *)((void *)v4)) - 64;
                    v28 = *(uint32_u *)v27;
                    if (((v28 > 2) | (v26 == 0)) != 0) {
                        v29 = v26;
                        v30 = v28;
                    } else {
                        memcpy(local_138, ((char *)((void *)v4)) - 48, (uint64_t)v26 << 4);
                        v29 = *(uint32_u *)v25;
                        v30 = *(uint32_u *)v27;
                    }
                    *(uint64_u *)v27 = 2;
                    v31 = ((char *)((void *)v4)) - 16;
                    *(uint32_u *)&local_138[32] = *(uint32_u *)v31;
                    memcpy(v24, v23, 176);
                    v32 = ((char *)((void *)v14)) - 64;
                    v33 = *(uint64_u *)v32;
                    if ((uint32_t)(v33 >> 32) != 0 && (uint32_t)v33 <= 2) {
                        if ((uint32_t)(v33 >> 32) > 2) {
                            *(uint32_u *)v27 = (uint32_t)(v33 >> 32);
                        }
                        memcpy(((char *)((void *)v4)) - 48, ((char *)((void *)v14)) - 48, (uint64_t)(uint32_t)(v33 >> 32) << 4);
                        v33 = *(uint64_u *)v32;
                    }
                    *(uint64_u *)v27 = v33;
                    *(uint64_u *)v32 = 2;
                    v34 = ((char *)((void *)v14)) - 16;
                    *(uint32_u *)v31 = *(uint32_u *)v34;
                    memcpy(v23, local_f8, 176);
                    *(uint32_u *)v32 = 2;
                    if (v29 != 0 && v30 <= 2) {
                        if (v29 > 2) {
                            *(uint32_u *)v32 = v29;
                        }
                        memcpy(((char *)((void *)v14)) - 48, local_138, (uint64_t)v29 << 4);
                    }
                    *(uint32_u *)v32 = v30;
                    *(uint32_u *)(((char *)((void *)v14)) - 60) = v29;
                    v22 = local_140;
                    *(uint32_u *)v34 = *(uint32_u *)&local_138[32];
                    v4 = v24;
                }
            continue_b51:
                if ((uint64_t)v23 <= v22) goto L_b56;
                v14 = v23;
            }
        }
        v23 = v14;
    L_b56:
        v35 = (void *)local_148;
        if (v12 == v35 && (uint64_t)v23 == v22) {
            v36 = ((struct s_142f9e280_16 *)(*(ptr_u *)&local_138[48]));
            v36->f0x0_64 = (uint64_t)v4;
            v36->f0x8_64 = (uint64_t)v13;
            return;
        }
        if ((uint64_t)v23 == v22) {
            if (v13 != v12) {
                memcpy(local_f8, v4, 176);
                v37 = v4->f0xb4_32;
                v38 = v4->f0xb0_32;
                if (((v38 > 2) | (v37 == 0)) != 0) {
                    v39 = v37;
                    v40 = v38;
                } else {
                    memcpy(local_138, ((char *)((void *)v4)) + 192, (uint64_t)v37 << 4);
                    v39 = v4->f0xb4_32;
                    v40 = v4->f0xb0_32;
                }
                v4->f0xb0_64 = 2;
                v41 = v4->f0xe0_32;
                *(uint32_u *)&local_138[32] = v41;
                memcpy(v4, v13, 176);
                if ((void *)v13 != v4) {
                    v42 = v13->f0xb0_64;
                    if (__builtin_expect(!!((uint32_t)(v42 >> 32) != 0 && (uint32_t)v42 <= 2), 1)) {
                        if (__builtin_expect(!!((uint32_t)(v42 >> 32) > 2), 0)) {
                            v4->f0xb0_32 = (uint32_t)(v42 >> 32);
                        }
                        memcpy(((char *)((void *)v4)) + 192, ((char *)((void *)v13)) + 192, (uint64_t)(uint32_t)(v42 >> 32) << 4);
                        v42 = v13->f0xb0_64;
                    }
                    v4->f0xb0_64 = v42;
                }
                v4->f0xe0_32 = v13->f0xe0_32;
                memcpy(v13, local_f8, 176);
                v13->f0xb0_64 = 2;
                if (__builtin_expect(!!(v39 != 0 && v40 <= 2), 1)) {
                    if (__builtin_expect(!!(v39 > 2), 0)) {
                        v13->f0xb0_32 = v39;
                    }
                    memcpy(((char *)((void *)v13)) + 192, local_138, (uint64_t)v39 << 4);
                }
                v13->f0xb0_32 = v40;
                v13->f0xb4_32 = v39;
                v22 = local_140;
                v13->f0xe0_32 = v41;
            }
            memcpy(local_f8, v4, 176);
            v43 = v4->f0xb4_32;
            v44 = v4->f0xb0_32;
            if (((v44 > 2) | (v43 == 0)) != 0) {
                v45 = v43;
                v46 = v44;
            } else {
                memcpy(local_138, ((char *)((void *)v4)) + 192, (uint64_t)v43 << 4);
                v45 = v4->f0xb4_32;
                v46 = v4->f0xb0_32;
            }
            v4->f0xb0_64 = 2;
            v47 = v4->f0xe0_32;
            *(uint32_u *)&local_138[32] = v47;
            memcpy(v4, v12, 176);
            if ((void *)v12 != v4) {
                v48 = v12->f0xb0_64;
                if (__builtin_expect(!!((uint32_t)(v48 >> 32) != 0 && (uint32_t)v48 <= 2), 1)) {
                    if (__builtin_expect(!!((uint32_t)(v48 >> 32) > 2), 0)) {
                        v4->f0xb0_32 = (uint32_t)(v48 >> 32);
                    }
                    memcpy(((char *)((void *)v4)) + 192, ((char *)((void *)v12)) + 192, (uint64_t)(uint32_t)(v48 >> 32) << 4);
                    v48 = v12->f0xb0_64;
                }
                v4->f0xb0_64 = v48;
            }
            v4->f0xe0_32 = v12->f0xe0_32;
            memcpy(v12, local_f8, 176);
            v12->f0xb0_64 = 2;
            if (__builtin_expect(!!(v45 != 0 && v46 <= 2), 1)) {
                if (__builtin_expect(!!(v45 > 2), 0)) {
                    v12->f0xb0_32 = v45;
                }
                memcpy(((char *)((void *)v12)) + 192, local_138, (uint64_t)v45 << 4);
            }
            v12->f0xb0_32 = v46;
            v12->f0xb4_32 = v45;
            v12->f0xe0_32 = v47;
            local_150 = v22;
            v12 = ((struct s_1417b0170_0 *)(((char *)((void *)v12)) + 240));
            v13 = ((struct s_1417b0170_0 *)(((char *)((void *)v13)) + 240));
            v4 = ((struct s_1417b0170_0 *)(((char *)((void *)v4)) + 240));
        } else {
            v49 = ((char *)((void *)v23)) - 240;
            local_150 = (uint64_t)v49;
            if (v12 == v35) {
                v50 = ((struct s_1417b0170_0 *)(((char *)((void *)v4)) - 240));
                if ((void *)v23 != v4) {
                    memcpy(local_f8, v49, 176);
                    v51 = ((char *)((void *)v23)) - 60;
                    v52 = *(uint32_u *)v51;
                    v53 = ((char *)((void *)v23)) - 64;
                    v54 = *(uint32_u *)v53;
                    if (((v54 > 2) | (v52 == 0)) != 0) {
                        v55 = v52;
                        v56 = v54;
                    } else {
                        memcpy(local_138, ((char *)((void *)v23)) - 48, (uint64_t)v52 << 4);
                        v55 = *(uint32_u *)v51;
                        v56 = *(uint32_u *)v53;
                    }
                    *(uint64_u *)v53 = 2;
                    v57 = ((char *)((void *)v23)) - 16;
                    *(uint32_u *)&local_138[32] = *(uint32_u *)v57;
                    memcpy(v49, v50, 176);
                    v58 = ((char *)((void *)v4)) - 64;
                    v59 = *(uint64_u *)v58;
                    if ((uint32_t)(v59 >> 32) != 0 && (uint32_t)v59 <= 2) {
                        if ((uint32_t)(v59 >> 32) > 2) {
                            *(uint32_u *)v53 = (uint32_t)(v59 >> 32);
                        }
                        memcpy(((char *)((void *)v23)) - 48, ((char *)((void *)v4)) - 48, (uint64_t)(uint32_t)(v59 >> 32) << 4);
                        v59 = *(uint64_u *)v58;
                    }
                    *(uint64_u *)v53 = v59;
                    *(uint64_u *)v58 = 2;
                    v60 = ((char *)((void *)v4)) - 16;
                    *(uint32_u *)v57 = *(uint32_u *)v60;
                    memcpy(v50, local_f8, 176);
                    *(uint32_u *)v58 = 2;
                    if (__builtin_expect(!!(v55 != 0 && v56 <= 2), 1)) {
                        if (__builtin_expect(!!(v55 > 2), 0)) {
                            *(uint32_u *)v58 = v55;
                        }
                        memcpy(((char *)((void *)v4)) - 48, local_138, (uint64_t)v55 << 4);
                    }
                    *(uint32_u *)v58 = v56;
                    *(uint32_u *)(((char *)((void *)v4)) - 60) = v55;
                    *(uint32_u *)v60 = *(uint32_u *)&local_138[32];
                }
                memcpy(local_f8, v50, 176);
                v61 = ((char *)((void *)v4)) - 60;
                v62 = *(uint32_u *)v61;
                v63 = ((char *)((void *)v4)) - 64;
                v64 = *(uint32_u *)v63;
                if (((v64 > 2) | (v62 == 0)) != 0) {
                    v65 = v62;
                    v66 = v64;
                } else {
                    memcpy(local_138, ((char *)((void *)v4)) - 48, (uint64_t)v62 << 4);
                    v65 = *(uint32_u *)v61;
                    v66 = *(uint32_u *)v63;
                }
                *(uint64_u *)v63 = 2;
                v67 = ((struct s_1417b0170_0 *)(((char *)((void *)v13)) - 240));
                v68 = ((char *)((void *)v4)) - 16;
                *(uint32_u *)&local_138[32] = *(uint32_u *)v68;
                memcpy(v50, v67, 176);
                if ((void *)v13 != v4) {
                    v69 = ((char *)((void *)v13)) - 64;
                    v70 = *(uint64_u *)v69;
                    if ((uint32_t)(v70 >> 32) != 0 && (uint32_t)v70 <= 2) {
                        if ((uint32_t)(v70 >> 32) > 2) {
                            *(uint32_u *)v63 = (uint32_t)(v70 >> 32);
                        }
                        memcpy(((char *)((void *)v4)) - 48, ((char *)((void *)v13)) - 48, (uint64_t)(uint32_t)(v70 >> 32) << 4);
                        v70 = *(uint64_u *)v69;
                    }
                    *(uint64_u *)v63 = v70;
                    *(uint64_u *)v69 = 2;
                }
                v71 = ((char *)((void *)v13)) - 16;
                *(uint32_u *)v68 = *(uint32_u *)v71;
                memcpy(v67, local_f8, 176);
                v72 = ((char *)((void *)v13)) - 64;
                *(uint64_u *)v72 = 2;
                if (__builtin_expect(!!(v65 != 0 && v66 <= 2), 1)) {
                    if (v65 > 2) {
                        *(uint32_u *)v72 = v65;
                    }
                    memcpy(((char *)((void *)v13)) - 48, local_138, (uint64_t)v65 << 4);
                }
                *(uint32_u *)v72 = v66;
                *(uint32_u *)(((char *)((void *)v13)) - 60) = v65;
                *(uint32_u *)v71 = *(uint32_u *)&local_138[32];
                v13 = v67;
                v4 = v50;
            } else {
                memcpy(local_f8, v12, 176);
                v73 = v12->f0xb4_32;
                v74 = v12->f0xb0_32;
                if (((v74 > 2) | (v73 == 0)) != 0) {
                    v75 = v73;
                    v76 = v74;
                } else {
                    memcpy(local_138, ((char *)((void *)v12)) + 192, (uint64_t)v73 << 4);
                    v75 = v12->f0xb4_32;
                    v76 = v12->f0xb0_32;
                }
                v12->f0xb0_64 = 2;
                v77 = (void *)local_150;
                v78 = v12->f0xe0_32;
                *(uint32_u *)&local_138[32] = v78;
                memcpy(v12, v77, 176);
                v79 = ((char *)((void *)v23)) - 64;
                *(ptr_u *)&local_138[56] = v79;
                if ((void *)v79 != &v12->f0xb0_32) {
                    v80 = *(uint64_u *)v79;
                    if ((uint32_t)(v80 >> 32) != 0 && (uint32_t)v80 <= 2) {
                        if ((uint32_t)(v80 >> 32) > 2) {
                            v12->f0xb0_32 = (uint32_t)(v80 >> 32);
                        }
                        memcpy(((char *)((void *)v12)) + 192, ((char *)((void *)v23)) - 48, (uint64_t)(uint32_t)(v80 >> 32) << 4);
                        v80 = *(uint64_u *)v79;
                    }
                    v12->f0xb0_64 = v80;
                    *(uint64_u *)v79 = 2;
                }
                v81 = ((char *)((void *)v23)) - 16;
                v82 = (void *)local_150;
                v12->f0xe0_32 = *(uint32_u *)v81;
                memcpy(v82, local_f8, 176);
                *(uint64_u *)v79 = 2;
                if (v75 == 0 || v76 > 2) {
                    v83 = v78;
                } else {
                    if (v75 > 2) {
                        *(uint32_u *)*(uint64_u *)&local_138[56] = v75;
                    }
                    memcpy(((char *)((void *)v23)) - 48, local_138, (uint64_t)v75 << 4);
                    v83 = *(uint32_u *)&local_138[32];
                }
                *(uint32_u *)v79 = v76;
                *(uint32_u *)(((char *)((void *)v23)) - 60) = v75;
                *(uint32_u *)v81 = v83;
                v12 = ((struct s_1417b0170_0 *)(((char *)((void *)v12)) + 240));
            }
        }
    }
}

void sub_142f9ee20(struct s_142f9ee20_0 *a1, struct s_142f9ee20_1 *a2, struct s_142f9ee20_2 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v9, v11, v12, v14;
    bool v3, v8, v13;
    uint64_t v5, v10, v15;
    uint8_t local_118[36];
    uint8_t local_e8[176];

    if ((uint8_t)sub_141fed020(a2, a1) != 0) {
        memcpy(local_e8, a2, 176);
        v1 = a2->f0xb4_32;
        v2 = a2->f0xb0_32;
        v3 = ((v2 > 2) | (v1 == 0)) != 0;
        if (!v3) {
            memcpy(local_118, ((char *)((void *)a2)) + 192, (uint64_t)v1 << 4);
        }
        a2->f0xb0_64 = 2;
        v4 = a2->f0xe0_32;
        *(uint32_u *)&local_118[32] = v4;
        memcpy(a2, a1, 176);
        if ((void *)a1 != a2) {
            v5 = a1->f0xb0_64;
            if ((uint32_t)(v5 >> 32) != 0 && (uint32_t)v5 <= 2) {
                if (__builtin_expect(!!((uint32_t)(v5 >> 32) > 2), 0)) {
                    a2->f0xb0_32 = (uint32_t)(v5 >> 32);
                }
                memcpy(((char *)((void *)a2)) + 192, ((char *)((void *)a1)) + 192, (uint64_t)(uint32_t)(v5 >> 32) << 4);
                v5 = a1->f0xb0_64;
            }
            a2->f0xb0_64 = v5;
        }
        a2->f0xe0_32 = a1->f0xe0_32;
        memcpy(a1, local_e8, 176);
        if (!v3) {
            memcpy(((char *)((void *)a1)) + 192, local_118, (uint64_t)v1 << 4);
        }
        a1->f0xb0_32 = v2;
        a1->f0xb4_32 = v1;
        a1->f0xe0_32 = v4;
    }
    if ((uint8_t)sub_141fed020(a3, a2) == 0) {
        return;
    }
    memcpy(local_e8, a3, 176);
    v6 = a3->f0xb4_32;
    v7 = a3->f0xb0_32;
    v8 = ((v7 > 2) | (v6 == 0)) != 0;
    if (!v8) {
        memcpy(local_118, ((char *)((void *)a3)) + 192, (uint64_t)v6 << 4);
    }
    a3->f0xb0_64 = 2;
    v9 = a3->f0xe0_32;
    *(uint32_u *)&local_118[32] = v9;
    memcpy(a3, a2, 176);
    if ((void *)a2 != a3) {
        v10 = a2->f0xb0_64;
        if (__builtin_expect(!!((uint32_t)(v10 >> 32) != 0 && (uint32_t)v10 <= 2), 1)) {
            if ((uint32_t)(v10 >> 32) > 2) {
                a3->f0xb0_32 = (uint32_t)(v10 >> 32);
            }
            memcpy(((char *)((void *)a3)) + 192, ((char *)((void *)a2)) + 192, (uint64_t)(uint32_t)(v10 >> 32) << 4);
            v10 = a2->f0xb0_64;
        }
        a3->f0xb0_64 = v10;
    }
    a3->f0xe0_32 = a2->f0xe0_32;
    memcpy(a2, local_e8, 176);
    if (!v8) {
        memcpy(((char *)((void *)a2)) + 192, local_118, (uint64_t)v6 << 4);
    }
    a2->f0xb0_32 = v7;
    a2->f0xb4_32 = v6;
    a2->f0xe0_32 = v9;
    if ((uint8_t)sub_141fed020(a2, a1) == 0) {
        return;
    }
    memcpy(local_e8, a2, 176);
    v11 = a2->f0xb4_32;
    v12 = a2->f0xb0_32;
    v13 = ((v12 > 2) | (v11 == 0)) != 0;
    if (!v13) {
        memcpy(local_118, ((char *)((void *)a2)) + 192, (uint64_t)v11 << 4);
    }
    a2->f0xb0_64 = 2;
    v14 = a2->f0xe0_32;
    *(uint32_u *)&local_118[32] = v14;
    memcpy(a2, a1, 176);
    if ((void *)a1 != a2) {
        v15 = a1->f0xb0_64;
        if ((uint32_t)(v15 >> 32) != 0 && (uint32_t)v15 <= 2) {
            if ((uint32_t)(v15 >> 32) > 2) {
                a2->f0xb0_32 = (uint32_t)(v15 >> 32);
            }
            memcpy(((char *)((void *)a2)) + 192, ((char *)((void *)a1)) + 192, (uint64_t)(uint32_t)(v15 >> 32) << 4);
            v15 = a1->f0xb0_64;
        }
        a2->f0xb0_64 = v15;
    }
    a2->f0xe0_32 = a1->f0xe0_32;
    memcpy(a1, local_e8, 176);
    if (!v13) {
        memcpy(((char *)((void *)a1)) + 192, local_118, (uint64_t)v11 << 4);
    }
    a1->f0xb0_32 = v12;
    a1->f0xb4_32 = v11;
    a1->f0xe0_32 = v14;
    return;
}

void sub_142f9f1f0(struct s_142f9f1f0_0 *a1, int32_t a2, struct s_142f9f1f0_2 *a3)
{
    int32_t v1;
    int64_t v2, v5;
    uint32_t v3, v8, v12;
    void *v4, *v6, *v7, *v9, *v10, *v11, *v13, *v15;
    uint64_t v14;

    v1 = a1->f0x3c00_32;
    if (v1 <= a2) {
        v2 = a2;
        v3 = v1;
    } else {
        v2 = a2;
        v4 = ((char *)((void *)a1)) + (int64_t)v1 * 240;
        v5 = v1;
        do {
            v6 = ((char *)(v4)) - 240;
            memcpy(v4, v6, 176);
            v7 = ((char *)(v4)) + 180;
            *(uint32_u *)v7 = 0;
            v8 = *(uint32_u *)(((char *)(v4)) - 60);
            if (v8 == 0) goto continue_142f9f27c;
            v9 = ((char *)(v4)) + 176;
            if (*(uint32_u *)v9 < v8) {
                *(uint32_u *)v9 = v8;
            }
            memcpy(((char *)(v4)) + 192, ((char *)(v4)) - 48, (uint64_t)v8 << 4);
            *(uint32_u *)v7 = v8;
        continue_142f9f27c:
            v5 = v5 - 1;
            *(uint32_u *)(((char *)(v4)) + 224) = *(uint32_u *)(((char *)(v4)) - 16);
            v4 = v6;
        } while (v5 > v2);
        v3 = a1->f0x3c00_32;
    }
    a1->f0x3c00_32 = v3 + 1;
    v10 = ((char *)((void *)a1)) + v2 * 240;
    memcpy(v10, a3, 176);
    if (v10 == a3) {
        *(uint32_u *)(((char *)(v10)) + 224) = a3->f0xe0_32;
        return;
    }
    v11 = ((char *)(v10)) + 180;
    *(uint32_u *)v11 = 0;
    v12 = a3->f0xb4_32;
    if (v12 != 0) {
        v13 = ((char *)((void *)a3)) + 192;
        v14 = (uint64_t)v12 << 4;
        v15 = ((char *)(v10)) + 176;
        if (*(uint32_u *)v15 < v12) {
            *(uint32_u *)v15 = v12;
        }
        memcpy(((char *)(v10)) + 192, v13, v14);
        *(uint32_u *)v11 = v12;
    }
    *(uint32_u *)(((char *)(v10)) + 224) = a3->f0xe0_32;
    return;
}

void sub_142f9f330(struct class_1463b0020 *a1)
{
    uint64_t v1, v14, v21, v24, v25, v32, v34, v37, v43, v48, v49, v65, v66, v68, v91, v95, v106;
    struct s_142f9f330_32 *v2;
    struct s_144fa45e0_0 *v3;
    struct s_144efd1d0_0 *v4;
    void *v5, *v19, *v22, *v23, *v27, *v30, *v46;
    struct s_142f91c90_0 *v6;
    struct s_142f9f330_33 *v7;
    uint8_t v8, v9, v28, v33, v35, v36, v58, v63, v105;
    struct s_142f9f330_35 *v10;
    struct s_140872980_1 *v11, *v13, *v15, *v16, *v17;
    int32_t v12, v26;
    uint32_t v18, v39, v44, v45, v47, v52, v55, v59, v62, v69, v72, v75, v79, v88, v89, v93, v94, v96,
        v98, v99, v102, v103, v104;
    float v20, v53, v54, v60, v61, v70, v71, v73, v74, v76, v77, v82, v83, v85, v86;
    uint128_t v29, v67;
    int64_t v31;
    struct s_142f9f330_37 *v38;
    struct s_1415164b0_0 *v40;
    struct s_142f9f330_38 *v41;
    uint16_t v42, v51;
    struct s_142f9f330_39 *v50;
    struct s_142f9f330_36 *v56, *v57, *v64;
    bool v78, v84, v87, v92, v101;
    struct s_142f9f330_41 *v80;
    struct s_142f9f330_42 *v81;
    struct s_144fa4df0_1 *v90;
    struct s_142f9f330_43 *v97;
    struct s_142f9f330_44 *v100;
    uint8_t local_165;
    uint8_t local_164;
    uint8_t local_163;
    uint8_t local_162;
    uint8_t local_161;
    uint64_t local_160;
    uint8_t local_158[4];
    uint32_t local_154;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = a1->f0x20_64;
    local_160 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142f9f330_32 *)a1->f0x78_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48));
    v4 = (struct s_144efd1d0_0 *)sub_144fa45e0(v3, 1);
    a1->f0x330_32 = 0;
    v5 = ((char *)((void *)a1)) + 304;
    v6 = (struct s_142f91c90_0 *)sub_140ded9c0(a1->f0x74_32);
    local_118 = (uint64_t)v5;
    local_148 = (uint64_t)&a1->f0x70_8;
    sub_1418f8080(((struct s_140198c50_33 *)(v5)), v2, ((char *)((void *)a1)) + 112, v6);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        if ((uint8_t)sub_144fa4c80(v4, 27) != 0) {
            a1->f0xa8_8 = a1->f0xa8_8 | 0x80;
        }
    }
    v7 = (struct s_142f9f330_33 *)local_160;
    v8 = v7->f0x30_8;
    local_163 = v8;
    local_140 = v8 == 3 ? (uint64_t)v7 : 0;
    if (v8 != 3) {
        v9 = 0;
    } else {
        v10 = (struct s_142f9f330_35 *)sub_144da10f0(*(uint32_u *)(local_160 + 156));
        if (v10 != NULL) {
            if ((v10->f0x3c1_8 & 0x20) == 0) {
                v11 = (struct s_140872980_1 *)sub_144f3ea40(((struct class_146628a10 *)(v10->f0x658_64)), 13);
                v9 = v11 != NULL;
                sub_140872980(((char *)((void *)a1)) + 224, v11);
            } else {
                v12 = v10->f0x3b8_32;
                if (v12 < 1) {
                    v13 = (struct s_140872980_1 *)sub_144f3ea40(((struct class_146628a10 *)(v10->f0x658_64)), 13);
                    v9 = v13 != NULL;
                    sub_140872980(((char *)((void *)a1)) + 224, v13);
                } else {
                    v14 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v10)) + (v14 << 2) + 850) << 16 == 0xd0000) break;
                        v14 = v14 + 1;
                        if ((uint64_t)v12 == v14) {
                            v15 = (struct s_140872980_1 *)sub_144f3ea40(((struct class_146628a10 *)(v10->f0x658_64)), 13);
                            v9 = v15 != NULL;
                            sub_140872980(((char *)((void *)a1)) + 224, v15);
                            goto L_b17;
                        }
                    }
                    v16 = (struct s_140872980_1 *)sub_144f3ea40(((struct class_146628a10 *)(v10->f0x650_64)), 13);
                    if (v16 != NULL) {
                        v9 = 0;
                        sub_140872980(((char *)((void *)a1)) + 224, v16);
                    } else {
                        v17 = (struct s_140872980_1 *)sub_144f3ea40(((struct class_146628a10 *)(v10->f0x658_64)), 13);
                        v9 = v17 != NULL;
                        sub_140872980(((char *)((void *)a1)) + 224, v17);
                    }
                }
            }
        } else {
            v9 = 0;
        }
    }
L_b17:
    local_162 = (uint8_t)sub_145d24820(((struct s_140051d40_34 *)(local_140)), v9);
    v18 = a1->f0x84_32;
    if (v18 != 0) {
        v19 = (void *)a1->f0x88_64;
        v20 = 3.4028235e38f;
        v21 = 0;
        do {
            v22 = ((char *)(v19)) + (v21 << 3);
            v23 = ((char *)(v22)) + 4;
            if (v20 > *(float_u *)v23) {
                a1->f0xb4_32 = *(uint32_u *)v22;
                v20 = *(float_u *)v23;
            }
            v21 = v21 + 1;
        } while (v18 != v21);
    }
    if ((uint8_t)sub_144fa4610(v3) == 0) {
        local_120 = 0;
    } else {
        local_120 = ((uint64_t)(sub_144f200a0(a1->f0x58_32)));
    }
    sub_141fec7b0(a1, &local_a8);
    v24 = ((uint64_t)(sub_1409ebac0(v4)));
    v25 = sub_141fefe30(((void *)(local_140)));
    v26 = a1->f0x330_32;
    local_161 = v25;
    if (v26 < 1) {
        v27 = (void *)local_148;
        v28 = (*(uint8_t *)v27 & 4) == 0;
    } else {
        v29 = local_a8;
        local_128 = (uint64_t)v2;
        local_108 = (uint64_t)v3;
        local_150 = (uint64_t)v4;
        local_138 = v24;
        *(uint32_u *)local_158 = 0;
        local_130 = 0;
        local_164 = (v24 == local_160) | ((v24 == (uint64_t)v4) | (v24 == 0));
        v30 = ((char *)((void *)a1)) + 240;
        local_100 = (uint64_t)v30;
        local_110 = (uint64_t)a1 + 272;
        v31 = 0;
        v32 = 0;
        v33 = 0;
        v34 = 0;
        v35 = 0;
        v36 = 0;
        for (;;) {
            v37 = v31 << 3;
            v38 = ((struct s_14177a480_36 *)(*(ptr_u *)(local_118 + v37)));
            if (v38 == NULL) {
                v31 = v31 + 1;
            } else {
                local_165 = 1;
                if (((uint8_t)v32 & 1) == 0) {
                    if ((v38->f0x153_8 & 0x10) != 0) {
                        v39 = v38->f0x154_32 & 0x80;
                        if (((v39 == 0) | local_164) != 0) {
                            local_165 = (uint8_t)(v39 >> 7);
                            v32 = v39 >> 7;
                            goto L_b29;
                        }
                    } else if (local_164 != 0) goto L_b29;
                    v40 = (struct s_1415164b0_0 *)local_138;
                    v32 = sub_1415164b0(v40, 0, 0);
                    if ((uint8_t)v32 == 0) {
                        v32 = sub_1430d55a0(v40);
                        if ((uint8_t)v32 == 0) {
                            a1->f0xa9_8 = a1->f0xa9_8 | 1;
                        }
                    }
                }
            L_b29:
                if ((v33 & 1) == 0) {
                    v32 = 1;
                    v33 = (v38->f0x153_8 & 0x10) != 0 ? 1 : (uint32_t)v33;
                }
                local_154 = (v32 & 0xffffffffffffff00) | 1;
                if (((uint8_t)v34 & 1) == 0) {
                    if ((uint8_t)sub_142f9fd20(((struct s_140707720_35 *)(v38)), local_140) == 0) {
                        local_154 = 0;
                    } else {
                        v41 = (struct s_142f9f330_38 *)local_120;
                        if (v41 == NULL) {
                            v42 = a1->f0xa8_32;
                        } else {
                            v43 = sub_144e63d10(v41->f0x9c_32);
                            v44 = a1->f0xa8_32;
                            if (v43 == 0) {
                                v42 = v44;
                            } else {
                                v45 = v44 | 0x200;
                                *(uint128_t *)v30 = *(uint128_t *)(v43 + 1632);
                                a1->f0xa8_32 = v45;
                                v42 = v45;
                            }
                        }
                        if (!((v42 >> 9) & 1)) {
                            v46 = (void *)local_100;
                            local_b8 = v_fadd32x4(v29, u128(0x3f800000, 0x0));
                            sub_140039840(&local_b8, local_f8, v46, 0.0, 4);
                            a1->f0xa8_32 = ((uint32_t)*(uint8_t *)local_f8 << 9) | (a1->f0xa8_32 & 0xfffffdff);
                        }
                    }
                }
                v47 = v38->f0x15c_32;
                if (v47 != 0) {
                    a1->f0xb0_32 = a1->f0xb0_32 | v47;
                }
                if (__builtin_expect(!!(((uint8_t)(((uint32_t)a1->f0xac_16 >> 9) & 1) | local_161) == 0), 1)) {
                    if (a1->f0xb4_32 != 0) {
                        sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_98)), ((struct s_1400016d0_33 *)(local_160)));
                        sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_98)), ((uint64_t)(local_f8)), a1->f0xb4_32, 1, 0);
                        if (__builtin_expect(!!((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_f8))) == 0), 0)) {
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v38, 5))(v38)   == 3) {
                                sub_14177cf30(local_f8, v38, local_98, ((void *)(local_160)), local_150);
                                if (*(uint32_u *)local_f8 == a1->f0xb4_32) {
                                    a1->f0xad_8 = a1->f0xad_8 | 2;
                                }
                            }
                        }
                    }
                }
                if ((v35 & 1) != 0) {
                    v35 = 1;
                } else {
                    v48 = sub_1416a3080(v38, 1);
                    v35 = v48;
                    if (((uint8_t)v48 & local_162) == 1) {
                        a1->f0xad_8 = a1->f0xad_8 | 8;
                        v35 = 1;
                    }
                }
                v31 = v31 + 1;
                if (v31 >= (int32_t)a1->f0x330_32) break;
                v49 = local_118;
                v50 = ((struct s_142f9f330_39 *)(*(ptr_u *)(v49 + v37 + 8)));
                if (v50 == NULL) break;
                v51 = a1->f0xac_16;
                if (__builtin_expect(!!((((uint8_t)v51 | (local_150 == 0)) & 1) != 0), 0)) {
                    v52 = v51;
                } else {
                    v53 = v38->f0x64_f32;
                    v54 = v50->f0x64_f32;
                    if (v53 != v54) {
                        v55 = (uint32_t)v51 | 1;
                        a1->f0xac_16 = v55;
                        v52 = v55;
                    } else {
                        v52 = v51;
                    }
                }
                if ((v52 >> 10) & 1) {
                    v56 = (struct s_142f9f330_36 *)local_130;
                } else {
                    v57 = (struct s_142f9f330_36 *)local_130;
                    v58 = (v38->f0x151_8 & 0x10) >> 4;
                    if ((v58 & (uint8_t)(uint64_t)v57) != 1) {
                        v56 = (struct s_142f9f330_36 *)(((uint64_t)v57 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v57 | v58));
                    } else {
                        v59 = v52 | 0x400;
                        a1->f0xac_16 = v59;
                        v56 = (struct s_142f9f330_36 *)((v49 & 0xffffffffffffff00) | 1);
                        v52 = v59;
                    }
                }
                v60 = v38->f0x68_f32;
                local_130 = (uint64_t)v56;
                v61 = v50->f0x68_f32;
                if (v60 != v61) {
                    if ((*(uint8_t *)local_148 & 8) == 0 || (int8_t)v38->f0x152_8 >= 0) {
                        v62 = v52 | 2;
                        v63 = *(uint8_t *)local_158 & 1;
                        a1->f0xac_16 = v62;
                        if (v63 == 0 && local_150 != 0 && (v38->f0x150_32 & 0x20000) != 0) {
                            v64 = (struct s_142f9f330_36 *)local_150;
                            if (v64->f0x30_8 != 4) {
                                *(uint32_u *)local_158 = 0;
                                v52 = v62;
                                goto L_b84;
                            }
                            v65 = local_140;
                            v66 = local_110;
                            *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_f8 = v256(0, 0, 0, 0);
                            v67 = ((float (*)(FD_ANYARGS))sub_142f5ecd0)(v65, v64, local_f8, v66, local_98,   &v68);
                            if (as_f32((uint32_t)v67) >= 0.0f) {
                                *(uint128_t *)(((char *)((void *)a1)) + 256) = *(uint128_t *)&local_f8[48];
                                a1->f0xa9_8 = a1->f0xa9_8 | 4;
                            }
                            v52 = a1->f0xac_16;
                            *(uint32_u *)local_158 = (v68 & 0xffffffffffffff00) | 1;
                            goto L_b84;
                        }
                        v52 = v62;
                    } else {
                        v69 = v52 | 0x10;
                        a1->f0xac_16 = v69;
                        v52 = v69;
                    }
                }
                if (local_150 != 0) {
                L_b84:
                    v70 = v38->f0x70_f32;
                    v71 = v50->f0x70_f32;
                    if (v70 != v71) {
                        v72 = v52 | 4;
                        a1->f0xac_16 = v72;
                        v52 = v72;
                    }
                    v73 = v38->f0x74_f32;
                    v74 = v50->f0x74_f32;
                    if (v73 != v74) {
                        v75 = v52 | 8;
                        a1->f0xac_16 = v75;
                        v52 = v75;
                    }
                }
                if ((int8_t)v52 >= 0) {
                    v76 = v38->f0x78_f32;
                    v77 = v50->f0x78_f32;
                    v78 = f32_unordered(v76, v77);
                    if (f32_lessgreater(v76, v77) || v78 || v38->f0x84_32 != v50->f0x84_32) {
                        v79 = v52 | 0x80;
                        a1->f0xac_16 = v79;
                        v52 = v79;
                    }
                }
                if (((uint8_t)v52 & 0x40) == 0) {
                    if (v38->f0x58_64 == 0) {
                        v80 = (struct s_142f9f330_41 *)v38->f0x50_64;
                        v81 = (struct s_142f9f330_42 *)v50->f0x50_64;
                        if (v80 == NULL) {
                            if (v81 == NULL) goto L_b98;
                        } else if (v81 != NULL) {
                            v82 = v80->f0x0_f32;
                            v83 = v81->f0x0_f32;
                            v84 = f32_unordered(v82, v83);
                            if (!f32_lessgreater(v82, v83) && !v84) {
                                if (v80->f0xc_32 == v81->f0xc_32) {
                                    if (v80->f0x8_32 == v81->f0x8_32) {
                                        v85 = v80->f0x4_f32;
                                        v86 = v81->f0x4_f32;
                                        v87 = f32_unordered(v85, v86);
                                        if (!f32_lessgreater(v85, v86) && !v87) goto L_b98;
                                    }
                                }
                            }
                        }
                    }
                    v88 = v52 | 0x40;
                    a1->f0xac_16 = v88;
                    v52 = v88;
                }
            L_b98:
                if (!((v52 >> 8) & 1) && local_163 == 3) {
                    if (v38->f0x168_f32 > 0.0f) {
                        if ((uint8_t)sub_144da28f0(*(uint32_u *)(local_160 + 156)) != 0) {
                            v89 = v52 | 0x100;
                            a1->f0xac_16 = v89;
                            v52 = v89;
                        }
                    }
                }
                if (!((v52 >> 12) & 1) && (v38->f0x170_32 != 0 || v38->f0x174_32 != 0)) {
                    a1->f0xac_16 = v52 | 0x1000;
                }
                if ((v36 & 1) == 0) {
                    v36 = (v38->f0x158_8 & 0x70) != 0 ? 1 : (uint32_t)v36;
                }
                v34 = local_154;
                v32 = (v34 & 0xffffffffffffff00) | local_165;
            }
            if (v31 >= (int32_t)a1->f0x330_32) break;
        }
        v3 = (struct s_144fa45e0_0 *)local_108;
        v90 = (struct s_144fa4df0_1 *)local_150;
        if ((v36 & 1) == 0) {
            v91 = local_148;
            v92 = (*(uint8_t *)v91 & 4) == 0;
        } else {
            if (v90 != NULL) {
                v91 = sub_144fa4c80(v90, 28);
                if ((uint8_t)v91 != 0) {
                    a1->f0xa9_8 = a1->f0xa9_8 | 0x20;
                    v92 = (a1->f0x70_8 & 4) == 0;
                    goto L_b130;
                }
            }
            v91 = sub_144fa4c80(((struct s_1400016d0_33 *)(local_160)), 28);
            if ((uint8_t)v91 == 0) {
                v91 = local_148;
                v92 = (*(uint8_t *)v91 & 4) == 0;
            } else {
                a1->f0xa9_8 = a1->f0xa9_8 | 0x20;
                v92 = (a1->f0x70_8 & 4) == 0;
            }
        }
    L_b130:
        v2 = (struct s_142f9f330_32 *)local_128;
        v24 = local_138;
        v28 = v92;
        if ((v33 & 1) != 0) goto L_b134;
    }
    v93 = a1->f0xa8_32;
    if ((v93 >> 8) & 1) {
        v94 = v93;
        v95 = 10;
    } else {
    L_b134:
        if (__builtin_expect(!!(v28 == 0), 0)) {
            v96 = 2;
            goto L_b138;
        }
        v97 = ((struct s_141cdeb00_42 *)(*(ptr_u *)&g_14ab7f650));
        if ((uint8_t)sub_142f97ce0(v3, ((void *)(v24)), ((struct s_14040bfb0_0 *)(sub_1400ff260(((struct s_1400262f0_0 *)(v97->f0x118_64)), v97->f0x120_16, v2->f0x3c_32)))) != 0) {
            v96 = 0;
            goto L_b138;
        }
        v94 = a1->f0xa8_32;
        v95 = 9;
    }
    a1->f0xa8_32 = v94 | 1;
    sub_142f94470(a1, v95);
    v96 = 2;
L_b138:
    v98 = a1->f0x74_32;
    v99 = (a1->f0xa8_32 & 0xfffffffd) | v96;
    a1->f0xa8_32 = v99;
    v100 = (struct s_142f9f330_44 *)sub_140ded9c0(v98);
    v101 = v100 == NULL;
    if (v101) {
        v102 = v99;
    } else {
        v103 = (v99 & 0xfffff7ff) | ((v100->f0x18_32 & 0x40) << 5);
        a1->f0xa8_32 = v103;
        v102 = v103;
    }
    v104 = (uint32_t)*(uint16_u *)local_148 & 0x20;
    v105 = v104 >> 5;
    if (((local_163 != 3) | (uint8_t)(v104 >> 5)) == 0) {
        if ((((uint8_t)sub_1412c6f00(((struct s_1400016d0_33 *)(local_160))) ^ 1) | v101) == 0) {
            v106 = VCALL(v100, 90)(v100);
            v105 = (uint8_t)v106 | (uint8_t)(v104 >> 5);
            v102 = a1->f0xa8_32;
        }
    }
    a1->f0xa8_32 = ((uint32_t)v105 << 12) | (v102 & 0xffffefff);
    return;
}

int32_t sub_142f9fd20(struct s_142f9fd20_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    if (a2 != 0) {
        if (__builtin_expect(!!(a1->f0x88_f32 >= 0.0f), 0)) {
            v1 = (rsi & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((uint8_t)sub_14527f5c0(((void *)(a2)), 1, 0, 1) != 0), 0)) {
                return v1;
            }
        }
    }
    return 0;
}
