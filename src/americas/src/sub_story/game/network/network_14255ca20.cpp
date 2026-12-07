#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051aa0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_1401eb9f0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_140293f80.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/stats/stats_1403504e0.h"
#include "americas/src/sub_story/game/peds/peds_1403945f0.h"
#include "americas/src/sub_story/game/camera/camera_140394890.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_140535f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140543a00.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/task/ai_140577ab0.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_1406d91a0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/scene/scene_14094f230.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6aa90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6aaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b9be50.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/scene/scene_140c173e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_140d5c590.h"
#include "americas/src/sub_story/game/system/system_140da9860.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/peds/peds_140e1fe20.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c3c0.h"
#include "americas/src/sub_story/game/scene/scene_141085be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/peds/peds_141197270.h"
#include "americas/src/sub_story/game/audio/audio_1411bc390.h"
#include "americas/src/sub_story/game/physics/physics_14124e980.h"
#include "americas/src/sub_story/game/peds/peds_1412d6cc0.h"
#include "americas/src/sub_story/game/peds/peds_1412d6d00.h"
#include "americas/src/sub_story/game/network/network_1412e0310.h"
#include "americas/src/sub_story/game/network/network_1412e4a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1412ea250.h"
#include "americas/src/sub_story/game/renderer/renderer_14131f8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131faa0.h"
#include "americas/src/sub_story/game/scene/scene_141323920.h"
#include "americas/src/sub_story/game/scene/scene_141323950.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/animation/animation_1413745f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9310.h"
#include "americas/src/sub_story/game/renderer/renderer_141400930.h"
#include "americas/src/sub_story/game/renderer/renderer_141415480.h"
#include "americas/src/sub_story/game/renderer/renderer_141415580.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/network/network_141666630.h"
#include "americas/src/sub_story/game/network/network_1416e5f50.h"
#include "americas/src/sub_story/game/system/system_1416f4b80.h"
#include "americas/src/sub_story/game/system/system_1416f4bc0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728ec0.h"
#include "americas/src/sub_story/game/task/ai_14172f600.h"
#include "americas/src/sub_story/game/renderer/renderer_141757fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417862a0.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/audio/audio_14180edf0.h"
#include "americas/src/sub_story/game/camera/camera_14187e560.h"
#include "americas/src/sub_story/game/text/text_1418a5250.h"
#include "americas/src/sub_story/game/stats/stats_1418b5850.h"
#include "americas/src/sub_story/game/audio/audio_1418ce000.h"
#include "americas/src/sub_story/game/audio/audio_14194d230.h"
#include "americas/src/sub_story/game/renderer/renderer_1419665c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aa4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a84900.h"
#include "americas/src/sub_story/game/task/ai_141a89280.h"
#include "americas/src/sub_story/game/network/network_141b3df70.h"
#include "americas/src/sub_story/game/script/script_141b67f50.h"
#include "americas/src/sub_story/game/system/system_141c03850.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/network/network_141ca6550.h"
#include "americas/src/sub_story/game/renderer/renderer_141db9c70.h"
#include "americas/src/sub_story/game/network/network_141df1c30.h"
#include "americas/src/sub_story/game/network/network_141df1cf0.h"
#include "americas/src/sub_story/game/network/network_141df1e70.h"
#include "americas/src/sub_story/game/audio/audio_141f87a00.h"
#include "americas/src/sub_story/game/audio/audio_141f87b20.h"
#include "americas/src/sub_story/game/audio/audio_141f87d90.h"
#include "americas/src/sub_story/game/system/system_141f87ec0.h"
#include "americas/src/sub_story/game/audio/audio_141f87f50.h"
#include "americas/src/sub_story/game/audio/audio_141f88000.h"
#include "americas/src/sub_story/game/audio/audio_141f88080.h"
#include "americas/src/sub_story/game/audio/audio_141f885f0.h"
#include "americas/src/sub_story/game/audio/audio_141f88620.h"
#include "americas/src/sub_story/game/system/system_141f88670.h"
#include "americas/src/sub_story/game/audio/audio_141fefcd0.h"
#include "americas/src/sub_story/game/peds/peds_1420c6830.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dd070.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/renderer/renderer_1425314f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142532380.h"
#include "americas/src/sub_story/game/network/network_14255ad00.h"
#include "americas/src/sub_story/game/renderer/renderer_1427514e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee51b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc6c0.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/physics/physics_14300d280.h"
#include "americas/src/sub_story/game/physics/physics_14300d4e0.h"
#include "americas/src/sub_story/game/audio/audio_144340fa0.h"
#include "americas/src/sub_story/game/system/system_144992170.h"
#include "americas/src/sub_story/game/camera/camera_144aa2f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/physics/physics_144f56730.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/scene/scene_144f82c90.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/peds/peds_1454739b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455201e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145750940.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ee510.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2730.h"
#include "americas/src/sub_story/game/audio/audio_145cb0140.h"
#include "americas/src/sub_story/game/peds/peds_145cc9590.h"

int8_t sub_14255ca20(uint32_t a1, uint8_t a2, uint32_t a3)
{
    if ((a2 & 8) != 0) {
        if (*(uint32_u *)&g_14abbef40 - a1 >= 2001) {
            return 1;
        }
    }
    return sub_144e23920(a3);
}

void sub_14255ca40(struct s_14255ca40_0 *a1, struct s_14255ca40_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = ((uint64_t)(sub_1451cada0(a2->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x10_32;
    v3 = (void *)(v1 + 5160);
    if (__builtin_expect(!!(v2 == 1), 0)) {
        sub_14255cb80(((struct s_140164480_33 *)(v3)), a2);
    } else {
        if (v2 != 2) {
            if (__builtin_expect(!!(v2 != 3), 0)) {
                return;
            }
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_14255cb00;
            *(ptr_u *)local_40 = a1;
            *(ptr_u *)&local_40[8] = a2;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            return;
        }
        sub_14255cbe0(((struct s_140164480_33 *)(v3)), a2);
    }
    *(uint128_u *)a1 = *(uint128_t *)&g_14abb6900;
    *(uint64_u *)&a1->f0x10_32 = 0x400000000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0xffffffff;
    a1->f0x20_8 = a1->f0x20_8 & 0xf0;
    return;
}

uint64_t sub_14255cb00(struct s_14255cb00_0 *a1)
{
    struct s_14255cb00_33 *v1;
    struct s_14255cb00_34 *v2;
    struct s_14255cb00_35 *v3;
    uint8_t v4;

    v1 = (struct s_14255cb00_33 *)a1->f0x0_64;
    v2 = (struct s_14255cb00_34 *)sub_1450ab0d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 != NULL) {
        v3 = (struct s_14255cb00_35 *)v2->f0x10_64;
        v2 = (struct s_14255cb00_34 *)sub_140c59a70(v3->f0x60_32, ((void *)(v3->f0x68_64)), ((struct s_1401eb240_34 *)(v1)));
        if (v2 != NULL) {
            v4 = v1->f0x20_8;
            ((void (*)(FD_ANYARGS))sub_144aa2f10)(a1->f0x8_64, v2, v4 & 1, v1->f0x18_32, (v4 & 2) >> 1, (v4 & 4) >> 2, v1->f0x14_32,   &v2);
        }
    }
    return (uint64_t)v2;
}

void sub_14255cb80(struct s_14255cb80_0 *a1, void *a2)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    a1->f0x2c_8 = (a1->f0x2c_8 & 0xfc) + 1;
    *(ptr_u *)local_30 = a1;
    *(ptr_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14255cfa0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_14255cbe0(struct s_14255cbe0_0 *a1, struct s_14094f2c0_0 *a2)
{
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[32];

    a1->f0x2c_8 = a1->f0x2c_8 | 1;
    sub_14255cc50(((struct s_140007b80_0 *)(local_48)), a2);
    *(ptr_u *)local_58 = a1;
    *(ptr_u *)&local_58[8] = a2;
    *(ptr_u *)local_38 = local_58;
    *(ptr_u *)&local_38[8] = (void *)sub_14255ccd0;
    *(ptr_u *)&local_38[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    return;
}

uint64_t sub_14255cc50(struct s_14255cc50_0 *a1, struct s_14094f2c0_0 *a2)
{
    uint64_t v1;

    *(uint128_u *)a1 = *(uint128_t *)&g_14abb6900;
    v1 = sub_14094f230(a2);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v1 = ((uint64_t)(sub_14255cd60(a2)));
    *(uint128_u *)a1 = *(uint128_u *)v1;
    if (a1->f0x0_64 == 0 || a1->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_14255ce90(a2)));
        *(uint128_u *)a1 = *(uint128_u *)v1;
        if (a1->f0x0_64 == 0 || a1->f0x8_64 == 0) {
            v1 = ((uint64_t)(sub_14255cef0(a2)));
            *(uint128_u *)a1 = *(uint128_u *)v1;
        }
    }
    return v1;
}

uint64_t sub_14255ccd0(struct s_14255ccd0_0 *a1)
{
    struct s_14255ccd0_32 *v1;
    uint8_t local_38[48];

    v1 = (struct s_14255ccd0_32 *)a1->f0x0_64;
    v1->f0x2c_8 = v1->f0x2c_8 & 0xfe;
    if (a1->f0x10_64 != 0 && a1->f0x18_64 != 0) {
        v1 = (struct s_14255ccd0_32 *)sub_1450e1520(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v1 != NULL) {
            *(uint32_u *)&local_38[8] = 0;
            *(uint8_t *)&local_38[12] = 0;
            *(uint16_u *)&local_38[13] = 257;
            *(uint32_u *)&local_38[15] = 0;
            *(uint16_u *)&local_38[19] = 0;
            *(uint128_u *)&local_38[24] = 0;
            *(uint64_u *)&local_38[40] = 0;
            *(uint64_u *)local_38 = 0x300000001;
            v1 = (struct s_14255ccd0_32 *)sub_140532b80(((char *)((void *)v1)) + 16, ((char *)((void *)a1)) + 16, 0, ((struct s_140532b80_3 *)(local_38)));
        }
    }
    return (uint64_t)v1;
}

void *sub_14255cd60(struct s_14255cd60_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5, v7;
    void *v3, *v8;
    struct s_14255cd60_32 *v4, *v6;
    struct s_14255cd60_34 *v9;
    struct s_140a48530_1 *v10;
    uint8_t local_48[16];
    uint8_t local_38[22];

    if (a1 == NULL) {
        return (void *)&g_14abb6900;
    }
    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_1450e1520(v1)));
    if (v2 == 0) {
        return (void *)&g_14abb6900;
    }
    if ((uint8_t)sub_144ef6800(v1, 1) == 0) {
        return (void *)&g_14abb6900;
    }
    v3 = (void *)(v2 + 88);
    *(uint128_t *)local_48 = *(uint128_t *)&g_14abb6900;
    v4 = (struct s_14255cd60_32 *)sub_140216ca0(((struct s_140216ca0_0 *)(v3)), 0xdc2c816, 0);
    if (v4->f0x20_32 != -1) {
        v5 = v4->f0x8_64;
        *(uint128_t *)local_48 = *(uint128_u *)(v5 != 0 ? v5 : (uint64_t)&g_14abb6900);
    } else {
        v6 = (struct s_14255cd60_32 *)sub_140216ca0(((struct s_140216ca0_0 *)(v3)), 0x926b7841, 0);
        if (v6->f0x20_32 != -1) {
            v7 = v6->f0x8_64;
            *(uint128_t *)local_48 = *(uint128_u *)(v7 != 0 ? v7 : (uint64_t)&g_14abb6900);
        }
    }
    if (*(uint64_u *)local_48 == 0 || *(uint64_u *)&local_48[8] == 0) {
        v8 = (void *)&g_14abb6900;
    } else {
        v9 = ((struct s_1400b1780_35 *)(*(ptr_u *)(((char *)(sub_1404dd470(v1))) + 16)));
        v10 = (struct s_140a48530_1 *)sub_140c59a70(v9->f0x60_32, ((void *)(v9->f0x68_64)), ((struct s_1401eb240_34 *)(local_48)));
        *(uint32_u *)local_38 = 0;
        *(uint8_t *)&local_38[4] = 1;
        *(uint128_u *)&local_38[5] = 0;
        *(uint8_t *)&local_38[21] = 1;
        *(uint8_t *)&local_38[10] = 1;
        v8 = (void *)((uint8_t)sub_140a48530(a1, v10, local_38) != 0 ? (uint64_t)v10 + 32 : (uint64_t)&g_14abb6900);
    }
    return v8;
}

void *sub_14255ce90(struct s_14255ce90_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t local_20[22];

    if (a1 == NULL) {
        v1 = (void *)&g_14abb6900;
    } else {
        v2 = ((uint64_t)(sub_1404dd470(a1->f0x9c_32)));
        if (v2 == 0) {
            v1 = (void *)&g_14abb6900;
        } else {
            *(uint32_u *)local_20 = 0;
            *(uint8_t *)&local_20[4] = 1;
            *(uint128_u *)&local_20[5] = 0;
            *(uint8_t *)&local_20[21] = 1;
            *(uint8_t *)&local_20[10] = 1;
            *(uint16_u *)&local_20[12] = 257;
            v1 = (void *)sub_14194d230(((struct s_14194d230_0 *)(v2 + 400)), local_20);
        }
    }
    return v1;
}

void *sub_14255cef0(struct s_14255cef0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t local_2c[28];

    if (a1 == NULL) {
        return (void *)&g_14abb6900;
    }
    if (sub_1450e1520(a1->f0x9c_32) == 0) {
        v1 = (void *)&g_14abb6900;
    } else {
        *(uint32_u *)local_2c = 0;
        *(uint128_u *)&local_2c[5] = 0;
        *(uint8_t *)&local_2c[21] = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_2c[24] = 1;
        *(uint16_u *)&local_2c[12] = 257;
        *(uint8_t *)&local_2c[10] = 1;
        *(uint8_t *)&local_2c[8] = 1;
        *(uint8_t *)&local_2c[4] = 0;
        v2 = ((uint64_t)(sub_141323920(a1, ((struct s_14014ede0_33 *)(local_2c)))));
        v1 = (void *)(v2 != 0 ? v2 + 32 : (uint64_t)&g_14abb6900);
    }
    return v1;
}

void sub_14255cfa0(struct s_14255cfa0_0 *a1)
{
    struct s_14255cfa0_32 *v1;

    v1 = (struct s_14255cfa0_32 *)a1->f0x0_64;
    v1->f0x2c_8 = v1->f0x2c_8 & 0xfe;
    sub_14255cfc0(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64))); return;
}

void sub_14255cfc0(struct s_14255cfc0_0 *a1, struct s_14255cfc0_1 *a2)
{
    uint32_t v1, v4, v6, v12;
    struct s_14255cfc0_32 *v2;
    struct s_14255cfc0_33 *v3;
    struct s_14255cfc0_34 *v5;
    struct s_14255cfc0_35 *v7, *v17, *v18;
    struct s_14255cfc0_36 *v8;
    void *v9, *v15;
    struct s_14255cfc0_39 *v10;
    uint8_t v11;
    uint64_t v13, v16, v19;
    int32_t v14;
    uint128_t v20;
    struct s_145cc9590_2 *v21;
    struct class_1462b03e0 *v22;
    uint8_t local_15c[12];
    uint8_t local_14c[4];
    uint8_t local_148[16];
    uint8_t local_138[22];
    uint8_t local_120[60];

    v1 = a2->f0x9c_32;
    v2 = (struct s_14255cfc0_32 *)sub_1451cada0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14255cfc0_33 *)sub_1450e1520(v1);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_142ffc6c0(a2, local_14c) != 0) {
        return;
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_14255cfc0_34 *)sub_144ef6280(v4);
    v6 = v5->f0x10_32;
    if ((v6 >> 19) & 1 || (v5->f0x9e_8 & 8) != 0) {
        v7 = (struct s_14255cfc0_35 *)v3->f0x88_64;
        if (v7 != NULL) {
            v8 = (struct s_14255cfc0_36 *)v7->f0x20_64;
            if (v8 != NULL && *(int8_t *)(*(uint64_u *)(v8->f0x28_64 + 16) + 849) >= 0) {
                v5->f0x10_32 = v6 & 0xfff7ffff;
                return;
            }
        }
    }
    v9 = ((char *)((void *)v2)) + 5136;
    v10 = (struct s_14255cfc0_39 *)sub_144dd7510(v4);
    if (v10 != NULL) {
        *(ptr_u *)&local_15c[4] = a1;
        v11 = 1;
        *(uint32_u *)&local_120[56] = 0;
        v12 = v10->f0x9c_32;
        v13 = sub_1450e1ce0(v12, a2, 1, 1, 0);
        sub_1407498f0(v12, (uint32_t)v13, ((struct s_140060340_1 *)(local_120)));
        v14 = *(uint32_u *)&local_120[56];
        if (v14 != 1) {
            if (v14 < 1) goto L_b17;
        } else {
            v15 = *(ptr_u *)local_120;
            if (v15 == NULL) {
                sub_140749bc0(((struct s_140407090_0 *)(v9)), ~*(uint32_u *)(*(uint64_u *)&local_15c[4] + 32), 0);
                return;
            }
            v11 = ((uint32_t (*)(FD_ANYARGS))VCALL(v15, 28))(v15)   != 1;
        }
        v16 = sub_144da28f0(a2->f0x9c_32);
        if (v11 != 0 || (uint8_t)v16 == 0) {
            sub_140749bc0(((struct s_140407090_0 *)(v9)), ~*(uint32_u *)(*(uint64_u *)&local_15c[4] + 32), 0);
            return;
        }
    L_b17:
        a1 = ((struct s_140164480_33 *)(*(ptr_u *)&local_15c[4]));
    }
    v17 = (struct s_14255cfc0_35 *)v3->f0x88_64;
    v18 = v17 != NULL ? v17 : (struct s_14255cfc0_35 *)&g_14abb6900;
    if (v18->f0x0_64 != 0 && v18->f0x8_64 != 0) {
        v19 = sub_140b19220(a2->f0x9c_32);
        v20 = *(uint128_u *)v18;
        if (v20 != *(uint128_u *)v19) {
            if ((uint8_t)sub_14094f230(a2) != 0) {
                return;
            }
            if ((((uint64_t)(v20 >> 64) != 0) & ((uint64_t)v20 != 0)) != 1) {
                return;
            }
            if ((v5->f0x31_8 & 0x40) != 0 || (v5->f0xbd_8 & 0x40) != 0) {
                return;
            }
            *(uint16_u *)local_148 = 257;
            *(uint32_u *)&local_148[2] = 0;
            *(uint64_u *)&local_148[8] = 0x100000002;
            if ((uint8_t)sub_140407090(((struct s_140407090_0 *)(v9)), 1, 1, ((struct s_140407090_3 *)(local_148))) == 0) {
                a1->f0x2c_8 = a1->f0x2c_8 | 2;
                return;
            }
            v2->f0x1624_8 = v2->f0x1624_8 | 2;
            return;
        }
    }
    *(uint32_u *)local_15c = 0;
    if ((uint8_t)sub_14255d310(a2, local_15c) == 0) {
        if ((v5->f0x31_8 & 0x20) == 0 && (v5->f0xbd_8 & 0x20) == 0) {
            *(uint64_u *)local_138 = 0x1010100000000;
            *(uint64_u *)local_120 = 0x300000002;
            *(uint8_t *)&local_120[12] = 0;
            *(uint64_u *)&local_138[8] = 0;
            *(uint64_u *)&local_138[13] = 0;
            *(uint32_u *)&local_120[8] = 0;
            *(uint16_u *)&local_120[13] = 257;
            *(uint8_t *)&local_138[21] = 1;
            *(uint32_u *)&local_120[15] = 0;
            *(uint16_u *)&local_120[19] = 0;
            *(uint128_u *)&local_120[24] = 0;
            *(uint64_u *)&local_120[40] = 0;
            if ((uint8_t)sub_14255d360(((struct s_140407090_0 *)(v9)), local_138, ((struct s_140532b80_3 *)(local_120))) == 0) {
                a1->f0x2c_8 = a1->f0x2c_8 | 2;
            }
        }
    } else if (*(uint32_u *)local_15c == 2) {
        v21 = (struct s_145cc9590_2 *)sub_140fba6c0(v9, 0);
        v22 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_1462414b0 *)((struct class_1462414b0 *)local_120))->ctor_2(a2, v21);
        v22->vt->vf1(v22, local_120, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_120))->dtor();
    }
    return;
}

int8_t sub_14255d310(struct s_14255d310_0 *a1, void *a2)
{
    struct s_14255d310_32 *v1;
    uint32_t v2;
    struct s_14255d310_33 *v3;

    v1 = (struct s_14255d310_32 *)sub_1411bc390(a1);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v2 = 1;
        *(uint32_u *)a2 = v2;
        return 1;
    }
    v3 = (struct s_14255d310_33 *)sub_144da6540(a1->f0x9c_32);
    if (v3 != NULL) {
        v1 = (struct s_14255d310_32 *)v3->f0x1080_64;
        if (v1 != NULL) {
            if ((v1->f0x1a_8 & 0x40) != 0) {
                v2 = 2;
                *(uint32_u *)a2 = v2;
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_14255d360(struct s_14255d360_0 *a1, void *a2, struct s_140532b80_3 *a3)
{
    uint32_t v1;
    struct s_14255d360_34 *v2;
    struct s_14255d360_35 *v3;
    struct s_14255d360_36 *v4, *v5;
    struct s_14255d360_37 *v6, *v10;
    struct s_140a48530_1 *v7;
    uint64_t v8, v12, v13;
    struct s_14255d360_38 *v9;
    struct s_140a48530_1 *v11;
    uint8_t local_4c[28];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14255d360_34 *)sub_1450ab0d0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = (struct s_14255d360_35 *)sub_1450e1520(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14255d360_36 *)v3->f0x90_64;
    v5 = v4 != NULL ? v4 : (struct s_14255d360_36 *)&g_14abb6900;
    if (v5->f0x0_64 != 0 && v5->f0x8_64 != 0) {
        v6 = (struct s_14255d360_37 *)v2->f0x10_64;
        v7 = (struct s_140a48530_1 *)sub_140c59a70(v6->f0x60_32, ((void *)(v6->f0x68_64)), v5);
        if (v7 != NULL) {
            v8 = sub_140a48530(((struct s_1400016d0_33 *)(a1->f0x10_64)), v7, a2);
            if ((uint8_t)v8 != 0) {
                return (v8 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v9 = (struct s_14255d360_38 *)((struct class_14632faf0 *)((struct class_14632faf0 *)((uint64_t)v2 + 400)))->sub_140d5c590();
    if (v9->f0x0_64 != 0 && v9->f0x8_64 != 0) {
        v10 = (struct s_14255d360_37 *)v2->f0x10_64;
        v11 = (struct s_140a48530_1 *)sub_140c59a70(v10->f0x60_32, ((void *)(v10->f0x68_64)), v9);
        if ((uint8_t)sub_140a48530(((struct s_1400016d0_33 *)(a1->f0x10_64)), v11, a2) != 0) {
            v12 = ((uint64_t)(sub_140532b80(((char *)((void *)v3)) + 16, ((char *)((void *)v11)) + 32, 0, a3)));
            if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
                return (v12 & 0xffffffffffffff00) | 1;
            }
        }
    }
    *(uint32_u *)local_4c = 0;
    *(uint64_u *)&local_4c[8] = 0;
    *(uint64_u *)&local_4c[13] = 0;
    *(uint8_t *)&local_4c[21] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_4c[24] = 1;
    *(uint8_t *)&local_4c[12] = 1;
    *(uint8_t *)&local_4c[4] = 0;
    *(uint8_t *)&local_4c[7] = *(uint8_t *)(((char *)(a2)) + 7);
    *(uint8_t *)&local_4c[5] = *(uint8_t *)(((char *)(a2)) + 5);
    *(uint8_t *)&local_4c[6] = *(uint8_t *)(((char *)(a2)) + 6);
    *(uint8_t *)&local_4c[13] = *(uint8_t *)(((char *)(a2)) + 13);
    v13 = sub_1416fc6a0(a1, a3, ((struct s_14014ede0_33 *)(local_4c)), 1);
    return v13;
}

void sub_14255d4f0(struct s_14255d4f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14255d4f0_33 *v3;
    uint8_t local_48[48];

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = ((uint64_t)(sub_1450e1520(v1)));
    v3 = (struct s_14255d4f0_33 *)sub_1451cada0(v1);
    if (((v3 == NULL) | (v2 == 0)) != 0) {
        return;
    }
    *(uint64_u *)&local_48[4] = 3;
    *(uint8_t *)&local_48[12] = 0;
    *(uint16_u *)&local_48[13] = 257;
    *(uint32_u *)&local_48[15] = 0;
    *(uint16_u *)&local_48[19] = 0;
    *(uint128_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[40] = 0;
    *(uint32_u *)local_48 = a1->f0x24_32;
    sub_141a84900(((void *)(v2 + 16)), 0, ((struct s_140532b80_3 *)(local_48)));
    if (a1->f0x21_8 == 1 && a1->f0x18_8 == 1) {
        sub_141a899b0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    }
    if (a1->f0x18_8 == 1) {
        sub_141b3df70(*(uint32_u *)(v3->f0x1420_64 + 156));
    }
    return;
}

void sub_14255d5b0(struct s_14255d5b0_0 *a1, struct s_14255d5b0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = 2;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 16;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 3) {
            a1->f0x8_32 = v1;
        }
        memcpy(((char *)((void *)a1)) + 16, v2, v3);
        a1->f0xc_32 = v1;
    }
    a1->f0x28_32 = a2->f0x28_32;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
    return;
}

void sub_14255d610(struct s_14255d610_0 *a1)
{
    a1->f0x8_64 = 2;
    return;
}

void *sub_14255d620(struct s_141323950_0 *a1, struct s_141323950_1 *a2)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[8] = (void *)sub_14255d660;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return (void *)sub_140a4c260(a1, a2, local_20);
}

int8_t sub_14255d660(uint64_t a1, struct s_14255d660_1 *a2)
{
    return (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a2->f0x78_64 + 40) + 16) + 845) & 0x30) == 0;
}

int8_t sub_14255d680(uint64_t a1, struct s_14255d680_1 *a2)
{
    return *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x78_64 + 40) + 16) + 48) == 2;
}

void sub_14255d6a0(struct s_14255d6a0_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    uint32_t v1, v2;
    uint8_t v3, v4;

    v1 = a5;
    v2 = a8;
    v3 = (a6 << 1) | (a7 << 2);
    *(uint128_u *)(((char *)((void *)a1)) + 120) = *(uint128_u *)a2;
    a1->f0x88_32 = a3;
    a1->f0x8c_32 = v2;
    v4 = a1->f0x98_8;
    a1->f0x94_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x90_32 = v1;
    a1->f0x98_8 = v3 | ((v4 & 0xf0) | a4) | 8;
    return;
}

void sub_14255d700(struct s_14255d710_0 *a1)
{
    sub_14255d710(a1); return;
}

void sub_14255d710(struct s_14255d710_0 *a1)
{
    struct s_14255d710_33 *v1;
    uint8_t v2;
    uint32_t v3;
    void *v4;

    v1 = (struct s_14255d710_33 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    v2 = a1->f0x98_8;
    v3 = v1->f0x9c_32;
    v4 = ((char *)((void *)a1)) + 120;
    if ((uint8_t)sub_14255ca20(a1->f0x94_32, v2, v3) == 0) {
        if ((v2 & 8) != 0) {
            if ((uint8_t)sub_144da28f0(v3) != 0) {
                if ((uint8_t)sub_14094f250(v1) == 0) {
                    sub_14255ca40(((struct s_14255ca40_0 *)(v4)), v1); return;
                }
            }
        }
    } else {
        *(uint128_u *)v4 = *(uint128_t *)&g_14abb6900;
        *(uint64_u *)(((char *)((void *)a1)) + 136) = 0x400000000;
        *(uint64_u *)(((char *)((void *)a1)) + 144) = 0xffffffff;
        a1->f0x98_8 = v2 & 0xf0;
    }
    return;
}

int8_t sub_14255d7c0(struct s_14255d7c0_0 *a1, struct s_14255d7c0_1 *a2)
{
    int8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1408726b0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x98_8) != 0) {
        if ((uint8_t)sub_14109d530(a1->f0x4_32, ((struct s_1401eac40_0 *)(a1->f0x8_64)), 0, 0) == 0) {
            v1 = 0;
        } else {
            v1 = (uint8_t)sub_14255d820(a2->f0x34_32, ((struct s_140535f10_35 *)(a2->f0x38_64)));
        }
        v2 = sub_14255d860(a2);
        if (((uint8_t)v2 | v1) != 1) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14255d820(uint32_t a1, struct s_14255d820_1 *a2)
{
    if (a1 == 1) {
        if ((uint32_t)sub_141666630(a2) == 0xb8a68946) {
            if ((uint8_t)sub_14108bde0(a2->f0x18_32) != 0) {
                return sub_14108bde0(a2->f0x24_32);
            }
        }
    }
    return 0;
}

int8_t sub_14255d860(struct s_14255d860_0 *a1)
{
    uint8_t v1;
    struct s_14255d860_32 *v2;
    uint32_t local_14;

    if (a1->f0x34_32 != 1 || a1->f0x0_32 != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14255d860_32 *)a1->f0x38_64;
        if ((uint32_t)sub_141666630(v2) == 0xa237242d) {
            sub_14300d4e0(&local_14, v2->f0x18_32);
            if (v2->f0x24_32 == local_14) {
                return 1;
            }
        }
        v1 = 0;
    }
    return v1;
}

void sub_14255d8b0(struct s_14255d8b0_0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 120) = *(uint128_t *)&g_14abb6900;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0x400000000;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0xffffffff;
    a1->f0x98_8 = a1->f0x98_8 & 0xf0;
    return;
}

void sub_14255d8e0(struct s_14255d8e0_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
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
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    return;
}

void sub_14255d970(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 5;
        v2 = 0;
        do {
            v3 = *(uint32_u *)(((char *)(a2)) + v2 + 24);
            if (v3 != 0) {
                v4 = v3;
                *(uint32_u *)a3 = v4;
                return;
            }
            v2 = v2 + 32;
        } while (v1 != v2);
    }
    v4 = 0;
    *(uint32_u *)a3 = v4;
    return;
}

int32_t sub_14255d9a0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 6);
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)(a2)) + v3 + 48);
        if (v4 != 0xc9206cac && v4 != 0x8451f94f) {
            v5 = v4;
            break;
        }
        v3 = v3 + 72;
        if (__builtin_expect(!!(v2 == v3), 1)) {
            v5 = 0;
            break;
        }
    }
    return v5;
}

void sub_14255d9e0(struct s_14255d9e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6;

    if (a1->f0x4_32 > a2) {
        v1 = a2;
        v2 = (v1 << 3) + (v1 << 6);
        sub_14255c2f0(a1, ((struct s_1401eac40_0 *)(a1->f0x8_64 + v2)));
        v3 = a1->f0x4_32;
        v4 = (void *)a1->f0x8_64;
        v5 = ((char *)(v4)) + v2;
        v6 = ((char *)(v5)) + 72;
        if ((uint64_t)v6 != (uint64_t)v4 + v3 * 72) {
            memmove(v5, v6, ((v3 << 3) + (v3 << 6) - v2 - 144) / 72 * 72 + 72);
            v3 = a1->f0x4_32;
        }
        a1->f0x4_32 = (uint32_t)v3 - 1;
    }
    return;
}

void sub_14255da70(struct s_14255da70_0 *a1, struct s_14255da70_1 *a2)
{
    uint32_t v1, v2, v3, v9, v14, v15;
    uint64_t v4, v5, v6, v8, v10;
    void *v7, *v11, *v12, *v13;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2;
        v5 = a2->f0x0_64;
        v6 = v4 * 72;
        v7 = (void *)(v6 + a1->f0x8_64);
        if (v5 != 0) {
            v8 = a2->f0x8_64;
            if (v8 != 0) {
                if (v8 != *(uint64_u *)(((char *)(v7)) + 8) || v5 != *(uint64_u *)v7) goto L_b12;
                goto L_14255dadc;
            }
        }
        if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0 && (*(uint64_u *)v7 == 0 || *(uint64_u *)(((char *)(v7)) + 8) == 0)) {
            if ((uint8_t)sub_144fc2ca0(*(uint32_u *)(((char *)(v7)) + 16)) != 0) goto L_14255dadc;
        }
    L_b12:
        v9 = a2->f0x10_32;
        if ((uint8_t)sub_144fc2ca0(v9) != 0) goto continue_b13;
        if (v9 != *(uint32_u *)(((char *)(v7)) + 16)) goto continue_b13;
    L_14255dadc:
        sub_14255c2f0(a1, ((struct s_1401eac40_0 *)(v7)));
        v10 = a1->f0x4_32;
        v11 = (void *)a1->f0x8_64;
        v12 = ((char *)(v11)) + v6;
        v13 = ((char *)(v12)) + 72;
        if (__builtin_expect(!!((uint64_t)v13 != (uint64_t)v11 + v10 * 72), 1)) {
            memmove(v12, v13, ((v10 << 3) + (v10 << 6) - ((v4 << 3) + (v4 << 6)) - 144) / 72 * 72 + 72);
            v10 = a1->f0x4_32;
        }
        v14 = (uint32_t)v10 - 1;
        a1->f0x4_32 = v14;
        v2 = v2 - 1;
        v3 = v14;
    continue_b13:
        v15 = v2 + 1;
        v2 = v15;
    } while (v2 < v3);
    return;
}

void sub_14255dbc0(struct s_14255dbc0_0 *a1)
{
    uint32_t v1, v11;
    void *v2, *v3, *v4, *v5, *v8;
    struct s_14255dbc0_33 *v6;
    struct s_14255dbc0_34 *v7;
    struct s_14255dbc0_32 *v9;
    struct s_14255dbc0_35 *v10;
    uint64_t v12;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 16;
    v3 = (void *)(a1->f0x18_64 + ((uint64_t)(v1 - 1) << 5));
    v4 = ((char *)(v3)) + 4;
    if (*(uint32_u *)v4 > 1) {
        v5 = ((char *)(v3)) + 8;
        v6 = ((struct s_140003340_34 *)(*(ptr_u *)v5));
        v7 = (struct s_14255dbc0_34 *)sub_144d9c140(4, 20);
        *(uint128_u *)v7 = *(uint128_u *)v6;
        v7->f0x10_32 = v6->f0x10_32;
        v8 = *(ptr_u *)v5;
        memmove(v8, ((char *)(v8)) + 20, (uint64_t)*(uint32_u *)v4 * 20 - 20);
        *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
        v9 = (struct s_14255dbc0_32 *)sub_1458ee510(((struct s_141c03920_0 *)(v2)), ((void *)(((uint64_t)(a1->f0x14_32 - 1) << 5) + a1->f0x18_64)));
        v10 = (struct s_14255dbc0_35 *)sub_144d9c140(4, 20);
        if (v10 == NULL) {
            __trap("bp");
        }
        v10->f0x10_32 = v7->f0x10_32;
        *(uint128_u *)v10 = *(uint128_u *)v7;
        v11 = 1;
    } else {
        v9 = (struct s_14255dbc0_32 *)sub_1458ee510(((struct s_141c03920_0 *)(v2)), v3);
        v11 = 0;
        v10 = NULL;
        v7 = NULL;
    }
    v9->f0x4_32 = 0;
    v12 = v9->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    v9->f0x0_32 = v11;
    v9->f0x4_32 = v11;
    v9->f0x8_64 = (uint64_t)v10;
    v9->f0x10_64 = 0;
    v9->f0x18_32 = 0;
    v9->f0x1c_16 = 1;
    v9->f0x1e_8 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7))); return;
    }
    return;
}

struct s_14255dd00_0 *sub_14255dd00(struct s_14255dd00_0 *a1, struct s_141c03850_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_141c03850(a1, a2);
    }
    return a1;
}

void sub_14255dd50(struct s_14255dd50_0 *a1)
{
    uint64_t v1, v2, v5, v6, v9, v14, v15, v18, v19, v20, v24, v30, v33, v34, v35, v38, v39, v41, v42,
        v44;
    int32_t v3, v10, v13, v17, v21, v23, v26, v27, v28;
    void *v4, *v7, *v8, *v11, *v16, *v22, *v36, *v37, *v40, *v43;
    struct s_14255dd50_34 *v12;
    struct s_14255dd50_36 *v25, *v29, *v31, *v32;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[15];

    sub_14255d8e0(a1);
    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = sub_14172f600(a1);
    if ((uint32_t)v1 < a1->f0x14_32) {
        sub_14255ad10(a1, (uint32_t)v1);
    }
    *(uint64_u *)&local_68[7] = 0;
    *(uint64_u *)local_68 = 0;
    if (a1->f0x4_32 == 0) {
        return;
    }
    *(uint64_u *)local_90 = 0;
    local_80 = 0;
    local_88 = 0;
    v2 = 0;
    v3 = 0;
    v4 = NULL;
    v5 = 0;
    v6 = 0;
    v7 = NULL;
    do {
        v8 = (void *)a1->f0x8_64;
        v9 = *(uint64_u *)(a1->f0x28_64 + 8);
        v10 = *(uint32_u *)(((char *)(sub_145310cd0(v9))) + 156);
        if (__builtin_expect(!!(sub_1450e1520(v10) != 0), 1)) {
            v11 = ((char *)(v8)) + v2;
            v12 = (struct s_14255dd50_34 *)sub_140116260(v9, ((struct s_1401eb240_34 *)(v11)));
            if (v12 != NULL) {
                if (*(uint32_u *)(((char *)(v11)) + 52) <= 1) {
                    v13 = *(uint32_u *)(v12->f0x10_64 + 52);
                    v14 = sub_1401eac40(((struct s_1401eac40_0 *)(v11)));
                    v15 = *(uint64_u *)(((char *)(v11)) + 24);
                    if ((uint32_t)v6 != v3) {
                        v16 = v4;
                        v17 = v13;
                        v18 = v3;
                    } else {
                        local_74 = v14;
                        local_70 = v15;
                        *(uint32_u *)local_90 = v13;
                        v18 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                        v16 = (void *)sub_144d9c140(4, (v18 << 2) + (v18 << 4));
                        if (v3 != 0) {
                            v19 = v3;
                            memcpy(v16, v4, (v19 << 2) + (v19 << 4));
                        }
                        local_80 = (uint64_t)v16;
                        if (v4 != NULL) {
                            sub_144d9c130(((uint64_t)(v4)));
                        }
                        v14 = (uint32_t)v14;
                        v17 = *(uint32_u *)local_90;
                        v7 = v16;
                    }
                    v20 = (uint32_t)(v6 + 1);
                    *(uint64_u *)local_90 = v20;
                    if (v16 != NULL) {
                        v21 = *(uint32_u *)(((char *)(v11)) + 48);
                        v22 = ((char *)(v16)) + (uint64_t)(uint32_t)v6 * 20;
                        *(uint32_u *)v22 = v14;
                        *(uint32_u *)(((char *)(v22)) + 4) = v21;
                        *(uint32_u *)(((char *)(v22)) + 8) = v17;
                        *(uint64_u *)(((char *)(v22)) + 12) = v15;
                    }
                    local_88 = v20;
                    v4 = v16;
                    v6 = v20;
                    goto continue_b20;
                }
            }
        }
        v18 = v3;
    continue_b20:
        v5 = v5 + 1;
        v2 = v2 + 72;
        v3 = v18;
    } while (v5 < a1->f0x4_32);
    if ((uint32_t)v6 != 0) {
        v23 = a1->f0x14_32;
        if (v23 != a1->f0x10_32) {
            v24 = v23;
            v25 = (struct s_14255dd50_36 *)a1->f0x18_64;
            v26 = *(uint64_u *)local_90;
        } else {
            v27 = (v23 > 1 ? v23 >> 1 : 1) + v23;
            v25 = (struct s_14255dd50_36 *)sub_144d9c140(8, (uint64_t)v27 << 5);
            v28 = a1->f0x14_32;
            if (v28 != 0) {
                v29 = (struct s_14255dd50_36 *)a1->f0x18_64;
                v30 = (uint64_t)v28 << 5;
                v31 = v25;
                v32 = v29;
                v33 = v30;
                do {
                    if (v31 != NULL) {
                        *(uint128_u *)v31 = 0;
                        sub_141c03850(((struct s_141c03850_0 *)(v31)), ((struct s_141c03850_0 *)(v32)));
                        v34 = v32->f0x10_64;
                        v31->f0x17_64 = v32->f0x17_64;
                        v31->f0x10_64 = v34;
                    }
                    v31 = ((struct s_1401eabf0_0 *)(((char *)((void *)v31)) + 32));
                    v32 = ((struct s_1401eabf0_0 *)(((char *)((void *)v32)) + 32));
                    v33 = v33 - 32;
                } while (v33 != 0);
                v35 = 0;
                do {
                    v36 = ((char *)((void *)v29)) + v35;
                    *(uint32_u *)(((char *)(v36)) + 4) = 0;
                    v37 = ((char *)(v36)) + 8;
                    v38 = *(uint64_u *)v37;
                    if (v38 != 0) {
                        sub_144d9c130(v38);
                    }
                    *(uint32_u *)v36 = 0;
                    *(uint64_u *)v37 = 0;
                    v35 = v35 + 32;
                } while (v30 != v35);
            }
            v39 = a1->f0x18_64;
            v26 = *(uint64_u *)local_90;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            a1->f0x18_64 = (uint64_t)v25;
            a1->f0x10_32 = v27;
            v24 = a1->f0x14_32;
        }
        a1->f0x14_32 = v24 + 1;
        if (v25 != NULL) {
            v40 = ((char *)((void *)v25)) + ((uint64_t)(uint32_t)v24 << 5);
            *(uint128_u *)v40 = 0;
            if (v26 != 0) {
                v41 = v26;
                v42 = (v41 << 2) + (v41 << 4);
                v43 = (void *)sub_144d9c140(4, v42);
                *(ptr_u *)(((char *)(v40)) + 8) = v43;
                if (v43 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v40 = v26;
                memcpy(v43, v7, v42);
                *(uint32_u *)(((char *)(v40)) + 4) = v26;
            }
            v44 = *(uint64_u *)local_68;
            *(uint64_u *)(((char *)(v40)) + 23) = *(uint64_u *)&local_68[7];
            *(uint64_u *)(((char *)(v40)) + 16) = v44;
        }
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    return;
}

void sub_14255e0b0(struct s_14255e0b0_0 *a1, struct s_14255e0b0_1 *a2)
{
    struct s_14255e0b0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_14255e0b0_33 *v5;
    struct s_14255e0b0_35 *v6;
    v256_t v7;

    if ((int32_t)a1->f0x14_32 < 1) {
        return;
    }
    v1 = (struct s_14255e0b0_32 *)a1->f0x18_64;
    v2 = v1->f0x4_32;
    v3 = (void *)v1->f0x8_64;
    if ((uint8_t)sub_14255e180(v2, v3) == 0 || v2 == 0) {
        return;
    }
    v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 4);
    do {
        if (*(uint32_u *)(((char *)(v3)) + 4) != 0x2da8d93a) goto continue_b9;
        v5 = (struct s_14255e0b0_33 *)sub_1418b5a20(a1->f0x4_32, ((struct s_1401eac40_0 *)(a1->f0x8_64)), v3);
        if (v5 == NULL || (v5->f0x34_32 & 0xfffffffe) != 2) goto continue_b9;
        v6 = (struct s_14255e0b0_35 *)sub_140116260(*(uint64_u *)(a1->f0x28_64 + 8), v5);
        if (v6 == NULL) goto continue_b9;
        if (*(uint32_u *)(v6->f0x10_64 + 48) == 3) {
            a2->f0x40_64 = v5->f0x40_64;
            v7 = *(v256_u *)v5;
            *(v256_u *)(((char *)((void *)a2)) + 32) = *(v256_u *)(((char *)((void *)v5)) + 32);
            *(v256_u *)a2 = v7;
            break;
        }
    continue_b9:
        v3 = ((char *)(v3)) + 20;
        v4 = v4 - 20;
    } while (v4 != 0);
    return;
}

int8_t sub_14255e180(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    bool v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 * 20 - 20;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a2)) + v2 + 4) == 0x2da8d93a;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 20;
        } else {
            break;
        }
    }
    return v3;
}

int8_t sub_14255e1c0(void)
{
    sub_14255e1e0();
    return *(uint8_t *)&g_147647d50;
}

void sub_14255e1e0(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_147647d54 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147647d54);
        if (*(uint32_u *)&g_147647d54 == -1) {
            *(uint8_t *)&g_147647d50 = 1;
            sub_1455db934(&g_147647d54); return;
        }
    }
    return;
}

int32_t sub_14255e240(void)
{
    sub_14255e250();
    return 0;
}

void sub_14255e250(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_147647d78 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147647d78);
        if (*(uint32_u *)&g_147647d78 == -1) {
            sub_1455db934(&g_147647d78); return;
        }
    }
    return;
}

int32_t sub_14255e2a0(void)
{
    sub_14255e2b0();
    return 0;
}

void sub_14255e2b0(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_147647d7c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147647d7c);
        if (*(uint32_u *)&g_147647d7c == -1) {
            sub_1455db934(&g_147647d7c); return;
        }
    }
    return;
}

int32_t sub_14255e300(void)
{
    sub_14255e310();
    return 0;
}

void sub_14255e310(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_147647d80 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147647d80);
        if (*(uint32_u *)&g_147647d80 == -1) {
            sub_1455db934(&g_147647d80); return;
        }
    }
    return;
}

int8_t sub_14255e360(struct s_14255e360_0 *a1, struct s_14255e360_1 *a2, struct s_14255e360_2 *a3)
{
    struct s_14255e360_32 *v1;
    uint8_t v2, v3;
    uint64_t v4;
    uint8_t local_68[36];
    uint8_t local_38[36];

    if (a1->f0x4_32 == 0) {
        return 0;
    }
    v1 = (struct s_14255e360_32 *)a1->f0x8_64;
    if ((v1->f0x34_32 & 0xfffffffe) != 2) {
        return 0;
    }
    v2 = v1->f0x30_32 == 0xb8a68946;
    v3 = v2;
    if (a2->f0x0_32 == 0 && a2->f0x4_32 == 0 && a2->f0x8_32 == 0) {
        if (a2->f0xc_32 == 0) {
            if (a2->f0x10_32 == 0) {
                if (a2->f0x14_32 == 0) {
                    if (a2->f0x18_32 == 0) {
                        if (a2->f0x1c_32 == 0) {
                            if (a2->f0x20_32 == 0 && a3->f0x0_32 == 0 && a3->f0x4_32 == 0 && a3->f0x8_32 == 0 && a3->f0xc_32 == 0 && a3->f0x10_32 == 0 && a3->f0x14_32 == 0 && a3->f0x18_32 == 0 && a3->f0x1c_32 == 0 && a3->f0x20_32 == 0) {
                                return v3;
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint32_u *)&local_38[32] = a3->f0x20_32;
    *(v256_u *)local_38 = *(v256_u *)a3;
    *(v256_u *)local_68 = *(v256_u *)a2;
    *(uint32_u *)&local_68[32] = a2->f0x20_32;
    v4 = sub_14255e460(a1, ((struct s_140577b10_1 *)(local_68)), ((struct s_140577b10_1 *)(local_38)));
    return (uint8_t)v4 & v2;
}

int32_t sub_14255e460(struct s_14255e460_0 *a1, struct s_14255e460_1 *a2, struct s_14255e460_2 *a3)
{
    uint64_t rsi;
    struct s_14255e460_32 *v1;
    uint32_t v2, v7;
    bool v3;
    uint64_t v4;
    struct s_14255e460_34 *v5;
    struct s_14255e460_35 *v6, *v8;

    if (a1->f0x4_32 == 0) {
        return 0;
    }
    v1 = (struct s_14255e460_32 *)a1->f0x8_64;
    if ((v1->f0x34_32 & 0xfffffffe) != 2) {
        return 0;
    }
    v2 = a2->f0x0_32;
    v3 = v2 != 0;
    if (v3 || a2->f0x4_32 != 0 || a2->f0x8_32 != 0 || a2->f0xc_32 != 0 || a2->f0x10_32 != 0 || a2->f0x14_32 != 0 || a2->f0x18_32 != 0 || a2->f0x1c_32 != 0 || a2->f0x20_32 != 0) {
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(a3->f0x0_32 == 0 && a3->f0x4_32 == 0 && a3->f0x8_32 == 0 && a3->f0xc_32 == 0 && a3->f0x10_32 == 0 && a3->f0x14_32 == 0 && a3->f0x18_32 == 0), 0)) {
            if (a3->f0x1c_32 == 0) {
                v4 = (rsi & 0xffffffffffffff00) | (uint8_t)(a3->f0x20_32 != 0);
            }
        }
    } else {
        v4 = (rsi & 0xffffffffffffff00) | 1;
    }
    v5 = (struct s_14255e460_34 *)sub_140116260(*(uint64_u *)(a1->f0x28_64 + 8), v1);
    if (v5 == NULL) {
        return v4;
    }
    if (v3 || a2->f0x4_32 != 0 || a2->f0x8_32 != 0 || a2->f0xc_32 != 0 || a2->f0x10_32 != 0 || a2->f0x14_32 != 0 || a2->f0x18_32 != 0 || a2->f0x1c_32 != 0 || a2->f0x20_32 != 0) {
        v6 = (struct s_14255e460_35 *)v5->f0x10_64;
        if (__builtin_expect(!!((~v6->f0x348_32 & v2) != 0 || (~v6->f0x34c_32 & a2->f0x4_32) != 0 || (~v6->f0x350_32 & a2->f0x8_32) != 0 || (~v6->f0x354_32 & a2->f0xc_32) != 0 || (~v6->f0x358_32 & a2->f0x10_32) != 0 || (~v6->f0x35c_32 & a2->f0x14_32) != 0 || (~v6->f0x360_32 & a2->f0x18_32) != 0 || (~v6->f0x364_32 & a2->f0x1c_32) != 0), 1)) {
            v4 = 0;
        } else {
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)((~v6->f0x368_32 & a2->f0x20_32) == 0);
        }
    }
    v7 = a3->f0x0_32;
    if (v7 == 0 && a3->f0x4_32 == 0 && a3->f0x8_32 == 0 && a3->f0xc_32 == 0 && a3->f0x10_32 == 0 && a3->f0x14_32 == 0 && a3->f0x18_32 == 0 && a3->f0x1c_32 == 0 && a3->f0x20_32 == 0) {
        return v4;
    }
    if ((uint8_t)v4 == 0) {
        return 0;
    }
    v8 = (struct s_14255e460_35 *)v5->f0x10_64;
    if ((v8->f0x348_32 & v7) == 0 && (v8->f0x34c_32 & a3->f0x4_32) == 0 && (v8->f0x350_32 & a3->f0x8_32) == 0 && (v8->f0x354_32 & a3->f0xc_32) == 0 && (v8->f0x358_32 & a3->f0x10_32) == 0 && (v8->f0x35c_32 & a3->f0x14_32) == 0 && (v8->f0x360_32 & a3->f0x18_32) == 0 && (v8->f0x364_32 & a3->f0x1c_32) == 0) {
        return (v4 & 0xffffffffffffff00) | (uint8_t)((v8->f0x368_32 & a3->f0x20_32) == 0);
    }
    return 0;
}

int8_t sub_14255e6c0(uint32_t a1, struct s_14255e6c0_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint32_t v5;
    uint8_t v6;

    if (a1 == 0) {
        return 0;
    }
    if ((a2->f0x34_32 & 0xfffffffe) != 2) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 6);
    v3 = 0;
    do {
        v4 = ((char *)((void *)a2)) + v3;
        v5 = *(uint32_u *)(((char *)(v4)) + 52) & 0xfffffffe;
        if (v5 != 2) goto continue_14255e701;
        v6 = 1;
        if (*(uint32_u *)(((char *)(v4)) + 32) == 0x6378d9b9 || *(uint32_u *)(((char *)(v4)) + 36) == 0x6378d9b9) {
            return v6;
        }
    continue_14255e701:
        v3 = v3 + 72;
    } while (v2 != v3);
    return 0;
}

int8_t sub_14255e710(struct s_14255e710_0 *a1, uint32_t a2)
{
    struct s_14255e710_32 *v1;
    struct s_14255e710_33 *v2;
    struct s_14131faa0_0 *v3;
    uint32_t v4, v6, v7, v10, v12, v13, v17;
    struct s_14255e710_34 *v5;
    void *v8, *v14;
    struct s_14255e710_35 *v9;
    struct s_14255e710_36 *v11;
    struct s_14131faa0_0 *v15;
    uint64_t v16;

    v1 = (struct s_14255e710_32 *)sub_1450e1520(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14255e710_33 *)v1->f0x90_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x18_32;
        if (v4 == 0x1ffff) {
            v3 = NULL;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v3 = NULL;
            } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v3 = NULL;
            } else {
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) {
                    v3 = NULL;
                } else {
                    v3 = (struct s_14131faa0_0 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
                }
            }
        }
    }
    v9 = (struct s_14255e710_35 *)v1->f0x88_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0x18_32;
    if (v10 == 0x1ffff) {
        return 0;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v12 = v10 & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    if ((~v13 & v11->f0x30_32) != 0) {
        return 0;
    }
    if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
        return 0;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 == NULL) {
        return 0;
    }
    v15 = (struct s_14131faa0_0 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v14)) + v12 * v11->f0x8_32 + 156));
    if (v3 == NULL || v15 == NULL) {
        return 0;
    }
    v16 = sub_14131faa0(v3);
    if ((uint8_t)sub_14131faa0(v15) != 0 || (uint8_t)v16 == 0) {
        return 0;
    }
    v17 = *(uint32_u *)&g_14abbef40;
    a1->f0x11c_32 = v17;
    return 1;
}

int8_t sub_14255e850(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 * 72 - 72;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a2)) + v2 + 48) == a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 72;
        } else {
            break;
        }
    }
    return v3;
}

int8_t sub_14255e880(struct s_14255e880_0 *a1)
{
    uint32_t v1;
    struct s_14255e880_33 *v2;
    struct s_14255e880_32 *v3;
    uint64_t v4;
    struct s_14255e880_34 *v5;
    struct s_14255e880_35 *v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14255e880_33 *)a1->f0x28_64;
    v3 = (struct s_14255e880_32 *)a1->f0x8_64;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
    do {
        if ((uint8_t)sub_1401eab30(v3->f0x20_32) != 0) goto continue_b7;
        if ((uint8_t)sub_1401eab30(v3->f0x24_32) != 0) goto continue_b7;
        v5 = (struct s_14255e880_34 *)sub_140116260(v2->f0x8_64, ((struct s_1401eb240_34 *)(v3)));
        if (v5 == NULL) goto continue_b7;
        if (v3->f0x30_32 != 0x2da8d93a) goto continue_b7;
        v6 = (struct s_14255e880_35 *)v5->f0x10_64;
        if (v6->f0x30_32 == 3) {
            return 1;
        }
    continue_b7:
        v3 = ((struct s_1401eac40_0 *)(((char *)((void *)v3)) + 72));
        v4 = v4 - 72;
    } while (v4 != 0);
    return 0;
}

int8_t sub_14255e900(uint32_t a1)
{
    return (a1 == 0x840a9c18) | (a1 == 0xdd2fdada);
}

int8_t sub_14255e920(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 != 0xca21928e), 0)) {
        if (a2 == 0x2da8d93a) {
            return a1 == 0xca21928e;
        }
    } else if (a1 == 0x2da8d93a) {
        return 1;
    }
    return 0;
}

int8_t sub_14255e950(uint32_t a1)
{
    return (a1 != 0xc9206cac) & (a1 != 0x8451f94f);
}

uint64_t sub_14255e970(struct s_14255e970_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_14255e970_32 *v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = (struct s_14255e970_32 *)a1->f0x8_64;
    v4 = v2 + ((uint64_t)v1 << 6);
    do {
        if (__builtin_expect(!!(v3->f0x34_32 == (uint32_t)a2), 0)) {
            v2 = sub_141df1c30(a1, v3, a3);
            a2 = (uint32_t)a2;
            a3 = (uint32_t)a3;
        }
        v3 = ((struct s_1401eac40_0 *)(((char *)((void *)v3)) + 72));
        v4 = v4 - 72;
    } while (v4 != 0);
    return v2;
}

int32_t sub_14255e9d0(struct s_14255e9d0_0 *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_14255e9d0_32 *v1, *v14;
    bool v2;
    uint64_t v3, v5, v7, v8, v12, v13;
    uint32_t v4, v9, v11;
    uint8_t v6, v10, v15;
    uint8_t local_48[4];
    uint32_t local_44;

    sub_14300d4e0(&local_44, a4);
    if (__builtin_expect(!!(local_44 == a3), 0)) {
        return 0;
    }
    v1 = (struct s_14255e9d0_32 *)a1->f0x20_64;
    v2 = v1 == NULL;
    if (v2) {
        *(uint32_u *)local_48 = 0;
    } else {
        *(uint32_u *)local_48 = (uint32_t)sub_1450aae20(v1->f0xc4_32);
    }
    v3 = *(uint64_u *)(a1->f0x28_64 + 8);
    v4 = *(uint32_u *)(((char *)(sub_145310cd0(v3))) + 156);
    v5 = ((uint64_t)(sub_144ef6800(v4, 1)));
    if ((uint8_t)sub_1413745f0(v3) == 0) {
        v6 = 0;
    } else {
        v6 = (uint8_t)sub_141f87f50(v3);
    }
    if (a2 > -958870976) {
        if (a2 > -369323423) {
            if (a2 == -369323422) goto L_14255eb03;
            if (a2 == 766040378) goto L_14255eaf3;
            return 0;
        }
        if (a2 == -958870975) {
            if ((uint8_t)v5 != 0) {
                if ((uint8_t)sub_140087aa0(a3) != 0) {
                    if (((a4 != 0) | (uint8_t)sub_1401eab30(a3)) != 1) {
                        return 18;
                    }
                }
                if (v6 == 0) {
                    if (__builtin_expect(!!(((uint8_t)sub_1401eab30(a3) & (a4 == 0)) != 0), 0)) {
                        return 1;
                    }
                }
            }
            if (((a4 != 0) | (uint8_t)sub_140087aa0(a3)) != 1) {
                return 0;
            }
        } else if (a2 != -903769458) {
            return 0;
        }
    } else {
        if (__builtin_expect(!!(a2 > -1197045435), 0)) {
            if (a2 == -1197045434) goto L_14255eb03;
            if (a2 == -1131150392) goto L_14255eaf3;
            return 0;
        }
        if (a2 == -1573444563) goto L_14255eaf3;
        if (__builtin_expect(!!(a2 != -1519711758), 0)) {
            return 0;
        }
    }
    v7 = sub_140543f80(a4);
    v8 = sub_1412e4a70(a1);
    v9 = (uint8_t)v7 != 0 ? (uint32_t)18 : 1;
    return (uint8_t)v8 != 0 ? v9 : ((uint8_t)v5 == 0 ? v9 : 18);
L_14255eaf3:
    if (__builtin_expect(!!(v2), 0)) {
        v10 = 0;
    } else {
        v10 = *(uint32_u *)(v1->f0x28_64 + 4) == 18;
    }
    v11 = (uint32_t)(uint8_t)sub_141347610(a4) ^ 3;
    return (uint8_t)v5 != 0 ? v11 : (v10 != 0 ? v11 : 2);
L_14255eb03:
    v12 = sub_140087aa0(a3);
    if (((uint8_t)sub_140087aa0(a4) | (uint8_t)v12) != 1) {
        return 0;
    }
    if (v6 != 0) {
        if (a2 != -1197045434) {
            v13 = 0;
        } else {
            v13 = sub_140543f80(a3);
        }
        return (uint32_t)((uint8_t)v12 & ((uint8_t)v5 | (uint8_t)v13)) ^ 3;
    }
    v14 = (struct s_14255e9d0_32 *)a1->f0x20_64;
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v15 = *(uint32_u *)(v14->f0x28_64 + 4) == 1;
    }
    if ((uint8_t)v5 != 0) {
        if ((uint8_t)sub_1401eab30(a4) == 0) {
            return 1;
        }
    }
    return *(uint8_t *)local_48 == 0 ? 18 : (v15 == 0 ? (uint32_t)18 : 1);
}

int8_t sub_14255ec60(void *a1, void *a2)
{
    return (a2 != NULL) & (a1 != NULL);
}

int8_t sub_14255ec70(struct s_14255ec70_0 *a1, struct s_14255ec70_1 *a2, struct s_140140130_0 *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v5;
    uint64_t v2;
    uint8_t v3;
    struct s_14255ec70_32 *v4;
    float v6;
    uint32_t local_34;

    v1 = a2->f0x9c_32;
    v2 = sub_1401eaa10(v1);
    if ((uint8_t)v2 != 0) {
        v3 = a5;
        if (a4 == 0) {
            v4 = (struct s_14255ec70_32 *)sub_144eda820(v1);
            if (v4 != NULL && (v4->f0x10_8 & 0x40) >> 6 != v3) goto L_b11;
        } else {
            local_34 = 0;
            if ((uint8_t)sub_140140130(a3, 0x571e759d, &local_34) != 0) {
                v5 = local_34;
                if (((v3 ^ 1) | a6) == 0) {
                    if (v5 != 0xb8ccc339) goto L_b11;
                } else if (v5 != 0x6fa34840) goto L_b11;
            }
        }
        v2 = sub_14094f250(a2);
        if ((uint8_t)v2 == 0) goto L_b12;
    L_b11:
        a1->f0x13e_8 = 1;
        a1->f0x12c_32 = 0x3e800000;
        sub_14187e560(a2->f0x9c_32);
        return 1;
    }
L_b12:
    if (a1->f0x13e_8 == 1) {
        v6 = a1->f0x12c_f32 - *(float_u *)&g_14abbef4c;
        a1->f0x12c_f32 = v6;
        if (v6 > 0.0f) {
            return 1;
        }
        a1->f0x13e_8 = 0;
        a1->f0x12c_32 = 0;
    }
    return 0;
}

void sub_14255ed80(struct s_14255ed80_0 *a1)
{
    struct s_14255ed80_33 *v1;
    uint32_t v2, v9, v27, v29, v30, v33;
    uint64_t v3, v12, v14, v15, v16, v18, v22, v24, v25, v32, v34, v35;
    struct s_140066b50_0 *v4;
    struct s_14255ed80_34 *v5;
    struct s_14255ed80_35 *v6;
    struct s_14300cfb0_0 *v7;
    void *v8, *v31;
    struct s_14255ed80_37 *v10;
    bool v11;
    struct s_14134c740_0 *v13;
    uint8_t v17;
    struct s_14255ed80_41 *v19;
    struct s_14255ed80_42 *v20, *v21, *v23;
    struct s_14255ed80_39 *v26;
    struct s_14255ed80_40 *v28;
    uint8_t local_252;
    uint8_t local_251;
    uint64_t local_250;
    uint32_t local_244;
    uint8_t local_240[36];
    uint8_t local_218[424];

    v1 = (struct s_14255ed80_33 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v3)));
    v5 = (struct s_14255ed80_34 *)sub_1450e1520(v2);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14255ed80_35 *)sub_144f3f020(v2);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14300cfb0_0 *)v6->f0x30_64;
    v8 = (void *)v6->f0x40_64;
    v9 = *(uint32_u *)(((char *)(sub_140081ac0(v7, v8, 0xdc2c816))) + 8);
    v10 = (struct s_14255ed80_37 *)sub_140081ac0(v7, v8, 0x926b7841);
    v11 = v9 != 0x1ffff;
    if (!v11 && v10->f0x8_32 == 0x1ffff) {
        return;
    }
    v12 = sub_144da10f0(v2);
    if (v12 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v12 + 288)), 13) != -1) {
            v13 = (struct s_14134c740_0 *)sub_144f661b0(v1, 1);
            if (v13 != NULL) {
                if ((uint8_t)sub_142fec520(v13) != 0) {
                    sub_1404b8950(v4, 0x571e759d, ((void *)(v11 ? (uint64_t)&g_1461fc464 : (uint64_t)&g_1461fc468)), 2); return;
                }
            }
        }
    }
    if ((uint8_t)sub_14124e980() == 0) {
        v14 = v11 ? (uint64_t)&g_1461fc464 : (uint64_t)&g_1461fc468;
    } else {
        v15 = sub_145315c50(((struct s_141147100_35 *)(v5->f0x88_64)));
        local_251 = (uint8_t)sub_145315c50(((struct s_141147100_35 *)(v5->f0x90_64)));
        v16 = sub_140066b50(v4, 0x2b4b982a);
        local_252 = (uint8_t)sub_140066b50(v4, 0x85f13c30);
        if ((uint8_t)sub_140066b50(v4, 0x529da3c6) != 0) {
            v17 = 1;
        } else {
            v17 = (uint8_t)sub_140066b50(v4, 0x57fc245b);
        }
        local_250 = (uint64_t)v4;
        v18 = sub_140066b50(v4, 0x73a10218);
        if (((uint8_t)v15 | local_251) == 0) {
            if ((v17 | (uint8_t)v18 | ((uint8_t)v16 | local_252)) != 0) {
                v4 = (struct s_140066b50_0 *)local_250;
                goto L_b17;
            }
            v19 = (struct s_14255ed80_41 *)sub_144eda820(v1->f0x9c_32);
            if (__builtin_expect(!!(a1->f0x13e_8 != 0 || (v19 != NULL && (v19->f0x10_8 & 0x40) != 0)), 0)) {
                v20 = (struct s_14255ed80_42 *)sub_140b6ab40(v1);
                v21 = (struct s_14255ed80_42 *)sub_140b6aa90(v1);
                v22 = sub_14255ec60(v20, v21);
                v23 = v20 == NULL ? v21 : v20;
                if (v23 == NULL) {
                    v24 = 0;
                } else {
                    v24 = (__clobbered_r9 & 0xffffffffffffff00) | ((v23->f0x34_8 & 0x20) >> 5);
                }
                v4 = (struct s_140066b50_0 *)local_250;
                if (((uint8_t)v22 | (uint8_t)sub_14255ec70(a1, v1, v4, v24, 0, 0)) != 0) goto L_b17;
                v25 = (uint64_t)&g_1461fc464;
                sub_1404b8950(v4, 0x571e759d, ((void *)(v25)), 2);
                goto L_b17;
            }
        }
        v4 = (struct s_140066b50_0 *)local_250;
        v14 = v11 ? (uint64_t)&g_1461fc464 : (uint64_t)&g_1461fc468;
    }
    sub_1404b8950(v4, 0x571e759d, ((void *)(v14)), 2);
L_b17:
    v26 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(sub_140216ca0(((struct s_140216ca0_0 *)(((char *)((void *)v5)) + 88)), v11 ? (uint32_t)0xdc2c816 : 0x926b7841, 0))) + 8)));
    if (v26 == NULL) {
        return;
    }
    v27 = v26->f0x18_32;
    if (v27 == 0x1ffff) {
        return;
    }
    v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v29 = v27 & 0x1ffff;
    v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
    if (__builtin_expect(!!((~v30 & v28->f0x30_32) != 0), 0)) {
        return;
    }
    if ((v30 & 0x7fe0000) != (v27 & 0xfffe0000)) {
        return;
    }
    v31 = (void *)v28->f0x0_64;
    if (v31 == NULL) {
        return;
    }
    v32 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v31)) + v29 * v28->f0x8_32 + 156))));
    if (v32 == 0) {
        return;
    }
    sub_1450e13f0(((struct s_1450e13f0_0 *)(local_218)), ((void *)(v32)), 0);
    *(ptr_u *)local_240 = (void *)&g_1466220f0;
    *(uint32_u *)&local_240[32] = 0;
    *(uint64_u *)&local_240[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_240[16] = 0;
    if ((uint8_t)sub_1403504e0(((struct s_1403504e0_0 *)(local_218)), 0xe9b01b48, ((uint64_t)(local_240))) == 0) {
        v33 = 0;
    } else {
        v33 = *(uint32_u *)&local_240[32];
    }
    local_244 = v33;
    sub_1404b8950(v4, 0xe9b01b48, &local_244, 2);
    *(uint32_u *)&local_218[412] = 0;
    v34 = *(uint64_u *)&local_218[416];
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_218[408] = 0;
    *(uint64_u *)&local_218[416] = 0;
    *(uint32_u *)&local_218[380] = 0;
    v35 = *(uint64_u *)&local_218[384];
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    return;
}

void sub_14255f190(struct s_14255f190_0 *a1)
{
    uint64_t v1, v5, v7, v8;
    struct s_14255f190_34 *v2;
    uint32_t v3;
    struct s_1409a0580_0 *v4;
    struct s_14134c740_0 *v6;

    if (a1->f0x4_32 != 0) {
        if ((*(uint32_u *)(a1->f0x8_64 + 52) & 0xfffffffe) == 2) {
            return;
        }
    }
    v1 = *(uint64_u *)(a1->f0x28_64 + 8);
    v2 = (struct s_14255f190_34 *)sub_145310cd0(v1);
    v3 = v2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144f47310(v3, 1) != 0), 0)) {
        return;
    }
    v4 = (struct s_1409a0580_0 *)((void * (*)(FD_ANYARGS))sub_144eda820)(v3, 1);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140293f80)(v1, 1)   == 0) {
        return;
    }
    if ((uint8_t)sub_140481200(v2) != 0) {
        return;
    }
    v5 = sub_144da10f0(v2->f0x9c_32);
    if (v5 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v5 + 288)), 13) != -1) {
            v6 = (struct s_14134c740_0 *)sub_144f661b0(v2, 1);
            if (v6 != NULL) {
                if ((uint8_t)sub_142fec520(v6) != 0) {
                    return;
                }
            }
        }
    }
    v7 = sub_140b6ab40(v2);
    v8 = sub_140b6aa90(v2);
    if (v7 != 0 || v8 == 0) {
        sub_1409a0580(v4, 0); return;
    }
    return;
}

void sub_14255f280(struct s_14255f280_0 *a1)
{
    uint32_t v1;
    struct s_14255f280_33 *v2;
    struct s_14255f280_34 *v3;

    v1 = a1->f0x11c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14255f280_33 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14255f280_34 *)sub_144efb270(v2->f0x9c_32);
    if (v3 == NULL || v1 + 2500 >= *(uint32_u *)&g_14abbef40) {
        return;
    }
    if ((uint8_t)sub_1419aa4c0(((struct s_1419aa4c0_0 *)(v3))) != 0) {
        if ((uint8_t)sub_14131f8f0(((struct s_1401b13b0_0 *)(sub_140083360(v3->f0x178_32))), v2) != 0) {
            sub_14187e560(v2->f0x9c_32);
        }
    }
    a1->f0x11c_32 = 0;
    return;
}

void sub_14255f310(struct s_14255f310_0 *a1)
{
    uint128_t xmm4;
    uint32_t v1, v8, v10, v27, v28;
    struct s_14255f310_32 *v2;
    uint8_t v3;
    uint64_t v4, v7, v11, v12, v14, v16, v17, v21, v24, v26, v30, v31, v36, v40, v41, v43, v45, v46;
    struct s_14255f310_33 *v5;
    void *v6, *v15, *v18, *v19, *v22, *v37;
    struct s_141df1e70_1 *v9, *v13, *v25;
    v256_t v20, v23, v32, v33, v35, v38, v39, v42, v44, v47, v48;
    uint128_t v29, v34;

    if (__builtin_expect(!!((uint8_t)sub_144f56730(((struct s_1401eae70_32 *)(a1->f0x28_64))) != 0), 0)) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = (struct s_14255f310_32 *)a1->f0x8_64;
    if ((uint8_t)sub_1455201e0(v1, v2, 0) != 0) {
        v3 = 0;
    } else if ((uint8_t)sub_1455201e0(v1, v2, 1) != 0) {
        v3 = 0;
    } else if ((uint8_t)sub_1455201e0(v1, v2, 2) != 0) {
        v3 = 0;
    } else if ((uint8_t)sub_1455201e0(v1, v2, 3) == 0) {
        v4 = sub_1455201e0(v1, v2, 8);
        v3 = (uint8_t)v4 ^ 1;
    } else {
        v3 = 0;
    }
    v5 = (struct s_14255f310_33 *)a1->f0x20_64;
    if (__builtin_expect(!!(v5 != NULL), 1)) {
        if (__builtin_expect(!!((v3 | (uint8_t)sub_1450aae20(v5->f0xc4_32)) == 0), 1)) {
            if ((uint8_t)sub_141085be0(a1) != 0) {
                if (v1 == 0) {
                    return;
                }
                v6 = ((char *)((void *)v2)) + (uint64_t)v1 * 72;
                v7 = 0;
                v8 = 0;
                v9 = NULL;
                do {
                    v10 = v2->f0x34_32;
                    if ((uint8_t)sub_141085c40(a1->f0xc0_32, v10, v2->f0x3c_32) == 0) {
                        v11 = v8;
                    } else {
                        if (v10 != 3) {
                            sub_141df1cf0(a1, v2, 1);
                            v12 = sub_14255e9d0(a1, v2->f0x30_32, v2->f0x20_32, v2->f0x24_32);
                            sub_141f87a00(a1, (uint32_t)v12);
                        }
                        sub_141df1c30(a1, v2, 7);
                        if ((uint32_t)v7 != v8) {
                            v13 = v9;
                            v11 = v8;
                        } else {
                            v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                            v13 = (struct s_141df1e70_1 *)sub_144d9c140(8, (v11 << 3) + (v11 << 6));
                            if (__builtin_expect(!!(v8 != 0), 0)) {
                                v14 = v8;
                                v15 = ((char *)((void *)v9)) + 24;
                                v16 = (v14 << 3) + (v14 << 6);
                                v17 = 0;
                                do {
                                    v18 = ((char *)((void *)v13)) + v17;
                                    if (v18 != NULL) {
                                        v19 = ((char *)(v15)) + v17;
                                        *(uint128_u *)v18 = *(uint128_u *)(((char *)(v19)) - 24);
                                        *(uint32_u *)(((char *)(v18)) + 16) = *(uint32_u *)(((char *)(v19)) - 8);
                                        v20 = *(v256_u *)v19;
                                        *(v256_u *)(((char *)(v18)) + 33) = *(v256_u *)(((char *)(v19)) + 9);
                                        *(v256_u *)(((char *)(v18)) + 24) = v20;
                                    }
                                    v17 = v17 + 72;
                                } while (v16 != v17);
                            }
                            if (v9 != NULL) {
                                sub_144d9c130(((uint64_t)(v9)));
                            }
                        }
                        v21 = (uint32_t)(v7 + 1);
                        if (v13 != NULL) {
                            v22 = ((char *)((void *)v13)) + (uint64_t)(uint32_t)v7 * 72;
                            *(uint128_u *)v22 = *(uint128_u *)v2;
                            *(uint32_u *)(((char *)(v22)) + 16) = v2->f0x10_32;
                            v23 = *(v256_u *)(((char *)((void *)v2)) + 24);
                            *(v256_u *)(((char *)(v22)) + 33) = *(v256_u *)(((char *)((void *)v2)) + 33);
                            *(v256_u *)(((char *)(v22)) + 24) = v23;
                        }
                        v7 = v21;
                        v9 = v13;
                    }
                    v2 = ((struct s_1401eac40_0 *)(((char *)((void *)v2)) + 72));
                    v8 = v11;
                } while (v2 != v6);
                if ((uint32_t)v7 != 0) {
                    v24 = (uint32_t)v7;
                    v25 = v9;
                    v26 = (v24 << 3) + (v24 << 6);
                    do {
                        sub_141df1e70(a1, v25);
                        v25 = ((struct s_1401eac40_0 *)(((char *)((void *)v25)) + 72));
                        v26 = v26 - 72;
                    } while (v26 != 0);
                }
                if (v9 == NULL) {
                    return;
                }
                sub_144d9c130(((uint64_t)(v9))); return;
            }
        }
    }
    v27 = a1->f0xc0_32;
    if ((uint8_t)sub_141085c80(v27) == 0) {
        return;
    }
    if (((v1 != 0) & (uint8_t)sub_14255ff10(v27)) != 1) {
        return;
    }
    v28 = *(uint32_u *)&g_14abbef40;
    v29 = v_eq32x4(xmm4, xmm4);
    v30 = (uint64_t)v1 * 72 - 72;
    v31 = (v30 / 72 + 8) & 0xfffffffffffffff8;
    v32 = zext256_64(mulhi_u64(v30, 0xe38e38e38e38e38f));
    v33 = v_lshr64x4(v_shuffle64x4(v32, v32, 0, 0, 0, 0), 6);
    v34 = trunc128_256(v33) | u128(0x8000000000000000, 0x8000000000000000);
    v35 = or256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v36 = 0;
    v37 = ((char *)((void *)v2)) + 564;
    do {
        v38 = v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0);
        v39 = or256(v38, v256(0x3, 0x2, 0x1, 0x0));
        v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v34));
        v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v29);
        if (((uint8_t)v41 & 1) != 0) {
            *(uint32_u *)(((char *)(v37)) - 504) = v28;
        }
        if (((uint8_t)(v41 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v37)) - 432) = v28;
        }
        v42 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)));
        v43 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) ^ v29);
        if (((uint8_t)v43 & 1) != 0) {
            *(uint32_u *)(((char *)(v37)) - 360) = v28;
        }
        if (((uint8_t)(v43 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v37)) - 288) = v28;
        }
        v44 = or256(v38, v256(0x7, 0x6, 0x5, 0x4));
        v45 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v44) ^ u128(0x8000000000000000, 0x8000000000000000), v34));
        v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v29);
        if (((uint8_t)(v46 >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v37)) - 216) = v28;
        }
        if (((uint8_t)(v46 >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v37)) - 144) = v28;
        }
        v47 = v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35);
        v48 = concat256_128(v_truncsats32to16x8(v47), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128) ^ v29) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v37)) - 72) = v28;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v47, v47, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v29) >> 48) & 1) != 0) {
            *(uint32_u *)v37 = v28;
        }
        v36 = v36 + 8;
        v37 = ((char *)(v37)) + 576;
    } while (v31 != v36);
    return;
}

void sub_14255f830(struct s_14255f830_0 *a1)
{
    struct s_14255f830_32 *v1;
    struct s_14255f830_34 *v2;
    struct s_14255f830_35 *v3;
    struct s_14255f830_36 *v4;
    void *v5, *v9;
    struct s_14255f830_37 *v6;
    uint32_t v7, v10, v13, v14;
    uint64_t v8, v11, v12;
    uint32_t local_3c;
    uint8_t local_38[16];

    if (a1->f0x4_32 != 0) {
        return;
    }
    v1 = (struct s_14255f830_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450aae20(v1->f0xc4_32) != 0) {
        return;
    }
    v2 = (struct s_14255f830_34 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14255f830_35 *)sub_1450e1520(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14255f830_36 *)v3->f0x88_64;
    if ((uint64_t)v4 != v3->f0x90_64) {
        return;
    }
    v5 = (void *)v1->f0x28_64;
    if (v4 != NULL) {
        v6 = (struct s_14255f830_37 *)v4->f0x20_64;
        if (v6 != NULL) {
            if (*(int8_t *)(*(uint64_u *)(v6->f0x28_64 + 16) + 849) > -1) goto L_b19;
        }
    }
    if (*(uint32_u *)(((char *)(v5)) + 4) == 2) {
        v7 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0xfc2df478;
        if (v7 == 0) {
            v8 = sub_141f88000(*(uint64_u *)(a1->f0x28_64 + 8));
            sub_141f87a00(a1, (uint32_t)v8); return;
        }
        v9 = *(ptr_u *)&g_149fefb00;
        v10 = v7 - 1;
        v11 = v10 & 0xfc2df478;
        for (;;) {
            v12 = v11 << 3;
            v13 = *(uint32_u *)(((char *)(v9)) + v12);
            if (v13 == 0xfc2df478) break;
            if (__builtin_expect(!!(v13 == 0), 0)) {
                v8 = sub_141f88000(*(uint64_u *)(a1->f0x28_64 + 8));
                sub_141f87a00(a1, (uint32_t)v8); return;
            }
            v11 = (uint32_t)((v12 + 8) >> 3) & v10;
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
        v14 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
        if ((int32_t)v14 < 0) {
            v8 = sub_141f88000(*(uint64_u *)(a1->f0x28_64 + 8));
            sub_141f87a00(a1, (uint32_t)v8); return;
        }
        if (!((*(uint32_u *)(((char *)(v5)) + ((uint64_t)(v14 >> 5) << 2) + 24) >> (v14 & 0x1f)) & 1)) {
            v8 = sub_141f88000(*(uint64_u *)(a1->f0x28_64 + 8));
            sub_141f87a00(a1, (uint32_t)v8); return;
        }
        v4 = (struct s_14255f830_36 *)v3->f0x88_64;
    }
L_b19:
    if ((uint8_t)sub_145315c50(v4) != 0 && *(uint32_u *)(((char *)(v5)) + 4) == 1) {
        v8 = sub_141f88000(*(uint64_u *)(a1->f0x28_64 + 8));
        sub_141f87a00(a1, (uint32_t)v8); return;
    }
    return;
}

void sub_14255f990(struct s_14255f990_0 *a1)
{
    uint64_t r8;
    struct s_14255f990_32 *v1;
    uint64_t v2, v3, v4;

    if (a1->f0x132_8 != 0) {
        return;
    }
    if ((uint8_t)sub_1401eb9f0(a1) != 0) {
        v1 = (struct s_14255f990_32 *)a1->f0x8_64;
        if ((uint8_t)sub_14108bde0(v1->f0x20_32) == 0) {
            v2 = (r8 & 0xffffffffffffff00) | 1;
        } else {
            v3 = sub_14108bde0(v1->f0x24_32);
            v2 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        }
        sub_141df1cf0(a1, v1, v2);
        sub_141df1c30(a1, v1, (uint32_t)(v1->f0x34_32 == 8) + 7);
        v4 = sub_14255e9d0(a1, v1->f0x30_32, v1->f0x20_32, v1->f0x24_32);
        sub_141f87a00(a1, (uint32_t)v4);
        sub_141df1e70(a1, v1); return;
    }
    return;
}

void sub_14255fa30(struct s_14255fa30_0 *a1, uint64_t a2)
{
    struct s_14255fa30_33 *v1;
    uint64_t v2, v3, v6, v10, v13, v16, v17, v20, v24, v27, v28, v31, v34, v37, v38, v41;
    struct s_14255fa30_34 *v4;
    bool v5, v42;
    uint32_t v7, v8, v11, v12, v23, v33;
    uint8_t v9, v21, v22, v32, v43;
    struct s_14255fa30_38 *v14;
    struct s_14255fa30_39 *v15, *v19;
    struct s_145315c50_0 *v18;
    struct s_14255fa30_36 *v25;
    struct s_14255fa30_37 *v26, *v30;
    struct s_145315c50_0 *v29;
    struct s_14255fa30_40 *v35;
    struct s_14255fa30_41 *v36, *v40;
    struct s_145315c50_0 *v39;

    v1 = (struct s_14255fa30_33 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    v2 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    v3 = sub_1409d3e70(0x9bd0c363, (a2 & 0xffffffffffffff00) | 1);
    v4 = (struct s_14255fa30_34 *)sub_140b6aaa0(v1, 0x831e3be5);
    v5 = (uint8_t)v3 == 0;
    if (v5 || v4 == NULL) {
        v6 = __clobbered_rdx;
    } else {
        v7 = v4->f0x34_32;
        v8 = -v7;
        if (v7 == 0) {
            v6 = v8;
        } else {
            if ((v8 & v7 & 0xfffffffe) == 2) {
                return;
            }
            v6 = v8;
        }
    }
    if ((uint8_t)sub_1409d3e70(0x4903e872, (v6 & 0xffffffffffffff00) | 1) == 0) {
        v9 = 0;
    } else {
        v9 = (uint8_t)sub_144f862f0();
    }
    v10 = sub_14255ad00();
    v11 = a1->f0x4_32;
    if ((uint8_t)v10 == 0) {
        if (v11 != 0) {
            if ((v9 | ((uint8_t)v3 ^ 1) | ((*(uint32_u *)(a1->f0x8_64 + 52) & 0xfffffffe) != 2)) != 1) {
                return;
            }
        }
        v12 = a1->f0x108_32;
        if (v12 == 0) {
            return;
        }
        v13 = sub_14105c3c0(v1, v12, a1->f0x10c_32);
        v14 = (struct s_14255fa30_38 *)sub_140216ca0(((struct s_140216ca0_0 *)(v2 + 88)), 0x6378d9b9, 1);
        v15 = (struct s_14255fa30_39 *)v14->f0x8_64;
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v16 = v15->f0x20_64;
        }
        v17 = sub_14255fd10(v1, v14->f0x20_32, v16);
        v18 = (struct s_145315c50_0 *)v14->f0x0_64;
        v19 = (struct s_14255fa30_39 *)v14->f0x8_64;
        v20 = sub_145315c50(v18);
        if ((void *)v18 == v19) {
            v21 = (uint8_t)v17 & (uint8_t)v20;
            if ((uint8_t)v13 != v21) {
                sub_1417862a0(v1, v21, 1);
                a1->f0x13b_8 = 0;
                sub_141f87b20(a1); return;
            }
        }
    } else {
        if (v11 != 0) {
            v22 = (*(uint32_u *)(a1->f0x8_64 + 52) & 0xfffffffe) != 2;
            if (!v5 && (v9 | v22) == 0) goto L_b24;
        }
        v23 = a1->f0x108_32;
        if (v23 != 0) {
            v24 = sub_14105c3c0(v1, v23, a1->f0x10c_32);
            v25 = (struct s_14255fa30_36 *)sub_140216ca0(((struct s_140216ca0_0 *)(v2 + 88)), 0x6378d9b9, 1);
            v26 = (struct s_14255fa30_37 *)v25->f0x8_64;
            if (v26 == NULL) {
                v27 = 0;
            } else {
                v27 = v26->f0x20_64;
            }
            v28 = sub_14255fd10(v1, v25->f0x20_32, v27);
            v29 = (struct s_145315c50_0 *)v25->f0x0_64;
            v30 = (struct s_14255fa30_37 *)v25->f0x8_64;
            v31 = sub_145315c50(v29);
            if ((void *)v29 == v30) {
                v32 = (uint8_t)v28 & (uint8_t)v31;
                if ((uint8_t)v24 != v32) {
                    sub_1417862a0(v1, v32, 1);
                    sub_141f87b20(a1);
                }
            }
        }
    L_b24:
        if (a1->f0x140_8 != 1) {
            return;
        }
        if ((uint8_t)sub_1401eaa10(v1->f0x9c_32) != 0) {
            return;
        }
        v33 = a1->f0x120_32;
        if (v33 == 0) {
            a1->f0x140_8 = 0;
            return;
        }
        v34 = sub_14105c3c0(v1, v33, a1->f0x124_32);
        v35 = (struct s_14255fa30_40 *)sub_140216ca0(((struct s_140216ca0_0 *)(v2 + 88)), 0x6378d9b9, 1);
        v36 = (struct s_14255fa30_41 *)v35->f0x8_64;
        if (v36 == NULL) {
            v37 = 0;
        } else {
            v37 = v36->f0x20_64;
        }
        v38 = sub_14255fd10(v1, v35->f0x20_32, v37);
        v39 = (struct s_145315c50_0 *)v35->f0x0_64;
        v40 = (struct s_14255fa30_41 *)v35->f0x8_64;
        v41 = sub_145315c50(v39);
        v42 = (void *)v39 != v40;
        if (!v42) {
            v43 = (uint8_t)v38 & (uint8_t)v41;
            if ((uint8_t)v34 != v43) {
                sub_1417862a0(v1, v43, 1);
                a1->f0x140_8 = 0;
                return;
            }
        }
        if (v42) {
            return;
        }
        a1->f0x140_8 = 0;
    }
    return;
}

int8_t sub_14255fd10(struct s_14255fd10_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v7;
    void *v4;
    struct s_14255fd10_32 *v5;

    if (__builtin_expect(!!(a2 == -1 || a1 == NULL || a3 == 0), 0)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_1450e1520(v1)));
    if (v2 == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144f3a1d0(v1)));
    if (v3 == 0) {
        return 0;
    }
    if (!((*(uint32_u *)(v3 + ((uint64_t)(a2 >> 5) << 2) + 5484) >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    if (__builtin_expect(!!((int32_t)a2 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0), 0)) {
        v4 = (void *)&g_14ab6c948;
    } else {
        v4 = (void *)(v2 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)a2 << 2)) * 40 + 136);
    }
    v5 = ((struct s_140052c00_37 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x30_32;
    }
    if ((uint8_t)sub_141092ef0(a1, v6) != 0) {
        if ((uint8_t)sub_14255fdf0(a1, a2) == 0) {
            v7 = sub_140545160(a1, a2);
            return (uint8_t)v7 ^ 1;
        }
    }
    return 0;
}

int8_t sub_14255fdf0(struct s_14255fdf0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_140577ab0_1 *v4;
    struct s_14255fdf0_32 *v5;
    struct s_14255fdf0_33 *v6;
    struct s_14255fdf0_34 *v7;
    struct s_14255fdf0_35 *v8;
    struct s_14255fdf0_36 *v9;

    if (__builtin_expect(!!(a2 <= 17 && ((uint32_t)0x3c003 >> (a2 & 0x1f)) & 1), 0)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_1450e1520(v1)));
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        v3 = v1;
    } else {
        if (v2 == 0) {
            v4 = NULL;
        } else {
            if (__builtin_expect(!!((int32_t)a2 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0), 0)) {
                v5 = (struct s_14255fdf0_32 *)&g_14ab6c948;
            } else {
                v5 = (struct s_14255fdf0_32 *)(v2 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)a2 << 2)) * 40 + 136);
            }
            v6 = (struct s_14255fdf0_33 *)v5->f0x8_64;
            if (v6 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct s_140577ab0_1 *)v6->f0x20_64;
            }
        }
        v7 = (struct s_14255fdf0_34 *)sub_140577830(a1, 27, v4);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v7 != 0), 0)) {
            return 1;
        }
        v3 = a1->f0x9c_32;
    }
    v7 = (struct s_14255fdf0_34 *)sub_144eda820(v3);
    if (v7 != NULL && v7->f0x15c_32 != 0) {
        return 1;
    }
    v8 = (struct s_14255fdf0_35 *)sub_144fa1860(v3);
    if (((v2 == 0) | (v8 == NULL)) != 0 || (v8->f0xe4f_8 & 1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((int32_t)a2 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0), 0)) {
        v9 = (struct s_14255fdf0_36 *)&g_14ab6c948;
    } else {
        v9 = (struct s_14255fdf0_36 *)(v2 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)a2 << 2)) * 40 + 136);
    }
    v7 = (struct s_14255fdf0_34 *)sub_140543f80(v9->f0x10_32);
    if ((uint8_t)(uint64_t)v7 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_14255ff10(uint32_t a1)
{
    return a1 == 22;
}

int32_t sub_14255ff20(struct s_14255ff20_0 *a1)
{
    struct s_14255ff20_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    sub_14255e970(a1, 2, 1);
    v1 = (struct s_14255ff20_32 *)a1->f0x8_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x24_32;
    v4 = sub_14255c070(v1->f0x30_32);
    return sub_14255e9d0(a1, (uint32_t)v4, v2, v3);
}

void sub_14255ff70(struct s_14255ff70_0 *a1, struct s_14255ff70_1 *a2)
{
    a2->f0x0_64 = 0xf0000000f;
    *(v256_u *)&a2->f0x8_32 = v256(0, 0, 0, 0);
    *(v256_u *)&a2->f0x24_32 = v256(0, 0, 0, 0);
    a2->f0x8_32 = a1->f0x38_32;
    a2->f0x10_32 = a1->f0x40_32;
    a2->f0x20_32 = a1->f0x50_32;
    a2->f0x1c_32 = a1->f0x4c_32;
    if ((uint8_t)sub_144340fa0(a1->f0x38_32) != 0) {
        a2->f0x24_32 = a1->f0x54_32;
    }
    return;
}

void sub_14255ffd0(struct s_14255ffd0_0 *a1, struct s_14255ffd0_1 *a2)
{
    struct s_14255ffd0_33 *v1;
    uint64_t v2, v5, v12, v14, v15, v16, v18, v19, v20, v21, v23;
    uint8_t v3, v6, v9, v11;
    void *v4, *v7;
    uint32_t v8, v22;
    struct s_14255ffd0_34 *v10;
    struct s_14255ffd0_35 *v13;
    struct s_14255ffd0_37 *v17;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = (struct s_14255ffd0_33 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    v2 = sub_140b6ab40(v1);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)v2;
        sub_140c39280(v4, local_4c);
        if (*(uint32_u *)local_4c == 0xc9843c43) {
            v3 = 1;
        } else {
            sub_140c39280(v4, &local_50);
            v3 = local_50 == 0x1cae94d4;
        }
    }
    v5 = sub_140b6aa90(v1);
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)v5;
        sub_140c39280(v7, local_4c);
        if (*(uint32_u *)local_4c == 0xe4b1cf68) {
            v6 = 1;
        } else {
            sub_140c39280(v7, &local_50);
            v6 = local_50 == 0xac227af4;
        }
    }
    v8 = a2->f0x34_32;
    if (v8 == 0) {
        v9 = 0;
    } else {
        *(ptr_u *)&local_4c[4] = a2;
        v10 = (struct s_14255ffd0_34 *)a2->f0x38_64;
        v11 = v3 | v6;
        v12 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 6);
        for (;;) {
            v13 = (struct s_14255ffd0_35 *)sub_140116260(*(uint64_u *)(a1->f0x28_64 + 8), ((struct s_1401eb240_34 *)(v10)));
            if (v13 == NULL) goto continue_b25;
            if (*(uint32_u *)(v13->f0x10_64 + 48) != 3) goto continue_b25;
            v14 = sub_141092ef0(v1, v10->f0x18_32);
            v15 = sub_141092ef0(v1, v10->f0x24_32);
            v16 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
            if (v16 == 0) {
            } else {
                v17 = ((struct s_14020bbd0_32 *)(*(ptr_u *)sub_140216ca0(((struct s_140216ca0_0 *)(v16 + 88)), 0x6378d9b9, 1)));
                if (v17 == NULL) {
                    v17 = (struct s_14255ffd0_37 *)&g_14ab6c9c8;
                }
                v18 = v17->f0x0_64;
                if (v18 != 0) {
                    v19 = v17->f0x8_64;
                    if (v19 != 0) {
                        if (v19 != v10->f0x8_64) goto L_b19;
                        if (v18 != v10->f0x0_64) goto L_b19;
                        v20 = (v19 & 0xffffffffffffff00) | 1;
                        goto L_b24;
                    }
                }
                if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144fc2ca0)(v17->f0x10_32, 185)   != 0 && (v10->f0x0_64 == 0 || v10->f0x8_64 == 0)), 0)) {
                    v21 = ((int8_t (*)(FD_ANYARGS))sub_144fc2ca0)(v10->f0x10_32, 185);
                    if ((uint8_t)v21 != 0) {
                        v20 = (v21 & 0xffffffffffffff00) | 1;
                        goto L_b24;
                    }
                }
            L_b19:
                v22 = v17->f0x10_32;
                v16 = ((int8_t (*)(FD_ANYARGS))sub_144fc2ca0)(v22, 185);
                if ((uint8_t)v16 == 0) {
                    v20 = (v16 & 0xffffffffffffff00) | 1;
                    if (v22 == v10->f0x10_32) goto L_b24;
                    if ((v11 & (uint8_t)v14) != 0) goto L_b21;
                    goto L_b24;
                }
            }
            if ((v11 & (uint8_t)v14) != 1) {
                v20 = (v16 & 0xffffffffffffff00) | 1;
            } else {
            L_b21:
                v23 = sub_14108bde0(v10->f0x18_32);
                v20 = (v23 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v23 == 0 && (uint8_t)v15 == 1) {
                    v20 = sub_14108bde0(v10->f0x24_32);
                }
            }
        L_b24:
            if (((uint8_t)v15 & ((uint8_t)v14 & (uint8_t)v20)) != 1) {
                v9 = 1;
                break;
            }
        continue_b25:
            if (v12 == 72) {
                v9 = 0;
                break;
            }
            v10 = ((struct s_140535f10_35 *)(((char *)((void *)v10)) + 72));
            v12 = v12 - 72;
        }
        a2 = ((struct s_140535f10_1 *)(*(ptr_u *)&local_4c[4]));
    }
    sub_141f88080(*(uint64_u *)(a1->f0x28_64 + 8), v9 | a2->f0xf_8); return;
}

void sub_142560220(struct s_142560220_0 *a1, struct s_142560220_1 *a2)
{
    struct s_142560220_33 *v1;
    uint64_t v2, v5;
    uint32_t v3, v4;
    int32_t v6;

    sub_14255ffd0(a1, a2);
    v1 = (struct s_142560220_33 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    v2 = ((uint64_t)(sub_14074f4f0(v1->f0x9c_32)));
    if (v2 != 0) {
        sub_141197270(((void *)(v2)));
    }
    if (a1->f0x130_8 != 1) {
        return;
    }
    if (a2->f0x34_32 == 0) {
        return;
    }
    if ((uint8_t)sub_142560330(a1, a2) == 0) {
        return;
    }
    sub_1418ce000(a1);
    sub_141757fa0(a1, v1);
    sub_1419665c0(v1);
    v3 = a1->f0x108_32;
    if (v3 != 0) {
        a1->f0x120_32 = v3;
        a1->f0x124_32 = a1->f0x10c_32;
    }
    v4 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1449923b0(v4) == 0 && a1->f0x132_8 == 0), 1)) {
        v5 = ((uint64_t)(sub_144e371c0(v4)));
        if (v5 != 0 && (*(uint8_t *)(v5 + 99) & 2) == 0) {
            *(uint8_t *)(v5 + 98) = 1;
        }
    }
    v6 = a1->f0x4_32;
    if (v6 >= 1) {
        if (*(uint32_u *)(a1->f0x8_64 + (uint64_t)(uint32_t)(v6 - 1) * 72 + 52) == 8) {
            if ((uint8_t)sub_14255d820(a2->f0x34_32, ((struct s_140535f10_35 *)(a2->f0x38_64))) != 0) {
                return;
            }
        }
        a1->f0x132_8 = 1;
    }
    return;
}

int8_t sub_142560330(struct s_142560330_0 *a1, struct s_142560330_1 *a2)
{
    uint32_t v1, v2, v3, v5, v8, v11, v12, v22, v23, v24;
    void *v4, *v6, *v7, *v14, *v17, *v18, *v20;
    uint64_t v9, v15, v16, v25;
    struct s_1416e5fc0_0 *v10, *v13;
    v256_t v19, v21;
    uint32_t local_5c;
    uint8_t local_58[16];

    a1->f0x128_32 = 2;
    v1 = (uint32_t)sub_1416e5f50(a1->f0x4_32, ((struct s_1401eac40_0 *)(a1->f0x8_64)));
    *(uint128_t *)local_58 = 0;
    if (a2->f0x34_32 >= 3) {
        a1->f0x13c_8 = 1;
    }
    sub_142560830(a1, a2, ((uint64_t)(local_58)));
    v2 = *(uint32_u *)&local_58[4];
    if (v2 == 0) {
        v3 = v1;
        v4 = *(ptr_u *)&local_58[8];
    } else {
        v5 = a2->f0x0_32;
        local_5c = v1;
        a1->f0x128_32 = v5;
        v4 = *(ptr_u *)&local_58[8];
        v6 = ((char *)(v4)) + (uint64_t)v2 * 72;
        v7 = v4;
        do {
            v8 = a1->f0x4_32;
            if (v8 != a1->f0x0_32) {
                v9 = v8;
                v10 = (struct s_1416e5fc0_0 *)a1->f0x8_64;
            } else {
                v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                v10 = (struct s_1416e5fc0_0 *)sub_144d9c140(8, ((uint64_t)v11 << 3) + ((uint64_t)v11 << 6));
                v12 = a1->f0x4_32;
                v13 = (struct s_1416e5fc0_0 *)a1->f0x8_64;
                if (v12 != 0) {
                    v14 = ((char *)((void *)v13)) + 24;
                    v15 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 6);
                    v16 = 0;
                    do {
                        v17 = ((char *)((void *)v10)) + v16;
                        if (v17 != NULL) {
                            v18 = ((char *)(v14)) + v16;
                            *(uint128_u *)v17 = *(uint128_u *)(((char *)(v18)) - 24);
                            *(uint32_u *)(((char *)(v17)) + 16) = *(uint32_u *)(((char *)(v18)) - 8);
                            v19 = *(v256_u *)v18;
                            *(v256_u *)(((char *)(v17)) + 33) = *(v256_u *)(((char *)(v18)) + 9);
                            *(v256_u *)(((char *)(v17)) + 24) = v19;
                        }
                        v16 = v16 + 72;
                    } while (v15 != v16);
                    v13 = (struct s_1416e5fc0_0 *)a1->f0x8_64;
                }
                if (v13 != NULL) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
                a1->f0x8_64 = (uint64_t)v10;
                a1->f0x0_32 = v11;
                v9 = a1->f0x4_32;
            }
            a1->f0x4_32 = v9 + 1;
            if (v10 != NULL) {
                v20 = ((char *)((void *)v10)) + (uint64_t)(uint32_t)v9 * 72;
                *(uint128_u *)v20 = *(uint128_u *)v7;
                *(uint32_u *)(((char *)(v20)) + 16) = *(uint32_u *)(((char *)(v7)) + 16);
                v21 = *(v256_u *)(((char *)(v7)) + 24);
                *(v256_u *)(((char *)(v20)) + 33) = *(v256_u *)(((char *)(v7)) + 33);
                *(v256_u *)(((char *)(v20)) + 24) = v21;
            }
            v7 = ((char *)(v7)) + 72;
        } while (v7 != v6);
        v3 = local_5c;
    }
    sub_141f88110(a1);
    v22 = a2->f0x0_32;
    if (v22 != 2) {
        v23 = v22;
    } else {
        v24 = *(uint32_u *)(((char *)(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)))) + 156);
        v23 = (uint32_t)(uint8_t)sub_144e238f0(v24) + 1;
    }
    a1->f0x128_32 = v23;
    if (v3 != (uint32_t)sub_1416e5f50(a1->f0x4_32, ((struct s_1401eac40_0 *)(a1->f0x8_64)))) {
        sub_1412d6d00(a1, 3);
    }
    sub_1412d6cc0(a1);
    v25 = sub_1416e5f50(a1->f0x4_32, ((struct s_1401eac40_0 *)(a1->f0x8_64)));
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    return v3 != (uint32_t)v25;
}

void sub_142560550(struct s_142560550_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v10;
    uint32_t v3;
    void *v7, *v8;
    v256_t v9;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v5 = a1->f0x8_64 + 24;
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = (void *)(v5 + v6);
                *(uint128_u *)v7 = *(uint128_u *)(((char *)(v8)) - 24);
                *(uint32_u *)(((char *)(v7)) + 16) = *(uint32_u *)(((char *)(v8)) - 8);
                v9 = *(v256_u *)v8;
                *(v256_u *)(((char *)(v7)) + 33) = *(v256_u *)(((char *)(v8)) + 9);
                *(v256_u *)(((char *)(v7)) + 24) = v9;
            }
            v6 = v6 + 72;
        } while (v4 != v6);
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_1425605f0(uint32_t a1, struct s_1425605f0_1 *a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 6);
    do {
        v3 = (uint32_t)sub_1416f4bc0(a2->f0x18_32);
        if (v3 != 1) {
            if ((uint32_t)sub_1416f4bc0(a2->f0x1c_32) != 1) {
                v4 = v3;
                goto L_b5;
            }
        }
        sub_1416f4b80(a2);
        v4 = sub_1416f4bc0(a2->f0x18_32);
    L_b5:
        if ((uint32_t)v4 != 2) {
            if ((uint32_t)sub_1416f4bc0(a2->f0x1c_32) != 2) goto continue_b8;
        }
        sub_141f880d0(a2);
    continue_b8:
        a2 = ((struct s_1401eac40_0 *)(((char *)((void *)a2)) + 72));
        v2 = v2 - 72;
    } while (v2 != 0);
    return;
}

void sub_142560670(uint64_t a1, void *a2)
{
    bool v1;
    uint32_t local_1c;

    v1 = (uint32_t)sub_1425606d0(*(uint32_u *)a2) == 2;
    if (!((0.0f >= as_f32((uint32_t)sub_1420c6830(sub_145310cd0(a1)))) ^ v1)) {
        sub_142560740(&local_1c, *(uint32_u *)a2);
        *(uint32_u *)a2 = local_1c;
    }
    return;
}

int32_t sub_1425606d0(int32_t a1)
{
    if (a1 >= 946853357) {
        if (__builtin_expect(!!(a1 > 1646458439), 0)) {
            if (a1 != 1646458440 && a1 != 2075411643) {
                return (uint32_t)(a1 == -2050652842) << 1;
            }
        } else {
            if (a1 == 946853357) {
                return 1;
            }
            if (a1 != 1253390386) {
                return (uint32_t)(a1 == -2050652842) << 1;
            }
        }
        return 2;
    }
    if (a1 == -1803824791 || a1 == 147926047 || a1 == 496534431) {
        return 1;
    }
    return (uint32_t)(a1 == -2050652842) << 1;
}

uint64_t sub_142560740(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1416f4bc0(a2);
    if ((uint32_t)v1 == 2) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1425607e0)(a1, a2)));
    }
    if ((uint32_t)v1 != 1) {
        *(uint32_u *)a1 = a2;
        return   v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142560790)(a1, a2)));
}

void sub_142560790(void *a1, int32_t a2)
{
    uint32_t v1;

    if (!(a2 > 1253390385)) {
        if (__builtin_expect(!!(a2 == 1253390386), 0)) {
            v1 = 0x7bb444bb;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (a2 == 496534431) {
            v1 = 0x4ab53832;
            *(uint32_u *)a1 = v1;
            return;
        }
    } else {
        if (a2 == 1253390386) {
            v1 = 0x1d98839f;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (a2 == 2075411643) {
            v1 = 0x8d12c1f;
            *(uint32_u *)a1 = v1;
            return;
        }
    }
    v1 = a2;
    *(uint32_u *)a1 = v1;
    return;
}

void sub_1425607e0(void *a1, uint64_t a2)
{
    if ((int32_t)a2 > 946853356) {
        if ((uint32_t)a2 == 0x386fd5ed) {
            a2 = 0x85c58556;
        } else if ((uint32_t)a2 == 0x6222f648) {
            a2 = 0x947bd169;
        }
    } else if ((uint32_t)a2 == 0x85c58556) {
        a2 = 0x386fd5ed;
    } else if ((uint32_t)a2 == 0x947bd169) {
        a2 = 0x6222f648;
    }
    *(uint32_u *)a1 = a2;
    return;
}

void sub_142560830(void *a1, struct s_142560830_1 *a2, uint64_t a3)
{
    uint32_t v1, v5, v7, v8, v16, v18, v20, v21, v22, v23, v24, v25, v31, v32, v33, v34, v35, v36, v37;
    struct s_142560830_33 *v2;
    struct s_142560830_34 *v3;
    uint64_t v4, v6, v13, v15, v17, v27, v28, v30;
    uint8_t v9, v19;
    int64_t v10;
    void *v11;
    struct s_142560830_36 *v12;
    struct s_144f56730_0 *v14;
    struct s_142560830_38 *v26;
    struct s_142560830_40 *v29;
    struct s_141df1cf0_0 *v38;
    uint8_t local_121[41];
    uint8_t local_f8[80];
    uint8_t local_a8[96];

    v1 = a2->f0x34_32;
    *(uint64_u *)&local_f8[72] = a3;
    *(ptr_u *)&local_121[9] = a1;
    *(ptr_u *)&local_121[25] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142560830_33 *)(*(ptr_u *)&local_121[25]));
    *(uint32_u *)&local_121[1] = 0;
    v3 = (struct s_142560830_34 *)v2->f0x38_64;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
    do {
        *(uint128_t *)local_a8 = *(uint128_u *)v3;
        v5 = v3->f0x10_32;
        *(uint32_u *)&local_a8[16] = v5;
        *(uint32_u *)&local_121[37] = v5;
        *(uint64_u *)&local_a8[40] = v3->f0x28_64;
        *(uint128_u *)&local_a8[24] = *(uint128_u *)&v3->f0x18_32;
        *(uint32_u *)&local_a8[48] = v3->f0x30_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_a8[52] = v3->f0x34_32;
        *(uint64_u *)&local_a8[56] = v3->f0x38_64;
        *(uint32_u *)&local_a8[64] = v3->f0x40_32;
        *(uint16_u *)&local_a8[68] = v3->f0x44_16;
        v6 = sub_141666630(((struct s_140535f10_35 *)(local_a8)));
        v7 = *(uint32_u *)&local_a8[28];
        v8 = *(uint32_u *)&local_a8[40];
        v9 = (v8 == 0) | (v7 == 0);
        if ((uint8_t)sub_14255e950((uint32_t)v6) == 0) {
            v10 = (uint32_t)v6;
        } else {
            v11 = *(ptr_u *)&local_121[25];
            v12 = ((struct s_14255e0b0_0 *)(*(ptr_u *)&local_121[9]));
            v13 = sub_142560c80(((struct s_1401eaba0_0 *)(v12)), ((struct s_141b67f50_1 *)(local_a8)), (uint32_t)v6, *(uint32_u *)v11 == 0);
            v14 = (struct s_144f56730_0 *)v12->f0x28_64;
            *(uint8_t *)&local_121[8] = v13;
            v15 = sub_144f56730(v14);
            *(uint8_t *)local_121 = 0;
            v16 = *(uint32_u *)v11;
            *(uint32_u *)&local_121[21] = v6;
            v17 = sub_142560fc0(v12, v16, ((struct s_142560fc0_2 *)(local_a8)), (uint32_t)v6, v9, ((uint64_t)(local_121)));
            if ((uint8_t)v15 != 0 || (uint8_t)v17 == 0) {
                v19 = *(uint8_t *)&local_121[8];
                v18 = *(uint32_u *)&local_121[21];
                if (((v18 != 0xc6d8ca41) | v19) == 0) {
                    sub_14255da70(((struct s_1401eaba0_0 *)(*(uint64_u *)&local_121[9])), v3);
                    v10 = v18;
                } else if (v19 == 0) {
                    v10 = v18;
                } else {
                    if (((*(uint32_u *)*(uint64_u *)&local_121[25] == 0) | v9) != 0) {
                        v20 = 8;
                    } else if (*(uint8_t *)local_121 != 1) {
                        v20 = 0;
                    } else {
                        v20 = 8;
                    }
                    v21 = *(uint32_u *)&local_a8[24];
                    v22 = *(uint32_u *)&local_a8[36];
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        *(uint32_u *)&local_121[1] = v20;
                        sub_1455db994();
                        v20 = *(uint32_u *)&local_121[1];
                    }
                    v23 = *(uint32_u *)&local_121[37];
                    *(uint128_t *)local_f8 = *(uint128_t *)local_a8;
                    *(uint32_u *)&local_f8[16] = v23;
                    *(uint32_u *)&local_f8[24] = v21;
                    *(uint32_u *)&local_f8[28] = v22;
                    *(uint32_u *)&local_f8[32] = v21;
                    v24 = *(uint32_u *)&local_121[21];
                    v25 = *(uint32_u *)&g_14abbef40;
                    *(uint32_u *)&local_f8[40] = v7;
                    *(uint32_u *)&local_f8[36] = v22;
                    *(uint32_u *)&local_f8[44] = v8;
                    *(uint32_u *)&local_f8[48] = v24;
                    *(uint32_u *)&local_f8[52] = v20;
                    *(uint8_t *)&local_f8[64] = 0;
                    *(uint32_u *)&local_f8[60] = v25;
                    *(uint32_u *)&local_f8[56] = v25;
                    sub_141728ec0(local_f8);
                    v26 = ((struct s_1401eaba0_0 *)(*(ptr_u *)&local_121[9]));
                    v27 = sub_141f88170(v26, ((struct s_140003fc0_0 *)(*(uint64_u *)&local_f8[72])), ((struct s_141b67f50_1 *)(local_f8)));
                    *(uint32_u *)&local_121[1] = (v27 & 0xffffffffffffff00) | v26->f0x131_8;
                    v10 = v24;
                }
            } else {
                v10 = *(uint32_u *)&local_121[21];
                *(uint32_u *)&local_121[1] = (uint32_t)sub_142561130(((struct s_1401eaba0_0 *)(*(uint64_u *)&local_121[9])), ((struct s_142561130_1 *)(local_a8)), ((void *)(*(uint64_u *)&local_121[25])), v10);
            }
        }
        if ((*(uint8_t *)&local_121[1] & 1) != 0) goto continue_b25;
        if ((v9 & (*(uint32_u *)(*(uint64_u *)&local_f8[72] + 4) == 0)) != 0) goto continue_b25;
        v28 = sub_142561540(((struct s_142561540_0 *)(*(uint64_u *)&local_121[9])));
        if ((uint32_t)v28 == 0) goto continue_b25;
        v29 = ((struct s_1401eaba0_0 *)(*(ptr_u *)&local_121[9]));
        sub_141f87a00(v29, (uint32_t)v28);
        v30 = sub_1455201e0(v29->f0x4_32, ((void *)(v29->f0x8_64)), 6);
        *(uint32_u *)&local_121[1] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v30 != 0) goto continue_b25;
        *(uint128_t *)&local_a8[80] = *(uint128_u *)v3;
        v31 = v3->f0x10_32;
        v32 = v3->f0x18_32;
        v33 = v3->f0x1c_32;
        v34 = v3->f0x24_32;
        v35 = v3->f0x28_32;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
            v36 = v33;
        } else {
            *(uint32_u *)&local_121[1] = v33;
            sub_1455db994();
            v36 = *(uint32_u *)&local_121[1];
        }
        v37 = *(uint32_u *)&g_14abbef40;
        v38 = ((struct s_1401eaba0_0 *)(*(ptr_u *)&local_121[9]));
        *(uint128_t *)local_f8 = *(uint128_t *)&local_a8[80];
        *(uint32_u *)&local_f8[16] = v31;
        *(uint32_u *)&local_f8[24] = v32;
        *(uint32_u *)&local_f8[28] = v34;
        *(uint32_u *)&local_f8[32] = v32;
        *(uint32_u *)&local_f8[36] = v34;
        *(uint32_u *)&local_f8[40] = v36;
        *(uint32_u *)&local_f8[44] = v35;
        *(uint32_u *)&local_f8[48] = v10;
        *(uint32_u *)&local_f8[52] = 0;
        *(uint8_t *)&local_f8[64] = 0;
        *(uint32_u *)&local_f8[60] = v37;
        *(uint32_u *)&local_f8[56] = v37;
        *(uint32_u *)&local_121[1] = ((uint64_t)v37 & 0xffffffffffffff00) | 1;
        sub_141df1cf0(v38, ((struct s_1401eac40_0 *)(local_f8)), 1);
    continue_b25:
        v3 = ((struct s_14255da70_1 *)(((char *)((void *)v3)) + 72));
        v4 = v4 - 72;
    } while (v4 != 0);
    return;
}

int32_t sub_142560c80(struct s_142560c80_0 *a1, struct s_142560c80_1 *a2, int32_t a3, uint8_t a4)
{
    uint64_t v1, v7, v12, v13, v15;
    uint32_t v2, v4, v6, v9, v14, v16, v17, v18, v19, v20, v21;
    struct s_142560c80_33 *v3, *v11;
    void *v5, *v8;
    uint8_t v10;
    uint128_t local_98;
    uint8_t local_88[65];

    if (a3 > -958870976) {
        if (a3 == -958870975 || a3 == -369323422) {
            return 0;
        }
    } else if (a3 == -1519711758 || a3 == -1131150392) {
        return 0;
    }
    if ((uint8_t)sub_14255e950((uint32_t)a3) == 0) {
        return 0;
    }
    v1 = sub_141f885f0(a2, (uint32_t)a3);
    if ((uint8_t)sub_141f88620(a1->f0x4_32, ((struct s_1401eac40_0 *)(a1->f0x8_64)), (uint32_t)v1) != 0) {
        return 0;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return 1;
    }
    v3 = (struct s_142560c80_33 *)a1->f0x8_64;
    v4 = (uint32_t)sub_141f88510(a1->f0x131_8, v2, v3, a2);
    v5 = ((char *)((void *)v3)) + (uint64_t)(v4 < v2 ? v4 : 0) * 72;
    if (v4 >= v2) {
        v6 = 0;
    } else {
        v6 = (uint32_t)sub_141b67f50(((struct s_141b67f50_0 *)(a1)), a2, ((struct s_141b67f50_2 *)(v5)), a4);
    }
    if (a3 == -1197045434) {
        v7 = v6;
    } else {
        v7 = (uint32_t)sub_14255e920(*(uint32_u *)(((char *)(v5)) + 48), (uint32_t)a3);
    }
    if ((uint8_t)v6 != 0) {
        v8 = (void *)(a1->f0x8_64 + (uint64_t)v4 * 72);
        v9 = *(uint32_u *)(((char *)(v8)) + 52);
        if (__builtin_expect(!!(v9 > 1), 0)) {
            v10 = a1->f0x131_8;
            if ((v9 & 0xfffffffe) != 2) {
                if (((((v9 & 0xfffffffc) != 4) | ~v10) & 1) != 0) {
                    v7 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
                    return v7;
                }
            }
            if ((v10 & 1) != 0) {
                return v7;
            }
            sub_141df1c30(a1, ((struct s_1401eac40_0 *)(v8)), (uint32_t)(v9 == 3) + 5);
            sub_14255e970(a1, 3, 6);
            sub_14255e970(a1, 2, 1);
            a1->f0x131_8 = v7;
            if (v9 == 3) {
                return v7;
            }
        } else {
            sub_141df1c30(a1, ((struct s_1401eac40_0 *)(v8)), 4);
        }
        v7 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
        return v7;
    }
    if ((uint8_t)v7 == 0) {
        return 1;
    }
    v11 = (struct s_142560c80_33 *)a1->f0x8_64;
    v12 = v11->f0x0_64;
    if (v12 != 0) {
        v13 = v11->f0x8_64;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            if (v13 != a2->f0x8_64 || v12 != a2->f0x0_64) goto L_b36;
            goto L_142560dea;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(v11->f0x10_32) != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)), 1)) {
        if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) goto L_142560dea;
    }
L_b36:
    v14 = v11->f0x10_32;
    if ((uint8_t)sub_144fc2ca0(v14) != 0 || v14 != a2->f0x10_32) {
        if (v11->f0x34_32 != 3) {
            return 1;
        }
        sub_141df1c30(a1, v11, 6);
        a1->f0x131_8 = v7;
        return 1;
    }
L_142560dea:
    if (*(uint32_u *)(((char *)(v5)) + 52) != 6) {
        return 1;
    }
    v15 = sub_14255e9d0(a1, (uint32_t)a3, *(uint32_u *)(((char *)(v5)) + 32), *(uint32_u *)(((char *)(v5)) + 36));
    if ((uint32_t)v15 != *(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 4)) {
        return 1;
    }
    v16 = a2->f0x10_32;
    local_98 = *(uint128_u *)a2;
    v17 = a2->f0x18_32;
    v18 = a2->f0x1c_32;
    v19 = a2->f0x24_32;
    v20 = a2->f0x28_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(uint32_u *)&g_14abbef40;
    *(uint128_t *)local_88 = local_98;
    *(uint32_u *)&local_88[24] = v17;
    *(uint32_u *)&local_88[16] = v16;
    *(uint32_u *)&local_88[28] = v19;
    *(uint32_u *)&local_88[32] = v17;
    *(uint32_u *)&local_88[36] = v19;
    *(uint32_u *)&local_88[40] = v18;
    *(uint32_u *)&local_88[44] = v20;
    *(uint32_u *)&local_88[48] = a3;
    *(uint32_u *)&local_88[52] = 0;
    *(uint8_t *)&local_88[64] = 0;
    *(uint32_u *)&local_88[60] = v21;
    *(uint32_u *)&local_88[56] = v21;
    sub_141df1cf0(a1, ((struct s_1401eac40_0 *)(local_88)), 1);
    return 0;
}

int32_t sub_142560fc0(struct s_142560fc0_0 *a1, uint32_t a2, struct s_142560fc0_2 *a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t rsi;
    uint32_t v1, v3, v6, v11, v16;
    struct s_142560fc0_33 *v2;
    uint8_t v4, v7, v8, v10, v12, v14;
    uint64_t v5, v9, v15;
    struct s_142560fc0_34 *v13;
    uint8_t local_98[65];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (((a2 == 0) | a5) != 0) {
        return v1;
    }
    v2 = (struct s_142560fc0_33 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    if (a4 != 0xb8a68946) {
        return 0;
    }
    v3 = a3->f0x18_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = sub_141092ef0(v2, v3);
        v4 = (uint8_t)v5 ^ 1;
    }
    v6 = a3->f0x24_32;
    if (v6 == 0) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = sub_141092ef0(v2, v6);
        v7 = a3->f0x24_32 == 0x6378d9b9;
        v8 = (uint8_t)v9 ^ 1;
    }
    v10 = v4 & v7;
    v11 = v2->f0x9c_32;
    v12 = (a3->f0x18_32 == 0x6378d9b9) & v8;
    v13 = (struct s_142560fc0_34 *)sub_1450e1520(v11);
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0x88_64 == v13->f0x90_64;
    }
    v15 = sub_14180edf0(v11);
    if ((v12 | v10) == 1 && v14 != 0 && (uint8_t)v15 != 0) {
        return v1;
    }
    if ((v10 & (uint8_t)sub_14255e880(a1)) == 1) {
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_98)), 0);
        v16 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)&local_98[16] = 0;
        *(uint128_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[40] = 0;
        *(uint64_u *)&local_98[48] = 0x88451f94f;
        *(uint8_t *)&local_98[64] = 0;
        *(uint32_u *)&local_98[60] = v16;
        *(uint32_u *)&local_98[56] = v16;
        sub_14255e0b0(a1, ((struct s_14000b810_32 *)(local_98)));
        if (*(uint32_u *)&local_98[52] == 3) {
            return v1;
        }
        *(uint8_t *)a6 = 1;
    }
    return 0;
}

int32_t sub_142561130(struct s_142561130_0 *a1, struct s_142561130_1 *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v5, v11, v12, v14, v15, v16, v17, v18, v19, v23, v28;
    uint64_t v2, v3, v7, v8, v9, v10, v13, v20, v21, v25, v26, v27, v29, v30, v32, v33;
    struct s_142561130_33 *v4;
    uint8_t v6, v22, v24;
    v256_t v31, v34;
    uint32_t local_bc;
    uint64_t local_b8;
    uint8_t local_b0[40];
    uint8_t local_88[20];
    uint8_t local_70[41];

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return sub_142561730(a1, a2, a3, a4);
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = (struct s_142561130_33 *)a1->f0x8_64;
    v5 = a2->f0x10_32;
    local_bc = a4;
    v6 = (v3 != 0) & (v2 != 0);
    v7 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
    for (;;) {
        if (__builtin_expect(!!(v6 == 0), 0)) {
            local_b8 = (uint64_t)a3;
            v8 = sub_144fc2ca0(v5);
            a3 = (void *)local_b8;
            if ((uint8_t)v8 != 0 && (v4->f0x0_64 == 0 || v4->f0x8_64 == 0)) {
                v9 = sub_144fc2ca0(v4->f0x10_32);
                a3 = (void *)local_b8;
                if ((uint8_t)v9 != 0) break;
            }
        } else if (v3 == v4->f0x8_64 && v2 == v4->f0x0_64) break;
        local_b8 = (uint64_t)a2;
        v10 = sub_144fc2ca0(v5);
        a2 = (struct s_142561130_1 *)local_b8;
        if ((uint8_t)v10 == 0 && v5 == v4->f0x10_32) break;
        if (__builtin_expect(!!(v7 == 72), 0)) {
            a4 = local_bc;
            return sub_142561730(a1, a2, a3, a4);
        }
        v4 = ((struct s_1401eac40_0 *)(((char *)((void *)v4)) + 72));
        v5 = v5;
        v7 = v7 - 72;
    }
    v11 = local_bc;
    v12 = v4->f0x30_32;
    v13 = sub_14255c070(v11);
    a1->f0x131_8 = 1;
    if (v12 == v11 || v12 == (uint32_t)v13) {
        v14 = a2->f0x10_32;
        *(uint128_t *)&local_b0[24] = *(uint128_u *)a2;
        v15 = a2->f0x18_32;
        v16 = a2->f0x1c_32;
        v17 = a2->f0x24_32;
        v18 = a2->f0x28_32;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
        }
        v19 = *(uint32_u *)&g_14abbef40;
        *(uint128_t *)local_88 = *(uint128_t *)&local_b0[24];
        *(uint32_u *)&local_88[16] = v14;
        *(uint32_u *)local_70 = v15;
        *(uint32_u *)&local_70[4] = v17;
        *(uint32_u *)&local_70[8] = v15;
        *(uint32_u *)&local_70[12] = v17;
        *(uint32_u *)&local_70[16] = v16;
        *(uint32_u *)&local_70[20] = v18;
        *(uint32_u *)&local_70[24] = v11;
        *(uint32_u *)&local_70[28] = 8;
        *(uint8_t *)&local_70[40] = 0;
        *(uint32_u *)&local_70[36] = v19;
        *(uint32_u *)&local_70[32] = v19;
        sub_141df1cf0(a1, ((struct s_1401eac40_0 *)(local_88)), 1);
        sub_140daa1b0(*(uint64_u *)(a1->f0x28_64 + 8), ((struct s_140003340_34 *)(local_b0)));
        v20 = a2->f0x0_64;
        if (v20 != 0) {
            v21 = a2->f0x8_64;
            if (v21 != 0) {
                if (v21 != *(uint64_u *)&local_b0[8]) goto L_b26;
                if (v20 != *(uint64_u *)local_b0) goto L_b26;
                v22 = 1;
                goto L_b28;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0 && (*(uint64_u *)local_b0 == 0 || *(uint64_u *)&local_b0[8] == 0)), 0)) {
            if ((uint8_t)sub_144fc2ca0(*(uint32_u *)&local_b0[16]) != 0) {
                v22 = 1;
                goto L_b28;
            }
        }
    L_b26:
        v23 = a2->f0x10_32;
        if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(v23) == 0), 1)) {
            v22 = v23 == *(uint32_u *)&local_b0[16];
        } else {
            v22 = 0;
        }
    L_b28:
        if ((uint8_t)sub_140daa140(a1) == 0) {
            v24 = 0;
        } else {
            v25 = a2->f0x0_64;
            if (v25 != 0) {
                v26 = a2->f0x8_64;
                if (v26 != 0) {
                    if (v26 != *(uint64_u *)&local_88[8]) {
                        v24 = v16;
                        goto L_b33;
                    }
                    v24 = 1;
                    if (v25 == *(uint64_u *)local_88) goto L_b35;
                    goto L_b33;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(a2->f0x10_32) == 0 || (*(uint64_u *)local_88 != 0 && *(uint64_u *)&local_88[8] != 0)), 1)) {
                v24 = v16;
            } else {
                v27 = sub_144fc2ca0(v14);
                v24 = 1;
                if ((uint8_t)v27 != 0) goto L_b35;
            }
        L_b33:
            v28 = a2->f0x10_32;
            if ((uint8_t)sub_144fc2ca0(v28) == 0) {
                v24 = v28 == v14;
            } else {
                v24 = 0;
            }
        }
    L_b35:
        v29 = sub_144d9c140(8, 72);
        if (v29 == 0) {
            v30 = v29;
        } else {
            *(uint128_u *)v29 = *(uint128_t *)&local_b0[24];
            *(uint32_u *)(v29 + 16) = v14;
            v31 = *(v256_u *)&local_70[9];
            *(v256_u *)(v29 + 24) = *(v256_u *)local_70;
            *(v256_u *)(v29 + 33) = v31;
            v30 = (uint64_t)local_70;
        }
        if ((v22 | v24) == 1) {
            v32 = sub_14255e9d0(a1, v11, v15, v17);
            sub_141f87a00(a1, (uint32_t)v32);
            v30 = sub_14255e970(a1, 2, 0);
        }
    } else {
        v33 = sub_14255e9d0(a1, v11, a2->f0x18_32, a2->f0x24_32);
        if ((uint32_t)v33 != 0) {
            sub_141f87a00(a1, (uint32_t)v33);
            sub_141df1cf0(a1, v4, 1);
        }
        sub_141df1c30(a1, v4, 7);
        v29 = sub_144d9c140(8, 72);
        if (v29 == 0) {
            v30 = sub_14255e970(a1, 2, 0);
        } else {
            *(uint128_u *)v29 = *(uint128_u *)v4;
            *(uint32_u *)(v29 + 16) = v4->f0x10_32;
            v34 = *(v256_u *)(((char *)((void *)v4)) + 24);
            *(v256_u *)(v29 + 33) = *(v256_u *)(((char *)((void *)v4)) + 33);
            *(v256_u *)(v29 + 24) = v34;
            v30 = sub_14255e970(a1, 2, 0);
        }
    }
    if (v29 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v29,   &v30);
    }
    return (v30 & 0xffffffffffffff00) | 1;
}

int32_t sub_142561540(struct s_142561540_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x131_8 != 1 || a1->f0x4_32 == 0), 1)) {
        return 0;
    }
    return sub_141f88000(*(uint64_u *)(a1->f0x28_64 + 8));
}

void sub_142561560(struct s_142561560_0 *a1, struct s_142561560_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v6, v7, v8, v12;
    void *v9, *v10, *v13;
    v256_t v11, v14;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 6));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v7 = a1->f0x8_64 + 24;
            v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 6);
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    v10 = (void *)(v7 + v8);
                    *(uint128_u *)v9 = *(uint128_u *)(((char *)(v10)) - 24);
                    *(uint32_u *)(((char *)(v9)) + 16) = *(uint32_u *)(((char *)(v10)) - 8);
                    v11 = *(v256_u *)v10;
                    *(v256_u *)(((char *)(v9)) + 33) = *(v256_u *)(((char *)(v10)) + 9);
                    *(v256_u *)(((char *)(v9)) + 24) = v11;
                }
                v8 = v8 + 72;
            } while (v6 != v8);
        }
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != 0) {
        v13 = (void *)(v3 + (uint64_t)(uint32_t)v2 * 72);
        *(uint128_u *)v13 = *(uint128_u *)a2;
        *(uint32_u *)(((char *)(v13)) + 16) = a2->f0x10_32;
        v14 = *(v256_u *)(((char *)((void *)a2)) + 24);
        *(v256_u *)(((char *)(v13)) + 33) = *(v256_u *)(((char *)((void *)a2)) + 33);
        *(v256_u *)(((char *)(v13)) + 24) = v14;
    }
    return;
}

int8_t sub_142561670(int32_t a1)
{
    if (a1 > 1583542142) {
        if (a1 == 1583542143 || a1 == 2070634554) {
            return 1;
        }
    } else if (a1 == -1809912829 || a1 == -869063897) {
        return 1;
    }
    return 0;
}

uint64_t sub_1425616a0(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 == 0x941eec03) {
        v1 = 0x7bb444bb;
    } else if (a2 == 0xcc332327) {
        v1 = 0x4ab53832;
    } else if (a2 != 0x5e62ef7f) {
        v1 = a2 != 0x7b6b603a ? a2 : 0x1d98839f;
    } else {
        v1 = 0x8d12c1f;
    }
    *(uint32_u *)a1 = v1;
    return v1;
}

int8_t sub_1425616e0(uint32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1 != 0xae14b738 && a1 != 0x3a38606a && a1 != 0x6378d9b9) {
        v1 = 0;
    }
    return v1;
}

void sub_142561700(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2 == 0xae14b738 ? 0x947bd169 : (a2 == 0x6378d9b9 ? 0x947bd169 : (a2 == 0x3a38606a ? 0x947bd169 : a2));
    return;
}

int32_t sub_142561730(void *a1, struct s_142561730_1 *a2, void *a3, uint64_t a4)
{
    uint64_t rdi;
    uint128_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v23, v26, v29, v36;
    struct s_142561730_34 *v8;
    uint64_t v9, v12, v13, v15, v18, v20, v21, v22, v24, v25, v27;
    uint8_t v16, v17, v19, v28, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40;
    uint8_t local_d8;
    uint8_t local_d7;
    uint8_t local_d6;
    uint8_t local_d5;
    uint8_t local_d4[4];
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint8_t local_c0[20];
    uint8_t local_a8[96];

    v1 = *(uint128_u *)a2;
    local_c8 = (uint64_t)a1;
    *(uint128_t *)&local_a8[80] = v1;
    v2 = a2->f0x10_32;
    v3 = a2->f0x18_32;
    v4 = a2->f0x1c_32;
    v5 = a2->f0x24_32;
    v6 = a2->f0x28_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        a4 = (uint32_t)a4;
        sub_1455db994();
        rdi = a4;
    }
    *(uint128_t *)local_a8 = *(uint128_t *)&local_a8[80];
    v7 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_a8[16] = v2;
    *(uint32_u *)&local_a8[24] = v3;
    *(uint32_u *)&local_a8[28] = v5;
    *(uint32_u *)&local_a8[32] = v3;
    *(uint32_u *)&local_a8[36] = v5;
    *(uint32_u *)&local_a8[40] = v4;
    *(uint32_u *)&local_a8[44] = v6;
    *(uint32_u *)&local_a8[48] = a4;
    *(uint32_u *)&local_a8[52] = 8;
    *(uint8_t *)&local_a8[64] = 0;
    *(uint32_u *)&local_a8[60] = v7;
    *(uint32_u *)&local_a8[56] = v7;
    if (*(uint32_u *)a3 == 0 || (uint32_t)a4 == 0xe9fc9262 || (uint32_t)a4 == 0xc6d8ca41) {
        v8 = (struct s_142561730_34 *)local_c8;
        v9 = sub_14255e9d0(v8, (uint32_t)a4, v3, v5);
        if (__builtin_expect(!!((uint32_t)v9 == 0), 0)) {
            v10 = (rdi & 0xffffffffffffff00) | 1;
            sub_141df1cf0(v8, ((struct s_1401eac40_0 *)(local_a8)), 1);
            return v10;
        }
    } else {
        v11 = a2->f0x18_32;
        local_cc = a4;
        v12 = sub_140087aa0(v11);
        v13 = sub_140087aa0(a2->f0x24_32);
        v14 = a2->f0x18_32;
        rdi = (uint32_t)v13;
        v15 = sub_1401eab30(v14);
        local_d0 = (uint32_t)sub_1401eab30(a2->f0x24_32);
        v16 = a2->f0x28_32 == 0;
        v17 = v16;
        local_d6 = v14 != 0;
        if (v14 == 0) {
            *(uint32_u *)local_d4 = 0;
        } else {
            v18 = sub_14300d280(v14);
            *(uint32_u *)local_d4 = (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & v16);
        }
        v8 = (struct s_142561730_34 *)local_c8;
        local_d8 = v16;
        v19 = (uint8_t)v15 & v16;
        local_d7 = (uint8_t)v12 ^ 1;
        sub_141f87ec0(*(uint64_u *)(v8->f0x28_64 + 8), ((struct s_140003340_34 *)(local_c0)));
        v20 = a2->f0x0_64;
        local_d5 = v12;
        if (v20 != 0) {
            v21 = a2->f0x8_64;
            if (v21 != 0) {
                if (v21 != *(uint64_u *)&local_c0[8]) goto L_b16;
                v17 = 1;
                if (v20 == *(uint64_u *)local_c0) goto L_b18;
                goto L_b16;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0 && (*(uint64_u *)local_c0 == 0 || *(uint64_u *)&local_c0[8] == 0)), 0)) {
            v22 = sub_144fc2ca0(*(uint32_u *)&local_c0[16]);
            v17 = 1;
            if ((uint8_t)v22 != 0) goto L_b18;
        }
    L_b16:
        v23 = a2->f0x10_32;
        if ((uint8_t)sub_144fc2ca0(v23) == 0) {
            v17 = v23 == *(uint32_u *)&local_c0[16];
        } else {
            v17 = 0;
        }
    L_b18:
        v24 = *(uint64_u *)(v8->f0x28_64 + 8);
        v25 = sub_1413745f0(v24);
        v26 = *(uint32_u *)(((char *)(sub_145310cd0(v24))) + 156);
        v27 = ((uint64_t)(sub_144ef6800(v26, 1)));
        v28 = local_d5;
        v29 = local_d0;
        v30 = (uint8_t)v13 ^ 1;
        v31 = (((uint8_t)v25 ^ 1) | *(uint8_t *)local_d4) & (v28 & v30);
        v32 = (uint8_t)v27 ^ 1;
        v33 = v32 | v19;
        v34 = ((uint8_t)v13 | local_d7 | v32) ^ 1;
        if (((v30 | (uint8_t)v29 | (uint8_t)v27) & 1) == 0) {
            v35 = 1;
        } else {
            v35 = (v19 & (uint8_t)v25) | (v17 & (uint8_t)v15 & (a2->f0x28_32 == 1));
        }
        v36 = local_cc;
        v37 = v31 & v33;
        v38 = v34 | (uint8_t)v29;
        if (__builtin_expect(!!((((uint8_t)v15 | v32) & 1) == 0), 0)) {
            v39 = ((uint8_t)v29 ^ 1) & (uint8_t)v13;
        } else {
            v39 = 0;
        }
        v40 = local_d8;
        if (((v38 | v37) & 1) != 0) {
            v9 = v37 != 0 ? (uint32_t)1 : 18;
        } else {
            if (__builtin_expect(!!(((v35 | v39) & 1) == 0), 0)) {
                if (__builtin_expect(!!((local_d6 & local_d7 & v40) != 0 || ((v36 != 0xb8a68946) | v28 | (uint8_t)v13) == 0), 1)) {
                    v10 = (rdi & 0xffffffffffffff00) | 1;
                    sub_141df1cf0(v8, ((struct s_1401eac40_0 *)(local_a8)), 1);
                    return v10;
                }
                return 0;
            }
            v9 = 2;
        }
    }
    sub_141f87a00(v8, (uint32_t)v9);
    v10 = (rdi & 0xffffffffffffff00) | 1;
    sub_141df1cf0(v8, ((struct s_1401eac40_0 *)(local_a8)), 1);
    return v10;
}

void sub_142561a80(void *a1, uint32_t a2)
{
    if ((uint8_t)sub_142561670(a2) != 0) {
        sub_1425616a0(a1, a2); return;
    }
    if ((uint8_t)sub_1425616e0(a2) == 0) {
        *(uint32_u *)a1 = a2;
        return;
    }
    sub_142561700(a1, a2); return;
}

void sub_142561ad0(struct s_142561ad0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v10;
    struct s_141df1c30_1 *v2, *v9;
    void *v3, *v11, *v12, *v15, *v16;
    uint64_t v8, v13, v14, v18, v20;
    v256_t v17;
    struct s_142561ad0_32 *v19;
    uint8_t local_58[16];

    a1->f0x139_8 = 1;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141df1c30_1 *)a1->f0x8_64;
    v3 = ((char *)((void *)v2)) + (uint64_t)(v1 - 1) * 72;
    v4 = *(uint32_u *)(((char *)(v3)) + 32);
    v5 = *(uint32_u *)(((char *)(v3)) + 36);
    v6 = *(uint32_u *)(((char *)(v3)) + 48);
    v7 = *(uint32_u *)(((char *)(v3)) + 52);
    v8 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
    do {
        sub_141df1c30(a1, v2, 7);
        v2 = ((struct s_1401eac40_0 *)(((char *)((void *)v2)) + 72));
        v8 = v8 - 72;
    } while (v8 != 0);
    v9 = (struct s_141df1c30_1 *)a1->f0x8_64;
    v10 = a1->f0x4_32;
    *(uint128_t *)local_58 = 0;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_145cb0140(((struct s_140057970_32 *)(local_58)), v10);
        v11 = *(ptr_u *)&local_58[8];
        v12 = ((char *)((void *)v9)) + 24;
        v13 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 6);
        v14 = 0;
        do {
            v15 = ((char *)(v11)) + v14;
            if (v15 != NULL) {
                v16 = ((char *)(v12)) + v14;
                *(uint128_u *)v15 = *(uint128_u *)(((char *)(v16)) - 24);
                *(uint32_u *)(((char *)(v15)) + 16) = *(uint32_u *)(((char *)(v16)) - 8);
                v17 = *(v256_u *)v16;
                *(v256_u *)(((char *)(v15)) + 33) = *(v256_u *)(((char *)(v16)) + 9);
                *(v256_u *)(((char *)(v15)) + 24) = v17;
            }
            v14 = v14 + 72;
        } while (v13 != v14);
        v18 = 0;
        do {
            sub_141df1cf0(a1, ((struct s_1401eac40_0 *)(((char *)(v11)) + v18)), 1);
            v18 = v18 + 72;
        } while (v13 != v18);
    } else {
        v11 = NULL;
    }
    v19 = (struct s_142561ad0_32 *)a1->f0x20_64;
    if (v19 != NULL) {
        if (v7 != 3) {
            v20 = (uint32_t)sub_14255e9d0(a1, v6, v4, v5);
        } else {
            v20 = *(uint32_u *)(v19->f0x28_64 + 4);
        }
        sub_141f87a00(a1, v20);
    }
    sub_1412d6d00(a1, 7);
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    return;
}

int32_t sub_142561c40(uint32_t a1, struct s_141f87d90_1 *a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v9, v10, v12, v16, v19, v20, v25, v26, v27, v31, v32;
    struct s_140394890_0 *v2;
    struct s_142561c40_32 *v3;
    struct s_142561c40_33 *v4;
    uint64_t v7, v8, v11, v14, v21, v22, v24, v29, v34, v35;
    struct s_142561c40_34 *v13;
    bool v15, v30;
    struct s_142561c40_35 *v17;
    float v18;
    void *v23;
    struct s_142561c40_36 *v28;
    struct s_142561c40_37 *v33;
    uint8_t local_90[64];
    uint8_t local_50[16];

    sub_141f87d90(a1, a2, ((struct s_141f87d90_2 *)(local_50)));
    if (*(uint32_u *)&local_50[4] == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_1400ff730_0 *)(*(ptr_u *)*(uint64_u *)&local_50[8]));
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_142561c40_32 *)sub_140a0d8c0(v2);
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v4 = (struct s_142561c40_33 *)v3->f0x40_64;
                *(uint64_u *)&local_90[32] = 0x3f80000000000000;
                *(ptr_u *)local_90 = v4;
                *(uint64_u *)&local_90[40] = 0x7ea9dfc47ea9dfc4;
                *(uint32_u *)&local_90[48] = a3;
                v5 = v4->f0x1c_32;
                *(uint64_u *)&local_90[24] = 0;
                *(uint64_u *)&local_90[8] = 0xffffffff;
                *(uint64_u *)&local_90[16] = 0xffffffffffffffff;
                v6 = v5 & 0x7fffffff;
                if (v6 == 0) {
                    v1 = 0;
                } else {
                    *(uint64_u *)&local_90[56] = v6;
                    v7 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6);
                    v8 = 0;
                    v9 = 0;
                    v10 = 0;
                    v11 = 0;
                    for (;;) {
                        v12 = (int32_t)(v8 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v8 & 0x1f);
                        if ((v12 & v9) == 0) {
                            v13 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_90));
                            v14 = v13->f0x20_64;
                            v15 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_90)), ((struct s_1400525e0_35 *)((v14 != 1 ? v14 + (uint64_t)v13 + 32 : 0) + v11))) != 0;
                            if (v15) {
                                v16 = v12;
                            } else {
                                v16 = 0;
                            }
                            if (v15) break;
                            v9 = v9 | v12;
                            v10 = v10 | v16;
                        } else if ((v12 & v10) != 0) break;
                        v11 = v11 + 80;
                        if (v7 == v11) {
                            v8 = *(uint64_u *)&local_90[56];
                            break;
                        }
                        v8 = v8 + 1;
                    }
                    v17 = ((struct s_140014650_34 *)(*(ptr_u *)local_90));
                    v18 = *(float_u *)&local_90[32];
                    v19 = v17->f0x1c_32;
                    *(uint32_u *)&local_90[16] = v8;
                    v20 = v19 & 0x7fffffff;
                    if (!(v18 > 0.0f)) {
                        v21 = 0;
                    } else {
                        if (v20 == 0) {
                            v1 = 0;
                            goto L_b32;
                        }
                        v22 = v17->f0x20_64;
                        v23 = (void *)((v22 == 1 ? 0 : v22 + (uint64_t)v17 + 32) + 72);
                        v21 = 0;
                        for (;;) {
                            if (*(float_u *)v23 >= v18) break;
                            v21 = v21 + 1;
                            if (v20 == v21) {
                                v21 = 0;
                                break;
                            }
                            v23 = ((char *)(v23)) + 80;
                        }
                    }
                    *(uint32_u *)&local_90[12] = v21;
                    *(uint32_u *)&local_90[8] = 0xffffffff;
                    *(uint32_u *)&local_90[28] = 0;
                    *(uint64_u *)&local_90[20] = 0xffffffff;
                    if (v20 == 0) {
                        v1 = 0;
                    } else {
                        v24 = 0;
                        v25 = 0;
                        v26 = 0;
                        for (;;) {
                            v27 = (int32_t)(v24 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v24 & 0x1f);
                            if ((v27 & v25) == 0) {
                                v28 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_90));
                                v29 = v28->f0x20_64;
                                v30 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_90)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v21 + v24) % v20) * 80 + (v29 != 1 ? v29 + (uint64_t)v28 + 32 : 0)))) != 0;
                                v31 = v30 ? v27 : 0;
                                if (v30) break;
                                v25 = v25 | v27;
                                v26 = v26 | v31;
                            } else if ((v27 & v26) != 0) break;
                            v32 = (uint32_t)v24 + 1;
                            if (v20 == v32) {
                                v24 = v20;
                                break;
                            }
                            v24 = v32;
                        }
                        v33 = ((struct s_140014650_34 *)(*(ptr_u *)local_90));
                        if ((uint32_t)v24 >= (v33->f0x1c_32 & 0x7fffffff)) {
                            v1 = 0;
                        } else {
                            v34 = v33->f0x20_64;
                            v1 = (v34 != 0xffffffffffffffe0 - (uint64_t)v33) & (v34 != 1);
                        }
                    }
                }
            }
        }
    }
L_b32:
    v35 = *(uint64_u *)&local_50[8];
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    return v1;
}

int8_t sub_142561ec0(struct s_142561ec0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1401b5d90(((struct s_140088f00_0 *)(a1)));
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x8_32 == a2;
    }
    return v2;
}

void sub_142561ef0(struct s_142561ef0_0 *a1, uint32_t a2, struct s_142561ef0_2 *a3, void *a4)
{
    struct s_142561ef0_32 *v1, *v10;
    uint32_t v2, v3, v4, v8, v9;
    uint64_t v5, v6, v11;
    uint8_t v7;

    if (a1->f0x4_32 == 0) {
        return;
    }
    if ((uint8_t)sub_140087aa0(*(uint32_u *)a4) == 0) {
        return;
    }
    if (a2 == 4) {
        v1 = (struct s_142561ef0_32 *)a1->f0x8_64;
        v2 = *(uint32_u *)a4;
        if (v2 != v1->f0x18_32 || a1->f0xbc_32 != 4) {
            return;
        }
        v3 = v2;
    } else {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            return;
        }
        v1 = (struct s_142561ef0_32 *)a1->f0x8_64;
        v4 = *(uint32_u *)a4;
        if (v4 != v1->f0x1c_32) {
            return;
        }
        if (a1->f0xbc_32 != 0) {
            return;
        }
        v3 = v4;
    }
    v5 = a1->f0xa0_64;
    if (v5 != 0) {
        v6 = a1->f0xa8_64;
        if (v6 != 0) {
            if (v6 != a3->f0x8_64) goto L_b19;
            if (v5 != a3->f0x0_64) goto L_b19;
            v7 = 1;
            goto L_b13;
        }
    }
    if ((uint8_t)sub_144fc2ca0(a1->f0xb0_32) != 0 && (a3->f0x0_64 == 0 || a3->f0x8_64 == 0)) {
        v8 = a3->f0x10_32;
        if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(v8) != 0), 0)) {
            v7 = 1;
            goto L_b13;
        }
    }
L_b19:
    v9 = a1->f0xb0_32;
    if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(v9) != 0), 1)) {
        return;
    }
    v7 = v9 == a3->f0x10_32;
L_b13:
    if (v7 != 0 && a1->f0xb8_32 == v3) {
        sub_141df1c30(a1, v1, 7);
        v10 = (struct s_142561ef0_32 *)a1->f0x8_64;
        v11 = sub_14255e9d0(a1, v10->f0x30_32, v10->f0x18_32, v10->f0x1c_32);
        sub_141f87a00(a1, (uint32_t)v11);
        sub_1412d6d00(a1, 7);
        sub_140da9ae0(a1); return;
    }
    return;
}

int8_t sub_142562050(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 5;
    v2 = 0;
    for (;;) {
        v3 = ((char *)(a2)) + v2;
        if (*(uint32_u *)(((char *)(v3)) + 4) >= 2 && *(uint8_t *)(((char *)(v3)) + 30) != 0) break;
        v2 = v2 + 32;
        if (v1 == v2) {
            return 0;
        }
    }
    return 1;
}

void sub_142562080(struct s_142562080_0 *a1)
{
    a1->f0x18_64 = ((uint64_t)(sub_140081790(a1->f0x20_32)));
    return;
}

int32_t sub_1425620a0(struct s_1425620a0_0 *a1)
{
    uint64_t rsi;
    struct s_1425620a0_32 *v1;
    struct s_1425620a0_33 *v2;
    uint32_t v3;
    struct s_1425620a0_34 *v4;

    v1 = (struct s_1425620a0_32 *)a1->f0x0_64;
    if (v1 == NULL || a1->f0x48_64 == 0) {
        return 0;
    }
    if ((a1->f0x114_8 & 4) != 0) {
        return 0;
    }
    v2 = (struct s_1425620a0_33 *)sub_1450ab0d0(v1->f0x9c_32);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = (struct s_1425620a0_34 *)v2->f0x10_64;
    if (sub_140c59a70(v4->f0x60_32, ((void *)(v4->f0x68_64)), ((struct s_1401eb240_34 *)(((char *)((void *)a1)) + 48))) == 0) {
        return v3;
    }
    if ((uint8_t)sub_140299090(v2) == 0) {
        return v3;
    }
    a1->f0x114_8 = a1->f0x114_8 | 4;
    return 0;
}

void sub_142562110(struct s_142562110_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x20_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_142562120(struct s_142562120_0 *a1)
{
    struct s_142562120_32 *v1, *v4, *v7, *v9;
    void *v2, *v3;
    uint64_t v5, v6, v8, v11;
    uint8_t v10;
    uint32_t v12;
    uint32_t local_2c;

    v1 = (struct s_142562120_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 128;
    v3 = (void *)sub_1401d89d0(((struct s_1401eb240_34 *)(v2)), v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142562120_32 *)a1->f0x0_64;
    if (v4 == NULL) {
        v5 = (uint64_t)&local_2c;
        v6 = 0;
        v7 = NULL;
    } else {
        v6 = ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(v2)), v4)));
        v5 = (uint64_t)&local_2c;
        v7 = v4;
    }
    sub_140dcf0a0(((void *)(v5)), ((void *)(v6)), v7);
    v8 = sub_141092ef0(((struct s_1400016d0_33 *)(a1->f0x0_64)), local_2c);
    v9 = (struct s_142562120_32 *)a1->f0x0_64;
    v10 = 1;
    if (v9 != NULL) {
        v11 = ((uint64_t)(sub_144f3a1d0(v9->f0x9c_32)));
        if (v11 != 0) {
            v12 = a1->f0xa0_32;
            if (v12 == -1) {
                sub_141ca2310(v3, 0); return;
            }
            v10 = (*(uint32_u *)(v11 + ((uint64_t)(v12 >> 5) << 2) + 5484) >> (v12 & 0x1f)) & 1;
        }
    }
    if (((uint8_t)v8 & v10) == 0) {
        sub_141ca2310(v3, 0); return;
    }
    sub_1427514e0(v3, v9); return;
}

void sub_142562210(struct s_142562210_0 *a1)
{
    struct s_142562210_32 *v1;
    struct s_142562210_33 *v2;
    uint32_t v3;
    struct s_1412e0540_0 *v4;

    sub_142562080(((struct s_140668bc0_1 *)(((char *)((void *)a1)) + 8)));
    sub_142562080(((struct s_140668bc0_1 *)(((char *)((void *)a1)) + 48)));
    sub_142562080(((struct s_140668bc0_1 *)(((char *)((void *)a1)) + 88)));
    sub_140b9be50(((char *)(sub_144f3a1d0(*(uint32_u *)(a1->f0x0_64 + 156)))) + 5136, 0xffffffff);
    v1 = (struct s_142562210_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_142562210_33 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)a1)) + 128)), v1);
        if (v2 != NULL) {
            v3 = v2->f0x9c_32;
            if (sub_144eaa5a0(v3) != 0) {
                v4 = (struct s_1412e0540_0 *)sub_14523f870(v3);
                sub_1412e0540(v4, ((struct s_14003aff0_32 *)(a1->f0x20_64)), __noarg); return;
            }
        }
    }
    return;
}

void sub_1425622a0(struct s_1425622a0_0 *a1)
{
    uint128_t xmm7;
    struct s_1425622a0_32 *v1;
    uint128_t v2, v24, v25, v26, v27, v32, v33, v34, v35, v40, v41, v42, v43, v48, v49, v50, v51;
    uint32_t v3, v5, v17, v53;
    void *v4, *v6, *v12, *v18, *v21, *v22, *v23, *v29, *v30, *v31, *v37, *v38, *v39, *v45, *v46, *v47,
        *v52;
    struct s_1401d89d0_1 *v7;
    struct s_1425622a0_33 *v8;
    struct s_1425622a0_34 *v9;
    uint64_t v10, v13, v16, v19, v20, v28, v36, v44;
    uint16_t v11;
    uint8_t v14;
    struct s_1425622a0_35 *v15;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_147647da0));
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = v_eq32x4(xmm7, xmm7);
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0xffffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b53;
        v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
        if (v7 == NULL) goto continue_b53;
        v8 = (struct s_1425622a0_33 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)(v6)) + 128)), v7);
        if (v8 == NULL) goto continue_b53;
        v9 = (struct s_1425622a0_34 *)v8->f0x20_64;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = v9->f0x60_64;
        }
        v12 = (void *)a1->f0x0_64;
        v11 = a1->f0x8_16;
        if (v11 != 0) {
            v13 = 0;
            v14 = 0;
            do {
                v15 = ((struct s_14001b020_1 *)(((char *)(v12)) + (v13 << 4)));
                while (v15->f0x0_64 != v10) {
                    v13 = v13 + 1;
                    if (v11 == v13) {
                        if ((v14 & 1) != 0) goto continue_b53;
                        goto L_14256238a;
                    }
                    v15 = ((struct s_14001b020_1 *)(((char *)((void *)v15)) + 16));
                }
                v15->f0x8_32 = v15->f0x8_32 + 1;
                v13 = v13 + 1;
                v14 = 1;
            } while (v13 != v11);
            goto continue_b53;
        }
    L_14256238a:
        if (v11 != a1->f0xa_16) {
            v16 = v11;
        } else {
            v17 = (uint64_t)v11 + 16;
            v18 = (void *)sub_144d9c140(8, v17 << 4);
            v19 = (uint32_t)v11 << 4;
            memcpy(v18, v12, v19);
            v20 = (uint64_t)v18 + v19;
            if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v20, 0) & 1) != 0) {
                *(uint64_u *)v20 = 0;
            }
            v21 = (void *)(v20 + 16);
            v22 = (void *)(v20 + 32);
            v23 = (void *)(v20 + 48);
            v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
            v25 = v_eq64x2(v_shuffle64x2((uint128_t)v20, (uint128_t)(uint64_t)v21, 0, 2), 0);
            if (((uint8_t)((v_shuffle32x4(v25, v25, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                *(uint64_u *)v21 = 0;
            }
            v26 = (uint64_t)v24;
            if (((uint8_t)((v_eq64x2(v_shuffle64x2(v26, v26, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                *(uint64_u *)v22 = 0;
            }
            v27 = v_eq64x2(v24, 0);
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                *(uint64_u *)v23 = 0;
            }
            v28 = v20 + 64;
            if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v28, 0) & 1) != 0) {
                *(uint64_u *)v28 = 0;
            }
            v29 = (void *)(v20 + 80);
            v30 = (void *)(v20 + 96);
            v31 = (void *)(v20 + 112);
            v32 = v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)(uint64_t)v31, 0, 2);
            v33 = v_eq64x2(v_shuffle64x2((uint128_t)v28, (uint128_t)(uint64_t)v29, 0, 2), 0);
            if (((uint8_t)((v_shuffle32x4(v33, v33, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                *(uint64_u *)v29 = 0;
            }
            v34 = (uint64_t)v32;
            if (((uint8_t)((v_eq64x2(v_shuffle64x2(v34, v34, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                *(uint64_u *)v30 = 0;
            }
            v35 = v_eq64x2(v32, 0);
            if (((uint8_t)((v_shuffle32x4(v35, v35, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                *(uint64_u *)v31 = 0;
            }
            v36 = v20 + 128;
            if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v36, 0) & 1) != 0) {
                *(uint64_u *)v36 = 0;
            }
            v37 = (void *)(v20 + 144);
            v38 = (void *)(v20 + 160);
            v39 = (void *)(v20 + 176);
            v40 = v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)(uint64_t)v39, 0, 2);
            v41 = v_eq64x2(v_shuffle64x2((uint128_t)v36, (uint128_t)(uint64_t)v37, 0, 2), 0);
            if (((uint8_t)((v_shuffle32x4(v41, v41, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                *(uint64_u *)v37 = 0;
            }
            v42 = (uint64_t)v40;
            if (((uint8_t)((v_eq64x2(v_shuffle64x2(v42, v42, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                *(uint64_u *)v38 = 0;
            }
            v43 = v_eq64x2(v40, 0);
            if (((uint8_t)((v_shuffle32x4(v43, v43, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                *(uint64_u *)v39 = 0;
            }
            v44 = v20 + 192;
            if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v44, 0) & 1) != 0) {
                *(uint64_u *)v44 = 0;
            }
            v45 = (void *)(v20 + 208);
            v46 = (void *)(v20 + 224);
            v47 = (void *)(v20 + 240);
            v48 = v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)(uint64_t)v47, 0, 2);
            v49 = v_eq64x2(v_shuffle64x2((uint128_t)v44, (uint128_t)(uint64_t)v45, 0, 2), 0);
            if (((uint8_t)((v_shuffle32x4(v49, v49, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                *(uint64_u *)v45 = 0;
            }
            v50 = (uint64_t)v48;
            if (((uint8_t)((v_eq64x2(v_shuffle64x2(v50, v50, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                *(uint64_u *)v46 = 0;
            }
            v51 = v_eq64x2(v48, 0);
            if (((uint8_t)((v_shuffle32x4(v51, v51, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                *(uint64_u *)v47 = 0;
            }
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            a1->f0xa_16 = v17;
            a1->f0x0_64 = (uint64_t)v18;
            v16 = a1->f0x8_16;
            v12 = v18;
        }
        a1->f0x8_16 = v16 + 1;
        v52 = ((char *)(v12)) + ((uint32_t)(uint16_t)v16 << 4);
        *(uint64_u *)v52 = v10;
        *(uint32_u *)(((char *)(v52)) + 8) = 1;
    continue_b53:
        v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_147647da0));
        v53 = v3 + 1;
        v3 = v53;
    } while (v3 < v1->f0xc_32);
    return;
}

void sub_142562710(void *a1, uint32_t a2)
{
    if (a2 <= 1) {
        *(uint128_u *)(((char *)(a1)) + ((uint64_t)a2 << 4)) = *(uint128_t *)&g_14abb6900;
    }
    return;
}

int32_t sub_142562730(struct s_142562730_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6;
    struct s_1425620a0_0 *v5;

    v1 = a1->f0x80_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = v1;
        v2 = 0;
        do {
            v5 = ((struct s_1425620a0_0 *)(*(ptr_u *)(a1->f0x78_64 + (v3 << 3))));
            if (v5 != NULL) {
                v6 = sub_1425620a0(v5);
                v4 = a1->f0x80_16;
                v2 = (uint32_t)((v6 & 0xffffffffffffff00) | (((uint8_t)v6 | (uint8_t)v2) & 1));
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_142562790(struct s_142562790_0 *a1)
{
    int16_t v1;
    uint64_t v2;
    void *v3, *v5;
    struct s_1401d89d0_1 *v4;

    v1 = a1->f0x80_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x78_64 + (v2 << 3));
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
        if (v4 == NULL) goto continue_b5;
        v5 = ((char *)(v3)) + 128;
        if (sub_1401d89d0(((struct s_1401eb240_34 *)(v5)), v4) != 0) {
            sub_141400930(((struct class_1462e6510 *)(sub_1401d89d0(((struct s_1401eb240_34 *)(v5)), ((struct s_1400016d0_33 *)(*(uint64_u *)v3))))), (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
    continue_b5:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_142562800(struct s_142562800_0 *a1)
{
    int16_t v1;
    uint64_t v2;
    struct s_142562800_32 *v3;
    struct s_1401d89d0_1 *v4;
    void *v5;

    v1 = a1->f0x80_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_142562120_0 *)(*(ptr_u *)(a1->f0x78_64 + (v2 << 3))));
        v4 = (struct s_1401d89d0_1 *)v3->f0x0_64;
        if (v4 == NULL) goto continue_b6;
        v5 = ((char *)((void *)v3)) + 128;
        if (sub_1401d89d0(((struct s_1401eb240_34 *)(v5)), v4) != 0 && v3->f0xa0_32 <= 1) {
            sub_141400930(((struct class_1462e6510 *)(sub_1401d89d0(((struct s_1401eb240_34 *)(v5)), ((struct s_1400016d0_33 *)(v3->f0x0_64))))), 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
    continue_b6:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_142562880(struct s_142562880_0 *a1, void *a2, struct s_140532b80_3 *a3)
{
    uint64_t v1, v2;
    uint8_t local_44[28];

    v1 = ((uint64_t)(sub_1404dd470(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 != 0) {
        if ((uint8_t)sub_142ee51b0(((struct s_14194d230_0 *)(v1 + 400)), a2, a3) != 0) {
            return;
        }
    }
    *(uint32_u *)local_44 = 0;
    *(uint64_u *)&local_44[8] = 0;
    *(uint64_u *)&local_44[13] = 0;
    *(uint8_t *)&local_44[21] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_44[24] = 1;
    *(uint8_t *)&local_44[12] = 1;
    *(uint8_t *)&local_44[4] = 0;
    *(uint8_t *)&local_44[7] = *(uint8_t *)(((char *)(a2)) + 7);
    *(uint8_t *)&local_44[5] = *(uint8_t *)(((char *)(a2)) + 5);
    *(uint8_t *)&local_44[6] = *(uint8_t *)(((char *)(a2)) + 6);
    *(uint8_t *)&local_44[13] = *(uint8_t *)(((char *)(a2)) + 13);
    v2 = sub_142562970(a1, a3, ((struct s_14014ede0_33 *)(local_44)));
    *(uint8_t *)&local_44[5] = 1;
    if ((uint8_t)v2 != 0) {
        return;
    }
    sub_1416fc6a0(a1, a3, ((struct s_14014ede0_33 *)(local_44)), 1);
    return;
}

uint64_t sub_142562970(struct s_142562970_0 *a1, struct s_140532b80_3 *a2, struct s_141323950_1 *a3)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_14255d620(((struct s_1400016d0_33 *)(a1->f0x10_64)), a3)));
    if (v1 != 0) {
        v2 = ((uint64_t)(sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156))));
        if (v2 != 0) {
            return ((uint64_t)(sub_140532b80(((void *)(v2 + 16)), ((void *)(v1 + 32)), 0, a2)));
        }
    }
    return 0;
}

uint64_t sub_1425629d0(struct s_1454739b0_0 *a1)
{
    return ((uint64_t)(sub_1454739b0(a1, 0)));
}

uint64_t sub_1425629e0(struct s_145097680_0 *a1, uint32_t a2)
{
    return sub_1406d4070(a1, a2);
}

void *sub_1425629f0(struct s_145097680_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1425629f0_32 *v2;
    struct s_1425629f0_36 *v3;
    uint16_t v4, v6;
    struct s_1425629f0_34 *v5;

    if (a2 == -1) {
        return NULL;
    }
    v1 = ((uint64_t)(sub_145097680(a1, a2)));
    if (v1 != 0) {
        return (void *)v1;
    }
    v2 = (struct s_1425629f0_32 *)sub_145097680(a1, 0);
    if (v2 == NULL) {
        return NULL;
    }
    if (a2 - 9 < 2) {
        v3 = ((struct s_140d23920_36 *)(*(ptr_u *)(((char *)(sub_1450976f0(((struct s_1401ee830_0 *)(v2->f0x20_64)), ((struct s_1401ee830_0 *)(v2->f0x70_64))))) + 16)));
        v4 = v3->f0x348_32;
        if (((uint8_t)v4 & 0x10) != 0 || (v3->f0x34c_8 & 0x20) != 0) {
            return (v4 >> 10) & 1 ? (void *)v2 : NULL;
        }
    } else if (a2 - 2 <= 1) {
        v5 = ((struct s_140d23920_36 *)(*(ptr_u *)(((char *)(sub_1450976f0(((struct s_1401ee830_0 *)(v2->f0x20_64)), ((struct s_1401ee830_0 *)(v2->f0x70_64))))) + 16)));
        v6 = v5->f0x348_32;
        if (((uint8_t)v6 & 0x10) != 0 || (v5->f0x34c_8 & 0x20) != 0) {
            return (v6 >> 10) & 1 ? NULL : (void *)v2;
        }
    }
    return NULL;
}

int32_t sub_142562aa0(struct s_142562aa0_0 *a1, int32_t a2, uint8_t a3)
{
    uint32_t v1, v7;
    uint64_t v2, v5, v8, v10, v11;
    struct s_142562aa0_33 *v3;
    struct s_142562aa0_34 *v4;
    struct s_142562aa0_35 *v6;
    struct s_142562aa0_37 *v9;
    uint128_t local_48;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 18) & 8) != 0 || (*(uint8_t *)(v2 + 158) & 8) != 0) {
            return 0;
        }
    }
    v3 = (struct s_142562aa0_33 *)sub_144da10f0(v1);
    if (v3 != NULL) {
        if (__builtin_expect(!!(sub_144f3ea40(((struct class_146628a10 *)(v3->f0x658_64)), 340) != 0), 0)) {
            return 0;
        }
    }
    v4 = (struct s_142562aa0_34 *)sub_145097680(a1, (uint32_t)a2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((uint64_t)(sub_1450e1520(v1)));
    if (v5 != 0) {
        if (__builtin_expect(!!(a2 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0), 0)) {
            v6 = (struct s_142562aa0_35 *)&g_14ab6c948;
        } else {
            v6 = (struct s_142562aa0_35 *)(v5 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a2 << 2)) * 40 + 136);
        }
        if (a3 == 0) {
            v5 = sub_141415bf0(v4);
            if ((uint8_t)v5 != 0 || (v6->f0x24_8 & 1) != 0) {
                return 0;
            }
        }
        if (v6->f0x0_64 != v6->f0x8_64) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
    }
    v7 = *(uint32_u *)(v4->f0x0_64 + 156);
    local_48 = *(uint128_u *)(((char *)((void *)v4)) + 8);
    if (__builtin_expect(!!((uint8_t)sub_140533930(v7, &local_48) == 0), 1)) {
        v8 = sub_141f88670(a1, v4);
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_142562aa0_37 *)sub_145097680(a1, (uint32_t)v8);
            if ((((void *)v9 == v4) | (v9 == NULL)) == 0) {
                v10 = sub_1401ee830(((struct s_1401ee830_0 *)(v4->f0x20_64)));
                v11 = sub_1401ee830(((struct s_1401ee830_0 *)(v9->f0x20_64)));
                if ((uint32_t)v10 != (uint32_t)v11) {
                    return (v11 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    return sub_140e1fe20(v4);
}

void sub_142562c20(struct s_142562c20_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_142562c20_32 *v1;
    struct s_142562c20_33 *v2;
    struct s_142562c20_35 *v3;
    uint32_t v4, v7;
    struct s_142562c20_37 *v5;
    uint128_t v6;
    uint64_t v8;
    uint128_t local_98;
    uint8_t local_80[48];
    uint8_t local_50[32];

    v1 = (struct s_142562c20_32 *)sub_140087ad0(a1, a3);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)a2 != 0) {
        v2 = (struct s_142562c20_33 *)sub_140e0a070(v1);
        if (v2 != NULL) {
            v3 = ((struct s_1400b2bd0_32 *)(*(ptr_u *)(v2->f0x28_64 + 40)));
            v4 = *(uint32_u *)(v3->f0x10_64 + 844);
            if (!((v4 >> 18) & 1)) {
                if (!((v4 >> 30) & 1)) goto L_b8;
                v5 = (struct s_142562c20_37 *)a1->f0x10_64;
                if (v5 == NULL) goto L_b8;
                if ((uint8_t)sub_14179f7e0(((struct class_146396d00 *)(*(uint64_u *)(((char *)(sub_1450ab0f0(v5->f0x9c_32))) + 24) + 400)), v3) == 0) goto L_b8;
            }
            v6 = *(uint128_u *)(((char *)((void *)v1)) + 8);
            local_98 = v6;
            v7 = v1->f0x18_32;
            *(ptr_u *)local_80 = a1;
            *(uint128_u *)&local_80[8] = v6;
            *(ptr_u *)local_50 = local_80;
            *(ptr_u *)&local_50[8] = (void *)sub_142562d90;
            *(ptr_u *)&local_50[16] = (void *)sub_142562e20;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            *(uint32_u *)&local_80[24] = v7;
            *(uint32_u *)&local_80[32] = a3;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
            v1->f0x114_8 = v1->f0x114_8 & 0xf7;
            return;
        }
    }
L_b8:
    v8 = ((uint64_t)(sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156))));
    if ((((uint8_t)a4 ^ 1) | (v8 == 0)) == 0) {
        *(uint32_u *)&local_80[8] = 0;
        *(uint8_t *)&local_80[12] = 0;
        *(uint16_u *)&local_80[13] = 257;
        *(uint64_u *)local_80 = 0x300000000;
        *(uint32_u *)&local_80[15] = 0;
        *(uint16_u *)&local_80[19] = 0;
        *(uint128_u *)&local_80[24] = 0;
        *(uint64_u *)&local_80[40] = 0;
        sub_141a84900(((void *)(v8 + 16)), a3, ((struct s_140532b80_3 *)(local_80)));
    }
    sub_1414f5a10(v1);
    v1->f0x114_8 = v1->f0x114_8 & 0xf7;
    return;
}

void sub_142562d90(struct s_142562d90_0 *a1)
{
    struct s_141db9c70_0 *v1;
    struct s_141db9c70_1 *v2;
    uint8_t local_49;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141db9c70_0 *)a1->f0x0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_49 = 24;
    local_38 = 0;
    v2 = (struct s_141db9c70_1 *)sub_140087ad0(v1, a1->f0x20_32);
    local_48 = *(uint128_u *)(((char *)((void *)a1)) + 8);
    sub_142525ef0(v1, &local_48, v2, &local_49, ((uint64_t)(&local_38)), 0, 1);
    return;
}

void sub_142562e20(struct s_142562e20_0 *a1, struct s_142562e20_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
        a1->f0x18_32 = a2->f0x18_32;
        a1->f0x20_32 = a2->f0x20_32;
    }
    return;
}

uint64_t sub_142562e50(struct s_145bb2730_0 *a1, struct s_1454164a0_2 *a2, void *a3, void *a4, uint16_t a5)
{
    uint16_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    return ((uint64_t)(sub_145bb2730(a1, a2, a3, &local_18, v1, 1, 0)));
}

uint64_t sub_142562e90(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint8_t local_68[48];
    uint8_t local_30[32];

    *(ptr_u *)local_68 = a1;
    *(uint128_u *)&local_68[8] = *(uint128_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)&local_68[24] = *(uint8_t *)a3;
    v1 = *(uint128_t *)a4;
    *(ptr_u *)local_30 = local_68;
    *(ptr_u *)&local_30[8] = (void *)sub_142562f20;
    *(ptr_u *)&local_30[16] = (void *)sub_142562f60;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint128_t *)&local_68[32] = v1;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)))));
}

uint64_t sub_142562f20(void *a1)
{
    struct s_145bb2730_0 *v1;
    uint128_t local_18;

    v1 = ((struct s_140407090_0 *)(*(ptr_u *)a1));
    local_18 = *(uint128_t *)(((char *)(a1)) + 32);
    return sub_142562e50(v1, ((struct s_1401eb240_34 *)(((char *)(a1)) + 8)), ((char *)(a1)) + 24, &local_18, 0);
}

void sub_142562f60(struct s_142562f60_0 *a1, struct s_142562f60_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x18_8 = 0;
    }
    a1->f0x18_8 = a2->f0x18_8;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    return;
}

int32_t sub_142562fe0(struct s_142563090_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2;
    uint8_t local_60[22];
    uint8_t local_48[48];

    v1 = a5;
    v2 = a6;
    *(uint32_u *)local_60 = 0;
    *(uint16_u *)&local_60[4] = 257;
    *(uint8_t *)&local_60[6] = a4;
    *(uint8_t *)&local_60[7] = 1;
    *(uint32_u *)local_48 = (uint32_t)(v1 ^ 1) << 1;
    *(uint64_u *)&local_48[4] = 3;
    *(uint32_u *)&local_48[12] = 0x10000;
    *(uint8_t *)&local_48[16] = 0;
    *(uint8_t *)&local_48[17] = a4 ^ 1;
    *(uint16_u *)&local_48[18] = 0;
    *(uint8_t *)&local_48[20] = 0;
    *(uint64_u *)&local_60[13] = 0;
    *(uint64_u *)&local_60[8] = 0;
    *(uint128_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[40] = 0;
    *(uint8_t *)&local_60[21] = 1;
    return sub_142563090(a1, a2, a3, ((uint64_t)(local_60)), ((uint64_t)(local_48)), v2);
}

int32_t sub_142563090(struct s_142563090_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    struct s_142563090_32 *v1;
    uint64_t v2, v4, v7, v9, v12, v17, v22, v24, v27, v28, v29, v30;
    void *v3, *v6, *v8, *v14, *v32, *v33;
    uint8_t v5, v10, v19;
    struct s_142563090_34 *v11;
    uint32_t v13, v15, v21, v25, v26;
    struct s_140a48530_1 *v16;
    struct s_142563090_35 *v18;
    struct s_142563090_36 *v20;
    struct s_142563090_33 *v23;
    struct s_140532b80_3 *v31;
    uint8_t local_69;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    v1 = (struct s_142563090_32 *)a1->f0x10_64;
    if (sub_144eda820(v1->f0x9c_32) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_1411bc390(v1) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_68 = a4;
    v3 = ((char *)((void *)a1)) + 208;
    a1->f0x152_8 = 1;
    local_69 = a2;
    local_60 = (uint64_t)a3 * 24 - 24;
    v4 = 0;
    v5 = a2;
    v2 = 0;
    do {
        if (a3 != -1 && local_60 != v4) goto continue_b32;
        v6 = ((char *)(v3)) + v4;
        v7 = *(uint64_u *)v6;
        v8 = ((char *)(v6)) + 8;
        v9 = *(uint64_u *)v8;
        if (((v9 != 0) & (v7 != 0)) != 1) {
            v10 = 0;
        } else {
            v11 = (struct s_142563090_34 *)sub_140b19220(*(uint32_u *)(a1->f0x10_64 + 156));
            v12 = (v7 ^ v11->f0x0_64) | (v9 ^ v11->f0x8_64);
            v10 = v12 != 0;
        }
        v13 = a6;
        v14 = ((char *)(v6)) + 16;
        v15 = *(uint32_u *)v14;
        if (((((v15 == v13) | ((v15 == 0) | (v13 == 0))) & v10) | v5) != 1) goto continue_b32;
        v16 = (struct s_140a48530_1 *)sub_140c59a30(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_1401eb240_34 *)(v6)));
        if ((uint8_t)sub_140a48530(((struct s_1400016d0_33 *)(a1->f0x10_64)), v16, ((void *)(local_68))) != 0) {
            v17 = sub_140087ad0(a1, 0);
            if (__builtin_expect(!!(v17 != 0), 0)) {
                v2 = *(uint128_u *)(((char *)((void *)v16)) + 32) == *(uint128_u *)(v17 + 8) ? 1 : (uint32_t)(uint8_t)v2;
            }
            if (((v10 ^ 1) | (v4 != -24)) == 0) {
                v18 = (struct s_142563090_35 *)local_68;
                if ((uint8_t)sub_140a48530(((struct s_1400016d0_33 *)(a1->f0x10_64)), v16, v18) != 0) {
                    if (__builtin_expect(!!(v18->f0x6_8 != 0), 0)) {
                        v19 = 0;
                    } else {
                        if ((uint8_t)sub_141fefcd0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
                            if ((uint8_t)sub_144fc0700(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                                v19 = 0;
                                goto L_b24;
                            }
                        }
                        v20 = (struct s_142563090_36 *)sub_140b6aa90(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                        if (__builtin_expect(!!(v20 == NULL), 1)) {
                            v19 = 0;
                        } else if ((v20->f0x34_8 & 0xa) == 0) {
                            v19 = 0;
                        } else {
                            v21 = v20->f0x8_32;
                            v22 = (uint64_t)v21 & 0x1ffff;
                            if (v22 != 0x1ffff) {
                                v23 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                                if (v23 == NULL) {
                                    v24 = 0;
                                    v19 = v24 != 0;
                                } else {
                                    v25 = v23->f0x30_32;
                                    v26 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                                    if ((((v21 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) != 0) {
                                        v27 = 0;
                                        v19 = v27 != 0;
                                    } else {
                                        v28 = (uint32_t)v22 * v23->f0x8_32 + v23->f0x0_64;
                                        v19 = v28 != 0;
                                    }
                                }
                            } else {
                                v29 = 0;
                                v19 = v29 != 0;
                            }
                        }
                    }
                L_b24:
                    if (v19 == 0 && *(uint64_u *)v6 != 0 && *(uint64_u *)v8 != 0) {
                        v30 = ((uint64_t)(sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156))));
                        if (v30 != 0) {
                            v31 = (struct s_140532b80_3 *)a5;
                            local_58 = *(uint128_u *)v6;
                            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_140532b80(((void *)(v30 + 16)), &local_58, 0, v31));
                        }
                    }
                }
            }
            if (__builtin_expect(!!(((uint8_t)v2 & 1) != 0), 0)) {
                sub_144fa99a0(((struct s_1408f7fa0_0 *)(v6)));
                *(uint32_u *)v14 = 1;
            }
        }
        v5 = local_69;
    continue_b32:
        v4 = v4 - 24;
    } while (v4 != -48);
    if (v5 != 0 && ((uint8_t)v2 & 1) == 0) {
        v32 = (void *)local_68;
        v33 = ((char *)((void *)a1)) + 232;
        *(uint8_t *)(((char *)(v32)) + 10) = 1;
        *(uint8_t *)(((char *)(v32)) + 5) = 0;
        if (sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            *(uint8_t *)(((char *)(v32)) + 12) = 1;
        }
        v2 = (uint32_t)sub_14255d360(a1, v32, ((struct s_140532b80_3 *)(a5)));
        sub_144fa99a0(((struct s_1408f7fa0_0 *)(v33)));
        a1->f0xf8_32 = 1;
        sub_144fa99a0(((struct s_1408f7fa0_0 *)(((char *)((void *)a1)) + 256)));
        a1->f0x110_32 = 1;
    }
    a1->f0x152_8 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1425633d0(struct s_1450975b0_0 *a1, void *a2)
{
    struct s_145750940_0 *v1;
    struct s_145750940_0 *v2;

    v1 = (struct s_145750940_0 *)sub_1452ce3c0(a1, 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145750940(v1, a2);
    }
    v2 = (struct s_145750940_0 *)sub_1452ce3c0(a1, 1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_145750940(v2, a2); return;
    }
    return;
}

void *sub_142563420(struct s_142563420_0 *a1)
{
    struct s_142563420_32 *v1;
    void *v2;
    struct s_142563420_33 *v3;

    v1 = (struct s_142563420_32 *)sub_140fba6c0(a1, 0);
    if (v1->f0x0_64 == 0 || v1->f0x8_64 == 0) {
        v2 = NULL;
    } else {
        v3 = (struct s_142563420_33 *)sub_140c599e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = (void *)v3->f0x78_64;
        }
    }
    return v2;
}

void *sub_142563470(struct s_142563470_0 *a1, int32_t a2)
{
    struct s_142563470_32 *v1;
    struct s_142563470_33 *v2;
    struct s_142563470_34 *v3;

    v1 = (struct s_142563470_32 *)sub_140fba6c0(a1, (uint32_t)a2);
    if (v1->f0x0_64 == 0 || v1->f0x8_64 == 0) {
        return NULL;
    }
    v2 = (struct s_142563470_33 *)sub_140c599e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1);
    if (v2 != NULL) {
        v3 = (struct s_142563470_34 *)v2->f0x78_64;
        if (v3 != NULL) {
            return (void *)v3->f0x28_64;
        }
    }
    return NULL;
}

uint64_t sub_1425634c0(struct s_1425634c0_0 *a1)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_u *)(((char *)((void *)a1)) + 208);
    local_28 = *(uint128_u *)(((char *)((void *)a1)) + 184);
    return sub_14588e6c0(((struct s_141303fe0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140007b80_0 *)(&local_28)), ((struct s_140007b80_0 *)(&local_18)));
}

int32_t sub_142563500(struct s_14077ceb0_1 *a1)
{
    if (a1 != NULL) {
        if ((uint8_t)sub_144fc0700(a1) != 0) {
            return sub_14077cca0(a1, 5, 0);
        }
    }
    return 0;
}

int32_t sub_142563540(struct s_142563540_0 *a1)
{
    struct s_1405fdc70_0 *v1;

    v1 = (struct s_1405fdc70_0 *)a1->f0x10_64;
    if ((uint8_t)sub_1405fdc00(v1) == 0) {
        return 0;
    }
    return sub_142563500(v1);
}

void sub_142563570(struct s_142563570_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_141db9c70_1 *v3;
    uint8_t local_39;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_1451cada0(*(uint32_u *)(a1->f0x0_64 + 156))));
    if (v1 != 0) {
        v2 = (void *)(v1 + 5136);
        v3 = (struct s_141db9c70_1 *)sub_140087ad0(((struct s_140407090_0 *)(v2)), a1->f0x18_32);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_39 = 24;
        local_28 = 0;
        local_38 = *(uint128_u *)(((char *)((void *)a1)) + 8);
        sub_142525ef0(((struct s_140407090_0 *)(v2)), &local_38, v3, &local_39, ((uint64_t)(&local_28)), 0, 1);
    }
    return;
}

uint64_t sub_142563610(struct s_142563610_0 *a1)
{
    struct s_142563610_34 *v1;
    uint32_t v2;
    struct s_144f82c90_0 *v3;
    uint64_t v4, v5;
    uint128_t v6, v7;
    uint32_t local_dc;
    uint8_t local_d8[32];
    uint8_t local_b8[136];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_142563610_34 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144f82c90_0 *)sub_144faf160(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144f82c90(v3) != 0) {
            sub_140156410(v2);
            v1 = (struct s_142563610_34 *)a1->f0x8_64;
        }
    }
    sub_14031ebd0(((struct class_1462e6510 *)(v1)), 256);
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1->f0x8_64))->class_14633e180__vf40_off1(0, 0, 0);
    sub_1413f91b0(((struct s_1413f8f40_33 *)(*(uint64_u *)a1->f0x0_64)), &local_dc);
    v4 = sub_141415480(((struct s_1400016d0_33 *)(a1->f0x8_64)), local_dc);
    sub_1413f9240(((struct s_1413f8f40_33 *)(*(uint64_u *)a1->f0x0_64)), local_d8, (uint32_t)v4);
    v5 = a1->f0x18_64;
    v6 = *(uint128_t *)local_d8;
    *(uint32_u *)&local_b8[100] = 0;
    *(uint8_t *)&local_b8[106] = 0;
    *(uint64_u *)local_b8 = v5;
    *(uint128_t *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[8] = 0xffffffff00000000;
    *(uint64_u *)&local_b8[48] = 0;
    *(uint64_u *)&local_b8[56] = 0x3f80000000000000;
    v7 = *(uint128_t *)&local_d8[16];
    *(uint16_u *)&local_b8[104] = 0;
    *(uint32_u *)&local_b8[132] = 0;
    *(uint32_u *)&local_b8[16] = a1->f0x10_32;
    *(uint32_u *)&local_b8[20] = v4;
    *(uint32_u *)&local_b8[96] = 1028;
    *(uint128_t *)&local_b8[64] = v7;
    *(uint128_t *)&local_b8[80] = v6;
    *(uint64_u *)&local_b8[112] = 0xbf8000003f800000;
    *(uint64_u *)&local_b8[120] = 0x3e80000000000000;
    *(uint32_u *)&local_b8[128] = 0x3f000000;
    return sub_140adf130(((void *)(a1->f0x8_64)), local_b8);
}

void sub_142563760(void *a1, struct s_1425314f0_1 *a2, struct s_142563760_2 *a3)
{
    struct s_1425314f0_3 *v1;

    if (a3 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_1425314f0_3 *)a3->f0x340_64;
    }
    sub_1425314f0(a1, a2, 0, v1); return;
}

void sub_142563780(struct s_142563780_0 *a1)
{
    a1->f0x110_32 = 0x1ffff;
    a1->f0x118_64 = 0;
    a1->f0x120_64 = 0xffffffff00000000;
    a1->f0x128_64 = 0xffffffff00000000;
    a1->f0x16c_64 = 0;
    a1->f0x174_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 384) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 330) = v256(0, 0, 0, 0);
    a1->f0x1a0_32 = 0x1ffff;
    a1->f0x1a8_64 = 0;
    a1->f0x1b0_64 = 0xffffffff00000000;
    a1->f0x1b8_64 = 0xffffffff00000000;
    a1->f0x1fc_64 = 0;
    a1->f0x204_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 528) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 474) = v256(0, 0, 0, 0);
    return;
}

void sub_142563820(struct s_142563820_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3;

    sub_1414f5940(((struct s_14003aff0_32 *)(((char *)((void *)a1)) + 24)));
    v1 = a1->f0x80_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 + 1;
        do {
            sub_141a67f20(a1, (uint32_t)(v2 - 2));
            v3 = (uint32_t)v2 - 1;
            v2 = v3;
        } while (v3 > 1);
    }
    sub_1414f5970(((struct s_1414f5970_0 *)(a1)), 0);
    sub_140b9be50(a1, 0xffffffff); return;
}

int8_t sub_142563870(struct s_142563870_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_1401d89d0_1 *v3;
    struct s_142563870_32 *v4;

    if (a1->f0x80_16 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0x78_64 + (v1 << 3));
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v3 == NULL) goto continue_b5;
        v4 = (struct s_142563870_32 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)(v2)) + 128)), v3);
        if (v4 != NULL && (v4->f0xee_8 & 0x20) != 0) {
            return 1;
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < a1->f0x80_16);
    return 0;
}

uint64_t sub_1425638d0(void *a1, uint16_t a2, uint32_t a3)
{
    return ((uint64_t)(sub_141ca6550(a1, a2, a3)));
}

uint64_t sub_1425638e0(struct s_1412ea310_0 *a1, uint64_t a2)
{
    return sub_1412ea310(a1, a2);
}

struct class_1462e6510 *sub_1425638f0(struct s_145097680_0 *a1, uint32_t a2, uint32_t a3)
{
    struct class_1462e6510 *v1;
    struct class_1462e6510 *v2;

    v1 = (struct class_1462e6510 *)sub_1425629e0(a1, 0);
    if (v1 != NULL) {
        ((struct class_1462e6510 *)(v1))->class_14633e180__vf60_off1(a2, a3, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
    v2 = (struct class_1462e6510 *)sub_1425629e0(a1, 1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2;
    }
    return FD_ANY(((struct class_1462e6510 *)(v2))->class_14633e180__vf60_off1(a2, a3, (__clobbered_r9 & 0xffffffffffffff00) | 1));
}

int8_t sub_142563950(struct s_142563950_0 *a1)
{
    if (a1->f0x118_64 != 0) {
        if (a1->f0x120_64 != 0) {
            return 1;
        }
    }
    return (a1->f0x138_64 != 0) & (a1->f0x130_64 != 0);
}

void *sub_142563980(struct s_142563980_0 *a1)
{
    struct s_142563980_33 *v1;
    uint32_t v2, v6;
    struct s_142563980_35 *v3;
    struct s_142563980_36 *v4;
    struct s_142563980_37 *v5;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct s_142563980_33 *)sub_140c17400(a1, 0);
    if (v1 != NULL) {
        v2 = *(uint32_u *)(v1->f0x10_64 + 44);
        if (v2 == 0x18d5fa97 || v2 == 0xbe5b8969) {
            return ((void *)(sub_142563a90(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1->f0x20_32)));
        }
    }
    v3 = (struct s_142563980_35 *)sub_140c599a0(a1, 2);
    if (v3 != NULL) {
        v4 = (struct s_142563980_36 *)v3->f0x78_64;
        if (v4 != NULL) {
            v5 = (struct s_142563980_37 *)v4->f0x28_64;
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x10_64 + 44);
                if (v6 == 0xbe5b8969 || v6 == 0x18d5fa97) {
                    return (void *)v3;
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_c = 1;
    v3 = (struct s_142563980_35 *)sub_142563ab0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(&g_1466cea38)), 0, &local_c);
    if (v3 != NULL) {
        return (void *)v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_10 = 1;
    v3 = (struct s_142563980_35 *)sub_142563ab0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(&g_1466cea3c)), 0, &local_10);
    return (void *)v3;
}

uint64_t sub_142563a90(struct s_142563a90_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1406d91a0(a1->f0x9c_32, a2);
}

void *sub_142563ab0(struct s_142563ab0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v8, v9, v10;
    struct s_142563ab0_39 *v2;
    struct s_142563ab0_35 *v4;
    struct s_142563ab0_36 *v5;
    struct s_142563ab0_37 *v6;
    bool v7;
    uint8_t local_240[22];
    uint8_t local_228[16];
    uint8_t local_218[31];
    uint8_t local_1f9[89];
    uint8_t local_178[31];
    uint8_t local_159[89];
    uint8_t local_d8[31];
    uint8_t local_b9[89];

    v1 = ((uint64_t)(sub_1450ab0d0(a1->f0x9c_32)));
    if (v1 == 0) {
        return NULL;
    }
    *(uint32_u *)local_240 = 0;
    *(uint32_u *)local_228 = 0;
    *(uint8_t *)&local_240[4] = 1;
    *(uint64_u *)&local_240[6] = 0;
    *(uint64_u *)&local_240[13] = 0;
    *(uint8_t *)&local_240[21] = 1;
    *(uint8_t *)&local_240[5] = a3;
    *(uint8_t *)&local_240[9] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_228[4] = 0xffffffff;
        if (v2->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_228[4] = 0xffffffff;
    }
    *(uint64_u *)&local_228[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_218)), v1, ((struct s_141322e40_0 *)(local_228)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142ec6800(((struct s_1400fb230_0 *)(local_218)), ((struct s_1400fb230_1 *)(local_178)), *(uint32_u *)a4);
    v3 = *(uint64_u *)&local_1f9[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_1f9 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_178)), ((struct s_1400fb0d0_1 *)(local_218)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_178)), ((struct s_1400fb0d0_1 *)(local_d8)));
    for (;;) {
        if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_218)), ((struct s_144f971b0_0 *)(local_d8))) == 0) {
            v4 = NULL;
            break;
        }
        v4 = (struct s_142563ab0_35 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_218)));
        v5 = (struct s_142563ab0_36 *)v4->f0x78_64;
        if (v5 == NULL) goto continue_b14;
        v6 = (struct s_142563ab0_37 *)v5->f0x28_64;
        v7 = v6 == NULL;
        if (v7) goto continue_b14;
        if (((*(int32_u *)(v6->f0x10_64 + 56) < 0) | v7) == 0 && *(uint32_u *)(v6->f0x10_64 + 44) == *(uint32_u *)a2) {
            if ((uint8_t)sub_140a48530(a1, v4, local_240) != 0) break;
        }
    continue_b14:
        sub_144f97160(((struct s_1400fb0d0_1 *)(local_218)));
    }
    v8 = *(uint64_u *)&local_b9[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_b9 & 0xfffffffffffffff0);
    }
    v9 = *(uint64_u *)&local_1f9[81];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_1f9 & 0xfffffffffffffff0);
    }
    v10 = *(uint64_u *)&local_159[81];
    if (v10 != 0) {
        ((fn_t)v10)((uint64_t)local_159 & 0xfffffffffffffff0);
    }
    return (void *)v4;
}

void sub_142563cf0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = (uint32_t)a2 << 3;
        v2 = 0;
        do {
            sub_142562210(((struct s_142562210_0 *)(*(uint64_u *)(((char *)(a1)) + v2))));
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}
