#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/physics/physics_140066ae0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401645b0.h"
#include "americas/src/sub_story/game/audio/audio_1401a1780.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/network/network_140306380.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e3d0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_14044bd70.h"
#include "americas/src/sub_story/game/peds/peds_14044bda0.h"
#include "americas/src/sub_story/game/renderer/renderer_14044be00.h"
#include "americas/src/sub_story/game/peds/peds_14044be70.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_14047ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1404dec70.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/stats/stats_1404f1910.h"
#include "americas/src/sub_story/game/task/ai_1405009f0.h"
#include "americas/src/sub_story/game/task/ai_140558190.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1da0.h"
#include "americas/src/sub_story/game/scene/scene_140637e40.h"
#include "americas/src/sub_story/game/scene/scene_140637e70.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ff690.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/system/system_1409e93d0.h"
#include "americas/src/sub_story/game/peds/peds_140a0fc00.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140a2f420.h"
#include "americas/src/sub_story/game/audio/audio_140a64db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a5d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f2a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/system/system_140af4e50.h"
#include "americas/src/sub_story/game/text/text_140b5c440.h"
#include "americas/src/sub_story/game/network/network_140bc5950.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/stats/stats_140f7be80.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/frontend/frontend_141208e70.h"
#include "americas/src/sub_story/game/text/text_141240c80.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d7b0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b8cf0.h"
#include "americas/src/sub_story/game/peds/peds_14143f330.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/peds/peds_1414757b0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7eb0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cd60.h"
#include "americas/src/sub_story/game/task/ai_14160a680.h"
#include "americas/src/sub_story/game/renderer/renderer_14160a6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14160a6f0.h"
#include "americas/src/sub_story/game/control/control_14160a750.h"
#include "americas/src/sub_story/game/audio/audio_14160a7b0.h"
#include "americas/src/sub_story/game/control/control_14160abc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14160b070.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/physics/physics_1416b07b0.h"
#include "americas/src/sub_story/game/peds/peds_141705810.h"
#include "americas/src/sub_story/game/network/network_141918360.h"
#include "americas/src/sub_story/game/script/script_1419682a0.h"
#include "americas/src/sub_story/game/control/control_14199d330.h"
#include "americas/src/sub_story/game/audio/audio_14199f1e0.h"
#include "americas/src/sub_story/game/network/network_141a46220.h"
#include "americas/src/sub_story/game/task/ai_141a88390.h"
#include "americas/src/sub_story/game/network/network_141a8e490.h"
#include "americas/src/sub_story/game/stats/stats_141ca7af0.h"
#include "americas/src/sub_story/game/audio/audio_141f87f90.h"
#include "americas/src/sub_story/game/audio/audio_141f895d0.h"
#include "americas/src/sub_story/game/camera/camera_141f98300.h"
#include "americas/src/sub_story/game/animation/animation_141fd42f0.h"
#include "americas/src/sub_story/game/scene/scene_141fdb730.h"
#include "americas/src/sub_story/game/scene/scene_141fdba70.h"
#include "americas/src/sub_story/game/physics/physics_141fdbc80.h"
#include "americas/src/sub_story/game/renderer/renderer_14202ca20.h"
#include "americas/src/sub_story/game/stats/stats_142061f90.h"
#include "americas/src/sub_story/game/peds/peds_142069710.h"
#include "americas/src/sub_story/game/peds/peds_1420697a0.h"
#include "americas/src/sub_story/game/peds/peds_14213f6c0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f840.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_142d75590.h"
#include "americas/src/sub_story/game/peds/peds_142db6530.h"
#include "americas/src/sub_story/game/stats/stats_142dc82a0.h"
#include "americas/src/sub_story/game/stats/stats_142dc8de0.h"
#include "americas/src/sub_story/game/animation/animation_1431b3b00.h"
#include "americas/src/sub_story/game/task/ai_14353f980.h"
#include "americas/src/sub_story/game/task/ai_1438a8e30.h"
#include "americas/src/sub_story/game/peds/peds_1439aac00.h"
#include "americas/src/sub_story/game/peds/peds_144632530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2eab0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fc70.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/network/network_145091bf0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/network/network_145269790.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/camera/camera_14529f300.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f4c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f510.h"
#include "americas/src/sub_story/game/camera/camera_14529f690.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_14529f970.h"
#include "americas/src/sub_story/game/camera/camera_14529fa30.h"
#include "americas/src/sub_story/game/camera/camera_14529faa0.h"
#include "americas/src/sub_story/game/camera/camera_14529ffa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/control/control_14534ad60.h"
#include "americas/src/sub_story/game/physics/physics_1453c06a0.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_145407550.h"
#include "americas/src/sub_story/game/streaming/streaming_145418c80.h"
#include "americas/src/sub_story/game/streaming/streaming_145418d20.h"
#include "americas/src/sub_story/game/physics/physics_145419b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/streaming/streaming_14544f210.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd600.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/animation/animation_145510cd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_1465f5bf0::vf3(uint32_t a2, uint64_t a3)
{
    struct s_14047ee80_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v10;
    struct s_14047ff60_0 *v5;
    bool v6;
    struct s_140480940_0 *v7;
    struct s_14047f0a0_0 *v8;
    struct s_14047f200_0 *v9;

    this->f0xc8_8 = this->f0xc8_8 | 0x40;
    v1 = (struct s_14047ee80_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = sub_144fa1860(v2);
        if (v3 == 0) {
            v4 = v2;
        } else {
            sub_14047f000(((struct s_140064f50_2 *)(v3 + 3672)));
            v4 = v1->f0x9c_32;
        }
        v5 = (struct s_14047ff60_0 *)sub_1451cada0(v4);
        v6 = v5 == NULL;
        if (!v6) {
            sub_140480eb0(((struct s_1401eaba0_0 *)(((char *)((void *)v5)) + 1600)), a2, a3);
            v4 = v1->f0x9c_32;
        }
        v7 = (struct s_140480940_0 *)sub_1450bd950(v4);
        if (v7 != NULL) {
            sub_140480940(v7);
            v4 = v1->f0x9c_32;
        }
        v8 = (struct s_14047f0a0_0 *)sub_144d9f7c0(v4);
        if (v8 != NULL) {
            sub_14047f030(v8);
        }
        if (!v6) {
            sub_14047f740(v5);
        }
        v9 = (struct s_14047f200_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v9 != NULL) {
            sub_14047f200(v9);
            if ((uint8_t)sub_14529f340(v9) == 0) {
                sub_14047efa0(v9);
                sub_14047f060(((struct s_14047f060_0 *)(((char *)((void *)v9)) + 120)));
            }
        }
    }
    v10 = ((int32_t (*)(FD_ANYARGS))sub_14529f300)(*(uint32_u *)(this->f0x8_64 + 156), 0);
    if ((uint8_t)v10 == 0) {
        return v10;
    }
    return sub_14529f4c0(this);
}

void sub_14047efa0(void *a1)
{
    sub_14047efb0(((struct s_14047f0f0_0 *)(((char *)(a1)) + 1120))); return;
}

void sub_14047efb0(struct s_14047f0f0_0 *a1)
{
    sub_14047efd0(a1);
    sub_14047f660(((struct s_14047f660_0 *)(a1))); return;
}

void sub_14047efd0(struct s_14047f0f0_0 *a1)
{
    sub_14047f2b0(((struct s_14047f170_0 *)(a1)));
    sub_14047f0f0(a1);
    sub_14047f170(((struct s_14047f170_0 *)(a1))); return;
}

void sub_14047f000(struct s_14047f000_0 *a1)
{
    a1->f0x0_64 = a1->f0x0_64 & *(uint64_u *)&g_14760e7a0;
    a1->f0x8_64 = a1->f0x8_64 & *(uint64_u *)&g_14760e7a8;
    a1->f0x10_64 = a1->f0x10_64 & *(uint64_u *)&g_14760e7b0;
    return;
}

void sub_14047f030(struct s_14047f0a0_0 *a1)
{
    sub_1404804e0(a1);
    sub_14047fbb0(a1);
    sub_14047f0a0(a1); return;
}

void sub_14047f060(struct s_14047f060_0 *a1)
{
    if (*(uint8_t *)&g_148766fd0 == 0) {
        a1->f0x8_64 = 0;
        return;
    }
    sub_140480200(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    sub_14047f3b0(a1); return;
}

void sub_14047f0a0(struct s_14047f0a0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x8_64;
    v2 = ((char *)((void *)a1)) + 3920;
    sub_140a0fc00(((struct s_14094a170_0 *)(v2)));
    if ((uint8_t)sub_140051960(a1->f0x8_64) == 0) {
        return;
    }
    sub_141a46220(((struct s_14094a170_0 *)(v2)), ((struct s_1400016d0_33 *)(v1 & 0xfffffffffffffff0))); return;
}

void sub_14047f0f0(struct s_14047f0f0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x8e8_8 != 1), 1)) {
        return;
    }
    if (a1->f0x7f0_8 == 0) {
        sub_140481360(((struct s_14047f170_0 *)(a1)), ((struct s_14047f350_1 *)(((char *)((void *)a1)) + 1184)));
    }
    if (a1->f0x7d8_8 != 1) {
        return;
    }
    sub_14544f210(((struct class_14641c458 *)(((char *)((void *)a1)) + 1232)));
    if (__builtin_expect(!!(a1->f0x7d8_8 == 0), 0)) {
        a1->f0x7d8_8 = 1;
    }
    if (a1->f0x8e8_8 != 0) {
        a1->f0x8e8_8 = 0;
    }
    return;
}

void sub_14047f170(struct s_14047f170_0 *a1)
{
    void *v1;
    struct s_14047f170_32 *v2;

    if (__builtin_expect(!!(a1->f0xd50_8 != 1), 1)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xc58_8 == 0), 0)) {
        sub_140481360(a1, ((struct s_14047f350_1 *)(((char *)((void *)a1)) + 2312)));
    }
    v1 = ((char *)((void *)a1)) + 2360;
    if (__builtin_expect(!!(a1->f0xc40_8 == 1), 0)) {
        sub_14544f210(((struct class_14641c458 *)(v1)));
        if (a1->f0xc40_8 == 0) {
            a1->f0xc40_8 = 1;
        }
    } else {
        v2 = (struct s_14047f170_32 *)sub_14047f570(((struct class_14641c458 *)(v1)));
        if (v2 != NULL && v2->f0x114_8 == 1) {
            sub_140a8f5d0(*(uint32_u *)(a1->f0x30_64 + 156), v2); return;
        }
    }
    return;
}

void sub_14047f200(struct s_14047f200_0 *a1)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_14047f280(((struct s_14047f280_0 *)(((char *)((void *)a1)) + 4608)), *(uint32_u *)(((char *)(v1)) + 156)) != 0) {
        sub_140e8d550(a1);
        sub_140e8d480(a1);
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 612)) != 0) {
        v2 = sub_14529f510(((struct s_1400016d0_33 *)(v1))) != 0;
        if (a1->f0x15e0_8 != v2) {
            a1->f0x15e0_8 = v2;
            sub_140e8d480(a1); return;
        }
    }
    return;
}

int8_t sub_14047f280(struct s_14047f280_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = ((uint64_t)(sub_145407550(a2)));
    v2 = a1->f0x4_8;
    v3 = v1 != 0;
    a1->f0x4_8 = v3;
    return v2 != v3;
}

void sub_14047f2b0(struct s_14047f2b0_0 *a1)
{
    void *v1;
    struct s_14047f2b0_32 *v2;

    if (__builtin_expect(!!(a1->f0x480_8 != 1), 1)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 56;
    if (__builtin_expect(!!(a1->f0x388_8 == 0), 0)) {
        sub_140481360(a1, ((struct s_14047f350_1 *)(v1)));
    }
    sub_14047f350(a1, ((struct s_14047f350_1 *)(v1)));
    if (__builtin_expect(!!(a1->f0x370_8 == 1), 0)) {
        sub_14544f210(((struct class_14641c458 *)(((char *)((void *)a1)) + 104)));
        if (a1->f0x370_8 == 0) {
            a1->f0x370_8 = 1;
        }
    } else if (a1->f0x388_8 == 1) {
        v2 = (struct s_14047f2b0_32 *)sub_14047f570(((struct class_14641c458 *)(((char *)((void *)a1)) + 104)));
        if (v2 != NULL && v2->f0x114_8 == 1) {
            sub_140a8f5d0(*(uint32_u *)(a1->f0x30_64 + 156), v2); return;
        }
    }
    return;
}

__regs_t sub_14047f350(struct s_140481360_0 *a1, struct s_14047f350_1 *a2)
{
    uint128_t xmm0;
    uint64_t rax;
    uint32_t v1, v2;

    if (a2->f0x338_8 == 1) {
        v1 = a2->f0x320_32;
        v2 = a2->f0x430_32;
        rax = sub_1404cb670(v1, v2);
        if ((uint8_t)rax != 0) {
            sub_140481360(a1, a2);
            return __tailcall(sub_140a8f5c0(a2, 0));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_14047f3b0(struct s_14047f3b0_0 *a1)
{
    uint32_t v1, v3;
    uint16_t v2;
    uint64_t v4;
    void *v5;

    v1 = a1->f0x8_32;
    if (v1 - 3 <= 1) {
        v2 = a1->f0x10_16;
        if (((uint8_t)v2 & 1) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_14047f490(*(uint32_u *)(a1->f0x0_64 + 156)) != 0), 0)) {
                a1->f0x10_16 = v2 | 1;
                goto L_b8;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14047f450(v1, a1->f0x14_32) != 0), 0)) {
        sub_14047f510(a1);
    L_b8:
        sub_14047f540(a1);
    }
    sub_14529f690(a1);
    sub_14047f4c0(a1);
    v3 = a1->f0xc_32;
    if (v3 <= 4) {
        v4 = (uint64_t)v3 << 3;
        v5 = *(ptr_u *)(g_14674bec0 + v4);
        a1->f0x18_32 = *(uint32_u *)*(uint64_u *)(g_14674be98 + v4);
        a1->f0x1c_32 = *(uint32_u *)v5;
    }
    return;
}

uint64_t sub_14047f450(int32_t a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = a1 < 2;
    v2 = sub_144dc06c0(a2);
    return ((uint64_t)&g_148766fc0 & 0xffffffffffffff00) | (uint8_t)((float)(int64_t)(uint64_t)(uint32_t)v2 > f32_round_trunc(*(float_u *)(g_148766fd4 + (v1 << 2))) * 1000.0f);
}

int8_t sub_14047f490(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144fa1860(a1);
    if (v1 != 0) {
        v2 = 1;
        if (*(int8_t *)(v1 + 3650) < 0 || (*(uint8_t *)(v1 + 3657) & 0x10) != 0) {
            return v2;
        }
    }
    return 0;
}

void sub_14047f4c0(struct s_14047f4c0_0 *a1)
{
    struct s_14047f4c0_33 *v1;
    uint16_t v2;

    v1 = (struct s_14047f4c0_33 *)sub_145238d70(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL || v1->f0x58_32 == -1 || v1->f0x5c_32 == 0xffff) {
        v2 = 0;
    } else {
        v2 = (uint32_t)v1->f0x72_16 & 2;
    }
    a1->f0x10_16 = v2 | (a1->f0x10_32 & 0xfffffffd);
    return;
}

void sub_14047f510(struct s_14047f510_0 *a1)
{
    uint64_t v1;

    v1 = sub_14047f490(*(uint32_u *)(a1->f0x0_64 + 156));
    a1->f0x10_16 = (uint8_t)v1 | (a1->f0x10_32 & 0xfffffffe);
    return;
}

void sub_14047f540(struct s_14047f540_0 *a1)
{
    sub_1404800d0(a1);
    if ((a1->f0x10_8 & 1) == 0) {
        if (a1->f0x8_32 != 4) {
            a1->f0x8_32 = 3;
        }
    }
    a1->f0x14_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void *sub_14047f570(struct s_14047f570_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_14047f570_32 *v3;
    uint32_t v4;

    v1 = a1->f0x8c_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (uint32_t)(v1 + 1);
        for (;;) {
            v3 = (struct s_14047f570_32 *)sub_14047f600(a1, (uint32_t)(v2 - 2));
            if (v3 != NULL) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3)   != 0), 0)) {
                    if (v3->f0x300_8 != 0 || (v3->f0x114_8 & 1) != 0) {
                        return (void *)v3;
                    }
                }
            }
            v4 = (uint32_t)v2 - 1;
            if (v4 < 2) break;
            v2 = v4;
        }
    }
    if (a1->f0x2f0_32 == 6) {
        return NULL;
    }
    v3 = (struct s_14047f570_32 *)sub_14047f620(a1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (__builtin_expect(!!(v3->f0x300_8 != 0 || (v3->f0x114_8 & 1) != 0), 1)) {
            return (void *)v3;
        }
    }
    return NULL;
}

void *sub_14047f600(struct s_145091bf0_0 *a1, uint32_t a2)
{
    return *(ptr_u *)(((char *)(sub_145091bf0(a1, a2))) + 72);
}

void *sub_14047f620(struct s_14047f650_0 *a1)
{
    void *v1;

    v1 = (void *)sub_14047f650(a1, 0xffffffff);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1)   != 0) {
            return v1;
        }
    }
    return NULL;
}

void *sub_14047f650(struct s_14047f650_0 *a1, int32_t a2)
{
    if (a2 > -1) {
        return sub_14047f600(a1, (uint32_t)a2);
    }
    return (void *)a1->f0x48_64;
}

void sub_14047f660(struct s_14047f660_0 *a1)
{
    int32_t v1;
    void *v2;
    struct s_14047f660_32 *v3;
    struct s_140482ae0_1 *v4;

    if (__builtin_expect(!!(a1->f0x480_8 != 1 || a1->f0x370_8 != 0 || a1->f0x340_32 != 2), 1)) {
        return;
    }
    v1 = a1->f0x358_32;
    v2 = ((char *)((void *)a1)) + 56;
    if (__builtin_expect(!!(v1 > 9), 0)) {
        if (__builtin_expect(!!(v1 == 26), 0)) {
            v3 = (struct s_14047f660_32 *)a1->f0x30_64;
            v4 = (struct s_140482ae0_1 *)sub_144dd79f0(v3->f0x9c_32);
            sub_140482ae0(v3, v4, ((struct s_1404829a0_1 *)(v2))); return;
        }
        if (v1 == 21) {
            sub_1404829a0(((struct s_1402810e0_1 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x30_64 + 156)))), ((struct s_1404829a0_1 *)(v2))); return;
        }
        if (v1 == 10) {
            sub_140485410(((struct s_1402810e0_1 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x30_64 + 156)))), ((struct s_14047f350_1 *)(v2))); return;
        }
    } else if (v1 == 8) {
        sub_140483e60(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x30_64 + 156)))), ((struct s_1404829a0_1 *)(v2))); return;
    }
    return;
}

void sub_14047f740(struct s_14047ff60_0 *a1)
{
    sub_14047ff60(a1);
    sub_140480b90(a1);
    sub_14047f7a0(((struct s_1401eaba0_0 *)(((char *)((void *)a1)) + 1600)));
    if (sub_144f3a0f0(a1, 0, 0) == 0) {
        return;
    }
    sub_14047fa70(((struct s_14047fa70_0 *)(sub_144f3a0f0(a1, 0, 0)))); return;
}

void sub_14047f7a0(struct s_14047f7a0_0 *a1)
{
    if (a1->f0x139_8 == 1) {
        a1->f0x139_8 = 0;
    }
    sub_14255f310(a1);
    sub_14255f830(a1);
    sub_14255f990(a1);
    sub_140a64db0(((struct s_140a64db0_0 *)(a1)));
    sub_14255f280(((struct s_14255f280_0 *)(a1)));
    sub_14255ed80(((struct s_14255ec70_0 *)(a1)));
    sub_14255f190(((struct s_14255f190_0 *)(a1)));
    sub_14255fa30(((struct s_141f87b20_0 *)(a1)), __noarg);
    sub_141f87f90(((struct s_141f87f90_0 *)(a1))); return;
}

int8_t sub_14047f810(uint32_t a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        v1 = sub_144dc06c0(a1);
        v2 = (uint32_t)v1 <= a3;
    } else {
        v2 = 1;
    }
    return v2;
}

int32_t sub_14047f840(struct s_14047f840_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14047f840_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    uint64_t v9;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[92];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = ((struct s_14047f840_33 *)(*(ptr_u *)(a1->f0x8_64 + 5040)));
    if (v2 == NULL) {
        return v1;
    }
    if ((int32_t)v2->f0x14_32 < 1) {
        return v1;
    }
    if ((v2->f0x2030_8 & 4) != 0) {
        return v1;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
    if ((uint8_t)sub_145156580(a1->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) != 0) {
        if (a1->f0x2a70_8 == 1) {
            if ((int32_t)a1->f0x2a20_32 < 0 || a1->f0x2a28_8 == 1) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 0x2a30))) & 7) == 0 || (int32_t)a1->f0x2a4c_32 < 0 || (int32_t)a1->f0x2a44_32 < 0 || a1->f0x2a50_8 == 1) {
                    if ((uint8_t)sub_1401ef030(*(uint32_u *)(a1->f0x0_64 + 156), 0, 0) == 0) {
                        return v1;
                    }
                }
            }
        }
        if ((a1->f0x28e0_8 & 1) != 0) {
            if (a1->f0x276b_8 != 0) {
                return v1;
            }
            if (2.5f > a1->f0x2810_f32) {
                return v1;
            }
            v3 = *(uint128_t *)(((char *)((void *)v2)) + ((uint64_t)(v2->f0x14_32 - 1) << 6) + 32);
            local_d8 = *(uint128_t *)(a1->f0x0_64 + 112);
            sub_144dc3790(&local_d8, local_c8);
            v4 = v_fsub32x4(*(uint128_t *)local_c8, v3);
            v5 = v_fmul32x4(v4, v4);
            if (6.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                return v1;
            }
        } else {
            if ((a1->f0x108_8 & 1) != 0 && a1->f0x2af0_32 == 1) {
                return 0;
            }
            if (a1->f0x276b_8 != 0) {
                return v1;
            }
        }
        if ((uint8_t)sub_1450b0480(a1, 8192) != 0) {
            return v1;
        }
        if (a1->f0x2af0_32 != 1) {
            local_e8 = *(uint128_t *)(a1->f0x0_64 + 112);
            sub_144dc3790(&local_e8, local_c8);
            v6 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)(((char *)((void *)a1)) + 0x27b0));
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            return ((uint64_t)local_c8 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.122499995f);
        }
        v1 = (uint32_t)sub_1450b0480(a1, 4096);
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450b0480(a1, 1) == 0), 0)) {
        v9 = sub_1450b0480(a1, 2);
        return ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
    }
    return 0;
}

void sub_14047fa70(struct s_14047fa70_0 *a1)
{
    struct s_14047fa70_32 *v1;

    if (__builtin_expect(!!(a1->f0x159_8 == 1), 0)) {
        v1 = (struct s_14047fa70_32 *)a1->f0x60_64;
        if (v1 != NULL && v1->f0x4_8 == 1) {
            sub_1404ea0d0(((struct s_1404ea0d0_0 *)(a1)), sub_1404ea0e0(a1));
            a1->f0x159_8 = 0;
        }
    }
    return;
}

int8_t sub_14047fab0(struct s_14047fab0_0 *a1, uint8_t a2)
{
    struct s_14047fab0_32 *v1;
    float v2, v7;
    int32_t v3, v6;
    uint64_t v4;
    uint128_t v5;
    bool v8;
    uint32_t local_3c;
    uint8_t local_38[16];

    if (a2 == 0) {
        v1 = (struct s_14047fab0_32 *)sub_144edcaf0(a1);
    } else {
        v1 = ((struct s_14047fab0_32 *)(((char *)((void *)a1)) + 5264));
    }
    v2 = v1->f0x0_f32;
    v3 = v1->f0x8_32;
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v5 = sub_144e2eab0(*(uint32_u *)(v4 + 156), v2, 0);
    } else if (v3 == 1) {
        v6 = v1->f0xc_32;
        if (v6 - 1 > 3) {
            v5 = 0;
        } else {
            *(uint32_u *)local_38 = 0;
            local_3c = 0;
            sub_144e2e330(*(uint32_u *)(v4 + 156), v6, local_38, &local_3c, 0);
            v7 = *(float_u *)local_38;
            v5 = (uint128_t)as_u32(f32_fma(as_f32(local_3c) - v7, v2, v7));
        }
    } else if (v3 == 2) {
        v5 = (uint128_t)as_u32(v2);
    } else {
        v5 = 0;
    }
    *(uint32_u *)local_38 = v5;
    *(uint32_u *)&local_38[12] = 5;
    *(uint64_u *)&local_38[4] = 0x23f000000;
    v8 = 0.1f > as_f32((uint32_t)sub_140927250(((struct s_140341340_1 *)(local_38)), ((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0)), &local_3c));
    return v8;
}

void sub_14047fbb0(struct s_14047fbb0_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint8_t v5;
    struct s_14047fbb0_32 *v6;
    uint32_t v7, v8, v9;
    uint8_t local_68[16];
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    local_48 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_48, local_68);
    sub_144f2b0e0(&local_38);
    v2 = v_fsub32x4(*(uint128_t *)local_68, local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 625.0f), 0)) {
        v5 = *(uint8_t *)(((char *)(v1)) + 48);
        v6 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) << 2;
        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v5 << 4)) + ((uint64_t)(v7 >> 5) << 2)) >> (v7 & 0x1f)) & 1)) {
            if (a1->f0x1f80_8 != 1) {
                return;
            }
            sub_1409488c0(((struct s_14003d350_38 *)(v1)));
            a1->f0x1f80_8 = 0;
            return;
        }
    }
    sub_14047fe70(((struct s_14047fe70_0 *)(local_68)));
    if ((uint8_t)sub_14047fdb0(((struct class_1462e6510 *)(v1)), ((struct s_14047fe70_0 *)(local_68))) == 0) {
        return;
    }
    local_4c = 0;
    local_50 = 0;
    sub_14047fd60(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v1)) + 32))), *(uint32_u *)(((char *)(v1)) + 156), &local_4c, &local_50);
    v8 = local_50;
    v9 = local_4c;
    if (a1->f0x1f80_8 == 1) {
        if ((uint8_t)sub_14047fd50(a1->f0x1f72_16, a1->f0x1f74_8, *(uint16_u *)&local_68[2], *(uint8_t *)&local_68[4]) != 0 && a1->f0x1f78_32 == v9 && a1->f0x1f7c_32 == v8) {
            return;
        }
    }
    sub_14047fda0(((struct s_14003d350_38 *)(v1)), ((struct s_14049eb70_0 *)(local_68)), v9, v8);
    a1->f0x1f70_32 = *(uint32_u *)local_68;
    a1->f0x1f74_8 = *(uint8_t *)&local_68[4];
    a1->f0x1f75_8 = *(uint8_t *)&local_68[5];
    a1->f0x1f78_32 = v9;
    a1->f0x1f7c_32 = v8;
    a1->f0x1f80_8 = 1;
    return;
}

int8_t sub_14047fd50(uint16_t a1, uint8_t a2, uint16_t a3, uint8_t a4)
{
    return (a1 == a3) & (a2 == a4);
}

uint64_t sub_14047fd60(struct s_144ef66b0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_14047fd60_32 *v1;
    uint32_t v2;

    v1 = (struct s_14047fd60_32 *)sub_144ef65c0(a1, a2, 0, 0, 1);
    if (v1 != NULL) {
        *(uint32_u *)a3 = v1->f0x20_32;
        v2 = *(uint32_u *)(v1->f0x10_64 + 44);
        *(uint32_u *)a4 = v2;
        v1 = (struct s_14047fd60_32 *)(uint64_t)v2;
    }
    return (uint64_t)v1;
}

void sub_14047fda0(struct s_1431b3b00_0 *a1, struct s_1431b3b00_1 *a2, uint32_t a3, uint32_t a4)
{
    sub_1431b3b00(a1, a2, a3, a4); return;
}

int8_t sub_14047fdb0(struct class_1462e6510 *a1, struct s_141209070_0 *a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_14047fdb0_32 *v3;
    void *v4;
    uint8_t local_cc[4];
    uint8_t local_c8[168];

    sub_144f1fc70(((struct s_140037f30_1 *)(a2)));
    v1 = ((uint64_t)(class_1462e6510__vf36(a1)));
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 == 255) {
        return 0;
    }
    v3 = ((struct s_14047fdb0_32 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
    if (v3 != NULL) {
        v4 = ((char *)((void *)v3)) + 32;
        sub_1409e9750(((struct s_1409e9750_0 *)(local_c8)));
        sub_140797d70(((struct class_146696f80 *)(v4)), ((struct s_140797d70_1 *)(local_c8)), 0);
        sub_141209070(a2, ((struct s_141209070_1 *)(local_c8)));
        if ((v3->f0x90_8 & 1) != 0) {
            sub_1408490d0(local_cc);
            sub_1401a1780(((void *)(v3->f0x30_64)), local_cc);
            sub_1412090b0(a2, local_cc, 0);
        }
        return 1;
    }
    return 0;
}

struct s_14047fe70_0 *sub_14047fe70(struct s_14047fe70_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        a1->f0x0_16 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x2_16 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x4_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x5_8 = 0;
    }
    sub_144f1fc70(((struct s_140037f30_1 *)(a1)));
    return a1;
}

void sub_14047ff60(struct s_14047ff60_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    struct s_14047ff60_32 *v3;
    struct s_14047ff60_33 *v4;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (uint8_t)sub_144e238f0(v1) ^ 1;
    if (__builtin_expect(!!((uint8_t)sub_140480040(v1, 0, v2) != 0 || (a1->f0x1626_8 & 8) != 0 || (int8_t)a1->f0x49_8 < 0), 1)) {
        return;
    }
    v3 = (struct s_14047ff60_32 *)sub_144f3a0f0(a1, 0, 0);
    if (v3 != NULL) {
        if ((uint8_t)sub_141241af0(((struct s_1404832b0_32 *)(v3->f0x8_64)), ((void *)(v3->f0x28_64))) == 0) {
            sub_1404832b0(v3);
        } else if ((uint8_t)sub_1450aae20(v3->f0xc4_32) != 0) {
            sub_1404832b0(v3);
        }
    }
    v4 = (struct s_14047ff60_33 *)sub_144f3a0f0(a1, 1, 0);
    if (v4 != NULL) {
        if ((uint8_t)sub_141241af0(((struct s_1404832b0_32 *)(v4->f0x8_64)), ((void *)(v4->f0x28_64))) != 0) {
            if ((uint8_t)sub_1450aae20(v4->f0xc4_32) == 0) {
                return;
            }
        }
        sub_1404832b0(v4); return;
    }
    return;
}

int8_t sub_140480040(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_140480040_32 *v1, *v3;
    uint8_t v2, v4;
    uint32_t v5;
    bool v6;

    v1 = (struct s_140480040_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v3 = (struct s_140480040_32 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 18);
        v4 = v3 != NULL;
        v2 = v4;
        if (__builtin_expect(!!((a3 & v4) == 1), 0)) {
            v5 = v3->f0xd0_32 & 0x1fc0000;
            v6 = v5 == 0x80000;
        } else {
            if (__builtin_expect(!!(((a2 ^ 1) | v4) != 0), 1)) {
                return (v1 != NULL) & v2;
            }
            v6 = sub_144f3ea40(((struct class_146628a10 *)(v1->f0x658_64)), 18) == 0;
        }
        v2 = !v6;
    }
    return (v1 != NULL) & v2;
}

void sub_1404800d0(struct s_1404800d0_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;

    local_38 = *(uint128_t *)(a1->f0x0_64 + 112);
    v1 = sub_1404801a0(&local_38);
    sub_1404807e0(((struct s_1400016d0_33 *)(a1->f0x0_64)), &local_3c, &local_40, &local_44, ((uint64_t)(&local_48)));
    if (__builtin_expect(!!(as_f32(local_3c) > as_f32((uint32_t)v1)), 0)) {
        a1->f0x8_64 = 0;
    } else {
        if (__builtin_expect(!!(as_f32(local_40) > as_f32((uint32_t)v1)), 0)) {
            v2 = 0x100000001;
        } else if (as_f32(local_44) > as_f32((uint32_t)v1)) {
            v2 = 0x200000002;
        } else if (as_f32(local_48) > as_f32((uint32_t)v1)) {
            v2 = 0x300000003;
        } else {
            v2 = 0x400000004;
        }
        a1->f0x8_64 = v2;
    }
    return;
}

uint128_t sub_1404801a0(void *a1)
{
    uint128_t v1, v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = *(uint128_t *)a1;
    sub_144dc3790(&local_48, &local_28);
    sub_144ee74d0(&local_38);
    v1 = v_fsub32x4(local_28, local_38);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
}

void sub_140480200(struct s_140480200_0 *a1)
{
    uint32_t v1, v6, v9, v10, v21, v24, v25, v27, v28, v29, v31;
    struct s_145454950_0 *v2;
    uint8_t v3, v20;
    void *v4, *v5, *v11, *v30;
    uint64_t v7, v13, v22;
    struct s_140480200_32 *v8;
    uint128_t v12, v16, v17, v18;
    struct s_140480200_33 *v14;
    int32_t v15;
    struct s_140480200_34 *v19;
    struct s_140480200_35 *v23;
    struct s_140480200_36 *v26;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[24];
    uint128_t local_88;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1) == 0), 1)) {
        return;
    }
    if ((uint32_t)sub_144dc06c0(*(uint32_u *)&g_1487670a4) < 2001) {
        return;
    }
    *(uint8_t *)&g_1487670a0 = 0;
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_b8);
    v2 = (struct s_145454950_0 *)sub_144f20050(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_145454950(v2, ((struct s_140cac2c0_32 *)(local_a0)));
        v4 = *(ptr_u *)&local_a0[8];
        v5 = *(ptr_u *)&local_a0[16];
        if (v4 == v5) {
            v3 = 0;
        } else {
            do {
                v6 = *(uint32_u *)v4;
                v7 = (uint64_t)v6 & 0x1ffff;
                if (v7 == 0x1ffff) goto continue_1404804c0;
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (v8 == NULL) goto continue_1404804c0;
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_1404804c0;
                v10 = v8->f0x30_32;
                if ((v9 & v10) != v10) goto continue_1404804c0;
                v11 = (void *)v8->f0x0_64;
                if (v11 == NULL) goto continue_1404804c0;
                *(ptr_u *)local_a0 = v4;
                v12 = local_b8;
                v13 = (uint32_t)v7 * v8->f0x8_32;
                v14 = ((struct s_140001440_32 *)(((char *)(v11)) + v13));
                v15 = 0;
                do {
                    local_d8 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                    sub_144dc3790(&local_d8, &local_c8);
                    v16 = v_fsub32x4(v12, local_c8);
                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    if (900.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
                        v19 = (struct s_140480200_34 *)sub_144fa1860(v14->f0x9c_32);
                        if (__builtin_expect(!!(v19 == NULL), 0)) {
                            v20 = 0;
                        } else {
                            v20 = (v19->f0xe59_8 & 0x10) >> 4;
                        }
                        v15 = v15 + (uint32_t)v20;
                    }
                    v4 = ((char *)(v4)) + 4;
                    for (;;) {
                        if (v4 == v5) {
                            v3 = v15 > 10;
                            goto L_b30;
                        }
                        v21 = *(uint32_u *)v4;
                        v22 = (uint64_t)v21 & 0x1ffff;
                        if (v22 != 0x1ffff) {
                            v23 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                            if (v23 != NULL) {
                                v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                                if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                                    v25 = v23->f0x30_32;
                                    if ((v24 & v25) != v25) {
                                        v13 = 0;
                                        goto continue_b23;
                                    }
                                    v13 = v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64;
                                    goto continue_b23;
                                }
                            }
                        }
                        v13 = 0;
                    continue_b23:
                        if (v13 == 0) {
                            v4 = ((char *)(v4)) + 4;
                        } else {
                            break;
                        }
                    }
                    if ((uint32_t)v22 == 0x1ffff) {
                        v3 = v15 > 10;
                        goto L_b30;
                    }
                    v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                    if (v26 == NULL) {
                        v3 = v15 > 10;
                        goto L_b30;
                    }
                    v27 = *(uint32_u *)(v26->f0x28_64 + (v22 << 2));
                    if (((v27 >> 17) & 0x3ff) != v21 >> 22) {
                        v3 = v15 > 10;
                        goto L_b30;
                    }
                    v28 = v26->f0x30_32;
                    v29 = v27 & v28;
                    if (v29 != v28) {
                        v3 = v15 > 10;
                        goto L_b30;
                    }
                    v30 = (void *)v26->f0x0_64;
                    v14 = ((struct s_140001440_32 *)(((char *)(v30)) + v26->f0x8_32 * (uint32_t)v22));
                    v13 = v29;
                } while (v30 != NULL);
                v3 = v15 > 10;
                goto L_b30;
            continue_1404804c0:
                v4 = ((char *)(v4)) + 4;
            } while (v4 != v5);
            v3 = 0;
        }
    }
L_b30:
    v31 = *(uint32_u *)&g_14abbef40;
    *(uint8_t *)&g_1487670a0 = v3;
    *(uint32_u *)&g_1487670a4 = v31;
    return;
}

void sub_1404804e0(struct s_1404804e0_0 *a1)
{
    v256_t v1, v20;
    void *v2, *v3, *v9, *v17, *v25;
    struct s_140004b40_0 *v4;
    uint32_t v5;
    uint64_t v6, v7, v8, v22;
    uint8_t v10, v11, v12, v13, v14, v15, v16, v18, v19;
    struct s_1404804e0_34 *v21;
    struct s_140264ac0_0 *v23;
    struct s_141a8e490_0 *v24;
    struct s_1404804e0_32 *v26;
    struct s_1404804e0_33 *v27;
    uint8_t local_7a;
    uint8_t local_79[1];
    uint8_t local_78[48];
    uint8_t local_48[32];

    v1 = *(v256_u *)&a1->f0x1f40_32;
    v2 = ((char *)((void *)a1)) + 8016;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    *(v256_u *)&local_78[16] = *(v256_u *)v2;
    *(v256_u *)local_78 = v1;
    v4 = (struct s_140004b40_0 *)a1->f0x1f38_64;
    if (v4 == NULL) {
        v5 = a1->f0x16f0_32;
    } else {
        sub_144632530(((struct s_140401310_35 *)(v4)), ((struct class_1462e6510 *)(v3)));
        v6 = sub_145510cd0(((struct s_140004b40_0 *)(a1->f0x1f38_64)), ((struct s_1413712d0_1 *)(local_78)), ((struct class_1462e6510 *)(v3)));
        v5 = a1->f0x16f0_32;
        if ((uint8_t)v6 != 0) goto L_b6;
    }
    if (v5 == 0x1d9ac84f || v5 == 0xcb033dbf) {
    L_b6:
        v7 = sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v7 != 0) {
            v8 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
            v9 = (void *)(v7 + v8);
            v10 = *(uint8_t *)(((char *)(v9)) + 24);
            if (v10 != 30) {
                v11 = v10;
            } else {
                v12 = *(uint8_t *)(((char *)(v9)) + 25);
                if (v12 != 30) {
                    v11 = v12;
                } else {
                    v13 = *(uint8_t *)(((char *)(v9)) + 26);
                    if (v13 != 30) {
                        v11 = v13;
                    } else {
                        v14 = *(uint8_t *)(((char *)(v9)) + 27);
                        if (v14 != 30) {
                            v11 = v14;
                        } else {
                            v15 = *(uint8_t *)(((char *)(v9)) + 28);
                            if (v15 != 30) {
                                v11 = v15;
                            } else {
                                v16 = *(uint8_t *)(((char *)(v9)) + 29);
                                if (v16 == 30) goto L_b18;
                                v11 = v16;
                            }
                        }
                    }
                }
            }
            v17 = *(ptr_u *)(v7 + ((uint64_t)v11 << 3) + 160);
            if (v17 != NULL) {
                v18 = *(uint8_t *)(((char *)(v17)) + 281);
                if ((v18 & 0x10) == 0) {
                    if (*(uint8_t *)(((char *)(v17)) + 278) != 0) {
                        v19 = v18;
                    } else {
                        v19 = v18 | *(uint8_t *)(((char *)(v17)) + 282);
                    }
                    if ((v19 & 8) != 0) {
                        v20 = *(v256_u *)local_78;
                        *(v256_u *)v2 = *(v256_u *)&local_78[16];
                        *(v256_u *)&a1->f0x1f40_32 = v20;
                        if ((v5 == 0x1d9ac84f || v5 == 0xcb033dbf) && a1->f0x1f6c_8 == 1) {
                            sub_14199f1e0(((struct s_14199f1e0_0 *)(a1)));
                        }
                        if (a1->f0x1f6c_8 == 1) {
                            *(ptr_u *)local_48 = &local_7a;
                            *(ptr_u *)&local_48[8] = (void *)sub_140004380;
                            *(ptr_u *)&local_48[16] = (void *)sub_140004380;
                            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                            sub_1404f1a10(a1, 0x3d8112a9, ((uint64_t)(local_79)), ((fn_t)(sub_140004870)), ((uint64_t)(local_48)));
                            goto L_b21;
                        }
                        v21 = (struct s_1404804e0_34 *)a1->f0x6e68_64;
                        if ((uint8_t)sub_1406d3bd0(v21->f0x24_32, 0x62d04e19) != 0) goto L_b21;
                        if ((uint8_t)sub_1406d3bd0(v21->f0x30_32, 0x62d04e19) != 0) goto L_b21;
                        if (0.0f >= a1->f0x1f64_f32) {
                            v22 = ((uint64_t (*)(FD_ANYARGS))sub_144e6ea40)(*(uint32_u *)(((char *)(v3)) + 156), 25);
                            if (v22 != 0) {
                                v23 = (struct s_140264ac0_0 *)((void * (*)(FD_ANYARGS))sub_144e6e9f0)(v22, 25);
                                local_7a = 1;
                                sub_140264ac0(v23, 0xbcd23071, &local_7a, 2);
                                v21 = (struct s_1404804e0_34 *)a1->f0x6e68_64;
                            }
                        }
                        sub_140315750(v21, 0x62d04e19, 0);
                        a1->f0x1f6e_8 = 1;
                        v24 = (struct s_141a8e490_0 *)sub_1451cada0(*(uint32_u *)(((char *)(v3)) + 156));
                        if (v24 == NULL) goto L_b21;
                        sub_141a8e490(v24, a1->f0x1f6d_8);
                        goto L_b21;
                    }
                }
            }
        }
    L_b18:
        v25 = ((char *)(v3)) + 156;
        v26 = (struct s_1404804e0_32 *)sub_144f12500(*(uint32_u *)v25);
        if (v26 != NULL) {
            v26->f0x21b_8 = v26->f0x21b_8 | 2;
            v27 = (struct s_1404804e0_33 *)sub_144e371c0(*(uint32_u *)v25);
            if (v27 != NULL) {
                v27->f0x62_8 = 1;
            }
        }
    }
L_b21:
    if (a1->f0x1f6c_8 != 0) {
        return;
    }
    if (v5 == 0xcb033dbf || v5 == 0x1d9ac84f || a1->f0x1f40_32 != 18) {
        a1->f0x1f68_32 = a1->f0x1f64_32;
        sub_14089ac80(((struct s_14014bcc0_33 *)(a1->f0x6e68_64)), 0x3d8112a9);
    }
    return;
}

void sub_1404807e0(struct s_1404807e0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v7, *v8;
    struct s_1404807e0_32 *v2;
    uint8_t v3, v12;
    bool v4, v6, v13, v14;
    uint64_t v5, v9, v10, v11;

    v1 = (void *)a5;
    v2 = (struct s_1404807e0_32 *)sub_144fa1860(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((v2->f0xe59_8 & 0x10) != 0) {
            v3 = *(uint8_t *)&g_1487670a0;
            v4 = v3 != 0;
            v5 = v4 ? (uint64_t)&g_14876701c : (uint64_t)&g_148766fec;
            v6 = v3 == 0;
            v7 = (void *)&g_148766ff8;
            v8 = (void *)&g_148767028;
            v9 = v4 ? (uint64_t)&g_148767020 : (uint64_t)&g_148766ff0;
            v10 = v4 ? (uint64_t)&g_148767024 : (uint64_t)&g_148766ff4;
            goto L_b4;
        }
    }
    v11 = sub_1450a0e20(a1, 0);
    v12 = *(uint8_t *)&g_1487670a0;
    if ((uint8_t)v11 != 0) {
        v13 = v12 != 0;
        v5 = v13 ? (uint64_t)&g_14876702c : (uint64_t)&g_148766ffc;
        v6 = v12 == 0;
        v7 = (void *)&g_148767008;
        v8 = (void *)&g_148767038;
        v9 = v13 ? (uint64_t)&g_148767030 : (uint64_t)&g_148767000;
        v10 = v13 ? (uint64_t)&g_148767034 : (uint64_t)&g_148767004;
    } else {
        v14 = v12 != 0;
        v5 = v14 ? (uint64_t)&g_14876700c : (uint64_t)&g_148766fdc;
        v6 = v12 == 0;
        v7 = (void *)&g_148766fe8;
        v8 = (void *)&g_148767018;
        v10 = v14 ? (uint64_t)&g_148767014 : (uint64_t)&g_148766fe4;
        v9 = v14 ? (uint64_t)&g_148767010 : (uint64_t)&g_148766fe0;
    }
L_b4:
    *(uint32_u *)a2 = *(uint32_u *)v5;
    *(uint32_u *)a3 = *(uint32_u *)v9;
    *(uint32_u *)a4 = *(uint32_u *)v10;
    *(uint32_u *)v1 = *(uint32_u *)(v6 ? (uint64_t)v7 : (uint64_t)v8);
    return;
}

void sub_140480940(struct s_140480940_0 *a1)
{
    void *v1, *v2, *v4;
    uint32_t v3;
    uint64_t v5, v6, v8, v9, v10, v13;
    struct s_140066b50_0 *v7;
    struct s_140480940_32 *v11, *v12;
    uint8_t v14;
    uint8_t local_31;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_1453c06e0(v3) == 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v3) == 0) {
        sub_140a8a5d0(((struct s_1400016d0_33 *)(v1)));
        v4 = (void *)a1->f0x720_64;
        if (v4 == NULL) {
            sub_141ca7af0(a1);
            v4 = (void *)a1->f0x720_64;
            if (v4 == NULL) {
                return;
            }
        }
        VCALL(v4, 0)(v4); return;
    }
    if (sub_144e58980(v3) != 0) {
        v5 = sub_144dd7540(v3);
        if (v5 == 0 || ((*(uint8_t *)(v5 + 18) & 0x20) == 0 && (*(uint8_t *)(v5 + 57) & 2) == 0)) {
            return;
        }
    }
    sub_140d7c210(a1);
    sub_142069710(a1);
    sub_1420697a0(a1);
    v6 = sub_144e6ea40(*(uint32_u *)v2);
    if (v6 == 0) {
        sub_1439aac00(a1); return;
    }
    v7 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v6)));
    v8 = sub_14044d3a0(v7, 0x50a7be76);
    v9 = sub_14044d3a0(v7, 0x85f13c30);
    v10 = sub_140066b50(v7, 0xbff67458);
    if ((uint8_t)v9 != 0 || (uint8_t)v8 != 0 || (uint8_t)v10 != 0) {
        sub_1416b07b0(a1);
        if (a1->f0x710_32 == 0) {
            sub_14199d330(a1);
        }
    } else {
        sub_14143f330(a1);
        if (a1->f0x710_32 != 0) {
            sub_1419682a0(a1);
        }
    }
    if (a1->f0x710_32 != 0) {
        v11 = (struct s_140480940_32 *)a1->f0x2148_64;
        if (v11 != NULL) {
            sub_140e16b00(((struct s_140e16b00_0 *)(((char *)((void *)v11)) + 0x30820)));
        }
    }
    v12 = (struct s_140480940_32 *)a1->f0x2148_64;
    if (__builtin_expect(!!(v12 == NULL), 1)) {
        sub_1439aac00(a1); return;
    }
    local_30 = v12->f0x359d0_32;
    sub_1404b8950(v7, 0x785a7465, &local_30, 0x8000);
    if ((v12->f0x35c16_8 & 0x10) == 0 || v12->f0x35406_16 == 255) {
        sub_1400b25e0(v7, 0xadd2df73);
        sub_1400b25e0(v7, 0x785a7465);
    } else {
        v13 = ((uint64_t)(sub_14077b010(((void *)(v12->f0x15348_64)), v12->f0x15350_16, 0xa12de3bc)));
        if (v13 != 0) {
            v14 = *(uint8_t *)(v13 + 72);
            local_2c = *(uint8_t *)(v13 + 73);
            local_31 = v14;
            sub_1404b8950(v7, 0xadd2df73, &local_2c, 0x8000);
            sub_140264ac0(v7, 0xe6d247de, &local_31, 0x8000);
        }
    }
    sub_1439aac00(a1); return;
}

void sub_140480b90(struct s_140480b90_0 *a1)
{
    uint64_t r14;
    void *v1, *v2, *v27, *v29;
    int32_t v3, v15, v16;
    struct s_140480b90_32 *v4;
    uint64_t v5, v10, v11, v13, v23, v25;
    struct s_140480b90_33 *v6;
    struct s_140480b90_34 *v7;
    struct s_140480b90_35 *v8;
    struct s_140480b90_36 *v9;
    uint8_t v12, v14, v18, v19, v22, v24;
    struct s_140480b90_40 *v17;
    struct s_140480b90_41 *v20;
    struct s_140480b90_44 *v21;
    struct s_140480b90_45 *v26;
    struct s_140480b90_46 *v28;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140480b90_32 *)sub_1450e1520(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_140480b90_33 *)v4->f0x90_64;
        if (v6 != NULL) {
            v7 = (struct s_140480b90_34 *)v6->f0x20_64;
            if (v7 != NULL) {
                v5 = v7->f0x28_64;
                if (v5 != 0) goto L_b9;
            }
        }
        v8 = (struct s_140480b90_35 *)v4->f0x88_64;
        if (v8 == NULL) {
            v5 = 0;
        } else {
            v9 = (struct s_140480b90_36 *)v8->f0x20_64;
            if (v9 == NULL) {
                v5 = 0;
            } else {
                v5 = v9->f0x28_64;
            }
        }
    }
L_b9:
    v10 = sub_14534aec0(v3);
    v11 = sub_145269790(v3);
    v12 = 1;
    if ((uint8_t)v11 != 0) {
        v13 = (r14 & 0xffffffffffffff00) | 1;
    } else {
        v13 = (uint32_t)sub_1451540e0(v3, 1);
    }
    if (v5 == 0) {
        if (sub_144f3a0f0(a1, 0, 0) == 0) {
            v14 = 0;
        } else if (*(uint32_u *)(*(uint64_u *)(sub_144f3a0f0(a1, 0, 0) + 40) + 4) != 1) {
            v14 = 1;
        } else {
            v15 = *(uint32_u *)(sub_144f3a0f0(a1, 0, 0) + 196);
            v14 = (uint8_t)sub_1450aae20(v15);
        }
        if ((uint8_t)v10 == 0) {
            v12 = (uint8_t)v13 | v14;
        }
    }
    a1->f0x17c0_8 = v12;
    v16 = *(uint32_u *)v2;
    v17 = (struct s_140480b90_40 *)sub_144d9f7c0(v16);
    if (v17 == NULL) {
        sub_142dc8de0(a1);
        v18 = a1->f0x17c0_8;
        v19 = v18;
        if (v18 == 0) goto L_b46;
    } else {
        v20 = (struct s_140480b90_41 *)v17->f0x1eb0_64;
        v21 = ((struct s_14006a130_0 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(v16) + 1640) + 32)));
        if (v21 != NULL && (v21->f0xd0_32 & 0x7ff) == 267) {
            if (__builtin_expect(!!(v12 == 0), 1)) {
                if (v20 != NULL && a1->f0x17b8_64 == 0) {
                    sub_140a8fa20(((struct s_140a8fa20_0 *)(v17)), ((struct s_1400016d0_33 *)(v21)));
                }
            } else {
                sub_141918360(v17, ((struct s_1400016d0_33 *)(v21)));
            }
            v20 = (struct s_140480b90_41 *)v17->f0x1eb0_64;
        }
        sub_142dc8de0(a1);
        v22 = a1->f0x17c0_8;
        if (v22 == 0) {
            v19 = v22;
            goto L_b46;
        }
        if (v20 != NULL) {
            sub_141fdba70(a1, ((struct s_141fdba70_1 *)(v20)));
            sub_1413b8cf0(a1, ((struct s_1413b8cf0_1 *)(v20)));
            v23 = v17->f0x1e68_64;
            v20->f0x527_8 = 1;
            v20->f0x4a8_8 = 0;
            v24 = v23 != 0;
            v25 = sub_144e238f0(*(uint32_u *)v2);
            if ((uint8_t)v25 == 0 || a1->f0x17c4_8 == 0) {
                v26 = (struct s_140480b90_45 *)v17->f0x1f30_64;
                if (v26 != NULL) {
                    if (v23 != 0 && a1->f0x17c1_8 == 0) {
                        VCALL(v26, 1)(v26);
                        v26->f0x99_8 = 0;
                        v25 = (uint32_t)v25;
                    }
                    if ((v26->f0x99_8 & (uint8_t)v25) == 0) {
                        VCALL(v26, 3)(v26, v1);
                        v26->f0x99_8 = 1;
                    }
                }
            }
            a1->f0x17c1_8 = v24;
            v27 = (void *)v20->f0x20_64;
            if (v27 != NULL) {
                if ((uint8_t)sub_145272f60(((char *)(v27)) + 24, 0, 12) != 0) {
                    v28 = (struct s_140480b90_46 *)((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(*(uint32_u *)v2, 0);
                    if (v28 != NULL) {
                        v28->f0xe6f_8 = v28->f0xe6f_8 | 0x40;
                    }
                }
            }
            sub_142dc82a0(((struct s_142dc82a0_0 *)(a1)), ((struct s_1400016d0_33 *)(v1)), ((struct s_142dc82a0_2 *)(v20)));
            sub_142dc8680(a1);
            goto L_b45;
        }
    }
    sub_142dc82a0(((struct s_142dc82a0_0 *)(a1)), ((struct s_1400016d0_33 *)(v1)), 0);
    sub_142dc8680(a1);
    v20 = NULL;
L_b45:
    sub_140b5c440(((struct s_1400016d0_33 *)(v1)), ((struct s_14053eac0_37 *)(v20)));
    sub_1414757b0(a1, ((struct s_1400016d0_33 *)(v1)));
    sub_140a2f420(((struct s_140001440_32 *)(v1)));
    sub_141fdbc80(((struct s_140001440_32 *)(v1)));
    v19 = a1->f0x17c0_8;
L_b46:
    v29 = ((char *)((void *)a1)) + 5968;
    if ((v19 & 1) == 0) {
        sub_141fdb730(((struct class_1463786a0 *)(a1)));
    } else {
        sub_140558190(((struct s_140558190_0 *)(a1)));
    }
    sub_142c2efb0(((struct s_14041fe40_0 *)(v29)), ((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0))); return;
}

void sub_140480eb0(struct s_140480eb0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t r13;
    struct s_140480eb0_33 *v1;
    uint32_t v2, v3, v10, v11, v12, v14, v15, v19, v25, v26;
    struct s_140480eb0_34 *v4;
    struct s_140480eb0_35 *v5;
    struct s_140480eb0_36 *v6;
    struct s_140480eb0_37 *v7;
    struct s_140480eb0_39 *v8;
    struct s_14089e730_0 *v9;
    struct s_140480eb0_1 *v13;
    uint64_t v16, v20, v22, v27, v31, v35;
    uint8_t v17, v18, v21, v23, v24, v29, v33;
    struct s_140480eb0_40 *v28;
    struct s_140480eb0_42 *v30, *v34;
    struct s_140480eb0_43 *v32;
    uint32_t local_44;

    v1 = (struct s_140480eb0_33 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = *(uint32_u *)156;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_140480eb0_34 *)sub_1450e1520(v3);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v2 = v3;
        } else {
            v5 = (struct s_140480eb0_35 *)v4->f0x90_64;
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                a1->f0x133_16 = 0;
                return;
            }
            v6 = (struct s_140480eb0_36 *)v5->f0x20_64;
            if (v6 == NULL) {
                a1->f0x133_16 = 0;
                return;
            }
            v7 = (struct s_140480eb0_37 *)v6->f0x28_64;
            if (v7 == NULL) {
                a1->f0x133_16 = 0;
                return;
            }
            if (*(int8_t *)(v7->f0x10_64 + 849) < 0) {
                a1->f0x133_16 = 0;
                return;
            }
            v2 = v3;
        }
    }
    v8 = (struct s_140480eb0_39 *)sub_144da6540(v2);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = (struct s_14089e730_0 *)v8->f0x10a8_64;
    } else {
        v9 = NULL;
    }
    v10 = (r13 & 0xffffffffffffff00) | a1->f0x133_8;
    a1->f0x133_8 = 0;
    if ((uint8_t)sub_145268800(v1) == 0) {
        if (v9 != NULL) {
            v11 = (uint32_t)sub_14089e730(v9, 1, (a3 & 0xffffffffffffff00) | 1, 0, 0, 1);
            a2 = __clobbered_rdx;
        } else {
            v11 = 0;
        }
    } else {
        v11 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
    v12 = a1->f0x4_32;
    local_44 = v11;
    if (v12 != 0) {
        v13 = (struct s_140480eb0_1 *)a1->f0x8_64;
        v15 = v13->f0x34_32;
        v14 = a1->f0x128_32;
        if (((v14 == 1) & (v15 < 2)) == 1) {
            if (__builtin_expect(!!((uint8_t)sub_140481330(v12, v13, 0xbc9403c8) != 0), 0)) {
                a2 = (uint64_t)v13;
            } else {
                v16 = sub_140481330(v12, v13, 0xa56b09f2);
                if (v12 != 1 && (uint8_t)v16 == 0) {
                    a2 = (uint64_t)v13;
                    v2 = v15;
                    v17 = 1;
                    v18 = v10;
                    goto L_b11;
                }
                a2 = (uint64_t)v13;
            }
        }
        v19 = ((v15 & 0xfffffffe) ^ 2) | (v14 ^ 1);
        if (__builtin_expect(!!(v19 != 0), 0)) {
            v2 = v19;
            v17 = 0;
            v18 = v10;
        } else if ((uint8_t)sub_140481330(v12, v13, 0xbc9403c8) != 0) {
            v2 = v19;
            a2 = (uint64_t)v13;
            v17 = 0;
            v18 = v10;
        } else {
            v20 = sub_140481330(v12, v13, 0xa56b09f2);
            a2 = (uint64_t)v13;
            v2 = v19;
            v17 = ((uint8_t)v20 ^ 1) & (v12 != 1);
            v18 = v10;
        }
    } else {
        v17 = 0;
        v18 = v10;
    }
L_b11:
    v21 = a1->f0x134_8;
    a1->f0x134_8 = 0;
    v22 = sub_145268800(v1);
    v23 = 1;
    if (__builtin_expect(!!((uint8_t)v22 == 0), 0)) {
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v24 = (uint8_t)sub_14089f280(v9, (a2 & 0xffffffffffffff00) | 1);
            v25 = a1->f0x4_32;
        } else {
            v25 = v12;
            v24 = 0;
        }
    } else {
        v25 = v12;
        v24 = 1;
    }
    if (v25 != 0) {
        v26 = *(uint32_u *)(a1->f0x8_64 + 52);
        if (v26 > 1) {
            v23 = (v26 & 0xfffffffe) != 2;
        } else {
            v23 = 0;
        }
    }
    v27 = sub_140481200(v1);
    if (((uint8_t)v11 & v17) != 0 || (uint8_t)v27 != 0) {
        a1->f0x133_8 = 1;
        return;
    }
    if (v18 != 0) {
        v28 = (struct s_140480eb0_40 *)sub_144f3a0f0(((void *)(a1->f0x28_64)), 0, 0);
        v29 = 1;
        if (v28 != NULL && *(uint32_u *)(v28->f0x28_64 + 4) == 9) {
            v29 = (uint8_t)sub_1450aae20(v28->f0xc4_32);
        }
        v30 = (struct s_140480eb0_42 *)a1->f0x20_64;
        if (v30 == NULL) {
            v31 = 0;
        } else {
            v31 = sub_1411f9e80(v30->f0xc4_32);
        }
        if (((uint8_t)v11 & (v29 | (uint8_t)v31)) == 1) {
            a1->f0x133_8 = 1;
            return;
        }
    }
    if ((v23 | (v24 ^ 1)) == 0) {
        a1->f0x134_8 = 1;
        return;
    }
    if (v21 == 0) {
        return;
    }
    v32 = (struct s_140480eb0_43 *)sub_144f3a0f0(((void *)(a1->f0x28_64)), 0, 0);
    v33 = 1;
    if (v32 != NULL && *(uint32_u *)(v32->f0x28_64 + 4) == 9) {
        v33 = (uint8_t)sub_1450aae20(v32->f0xc4_32);
    }
    v34 = (struct s_140480eb0_42 *)a1->f0x20_64;
    if (v34 == NULL) {
        v35 = 0;
    } else {
        v35 = sub_1411f9e80(v34->f0xc4_32);
    }
    if ((v24 & (v33 | (uint8_t)v35)) != 1) {
        return;
    }
    a1->f0x134_8 = 1;
    return;
}

int8_t sub_140481200(struct s_140481200_0 *a1)
{
    uint32_t v1;
    struct s_140481200_32 *v2;
    struct s_144f3ea40_0 *v3;
    void *v4;
    struct s_140481200_33 *v5;
    uint64_t v6;
    struct s_140481200_35 *v7;

    if ((uint8_t)sub_1404812f0(a1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1404812c0(a1) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140481200_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144f3ea40_0 *)v2->f0x650_64;
    if (__builtin_expect(!!(sub_144f3ea40(v3, 336) == 0), 0)) {
        if (sub_144f3ea40(v3, 337) == 0) {
            return 0;
        }
    }
    v4 = (void *)sub_144f3a1d0(v1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140481200_33 *)sub_144f3a0a0(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = sub_1411f9e80(v5->f0xc4_32);
    if ((uint8_t)v6 != 0) {
        if (*(uint32_u *)(v5->f0x28_64 + 4) == 7) {
            return 1;
        }
        v7 = (struct s_140481200_35 *)v5->f0x10_64;
        if (v7 != NULL) {
            return v7->f0x4_32 == 7;
        }
    }
    return 0;
}

int8_t sub_1404812c0(struct s_1404812c0_0 *a1)
{
    struct s_1404812c0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1404812c0_32 *)sub_144fa1860(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL && (v1->f0xe6f_8 & 0x20) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1404812f0(struct s_1404812f0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            return sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x2a89d3cf);
        }
    }
    return 0;
}

int8_t sub_140481330(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t v4;
    bool v5;

    if (a1 != 0) {
        v1 = a1;
        v2 = v1 * 72 - 72;
        v3 = 0;
        v4 = v1 * 9;
        for (;;) {
            v5 = *(uint32_u *)(((char *)(a2)) + v3 + 48) == a3;
            v4 = v5;
            if (v5) {
                return v4;
            }
            if (v2 == v3) {
                return v4;
            }
            v3 = v3 + 72;
        }
    }
    return 0;
}

void sub_140481360(struct s_140481360_0 *a1, struct s_140481360_1 *a2)
{
    uint32_t v1, v8;
    void *v2, *v3;
    uint64_t v4;
    struct s_1404815e0_0 *v5;
    struct s_140a8f5d0_1 *v6;
    struct s_140481550_2 *v7;
    uint32_t local_24;

    v1 = a2->f0x308_32;
    v2 = ((char *)((void *)a2)) + 48;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 == 2) {
            if (a2->f0x350_8 == 0) {
                a2->f0x350_8 = 1;
            }
        }
    } else {
        if (__builtin_expect(!!(a2->f0x320_32 == 0), 0)) {
            if (a2->f0x350_8 != 0) {
                return;
            }
            a2->f0x350_8 = 1;
            return;
        }
        if (__builtin_expect(!!(a2->f0x389_8 == 1), 0)) {
            v3 = (void *)sub_1404820f0(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x30_64 + 156)) + 1632))));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 146))(v3, a2)   != 0) goto L_b4;
            }
            if (a2->f0x350_8 == 0) {
                a2->f0x350_8 = 1;
            }
            sub_140a8f5c0(a2, 1);
            if (__builtin_expect(!!(a2->f0x338_8 == 0), 0)) {
                a2->f0x338_8 = 1;
            }
            sub_14544f210(((struct class_14641c458 *)(v2)));
            if (a2->f0x460_8 == 0) {
                a2->f0x460_8 = 1;
            }
        } else {
            sub_140482070(a2);
            v4 = sub_1411e6680(a2);
            sub_140481660(((struct s_140001440_32 *)(a1->f0x30_64)), v4);
        }
    }
L_b4:
    v5 = (struct s_1404815e0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x30_64 + 156));
    v6 = (struct s_140a8f5d0_1 *)sub_14047f620(((struct class_14641c458 *)(v2)));
    if (v6 != NULL) {
        sub_140a8f5d0(*(uint32_u *)(a1->f0x30_64 + 156), v6);
        if (v5 == NULL) goto L_b8;
    } else {
        if (v5 == NULL) goto L_b8;
        sub_1404815e0(v5);
    }
    v7 = (struct s_140481550_2 *)sub_14047f650(((struct class_14641c458 *)(v2)), 0xffffffff);
    sub_140481550(v5, ((struct class_1461bf888 *)(((char *)((void *)a2)) + 912)), v7);
    sub_140481ff0(((struct s_140481ff0_0 *)(v5)));
L_b8:
    sub_140481510(&local_24);
    v8 = local_24;
    if (a2->f0x380_32 == v8) {
        return;
    }
    a2->f0x380_32 = v8;
    return;
}

void *sub_140481510(void *a1)
{
    sub_140481530(a1);
    return a1;
}

int32_t sub_140481530(void *a1)
{
    uint64_t v1;

    v1 = sub_14088d610();
    *(uint32_u *)a1 = v1;
    return v1;
}

void sub_140481550(void *a1, struct s_140481550_1 *a2, struct s_140481550_2 *a3)
{
    uint64_t v1;
    float v2;

    v1 = sub_1451565c0(a2->f0x40_32, a2->f0x58_32);
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    if ((uint8_t)v1 == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 5))(a3)   == 0) {
        return;
    }
    if (__builtin_expect(!!(a3->f0x1b0_8 == 1), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_145311e60(((char *)((void *)a3)) + 320) == 0), 1)) {
            return;
        }
    } else {
        v2 = a3->f0x130_f32;
        if (v2 == 40000.0f) {
            return;
        }
    }
    sub_140f20b70(((struct class_1461bf888 *)(((char *)(a1)) + 5312)), a2); return;
}

void sub_1404815e0(struct s_1404815e0_0 *a1)
{
    uint32_t v1;
    struct s_140a8fd70_0 *v2;
    uint8_t local_a8[8];
    uint8_t local_a0[144];

    a1->f0x21c_8 = 0;
    a1->f0x220_32 = 0xf853cacd;
    v1 = a1->f0x218_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_140a8fd70_0 *)sub_1403fb7d0(v1);
        if (v2 != NULL) {
            ((struct class_1465f67f8 *)((struct class_1465f67f8 *)local_a8))->ctor(((struct s_1401180c0_34 *)(a1->f0xd0_64)), v2);
            memcpy(((char *)((void *)a1)) + 224, local_a0, 136);
            a1->f0x168_64 = *(uint64_u *)&local_a0[136];
        }
    }
    return;
}

void sub_140481660(struct s_140481660_0 *a1, uint64_t a2)
{
    struct s_140481660_32 *v1;
    void *v2;

    if (__builtin_expect(!!(a1 != NULL && a2 != 0), 1)) {
        v1 = (struct s_140481660_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)v1->f0x660_64;
            VCALL(v2, 8)(v2, a2, 0);
            VCALL(&v1->f0x640_64, 5)(((char *)((void *)v1)) + 1600); return;
        }
    }
    return;
}

void class_1465f5bf0::vf8(struct class_1463ca1c0 *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = (uint32_t)a3;
    if (__builtin_expect(!!(*(uint64_u *)(((char *)((void *)this)) + (v1 << 3) + 32) == (uint64_t)a2), 0)) {
        return;
    }
    if (this->f0x190_32 == (uint32_t)a3) {
        sub_140637e70(((struct s_140050480_35 *)(this)), this->f0x188_32);
        a3 = v1;
    }
    sub_140481720(((struct class_1465f5ad0 *)(this)), a2, a3); return;
}

void sub_140481720(struct class_1465f5ad0 *a1, struct s_140481920_1 *a2, uint32_t a3)
{
    struct s_1450cb0e0_0 *v1;
    uint8_t local_110[224];
    uint64_t local_30;

    ((struct class_1465f5d10 *)((struct class_1465f5d10 *)local_110))->ctor(((struct s_1400016d0_33 *)(a2)), a3);
    ((struct class_1461fcc80 *)(a1))->sub_140481920(a2, a3, ((struct class_1465f5d10 *)(local_110)));
    v1 = (struct s_1450cb0e0_0 *)local_30;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &local_30);
    }
    local_30 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
    return;
}

void sub_140481790(struct class_146209880 *a1)
{
    void *v1;

    if (a1->f0x88_64 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 128;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
    sub_1414a7eb0(((struct s_14046d820_33 *)(*(uint64_u *)&g_149dc5c20)), ((struct s_1414a7eb0_1 *)(a1->f0x88_64)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620)));
    sub_141f98300(((struct s_141f98300_0 *)(v1)), 0); return;
}

struct class_1465f5d10 *class_1465f5d10::ctor(struct s_1400016d0_33 *a2, uint32_t a3)
{
    struct class_1465f5d10 *self = this;
    ((struct class_146209880 *)((struct class_146209880 *)self))->ctor();
    self->vt = ((struct class_1465f5d10_vtbl *)((void *)&g_1465f5d10));
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    self->f0xa0_64 = (uint64_t)&self->f0xa0_64;
    self->f0xa8_32 = 0;
    self->f0xb8_32 = 0;
    self->f0xbc_8 = 0;
    self->f0xb0_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)self)) + 192) = *(uint128_u *)&g_14ab767a0;
    self->f0xd0_64 = *(uint64_u *)&g_14ab767b0;
    self->f0xd8_32 = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(((char *)((void *)self)) + 160)));
    self->f0xe0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)self)) + 224);
    }
    self->f0xe8_32 = a3;
    self->f0x10_32 = 72;
    return self;
}

uint64_t class_1461fcc80::sub_140481920(struct class_1463ca1c0 *a2, int32_t a3, struct class_1465f5d10 *a4)
{
    void *v1;
    struct s_14529f970_1 *v2;
    struct s_140481920_32 *v3;
    uint64_t v4, v6;
    uint32_t v5;
    uint8_t v7;

    this->sub_140481c70(a4, (uint32_t)a3);
    v1 = ((char *)((void *)this)) + ((uint64_t)(uint32_t)a3 << 3) + 32;
    v2 = ((struct class_1463ca1c0 *)(*(ptr_u *)v1));
    if (__builtin_expect(!!((void *)v2 == a2), 0)) {
        if (__builtin_expect(!!(a2 == NULL || this->f0x10_32 != (uint32_t)a3), 1)) {
            return (uint64_t)v2;
        }
    } else {
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_14529f970(this, v2);
        }
        sub_1452dfc40(v1, a2);
        sub_14529fa30(this);
        v3 = ((struct s_140481920_32 *)(*(ptr_u *)v1));
        if (v3 != NULL) {
            v3->f0x10_64 = this->f0x8_64;
            VCALL(v3, 41)(v3);
            VCALL(v3, 39)(v3);
            v4 = *(uint64_u *)v1 + 208;
            *(uint32_u *)v4 = (*(uint32_u *)v4 & 0xfffc3fff) | (((uint32_t)a3 & 0xf) << 14);
            this->vt->vf13(this, *(uint64_u *)v1);
        }
        v5 = this->f0x10_32;
        if (v5 < 0) {
            return v5;
        }
        a2 = ((struct class_1463ca1c0 *)(*(ptr_u *)(((char *)((void *)this)) + 32 + ((int64_t)v5 << 3))));
        if (a2 == NULL) {
            return v5;
        }
        v2 = (struct s_14529f970_1 *)(uint64_t)v5;
    }
    if ((a2->f0xc0_8 & 2) != 0) {
        return (uint64_t)v2;
    }
    v6 = sub_140482100(a2);
    v7 = (uint8_t)v6 << 1;
    this->f0xc8_8 = (this->f0xc8_8 & 0xfd) | v7;
    return (v6 & 0xffffffffffffff00) | v7;
}

uint64_t class_1465f5bf0::vf13(struct s_140481a60_1 *a2)
{
    return ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)this))->vf13(a2);
}

uint64_t class_1465f5ad0::vf13(struct s_140481a60_1 *a2)
{
    return ((struct class_1465293f0 *)((struct class_1465293f0 *)this))->vf13(a2);
}

void class_146519000::vf41()
{
    sub_144f92fb0(((struct s_140d885d0_0 *)(((char *)((void *)this)) + 1960)), ((void *)(this->f0x10_64))); return;
}

uint64_t class_1465293f0::vf13(struct s_140481a60_1 *a2)
{
    uint32_t v1, v2, v3, v7, v8, v12, v17, v20;
    struct s_140481a60_32 *v4;
    struct s_140481a60_33 *v5;
    int32_t v6, v11, v13;
    uint64_t v9, v15, v19, v22;
    int64_t v10;
    void *v14, *v16, *v18;
    struct s_140481a60_34 *v21;

    v1 = this->f0xd0_32;
    v2 = a2->f0xd0_32;
    v3 = (v1 & 7) << 11;
    a2->f0xd0_32 = (v2 & 0xffffc7ff) | v3;
    v4 = (struct s_140481a60_32 *)this->f0x8_64;
    if (v4 == NULL || v4->f0x30_8 != 3) {
        return v3;
    }
    v5 = (struct s_140481a60_33 *)sub_144da10f0(v4->f0x9c_32);
    v6 = v2 << 21;
    v7 = v6 >> 21;
    v8 = v7 - 269;
    if (v8 <= 63) {
        if (((uint64_t)0xc0000000480571f9 >> ((uint64_t)v8 & 0x3f)) & 1) {
            v9 = v7;
            v10 = (uint32_t)v6;
            goto L_b8;
        }
    }
    if (v7 == 45 || v7 == 162) {
        v9 = v7;
        v10 = (uint32_t)v6;
    } else {
        v11 = v1 << 29;
        v12 = (int32_t)(v2 << 14) >> 28;
        if (v11 == 1610612736 && (v5->f0x3c0_64 >> ((uint64_t)v2 & 0x3f)) & 1) {
            v13 = v5->f0x3b8_32;
            if (v13 >= 1) {
                v14 = ((char *)((void *)v5)) + 848;
                v15 = (int64_t)v13 << 2;
                v16 = ((char *)(v14)) + v15;
                v17 = (v12 << 8) | (v6 >> 5) | 0x3000;
                v18 = v14;
                do {
                    if ((*(uint32_u *)v18 ^ v17) >= 256) goto continue_140481bf2;
                    if (v18 == v16) break;
                    v19 = (uint64_t)v18 - (uint64_t)v14;
                    if ((uint32_t)(~v19 >> 2) == 0) break;
                    v10 = v19 & 0x3fffffffc;
                    if (*(uint32_u *)(((char *)(v14)) + v10) == -1) break;
                    v9 = v7;
                    goto L_b8;
                continue_140481bf2:
                    v18 = ((char *)(v18)) + 4;
                    v15 = v15 - 4;
                } while (v15 != 0);
            }
        }
        v20 = v11 >> 29;
        sub_142d75590(((struct s_142d75590_0 *)(((char *)((void *)v5)) + 848)), v7, v20, v12, (int32_t)(v2 << 7) >> 25);
        v9 = __clobbered_rdx;
        v10 = v20;
    }
L_b8:
    a2->f0xc0_64 = a2->f0xc0_64 | 0x100000004000;
    VCALL(a2, 87)(a2, v9, v10);
    a2->f0xc1_8 = a2->f0xc1_8 & 0xbf;
    v21 = (struct s_140481a60_34 *)VCALL(a2, 47)(a2);
    if ((uint8_t)(uint64_t)v21 == 0) {
        return (uint64_t)v21;
    }
    v21 = (struct s_140481a60_34 *)VCALL(a2, 51)(a2);
    if (v21 == NULL) {
        return (uint64_t)v21;
    }
    v22 = sub_1451565c0(v21->f0x178_32, v21->f0x190_32);
    if ((uint8_t)v22 != 0 || v21->f0x18_64 != 0) {
        v21 = (struct s_140481a60_34 *)v22;
    } else {
        v21 = (struct s_140481a60_34 *)sub_144dd79f0(v4->f0x9c_32);
        if (v21 != NULL) {
            return sub_140a2b1c0(v21);
        }
    }
    return (uint64_t)v21;
}

void class_1461fcc80::sub_140481c70(struct class_1465f5d10 *a2, int32_t a3)
{
    uint32_t v1, v2;
    int32_t v3, v4, v8, v9, v13;
    uint64_t v5, v10;
    struct s_140481c70_33 *v6;
    void *v7, *v12;
    struct s_140481c70_32 *v11;
    uint8_t local_34[4];

    v1 = a3;
    v2 = this->f0x14_32;
    v3 = this->f0x50_32;
    if (v3 <= a3) {
        this->f0x14_32 = v2;
        return;
    }
    if (__builtin_expect(!!(v2 != -1), 0)) {
        v4 = v3;
        for (;;) {
            v5 = (uint64_t)this + ((uint64_t)v1 << 3) + 32;
            v6 = ((struct s_14044be70_33 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                if ((v6->f0xc0_8 & 4) == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6, 0, a2, local_34)   == 0) {
                        v7 = *(ptr_u *)v5;
                        VCALL(v7, 6)(v7, 1, a2, local_34);
                    }
                    v4 = this->f0x50_32;
                }
            }
            v8 = v1 + 1;
            if (v8 >= v4) {
                this->f0x14_32 = v2;
                return;
            }
            v1 = v8;
        }
    }
    v9 = v3;
    for (;;) {
        this->f0x14_32 = a3;
        v10 = (uint64_t)this + ((uint64_t)v1 << 3) + 32;
        v11 = ((struct s_14044be70_33 *)(*(ptr_u *)v10));
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            if ((v11->f0xc0_8 & 4) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 6))(v11, 0, a2, local_34)   == 0) {
                    v12 = *(ptr_u *)v10;
                    VCALL(v12, 6)(v12, 1, a2, local_34);
                }
                v9 = this->f0x50_32;
            }
        }
        v13 = v1 + 1;
        if (v13 >= v9) break;
        v1 = v13;
    }
    this->f0x14_32 = v2;
    return;
}

int32_t sub_140481d80(struct s_140481d80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint64_t r9;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0xc0_8 & 2) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140481dd0(((struct s_1400c7b00_0 *)(a1)), a2, a3, r9)   == 0), 0)) {
            v1 = 0;
        } else {
            sub_140481e50(a1, (uint32_t)a2, a3);
        }
    }
    return v1;
}

int32_t sub_140481dd0(struct s_140481dd0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    int32_t v1, v4;
    uint32_t v2;
    int64_t v3;
    struct s_140481dd0_32 *v5;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 32))(a1)   == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x68_32;
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if (v1 <= 0) {
        return v2;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = ((struct s_14036c0e0_0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 32)));
        if (v5 != NULL && (v5->f0xc0_8 & 4) == 0) {
            if ((uint8_t)sub_140481dd0(((struct s_1400c7b00_0 *)(v5)), a2, a3, a4)   == 0) break;
            v4 = a1->f0x68_32;
        }
        v3 = v3 + 1;
        if (__builtin_expect(!!(v3 >= v4), 1)) {
            return v2;
        }
    }
    return 0;
}

void sub_140481e50(struct s_140481e50_0 *a1, uint32_t a2, uint64_t a3)
{
    uint128_t v1;
    uint64_t v2, v6, v7;
    void *v3, *v4, *v5;
    int64_t v8, v10;
    struct s_140481e50_33 *v9;
    struct s_140481e50_32 *v11;

    v1 = a1->f0xc0_64;
    a1->f0xc0_64 = v_shuffle32x4(v1 | 0x24, v1 & u128(0xffffff5fffffff5f, 0xffffff5fffffff5f), 0, 5, 2, 3);
    VCALL(a1, 26)(a1, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 2);
    v2 = a2;
    VCALL(a1, 33)(a1, v2, a3);
    a1->f0xc4_8 = a1->f0xc4_8 & 0xdf;
    sub_140a8f340(a1);
    v3 = (void *)a1->f0x18_64;
    if (v3 != NULL) {
        v4 = ((char *)(v3)) + 193;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 0x10;
        if ((uint8_t)sub_1404821a0((uint8_t)a1->f0xc4_32) == 0) {
            v5 = ((char *)(v3)) + 197;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 0x40;
        }
    }
    VCALL(a1, 34)(a1);
    v6 = VCALL(a1, 35)(a1);
    sub_14546c910(a1, (uint32_t)v6);
    a1->f0xc4_8 = a1->f0xc4_8 | 2;
    v7 = VCALL(a1, 8)(a1);
    if ((int32_t)a1->f0x68_32 < 1) {
        a1->f0xc0_8 = a1->f0xc0_8 & 0xdf;
        return;
    }
    if ((uint8_t)v7 == 0) {
        v8 = 0;
        for (;;) {
            v9 = ((struct class_1463ca1c0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v8 << 3) + 32)));
            if (v9 == NULL) goto continue_b18;
            if ((v9->f0xc0_8 & 4) == 0) {
                sub_140481e50(v9, v2, a3);
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1)   != 0) {
                VCALL(a1, 37)(a1, (uint32_t)v8);
            }
        continue_b18:
            v8 = v8 + 1;
            if (v8 >= (int32_t)a1->f0x68_32) {
                a1->f0xc0_8 = a1->f0xc0_8 & 0xdf;
                return;
            }
        }
    } else {
        v10 = 0;
    }
    do {
        v11 = ((struct class_1463ca1c0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v10 << 3) + 32)));
        if (v11 == NULL) goto continue_b11;
        if ((v11->f0xc0_8 & 4) == 0) {
            sub_140481e50(v11, v2, a3);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 7))(v11)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1)   == 0) goto continue_b11;
        }
        VCALL(a1, 37)(a1, (uint32_t)v10);
    continue_b11:
        v10 = v10 + 1;
    } while (v10 < (int32_t)a1->f0x68_32);
    a1->f0xc0_8 = a1->f0xc0_8 & 0xdf;
    return;
}

void sub_140481ff0(struct s_140481ff0_0 *a1)
{
    uint64_t v1, v6;
    void *v2;
    struct s_140481ff0_32 *v3;
    uint32_t v4, v5, v7;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 156);
    v3 = (struct s_140481ff0_32 *)sub_144fa1860(*(uint32_u *)v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = (v3->f0xe58_32 >> 10) & 4;
    }
    v5 = (a1->f0x15ec_32 & 0xfffffffb) | v4;
    a1->f0x15ec_32 = v5;
    v6 = sub_144ef6280(*(uint32_u *)v2);
    if (v6 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v6 + 35) & 0x20) != 0 || (*(uint8_t *)(v6 + 175) & 0x20) != 0), 0)) {
            v7 = v5 | 0x10;
            a1->f0x15ec_32 = v7;
            return;
        }
    }
    v7 = v5 & 0xffffffef;
    a1->f0x15ec_32 = v7;
    return;
}

void sub_140482070(struct s_140482070_0 *a1)
{
    struct s_140482070_32 *v1;

    if (__builtin_expect(!!(a1->f0x320_32 != 5), 1)) {
        return;
    }
    v1 = (struct s_140482070_32 *)sub_14047f650(((struct class_14641c458 *)(((char *)((void *)a1)) + 48)), 0xffffffff);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x45d_8 == 1 && a1->f0x338_8 == 0) {
        if (a1->f0x430_32 != 261) {
            a1->f0x430_32 = 261;
        }
    } else if (a1->f0x430_32 != 238) {
        a1->f0x430_32 = 238;
    }
    return;
}

uint64_t sub_1404820f0(struct s_1405c7460_0 *a1)
{
    return sub_1405c7460(a1);
}

int32_t sub_140482100(struct s_140482100_0 *a1)
{
    int32_t v1;
    struct s_140482100_32 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v7, v8;
    uint8_t local_138[48];

    if ((a1->f0xc0_8 & 1) == 0) {
        return sub_140065eb0(a1->f0xc4_32);
    }
    *(ptr_u *)&local_138[40] = a1;
    v1 = 1;
    for (;;) {
        v2 = ((struct s_140482100_32 *)(*(ptr_u *)(local_138 + ((int64_t)v1 << 3) + 32)));
        v3 = v2->f0xc4_32;
        if ((v2->f0xc0_8 & 1) == 0) {
            v4 = sub_140065eb0(v3);
        } else {
            v4 = sub_1404821a0((uint8_t)v3);
        }
        if ((uint8_t)v4 == 0) {
            v5 = 0;
            break;
        }
        v6 = v2->f0x68_32;
        v1 = v1 - 1;
        if (v6 == 0) goto continue_b12;
        v7 = (uint64_t)v6 - 1;
        do {
            if (v7 >= v6) goto continue_b11;
            v8 = *(uint64_u *)(((char *)((void *)v2)) + (v7 << 3) + 32);
            if (v8 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v1 << 3) + 40) = v8;
                v1 = v1 + 1;
            }
        continue_b11:
            v7 = v7 - 1;
        } while (v7 != -1);
    continue_b12:
        if (v1 == 0) {
            v5 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            break;
        }
    }
    return v5;
}

int8_t sub_1404821a0(uint8_t a1)
{
    return (a1 & 0xc0) != 0;
}

void sub_1404821b0(struct s_1404821b0_0 *a1, struct s_1404821b0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_21;

    if (__builtin_expect(!!(a2->f0xc8_8 != 0 || (int8_t)a2->f0xc5_8 < 0), 0)) {
        v1 = a1->f0xd0_32;
        if (v1 <= 3) {
            v2 = *(ptr_u *)(((char *)(sub_1451ba520(*(uint32_u *)(a2->f0x10_64 + 156)))) + 80);
            sub_1404828a0(&local_21, a2);
            v3 = (uint64_t)v2 + v1 + 240;
            *(uint8_t *)v3 = *(uint8_t *)v3 | local_21;
        }
    }
    return;
}

void sub_140482220(void *a1, struct s_140482220_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10;

    for (;;) {
        VCALL(a1, 14)(a1);
        v1 = a2->f0x68_32;
        if (v1 == 0) break;
        v2 = a2->f0x20_64;
        if (v2 == 0) {
            v3 = v1;
        } else {
            sub_140482220(a1, ((struct class_1463ca1c0 *)(v2)));
            v3 = a2->f0x68_32;
        }
        if (v3 < 2) break;
        v4 = a2->f0x28_64;
        if (v4 != 0) {
            sub_140482220(a1, ((struct class_1463ca1c0 *)(v4)));
            v3 = a2->f0x68_32;
        }
        if (v3 < 3) break;
        v5 = a2->f0x30_64;
        if (v5 != 0) {
            sub_140482220(a1, ((struct class_1463ca1c0 *)(v5)));
            v3 = a2->f0x68_32;
        }
        if (v3 < 4) break;
        v6 = a2->f0x38_64;
        if (v6 != 0) {
            sub_140482220(a1, ((struct class_1463ca1c0 *)(v6)));
            v3 = a2->f0x68_32;
        }
        if (v3 < 5) break;
        v7 = a2->f0x40_64;
        if (v7 != 0) {
            sub_140482220(a1, ((struct class_1463ca1c0 *)(v7)));
            v3 = a2->f0x68_32;
        }
        if (v3 < 6) break;
        v8 = a2->f0x48_64;
        if (v8 != 0) {
            sub_140482220(a1, ((struct class_1463ca1c0 *)(v8)));
            v3 = a2->f0x68_32;
        }
        if (v3 < 7) break;
        v9 = a2->f0x50_64;
        if (v9 != 0) {
            sub_140482220(a1, ((struct class_1463ca1c0 *)(v9)));
            v3 = a2->f0x68_32;
        }
        if (v3 < 8) break;
        v10 = a2->f0x58_64;
        if (v10 != 0) {
            sub_140482220(a1, ((struct class_1463ca1c0 *)(v10)));
            v3 = a2->f0x68_32;
        }
        if (v3 < 9) break;
        a2 = (struct s_140482220_1 *)a2->f0x60_64;
        if (a2 == NULL) break;
    }
    return;
}

void class_1465f5bf0::vf14(struct s_140379cb0_33 *a2)
{
    ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)this))->vf14(a2); return;
}

void class_1465f5ad0::vf14(struct s_140379cb0_33 *a2)
{
    ((struct class_1465293f0 *)((struct class_1465293f0 *)this))->vf14(a2);
    if (__builtin_expect(!!(this->f0xe0_64 == (uint64_t)a2), 0)) {
        sub_1454d6430(((char *)((void *)this)) + 224, 0); return;
    }
    return;
}

void class_1465293f0::vf14(struct s_140379cb0_33 *a2)
{
    struct s_140482380_32 *v1;
    struct s_1404823f0_0 *v2;
    uint32_t v3;

    if ((a2->f0xc5_8 & 0x10) != 0) {
        v1 = (struct s_140482380_32 *)this->f0x8_64;
        if (v1 != NULL && v1->f0x30_8 == 3) {
            v2 = (struct s_1404823f0_0 *)sub_144da10f0(v1->f0x9c_32);
            v3 = a2->f0xd0_32;
            sub_1404823f0(v2, (uint32_t)((int32_t)(v3 << 21) >> 21), this->f0xd0_32, (uint32_t)((int32_t)(v3 << 14) >> 28));
            a2->f0xc5_8 = a2->f0xc5_8 & 0xef;
        }
    }
    return;
}

void sub_1404823f0(struct s_1404823f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v6;
    struct s_1404823f0_32 *v2, *v7;
    int32_t v3;
    uint64_t v4, v8;
    void *v5;

    v1 = a2 - 269;
    if (v1 <= 63 && ((uint64_t)0xc0000000480571f9 >> ((uint64_t)v1 & 0x3f)) & 1) {
        return;
    }
    if ((uint32_t)a2 == 45 || (uint32_t)a2 == 162) {
        return;
    }
    v2 = ((struct s_1404823f0_32 *)(((char *)((void *)a1)) + 848));
    if (__builtin_expect(!!((uint32_t)a3 != 3), 0)) {
        sub_14529faa0(v2, a2, a3, a4); return;
    }
    if (!((a1->f0x3c0_64 >> (a2 & 0x3f)) & 1)) {
        return;
    }
    v3 = a1->f0x3b8_32;
    if (v3 < 1) {
        return;
    }
    v4 = (int64_t)v3 << 2;
    v5 = ((char *)((void *)v2)) + v4;
    v6 = ((uint32_t)a4 << 8) | ((uint32_t)a2 << 16) | 0x3000;
    v7 = v2;
    while ((v7->f0x0_32 ^ v6) >= 256) {
        if (v4 == 4) {
            return;
        }
        v7 = ((struct s_1404823f0_32 *)(((char *)((void *)v7)) + 4));
        v4 = v4 - 4;
    }
    if (__builtin_expect(!!(v7 == v5), 1)) {
        return;
    }
    v8 = (uint64_t)v7 - (uint64_t)v2;
    if ((uint32_t)(~v8 >> 2) == 0) {
        return;
    }
    if (*(uint32_u *)(((char *)((void *)v2)) + (v8 & 0x3fffffffc)) == -1) {
        return;
    }
    a3 = 3;
    sub_14529faa0(v2, a2, a3, a4); return;
}

void class_1465f5b60::vf14(struct s_140379cb0_33 *a2)
{
    struct s_1404824c0_32 *v1;

    v1 = (struct s_1404824c0_32 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_140500ac0(((struct s_140500ac0_0 *)(sub_144da10f0(v1->f0x9c_32))));
    }
    ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)this))->vf14(a2); return;
}

uint64_t class_1465f5c80::vf14(struct s_140379cb0_33 *a2)
{
    struct s_140482500_32 *v1;

    ((struct class_1465f5ad0 *)((struct class_1465f5ad0 *)this))->vf14(a2);
    v1 = (struct s_140482500_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v1 = (struct s_140482500_32 *)sub_144e23bb0(v1->f0x9c_32);
        if (v1 != NULL && *(uint16_u *)(((char *)((void *)v1)) + 34) != 0) {
            *(uint8_t *)(((char *)((void *)v1)) + 32) = 1;
        }
    }
    return (uint64_t)v1;
}

void sub_140482540(struct s_140482540_0 *a1)
{
    uint64_t rdi;
    uint8_t v1, v3;
    uint64_t v2, v4, v9, v11;
    void *v5;
    uint32_t v6, v10, v12;
    struct s_1402425d0_0 *v7;
    int32_t v8;
    uint64_t local_50;
    uint8_t local_48[32];

    if (*(uint8_t *)&g_146c6fa55 != 1) {
        if ((uint8_t)sub_140a813b0(((struct s_140032130_34 *)(a1))) != 0) {
            sub_1451f2580(((struct class_1466c7160 *)(a1)));
        }
        VCALL(a1, 42)(a1);
        v1 = a1->f0xdc_8;
        v2 = (rdi & 0xffffffffffffff00) | v1;
        if ((uint8_t)sub_14256f840(a1->f0xc4_32, v1) != 0) {
            sub_141f895d0(a1);
            sub_1408ff690(a1);
            v3 = a1->f0xdc_8;
            if (v3 == 0) {
                sub_1405d1da0(a1); return;
            }
            v2 = (rdi & 0xffffffffffffff00) | v3;
        }
        a1->f0xdc_8 = v2 + 1;
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        local_50 = (uint64_t)a1;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) {
            a1->f0xdc_8 = v2;
            v6 = a1->f0xc4_32;
            if ((uint8_t)sub_14256f840(v6, (uint8_t)v2) == 0) {
                VCALL(a1, 0)(a1, 1);
                return;
            }
            if (!((v6 >> 17) & 1)) {
                *(uint64_u *)v4 = 0;
                sub_141f895d0(a1);
                sub_1408ff690(a1);
                *(uint64_u *)v4 = 0;
            }
        } else {
            v7 = ((struct s_1402425d0_0 *)(*(ptr_u *)(((char *)(v5)) + 32)));
            if (v7 == NULL) {
                v8 = *(uint32_u *)&g_14ab56e50;
                if (v8 == -1) goto L_1404826db;
                v7 = ((struct s_1402425d0_0 *)(*(ptr_u *)(((char *)(v5)) + ((int64_t)v8 << 3))));
                if (v7 == NULL) goto L_1404826db;
                v9 = v8;
                v10 = v8;
            } else {
                v9 = 4;
                v10 = 4;
            }
            if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v9 + 5136) & 1) == 0) {
                *(ptr_u *)local_48 = &local_50;
                *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                *(ptr_u *)&local_48[8] = (void *)sub_14256f860;
                sub_1402425d0(v7, ((struct s_1400548c0_2 *)(local_48)));
                v11 = *(uint64_u *)(*(uint64_u *)v4 + 256);
                if (v11 == 0) {
                    return;
                }
                ((fn_t)v11)(v10);
                return;
            }
        L_1404826db:
            a1->f0xdc_8 = v2;
            v12 = a1->f0xc4_32;
            if ((uint8_t)sub_14256f840(v12, (uint8_t)v2) == 0) {
                VCALL(a1, 0)(a1, 1);
                return;
            }
            if (!((v12 >> 17) & 1)) {
                *(uint64_u *)v4 = 0;
                sub_141f895d0(a1);
                sub_1408ff690(a1);
                *(ptr_u *)v4 = v5;
            }
        }
        sub_1405d1da0(a1);
    } else if (a1 != NULL) {
        VCALL(a1, 0)(a1, 1); return;
    }
    return;
}

int32_t class_146519000::vf32(uint32_t a2, struct s_140482750_2 *a3)
{
    struct s_140482750_32 *v1;
    uint64_t v2, v4, v10;
    uint32_t v3, v5, v6, v8, v9, v12;
    struct s_140482750_33 *v7;
    struct s_142db6530_0 *v11;

    v1 = (struct s_140482750_32 *)this->f0x10_64;
    v2 = a2;
    sub_14202ca20(v1->f0x9c_32);
    v3 = this->f0xd0_32;
    v4 = sub_142061f90(((struct s_140001440_32 *)(this->f0x10_64)), v3, a3);
    if (a2 != 1) {
        v5 = v3 << 7;
        if (a3 != NULL) {
            if (v5 <= 0x1ffffff && this->f0x138_64 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 34))(a3, v1, 0)   == 0) {
                    return 0;
                }
                v4 = (uint32_t)v4;
                v2 = 0;
            }
            if (a3->f0x10_32 == 148) {
                v4 = (uint32_t)v4;
                sub_141459510(this);
                sub_140af4e50(this, __noarg, ((void *)(__noarg)), __noarg);
                v2 = v4;
            }
        }
        if ((((uint8_t)v4 ^ 1) | ((uint32_t)(((int32_t)v5 >> 25) - 15) > 1)) == 0) {
            v6 = this->f0x6b4_32;
            if (v6 != 0x1ffff) {
                v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                        v2 = v7->f0x0_64;
                        if (v2 != 0) {
                            v10 = v8 * v7->f0x8_32;
                            v11 = (struct s_142db6530_0 *)sub_144da10f0(v1->f0x9c_32);
                            v4 = (uint32_t)v4;
                            if (v11 != NULL) {
                                v2 = v2 + v10;
                                sub_142db6530(v11, v2);
                            }
                        }
                    }
                }
            }
        }
    }
    v12 = (v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 == 0) {
        return v12;
    }
    sub_1438a8e30(this, a3);
    return v12;
}

void sub_1404828a0(void *a1, struct s_1404828a0_1 *a2)
{
    uint8_t v1, v2;
    int32_t v3;
    uint64_t v4, v5;
    uint8_t local_31;

    v1 = a2->f0xc8_8;
    v2 = v1;
    *(uint8_t *)a1 = v1;
    if ((int8_t)a2->f0xc5_8 > -1) {
        return;
    }
    v3 = a2->f0x68_32;
    if (v3 < 1) {
        *(uint8_t *)a1 = v2;
        return;
    }
    v4 = 0;
    do {
        if (v4 >= a2->f0x68_32) goto continue_b6;
        v5 = *(uint64_u *)(((char *)((void *)a2)) + (v4 << 3) + 32);
        if (v5 != 0) {
            sub_1404828a0(&local_31, ((struct s_1404821b0_1 *)(v5)));
            v2 = v2 | local_31;
        }
    continue_b6:
        v4 = v4 + 1;
    } while ((uint64_t)v3 != v4);
    *(uint8_t *)a1 = v2;
    return;
}

int8_t sub_140482910(struct s_140482910_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)&g_149c3a8f0;
    v2 = (v1 != (uint32_t)a2) & (v1 != -1);
    if (__builtin_expect(!!(v2 != 1), 1)) {
        return v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
        a1->f0xe8_32 = (a1->f0xe8_32 & 0xffffff7f) | (uint8_t)((uint32_t)a2 << 7);
    }
    return v2;
}

void sub_1404829a0(struct s_1404829a0_0 *a1, struct s_1404829a0_1 *a2)
{
    struct s_1404829a0_32 *v1;
    uint64_t v2;
    uint128_t v3, v5, v6, v7, v8, v10;
    float v4;
    struct s_140902f30_0 *v9;
    void *v11;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return;
    }
    v1 = (struct s_1404829a0_32 *)sub_145418c80(((struct class_14641c458 *)(((char *)((void *)a2)) + 48)), a2->f0x3e8_32, a2->f0x400_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_88 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_88, &local_58);
    VCALL(v1, 6)(v1, &local_68);
    local_78 = local_68;
    sub_140483990(&local_98, ((struct class_1463e5de0 *)(*(uint64_u *)(v2 + 32))), ((struct s_1400044d0_16 *)(&local_58)), &local_78);
    v3 = local_68;
    v4 = v1->f0x2f4_f32;
    v5 = v_fsub32x4(v3, local_58);
    v6 = v_fmul32x4(v5, v5);
    v7 = (uint128_t)as_u32(v4 * v4);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        sub_140a8f5c0(((struct s_14047f350_1 *)(a2)), 1);
    } else {
        v9 = (struct s_140902f30_0 *)a1->f0x11e8_64;
        if (v9 != NULL) {
            v10 = v_shuffle32x4(v3, local_98, 0, 1, 6, 3);
            v11 = ((char *)((void *)v1)) + 96;
            sub_140902f30(v9, ((struct s_1409027d0_1 *)(v11)));
            sub_140904a20(v9, ((struct s_1409027d0_1 *)(v11)), 0);
            *(uint128_t *)(((char *)((void *)v9)) + 0x27a0) = v10;
        }
    }
    return;
}

__regs_t sub_140482ae0(struct s_140482ae0_0 *a1, struct s_140482ae0_1 *a2, struct s_140482ae0_2 *a3)
{
    uint64_t rax;
    uint128_t xmm0;
    uint8_t v1;
    struct s_140482ae0_32 *v2;
    struct s_140482ae0_33 *v3;
    struct s_140482ae0_41 *v4, *v6;
    uint32_t v5, v7, v25, v26, v27, v28, v30, v33, v44, v58;
    uint64_t v8, v47;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v29, v34, v36, v37, v38,
        v40, v41, v42, v62, v63, v64;
    struct s_140482ae0_42 *v16;
    void *v17, *v57;
    struct s_140482ae0_43 *v24;
    struct s_140482ae0_35 *v31, *v52;
    float v32, v35, v39, v43, v45, v46, v53, v54, v61;
    struct s_140482ae0_39 *v48, *v56;
    struct s_140482ae0_34 *v49;
    struct s_1405bc390_1 *v50;
    struct s_1405bc390_0 *v51;
    struct s_140482ae0_38 *v55;
    struct s_140482ae0_40 *v59;
    uint64_t v60;
    uint8_t local_1ac[12];
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint8_t local_190[56];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[97];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a2 == NULL;
    if (((a3 == NULL) | v1) != 0) {
        return __regs(  (rax & 0xffffffffffffff00) | v1,   xmm0);
    }
    v2 = (struct s_140482ae0_32 *)sub_145418c80(((struct class_14641c458 *)(((char *)((void *)a3)) + 48)), a3->f0x3e8_32, a3->f0x400_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v3 = (struct s_140482ae0_33 *)v2->f0x30_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = (struct s_140482ae0_41 *)a2->f0x11e8_64;
        if (v4 != NULL) {
            sub_140904a20(v4, ((struct s_1409027d0_1 *)(&g_14aaf3f98)), 0);
        }
        return __tailcall(sub_140a8f5c0(((struct s_14047f350_1 *)(a3)), 1));
    }
    v5 = v2->f0x38_32;
    if (__builtin_expect(!!(v5 == 1), 0)) {
        v6 = (struct s_140482ae0_41 *)a2->f0x11e8_64;
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return __regs(  (uint64_t)v2,   xmm0);
        }
        v7 = a1->f0x9c_32;
        *(ptr_u *)&local_1ac[4] = v2;
        v8 = ((uint64_t)(sub_144e371c0(v7)));
        v9 = *(uint32_u *)(v8 != 0 ? v8 + 84 : (uint64_t)&g_14abbef4c);
        if (4.0f > v6->f0x2810_f32) {
            sub_140904a20(v6, ((struct s_1409027d0_1 *)(&g_14aaf3f98)), 0);
        }
        v10 = *(uint128_t *)(((char *)((void *)v3)) + 80);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
        v16 = (struct s_140482ae0_42 *)sub_144dd79f0(v3->f0x9c_32);
        if (v16 != NULL) {
            v17 = (void *)v16->f0x11e8_64;
            if (v17 != NULL) {
                sub_140904a20(v6, ((struct s_1409027d0_1 *)(((char *)(v17)) + 0x28a0)), 0);
                v18 = *(uint128_t *)(((char *)(v17)) + 0x27a0);
                local_a8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_a8, &local_98, 0);
                v19 = v_fsub32x4(v18, local_98);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
            }
        }
        local_148 = 0;
        local_198 = 0;
        local_194 = 0;
        *(uint32_u *)local_1ac = 0;
        local_19c = 0;
        sub_14213f6c0(a1, &local_148, &local_194, &local_198, ((uint64_t)(local_1ac)), ((uint64_t)(&local_19c)));
        v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        *(uint64_u *)&local_190[20] = 0;
        *(uint64_u *)&local_190[28] = 0x3f80000000000000;
        *(uint32_u *)&local_190[36] = 0x3f800000;
        *(uint32_u *)&local_190[52] = 0;
        v25 = local_194;
        v26 = local_198;
        v27 = (uint32_t)(((uint64_t)v3 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_190[40] = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
        v28 = *(uint32_u *)local_1ac;
        v29 = local_148;
        *(uint64_u *)&local_190[44] = v29;
        *(uint32_u *)&local_190[8] = v25;
        *(uint32_u *)&local_190[4] = v26;
        v30 = local_19c;
        *(uint32_u *)&local_190[16] = v28;
        *(uint32_u *)&local_190[12] = v30;
        *(uint32_u *)local_190 = 0x10101;
        v31 = (struct s_140482ae0_35 *)a1->f0x20_64;
        if ((uint8_t)sub_144ead9e0(v31->f0x264_32) != 0) {
            v32 = *(float_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(v3->f0x20_64)), v3->f0x9c_32) + 40);
            *(float_u *)&local_190[52] = *(float_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(v31)), a1->f0x9c_32) + 40) - v32;
        }
        sub_14160def0(v6, local_190);
        local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_b8, local_138);
        local_c8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_c8, &local_158);
        v33 = v6->f0x28ac_32;
        if (v33 != 0) {
            v34 = v_fsub32x4(*(uint128_t *)local_138, local_158);
            if (v33 != 5 || (v35 = v6->f0x28a0_f32, !(1e-6f >= f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35)))) {
                v36 = v_shuffle32x4(v_fmul32x4(v34, v15), 0, 0, 1, 2, 7);
                v37 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
                v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v39 = as_f32((uint32_t)v37) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
                v40 = insert128(v37, as_u32(v39), 0, 32);
                v41 = sub_140a69710(((struct s_140341340_1 *)(((char *)((void *)v6)) + 0x28a0)));
                if (!(v39 > 1.75f)) {
                    if (__builtin_expect(!!(!(v39 > 0.1f)), 1)) {
                        if (!(0.1f > v39)) goto L_b41;
                        v42 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v43 = as_f32((uint32_t)sub_14541e760(insert128(v42, as_u32(f32_max_x86(as_f32((uint32_t)v42), v39)), 0, 32), 0.0f, 1.5f, v41, as_f32((uint32_t)v41) + 0.8f, 0));
                        v44 = -(int32_t)(v43 < 0.0f);
                        v45 = f32_min_x86(7.0f, v43);
                    } else {
                        v46 = as_f32((uint32_t)sub_14541e760(v40, 0.0f, 1.5f, v41, f32_min_x86(as_f32((uint32_t)v41), 0.25f), 0));
                        v44 = -(int32_t)(v46 < 0.0f);
                        v45 = f32_min_x86(7.0f, v46);
                    }
                    *(uint32_u *)local_138 = ~v44 & as_u32(v45);
                    *(uint32_u *)&local_138[12] = 5;
                    *(uint64_u *)&local_138[4] = 0x23f000000;
                    v47 = (uint64_t)local_138;
                } else {
                    v47 = (uint64_t)&g_14aaf3f98;
                }
                sub_140904a20(v6, ((struct s_1409027d0_1 *)(v47)), 0);
            }
        }
    L_b41:
        sub_1435411b0(v6, v9);
        sub_140906d10(((struct s_140906d10_0 *)(local_138)));
        if ((void *)&v6->f0x28b0_64 != local_138) {
            *(uint64_u *)local_138 = v6->f0x28b0_64;
            *(uint64_u *)&local_138[8] = v6->f0x28b8_64;
        }
        *(uint8_t *)&local_138[96] = *(uint8_t *)&local_138[96] | 8;
        ((void (*)(FD_ANYARGS))sub_140906eb0)(a2, local_138, 0,   &xmm0,   &v2);
        v48 = (struct s_140482ae0_39 *)a2->f0x13b0_64;
        if (v48 == NULL) {
            return __regs(  (uint64_t)v2,   xmm0);
        }
        v2 = (struct s_140482ae0_32 *)sub_144dd79f0(v3->f0x9c_32);
        if (v2 != NULL) {
            v2 = ((struct s_140482ae0_32 *)(*(ptr_u *)(((char *)((void *)v2)) + 5040)));
            if (v2 != NULL && v48->f0x2034_32 != *(uint32_u *)(((char *)((void *)v2)) + 8244)) {
                v2 = ((struct s_140482ae0_32 *)(*(ptr_u *)&local_1ac[4]));
                v2->f0x38_32 = 0;
            }
        }
    } else {
        if (v5 != 0) {
            return __regs(  (uint64_t)v2,   xmm0);
        }
        v49 = (struct s_140482ae0_34 *)sub_144dd79f0(v3->f0x9c_32);
        if (v49 != NULL) {
            v50 = (struct s_1405bc390_1 *)v49->f0x13b0_64;
            if (v50 != NULL) {
                v51 = (struct s_1405bc390_0 *)sub_1414cc750(a2);
                if (__builtin_expect(!!(v51 != NULL), 1)) {
                    v52 = (struct s_140482ae0_35 *)a1->f0x20_64;
                    if ((uint8_t)sub_144ead9e0(v52->f0x264_32) != 0) {
                        v53 = 0.0f;
                    } else {
                        v54 = *(float_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(v3->f0x20_64)), v3->f0x9c_32) + 40);
                        v53 = *(float_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(v52)), a1->f0x9c_32) + 40) - v54;
                    }
                    sub_1405bc390(v51, v50, 0, 0xffffffff, v53);
                    v55 = (struct s_140482ae0_38 *)((void * (*)(FD_ANYARGS))sub_140a69640)(a2,   &xmm0);
                    if (v55 == NULL) {
                        return __regs(  (uint64_t)v55,   xmm0);
                    }
                    v56 = (struct s_140482ae0_39 *)a2->f0x13b0_64;
                    v57 = ((char *)((void *)a3)) + 912;
                    sub_140a6a910(((struct s_140280e60_34 *)(v55)));
                    sub_140f7be80(((struct s_140280e60_34 *)(v55)), ((struct class_1461bf888 *)(v57)), ((struct s_14047f840_33 *)(v56)), ((struct s_1409027d0_1 *)(&g_14a954e40)));
                    v55->f0x28e0_8 = v55->f0x28e0_8 | 1;
                    v55->f0x276e_8 = 1;
                    v58 = a1->f0x9c_32;
                    v59 = (struct s_140482ae0_40 *)sub_144e59150(v58);
                    if (v59 != NULL) {
                        v60 = (uint32_t)sub_145418d20(v59->f0x154_32);
                        v61 = (float)v60 * 0.001f;
                        if (__builtin_expect(!!(1.0f > v61), 0)) {
                            xmm0 = insert128(__clobbered_xmm2, as_u32(v61), 0, 32);
                            v2->f0x38_32 = 1;
                            return __regs(  v60,   xmm0);
                        }
                    }
                    sub_145404590(v58, local_138);
                    v62 = *(uint128_t *)local_138;
                    v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                    xmm0 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                    if (!(0.0004f > as_f32((uint32_t)xmm0))) {
                        v60 = sub_14047f810(v55->f0x2748_32, v55->f0x2760_8, 500);
                        if (__builtin_expect(!!((uint8_t)v60 != 0), 0)) {
                            v2->f0x38_32 = 1;
                            return __regs(  v60,   xmm0);
                        }
                    }
                    ((void (*)(FD_ANYARGS))sub_140904a20)(v55, &g_14aaf3f98, 0,   &xmm0,   &v60);
                    v2->f0x38_32 = 1;
                    return __regs(  v60,   xmm0);
                }
            }
        }
        v2 = (struct s_140482ae0_32 *)((void * (*)(FD_ANYARGS))sub_140a69640)(a2,   &xmm0);
        if (v2 != NULL) {
            return __tailcall(sub_140904a20(((struct s_140280e60_34 *)(v2)), ((struct s_1409027d0_1 *)(&g_14aaf3f98)), 0));
        }
    }
    return __regs(  (uint64_t)v2,   xmm0);
}

void sub_1404832b0(struct s_1404832b0_0 *a1)
{
    struct s_1404832b0_32 *v1;

    v1 = (struct s_1404832b0_32 *)a1->f0x8_64;
    sub_1404832e0(a1, sub_1450a9ee0(((void *)(v1->f0x20_64)), v1->f0x28_16, v1->f0x14_32)); return;
}

void sub_1404832e0(struct s_1404832e0_0 *a1, void *a2)
{
    void *v1;
    struct s_1404832e0_32 *v2;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_140483350(a1);
        a1->f0xc4_32 = 3;
        a1->f0x38_32 = 0;
        v1 = (void *)a1->f0x28_64;
        if (v1 != a2) {
            v2 = (struct s_1404832e0_32 *)a1->f0x8_64;
            sub_1404ea030(a1, a2, sub_1412e1c80(((void *)(v2->f0x30_64)), v2->f0x38_16, v1, a2), 4); return;
        }
    }
    return;
}

void sub_140483350(struct s_140483350_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0xc4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_1404ea0f0(a1);
        sub_1404ea110(a1, 3, 0xffffffff);
        v2 = a1->f0xc4_32;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!(v2 == 1), 0)) {
        a1->f0x38_32 = 0;
        sub_1404ea110(a1, 3, 0xffffffff);
    }
    a1->f0xc4_32 = 3;
    return;
}

uint64_t class_146417250::vf146(uint64_t a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 47))(v1)   != 0) {
            v2 = (void *)VCALL(v1, 51)(v1);
            return VCALL(v2, 146)(v2, a2);
        }
    }
    return 0;
}

int8_t class_14640f810__vf146(uint64_t a1, struct s_140483410_1 *a2)
{
    return a2->f0x320_32 == 46;
}

void class_1465f5b60::vf3()
{
    this->f0xc8_8 = this->f0xc8_8 | 0x40;
    if (this->f0x188_8 == 1) {
        sub_140483440(this); return;
    }
    return;
}

void sub_140483440(struct class_1465f5b60 *a1)
{
    struct s_140483440_32 *v1;
    uint32_t v2, v6;
    struct s_140483440_33 *v3;
    struct s_140483440_35 *v4, *v8;
    struct s_140483440_36 *v5;
    float v7;

    a1->f0x188_8 = 0;
    v1 = (struct s_140483440_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140483440_33 *)sub_144da10f0(v2);
    v4 = ((struct s_1401645b0_0 *)(*(ptr_u *)(v3->f0x668_64 + 32)));
    v5 = (struct s_140483440_36 *)sub_144d9f7c0(v2);
    if (v5 == NULL) {
        sub_140637e40(((struct class_146628a10 *)(a1))); return;
    }
    v6 = v5->f0x16f0_32;
    if (v6 != 0xec17e58) {
        if (v6 != 0x1d9ac84f) {
            v7 = 0.0f;
            goto L_b5;
        }
    }
    v7 = v5->f0x166c_f32;
    if (v4 != NULL) {
        if (__builtin_expect(!!(v7 > 0.0f), 0)) {
            v4->f0x1ec_8 = v4->f0x1ec_8 & 0xfe;
        }
    }
L_b5:
    sub_140637e40(((struct class_146628a10 *)(a1)));
    sub_140483540(v3);
    if (__builtin_expect(!!(v7 > 0.0f), 0)) {
        v8 = ((struct s_1401645b0_0 *)(*(ptr_u *)(v3->f0x668_64 + 32)));
        if (v8 != NULL && (v8->f0xd0_32 & 0x7ff) == 267) {
            v8->f0x250_f32 = v7;
        }
    }
    return;
}

void sub_140483540(struct s_140483540_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_140483540_32 *v3;

    v1 = sub_140483680(a1);
    if (v1 != 0) {
        v2 = (void *)a1->f0x668_64;
        VCALL(v2, 8)(v2, v1, 0);
        VCALL(&a1->f0x640_64, 5)(((char *)((void *)a1)) + 1600);
        v3 = (struct s_140483540_32 *)sub_144d9f7c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v3 != NULL) {
            v3->f0x148c_16 = 257;
        }
    }
    return;
}

void class_1465f5b60::vf8(struct class_1463ca1c0 *a2, uint32_t a3)
{
    struct s_1404835b0_32 *v1;

    sub_140481720(((struct class_1465f5ad0 *)(this)), a2, a3);
    if (a3 == 0) {
        v1 = (struct s_1404835b0_32 *)this->f0x8_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_140500ac0(((struct s_140500ac0_0 *)(sub_144da10f0(v1->f0x9c_32)))); return;
        }
    }
    return;
}

void class_1463cbe70::vf5()
{
    struct s_1404835f0_32 *v1;
    uint32_t v2, v6;
    struct s_1404835f0_33 *v3;
    struct s_1404835f0_34 *v4;
    int32_t v5, v8;
    struct s_1404835f0_35 *v7;
    uint64_t v9;

    v1 = (struct s_1404835f0_32 *)this->f0x738_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1404835f0_33 *)sub_144da10f0(v2);
    v4 = (struct s_1404835f0_34 *)v3->f0x650_64;
    v5 = v4->f0x10_32;
    if (v5 < 0) {
        v6 = v2;
    } else {
        v7 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)v4)) + ((int64_t)v5 << 3) + 32)));
        if (v7 == NULL) {
            v6 = v2;
        } else {
            v8 = v7->f0xd0_32 << 21;
            if (v8 == 14680064) {
                v6 = v2;
            } else {
                v3->f0xda8_32 = v8 >> 21;
                v6 = v1->f0x9c_32;
            }
        }
    }
    v9 = ((uint64_t)(((char *)(sub_144e371c0(v6))) + 99));
    *(uint8_t *)v9 = *(uint8_t *)v9 | 8;
    *(uint32_u *)(sub_144fa1860(*(uint32_u *)(this->f0x738_64 + 156)) + 4324) = 0;
    return;
}

uint64_t sub_140483680(struct s_140483680_0 *a1)
{
    void *v1;
    struct s_140483680_32 *v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140483680_32 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 == NULL || v2->f0xed0_64 == 0) {
        return 0;
    }
    sub_1404dec70(((struct s_1400016d0_33 *)(v1)));
    return sub_1404836d0(a1);
}

uint64_t sub_1404836d0(struct s_1404836d0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v9, v12, v13, v14, v17;
    struct s_1404836d0_33 *v2;
    bool v7, v15;
    uint32_t v8, v16;
    void *v10, *v11, *v18;

    v1 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32) + 612));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v11);
        }
        ((struct class_1463c1270 *)((struct class_1463c1270 *)v11))->ctor();
    } else {
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                __trap("bp");
            }
            v12 = (uint64_t)(uint32_t)v3 << 2;
            v13 = (*(uint32_u *)(v2->f0x28_64 + v12) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v13);
            v15 = v3 == v14;
            if (v3 != v14) {
                v3 = v15 ? v3 : v14;
            } else {
                break;
            }
        }
        v16 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v17 = v2->f0x28_64 + v12;
        *(uint32_u *)v17 = *(uint32_u *)v17 | v2->f0x30_32;
        v18 = (void *)v2->f0x0_64;
        if (v18 == NULL) {
            __trap("bp");
        }
        v11 = ((char *)(v18)) + v2->f0x8_32 * (uint32_t)v3;
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v11);
        }
        ((struct class_1466508f0 *)((struct class_1466508f0 *)v11))->ctor();
    }
    return (uint64_t)v11;
}

struct class_1466508f0 *class_1466508f0::ctor()
{
    struct class_1466508f0 *self = this;
    uint64_t v1, v2;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)self))->ctor();
    self->vt = ((struct class_1466508f0_vtbl *)((void *)&g_1466508f0));
    self->f0x248_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 560) = 0;
    self->f0x240_8 = 0;
    self->f0x24c_8 = self->f0x24c_8 & 0xfc;
    self->f0x24d_16 = 0;
    self->f0x250_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 600) = 0;
    self->f0x268_32 = 0;
    self->f0x26c_64 = 0x40c90fdb;
    self->f0x274_8 = 0;
    self->f0x278_32 = 0x40c90fdb;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)self + 640)))->ctor();
    self->f0x2e0_64 = 0;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)&self->f0x2e8_64))->ctor();
    self->f0x2e8_64 = (uint64_t)&g_1466596e0;
    self->f0x2f0_64 = 0;
    self->f0x300_64 = 0;
    self->f0x308_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 784) = 0;
    self->f0x2f8_64 = (uint64_t)&g_1466dff70;
    sub_14002fc10(((char *)((void *)self)) + 800);
    self->f0x340_64 = 0;
    self->f0x348_64 = 0x1ffff00000000;
    self->f0x350_8 = 0;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 852)), 0.0f, 0.0f, 0.0f);
    self->f0x370_64 = 0;
    self->f0x378_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 896) = 0;
    self->f0x390_8 = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x10b;
    if ((*(uint8_t *)&g_14a955031 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 2048);
    }
    if ((*(uint8_t *)&g_14a9550b1 & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 2048);
    }
    self->f0xc5_8 = self->f0xc5_8 | 3;
    return self;
}

struct class_1465304f0 *class_1465304f0::ctor()
{
    this->vt = ((struct class_1465304f0_vtbl *)((void *)&g_1465304f0));
    return this;
}

void sub_140483990(void *a1, struct s_140483990_1 *a2, struct s_140483990_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v12, v13, v15, v16, v17, v18, v19, v23, v24, v29, v30,
        v34, v35, v39, v40, v44, v45, v48, v51, v52, v57, v58, v62, v63, v66, v67;
    float v8, v14, v20, v21, v22, v25, v26, v27, v28, v31, v32, v33, v36, v37, v38, v41, v42, v43, v46,
        v47, v49, v50, v53, v54, v56, v59, v60, v61, v64, v65;
    uint32_t v10, v55;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = v_fsub32x4(v1, v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6));
    if (1e-6f > as_f32(as_u32(v8) & 0x7fffffff)) {
        *(uint128_t *)a1 = *(uint128_t *)a4;
    } else {
        v9 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
        v10 = a2->f0x264_32;
        v11 = rcpps(v9);
        v12 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11);
        v13 = v_fmul32x4(v12, v3);
        v14 = f32_min_x86(*(float_u *)&g_14a94bb68, v8);
        v15 = (uint128_t)as_u32(v14 * 0.1f);
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = v_fmuladd32x4(v13, v16, v2);
        local_b8 = v17;
        ((void (*)(FD_ANYARGS))sub_140483de0)(v10, &local_b8, __noarg, v12,   &v18);
        v19 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), v18, 4, 1, 2, 3), v_shuffle32x4(v2, v2, 2, 2, 6, 7)), v_shuffle32x4(v9, v16, 4, 1, 2, 3));
        v20 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3));
        if (as_f32((uint32_t)v19) > v20) {
            v1 = v_shuffle32x4(v_shuffle32x4(v17, v18, 0, 1, 4, 3), v17, 0, 1, 2, 4);
        }
        v21 = v14 * 0.2f;
        v22 = f32_max_x86(as_f32((uint32_t)v19), v20);
        v23 = v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0), v2);
        local_c8 = v23;
        ((void (*)(FD_ANYARGS))sub_140483de0)(v10, &local_c8, __noarg, __noarg,   &v24);
        v25 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
        v26 = (as_f32((uint32_t)v24) - v25) / v21;
        if (v26 > v22) {
            v1 = v_shuffle32x4(v_shuffle32x4(v23, v24, 0, 1, 4, 3), v23, 0, 1, 2, 4);
        }
        v27 = v14 * 0.3f;
        v28 = f32_max_x86(v26, v22);
        v29 = v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v2);
        local_d8 = v29;
        ((void (*)(FD_ANYARGS))sub_140483de0)(v10, &local_d8, __noarg, __noarg,   &v30);
        v31 = (as_f32((uint32_t)v30) - v25) / v27;
        if (v31 > v28) {
            v1 = v_shuffle32x4(v_shuffle32x4(v29, v30, 0, 1, 4, 3), v29, 0, 1, 2, 4);
        }
        v32 = v14 * 0.4f;
        v33 = f32_max_x86(v31, v28);
        v34 = v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0), v2);
        local_e8 = v34;
        ((void (*)(FD_ANYARGS))sub_140483de0)(v10, &local_e8, __noarg, __noarg,   &v35);
        v36 = (as_f32((uint32_t)v35) - v25) / v32;
        if (v36 > v33) {
            v1 = v_shuffle32x4(v_shuffle32x4(v34, v35, 0, 1, 4, 3), v34, 0, 1, 2, 4);
        }
        v37 = v14 * 0.5f;
        v38 = f32_max_x86(v36, v33);
        v39 = v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0), v2);
        local_f8 = v39;
        ((void (*)(FD_ANYARGS))sub_140483de0)(v10, &local_f8, __noarg, __noarg,   &v40);
        v41 = (as_f32((uint32_t)v40) - v25) / v37;
        if (v41 > v38) {
            v1 = v_shuffle32x4(v_shuffle32x4(v39, v40, 0, 1, 4, 3), v39, 0, 1, 2, 4);
        }
        v42 = v14 * 0.6f;
        v43 = f32_max_x86(v41, v38);
        v44 = v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0), v2);
        local_108 = v44;
        ((void (*)(FD_ANYARGS))sub_140483de0)(v10, &local_108, __noarg, __noarg,   &v45);
        v46 = (as_f32((uint32_t)v45) - v25) / v42;
        if (v46 > v43) {
            v1 = v_shuffle32x4(v_shuffle32x4(v44, v45, 0, 1, 4, 3), v44, 0, 1, 2, 4);
        }
        v47 = v14 * 0.7f;
        v48 = *(uint128_t *)a3;
        v49 = a3->f0x8_f32;
        v50 = f32_max_x86(v46, v43);
        v51 = v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0), v48);
        local_118 = v51;
        ((void (*)(FD_ANYARGS))sub_140483de0)(v10, &local_118, __noarg, __noarg,   &v52);
        v53 = (as_f32((uint32_t)v52) - v49) / v47;
        if (v53 > v50) {
            v1 = v_shuffle32x4(v_shuffle32x4(v51, v52, 0, 1, 4, 3), v51, 0, 1, 2, 4);
        }
        v54 = v14 * 0.8f;
        v55 = a2->f0x264_32;
        v56 = f32_max_x86(v53, v50);
        v57 = v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0), v48);
        local_128 = v57;
        ((void (*)(FD_ANYARGS))sub_140483de0)(v55, &local_128, __noarg, __noarg,   &v58);
        v59 = (as_f32((uint32_t)v58) - v49) / v54;
        if (v59 > v56) {
            v1 = v_shuffle32x4(v_shuffle32x4(v57, v58, 0, 1, 4, 3), v57, 0, 1, 2, 4);
        }
        v60 = v14 * 0.90000004f;
        v61 = f32_max_x86(v59, v56);
        v62 = v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v60), (uint128_t)as_u32(v60), 0, 0, 0, 0), v48);
        local_138 = v62;
        ((void (*)(FD_ANYARGS))sub_140483de0)(v55, &local_138, __noarg, __noarg,   &v63);
        v64 = (as_f32((uint32_t)v63) - v49) / v60;
        if (v64 > v61) {
            v1 = v_shuffle32x4(v_shuffle32x4(v62, v63, 0, 1, 4, 3), v62, 0, 1, 2, 4);
        }
        v65 = f32_max_x86(v64, v61);
        v66 = v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v48);
        local_148 = v66;
        ((void (*)(FD_ANYARGS))sub_140483de0)(v55, &local_148, __noarg, __noarg,   &v67);
        if ((as_f32((uint32_t)v67) - v49) / v14 > v65) {
            v1 = v_shuffle32x4(v_shuffle32x4(v66, v67, 0, 1, 4, 3), v66, 0, 1, 2, 4);
        }
        *(uint128_t *)a1 = v1;
    }
    return;
}

void sub_140483de0(uint32_t a1, void *a2, uint64_t a3, uint128_t a4)
{
    struct s_144fb8980_0 *v1;
    struct s_140483de0_32 *v2;
    uint128_t local_28;

    if (!(*(float_u *)&g_14a951510 > 0.0f)) {
        local_28 = *(uint128_t *)a2;
        sub_14529ffa0(((struct s_140005030_32 *)(&local_28)), __noarg, __noarg, a4);
        v1 = (struct s_144fb8980_0 *)sub_1450f80c0(a1);
        if (v1 != NULL) {
            v2 = (struct s_140483de0_32 *)sub_144fb8980(v1, 0xffffffff, 0);
            sub_144db6300(v2->f0x20_64, v2->f0x28_64);
        }
    }
    return;
}

void sub_140483e60(struct s_140483e60_0 *a1, struct s_140483e60_1 *a2)
{
    struct s_140483e60_32 *v1;
    uint32_t v2, v5, v16, v17, v18, v20, v21, v22, v38, v45, v57, v68, v69, v98;
    struct s_140483e60_33 *v3;
    uint128_t v4, v6, v7, v13, v23, v24, v25, v27, v55, v59, v60, v61, v71, v72, v73, v76, v88, v89, v91,
        v92;
    void *v8, *v11, *v53, *v54, *v62, *v77, *v86, *v93, *v95;
    struct s_14522b9d0_1 *v9;
    uint64_t v10, v12, v15, v28, v29, v30, v32, v37, v40, v41, v43, v44, v46, v47, v63, v64, v67, v80,
        v81, v82, v84, v96;
    struct s_140483e60_36 *v14;
    uint16_t v19, v51;
    int32_t v26, v31, v39, v42, v70, v78, v79;
    v256_t v33, v34, v35;
    uint8_t v36;
    struct s_140483e60_37 *v48;
    struct s_140483e60_38 *v49;
    struct s_140483e60_40 *v50;
    struct s_140483e60_39 *v52;
    struct s_140f7be80_2 *v56;
    struct s_140483e60_41 *v58;
    struct s_140483e60_34 *v65, *v66, *v83, *v94;
    float v74, v90;
    struct s_1414c7a30_1 *v75, *v85, *v97;
    struct s_140483e60_35 *v87;
    uint8_t local_b698[96];
    uint128_t local_b638;
    uint32_t local_b61c;
    uint128_t local_b618;
    uint128_t local_b608;
    uint128_t local_b5f8;
    uint128_t local_b5e8;
    uint128_t local_b5d8;
    uint128_t local_b5c8;
    uint128_t local_b5b8;
    uint128_t local_b5a8;
    uint128_t local_b598;
    uint128_t local_b588;
    uint128_t local_b578;
    uint8_t local_b568[129];
    uint128_t local_b4d8;
    uint8_t local_b478[96];
    uint8_t local_b418[96];
    uint8_t local_b3b8[96];
    uint8_t local_b358[96];
    uint8_t local_b2f8[96];
    uint8_t local_b298[96];
    uint8_t local_b238[96];
    uint8_t local_b1d8[96];
    uint8_t local_b178[96];
    uint8_t local_b118[96];
    uint8_t local_b0b8[96];
    uint8_t local_b058[96];
    uint8_t local_aff8[96];
    uint8_t local_af98[96];
    uint8_t local_af38[96];
    uint8_t local_aed8[96];
    uint8_t local_ae78[96];
    uint8_t local_ae18[96];
    uint8_t local_adb8[96];
    uint8_t local_ad58[96];
    uint8_t local_acf8[96];
    uint8_t local_ac98[96];
    uint8_t local_ac38[96];
    uint8_t local_abd8[96];
    uint8_t local_ab78[96];
    uint8_t local_ab18[96];
    uint8_t local_aab8[96];
    uint8_t local_aa58[96];
    uint8_t local_a9f8[96];
    uint8_t local_a998[96];
    uint8_t local_a938[96];
    uint8_t local_a8d8[28];
    uint8_t local_a878;
    uint8_t local_a818[14];
    uint8_t local_a7b8[96];
    uint8_t local_a758[96];
    uint8_t local_a6f8[96];
    uint8_t local_a698[96];
    uint8_t local_a638[96];
    uint8_t local_a5d8[96];
    uint8_t local_a578[96];
    uint8_t local_a518[96];
    uint8_t local_a4b8[96];
    uint8_t local_a458[96];
    uint8_t local_a3f8[96];
    uint8_t local_a398[96];
    uint8_t local_a338[96];
    uint8_t local_a2d8[96];
    uint8_t local_a278[96];
    uint8_t local_a218[96];
    uint8_t local_a1b8[96];
    uint8_t local_a158[96];
    uint8_t local_a0f8[96];
    uint8_t local_a098[96];
    uint8_t local_a038[96];
    uint8_t local_9fd8[96];
    uint8_t local_9f78[96];
    uint8_t local_9f18[96];
    uint8_t local_9eb8[96];
    uint8_t local_9e58[96];
    uint8_t local_9df8[96];
    uint8_t local_9d98[96];
    uint8_t local_9d38[4296];
    uint8_t local_8b30[16088];
    uint8_t local_4c58[100];
    uint8_t local_4be8[52];
    uint8_t local_4b88[3076];
    uint8_t local_3f78[16132];

    __chkstk();
    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = (struct s_140483e60_32 *)sub_145418c80(((struct class_14641c458 *)(((char *)((void *)a2)) + 48)), a2->f0x3e8_32, a2->f0x400_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4c0_32;
    if (v2 > 4) {
        return;
    }
    v3 = (struct s_140483e60_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    switch ((uint64_t)v2) {
    case 0:
        local_b608 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v4 = sub_144dc3790(&local_b608, &local_b638);
        if (v1->f0x4c4_32 == 1) {
            v5 = *(uint32_u *)&g_14908fd24;
            v6 = *(uint32_u *)&g_14908fd20;
            v7 = local_b638;
            v8 = *(ptr_u *)&g_14ab7f678;
            *(uint128_t *)local_a8d8 = 0;
            *(uint64_u *)&local_a8d8[16] = 0;
            *(uint32_u *)&local_a8d8[24] = 0xffffffff;
            *(uint32_u *)&local_a8d8[12] = 0x1000388;
            local_b578 = v7;
            v9 = (struct s_14522b9d0_1 *)((void * (*)(FD_ANYARGS))sub_14150d210)(v8, &local_b578, v6, local_a8d8, v5, 0,   &v4);
            if (v9 != NULL) {
                v10 = *(uint64_u *)&g_146df5b88;
                v11 = *(ptr_u *)&g_14ab7f678;
                v12 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
                *(uint64_u *)&g_146df5b88 = v12;
                local_b618 = local_b638;
                sub_14522b9d0(v11, v9, &local_b618, local_4c58, f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fff), 2.7466658e-5f, 0.1f), 0x3f800000);
                v13 = *(uint128_t *)local_4c58;
                goto L_b35;
            }
        }
        v14 = (struct s_140483e60_36 *)sub_144e63cf0(((struct class_1463e5de0 *)(v3->f0x20_64)), v3->f0x9c_32);
        v13 = v_fsub32x4(local_b638, v_shuffle32x4(v4, (uint128_t)v14->f0x28_32, -1, -1, 4, -1));
    L_b35:
        sub_14160b070(((struct s_14160b070_0 *)(local_4c58)));
        v15 = *(uint64_u *)&g_14908fd18;
        v16 = *(uint32_u *)&g_14908fd24;
        *(uint8_t *)&local_4c58[76] = 1;
        *(uint128_t *)local_4c58 = v13;
        *(uint64_u *)&local_4c58[48] = v15;
        *(uint32_u *)&local_4c58[68] = v16;
        v17 = *(uint32_u *)&local_4c58[80];
        v18 = v17 | 0x102;
        *(uint32_u *)&local_4c58[80] = v18;
        *(uint64_u *)&local_4be8[24] = 0;
        *(uint64_u *)&local_4be8[32] = 0x100038800000000;
        *(uint64_u *)&local_4be8[40] = 0;
        *(uint32_u *)&local_4be8[48] = 0xffffffff;
        v19 = v1->f0x4bc_32;
        if ((int8_t)v19 > -1) {
            v20 = v18;
        } else {
            v21 = v17 | 0x302;
            *(uint32_u *)&local_4c58[80] = v21;
            *(uint32_u *)&local_4be8[36] = 0x100038c;
            v20 = v21;
        }
        if ((v19 >> 10) & 1) {
            *(uint32_u *)&local_4c58[80] = v20 | 0x20000;
        }
        v22 = v1->f0x490_32;
        if ((int32_t)(v22 & 0x7fffffff) < 2139095040) {
            v23 = v22;
        } else {
            v23 = sub_140440d80(v3);
        }
        v24 = cosf(v23);
        v25 = as_u128(sinf(v23)) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_141705810(a1, v23);
        sub_14160a6f0(((struct s_140082520_32 *)(local_4c58)), v3->f0x9c_32);
        sub_14160a680(local_4c58, v3->f0x9c_32);
        *(uint128_t *)&local_4c58[16] = v_shuffle32x4(v_shuffle32x4(v25, v24, 0, 4, -1, -1), v25, 0, 1, -1, 4);
        *(uint32_u *)&local_4c58[72] = v1->f0x490_32;
        local_b61c = 0;
        sub_1454cd600(((struct s_1454cd600_0 *)(&local_b4d8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_b478)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_b418)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_b3b8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_b358)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_b2f8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_b298)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_b238)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_b1d8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_b178)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_b118)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_b0b8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_b058)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_aff8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_af98)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_af38)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_aed8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_ae78)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_ae18)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_adb8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_ad58)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_acf8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_ac98)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_ac38)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_abd8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_ab78)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_ab18)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_aab8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_aa58)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a9f8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a998)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a938)));
        sub_141fd42f0(((uint64_t)(&local_b4d8)), 32, ((uint64_t)(&local_b61c)), v3);
        v26 = local_b61c;
        v1->f0x4cc_8 = 0;
        if (v26 < 1) {
            v27 = __clobbered_xmm1;
        } else {
            v28 = (uint32_t)(v26 < 32 ? v26 : 32);
            v29 = (v28 << 5) + (v28 << 6);
            v30 = 0;
            do {
                v31 = *(uint32_u *)&local_4b88[3072];
                v32 = (uint64_t)local_b698 + v30;
                v33 = *(v256_u *)(v32 + 448);
                v34 = *(v256_u *)(v32 + 480);
                v35 = *(v256_u *)(v32 + 512);
                v36 = *(uint8_t *)(v32 + 514) & 0x40;
                *(uint32_u *)&local_4b88[3072] = v31 + 1;
                v37 = (uint64_t)local_4b88 + (int64_t)v31 * 96;
                *(v256_u *)(v37 + 64) = v35;
                *(v256_u *)(v37 + 32) = v34;
                *(v256_u *)v37 = v33;
                if (v36 != 0) {
                    v1->f0x4cc_8 = 1;
                }
                v30 = v30 + 96;
            } while (v29 != v30);
            v27 = trunc128_256(v34);
        }
        v38 = *(uint32_u *)&g_14abbef40;
        *(ptr_u *)&local_b698[88] = v1;
        v1->f0x4d0_32 = v38;
        sub_140edc170(((struct s_140edc170_0 *)(local_a8d8)), v27);
        *(uint8_t *)&local_a818[13] = *(uint8_t *)&local_a818[13] | 0x10;
        *(ptr_u *)&local_b698[80] = v3;
        sub_14160a6d0(((struct s_1411ebb40_2 *)(local_a8d8)), __noarg, v3);
        v39 = *(uint32_u *)&local_9d38[4292];
        if (v39 >= 1) {
            v40 = (int64_t)v39 * 336;
            v41 = 0;
            do {
                v42 = *(uint32_u *)&local_3f78[16128];
                v43 = (uint64_t)local_8b30 + v41;
                *(uint32_u *)&local_3f78[16128] = v42 + 1;
                v44 = (uint64_t)local_3f78 + (int64_t)v42 * 336;
                memcpy(((void *)(v44)), ((void *)(v43 - 312)), 309);
                v45 = *(uint32_u *)(v43 + 8);
                v46 = *(uint64_u *)v43;
                v47 = v41 + 336;
                *(uint16_u *)(v44 + 310) = *(uint16_u *)(local_b698 + v41 + 0x2b66);
                *(uint32_u *)(v44 + 320) = v45;
                *(uint64_u *)(v44 + 312) = v46;
                v41 = v47;
            } while (v40 != v41);
        }
        v48 = (struct s_140483e60_37 *)sub_140a69640(a1);
        if (v48 != NULL) {
            v49 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_b698[80]));
            if ((uint8_t)sub_14160a7b0(((struct s_140004b40_0 *)(*(uint64_u *)&g_14ab7f678)), ((struct s_14143b1a0_1 *)(local_4c58)), ((struct s_140050480_36 *)(v49))) == 0) {
                sub_140904a20(((struct s_140280e60_34 *)(v48)), ((struct s_1409027d0_1 *)(&g_14aaf3f98)), 0);
                v50 = ((struct s_140483e60_39 *)(*(ptr_u *)&local_b698[88]));
                v50->f0x4c4_32 = v50->f0x4c0_32;
                v50->f0x4c0_32 = 1;
                v50->f0x4c8_32 = *(uint32_u *)&g_14abbef40;
            } else {
                v51 = *(uint16_u *)&local_4be8[8];
                v52 = ((struct s_140483e60_39 *)(*(ptr_u *)&local_b698[88]));
                if (v51 > 1) {
                    v53 = ((char *)((void *)a2)) + 912;
                    v54 = *(ptr_u *)local_4be8;
                    v55 = *(uint128_t *)(((char *)(v54)) + ((uint64_t)((uint32_t)v51 - 1) << 6));
                    sub_141a88a50(((struct s_141a88a50_0 *)(local_b568)));
                    *(uint8_t *)&local_b568[128] = *(uint8_t *)&local_b568[128] | 1;
                    *(uint128_t *)local_b568 = v55;
                    sub_14160a750(v54, v51, v49);
                    v56 = (struct s_140f7be80_2 *)sub_1414cc750(a1);
                    sub_14160abc0(v56, ((struct s_140040120_33 *)(local_4be8)), ((struct s_14060a5a0_3 *)(local_b568)));
                    sub_1414ce970(v56, 20.0f);
                    sub_140f7be80(((struct s_140280e60_34 *)(v48)), ((struct class_1461bf888 *)(v53)), v56, ((struct s_1409027d0_1 *)(((char *)((void *)v52)) + 96)));
                    sub_140a6a910(((struct s_140280e60_34 *)(v48)));
                    v57 = v49->f0x9c_32;
                    v58 = (struct s_140483e60_41 *)sub_144e59150(v57);
                    if (v58 != NULL) {
                        if (0.5f > (float)(int64_t)(uint64_t)(uint32_t)sub_145418d20(v58->f0x154_32) * 0.001f) goto L_b63;
                    }
                    sub_145404590(v57, &local_b588);
                    v59 = local_b588;
                    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    if (0.0004f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)))) {
                        sub_140904a20(((struct s_140280e60_34 *)(v48)), ((struct s_1409027d0_1 *)(&g_14aaf3f98)), 0);
                    } else if ((uint8_t)sub_14047f810(v48->f0x2748_32, v48->f0x2760_8, 500) == 0) {
                        sub_140904a20(((struct s_140280e60_34 *)(v48)), ((struct s_1409027d0_1 *)(&g_14aaf3f98)), 0);
                    }
                L_b63:
                    v62 = ((char *)((void *)a1)) + 560;
                    a1->f0x446_8 = 0;
                    sub_140bc5950(((struct s_140bc5950_0 *)(v62)), 0);
                    a1->f0x441_16 = 0;
                    a1->f0x443_8 = 0;
                    a1->f0x2c4_32 = 0;
                    a1->f0x330_32 = 0;
                    *(uint128_t *)(((char *)((void *)a1)) + 800) = 0;
                    a1->f0x334_64 = 0xffffffffffffffff;
                    a1->f0x33c_8 = 0;
                    *(uint128_t *)(((char *)((void *)a1)) + 832) = 0;
                    a1->f0x350_32 = 0;
                    a1->f0x354_64 = 0xffffffffffffffff;
                    a1->f0x35c_8 = 0;
                    a1->f0x3a8_8 = 0;
                    a1->f0x314_8 = 0;
                    a1->f0x448_64 = 0;
                    a1->f0x2b8_32 = 0x42480000;
                    a1->f0x3d0_64 = 0x1ffff00000000;
                    a1->f0x3e0_32 = 0;
                    a1->f0x3e8_8 = 0;
                    a1->f0x3f0_32 = 0x1ffff;
                    a1->f0x3ec_32 = 0;
                    a1->f0x3fc_32 = 0;
                    a1->f0x404_8 = 0;
                    sub_1414c7a30(((struct s_140bc5950_0 *)(v62)), v56, 0xffffffff, 0, 0);
                    v52->f0x4c4_32 = v52->f0x4c0_32;
                    v52->f0x4c0_32 = 2;
                } else {
                    sub_140904a20(((struct s_140280e60_34 *)(v48)), ((struct s_1409027d0_1 *)(&g_14aaf3f98)), 0);
                    v52->f0x4c4_32 = v52->f0x4c0_32;
                    v52->f0x4c0_32 = 1;
                }
                v52->f0x4c8_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        if (*(uint16_u *)&local_4be8[10] != 0) {
            v63 = *(uint64_u *)local_4be8;
            if (v63 != 0) {
                sub_144d9c130(v63);
            }
        }
        if (*(uint16_u *)&local_4c58[98] != 0) {
            v64 = *(uint64_u *)&local_4c58[88];
            if (v64 != 0) {
                sub_144d9c130(v64);
            }
        }
        break;
    case 1:
        v65 = (struct s_140483e60_34 *)a1->f0x11e8_64;
        if (v65 != NULL) {
            sub_140904a20(v65, ((struct s_1409027d0_1 *)(&g_14aaf3f98)), 0);
        }
        if ((uint32_t)sub_144dc06c0(v1->f0x4c8_32) >= 3001) {
            v1->f0x4c0_32 = 0;
            v1->f0x4c4_32 = v1->f0x4c0_32;
            v1->f0x4c8_32 = *(uint32_u *)&g_14abbef40;
        }
        break;
    case 2:
        v66 = (struct s_140483e60_34 *)a1->f0x11e8_64;
        v67 = ((uint64_t)(sub_144e371c0(v3->f0x9c_32)));
        v68 = *(uint32_u *)(v67 != 0 ? v67 + 84 : (uint64_t)&g_14abbef4c);
        if (v1->f0x4cc_8 == 1) {
            sub_140904a20(v66, ((struct s_1409027d0_1 *)(&g_14aaf3f98)), 0);
        }
        sub_1435411b0(v66, v68);
        sub_140906d10(((struct s_140906d10_0 *)(local_4c58)));
        if ((void *)&v66->f0x28b0_64 != local_4c58) {
            *(uint64_u *)local_4c58 = v66->f0x28b0_64;
            *(uint64_u *)&local_4c58[8] = v66->f0x28b8_64;
        }
        *(uint8_t *)&local_4c58[96] = *(uint8_t *)&local_4c58[96] | 8;
        sub_140906eb0(a1, ((struct s_140906eb0_1 *)(local_4c58)), 0);
        if (10.0f > v66->f0x2810_f32) {
            if ((uint32_t)sub_144dc06c0(v1->f0x4c8_32) >= 3001) {
                v69 = v3->f0x9c_32;
                local_b5e8 = *(uint128_t *)(((char *)((void *)v3)) + 80);
                v1->f0x490_32 = (uint32_t)sub_141322130(&local_b5e8, v69, a1);
                v1->f0x4c4_32 = v1->f0x4c0_32;
                v1->f0x4c0_32 = 0;
                v1->f0x4c8_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        local_b5f8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_b5f8, &local_b4d8);
        v70 = a1->f0x338_32;
        if (v70 != -1 && a1->f0x358_32 != -1 && a1->f0x33c_8 == 0) {
            v71 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 800), local_b4d8);
            v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = a1->f0x330_f32 + 1.0f;
            if (v74 * v74 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)))) {
                v75 = (struct s_1414c7a30_1 *)a1->f0x13b0_64;
                if (v75 != NULL) {
                    v76 = local_b4d8;
                    *(ptr_u *)&local_b698[80] = v3;
                    v77 = ((char *)((void *)a1)) + 560;
                    local_b598 = v76;
                    v78 = (uint32_t)sub_145419b90(v75, ((struct s_140642130_1 *)(&local_b598)), 0, local_a8d8, ((uint64_t)(local_b568)), ((uint64_t)(&local_b638)), 0xffffffff, 0);
                    if (v78 >= v70) {
                        sub_140bc5950(((struct s_140bc5950_0 *)(v77)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
                    } else {
                        a1->f0x441_8 = 1;
                    }
                    local_b5a8 = 0;
                    sub_1414c8760(((struct s_140bc5950_0 *)(v77)), a1, ((struct class_1465f6180 *)(v75)), ((struct s_140341340_1 *)(((char *)((void *)v66)) + 0x28b0)), ((uint64_t)(&local_b5a8)), v78, 0xbf800000, v68, 1);
                    if (a1->f0x2c4_32 == 5) {
                        a1->f0x446_8 = 1;
                        v1->f0x4c4_32 = v1->f0x4c0_32;
                        v1->f0x4c0_32 = 4;
                        v1->f0x4c8_32 = *(uint32_u *)&g_14abbef40;
                        sub_140904a20(v66, ((struct s_1409027d0_1 *)(&g_14aaf3f98)), 0);
                        break;
                    }
                    a1->f0x441_8 = 0;
                    sub_140bc5950(((struct s_140bc5950_0 *)(v77)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
                    sub_140904a20(v66, ((struct s_1409027d0_1 *)(((char *)((void *)v1)) + 96)), 0);
                    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_b698[80]));
                    v1->f0x4c4_32 = v1->f0x4c0_32;
                    v1->f0x4c0_32 = 3;
                    v1->f0x4c8_32 = *(uint32_u *)&g_14abbef40;
                }
            }
        }
        if (v1->f0x4cc_8 == 0) {
            sub_140904a20(v66, ((struct s_1409027d0_1 *)(((char *)((void *)v1)) + 96)), 0);
        }
        if ((uint32_t)sub_144dc06c0(v1->f0x4d0_32) < 7001) {
            return;
        }
        *(uint32_u *)local_b568 = 0;
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a8d8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(&local_a878)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a818)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a7b8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a758)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a6f8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a698)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a638)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a5d8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a578)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a518)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a4b8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a458)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a3f8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a398)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a338)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a2d8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a278)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a218)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a1b8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a158)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a0f8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a098)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_a038)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_9fd8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_9f78)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_9f18)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_9eb8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_9e58)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_9df8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_9d98)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_9d38)));
        sub_141fd42f0(((uint64_t)(local_a8d8)), 32, ((uint64_t)(local_b568)), v3);
        v79 = *(uint32_u *)local_b568;
        v1->f0x4cc_8 = 0;
        if (v79 < 1) {
            v1->f0x4d0_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        v80 = (uint32_t)(v79 < 32 ? v79 : 32);
        v81 = (v80 << 5) + (v80 << 6);
        v82 = 0;
        while ((*(uint8_t *)(local_b698 + v82 + 3586) & 0x40) == 0) {
            v82 = v82 + 96;
            if (v81 == v82) {
                v1->f0x4d0_32 = *(uint32_u *)&g_14abbef40;
                return;
            }
        }
        v1->f0x4cc_8 = 1;
        v1->f0x4d0_32 = *(uint32_u *)&g_14abbef40;
        break;
    case 3:
        v83 = (struct s_140483e60_34 *)a1->f0x11e8_64;
        v84 = ((uint64_t)(sub_144e371c0(v3->f0x9c_32)));
        sub_1435411b0(v83, *(uint32_u *)(v84 != 0 ? v84 + 84 : (uint64_t)&g_14abbef4c));
        sub_140906d10(((struct s_140906d10_0 *)(local_a8d8)));
        if ((void *)&v83->f0x28b0_64 != local_a8d8) {
            *(uint64_u *)local_a8d8 = v83->f0x28b0_64;
            *(uint64_u *)&local_a8d8[8] = v83->f0x28b8_64;
        }
        local_a878 = local_a878 | 8;
        sub_140906eb0(a1, ((struct s_140906eb0_1 *)(local_a8d8)), 0);
        v85 = (struct s_1414c7a30_1 *)a1->f0x13b0_64;
        v86 = ((char *)((void *)a1)) + 560;
        if (a1->f0x338_32 == -1 || a1->f0x358_32 == -1 || a1->f0x33c_8 != 0) {
            sub_140bc5950(((struct s_140bc5950_0 *)(v86)), 0);
            a1->f0x330_64 = 0xffffffff00000000;
            *(uint128_t *)(((char *)((void *)a1)) + 800) = 0;
            a1->f0x338_32 = 0xffffffff;
            v87 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 832));
        } else {
            v87 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 832));
            v88 = *(uint128_t *)v87;
            local_b5d8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_b5d8, &local_b5b8);
            v89 = v_fsub32x4(v88, local_b5b8);
            v90 = a1->f0x350_f32 + 1.0f;
            v91 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            if (!(v90 * v90 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))))) break;
            v93 = ((char *)((void *)a1)) + 800;
            sub_140bc5950(((struct s_140bc5950_0 *)(v86)), 0);
            *(uint128_t *)v93 = 0;
            a1->f0x330_32 = 0;
            a1->f0x334_64 = 0xffffffffffffffff;
        }
        a1->f0x33c_8 = 0;
        v87->f0x10_32 = 0;
        *(uint128_t *)v87 = 0;
        a1->f0x354_64 = 0xffffffffffffffff;
        a1->f0x35c_8 = 0;
        a1->f0x3a8_8 = 0;
        a1->f0x314_8 = 0;
        a1->f0x448_64 = v_sub32x4((uint128_t)a1->f0x448_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
        sub_1414c7a30(((struct s_140bc5950_0 *)(v86)), v85, 0xffffffff, 0, 0);
        v1->f0x4c4_32 = v1->f0x4c0_32;
        v1->f0x4c0_32 = 2;
        v1->f0x4c8_32 = *(uint32_u *)&g_14abbef40;
        break;
    case 4:
        v94 = (struct s_140483e60_34 *)a1->f0x11e8_64;
        v95 = ((char *)((void *)a1)) + 560;
        v96 = ((uint64_t)(sub_144e371c0(v3->f0x9c_32)));
        v97 = (struct s_1414c7a30_1 *)a1->f0x13b0_64;
        v98 = *(uint32_u *)(v96 != 0 ? v96 + 84 : (uint64_t)&g_14abbef4c);
        local_b5c8 = 0;
        sub_1414c8760(((struct s_140bc5950_0 *)(v95)), a1, ((struct class_1465f6180 *)(v97)), ((struct s_140341340_1 *)(((char *)((void *)v94)) + 0x28b0)), ((uint64_t)(&local_b5c8)), 0xffffffff, 0xbf800000, v98, 1);
        if (a1->f0x2c4_32 != 5) {
            sub_140904a20(v94, ((struct s_1409027d0_1 *)(((char *)((void *)v1)) + 96)), 0);
            v1->f0x4c4_32 = v1->f0x4c0_32;
            v1->f0x4c0_32 = 3;
            v1->f0x4c8_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        sub_140904a20(v94, ((struct s_1409027d0_1 *)(&g_14aaf3f98)), 0); return;
    default:
        __unreachable();
    }
    return;
}

struct class_1463c1270 *class_1463c1270::ctor()
{
    void *v1;
    uint64_t v2, v3;
    struct class_146337d10 *v4;
    uint32_t v5, v6, v8;
    struct class_146337cc0 *v7;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1463c1270_vtbl *)((void *)&g_1463c1270));
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_8 = 0;
    sub_1404853e0(((char *)((void *)this)) + 584);
    this->f0x300_32 = 0;
    this->f0x308_64 = 4;
    this->f0x320_64 = 4;
    this->f0x368_32 = 3;
    this->f0x36c_8 = 0;
    this->f0x370_64 = 0x3f80000000000000;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 888)))->ctor();
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 984)))->ctor();
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 1080)))->ctor();
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1176)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1192)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1208)));
    *(v256_u *)(((char *)((void *)this)) + 1224) = v256(0, 0, 0, 0);
    this->f0x4e8_32 = 3;
    this->f0x4ec_8 = 0;
    sub_1402d8ce0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1264)));
    v1 = ((char *)((void *)this)) + 1280;
    *(uint128_t *)v1 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(v1)));
    *(uint128_t *)(((char *)((void *)this)) + 1296) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1308) = 0;
    this->f0x52c_8 = this->f0x52c_8 & 0xf0;
    this->f0x54c_64 = 0x200000000;
    this->f0x530_64 = 0xbf8000003f000000;
    *(uint128_u *)(((char *)((void *)this)) + 1336) = 0;
    this->f0x548_8 = 0;
    this->f0x554_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x10c;
    if ((*(uint8_t *)&g_14a955031 & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955030, 4096);
    }
    if (__builtin_expect(!!((*(uint8_t *)&g_14a9550b1 & 0x10) == 0), 0)) {
        v3 = atomic_or64((uint64_t)&g_14a9550b0, 4096);
    }
    sub_1404853b0(((struct s_1404853b0_0 *)(((char *)((void *)this)) + 584)), this);
    if (this->f0x24c_32 != this->f0x248_32) {
        v4 = (struct class_146337d10 *)sub_144f97130(32);
        if (v4 != NULL) {
            ((struct class_146337d10 *)(v4))->ctor();
        }
        ((struct class_14647ad40 *)(v4))->sub_140485310(((struct s_1400016d0_33 *)(this->f0x2d0_64)), 289);
        v5 = this->f0x24c_32;
        v6 = v5 + 1;
        this->f0x24c_32 = v6;
        *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v5 << 3) + 592) = v4;
        if (v6 != this->f0x248_32) {
            v7 = (struct class_146337cc0 *)sub_144f97130(32);
            if (v7 != NULL) {
                ((struct class_146337cc0 *)(v7))->ctor();
            }
            ((struct class_14647ad40 *)(v7))->sub_140485310(((struct s_1400016d0_33 *)(this->f0x2d0_64)), 319);
            v8 = this->f0x24c_32;
            this->f0x24c_32 = v8 + 1;
            *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v8 << 3) + 592) = v7;
        }
    }
    this->f0x2e0_64 = 0;
    sub_140485300(this, ((char *)((void *)this)) + 736);
    this->f0x2d8_64 = (uint64_t)this;
    this->f0xc5_8 = this->f0xc5_8 | 3;
    return this;
}

struct class_1463c1270 *sub_140485300(struct class_1463c1270 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140e47d00;
    return a1;
}

void class_14647ad40::sub_140485310(struct s_1400016d0_33 *a2, uint32_t a3)
{
    sub_1408e2990(((char *)((void *)this)) + 24, a2);
    this->f0x8_32 = 0;
    this->f0xc_32 = a3;
    this->f0x10_32 = 2;
    return;
}

struct class_146337cc0 *class_146337cc0::ctor()
{
    ((struct class_14647ad40 *)((struct class_14647ad40 *)this))->ctor();
    this->vt = ((struct class_146337cc0_vtbl *)((void *)&g_146337cc0));
    return this;
}

struct class_14647ad40 *class_14647ad40::ctor()
{
    this->vt = ((struct class_14647ad40_vtbl *)((void *)&g_14647ad40));
    this->f0x8_64 = 0x1effffffff;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return this;
}

struct class_146337d10 *class_146337d10::ctor()
{
    ((struct class_14647ad40 *)((struct class_14647ad40 *)this))->ctor();
    this->vt = ((struct class_146337d10_vtbl *)((void *)&g_146337d10));
    return this;
}

void sub_1404853b0(struct s_1404853b0_0 *a1, struct class_1463c1270 *a2)
{
    if (a1->f0x88_64 == 0) {
        sub_1408e2990(((char *)((void *)a1)) + 136, ((struct s_1400016d0_33 *)(a2)));
    }
    a1->f0xa0_8 = 1;
    return;
}

void *sub_1404853e0(void *a1)
{
    *(uint64_u *)a1 = 12;
    *(v256_u *)(((char *)(a1)) + 104) = v256(0x1e0000001e, 0x1e0000001e, 0x1e0000001e, 0x1e0000001e);
    *(uint128_u *)(((char *)(a1)) + 136) = 0;
    *(uint128_u *)(((char *)(a1)) + 145) = 0;
    return a1;
}

__regs_t sub_140485410(struct s_140485410_0 *a1, struct s_140485410_1 *a2)
{
    struct s_140485410_32 *rax;
    uint128_t xmm0;
    uint64_t v1, v6;
    struct s_140485410_33 *v2;
    struct s_1404856a0_0 *v3;
    struct s_1404856e0_1 *v4;
    void *v5;
    uint128_t v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18;
    uint32_t v10;
    struct s_140902f30_0 *v19;
    uint8_t local_a9;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a1 == NULL || a2 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if (a2->f0x350_8 == 0) {
        a2->f0x350_8 = 1;
    }
    v1 = a1->f0x8_64;
    rax = (struct s_140485410_32 *)sub_145418c80(((struct class_14641c458 *)(((char *)((void *)a2)) + 48)), a2->f0x3e8_32, a2->f0x400_32);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = (struct s_140485410_33 *)rax->f0x50_64;
    if (v2 == NULL) {
        return __tailcall(sub_140a8f5c0(a2, 1));
    }
    v3 = (struct s_1404856a0_0 *)v2->f0x1250_64;
    if (v3 == NULL) {
        return __tailcall(sub_140a8f5c0(a2, 1));
    }
    v4 = (struct s_1404856e0_1 *)sub_144f3a220(v2->f0xe80_32);
    if (v4 == NULL) {
        return __tailcall(sub_140a8f5c0(a2, 1));
    }
    v5 = (void *)(v1 & 0xfffffffffffffff0);
    if (v4 == v5) {
        return __tailcall(sub_140a8f5c0(a2, 1));
    }
    v6 = sub_145264da0(((char *)((void *)v2)) + 32, v5);
    if ((uint32_t)v6 == -1) {
        return __tailcall(sub_140a8f5c0(a2, 1));
    }
    v7 = *(uint128_t *)sub_1404856a0(v3, (uint32_t)v6);
    local_a9 = 0;
    local_78 = v7;
    ((float (*)(FD_ANYARGS))sub_1404856e0)(v5, v4, &local_78, &local_a9,   &rax,   &v8);
    v9 = *(uint128_t *)(((char *)(v5)) + 112);
    if (local_a9 != 0) {
        v10 = 0x41c80000;
    } else {
        v10 = 0x3f800000;
    }
    local_98 = v9;
    sub_144dc3790(&local_98, &local_88);
    xmm0 = local_88;
    v11 = v_fsub32x4(xmm0, v7);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v14 = *(uint128_t *)(((char *)(v5)) + 80);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v7 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_fmul32x4(v14, u128(0x4120000041200000, 0x4120000041200000)), xmm0);
    }
    v19 = (struct s_140902f30_0 *)a1->f0x11e8_64;
    if (v19 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    *(uint32_u *)local_a8 = v8;
    *(uint64_u *)&local_a8[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_a8)), v8);
    *(uint32_u *)&local_a8[4] = 0x3f000000;
    sub_140902f30(v19, ((struct s_1409027d0_1 *)(local_a8)));
    *(uint32_u *)local_a8 = v8;
    *(uint64_u *)&local_a8[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_a8)), v8);
    *(uint32_u *)&local_a8[4] = 0x3f000000;
    ((void (*)(FD_ANYARGS))sub_140904a20)(v19, local_a8, 0,   &xmm0,   &rax);
    *(uint128_t *)(((char *)((void *)v19)) + 0x27a0) = v7;
    return __regs(  (uint64_t)rax,   xmm0);
}

void *sub_1404856a0(struct s_1404856a0_0 *a1, int32_t a2)
{
    void *v1;
    int32_t v2, v3;

    v1 = (void *)a1->f0x3d0_64;
    if (v1 == NULL) {
        v2 = a2;
    } else {
        v3 = (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(((char *)(v1)) + 32)), (uint32_t)a2);
        v2 = v3 > -1 ? v3 : a2;
    }
    return ((char *)((void *)a1)) + (int64_t)v2 * 48 + 16;
}

float sub_1404856e0(void *a1, struct s_1404856e0_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    struct s_1404856e0_32 *v2;
    uint128_t v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v24;
    struct s_1404856e0_33 *v5;
    void *v6;
    float v7, v20, v21, v23;
    uint8_t v25;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1404856e0_32 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = cosf(v2->f0xf30_32);
        v4 = insert128(v3, as_u32(as_f32((uint32_t)v3) * v2->f0xf04_f32), 0, 32);
        v5 = (struct s_1404856e0_33 *)__clobbered_rax;
    } else {
        v5 = (struct s_1404856e0_33 *)sub_144dd79f0(v1);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v4 = 0x3f800000;
        } else {
            v6 = (void *)v5->f0x11e8_64;
            if (v6 == NULL) {
                v4 = 0x3f800000;
            } else {
                v4 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(((char *)(v6)) + 0x28b0, a2, &local_88, 0, 0,   &v5);
            }
        }
    }
    v7 = as_f32((uint32_t)v4) + 0.25f;
    v8 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v7 < 1.0f), 0, 32), 0x3f800000, insert128(0x40400000, as_u32(f32_min_x86(3.0f, v7)), 0, 32));
    local_78 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_78, &local_88);
    v9 = *(uint128_t *)(((char *)(a1)) + 80);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), 0, 0, 1, 6, 3);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(v14, rsqrtps(v17)), (uint128_t)(uint64_t)v_fsub32x4(*(uint128_t *)a3, local_88)), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(v20 >= 3.5f)), 0)) {
        v21 = as_f32((uint32_t)v4) + -0.25f;
        v22 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v21 < 1.0f), 0, 32), 0x3f800000, insert128(0x40400000, as_u32(f32_min_x86(3.0f, v21)), 0, 32));
        if (__builtin_expect(!!(-3.5f >= v20), 1)) {
            *(uint8_t *)a4 = 1;
            v8 = v22;
        } else {
            v23 = as_f32(as_u32(v20) & 0x7fffffff) * 0.2857143f;
            if (!(0.0f > v20)) {
                v24 = insert128(v8, as_u32(f32_fma(v23, as_f32((uint32_t)v8) - as_f32((uint32_t)v4), as_f32((uint32_t)v4))), 0, 32);
                v25 = 0;
            } else {
                v24 = insert128(v4, as_u32(f32_fma(1.0f - v23, as_f32((uint32_t)v4) - as_f32((uint32_t)v22), as_f32((uint32_t)v22))), 0, 32);
                v25 = 1;
            }
            *(uint8_t *)a4 = v25;
            v8 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < as_f32((uint32_t)v22)), 0, 32), v22, insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v24))), 0, 32));
        }
    } else {
        *(uint8_t *)a4 = 0;
    }
    return as_f32((uint32_t)v8);
}
