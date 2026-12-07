#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_140062fb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/scene/scene_1400fbd10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118470.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/audio/audio_140178200.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215e40.h"
#include "americas/src/sub_story/game/peds/peds_1402167a0.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/renderer/renderer_14030bd60.h"
#include "americas/src/sub_story/game/streaming/streaming_140315730.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/animation/animation_14036e7a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140612810.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/script/script_14088a500.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/audio/audio_1409e8380.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/audio/audio_140a31230.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad0590.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140ba7f80.h"
#include "americas/src/sub_story/game/control/control_140bdc8f0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15130.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f790.h"
#include "americas/src/sub_story/game/frontend/frontend_140c892f0.h"
#include "americas/src/sub_story/game/audio/audio_140e107d0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/audio/audio_140e61130.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411607c0.h"
#include "americas/src/sub_story/game/audio/audio_14116f520.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/audio/audio_1413aa040.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b5e0.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/game/script/script_1417923f0.h"
#include "americas/src/sub_story/game/network/network_14190a090.h"
#include "americas/src/sub_story/game/audio/audio_141a90d90.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb1210.h"
#include "americas/src/sub_story/game/network/network_141df6700.h"
#include "americas/src/sub_story/game/renderer/renderer_1420374c0.h"
#include "americas/src/sub_story/game/camera/camera_14203b060.h"
#include "americas/src/sub_story/game/camera/camera_14203b0a0.h"
#include "americas/src/sub_story/game/camera/camera_14203b160.h"
#include "americas/src/sub_story/game/camera/camera_14203b5e0.h"
#include "americas/src/sub_story/game/camera/camera_14203b610.h"
#include "americas/src/sub_story/game/camera/camera_14203b640.h"
#include "americas/src/sub_story/game/camera/camera_14203b6a0.h"
#include "americas/src/sub_story/game/camera/camera_14203b6d0.h"
#include "americas/src/sub_story/game/camera/camera_14203cc10.h"
#include "americas/src/sub_story/game/camera/camera_14203cc30.h"
#include "americas/src/sub_story/game/system/system_142105a00.h"
#include "americas/src/sub_story/game/network/network_142559bc0.h"
#include "americas/src/sub_story/game/camera/camera_142bc8e70.h"
#include "americas/src/sub_story/game/camera/camera_142bc9740.h"
#include "americas/src/sub_story/game/camera/camera_142bca740.h"
#include "americas/src/sub_story/game/camera/camera_142bcaa00.h"
#include "americas/src/sub_story/game/camera/camera_142bcbfc0.h"
#include "americas/src/sub_story/game/camera/camera_142bcc010.h"
#include "americas/src/sub_story/game/weapons/weapons_1436024f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143603590.h"
#include "americas/src/sub_story/game/weapons/weapons_14360f9c0.h"
#include "americas/src/sub_story/game/camera/camera_1436308f0.h"
#include "americas/src/sub_story/game/camera/camera_143632490.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/peds/peds_143652f60.h"
#include "americas/src/sub_story/game/peds/peds_143996510.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/control/control_144a371e0.h"
#include "americas/src/sub_story/game/control/control_144a37250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da2d90.h"
#include "americas/src/sub_story/game/scene/scene_144da2e30.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7ca20.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/camera/camera_1450dfb70.h"
#include "americas/src/sub_story/game/peds/peds_1450e02a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0320.h"
#include "americas/src/sub_story/game/peds/peds_1450e0480.h"
#include "americas/src/sub_story/game/system/system_1450e0870.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/peds/peds_1450e0a60.h"
#include "americas/src/sub_story/game/peds/peds_1450e0b50.h"
#include "americas/src/sub_story/game/peds/peds_1450e0bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0be0.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_14519f070.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_145296600.h"
#include "americas/src/sub_story/game/peds/peds_1452967d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b3770.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/audio/audio_14534af80.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/physics/physics_1453efb50.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/peds/peds_145403e90.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/camera/camera_145584bc0.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c08b0.h"
#include "americas/src/sub_story/game/control/control_1455c96d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456aba80.h"
#include "americas/src/sub_story/game/peds/peds_1456abc20.h"
#include "americas/src/sub_story/game/peds/peds_1456abc90.h"
#include "americas/src/sub_story/game/audio/audio_145f09a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"

int32_t class_1466508f0::vf27(int32_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_14020c5f0(this, (uint32_t)a2, a3);
    sub_14020c4c0(this, (uint32_t)a2, (uint32_t)a3);
    return v1;
}

void sub_14020c4c0(struct class_1466508f0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14020c520_0 *v1;

    v1 = (struct s_14020c520_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL || a1->f0x2d0_64 == 0) {
        return;
    }
    if ((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25) == a2 && a2 != 0 && a3 == 1) {
        sub_14020c520(v1); return;
    }
    return;
}

void sub_14020c520(struct s_14020c520_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x6e70_64;
    if (v1 != NULL) {
        if (a1->f0x6e78_8 == 1) {
            VCALL(v1, 0)(v1);
            a1->f0x6e78_8 = 0;
        }
    }
    return;
}

void class_14647cd10::vf0()
{
    struct s_1450dfb70_0 *v1;
    uint8_t local_76f8[30448];

    __chkstk();
    if (__builtin_expect(!!((uint8_t)sub_14020c5d0(((void *)(this->f0x48_64))) != 0 && (this->f0x50_8 & 0x20) == 0), 0)) {
        sub_14020ca90(this); return;
    }
    this->f0x3c_8 = 1;
    sub_144ecf9a0(this->f0x14_32, ((void *)(this->f0x18_64)));
    sub_144ecfad0(((struct s_144ecfa30_0 *)(local_76f8)), ((struct s_14020ed90_0 *)(((char *)((void *)this)) + 16)));
    v1 = (struct s_1450dfb70_0 *)this->f0x48_64;
    if (v1 != NULL) {
        sub_1450dfb70(v1);
    }
    sub_14020ca90(this);
    sub_144ecfa30(((struct s_144ecfa30_0 *)(local_76f8)));
    this->f0x3c_8 = 0;
    return;
}

uint64_t sub_14020c5d0(void *a1)
{
    uint64_t rax;

    if (a1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(a1, 53)(a1);
}

int32_t sub_14020c5f0(struct class_1466508f0 *a1, int32_t a2, uint32_t a3)
{
    bool v1;
    struct s_140211a60_1 *v2;
    uint32_t v3;

    v1 = a3 == 0;
    if (v1) {
        sub_14020d7b0(a1, (uint32_t)a2);
    } else if (a3 == 1) {
        if ((uint8_t)sub_14020c710(a1->f0x34c_32) == 0) {
            a1->f0x350_8 = 1;
        } else if ((a1->f0x350_8 & 1) == 0) goto L_b4;
        v2 = (struct s_140211a60_1 *)a1->f0x10_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_140211a60(((struct class_1465b4690 *)(((char *)((void *)a1)) + 744)), v2) != 0) {
                a1->f0x350_8 = 0;
            }
        }
    }
L_b4:
    if (__builtin_expect(!!(a2 < 0), 1)) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v3 = 0;
    } else if (a2 != 1) {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            if (a2 != 2) {
                return 1;
            }
            if (!v1 && a3 != 2) {
                if (a3 != 1) {
                    return 0;
                }
                sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
                sub_144ecf9b0();
                return 1;
            }
            v3 = 0;
        } else {
            if (a3 != 2 && a3 != 0) {
                if (a3 != 1) {
                    return 0;
                }
                sub_1402126b0(a1);
                return 0;
            }
            v3 = 0;
        }
    } else {
        if (__builtin_expect(!!(v1), 1)) {
            sub_1408d0550(((struct class_1463ca1c0 *)(a1)));
            return 0;
        }
        if (__builtin_expect(!!(a3 == 1), 1)) {
            sub_14020d810(a1);
            return 0;
        }
        if (a3 != 2) {
            return 0;
        }
        v3 = 0;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 0x20;
    return v3;
}

int32_t sub_14020c710(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_14020c710_32 *v2;

    if (a1 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149c3b738));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
        if ((a1 ^ v3) > 0x1ffff || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
            v1 = 0;
        } else {
            v1 = v2->f0x0_64 != 0;
        }
    }
    return v1;
}

void class_146480360__vf9(struct class_146480360 *self)
{
    class_14647c600__vf9((struct class_14647c600 *)self); return;
}

int32_t sub_14020c770(uint32_t a1, struct s_14020c770_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 6);
    while (a2->f0x0_32 != a3) {
        if (v2 == 72) {
            return 0;
        }
        a2 = ((struct s_14020c770_1 *)(((char *)((void *)a2)) + 72));
        v2 = v2 - 72;
    }
    return sub_1453efb50(a2->f0x1c_32, ((void *)(a2->f0x20_64)));
}

int32_t sub_14020c7a0(uint32_t a1, struct s_14020c7a0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 6);
    while (a2->f0x0_32 != a3) {
        if (v2 == 72) {
            return 0;
        }
        a2 = ((struct s_14020c770_1 *)(((char *)((void *)a2)) + 72));
        v2 = v2 - 72;
    }
    return sub_1455c08b0(a2->f0x1c_32, ((void *)(a2->f0x20_64)));
}

uint64_t class_14647f7a0::vf8()
{
    ((struct class_14647f600 *)((struct class_14647f600 *)this))->vf8();
    return this->vt->vf61(this);
}

void *sub_14020c7f0(struct s_14020c7f0_0 *a1, struct s_14020c7f0_1 *a2)
{
    struct s_14020c7f0_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v7, v8, v9;
    uint8_t local_58[32];

    v1 = (struct s_14020c7f0_32 *)a1->f0x118_64;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            v7 = a2->f0x0_64;
            v8 = a2->f0x8_64;
            if (v7 == 0) {
                v9 = ((fn_t)v8)(v6);
            } else {
                v9 = ((fn_t)v8)(v7, v6);
            }
            if ((uint8_t)v9 != 0) {
                return v6;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    *(v256_u *)local_58 = *(v256_u *)a2;
    v6 = (void *)class_14647c600__vf22((struct class_14647c600 *)a1, ((struct s_140007b80_0 *)(local_58)));
    return v6;
}

uint64_t sub_14020c880(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return VCALL(a2, 1)(a2, 0x17a6e3eb);
}

void class_146480360::vf8()
{
    sub_14020d370(this);
    ((struct class_1464801c0 *)((struct class_1464801c0 *)this))->vf8(); return;
}

int32_t class_146480360::vf6()
{
    sub_14020d490(((struct class_146481ad0 *)(this)));
    return ((struct class_1464801c0 *)((struct class_1464801c0 *)this))->vf6();
}

void class_1464801c0::vf25()
{
    void *v1, *v3;
    struct s_145301fc0_1 *v2;

    sub_14020c950(this->f0x2c_32, ((void *)(this->f0x30_64)));
    v1 = (void *)this->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 0x4825bad8)   != 0) {
        v2 = ((struct s_1400095e0_32 *)(((char *)(v1)) + 208));
    } else {
        v3 = (void *)this->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3, 0x7c2fc77d)   == 0) {
            return;
        }
        v2 = ((struct s_1400095e0_32 *)(((char *)(v3)) + 192));
    }
    sub_145301fc0(((struct class_146481ad0 *)(this)), v2); return;
}

void sub_14020c950(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)(a2)) + v2);
        if (v3 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0xe0584f98)   != 0) {
            VCALL(v3, 11)(v3);
        }
    continue_b5:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

uint64_t sub_14020c9a0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return VCALL(a2, 1)(a2, 0x8be601eb);
}

uint64_t sub_14020c9c0(struct class_14647f7a0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_14519f070_0 *v3;

    v1 = (void *)a1->f0x108_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_140828e10(((struct s_14020cfc0_34 *)(((char *)((void *)a1)) + 208)));
        return a1->vt->vf61(a1);
    }
    v2 = VCALL(v1, 17)(v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        v3 = (struct s_14519f070_0 *)a1->f0xe8_64;
        if (v3 != NULL) {
            v2 = sub_14519f070(v3);
            if ((uint8_t)v2 != 0) {
                return a1->vt->vf61(a1);
            }
        }
        return v2;
    }
    sub_140828e10(((struct s_14020cfc0_34 *)(((char *)((void *)a1)) + 208)));
    return a1->vt->vf61(a1);
}

int8_t class_14647f600::vf30()
{
    struct s_14020ca20_32 *v1;
    struct s_14020ca20_33 *v2;
    struct s_14020ca20_35 *v3;
    struct s_14020ca20_34 *v4;

    v1 = (struct s_14020ca20_32 *)this->f0xc0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14020ca20_33 *)v1->f0x110_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_14020cf90(((void *)(v2->f0x80_64)), this) != 0) {
            v3 = (struct s_14020ca20_35 *)v2->f0x50_64;
            if (v3 == NULL) {
                return 0;
            }
            return (v3->f0x22c_8 & 2) >> 1;
        }
    }
    v4 = (struct s_14020ca20_34 *)v1->f0x70_64;
    v3 = ((struct s_140001340_32 *)(*(ptr_u *)((v4 != NULL ? (uint64_t)v4 : (uint64_t)v1 + 16) + 80)));
    if (v3 != NULL) {
        return (v3->f0x22c_8 & 2) >> 1;
    }
    return 0;
}

void sub_14020ca90(struct class_14647cd10 *a1)
{
    struct s_14020ca90_32 *v1;
    void *v2, *v5, *v7, *v9, *v11;
    uint64_t v3, v4, v6, v8, v10, v12;
    uint8_t v13, v14, v18, v19;
    struct s_14020ca90_34 *v15, *v16;
    struct s_1451ba480_0 *v17;

    v1 = (struct s_14020ca90_32 *)sub_14020cc20(((struct s_1400016d0_33 *)(a1->f0x28_64)));
    v2 = (void *)a1->f0x48_64;
    v3 = VCALL(v2, 35)(v2);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v4 = (v3 & 0xffffffffffffff00) | 1;
    } else if (v1 == NULL) {
        v4 = 0;
    } else {
        v4 = sub_14020cc40(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 184))), v1->f0x9c_32);
    }
    a1->f0x50_8 = (a1->f0x50_8 & 0xfe) | (uint8_t)v4;
    v5 = (void *)a1->f0x48_64;
    v6 = VCALL(v5, 37)(v5);
    a1->f0x50_8 = (a1->f0x50_8 & 0xfd) | ((uint8_t)v6 << 1);
    v7 = (void *)a1->f0x48_64;
    v8 = VCALL(v7, 39)(v7);
    a1->f0x50_8 = (a1->f0x50_8 & 0xfb) | ((uint8_t)v8 << 2);
    v9 = (void *)a1->f0x48_64;
    v10 = VCALL(v9, 41)(v9);
    a1->f0x50_8 = (a1->f0x50_8 & 0xf7) | ((uint8_t)v10 << 3);
    v11 = (void *)a1->f0x48_64;
    v12 = VCALL(v11, 43)(v11);
    v13 = a1->f0x50_8;
    v14 = (uint8_t)v12 << 4;
    v15 = (struct s_14020ca90_34 *)((v12 & 0xffffffffffffff00) | v14);
    a1->f0x50_8 = (v13 & 0xef) | v14;
    if (v1 == NULL) {
        v16 = NULL;
    } else {
        v16 = (struct s_14020ca90_34 *)sub_144da10f0(v1->f0x9c_32);
        v15 = v16;
    }
    if ((v13 & 1) != 0) {
        v17 = (struct s_1451ba480_0 *)a1->f0x40_64;
        if (v17 == NULL) {
            if (v16 == NULL) {
                return;
            }
            v15 = (struct s_14020ca90_34 *)v16->f0x668_64;
            v15->f0xc9_8 = v15->f0xc9_8 | 0x20;
        } else {
            ((void (*)(FD_ANYARGS))sub_1451ba480)(v17, 4,   &v15);
        }
    }
    if (v16 == NULL) {
        return;
    }
    v18 = a1->f0x50_8;
    if ((v18 & 2) != 0) {
        sub_1404e1ab0(v16, 3, 2);
        v19 = a1->f0x50_8;
    } else {
        v19 = v18;
    }
    if ((v19 & 4) != 0) {
        sub_14020cc30(v16, 2);
        v19 = a1->f0x50_8;
    }
    if ((v19 & 8) != 0) {
        sub_14020cea0(v16, 1);
        v19 = a1->f0x50_8;
    }
    if ((v19 & 0x10) != 0) {
        sub_141585d10(v16, 1, 0xffffffff); return;
    }
    return;
}

void *sub_14020cc20(struct s_14020cc20_0 *a1)
{
    void *v1;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = a1->f0x30_8 == 3 ? (void *)a1 : NULL;
    }
    return v1;
}

void sub_14020cc30(void *a1, uint8_t a2)
{
    void *v1, *v2, *v3;

    v1 = ((char *)(a1)) + 29;
    *(uint8_t *)v1 = *(uint8_t *)v1 | a2;
    v2 = ((char *)(a1)) + 35;
    *(uint8_t *)v2 = *(uint8_t *)v2 | a2;
    v3 = ((char *)(a1)) + 47;
    *(uint8_t *)v3 = *(uint8_t *)v3 | a2;
    return;
}

int8_t sub_14020cc40(void *a1, uint32_t a2)
{
    bool v1;

    v1 = *(uint32_u *)(((char *)(a1)) + ((uint32_t)sub_144e7ca20(a2) << 4) + 4) != 0;
    return v1;
}

int8_t class_1464801c0__vf35(struct class_1464801c0 *self)
{
    return self->f0x5c_32 != 0;
}

int8_t sub_14020cc70(void *a1)
{
    uint64_t v1, v2;
    uint8_t local_79;
    uint8_t local_78[15];
    uint8_t local_69[89];

    local_79 = 0;
    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = &local_79;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_14203b640;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_78, sub_1401167b0);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return local_79;
}

int8_t sub_14020cce0(void *a1)
{
    uint64_t v1, v2;
    uint8_t local_79;
    uint8_t local_78[15];
    uint8_t local_69[89];

    local_79 = 0;
    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = &local_79;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_14203b610;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_78, sub_1401167b0);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return local_79;
}

int8_t sub_14020cd50(void *a1)
{
    uint64_t v1, v2;
    uint8_t local_79;
    uint8_t local_78[15];
    uint8_t local_69[89];

    local_79 = 0;
    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = &local_79;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_14203b5e0;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_78, sub_1401167b0);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return local_79;
}

int8_t sub_14020cdc0(void *a1)
{
    uint64_t v1, v2;
    uint8_t local_79;
    uint8_t local_78[15];
    uint8_t local_69[89];

    local_79 = 0;
    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = &local_79;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_140567850;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_78, sub_1401167b0);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return local_79;
}

int8_t sub_14020ce30(void *a1)
{
    uint64_t v1, v2;
    uint8_t local_79;
    uint8_t local_78[15];
    uint8_t local_69[89];

    local_79 = 0;
    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = &local_79;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_14203b6a0;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    VCALL(a1, 9)(a1, local_78, sub_1401167b0);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return local_79;
}

void sub_14020cea0(void *a1, uint8_t a2)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 27;
    *(uint8_t *)v1 = *(uint8_t *)v1 | a2;
    v2 = ((char *)(a1)) + 45;
    *(uint8_t *)v2 = *(uint8_t *)v2 | a2;
    sub_14020ced0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1493f35d8 + 1088) + 16))), a1); return;
}

int32_t sub_14020ced0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_14020ced0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab218));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

int8_t class_146480360::vf30()
{
    struct s_14020cef0_32 *v1;
    struct s_14020cef0_33 *v2;
    void *v3;

    v1 = (struct s_14020cef0_32 *)this->f0xd0_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if ((uint8_t)sub_14020cf90(((void *)(v1->f0x80_64)), this) != 0) {
            v2 = (struct s_14020cef0_33 *)v1->f0x50_64;
            if (v2 == NULL) {
                return 0;
            }
            return (v2->f0x22c_8 & 2) >> 1;
        }
    }
    v2 = (struct s_14020cef0_33 *)this->f0x120_64;
    if (v2 != NULL) {
        return (v2->f0x22c_8 & 2) >> 1;
    }
    if (sub_1402100c0(((void *)(this->f0x108_64)), this->f0x110_64) == 0) {
        v3 = (void *)this->f0x108_64;
        if (v3 == NULL) {
            return 0;
        }
        if (VCALL(v3, 62)(v3)   == 0) {
            return 0;
        }
    }
    v2 = ((struct s_140001340_32 *)(*(ptr_u *)(this->vt->vf32__purecall(this)   + 80)));
    if (v2 == NULL) {
        return 0;
    }
    return (v2->f0x22c_8 & 2) >> 1;
}

int8_t sub_14020cf90(void *a1, void *a2)
{
    return a1 == a2;
}

uint64_t sub_14020cfa0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return VCALL(a2, 1)(a2, 0xf359ab49);
}

void class_146480500::vf7()
{
    struct s_14020cfc0_32 *v1;
    uint32_t v2, v10, v18;
    void *v3, *v14, *v15, *v16, *v17;
    uint64_t v4, v5, v8, v11;
    struct s_14020cfc0_33 *v6;
    struct s_1402d73c0_2 *v7;
    struct s_14020cfc0_34 *v9;
    struct s_14020cfc0_35 *v12;
    struct s_14020cfc0_36 *v13;

    v1 = (struct s_14020cfc0_32 *)this->f0x10_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b19;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14020cfc0_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b18;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x24e7293a)   == 0) goto continue_b18;
            sub_145304c60(((struct class_1465c6350 *)(v6)), ((void *)(this->f0x8_64)));
            if (__builtin_expect(!!(this->f0x2c_32 != 0), 0)) {
                v7 = (struct s_1402d73c0_2 *)v6->f0x20_64;
                v8 = 0;
                do {
                    v9 = ((struct s_14020cfc0_34 *)(*(ptr_u *)(this->f0x30_64 + (v8 << 3))));
                    if ((uint32_t)sub_14020d1b0(v9, v7) != 2) goto continue_b8;
                    sub_145304c50(((struct class_1465c6350 *)(v6)), ((void *)(v9->f0x10_64)));
                    if ((uint8_t)sub_14519faf0(this, v9, v7) != 0) {
                        sub_14020d1b0(v9, v7);
                    }
                continue_b8:
                    v8 = v8 + 1;
                } while (v8 < this->f0x2c_32);
            }
            ((struct class_146480560 *)((struct class_146480560 *)this))->vf7();
            if (this->f0x2c_32 == 0) {
                return;
            }
            v10 = 0;
            for (;;) {
                v11 = (uint64_t)v10 << 3;
                v12 = ((struct s_14020cfc0_34 *)(*(ptr_u *)(this->f0x30_64 + v11)));
                sub_1450dfe00(v12);
                if (__builtin_expect(!!(v12->f0x10_64 == 0 && v12->f0x18_64 == 0), 0)) {
                    v13 = (struct s_14020cfc0_36 *)v12->f0x98_64;
                    if (v13 == NULL || (v13->f0x22c_8 & 2) == 0) {
                        v14 = ((char *)((void *)v12)) + 72;
                        sub_140828d50(v12);
                        ((struct class_14633ab50 *)((struct class_14633ab50 *)v14))->dtor();
                        sub_14099cf60(v12);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 216);
                        v15 = (void *)this->f0x30_64;
                        v16 = ((char *)(v15)) + v11;
                        v17 = ((char *)(v16)) + 8;
                        memmove(v16, v17, ((uint64_t)(((char *)(v15)) + ((uint64_t)this->f0x2c_32 << 3) - (uint64_t)v17)));
                        this->f0x2c_32 = this->f0x2c_32 - 1;
                        v10 = v10 - 1;
                    }
                }
                v18 = v10 + 1;
                if (v18 >= this->f0x2c_32) {
                    return;
                }
                v10 = v18;
            }
        continue_b18:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b19:
        v1 = (struct s_14020cfc0_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return;
}

uint64_t class_146480560::vf7()
{
    uint64_t v1;
    uint8_t local_70[15];
    uint8_t local_61[89];

    *(ptr_u *)&local_61[65] = (void *)sub_14203b160;
    *(ptr_u *)&local_61[73] = (void *)sub_140004380;
    *(ptr_u *)&local_61[81] = (void *)sub_140004380;
    this->vt->vf9__purecall(this, local_70, sub_140004380);
    v1 = *(uint64_u *)&local_61[81];
    if (v1 != 0) {
        v1 = ((fn_t)v1)((uint64_t)local_61 & 0xfffffffffffffff0);
    }
    return v1;
}

int32_t sub_14020d1b0(struct s_14020d1b0_0 *a1, struct s_14203b060_2 *a2)
{
    struct s_14020d1b0_32 *v1;
    struct s_14020d1b0_35 *v2;
    struct s_14020d1b0_36 *v3;
    void *v4;
    struct s_14020d1b0_37 *v5;
    struct s_1450e02a0_0 *v6;
    uint32_t v7;

    if (a1->f0x40_64 != 0) {
        v1 = (struct s_14020d1b0_32 *)a1->f0x28_64;
        if (v1 != NULL) {
            sub_1402d93f0(((struct class_14647c8f0 *)(*(uint64_u *)(a1->f0x38_64 + 32))), *(uint64_u *)(v1->f0x10_64 + 8), v1, 0);
        }
        v2 = (struct s_14020d1b0_35 *)a1->f0x30_64;
        if (v2 != NULL) {
            v3 = (struct s_14020d1b0_36 *)v2->f0x10_64;
            sub_1402d93f0(((struct class_14647c8f0 *)(*(uint64_u *)(a1->f0x38_64 + 32))), v3->f0x8_64, ((char *)((void *)v3)) + 40, 1);
        }
        v4 = (void *)a1->f0x40_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 9))(v4)   == 0) {
            v5 = (struct s_14020d1b0_37 *)a1->f0x18_64;
            if (v5 == NULL) {
                return 1;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 13))(v5)   == 0) {
                sub_140828e10(a1);
                return 1;
            }
            if ((uint8_t)sub_14519f070(v5) == 0) {
                return 1;
            }
            if (a1->f0x30_64 != 0) {
                if (a1->f0x28_64 != 0) {
                    sub_1402d75d0(((struct s_1402d6e20_0 *)(((char *)((void *)a1)) + 72)));
                }
                if (a1->f0xd0_8 == 1) {
                    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x98_64)), 0x45b0144a, 0);
                    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x98_64)), 0xb6d8a7bb, 0);
                    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x98_64)), 0x2d792664, 0);
                    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x98_64)), 0x8b68d18a, 0);
                    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x98_64)), 0x8db18454, 0);
                    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x98_64)), 0x718c1a27, 0);
                }
                a1->f0x28_64 = a1->f0x30_64;
                a1->f0x30_64 = 0;
                a1->f0xd0_8 = 0;
            }
        }
        sub_14203b060(a1->f0x10_64, ((void *)(a1->f0x40_64)), a2);
        sub_14020e680(a1);
        a1->f0x40_64 = 0;
        return 0;
    }
    v6 = (struct s_1450e02a0_0 *)a1->f0x10_64;
    if (v6 != NULL) {
        v7 = (uint32_t)(uint8_t)sub_1450e02a0(v6) + 1;
        return v7;
    }
    return 1;
}

__regs_t sub_14020d370(struct class_146480360 *a1)
{
    uint128_t xmm0;
    uint64_t rax;

    if (a1->f0x13c_8 == 0) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_14020d580)(a1,   &xmm0);
        if ((uint8_t)rax != 0) {
            sub_14020d730(a1);
            sub_14020ff30(a1);
            return __tailcall(sub_14020d3b0(a1, 1));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_14020d3b0(void *a1, uint8_t a2)
{
    *(uint8_t *)(((char *)(a1)) + 316) = a2;
    if (a2 != 0) {
        *(uint8_t *)(((char *)(a1)) + 317) = 1;
    }
    return;
}

void *sub_14020d3d0(struct s_14020d3d0_0 *a1, struct s_14020d3d0_1 *a2)
{
    struct s_14020d3d0_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v7, v8, v9;
    uint8_t local_58[32];

    v1 = (struct s_14020d3d0_32 *)a1->f0x110_64;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            v7 = a2->f0x0_64;
            v8 = a2->f0x8_64;
            if (v7 == 0) {
                v9 = ((fn_t)v8)(v6);
            } else {
                v9 = ((fn_t)v8)(v7, v6);
            }
            if ((uint8_t)v9 != 0) {
                return v6;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    *(v256_u *)local_58 = *(v256_u *)a2;
    v6 = (void *)class_14647c600__vf22((struct class_14647c600 *)a1, ((struct s_140007b80_0 *)(local_58)));
    return v6;
}

int8_t sub_14020d460(struct s_14020d460_0 *a1)
{
    uint64_t v1;

    v1 = sub_14020d520(((struct s_14005c700_37 *)(((char *)((void *)a1)) + 208)));
    return (uint8_t)v1 & (a1->f0x48_32 != 0);
}

uint64_t sub_14020d490(struct s_14020d490_0 *a1)
{
    struct s_14020d490_32 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_14020d490_32 *)a1->f0x108_64;
    v2 = sub_140299090(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    if (__builtin_expect(!!(a1->f0x13c_8 == 0), 0)) {
        if (v1 == NULL) {
            return v2;
        }
        v2 = VCALL(v1, 0)(v1, 1);
        v1 = (struct s_14020d490_32 *)a1->f0x108_64;
    }
    if (v1 != NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_14020d490_32 *)a1->f0x108_64;
        if (v3 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v3)), ((char *)((void *)a1)) + 264);
        }
        a1->f0x108_64 = 0;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)))));
    }
    return v2;
}

int8_t sub_14020d520(struct s_14020d520_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 13)(v1);
        if ((uint8_t)v2 == 0) {
            return 0;
        }
        if (a1->f0x10_64 != 0) {
            return 1;
        }
    }
    v3 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v2 = VCALL(v3, 13)(v3);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    return 1;
}

int8_t class_14647c600__vf13(struct class_14647c600 *self)
{
    return self->f0x48_32 != 0;
}

int8_t sub_14020d580(struct class_146480360 *a1)
{
    struct s_14020d670_0 *v1;
    int32_t v2;

    if ((uint8_t)sub_140299090(((void *)(a1->f0x108_64))) != 0) {
        v1 = (struct s_14020d670_0 *)sub_14020d5f0(((struct s_14020d5f0_0 *)(a1->f0x20_64)));
        if (v1 != NULL) {
            v2 = (uint32_t)sub_140211380(a1->f0x128_8, v1);
            a1->f0x138_32 = v2;
            if (v2 >= 0) {
                sub_14020d670(v1, ((struct class_1463ca1c0 *)(a1->f0x108_64)), (uint32_t)v2);
                return 1;
            }
        }
    }
    return 0;
}

void *sub_14020d5f0(struct s_14020d5f0_0 *a1)
{
    uint32_t v1;
    void *v2, *v6, *v7;
    uint64_t v3, v4;
    struct s_14020d5f0_32 *v5;

    for (;;) {
        v1 = a1->f0xc_32;
        if (v1 == 0) goto continue_b9;
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400b64e0_34 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 == NULL) goto continue_b8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x24e7293a)   == 0) goto continue_b8;
            v6 = (void *)v5->f0x10_64;
            if (v6 == NULL) {
                return NULL;
            }
            v7 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x1cf66632)   != 0 ? v6 : NULL;
            return v7;
        continue_b8:
            v4 = v4 + 8;
        } while (v3 != v4);
    continue_b9:
        a1 = (struct s_14020d5f0_0 *)a1->f0x28_64;
        if (a1 == NULL) {
            return NULL;
        }
    }
}

void sub_14020d670(struct s_14020d670_0 *a1, struct s_1452dfc40_1 *a2, int32_t a3)
{
    int32_t v1, v7, v10;
    void *v2, *v4, *v8;
    uint64_t v3;
    uint32_t v5, v6;
    struct s_1452dfd90_0 *v9;

    v1 = a1->f0xb8_32;
    v2 = ((char *)((void *)a1)) + 112;
    if (__builtin_expect(!!(v1 > a3), 0)) {
        v3 = (uint32_t)a3;
        v4 = *(ptr_u *)(((char *)(v2)) + (v3 << 3));
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
    } else {
        v5 = a3 + 1;
        a1->f0xb8_32 = v5;
        v6 = v1;
        v7 = v5;
        do {
            v8 = ((char *)(v2)) + ((uint64_t)v6 << 3);
            if (*(uint64_u *)v8 == 0) goto continue_b6;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            if (v9 != NULL) {
                sub_1452dfd90(v9, v8);
            }
            *(uint64_u *)v8 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            v7 = a1->f0xb8_32;
        continue_b6:
            v10 = v6 + 1;
            v6 = v10;
        } while ((int32_t)v6 < v7);
        v3 = (uint32_t)a3;
    }
    sub_1452dfc40(((char *)(v2)) + (v3 << 3), a2); return;
}

void sub_14020d730(struct class_146480360 *a1)
{
    struct s_14020d730_32 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_14020d730_32 *)a1->f0x108_64;
    if ((uint8_t)sub_140299090(v1) != 0) {
        local_20 = 0;
        sub_14020d7a0(a1, &local_20);
        local_28 = (uint64_t)a1;
        v1->f0x218_64 = local_28;
        v1->f0x220_64 = local_20;
        a1->f0x130_64 = (uint64_t)&v1->f0x218_64;
    }
    return;
}

struct class_146480360 *sub_14020d7a0(struct class_146480360 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140c312e0;
    return a1;
}

void sub_14020d7b0(struct class_1466508f0 *a1, uint32_t a2)
{
    struct s_140211a60_1 *v1;
    uint8_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(a2 != 1), 0)) {
        a1->f0x350_8 = 0;
        sub_140a8f870(((struct class_1465b4690 *)(((char *)((void *)a1)) + 744))); return;
    }
    v1 = (struct s_140211a60_1 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v3 = sub_140211a60(((struct class_1465b4690 *)(((char *)((void *)a1)) + 744)), v1);
        v2 = (uint8_t)v3 ^ 1;
    }
    a1->f0x350_8 = v2;
    return;
}

void sub_14020d810(struct class_1466508f0 *a1)
{
    uint64_t v1, v7, v25, v29;
    uint32_t v2, v24;
    struct s_14020d810_33 *v3;
    struct s_140c892f0_0 *v4, *v23;
    struct class_14633aab0 *v5;
    void *v6, *v8, *v11;
    uint8_t v9, v10, v12, v13, v14, v15, v16, v17, v18, v21;
    int32_t v19, v20;
    struct s_14020d810_35 *v22;
    struct s_14020d810_36 *v26;
    struct s_140e474a0_0 *v27;
    struct s_14020d810_37 *v28;
    uint8_t local_90[8];
    uint8_t local_88[48];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_140c6f790(a1) != 0), 0)) {
        sub_144ecf9b0(); return;
    }
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_14020d810_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_140c892f0_0 *)v3->f0x6e68_64;
    sub_142105a00(v2);
    v5 = (struct class_14633aab0 *)a1->f0x2d0_64;
    if (__builtin_expect(!!(v5 == NULL || (v5->f0x22c_8 & 2) == 0), 1)) {
        v6 = *(ptr_u *)(((char *)(sub_144f12500(*(uint32_u *)v1))) + 48);
        if (__builtin_expect(!!((uint8_t)sub_140ba7f80(((struct s_140003340_34 *)(sub_144f124c0(v6, 0)))) == 0), 0)) {
            sub_140212c40(a1, 0);
            sub_144ecf9b0(); return;
        }
        v7 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        v8 = ((char *)(v6)) + v7;
        v9 = *(uint8_t *)(((char *)(v8)) + 24);
        if (v9 != 30) {
            v10 = v9;
            v11 = *(ptr_u *)(((char *)(v6)) + ((uint64_t)v10 << 3) + 160);
        } else {
            v12 = *(uint8_t *)(((char *)(v8)) + 25);
            if (v12 != 30) {
                v10 = v12;
                v11 = *(ptr_u *)(((char *)(v6)) + ((uint64_t)v10 << 3) + 160);
            } else {
                v13 = *(uint8_t *)(((char *)(v8)) + 26);
                if (v13 != 30) {
                    v10 = v13;
                    v11 = *(ptr_u *)(((char *)(v6)) + ((uint64_t)v10 << 3) + 160);
                } else {
                    v14 = *(uint8_t *)(((char *)(v8)) + 27);
                    if (v14 != 30) {
                        v10 = v14;
                        v11 = *(ptr_u *)(((char *)(v6)) + ((uint64_t)v10 << 3) + 160);
                    } else {
                        v15 = *(uint8_t *)(((char *)(v8)) + 28);
                        if (v15 != 30) {
                            v10 = v15;
                            v11 = *(ptr_u *)(((char *)(v6)) + ((uint64_t)v10 << 3) + 160);
                        } else {
                            v16 = *(uint8_t *)(((char *)(v8)) + 29);
                            v10 = v16;
                            if (v16 != 30) {
                                v11 = *(ptr_u *)(((char *)(v6)) + ((uint64_t)v10 << 3) + 160);
                            } else {
                                v11 = NULL;
                            }
                        }
                    }
                }
            }
        }
        v17 = *(uint8_t *)(((char *)(v11)) + 281);
        v18 = v17;
        if ((v17 & 0x10) != 0) {
            sub_144ecf9b0(); return;
        }
        if (*(uint8_t *)(((char *)(v11)) + 278) == 0) {
            v18 = v17 | *(uint8_t *)(((char *)(v11)) + 282);
        }
        if (__builtin_expect(!!((v18 & 8) == 0), 0)) {
            sub_144ecf9b0(); return;
        }
    }
    v19 = a1->f0x68_32;
    if (v19 >= 1) {
        if ((a1->f0xca_8 & 1) == 0) {
            v20 = v19;
            v21 = 0;
        } else {
            v22 = (struct s_14020d810_35 *)a1->f0x20_64;
            if (v22 == NULL) {
                v20 = v19;
                v21 = 0;
            } else if (v22->f0x220_64 != 0 || (v22->f0x1ec_8 & 4) != 0) {
                v21 = 1;
                if ((int32_t)v3->f0x174_32 < 0) {
                    v20 = v19;
                } else {
                    if (v3->f0x16f0_32 != 0xec17e58) {
                        sub_140315750(((struct s_14014bcc0_33 *)(v3->f0x6e68_64)), 0xb65cba9d, 0);
                        v23 = (struct s_140c892f0_0 *)v3->f0x6e68_64;
                        if (v23 != NULL) {
                            sub_140ad0590(v23, local_88);
                            if (*(uint32_u *)local_88 == 0x62d04e19) {
                                sub_141df6700(a1);
                                sub_140c892f0(v23, 0x62d04e19);
                            }
                        }
                    }
                    sub_140e48a40(*(uint32_u *)v1);
                    sub_140c30db0(v22);
                    *(uint128_u *)(((char *)((void *)v22)) + 536) = 0;
                    v20 = a1->f0x68_32;
                }
            } else {
                v20 = v19;
                v21 = 0;
            }
        }
        if (v20 >= 2) {
            v24 = 3;
            v25 = 5;
            for (;;) {
                if (!(((uint32_t)*(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)(v24 >> 4) << 1) + 202) >> (v24 & 0xf)) & 1)) goto continue_b30;
                v26 = ((struct class_14632f570 *)(*(ptr_u *)(((char *)((void *)a1)) + (v25 << 3))));
                if (v26 != NULL && (v26->f0x220_64 != 0 || (v26->f0x1ec_8 & 4) != 0)) {
                    sub_140c30db0(v26);
                    *(uint128_u *)(((char *)((void *)v26)) + 536) = 0;
                    v20 = a1->f0x68_32;
                    v21 = 1;
                }
            continue_b30:
                if ((int64_t)(v25 - 3) < v20) {
                    v24 = v24 + 3;
                    v25 = v25 + 1;
                } else {
                    break;
                }
            }
        }
        if ((v21 & 1) != 0) {
            sub_140888f20(v3);
        }
    }
    v27 = (struct s_140e474a0_0 *)v3->f0x6e70_64;
    if (v27 != NULL) {
        if ((uint8_t)sub_140e474a0(v27) != 0) {
            sub_14020c4c0(a1, 1, 1);
        }
    }
    v28 = (struct s_14020d810_37 *)a1->f0x2c0_64;
    if (v28 == NULL) {
        if (a1->f0x2d0_64 == 0) {
            sub_144ecf9b0(); return;
        }
    } else if (v28->f0x24_8 == 0) {
        sub_144ecf9b0(); return;
    }
    if (v4 == NULL) {
        sub_144ecf9b0(); return;
    }
    sub_140ad0590(v4, local_88);
    if (*(uint32_u *)local_88 != 0x62d04e19) {
        sub_144ecf9b0(); return;
    }
    if (v3->f0x1cd0_32 != 0xaa4896aa) {
        if ((a1->f0xc1_8 & 0x10) != 0 || (a1->f0xca_8 & 1) != 0) {
            sub_141df6700(a1);
            sub_140c892f0(v4, 0x62d04e19);
        }
    } else {
        *(uint128_t *)local_88 = 0;
        *(uint64_u *)&local_88[16] = 0xbf800000;
        *(uint64_u *)&local_88[24] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_88[32] = 0xff7fffff;
        *(uint64_u *)&local_88[40] = 0;
        sub_14088a500(((char *)((void *)v3)) + 7120, local_88);
        *(uint8_t *)&local_88[44] = *(uint8_t *)&local_88[44] | 8;
        sub_141083180(v3->f0x8_64, ((struct s_140008a30_3 *)(local_90)), ((struct s_140341340_1 *)(((char *)((void *)v3)) + 5264)), v3->f0x1318_32);
        *(float_u *)&local_88[32] = *(float_u *)&local_90[4] * 0.33333334f;
        v29 = ((uint64_t)(sub_1405295a0(*(uint32_u *)v1)));
        if (v29 != 0) {
            sub_1440e08b0(((void *)(v29 + 1200)), local_88);
        }
    }
    sub_144ecf9b0(); return;
}

int32_t sub_14020dbf0(struct s_14020dbf0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = ((struct class_14647f600 *)((struct class_14647f600 *)a1))->vf30();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return v2;
    }
    if ((uint8_t)sub_14020ed90(((struct s_14020ed90_0 *)(((char *)((void *)a1)) + 208))) != 0) {
        return v2;
    }
    v3 = (void *)a1->f0xf8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1456abc90(v3) != 0), 0)) {
            return v2;
        }
    }
    return 0;
}

void sub_14020dc40(struct s_14020dc40_0 *a1)
{
    void *v1, *v5;
    struct s_1450e0320_1 *v2;
    struct s_14020dc40_32 *v3;
    uint32_t v4;
    uint64_t v6, v7;
    struct s_14020dc40_33 *v8;

    v1 = (void *)a1->f0x110_64;
    if (v1 != NULL) {
        sub_14020dd30(a1, v1);
    }
    sub_140558e80(((struct s_14049f7d0_32 *)(a1->f0x108_64)));
    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf61();
    v2 = (struct s_1450e0320_1 *)a1->f0xe0_64;
    if (v2 == NULL) {
        a1->f0x110_64 = 0;
        return;
    }
    sub_140558e40(((struct class_14647c8f0 *)(a1->f0x108_64)), v2);
    v3 = (struct s_14020dc40_32 *)a1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b9;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_14020dc40_33 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0xa89cbb7d)   == 0) goto continue_b8;
            if (__builtin_expect(!!((uint8_t)sub_1450e0320(v8, v2) != 0), 0)) {
                sub_140559000(v8->f0x2c_32, ((struct s_14020c770_1 *)(v8->f0x30_64)), a1);
            }
            a1->f0x110_64 = 0;
            return;
        continue_b8:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b9:
        v3 = (struct s_14020dc40_32 *)v3->f0x28_64;
    } while (v3 != NULL);
    a1->f0x110_64 = 0;
    return;
}

uint64_t class_14647f7a0::vf61()
{
    return ((uint64_t)(sub_14020e680(((struct s_14020cfc0_34 *)(((char *)((void *)this)) + 208)))));
}

void sub_14020dd30(struct s_14020dd30_0 *a1, void *a2)
{
    struct s_14020dd30_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_14020dd30_33 *v6;

    v1 = (struct s_14020dd30_32 *)a1->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b7;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x24e7293a)   != 0) {
                sub_145304c60(((struct class_1465c6350 *)(v6)), ((void *)(a1->f0x18_64)));
                sub_145304c50(((struct class_1465c6350 *)(v6)), a1);
                VCALL(a2, 7)(a2, v6->f0x20_64); return;
            }
        continue_b6:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b7:
        v1 = (struct s_14020dd30_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return;
}

void class_1465d8f10::vf7()
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x3c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)this->f0x40_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 1)(v5);
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    return;
}

void sub_14020de20(struct s_14020de20_0 *a1)
{
    void *v1;

    sub_14020de60(((void *)(a1->f0xe0_64)));
    v1 = (void *)a1->f0xf8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1456abab0(v1);
    }
    ((struct class_1464801c0 *)((struct class_1464801c0 *)a1))->vf25(); return;
}

void sub_14020de60(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 25)(a1); return;
}

int8_t class_146480360::vf13()
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x108_64;
    if ((uint8_t)sub_140299090(v1) != 0) {
        v2 = VCALL(v1, 155)(v1);
        if ((uint8_t)v2 != 0) {
            return this->f0x48_32 != 0;
        }
    }
    return 0;
}

int8_t class_1465d15b0::vf155()
{
    return *(uint64_u *)this->f0x248_64 != 0;
}

struct class_14647f600 *class_14647f600::vf3(uint32_t a2)
{
    struct s_14020dec0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14647f600::ctor()
{
    struct s_14020efb0_0 *v1;
    struct s_14020dfa0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    this->vt = ((struct class_14647f600_vtbl *)((void *)&g_14647f600));
    v1 = (struct s_14020efb0_0 *)this->f0xc0_64;
    if (v1 == NULL) {
        ((struct class_1464801c0 *)((struct class_1464801c0 *)this))->ctor(); return;
    }
    sub_14020efb0(v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd858));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
        sub_140189080(v2, v1);
    }
    this->f0xc0_64 = 0;
    ((struct class_1464801c0 *)((struct class_1464801c0 *)this))->ctor(); return;
}

void class_1464801c0::ctor()
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = ((struct class_1464801c0_vtbl *)((void *)&g_1464801c0));
    this->f0xb4_32 = 0;
    v1 = this->f0xb8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0x9c_32 = 0;
    v2 = this->f0xa0_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    this->f0x8c_32 = 0;
    v3 = this->f0x90_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x7c_32 = 0;
    v4 = this->f0x80_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x6c_32 = 0;
    v5 = this->f0x70_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x5c_32 = 0;
    v6 = this->f0x60_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->ctor(); return;
}

void class_14647c600::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14647c600_vtbl *)((void *)&g_14647c600));
    this->sub_14020e240();
    this->sub_14020e290();
    this->f0x3c_32 = 0;
    v1 = this->f0x40_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v2 = this->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return;
}

void class_14647c600::sub_14020e240()
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        this->f0x2c_32 = 0;
        return;
    }
    v2 = (void *)this->f0x30_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 3)(v5, 1);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    this->f0x2c_32 = 0;
    return;
}

void class_14647c600::sub_14020e290()
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x3c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        this->f0x3c_32 = 0;
        return;
    }
    v2 = (void *)this->f0x40_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    this->f0x3c_32 = 0;
    return;
}

void class_14647f600::vf8()
{
    struct s_14020e570_0 *v1;
    void *v2, *v5, *v8, *v9, *v12;
    struct s_14020e2e0_32 *v3, *v10;
    uint32_t v4, v11;
    uint64_t v6, v7, v13, v14, v17;
    struct s_14020e2e0_33 *v15;
    struct s_14020e2e0_34 *v16;
    uint8_t local_2b8[24];
    uint8_t local_2a0[616];

    v1 = (struct s_14020e570_0 *)this->f0xc0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (void *)this->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, 0xd743c8fa)   == 0) {
            ((struct class_1464801c0 *)((struct class_1464801c0 *)this))->vf8();
            return;
        }
        ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2b8))->ctor();
        v3 = (struct s_14020e2e0_32 *)this->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b22;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(((char *)(v5)) + v7);
                if (v8 == NULL) goto continue_b21;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x24e7293a)   != 0) {
                    VCALL(v8, 7)(v8, this->f0x18_64, this);
                    goto break_b10;
                }
            continue_b21:
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b22:
            v3 = (struct s_14020e2e0_32 *)v3->f0x28_64;
            if (v3 == NULL) break;
        }
    break_b10:
        v9 = (void *)this->vt->vf48(this);
        if (v9 != NULL) {
            v10 = (struct s_14020e2e0_32 *)this->f0x20_64;
            for (;;) {
                v11 = v10->f0xc_32;
                if (v11 == 0) goto continue_b25;
                v12 = (void *)v10->f0x10_64;
                v13 = (uint64_t)v11 << 3;
                v14 = 0;
                for (;;) {
                    v15 = ((struct s_14020e2e0_33 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                    if (v15 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 0))(v15, 0x24e7293a)   != 0) break;
                    }
                    v14 = v14 + 8;
                    if (v13 == v14) goto continue_b25;
                }
            L_b16:
                v16 = (struct s_14020e2e0_34 *)this->f0x18_64;
                if (v16 == NULL) break;
                v17 = VCALL(v16, 0)(v16, 0x64156488);
                if (v15 == NULL || (uint8_t)v17 == 0) break;
                sub_1402105c0(v9, ((struct s_14004dc20_0 *)(v15->f0x20_64)), local_2a0);
                sub_14020ee00(v16, v15, ((struct class_1466a69a8 *)(local_2b8)));
                break;
            continue_b25:
                v10 = (struct s_14020e2e0_32 *)v10->f0x28_64;
                if (v10 == NULL) {
                    v15 = NULL;
                    goto L_b16;
                }
            }
        }
        ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2b8))->dtor();
    } else {
        sub_14020e570(v1, this);
    }
    ((struct class_1464801c0 *)((struct class_1464801c0 *)this))->vf8();
    return;
}

void class_1464801c0::vf8()
{
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf8();
    this->sub_14020e4f0(); return;
}

void class_14647c600::vf8()
{
    struct s_14020e490_32 *v1;

    this->sub_143631340();
    sub_140bdc8f0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 40)));
    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x8_64 + 88)));
    v1 = (struct s_14020e490_32 *)this->f0x8_64;
    sub_140559e70(this, v1->f0x8c_32, ((void *)(v1->f0x90_64)));
    sub_140559e70(this, this->f0x3c_32, ((void *)(this->f0x40_64))); return;
}

void class_1464801c0::sub_14020e4f0()
{
    struct s_14020e4f0_32 *v1;
    struct s_14020e4f0_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;

    if (__builtin_expect(!!(this->f0xa8_8 != 1), 1)) {
        return;
    }
    v1 = (struct s_14020e4f0_32 *)this->vt->vf50(this);
    if (v1 == NULL) {
        this->f0xa8_8 = 0;
        return;
    }
    v2 = (struct s_14020e4f0_33 *)sub_143635f90(((struct s_143635f90_0 *)(this->f0x20_64)));
    if (v2 != NULL) {
        v3 = v1->f0x4_32;
        if (v3 != 0) {
            v4 = (void *)v1->f0x8_64;
            v5 = (uint64_t)v3 << 2;
            v6 = 0;
            do {
                sub_143635ff0(v2->f0x20_32, ((void *)(v2->f0x28_64)), *(uint32_u *)(((char *)(v4)) + v6), this);
                v6 = v6 + 4;
            } while (v5 != v6);
        }
    }
    this->f0xa8_8 = 0;
    return;
}

void sub_14020e570(struct s_14020e570_0 *a1, struct class_14647f600 *a2)
{
    struct s_14020e570_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_14020e570_33 *v6;
    struct s_140213530_1 *v7;

    v1 = (struct s_14020e570_32 *)a2->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b8;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x24e7293a)   != 0) {
                VCALL(v6, 7)(v6, a2->f0x18_64, a2);
                sub_140210130(((struct s_140210130_0 *)(((char *)((void *)a1)) + 128)), ((struct s_140210130_1 *)(v6)));
                v7 = (struct s_140213530_1 *)a1->f0x70_64;
                sub_14020e620(a1->f0x4_32, ((struct s_140213530_0 *)(a1->f0x8_64)), a2, ((struct s_140213530_1 *)(v7 != NULL ? (uint64_t)v7 : (uint64_t)a1 + 16))); return;
            }
        continue_b7:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b8:
        v1 = (struct s_14020e570_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    v7 = (struct s_140213530_1 *)a1->f0x70_64;
    sub_14020e620(a1->f0x4_32, ((struct s_140213530_0 *)(a1->f0x8_64)), a2, ((struct s_140213530_1 *)(v7 != NULL ? (uint64_t)v7 : (uint64_t)a1 + 16))); return;
}

void sub_14020e620(uint32_t a1, struct s_140213530_0 *a2, struct class_14647f600 *a3, struct s_140213530_1 *a4)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = a1;
        v2 = (v1 << 4) + (v1 << 6);
        for (;;) {
            sub_1400f2130(a2, a3);
            sub_140213530(a2, a4);
            a2 = ((struct s_140213530_0 *)(((char *)((void *)a2)) + 80));
            v3 = v2 - 80;
            if (v2 == 80) break;
            v2 = v3;
        }
    }
    return;
}

struct s_14020e680_16 *sub_14020e680(struct s_14020e680_0 *a1)
{
    void *v1, *v2, *v5, *v7, *v8, *v9, *v10, *v16, *v18;
    uint32_t v3, v4, v14;
    struct s_14020e680_32 *v6;
    struct s_14020e680_16 *v11, *v12, *v13, *v19;
    uint64_t v15, v17;

    if (__builtin_expect(!!(a1->f0x4_32 == 2), 0)) {
        v1 = (void *)a1->f0x8_64;
        v2 = *(ptr_u *)v1;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            VCALL(v2, 6)(v2);
            v1 = (void *)a1->f0x8_64;
            v3 = a1->f0x4_32;
            if (__builtin_expect(!!(v3 == 1), 0)) {
                v4 = 0;
                goto L_b19;
            }
            v5 = ((char *)(v1)) + ((uint64_t)v3 << 4);
        } else {
            v5 = ((char *)(v1)) + 32;
        }
        v6 = ((struct s_140004ce0_1 *)(((char *)(v1)) + 16));
        do {
            v7 = ((char *)((void *)v6)) - 16;
            v8 = *(ptr_u *)v7;
            v9 = (void *)v6->f0x0_64;
            if (v8 == v9) goto continue_b17;
            v6->f0x0_64 = 0;
            *(ptr_u *)v7 = v9;
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                VCALL(v8, 3)(v8, 1);
            }
        continue_b17:
            *(uint32_u *)(((char *)((void *)v6)) - 8) = v6->f0x8_32;
            v6 = ((struct s_140004ce0_1 *)(((char *)((void *)v6)) + 16));
        } while (v6 != v5);
        v4 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    L_b19:
        a1->f0x4_32 = v4;
        v10 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v4 << 4));
        if (v10 != NULL) {
            VCALL(v10, 3)(v10, 1);
        }
    }
    v11 = (struct s_14020e680_16 *)a1->f0x10_64;
    if (v11 != NULL) {
        v12 = (struct s_14020e680_16 *)a1->f0x18_64;
        if (v12 != NULL) {
            sub_1405591d0(v11->f0x2c_32, ((void *)(v11->f0x30_64)), v12);
            v11 = (struct s_14020e680_16 *)a1->f0x10_64;
            if (v11 == NULL) {
                v13 = NULL;
                goto L_b3;
            }
        }
        VCALL(v11, 10)(v11);
        v14 = a1->f0x4_32;
        if (__builtin_expect(!!(v14 == a1->f0x0_32), 0)) {
            sub_14203b0a0(a1, (v14 > 1 ? v14 >> 1 : 1) + v14);
            v15 = a1->f0x4_32;
        } else {
            v15 = v14;
        }
        v16 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v15 + 1;
        if (v16 != NULL) {
            v17 = a1->f0x10_64;
            a1->f0x10_64 = 0;
            v18 = ((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 4);
            *(uint64_u *)v18 = v17;
            *(uint32_u *)(((char *)(v18)) + 8) = 0;
        }
        v13 = (struct s_14020e680_16 *)a1->f0x10_64;
    } else {
        v13 = NULL;
    }
L_b3:
    v19 = (struct s_14020e680_16 *)a1->f0x18_64;
    if (v13 != v19) {
        a1->f0x18_64 = 0;
        a1->f0x10_64 = (uint64_t)v19;
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            return ((struct class_14647c600 *)(VCALL(v13, 3)(v13, 1)));
        }
    }
    return v19;
}

void class_14647f600::vf10()
{
    struct s_140828c10_0 *v1;
    uint8_t v2;

    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf10();
    v1 = (struct s_140828c10_0 *)this->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint8_t)sub_14020e840(this) ^ 1;
    sub_14020e8c0(v1, this, v2); return;
}

int8_t sub_14020e840(struct class_14647f600 *a1)
{
    struct s_14020e840_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_31[1];
    uint8_t local_30[32];

    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[8] = (void *)sub_14020cfa0;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v1 = (struct s_14020e840_32 *)a1->vt->vf22(a1, local_30, sub_140004380, sub_140004380);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xf359ab49)   != 0) {
            v2 = sub_1402169a0(((struct s_1402169a0_0 *)(v1)), a1);
            v3 = 1;
            return v3 & (uint8_t)v2;
        }
    }
    v3 = 0;
    return v3 & (uint8_t)__clobbered_rcx;
}

void sub_14020e8c0(struct s_140828c10_0 *a1, struct s_14020e8c0_1 *a2, uint8_t a3)
{
    struct s_14020e8c0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_14020e8c0_33 *v6;

    v1 = (struct s_14020e8c0_32 *)a2->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b9;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x24e7293a)   != 0) {
                sub_145304c50(((struct class_1465c6350 *)(v6)), a2);
                sub_145304c60(((struct class_1465c6350 *)(v6)), ((void *)(a2->f0x18_64)));
                sub_14020eaf0(((struct s_14020eaf0_0 *)(((char *)((void *)a1)) + 128)), ((struct s_14020eaf0_1 *)(v6)));
                if (a3 == 0) {
                    return;
                }
                sub_140828c10(a1); return;
            }
        continue_b8:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b9:
        v1 = (struct s_14020e8c0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    if (a3 == 0) {
        return;
    }
    sub_140828c10(a1); return;
}

struct class_146477030 *class_146477030::vf3(uint32_t a2)
{
    struct s_14020e980_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146477030::ctor()
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_146477030_vtbl *)((void *)&g_146477030));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor_2(); return;
}

uint64_t sub_14020eaf0(struct s_14020eaf0_0 *a1, struct s_14020eaf0_1 *a2)
{
    struct s_14020eaf0_32 *v1, *v2;
    void *v3, *v4, *v6;
    uint64_t v5, v9, v10;
    uint32_t v7;
    struct s_143635c50_0 *v8;

    sub_1450e0be0(((struct s_1400763f0_34 *)(a2->f0x20_64)), ((char *)((void *)a1)) + 40);
    v1 = (struct s_14020eaf0_32 *)a2->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x64156488)   != 0 ? v1 : NULL;
    }
    v3 = (void *)a1->f0x0_64;
    if (v3 != NULL) {
        VCALL(v3, 5)(v3);
    }
    v4 = (void *)a2->f0x40_64;
    if (v4 != NULL) {
        v5 = VCALL(v4, 0)(v4, 0x30141933);
        if (v2 != NULL && (uint8_t)v5 != 0 && a1->f0xd8_32 != 0) {
            v6 = ((char *)((void *)a1)) + 128;
            sub_14020ebe0(v2, a2, VCALL(v4, 31)(v4), v6);
        }
    }
    v7 = a1->f0x314_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (struct s_143635c50_0 *)a1->f0x318_64;
        v9 = (uint64_t)v7 * 704;
        for (;;) {
            sub_143635c50(v8, a2);
            v8 = ((struct s_143635c50_0 *)(((char *)((void *)v8)) + 704));
            v10 = v9 - 704;
            if (v9 == 704) break;
            v9 = v10;
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1450e0bd0)(((struct s_1400763f0_34 *)(a2->f0x20_64)))));
}

uint64_t sub_14020ebe0(struct s_14020ebe0_0 *a1, void *a2, uint64_t a3, void *a4)
{
    struct s_14020ebe0_32 *v1;
    void *v2;
    uint64_t v3;

    for (;;) {
        v1 = (struct s_14020ebe0_32 *)a1->f0x8_64;
        v2 = (void *)v1->f0xf0_64;
        if (v2 != NULL) {
            v3 = VCALL(a1, 31)(a1);
            v1 = (struct s_14020ebe0_32 *)VCALL(v2, 4)(v2, a2, v3, a3, a4);
            break;
        }
        a1 = (struct s_14020ebe0_0 *)a1->f0x18_64;
        if (a1 == NULL) break;
    }
    return (uint64_t)v1;
}

uint64_t class_146480360::vf10()
{
    void *v1, *v2;
    struct s_14020ec40_33 *v3, *v4;
    uint32_t v5, v6;

    v1 = (void *)this->f0x108_64;
    if (v1 == NULL) {
        ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf10();
        return sub_14020ece0(this);
    }
    if (VCALL(v1, 62)(v1)   == 0) {
        ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf10();
        return sub_14020ece0(this);
    }
    v2 = (void *)this->f0x108_64;
    v3 = ((struct s_14020ec40_33 *)(*(ptr_u *)(VCALL(v2, 62)(v2)   + 80)));
    v4 = (struct s_14020ec40_33 *)this->f0x120_64;
    if (v4 == v3) {
        ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf10();
        return sub_14020ece0(this);
    }
    if (v3 != NULL) {
        v5 = atomic_add32((uint64_t)&v3->f0x228_32, 1);
        v4 = (struct s_14020ec40_33 *)this->f0x120_64;
    }
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v6 = atomic_add32((uint64_t)&v4->f0x228_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    this->f0x120_64 = (uint64_t)v3;
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf10();
    return sub_14020ece0(this);
}

uint64_t sub_14020ecd0(uint64_t a1)
{
    return a1 + 560;
}

uint64_t sub_14020ece0(struct class_146480360 *a1)
{
    uint64_t v1;

    if (a1->f0xd0_64 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf30__purecall)(a1)   != 0) {
            sub_14020fd40(a1);
            goto L_b6;
        }
    } else {
        v1 = sub_1402100c0(((void *)(a1->f0x108_64)), a1->f0x110_64);
        if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf30__purecall)(a1)   != 0) {
            sub_14020fd40(a1);
            goto L_b6;
        }
        if (v1 == 0) goto L_b6;
    }
    if (a1->f0x13d_8 == 1) {
        sub_14020fd40(a1);
    }
L_b6:
    sub_14020fab0(a1);
    sub_14020ed70(a1);
    sub_14020d490(((struct class_146481ad0 *)(a1)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14020d3b0)(a1, 0)));
}

void *sub_14020ed70(struct class_146480360 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x130_64;
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        a1->f0x130_64 = 0;
    }
    return v1;
}

int8_t sub_14020ed90(struct s_14020ed90_0 *a1)
{
    void *v1, *v4, *v7;
    uint64_t v2, v5, v6, v8;
    uint32_t v3;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 30)(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return 0;
    }
    v4 = (void *)a1->f0x8_64;
    v5 = (uint64_t)v3 << 4;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(((char *)(v4)) + v6);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = VCALL(v7, 30)(v7);
            if ((uint8_t)v8 != 0) {
                return 1;
            }
        }
        v6 = v6 + 16;
        if (__builtin_expect(!!(v5 == v6), 1)) {
            return 0;
        }
    }
}

void sub_14020ee00(struct s_14020ee00_0 *a1, void *a2, struct class_1466a69a8 *a3)
{
    void *v1;
    uint64_t v2;

    do {
        v1 = *(ptr_u *)(a1->f0x8_64 + 240);
        if (v1 != NULL) {
            v2 = VCALL(a1, 31)(a1);
            VCALL(v1, 5)(v1, a2, v2, a3); return;
        }
        a1 = (struct s_14020ee00_0 *)a1->f0x18_64;
    } while (a1 != NULL);
    return;
}

void class_14647ebf0::vf5(struct s_1400095e0_35 *a2, struct s_1402018a0_1 *a3, struct s_140001830_35 *a4)
{
    if (__builtin_expect(!!(a4->f0x10_64 != 0), 0)) {
        return;
    }
    sub_140210810(((struct class_146482e80 *)(((char *)((void *)this)) + 8)), a2, a3, ((struct s_140210810_3 *)(a4))); return;
}

struct class_14647bb40 *class_14647bb40::vf3(uint32_t a2)
{
    struct s_14020ee80_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_1465d8920__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14020ef60_32 *v1;

    v1 = (struct s_14020ef60_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_14020ef60_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 7856)));
            if (v1 != NULL) {
                *(uint8_t *)(((char *)((void *)v1)) + 1161) = 0;
                *(uint16_u *)(((char *)((void *)v1)) + 1312) = 0;
            }
        }
    }
    return (uint64_t)v1;
}

void sub_14020efb0(struct s_14020efb0_0 *a1)
{
    void *v1, *v5, *v6, *v8, *v12, *v13;
    uint32_t v2, v9;
    uint64_t v3, v4, v7, v10, v11, v14;

    a1->f0x3f8_64 = (uint64_t)&g_14647ebb0;
    v1 = (void *)a1->f0x420_64;
    v2 = a1->f0x41c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 4) = 0;
            v6 = ((char *)(v5)) + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)a1->f0x420_64;
    }
    a1->f0x41c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x418_32 = 0;
    a1->f0x420_64 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)&a1->f0x3f8_64))->dtor_7();
    a1->f0x3b0_64 = (uint64_t)&g_14647ebb0;
    v8 = (void *)a1->f0x3d8_64;
    v9 = a1->f0x3d4_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
        v11 = 0;
        do {
            v12 = ((char *)(v8)) + v11;
            *(uint32_u *)(((char *)(v12)) + 4) = 0;
            v13 = ((char *)(v12)) + 8;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)v12 = 0;
            *(uint64_u *)v13 = 0;
            v11 = v11 + 24;
        } while (v10 != v11);
        v8 = (void *)a1->f0x3d8_64;
    }
    a1->f0x3d4_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x3d0_32 = 0;
    a1->f0x3d8_64 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)&a1->f0x3b0_64))->dtor_7();
    sub_14020f700(((struct s_14020f700_0 *)(((char *)((void *)a1)) + 128)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 16)))->dtor();
    sub_14020f410(((struct s_14020f410_0 *)(a1))); return;
}

void class_14633ab50::dtor()
{
    uint32_t v1, v3, v6, v8;
    uint64_t v2, v7;
    struct s_14020f140_33 *v4, *v5;
    struct s_14020f140_32 *v9, *v10;

    this->vt = ((struct class_14633ab50_vtbl *)((void *)&g_14633ab50));
    sub_14020f240(((struct s_1400196d0_0 *)(this)));
    v1 = this->f0x30_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_14020f140_33 *)(*(ptr_u *)(this->f0x28_64 + (v2 << 3))));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_14020f140_33 *)v4->f0x10_64;
                    sub_140018ce0(v4);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = this->f0x30_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    sub_140018ce0(((void *)(this->f0x28_64)));
    this->f0x28_64 = 0;
    this->f0x38_32 = 0;
    this->f0x30_32 = 0;
    v6 = this->f0x18_32;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        for (;;) {
            v9 = ((struct s_14020f140_32 *)(*(ptr_u *)(this->f0x10_64 + (v7 << 3))));
            if (v9 != NULL) {
                do {
                    v10 = (struct s_14020f140_32 *)v9->f0x20_64;
                    sub_14020f2b0(((struct s_14020f2c0_0 *)(((char *)((void *)v9)) + 8)));
                    sub_140018ce0(v9);
                    v9 = v10;
                } while (v9 != NULL);
                v8 = this->f0x18_32;
            }
            v7 = v7 + 1;
            if (v7 >= v8) break;
        }
    }
    sub_140018ce0(((void *)(this->f0x10_64)));
    this->f0x10_64 = 0;
    this->f0x20_32 = 0;
    this->f0x18_32 = 0;
    sub_14020f230(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 8))); return;
}

void sub_14020f230(struct s_14020f260_0 *a1)
{
    sub_14020f260(a1); return;
}

void sub_14020f240(struct s_1450e0910_0 *a1)
{
    sub_1450e0a60(((struct s_1407312a0_0 *)(a1)), 1);
    sub_1450e0910(a1); return;
}

void sub_14020f260(struct s_14020f260_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1404e3730(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x4_8) != 0), 0)) {
            sub_1402115b0(v1);
            a1->f0x4_8 = a1->f0x4_8 & 0xfd;
        }
        sub_14020f480(a1);
    }
    a1->f0x0_32 = 0;
    a1->f0x4_8 = a1->f0x4_8 & 0xfe;
    return;
}

void sub_14020f2b0(struct s_14020f2c0_0 *a1)
{
    sub_14020f2c0(a1); return;
}

void sub_14020f2c0(struct s_14020f2c0_0 *a1)
{
    struct s_14020f300_0 *v1;

    v1 = (struct s_14020f300_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14020f300(v1, a1, 1); return;
    }
    return;
}

void sub_14020f2e0(struct s_14020f2e0_0 *a1)
{
    struct s_14020f300_0 *v1;

    v1 = (struct s_14020f300_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    sub_14020f300(v1, a1, 0); return;
}

void sub_14020f300(struct s_14020f300_0 *a1, struct s_14020f300_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v5;
    bool v2, v6;
    void *v7, *v8;
    uint32_t local_14;

    v1 = atomic_cas32((uint64_t)&a1->f0x38_32, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            local_14 = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_14 = v4;
            }
            v5 = atomic_cas32((uint64_t)&a1->f0x38_32, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
        }
    }
    sub_14020f3a0(((struct s_14003bdc0_0 *)(a1)), a2->f0x10_16, a3);
    v7 = ((char *)((void *)a1)) + 48;
    for (;;) {
        v8 = *(ptr_u *)v7;
        if (v8 == NULL) break;
        if (v8 == a2) {
            *(uint64_u *)v7 = *(uint64_u *)v8;
            *(uint64_u *)v8 = 0;
            break;
        }
        v7 = v8;
    }
    a2->f0x8_64 = 0;
    a1->f0x38_32 = 0;
    return;
}

void sub_14020f3a0(struct s_14020f3a0_0 *a1, uint16_t a2, uint8_t a3)
{
    uint16_t v1;
    struct s_14020f3a0_32 *v2;
    uint32_t v3;

    v1 = a1->f0x24_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14020f3a0_32 *)(a1->f0x28_16 + a1->f0x8_64 - a1->f0x26_16);
    v3 = v1;
    for (;;) {
        if ((uint16_t)((uint32_t)v2->f0xc_16 & 0xfff) == a2) break;
        if (v3 == 1) {
            return;
        }
        v2 = ((struct s_14020f3a0_32 *)(((char *)((void *)v2)) + v2->f0xe_8));
        v3 = v3 - 1;
    }
    sub_144e4e790(v2);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_145296600(a1); return;
    }
    return;
}

void sub_14020f410(struct s_14020f410_0 *a1)
{
    struct s_140805eb0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_140805eb0_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        do {
            sub_140805eb0(v1);
            v1 = ((struct s_140001830_35 *)(((char *)((void *)v1)) + 80));
            v3 = v3 - 80;
        } while (v3 != 0);
        v1 = (struct s_140805eb0_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_14020f480(void *a1)
{
    uint32_t v1, v2, v5;
    struct s_14020f480_32 *v3;
    uint64_t v4, v8, v10;
    uint16_t v6;
    void *v7, *v9, *v11, *v12, *v14, *v15;
    uint128_t v13, v20, v21, v22, v23, v27;
    v256_t v16, v17, v18, v19, v24, v25, v26, v28;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147bdf760;
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_14020f480_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bdf758 + ((uint64_t)(v1 % v2) << 3))));
    for (;;) {
        if (v3 == NULL) break;
        if (v1 != v3->f0x0_32) goto continue_14020f4cf;
        v4 = v3->f0x8_64 + 4;
        if (*(uint32_u *)v4 == 0) break;
        v5 = atomic_add32(v4, 0xffffffff);
        if (v5 != 1) break;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bdf7c0)));
        v6 = *(uint16_u *)&g_147bdf7b8;
        v7 = *(ptr_u *)&g_147bdf7b0;
        if (v6 != *(uint16_u *)&g_147bdf7ba) {
            v8 = v6;
            v9 = v7;
        } else {
            v10 = (uint64_t)v6 << 2;
            v9 = (void *)sub_144d9c140(4, v10 + 64);
            memcpy(v9, v7, v10);
            v11 = ((char *)(v9)) + v10;
            v12 = ((char *)(v11)) + 28;
            v13 = (uint64_t)v11 + 48;
            v14 = ((char *)(v11)) + 52;
            v15 = ((char *)(v11)) + 60;
            v16 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0));
            v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v16));
            v18 = v_eq32x8(v16, v16);
            v19 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v18);
            v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
            v21 = v_shuffle64x2((uint128_t)((uint64_t)v11 + 40), (uint128_t)((uint64_t)v11 + 44), 0, 2);
            v22 = v_shuffle64x2((uint128_t)((uint64_t)v11 + 32), (uint128_t)((uint64_t)v11 + 36), 0, 2);
            v23 = (uint64_t)v11 + 56;
            v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v12,   0.0,   trunc128_256(v24),   0,   extract128_256(v24, 128));
            v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v23, (uint128_t)(uint64_t)v15, 0, 2), v_shuffle64x2(v13, (uint128_t)(uint64_t)v14, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v21, v22), v256(0, 0, 0, 0))));
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v18);
            v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26));
            v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v15,   0.0,   trunc128_256(v28),   0,   extract128_256(v28, 128));
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint16_u *)&g_147bdf7ba = v6 + 16;
            *(ptr_u *)&g_147bdf7b0 = v9;
            v8 = *(uint16_u *)&g_147bdf7b8;
        }
        *(uint16_u *)&g_147bdf7b8 = v8 + 1;
        *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v8 << 2)) = *(uint32_u *)a1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdf7c0))); return;
    continue_14020f4cf:
        v3 = (struct s_14020f480_32 *)v3->f0x10_64;
    }
    return;
}

void sub_14020f700(struct s_14020f700_0 *a1)
{
    struct s_1436332b0_0 *v1;
    uint32_t v2, v6, v9;
    uint64_t v3, v7, v10;
    void *v4;
    struct s_140003c80_0 *v5;
    struct s_144d9c190_0 *v8;

    v1 = (struct s_1436332b0_0 *)a1->f0x318_64;
    v2 = a1->f0x314_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 704;
        do {
            sub_1436332b0(v1);
            v1 = ((struct s_1436332b0_0 *)(((char *)((void *)v1)) + 704));
            v3 = v3 - 704;
        } while (v3 != 0);
        v1 = (struct s_1436332b0_0 *)a1->f0x318_64;
    }
    a1->f0x314_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x310_32 = 0;
    a1->f0x318_64 = 0;
    v4 = (void *)a1->f0x308_64;
    if (v4 != NULL) {
        VCALL(v4, 3)(v4, 1);
    }
    ((struct class_1466a69a8 *)((struct class_1466a69a8 *)((uint64_t)a1 + 128)))->dtor();
    ((struct class_146484690 *)((struct class_146484690 *)((uint64_t)a1 + 40)))->dtor();
    v5 = (struct s_140003c80_0 *)a1->f0x20_64;
    v6 = a1->f0x1c_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 4;
        do {
            sub_140003c00(v5);
            v5 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 16));
            v7 = v7 - 16;
        } while (v7 != 0);
        v5 = (struct s_140003c80_0 *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v8 = (struct s_144d9c190_0 *)a1->f0x10_64;
    v9 = a1->f0xc_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 4;
        do {
            sub_144d9c180(v8);
            v8 = ((struct s_140003c80_0 *)(((char *)((void *)v8)) + 16));
            v10 = v10 - 16;
        } while (v10 != 0);
        v8 = (struct s_144d9c190_0 *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void class_1466a69a8::dtor()
{
    uint64_t v1, v2, v7, v8, v9, v10;
    struct s_14020f860_32 *v3;
    struct s_14020f860_33 *v4;
    uint32_t v5, v6;
    void *v11, *v12;

    this->vt = ((struct class_1466a69a8_vtbl *)((void *)&g_1466a69a8));
    this->f0x1f4_32 = 0;
    v1 = this->f0x1f8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x1f0_32 = 0;
    this->f0x1f8_64 = 0;
    this->f0x1e4_32 = 0;
    v2 = this->f0x1e8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x1e0_32 = 0;
    this->f0x1e8_64 = 0;
    v3 = (struct s_14020f860_32 *)this->f0x1c8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_14020f860_33 *)v3->f0x18_64;
        v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v5 == 1), 0)) {
            VCALL(v3, 0)(v3, 1);
        }
        if (v4 != NULL) {
            v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        }
    }
    this->f0x1a4_32 = 0;
    v7 = this->f0x1a8_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    this->f0x1a0_32 = 0;
    this->f0x1a8_64 = 0;
    this->f0x194_32 = 0;
    v8 = this->f0x198_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    this->f0x190_32 = 0;
    this->f0x198_64 = 0;
    this->f0x184_32 = 0;
    v9 = this->f0x188_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    this->f0x174_32 = 0;
    v10 = this->f0x178_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x170_32 = 0;
    this->f0x178_64 = 0;
    this->f0x124_32 = 0;
    v11 = (void *)this->f0x128_64;
    if (((v11 == NULL) | ((uint64_t)this + 304 == (uint64_t)v11)) == 0) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x120_32 = 4;
    this->f0x128_64 = 0;
    this->f0xd4_32 = 0;
    v12 = (void *)this->f0xd8_64;
    if (((v12 == NULL) | ((uint64_t)this + 224 == (uint64_t)v12)) == 0) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0xd0_32 = 4;
    this->f0xd8_64 = 0;
    ((struct class_1466a69b0 *)((struct class_1466a69b0 *)this))->dtor(); return;
}

void class_1466a69b0::dtor()
{
    this->vt = ((struct class_1466a69b0_vtbl *)((void *)&g_1466a69b0));
    this->f0x10_64 = 0;
    sub_14055dec0(((void *)(this->f0x40_64))); return;
}

void sub_14020fab0(struct class_146480360 *a1)
{
    struct s_14020fab0_32 *v1;
    uint32_t v2, v5;
    struct s_140c30db0_0 *v3;
    uint64_t v4, v6;

    if ((uint8_t)sub_14020fb60(a1) == 0) {
        return;
    }
    v1 = (struct s_14020fab0_32 *)sub_14020d5f0(((struct s_14020d5f0_0 *)(a1->f0x20_64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a1->f0x138_32;
    if ((int32_t)v2 < 0) {
        return;
    }
    v3 = (struct s_140c30db0_0 *)a1->f0x108_64;
    if (v3 == NULL || v1->f0xb8_32 <= v2 || (uint64_t)v3 != *(uint64_u *)(((char *)((void *)v1)) + ((int64_t)(int32_t)v2 << 3) + 112)) {
        v4 = (int32_t)v2;
    } else {
        sub_140c30db0(v3);
        *(uint128_u *)(((char *)((void *)v3)) + 536) = 0;
        a1->f0x130_64 = 0;
        sub_140e2b940(v1, a1->f0x138_32);
        v4 = a1->f0x138_32;
    }
    v5 = v4 * 3 + 2;
    v6 = (uint64_t)v1 + ((uint64_t)(v5 >> 4) << 1) + 202;
    *(uint16_u *)v6 = *(uint16_u *)v6 | (uint16_t)((uint32_t)1 << ((uint8_t)v5 & 0xf));
    return;
}

int8_t sub_14020fb60(struct class_146480360 *a1)
{
    struct s_14020fb60_32 *v1;
    uint32_t v2;
    void *v3, *v4;

    if ((uint8_t)sub_140299090(((void *)(a1->f0x108_64))) == 0) {
        return 0;
    }
    v1 = (struct s_14020fb60_32 *)sub_14020d5f0(((struct s_14020d5f0_0 *)(a1->f0x20_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x138_32;
    if ((int32_t)v2 < 0) {
        return 0;
    }
    if (v1->f0x68_32 <= v2) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(((char *)((void *)v1)) + ((int64_t)(int32_t)v2 << 3) + 32);
    }
    v4 = (void *)a1->f0x108_64;
    if (v3 == v4) {
        return 1;
    }
    if (v1->f0xb8_32 <= v2) {
        v1 = NULL;
    } else {
        v1 = ((struct s_14020fb60_32 *)(*(ptr_u *)(((char *)((void *)v1)) + ((int64_t)(int32_t)v2 << 3) + 112)));
    }
    if (v1 != v4) {
        return 0;
    }
    return 1;
}

void class_14647e5f0::vf11()
{
    sub_140215e40(this); return;
}

void sub_14020fbe0(struct s_14020fbe0_0 *a1)
{
    void *v1, *v5;
    struct s_1450e0320_1 *v2;
    struct s_14020fbe0_32 *v3;
    uint32_t v4;
    uint64_t v6, v7;
    struct s_14020fbe0_33 *v8;

    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf61();
    v1 = (void *)a1->f0x108_64;
    if (v1 != NULL) {
        VCALL(v1, 19)(v1, a1->f0xe8_64);
    }
    v2 = (struct s_1450e0320_1 *)a1->f0xe0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14020fbe0_32 *)a1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b9;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_14020dc40_33 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0xa89cbb7d)   == 0) goto continue_b8;
            if (__builtin_expect(!!((uint8_t)sub_1450e0320(v8, v2) != 0), 0)) {
                sub_140559000(v8->f0x2c_32, ((struct s_14020c770_1 *)(v8->f0x30_64)), a1); return;
            }
            return;
        continue_b8:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b9:
        v3 = (struct s_14020fbe0_32 *)v3->f0x28_64;
    } while (v3 != NULL);
    return;
}

uint64_t class_1466a5990::vf19()
{
    struct s_144db7a60_0 *v1;
    uint32_t v2, v4, v5;
    void *v3;

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v3 = *(ptr_u *)(((char *)(sub_144d9f7c0(v2))) + 7856);
    if (v3 != NULL) {
        *(uint8_t *)(((char *)(v3)) + ((uint64_t)(this->f0x38_32 != 0x12110fe4) << 1) + 1153) = 0;
    }
    if (__builtin_expect(!!(this->f0x42_8 != 1), 1)) {
        return (uint64_t)v3;
    }
    v4 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v3 = (void *)sub_1451cada0(v4);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v3 = *(ptr_u *)(((char *)(v3)) + 1632);
    if (v3 != NULL) {
        v5 = *(uint32_u *)(((char *)(v3)) + 336);
        if (v5 != 0) {
            *(uint32_u *)(((char *)(v3)) + 336) = v5 - 1;
        }
        this->f0x42_8 = 0;
    }
    return (uint64_t)v3;
}

void sub_14020fd40(struct class_146480360 *a1)
{
    struct s_14020ebe0_0 *v1;
    struct s_14020fd40_32 *v2;
    uint32_t v3;
    void *v4, *v9;
    uint64_t v5, v6, v8;
    struct s_14020fd40_33 *v7;

    v1 = (struct s_14020ebe0_0 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14020fd40_32 *)a1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b10;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   == 0) goto continue_b9;
            sub_145304c50(((struct class_1465c6350 *)(v7)), a1);
            sub_145304c60(((struct class_1465c6350 *)(v7)), ((void *)(a1->f0x18_64)));
            v8 = a1->f0xd0_64;
            v9 = ((char *)((void *)a1)) + 192;
            if (v8 == 0) {
                v8 = a1->vt->vf31__purecall(a1, __noarg, v8);
            }
            sub_14020ebe0(v1, v7, v8, v9); return;
        continue_b9:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b10:
        v2 = (struct s_14020fd40_32 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

uint64_t sub_14020fe20(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return VCALL(a2, 1)(a2, 0x9a6f79ed);
}

struct class_14647da00 *sub_14020fe40(struct class_14647da00 *a1, uint32_t a2)
{
    struct s_14020fe40_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14020ff20(a1);
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, a1);
    }
    return a1;
}

void sub_14020ff20(struct class_14647da00 *a1)
{
    ((struct class_14647da00 *)(a1))->ctor_2(); return;
}

void sub_14020ff30(struct class_146480360 *a1)
{
    struct s_140210620_0 *v1;
    void *v2, *v5, *v9, *v11;
    struct s_14020ff30_32 *v3;
    uint32_t v4;
    uint64_t v6, v7;
    struct s_14020ff30_33 *v8;
    struct s_14004dc20_0 *v10;
    uint8_t local_2c8[24];
    uint8_t local_2b0[624];

    v1 = (struct s_140210620_0 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_1408e2120(((struct s_140075fa0_32 *)(a1->f0x8_64)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14020ff30_32 *)a1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b10;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_14020e2e0_33 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x24e7293a)   != 0) {
                sub_145304c50(((struct class_1465c6350 *)(v8)), a1);
                sub_145304c60(((struct class_1465c6350 *)(v8)), ((void *)(a1->f0x18_64)));
                ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2c8))->ctor();
                v9 = ((char *)((void *)a1)) + 192;
                *(uint64_u *)&local_2c8[16] = a1->f0xd0_64;
                VCALL(v2, 4)(v2, v8, v9, local_2c8);
                v10 = (struct s_14004dc20_0 *)v8->f0x20_64;
                sub_1402105c0(((void *)(a1->vt->vf48(a1))), v10, local_2b0);
                sub_140210620(v1, v8, ((void *)(a1->vt->vf31__purecall(a1))), local_2c8);
                sub_1402100e0(v9, ((struct s_14002eb40_36 *)(local_2b0)));
                a1->f0xc8_8 = *(uint8_t *)&local_2c8[8];
                v11 = (void *)a1->f0x108_64;
                VCALL(v11, 153)(v11, local_2c8);
                ((struct class_1466a69a8 *)((struct class_1466a69a8 *)local_2c8))->dtor();
                return;
            }
        continue_b9:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b10:
        v3 = (struct s_14020ff30_32 *)v3->f0x28_64;
    } while (v3 != NULL);
    return;
}

uint64_t sub_140210090(void *a1)
{
    return VCALL(a1, 32)(a1);
}

uint64_t class_146480360::vf32()
{
    return sub_1402100c0(((void *)(this->f0x108_64)), this->f0x110_64);
}

uint64_t sub_1402100c0(void *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (a1 != NULL) {
            return VCALL(a1, 62)(a1, a2);
        }
        a2 = 0;
    }
    return a2;
}

void sub_1402100e0(void *a1, struct s_1402100e0_1 *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 40) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)(a1)) + 24) = v1;
    a2->f0x28_64 = 0;
    return;
}

uint64_t sub_140210100(uint64_t a1)
{
    return a1 + 592;
}

void class_14632f570::vf153(struct s_140003730_35 *a2)
{
    sub_140210120(this, a2->f0x18_32); return;
}

void sub_140210120(struct class_14632f570 *a1, float a2)
{
    a1->f0x34c_32 = as_u32(a2);
    return;
}

__regs_t sub_140210130(struct s_140210130_0 *a1, struct s_140210130_1 *a2)
{
    uint128_t xmm0;
    uint64_t v1, v7, v8, v11, v12, v16, v17, v18, v21, v22, v23, v26, v27, v31, v32;
    void *v2, *v4, *v5, *v10, *v13, *v15, *v20, *v25, *v28;
    struct s_1404b2810_1 *v3;
    struct s_140210130_32 *v6;
    uint32_t v9, v14, v19, v24, v29;
    struct s_143634e40_0 *v30;

    ((void * (*)(FD_ANYARGS))sub_1450e0be0)(a2->f0x20_64, ((char *)((void *)a1)) + 40,   &v1);
    v2 = (void *)a2->f0x40_64;
    if (v2 == NULL) {
        return __regs(  v1,   xmm0);
    }
    v1 = VCALL(v2, 0)(v2, 0x30141933,   &xmm0);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   xmm0);
    }
    v3 = (struct s_1404b2810_1 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v4 = (void *)a2->f0x38_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x64156488)   != 0 ? v4 : NULL;
    }
    v6 = (struct s_140210130_32 *)VCALL(v2, 31)(v2);
    sub_140210400(((struct s_140141810_42 *)(a1)), a2, v3, v2, ((uint64_t)(v5)));
    sub_1402103b0(a1, v6, a2);
    v7 = a1->f0xd0_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = a1->f0xc8_64;
        if (v8 == 0) {
            ((fn_t)v7)(v6);
        } else {
            ((fn_t)v7)(v8, v6);
        }
    }
    v9 = a1->f0x1f4_32;
    if (v9 != 0) {
        v10 = (void *)a1->f0x1f8_64;
        v11 = ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3);
        v12 = 0;
        for (;;) {
            v13 = ((char *)(v10)) + v12;
            if ((*(uint8_t *)(((char *)(v13)) + 8) & 1) != 0) {
                sub_14042fa70(((struct class_14633aab0 *)(v6->f0x50_64)), *(uint32_u *)v13, *(uint32_u *)(((char *)(v13)) + 4));
            }
            v12 = v12 + 12;
            if (v11 == v12) break;
        }
    }
    v14 = a1->f0x204_32;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = (void *)a1->f0x208_64;
        v16 = (uint64_t)v14 << 3;
        v17 = 0;
        for (;;) {
            v18 = *(uint64_u *)(((char *)(v15)) + v17);
            if ((v18 & 0x10000000000) != 0) {
                sub_140210930(((struct class_14633aab0 *)(v6->f0x50_64)), v18, (uint8_t)((uint32_t)(v18 >> 32) & 1));
            }
            v17 = v17 + 8;
            if (v16 == v17) break;
        }
    }
    v19 = a1->f0x214_32;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        v20 = (void *)a1->f0x218_64;
        v21 = (uint64_t)v19 << 3;
        v22 = 0;
        for (;;) {
            v23 = *(uint64_u *)(((char *)(v20)) + v22);
            if ((v23 & 0x10000000000) != 0) {
                sub_14025cea0(((struct class_14633aab0 *)(v6->f0x50_64)), v23, (uint8_t)((uint32_t)(v23 >> 32) & 1));
            }
            v22 = v22 + 8;
            if (v21 == v22) break;
        }
    }
    v24 = a1->f0x224_32;
    if (v24 != 0) {
        v26 = ((uint64_t)v24 << 2) + ((uint64_t)v24 << 3);
        v25 = (void *)a1->f0x228_64;
        v27 = 0;
        for (;;) {
            v28 = ((char *)(v25)) + v27;
            if ((*(uint8_t *)(((char *)(v28)) + 8) & 1) != 0) {
                sub_140210950(((struct class_14633aab0 *)(v6->f0x50_64)), *(uint32_u *)v28, *(uint32_u *)(((char *)(v28)) + 4));
            }
            v27 = v27 + 12;
            if (v26 == v27) break;
        }
    }
    v29 = a1->f0x314_32;
    if (__builtin_expect(!!(v29 != 0), 0)) {
        v30 = (struct s_143634e40_0 *)a1->f0x318_64;
        v31 = (uint64_t)v29 * 704;
        for (;;) {
            sub_143634e10(v30, a2);
            v30 = ((struct s_143634e40_0 *)(((char *)((void *)v30)) + 704));
            v32 = v31 - 704;
            if (v31 == 704) break;
            v31 = v32;
        }
    }
    return __tailcall(sub_1450e0bd0(((struct s_1400763f0_34 *)(a2->f0x20_64))));
}

void sub_1402103b0(void *a1, struct s_140210a40_1 *a2, void *a3)
{
    void *v1, *v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)(a1)) + 128;
    VCALL(v1, 4)(v1, a3, v2);
    sub_140210a40(((struct s_140210a40_0 *)(v2)), a2);
    sub_140210b50(((struct s_140210a40_0 *)(v2)), a2); return;
}

void sub_140210400(struct s_140210400_0 *a1, struct s_140210400_1 *a2, struct s_1404b2810_1 *a3, void *a4, uint64_t a5)
{
    struct s_140210620_0 *v1;
    struct s_140210400_32 *v2;
    void *v3, *v4;

    v1 = (struct s_140210620_0 *)a5;
    if (a1->f0xd8_32 == 0) {
        return;
    }
    v2 = (struct s_140210400_32 *)VCALL(a4, 31)(a4);
    sub_1402104d0(v2, a3, ((char *)((void *)a1)) + 216, 0);
    if (v1 != NULL) {
        v3 = ((char *)((void *)a1)) + 128;
        v4 = (void *)VCALL(a4, 48)(a4);
        if (v4 != NULL) {
            sub_1402105c0(v4, ((struct s_14004dc20_0 *)(a2->f0x20_64)), ((char *)((void *)a1)) + 152);
        }
        sub_140210620(v1, a2, v2, v3);
    }
    if (v2->f0x48_64 != 0) {
        sub_140210500(v2); return;
    }
    return;
}

uint64_t sub_1402104d0(struct s_1404b2810_0 *a1, struct s_1404b2810_1 *a2, void *a3, uint8_t a4)
{
    return sub_1404b2810(a1, a2, ((uint64_t)(sub_140612810(a3))), a4);
}

void sub_140210500(struct s_140210500_0 *a1)
{
    struct s_140210500_32 *v1;

    v1 = (struct s_140210500_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        sub_140210530(((struct class_14633aab0 *)(v1->f0x50_64)), ((struct class_14633aab0 *)(a1->f0x50_64)), a1->f0x58_32);
        a1->f0x5c_8 = a1->f0x5c_8 | 2;
    }
    return;
}

void sub_140210530(struct s_140210530_0 *a1, struct s_140210530_1 *a2, uint32_t a3)
{
    struct class_14633ce90 *v1;

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct class_14633ce90 *)a2->f0x8_64;
    }
    if (a1 == NULL) {
        return;
    }
    sub_140212a60(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), a3, v1); return;
}

uint64_t sub_140210560(struct s_140210560_0 *a1)
{
    struct s_140210560_32 *v1;
    uint64_t v2;
    struct s_140210560_33 *v3;

    v1 = (struct s_140210560_32 *)VCALL(a1, 16)(a1);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 0x5b6a4971)   != 0) {
        v2 = v1->f0x98_64;
        if (v2 != 0) {
            return v2;
        }
    }
    v3 = (struct s_140210560_33 *)a1->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3, 0x5b6a4971)   == 0) {
        return 0;
    }
    return v3->f0x98_64;
}

void sub_1402105c0(void *a1, struct s_14004dc20_0 *a2, void *a3)
{
    uint32_t v1;
    struct s_1402105c0_33 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)(((char *)(sub_144e6ea00(a2, 0))) + 156);
    v2 = (struct s_1402105c0_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL || (int8_t)v2->f0x176_8 >= 0) {
        VCALL(a1, 1)(a1, a2, a3); return;
    }
    *(uint32_u *)a3 = 0;
    return;
}

void sub_140210620(struct s_140210620_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint64_t v2;

    for (;;) {
        v1 = *(ptr_u *)(a1->f0x8_64 + 240);
        if (v1 != NULL) {
            v2 = VCALL(a1, 31)(a1);
            VCALL(v1, 3)(v1, a2, v2, a3, a4);
            break;
        }
        a1 = (struct s_140210620_0 *)a1->f0x18_64;
        if (a1 == NULL) break;
    }
    return;
}

int8_t class_146483990::vf1(uint64_t a2, uint64_t a3)
{
    sub_1402106a0(((char *)((void *)this)) + 8, ((void *)(a3)));
    return 1;
}

void sub_1402106a0(void *a1, void *a2)
{
    sub_1402107c0(((uint64_t)(a1)), ((uint64_t)(a2))); return;
}

uint64_t class_146482e80::vf3(void *a2, struct class_146657060 *a3, struct class_146657060 *a4, uint64_t a5)
{
    struct s_1402106b0_32 *v1;
    uint32_t v2, v3, v5;
    struct s_1453de340_3 *v4;

    v1 = (struct s_1402106b0_32 *)a5;
    v2 = this->f0x8_32;
    if (v2 != 0) {
        sub_1402f0750(((struct class_14633aab0 *)(a3->f0x50_64)), v2);
    }
    v3 = v1->f0x60_32;
    v4 = (struct s_1453de340_3 *)sub_1402a23d0(v1->f0x5c_32, v3 != 0 ? v3 : 0x6f0783f5);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = this->f0x14_32;
        if (v5 != 0) {
            sub_140a0d870(((struct class_14633aab0 *)(a3->f0x50_64)), v5, v4);
        }
    }
    sub_140210740(a4, a3, ((char *)((void *)this)) + 12, ((char *)((void *)this)) + 16);
    return this->vt->vf5(this, a2, a3, v1);
}

void sub_140210740(struct s_140210740_0 *a1, struct s_140210740_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v5;
    struct s_1452bc090_0 *v2;
    struct s_140210740_32 *v3, *v4;

    a1->f0x48_64 = (uint64_t)a2;
    a1->f0x58_32 = *(uint32_u *)a4;
    v1 = *(uint32_u *)a3;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1452bc090_0 *)a2->f0x50_64;
    if (v2 != NULL) {
        v3 = (struct s_140210740_32 *)a2->f0x40_64;
        if (v3 == NULL) {
            v4 = (struct s_140210740_32 *)sub_1401379f0(40);
            ((struct class_14633ab10 *)((struct class_14633ab10 *)v4))->ctor(a3);
            a2->f0x40_64 = (uint64_t)v4;
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            sub_1452bc090(v2, ((struct class_14633ab10 *)(a2->f0x40_64))); return;
        }
        v3->f0x20_32 = v1;
        v3->f0x24_16 = 0;
    }
    return;
}

void sub_1402107c0(uint64_t a1, uint64_t a2)
{
    uint8_t local_448[48];

    ((struct class_14659fc90 *)((struct class_14659fc90 *)local_448))->ctor();
    if (a2 != 0) {
        sub_143603590(a2);
    }
    *(uint64_u *)&local_448[40] = a2;
    ((struct class_14659ef10 *)(local_448))->sub_1420374c0(a1);
    return;
}

void sub_140210810(struct s_140210810_0 *a1, struct s_140210810_1 *a2, struct s_140210810_2 *a3, struct s_140210810_3 *a4)
{
    struct s_140210930_0 *v1, *v9;
    uint32_t v2, v3, v4, v5, v7, v8, v11;
    struct s_1453de340_3 *v6;
    void *v10;

    v1 = (struct s_140210930_0 *)a3->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x18_32;
    if (v2 != 0) {
        sub_14042fa70(v1, v2, a4->f0x18_32);
    }
    v3 = a1->f0x20_32;
    if (v3 != 0) {
        sub_140210930(((struct class_14633aab0 *)(a3->f0x50_64)), v3, a4->f0x24_8);
    }
    v4 = a1->f0x24_32;
    if (v4 != 0) {
        sub_140210950(((struct class_14633aab0 *)(a3->f0x50_64)), v4, a4->f0x28_32);
    }
    v5 = a4->f0x20_32;
    v6 = (struct s_1453de340_3 *)sub_1402a23d0(a4->f0x1c_32, v5 != 0 ? v5 : 0x6f0783f5);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = a1->f0x1c_32;
        if (v7 != 0) {
            sub_140a0d870(((struct class_14633aab0 *)(a3->f0x50_64)), v7, v6);
        }
    }
    v8 = a1->f0x28_32;
    v9 = (struct s_140210930_0 *)a3->f0x50_64;
    if (v8 != 0) {
        sub_140210950(v9, v8, a4->f0x34_32);
        v9 = (struct s_140210930_0 *)a3->f0x50_64;
    }
    sub_140210930(v9, a1->f0x2c_32, a4->f0x38_8);
    sub_140210930(((struct class_14633aab0 *)(a3->f0x50_64)), a1->f0x30_32, a4->f0x39_8);
    v10 = (void *)a4->f0x40_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        VCALL(v10, 1)(v10, a2->f0x20_64, ((char *)((void *)a1)) + 24, a3); return;
    }
    v11 = a1->f0x34_32;
    if (v11 != 0) {
        sub_140210950(((struct class_14633aab0 *)(a3->f0x50_64)), v11, 0); return;
    }
    return;
}

void sub_140210930(struct s_140210930_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_144e4e150(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), a2, a3); return;
}

void sub_140210950(struct s_140210950_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_144e4e110(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), a2, a3); return;
}

int32_t class_146542b20::vf1(struct s_14004dc20_0 *a2, struct s_140210970_2 *a3)
{
    struct s_140210970_32 *v1;
    uint32_t v2, v9;
    float v3;
    struct s_1452b3770_0 *v4;
    int32_t v5;
    struct s_140210970_34 *v6;
    uint8_t v7;
    void *v8;

    v1 = (struct s_140210970_32 *)sub_144e6ea20(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        v2 = 0;
    } else {
        v3 = 0.125f / as_f32((uint32_t)sub_14504fc60(v1));
        v4 = ((struct s_14031ff90_0 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 7856)));
        if (v4 != NULL) {
            v5 = this->f0x8_32;
            v6 = (struct s_140210970_34 *)sub_1452b3770(v4, 0, (uint32_t)v5, 0);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                v7 = v6->f0x2d_8;
            } else {
                v7 = 1;
            }
            a3->f0xc_8 = v7;
            v8 = ((char *)((void *)v4)) + ((int64_t)v5 << 2);
            v9 = *(uint32_u *)(((char *)(v8)) + 1132);
            if (v9 != 1) {
                v3 = 0.0f;
            }
            if (v9 == this->f0xc_32) {
                v3 = *(float_u *)(((char *)(v8)) + 1080);
            }
        }
        a3->f0x0_f32 = v3;
        a3->f0x18_32 = 0x1000000;
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

void sub_140210a40(struct s_140210a40_0 *a1, struct s_140210a40_1 *a2)
{
    int32_t v1;
    void *v2, *v5, *v8;
    uint64_t v3, v4, v9, v10;
    uint32_t v6, v7, v12, v13;
    struct s_1403854c0_0 *v11;
    uint8_t local_58[16];
    uint64_t local_40;

    v1 = a1->f0x94_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 100;
        v3 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            v6 = *(uint32_u *)(((char *)(v5)) + 8);
            *(uint32_u *)&local_58[8] = v6;
            *(uint64_u *)local_58 = *(uint64_u *)v5;
            if (((uint8_t)v6 & 1) == 0) {
                sub_140210b40(((struct class_14633aab0 *)(a2->f0x50_64)), local_58, &local_58[4]);
            }
            v4 = v4 + 12;
            if (v3 == v4) break;
        }
    }
    local_40 = 0;
    v7 = a1->f0xd4_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a1->f0xd8_64;
    v9 = (uint64_t)v7 << 4;
    v10 = 0;
    v11 = NULL;
    for (;;) {
        *(uint128_t *)local_58 = *(uint128_u *)(((char *)(v8)) + v10);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = *(uint32_u *)(((char *)((void *)v11)) - 4);
        } else {
            v12 = 0;
        }
        v13 = *(uint32_u *)local_58;
        if (v12 != v13) {
            sub_140212360(&local_40, v13);
            v11 = (struct s_1403854c0_0 *)local_40;
        }
        sub_140211310(a2, v11, ((struct s_140211310_2 *)(local_58)));
        v10 = v10 + 16;
        if (v9 == v10) break;
    }
    return;
}

void sub_140210b40(struct s_142bc8e70_0 *a1, void *a2, void *a3)
{
    if (a1 != NULL) {
        sub_142bc8e70(a1, a2, a3); return;
    }
    return;
}

void sub_140210b50(struct s_140210b50_0 *a1, struct s_140210b50_1 *a2)
{
    int32_t v1;
    void *v2, *v5, *v8;
    uint64_t v3, v4, v9, v10;
    uint32_t v6, v7, v12, v13;
    struct s_140210b50_32 *v11;
    uint8_t local_58[16];
    uint64_t local_40;

    v1 = a1->f0xc8_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 152;
        v3 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            v6 = *(uint32_u *)(((char *)(v5)) + 8);
            *(uint32_u *)&local_58[8] = v6;
            *(uint64_u *)local_58 = *(uint64_u *)v5;
            if (__builtin_expect(!!(((uint8_t)v6 & 1) == 0), 0)) {
                sub_141255a10(((struct class_14633aab0 *)(a2->f0x50_64)), local_58, &local_58[4]);
            }
            v4 = v4 + 12;
        } while (v3 != v4);
    }
    local_40 = 0;
    v7 = a1->f0x124_32;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return;
    }
    v8 = (void *)a1->f0x128_64;
    v9 = (uint64_t)v7 << 4;
    v10 = 0;
    v11 = NULL;
    for (;;) {
        *(uint128_t *)local_58 = *(uint128_u *)(((char *)(v8)) + v10);
        if (v11 != NULL) {
            v12 = v11->f0x30_32;
        } else {
            v12 = 0;
        }
        v13 = *(uint32_u *)local_58;
        if (v12 != v13) {
            sub_141255580(&local_40, v13);
            v11 = (struct s_140210b50_32 *)local_40;
        }
        sub_140212d60(a2, ((struct s_140c05810_0 *)(v11)), ((struct s_140211310_2 *)(local_58)));
        v10 = v10 + 16;
        if (v9 == v10) break;
    }
    return;
}

void class_14647ebf0::vf3(struct s_140210c70_1 *a2, struct class_146657060 *a3, struct class_146657060 *a4, uint64_t a5)
{
    struct s_140210c70_32 *v1;
    struct s_140210c70_33 *v2, *v3, *v7;
    void *v4, *v5;
    uint32_t v6, v10, v11;
    uint32_t v8;
    bool v9;
    struct s_144ea36f0_0 *v12;
    uint32_t local_88;
    uint8_t local_84[20];
    uint8_t local_70[8];

    v1 = (struct s_140210c70_32 *)a5;
    v2 = (struct s_140210c70_33 *)v1->f0x10_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        ((struct class_146482e80 *)((struct class_146482e80 *)((uint64_t)this + 8)))->vf3(a2, a3, a4, a5); return;
    }
    sub_140210f20(v2, a2, ((struct s_1400016d0_33 *)(a2->f0x8_64)), a4, ((uint64_t)(v1)));
    v3 = (struct s_140210c70_33 *)v1->f0x10_64;
    v4 = (void *)a2->f0x40_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = NULL;
    } else {
        v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x30141933)   != 0 ? v4 : NULL;
    }
    sub_140210e90(v3, &local_88, v5);
    v6 = local_88;
    if (__builtin_expect(!!((uint8_t)sub_140006170(v6) == 0), 0)) {
        v7 = (struct s_140210c70_33 *)v1->f0x10_64;
        if ((uint8_t)sub_140006170(v7->f0x60_32) != 0) {
            sub_140210e80(((struct s_140188910_0 *)(v7)));
        }
    } else {
        sub_1403df4b0(local_70, 1);
        v8 = v1->f0x28_32;
        v9 = v6 != *(uint32_u *)local_70;
        if (__builtin_expect(!!(v8 != 293368678), 0)) {
            if (__builtin_expect(!!(v8 < 959610275), 0)) {
                if (v8 != -473700385) {
                    if (v8 != 10812617) {
                        v10 = 0xffffffff;
                    } else {
                        v10 = 4;
                    }
                } else {
                    v10 = 2;
                }
            } else if (v8 == 959610275) {
                v10 = 3;
            } else if (v8 != 1761699750) {
                v10 = 0xffffffff;
            } else {
                v10 = 1;
            }
        } else {
            v10 = 0;
        }
        *(uint32_u *)local_84 = 0;
        *(uint8_t *)&local_84[4] = 0;
        *(uint64_u *)&local_84[8] = 0;
        *(uint32_u *)&local_84[16] = 0;
        sub_140210e70(((struct s_142bca740_0 *)(local_70)), ((struct class_14633ce90 *)(*(uint64_u *)(v2->f0x50_64 + 8))), v6, v9, v1->f0x18_32, 0, ((uint64_t)(local_84)), v10, 0xb753c80c);
        sub_140200770(((struct class_14633aab0 *)(a3->f0x50_64)), local_84, ((char *)((void *)this)) + 64, ((struct s_140052c00_37 *)(local_70)));
        v11 = *(uint32_u *)local_84;
        if ((uint8_t)sub_140006170(v11) != 0) {
            *(uint32_u *)(v1->f0x10_64 + 96) = v11;
        }
        v12 = ((struct s_14074e080_0 *)(*(ptr_u *)local_70));
        if (v12 != NULL) {
            sub_144ea36f0(v12);
        }
    }
    return;
}

void sub_140210e70(struct s_142bca740_0 *a1, struct s_144ff22e0_0 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    sub_142bca740(a1, a2, a3, a4, a5, a6, a7, a8, a9); return;
}

void sub_140210e80(struct s_140210e80_0 *a1)
{
    a1->f0x64_32 = 0xffffffff;
    return;
}

uint64_t sub_140210e90(struct s_140210e90_0 *a1, void *a2, void *a3)
{
    struct s_140210e90_32 *v1;

    a1->f0x80_64 = (uint64_t)a3;
    v1 = (struct s_140210e90_32 *)a1->f0x50_64;
    if (v1 == NULL || (v1->f0x22c_8 & 2) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140006170(a1->f0x60_32) != 0), 0)) {
            if ((uint8_t)sub_140210fc0(a1->f0x64_32) != 0) {
                return ((uint64_t)(sub_1403df4b0(a2, 0)));
            }
        }
        a1->f0x68_8 = 0;
        return sub_140210f00(((struct s_140210f00_0 *)(a1->f0x78_64)), a2);
    }
    return ((uint64_t)(sub_1403df4b0(a2, 0)));
}

uint64_t sub_140210f00(struct s_140210f00_0 *a1, void *a2)
{
    struct s_140210f00_32 *v1;

    v1 = (struct s_140210f00_32 *)a1->f0x38_64;
    return sub_1402110a0(v1->f0x2c_32, ((void *)(v1->f0x30_64)), a2, a1);
}

struct s_140210f20_0 *sub_140210f20(struct s_140210f20_0 *a1, void *a2, struct s_1404b2810_1 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    struct s_140210f20_32 *v2;
    void *v3;

    v1 = a5;
    if ((uint8_t)sub_140210fc0(a1->f0x64_32) == 0) {
        v2 = (struct s_140210f20_32 *)a1->f0x50_64;
        if (v2 != NULL && (v2->f0x22c_8 & 2) != 0) {
            return a1;
        }
        sub_1402104d0(a1, a3, ((void *)(a1->f0x70_64)), 0);
    }
    v3 = *(ptr_u *)(a1->f0x70_64 + 8);
    if (v3 != NULL) {
        VCALL(v3, 3)(v3, a2, a1, a4, v1);
    }
    if (__builtin_expect(!!(a1->f0x48_64 != 0), 0)) {
        sub_140210500(a1);
    }
    return a1;
}

int8_t sub_140210fc0(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 == a1;
}

uint64_t class_146484200::vf3(struct s_140210fd0_1 *a2, struct class_146657060 *a3, struct class_146657060 *a4, uint64_t a5)
{
    struct s_140210fd0_32 *v1;
    uint64_t v2;

    v1 = (struct s_140210fd0_32 *)a5;
    ((struct class_146482e80 *)((struct class_146482e80 *)this))->vf3(a2, a3, a4, ((uint64_t)(v1)));
    if (__builtin_expect(!!(v1->f0x8_8 == 1), 0)) {
        v2 = ((uint64_t)(sub_144ecff10(((struct s_140051d40_34 *)(a2->f0x8_64)))));
        return this->vt->vf8(this, v2, a3, v1);
    }
    return this->vt->vf9(this, a3);
}

void class_146484200::vf9(struct s_1402018a0_1 *a2)
{
    uint32_t v1, v2, v3;

    v1 = this->f0x5c_32;
    if (v1 != 0) {
        sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), v1, 0);
    }
    v2 = this->f0x6c_32;
    if (v2 != 0) {
        sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), v2, 0);
    }
    v3 = this->f0x44_32;
    if (v3 == 0) {
        return;
    }
    sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), v3, 0); return;
}

uint64_t sub_1402110a0(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3;
    struct s_1402110a0_32 *v4;
    uint32_t v5, v7;
    struct s_140211150_0 *v6;
    uint32_t local_44;

    sub_1403df4b0(&local_44, 1);
    if (a1 == 0) {
        v1 = ((uint64_t)(sub_1403df4b0(a3, 0)));
        return v1;
    }
    v2 = (uint64_t)a1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_1402110a0_32 *)(*(ptr_u *)(((char *)(a2)) + v3)));
        if (v4 == NULL) goto continue_b7;
        if (v4 == a4) {
            v5 = local_44;
            *(uint32_u *)a3 = v5;
            return v5;
        }
        v6 = (struct s_140211150_0 *)v4->f0x98_64;
        v7 = v4->f0xa8_32;
        if ((uint8_t)sub_140211150(v6, v7) == 0) goto continue_b7;
        if ((uint8_t)sub_14519f400(v6, v4->f0xb0_8) == 0) {
            local_44 = v7;
        }
    continue_b7:
        v3 = v3 + 8;
    } while (v2 != v3);
    v1 = ((uint64_t)(sub_1403df4b0(a3, 0)));
    return v1;
}

int8_t sub_140211150(struct s_140211150_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140006170(a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else if (a1 == NULL) {
        v2 = 1;
    } else {
        v2 = (a1->f0x22c_8 & 8) == 0;
    }
    return v2;
}

uint64_t class_146543190__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_140211180_32 *v1;

    v1 = (struct s_140211180_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_140211180_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 7856)));
            if (v1 != NULL) {
                *(uint16_u *)(((char *)((void *)v1)) + 1164) = 0;
                *(uint8_t *)(((char *)((void *)v1)) + 1166) = 0;
            }
        }
    }
    return (uint64_t)v1;
}

void class_146479400__vf1(uint64_t a1, struct s_1402111d0_1 *a2)
{
    struct s_1402111d0_32 *v1;
    struct s_1402111d0_33 *v2;
    struct s_1402111d0_36 *v3;
    struct s_1402111d0_35 *v4, *v10;
    struct s_1402111d0_34 *v5;
    uint32_t v6;
    void *v7;
    uint64_t v8, v9;
    struct s_1402111d0_37 *v11;
    struct s_1402112f0_0 *v12, *v13;
    uint8_t local_32[2];

    v1 = (struct s_1402111d0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1402111d0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_1402111d0_36 *)v1->f0x10_64;
        if (v3 != NULL) {
            v4 = (struct s_1402111d0_35 *)sub_14360f9c0(((struct s_14360f9c0_0 *)(v3->f0x20_64)));
            if (v4 != NULL) {
                sub_1402112d0(((struct s_140052c00_37 *)(v4)));
            }
        }
    } else {
        v5 = (struct s_1402111d0_34 *)v2->f0x20_64;
        do {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b8;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v10 == NULL) goto continue_b7;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x4ce01a00)   != 0) {
                    sub_1402112d0(((struct s_140052c00_37 *)(v10)));
                    goto L_b13;
                }
            continue_b7:
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b8:
            v5 = (struct s_1402111d0_34 *)v5->f0x28_64;
        } while (v5 != NULL);
    }
L_b13:
    v11 = (struct s_1402111d0_37 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_1402112f0_0 *)sub_144f013e0(v11->f0x9c_32);
    if (v12 != NULL) {
        sub_145302b30(local_32, 1);
        v13 = (struct s_1402112f0_0 *)sub_14532e230(v12);
        if (v13 != NULL) {
            sub_1402112f0(v13);
        }
        sub_140133500(*(uint8_t *)local_32, *(uint8_t *)&local_32[1]);
    }
    return;
}

void sub_1402112d0(struct s_1402112d0_0 *a1)
{
    a1->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    return;
}

void sub_1402112f0(struct s_1402112f0_0 *a1)
{
    a1->f0x1264_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 4808) = 0;
    return;
}

void sub_140211310(struct s_140211310_0 *a1, struct s_1403854c0_0 *a2, struct s_140211310_2 *a3)
{
    struct s_144e4e3b0_3 *v1;

    if (a2 == NULL) {
        return;
    }
    if (a3->f0x8_32 == 0) {
        return;
    }
    if (a3->f0x4_32 == 0) {
        return;
    }
    v1 = (struct s_144e4e3b0_3 *)sub_1403854c0(a2, ((char *)((void *)a3)) + 8);
    if (v1 != NULL) {
        if (a3->f0xc_8 != 1) {
            sub_140b9df60(((struct class_14633aab0 *)(a1->f0x50_64)), a3->f0x4_32, v1); return;
        }
        sub_142bcbfc0(a1, ((char *)((void *)a3)) + 4, v1); return;
    }
    return;
}

int32_t sub_140211380(uint8_t a1, struct s_140211380_1 *a2)
{
    uint32_t v1, v2;
    uint8_t v3, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v4, v6, v8;

    if (__builtin_expect(!!((a1 & 1) != 0), 1)) {
        return 0;
    }
    v1 = a2->f0x68_32;
    v2 = a2->f0xb8_32;
    if (v1 < 2 || a2->f0x28_64 == 0) {
        v3 = 0;
    } else {
        v3 = (a2->f0xca_8 & 0x20) == 0;
    }
    if (v2 < 2) {
        v4 = 0;
    } else {
        v4 = a2->f0x78_64;
    }
    if ((~v3 & (v4 == 0)) != 0) {
        return 1;
    }
    if (v1 < 3 || a2->f0x30_64 == 0) {
        v5 = 0;
    } else {
        v5 = (a2->f0xcb_8 & 1) == 0;
    }
    if (v2 < 3) {
        v6 = 0;
    } else {
        v6 = a2->f0x80_64;
    }
    if ((~v5 & (v6 == 0)) != 0) {
        return 2;
    }
    if (v1 < 4 || a2->f0x38_64 == 0) {
        v7 = 0;
    } else {
        v7 = (a2->f0xcb_8 & 8) == 0;
    }
    if (v2 < 4) {
        v8 = 0;
    } else {
        v8 = a2->f0x88_64;
    }
    if ((~v7 & (v8 == 0)) != 0) {
        return 3;
    }
    if (v1 < 5 || a2->f0x40_64 == 0) {
        v9 = 0;
    } else {
        v9 = (a2->f0xcb_8 & 0x40) == 0;
    }
    if (v2 < 5) {
        v10 = 0;
    } else {
        v10 = a2->f0x90_64 != 0;
    }
    if ((v9 | v10) != 1) {
        return 4;
    }
    if (v1 < 6 || a2->f0x48_64 == 0) {
        v11 = 0;
    } else {
        v11 = (a2->f0xcc_8 & 2) == 0;
    }
    if (v2 < 6) {
        v12 = 0;
    } else {
        v12 = a2->f0x98_64 != 0;
    }
    if ((v11 | v12) != 1) {
        return 5;
    }
    if (v1 < 7 || a2->f0x50_64 == 0) {
        v13 = 0;
    } else {
        v13 = (a2->f0xcc_8 & 0x10) == 0;
    }
    if (v2 < 7) {
        v14 = 0;
    } else {
        v14 = a2->f0xa0_64 != 0;
    }
    if ((v13 | v14) != 1) {
        return 6;
    }
    if (v1 < 8 || a2->f0x58_64 == 0) {
        v15 = 0;
    } else {
        v15 = (int8_t)a2->f0xcc_8 > -1;
    }
    if (v2 < 8) {
        v16 = 0;
    } else {
        v16 = a2->f0xa8_64 != 0;
    }
    if ((v15 | v16) != 1) {
        return 7;
    }
    if (v1 < 9 || a2->f0x60_64 == 0) {
        v17 = 0;
    } else {
        v17 = (a2->f0xcd_8 & 4) == 0;
    }
    if (v2 < 9) {
        v18 = 0;
    } else {
        v18 = a2->f0xb0_64 != 0;
    }
    return -(uint32_t)(v17 | v18) | 8;
}

void sub_1402115b0(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9;
    struct s_1402115b0_32 *v2;
    uint64_t v3, v6, v10;
    void *v7;

    v1 = *(uint32_u *)&g_147bdf348;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1402115b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bdf340 + ((uint64_t)(a1 % v1) << 3))));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a1) goto continue_1402115e6;
        v3 = v2->f0x8_64 + 4;
        if (*(uint32_u *)v3 == 0) break;
        v4 = atomic_add32(v3, 0xffffffff);
        if (v4 != 1) break;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bdf3a0)));
        v5 = *(uint32_u *)&g_147bdf394;
        if (v5 != *(uint32_u *)&g_147bdf390) {
            v6 = v5;
            v7 = *(ptr_u *)&g_147bdf398;
        } else {
            v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
            v9 = *(uint32_u *)&g_147bdf394;
            if (v9 != 0) {
                memcpy(v7, ((void *)(*(uint64_u *)&g_147bdf398)), (uint64_t)v9 << 2);
            }
            v10 = *(uint64_u *)&g_147bdf398;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(ptr_u *)&g_147bdf398 = v7;
            *(uint32_u *)&g_147bdf390 = v8;
            v6 = *(uint32_u *)&g_147bdf394;
        }
        *(uint32_u *)&g_147bdf394 = v6 + 1;
        *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 2)) = a1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdf3a0))); return;
    continue_1402115e6:
        v2 = (struct s_1402115b0_32 *)v2->f0x10_64;
    }
    return;
}

uint64_t sub_1402116c0(struct class_14647d050 *a1, struct s_1402116c0_1 *a2, struct s_1402138e0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1400b25e0_0 *v3;

    ((struct class_14647d050 *)(a1))->vf4(a2, a3);
    v1 = *(uint32_u *)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0))) + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return v2;
    }
    v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v2)));
    sub_1400b25e0(v3, 0x3d3aabb52);
    sub_1400b25e0(v3, 0x3abedce49);
    return sub_1400b25e0(v3, 0x3f5786543);
}

void class_14647ebf0::vf4(struct s_1402119b0_1 *a2, struct s_1402018a0_1 *a3, uint64_t a4, uint64_t a5)
{
    struct s_140211740_32 *v1;
    struct s_140211740_33 *v2;
    int32_t v3, v10, v19, v20;
    struct s_140211740_34 *v4;
    uint8_t v5, v6, v7, v8, v14, v15, v16, v17;
    uint32_t v9, v18;
    struct s_142bc9740_0 *v11;
    uint64_t v12, v13;
    uint32_t local_70;
    uint8_t local_6c[20];
    uint8_t local_58[48];

    v1 = (struct s_140211740_32 *)a5;
    v2 = (struct s_140211740_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    local_70 = 0x3e800000;
    if (__builtin_expect(!!((int32_t)sub_1402119b0(v2, a2, a3, v1, ((uint64_t)(&local_70))) < 0), 0)) {
        v3 = v2->f0x60_32;
        if ((uint8_t)sub_140006170(v3) == 0) {
            return;
        }
        v4 = (struct s_140211740_34 *)v2->f0x50_64;
        if (v4 != NULL && (v4->f0x22c_8 & 2) != 0) {
            return;
        }
        if ((uint8_t)sub_140210fc0(v2->f0x64_32) != 0) {
            return;
        }
        v5 = v1->f0x33_8;
        v6 = v1->f0x32_8;
        v7 = v1->f0x31_8;
        v8 = v1->f0x30_8;
        v9 = v1->f0x2c_32;
        if (v9 != 493038497) {
            if (v9 > 293368677) {
                if (v9 != 1761699750) {
                    if (v9 == 959610275) {
                        v10 = 3;
                    } else if (v9 != 293368678) {
                        v10 = 0xffffffff;
                    } else {
                        v10 = 0;
                    }
                } else {
                    v10 = 1;
                }
            } else if (v9 != -473700385) {
                if (v9 != 10812617) {
                    v10 = 0xffffffff;
                } else {
                    v10 = 4;
                }
            } else {
                v10 = 2;
            }
        } else {
            v10 = 0xffffffff;
        }
        *(uint32_u *)local_6c = 0;
        *(uint8_t *)&local_6c[4] = 0;
        *(uint64_u *)&local_6c[8] = 0;
        *(uint32_u *)&local_6c[16] = 0;
        sub_140200620(((struct s_140200b10_0 *)(local_58)), v3, 0.0f, 0, ((uint64_t)(local_6c)), v10, v8, v7, v6, v5);
        v11 = (struct s_142bc9740_0 *)a3->f0x50_64;
        v12 = this->f0x40_32;
        v13 = (uint64_t)local_58;
    } else {
        v14 = v1->f0x33_8;
        v15 = v1->f0x32_8;
        v16 = v1->f0x31_8;
        v17 = v1->f0x30_8;
        v18 = v1->f0x2c_32;
        if (v18 != 493038497) {
            if (__builtin_expect(!!(v18 > 293368677), 0)) {
                if (v18 != 1761699750) {
                    if (v18 == 959610275) {
                        v19 = 3;
                    } else if (v18 != 293368678) {
                        v19 = 0xffffffff;
                    } else {
                        v19 = 0;
                    }
                } else {
                    v19 = 1;
                }
            } else if (v18 != -473700385) {
                if (v18 != 10812617) {
                    v19 = 0xffffffff;
                } else {
                    v19 = 4;
                }
            } else {
                v19 = 2;
            }
        } else {
            v19 = 0xffffffff;
        }
        v20 = local_70;
        *(uint32_u *)local_6c = 0;
        *(uint8_t *)&local_6c[4] = 0;
        *(uint64_u *)&local_6c[8] = 0;
        *(uint32_u *)&local_6c[16] = 0;
        sub_140200620(((struct s_140200b10_0 *)(local_58)), v2->f0x60_32, v20, 0, ((uint64_t)(local_6c)), v19, v17, v16, v15, v14);
        v11 = (struct s_142bc9740_0 *)a3->f0x50_64;
        v12 = this->f0x40_32;
        v13 = (uint64_t)local_58;
    }
    ((void (*)(FD_ANYARGS))sub_1402006c0)(v11, v12, v13, 0);
    return;
}

int32_t sub_1402119b0(struct s_1402119b0_0 *a1, struct s_1402119b0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    struct s_1402119b0_32 *v2;

    v1 = (void *)a5;
    v2 = (struct s_1402119b0_32 *)a1->f0x50_64;
    if (v2 == NULL) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!((v2->f0x22c_8 & 2) == 0), 0)) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!((uint8_t)sub_140210fc0(a1->f0x64_32) == 0), 1)) {
        a1->f0x68_8 = 1;
        return sub_140212470(((struct s_140212470_0 *)(a1->f0x78_64)), ((struct s_14002dec0_36 *)(a2->f0x20_64)), v1);
    }
    v3 = *(ptr_u *)(a1->f0x70_64 + 8);
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, a2, a3, a1, a4);
    }
    return 0xffffffff;
}

struct s_140003a10_33 *class_146484200::vf4(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_140211a40_16 *v1;

    v1 = (struct s_140211a40_16 *)a5;
    if (__builtin_expect(!!(v1->f0x8_8 == 1), 0)) {
        return ((struct s_140003a10_33 *)(this->vt->vf9(this, a3)));
    }
    return v1;
}

int8_t sub_140211a60(struct s_140211a60_0 *a1, struct s_140211a60_1 *a2)
{
    uint64_t v1, v8, v11, v12, v13;
    bool v2;
    struct s_140211a60_32 *v3;
    void *v4, *v16, *v19, *v22, *v25, *v28, *v31, *v34, *v37, *v40, *v43, *v46, *v49, *v52, *v55, *v58,
        *v61, *v64, *v67;
    uint32_t v5;
    struct s_140211a60_33 *v6;
    uint16_t v7, v10, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54, v57, v60,
        v63, v66;
    struct s_140211a60_34 *v9;
    struct s_14542dfb0_0 *v14;
    struct s_14542dfb0_0 *v17;
    struct s_14542dfb0_0 *v20;
    struct s_14542dfb0_0 *v23;
    struct s_14542dfb0_0 *v26;
    struct s_14542dfb0_0 *v29;
    struct s_14542dfb0_0 *v32;
    struct s_14542dfb0_0 *v35;
    struct s_14542dfb0_0 *v38;
    struct s_14542dfb0_0 *v41;
    struct s_14542dfb0_0 *v44;
    struct s_14542dfb0_0 *v47;
    struct s_14542dfb0_0 *v50;
    struct s_14542dfb0_0 *v53;
    struct s_14542dfb0_0 *v56;
    struct s_14542dfb0_0 *v59;
    struct s_14542dfb0_0 *v62;
    struct s_14542dfb0_0 *v65;

    v1 = ((uint64_t)(sub_144fdf400(a2->f0x9c_32)));
    v2 = v1 != 0;
    if (__builtin_expect(!!(!v2), 1)) {
        return v2;
    }
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149c3b738));
    v4 = ((char *)((void *)a1)) + 16;
    v5 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    a1->f0x64_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    if (__builtin_expect(!!(a1->f0x28_64 != 0), 0)) {
        v6 = (struct s_140211a60_33 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
        if (v6 != NULL) {
            v7 = a1->f0x20_16;
            if (v7 != 0) {
                v8 = 0;
                do {
                    sub_1453b5fd0(v6->f0x1790_32, ((void *)(v6->f0x1798_64)), *(uint32_u *)(a1->f0x18_64 + (v8 << 2)), a1->f0x28_64);
                    v8 = v8 + 1;
                } while (v7 != v8);
            }
        }
        a1->f0x20_16 = 0;
        a1->f0x30_64 = 0;
        if (a1->f0x28_64 != 0) {
            v9 = (struct s_140211a60_34 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
            if (v9 != NULL) {
                v10 = a1->f0x20_16;
                if (v10 != 0) {
                    v11 = 0;
                    do {
                        sub_1453b5fd0(v9->f0x1790_32, ((void *)(v9->f0x1798_64)), *(uint32_u *)(a1->f0x18_64 + (v11 << 2)), a1->f0x28_64);
                        v11 = v11 + 1;
                    } while (v10 != v11);
                }
            }
        }
    }
    a1->f0x20_16 = 0;
    a1->f0x30_64 = (uint64_t)a2;
    a1->f0x28_64 = (uint64_t)a1;
    if (a1->f0x22_16 <= 17) {
        v12 = a1->f0x18_64;
        v13 = sub_144d9c140(4, 72);
        if (__builtin_expect(!!(v12 != 0), 0)) {
            sub_144d9c130(v12);
        }
        a1->f0x22_16 = 18;
        a1->f0x18_64 = v13;
        if (a1->f0x28_64 == 0) goto L_b59;
    }
    v14 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
    if (v14 != NULL) {
        v16 = (void *)a1->f0x18_64;
        v15 = a1->f0x20_16;
        a1->f0x20_16 = v15 + 1;
        *(uint32_u *)(((char *)(v16)) + ((uint64_t)v15 << 2)) = 260;
        sub_1453b9a10(v14, 260, a1->f0x28_64);
    }
    if (a1->f0x28_64 != 0) {
        v17 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
        if (v17 != NULL) {
            v19 = (void *)a1->f0x18_64;
            v18 = a1->f0x20_16;
            a1->f0x20_16 = v18 + 1;
            *(uint32_u *)(((char *)(v19)) + ((uint64_t)v18 << 2)) = 621;
            sub_1453b9a10(v17, 621, a1->f0x28_64);
        }
        if (a1->f0x28_64 != 0) {
            v20 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
            if (v20 != NULL) {
                v22 = (void *)a1->f0x18_64;
                v21 = a1->f0x20_16;
                a1->f0x20_16 = v21 + 1;
                *(uint32_u *)(((char *)(v22)) + ((uint64_t)v21 << 2)) = 259;
                sub_1453b9a10(v20, 259, a1->f0x28_64);
            }
            if (a1->f0x28_64 != 0) {
                v23 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
                if (v23 != NULL) {
                    v25 = (void *)a1->f0x18_64;
                    v24 = a1->f0x20_16;
                    a1->f0x20_16 = v24 + 1;
                    *(uint32_u *)(((char *)(v25)) + ((uint64_t)v24 << 2)) = 548;
                    sub_1453b9a10(v23, 548, a1->f0x28_64);
                }
                if (a1->f0x28_64 != 0) {
                    v26 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
                    if (v26 != NULL) {
                        v28 = (void *)a1->f0x18_64;
                        v27 = a1->f0x20_16;
                        a1->f0x20_16 = v27 + 1;
                        *(uint32_u *)(((char *)(v28)) + ((uint64_t)v27 << 2)) = 165;
                        sub_1453b9a10(v26, 165, a1->f0x28_64);
                    }
                    if (a1->f0x28_64 != 0) {
                        v29 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
                        if (v29 != NULL) {
                            v31 = (void *)a1->f0x18_64;
                            v30 = a1->f0x20_16;
                            a1->f0x20_16 = v30 + 1;
                            *(uint32_u *)(((char *)(v31)) + ((uint64_t)v30 << 2)) = 39;
                            sub_1453b9a10(v29, 39, a1->f0x28_64);
                        }
                        if (a1->f0x28_64 != 0) {
                            v32 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
                            if (v32 != NULL) {
                                v34 = (void *)a1->f0x18_64;
                                v33 = a1->f0x20_16;
                                a1->f0x20_16 = v33 + 1;
                                *(uint32_u *)(((char *)(v34)) + ((uint64_t)v33 << 2)) = 160;
                                sub_1453b9a10(v32, 160, a1->f0x28_64);
                            }
                            if (a1->f0x28_64 != 0) {
                                v35 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
                                if (v35 != NULL) {
                                    v37 = (void *)a1->f0x18_64;
                                    v36 = a1->f0x20_16;
                                    a1->f0x20_16 = v36 + 1;
                                    *(uint32_u *)(((char *)(v37)) + ((uint64_t)v36 << 2)) = 221;
                                    sub_1453b9a10(v35, 221, a1->f0x28_64);
                                }
                                if (a1->f0x28_64 != 0) {
                                    v38 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
                                    if (v38 != NULL) {
                                        v40 = (void *)a1->f0x18_64;
                                        v39 = a1->f0x20_16;
                                        a1->f0x20_16 = v39 + 1;
                                        *(uint32_u *)(((char *)(v40)) + ((uint64_t)v39 << 2)) = 173;
                                        sub_1453b9a10(v38, 173, a1->f0x28_64);
                                    }
                                    if (a1->f0x28_64 != 0) {
                                        v41 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
                                        if (v41 != NULL) {
                                            v43 = (void *)a1->f0x18_64;
                                            v42 = a1->f0x20_16;
                                            a1->f0x20_16 = v42 + 1;
                                            *(uint32_u *)(((char *)(v43)) + ((uint64_t)v42 << 2)) = 201;
                                            sub_1453b9a10(v41, 201, a1->f0x28_64);
                                        }
                                        if (a1->f0x28_64 != 0) {
                                            v44 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
                                            if (v44 != NULL) {
                                                v46 = (void *)a1->f0x18_64;
                                                v45 = a1->f0x20_16;
                                                a1->f0x20_16 = v45 + 1;
                                                *(uint32_u *)(((char *)(v46)) + ((uint64_t)v45 << 2)) = 504;
                                                sub_1453b9a10(v44, 504, a1->f0x28_64);
                                            }
                                            if (a1->f0x28_64 != 0) {
                                                v47 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
                                                if (v47 != NULL) {
                                                    v49 = (void *)a1->f0x18_64;
                                                    v48 = a1->f0x20_16;
                                                    a1->f0x20_16 = v48 + 1;
                                                    *(uint32_u *)(((char *)(v49)) + ((uint64_t)v48 << 2)) = 235;
                                                    sub_1453b9a10(v47, 235, a1->f0x28_64);
                                                }
                                                if (a1->f0x28_64 != 0) {
                                                    v50 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
                                                    if (v50 != NULL) {
                                                        v52 = (void *)a1->f0x18_64;
                                                        v51 = a1->f0x20_16;
                                                        a1->f0x20_16 = v51 + 1;
                                                        *(uint32_u *)(((char *)(v52)) + ((uint64_t)v51 << 2)) = 258;
                                                        sub_1453b9a10(v50, 258, a1->f0x28_64);
                                                    }
                                                    if (a1->f0x28_64 != 0) {
                                                        v53 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
                                                        if (v53 != NULL) {
                                                            v55 = (void *)a1->f0x18_64;
                                                            v54 = a1->f0x20_16;
                                                            a1->f0x20_16 = v54 + 1;
                                                            *(uint32_u *)(((char *)(v55)) + ((uint64_t)v54 << 2)) = 641;
                                                            sub_1453b9a10(v53, 641, a1->f0x28_64);
                                                        }
                                                        if (a1->f0x28_64 != 0) {
                                                            v56 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
                                                            if (v56 != NULL) {
                                                                v58 = (void *)a1->f0x18_64;
                                                                v57 = a1->f0x20_16;
                                                                a1->f0x20_16 = v57 + 1;
                                                                *(uint32_u *)(((char *)(v58)) + ((uint64_t)v57 << 2)) = 141;
                                                                sub_1453b9a10(v56, 141, a1->f0x28_64);
                                                            }
                                                            if (a1->f0x28_64 != 0) {
                                                                v59 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
                                                                if (v59 != NULL) {
                                                                    v61 = (void *)a1->f0x18_64;
                                                                    v60 = a1->f0x20_16;
                                                                    a1->f0x20_16 = v60 + 1;
                                                                    *(uint32_u *)(((char *)(v61)) + ((uint64_t)v60 << 2)) = 140;
                                                                    sub_1453b9a10(v59, 140, a1->f0x28_64);
                                                                }
                                                                if (a1->f0x28_64 != 0) {
                                                                    v62 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
                                                                    if (v62 != NULL) {
                                                                        v64 = (void *)a1->f0x18_64;
                                                                        v63 = a1->f0x20_16;
                                                                        a1->f0x20_16 = v63 + 1;
                                                                        *(uint32_u *)(((char *)(v64)) + ((uint64_t)v63 << 2)) = 184;
                                                                        sub_1453b9a10(v62, 184, a1->f0x28_64);
                                                                    }
                                                                    if (a1->f0x28_64 != 0) {
                                                                        v65 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
                                                                        if (v65 != NULL) {
                                                                            v67 = (void *)a1->f0x18_64;
                                                                            v66 = a1->f0x20_16;
                                                                            a1->f0x20_16 = v66 + 1;
                                                                            *(uint32_u *)(((char *)(v67)) + ((uint64_t)v66 << 2)) = 642;
                                                                            sub_1453b9a10(v65, 642, a1->f0x28_64);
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
                            }
                        }
                    }
                }
            }
        }
    }
L_b59:
    a1->f0x8_64 = (uint64_t)a2;
    sub_140a8f910(a2->f0x9c_32, 1);
    return v2;
}

void class_1464787b0__vf4(uint64_t a1, struct s_140212080_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v5, *v8;
    struct s_140212080_32 *v3;
    struct s_140212080_33 *v4;
    uint32_t v6, v7, v9, v10, v11;
    uint8_t local_41[1];
    uint8_t local_40[32];

    v1 = (void *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)local_40 = local_41;
    *(ptr_u *)&local_40[8] = (void *)sub_1436024f0;
    *(ptr_u *)&local_40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v2 = (void *)VCALL(v1, 22)(v1, local_40, sub_140004380, sub_140004380);
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xf02f1891)   == 0) {
        return;
    }
    v3 = (struct s_140212080_32 *)VCALL(v2, 10)(v2, a2);
    if (v3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x33ed16e4)   == 0) {
        return;
    }
    v4 = (struct s_140212080_33 *)v3->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v3->f0x8_64;
    v6 = atomic_add32((uint64_t)&v4->f0xc_32, 1);
    if ((int32_t)v4->f0x8_32 >= 1) {
        v7 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        if (v5 != NULL) {
            v8 = *(ptr_u *)v5;
            if (v8 != NULL) {
                VCALL(v8, 1)(v8, a4);
            }
        }
        v9 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v9 == 1), 0)) {
            VCALL(v4, 1)(v4);
            v10 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v11 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
    if (__builtin_expect(!!(v11 == 1), 0)) {
        VCALL(v4, 2)(v4);
    }
    return;
}

void class_1466cb1e0__vf1_off256(struct s_140212190_0 *a1, struct s_140212190_1 *a2)
{
    uint32_t v1, v2, v3;
    uint32_t local_24;

    v1 = a1->f0x408_32;
    if (__builtin_expect(!!((int16_t)v1 < 0), 0)) {
        v2 = 0x9b600b1d;
        v3 = 0x6f0783f5;
    } else if ((v1 >> 16) & 1) {
        v2 = 0x9746f072;
        v3 = 0x6f0783f5;
    } else {
        v2 = (uint32_t)sub_140212210(((struct class_1466cc990 *)(a1->f0x488_64)));
        sub_140212220(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)a1)) - 240))), a1->f0x9cc_32, &local_24);
        v3 = local_24;
    }
    a2->f0x5c_32 = v2;
    a2->f0x60_32 = v3;
    sub_140214180(((struct s_140214180_0 *)(((char *)((void *)a1)) - 256)), ((struct s_140214180_1 *)(a2))); return;
}

int32_t sub_140212210(struct s_140212210_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xc0_32;
}

void sub_140212220(struct s_140212220_0 *a1, uint32_t a2, void *a3)
{
    if (a2 != 0) {
        *(uint32_u *)a3 = a2;
        return;
    }
    if (a1 == NULL || a1->f0x30_8 != 3) {
        *(uint32_u *)a3 = 0x6f0783f5;
        return;
    }
    sub_144a37250(a3, a1->f0x9c_32); return;
}

uint64_t class_14647e370::vf11()
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_140212290_0 *v3;

    v1 = this->f0x3c_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_140212290_0 *)this->f0x40_64;
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            v2 = sub_140212290(v3);
            v3 = ((struct s_140212290_0 *)(((char *)((void *)v3)) + 24));
            v4 = v4 - 24;
        } while (v4 != 0);
    }
    return v2;
}

uint64_t sub_140212290(struct s_140212290_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_144f12500(*(uint32_u *)(a1->f0x8_64 + 156))));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    a1->f0x14_8 = 0;
    v2 = (void *)a1->f0x0_64;
    return VCALL(v2, 3)(v2, v1);
}

int32_t sub_1402122d0(struct s_1402122d0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    struct s_1402122d0_32 *v3;
    uint8_t local_28[16];

    if (__builtin_expect(!!((uint8_t)((struct class_14647f7a0 *)((struct class_14647f7a0 *)a1))->vf27() == 0), 1)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x120_64 == 0) {
        return v1;
    }
    v2 = ((uint64_t)(sub_141bb1210(((struct s_140212fd0_33 *)(a1->f0x20_64)))));
    if (v2 != 0) {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_28)), 0, 0);
        v3 = (struct s_1402122d0_32 *)a1->f0x120_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3, v2)   != 0) {
            *(uint8_t *)(a1->f0x120_64 + 16) = 1;
            sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
            return v1;
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
    }
    return 0;
}

uint64_t sub_140212360(void *a1, uint32_t a2)
{
    void *v1, *v5, *v10, *v13;
    struct s_140212360_32 *v2;
    int32_t v3, v4, v6, v8, v9, v12, v14, v15, v17;
    uint128_t v7, v11;
    bool v16;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL && *(uint32_u *)(((char *)(v1)) - 4) == a2) {
            return (uint64_t)v1;
        }
        v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v3 = v2->f0x20_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v2->f0x28_64;
        } else {
            v5 = (void *)v2->f0x28_64;
            v6 = v3 - 1;
            v7 = (uint8_t)a2 & 0x7f;
            v8 = a2 >> 7;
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
                        if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) == a2) {
                            v4 = v15 | (v9 << 4);
                            v16 = v4 == -1;
                            v1 = (void *)(v16 ? 0 : (v16 ? 0 : ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v5) + 16) + 4);
                            *(ptr_u *)a1 = v1;
                            return (uint64_t)v1;
                        }
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v8 = v9 + 1;
            }
        }
        v16 = v4 == -1;
        v1 = (void *)(v16 ? 0 : (v16 ? 0 : ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v5) + 16) + 4);
    }
    *(ptr_u *)a1 = v1;
    return (uint64_t)v1;
}

void class_146353400::vf32()
{
    this->f0x168_32 = 0xffffffff;
    return;
}

int32_t sub_140212470(struct s_140212470_0 *a1, struct s_140212470_1 *a2, void *a3)
{
    struct s_140212470_32 *v1;
    struct s_140212470_33 *v2;
    uint32_t v3, v5;
    uint64_t v4, v16;
    struct s_14004d4a0_0 *v6;
    struct s_140212470_37 *v7, *v15;
    struct s_140212470_34 *v8;
    struct s_140212470_35 *v9;
    void *v10, *v14;
    struct s_140212470_36 *v11;
    struct s_140212470_38 *v12;
    struct s_140212470_39 *v13;
    uint8_t local_60[48];

    v1 = (struct s_140212470_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (struct s_140212470_33 *)sub_14020cc20(((struct s_1400016d0_33 *)(v1->f0x10_64)));
        if (v2 != NULL) {
            v3 = v2->f0x9c_32;
            v4 = sub_144e6ea40(v3);
            if (v4 == 0) {
                v5 = v3;
            } else {
                v6 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v4)));
                *(uint8_t *)local_60 = 0;
                if ((uint8_t)sub_14004d4a0(v6, 0x32faad14b, local_60) != 0 && *(uint8_t *)local_60 != 0) {
                    *(uint32_u *)a3 = 0;
                    v7 = (struct s_140212470_37 *)a1->f0x38_64;
                    return sub_140212620(v7->f0x2c_32, ((void *)(v7->f0x30_64)), a1);
                }
                v5 = v2->f0x9c_32;
            }
            v8 = (struct s_140212470_34 *)sub_144f12500(v5);
            if (v8 != NULL && (v8->f0x21a_8 & 4) != 0) {
                *(uint32_u *)a3 = 0;
                v7 = (struct s_140212470_37 *)a1->f0x38_64;
                return sub_140212620(v7->f0x2c_32, ((void *)(v7->f0x30_64)), a1);
            }
        }
    }
    v9 = (struct s_140212470_35 *)a1->f0x28_64;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (void *)v9->f0x18_64;
    }
    sub_140805b00(((struct s_1403c7870_36 *)(local_60)));
    v11 = (struct s_140212470_36 *)sub_144f96a30(a2->f0x80_64);
    if (v11 != NULL) {
        if (v11->f0x18_64 != a1->f0x10_64) {
            v12 = (struct s_140212470_38 *)v11->f0x10_64;
            for (;;) {
                if (v12 == NULL) goto L_b13;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x64156488)   == 0) goto L_b13;
                v13 = (struct s_140212470_39 *)sub_140e474f0(((struct s_1401bcff0_0 *)(v12)), 0);
                if (v13 == NULL) goto continue_1402125a9;
                v14 = (void *)v13->f0x8_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 5))(v14, 0xd743c8fa)   == 0) goto L_b13;
                v10 = (void *)VCALL(v13, 48)(v13);
                break;
            continue_1402125a9:
                v12 = (struct s_140212470_38 *)v12->f0x18_64;
            }
        }
    }
    if (v10 != NULL) {
        VCALL(v10, 1)(v10, a2, local_60);
    }
L_b13:
    *(uint32_u *)a3 = *(uint32_u *)local_60;
    v15 = (struct s_140212470_37 *)a1->f0x38_64;
    v16 = sub_140212620(v15->f0x2c_32, ((void *)(v15->f0x30_64)), a1);
    sub_14055dec0(((void *)(*(uint64_u *)&local_60[40])));
    return v16;
}

int32_t sub_140212620(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_140212620_32 *v4;
    struct s_1402d6bf0_0 *v5;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    v3 = 0;
    do {
        v4 = ((struct s_140212620_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v4 == NULL) goto continue_b6;
        if (v4 == a3) {
            return v3;
        }
        v5 = (struct s_1402d6bf0_0 *)v4->f0x98_64;
        if ((uint8_t)sub_1402d6bf0(v5) != 0) {
            v3 = v3 + ((uint8_t)sub_14519f400(v5, v4->f0xb0_8) ^ 1);
        }
    continue_b6:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0xffffffff;
}

void sub_1402126b0(struct class_1466508f0 *a1)
{
    struct s_1402126b0_32 *v1;
    uint32_t v2, v6, v8, v9, v11;
    struct s_1402126b0_33 *v3;
    void *v4;
    struct class_14633aab0 *v5;
    struct s_1402126b0_34 *v7;
    struct s_140212920_0 *v10;
    uint8_t v12;
    uint32_t local_34;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 1);
    sub_1404804e0(((struct s_14002fc40_0 *)(sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156)))));
    v1 = (struct s_1402126b0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1402126b0_33 *)sub_144d9f7c0(v2);
    sub_1402128a0(v2);
    v4 = ((char *)((void *)a1)) + 640;
    local_34 = 0x6cf8d7eb;
    sub_1408e2260(v4, &local_34);
    v5 = (struct class_14633aab0 *)a1->f0x2d0_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v1->f0x9c_32;
        v7 = (struct s_1402126b0_34 *)sub_144f12500(v6);
        v8 = v6;
    } else {
        sub_1402104d0(((struct class_146657060 *)(v4)), v1, &local_34, 0);
        v9 = v1->f0x9c_32;
        v5 = (struct class_14633aab0 *)a1->f0x2d0_64;
        v7 = (struct s_1402126b0_34 *)sub_144f12500(v9);
        if (v5 == NULL) goto L_b3;
        v8 = v9;
    }
    if ((v5->f0x22c_8 & 2) == 0) {
    L_b3:
        v10 = (struct s_140212920_0 *)sub_144f124c0(((void *)(v7->f0x30_64)), 0);
        sub_140212840(v10, ((struct s_14020d810_34 *)(v5)), a1->f0x250_32, 1);
        v8 = v1->f0x9c_32;
    }
    sub_140212850(v8);
    sub_1408890b0(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v11 = v3->f0x16f0_32;
    v12 = a1->f0x1ec_8;
    if ((v12 & 2) == 0) {
        a1->f0x1ec_8 = v12 | 2;
        sub_140213ac0(v3->f0x174_32, ((struct s_14014bcc0_33 *)(v3->f0x6e68_64)), v11);
        sub_140888f20(v3);
    }
    sub_140212b40(a1, ((struct s_14014bcc0_33 *)(v3->f0x6e68_64)), v11);
    v3->f0x177_8 = v3->f0x177_8 | 2;
    sub_144ecf9b0(); return;
}

uint64_t sub_140212840(struct s_140212920_0 *a1, struct s_140212920_1 *a2, uint128_t a3, uint8_t a4)
{
    return sub_140212920(a1, a2, a3, a4);
}

uint64_t sub_140212850(uint32_t a1)
{
    uint32_t v1;
    struct s_140212850_33 *v2;
    struct s_140e48730_0 *v3;

    v1 = *(uint32_u *)(sub_144e59150(a1) + 340);
    v2 = (struct s_140212850_33 *)sub_144dc06c0(v1);
    if ((uint32_t)(uint64_t)v2 == 0) {
        v2 = (struct s_140212850_33 *)sub_144e591d0(a1);
        if (v2 != NULL) {
            if ((v2->f0x14_8 & 1) != 0) {
                v3 = (struct s_140e48730_0 *)sub_144e726b0(a1);
                return sub_140e48730(v3, 1);
            }
        }
    }
    return (uint64_t)v2;
}

void sub_1402128a0(uint32_t a1)
{
    uint64_t v1;
    struct s_1455b9fd0_0 *v2;
    uint8_t local_1a;
    uint8_t local_19;

    if ((uint8_t)sub_14501cbf0(a1) != 0) {
        v1 = sub_144e6ea40(a1);
        if (v1 != 0) {
            v2 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v1)));
            local_19 = 255;
            sub_1409e5a90(v2, 0x49840a6a, ((uint64_t)(sub_14461bf70)), v2, ((uint64_t)(&local_19)));
            local_1a = 255;
            sub_1409e5a90(v2, 0xb0a7cd10, ((uint64_t)(sub_14461bf70)), v2, ((uint64_t)(&local_1a)));
        }
    }
    return;
}

uint64_t sub_140212920(struct s_140212920_0 *a1, struct s_140212920_1 *a2, uint128_t a3, uint8_t a4)
{
    void *v1;
    uint64_t v2;
    struct s_140212920_1 *v3, *v5;
    uint32_t v4, v6, v7;

    v1 = ((char *)((void *)a1)) + 24;
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xef37865, a4 & 1);
    a1->f0x30a_8 = a1->f0x30a_8 | 0x80;
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x3ff540d, a3);
    sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xcf5665ac);
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v2 = sub_140212a60(((struct s_14003bdc0_0 *)(((char *)(v1)) + (uint64_t)a1->f0x10_32 * 48)), 0x3653e912, 0);
        v3 = (struct s_140212920_1 *)a1->f0x240_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v3->f0x22c_8 = v3->f0x22c_8 | 4;
            v4 = atomic_add32((uint64_t)&v3->f0x228_32, 0xffffffff);
            if (v4 == 1) {
                v2 = VCALL(v3, 0)(v3, 1);
            }
        }
        a1->f0x240_64 = 0;
    } else {
        v2 = sub_140212a60(((struct s_14003bdc0_0 *)(((char *)(v1)) + (uint64_t)a1->f0x10_32 * 48)), 0x3653e912, ((struct class_14633ce90 *)(a2->f0x8_64)));
        v5 = (struct s_140212920_1 *)a1->f0x240_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v5->f0x22c_8 = v5->f0x22c_8 | 4;
            v6 = atomic_add32((uint64_t)&v5->f0x228_32, 0xffffffff);
            if (v6 == 1) {
                v2 = VCALL(v5, 0)(v5, 1);
            }
        }
        a1->f0x240_64 = (uint64_t)a2;
        v7 = atomic_add32((uint64_t)&a2->f0x228_32, 1);
    }
    return v2;
}

uint64_t sub_140212a60(struct s_140212a80_0 *a1, uint32_t a2, struct s_144ff22e0_0 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    return sub_140212a80(a1, a2, ((struct s_140005030_32 *)(&local_8)), a3);
}

uint64_t sub_140212a80(struct s_140212a80_0 *a1, uint32_t a2, struct s_140212a80_2 *a3, struct s_144ff22e0_0 *a4)
{
    struct s_140212a80_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_140212a80_32 *)sub_144da2d90(a1, a2, 24, 8);
    v1->f0x10_64 = (uint64_t)a4;
    if (a4 != NULL) {
        sub_144ff22e0(a4);
        v1->f0xd_8 = v1->f0xd_8 | 0x10;
        a1->f0x2b_8 = a1->f0x2b_8 | 0x10;
    }
    v2 = a3->f0x0_32;
    v3 = a3->f0x4_32;
    v1->f0x0_32 = v2;
    v1->f0x4_32 = v3;
    if (__builtin_expect(!!(((v3 != 0) & (v2 != 0)) == 1), 0)) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v4 = sub_144da2ee0(((struct s_1447873a0_32 *)(v1)));
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
        v6 = ((v5 >> 47) ^ (v4 ^ v5)) * 0x9ddfea08eb382d69;
        v4 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = v4;
    }
    return v4;
}

void sub_140212b40(struct class_1466508f0 *a1, struct s_140212b40_1 *a2, int32_t a3)
{
    uint64_t v1;
    struct s_140212b40_32 *v2;
    uint32_t v3;
    struct s_140212b40_33 *v4;
    uint16_t v5;

    if (__builtin_expect(!!(a3 > -888980034), 0)) {
        if (a3 == 496683087 || a3 == -888980033) {
            v1 = sub_1402167a0(*(uint32_u *)(a1->f0x10_64 + 156), 0x62d04e19);
            if ((uint8_t)v1 != 0) {
                sub_140212c40(a1, 1); return;
            }
            return;
        }
        if (a3 != -411132518) {
            sub_140212c40(a1, 1); return;
        }
    } else if (a3 != -1797663347) {
        sub_140212c40(a1, 1); return;
    }
    if (a2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1406d3bd0(a2->f0x24_32, 0x461e92af) != 0), 0)) {
            v1 = ((uint64_t (*)(FD_ANYARGS))sub_1417923f0)(*(uint32_u *)(a1->f0x10_64 + 156), 175);
            if ((uint8_t)v1 != 0) {
                sub_140212c40(a1, 1); return;
            }
            return;
        }
    }
    v2 = (struct s_140212b40_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_140212b40_33 *)sub_144dd7540(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x10_32;
    if ((((uint8_t)v5 & 0x20) == 0 || v4->f0x898_64 == 0) && (!((v5 >> 11) & 1) || v4->f0x8e8_64 == 0)) {
        return;
    }
    v1 = sub_1402167a0(v3, 0x1a10b2a1);
    if ((uint8_t)v1 != 0) {
        sub_140212c40(a1, 1); return;
    }
    return;
}

void sub_140212c40(struct class_1466508f0 *a1, uint32_t a2)
{
    a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2);
    sub_140212c70(a1); return;
}

void sub_140212c70(struct class_1466508f0 *a1)
{
    struct s_140212c70_33 *v1;
    int32_t v2, v8;
    uint64_t v3, v4, v7, v9, v10, v13;
    uint32_t v5, v11;
    struct s_140212c70_34 *v6;
    struct s_140212c70_35 *v12;

    v1 = (struct s_140212c70_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL || v1->f0x6e70_64 == 0) {
        return;
    }
    v2 = a1->f0x68_32;
    if (__builtin_expect(!!(v2 > 1), 0)) {
        v3 = (int64_t)v2 - 1;
        v4 = 0;
        v5 = 4;
        for (;;) {
            v6 = ((struct s_140212c70_34 *)(*(ptr_u *)(((char *)((void *)a1)) + (v4 << 3) + 40)));
            if (v6 != NULL && v6->f0x220_64 != 0) {
                v7 = (uint64_t)a1 + ((uint64_t)(v5 >> 4) << 1) + 202;
                *(uint16_u *)v7 = *(uint16_u *)v7 | (uint16_t)((uint32_t)1 << ((uint8_t)v5 & 0xf));
            }
            v4 = v4 + 1;
            v5 = v5 + 3;
            if (v3 == v4) break;
        }
    }
    v8 = a1->f0xb8_32;
    if (__builtin_expect(!!(v8 <= 1), 1)) {
        return;
    }
    v9 = (int64_t)v8 - 1;
    v10 = 0;
    v11 = 4;
    for (;;) {
        v12 = ((struct s_140212c70_34 *)(*(ptr_u *)(((char *)((void *)a1)) + (v10 << 3) + 120)));
        if (__builtin_expect(!!(v12 != NULL && v12->f0x220_64 != 0), 0)) {
            v13 = (uint64_t)a1 + ((uint64_t)(v11 >> 4) << 1) + 202;
            *(uint16_u *)v13 = *(uint16_u *)v13 | (uint16_t)((uint32_t)1 << ((uint8_t)v11 & 0xf));
        }
        v10 = v10 + 1;
        v11 = v11 + 3;
        if (v9 == v10) break;
    }
    return;
}

void sub_140212d60(struct s_140212d60_0 *a1, struct s_140c05810_0 *a2, struct s_140212d60_2 *a3)
{
    uint32_t v1;
    struct s_1409e83a0_3 *v2;

    if (a2 == NULL) {
        return;
    }
    v1 = a3->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1409e83a0_3 *)sub_140c05810(a2, v1, 1);
    if (v2 != NULL) {
        if (a3->f0xc_8 != 1) {
            sub_1411af230(((struct class_14633aab0 *)(a1->f0x50_64)), a3->f0x4_32, v2); return;
        }
        sub_142bcc010(a1, ((char *)((void *)a3)) + 4, v2); return;
    }
    return;
}

uint64_t class_1465cebc0::vf3(struct class_14651e490 *a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = this->f0x10_32;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = v1;
    } else {
        sub_1401ff740(a2, 1, 6, 0x92c3d102);
        v2 = this->f0x10_32;
    }
    if (((uint8_t)v2 & 2) != 0) {
        sub_1401ff740(a2, 1, 6, 0xa85e2766);
        v2 = this->f0x10_32;
    }
    if (((uint8_t)v2 & 4) != 0) {
        sub_1401ff740(a2, 1, 6, 0x9de73e3d);
        v2 = this->f0x10_32;
    }
    if (((uint8_t)v2 & 8) != 0) {
        return sub_1401ff740(a2, 1, 6, 0x6524cb2b);
    }
    return v2;
}

int32_t sub_140212e70(struct s_140212e70_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    struct s_140212e70_32 *v3;
    uint8_t local_28[16];

    if (__builtin_expect(!!((uint8_t)((struct class_14647fdc0 *)((struct class_14647fdc0 *)a1))->vf27() == 0), 1)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x118_64 == 0) {
        return v1;
    }
    v2 = ((uint64_t)(sub_141bb1210(((struct s_140212fd0_33 *)(a1->f0x20_64)))));
    if (v2 != 0) {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_28)), 0, 0);
        v3 = (struct s_140212e70_32 *)a1->f0x118_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3, v2)   != 0) {
            *(uint8_t *)(a1->f0x118_64 + 16) = 1;
            sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
            return v1;
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
    }
    return 0;
}

uint64_t class_14647fdc0::vf27()
{
    void *v1;

    if ((uint8_t)((struct class_14647f7a0 *)((struct class_14647f7a0 *)this))->vf27() != 0) {
        v1 = (void *)this->f0x108_64;
        if (v1 != NULL) {
            return VCALL(v1, 21)(v1);
        }
    }
    return 0;
}

uint64_t class_14647f7a0::vf27()
{
    if ((uint8_t)((struct class_14647f600 *)((struct class_14647f600 *)this))->vf27() == 0) {
        return 0;
    }
    return sub_140212fb0(this->f0xe0_64, ((void *)(this->f0xe8_64)));
}

int8_t class_14647f600::vf27()
{
    uint64_t rax;
    struct s_140212fd0_0 *v1;

    v1 = (struct s_140212fd0_0 *)this->f0xc0_64;
    if (v1 != NULL) {
        rax = sub_140212fd0(v1, ((struct s_1401bcff0_0 *)(this)));
        if (__builtin_expect(!!((uint8_t)rax == 0), 0)) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_140212fb0(uint64_t a1, void *a2)
{
    uint64_t rax;

    if (a2 == NULL) {
        return (rax & 0xffffffffffffff00) | (uint8_t)(a1 != 0);
    }
    return VCALL(a2, 27)(a2, a2);
}

int32_t sub_140212fd0(struct s_140212fd0_0 *a1, struct s_140212fd0_1 *a2)
{
    struct s_140212fd0_32 *v1, *v2;
    struct s_140212fd0_33 *v3;
    uint32_t v4;
    void *v5, *v9;
    uint64_t v6, v7;
    struct s_140212fd0_34 *v8;

    v1 = (struct s_140212fd0_32 *)a1->f0x70_64;
    v2 = (struct s_140212fd0_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 16);
    if ((uint8_t)sub_1450903f0(v2->f0x8_32) != 0) {
        if ((uint8_t)sub_1402130b0(v2) == 0) {
            return 0;
        }
    }
    v3 = (struct s_140212fd0_33 *)a2->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b10;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x24e7293a)   == 0) goto continue_b9;
            v9 = ((char *)((void *)a1)) + 128;
            if (__builtin_expect(!!(a1->f0x388_64 != 0), 0)) {
                VCALL(v8, 7)(v8, a2->f0x18_64, a2);
            }
            return sub_140213230(((struct s_140213230_0 *)(v9)), ((struct s_140210fd0_1 *)(v8)));
        continue_b9:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b10:
        v3 = (struct s_140212fd0_33 *)v3->f0x28_64;
        if (v3 == NULL) {
            return 0;
        }
    }
}

int32_t sub_1402130b0(void *a1)
{
    return sub_1402130c0(((struct s_1400554e0_0 *)(((char *)(a1)) + 8)));
}

int32_t sub_1402130c0(struct s_1402130c0_0 *a1)
{
    uint64_t rax;
    uint64_t v1;

    if (__builtin_expect(!!((a1->f0x4_8 & 1) == 0), 0)) {
        if (a1->f0x0_32 == 0) {
            v1 = 0;
        } else {
            v1 = sub_140213100(a1);
            a1->f0x4_8 = (a1->f0x4_8 & 0xfe) | (uint8_t)v1;
        }
    } else {
        v1 = (rax & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int32_t sub_140213100(void *a1)
{
    uint32_t v1, v2, v6, v7, v8, v11, v13, v14, v16;
    struct s_140213100_32 *v3;
    struct s_140213100_33 *v4;
    uint8_t v5;
    uint64_t v9;
    void *v10, *v12;
    struct s_140213100_34 *v15;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_147bdf760;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_140213100_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bdf758 + ((uint64_t)(v1 % v2) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    while (v1 != v3->f0x0_32) {
        v3 = (struct s_140213100_32 *)v3->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    v4 = (struct s_140213100_33 *)v3->f0x8_64;
    if (v4->f0x4_32 == 0) {
        return 0;
    }
    if (v4->f0x8_8 != 0) {
        return 1;
    }
    if ((uint8_t)sub_144e7ac10(v4) == 0) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bdf790)));
    v5 = v4->f0x8_8;
    if (v5 != 0) {
        v6 = v5 ^ 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdf790)));
        return v6;
    }
    v7 = *(uint32_u *)a1;
    v8 = *(uint32_u *)(*(uint64_u *)&g_14a02de08 + ((uint64_t)(v7 % *(uint32_u *)&g_14a02de10) << 2));
    if (v8 == -1) {
        v9 = 0x3fffff;
    } else {
        v10 = *(ptr_u *)&g_14a02ddf8;
        v11 = v8;
        for (;;) {
            v12 = ((char *)(v10)) + (uint64_t)v11 * 12;
            if (*(uint32_u *)v12 == v7) break;
            v13 = *(uint32_u *)(((char *)(v12)) + 8);
            if (v13 == -1) {
                v9 = 0x3fffff;
                goto L_b19;
            }
            v11 = v13;
        }
        v14 = *(uint32_u *)(((char *)(v12)) + 4);
        if (v14 == -1) {
            v9 = 0x3fffff;
        } else {
            v9 = ((*(uint32_u *)&g_14a02dd84 & 0x3f) << 22) | (v14 & 0x3fffff);
        }
    }
L_b19:
    v15 = ((struct s_140003340_34 *)(*(ptr_u *)sub_144fb5500(((struct class_146306520 *)(&g_14a02dd78)), v9)));
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
    }
    v4->f0x8_8 = 1;
    v6 = v5 ^ 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdf790)));
    return v6;
}

int32_t sub_140213230(struct s_140213230_0 *a1, struct s_140213230_1 *a2)
{
    uint64_t v1, v2, v3, v4, v6, v27, v28;
    uint32_t v5, v9, v11, v13, v15, v16, v19, v21, v22, v23, v24, v25, v30, v31, v34;
    void *v7, *v8, *v12, *v17, *v20, *v26, *v29;
    struct s_140213230_32 *v10;
    uint128_t v14, v18;
    struct s_140c05810_0 *v32;
    struct s_140213230_33 *v33;
    struct s_140213230_34 *v35;
    struct s_140213230_35 *v36;

    if (a1->f0xc_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)(a1->f0x10_64 + v1)))) == 0) {
                return 0;
            }
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < a1->f0xc_32);
    }
    if (a1->f0x1c_32 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)(a1->f0x20_64 + v3)))) == 0) {
                return 0;
            }
            v4 = v4 + 1;
            v3 = v3 + 16;
        } while (v4 < a1->f0x1c_32);
    }
    if ((uint8_t)sub_14203b6d0(a1) != 0) {
        return 0;
    }
    v5 = a1->f0x154_32;
    if (v5 == 0) {
        v6 = v5;
    } else {
        v7 = (void *)a1->f0x158_64;
        v6 = ((uint64_t)v5 << 4) + (uint64_t)v7;
        do {
            v8 = ((char *)(v7)) + 8;
            if (*(uint32_u *)v8 == 0) goto L_b25;
            v9 = *(uint32_u *)v7;
            if (v9 == 0) {
                return 0;
            }
            v10 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v11 = v10->f0x20_32;
            if (v11 == 0) {
                return 0;
            }
            v12 = (void *)v10->f0x28_64;
            v13 = v11 - 1;
            v14 = (uint8_t)v9 & 0x7f;
            v15 = v9 >> 7;
            for (;;) {
                v16 = v15 & v13;
                v17 = ((char *)(v12)) + (uint64_t)v16 * 272;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = ((char *)(v17)) + 16;
                    v21 = (uint16_t)v19;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(((char *)(v20)) + (v22 << 4)) != v9) goto continue_140213358;
                        v23 = (v16 << 4) | v22;
                        if (v23 == -1) {
                            return 0;
                        }
                        if (sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v12)) + (uint64_t)(v23 >> 4) * 272 + ((v22 & 0xf) << 4) + 20)), v8) != 0) goto L_b25;
                        return 0;
                    continue_140213358:
                        v24 = (v21 - 1) & v21;
                        v21 = v24;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                    return 0;
                }
                v15 = v16 + 1;
            }
        L_b25:
            v7 = ((char *)(v7)) + 16;
        } while ((uint64_t)v7 != v6);
    }
    v25 = a1->f0x1a4_32;
    if (v25 != 0) {
        v26 = (void *)a1->f0x1a8_64;
        v27 = (uint64_t)v25 << 4;
        v28 = 0;
        do {
            v29 = ((char *)(v26)) + v28;
            v30 = *(uint32_u *)(((char *)(v29)) + 8);
            if (v30 == 0) goto continue_b32;
            v31 = *(uint32_u *)v29;
            if (v31 == 0) {
                return 0;
            }
            v32 = (struct s_140c05810_0 *)sub_140c05930(v31);
            if (v32 == NULL) {
                return 0;
            }
            if (sub_140c05810(v32, v30, 1) == 0) {
                return 0;
            }
        continue_b32:
            v28 = v28 + 16;
        } while (v27 != v28);
        v6 = v30;
    }
    v33 = (struct s_140213230_33 *)a1->f0x308_64;
    v34 = (v6 & 0xffffffffffffff00) | 1;
    if (v33 == NULL) {
        return v34;
    }
    if ((uint8_t)sub_14190a090(v33) == 0) {
        return 0;
    }
    v35 = (struct s_140213230_34 *)sub_144ecff10(((struct s_140051d40_34 *)(a2->f0x8_64)));
    if (v35 == NULL) {
        return v34;
    }
    v36 = (struct s_140213230_35 *)sub_144d9f7c0(v35->f0x9c_32);
    if (v36 == NULL || (v36->f0x177_8 & 1) == 0) {
        return v34;
    }
    *(uint8_t *)(a1->f0x308_64 + 16) = 1;
    return v34;
}

int32_t class_1466a5dc0::vf21()
{
    uint64_t rsi;
    struct s_140213480_32 *v1;
    uint32_t v2, v4, v6;
    uint64_t v3;
    struct s_140213480_33 *v5;

    v1 = (struct s_140213480_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    v2 = v1->f0x9c_32;
    v3 = sub_144e2dfb0(v2);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    if ((uint8_t)sub_1450e1ac0(v2) != 0) {
        return v4;
    }
    if ((uint8_t)sub_140213500(v1) == 0) {
        v5 = (struct s_140213480_33 *)sub_144d9f7c0(v2);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = v5->f0x1b8_32;
            if ((uint8_t)sub_145126dc0(v6, (uint8_t)v5->f0x1bc_32) != 0) {
                v4 = (v6 >> 18) & 1;
            }
        }
    }
    return v4;
}

int8_t sub_140213500(struct s_140213500_0 *a1)
{
    struct s_140213500_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140213500_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0xf45_8 & 0x20) >> 5;
        }
    }
    return 0;
}

void sub_140213530(struct s_140213530_0 *a1, struct s_140213530_1 *a2)
{
    struct s_140213530_32 *v1, *v2;
    void *v3, *v8;
    uint8_t v4, v9;
    uint32_t v5;
    uint128_t v6, v10;
    uint64_t v7, v11;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    a1->f0x10_64 = (uint64_t)a2;
    v1 = (struct s_140213530_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1, 0x9addea4d)   == 0), 0)) {
        v2 = (struct s_140213530_32 *)a1->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2, 0x897356e7)   == 0) {
            return;
        }
        v3 = (void *)v2->f0x8_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = 1;
        } else {
            v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3);
        }
        v5 = v2->f0x1c_32;
        local_a0 = (uint64_t)sub_1403c3b70;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), a1, 0, &local_a0, 8);
        *(ptr_u *)&local_98[24] = (void *)sub_1403b4dc0;
        v6 = *(uint128_u *)local_98;
        v7 = *(uint64_u *)&local_98[24];
        *(uint64_u *)&local_78[24] = v7;
        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_98[16];
        *(uint128_u *)local_78 = v6;
        sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)), v2->f0x18_32, local_78, v4, v5 == 2);
    } else {
        v8 = (void *)v1->f0x8_64;
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v9 = 1;
        } else {
            v9 = ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8);
        }
        local_a0 = (uint64_t)sub_1403b5db0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), a1, 0, &local_a0, 8);
        *(ptr_u *)&local_98[24] = (void *)sub_1403b4dc0;
        v10 = *(uint128_u *)local_98;
        v11 = *(uint64_u *)&local_98[24];
        *(uint64_u *)&local_58[24] = v11;
        *(uint64_u *)&local_58[16] = *(uint64_u *)&local_98[16];
        *(uint128_u *)local_58 = v10;
        sub_140a53010(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 24)), v1->f0x18_32, local_58, v9);
    }
    return;
}

uint64_t class_14647bd90::vf4()
{
    uint64_t rax;
    void *v1;

    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(v1, 4)(v1);
}

void class_1466a5dc0::vf19()
{
    uint32_t v1, v5, v8;
    struct s_1402136e0_33 *v2;
    struct s_14019c380_0 *v3;
    struct s_140214df0_2 *v4;
    void *v6;
    struct s_1402136e0_35 *v7;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t local_28[8];

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = (struct s_1402136e0_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14019c380_0 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return;
    }
    local_38 = 0;
    v4 = (struct s_140214df0_2 *)sub_14534af80(((struct s_14031ff90_0 *)(v3)), 1, 1, local_28, ((uint64_t)(local_30)), ((uint64_t)(&local_38)));
    sub_14019c380(v3, ((uint64_t)(v4)));
    sub_140437dc0(((struct s_140030170_0 *)(((char *)((void *)v2)) + 8144)));
    if (__builtin_expect(!!(this->f0x3d_8 != 1), 1)) {
        sub_140214df0(this, ((struct s_1401fc5c0_39 *)(v3)), v4);
        return;
    }
    v5 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v6 = (void *)sub_1451cada0(v5);
    if (v6 == NULL) {
        sub_140214df0(this, ((struct s_1401fc5c0_39 *)(v3)), v4);
        return;
    }
    v7 = (struct s_1402136e0_35 *)sub_144f3a0f0(v6, 0, 0);
    if (v7 != NULL) {
        v8 = v7->f0x150_32;
        if (v8 != 0) {
            v7->f0x150_32 = v8 - 1;
        }
        this->f0x3d_8 = 0;
    }
    sub_140214df0(this, ((struct s_1401fc5c0_39 *)(v3)), v4);
    return;
}

void class_14647d050__vf5(uint64_t a1, struct s_1402137d0_1 *a2)
{
    struct s_1402137d0_33 *v1;
    void *v2, *v8;
    struct s_1402137d0_34 *v3, *v11;
    struct s_1402137d0_37 *v4;
    struct s_1402137d0_36 *v5;
    struct s_1402137d0_35 *v6;
    uint32_t v7;
    uint64_t v9, v10;
    struct s_1402137d0_38 *v12;
    uint8_t local_58[8];
    uint8_t local_50[32];

    v1 = (struct s_1402137d0_33 *)sub_144f96a30(*(uint64_u *)(a2->f0x20_64 + 136));
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10_64;
        if (v2 != NULL) {
            VCALL(v2, 15)(v2, local_50, sub_140004380, sub_1401167b0, a2, local_58, sub_14203cc10, sub_1401167b0, sub_140004380);
        }
    }
    v3 = (struct s_1402137d0_34 *)a2->f0x40_64;
    if (v3 == NULL) {
        v4 = (struct s_1402137d0_37 *)a2->f0x38_64;
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_1402137d0_36 *)sub_141a90d90(((struct s_140212fd0_33 *)(v4->f0x20_64)));
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            return;
        }
    } else {
        v6 = (struct s_1402137d0_35 *)v3->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = (uint64_t)v7 << 3;
                v10 = 0;
                do {
                    v5 = ((struct s_1402137d0_36 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                    if (v5 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x5c496c1e)   != 0) goto break_b15;
                    }
                    v10 = v10 + 8;
                } while (v9 != v10);
            }
            v6 = (struct s_1402137d0_35 *)v6->f0x28_64;
            if (__builtin_expect(!!(v6 == NULL), 1)) {
                return;
            }
        }
    }
break_b15:
    v11 = (struct s_1402137d0_34 *)a2->f0x40_64;
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_1402137d0_38 *)v11->f0x8_64;
    if (__builtin_expect(!!(v12 == NULL), 1)) {
        return;
    }
    if (v5->f0x38_64 == v12->f0x8_64) {
        sub_140f7b380(((struct s_14008e810_0 *)(v5->f0x28_64)), 1);
        v5->f0x38_64 = 0;
    }
    return;
}

uint64_t class_14647d050::vf4(struct s_1402116c0_1 *a2, struct s_1402138e0_2 *a3)
{
    uint16_t v1;
    void *v2, *v5, *v8;
    uint64_t v3, v4, v9;
    struct s_1402138e0_32 *v6;
    struct s_1402138e0_33 *v7;
    struct s_1402138e0_34 *v10;
    uint32_t v11, v12, v14, v15;
    struct s_1402138e0_35 *v13;
    uint64_t local_58;
    uint8_t local_50[32];

    v1 = this->f0x38_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 2)(v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = (struct s_1402138e0_32 *)a2->f0x20_64;
    v7 = (struct s_1402138e0_33 *)sub_144f96a30(v6->f0x88_64);
    if (v7 != NULL) {
        v8 = (void *)v7->f0x10_64;
        if (v8 != NULL) {
            *(ptr_u *)local_50 = &local_58;
            *(ptr_u *)&local_50[8] = (void *)sub_14203cc30;
            *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
            local_58 = (uint64_t)a2;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            VCALL(v8, 15)(v8, local_50, sub_140004380, sub_1401167b0);
            v6 = (struct s_1402138e0_32 *)a2->f0x20_64;
        }
    }
    v9 = ((uint64_t)(sub_144e6ea00(v6, 0)));
    if (a3->f0x94_32 == 0) {
        if (a3->f0xd4_32 == 0) goto L_1402139e9;
        v10 = (struct s_1402138e0_34 *)a3->f0xd8_64;
    } else {
        v10 = ((struct s_140026270_2 *)(((char *)((void *)a3)) + 100));
    }
    v11 = v10->f0x0_32;
    if (__builtin_expect(!!(v11 != 0), 1)) {
        if (__builtin_expect(!!(a3->f0xd4_32 == 0), 0)) {
            v12 = 0;
        } else {
            v12 = *(uint32_u *)(a3->f0xd8_64 + 8);
        }
        v9 = this->vt->vf13(this, v9, a2, v11, v12, a3);
        return v9;
    }
L_1402139e9:
    if (__builtin_expect(!!(a3->f0xc8_32 == 0), 0)) {
        if (a3->f0x124_32 == 0) {
            return v9;
        }
        v13 = (struct s_1402138e0_35 *)a3->f0x128_64;
    } else {
        v13 = ((struct s_140026270_2 *)(((char *)((void *)a3)) + 152));
    }
    v14 = v13->f0x0_32;
    if (v14 == 0) {
        return v9;
    }
    if (a3->f0x124_32 == 0) {
        v15 = 0;
    } else {
        v15 = *(uint32_u *)(a3->f0x128_64 + 8);
    }
    v9 = this->vt->vf12(this, v9, a2, v14, v15, a3);
    return v9;
}

void class_14647d1b0::vf2(void *a2, struct s_140213a60_2 *a3)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0xd4_32;
    VCALL(v1, 2)(v1);
    if (__builtin_expect(!!(this->f0x28_32 == 1), 0)) {
        if (a3->f0x1d4_32 == 0) {
            v3 = a3->f0xd4_32;
            if (v3 > v2) {
                a3->f0x1d4_32 = *(uint32_u *)(a3->f0xd8_64 + ((uint64_t)(v3 - 1) << 4) + 8);
            }
        }
    }
    return;
}

void sub_140213ac0(uint32_t a1, struct s_143632490_0 *a2, int32_t a3)
{
    uint64_t v1;
    struct class_146659700 *v2;
    uint32_t local_24;

    if (a2 == NULL) {
        return;
    }
    sub_140315730(a2, &local_24);
    if (__builtin_expect(!!(local_24 != 0), 1)) {
        return;
    }
    if (a3 > -633298725) {
        if (a3 > -530525) {
            if (a3 <= 502040855) {
                if (a3 >= 202215844) {
                    if (__builtin_expect(!!(a3 == 496683087), 1)) {
                        v1 = 0x62d04e19;
                        v2 = NULL;
                        sub_140315750(a2, v1, v2); return;
                    }
                    if (a3 == 202215844) goto L_140213d17;
                    return;
                }
                if (a3 == -530524 || a3 == 25465920 || a3 == 147004056) goto L_140213d17;
                return;
            }
            if (a3 > 1396281152) {
                if (a3 <= 1744198824) {
                    if (a3 == 1396281153 || a3 == 1687431867) goto L_140213d17;
                    return;
                }
                if (a3 == 1744198825 || a3 == 1772316371 || a3 == 1823606944) goto L_140213d17;
                return;
            }
            if (__builtin_expect(!!(a3 <= 898879240), 0)) {
                if (a3 == 502040856 || a3 == 834330132) goto L_140213d17;
                return;
            }
            if (a3 == 898879241 || a3 == 1140525470 || a3 == 1212730861) goto L_140213d17;
            return;
        }
        if (a3 >= -380146127) {
            if (a3 == -294553821 || a3 == -380146127) goto L_140213d17;
            return;
        }
        if (a3 == -633298724 || a3 == -590717633) goto L_140213d17;
        if (a3 != -411132518) {
            return;
        }
    } else {
        if (a3 >= -776007225) {
            if (a3 == -668482597 || a3 == -776007225 || a3 == -762290521) goto L_140213d17;
            return;
        }
        if (__builtin_expect(!!(a3 > -1415276239), 1)) {
            if (a3 <= -1370384422) {
                if (a3 == -1415276238 || a3 == -1412837772) goto L_140213d17;
                return;
            }
            if (a3 == -1370384421 || a3 == -1115154469) goto L_140213d17;
            if (a3 != -888980033) {
                return;
            }
            v1 = 0x62d04e19;
            v2 = NULL;
            sub_140315750(a2, v1, v2); return;
        }
        if (a3 <= -1855028597) {
            if (a3 == -2033587376 || a3 == -1871534317) goto L_140213d17;
            return;
        }
        if (a3 == -1855028596) goto L_140213d17;
        if (a3 != -1797663347) {
            if (a3 == -1458193758) goto L_140213d17;
            return;
        }
    }
    if (__builtin_expect(!!((a1 >> 29) & 1), 0)) {
        v2 = (struct class_146659700 *)sub_144f97130(16);
        if (v2 != NULL) {
            v2->vt = ((struct class_146659700_vtbl *)((void *)&g_146659700));
            v2->f0x8_16 = 1;
            v1 = 0x1a10b2a1;
            sub_140315750(a2, v1, v2); return;
        }
    }
    v2 = NULL;
    v1 = 0x1a10b2a1;
    sub_140315750(a2, v1, v2); return;
L_140213d17:
    if (__builtin_expect(!!((a1 >> 29) & 1), 0)) {
        v2 = (struct class_146659700 *)sub_144f97130(16);
        if (v2 != NULL) {
            v2->vt = ((struct class_146659700_vtbl *)((void *)&g_146659700));
            v2->f0x8_16 = 1;
            v1 = 0xb65cba9d;
            sub_140315750(a2, v1, v2); return;
        }
    }
    v2 = NULL;
    v1 = 0xb65cba9d;
    sub_140315750(a2, v1, v2); return;
}

int32_t class_1464787e0::vf1(struct s_14002dec0_36 *a2, uint64_t a3)
{
    struct s_140213da0_32 *v1;
    struct s_140213da0_33 *v2, *v19;
    struct s_140213da0_34 *v3, *v18;
    struct s_140213da0_35 *v4;
    uint8_t v5;
    struct s_140213da0_36 *v6;
    struct s_140213da0_37 *v7, *v21;
    uint32_t v8, v13, v16, v22, v28, v35, v36, v37, v38, v39, v40;
    void *v9, *v12, *v17, *v23, *v29, *v33, *v34;
    uint64_t v10, v11, v14, v15, v24, v25, v30, v31;
    struct s_140213da0_39 *v20;
    struct s_140213da0_40 *v26;
    struct s_140213da0_38 *v27;
    struct s_140213da0_41 *v32;
    uint8_t local_69[9];
    uint8_t local_60[32];

    v1 = (struct s_140213da0_32 *)sub_144f96a30(a2->f0x80_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (struct s_140213da0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x64156488)   == 0) {
        return 0;
    }
    v3 = (struct s_140213da0_34 *)v1->f0x18_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140213da0_35 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    *(uint64_u *)&local_69[1] = a3;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_140213da0_36 *)sub_144f12500(v4->f0x9c_32);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = (v6->f0x21c_8 & 2) >> 1;
        }
    }
    if (v5 == 0) {
        if (this->f0xc_8 != 0) {
            v7 = (struct s_140213da0_37 *)v2->f0x20_64;
            do {
                v8 = v7->f0xc_32;
                if (v8 == 0) goto continue_b16;
                v9 = (void *)v7->f0x10_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = *(ptr_u *)(((char *)(v9)) + v11);
                    if (v12 == NULL) goto continue_b15;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x74593e97)   == 0) goto continue_b15;
                    v13 = this->f0x8_32;
                    v14 = sub_143652f60(v12, v13);
                    if ((int32_t)v14 < (int32_t)this->f0x10_32) goto L_b22;
                    v15 = ((uint64_t)(sub_14147b5e0(v12, v13)));
                    if (v15 == 0) goto L_b22;
                    sub_1402106a0(((void *)(v15)), ((void *)(*(uint64_u *)&local_69[1])));
                    v16 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                    if (this->f0xd_8 != 1) {
                        return v16;
                    }
                    sub_140e10c00(v12, this->f0x8_32);
                    return v16;
                continue_b15:
                    v11 = v11 + 8;
                } while (v10 != v11);
            continue_b16:
                v7 = (struct s_140213da0_37 *)v7->f0x28_64;
            } while (v7 != NULL);
        }
    }
L_b22:
    *(ptr_u *)local_60 = local_69;
    *(ptr_u *)&local_60[8] = (void *)sub_1436024f0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v17 = (void *)VCALL(v3, 22)(v3, local_60, sub_140004380);
    if (v17 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 1))(v17, 0xf02f1891)   == 0) {
        return 0;
    }
    v18 = (struct s_140213da0_34 *)v1->f0x18_64;
    if (v18 == NULL) {
        v19 = (struct s_140213da0_33 *)v1->f0x10_64;
        if (v19 == NULL) {
            return 0;
        }
        v20 = ((struct s_140003730_35 *)(*(ptr_u *)&local_69[1]));
        v21 = (struct s_140213da0_37 *)v19->f0x20_64;
        for (;;) {
            v22 = v21->f0xc_32;
            if (v22 == 0) goto continue_b40;
            v23 = (void *)v21->f0x10_64;
            v24 = (uint64_t)v22 << 3;
            v25 = 0;
            do {
                v26 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v23)) + v25)));
                if (v26 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 0))(v26, 0x24e7293a)   != 0) goto break_b42;
                }
                v25 = v25 + 8;
            } while (v24 != v25);
        continue_b40:
            v21 = (struct s_140213da0_37 *)v21->f0x28_64;
            if (v21 == NULL) {
                return 0;
            }
        }
    } else {
        v20 = ((struct s_140003730_35 *)(*(ptr_u *)&local_69[1]));
        v27 = (struct s_140213da0_38 *)v18->f0x20_64;
        for (;;) {
            v28 = v27->f0xc_32;
            if (v28 == 0) goto continue_b31;
            v29 = (void *)v27->f0x10_64;
            v30 = (uint64_t)v28 << 3;
            v31 = 0;
            do {
                v26 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v29)) + v31)));
                if (v26 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 0))(v26, 0x24e7293a)   != 0) goto break_b42;
                }
                v31 = v31 + 8;
            } while (v30 != v31);
        continue_b31:
            v27 = (struct s_140213da0_38 *)v27->f0x28_64;
            if (v27 == NULL) {
                return 0;
            }
        }
    }
break_b42:
    v32 = (struct s_140213da0_41 *)VCALL(v17, 10)(v17, v26);
    if (v32 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v32, 1))(v32, 0x33ed16e4)   == 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 1))(v32, 0x2b07b4c2)   == 0) {
            return 0;
        }
        v33 = (void *)VCALL(v32, 6)(v32);
    } else {
        v26 = (struct s_140213da0_40 *)v32->f0x10_64;
        if (v26 == NULL) {
            return 0;
        }
        v34 = (void *)v32->f0x8_64;
        v35 = atomic_add32((uint64_t)&v26->f0xc_32, 1);
        if (__builtin_expect(!!((int32_t)v26->f0x8_32 < 1), 0)) {
            v36 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
            if (v36 != 1) {
                return 0;
            }
            VCALL(v26, 2)(v26);
            return 0;
        }
        v37 = atomic_add32((uint64_t)&v26->f0x8_32, 1);
        if (__builtin_expect(!!(v34 == NULL), 0)) {
            v33 = NULL;
        } else {
            v33 = *(ptr_u *)v34;
        }
        v38 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
        if (v38 == 1) {
            VCALL(v26, 1)(v26);
            v39 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
            if (v39 == 1) {
                VCALL(v26, 2)(v26);
            }
        }
        v40 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
        if (v40 == 1) {
            VCALL(v26, 2)(v26);
        }
        if (__builtin_expect(!!(v34 == NULL), 1)) {
            return 0;
        }
    }
    if (v33 != NULL) {
        VCALL(v33, 0)(v33, v20);
        v20->f0x18_32 = 0x1000000;
        return ((uint64_t)v26 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t class_146479620__vf1(uint64_t a1, struct s_14004dc20_0 *a2, struct s_1402140f0_2 *a3)
{
    struct s_1411607c0_0 *v1;
    uint128_t v2;

    v1 = (struct s_1411607c0_0 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1411607c0)(v1, 0,   &v2);
        a3->f0x0_32 = v2;
    }
    a3->f0x18_32 = 0x1000000;
    return 1;
}

int32_t class_14647bd50::vf4()
{
    uint64_t rsi;
    uint16_t v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = this->f0x18_16;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (void *)this->f0x10_64;
    v4 = (uint32_t)v1 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 == NULL) goto continue_b4;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6)   == 0) {
            return 0;
        }
    continue_b4:
        v5 = v5 + 8;
    } while (v4 != v5);
    return v2;
}

void sub_140214180(struct s_140214180_0 *a1, struct s_140214180_1 *a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v12, v13, v15, v17, v20, v21;
    struct s_140214180_32 *v3;
    struct s_1455c96d0_0 *v4;
    uint64_t v7, v11;
    void *v8;
    struct s_140214180_33 *v14, *v18;
    struct s_140214180_34 *v16, *v19;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0x510_32;
    if ((v1 & 0x100001) == 0) {
        return;
    }
    a2->f0x8_8 = 0;
    v2 = a1->f0x508_32;
    if ((v2 >> 27) & 1) {
        return;
    }
    v3 = (struct s_140214180_32 *)a1->f0x4c0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1455c96d0_0 *)v3->f0x40_64;
    if ((int32_t)sub_1455c96d0(v4, 0x951aa8e2) > 0) {
        v5 = 0x951aa8e2;
    } else if ((int32_t)sub_1455c96d0(v4, 0xe0c02e41) > 0) {
        v5 = 0xe0c02e41;
    } else if ((int32_t)sub_1455c96d0(v4, 0x72c16ffb) > 0) {
        v5 = 0x72c16ffb;
    } else if ((int32_t)sub_1455c96d0(v4, 0x430a5618) > 0) {
        v5 = 0x430a5618;
    } else if ((int32_t)sub_1455c96d0(v4, 0x7848bcf4) > 0) {
        v5 = 0x7848bcf4;
    } else if ((int32_t)sub_1455c96d0(v4, 0xed67e3f8) > 0) {
        v5 = 0xed67e3f8;
    } else if ((int32_t)sub_1455c96d0(v4, 0x6343a938) > 0) {
        v5 = 0x6343a938;
    } else if ((int32_t)sub_1455c96d0(v4, 0x7242ca60) > 0) {
        v5 = 0x7242ca60;
    } else if ((int32_t)sub_1455c96d0(v4, 0x8534f417) > 0) {
        v5 = 0x8534f417;
    } else if ((int32_t)sub_1455c96d0(v4, 0xb194edd6) > 0) {
        v5 = 0xb194edd6;
    } else if ((int32_t)sub_1455c96d0(v4, 0xc2868f9) > 0) {
        v5 = 0xc2868f9;
    } else if ((int32_t)sub_1455c96d0(v4, 0xa13cca5f) > 0) {
        v5 = 0xa13cca5f;
    } else {
        v5 = (int32_t)sub_1455c96d0(v4, 0x61dda5f0) > 0 ? (uint32_t)0x61dda5f0 : 0xe0c02e41;
    }
    if ((v2 & 0x18000) == 0) {
        return;
    }
    if ((v2 >> 16) & 1) {
        if (((uint8_t)v1 & 1) != 0 || (v1 >> 20) & 1) {
            a2->f0x1b4_32 = v5;
            v6 = a2->f0x1e4_32;
            if (v6 != a2->f0x1e0_32) {
                v7 = v6;
                v8 = (void *)a2->f0x1e8_64;
            } else {
                v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
                v8 = (void *)sub_144d9c140(4, (uint64_t)v9 << 3);
                v10 = a2->f0x1e4_32;
                if (v10 != 0) {
                    memcpy(v8, ((void *)(a2->f0x1e8_64)), (uint64_t)v10 << 3);
                }
                v11 = a2->f0x1e8_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                a2->f0x1e8_64 = (uint64_t)v8;
                a2->f0x1e0_32 = v9;
                v7 = a2->f0x1e4_32;
            }
            a2->f0x1e4_32 = v7 + 1;
            *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = 0x1b6d8a7bb;
        }
        a2->f0x1b0_32 = 0;
        a2->f0x8_8 = 1;
    } else {
        sub_141114d80(((struct class_1466cc990 *)(a1->f0x588_64)), &local_3c);
        v12 = local_3c;
        a2->f0x1b0_32 = v12;
        if (v12 != 0) {
            a2->f0x8_8 = 1;
        }
    }
    if ((a1->f0x510_32 & 0x100001) != 0) {
        sub_144a371e0(a1, &local_40);
        v13 = local_40;
        a2->f0x1b8_32 = v13;
        if (v13 != 0) {
            a2->f0x8_8 = 1;
        }
        sub_140212220(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xacc_32, &local_44);
        a2->f0x1bc_32 = local_44;
        a2->f0x1c0_32 = (uint32_t)sub_140212210(((struct class_1466cc990 *)(a1->f0x588_64)));
    }
    v14 = (struct s_140214180_33 *)a1->f0x960_64;
    if (v14 == NULL) {
        return;
    }
    a2->f0x200_32 = 1;
    if (__builtin_expect(!!(a2->f0x1c8_64 == (uint64_t)v14), 1)) {
        a2->f0x1d8_64 = a1->f0xa7c_64;
        return;
    }
    v15 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
    v16 = (struct s_140214180_34 *)v14->f0x18_64;
    if (v16 != NULL) {
        v17 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
    }
    v18 = (struct s_140214180_33 *)a2->f0x1c8_64;
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        v19 = (struct s_140214180_34 *)v18->f0x18_64;
        v20 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v20 == 1), 0)) {
            VCALL(v18, 0)(v18, 1);
        }
        if (v19 != NULL) {
            v21 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
            if (v21 == 1) {
                VCALL(v19, 0)(v19, 1);
            }
        }
    }
    a2->f0x1c8_64 = (uint64_t)v14;
    a2->f0x1d8_64 = a1->f0xa7c_64;
    return;
}

void class_14647d5e0::vf1(struct s_14004dc20_0 *a2, struct s_140057c80_38 *a3, struct s_1402018a0_1 *a4)
{
    struct class_14647d560 *v1;
    struct class_14647d560 *v2;
    uint32_t v3;
    struct s_1453de340_3 *v4;
    struct s_140214510_32 *v5;
    struct s_143996510_0 *v6;

    v1 = (struct class_14647d560 *)this->f0x28_64;
    if (v1 != NULL) {
        v1->vt->vf2(v1, a2, a4);
    }
    v2 = (struct class_14647d560 *)this->f0x20_64;
    if (v2 != NULL) {
        v2->vt->vf1(v2, a2, a4);
    }
    sub_140210950(((struct class_14633aab0 *)(a4->f0x50_64)), a3->f0x1c_32, this->f0x8_8 != 0 ? (uint32_t)0xe5a5390e : 0x6ce70741);
    sub_140210950(((struct class_14633aab0 *)(a4->f0x50_64)), 0x4576a052, this->f0xc_32);
    sub_140210950(((struct class_14633aab0 *)(a4->f0x50_64)), 0x75adb9c3, this->f0x10_32);
    sub_140210950(((struct class_14633aab0 *)(a4->f0x50_64)), 0xd4ece65e, this->f0x14_32);
    v3 = this->f0x18_32;
    v4 = (struct s_1453de340_3 *)sub_1402a23d0(v3 != 0 ? v3 : 0x9746f072, 0x6f0783f5);
    sub_140a0d870(((struct class_14633aab0 *)(a4->f0x50_64)), 0xc6380e97, v4);
    if (this->f0x31_8 == 1) {
        sub_140210930(((struct class_14633aab0 *)(a4->f0x50_64)), 0x7e813c56, 1);
        sub_140210930(((struct class_14633aab0 *)(a4->f0x50_64)), 0xe9923a03, 1);
        v5 = (struct s_140214510_32 *)sub_144e6ea00(a2, 0);
        if (v5 != NULL) {
            v6 = (struct s_143996510_0 *)sub_144f12500(v5->f0x9c_32);
            if (v6 != NULL) {
                sub_143996510(v6);
            }
        }
    }
    if (this->f0x30_8 == 1) {
        sub_140210930(((struct class_14633aab0 *)(a4->f0x50_64)), 0xe35c68b9, 1);
    }
    sub_140210930(((struct class_14633aab0 *)(a4->f0x50_64)), 0x837c9aff, this->f0x3c_8);
    if (this->f0x34_32 == 1) {
        sub_140210950(((struct class_14633aab0 *)(a4->f0x50_64)), 0x4984365c, 0x3ae81bdf);
    }
    sub_14112fcd0(((struct class_14633aab0 *)(a4->f0x50_64)), 0x5049782f, this->f0x38_32); return;
}

struct class_1463c1d50 *class_1463c1d50::deleting_dtor(uint32_t a2)
{
    struct s_140214680_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_140214760(this);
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_140214760(struct class_1463c1d50 *a1)
{
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 560)))->dtor();
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}

uint64_t class_14647d260::vf2(uint64_t a2, struct s_140214790_2 *a3)
{
    uint32_t v1, v6;
    void *v2, *v4;
    uint64_t v3, v5;
    uint32_t local_14;

    v1 = a3->f0xd4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = (void *)a3->f0xd8_64;
    v3 = (uint64_t)v1 << 4;
    for (;;) {
        v4 = ((char *)(v2)) + 8;
        if (*(uint32_u *)v4 == 0) break;
        v5 = v3 - 16;
        if (v3 == 16) {
            return v5;
        }
        v2 = ((char *)(v2)) + 16;
        v3 = v5;
    }
    this->vt->vf4__purecall(this, &local_14, a2, *(uint32_u *)v2);
    v6 = local_14;
    if (v6 == 0) {
        v5 = v6;
    } else {
        *(uint32_u *)v4 = v6;
        v5 = v6;
    }
    return v5;
}

int32_t class_1465c4b50::vf1(struct s_14002dec0_36 *a2, struct s_1402147f0_2 *a3)
{
    uint64_t r15;
    struct s_1402147f0_32 *v1;
    struct s_1402147f0_33 *v2;
    uint32_t v3, v27;
    uint8_t v4, v6, v7, v8, v10, v13, v19;
    struct s_1402147f0_34 *v5;
    float v9, v14, v15, v16, v17, v22;
    uint64_t v11, v12, v21, v24;
    uint128_t v18;
    void *v20;
    struct s_1402147f0_37 *v23, *v26;
    struct s_1406d2070_1 *v25;
    uint32_t local_98;
    uint8_t local_94[20];
    uint8_t local_7c[16];

    *(uint32_u *)local_94 = 0;
    if ((uint8_t)sub_140214b20(a2->f0x80_64, local_94) == 0) {
        return 0;
    }
    v1 = (struct s_1402147f0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v2 = (struct s_1402147f0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    a3->f0x0_32 = 0x3e800000;
    a3->f0x18_32 = 0x1000000;
    if (v2->f0x62f9_8 != 1) {
        return 1;
    }
    v4 = this->f0x8_8;
    v3 = *(uint32_u *)local_94;
    *(ptr_u *)&local_94[12] = this;
    v5 = ((struct s_1402147f0_34 *)(*(ptr_u *)((v4 != 0 ? (uint64_t)v2 + 0x45f0 : (uint64_t)v2 + 0x4b70) + (uint64_t)v3 * 184 + 16)));
    v6 = *(uint8_t *)(((char *)(sub_144f12500(v1->f0x9c_32))) + 532) & 0x40;
    *(ptr_u *)&local_94[4] = v1;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        a3->f0x0_32 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0.0f;
    } else {
        v10 = v4 ^ 1;
        v11 = (uint32_t)((r15 & 0xffffffffffffff00) | v10);
        *(uint32_u *)&local_7c[4] = 0xbf800000;
        v12 = sub_140214c90(((struct s_140214c90_0 *)(v2)), ((struct s_140214c90_1 *)(local_7c)), v3, v10);
        v13 = v12;
        if ((uint8_t)v12 != 0) {
            a3->f0x0_32 = *(uint32_u *)&local_7c[4];
            sub_1456abc20(((struct s_140214c90_0 *)(v2)), v3, v10);
        }
        local_98 = 0x3f800000;
        if (__builtin_expect(!!((uint8_t)sub_140214c50(v2->f0x402_16, v1, &local_98) != 0), 0)) {
            v14 = as_f32(local_98);
            v15 = a3->f0x0_f32;
            v16 = v14 + -1.0f;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000))), v16)) {
                v9 = v15;
            } else {
                v17 = v15 / v14;
                a3->f0x0_f32 = v17;
                v9 = v17;
            }
        } else {
            v9 = a3->f0x0_f32;
        }
        v18 = sub_140214b10(v2->f0x1cc_32);
        v19 = (v9 > as_f32((uint32_t)v18)) & (uint8_t)sub_145126dc0(v2->f0x1b8_32, (uint8_t)v2->f0x1bc_32);
        v8 = v19;
        if (__builtin_expect(!!(v19 == 1), 0)) {
            a3->f0x0_32 = v18;
            v13 = 1;
            v9 = as_f32((uint32_t)v18);
        }
        v7 = v13 ^ 1;
    }
    if (v5 == NULL) {
        return 1;
    }
    v20 = ((char *)((void *)v2)) + 8144;
    if ((uint8_t)sub_1452975c0(((struct s_140030170_0 *)(v20)), v3) == 0) {
        return 1;
    }
    if ((v7 | v8) != 1) {
        v21 = 1;
    } else {
        if (*(uint8_t *)(*(uint64_u *)&local_94[12] + 8) == 1) {
            v21 = a3->f0x10_32;
            sub_140214d80(((struct s_140030170_0 *)(v20)), ((struct s_140214d10_1 *)(local_7c)), v3);
            v9 = *(float_u *)local_7c;
        } else {
            sub_140214d10(((struct s_140030170_0 *)(v20)), ((struct s_140214d10_1 *)(local_7c)), v3);
            v9 = *(float_u *)local_7c;
            v21 = *(uint32_u *)&local_7c[12];
        }
        v22 = a3->f0x0_f32;
        if ((v8 & (v9 > v22)) != 0) {
            v9 = v22;
        } else {
            a3->f0x10_32 = v21;
        }
    }
    a3->f0x0_f32 = v9 * v2->f0x63d4_f32;
    v23 = (struct s_1402147f0_37 *)v5->f0x1b8_64;
    if (v23 == NULL) {
        v24 = (v21 & 0xffffffffffffff00) | 1;
    } else {
        v24 = (v21 & 0xffffffffffffff00) | v23->f0x18_8;
    }
    v25 = ((struct s_140001440_32 *)(*(ptr_u *)&local_94[4]));
    sub_140214c20((uint8_t)v24, ((char *)((void *)a3)) + 28, ((char *)((void *)a3)) + 32);
    if ((uint8_t)sub_140214b80((uint8_t)v24) != 0) {
        if ((uint8_t)sub_1406d2070(v5, v25) != 0) {
            a3->f0x20_8 = 1;
        }
    }
    v26 = (struct s_1402147f0_37 *)v5->f0x1b8_64;
    if (v26 == NULL) {
        v27 = 0;
    } else {
        v27 = v26->f0x1c_32;
    }
    a3->f0x4_32 = v27;
    return (v24 & 0xffffffffffffff00) | 1;
}

float sub_140214b10(float a1)
{
    return a1 * 0.5f;
}

int32_t sub_140214b20(uint64_t a1, void *a2)
{
    struct s_140214b20_32 *v1;
    struct s_140214ba0_0 *v2;

    v1 = (struct s_140214b20_32 *)sub_144f96a30(a1);
    if (v1 != NULL) {
        v2 = (struct s_140214ba0_0 *)v1->f0x18_64;
        if (v2 != NULL) {
            return sub_140214b50(v2, a2);
        }
    }
    return 0;
}

int8_t sub_140214b50(struct s_140214ba0_0 *a1, void *a2)
{
    struct s_140214b50_32 *v1;

    v1 = (struct s_140214b50_32 *)sub_140214ba0(a1);
    if (v1 != NULL) {
        *(uint32_u *)a2 = v1->f0x8_32;
    }
    return v1 != NULL;
}

uint64_t sub_140214b80(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x80fe >> (a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 16));
}

void *sub_140214ba0(struct s_140214ba0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t local_31[1];
    uint8_t local_30[32];

    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[8] = (void *)sub_145f09a70;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v1 = (void *)VCALL(a1, 22)(a1, local_30, sub_140004380, sub_140004380);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x49570713)   != 0) {
            return v1;
        }
    }
    v2 = a1->f0x18_64;
    if (v2 == 0) {
        return NULL;
    }
    v1 = (void *)sub_140214ba0(((struct s_140214ba0_0 *)(v2)));
    return v1;
}

void sub_140214c20(uint64_t a1, void *a2, void *a3)
{
    uint8_t v1;
    void *v2;

    v1 = a1 - 1;
    if (v1 > 14) {
        v2 = (void *)&g_146725690;
    } else {
        v2 = *(ptr_u *)(g_14647b3c0 + ((uint64_t)v1 << 3));
    }
    *(uint32_u *)a2 = *(uint32_u *)v2;
    *(uint8_t *)a3 = (uint8_t)((uint8_t)a1 - 8) < 7;
    return;
}

int32_t sub_140214c50(uint16_t a1, struct s_14504fc60_0 *a2, void *a3)
{
    uint64_t v1;

    *(uint32_u *)a3 = 0x3f800000;
    v1 = sub_140c15130(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_14088a1c0(a2, *(uint32_u *)&g_14abbef4c, a3);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_140214c90(struct s_140214c90_0 *a1, struct s_140214c90_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v5;
    void *v2, *v3;
    struct s_140214c90_32 *v4;

    a2->f0x0_32 = 0xffffffff;
    if ((int32_t)a3 < 0 || a1->f0x6d44_32 <= a3) {
        return 0;
    }
    v1 = a3;
    v2 = ((char *)((void *)a1)) + 0x6d48;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        v3 = ((char *)(v2)) + v1 * 24;
        v4 = ((struct s_14001b020_1 *)(((char *)(v3)) + 12));
        if (*(uint32_u *)v4 == -1) {
            return 0;
        }
        if (!(*(float_u *)(((char *)(v3)) + 16) >= 0.0f)) {
            return 0;
        }
    } else {
        v4 = ((struct s_14001b020_1 *)(((char *)(v2)) + v1 * 24));
        if (*(uint32_u *)v4 == -1) {
            return 0;
        }
        if (!(*(float_u *)(((char *)((void *)v4)) + 4) >= 0.0f)) {
            return 0;
        }
    }
    a2->f0x8_32 = v4->f0x8_32;
    v5 = v4->f0x0_64;
    a2->f0x0_64 = v5;
    return 1;
}

void sub_140214d10(struct s_140214d10_0 *a1, struct s_140214d10_1 *a2, uint32_t a3)
{
    struct s_1413aa040_0 *v1;
    void *v2;
    struct s_1413aa040_3 *v3;
    uint64_t v4, v5;
    uint128_t local_10;

    v1 = (struct s_1413aa040_0 *)a1->f0x160_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a2->f0x0_32 = 0x3ecccccd;
        *(uint64_u *)(((char *)((void *)a2)) + 4) = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 12) = 0x117c7366;
    } else {
        v2 = ((char *)((void *)a1)) + (uint64_t)a3 * 184;
        v3 = ((struct s_140426330_38 *)(*(ptr_u *)(((char *)(v2)) + 9768)));
        v4 = *(uint64_u *)(((char *)(v2)) + 9776);
        v5 = a1->f0x0_64;
        local_10 = *(uint128_u *)(((char *)(v2)) + 0x2ba8);
        sub_1413aa040(v1, a2, v5, v3, v4, __unset(stack_30), __unset(stack_38));
    }
    return;
}

void sub_140214d80(struct s_140214d80_0 *a1, struct s_140214d80_1 *a2, uint32_t a3)
{
    struct s_1413aa040_0 *v1;
    uint64_t v2, v5, v6;
    void *v3;
    struct s_1413aa040_3 *v4;
    uint128_t local_10;

    v1 = (struct s_1413aa040_0 *)a1->f0x160_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a2->f0x0_32 = 0x3ecccccd;
        *(uint64_u *)(((char *)((void *)a2)) + 4) = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 12) = 0x117c7366;
    } else {
        v2 = a3;
        v3 = ((char *)((void *)a1)) + v2 * 48;
        v4 = ((struct s_140426330_38 *)(*(ptr_u *)(((char *)(v3)) + 0x2a80)));
        v5 = *(uint64_u *)(((char *)(v3)) + 0x2a88);
        v6 = a1->f0x0_64;
        local_10 = *(uint128_u *)(((char *)((void *)a1)) + v2 * 184 + 9768);
        sub_1413aa040(v1, a2, v6, v4, v5, __unset(stack_30), __unset(stack_38));
    }
    return;
}

void sub_140214df0(struct class_1466a5dc0 *a1, struct s_140214df0_1 *a2, struct s_140214df0_2 *a3)
{
    struct s_140214df0_33 *v1;
    struct s_140e61130_0 *v2;
    struct s_141255520_0 *v3;
    uint128_t v4, v12;
    struct s_140214df0_34 *v5, *v9;
    uint32_t v6, v10, v16;
    struct s_140878bb0_1 *v7;
    struct s_141255520_0 *v8;
    struct s_140878bb0_1 *v11;
    struct s_140214df0_32 *v13;
    struct s_140214df0_36 *v14;
    struct s_140214df0_35 *v15;
    void *v17;
    uint64_t v18, v19;
    uint8_t local_268[64];
    uint8_t local_228[448];

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_140214df0_33 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (a3->f0x10_64 == 0 && a3->f0x18_64 == 0) {
        v2 = NULL;
    } else if ((uint8_t)sub_1407f7d60(v1->f0x9c_32) != 0) {
        v2 = (struct s_140e61130_0 *)sub_142559bc0(v1->f0x9c_32);
    } else {
        v2 = NULL;
    }
    v3 = (struct s_141255520_0 *)a3->f0x10_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = 0x3f800000;
    } else {
        v5 = (struct s_140214df0_34 *)a3->f0x20_64;
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v6 = 0;
        } else {
            v6 = v5->f0x0_32;
        }
        v7 = (struct s_140878bb0_1 *)sub_141255520(v3);
        ((struct class_14667eea0 *)((struct class_14667eea0 *)local_228))->ctor();
        *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_268 = v256(0, 0, 0, 0);
        sub_140878bb0(((struct class_14667eea0 *)(local_228)), v7, local_268);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_140e61130(v2, ((struct class_14667eea0 *)(local_228)));
        }
        v4 = sub_141255c60(v1, ((struct s_1407f7990_3 *)(a3->f0x10_64)), ((struct class_14667eea0 *)(local_228)), v6, a2->f0xfc_32 == 0xe6dcf84c);
        ((struct class_146209118 *)((struct class_146209118 *)local_228))->ctor_6();
    }
    v8 = (struct s_141255520_0 *)a3->f0x18_64;
    if (__builtin_expect(!!(v8 != NULL), 1)) {
        v9 = (struct s_140214df0_34 *)a3->f0x20_64;
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v10 = 0;
        } else {
            v10 = v9->f0x8_32;
        }
        v11 = (struct s_140878bb0_1 *)sub_141255520(v8);
        ((struct class_14667eea0 *)((struct class_14667eea0 *)local_228))->ctor();
        *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_268 = v256(0, 0, 0, 0);
        sub_140878bb0(((struct class_14667eea0 *)(local_228)), v11, local_268);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_140e61130(v2, ((struct class_14667eea0 *)(local_228)));
        }
        v12 = sub_141255c60(v1, ((struct s_1407f7990_3 *)(a3->f0x18_64)), ((struct class_14667eea0 *)(local_228)), v10, a2->f0xfc_32 == 0xe6dcf84c);
        ((struct class_146209118 *)((struct class_146209118 *)local_228))->ctor_6();
    } else {
        v12 = 0x3f800000;
    }
    v13 = (struct s_140214df0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v14 = NULL;
    } else {
        v15 = (struct s_140214df0_35 *)v13->f0x20_64;
        for (;;) {
            v16 = v15->f0xc_32;
            if (v16 == 0) goto continue_b27;
            v17 = (void *)v15->f0x10_64;
            v18 = (uint64_t)v16 << 3;
            v19 = 0;
            do {
                v14 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v17)) + v19)));
                if (v14 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0x9a60256d)   != 0) goto break_b16;
                }
                v19 = v19 + 8;
            } while (v18 != v19);
        continue_b27:
            v15 = (struct s_140214df0_35 *)v15->f0x28_64;
            if (__builtin_expect(!!(v15 == NULL), 1)) {
                v14 = NULL;
                break;
            }
        }
    }
break_b16:
    sub_140215090(((struct s_1402150f0_0 *)(v14)), v4, v12);
    sub_145403e90(((struct class_1466a5770 *)(v14)), 1);
    return;
}

void sub_140215090(struct s_1402150f0_0 *a1, uint128_t a2, uint128_t a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_1402150f0(a1, 0x4eb768c4, a2, 2);
    sub_1402150f0(a1, 0x8ab9e823, a3, 2); return;
}
