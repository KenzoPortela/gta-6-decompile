#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_140057660.h"
#include "americas/src/sub_story/game/audio/audio_1400579e0.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/audio/audio_140057f40.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/audio/audio_1400586d0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/network/network_140115100.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/task/ai_14025c880.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac1e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1402e95a0.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_140395890.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/task/ai_1403d79d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/vfx/vfx_1405249a0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407713a0.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/audio/audio_14093a530.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_140bb4750.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65070.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65620.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65750.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9d70.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/system/system_140f32870.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb1160.h"
#include "americas/src/sub_story/game/task/ai_140fe5830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ef380.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/renderer/renderer_1411255a0.h"
#include "americas/src/sub_story/game/control/control_141125710.h"
#include "americas/src/sub_story/game/network/network_1412219a0.h"
#include "americas/src/sub_story/game/network/network_141221a60.h"
#include "americas/src/sub_story/game/vfx/vfx_1412670b0.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/system/system_141339d30.h"
#include "americas/src/sub_story/game/scene/scene_141451030.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/network/network_1416dfc50.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/task/ai_14178f6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141804a60.h"
#include "americas/src/sub_story/game/audio/audio_141851c50.h"
#include "americas/src/sub_story/game/network/network_1419bbef0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/audio/audio_141d02380.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/task/ai_141d43540.h"
#include "americas/src/sub_story/game/animation/animation_141d5d890.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70600.h"
#include "americas/src/sub_story/game/streaming/streaming_1420155e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142016d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1420170a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142017860.h"
#include "americas/src/sub_story/game/task/ai_142068e30.h"
#include "americas/src/sub_story/game/audio/audio_1420db2d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/peds/peds_142787680.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/script/script_142d536a0.h"
#include "americas/src/sub_story/game/peds/peds_142eacce0.h"
#include "americas/src/sub_story/game/audio/audio_1430bff50.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/renderer/renderer_143a05590.h"
#include "americas/src/sub_story/game/renderer/renderer_143a257c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440573a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440577e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440578e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440585a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144058610.h"
#include "americas/src/sub_story/game/renderer/renderer_144058680.h"
#include "americas/src/sub_story/game/renderer/renderer_1440586f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144058760.h"
#include "americas/src/sub_story/game/renderer/renderer_144059060.h"
#include "americas/src/sub_story/game/renderer/renderer_144059210.h"
#include "americas/src/sub_story/game/renderer/renderer_1440592f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440596e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144059890.h"
#include "americas/src/sub_story/game/renderer/renderer_144059ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0d70.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/peds/peds_144fe4760.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/peds/peds_145030d80.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/audio/audio_1451a6530.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/peds/peds_14526bf60.h"
#include "americas/src/sub_story/game/camera/camera_14527b390.h"
#include "americas/src/sub_story/game/camera/camera_14527b400.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df110.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/network_145347f80.h"
#include "americas/src/sub_story/game/scene/scene_14534dba0.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/task/ai_145362690.h"
#include "americas/src/sub_story/game/audio/audio_1453e4c60.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/text/text_14547d2d0.h"
#include "americas/src/sub_story/game/control/control_14548a600.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1457c4360.h"
#include "americas/src/sub_story/game/audio/audio_1457c46d0.h"
#include "americas/src/sub_story/game/scene/scene_14591cff0.h"
#include "americas/src/sub_story/game/network/network_145a58610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18d50.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53980.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54750.h"

void sub_14337ed30(struct s_14337ed30_0 *a1)
{
    uint64_t v1;
    struct s_14337ed30_33 *v2;
    struct s_14337ed30_34 *v3;
    struct s_14337ed30_35 *v4;
    uint32_t v5, v9;
    uint128_t v6;
    float v7, v8;
    uint8_t local_60[20];
    uint128_t local_48;
    uint8_t local_38[24];

    if (__builtin_expect(!!((uint8_t)sub_1408bd070(a1) != 0), 0)) {
        return;
    }
    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14337ed30_33 *)sub_144f205d0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14337ed30_34 *)sub_14108b410(v2->f0x88_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14337ed30_35 *)sub_1440573a0(v3->f0x1c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x0_32;
    if (v5 == 0) {
        return;
    }
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, local_38);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_38, 0,   &v6);
    v7 = v4->f0x4_f32;
    v8 = v7 * v7;
    if (as_f32((uint32_t)v6) >= v8) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, v8)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_60)), 0x216b0232);
        if (*(uint8_t *)local_60 != 0) {
            v9 = *(uint32_u *)&local_60[4];
            if (v9 != -1) {
                *(uint32_u *)local_60 = v5;
                *(ptr_u *)&local_60[8] = a1;
                *(uint32_u *)&local_60[16] = v9;
                sub_14334f8f0(((struct s_14334f8f0_0 *)(local_60)));
            }
        }
    }
    return;
}

void sub_14337ee40(void *a1)
{
    sub_1457c4360(a1); return;
}

void sub_14337ee50(void *a1)
{
    uint128_t local_78;
    uint8_t local_68[92];

    *(uint64_u *)local_68 = 0x1ffff;
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_68[64] = 0;
    *(uint64_u *)&local_68[68] = 0x3f800000;
    *(uint32_u *)&local_68[76] = 0;
    *(uint16_u *)&local_68[84] = 0;
    *(uint32_u *)&local_68[88] = 0x3f800000;
    local_78 = *(uint128_t *)a1;
    sub_1457c46d0(0, &local_78, ((struct s_141451400_0 *)(local_68)));
    sub_1457c4360(local_68);
    return;
}

void sub_14337eec0(void *a1)
{
    struct s_14337eec0_32 *v1;
    uint64_t v2, v3, v5;
    uint32_t v4, v6, v7;

    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = 0;
    for (;;) {
        v3 = v2 + (uint64_t)g_14a9af18c;
        if (*(uint8_t *)v3 != 1 || *(uint8_t *)(g_14a9af144 + v2) != 1) goto continue_14337ef37;
        v4 = *(uint32_u *)(g_14a9af0f0 + v2);
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v1->f0x30_32) != 0) {
                v5 = 0;
            } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = 0;
            } else {
                v5 = v6 * v1->f0x8_32 + v1->f0x0_64;
            }
        }
        if (v5 == (uint64_t)a1) {
            *(uint8_t *)v3 = 0;
            break;
        }
    continue_14337ef37:
        if (v2 == 4960) break;
        v2 = v2 + 160;
    }
    return;
}

int32_t sub_14337ef60(struct s_14337ef60_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    void *v2;
    int64_t v3;
    uint32_t local_2c;

    if ((a1->f0x8_64 | a1->f0x0_64) != 0) {
        if (__builtin_expect(!!((int32_t)a1->f0x20_32 < 1), 1)) {
            v1 = (rsi & 0xffffffffffffff00) | 1;
        } else {
            v2 = ((char *)((void *)a1)) + 16;
            v1 = (rsi & 0xffffffffffffff00) | 1;
            v3 = 0;
            do {
                sub_144f16940(v2, &local_2c);
                if ((~local_2c & 0xfffffff) != 0) {
                    v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_144e7ac10(v2));
                }
                v3 = v3 + 1;
                v2 = ((char *)(v2)) + 4;
            } while (v3 < (int32_t)a1->f0x20_32);
        }
    } else {
        v1 = 0;
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_14337efe0(void *a1)
{
    int32_t v1, v4, v9;
    uint64_t v2, v3, v5, v6, v8, v14, v15;
    bool v7, v17;
    uint16_t v10, v16;
    v256_t v11, v12;
    void *v13;

    v1 = *(uint32_u *)&g_1497df8d4;
    v2 = *(uint64_u *)&g_1497df8c8;
    v3 = *(uint64_u *)&g_1497df8c0;
    if ((~v3 & 0xffff00000000) == 0) {
        return 0;
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32);
        v6 = atomic_cas64((uint64_t)&g_1497df8c0, v3, v5);
        v7 = v3 == v6;
        v3 = v7 ? v3 : v6;
        if (v7) break;
        if ((~v3 & 0xffff00000000) == 0) {
            return 0;
        }
    }
    v8 = *(uint64_u *)&g_1497df8c8;
    v9 = *(uint32_u *)&g_1497df8d4;
    v10 = ((uint32_t)v2 + v4 - (uint32_t)v8) / v9;
    if (v10 == 0xffff) {
        return 0;
    }
    if (v8 != 0) {
        v11 = *(v256_u *)a1;
        v12 = *(v256_u *)(((char *)(a1)) + 32);
        v13 = (void *)(v8 + v9 * v10);
        *(v256_u *)(((char *)(v13)) + 48) = *(v256_u *)(((char *)(a1)) + 48);
        *(v256_u *)(((char *)(v13)) + 32) = v12;
        *(v256_u *)v13 = v11;
    }
    v14 = *(uint16_u *)&g_1497df8d8;
    for (;;) {
        v15 = *(uint64_u *)&g_1497df8e0;
        *(uint16_u *)(v15 + ((uint64_t)v10 << 1)) = v14;
        v16 = atomic_cas16((uint64_t)&g_1497df8d8, (uint16_t)v14, v10);
        v17 = (uint16_t)v14 == v16;
        if ((uint16_t)v14 != v16) {
            v14 = v17 ? v14 : (v14 & 0xffffffffffff0000) | v16;
        } else {
            break;
        }
    }
    return (v15 & 0xffffffffffffff00) | 1;
}

void sub_14337f0e0(uint32_t a1)
{
    if (*(uint32_u *)&g_1497dfe18 == a1) {
        *(uint32_u *)&g_1497dfe14 = *(uint32_u *)&g_1497dfe10;
        *(uint32_u *)&g_1497dfe18 = 0;
    }
    return;
}

int8_t class_14651ccc0::sub_14337f110(void *a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1, v2;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        return 1;
    }
    if (this == NULL) {
        rax = 0;
    } else if (this->f0x156_8 == 1) {
        rax = (rax & 0xffffffffffffff00) | 1;
    } else {
        rax = (rax & 0xffffffffffffff00) | ((this->f0x1d_8 & 2) >> 1);
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        if (*(uint8_t *)(((char *)(a2)) + 342) == 1) {
            return 1;
        }
        v1 = (*(uint8_t *)(((char *)(a2)) + 29) & 2) >> 1;
    }
    v2 = (uint8_t)rax | v1;
    if (v2 != 1) {
        return 0;
    }
    rax = (rax & 0xffffffffffffff00) | v2;
    return 1;
}

void sub_14337f160(struct s_14337f160_0 *a1, void *a2, void *a3, struct class_14651ccc0 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v12, v56, v92, v177;
    struct class_14651ccc0 *v2;
    uint32_t v3, v54, v91, v121, v128, v129, v130, v131, v132, v135, v136, v139, v140, v141, v142, v143,
        v153, v174, v182, v188;
    struct s_14337f160_33 *v4;
    uint128_t v5, v6, v7, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48,
        v52, v53, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v93, v99, v100, v101, v108, v109, v115,
        v116, v117, v118, v123, v125, v126, v134, v138, v150, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v179, v180, v181;
    uint16_t v9, v10, v49, v50, v89, v90, v97, v98, v127;
    uint64_t v11, v32, v51, v75, v86, v94, v103, v104, v105, v106, v107, v110, v111, v112, v113, v114,
        v119, v145, v147, v149, v152, v154, v170, v171, v172, v175, v178, v183, v184, v185, v186, v187,
        v190, v191;
    struct s_14337f160_35 *v45;
    struct s_14337f160_36 *v55;
    struct s_14337f160_39 *v87;
    struct s_14337f160_37 *v88;
    struct s_14337f160_43 *v95;
    struct s_14337f160_41 *v96;
    float v102;
    struct s_14337f160_44 *v120;
    void *v122, *v124, *v133, *v137, *v189, *v192, *v193, *v194, *v195, *v196, *v197, *v198, *v199, *v200,
        *v201, *v202, *v203, *v204, *v205, *v206, *v207;
    int32_t v144, v146, v148, v151;
    struct s_14337f160_45 *v166;
    struct s_14337f160_46 *v167;
    struct s_14337f160_47 *v168;
    struct s_14337f160_48 *v169;
    struct s_14337f160_49 *v173;
    struct s_14337f160_50 *v176;
    uint8_t local_538[164];
    uint8_t local_494[112];
    uint8_t local_424[112];
    uint8_t local_3b4[112];
    uint8_t local_344[117];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[64];
    uint8_t local_1e8[64];
    uint128_t local_1a8;
    uint64_t local_190;
    uint8_t local_188[32];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[32];
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a1->f0x8b_8;
    if (__builtin_expect(!!(v1 == 0 || a1->f0x42_8 != 0), 0)) {
        return;
    }
    if (a1->f0x28_16 == 0xffff || a1->f0x2a_16 == 0xffff) {
        return;
    }
    v2 = (struct class_14651ccc0 *)a5;
    v3 = (r12 & 0xffffffffffffff00) | a6;
    *(ptr_u *)&local_188[24] = a2;
    *(ptr_u *)&local_188[16] = a3;
    sub_144f20ec0(a1, ((struct s_14031bc70_0 *)(local_f0)), 0, a4);
    sub_144f20ec0(a1, ((struct s_14031bc70_0 *)(local_f8)), 1, v2);
    sub_14526bf60(a1, ((struct s_14031bc70_0 *)(&local_190)), 0, a4);
    sub_14526bf60(a1, ((struct s_14031bc70_0 *)(local_188)), 1, v2);
    v4 = ((struct s_140066dc0_40 *)(*(ptr_u *)(a4->f0x8_64 + 32)));
    if (v4 == NULL) {
        v5 = 0x3f800000;
        v6 = 0;
        v7 = u128(0x3f800000, 0x0);
        v8 = 0x3f80000000000000;
    } else if (v4->f0x10_8 != 6) {
        v5 = 0x3f800000;
        v6 = 0;
        v7 = u128(0x3f800000, 0x0);
        v8 = 0x3f80000000000000;
    } else {
        v9 = *(uint16_u *)&local_f0[4];
        if (v9 == 0xfffe) {
            v5 = 0x3f800000;
            v6 = 0;
            v7 = u128(0x3f800000, 0x0);
            v8 = 0x3f80000000000000;
        } else {
            v10 = (uint16_t)sub_1403dc2f0(a4, v9);
            if (v10 == 0xffff || v10 >= v4->f0x9a_16) {
                v5 = 0x3f800000;
                v6 = 0;
                v7 = u128(0x3f800000, 0x0);
                v8 = 0x3f80000000000000;
            } else {
                v11 = v4->f0x78_64 + ((uint32_t)v10 << 6);
                v5 = *(uint128_t *)v11;
                v6 = *(uint128_t *)(v11 + 48);
                v7 = *(uint128_t *)(v11 + 32);
                v8 = *(uint128_t *)(v11 + 16);
            }
        }
    }
    *(uint64_u *)&local_138[16] = 0x3f800000;
    *(uint64_u *)&local_138[24] = 0;
    v12 = a7;
    v13 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
    v18 = rcpps(v17);
    v19 = *(uint128_t *)(((char *)((void *)a4)) + 128);
    v20 = v_select32x4(v_fcmp_oeq32x4(0, v17), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18));
    v21 = *(uint128_t *)(((char *)((void *)a4)) + 80);
    v22 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a4)) + 96), 4, 5, 6, 3);
    v23 = v_fmul32x4(v20, v7);
    v24 = v_fmul32x4(v20, v8);
    v25 = (uint32_t)v23;
    v26 = (uint32_t)v24;
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v19);
    v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v30 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29);
    v31 = v_fround_rtz32x4(v_fmul32x4(v28, v30));
    v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
    v33 = ((uint128_t)v32 << 64) | v32;
    v34 = v_fmul32x4(v20, v5);
    v35 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v33, 0, 1, 2, 4);
    v36 = (uint32_t)v6;
    v37 = (uint32_t)v34;
    v38 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a4)) + 112), 4, 5, 6, 3);
    v39 = v_fmuladd32x4(v38, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v21, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35)));
    v40 = v_shuffle32x4(v39, v33, 0, 1, 2, 4);
    *(uint128_t *)local_228 = v_fmuladd32x4(v38, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v21)));
    v41 = v_fround_rtz32x4(v_fmul32x4(v30, v40));
    v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
    v43 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v_add16x8(v35, v_shuffle32x4(v42, v42, 0, 0, 0, 0)), 0, 1, 2, 7);
    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_228[16] = v_shuffle32x4(v_fmuladd32x4(v38, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v21))), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_228[32] = v_shuffle32x4(v_fmuladd32x4(v38, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v21))), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_228[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v44, v44, 1, 3), v43);
    v45 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v2->f0x8_64 + 32)));
    if (v45 == NULL) {
        v46 = 0;
        v47 = u128(0x3f800000, 0x0);
        v48 = 0x3f80000000000000;
    } else if (v45->f0x10_8 != 6) {
        v46 = 0;
        v47 = u128(0x3f800000, 0x0);
        v48 = 0x3f80000000000000;
    } else {
        v49 = *(uint16_u *)&local_f8[4];
        if (v49 == 0xfffe) {
            v46 = 0;
            v47 = u128(0x3f800000, 0x0);
            v48 = 0x3f80000000000000;
        } else {
            v50 = (uint16_t)sub_1403dc2f0(v2, v49);
            if (v50 == 0xffff || v50 >= v45->f0x9a_16) {
                v46 = 0;
                v47 = u128(0x3f800000, 0x0);
                v48 = 0x3f80000000000000;
            } else {
                v51 = v45->f0x78_64 + ((uint32_t)v50 << 6);
                v48 = *(uint128_t *)(v51 + 16);
                v47 = *(uint128_t *)(v51 + 32);
                v46 = *(uint128_t *)(v51 + 48);
                *(uint128_t *)&local_138[16] = *(uint128_t *)v51;
            }
        }
    }
    v52 = *(uint128_t *)&local_138[16];
    v53 = (uint32_t)v46;
    v54 = *(uint32_u *)local_f8;
    v55 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v56 = a8;
    *(ptr_u *)&local_188[8] = a4;
    v57 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v2)) + 96), 4, 5, 6, 3);
    v62 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v59);
    v63 = rcpps(v62);
    v64 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v65 = v_select32x4(v_fcmp_oeq32x4(v62, 0), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63));
    v66 = v_fmul32x4(v65, v47);
    v67 = *(uint128_t *)(((char *)((void *)v2)) + 128);
    v68 = v_fmul32x4(v48, v65);
    v69 = v_fmul32x4(v65, v52);
    v70 = (uint32_t)v66;
    v71 = (uint32_t)v68;
    v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v73 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v72, v72, 1, 3), v67);
    v74 = v_fround_rtz32x4(v_fmul32x4(v73, v30));
    v75 = v_truncsats32to16x4(v_ftosi_rtz32x4(v74));
    v76 = ((uint128_t)v75 << 64) | v75;
    v77 = v_shuffle32x4(v_shuffle32x4(v73, v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), v73), 4, 5, 2, 3), v76, 0, 1, 2, 4);
    v78 = (uint32_t)v69;
    v79 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v2)) + 112), 4, 5, 6, 3);
    v80 = v_fmuladd32x4(v79, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmuladd32x4(v64, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v77)));
    v81 = v_shuffle32x4(v80, v76, 0, 1, 2, 4);
    *(uint128_t *)local_1e8 = v_fmuladd32x4(v79, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v64)));
    v82 = v_fround_rtz32x4(v_fmul32x4(v30, v81));
    v83 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v82));
    v84 = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), v81), 4, 5, 2, 3), v_add16x8(v77, v_shuffle32x4(v83, v83, 0, 0, 0, 0)), 0, 1, 2, 7);
    *(uint128_t *)&local_1e8[16] = v_shuffle32x4(v_fmuladd32x4(v79, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v64))), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_1e8[32] = v_shuffle32x4(v_fmuladd32x4(v79, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v64))), 0, 0, 1, 2, 7);
    v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v84, v84, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_1e8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v85, v85, 1, 3), v84);
    v86 = v55->f0x28_64 + ((uint32_t)(uint16_t)v54 << 4);
    if (*(uint16_u *)(v86 + 8) != (uint16_t)(v54 >> 16)) {
        v87 = NULL;
    } else {
        v88 = ((struct s_14337f160_37 *)(*(ptr_u *)v86));
        if (v88 == NULL) {
            v87 = NULL;
        } else {
            v87 = ((struct s_140039400_35 *)(*(ptr_u *)(v88->f0x8_64 + 32)));
            if (v87 != NULL) {
                if (v87->f0x10_8 == 6) {
                    v89 = *(uint16_u *)&local_f8[4];
                    if (v89 != 0xfffe) {
                        v90 = (uint16_t)sub_1403dc2f0(v88, v89);
                        if (v90 == 0xffff) {
                            v87 = NULL;
                        } else if (v90 >= v87->f0x9a_16) {
                            v87 = NULL;
                        } else {
                            v87 = ((struct s_140039400_35 *)(*(ptr_u *)(v87->f0x70_64 + ((uint64_t)v90 << 3))));
                        }
                    }
                }
            }
        }
    }
    v91 = *(uint32_u *)local_f0;
    v92 = a9;
    v93 = insert128((uint128_t)v3, v12, 32, 8);
    v94 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v91 << 4);
    if (*(uint16_u *)(v94 + 8) != (uint16_t)(v91 >> 16)) {
        v95 = NULL;
    } else {
        v96 = ((struct s_14337f160_41 *)(*(ptr_u *)v94));
        if (v96 == NULL) {
            v95 = NULL;
        } else {
            v95 = ((struct s_1402ac1e0_2 *)(*(ptr_u *)(v96->f0x8_64 + 32)));
            if (v95 != NULL) {
                if (v95->f0x10_8 == 6) {
                    v97 = *(uint16_u *)&local_f0[4];
                    if (v97 != 0xfffe) {
                        v98 = (uint16_t)sub_1403dc2f0(v96, v97);
                        if (v98 == 0xffff) {
                            v95 = NULL;
                        } else if (v98 >= v95->f0x9a_16) {
                            v95 = NULL;
                        } else {
                            v95 = ((struct s_1402ac1e0_2 *)(*(ptr_u *)(v95->f0x70_64 + ((uint64_t)v98 << 3))));
                        }
                    }
                }
            }
        }
    }
    v99 = insert128(v93, v56, 64, 8);
    sub_145023970(a1, local_228, local_1e8, v95, ((uint64_t)(v87)));
    v100 = a1->f0x58_32;
    v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
    *(v256_u *)&local_538[84] = v256(0, 0, 0, 0);
    *(v256_u *)&local_538[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_538[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_538 = v256(0, 0, 0, 0);
    v102 = 1.0f / (float)(int32_t)(uint32_t)v1;
    *(uint64_u *)&local_538[116] = 0xffffffff;
    *(uint64_u *)&local_538[124] = 0xffffffff;
    *(uint64_u *)&local_538[132] = 0xffffffff;
    local_158 = 0;
    local_168 = 0;
    local_148 = 0;
    *(uint128_t *)local_138 = 0;
    *(uint64_u *)&local_538[156] = 0xffffffff;
    *(uint128_t *)local_108 = 0;
    *(uint64_u *)&local_538[140] = 0xffffffffffffffff;
    *(uint64_u *)&local_538[148] = 0xffffffffffffffff;
    *(uint32_u *)&local_3b4[108] = 0;
    *(uint32_u *)&local_494[108] = 0;
    *(uint32_u *)&local_424[108] = 0;
    *(uint8_t *)&local_344[116] = 0;
    *(uint64_u *)&local_344[108] = 0;
    if (v1 < 14) {
        v103 = 1;
    } else {
        v104 = (uint64_t)((((uint32_t)v1 * 100 + 86) * 0xbc53) >> 22) - 1;
        v105 = (v104 >> 1) | v104;
        v106 = (v105 >> 2) | v105;
        v107 = (v106 >> 4) | v106;
        v103 = (((v107 >> 8) | v107) + 1) >> 4;
    }
    v108 = insert128(v99, v92, 96, 8);
    v109 = v_shuffle32x4((uint128_t)as_u32(v102), (uint128_t)as_u32(v102), 0, 0, 0, 0);
    v110 = (v103 << 4) + (v103 << 7);
    __chkstk();
    v111 = (uint64_t)local_538 - v110;
    *(uint64_u *)&local_108[8] = v111;
    *(uint32_u *)local_108 = v103;
    v112 = 0;
    do {
        *(uint64_u *)(v111 + v112) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v111 + v112))) + 8) = 0x8080808080808080;
        v112 = v112 + 144;
    } while (v110 != v112);
    v113 = *(uint64_u *)local_f0;
    *(uint64_u *)&local_138[16] = *(uint64_u *)local_f8;
    v114 = 0;
    v115 = 0;
    v116 = 0;
    v117 = 0;
    v118 = 0;
    do {
        v119 = v111 - 32;
        v120 = (struct s_14337f160_44 *)sub_145165400();
        v121 = *(uint32_u *)local_108;
        v122 = (void *)(v120->f0x8_64 + *(uint16_u *)(((char *)((void *)a1)) + (v114 << 1) + 112) * v120->f0x14_32);
        v123 = *(uint128_t *)v122;
        v124 = ((char *)(v122)) + 16;
        v125 = *(uint128_t *)v124;
        v126 = *(uint128_t *)(((char *)(v122)) + 64);
        if (__builtin_expect(!!(v121 != 0), 0)) {
            v127 = *(uint16_u *)(((char *)(v122)) + 240);
            v128 = v121 - 1;
            v129 = ((uint32_t)v127 << 16) | *(uint16_u *)(((char *)(v122)) + 242);
            v130 = (v127 ^ v129) * 0x85ebca6b;
            v131 = ((v130 >> 13) ^ v130) * 0xc2b2ae35;
            v133 = *(ptr_u *)&local_108[8];
            v132 = (v131 >> 16) ^ v131;
            v134 = (uint8_t)v132 & 0x7f;
            v135 = v132 >> 7;
            for (;;) {
                v136 = v135 & v128;
                v137 = ((char *)(v133)) + (uint64_t)v136 * 144;
                v138 = *(uint128_t *)v137;
                v139 = movemask8x16(v_eq8x16(v138, v_shuffle8x16(v134, v134, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v139 != 0), 0)) {
                    v140 = (uint16_t)v139;
                    do {
                        v141 = ctz32(v140);
                        if (*(uint32_u *)(((char *)(v137)) + ((uint64_t)v141 << 3) + 16) != v129) goto continue_14337fb56;
                        v142 = (v136 << 4) | v141;
                        if (v142 == -1) goto break_b53;
                        v143 = *(uint32_u *)(((char *)(v133)) + (uint64_t)(v142 >> 4) * 144 + ((uint64_t)(v141 & 0xf) << 3) + 20);
                        if (__builtin_expect(!!(v143 == 2), 0)) {
                            v144 = *(uint32_u *)&local_494[108];
                            *(uint32_u *)&local_494[108] = v144 + 1;
                            v145 = (uint64_t)local_494 + (int64_t)v144 * 12;
                            *(uint64_u *)v145 = v123;
                            *(uint32_u *)(v145 + 8) = (uint32_t)(v123 >> 64);
                            goto continue_b56;
                        }
                        if (v143 == 1) {
                            v146 = *(uint32_u *)&local_424[108];
                            *(uint32_u *)&local_424[108] = v146 + 1;
                            v147 = (uint64_t)local_424 + (int64_t)v146 * 12;
                            *(uint64_u *)v147 = v125;
                            *(uint32_u *)(v147 + 8) = (uint32_t)(v125 >> 64);
                            goto continue_b56;
                        }
                        if (v143 != 0) goto continue_b56;
                        v148 = *(uint32_u *)&local_494[108];
                        *(uint32_u *)&local_494[108] = v148 + 1;
                        v149 = (uint64_t)local_494 + (int64_t)v148 * 12;
                        *(uint64_u *)v149 = v123;
                        *(uint32_u *)(v149 + 8) = (uint32_t)(v123 >> 64);
                        v150 = *(uint128_t *)v124;
                        v151 = *(uint32_u *)&local_424[108];
                        *(uint32_u *)&local_424[108] = v151 + 1;
                        v152 = (uint64_t)local_424 + (int64_t)v151 * 12;
                        *(uint64_u *)v152 = v150;
                        *(uint32_u *)(v152 + 8) = (uint32_t)(v150 >> 64);
                        goto continue_b56;
                    continue_14337fb56:
                        v153 = (v140 - 1) & v140;
                        v140 = v153;
                    } while (v140 != 0);
                }
                if (movemask8x16(v_select8x16(v138, v_neg8x16(v138), v138) & v_ne8x16(v138, 0)) != 0) break;
                v135 = v136 + 1;
            }
        }
    break_b53:
        *(ptr_u *)v119 = local_424;
        *(ptr_u *)(v111 - 16) = local_344;
        v154 = *(uint64_u *)&local_138[16];
        *(ptr_u *)(v111 - 24) = local_3b4;
        *(ptr_u *)(v111 - 8) = local_108;
        sub_1433804b0(((struct s_1433804b0_0 *)(v122)), v113, v154, ((struct s_140064f50_34 *)(local_494)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    continue_b56:
        v116 = v_fadd32x4(v116, v123);
        v117 = v_fadd32x4(v125, v117);
        v115 = v_fsub32x4(v115, v126);
        v118 = v_fadd32x4(v118, v126);
        v114 = v114 + 1;
    } while (v114 != v1);
    v155 = v_fmul32x4(v109, v117);
    local_158 = v_fmul32x4(v116, v109);
    local_168 = v155;
    v156 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
    v159 = rsqrtps(v158);
    local_148 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v158), v_fmul32x4(v115, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159)), 0x3f800000);
    v160 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
    v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
    v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
    v163 = rsqrtps(v162);
    v164 = local_148;
    *(uint128_t *)local_138 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v162), v_fmul32x4(v118, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v163, v163), v162), u128(0x3f0000003f000000, 0x3f0000003f000000)), v163, v163)), 0x3f800000);
    v165 = *(uint128_t *)local_138;
    local_2b8 = v164;
    local_2c8 = v165;
    *(uint64_u *)v119 = v113;
    v166 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_188[16]));
    v167 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_188[8]));
    v168 = (struct s_14337f160_47 *)a5;
    v169 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_188[24]));
    v170 = v111 - 8;
    *(ptr_u *)v170 = &local_2c8;
    v171 = *(uint64_u *)&local_138[16];
    v172 = v111 - 16;
    *(ptr_u *)v172 = &local_2b8;
    *(uint64_u *)(v111 - 24) = v171;
    if ((uint8_t)sub_1451a6530(v169, v166, v167, v168, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40)) != 0) {
        local_2a8 = local_158;
        local_238 = v155;
        *(ptr_u *)v170 = v168;
        *(ptr_u *)v172 = v167;
        sub_14548a600(&local_1a8, ((uint64_t)(&local_2a8)), &local_238, a1, __unset(stack_28), __unset(stack_30));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_1a8)) & 7) != 0) {
            v173 = (struct s_14337f160_49 *)sub_145165400();
            v174 = a1->f0x70_16;
            v175 = *(uint64_u *)(v173->f0x8_64 + v173->f0x14_32 * v174 + 192);
            local_118 = v175;
            v176 = (struct s_14337f160_50 *)sub_145165400();
            v177 = a10;
            v178 = *(uint64_u *)(v176->f0x8_64 + v174 * v176->f0x14_32 + 200);
            local_110 = v178;
            if (v177 != 0) {
                if (v169->f0x30_8 == 3) {
                    v179 = local_158;
                    local_298 = local_148;
                    *(uint64_u *)v172 = v175;
                    local_288 = v179;
                    sub_142016d90(v169, &local_288, &local_298, v101, __unset(stack_28));
                }
                if (v166->f0x30_8 == 3) {
                    v180 = local_168;
                    local_278 = *(uint128_t *)local_138;
                    local_268 = v180;
                    *(uint64_u *)v172 = v178;
                    sub_142016d90(v166, &local_268, &local_278, v101, __unset(stack_28));
                }
            }
            if (v167->f0x155_8 == 9) {
                if ((uint8_t)sub_1451a6620(*(uint64_u *)&local_138[16]) != 0) {
                    sub_1420170a0(local_f0, &local_118, &local_158, &local_148);
                }
            }
            if (v168->f0x155_8 == 9) {
                if ((uint8_t)sub_1451a6620(*(uint64_u *)local_f0) != 0) {
                    sub_1420170a0(local_f8, &local_110, &local_168, local_138);
                }
            }
            if (a11 != 0) {
                if (v169 != NULL && v169->f0x30_8 == 2) {
                    sub_142017860(v169, &local_168, local_138, &local_110);
                }
                if (v166 != NULL && v166->f0x30_8 == 2) {
                    sub_142017860(v166, &local_158, &local_148, &local_118);
                }
            }
            *(uint128_t *)local_538 = local_158;
            *(uint128_t *)&local_538[16] = local_168;
            *(uint128_t *)&local_538[32] = local_148;
            *(uint128_t *)&local_538[48] = *(uint128_t *)local_138;
            *(uint128_t *)&local_538[64] = local_1a8;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v181);
            v182 = (uint32_t)(uint16_t)v181 | 0x10000;
            sub_14026db50(&local_258, v167, v182);
            sub_14026db50(&local_248, v168, v182);
            v183 = *(uint64_u *)local_f0;
            v184 = *(uint64_u *)local_f8;
            v185 = local_190;
            *(uint128_t *)&local_538[80] = v_fsub32x4(local_258, local_248);
            *(uint64_u *)&local_538[112] = v183;
            *(uint64_u *)&local_538[120] = v184;
            *(uint64_u *)&local_538[128] = v185;
            v186 = local_118;
            v187 = local_110;
            *(uint64_u *)&local_538[136] = *(uint64_u *)local_188;
            *(uint64_u *)&local_538[144] = v186;
            *(uint64_u *)&local_538[152] = v187;
            *(uint128_t *)&local_538[96] = v101;
            *(uint32_u *)&local_538[160] = a1->f0x54_32;
            *(uint8_t *)&local_344[112] = 0;
            *(uint32_u *)&local_344[113] = (uint32_t)pshufb(v108, 0xc080400) & 0x1010101;
            sub_14540ca30(((struct s_1410261f0_2 *)(local_538)));
        }
    }
    v188 = *(uint32_u *)local_108;
    if (v188 == 0) {
        return;
    }
    v189 = *(ptr_u *)&local_108[8];
    v190 = ((uint64_t)v188 << 4) + ((uint64_t)v188 << 7);
    v191 = 0;
    do {
        v192 = ((char *)(v189)) + v191;
        if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
            *(uint8_t *)v192 = 128;
        }
        v193 = ((char *)(v192)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
            *(uint8_t *)v193 = 128;
        }
        v194 = ((char *)(v192)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
            *(uint8_t *)v194 = 128;
        }
        v195 = ((char *)(v192)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
            *(uint8_t *)v195 = 128;
        }
        v196 = ((char *)(v192)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
            *(uint8_t *)v196 = 128;
        }
        v197 = ((char *)(v192)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
            *(uint8_t *)v197 = 128;
        }
        v198 = ((char *)(v192)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
            *(uint8_t *)v198 = 128;
        }
        v199 = ((char *)(v192)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
            *(uint8_t *)v199 = 128;
        }
        v200 = ((char *)(v192)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
            *(uint8_t *)v200 = 128;
        }
        v201 = ((char *)(v192)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
            *(uint8_t *)v201 = 128;
        }
        v202 = ((char *)(v192)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
            *(uint8_t *)v202 = 128;
        }
        v203 = ((char *)(v192)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
            *(uint8_t *)v203 = 128;
        }
        v204 = ((char *)(v192)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
            *(uint8_t *)v204 = 128;
        }
        v205 = ((char *)(v192)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
            *(uint8_t *)v205 = 128;
        }
        v206 = ((char *)(v192)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
            *(uint8_t *)v206 = 128;
        }
        v207 = ((char *)(v192)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
            *(uint8_t *)v207 = 128;
        }
        v191 = v191 + 144;
    } while (v190 != v191);
    return;
}

void sub_1433802c0(struct s_1433802c0_0 *a1, struct s_1433802c0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1;
    bool v2, v3;
    uint128_t v4;
    uint64_t v5, v6;
    uint64_t local_60;
    uint8_t local_58[32];
    uint128_t local_38;

    v1 = a7;
    if (a6 != 0) {
        v2 = a1 == NULL;
        v3 = a2 == NULL;
        if ((v3 | v2) != 0) {
            if (v2) goto L_b11;
        } else if (a1->f0x30_8 == 3 && a2->f0x30_8 == 3) {
            v4 = a5;
            local_38 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            sub_142d536a0(a1->f0x9c_32, a2->f0x9c_32, &local_38);
        }
        if (a1->f0x30_8 == 3) {
            v5 = sub_144da28f0(a1->f0x9c_32);
            if (!v3 && (uint8_t)v5 != 0) {
                if ((uint8_t)(a2->f0x30_8 - 2) <= 2) {
                    *(ptr_u *)local_58 = &local_60;
                    local_60 = (uint64_t)a2;
                    *(ptr_u *)&local_58[8] = (void *)sub_143380490;
                    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                    sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_58)));
                }
            }
        }
    L_b11:
        if (!v3) {
            if (a2->f0x30_8 == 3) {
                v6 = sub_144da28f0(a2->f0x9c_32);
                if (!v2 && (uint8_t)v6 != 0) {
                    if ((uint8_t)(a1->f0x30_8 - 2) <= 2) {
                        *(ptr_u *)local_58 = &local_60;
                        local_60 = (uint64_t)a1;
                        *(ptr_u *)&local_58[8] = (void *)sub_143380490;
                        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_58)));
                    }
                }
            }
        }
    }
    if (v1 == 0) {
        return;
    }
    if (a4 == 9) {
        local_60 = (uint64_t)a1;
        *(ptr_u *)local_58 = &local_60;
        *(ptr_u *)&local_58[8] = (void *)sub_1433804a0;
        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_58)));
    }
    if (a3 == 9) {
        local_60 = (uint64_t)a2;
        *(ptr_u *)local_58 = &local_60;
        *(ptr_u *)&local_58[8] = (void *)sub_1433804a0;
        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_58)));
    }
    return;
}

void sub_143380490(void *a1)
{
    sub_1412670b0(((struct s_1400016d0_33 *)(*(uint64_u *)a1))); return;
}

void sub_1433804a0(void *a1)
{
    sub_1420db990(((struct class_1465fb480 *)(&g_14a98d8e0)), ((struct s_1400016d0_33 *)(*(uint64_u *)a1))); return;
}

void sub_1433804b0(struct s_1433804b0_0 *a1, uint64_t a2, uint64_t a3, struct s_1433804b0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm11;
    uint128_t xmm9;
    int16_t v1, v4, v10, v15, v73, v108, v109, v110;
    uint128_t v2, v3, v19, v20, v28, v29, v30, v45, v47, v49, v50, v52, v53, v54, v55, v56, v57, v58,
        v59, v61, v62, v69, v70, v71, v79, v81, v83, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v112, v114, v116, v119, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v161;
    struct s_1433804b0_32 *v5;
    uint32_t v6, v24, v38, v43, v66, v142, v151, v152, v153, v154, v156, v158, v159, v162, v163, v164,
        v165, v166, v167, v169, v170, v171, v172, v174, v175, v176;
    uint64_t v7, v12, v17, v21, v22, v25, v39, v40, v46, v51, v63, v64, v72, v80, v84, v99, v100, v101,
        v102, v104, v105, v113, v117, v120, v139, v144, v168, v177;
    struct s_1433804b0_36 *v8;
    struct s_1433804b0_34 *v9;
    struct s_1433804b0_37 *v11;
    struct s_1433804b0_41 *v13;
    struct s_1433804b0_39 *v14;
    void *v16, *v18, *v23, *v31, *v41, *v60, *v65, *v76, *v78, *v103, *v140, *v145, *v147, *v149, *v157,
        *v160, *v173;
    double v26, v27, v44, v48, v67, v68, v77, v82, v115, v118;
    int32_t v32, v42, v138, v143, v146, v148;
    v256_t v33, v34, v35, v36, v37, v74, v75;
    struct s_1433804b0_42 *v98;
    uint8_t v106, v107;
    struct s_143381160_0 *v111;
    struct s_143381160_1 *v141;
    struct s_1433804b0_43 *v150;
    uint8_t v155;
    uint64_t local_218;
    uint8_t local_210[6];
    uint8_t local_20a[258];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0xf0_16;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v4 = a1->f0xf2_16;
    v5 = (struct s_1433804b0_32 *)a5;
    v6 = ((uint32_t)v1 << 16) | v4;
    if ((uint8_t)sub_1433810a0(a2, v1) != 0) {
        if ((uint8_t)sub_1433810a0(a3, v4) != 0) {
            v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
            if (*(uint16_u *)(v7 + 8) != (uint16_t)(a2 >> 16)) {
                v8 = NULL;
            } else {
                v9 = ((struct s_1433804b0_34 *)(*(ptr_u *)v7));
                if (v9 == NULL) {
                    v8 = NULL;
                } else {
                    v8 = ((struct s_141ec6660_36 *)(*(ptr_u *)(v9->f0x8_64 + 32)));
                    if (v8 != NULL) {
                        if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v8->f0x10_8 != 6)) == 0) {
                            local_218 = (uint64_t)v8;
                            v10 = (uint16_t)sub_1403dc2f0(v9, (uint16_t)(uint32_t)(a2 >> 32));
                            if (v10 == 0xffff) {
                                v8 = NULL;
                            } else {
                                v11 = (struct s_1433804b0_37 *)local_218;
                                if (v10 >= v11->f0x9a_16) {
                                    v8 = NULL;
                                } else {
                                    v8 = ((struct s_141ec6660_36 *)(*(ptr_u *)(v11->f0x70_64 + ((uint64_t)v10 << 3))));
                                }
                            }
                        }
                    }
                }
            }
            v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
            if (*(uint16_u *)(v12 + 8) != (uint16_t)(a3 >> 16)) {
                v13 = NULL;
            } else {
                v14 = ((struct s_1433804b0_39 *)(*(ptr_u *)v12));
                if (v14 == NULL) {
                    v13 = NULL;
                } else {
                    v13 = ((struct s_1433804b0_41 *)(*(ptr_u *)(v14->f0x8_64 + 32)));
                    if (v13 != NULL) {
                        if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v13->f0x10_8 != 6)) == 0) {
                            local_218 = (uint64_t)v8;
                            v15 = (uint16_t)sub_1403dc2f0(v14, (uint16_t)(uint32_t)(a3 >> 32));
                            if (v15 == 0xffff) {
                                v8 = (struct s_1433804b0_36 *)local_218;
                                v13 = NULL;
                            } else {
                                v8 = (struct s_1433804b0_36 *)local_218;
                                if (__builtin_expect(!!(v15 >= v13->f0x9a_16), 0)) {
                                    v13 = NULL;
                                } else {
                                    v13 = ((struct s_1433804b0_41 *)(*(ptr_u *)(v13->f0x70_64 + ((uint64_t)v15 << 3))));
                                }
                            }
                        }
                    }
                }
            }
            v16 = (void *)(v8->f0x88_64 + ((uint32_t)v1 << 4));
            if ((*(uint8_t *)(((char *)(v16)) + 3) & 7) == 0) {
                v17 = ((uint32_t)v4 << 4) + v13->f0x88_64;
                if ((*(uint8_t *)(v17 + 3) & 7) == 0) {
                    *(uint64_u *)&local_20a[34] = v17;
                    v18 = (void *)v8->f0xb0_64;
                    v19 = *(uint128_t *)(((char *)((void *)v8)) + 144);
                    v20 = *(uint128_t *)(((char *)((void *)v8)) + 160);
                    local_218 = (uint64_t)v8;
                    v21 = *(uint16_u *)(((char *)(v16)) + 8);
                    *(ptr_u *)&local_20a[58] = v18;
                    *(uint64_u *)&local_20a[90] = v21;
                    v22 = (v21 << 1) + (v21 << 2);
                    v23 = ((char *)(v18)) + v22;
                    v24 = *(uint32_u *)v23;
                    *(uint64_u *)&local_20a[50] = v22;
                    *(uint32_u *)&local_20a[14] = v24;
                    v25 = *(uint16_u *)(((char *)(v16)) + 6);
                    v26 = (double)as_f32((uint32_t)v20);
                    v27 = (double)as_f32((uint32_t)v19);
                    v28 = insert128((uint128_t)v24, *(uint16_u *)(((char *)(v23)) + 4), 32, 16);
                    v29 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v19, v19, 1, 2, 6, 7));
                    v30 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v20, v20, 1, 2, 6, 7));
                    v31 = ((char *)(v18)) + v25 * 6;
                    v32 = *(int16_u *)v31;
                    v33 = zext256_128(insert128(v20, as_u64(v26), 0, 64));
                    *(v256_u *)&local_20a[194] = v33;
                    *(v256_u *)&local_20a[226] = zext256_128(v30);
                    v34 = v_shuffle32x8(v_shuffle64x4(zext256_128(v29), zext256_128(v29), 0, 0, 1, 3), zext256_128(insert128(v19, as_u64(v27), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                    v35 = v_shuffle64x4(v34, v34, 0, 1, 2, 0);
                    v36 = v_shuffle32x8(v_shuffle64x4(zext256_128(v30), zext256_128(v30), 0, 0, 1, 3), v33, 8, 9, 2, 3, 4, 5, 6, 7);
                    *(v256_u *)&local_20a[162] = v35;
                    v37 = v_shuffle64x4(v36, v36, 0, 1, 2, 0);
                    *(v256_u *)&local_20a[130] = v37;
                    v38 = *(uint32_u *)(((char *)(v31)) + 2);
                    v39 = *(uint16_u *)(((char *)(v16)) + 4);
                    *(uint64_u *)&local_20a[82] = v39;
                    v40 = (v39 << 1) + (v39 << 2);
                    v41 = ((char *)(v18)) + v40;
                    v42 = *(int16_u *)v41;
                    v43 = *(uint32_u *)(((char *)(v41)) + 2);
                    *(uint64_u *)&local_20a[42] = v40;
                    *(uint32_u *)&local_20a[10] = v43;
                    v44 = f64_fma(v27, (double)v32, v26);
                    v45 = insert128(insert128(xmm9, as_u64(v44), 0, 64), as_u32((float)v44), 0, 32);
                    v46 = v_fconvert64to32x2(v_fmuladd64x2(v29, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v38)), v30));
                    v47 = v_shuffle32x4(v_shuffle32x4(insert128(v45, v46, 64, 64), (uint128_t)v46, 0, 2, 5, 7), v45, 0, 1, 2, 4);
                    *(uint128_t *)&local_20a[114] = v47;
                    v48 = f64_fma(v27, (double)v42, v26);
                    v49 = insert128(insert128(xmm11, as_u64(v48), 0, 64), as_u32((float)v48), 0, 32);
                    v50 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v35, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v28, v28, 0, 1, 2, 0, 4, 5, 6, 7))), v37)), v47);
                    v51 = v_fconvert64to32x2(v_fmuladd64x2(v29, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v43)), v30));
                    v52 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v49, v51, 64, 64), (uint128_t)v51, 0, 2, 5, 7), v49, 0, 1, 2, 4), v47);
                    v53 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7)), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v_shuffle32x4(v50, v50, 1, 2, 4, 7)));
                    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    if ((v_fcmp_une32x4(v56, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v57 = rsqrtps(v56);
                        v58 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v56);
                        v59 = rcpps(v58);
                        v53 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59), v53);
                    }
                    v60 = (void *)v13->f0xb0_64;
                    v61 = *(uint128_t *)(((char *)((void *)v13)) + 144);
                    v62 = *(uint128_t *)(((char *)((void *)v13)) + 160);
                    v63 = *(uint16_u *)(v17 + 8);
                    v64 = (v63 << 1) + (v63 << 2);
                    *(uint64_u *)&local_20a[74] = v63;
                    v65 = ((char *)(v60)) + v64;
                    v66 = *(uint32_u *)v65;
                    *(uint64_u *)&local_20a[26] = v64;
                    v67 = (double)as_f32((uint32_t)v61);
                    v68 = (double)as_f32((uint32_t)v62);
                    v69 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v61, v61, 1, 2, 6, 7));
                    v70 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v62, v62, 1, 2, 6, 7));
                    v71 = insert128((uint128_t)v66, *(uint16_u *)(((char *)(v65)) + 4), 32, 16);
                    v72 = *(uint16_u *)(v17 + 6);
                    *(uint32_u *)&local_20a[6] = v66;
                    v73 = *(uint16_u *)(v17 + 4);
                    v74 = v_shuffle32x8(v_shuffle64x4(zext256_128(v69), zext256_128(v69), 0, 0, 1, 3), zext256_128(insert128(v61, as_u64(v67), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                    v75 = v_shuffle32x8(v_shuffle64x4(zext256_128(v70), zext256_128(v70), 0, 0, 1, 3), zext256_128(insert128(v62, as_u64(v68), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                    *(uint64_u *)&local_20a[66] = v72;
                    v76 = ((char *)(v60)) + v72 * 6;
                    v77 = f64_fma(v67, (double)(int32_t)*(int16_u *)v76, v68);
                    v78 = ((char *)(v60)) + (uint64_t)v73 * 6;
                    v79 = insert128(insert128(v3, as_u64(v77), 0, 64), as_u32((float)v77), 0, 32);
                    v80 = v_fconvert64to32x2(v_fmuladd64x2(v69, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v76)) + 2))), v70));
                    v81 = v_shuffle32x4(v_shuffle32x4(insert128(v79, v80, 64, 64), (uint128_t)v80, 0, 2, 5, 7), v79, 0, 1, 2, 4);
                    v82 = f64_fma(v67, (double)(int32_t)*(int16_u *)v78, v68);
                    v83 = insert128(insert128(v3, as_u64(v82), 0, 64), as_u32((float)v82), 0, 32);
                    v84 = v_fconvert64to32x2(v_fmuladd64x2(v69, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v78)) + 2))), v70));
                    v85 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v71, v71, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v74, v74, 0, 1, 2, 0), v_shuffle64x4(v75, v75, 0, 1, 2, 0))), v81);
                    v86 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v83, v84, 64, 64), (uint128_t)v84, 0, 2, 5, 7), v83, 0, 1, 2, 4), v81);
                    v87 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
                    *(uint128_t *)&local_20a[98] = v87;
                    v88 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
                    v89 = v_fmuladd32x4(v_fneg32x4(v88), v_shuffle32x4(v85, v85, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 1, 2, 4, 7), v87));
                    v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                    if ((v_fcmp_une32x4(0, v92) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v93 = rsqrtps(v92);
                        v94 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v92);
                        v95 = rcpps(v94);
                        v89 = v_fmul32x4(v89, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95));
                    }
                    v96 = v_shuffle32x4(v_fmul32x4(v89, v53), 0, 0, 1, 2, 7);
                    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)) & 0x7fffffff) > 0.985f) {
                        v98 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                        v99 = a1->f0xc0_64;
                        *(uint64_u *)&local_20a[18] = v25;
                        v100 = v98->f0x10_64;
                        v101 = v98->f0x18_32;
                        v102 = v99 & v100;
                        if (v102 >= v101) {
                            v102 = 0;
                        }
                        v103 = (void *)v98->f0x20_64;
                        v104 = v98->f0x1c_32;
                        v105 = v100 & a1->f0xc8_64;
                        v106 = *(uint32_u *)(((char *)(v103)) + v102 * v104 + 136);
                        if (v105 >= v101) {
                            v105 = 0;
                        }
                        v107 = *(uint32_u *)(((char *)(v103)) + v105 * v104 + 136);
                        *(uint16_u *)local_20a = *(uint64_u *)&local_20a[82];
                        v108 = *(uint64_u *)&local_20a[18];
                        *(uint16_u *)local_210 = v73;
                        v109 = *(uint64_u *)&local_20a[66];
                        *(uint16_u *)&local_20a[2] = v108;
                        v110 = *(uint64_u *)&local_20a[90];
                        *(uint16_u *)&local_210[2] = v109;
                        *(uint16_u *)&local_20a[4] = v110;
                        *(uint16_u *)&local_210[4] = *(uint64_u *)&local_20a[74];
                        v111 = (struct s_143381160_0 *)local_218;
                        if ((v106 | v107) < 0) {
                            v112 = 0;
                        } else {
                            v113 = *(uint64_u *)&local_20a[58];
                            v114 = insert128((uint128_t)*(uint32_u *)(v113 + *(uint64_u *)&local_20a[42]), (uint16_t)(*(uint32_u *)&local_20a[10] >> 16), 32, 16);
                            v115 = f64_fma((double)(int32_t)*(int16_u *)&local_20a[14], v27, *(double_u *)&local_20a[194]);
                            v116 = insert128(insert128(v19, as_u64(v115), 0, 64), as_u32((float)v115), 0, 32);
                            v117 = v_fconvert64to32x2(v_fmuladd64x2(v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v113 + *(uint64_u *)&local_20a[50] + 2))), v29, *(uint128_u *)&local_20a[226]));
                            v118 = f64_fma((double)(int32_t)*(int16_u *)&local_20a[6], v67, v68);
                            v119 = insert128(insert128(v61, as_u64(v118), 0, 64), as_u32((float)v118), 0, 32);
                            v120 = v_fconvert64to32x2(v_fmuladd64x2(v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v60)) + *(uint64_u *)&local_20a[26] + 2))), v69, v70));
                            v121 = *(uint128_t *)&local_20a[114];
                            v122 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v119, v120, 64, 64), (uint128_t)v120, 0, 2, 5, 7), v119, 0, 1, 2, 4), v81);
                            v123 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v114, v114, 0, 1, 2, 0, 4, 5, 6, 7))), *(v256_u *)&local_20a[162], *(v256_u *)&local_20a[130])), v121);
                            v124 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v116, v117, 64, 64), (uint128_t)v117, 0, 2, 5, 7), v116, 0, 1, 2, 4), v121);
                            v125 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v124, v124, 2, 0, 5, 7)), v_shuffle32x4(v123, v123, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v124, v124, 1, 2, 4, 7), v_shuffle32x4(v123, v123, 2, 0, 5, 7)));
                            v126 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
                            v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                            v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                            v129 = rsqrtps(v128);
                            v130 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v128) & v_fmul32x4(v_fmul32x4(0x3f000000, v128), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129));
                            v131 = v_fmuladd32x4(v88 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v122, v122, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v122, v122, 1, 2, 4, 7), *(uint128_u *)&local_20a[98]));
                            v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
                            v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                            v135 = rsqrtps(v134);
                            v136 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v134) & v_fmul32x4(v_fmul32x4(0x3f000000, v134), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135));
                            v137 = v_fcmp_ole32x4(u128(0x4000000040000000, 0x4000000040000000), v_fdiv32x4(v_shuffle32x4(v136, v130, 0, 4, -1, -1), v_shuffle32x4(v130, v136, 0, 4, -1, -1)));
                            v112 = v_shuffle32x4(v137, v137, 0, 1, 5, 7);
                        }
                        if (v106 < 0 || ((uint8_t)(v112 >> 64) & 1) != 0) {
                            v138 = a4->f0x6c_32;
                            v139 = a7;
                            a4->f0x6c_32 = v138 + 1;
                            v140 = ((char *)((void *)a4)) + (int64_t)v138 * 12;
                            *(uint64_u *)v140 = v2;
                            *(uint32_u *)(((char *)(v140)) + 8) = (uint32_t)(v2 >> 64);
                            v141 = ((struct s_1401132d0_0 *)(*(ptr_u *)&local_20a[34]));
                            local_f8 = v89;
                            sub_143381160(v13, v141, &local_f8, local_210, v139);
                            v142 = 2;
                            goto L_b35;
                        }
                        if (v107 < 0 || ((uint8_t)v112 & 1) != 0) {
                            v143 = v5->f0x6c_32;
                            v144 = a6;
                            v5->f0x6c_32 = v143 + 1;
                            v145 = ((char *)((void *)v5)) + (int64_t)v143 * 12;
                            *(uint64_u *)v145 = v3;
                            *(uint32_u *)(((char *)(v145)) + 8) = (uint32_t)(v3 >> 64);
                            local_108 = v53;
                            sub_143381160(v111, ((struct s_1401132d0_0 *)(v16)), &local_108, local_20a, v144);
                            v142 = 1;
                            goto L_b35;
                        }
                    }
                }
            }
        }
    }
    v146 = a4->f0x6c_32;
    a4->f0x6c_32 = v146 + 1;
    v147 = ((char *)((void *)a4)) + (int64_t)v146 * 12;
    *(uint64_u *)v147 = v2;
    *(uint32_u *)(((char *)(v147)) + 8) = (uint32_t)(v2 >> 64);
    v148 = v5->f0x6c_32;
    v5->f0x6c_32 = v148 + 1;
    v149 = ((char *)((void *)v5)) + (int64_t)v148 * 12;
    *(uint64_u *)v149 = v3;
    *(uint32_u *)(((char *)(v149)) + 8) = (uint32_t)(v3 >> 64);
    v142 = 0;
L_b35:
    v150 = (struct s_1433804b0_43 *)a8;
    v151 = (v1 ^ v6) * 0x85ebca6b;
    v152 = ((v151 >> 13) ^ v151) * 0xc2b2ae35;
    v153 = (v152 >> 16) ^ v152;
    v154 = v153 >> 7;
    v155 = (uint8_t)v153 & 0x7f;
    v156 = v150->f0x0_32;
    if (__builtin_expect(!!(v156 == 0), 0)) {
        __trap("bp");
    }
    v157 = (void *)v150->f0x8_64;
    v158 = v156 - 1;
    v159 = v154 & v158;
    for (;;) {
        v160 = ((char *)(v157)) + (uint64_t)v159 * 144;
        v161 = *(uint128_t *)v160;
        v162 = movemask8x16(v_eq8x16(v161, v_shuffle8x16((uint128_t)v155, (uint128_t)v155, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v162 != 0), 1)) {
            v163 = (uint16_t)v162;
            for (;;) {
                v164 = ctz32(v163);
                if (*(uint32_u *)(((char *)(v160)) + ((uint64_t)v164 << 3) + 16) == v6) {
                    v165 = v156 << 4;
                    v166 = v164 | (v159 << 4);
                    if (v166 == v165) {
                        return;
                    }
                    v167 = v165 - 1;
                    v168 = v166;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v157)) + (uint64_t)((uint32_t)v168 >> 4) * 144 + ((uint32_t)v168 & 0xf)))) {
                            return;
                        }
                        if (v167 != (uint32_t)v168) {
                            v168 = (uint32_t)(v168 + 1);
                        } else {
                            break;
                        }
                    }
                    return;
                }
                v169 = (v163 - 1) & v163;
                if (v169 == 0) break;
                v163 = v169;
            }
        }
        v170 = movemask8x16(v_select8x16(v161, v_neg8x16(v161), v161) & v_ne8x16(v161, 0));
        if (v170 == 0) goto continue_143380e6a;
        if (v150->f0x4_32 == v156 * 1392 / 100) {
            __trap("bp");
        }
        v171 = ctz32(v170);
        *(uint8_t *)(((char *)(v160)) + v171) = v155;
        v150->f0x4_32 = v150->f0x4_32 + 1;
        v172 = (v159 << 4) | v171;
        v173 = (void *)v150->f0x8_64;
        v174 = v150->f0x0_32 << 4;
        if (v172 == v174) {
            v175 = v172;
        } else {
            v175 = v172;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v173)) + (uint64_t)(v175 >> 4) * 144 + (v175 & 0xf)))) break;
                v176 = v175 + 1;
                if (v174 == v176) {
                    v175 = v174;
                    break;
                }
                v175 = v176;
            }
        }
        v177 = (uint64_t)v173 + (uint64_t)(v175 >> 4) * 144 + ((uint64_t)(v175 & 0xf) << 3);
        *(uint32_u *)(v177 + 16) = v6;
        *(uint32_u *)(v177 + 20) = v142;
        break;
    continue_143380e6a:
        v159 = (v159 + 1) & v158;
    }
    return;
}

int8_t sub_1433810a0(uint64_t a1, uint64_t a2)
{
    uint8_t v1, v6, v8;
    uint64_t v2, v7;
    struct s_1433810a0_33 *v3;
    struct s_1433810a0_34 *v4;
    struct s_1433810a0_35 *v5;
    uint16_t v9;

    if ((uint16_t)a2 == 0xffff) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
        if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
            v1 = 0;
        } else {
            v3 = ((struct s_1433810a0_33 *)(*(ptr_u *)v2));
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v4 = (struct s_1433810a0_34 *)v3->f0x8_64;
                v5 = (struct s_1433810a0_35 *)v4->f0x20_64;
                if (v5 == NULL) {
                    v1 = 0;
                } else {
                    v6 = v5->f0x10_8;
                    v7 = a1 >> 32;
                    if ((((uint16_t)(a1 >> 32) == 0xfffe) | (v6 != 6)) != 0) {
                        v8 = v6;
                        if ((v8 & 0xfe) != 4) {
                            return 0;
                        }
                        return (int32_t)v5->f0xd4_32 > (uint16_t)a2;
                    }
                    v9 = (uint16_t)sub_1403dc2f0(v3, v7);
                    if (v9 == 0xffff) {
                        return 0;
                    }
                    if (v9 >= v5->f0x9a_16) {
                        return 0;
                    }
                    v5 = ((struct s_1433810a0_35 *)(*(ptr_u *)(v5->f0x70_64 + ((uint64_t)v9 << 3))));
                    if (v5 == NULL) {
                        return 0;
                    }
                    v8 = v5->f0x10_8;
                    a2 = (uint32_t)a2;
                    if ((v8 & 0xfe) != 4) {
                        v1 = 0;
                    } else {
                        v1 = (int32_t)v5->f0xd4_32 > (uint16_t)a2;
                    }
                }
            }
        }
    }
    return v1;
}

void sub_143381160(struct s_143381160_0 *a1, struct s_143381160_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t xmm13;
    struct s_143381160_32 *v1;
    int16_t v2, v3, v4, v6, v7, v8, v10;
    uint64_t v5, v9, v14, v29, v31;
    uint128_t v11, v12, v18, v19, v21, v24, v28, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42;
    void *v13, *v17, *v20, *v22;
    double v15, v16, v23, v25;
    v256_t v26, v27;
    uint32_t v43;
    int32_t v44;

    v1 = (struct s_143381160_32 *)a5;
    v2 = a2->f0x4_16;
    v3 = a2->f0x6_16;
    v4 = a2->f0x8_16;
    v5 = 1;
    do {
        v6 = *(uint16_u *)(((char *)(a4)) + (v5 << 1) - 2);
        v7 = *(uint16_u *)(((char *)(a4)) + ((v5 == 3 ? 0 : v5) << 1));
        if (__builtin_expect(!!(((v3 ^ v7) | (v2 ^ v6)) != 0), 0)) {
            if (v2 != v7 || v3 != v6) {
                if ((v3 != v6 || v4 != v7) && (v3 != v7 || v4 != v6)) {
                    v8 = (uint16_t)(v2 ^ (uint32_t)v6) | (v4 ^ v7);
                    if (((v2 ^ v7) | (v4 ^ v6)) == 0) {
                        v9 = 2;
                    } else {
                        if (v8 != 0) goto continue_b7;
                        v9 = 2;
                    }
                } else {
                    v9 = 1;
                }
            } else {
                v9 = 0;
            }
        } else {
            v9 = 0;
        }
        v10 = *(uint16_u *)(((char *)((void *)a2)) + (v9 << 1) + 10);
        if (v10 == 0xffff) goto continue_b7;
        v11 = *(uint128_t *)(((char *)((void *)a1)) + 144);
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        v13 = (void *)a1->f0xb0_64;
        v14 = a1->f0x88_64 + ((uint32_t)v10 << 4);
        v15 = (double)as_f32((uint32_t)v11);
        v16 = (double)as_f32((uint32_t)v12);
        v17 = ((char *)(v13)) + (uint64_t)*(uint16_u *)(v14 + 8) * 6;
        v18 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v11, v11, 1, 2, 6, 7));
        v19 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v12, v12, 1, 2, 6, 7));
        v20 = ((char *)(v13)) + (uint64_t)*(uint16_u *)(v14 + 6) * 6;
        v21 = insert128((uint128_t)*(uint32_u *)v17, *(uint16_u *)(((char *)(v17)) + 4), 32, 16);
        v22 = ((char *)(v13)) + (uint64_t)*(uint16_u *)(v14 + 4) * 6;
        v23 = f64_fma(v15, (double)(int32_t)*(int16_u *)v20, v16);
        v24 = insert128(insert128(xmm13, as_u64(v23), 0, 64), as_u32((float)v23), 0, 32);
        v25 = f64_fma(v15, (double)(int32_t)*(int16_u *)v22, v16);
        v26 = v_shuffle64x4(v_shuffle64x4(zext256_128(v18), zext256_128(v18), 0, 0, 1, 3), zext256_128(insert128(v11, as_u64(v15), 0, 64)), 4, 1, 2, 3);
        v27 = v_shuffle64x4(v_shuffle64x4(zext256_128(v19), zext256_128(v19), 0, 0, 1, 3), zext256_128(insert128(v12, as_u64(v16), 0, 64)), 4, 1, 2, 3);
        v28 = insert128(insert128(xmm13, as_u64(v25), 0, 64), as_u32((float)v25), 0, 32);
        v29 = v_fconvert64to32x2(v_fmuladd64x2(v18, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v20)) + 2))), v19));
        v30 = v_shuffle32x4(v_shuffle32x4(insert128(v24, v29, 64, 64), (uint128_t)v29, 0, 2, 5, 7), v24, 0, 1, 2, 4);
        v31 = v_fconvert64to32x2(v_fmuladd64x2(v18, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v22)) + 2))), v19));
        v32 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v21, v21, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v26, v26, 0, 1, 2, 0), v_shuffle64x4(v27, v27, 0, 1, 2, 0))), v30);
        v33 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v28, v31, 64, 64), (uint128_t)v31, 0, 2, 5, 7), v28, 0, 1, 2, 4), v30);
        v34 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7)), v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_shuffle32x4(v32, v32, 1, 2, 4, 7)));
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        if ((v_fcmp_une32x4(v37, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v38 = rsqrtps(v37);
            v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
            v40 = rcpps(v39);
            v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v34);
        }
        v41 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        if (0.94f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)) & 0x7fffffff)) {
            v43 = ((uint32_t)v6 << 16) | v7;
            v44 = v1->f0x6c_32;
            v1->f0x6c_32 = v44 + 1;
            *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v44 << 2)) = v6 < v7 ? v43 : ror32(v43, 16);
        }
    continue_b7:
        v5 = v5 + 1;
    } while (v5 != 4);
    return;
}

uint64_t sub_1433814f0(struct s_1433814f0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v20, *v22;
    uint32_t v2, v15, v16, v17, v18, v19, v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v21, v25;
    uint128_t v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v9 = (v8 & 0xfffffffffffffff0) * 9;
    v10 = 0;
    do {
        *(uint64_u *)(((char *)(v1)) + v10) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v1)) + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 144;
    } while (v9 != v10);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v11 = (uint64_t)v2 * 144 + (uint64_t)v1;
    do {
        v12 = 0;
        do {
            v13 = ((char *)(v1)) + v12;
            if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b10;
            v14 = (uint64_t)v1 + (v12 << 3) + 16;
            v15 = *(uint32_u *)v14;
            v16 = a1->f0x0_32 - 1;
            v17 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = (v18 >> 16) ^ v18;
            v20 = (void *)a1->f0x8_64;
            v21 = (v19 >> 7) & v16;
            for (;;) {
                v22 = ((char *)(v20)) + v21 * 144;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v16;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(((char *)(v22)) + v25) = (uint8_t)v19 & 0x7f;
            *(uint64_u *)(((char *)(v22)) + (v25 << 3) + 16) = *(uint64_u *)v14;
            *(uint8_t *)v13 = 128;
        continue_b10:
            v12 = v12 + 1;
        } while (v12 != 16);
        v1 = ((char *)(v1)) + 144;
    } while ((uint64_t)v1 != v11);
    return (uint64_t)v1;
}

__regs_t sub_143381650(struct s_143381650_0 *a1, struct s_143381650_1 *a2, struct s_143381650_2 *a3, uint32_t a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm0;
    uint32_t v1, v5, v6, v7, v8, v11, v13, v18, v21, v23, v24, v25, v26;
    uint64_t v2, v14, v34, v35, v36, v37, v38, v39, v43, v46, v49, v50, v53, v55, v56, v57;
    struct s_143381650_33 *v3;
    struct s_143381650_32 *v4;
    int32_t v9, v42;
    void *v10, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v40, *v41, *v51, *v54;
    struct s_143381650_34 *v12, *v16;
    v256_t v15, v17, v19;
    struct s_143381650_35 *v20;
    uint128_t v22;
    uint8_t v44, v45, v47;
    bool v48;
    uint16_t v52;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    v1 = a2->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_143381650_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a2->f0x158_32;
    v8 = a2->f0x15c_32;
    v9 = v7 | v8;
    if (v9 < 0) {
        return __regs(  v7,   xmm0);
    }
    if (v3 == NULL) {
        return __regs(  v7,   xmm0);
    }
    if (a2->f0x164_8 == 0) {
        return __regs(  v7,   xmm0);
    }
    if (v3->f0x30_8 != 3) {
        return __regs(  v7,   xmm0);
    }
    a3->f0x94_32 = a4;
    a1->f0x0_32 = v7;
    a1->f0x4_32 = v8;
    v10 = ((char *)((void *)a1)) + 16;
    *(uint128_u *)v10 = *(uint128_u *)&a2->f0x148_32;
    a1->f0xc_32 = a2->f0x160_32;
    v11 = a3->f0x90_32;
    a1->f0x8_32 = v11;
    a2->f0x160_32 = v11;
    v12 = (struct s_143381650_34 *)v3->f0x28_64;
    v13 = v3->f0x9c_32;
    v14 = sub_1452df110(v12, v13);
    v15 = *(v256_u *)(((char *)((void *)a2)) + 480);
    v16 = (uint8_t)v14 != 0 ? v12 : NULL;
    *(v256_u *)(((char *)((void *)a1)) + 184) = *(v256_u *)(((char *)((void *)a2)) + 496);
    *(v256_u *)(((char *)((void *)a1)) + 168) = v15;
    a1->f0x74_32 = a2->f0x1ac_32;
    *(v256_u *)(((char *)((void *)a1)) + 84) = *(v256_u *)(((char *)((void *)a2)) + 396);
    v17 = *(v256_u *)(((char *)((void *)a2)) + 432);
    *(v256_u *)(((char *)((void *)a1)) + 136) = *(v256_u *)(((char *)((void *)a2)) + 448);
    *(v256_u *)(((char *)((void *)a1)) + 120) = v17;
    v18 = a2->f0x188_32;
    a1->f0x50_32 = v18;
    v19 = *(v256_u *)(((char *)((void *)a2)) + 360);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v19;
    if (__builtin_expect(!!(v16 == NULL || a2->f0x164_8 == 0), 0)) {
        v20 = (struct s_143381650_35 *)(uint64_t)v18;
        xmm0 = trunc128_256(v19);
        return __regs(  (uint64_t)v20,   xmm0);
    }
    v21 = v16->f0x10_32;
    v20 = (struct s_143381650_35 *)sub_144ee1290();
    if (v21 != (uint32_t)(uint64_t)v20) {
        xmm0 = trunc128_256(v19);
        return __regs(  (uint64_t)v20,   xmm0);
    }
    v20 = (struct s_143381650_35 *)VCALL(v16, 38)(v16, v13, (uint32_t)v9,   &v22);
    v23 = a2->f0x148_32;
    v24 = a2->f0x14c_32;
    xmm0 = v_eq32x4(v22, v22);
    local_48 = (uint64_t)v10;
    local_88 = v23;
    local_7c = v24;
    v25 = a2->f0x150_32;
    v26 = a2->f0x154_32;
    *(uint128_u *)v10 = xmm0;
    local_80 = v25;
    local_84 = v26;
    if (v20 == NULL) {
        return __regs(  (uint64_t)v20,   xmm0);
    }
    if ((v20->f0x3d_8 & 1) != 0) {
        return __regs(  (uint64_t)v20,   xmm0);
    }
    v27 = ((char *)((void *)a1)) + 24;
    v28 = ((char *)((void *)a1)) + 28;
    v29 = ((char *)((void *)a1)) + 20;
    local_60 = (uint64_t)v27;
    local_68 = (uint64_t)v28;
    v30 = ((char *)((void *)a1)) + 32;
    v31 = ((char *)((void *)a1)) + 44;
    local_58 = (uint64_t)v29;
    local_50 = (uint64_t)v30;
    v32 = ((char *)((void *)a1)) + 40;
    local_70 = (uint64_t)v31;
    v33 = ((char *)((void *)a1)) + 36;
    local_78 = (uint64_t)v32;
    v34 = v23;
    v35 = 0;
    v36 = (uint64_t)v10;
    v37 = __clobbered_r11;
    v38 = 0;
    v39 = __clobbered_r8;
    v40 = (void *)__clobbered_r9;
    v41 = (void *)__clobbered_r10;
    for (;;) {
        if (__builtin_expect(!!((int32_t)v34 >= 0), 1)) {
            v42 = v20->f0x1c_32;
            if (v42 < 1) {
                v34 = v42;
            } else {
                v40 = (void *)v20->f0x30_64;
                v43 = *(uint64_u *)(((char *)((void *)a3)) + (v35 << 3) + 208);
                v44 = v20->f0x3a1_8;
                v39 = v20->f0x10_64 + 10;
                v36 = 0;
                v41 = v40;
                do {
                    v45 = *(uint8_t *)v39;
                    v46 = (v37 & 0xffffffffffffff00) | v45;
                    if ((v45 & 2) == 0 || (v44 & 8) == 0) {
                        if ((v44 & 4) == 0) {
                            a2 = (struct s_143381650_1 *)v41;
                        } else {
                            a2 = ((struct s_143381650_1 *)(((char *)(v40)) + v36 * 80 + 24));
                        }
                    } else {
                        a2 = ((struct s_143381650_1 *)(((char *)(v40)) + v36 * 80 + 48));
                    }
                    if (*(uint64_u *)a2 != v43) goto continue_14338192d;
                    v47 = v45 & 0x12;
                    v37 = (v37 & 0xffffffffffffff00) | v47;
                    v48 = v47 == 16;
                    a2 = (struct s_143381650_1 *)sub_14527b400(((void *)(v20->f0x90_64)), (uint32_t)v36, v48);
                    v34 = (uint32_t)v38;
                    v49 = v34 << 2;
                    v50 = *(int32_u *)(g_1467574b4 + v49) + (uint64_t)g_1467574b4;
                    switch (v34) {
                    case 0:
                        v51 = v10;
                        break;
                    case 1:
                        v51 = v29;
                        break;
                    case 2:
                        v51 = v27;
                        break;
                    case 3:
                        v51 = v28;
                        break;
                    default:
                        __indirect_jump(__undef64(),   v34,   v10,   v50,   v3,   v38,   a3,   v33,   v48,   v40,   v41,   v37,   a2,   v35,   v20,   v36);
                    }
                    *(uint32_u *)v51 = v36;
                    if (a2 == NULL) {
                        v39 = v48;
                        goto L_b37;
                    }
                    v52 = *(uint16_u *)a2;
                    if (v52 == 0) {
                        v39 = v48;
                        goto L_b37;
                    }
                    a2 = ((struct s_143381650_1 *)(((char *)((void *)a2)) + 2));
                    v53 = *(int32_u *)(g_1467574c4 + v49) + (uint64_t)g_1467574c4;
                    switch (v34) {
                    case 0:
                        v54 = v30;
                        break;
                    case 1:
                        v54 = v33;
                        break;
                    case 2:
                        v54 = v32;
                        break;
                    case 3:
                        v54 = v31;
                        break;
                    default:
                        __indirect_jump(__undef64(),   v53,   g_1467574c4,   v30,   v3,   v52,   a3,   v33,   v48,   v40,   v41,   v37,   a2,   v35,   v20,   v36);
                    }
                    v34 = ((uint64_t)(sub_144e33370(v52, v54)));
                    if (v34 == 0) {
                        v39 = __clobbered_r8;
                        v40 = (void *)__clobbered_r9;
                        v41 = (void *)__clobbered_r10;
                        v37 = __clobbered_r11;
                        goto L_b37;
                    }
                    ((void (*)(FD_ANYARGS))sub_14534dba0)(VCALL(v3, 21)(v3), v34, v52, a2,   &v55,   &xmm0);
                    v39 = __clobbered_r8;
                    v40 = (void *)__clobbered_r9;
                    v41 = (void *)__clobbered_r10;
                    v37 = __clobbered_r11;
                    v36 = v34;
                    v34 = v55;
                    goto L_b37;
                continue_14338192d:
                    v36 = v36 + 1;
                    v41 = ((char *)(v41)) + 80;
                    v39 = v39 + 16;
                    v37 = v46;
                } while ((uint64_t)v42 != v36);
                v37 = v46;
                v34 = v42;
            }
        }
    L_b37:
        v56 = v35 + 1;
        if (v35 == 3) {
            a3->f0xca_8 = 1;
            v20 = (struct s_143381650_35 *)v34;
            break;
        }
        v38 = (uint32_t)v56;
        v57 = *(int32_u *)(g_1467574a4 + (v38 << 2)) + (uint64_t)g_1467574a4;
        switch (v38) {
        case 0:
            v34 = v23;
            v35 = v56;
            break;
        case 1:
            v34 = v24;
            v35 = v56;
            break;
        case 2:
            v34 = v25;
            v35 = v56;
            break;
        case 3:
            v34 = v26;
            v35 = v56;
            break;
        default:
            __indirect_jump(__undef64(),   v23,   v57,   g_1467574a4,   v3,   v38,   a3,   v33,   v39,   v40,   v41,   v37,   a2,   v56,   v20,   v36);
        }
    }
    return __regs(  (uint64_t)v20,   xmm0);
}

void sub_143381a60(uint64_t a1, struct s_143381a60_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint16_t a8, uint64_t a9, uint32_t a10, uint8_t a11, uint8_t a12, uint32_t a13, uint32_t a14, uint64_t a15, uint32_t a16)
{
    void *v1, *v12, *v44, *v77, *v79, *v80, *v82, *v167, *v169, *v170, *v172;
    bool v2;
    uint8_t v3, v31, v38;
    uint64_t v4, v15, v16, v25, v37, v42, v47, v51, v75, v78, v81, v85, v87, v93, v157, v158, v162, v164,
        v168, v171, v175, v177, v180;
    struct s_143381a60_32 *v5;
    float v6, v8, v9, v11;
    struct s_143381a60_33 *v7;
    int32_t v10;
    int64_t v13;
    uint32_t v14, v18, v19, v26, v29, v30, v33, v34, v35, v36, v41, v55, v89, v90, v92, v94, v160;
    struct s_143381a60_34 *v17;
    uint128_t v20, v21, v22, v27, v28, v48, v49, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v88, v91, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v159;
    struct s_143381a60_35 *v23;
    struct s_143381a60_36 *v24;
    struct s_143381a60_37 *v32;
    uint16_t v39, v40, v43, v84, v86, v163, v165, v166, v173, v176, v179, v181;
    struct s_143381a60_38 *v45;
    struct s_143381a60_39 *v46;
    struct s_143381a60_40 *v50;
    struct s_1400b2470_0 *v83, *v174;
    v256_t v156;
    struct s_1400b2470_0 *v161;
    struct s_1400b2470_0 *v178;
    uint32_t local_458;
    uint32_t local_454;
    uint32_t local_450;
    uint32_t local_44c;
    uint64_t local_448;
    uint32_t local_43c;
    uint8_t local_438[60];
    uint8_t local_3f8[28];
    uint8_t local_3d8[222];
    uint8_t local_2f8[101];
    uint8_t local_293[187];
    uint8_t local_1d8[32];
    uint32_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint8_t local_158[171];

    v1 = (void *)a9;
    if (*(uint8_t *)&g_1499f6fc0 == 1) {
        v2 = a2 == NULL;
        if (!v2) {
            v3 = a2->f0x30_8;
            if (v3 == 3) {
                v4 = a2->f0x28_64;
                if ((uint8_t)sub_1452df110(((void *)(v4)), a2->f0x9c_32) == 0) goto L_b64;
                a3 = (uint32_t)a3;
                a1 = (uint32_t)a1;
            } else if (v3 == 2) {
                v5 = (struct s_143381a60_32 *)a2->f0x20_64;
                if (v5 == NULL) goto L_b64;
                if (((v5->f0x1dc_32 - 9 < 3) | a12) == 0) goto L_b64;
            }
        }
        if (*(uint32_u *)&g_1499ac2d4 <= 255) {
            v6 = as_f32(a10);
            local_454 = a3;
            local_458 = a1;
            local_450 = 0;
            local_44c = 0;
            local_43c = 0;
            local_448 = 0;
            v7 = (struct s_143381a60_33 *)sub_1440577e0(a1, &local_448, &local_44c, &local_43c, ((uint64_t)(&local_450)));
            v8 = f32_max_x86(v6, as_f32(local_43c));
            local_43c = as_u32(v8);
            if (v7 == NULL) {
                v1 = (void *)a9;
            } else {
                v9 = as_f32(local_44c);
                if (v9 > 0.0f) {
                    v10 = *(uint32_u *)&g_1499d1f04 - 1;
                    if (v10 >= 0) {
                        v11 = v9 * v9;
                        v12 = (void *)((uint64_t)(uint32_t)v10 * 592 + 0x1499d1f60);
                        v13 = (uint64_t)(uint32_t)v10 + 1;
                        for (;;) {
                            v14 = *(uint32_u *)(((char *)(v12)) - 56);
                            v15 = (uint64_t)v14 & 0x1ffff;
                            if (__builtin_expect(!!(v15 == 0x1ffff), 0)) {
                                v16 = 0;
                            } else {
                                v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                                if (__builtin_expect(!!(v17 == NULL), 1)) {
                                    v16 = 0;
                                } else {
                                    v18 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                                    v19 = v17->f0x30_32;
                                    v16 = (((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v19) ^ v19)) != 0 ? 0 : v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64;
                                }
                            }
                            if (__builtin_expect(!!(v16 == (uint64_t)a2 && (v20 = v_fsub32x4(*(uint128_t *)v12, *(uint128_u *)a4), v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7), v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))))), 1)) {
                                v1 = (void *)a9;
                                goto L_b64;
                            }
                            if (v13 > 1) {
                                v12 = ((char *)(v12)) - 592;
                                v13 = v13 - 1;
                            } else {
                                break;
                            }
                        }
                    }
                }
                v23 = (struct s_143381a60_35 *)a6;
                v24 = (struct s_143381a60_36 *)a5;
                v25 = local_448;
                v26 = local_454;
                v27 = *(uint128_t *)v23;
                v28 = *(uint128_t *)v24;
                *(uint32_u *)&local_3f8[24] = 0x1ffff;
                *(uint64_u *)local_3d8 = 0x3f800000;
                *(uint64_u *)&local_3d8[8] = 0;
                *(uint64_u *)&local_3d8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_3d8[24] = 0;
                *(uint64_u *)&local_3d8[32] = 0;
                *(uint64_u *)&local_3d8[40] = 0x3f800000;
                *(uint128_t *)&local_3d8[48] = 0;
                *(uint64_u *)&local_3d8[128] = 0x3f800000;
                *(uint64_u *)&local_3d8[136] = 0;
                *(uint64_u *)&local_3d8[144] = 0x3f80000000000000;
                *(uint64_u *)&local_3d8[152] = 0;
                *(uint64_u *)&local_3d8[160] = 0;
                *(uint64_u *)&local_3d8[168] = 0x3f800000;
                *(uint128_t *)&local_3d8[176] = 0;
                *(uint32_u *)&local_3d8[192] = 0;
                *(uint64_u *)&local_3d8[196] = 0x3f800000;
                *(uint64_u *)&local_3d8[208] = 0xffffffffffffffff;
                *(uint16_u *)&local_3d8[220] = 0xffff;
                *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_2f8[31] = 0;
                *(uint64_u *)&local_2f8[72] = 0xffffffffffffffff;
                *(uint64_u *)&local_2f8[80] = 0xffffffffffffffff;
                *(uint64_u *)&local_2f8[84] = 0xffffffffffffffff;
                *(uint64_u *)&local_2f8[92] = 0xffffffffffffffff;
                v29 = local_458;
                *(uint8_t *)&local_2f8[100] = 0;
                *(v256_u *)&local_2f8[40] = v256(0, 0, 0, 0);
                *(v256_u *)&local_293[155] = v256(0, 0, 0, 0);
                *(v256_u *)&local_293[131] = v256(0, 0, 0, 0);
                *(v256_u *)&local_293[99] = v256(0, 0, 0, 0);
                *(v256_u *)&local_293[67] = v256(0, 0, 0, 0);
                *(v256_u *)&local_293[35] = v256(0, 0, 0, 0);
                *(v256_u *)&local_293[3] = v256(0, 0, 0, 0);
                *(uint64_u *)local_1d8 = 0x41f000003f000000;
                *(uint128_t *)&local_1d8[16] = 0;
                local_1b8 = 0x3d4ccccd;
                *(uint32_u *)local_3f8 = v29;
                *(ptr_u *)&local_3f8[8] = v7;
                *(uint64_u *)&local_3f8[16] = v25;
                if (v2) {
                    v30 = 0x1ffff;
                } else {
                    v31 = a2->f0x30_8;
                    v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3))));
                    v33 = (uint32_t)(((uint64_t)a2 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                    v30 = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
                }
                v34 = a7;
                v35 = local_450;
                *(uint32_u *)&local_3f8[24] = v30;
                *(uint32_u *)&local_3d8[208] = v26;
                v36 = a16;
                v37 = a15;
                v38 = a11;
                *(uint32_u *)&local_3d8[192] = v35;
                *(float_u *)&local_3d8[204] = v9;
                *(float_u *)&local_3d8[216] = v8;
                if (!(v8 > 0.0f)) {
                    v39 = 0xffff;
                } else {
                    v40 = *(uint16_u *)a9;
                    v41 = v40 != 0xffff ? (uint32_t)v40 : (uint32_t)a8;
                    if ((uint16_t)v41 > 8963) {
                        v39 = v41;
                    } else {
                        v42 = ((uint64_t)v41 << 1) + (uint64_t)g_149e4a210;
                        v43 = atomic_add16(v42, 1);
                        v39 = v41;
                    }
                }
                v44 = (void *)v7->f0x50_64;
                *(uint16_u *)&local_3d8[220] = v39;
                *(uint32_u *)&local_3d8[212] = v36;
                *(uint32_u *)&local_3d8[196] = v34;
                *(uint8_t *)&local_2f8[33] = (uint8_t)sub_1405249a0(a2);
                *(uint8_t *)&local_2f8[34] = v38;
                *(uint32_u *)&local_3d8[200] = (uint32_t)sub_14025c880(a2);
                *(uint64_u *)&local_293[179] = v37;
                if (__builtin_expect(!!(v44 != NULL), 1)) {
                    v45 = ((struct s_1400b6b80_33 *)(*(ptr_u *)*(uint64_u *)v44));
                    if (v45 != NULL && (v45->f0x31_8 & 1) != 0) {
                        sub_1440578e0(local_458, local_1d8, &local_1d8[4], &local_1b8, ((uint64_t)(local_198)), ((uint64_t)(local_158)), ((uint64_t)(local_438)));
                        *(uint128_t *)&local_2f8[16] = *(uint128_t *)local_198;
                        v46 = (struct s_143381a60_39 *)sub_144f97130(16);
                        if (__builtin_expect(!!(v46 != NULL), 1)) {
                            v47 = sub_144f97130(96);
                            v48 = *(uint128_t *)local_158;
                            v46->f0x0_64 = v47;
                            v46->f0x8_64 = 0xffffffff00000002;
                            *(uint128_t *)v47 = v_shuffle32x4(0x3f800000, v48, 0, -1, -1, 4);
                            v49 = v_fadd32x4(v48, *(uint128_u *)local_438);
                            *(uint128_t *)(v47 + 16) = v_shuffle32x4(0x3f80000000000000, v48, -1, 1, -1, 5);
                            *(uint128_t *)(v47 + 32) = v_shuffle32x4(u128(0x3f800000, 0x0), v48, -1, -1, 2, 6);
                            *(uint128_t *)&local_1d8[16] = v49;
                            *(uint128_t *)(v47 + 48) = v_shuffle32x4(0x3f800000, v49, 0, -1, -1, 4);
                            *(uint128_t *)(v47 + 64) = v_shuffle32x4(0x3f80000000000000, v49, -1, 1, -1, 5);
                            *(uint128_t *)(v47 + 80) = v_shuffle32x4(u128(0x3f800000, 0x0), v49, -1, -1, 2, 6);
                        }
                        *(ptr_u *)local_2f8 = v46;
                        v50 = (struct s_143381a60_40 *)sub_144f97130(16);
                        if (v50 != NULL) {
                            v51 = sub_144f97130(96);
                            v52 = *(uint128_t *)local_158;
                            v50->f0x0_64 = v51;
                            v50->f0x8_64 = 0xffffffff00000002;
                            *(uint128_t *)v51 = v_shuffle32x4(0x3f800000, v52, 0, -1, -1, 4);
                            v53 = v_fadd32x4(v52, *(uint128_u *)local_438);
                            *(uint128_t *)(v51 + 16) = v_shuffle32x4(0x3f80000000000000, v52, -1, 1, -1, 5);
                            *(uint128_t *)(v51 + 32) = v_shuffle32x4(u128(0x3f800000, 0x0), v52, -1, -1, 2, 6);
                            *(uint128_t *)&local_1d8[16] = v53;
                            *(uint128_t *)(v51 + 48) = v_shuffle32x4(0x3f800000, v53, 0, -1, -1, 4);
                            *(uint128_t *)(v51 + 64) = v_shuffle32x4(0x3f80000000000000, v53, -1, 1, -1, 5);
                            *(uint128_t *)(v51 + 80) = v_shuffle32x4(u128(0x3f800000, 0x0), v53, -1, -1, 2, 6);
                        }
                        *(ptr_u *)&local_2f8[8] = v50;
                    }
                }
                v54 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7)), v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_shuffle32x4(v27, v27, 2, 0, 5, 7)));
                v55 = local_454;
                if (__builtin_expect(!!(v55 != -1), 0)) {
                    sub_145025b00(local_198, a2, v55, 0, 0, 1);
                    v56 = *(uint128_t *)local_198;
                    v57 = *(uint128_t *)&local_198[32];
                    v58 = *(uint128_t *)&local_198[16];
                    v59 = v23->f0x4_32;
                    v60 = v23->f0x8_32;
                    v61 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)&local_198[48]);
                    v62 = v_shuffle32x4(v56, v57, 0, 4, 1, 5);
                    v63 = v_shuffle32x4(v58, 0, 0, 4, 1, 5);
                    v64 = v_shuffle32x4(v_shuffle32x4(v56, v57, 2, 6, 3, 7), v_shuffle32x4(v58, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v65 = v_shuffle32x4(v62, v63, 0, 4, 1, 5);
                    v66 = v_shuffle32x4(v62, v63, 2, 6, 3, 7);
                    v67 = (uint32_t)v61;
                    v68 = v24->f0x0_32;
                    v69 = v24->f0x4_32;
                    v70 = v_fmuladd32x4(v64, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
                    v71 = v24->f0x8_32;
                    v72 = v23->f0x0_32;
                    local_1a8 = v70;
                    v73 = v_fmuladd32x4(v64, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v65)));
                    v74 = v_fmuladd32x4(v64, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v65)));
                    *(uint128_t *)&local_3d8[128] = v74;
                    *(uint128_t *)&local_3d8[144] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7)), v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7), v_shuffle32x4(v73, v73, 1, 2, 4, 7)));
                    *(uint128_t *)&local_3d8[160] = v73;
                    *(uint128_t *)&local_3d8[176] = v70;
                    v75 = ((int32_t (*)(FD_ANYARGS))sub_145d54750)(a2, v55, &local_1a8,   &v76);
                    if ((uint8_t)v75 != 0) {
                        v77 = *(ptr_u *)local_2f8;
                        if (v77 != NULL) {
                            v78 = *(uint64_u *)v77;
                            if (v78 == 0) {
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v77, 16);
                            } else {
                                sub_144d9c130(v78);
                                v79 = *(ptr_u *)local_2f8;
                                if (v79 != NULL) {
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v79, 16);
                                }
                            }
                        }
                        v80 = *(ptr_u *)&local_2f8[8];
                        if (v80 != NULL) {
                            v81 = *(uint64_u *)v80;
                            if (v81 == 0) {
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v80, 16);
                            } else {
                                sub_144d9c130(v81);
                                v82 = *(ptr_u *)&local_2f8[8];
                                if (v82 != NULL) {
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v82, 16);
                                }
                            }
                        }
                        v83 = (struct s_1400b2470_0 *)sub_144fab510();
                        v84 = *(uint16_u *)&local_3d8[220];
                        if (v84 > 8963) {
                            v1 = (void *)a9;
                            goto L_b64;
                        }
                        v85 = ((uint64_t)v84 << 1) + (uint64_t)g_149e4a210;
                        v86 = atomic_add16(v85, 0xffff);
                        if (v86 != 1) {
                            v1 = (void *)a9;
                            goto L_b64;
                        }
                        v87 = v84;
                        sub_1400b2470(v83, v87);
                        v1 = (void *)a9;
                        goto L_b64;
                    }
                    v88 = v_eq32x4(v76, v76);
                    v89 = a14;
                    v90 = a13;
                    *(uint128_t *)&local_438[32] = v88;
                    *(uint128_u *)&local_438[44] = v88;
                    *(uint64_u *)&local_158[163] = 0;
                    v91 = *(uint128_u *)&local_438[32];
                    *(v256_u *)local_438 = v256(0, 0, 0, 0);
                    v92 = *(uint32_u *)&local_438[56];
                    v93 = *(uint64_u *)&local_438[48];
                    *(v256_u *)&local_158[3] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_158[35] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_158[67] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_158[99] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_158[131] = v256(0, 0, 0, 0);
                    v94 = *(uint32_u *)&local_438[28];
                    *(uint32_u *)&local_2f8[96] = v92;
                    *(uint64_u *)&local_2f8[88] = v93;
                    *(uint32_u *)&local_2f8[68] = v94;
                    *(v256_u *)&local_2f8[40] = v256(0, 0, 0, 0);
                    *(uint128_u *)&local_2f8[72] = v91;
                    *(uint8_t *)&local_2f8[100] = 0;
                    memcpy(local_293, local_158, 171);
                    if ((int32_t)(v89 | v90) < 0) {
                        v95 = *(uint128_t *)v23;
                        v96 = *(uint128_t *)v24;
                        v97 = *(uint128_t *)a4;
                    } else if (a2->f0x30_8 != 3) {
                        v95 = *(uint128_t *)v23;
                        v96 = *(uint128_t *)v24;
                        v97 = *(uint128_t *)a4;
                    } else if (VCALL(a2, 21)(a2)   == 0) {
                        v95 = *(uint128_t *)v23;
                        v96 = *(uint128_t *)v24;
                        v97 = *(uint128_t *)a4;
                    } else {
                        *(uint32_u *)&local_2f8[88] = v90;
                        *(uint32_u *)&local_2f8[92] = v89;
                        *(uint8_t *)&local_2f8[100] = 1;
                        sub_143382970(((struct s_143382970_0 *)(local_3f8)));
                        v95 = *(uint128_t *)v23;
                        v96 = *(uint128_t *)v24;
                        v97 = *(uint128_t *)a4;
                    }
                } else {
                    if (v2) {
                        v95 = *(uint128_t *)v23;
                        v96 = *(uint128_t *)v24;
                        v97 = *(uint128_t *)a4;
                    } else {
                        v95 = *(uint128_t *)v23;
                        v96 = *(uint128_t *)v24;
                        v97 = *(uint128_t *)a4;
                        if (__builtin_expect(!!(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1), 0)) {
                            v98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            v99 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                            v100 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                            v101 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                            v102 = v_shuffle32x4(v100, 0, 0, 4, 1, 5);
                            v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v98, v98, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v104 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v103, v103, 1, 3)), 0x4200000042000000, v_fneg32x4(v98)), v97);
                            v105 = v_shuffle32x4(v99, v101, 0, 4, 1, 5);
                            v106 = v_shuffle32x4(v_shuffle32x4(v99, v101, 2, 6, 3, 7), v_shuffle32x4(v100, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v107 = v_shuffle32x4(v105, v102, 0, 4, 1, 5);
                            v108 = v_shuffle32x4(v105, v102, 2, 6, 3, 7);
                            v109 = (uint32_t)v104;
                            v110 = (uint32_t)v96;
                            v111 = (uint32_t)v95;
                            v112 = v_fmuladd32x4(v106, v_shuffle32x4(v96, v96, 2, 2, 2, 2), v_fmuladd32x4(v108, v_shuffle32x4(v96, v96, 1, 1, 1, 1), v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v107)));
                            v113 = v_fmuladd32x4(v106, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v108, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v107)));
                            *(uint128_t *)&local_3d8[128] = v113;
                            *(uint128_t *)&local_3d8[144] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v112, v112, 2, 0, 5, 7)), v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 7), v_shuffle32x4(v112, v112, 1, 2, 4, 7)));
                            *(uint128_t *)&local_3d8[160] = v112;
                            *(uint128_t *)&local_3d8[176] = v_fmuladd32x4(v106, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v108, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v107)));
                            goto L_b42;
                        }
                    }
                    *(uint128_t *)&local_3d8[128] = v95;
                    *(uint128_t *)&local_3d8[144] = v54;
                    *(uint128_t *)&local_3d8[160] = v96;
                    *(uint128_t *)&local_3d8[176] = v97;
                }
            L_b42:
                v114 = *(uint32_u *)&local_3d8[196];
                v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
                v116 = v_fmul32x4(v115, v95);
                v117 = v_fmul32x4(v115, v96);
                v118 = v_fmul32x4(v115, v54);
                *(uint128_t *)local_3d8 = v116;
                *(uint128_t *)&local_3d8[16] = v118;
                *(uint128_t *)&local_3d8[32] = v117;
                *(uint128_t *)&local_3d8[48] = v97;
                v119 = *(uint128_u *)&local_3d8[16];
                v120 = *(uint128_u *)&local_3d8[32];
                v121 = *(uint128_u *)&local_3d8[48];
                *(uint128_u *)&local_3d8[64] = *(uint128_u *)local_3d8;
                *(uint128_u *)&local_3d8[80] = v119;
                *(uint128_u *)&local_3d8[96] = v120;
                *(uint128_u *)&local_3d8[112] = v121;
                if (*(int32_u *)&local_2f8[88] >= 0 && *(int32_u *)&local_2f8[92] >= 0 && *(uint8_t *)&local_2f8[100] == 1) {
                    v122 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                    v123 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                    v124 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    v125 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v124, v124, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v126 = v_fmuladd32x4(v_shuffle64x2(v125, v125, 1, 3), 0x4200000042000000, v124);
                    v127 = v_fadd32x4(v_shuffle32x4(v122, v_shuffle32x4(v123, v122, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v128 = v_fmul32x4(v127, *(uint128_u *)(((char *)((void *)a2)) + 64));
                    v129 = v_fmul32x4(v127, v123);
                    v130 = v_fmul32x4(v127, v122);
                    v131 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
                    v132 = v_shuffle32x4(v129, v129, 2, 0, 5, 7);
                    *(uint128_t *)&local_293[75] = v_shuffle32x4(v_shuffle32x4(v128, v130, 0, 4, 1, 5), insert128(v126, (uint64_t)v129, 64, 64), 0, 1, 6, 4);
                    v133 = v_shuffle32x4(v130, v130, 2, 0, 5, 7);
                    v134 = v_shuffle32x4(v130, v130, 1, 2, 4, 7);
                    *(v256_u *)&local_293[91] = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v128, v130, 2, 6, 3, 7), v_shuffle32x4(v130, v128, 5, 1, -1, -1)), concat256_128(v129, v_shuffle32x4(v129, v126, 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 14, 15), concat256_128(v_shuffle32x4(v126, v126, 0, 0, 2, 2), v117), 0, 1, 2, 3, 4, 5, 6, 15);
                    v135 = v_shuffle32x4(v128, v128, 1, 2, 4, 7);
                    v136 = v_shuffle32x4(v128, v128, 2, 0, 5, 7);
                    v137 = v_fmuladd32x4(v_fneg32x4(v134), v136, v_fmul32x4(v133, v135));
                    v138 = v_fmuladd32x4(v_fneg32x4(v135), v132, v_fmul32x4(v131, v136));
                    v139 = v_fmuladd32x4(v_fneg32x4(v131), v133, v_fmul32x4(v132, v134));
                    v140 = v_shuffle32x4(v_fmul32x4(v137, v129), 0, 0, 1, 2, 7);
                    v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                    v143 = rcpps(v142);
                    v144 = v_shuffle32x4(v139, v137, 0, 4, 1, 5);
                    v145 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v143, v142, u128(0xbf800000bf800000, 0xbf800000bf800000))), v143, v143);
                    v146 = v_shuffle32x4(v138, 0, 0, 4, 1, 5);
                    v147 = v_fmul32x4(v145, v_shuffle32x4(v144, v146, 0, 4, 1, 5));
                    v148 = v_fmul32x4(v145, v_shuffle32x4(v144, v146, 2, 6, 3, 7));
                    v149 = v_fmul32x4(v145, v_shuffle32x4(v_shuffle32x4(v139, v137, 2, 6, 3, 7), v_shuffle32x4(v138, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                    v150 = (uint32_t)v116;
                    v151 = v_fmuladd32x4(v149, v_shuffle32x4(v116, v116, 2, 2, 6, 6), v_fmuladd32x4(v148, v_shuffle32x4(v116, v116, 1, 1, 5, 5), v_fmul32x4(v147, v_shuffle32x4(v150, v150, 0, 0, 0, 0))));
                    v152 = (uint32_t)v118;
                    v153 = v_fmuladd32x4(v149, v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v148, v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmul32x4(v147, v_shuffle32x4(v152, v152, 0, 0, 0, 0))));
                    v154 = (uint32_t)v117;
                    v155 = v_fmuladd32x4(v149, v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_fmuladd32x4(v148, v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_fmul32x4(v147, v_shuffle32x4(v154, v154, 0, 0, 0, 0))));
                    v156 = zext256_64((uint64_t)v155);
                    *(v256_u *)&local_293[3] = v_shuffle32x8(concat256_128(v_shuffle32x4(v153, v_shuffle64x2(v151, v153, 1, 3), 1, 1, 4, 6), v_shuffle32x4(insert128(v153, (uint64_t)v151, 64, 64), v151, 2, 0, 6, 5)), v_shuffle64x4(v156, v156, 0, 0, 0, 0), 0, 1, 10, 3, 4, 13, 6, 7);
                    *(uint32_u *)&local_293[35] = (uint32_t)(v155 >> 64);
                    *(v256_u *)&local_293[123] = *(v256_u *)&local_293[75];
                    *(v256_u *)&local_293[139] = *(v256_u *)&local_293[91];
                    *(v256_u *)&local_293[39] = *(v256_u *)&local_293[3];
                    *(uint32_u *)&local_293[71] = *(uint32_u *)&local_293[35];
                }
                sub_1410ef3c0(local_158, 0);
                v157 = (uint64_t)*(uint16_u *)local_158 & 0x7fff;
                if (__builtin_expect(!!(v157 != 0x7fff), 0)) {
                    v158 = v157 * 592;
                    v159 = *(uint128_t *)local_3f8;
                    *(uint64_u *)(g_1499ac2f0 + v158) = *(uint64_u *)&local_3f8[16];
                    v160 = *(uint32_u *)&local_3f8[24];
                    *(uint128_t *)(g_1499ac2e0 + v158) = v159;
                    *(uint32_u *)(g_1499ac2f8 + v158) = v160;
                    memcpy(((char *)((void *)&g_1499ac300)) + v158, local_3d8, 220);
                    v161 = (struct s_1400b2470_0 *)sub_144fab510();
                    v162 = v158 + (uint64_t)g_1499ac3dc;
                    v163 = *(uint16_u *)v162;
                    if (v163 <= 8963) {
                        v164 = ((uint64_t)v163 << 1) + (uint64_t)g_149e4a210;
                        v165 = atomic_add16(v164, 0xffff);
                        if (v165 == 1) {
                            sub_1400b2470(v161, v163);
                        }
                    }
                    *(uint16_u *)&local_3d8[220] = 0xffff;
                    v166 = *(uint16_u *)&local_3d8[220];
                    *(uint16_u *)v162 = v166;
                    memcpy(((char *)((void *)&g_1499ac3e0)) + v158, local_2f8, 324);
                    v1 = (void *)a9;
                } else {
                    v167 = *(ptr_u *)local_2f8;
                    if (__builtin_expect(!!(v167 != NULL), 1)) {
                        v168 = *(uint64_u *)v167;
                        if (v168 == 0) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v167, 16);
                        } else {
                            sub_144d9c130(v168);
                            v169 = *(ptr_u *)local_2f8;
                            if (v169 != NULL) {
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v169, 16);
                            }
                        }
                    }
                    v170 = *(ptr_u *)&local_2f8[8];
                    if (v170 != NULL) {
                        v171 = *(uint64_u *)v170;
                        if (v171 == 0) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v170, 16);
                        } else {
                            sub_144d9c130(v171);
                            v172 = *(ptr_u *)&local_2f8[8];
                            if (v172 != NULL) {
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v172, 16);
                            }
                        }
                    }
                    v173 = *(uint16_u *)&local_3d8[220];
                    v174 = (struct s_1400b2470_0 *)sub_144fab510();
                    if (v173 > 8963) {
                        v1 = (void *)a9;
                    } else {
                        v175 = ((uint64_t)v173 << 1) + (uint64_t)g_149e4a210;
                        v176 = atomic_add16(v175, 0xffff);
                        if (v176 != 1) {
                            v1 = (void *)a9;
                        } else {
                            v177 = v173;
                            sub_1400b2470(v174, v177);
                            v1 = (void *)a9;
                        }
                    }
                }
            }
        }
    }
L_b64:
    v178 = (struct s_1400b2470_0 *)sub_144fab510();
    v179 = *(uint16_u *)v1;
    if (v179 < 8964) {
        v180 = ((uint64_t)v179 << 1) + (uint64_t)g_149e4a210;
        v181 = atomic_add16(v180, 0xffff);
        if (v181 == 1) {
            sub_1400b2470(v178, v179);
        }
    }
    *(uint16_u *)v1 = 0xffff;
    return;
}

void sub_143382970(struct s_143382970_0 *a1)
{
    uint128_t xmm0;
    void *v1, *v2, *v9, *v10, *v20, *v24, *v25, *v32, *v34, *v40;
    int32_t v3, v6, v7, v8, v30;
    uint64_t v4, v27, v28, v29, v33;
    struct s_143382970_32 *v5;
    struct s_143382970_33 *v11;
    struct s_143382c60_2 *v12;
    uint128_t v13, v14, v15, v16, v17, v19, v23, v26, v35, v36, v37, v38, v39;
    struct s_143382970_34 *v18;
    struct s_143382970_36 *v21;
    int32_t v22;
    uint8_t v31;
    uint8_t local_a8[64];

    if ((int32_t)a1->f0x158_32 < 0 || (int32_t)a1->f0x15c_32 < 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 296;
    v2 = ((char *)((void *)a1)) + 328;
    *(uint128_u *)v2 = v_eq32x4(xmm0, xmm0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v3 = a1->f0x18_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return;
    }
    v7 = v5->f0x30_32;
    v8 = v6 & v7;
    if (v8 != v7) {
        return;
    }
    v9 = (void *)v5->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = ((char *)(v9)) + (uint32_t)v4 * v5->f0x8_32;
    if (*(uint8_t *)(((char *)(v10)) + 48) != 3) {
        return;
    }
    v11 = (struct s_143382970_33 *)VCALL(v10, 21)(v10, v5, v7, v8);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_143382c60_2 *)v11->f0x18_64;
    sub_143382c60(local_a8, a1->f0xf0_32, v12);
    v13 = a1->f0xd0_32;
    v14 = a1->f0xd4_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = a1->f0xd8_32;
    v17 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v15, *(uint128_u *)&local_a8[16], v_fmuladd32x4(*(uint128_t *)local_a8, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_a8[48])));
    v18 = (struct s_143382970_34 *)sub_144e63d10(*(uint32_u *)(((char *)(v10)) + 156));
    if (v18 != NULL) {
        v19 = v_shuffle64x2(v17, v17, 1, 2);
        v17 = v_shuffle32x4(v17, insert128(v19, as_u32(as_f32((uint32_t)v19) + *(float_u *)(v18->f0x928_64 + 40)), 0, 32), 0, 1, 4, 3);
    }
    v20 = *(ptr_u *)(((char *)(v10)) + 40);
    v21 = (struct s_143382970_36 *)VCALL(v20, 35)(v20, v15, v12);
    if (v21 == NULL) {
        return;
    }
    v22 = v21->f0x1c_32;
    if (v22 < 1) {
        return;
    }
    v23 = v_shuffle32x4(v17, 0x3d4ccccd, 0, 1, 2, 4);
    v24 = ((char *)((void *)a1)) + 336;
    v25 = ((char *)((void *)a1)) + 332;
    v26 = v_fmul32x4(v23, v23);
    v27 = 10;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    do {
        v31 = v21->f0x3a1_8;
        if ((*(uint8_t *)(v21->f0x10_64 + v27) & 2) == 0 || (v31 & 8) == 0) {
            v32 = (void *)v21->f0x30_64;
            if ((v31 & 4) != 0) {
                v33 = (uint64_t)v32 + v28 * 80 + 24;
            } else {
                v33 = (uint64_t)v32 + v29;
            }
        } else {
            v33 = v21->f0x30_64 + v28 * 80 + 48;
        }
        v34 = *(ptr_u *)v33;
        if (v34 == NULL || (v35 = *(uint128_t *)(((char *)(v34)) + 48), v36 = *(uint128_t *)(((char *)(v34)) + 64), v37 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v35, v36), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v36, v35), v23) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7), v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v_shuffle32x4(v26, v26, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) goto continue_b28;
        if (v30 > 3) {
            __trap("bp");
        }
        switch ((uint64_t)v30) {
        case 0:
            v40 = v2;
            break;
        case 1:
            v40 = v25;
            break;
        case 2:
            v40 = v24;
            break;
        case 3:
            a1->f0x154_32 = v28;
            a1->f0x140_64 = (uint64_t)v34;
            return;
        default:
            __unreachable();
        }
        *(uint32_u *)v40 = v28;
        *(ptr_u *)(((char *)(v1)) + ((int64_t)(int32_t)v30 << 3)) = v34;
        v30 = v30 + 1;
    continue_b28:
        v28 = v28 + 1;
        v27 = v27 + 16;
        v29 = v29 + 80;
    } while ((uint64_t)v22 != v28);
    return;
}

void sub_143382c60(void *a1, uint64_t a2, struct s_143382c60_2 *a3)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v9, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v8, v10;

    if (a3 != NULL) {
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)(((char *)(a1)) + 8) = 0;
        v1 = ((char *)(a1)) + 16;
        *(uint64_u *)v1 = 0x3f80000000000000;
        *(uint64_u *)(((char *)(v1)) + 8) = 0;
        v2 = ((char *)(a1)) + 32;
        *(uint64_u *)v2 = 0;
        *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
        v3 = ((char *)(a1)) + 48;
        *(uint128_t *)v3 = 0;
        v4 = 0x3f800000;
        v5 = 0x3f80000000000000;
        v6 = u128(0x3f800000, 0x0);
        v7 = 0;
        for (;;) {
            if ((uint32_t)a2 == -1) break;
            v8 = (int32_t)a2;
            v9 = (uint32_t)v4;
            v10 = a3->f0x38_64 + (v8 << 6);
            v11 = *(uint128_t *)v10;
            v12 = *(uint128_t *)(v10 + 16);
            v13 = *(uint128_t *)(v10 + 32);
            v14 = (uint32_t)v5;
            v4 = v_fmuladd32x4(v13, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v11, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
            v15 = (uint32_t)v6;
            v5 = v_fmuladd32x4(v13, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
            v6 = v_fmuladd32x4(v13, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
            v16 = (uint32_t)v7;
            v17 = v_fmuladd32x4(v11, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(v10 + 48));
            *(uint128_t *)a1 = v4;
            *(uint128_t *)v1 = v5;
            *(uint128_t *)v2 = v6;
            v7 = v_fmuladd32x4(v13, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v17));
            *(uint128_t *)v3 = v7;
            a2 = (uint32_t)*(int16_u *)(a3->f0x40_64 + (v8 << 1));
        }
    }
    return;
}

void sub_143382da0(void)
{
    void *v1, *v17, *v19, *v20, *v21, *v22, *v23, *v24, *v26, *v27;
    uint64_t v2, v8, v9, v11, v13, v16, v18, v25;
    struct s_143382da0_37 *v3;
    struct s_143382da0_38 *v4;
    struct s_143382da0_35 *v5, *v7, *v12, *v28;
    uint16_t v6;
    struct s_143382da0_40 *v10;
    struct s_143382da0_42 *v14, *v15;
    uint8_t v29;
    struct s_143382da0_46 *v30;
    struct s_143382da0_47 *v31;
    uint8_t local_38[6];
    uint8_t local_30[6];

    if (*(uint64_u *)&g_1499f6fb0 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1499f6f18 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 36);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14aaf6b78));
    if (v3 != NULL) {
        v4 = (struct s_143382da0_38 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_38[4] = v3->f0x16_16;
            *(uint32_u *)local_38 = v3->f0x12_32;
            v5->f0x121a4_8 = 1;
            sub_144dbce00(v5, 1, v4, ((struct s_140037f30_1 *)(local_38)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_1499f6fbe;
    if (v6 != 0) {
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v8 = *(uint64_u *)&g_14aaf6b78;
        v9 = (uint64_t)v7 + ((uint64_t)((uint32_t)v6 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != v8) {
            *(uint64_u *)v9 = v8;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)16 << ((uint8_t)v6 & 3));
        }
    }
    v10 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_1499f6fb0));
    v11 = *(uint8_t *)&g_1499f6fb8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v13 = v10->f0xc70_64 + (uint64_t)((*(uint32_u *)(v10->f0xc68_64 + (v11 << 2)) >> 15) & 0x1ff) * 24;
    v12->f0x12298_64 = v13;
    v14 = ((struct s_140004430_0 *)(*(ptr_u *)(v10->f0xc60_64 + ((uint64_t)*(uint8_t *)(v13 + 5) << 3))));
    v15 = (struct s_143382da0_42 *)v12->f0x10_64;
    if (v15 != v14) {
        if (v14 == NULL || v15 == NULL) {
            v16 = 0x700002f0ff;
        } else {
            v17 = (void *)v15->f0xe8_64;
            if (v17 == NULL) {
                v18 = 4113;
            } else {
                v19 = (void *)v14->f0xe8_64;
                if (v19 == NULL) {
                    v18 = 4113;
                } else if (*(uint64_u *)v17 != *(uint64_u *)v19) {
                    v18 = 4113;
                } else if (v14->f0x108_8 != v15->f0x108_8) {
                    v18 = 4113;
                } else {
                    v18 = 0;
                }
            }
            v20 = (void *)v15->f0xf0_64;
            if (v20 == NULL) {
                v18 = v18 | 0x2022;
            } else {
                v21 = (void *)v14->f0xf0_64;
                if (v21 == NULL) {
                    v18 = v18 | 0x2022;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v21) {
                    v18 = v18 | 0x2022;
                } else if (v14->f0x109_8 != v15->f0x109_8) {
                    v18 = v18 | 0x2022;
                }
            }
            v22 = (void *)v15->f0xf8_64;
            if (v22 == NULL) {
                v18 = v18 | 0x4044;
            } else {
                v23 = (void *)v14->f0xf8_64;
                if (v23 == NULL) {
                    v18 = v18 | 0x4044;
                } else if (*(uint64_u *)v22 != *(uint64_u *)v23) {
                    v18 = v18 | 0x4044;
                } else if (v14->f0x10a_8 != v15->f0x10a_8) {
                    v18 = v18 | 0x4044;
                }
            }
            v24 = (void *)v15->f0x100_64;
            if (v24 == NULL) {
                v25 = v18 | 0x8088;
                v16 = v25 | 0x20000;
            } else {
                v26 = (void *)v14->f0x100_64;
                if (v26 == NULL) {
                    v18 = v18 | 0x8088;
                } else if (*(uint64_u *)v24 != *(uint64_u *)v26) {
                    v18 = v18 | 0x8088;
                } else if (v14->f0x10b_8 != v15->f0x10b_8) {
                    v18 = v18 | 0x8088;
                }
                v16 = v18 | 0x20000;
            }
        }
        v12->f0x10_64 = (uint64_t)v14;
        v12->f0x20_64 = v12->f0x20_64 | v16;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v12->f0x121a4_8 = 1;
    sub_140056a20(v12, 1, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v12->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v12) != 0) {
            v27 = (void *)v12->f0x12198_64;
            while ((*(uint32_u *)v27 & 0xe000000) != 0x2000000) {
                sub_140037a50(v27, 0, 1);
            }
            sub_140056cb0(v12, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v28 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v29 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v28->f0x12748_64 = 0;
        if (v29 == 0) {
            sub_1455db994();
            v28 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
    } else {
        v28 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v28->f0x12748_64 = 0;
    }
    v30 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14aaf6b78));
    if (v30 != NULL) {
        v31 = (struct s_143382da0_47 *)v30->f0x8_64;
        if ((uint16_t)((uint32_t)v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v30->f0x16_16;
            *(uint32_u *)local_30 = v30->f0x12_32;
            v28->f0x121a4_8 = 1;
            sub_144dbce00(v28, 0, v31, ((struct s_140037f30_1 *)(local_30)), 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2))); return;
}

void sub_1433831d0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1433831d0_32 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1499d1f04;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1433831d0_32 *)&g_1499d1f10;
    v3 = (uint64_t)v1 * 592;
    while (v2->f0x15c_32 != a1 || v2->f0x158_32 != a2) {
        if (v3 == 592) {
            return;
        }
        v2 = ((struct s_143382970_0 *)(((char *)((void *)v2)) + 592));
        v3 = v3 - 592;
    }
    sub_143382970(v2); return;
}

void sub_143383220(void *a1, void *a2, void *a3, float a4)
{
    uint32_t v1, v4, v8, v11, v12;
    uint64_t v2, v3, v5, v6, v9, v13, v14, v15, v18;
    bool v7, v16, v20;
    void *v10, *v17;
    uint16_t v19;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_149fd6844;
    v2 = *(uint64_u *)&g_149fd6838;
    v3 = *(uint64_u *)&g_149fd6830;
    if ((~v3 & 0xffff00000000) == 0) {
        return;
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32);
        v6 = atomic_cas64((uint64_t)&g_149fd6830, v3, v5);
        v7 = v3 == v6;
        v3 = v7 ? v3 : v6;
        if (v7) break;
        if ((~v3 & 0xffff00000000) == 0) {
            return;
        }
    }
    v8 = ((uint32_t)v2 + v4 - *(uint32_u *)&g_149fd6838) / *(uint32_u *)&g_149fd6844;
    if ((uint16_t)v8 == 0xffff) {
        return;
    }
    local_48 = *(uint128_t *)a2;
    local_58 = *(uint128_t *)a1;
    v9 = sub_1407713a0(&local_58, &local_48, 2, 14, 0);
    v10 = *(ptr_u *)&g_149fd6838;
    if ((uint8_t)v9 == 255) {
        v11 = *(uint32_u *)&g_149fd6844;
        v12 = (v8 & 0xffff) * v11;
        v13 = (uint64_t)((v12 / v11) & 0xffff) << 32;
        v14 = *(uint64_u *)&g_149fd6830;
        for (;;) {
            *(uint16_u *)(((char *)(v10)) + v12) = (uint16_t)(v14 >> 32);
            v15 = atomic_cas64((uint64_t)&g_149fd6830, v14, (uint32_t)(v14 + 1) | ((v14 & 0xffff000000000000) + v13 + 0x1000000000000));
            v16 = v14 == v15;
            if (v14 == v15) {
                return;
            }
            v14 = v16 ? v14 : v15;
        }
    }
    if (v10 != NULL) {
        v17 = ((char *)(v10)) + *(uint32_u *)&g_149fd6844 * (uint16_t)v8;
        *(ptr_u *)v17 = a3;
        *(float_u *)(((char *)(v17)) + 8) = a4;
        *(uint8_t *)(((char *)(v17)) + 12) = v9;
    }
    v18 = *(uint16_u *)&g_149fd6848;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_149fd6850 + ((uint64_t)(uint16_t)v8 << 1)) = v18;
        v19 = atomic_cas16((uint64_t)&g_149fd6848, (uint16_t)v18, (uint16_t)v8);
        v20 = (uint16_t)v18 == v19;
        if ((uint16_t)v18 != v19) {
            v18 = v20 ? v18 : (v18 & 0xffffffffffff0000) | v19;
        } else {
            break;
        }
    }
    return;
}

void sub_1433833c0(uint32_t a1)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_149fd6aa4 == a1), 0)) {
        *(uint8_t *)&g_149fd6aa1 = *(uint8_t *)&g_149fd6aa0;
        *(uint32_u *)&g_149fd6aa4 = 0;
    }
    return;
}

void sub_1433833f0(struct s_1433833f0_0 *a1, struct s_1453e4c60_0 *a2)
{
    v256_t v1, v14, v15, v48, v49;
    struct s_1400579e0_0 *v2, *v33;
    struct s_1433833f0_32 *v3;
    struct s_1433833f0_33 *v4;
    uint64_t v5, v12, v21, v22, v57, v58;
    uint128_t v6, v9, v11, v13, v16, v17, v18, v19, v20, v25, v28, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v46, v47;
    int32_t v7, v24, v31, v44, v45, v50, v51, v52, v53, v55, v56;
    struct s_1433833f0_34 *v8;
    bool v10;
    uint8_t v23, v32, v54;
    float v26, v27, v29, v30;
    uint32_t local_6ec;
    uint32_t local_6e8;
    uint8_t local_6e4[12];
    uint8_t local_6d8[64];
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint8_t local_668[80];
    uint8_t local_618[12];
    uint8_t local_608[184];
    uint8_t local_550[73];
    uint8_t local_4f8[24];
    uint128_t local_4d8;
    uint8_t local_448[16];
    uint8_t local_ce[38];

    v1 = *(v256_u *)(((char *)((void *)a1)) + 32);
    v2 = (struct s_1400579e0_0 *)a1->f0x0_64;
    v3 = (struct s_1433833f0_32 *)a1->f0x8_64;
    v4 = (struct s_1433833f0_33 *)a1->f0x10_64;
    v5 = a1->f0x18_64;
    *(v256_u *)&local_668[48] = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(v256_u *)&local_668[16] = v1;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!((v3->f0x38_8 & 6) != 0), 0)) {
        return;
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v7 = v4->f0x20_32;
    if ((uint8_t)sub_1400583f0(v3->f0x10_32, v2) == 0) {
        return;
    }
    v8 = (struct s_1433833f0_34 *)sub_1403d7e00(v3->f0x0_32);
    if (v8 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e8f1b0(v2, v8) == 0) {
        return;
    }
    v9 = *(uint128_t *)v4;
    v10 = v5 == 0;
    if (v10) {
        v11 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        v6 = v_fadd32x4(v_shuffle32x4(v11, v_shuffle32x4(v11, *(uint128_u *)(((char *)((void *)v2)) + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(v256_u *)local_6d8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_6d8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_6d8 = 0x3f800000;
        *(uint32_u *)&local_6d8[20] = 0x3f800000;
        *(uint32_u *)&local_6d8[40] = 0x3f800000;
        v12 = sub_140057c80(local_6d8, v2, v7, 0, 0);
        v13 = *(uint128_t *)local_6d8;
        local_6ec = v12;
    } else {
        v14 = *(v256_u *)&local_668[16];
        v15 = *(v256_u *)&local_668[48];
        local_6ec = 0xffffffff;
        *(v256_u *)local_6d8 = v14;
        v16 = rcpps(v6);
        *(v256_u *)&local_6d8[32] = v15;
        v17 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16);
        v13 = v_fmul32x4(v17, *(uint128_u *)local_6d8);
        *(uint128_t *)local_6d8 = v13;
        *(uint128_t *)&local_6d8[16] = v_fmul32x4(v17, *(uint128_u *)&local_6d8[16]);
        *(uint128_t *)&local_6d8[32] = v_fmul32x4(v17, *(uint128_u *)&local_6d8[32]);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) == 0) {
        return;
    }
    v18 = v_fmul32x4(v9, v6);
    v19 = (uint32_t)v18;
    v20 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)&local_6d8[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)&local_6d8[16], v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v13, *(uint128_u *)&local_6d8[48])));
    if ((uint8_t)sub_1400579e0(v2, v7) == 0) {
        *(uint64_u *)&local_6e4[4] = 0;
        v21 = 4;
    } else {
        v22 = v8->f0x8_32 != 0;
        *(uint64_u *)&local_6e4[4] = v22;
        v21 = (v22 << 2) + 4;
    }
    v23 = v8->f0x19_8;
    v24 = *(uint32_u *)(((char *)((void *)v8)) + v21);
    *(uint128_t *)local_668 = v20;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_668, v23,   &v25);
    if ((uint8_t)sub_140057660(v24, ((struct s_140057660_1 *)(((char *)((void *)v8)) + 88)), v25, 0) == 0) {
        return;
    }
    *(uint32_u *)local_6e4 = 0;
    local_6e8 = 0;
    local_678 = v20;
    if ((uint8_t)sub_143352f90(((struct s_140005030_32 *)(&local_678)), local_6e4, &local_6e8, a2) == 0) {
        return;
    }
    v26 = as_f32(local_6e8);
    v27 = v26 * *(float_u *)&g_146b15f78;
    ((void (*)(FD_ANYARGS))sub_142624510)(  &v28);
    v29 = *(float_u *)local_6e4;
    v30 = as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2));
    if (v30 > v29) {
        return;
    }
    if (f32_fma(-v27, as_f32((uint32_t)v28), v29) >= v30) {
        return;
    }
    if (v8->f0x60_f32 > v26) {
        return;
    }
    v31 = v8->f0x68_32;
    v32 = v8->f0x74_8;
    local_688 = v20;
    v33 = v32 != 0 ? v2 : NULL;
    if ((uint8_t)sub_141325980(v24, 0, v33, &local_688, v31) != 0) {
        return;
    }
    v34 = *(uint128_t *)(((char *)((void *)v4)) + 16);
    v35 = v4->f0x1c_32;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = v_fadd32x4(v34, v34);
    v38 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v39 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    v40 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v41 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v42 = v_fmuladd32x4(v_fneg32x4(v36), v41, v_fmul32x4(v38, v37));
    v43 = v_fmuladd32x4(v39, v37, v_fmul32x4(v40, v36));
    v44 = v8->f0x60_32;
    v45 = v8->f0x64_32;
    *(uint64_u *)&local_608[176] = 8;
    *(ptr_u *)&local_4f8[16] = &local_4d8;
    *(uint64_u *)local_4f8 = 1;
    v46 = v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    local_4d8 = u128(0x8080808080808080, 0x8080808080808080);
    v47 = sub_144e8f130(v26, v44, v45);
    v48 = *(v256_u *)local_6d8;
    v49 = *(v256_u *)&local_6d8[32];
    v50 = local_6ec;
    *(uint32_u *)local_608 = v24;
    *(ptr_u *)&local_608[8] = v2;
    *(uint32_u *)&local_608[16] = v50;
    *(v256_u *)&local_608[32] = v48;
    *(v256_u *)&local_608[64] = v49;
    *(uint128_t *)&local_608[96] = v_shuffle32x4(v42, v_shuffle32x4(v46, v43, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_608[112] = v_shuffle32x4(v43, v_shuffle32x4(v42, v46, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_608[128] = v_shuffle32x4(v46, v_shuffle32x4(v43, v42, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_608[144] = v18;
    sub_144e8f5c0(((struct s_140006c10_32 *)(local_448)), v8->f0x1b_8, v3, ((struct s_140068c00_35 *)(v4)));
    *(uint128_t *)&local_608[160] = *(uint128_t *)local_448;
    *(uint64_u *)local_618 = v4->f0x38_64;
    v51 = v4->f0x34_32;
    *(uint32_u *)&local_618[8] = v51;
    sub_144e8f9c0(((struct s_1405a6a00_1 *)(local_448)), v2, ((struct s_140004ce0_1 *)(local_618)));
    v52 = *(uint32_u *)&local_448[4];
    v53 = *(uint32_u *)local_448;
    if (((v53 > 8) | (v52 == 0)) == 0) {
        memcpy(local_550, &local_448[8], (uint64_t)v52 << 3);
    }
    v54 = *(uint64_u *)&local_6e4[4];
    *(uint32_u *)&local_608[176] = v53;
    *(uint32_u *)&local_608[180] = v52;
    *(uint32_u *)&local_550[64] = v4->f0x28_32;
    *(uint32_u *)&local_550[68] = v47;
    *(uint8_t *)&local_550[72] = v10;
    sub_140057f40(((struct s_1400056a0_0 *)(local_4f8)), ((struct s_140057f40_1 *)(v8)), v3->f0x1c_32, ((void *)(v3->f0x20_64)), v54);
    if ((uint8_t)sub_143383a00(((struct s_143383a00_0 *)(local_608))) != 0) {
        v55 = v8->f0x6c_32;
        v56 = *(uint32_u *)local_608;
        local_698 = v20;
        sub_14108d630(v56, 0, v33, &local_698, v55);
        sub_1452b3070(((struct s_1402232b0_2 *)(local_448)));
        v57 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        *(uint128_t *)local_448 = v20;
        sub_14544b920(((struct s_1402232b0_2 *)(local_448)), 0xc052dea7, v47, 1);
        sub_141852510(*(uint32_u *)local_608, v2, local_448, v57, 0, 0);
        sub_144de1380(local_ce);
    }
    sub_140b6c530(((struct s_1406c9bb0_0 *)(local_4f8)));
    v58 = *(uint64_u *)&local_4f8[16];
    if (((v58 == 0) | ((uint64_t)&local_4d8 == v58)) == 0) {
        sub_144d9c130(v58);
    }
    return;
}

int8_t sub_143383a00(struct s_143383a00_0 *a1)
{
    struct s_143383a00_32 *v1;
    void *v2, *v10;
    uint32_t v3, v4, v5, v11;
    uint64_t v6, v7, v8, v9;
    bool v12;
    float v13;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_143383a00_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    if (a1->f0x100_8 != 1) {
        sub_144e911f0(v1, local_48, ((char *)((void *)a1)) + 32);
    } else {
        sub_144e90590(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32, 0, 0);
    }
    sub_140b6c670(v1, ((char *)((void *)a1)) + 96);
    sub_144e90390(v1, 0xf997622b, a1->f0xfc_32);
    v2 = (void *)a1->f0x120_64;
    v3 = a1->f0x110_32 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 9;
    v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = ((char *)(v2)) + v9;
            sub_144e90390(v1, *(uint32_u *)v10, *(uint32_u *)(((char *)(v10)) + 4));
            if (v4 == v3) {
                v11 = v3;
                goto continue_b20;
            }
            v11 = v4 + 1;
            for (;;) {
                v12 = v11 == v3;
                if (v11 >= v3) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) goto continue_b20;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b20:
            v9 = (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 16;
            v4 = v11;
        } while (v9 != v8);
    }
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    sub_144e90470(v1, &local_58);
    sub_144e90380(v1, a1->f0xac_32);
    sub_144e90490(v1, ((struct s_140001550_33 *)(((char *)((void *)a1)) + 176)));
    v13 = a1->f0xf8_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(50.0f, v13));
    sub_140b6c9d0(v1);
    return v1 != NULL;
}

void sub_143383bd0(struct s_143383bd0_0 *a1)
{
    struct s_143383bd0_32 *v1;
    struct s_143383bd0_33 *v2;
    struct s_143383bd0_34 *v3;
    uint32_t v4, v16, v21, v32, v33, v34, v35, v36, v40;
    struct s_143383bd0_35 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v17, v18, v19, v20, v22, v23, v24, v25, v26, v28, v29, v30;
    uint64_t v13, v14, v41;
    uint8_t v15;
    v256_t v27, v31;
    struct s_143383bd0_36 *v37;
    struct s_143383bd0_37 *v38;
    struct s_143383bd0_38 *v39;
    uint32_t local_630;
    uint32_t local_62c;
    uint8_t local_628[64];
    uint128_t local_5e8;
    uint8_t local_5d8[12];
    uint8_t local_5c8[168];
    uint8_t local_520[72];
    uint8_t local_4d8[24];
    uint128_t local_4b8;
    uint8_t local_428[16];
    uint8_t local_ae[38];

    v1 = (struct s_143383bd0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143383bd0_33 *)a1->f0x8_64;
    v3 = (struct s_143383bd0_34 *)a1->f0x10_64;
    v4 = v3->f0x20_32;
    if ((uint8_t)sub_1400583f0(v2->f0x10_32, v1) == 0) {
        return;
    }
    v5 = (struct s_143383bd0_35 *)sub_1440585a0(v2->f0x0_32);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e8f1b0(v1, v5) == 0) {
        return;
    }
    v6 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v7 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v6, v_shuffle32x4(v6, *(uint128_u *)(((char *)((void *)v1)) + 96), 3, 0, 7, 4), 3, 3, 6, 4)), *(uint128_u *)v3);
    *(v256_u *)local_628 = v256(0, 0, 0, 0);
    *(v256_u *)&local_628[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_628 = 0x3f800000;
    *(uint32_u *)&local_628[20] = 0x3f800000;
    *(uint32_u *)&local_628[40] = 0x3f800000;
    sub_140057c80(local_628, v1, v4, 0, 0);
    v8 = *(uint128_t *)local_628;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0) {
        v9 = *(uint128_t *)&local_628[16];
        v10 = *(uint128_t *)&local_628[32];
    } else {
        *(uint64_u *)local_628 = 0x3f800000;
        *(uint64_u *)&local_628[8] = 0;
        *(uint64_u *)&local_628[24] = 0;
        *(uint64_u *)&local_628[16] = 0x3f80000000000000;
        *(uint64_u *)&local_628[32] = 0;
        *(uint64_u *)&local_628[40] = 0x3f800000;
        v8 = 0x3f800000;
        v9 = 0x3f80000000000000;
        v10 = u128(0x3f800000, 0x0);
    }
    v11 = (uint32_t)v7;
    v12 = v_fmuladd32x4(v10, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)&local_628[48])));
    if ((uint8_t)sub_1400579e0(v1, v4) == 0) {
        v13 = 4;
        v14 = 0;
    } else {
        v14 = v5->f0x8_32 != 0;
        v13 = (v14 << 2) + 4;
    }
    v15 = v5->f0x19_8;
    v16 = *(uint32_u *)(((char *)((void *)v5)) + v13);
    local_5e8 = v12;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_5e8, v15,   &v17);
    if ((uint8_t)sub_140057660(v16, ((struct s_140057660_1 *)(((char *)((void *)v5)) + 88)), v17, 0) == 0) {
        return;
    }
    v18 = *(uint128_t *)(((char *)((void *)v3)) + 16);
    v19 = v3->f0x1c_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v1->f0xa0_32;
    local_630 = v16;
    local_62c = v21;
    *(uint64_u *)&local_5c8[160] = 8;
    *(ptr_u *)&local_4d8[16] = &local_4b8;
    *(uint64_u *)local_4d8 = 1;
    v22 = v_fadd32x4(v18, v18);
    v23 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v24 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v25 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v26 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v27 = *(v256_u *)&local_628[32];
    v28 = v_fmuladd32x4(v_fneg32x4(v20), v26, v_fmul32x4(v23, v22));
    v29 = v_fmuladd32x4(v24, v22, v_fmul32x4(v25, v20));
    v30 = v_fmuladd32x4(v_fneg32x4(v26), v24, v_fneg32x4(v_fmuladd32x4(v23, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v31 = *(v256_u *)local_628;
    local_4b8 = u128(0x8080808080808080, 0x8080808080808080);
    *(uint32_u *)local_5c8 = v16;
    *(v256_u *)&local_5c8[48] = v27;
    *(v256_u *)&local_5c8[16] = v31;
    *(uint128_t *)&local_5c8[80] = v_shuffle32x4(v28, v_shuffle32x4(v30, v29, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_5c8[96] = v_shuffle32x4(v29, v_shuffle32x4(v28, v30, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_5c8[112] = v_shuffle32x4(v30, v_shuffle32x4(v29, v28, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_5c8[128] = v7;
    sub_144e8f5c0(((struct s_140006c10_32 *)(local_428)), v5->f0x1b_8, v2, ((struct s_140068c00_35 *)(v3)));
    *(uint128_t *)&local_5c8[144] = *(uint128_t *)local_428;
    *(uint64_u *)local_5d8 = v3->f0x38_64;
    v32 = v3->f0x34_32;
    *(uint32_u *)&local_5d8[8] = v32;
    sub_144e8f9c0(((struct s_1405a6a00_1 *)(local_428)), v1, ((struct s_140004ce0_1 *)(local_5d8)));
    v33 = *(uint32_u *)&local_428[4];
    v34 = *(uint32_u *)local_428;
    if (((v34 > 8) | (v33 == 0)) == 0) {
        memcpy(local_520, &local_428[8], (uint64_t)v33 << 3);
    }
    v35 = local_62c;
    *(uint32_u *)&local_5c8[160] = v34;
    *(uint32_u *)&local_5c8[164] = v33;
    *(uint32_u *)&local_520[64] = v35;
    *(uint32_u *)&local_520[68] = v3->f0x28_32;
    sub_140057f40(((struct s_1400056a0_0 *)(local_4d8)), ((struct s_140057f40_1 *)(v5)), v2->f0x1c_32, ((void *)(v2->f0x20_64)), (uint8_t)v14);
    if ((uint8_t)sub_143384080(((struct s_143384080_0 *)(local_5c8))) != 0) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_428)));
        v36 = local_630;
        *(uint128_t *)local_428 = v12;
        sub_141852510(v36, v1, local_428, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 0);
        if (v1->f0x30_8 == 4) {
            sub_142bf8da0(v1->f0x9c_32, *(uint32_u *)&g_14abbef40);
            v37 = (struct s_143383bd0_36 *)sub_144e258f0(v1);
            if (v37 != NULL && v37->f0x170_64 != 0) {
                v38 = (struct s_143383bd0_37 *)sub_141221a60(v37);
                if (v38 != NULL) {
                    v39 = (struct s_143383bd0_38 *)v38->f0x48_64;
                    if (((v39 == NULL) | ((v38->f0x154_8 & 1) == 0)) == 0 && (void *)v39 != v1 && v39->f0x30_8 == 4) {
                        v40 = v39->f0x9c_32;
                        if ((uint32_t)sub_141221a40(v40) == 0) {
                            sub_142bf8da0(v40, *(uint32_u *)&g_14abbef40);
                        }
                    }
                }
            }
        }
        sub_144de1380(local_ae);
    }
    sub_140b6c530(((struct s_1406c9bb0_0 *)(local_4d8)));
    v41 = *(uint64_u *)&local_4d8[16];
    if (((v41 == 0) | ((uint64_t)&local_4b8 == v41)) == 0) {
        sub_144d9c130(v41);
    }
    return;
}

int8_t sub_143384080(struct s_143384080_0 *a1)
{
    struct s_143384080_32 *v1;
    void *v2, *v10;
    uint32_t v3, v4, v5, v11, v14;
    uint64_t v6, v7, v8, v9;
    bool v12;
    float v13;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_143384080_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    sub_144e911f0(v1, local_48, ((char *)((void *)a1)) + 16);
    sub_140b6c670(v1, ((char *)((void *)a1)) + 80);
    v2 = (void *)a1->f0x100_64;
    v3 = a1->f0xf0_32 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 9;
    v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = ((char *)(v2)) + v9;
            sub_144e90390(v1, *(uint32_u *)v10, *(uint32_u *)(((char *)(v10)) + 4));
            if (v4 == v3) {
                v11 = v3;
                goto continue_b16;
            }
            v11 = v4 + 1;
            for (;;) {
                v12 = v11 == v3;
                if (v11 >= v3) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) goto continue_b16;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b16:
            v9 = (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 16;
            v4 = v11;
        } while (v9 != v8);
    }
    v13 = a1->f0xec_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(50.0f, v13));
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    sub_144e90470(v1, &local_58);
    sub_144e90380(v1, a1->f0x9c_32);
    sub_144e90490(v1, ((struct s_140001550_33 *)(((char *)((void *)a1)) + 160)));
    v14 = a1->f0xe8_32;
    sub_1452303e0(v1, v14);
    v1->f0x400_8 = 1;
    v1->f0x424_32 = v14;
    sub_140b6c9d0(v1);
    return v1 != NULL;
}

void sub_143384230(struct s_143384230_0 *a1)
{
    struct s_143384230_32 *v1;
    struct s_143384230_33 *v2;
    struct s_140057c80_1 *v3;
    uint64_t v4;
    uint128_t v5, v10, v11, v12, v13, v14, v15;
    float v6;
    uint8_t v7;
    uint32_t v8;
    struct s_143384230_34 *v9;
    uint8_t local_b8[64];

    v1 = (struct s_143384230_32 *)a1->f0x8_64;
    v2 = (struct s_143384230_33 *)a1->f0x10_64;
    v3 = (struct s_140057c80_1 *)a1->f0x0_64;
    v4 = (v1->f0x20_8 & 4) == 0 ? (uint64_t)v2 + 32 : (uint64_t)a1 + 48;
    if (v3 == NULL) {
        return;
    }
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v6 = a1->f0x34_f32;
    v7 = a1->f0x38_8;
    v8 = *(uint32_u *)v4;
    if ((uint8_t)sub_1400583f0(v1->f0xc_32, v3) == 0) {
        return;
    }
    v9 = (struct s_143384230_34 *)sub_144058610(v1->f0x0_32);
    if (v9 == NULL || (v7 != 0 && v9->f0x65_8 != 1)) {
        return;
    }
    if (v9->f0x60_f32 > v6) {
        return;
    }
    if (v9->f0x64_8 == 0) {
        v10 = *(uint128_t *)v2;
        v11 = *(uint128_t *)(((char *)((void *)v3)) + 80);
        v12 = *(uint128_t *)(((char *)((void *)v3)) + 96);
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_b8 = 0x3f800000;
        *(uint32_u *)&local_b8[20] = 0x3f800000;
        *(uint32_u *)&local_b8[40] = 0x3f800000;
        sub_140057c80(local_b8, v3, v8, 0, 0);
        v13 = *(uint128_t *)local_b8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) == 0) {
            return;
        }
        v14 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v11, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10);
        v15 = (uint32_t)v14;
        v5 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), *(uint128_u *)&local_b8[16], v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v13, *(uint128_u *)&local_b8[48])));
    }
    *(ptr_u *)local_b8 = v9;
    *(uint128_t *)&local_b8[16] = v5;
    *(uint32_u *)&local_b8[32] = v2->f0x28_32;
    sub_1433843e0(((struct s_1433843e0_0 *)(local_b8)));
    return;
}

void sub_1433843e0(struct s_1433843e0_0 *a1)
{
    uint128_t xmm12;
    uint128_t v1, v4, v7, v11, v12, v16, v17, v18, v19, v20, v21;
    int32_t v2;
    struct s_1433843e0_32 *v3;
    int32_t v5, v22;
    void *v6;
    uint64_t v8, v10, v13, v14, v15;
    float v9;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v2 = a1->f0x20_32;
    v3 = (struct s_1433843e0_32 *)a1->f0x0_64;
    local_e8 = v1;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_e8, 0,   &v4);
    if (as_f32((uint32_t)v4) > 900.0f) {
        return;
    }
    if ((int32_t)v3->f0x30_32 < 1) {
        return;
    }
    v5 = 0;
    do {
        v6 = ((char *)((void *)v3)) + 64;
        v7 = *(uint128_t *)v6;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v7)) & 7) != 0) {
            local_128 = v7;
            sub_140b6e090(&local_f8, &local_128);
            v8 = *(uint64_u *)&g_14ab4e7c0;
            v9 = v3->f0x50_f32;
            v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            v11 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fffff), 1.1920929e-7f * (v3->f0x54_f32 - v9), v9));
            v12 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), local_f8, v1);
            xmm12 = *(uint128_t *)v6;
        } else {
            v13 = *(uint64_u *)&g_14ab4e7c0;
            v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
            v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            v10 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
            v16 = v_shuffle32x4(v_shuffle32x4(xmm12, v_fmuladd32x4(u128(0x3480000034800000, 0x3480000034800000), v_sitof32x4(insert128((uint128_t)(uint32_t)v14, (uint32_t)v15, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0xbf800000bf800000, 0xbf800000bf800000)), 4, 5, 2, 3), insert128(__clobbered_xmm4, as_u32(f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fffff), 2.3841858e-7f, -1.0f)), 0, 32), 0, 1, 4, 3);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v12 = v1;
            xmm12 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19), v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20)), 0x3f800000);
        }
        *(uint64_u *)&g_14ab4e7c0 = v10;
        v21 = v3->f0x58_32;
        local_118 = v12;
        local_108 = v_fmuladd32x4(xmm12, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v12);
        sub_143383220(&local_118, &local_108, v3, v2);
        v22 = v5 + 1;
        v5 = v22;
    } while (v5 < (int32_t)v3->f0x30_32);
    return;
}

void sub_1433846b0(struct s_1433846b0_0 *a1)
{
    struct s_1433846b0_32 *v1;
    struct s_1433846b0_33 *v2;
    struct s_140057c80_1 *v3;
    uint64_t v4;
    uint128_t v5, v8, v9, v10, v11, v12, v13;
    uint32_t v6;
    struct s_1433846b0_34 *v7;
    uint8_t local_a8[64];

    v1 = (struct s_1433846b0_32 *)a1->f0x8_64;
    v2 = (struct s_1433846b0_33 *)a1->f0x10_64;
    v3 = (struct s_140057c80_1 *)a1->f0x0_64;
    v4 = (v1->f0x20_8 & 4) == 0 ? (uint64_t)v2 + 32 : (uint64_t)a1 + 48;
    if (v3 == NULL) {
        return;
    }
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v6 = *(uint32_u *)v4;
    if ((uint8_t)sub_1400583f0(v1->f0xc_32, v3) == 0) {
        return;
    }
    v7 = (struct s_1433846b0_34 *)sub_144058680(v1->f0x0_32);
    if (v7 == NULL) {
        return;
    }
    if (v7->f0x60_8 == 0) {
        v8 = *(uint128_t *)v2;
        v9 = *(uint128_t *)(((char *)((void *)v3)) + 80);
        v10 = *(uint128_t *)(((char *)((void *)v3)) + 96);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_a8 = 0x3f800000;
        *(uint32_u *)&local_a8[20] = 0x3f800000;
        *(uint32_u *)&local_a8[40] = 0x3f800000;
        sub_140057c80(local_a8, v3, v6, 0, 0);
        v11 = *(uint128_t *)local_a8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) == 0) {
            return;
        }
        v12 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v9, v_shuffle32x4(v10, v9, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8);
        v13 = (uint32_t)v12;
        v5 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v11, *(uint128_u *)&local_a8[48])));
    }
    *(ptr_u *)local_a8 = v7;
    *(uint128_t *)&local_a8[16] = v5;
    *(uint32_u *)&local_a8[32] = v2->f0x28_32;
    sub_1433843e0(((struct s_1433843e0_0 *)(local_a8)));
    return;
}

void sub_143384830(struct s_143384830_0 *a1)
{
    struct s_143384830_32 *v1;
    struct s_143384830_33 *v2;
    struct s_140057c80_1 *v3;
    uint64_t v4, v6;
    uint32_t v5;
    uint128_t v7, v8, v9, v10;
    uint8_t local_98[64];
    uint8_t local_58[36];

    v1 = (struct s_143384830_32 *)a1->f0x8_64;
    v2 = (struct s_143384830_33 *)a1->f0x10_64;
    v3 = (struct s_140057c80_1 *)a1->f0x0_64;
    v4 = (v1->f0x20_8 & 4) != 0 ? (uint64_t)a1 + 24 : (uint64_t)v2 + 32;
    if (v3 == NULL) {
        return;
    }
    v5 = *(uint32_u *)v4;
    if ((uint8_t)sub_1400583f0(v1->f0xc_32, v3) != 0) {
        v6 = sub_1440586f0(v1->f0x0_32);
        if (v6 != 0) {
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_98 = 0x3f800000;
            *(uint32_u *)&local_98[20] = 0x3f800000;
            *(uint32_u *)&local_98[40] = 0x3f800000;
            sub_140057c80(local_98, v3, v5, 0, 0);
            v7 = *(uint128_t *)local_98;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
                v8 = *(uint128_t *)(((char *)((void *)v3)) + 80);
                v9 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v8, v_shuffle32x4(v8, *(uint128_u *)(((char *)((void *)v3)) + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v2);
                *(uint64_u *)local_58 = v6;
                v10 = (uint32_t)v9;
                *(uint128_t *)&local_58[16] = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)&local_98[16], v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v7, *(uint128_u *)&local_98[48])));
                *(uint32_u *)&local_58[32] = v2->f0x28_32;
                sub_1433843e0(((struct s_1433843e0_0 *)(local_58)));
            }
        }
    }
    return;
}

void sub_143384960(struct s_143384960_0 *a1)
{
    struct s_1400583f0_1 *v1;
    void *v2;
    struct s_143384960_32 *v3;
    struct s_143384960_33 *v4;
    uint64_t v5;
    uint128_t v6, v7, v8, v9;
    uint8_t local_58[36];

    v1 = (struct s_1400583f0_1 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
        v3 = (struct s_143384960_32 *)a1->f0x8_64;
        v4 = (struct s_143384960_33 *)a1->f0x10_64;
        if ((uint8_t)sub_1400583f0(v3->f0xc_32, v1) != 0) {
            v5 = sub_144058760(v3->f0x0_32);
            if (v5 != 0) {
                v6 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                v7 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v6, *(uint128_u *)(((char *)((void *)v1)) + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v4);
                v8 = (uint32_t)v7;
                v9 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 64), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 48), v_fmuladd32x4(*(uint128_t *)v2, v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 80))));
                *(uint64_u *)local_58 = v5;
                *(uint128_t *)&local_58[16] = v9;
                *(uint32_u *)&local_58[32] = v4->f0x28_32;
                sub_1433843e0(((struct s_1433843e0_0 *)(local_58)));
            }
        }
    }
    return;
}

void sub_143384a30(void *a1, void *a2, struct s_143384a30_2 *a3, uint32_t a4)
{
    uint32_t v1, v4, v8, v10, v12, v17, v20;
    uint64_t v2, v3, v5, v6, v13, v14, v15, v23;
    bool v7, v16, v25;
    int8_t v9, v18;
    void *v11, *v21, *v22;
    struct s_143384a30_32 *v19;
    uint16_t v24;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_1492ab534;
    v2 = *(uint64_u *)&g_1492ab528;
    v3 = *(uint64_u *)&g_1492ab520;
    if ((~v3 & 0xffff00000000) == 0) {
        return;
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32);
        v6 = atomic_cas64((uint64_t)&g_1492ab520, v3, v5);
        v7 = v3 == v6;
        v3 = v7 ? v3 : v6;
        if (v7) break;
        if ((~v3 & 0xffff00000000) == 0) {
            return;
        }
    }
    v8 = ((uint32_t)v2 + v4 - *(uint32_u *)&g_1492ab528) / *(uint32_u *)&g_1492ab534;
    if ((uint16_t)v8 == 0xffff) {
        return;
    }
    local_48 = *(uint128_t *)a2;
    local_58 = *(uint128_t *)a1;
    v9 = (uint8_t)sub_1407713a0(&local_58, &local_48, 2, 14, 0);
    if (v9 == 255) {
        v10 = *(uint32_u *)&g_1492ab534;
        v11 = *(ptr_u *)&g_1492ab528;
        v12 = (v8 & 0xffff) * v10;
        v13 = (uint64_t)((v12 / v10) & 0xffff) << 32;
        v14 = *(uint64_u *)&g_1492ab520;
        for (;;) {
            *(uint16_u *)(((char *)(v11)) + v12) = (uint16_t)(v14 >> 32);
            v15 = atomic_cas64((uint64_t)&g_1492ab520, v14, (uint32_t)(v14 + 1) | ((v14 & 0xffff000000000000) + v13 + 0x1000000000000));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
            if (v16) {
                return;
            }
        }
    }
    if (a3 == NULL) {
        v17 = 0x1ffff;
    } else {
        v18 = a3->f0x30_8;
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
        v20 = (uint32_t)(((uint64_t)a3 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v17 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
    }
    v21 = *(ptr_u *)&g_1492ab528;
    if (v21 != NULL) {
        v22 = ((char *)(v21)) + *(uint32_u *)&g_1492ab534 * (uint16_t)v8;
        *(uint32_u *)v22 = v17;
        *(uint32_u *)(((char *)(v22)) + 4) = a4;
        *(uint8_t *)(((char *)(v22)) + 8) = v9;
    }
    v23 = *(uint16_u *)&g_1492ab538;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_1492ab540 + ((uint64_t)(uint16_t)v8 << 1)) = v23;
        v24 = atomic_cas16((uint64_t)&g_1492ab538, (uint16_t)v23, (uint16_t)v8);
        v25 = (uint16_t)v23 == v24;
        if ((uint16_t)v23 != v24) {
            v23 = v25 ? v23 : (v23 & 0xffffffffffff0000) | v24;
        } else {
            break;
        }
    }
    return;
}

void sub_143384c20(uint32_t a1)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_1492ac900 == a1), 0)) {
        *(uint128_t *)&g_1492ac910 = 0;
        *(uint32_u *)&g_1492ac900 = 0;
    }
    return;
}

void sub_143384c50(void *a1, uint32_t a2, float a3, uint128_t a4)
{
    struct s_143384c50_32 *v1;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = (struct s_143384c50_32 *)sub_14108d5b0(a2, 0);
    if (v1 != NULL) {
        local_98 = *(uint128_t *)a1;
        local_b8 = u128(0x3f800000, 0x0);
        sub_140684530(local_88, &local_98, &local_b8);
        sub_144e911f0(v1, local_a8, local_88);
        sub_144e90390(v1, 0xbca972d6, sub_144e8f130(a4, 0.0f, 10.0f));
        v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(a3 < 0.0f) & as_u32(f32_min_x86(50.0f, a3));
        sub_140b6c9d0(v1);
    }
    return;
}

void sub_143384d50(struct s_143384d50_0 *a1, struct s_143384d50_1 *a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v9, v12, v13, v14, v15, v17, v22, v23, v24, v25, v26, v27;
    uint8_t v4;
    void *v5, *v8;
    uint16_t v6;
    int32_t v7, v10, v18, v21, v28, v29, v32, v34;
    uint64_t v11, v16;
    struct s_143384d50_32 *v19;
    struct s_144e90590_1 *v20;
    float v30;
    struct s_143384d50_34 *v31;
    struct s_143384d50_35 *v33;
    uint8_t local_1cd[9];
    uint32_t local_1c4;
    uint8_t local_1c0[24];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];
    uint8_t local_f8[16];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v4 = a1->f0x1123_8;
    sub_14520bd90(local_138);
    v5 = ((char *)((void *)a2)) + ((uint32_t)v4 << 4);
    v6 = *(uint16_u *)(((char *)(v5)) + 8);
    *(uint32_u *)&local_1cd[1] = v6;
    if (v6 == 0) {
        return;
    }
    v7 = *(uint32_u *)&local_1cd[1];
    v8 = ((char *)((void *)a1)) + 4416;
    v9 = v_fsub32x4(v3, *(uint128_u *)&local_138[48]);
    v10 = (uint16_t)v7 < 3 ? v7 : 3;
    v11 = v10 & 0xffff;
    *(uint32_u *)&local_1cd[5] = (((uint16_t)v10 > 2 ? v10 : 2) & 0xffff) - 1;
    v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = 0;
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v9);
    do {
        v18 = *(uint32_u *)(*(uint64_u *)v5 + v16 * 20);
        if (v18 == 0) goto continue_b21;
        *(uint64_u *)local_1c0 = 0x1ffff;
        *(ptr_u *)&local_1c0[8] = a1;
        *(uint64_u *)&local_1c0[16] = v16;
        v19 = (struct s_143384d50_32 *)sub_140058310(((struct s_140001830_35 *)(local_1c0)), v18, local_1cd, 0, 0, 0);
        if (v19 == NULL) goto continue_b21;
        v20 = (struct s_144e90590_1 *)a1->f0x20_64;
        if (v20 == NULL) {
            if (__builtin_expect(!!(v16 != 0 && *(uint16_u *)&local_1cd[1] != 1), 1)) {
                v21 = *(uint32_u *)&local_1cd[5];
                do {
                    v1 = v_fadd32x4(v1, v_fmul32x4(v17, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
                    v21 = v21 - 1;
                } while (v21 != 0);
            }
            local_168 = v17;
            local_178 = v1;
            local_198 = v2;
            sub_1454f4db0(local_138, &local_178, &local_198, &local_168);
            sub_144e911f0(v19, local_f8, local_138);
        } else {
            if (v16 != 0) {
                sub_145025b00(local_138, v20, a1->f0x2c_32, 0, 0, 1);
                v22 = *(uint128_t *)&local_138[16];
                v23 = *(uint128_t *)local_138;
                v24 = *(uint128_t *)&local_138[32];
                v25 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
                v26 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
                v27 = (uint32_t)v17;
                v17 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v26, 0, 4, 1, 5), v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
                if (*(uint16_u *)&local_1cd[1] != 1) {
                    v28 = *(uint32_u *)&local_1cd[5];
                    do {
                        v1 = v_fadd32x4(v1, v_fmul32x4(v17, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
                        v28 = v28 - 1;
                    } while (v28 != 0);
                }
                v20 = (struct s_144e90590_1 *)a1->f0x20_64;
            }
            sub_144e90590(v19, v20, a1->f0x2c_32, 0, 0);
            local_148 = v17;
            local_158 = v1;
            local_188 = v2;
            sub_1454f4db0(local_138, &local_158, &local_188, &local_148);
            sub_140b6c670(v19, local_138);
        }
        v29 = *(uint32_u *)(((char *)(sub_140c65040(a1->f0x0_32))) + 36);
        sub_144e90390(v19, 0x4fbb9cf3, sub_144e8f130(a3, 0.0f, v29));
        sub_144e90390(v19, 0x59454d01, a1->f0x10e4_32);
        v30 = a1->f0x10ec_f32 * a2->f0x40_f32 * a1->f0x10f4_f32;
        v19->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(50.0f, v30));
        local_1a8 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext8to32x4(a1->f0x113c_32)));
        sub_144e90470(v19, &local_1a8);
        sub_144e90380(v19, 0.003921569f * (float)(int32_t)(uint32_t)a1->f0x113f_8);
        sub_144e90490(v19, ((struct s_140001550_33 *)(v8)));
        v31 = (struct s_143384d50_34 *)a1->f0x8_64;
        if (v31 == NULL || v31->f0x30_8 != 3) {
            v32 = 0x1ffff;
        } else {
            v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v34 = (uint32_t)(((uint64_t)v31 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
            v32 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
        }
        local_1c4 = v32;
        sub_140f7a820(v19, &local_1c4);
        if (*(uint8_t *)local_1cd == 1) {
            sub_140b6c9d0(v19);
        }
    continue_b21:
        v16 = v16 + 1;
    } while (v16 != v11);
    return;
}

void sub_143385200(struct s_143385200_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x1830_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = *(uint32_u *)(((char *)(sub_140c65040(a1->f0x0_32))) + 172);
    }
    v3 = (void *)sub_1419bbfb0(v2);
    if (v3 == NULL) {
        return;
    }
    sub_143385240(a1, v3); return;
}

void sub_143385240(struct s_143385240_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v7, v8, v9, v10;
    uint32_t v4;
    struct s_143385240_32 *v6;
    float v11;
    uint8_t local_109;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];
    uint8_t local_70[24];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 4512);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 4528);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    sub_14520bd90(local_b8);
    v4 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)((uint32_t)a1->f0x11c4_8 ^ 1) << 2) + 44);
    if (v4 != 0) {
        v5 = v_fsub32x4(v3, *(uint128_u *)&local_b8[48]);
        *(uint64_u *)local_70 = 0x1ffff;
        *(ptr_u *)&local_70[8] = a1;
        *(uint64_u *)&local_70[16] = 3;
        v6 = (struct s_143385240_32 *)sub_140058310(((struct s_140001830_35 *)(local_70)), v4, &local_109, 0, 0, 0);
        if (v6 != NULL) {
            local_d8 = v1;
            v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            local_c8 = v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10));
            local_f8 = v2;
            sub_1454f4db0(local_b8, &local_d8, &local_f8, &local_c8);
            sub_144e911f0(v6, local_e8, local_b8);
            sub_144e90390(v6, 0x4fbb9cf3, a1->f0x11c0_32);
            sub_144e90390(v6, 0x59454d01, a1->f0x10e4_32);
            v11 = a1->f0x10ec_f32 * *(float_u *)(((char *)(a2)) + 64) * a1->f0x10f4_f32;
            v6->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(50.0f, v11));
            local_108 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a1->f0x113c_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            sub_144e90470(v6, &local_108);
            sub_144e90380(v6, (float)(int32_t)(uint32_t)a1->f0x113f_8 * 0.003921569f);
            if (local_109 == 1) {
                sub_140b6c9d0(v6);
            }
        }
    }
    return;
}

void sub_143385450(void *a1, struct s_143385450_1 *a2)
{
    struct s_143385450_32 *v1;
    uint64_t v2, v6, v7, v8;
    struct s_143385450_33 *v3;
    struct s_143385450_34 *v4;
    uint8_t v5;
    void *v9;
    uint32_t v10, v11, v12, v13;
    struct s_143385450_35 *v14;
    struct s_143385450_36 *v15;
    struct s_1452e2b10_0 *v16;
    uint64_t local_80;
    uint8_t local_78[35];

    v1 = (struct s_143385450_32 *)a2->f0x20_64;
    local_80 = (uint64_t)a1;
    v2 = sub_144f54fa0(v1->f0x288_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143385450_33 *)sub_144f205d0(*(uint32_u *)v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143385450_34 *)sub_144059890(v3->f0xdc_32);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x0_8 == 0) {
        return;
    }
    if (v4->f0x10_16 == 0) {
        v5 = 0;
    } else {
        v6 = 8;
        v7 = 0;
        v5 = 0;
        do {
            v8 = v4->f0x8_64 + v6;
            v9 = (void *)(v8 - 4);
            v10 = *(uint32_u *)v9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
                v11 = 0xffffffff;
            } else {
                sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_78)), v10);
                if (*(uint8_t *)local_78 == 0) {
                    v11 = 0xffffffff;
                } else {
                    v11 = *(uint32_u *)&local_78[4];
                }
            }
            v12 = *(uint32_u *)v8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) goto continue_b14;
            sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_78)), v12);
            if (v11 != -1 && *(uint8_t *)local_78 != 0 && *(uint32_u *)&local_78[4] != -1) {
                v5 = v5 | (uint8_t)sub_143385630(((struct s_1400f9670_36 *)(local_80)), (uint32_t)v7, *(uint32_u *)v9, *(uint32_u *)v8, *(uint32_u *)(v8 - 8), v4->f0x18_32, v4->f0x1c_32);
            }
        continue_b14:
            v7 = v7 + 1;
            v6 = v6 + 12;
        } while (v7 < v4->f0x10_16);
    }
    v13 = a2->f0x9c_32;
    v14 = (struct s_143385450_35 *)sub_144dd1230(v13);
    if ((((v14 == NULL) | v5) & 1) != 0 || (v14->f0x10_8 & 1) == 0) {
        return;
    }
    v15 = (struct s_143385450_36 *)sub_144dd30d0(v13);
    if (v15 != NULL) {
        sub_142aa7000(local_78);
        *(uint8_t *)&local_78[32] = 1;
        *(uint8_t *)&local_78[34] = 1;
        sub_142068e30(v15->f0x8_64, v15->f0x60_64, ((struct s_140a60cd0_1 *)(local_78)));
        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_78[8]));
        if (v16 != NULL) {
            sub_1452e2b10(v16, *(uint16_u *)local_78);
        }
    }
    sub_1410ce880(((struct s_14035ca10_32 *)(local_80)));
    return;
}

int32_t sub_143385630(struct s_143385630_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_143385630_32 *v1;
    int32_t v2, v3, v6, v8, v9, v32, v48, v49;
    uint8_t v4;
    struct s_143385630_33 *v5;
    void *v7, *v22, *v33;
    uint128_t v10, v11, v24, v25, v26, v27, v28, v29, v30, v31, v35, v36, v37, v38, v39, v40, v41, v42,
        v47, v50, v51, v52, v53, v55, v56, v57, v58, v61, v62, v63;
    struct s_143385630_34 *v12, *v13, *v15;
    uint64_t v14, v16, v23, v34, v43, v44, v45;
    struct s_143385630_35 *v17;
    struct s_143385630_36 *v18;
    float v19, v59, v60, v64, v65;
    int32_t v20, v21;
    struct s_140b6c9d0_0 *v46;
    struct s_144e40a00_0 *v54;
    uint8_t local_1f9[17];
    uint8_t local_1e8[64];
    uint8_t local_1a8[9];
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d0[24];
    uint8_t local_b8[64];

    *(ptr_u *)&local_1f9[1] = a1;
    v1 = (struct s_143385630_32 *)sub_144de7c70(a1->f0x90_32);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
        v2 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_1e8)), a3);
        if (*(uint8_t *)local_1e8 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint32_u *)&local_1e8[4];
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
        v3 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_1e8)), a4);
        if (*(uint8_t *)local_1e8 == 0) {
            v3 = 0xffffffff;
        } else {
            v3 = *(uint32_u *)&local_1e8[4];
        }
    }
    v4 = v1->f0x30_8;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    v6 = ((uint64_t)v1 - v5->f0x0_64) / v5->f0x8_32;
    if (v2 == -1) {
        return 0;
    }
    if (v3 == -1) {
        return 0;
    }
    v7 = (void *)v5->f0x28_64;
    *(uint32_u *)&local_1f9[13] = a2;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)v8 << 2));
    *(uint8_t *)local_1f9 = 0;
    *(uint32_u *)&local_1f9[9] = v9;
    sub_145025b00(local_1e8, v1, v2, 0, 0, 1);
    sub_145025b00(local_168, v1, v3, 0, 0, 1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_1e8)) & 7) == 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_168)) & 7) == 0) {
        return 0;
    }
    v10 = *(uint128_t *)&local_168[48];
    v11 = *(uint128_t *)&local_1e8[48];
    sub_141a9b770(((struct s_140337170_32 *)(local_1a8)), ((struct s_14005a140_33 *)(&g_14ab4e8d0)), 1);
    v12 = ((struct s_143385630_34 *)(*(ptr_u *)&g_14ab4e8f8));
    if (v12 != NULL) {
        v13 = NULL;
        do {
            v14 = v12->f0x20_64;
            if (v14 < (uint64_t)v1 || (v14 <= (uint64_t)v1 && (int32_t)v12->f0x28_32 <= -2)) {
                v12 = (struct s_143385630_34 *)(v12->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v13 = v12;
                v12 = (struct s_143385630_34 *)v12->f0x10_64;
            }
        } while (v12 != NULL);
        if (v13 == NULL) {
            v15 = NULL;
        } else {
            v16 = v13->f0x20_64;
            if (v16 > (uint64_t)v1) {
                v15 = NULL;
            } else {
                v15 = (struct s_143385630_34 *)(v16 < (uint64_t)v1 ? (uint64_t)v13 : ((int32_t)v13->f0x28_32 < 0 ? (uint64_t)v13 : 0));
            }
        }
    } else {
        v15 = NULL;
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_1a8[8] == 1), 0)) {
        sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_1a8)));
    }
    if (__builtin_expect(!!(v15 == NULL), 1)) {
        return 0;
    }
    v17 = (struct s_143385630_35 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
    if (v17 == NULL) {
        return 0;
    }
    v18 = (struct s_143385630_36 *)sub_144dd1230(v1->f0x9c_32);
    if (v18 != NULL && (v18->f0x10_8 & 1) != 0) {
        if (__builtin_expect(!!(v18->f0x14_32 == 0), 1)) {
            v19 = -100000000.0f;
        } else {
            v19 = as_f32(v18->f0x18_32);
        }
        if (v19 > *(float_u *)&local_1e8[56] || v19 > *(float_u *)&local_168[56]) {
            return 0;
        }
    }
    v20 = v17->f0x1d0_32;
    v21 = v2 - v20;
    if ((int32_t)v2 >= v20) {
        v22 = ((char *)((void *)v17)) + 416;
    } else {
        v22 = (void *)(v17->f0x18_64 + 48);
        v21 = v2;
    }
    v23 = *(uint64_u *)v22 + ((int64_t)v21 << 6);
    v24 = *(uint128_t *)(v23 + 16);
    v25 = *(uint128_t *)v23;
    v26 = *(uint128_t *)(v23 + 32);
    v27 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
    v28 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
    v29 = *(uint32_u *)(v23 + 52);
    v30 = *(uint32_u *)(v23 + 48);
    v31 = *(uint32_u *)(v23 + 56);
    v32 = v3 - v20;
    if (!((int32_t)v3 >= v20)) {
        v33 = (void *)(v17->f0x18_64 + 48);
    } else {
        v33 = ((char *)((void *)v17)) + 416;
        v3 = v32;
    }
    v34 = *(uint64_u *)v33 + ((int64_t)(int32_t)v3 << 6);
    v35 = *(uint128_t *)(v34 + 16);
    v36 = *(uint128_t *)v34;
    v37 = *(uint128_t *)(v34 + 32);
    v38 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
    v39 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
    v40 = *(uint32_u *)(v34 + 52);
    v41 = *(uint32_u *)(v34 + 48);
    v42 = *(uint32_u *)(v34 + 56);
    local_e8 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v36, v37, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v38, v39, 2, 6, 3, 7), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v39, 0, 4, 1, 5), v_shuffle32x4(v41, v41, 0, 0, 0, 0)))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v27, v28, 2, 6, 3, 7), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v28, 0, 4, 1, 5), v_shuffle32x4(v30, v30, 0, 0, 0, 0)))))), u128(0xbf000000bf000000, 0xbf000000bf000000));
    sub_143a05590(((struct s_143a05590_0 *)(v15)), local_1a8, &local_e8);
    if (!(0.5f >= *(float_u *)local_1a8)) {
        return 0;
    }
    v43 = *(uint64_u *)&local_1f9[1];
    v44 = a5;
    v45 = (int32_t)(*(uint32_u *)&local_1f9[13] + 129);
    *(uint32_u *)local_d0 = v8 | (((uint32_t)v4 & 0x1f) << 17) | ((*(uint32_u *)&local_1f9[9] << 5) & 0xffc00000);
    *(uint32_u *)&local_d0[4] = 0;
    *(uint64_u *)&local_d0[8] = v43;
    *(uint64_u *)&local_d0[16] = v45;
    v46 = (struct s_140b6c9d0_0 *)sub_140058310(((struct s_140001830_35 *)(local_d0)), v44, local_1f9, 0, 0, 0);
    if (v46 == NULL) {
        return 0;
    }
    v47 = v_fsub32x4(v10, v11);
    v48 = a7;
    v49 = a6;
    v50 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    local_108 = v_fmuladd32x4(v47, u128(0x3f0000003f000000, 0x3f0000003f000000), v11);
    local_f8 = u128(0x3f800000, 0x0);
    local_128 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v47);
    sub_1410ccec0(local_1a8, &local_108, &local_128, &local_f8);
    sub_14095b370(local_b8, ((struct s_1401ec2b0_35 *)(local_1e8)), ((struct s_14029a420_1 *)(local_1a8)));
    sub_140b6c670(v46, local_b8);
    sub_144e90390(v46, 0xff1c4627, *(uint32_u *)(*(uint64_u *)&local_1f9[1] + 208));
    v54 = (struct s_144e40a00_0 *)sub_144e63d10(v1->f0x9c_32);
    if (v54 == NULL) {
        v55 = 0;
    } else {
        sub_144e40a00(v54, &local_118);
        v56 = local_118;
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
        v60 = as_f32(rsqrtss(as_u32(v59)));
        v55 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v59), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v60 * v60 * v59, -0.5f, 0.5f), v60, v60) * v59), 0, 32);
    }
    sub_144e90390(v46, 0xa5f878bf, sub_144e8f130(v55, v49, v48));
    v61 = v_fsub32x4(*(uint128_t *)&local_1e8[48], *(uint128_u *)&local_168[48]);
    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
    v65 = as_f32(rsqrtss(as_u32(v64)));
    sub_144e90390(v46, 0xc052dea7, sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v64), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v65 * v65 * v64, -0.5f, 0.5f), v65, v65) * v64), 0, 32), 0.0f, 1.0f));
    sub_144e90590(v46, ((struct s_1400016d0_33 *)(sub_144de7c70(*(uint32_u *)(*(uint64_u *)&local_1f9[1] + 144)))), v2, 0, 0);
    if (*(uint8_t *)local_1f9 == 1) {
        sub_140b6c9d0(v46);
    }
    return 1;
}

void sub_143385cf0(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v8, v10;
    struct s_143385cf0_32 *v3;
    void *v4, *v16, *v17, *v19, *v20;
    uint128_t v5, v6, v7, v22, v23;
    uint32_t v9, v12, v13, v14, v15;
    struct s_143385cf0_33 *v11;
    struct s_143385cf0_34 *v18;
    v256_t v21;
    struct s_143385cf0_35 *v24;
    uint8_t local_d9[5];
    uint8_t local_d4[12];
    uint8_t local_c8[64];
    uint128_t local_88;
    uint8_t local_70[24];

    v1 = ((uint64_t)(sub_1410903d0(a3)));
    if (v1 == 0) {
        return;
    }
    *(uint8_t *)local_d9 = 0;
    v2 = *(uint32_u *)v1;
    *(uint64_u *)local_70 = 0x1ffff;
    *(ptr_u *)&local_70[8] = a1;
    *(uint64_u *)&local_70[16] = (int32_t)(a2 + 1);
    v3 = (struct s_143385cf0_32 *)sub_140058310(((struct s_140001830_35 *)(local_70)), v2, local_d9, 0, 0, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = *(ptr_u *)&g_14a943ab0;
    *(uint64_u *)&local_d4[4] = a4;
    v5 = *(uint128_t *)(((char *)(a1)) + 192);
    *(uint32_u *)&local_d9[1] = 0;
    v6 = *(uint128_t *)(((char *)(a1)) + 32);
    v7 = v_fsub32x4(v5, *(uint128_u *)(((char *)(a1)) + 176));
    *(uint8_t *)(((char *)((void *)v3)) + *(uint8_t *)v4 + 1070) = 1;
    *(uint128_t *)(((char *)((void *)v3)) + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4) + 4208) = v6;
    *(uint8_t *)(((char *)((void *)v3)) + *(uint8_t *)*(uint64_u *)&g_14a943ab0 + 1068) = 1;
    sub_143a257c0(((struct s_140a4a700_0 *)(local_c8)));
    *(v256_u *)(((char *)((void *)v3)) + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 5) + 4136) = *(v256_u *)local_c8;
    *(uint128_t *)(((char *)((void *)v3)) + 928) = v_fmax_x86_32x4(v_fmul32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3->f0x3bc_8 = v3->f0x3bc_8 | 1;
    v8 = 52;
    do {
        v9 = *(uint32_u *)(((char *)(a1)) + (v8 << 2));
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) goto continue_b15;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) goto continue_b15;
        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        v13 = (v12 >> 17) & 0x3ff;
        if (v13 != v9 >> 22) goto continue_b15;
        v14 = v11->f0x30_32;
        v15 = v12 & v14;
        if (v15 != v14) goto continue_b15;
        v16 = (void *)v11->f0x0_64;
        if (v16 == NULL) goto continue_b15;
        v17 = ((char *)(v16)) + (uint32_t)v10 * v11->f0x8_32;
        v18 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(v17)) + 40)));
        if (v18 == NULL) goto continue_b15;
        v19 = (void *)v18->f0x8_64;
        if (v19 == NULL) goto continue_b15;
        v20 = ((char *)(v17)) + 32;
        if (*(uint64_u *)v20 == 0 || (*(uint8_t *)(((char *)(v17)) + 152) & 1) == 0) goto continue_b15;
        if (!((VCALL(v19, 8)(v19, 0, v15, v13)   >> 8) & 1)) goto continue_b15;
        v21 = *(v256_u *)(((char *)(v17)) + 64);
        *(v256_u *)&local_c8[16] = *(v256_u *)(((char *)(v17)) + 80);
        *(v256_u *)local_c8 = v21;
        v22 = *(uint128_t *)(((char *)(v17)) + 112);
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
        v24 = ((struct s_14003b4a0_32 *)(*(ptr_u *)v20));
        sub_144fd0d70(v24->f0x58_32, v24->f0x84_8, local_d4);
        sub_1400586d0(((struct s_1400586d0_0 *)(v3)), *(uint32_u *)local_d4, local_c8);
        if (*(int32_u *)&local_d9[1] > 8) break;
        *(uint32_u *)&local_d9[1] = *(uint32_u *)&local_d9[1] + 1;
    continue_b15:
        v8 = v8 + 1;
    } while (v8 != 67);
    sub_1406f1c30(v3, ((struct s_140100720_32 *)(*(uint64_u *)&local_d4[4])));
    sub_144e90390(v3, 0x7cf27f59, *(uint32_u *)(((char *)(a1)) + 84));
    sub_144e90390(v3, 0xff1c4627, *(uint32_u *)(((char *)(a1)) + 64));
    sub_144e90390(v3, 0xc052dea7, *(uint32_u *)(((char *)(a1)) + 68));
    if (*(uint8_t *)local_d9 == 1) {
        local_88 = *(uint128_t *)a1;
        sub_140d507d0(v3, &local_88);
        sub_140b6c9d0(v3);
    }
    return;
}

void *sub_143385ff0(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v8, v11, v12;
    void *v7, *v10;
    uint8_t v9;

    v1 = *(uint32_u *)&g_149df7240;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = *(uint64_u *)&g_149df7248;
    v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
    v7 = (void *)(v5 + (v6 << 5));
    v8 = *(uint64_u *)v7;
    v9 = v8 != 0;
    if (((v8 == a1) | (v8 == 0)) == 0) {
        v10 = (void *)(v5 + 32);
        do {
            v6 = (uint32_t)(((v6 << 5) + (uint64_t)v10 - v5) >> 5) & v2;
            v11 = v6 << 5;
            v7 = (void *)(v5 + v11);
            v12 = *(uint64_u *)v7;
            v9 = v12 != 0;
            if (v12 != 0) continue;
            if (v9 == 0) {
                return NULL;
            }
            return v7;
        } while (v12 != a1);
    }
    if (__builtin_expect(!!(v9 != 0), 0)) {
        return v7;
    }
    return NULL;
}

void sub_1433860c0(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_1433860c0_32 *v1;
    uint64_t v2, v5;
    int32_t v3;
    uint32_t v4, v7, v8;
    struct s_1433860c0_33 *v6;
    void *v9, *v10;
    struct s_1433860c0_34 *v11;
    struct s_1433860c0_35 *v12;
    v256_t v13;
    uint128_t v14, v15, v16;
    uint8_t local_d5;
    uint8_t local_d4[12];
    uint128_t local_c8;
    uint8_t local_b8[64];
    uint8_t local_70[24];

    *(uint64_u *)local_70 = 0x1ffff;
    *(ptr_u *)&local_70[8] = a1;
    *(uint64_u *)&local_70[16] = a2 + 33;
    local_d5 = 0;
    v1 = (struct s_1433860c0_32 *)sub_140058310(((struct s_140001830_35 *)(local_70)), a3, &local_d5, 0, 0, 0);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)&local_d4[4] = a4;
    v2 = 52;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)(a1)) + (v2 << 2));
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b12;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_b12;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b12;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b12;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b12;
        v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
        v11 = ((struct s_140007210_32 *)(*(ptr_u *)(((char *)(v10)) + 40)));
        if (v11 == NULL || v11->f0x8_64 == 0) goto continue_b12;
        v12 = ((struct s_14003b4a0_32 *)(*(ptr_u *)(((char *)(v10)) + 32)));
        if (v12 == NULL) goto continue_b12;
        v13 = *(v256_u *)(((char *)(v10)) + 64);
        *(v256_u *)&local_b8[16] = *(v256_u *)(((char *)(v10)) + 80);
        *(v256_u *)local_b8 = v13;
        v14 = *(uint128_t *)(((char *)(v10)) + 112);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
        sub_144fd0d70(v12->f0x58_32, v12->f0x84_8, local_d4);
        sub_1400586d0(((struct s_1400586d0_0 *)(v1)), *(uint32_u *)local_d4, local_b8);
        if (v3 > 8) break;
        v3 = v3 + 1;
    continue_b12:
        v2 = v2 + 1;
    } while (v2 != 67);
    sub_1406f1c30(v1, ((struct s_140100720_32 *)(*(uint64_u *)&local_d4[4])));
    v16 = *(uint128_t *)(((char *)(a1)) + 32);
    *(uint8_t *)(((char *)((void *)v1)) + *(uint8_t *)*(uint64_u *)&g_14a943ab0 + 1070) = 1;
    *(uint128_t *)(((char *)((void *)v1)) + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4) + 4208) = v16;
    *(uint128_t *)(((char *)((void *)v1)) + 928) = v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 192), *(uint128_u *)(((char *)(a1)) + 176)), u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v1->f0x3bc_8 = v1->f0x3bc_8 | 1;
    if (local_d5 == 1) {
        local_c8 = v_fadd32x4(*(uint128_t *)a1, u128(0x3f800000, 0x0));
        sub_140d507d0(v1, &local_c8);
        sub_140b6c9d0(v1); return;
    }
    return;
}

void sub_143386320(struct s_143386320_0 *a1)
{
    uint64_t v1;
    struct s_143386320_32 *v2;
    uint128_t v3, v4;
    float v5;
    uint8_t local_49;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_143386320_32 *)sub_140058310(((struct s_140001830_35 *)(local_28)), v1, &local_49, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    sub_144e911f0(v2, local_38, ((char *)((void *)a1)) + 32);
    if (a1->f0x95_8 == 1) {
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        sub_144e90470(v2, &local_48);
        sub_144e90380(v2, a1->f0x6c_32);
    }
    v3 = *(uint128_u *)(((char *)((void *)a1)) + 128);
    __unknown("unlifted vcvtps2ph",   v3,   v3,   &v4);
    v2->f0xc48_64 = v4;
    v5 = a1->f0x90_f32;
    v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(50.0f, v5));
    *(uint128_t *)(((char *)((void *)v2)) + 720) = *(uint128_t *)(((char *)((void *)a1)) + 112);
    if (local_49 == 1) {
        if (a1->f0x94_8 == 1) {
            v2->f0x3be_8 = v2->f0x3be_8 | 8;
        }
        sub_140b6c9d0(v2); return;
    }
    return;
}

void sub_143386430(struct s_143386430_0 *a1)
{
    struct s_143386430_32 *v1;
    uint32_t v2;
    float v3, v4;
    uint128_t v5, v22, v23;
    uint16_t v6;
    void *v7, *v16, *v25;
    v256_t v8, v9, v13, v17, v18, v19, v20, v21;
    uint64_t v10, v11, v12, v14, v15, v24, v26;
    uint8_t local_b8[52];

    v1 = (struct s_143386430_32 *)sub_144059060(a1->f0x20_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x18_f32;
    v4 = v1->f0x1c_f32;
    if (v3 != v4) {
        v5 = sub_144e8f130(a1->f0x24_32, v3, v4);
    } else {
        v5 = 0;
    }
    *(uint64_u *)&local_b8[40] = 0;
    *(uint32_u *)&local_b8[48] = 0;
    *(uint32_u *)&local_b8[32] = v2;
    *(uint128_t *)local_b8 = *(uint128_t *)a1;
    *(uint128_t *)&local_b8[16] = *(uint128_t *)(((char *)((void *)a1)) + 16);
    *(uint32_u *)&local_b8[36] = v5;
    v6 = v1->f0x10_16;
    if (v6 == 0) {
        sub_143386740(((struct s_141d026d0_32 *)(local_b8)));
    } else {
        *(uint16_u *)&local_b8[48] = v6;
        *(uint16_u *)&local_b8[50] = v6;
        v7 = (void *)sub_144d9c140(4, (uint64_t)v6 << 3);
        v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v9 = v_eq32x8(v8, v8);
        v10 = (uint64_t)v6 + 0x1fffffffffffffff;
        v11 = v10 & 0x1fffffffffffffff;
        v12 = v11 - ((uint32_t)v10 & 7) + 8;
        v13 = or256(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = 0;
        v15 = 0;
        do {
            v16 = ((char *)(v7)) + v14;
            v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 48), (uint128_t)((uint64_t)v16 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 32), (uint128_t)((uint64_t)v16 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 16), (uint128_t)((uint64_t)v16 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)((uint64_t)v16 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v9);
            v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v9);
            v22 = (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)));
            if (((uint8_t)v22 & 1) != 0) {
                *(uint32_u *)(((char *)(v7)) + (v15 << 3)) = 0;
            }
            v23 = v_shuffle32x4(v22, v22, 0, 2, 1, 3);
            if (((uint8_t)(v23 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v7)) + (v15 << 3) + 8) = 0;
            }
            if (((uint8_t)(v23 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v7)) + (v15 << 3) + 16) = 0;
            }
            if (((uint8_t)(v23 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v7)) + (v15 << 3) + 24) = 0;
            }
            if (((uint8_t)(v23 >> 64) & 1) != 0) {
                *(uint32_u *)(((char *)(v7)) + (v15 << 3) + 32) = 0;
            }
            if (((uint8_t)(v23 >> 80) & 1) != 0) {
                *(uint32_u *)(((char *)(v7)) + (v15 << 3) + 40) = 0;
            }
            if (((uint8_t)(v23 >> 96) & 1) != 0) {
                *(uint32_u *)(((char *)(v7)) + (v15 << 3) + 48) = 0;
            }
            if (((uint8_t)(v23 >> 112) & 1) != 0) {
                *(uint32_u *)(((char *)(v7)) + (v15 << 3) + 56) = 0;
            }
            v15 = v15 + 8;
            v14 = v14 + 64;
        } while (v12 != v15);
        *(ptr_u *)&local_b8[40] = v7;
        v24 = (uint32_t)v6 << 3;
        v25 = (void *)v1->f0x8_64;
        v26 = 0;
        do {
            *(uint64_u *)(((char *)(v7)) + v26) = *(uint64_u *)(((char *)(v25)) + v26);
            v26 = v26 + 8;
        } while (v24 != v26);
        sub_143386740(((struct s_141d026d0_32 *)(local_b8)));
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    return;
}

void sub_143386740(struct s_143386740_0 *a1)
{
    struct s_140b6c9d0_0 *v1;
    uint128_t v2;
    uint16_t v3;
    void *v4, *v5;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(a1->f0x20_32, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    local_88 = v2;
    local_68 = *(uint128_t *)a1;
    sub_140684530(local_58, &local_68, &local_88);
    sub_144e911f0(v1, local_78, local_58);
    sub_144e90390(v1, 0xa1ef2323, a1->f0x24_32);
    v3 = a1->f0x30_16;
    if (v3 != 0) {
        v4 = (void *)a1->f0x28_64;
        v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
        do {
            sub_144e90390(v1, *(uint32_u *)v4, *(uint32_u *)(((char *)(v4)) + 4));
            v4 = ((char *)(v4)) + 8;
        } while (v4 != v5);
    }
    sub_140b6c9d0(v1);
    return;
}

void sub_1433867f0(uint64_t a1, uint32_t a2, void *a3, uint128_t a4)
{
    struct s_1433867f0_32 *v1;
    uint128_t v2, v10, v11, v12, v13;
    float v3, v6, v14, v18;
    void *v4, *v5, *v17;
    uint32_t v7, v9;
    uint64_t v8, v15, v16;
    uint128_t local_48;

    v1 = (struct s_1433867f0_32 *)sub_140395890(a1, a2);
    if (v1 == NULL) {
        return;
    }
    local_48 = *(uint128_t *)a3;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_48, 0,   &v2);
    v3 = v1->f0x4_f32;
    if (as_f32((uint32_t)v2) > v3 * v3) {
        return;
    }
    v4 = *(ptr_u *)&g_1492c7330;
    v5 = v4;
    v6 = 3.4028235e38f;
    v7 = 0xffffffff;
    v8 = 0;
    v9 = 0xffffffff;
    do {
        if (*(uint8_t *)(((char *)(v5)) + 36) != 1) {
            v9 = v9 == -1 ? (uint32_t)v8 : v9;
        } else {
            v10 = v_fsub32x4(*(uint128_t *)v5, *(uint128_u *)a3);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v7 = v6 > as_f32((uint32_t)v13) ? (uint32_t)v8 : v7;
            v6 = f32_min_x86(as_f32((uint32_t)v13), v6);
        }
        v5 = ((char *)(v5)) + 48;
        v8 = v8 + 1;
    } while (v8 != 32);
    v14 = v1->f0x8_f32;
    if (!(v14 * v14 > v6)) {
        if ((int32_t)v9 < 0) {
            return;
        }
        v15 = v9;
        v16 = (v15 << 4) + (v15 << 5);
        v17 = ((char *)(v4)) + v16;
        *(uint8_t *)(((char *)(v17)) + 36) = 1;
        *(uint128_t *)v17 = *(uint128_t *)a3;
        *(uint64_u *)(*(uint64_u *)&g_1492c7330 + v16 + 24) = a1;
        *(uint32_u *)(*(uint64_u *)&g_1492c7330 + v16 + 32) = a2;
        v18 = f32_min_x86(as_f32((uint32_t)a4) * v1->f0xc_f32, v1->f0x14_f32);
        v4 = *(ptr_u *)&g_1492c7330;
    } else {
        v16 = (uint64_t)v7 * 48;
        v18 = f32_min_x86(f32_fma(v1->f0xc_f32, as_f32((uint32_t)a4), *(float_u *)(((char *)(v4)) + v16 + 20)), v1->f0x14_f32);
    }
    *(float_u *)(((char *)(v4)) + v16 + 20) = v18;
    return;
}

void sub_143386940(void *a1, struct s_143386940_1 *a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint64_t v1, v5, v7;
    float v2, v6, v8, v9, v10, v25, v26;
    uint8_t v3;
    uint32_t v4, v27, v29, v33;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v28, v30, v31, v32;
    uint32_t local_188;
    uint32_t local_180;
    uint128_t local_178;
    uint32_t local_168;
    uint64_t local_160;
    uint8_t local_158;
    uint8_t local_150;
    uint32_t local_148;
    uint8_t local_140;
    uint8_t local_138;
    uint32_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[32];

    if (a2->f0x0_32 != 0) {
        v1 = *(uint64_u *)&g_14ab4e7c0;
        v2 = a2->f0x18_f32;
        v3 = a6;
        v4 = a5;
        v5 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        v6 = a2->f0x10_f32;
        v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        v8 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fffff), (a2->f0x1c_f32 - v2) * 1.1920929e-7f, v2);
        *(uint64_u *)&g_14ab4e7c0 = v7;
        v9 = a2->f0x14_f32;
        v10 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fffff), (v9 - v6) * 1.1920929e-7f, v6);
        local_d8 = u128(0x3f800000, 0x0);
        v11 = *(uint128_u *)a4 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_118 = v11;
        local_e8 = *(uint128_t *)a3;
        sub_1454f4db0(local_c8, &local_e8, &local_118, &local_d8);
        v12 = (uint128_t)as_u32(v10 * 0.01111111f);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = (uint128_t)as_u32(v10 * 0.017453292f);
        v15 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v16 = v_ftosi_rtz32x4(v_fadd32x4(v13, v15));
        v17 = v_sitof32x4(v16);
        v18 = v16 & u128(0x100000001, 0x100000001);
        v19 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v14, v14, 0, 0, 0, 0)));
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
        v22 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v_select32x4(v_eq32x4(v18, 0), v21, v22);
        v24 = v_select32x4(v_sub32x4(0, v18), v21, v22);
        v25 = v8 * a2->f0x8_f32;
        v26 = v8 * a2->f0x4_f32;
        v27 = a2->f0x20_32;
        v28 = v_fmuladd32x4(v_fneg32x4(v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000))), *(uint128_u *)local_c8, v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_c8[16]));
        v29 = a2->f0xc_32;
        v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        local_f8 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))), v28);
        v32 = *(uint128_u *)a4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v33 = a2->f0x0_32;
        local_108 = *(uint128_t *)a3;
        local_128 = v32;
        local_130 = v4;
        local_138 = 0;
        local_140 = 0;
        local_148 = 0xbf800000;
        local_150 = 0;
        local_158 = 0;
        local_160 = (uint64_t)a1;
        local_168 = 0xbf800000;
        local_178 = 0;
        local_180 = 0;
        local_188 = 0x41700000;
        sub_140b6e2c0(8, v33, &local_108, &local_128, ((uint64_t)(&local_f8)), v26, v25, v29, 0xbf800000, 0, 0x3f800000, 0x3f800000, 0, 0xffffffff, 0, 0, v27, 0, 0, v3, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100));
    }
    return;
}

void sub_143386d00(struct s_143386d00_0 *a1, struct s_143386d00_1 *a2, void *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    uint8_t v1, v8, v11, v15;
    uint64_t v2, v6;
    struct s_143386d00_34 *v3, *v7;
    uint128_t v4, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v37, v41, v49;
    struct s_143386d00_35 *v5;
    struct s_143386d00_32 *v9;
    struct s_143386d00_33 *v10;
    struct s_1430bff50_0 *v12;
    uint32_t v13, v50;
    void *v14, *v34, *v36, *v39, *v40, *v43, *v44, *v48;
    v256_t v35, v38, v42, v45, v46, v47;
    uint32_t local_348;
    uint8_t local_344[12];
    uint128_t local_338;
    uint8_t local_31c[4];
    uint8_t local_318[64];
    uint8_t local_2d8[64];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[64];
    uint8_t local_148[64];
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = a7;
    if (a1 == NULL) {
        v2 = a8;
        v3 = (struct s_143386d00_34 *)sub_1440592f0(v2);
        if (v3 == NULL) {
            return;
        }
        if (v3->f0x48_8 == 1) {
            local_108 = *(uint128_t *)a3;
            v4 = *(uint128_t *)a4;
            local_298 = v4;
            sub_140684530(local_148, &local_108, &local_298);
            *(uint64_u *)local_198 = 0;
            *(uint32_u *)&local_198[8] = 0xfbb0a196;
            sub_143387420(((struct s_141f70600_0 *)(local_198)));
        }
        v5 = ((struct s_1416dfc50_37 *)(*(ptr_u *)&g_14a9b33c0));
        v6 = (uint16_t)v2;
        v7 = (struct s_143386d00_34 *)(v1 == 0 ? (uint64_t)v3 : (uint64_t)v3 + 36);
        v8 = 1;
        if (v6 != v5->f0x148_64 && v6 != v5->f0x128_64 && v6 != v5->f0x158_64 && v6 != v5->f0x168_64 && v6 != v5->f0x138_64) {
            v8 = v6 == v5->f0x118_64;
        }
        local_1a8 = *(uint128_t *)a4;
        local_1b8 = *(uint128_t *)a3;
        sub_143386940(0, ((struct s_143386940_1 *)(v7)), &local_1b8, &local_1a8, 0xffffffff, v8);
    } else {
        v9 = (struct s_143386d00_32 *)sub_144059210(((struct class_1462e6510 *)(a1)));
        if (v9 == NULL) {
            return;
        }
        v10 = (struct s_143386d00_33 *)sub_144fbbe70(a1->f0x9c_32);
        if (v10 == NULL) {
            return;
        }
        v11 = a5;
        *(ptr_u *)&local_344[4] = a3;
        *(uint32_u *)local_344 = 0xffffffff;
        v12 = (struct s_1430bff50_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
        local_348 = 0xffffffff;
        if (v12 != NULL) {
            sub_1430bff50(v12, local_344, local_31c);
            v13 = *(uint32_u *)local_344;
            if (v13 != -1) {
                v15 = v9->f0x5c_8;
                v14 = *(ptr_u *)&local_344[4];
                local_1c8 = *(uint128_t *)a4;
                local_1d8 = *(uint128_t *)v14;
                sub_143386940(a1, ((struct s_143386940_1 *)(v1 == 0 ? (uint64_t)v9 + 20 : (uint64_t)v9 + 56)), &local_1d8, &local_1c8, v13, v15);
                local_348 = v13;
            }
        }
        if (v11 == 0) {
            return;
        }
        if (v9->f0xc_32 == 0) {
            return;
        }
        if (a6 != 0) {
            if ((v10->f0x96_8 & 0x40) != 0) {
                sub_141125710(v10, local_198);
                local_338 = *(uint128_u *)local_198 ^ u128(0x8000000080000000, 0x8000000080000000);
            } else {
                sub_141125710(v10, &local_338);
            }
            if (a2 == NULL) {
                sub_1411255a0(v10, local_198);
                v16 = sub_140686df0(v10->f0x8_64);
                v17 = *(uint128_t *)local_198;
                v18 = local_338;
                v19 = (uint128_t)as_u32(as_f32((uint32_t)v16) * 0.5f);
                sub_140372370(v10, local_318);
                v20 = (uint32_t)sub_1411243c0(v10->f0x8_64);
                v21 = v_fmuladd32x4(u128(0x3cf5c28f3cf5c28f, 0x3cf5c28f3cf5c28f), *(uint128_u *)a4, v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)local_318, v_fmuladd32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v17)));
                sub_140372370(v10, local_318);
                v22 = (uint128_t)as_u32(0.65f * as_f32((uint32_t)sub_1411243c0(v10->f0x8_64)));
                v23 = v_fmuladd32x4(u128(0x3cf5c28f3cf5c28f, 0x3cf5c28f3cf5c28f), *(uint128_u *)a4, v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)local_318, v17));
                v24 = (uint32_t)sub_140686df0(v10->f0x8_64);
                sub_140372370(v10, local_318);
                v25 = (uint128_t)as_u32(0.65f * as_f32((uint32_t)sub_1411243c0(v10->f0x8_64)));
                v26 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_318, v_fmuladd32x4(u128(0x3cf5c28f3cf5c28f, 0x3cf5c28f3cf5c28f), *(uint128_u *)a4, v_fmuladd32x4(v18, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v17)));
            } else {
                sub_1411255a0(v10, local_198);
                sub_1411255a0(a2, local_318);
                sub_140372370(v10, local_2d8);
                v27 = sub_1411243c0(v10->f0x8_64);
                v28 = *(uint128_t *)local_198;
                v29 = (uint128_t)as_u32(0.65f * as_f32((uint32_t)v27));
                v23 = v_fmuladd32x4(u128(0x3cf5c28f3cf5c28f, 0x3cf5c28f3cf5c28f), *(uint128_u *)a4, v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)local_2d8, v28));
                sub_140372370(a2, local_2d8);
                v30 = (uint128_t)as_u32(0.65f * as_f32((uint32_t)sub_1411243c0(a2->f0x8_64)));
                v31 = *(uint128_t *)local_318;
                v26 = v_fmuladd32x4(u128(0x3cf5c28f3cf5c28f, 0x3cf5c28f3cf5c28f), *(uint128_u *)a4, v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)local_2d8, v31));
                sub_140372370(a2, local_2d8);
                v32 = (uint32_t)sub_1411243c0(a2->f0x8_64);
                v21 = v_fmuladd32x4(u128(0x3cf5c28f3cf5c28f, 0x3cf5c28f3cf5c28f), *(uint128_u *)a4, v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)local_2d8, v_fmul32x4(v_fadd32x4(v28, v31), u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v18 = local_338;
            }
            sub_140372370(v10, local_198);
            local_1e8 = *(uint128_u *)local_198 ^ u128(0x8000000080000000, 0x8000000080000000);
            v33 = *(uint128_t *)a4;
            local_1f8 = v21;
            local_258 = v33;
            sub_1454f4db0(local_318, &local_1f8, &local_258, &local_1e8);
            v34 = (void *)sub_144d9c140(16, 1024);
            *(v256_u *)v34 = *(v256_u *)local_318;
            v35 = *(v256_u *)&local_318[32];
            v36 = ((char *)(v34)) + 32;
            *(v256_u *)v36 = v35;
            v37 = *(uint128_t *)a4;
            local_208 = v23;
            local_268 = v37;
            sub_1454f4db0(local_2d8, &local_208, &local_268, &local_338);
            v38 = *(v256_u *)&local_2d8[32];
            v39 = ((char *)(v34)) + 64;
            *(v256_u *)v39 = *(v256_u *)local_2d8;
            v40 = ((char *)(v34)) + 96;
            *(v256_u *)v40 = v38;
            local_218 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
            v41 = *(uint128_t *)a4;
            local_228 = v26;
            local_278 = v41;
            sub_1454f4db0(local_f8, &local_228, &local_278, &local_218);
            v42 = *(v256_u *)local_f8;
            v43 = ((char *)(v34)) + 160;
            *(v256_u *)v43 = *(v256_u *)&local_f8[32];
            v44 = ((char *)(v34)) + 128;
            *(v256_u *)v44 = v42;
            *(uint32_u *)local_198 = v9->f0x10_32;
            v45 = *(v256_u *)v36;
            *(v256_u *)local_188 = *(v256_u *)v34;
            *(v256_u *)&local_188[32] = v45;
            sub_1433874a0(local_198);
            v46 = *(v256_u *)v39;
            *(v256_u *)&local_188[32] = *(v256_u *)v40;
            *(v256_u *)local_188 = v46;
            sub_1433874a0(local_198);
            v47 = *(v256_u *)v44;
            *(v256_u *)&local_188[32] = *(v256_u *)v43;
            *(v256_u *)local_188 = v47;
            sub_1433874a0(local_198);
            sub_144d9c130(((uint64_t)(v34)));
        }
        v48 = *(ptr_u *)&local_344[4];
        local_238 = u128(0x3f800000, 0x0);
        local_248 = *(uint128_t *)v48;
        v49 = *(uint128_t *)a4;
        local_288 = v49;
        sub_1454f4db0(local_318, &local_248, &local_288, &local_238);
        v50 = local_348;
        sub_145025b00(local_2d8, a1, v50, 0, 0, 1);
        sub_14095b370(local_188, ((struct s_1401ec2b0_35 *)(local_2d8)), ((struct s_14029a420_1 *)(local_318)));
        *(ptr_u *)local_198 = a1;
        *(uint32_u *)&local_198[8] = v9->f0xc_32;
        *(uint32_u *)&local_198[12] = v50;
        sub_143387420(((struct s_141f70600_0 *)(local_198)));
    }
    return;
}

void sub_143387420(struct s_143387420_0 *a1)
{
    struct s_140b6c9d0_0 *v1;
    struct s_144e90590_1 *v2;
    uint8_t local_28[24];

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(a1->f0x8_32, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144e90590_1 *)a1->f0x0_64;
    if (v2 == NULL) {
        sub_144e911f0(v1, local_28, ((char *)((void *)a1)) + 80);
    } else {
        sub_144e90590(v1, v2, a1->f0xc_32, 0, 0);
        sub_140b6c670(v1, ((char *)((void *)a1)) + 16);
    }
    sub_140b6c9d0(v1); return;
}

void sub_1433874a0(void *a1)
{
    struct s_140b6c9d0_0 *v1;
    uint8_t local_28[24];

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(*(uint32_u *)a1, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e911f0(v1, local_28, ((char *)(a1)) + 16);
    sub_140b6c9d0(v1); return;
}

void sub_1433874f0(struct class_1462e6510 *a1, void *a2, void *a3)
{
    struct s_1433874f0_32 *v1;
    uint128_t v2, v4, v5;
    v256_t v3;
    uint64_t v6;
    struct s_1430bff50_0 *v7;
    uint32_t v8;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint32_t local_f8;
    uint8_t local_b8[16];
    uint8_t local_a8[64];
    uint8_t local_68[64];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1433874f0_32 *)sub_144059210(a1);
    if (v1 == NULL) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0) {
        v2 = *(uint128_t *)a3;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
            local_108 = u128(0x3f800000, 0x0);
            local_118 = *(uint128_t *)a2;
            local_128 = v2;
            sub_1454f4db0(&local_f8, &local_118, &local_128, &local_108);
            v3 = *(v256_u *)(((char *)((void *)a1)) + 64);
            *(v256_u *)&local_68[16] = *(v256_u *)(((char *)((void *)a1)) + 80);
            *(v256_u *)local_68 = v3;
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
            sub_14095b370(local_a8, ((struct s_1401ec2b0_35 *)(local_68)), ((struct s_14029a420_1 *)(&local_f8)));
            *(ptr_u *)local_b8 = a1;
            *(uint32_u *)&local_b8[8] = v1->f0x8_32;
            v6 = (uint64_t)local_b8;
            sub_143387660(((struct s_141f70600_0 *)(v6)));
            return;
        }
    }
    v7 = (struct s_1430bff50_0 *)class_1462e6510__vf21(a1);
    if (v7 != NULL) {
        local_f8 = 0xffffffff;
        if ((uint8_t)sub_1430bff50(v7, &local_f8, local_68) != 0) {
            v8 = local_f8;
            *(ptr_u *)local_b8 = a1;
            *(uint32_u *)&local_b8[8] = v1->f0x4_32;
            *(uint32_u *)&local_b8[12] = v8;
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
            v6 = (uint64_t)local_b8;
            sub_143387660(((struct s_141f70600_0 *)(v6)));
        }
    }
    return;
}

void sub_143387660(struct s_143387660_0 *a1)
{
    struct s_140b6c9d0_0 *v1;
    void *v2;

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(a1->f0x8_32, 0);
    if (v1 == NULL) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 64))) & 7) != 0) {
        v2 = ((char *)((void *)a1)) + 16;
        sub_144e90590(v1, ((struct s_1400016d0_33 *)(a1->f0x0_64)), 0xffffffff, 0, 0);
        sub_140b6c670(v1, v2);
    } else {
        sub_144e90590(v1, ((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0xc_32, 0, 0);
    }
    sub_140b6c9d0(v1); return;
}

void sub_1433876f0(void *a1)
{
    sub_143387700(a1); return;
}

void sub_143387700(void *a1)
{
    uint128_t v1, v5, v9, v10, v11, v12, v13;
    uint64_t v2, v3, v7;
    void *v4;
    uint32_t v6;
    uint8_t v8;
    uint128_t local_68;

    sub_144f2b0e0(&local_68);
    v1 = local_68;
    *(uint128_t *)a1 = 0;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = 0;
    v4 = (void *)&g_149aa7d60;
    v5 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    for (;;) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v6 = *(uint32_u *)v2;
        if (((uint8_t)v6 & 6) != 0) {
            v7 = 92;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(uint32_u *)v2;
            } else {
                v8 = v6;
            }
            if ((v8 & 0x20) == 0) {
                v7 = 88;
            } else {
                v7 = 92;
            }
        }
        if (v3 >= *(uint32_u *)(g_149aabce0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v7) << 2))) {
            return;
        }
        if (*(uint32_u *)(((char *)(v4)) - 136) - 2 > 2) goto continue_b10;
        v9 = *(uint128_t *)v4;
        v10 = v_fsub32x4(v9, v1);
        v11 = v_fmul32x4(v10, v10);
        v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v13, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)a1 = v9;
            v5 = v13;
        }
    continue_b10:
        v3 = v3 + 1;
        v4 = ((char *)(v4)) + 8064;
    }
}

void sub_143387840(void *a1)
{
    sub_143387850(a1); return;
}

void sub_143387850(void *a1)
{
    uint128_t v1, v5, v9, v10, v11, v12, v13;
    uint64_t v2, v3, v7;
    void *v4;
    uint32_t v6;
    uint8_t v8;
    uint128_t local_68;

    sub_144f2b0e0(&local_68);
    v1 = local_68;
    *(uint128_t *)a1 = 0;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = 0;
    v4 = (void *)&g_149aa7d70;
    v5 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    for (;;) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v6 = *(uint32_u *)v2;
        if (((uint8_t)v6 & 6) != 0) {
            v7 = 92;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(uint32_u *)v2;
            } else {
                v8 = v6;
            }
            if ((v8 & 0x20) == 0) {
                v7 = 88;
            } else {
                v7 = 92;
            }
        }
        if (v3 >= *(uint32_u *)(g_149aabce0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v7) << 2))) {
            return;
        }
        if (*(uint32_u *)(((char *)(v4)) - 152) - 2 > 2) goto continue_b10;
        v9 = *(uint128_t *)v4;
        v10 = v_fsub32x4(v9, v1);
        v11 = v_fmul32x4(v10, v10);
        v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v13, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)a1 = v9;
            v5 = v13;
        }
    continue_b10:
        v3 = v3 + 1;
        v4 = ((char *)(v4)) + 8064;
    }
}

void sub_143387990(void *a1)
{
    uint32_t v1;

    *(uint32_u *)&g_149aacaa4 = 3;
    *(uint8_t *)&g_149aacaa1 = 1;
    v1 = *(uint32_u *)&g_148758688;
    *(uint128_t *)&g_149aacb10 = *(uint128_t *)a1;
    *(uint32_u *)&g_149aacb20 = v1;
    *(uint8_t *)&g_149aacaa0 = 1;
    return;
}

void sub_1433879d0(struct s_1433879d0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3, *v14;
    struct s_1433879d0_32 *v4;
    float v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13;
    struct s_1433879d0_33 *v7;
    uint8_t local_78[32];
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = ((uint64_t)(sub_1440596e0()));
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x28_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1433879d0_32 *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(v3)) + 24)), 17);
    if (v4 != NULL) {
        v5 = v4->f0x88_f32;
        sub_14374b300(v4, local_78);
        if (!(0.0f >= v5)) {
            v6 = v_zext8to32x4(*(uint32_u *)local_78);
            v7 = (struct s_1433879d0_33 *)sub_14108d5b0(v2, 0);
            if (v7 != NULL) {
                v8 = v_fmuladd32x4(v_sitof32x4(v6), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f0000003f000000, 0x3f0000003f000000));
                VCALL(a1, 70)(a1, local_78, v8);
                v9 = *(uint128_t *)local_78;
                v10 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)&local_78[16], v9), u128(0x3f0000003f800000, 0x3f0000003f000000), v9);
                v11 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v13 = (uint32_t)v10;
                local_48 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 80), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11))));
                sub_1402dde10(v7, local_58, &local_48);
                sub_144e90390(v7, 0x8b2d8f05, v5);
                v14 = ((char *)((void *)v7)) + 768;
                *(uint128_t *)v14 = v_shuffle32x4(v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v8, 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400))), u128(0x3b8080813b808081, 0x3b8080813b808081)), *(uint128_u *)v14, 0, 1, 2, 7);
                v7->f0x30c_32 = 0x3f800000;
                sub_140b6c9d0(v7);
            }
        }
    }
    return;
}

void sub_143387b90(void *a1)
{
    int32_t v1, v4, v10;
    uint64_t v2, v3, v5, v6, v8, v9, v14;
    bool v7, v16;
    uint16_t v11, v15;
    v256_t v12;
    void *v13;

    v1 = *(uint32_u *)&g_149587524;
    v2 = *(uint64_u *)&g_149587518;
    v3 = *(uint64_u *)&g_149587510;
    if ((~v3 & 0xffff00000000) == 0) {
        return;
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32);
        v6 = atomic_cas64((uint64_t)&g_149587510, v3, v5);
        v7 = v3 == v6;
        v8 = v7 ? v3 : v6;
        if (v3 == v6) break;
        if ((~v8 & 0xffff00000000) == 0) {
            return;
        }
        v3 = v8;
    }
    v9 = *(uint64_u *)&g_149587518;
    v10 = *(uint32_u *)&g_149587524;
    v11 = ((uint32_t)v2 + v4 - (uint32_t)v9) / v10;
    if (v11 == 0xffff) {
        return;
    }
    if (v9 != 0) {
        v12 = *(v256_u *)a1;
        v13 = (void *)(v9 + v10 * v11);
        *(v256_u *)(((char *)(v13)) + 32) = *(v256_u *)(((char *)(a1)) + 32);
        *(v256_u *)v13 = v12;
    }
    v14 = *(uint16_u *)&g_149587528;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_149587530 + ((uint64_t)v11 << 1)) = v14;
        v15 = atomic_cas16((uint64_t)&g_149587528, (uint16_t)v14, v11);
        v16 = (uint16_t)v14 == v15;
        if ((uint16_t)v14 != v15) {
            v14 = v16 ? v14 : (v14 & 0xffffffffffff0000) | v15;
        } else {
            break;
        }
    }
    return;
}

void sub_143387c80(struct s_143387c80_0 *a1, int32_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    struct s_143387c80_32 *v1;
    uint32_t v2, v7, v14, v17, v22;
    float v3, v4, v6;
    uint128_t v5, v9, v10, v21, v25, v26;
    uint8_t v8, v15;
    struct s_143387c80_34 *v11;
    uint64_t v12, v18;
    bool v13;
    struct s_143387c80_35 *v16;
    struct s_143387c80_36 *v19;
    void *v20;
    struct s_143387c80_37 *v23;
    v256_t v24;
    uint8_t local_1a9;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[64];
    uint8_t local_138[24];
    uint8_t local_120[24];
    uint8_t local_108[64];
    uint8_t local_c8[64];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143387c80_32 *)sub_140bb4750(a3);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return;
    }
    v3 = as_f32(a6);
    v4 = f32_max_x86(0.0f, *(float_u *)(a5 + 8));
    v5 = asinf(v4);
    v6 = as_f32((uint32_t)v5) * 57.295776f;
    if (v1->f0x24_f32 >= v6) {
        v7 = v2;
        v8 = 1;
        v9 = insert128(v5, as_u32(v6), 0, 32);
    } else {
        v7 = v1->f0x20_32;
        v8 = v3 > 0.0f;
        v10 = acosf(v4);
        v9 = insert128(v10, as_u32(as_f32((uint32_t)v10) * 57.295776f), 0, 32);
    }
    if (((v7 != 0) & v8) != 1) {
        return;
    }
    v11 = (struct s_143387c80_34 *)a1->f0x48_64;
    v12 = a2;
    v13 = v11 == NULL;
    if (v13) {
        v14 = 0x1ffff;
    } else {
        v15 = v11->f0x30_8;
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
        v17 = (uint32_t)(((uint64_t)v11 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v14 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
    }
    v18 = v7;
    *(uint32_u *)local_120 = v14;
    *(uint32_u *)&local_120[4] = 0;
    *(ptr_u *)&local_120[8] = a1;
    *(uint64_u *)&local_120[16] = v12;
    v19 = (struct s_143387c80_36 *)sub_140058310(((struct s_140001830_35 *)(local_120)), v18, &local_1a9, 0, 0, 0);
    if (__builtin_expect(!!(v19 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!(a7 != 0 && local_1a9 == 0), 0)) {
        sub_14591cff0(v19);
        *(uint32_u *)local_138 = v14;
        *(uint32_u *)&local_138[4] = 0;
        *(ptr_u *)&local_138[8] = a1;
        *(uint64_u *)&local_138[16] = v12;
        v19 = (struct s_143387c80_36 *)sub_140058310(((struct s_140001830_35 *)(local_138)), v18, &local_1a9, 0, 0, 0);
        if (__builtin_expect(!!(v19 == NULL), 1)) {
            return;
        }
    }
    v20 = (void *)a5;
    local_188 = u128(0x3f800000, 0x0);
    local_198 = *(uint128_t *)a4;
    v21 = *(uint128_t *)v20;
    local_1a8 = v21;
    sub_1454f4db0(local_178, &local_198, &local_1a8, &local_188);
    if (v13) {
        sub_144e911f0(v19, local_108, local_178);
    } else {
        v22 = *(uint32_u *)(a1->f0x48_64 + 160);
        sub_1452303e0(v19, v22);
        v19->f0x400_8 = 1;
        v19->f0x424_32 = v22;
        sub_144e90590(v19, v11, 0xffffffff, 0, 0);
        v23 = (struct s_143387c80_37 *)sub_144f515e0(((struct class_1462e68f0 *)(v11)));
        if (v23->f0x30_8 == 2 && v23->f0xfa_8 == 12) {
            v19->f0x3bf_8 = v19->f0x3bf_8 | 2;
        }
    }
    sub_144e90390(v19, 0x59454d01, sub_144e8f130(v3, 0.0f, 6.0f));
    sub_144e90390(v19, 0xf3805b5, sub_144e8f130(v9, 0.0f, v1->f0x24_32));
    if (local_1a9 == 1) {
        if (!v13) {
            v24 = *(v256_u *)(((char *)((void *)v11)) + 64);
            *(v256_u *)&local_c8[16] = *(v256_u *)(((char *)((void *)v11)) + 80);
            *(v256_u *)local_c8 = v24;
            v25 = *(uint128_t *)(((char *)((void *)v11)) + 112);
            v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
            sub_14095b370(local_108, ((struct s_1401ec2b0_35 *)(local_c8)), ((struct s_14029a420_1 *)(local_178)));
            sub_140b6c670(v19, local_108);
        }
        sub_140b6c9d0(v19);
    }
    return;
}

void *sub_143387ff0(struct s_143387ff0_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1400b2470_0 *v1;
    uint16_t v2, v4;
    uint64_t v3;
    void *v5;

    a1->f0x4_16 = a2;
    a1->f0xc_32 = a3;
    a1->f0x10_32 = a4;
    v1 = (struct s_1400b2470_0 *)sub_144fab510();
    v2 = a1->f0x14_16;
    if (v2 <= 8963) {
        v3 = ((uint64_t)v2 << 1) + (uint64_t)g_149e4a210;
        v4 = atomic_add16(v3, 0xffff);
        if (v4 == 1) {
            sub_1400b2470(v1, v2);
        }
    }
    a1->f0x14_16 = 0xffff;
    a1->f0x0_32 = 0;
    v5 = (void *)sub_140bb4750(a1->f0xc_32);
    if (v5 != NULL) {
        a1->f0x0_32 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)(a1->f0x4_16 != 1) << 2) + 12);
    }
    return v5;
}

void sub_143388060(uint32_t a1)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_14a9b4000 == a1), 0)) {
        *(uint64_u *)&g_14a9b4000 = 0x3f80000000000000;
    }
    return;
}

void sub_143388080(struct s_143388080_0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint8_t a12, uint8_t a13, uint32_t a14)
{
    uint32_t v1, v5, v6, v7, v8, v9, v10, v13, v18;
    uint8_t v2, v3, v4;
    int32_t v11, v12;
    uint64_t v14, v15;
    struct s_143388080_32 *v16;
    struct s_143388080_33 *v17;

    v1 = a14;
    v2 = a6;
    v3 = a12;
    v4 = a13;
    v5 = a5;
    v6 = a7;
    v7 = a8;
    v8 = a9;
    v9 = a10;
    v10 = a11;
    v11 = *(uint32_u *)&g_14a9cc014;
    v12 = v11 + 1;
    v13 = v11 + (uint64_t)-((uint32_t)(v12 > -1 ? v12 : v11 + 1024) & 0xfffffc00) + 1;
    if (v13 != *(uint32_u *)&g_14a9cc010) {
        v14 = (int64_t)v11 * 96;
        v15 = v14 + (uint64_t)g_14a9b4010;
        v16 = (struct s_143388080_32 *)sub_144eda820(a1->f0x9c_32);
        if (v16 != NULL) {
            v16->f0x11_8 = v16->f0x11_8 | 2;
        }
        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = (uint32_t)(((uint64_t)a1 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        *(uint32_u *)v15 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
        *(uint128_t *)(g_14a9b4020 + v14) = *(uint128_t *)a2;
        *(uint128_t *)(g_14a9b4030 + v14) = *(uint128_t *)a3;
        *(float_u *)(g_14a9b4040 + v14) = a4;
        *(uint32_u *)(g_14a9b4044 + v14) = v5;
        *(uint8_t *)(g_14a9b4060 + v14) = v2;
        *(uint32_u *)(g_14a9b4048 + v14) = v6;
        *(uint32_u *)(g_14a9b404c + v14) = v7;
        *(uint32_u *)(g_14a9b4050 + v14) = v8;
        *(uint32_u *)(g_14a9b4054 + v14) = v9;
        *(uint32_u *)(g_14a9b4058 + v14) = v10;
        *(uint8_t *)(g_14a9b4061 + v14) = v3;
        *(uint8_t *)(g_14a9b4062 + v14) = v4;
        *(uint32_u *)(g_14a9b405c + v14) = v1;
        *(uint32_u *)&g_14a9cc014 = v13;
    }
    return;
}

void sub_143388240(void *a1, struct s_143388240_1 *a2, struct s_143388240_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint64_t a10)
{
    uint32_t v1, v2, v10, v22;
    uint8_t v3, v4, v5, v7, v9;
    void *v6;
    uint128_t v8, v20, v21;
    bool v11, v15;
    uint64_t v12, v13, v14, v16, v17, v18, v19;

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = a9;
    v5 = a5;
    v6 = (void *)a10;
    *(uint32_u *)v6 = 0;
    *(uint32_u *)a1 = 0;
    if (v5 == 0) {
        v7 = v3 | v4;
        ((void (*)(FD_ANYARGS))sub_1450cd320)(0,   &v8);
        if (__builtin_expect(!!(v7 != 1), 0)) {
            if (__builtin_expect(!!(a2 == NULL), 0)) {
                v9 = 0;
            } else if ((uint8_t)sub_145347f80(a2, 0) == 0) {
                if (as_f32((uint32_t)v8) >= a3->f0x20_f32) {
                    if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
                        v10 = a2->f0xa0_32;
                        if ((uint8_t)sub_144d9d7a0((uint16_t)v10, v10 >> 16) != 0) {
                            v9 = 0;
                        } else if (*(float_u *)&g_14ab4a018 > 0.0f) {
                            v9 = 0;
                        } else {
                            v9 = 1;
                        }
                    } else if (*(float_u *)&g_14ab4a018 > 0.0f) {
                        v9 = 0;
                    } else {
                        v9 = 1;
                    }
                } else {
                    v9 = 0;
                }
            } else {
                v9 = 0;
            }
        } else if (v2 != 0x600d74fe) {
            if (__builtin_expect(!!(!(1.0f >= a3->f0x20_f32)), 0)) {
                v9 = 0;
            } else {
                v9 = 1;
                v8 = 0x3f800000;
            }
        } else {
            v8 = v1;
            v9 = 0;
        }
        if (a4 == 1) {
            v11 = v9 == 0;
            v12 = 4;
            v13 = 16;
            v14 = v11 ? v12 : v13;
            *(uint32_u *)a1 = *(uint32_u *)(((char *)((void *)a3)) + v14);
        } else if (a4 != 0) {
            if ((a4 & 0xfffffffe) == 2) {
                v15 = v9 == 0;
                v16 = 8;
                v17 = 20;
                v18 = v15 ? v16 : v17;
                *(uint32_u *)a1 = *(uint32_u *)(((char *)((void *)a3)) + v18);
            }
        } else {
            v19 = v9 == 0 ? (uint64_t)0 : 12;
            *(uint32_u *)a1 = *(uint32_u *)(((char *)((void *)a3)) + v19);
        }
        v20 = a3->f0x20_32;
        if (v9 == 0) {
            v21 = v20;
            v20 = 0;
        } else {
            v21 = 0x3f800000;
        }
        *(uint32_u *)v6 = (uint32_t)sub_144e8f130(v8, v20, v21);
    } else {
        if (a4 == 1) {
            v22 = a3->f0x1c_32;
        } else {
            if (a4 != 0) {
                return;
            }
            v22 = a3->f0x18_32;
        }
        *(uint32_u *)a1 = v22;
    }
    return;
}

void sub_143388400(struct s_143388400_0 *a1, struct s_143388400_1 *a2, struct s_143388400_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint32_t a13)
{
    uint64_t v1, v5, v9, v34;
    struct s_143388400_33 *v2;
    int8_t v3, v7;
    struct s_143388400_34 *v4;
    uint32_t v6, v8, v16;
    struct s_143388400_35 *v10;
    uint128_t v11, v12, v14, v15, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    struct s_14095b370_2 *v13;
    void *v17;
    struct s_144e40a00_0 *v18;
    float v22, v23, v33;
    uint8_t local_139;
    uint128_t local_138;
    uint8_t local_f0[24];
    uint8_t local_d8[64];

    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_143388400_33 *)sub_144f205d0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x1c_8 == 0) {
        return;
    }
    v3 = a1->f0x30_8;
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v5 = ((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32;
    v6 = v5 << 2;
    if (((a4 == 0) | !((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1)) != 0) {
        return;
    }
    v7 = a8;
    v8 = (uint32_t)v5 & 0x1ffff;
    v9 = (a9 != 0 ? (uint64_t)v7 ^ 3 : (uint64_t)(v7 ^ 1)) + 91;
    *(uint32_u *)local_f0 = (((uint32_t)v3 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    *(ptr_u *)&local_f0[8] = a1;
    *(uint32_u *)&local_f0[4] = 0;
    *(uint64_u *)&local_f0[16] = v9;
    v10 = (struct s_143388400_35 *)sub_140058310(((struct s_140001830_35 *)(local_f0)), a4, &local_139, 0, 0, 0);
    if (v10 == NULL) {
        return;
    }
    v11 = a11;
    v12 = a7;
    v13 = (struct s_14095b370_2 *)a5;
    if (a2 == NULL || !(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)) {
        sub_144e911f0(v10, &local_138, v13);
    } else {
        sub_145025b00(&local_138, a2, 0xffffffff, 0, 0, 1);
        v13 = (struct s_14095b370_2 *)a5;
        sub_14095b370(local_d8, ((struct s_1401ec2b0_35 *)(&local_138)), v13);
        sub_140b6c670(v10, local_d8);
        sub_144e90590(v10, a2, 0xffffffff, 0, 0);
    }
    v14 = a13;
    v15 = a12;
    v16 = a1->f0xa0_32;
    v17 = (void *)a6;
    sub_1452303e0(v10, v16);
    v10->f0x400_8 = 1;
    v10->f0x424_32 = v16;
    v10->f0x388_8 = v7;
    sub_144e90390(v10, 0xc052dea7, v2->f0x24_32);
    sub_144e90390(v10, 0xf3805b5, v11);
    sub_144e90390(v10, 0xbca972d6, v12);
    v18 = (struct s_144e40a00_0 *)sub_144e63d10(a1->f0x9c_32);
    if (v18 == NULL) {
        v19 = *(uint128_t *)v17;
    } else {
        sub_144e40a00(v18, &local_138);
        v19 = v_fadd32x4(local_138, *(uint128_u *)v17);
    }
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v23 = as_f32(rsqrtss(as_u32(v22)));
    sub_144e90390(v10, 0xf997622b, sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32), v2->f0x38_32, v2->f0x3c_32));
    v24 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v13)) + 32), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27);
    v29 = rsqrtps(v28);
    v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
    v31 = v_fmul32x4(v26, v26);
    v32 = v_fmuladd32x4(v_fmul32x4(v31, v31), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    sub_144e90390(v10, 0x4774735c, sub_144e8f130(v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v32), v30, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v32, v30)), a3->f0x24_32, a3->f0x28_32));
    sub_144e90390(v10, 0x6ce0a51a, (uint128_t)(uint32_t)-(int32_t)(*(float_u *)&g_14ab46358 < 3.0f) & 0x3f800000);
    sub_144e90390(v10, 0xa53f2e56, v15);
    sub_144e90390(v10, 0xe674fc0d, v14);
    v10->f0x368_32 = *(uint32_u *)&g_14a9b4004;
    v33 = v2->f0x20_f32;
    v10->f0x35c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v33 < 0.0f) & insert128(0x42480000, as_u32(f32_min_x86(50.0f, v33)), 0, 32);
    if ((*(uint8_t *)(v10->f0x0_64 + 85) & 2) != 0) {
        v34 = sub_14095b900(((struct s_14095b900_0 *)(a10)));
        sub_14095b8a0(((struct s_1404f9e80_0 *)(v10)), (uint32_t)v34);
    }
    if (local_139 == 1) {
        sub_140b6c9d0(v10);
    }
    return;
}

void sub_143388930(struct s_143388930_0 *a1, struct s_143388930_1 *a2, struct s_143388930_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint32_t a10, uint64_t a11, uint32_t a12, uint32_t a13, uint32_t a14)
{
    uint64_t v1, v39;
    struct s_143388930_33 *v2;
    uint8_t v3;
    struct s_143388930_34 *v4;
    int32_t v5, v8, v33, v34;
    bool v6;
    struct s_143388930_35 *v7;
    struct s_144e40a00_0 *v9;
    uint128_t v10, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32,
        v35, v36, v37;
    void *v11, *v17, *v29;
    float v15, v16, v38;
    uint128_t local_138;
    uint8_t local_f8[64];

    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143388930_33 *)sub_144f205d0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x1c_8 == 0) {
        return;
    }
    v3 = a1->f0x30_8;
    v4 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) << 2;
    v6 = ((a4 == 0) | !((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1)) != 0;
    if (v6) {
        return;
    }
    v7 = (struct s_143388930_35 *)sub_14108d5b0(a4, 0);
    if (v7 == NULL) {
        return;
    }
    v8 = a10;
    v9 = (struct s_144e40a00_0 *)sub_144e63d10(a1->f0x9c_32);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v11 = (void *)a6;
        sub_144e40a00(v9, &local_138);
        v12 = v_fadd32x4(local_138, *(uint128_u *)v11);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
    }
    v17 = ((char *)((void *)v2)) + ((uint64_t)(v8 == 1) << 3);
    v18 = sub_144e8f130(v10, *(uint32_u *)(((char *)(v17)) + 40), *(uint32_u *)(((char *)(v17)) + 44));
    v19 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(a5 + 32), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v23 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22);
    v24 = rsqrtps(v23);
    v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
    v26 = v_fmul32x4(v21, v21);
    v27 = v_fmuladd32x4(v_fmul32x4(v26, v26), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v28 = sub_144e8f130(v_select32x4(v21, v_fmuladd32x4(v_fneg32x4(v27), v25, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v27, v25)), a3->f0x24_32, a3->f0x28_32);
    v29 = *(ptr_u *)&g_14ab56e38;
    v30 = (uint128_t)(uint32_t)-(int32_t)(*(float_u *)&g_14ab46358 < 3.0f) & 0x3f800000;
    if (v29 == a1) {
        v7->f0x3bc_8 = v7->f0x3bc_8 | 0x10;
    }
    v31 = a12;
    v32 = a8;
    v33 = ((uint64_t)a3 & 0xffffffffffffff00) | a9;
    if (v8 != 1) {
        if (a2 == NULL || !(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)) {
            sub_144e911f0(v7, &local_138, ((void *)(a5)));
        } else {
            sub_145025b00(&local_138, a2, 0xffffffff, 0, 0, 1);
            v33 = ((uint64_t)&local_138 & 0xffffffffffffff00) | a9;
            sub_14095b370(local_f8, ((struct s_1401ec2b0_35 *)(&local_138)), ((struct s_14029a420_1 *)(a5)));
            sub_140b6c670(v7, local_f8);
            sub_144e90590(v7, a2, 0xffffffff, 0, 0);
        }
        v34 = a1->f0xa0_32;
        sub_1452303e0(v7, v34);
        v7->f0x400_8 = 1;
        v7->f0x424_32 = v34;
    } else {
        sub_145025b00(&local_138, a1, a7, 0, 0, 1);
        sub_14095b370(local_f8, ((struct s_1401ec2b0_35 *)(&local_138)), ((struct s_14029a420_1 *)(a5)));
        sub_140b6c670(v7, local_f8);
        sub_144e90590(v7, a1, a7, 0, 0);
        v33 = v33;
    }
    v7->f0x388_8 = v33;
    v35 = a14;
    v36 = a13;
    sub_144e90390(v7, 0xc052dea7, v2->f0x24_32);
    sub_144e90390(v7, 0xbca972d6, v32);
    sub_144e90390(v7, 0xf997622b, v18);
    sub_144e90390(v7, 0x4774735c, v28);
    sub_144e90390(v7, 0x6ce0a51a, v30);
    sub_144e90390(v7, 0xa53f2e56, v31);
    if (v29 == a1) {
        v37 = 0x3f800000;
    } else {
        v37 = 0;
    }
    sub_144e90390(v7, 0x6f0783f5, v37);
    sub_144e90390(v7, 0x6822cce5, v36);
    sub_144e90390(v7, 0x26594cd, v35);
    v7->f0x368_32 = *(uint32_u *)&g_14a9b4004;
    v38 = v2->f0x20_f32;
    v7->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v38 < 0.0f) & as_u32(f32_min_x86(50.0f, v38));
    if ((*(uint8_t *)(v7->f0x0_64 + 85) & 2) != 0) {
        v39 = sub_14095b900(((struct s_14095b900_0 *)(a11)));
        sub_14095b8a0(((struct s_1404f9e80_0 *)(v7)), (uint32_t)v39);
    }
    sub_140b6c9d0(v7);
    return;
}

void sub_143388ed0(struct s_143388ed0_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    uint32_t v1, v2, v5, v21;
    uint8_t v3;
    struct s_143388ed0_32 *v4;
    struct s_143388ed0_33 *v6;
    uint128_t v7, v8, v9, v10, v12, v13, v14, v15, v16, v17;
    uint64_t v11, v19, v20, v22, v25;
    struct s_143388ed0_34 *v18;
    struct s_1400b2470_0 *v23;
    uint16_t v24, v26;
    uint8_t local_13d;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f0[24];
    uint8_t local_d8[116];

    local_13c = 0;
    local_108 = *(uint128_t *)a3;
    sub_145362640(((struct s_1400044d0_16 *)(&local_108)), &local_13c);
    v1 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)(as_f32(local_13c) > 0.0f) << 2) + 4);
    if (v1 == 0) {
        return;
    }
    if (a1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a1->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)local_f0 = v2;
    *(uint32_u *)&local_f0[4] = 0;
    *(ptr_u *)&local_f0[8] = a1;
    *(uint64_u *)&local_f0[16] = 88;
    v6 = (struct s_143388ed0_33 *)sub_140058310(((struct s_140001830_35 *)(local_f0)), v1, &local_13d, 0, 0, 0);
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v11 = a5;
    v12 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v13, v13, 1, 3)), 0x4200000042000000, v_fneg32x4(v8)), *(uint128_u *)a3);
    v15 = v_shuffle32x4(v7, v10, 0, 4, 1, 5);
    v16 = (uint32_t)v14;
    local_138 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v7, v10, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v15, v12, 2, 6, 3, 7), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v15, v12, 0, 4, 1, 5))));
    sub_140d507d0(v6, &local_138);
    sub_144e90390(v6, 0xf997622b, sub_144e8f130(a4, *(uint32_u *)(((char *)(a2)) + 16), *(uint32_u *)(((char *)(a2)) + 20)));
    ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v17);
    if ((uint8_t)sub_145347f80(a1, 0) != 0) {
        v17 = 0;
    }
    v18 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    if ((v11 >> 50) & 1) {
        v19 = v18->f0x10_64 & v11;
        if (__builtin_expect(!!(v19 >= v18->f0x18_32), 0)) {
            v19 = 0;
        }
        if (*(uint32_u *)(v18->f0x20_64 + v18->f0x1c_32 * v19 + 64) != 53) {
            v17 = 0x3f800000;
        }
    }
    sub_144e90390(v6, 0xa53f2e56, sub_144e8f130(v17, *(uint32_u *)(((char *)(a2)) + 24), *(uint32_u *)(((char *)(a2)) + 28)));
    sub_144e90390(v6, 0x6ce0a51a, (uint128_t)(uint32_t)-(int32_t)(*(float_u *)&g_14ab46358 < 3.0f) & 0x3f800000);
    v20 = v18->f0x10_64 & v11;
    if (v20 >= v18->f0x18_32) {
        v20 = 0;
    }
    if (*(uint8_t *)(v18->f0x20_64 + v18->f0x1c_32 * v20 + 140) != 0) {
        v21 = 0x3e800000;
    } else {
        v21 = 0x3d4ccccd;
    }
    local_118 = u128(0x3f800000, 0x0);
    local_128 = *(uint128_t *)a3;
    sub_14547d2d0(((struct s_14547d2d0_0 *)(local_d8)), 0x1ffff, &local_128, &local_118, v21, v11);
    if ((*(uint8_t *)(v6->f0x0_64 + 85) & 2) != 0) {
        v22 = sub_14095b900(((struct s_14095b900_0 *)(local_d8)));
        sub_14095b8a0(((struct s_1404f9e80_0 *)(v6)), (uint32_t)v22);
    }
    if (local_13d == 1) {
        sub_144e90590(v6, a1, 0xffffffff, 0, 0);
        sub_140b6c9d0(v6);
    }
    v23 = (struct s_1400b2470_0 *)sub_144fab510();
    v24 = *(uint16_u *)&local_d8[114];
    if (v24 <= 8963) {
        v25 = ((uint64_t)v24 << 1) + (uint64_t)g_149e4a210;
        v26 = atomic_add16(v25, 0xffff);
        if (v26 == 1) {
            sub_1400b2470(v23, v24);
        }
    }
    return;
}

void sub_143389250(struct s_143389250_0 *a1, struct s_143389250_1 *a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1;
    struct s_143389250_33 *v2;
    int32_t v3, v12, v14;
    void *v4;
    uint128_t v5, v8, v9, v15, v16, v17, v18;
    float v6;
    v256_t v7;
    uint8_t v10;
    struct s_143389250_34 *v11;
    struct s_140b6c9d0_0 *v13;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[64];
    uint8_t local_100[24];
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143389250_33 *)sub_144f205d0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x154_32;
    if (v3 == 0) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 112;
    local_168 = *(uint128_t *)v4;
    sub_144dc3790(&local_168, local_158);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_158, 0,   &v5);
    v6 = v2->f0x158_f32;
    if (!(as_f32((uint32_t)v5) > v6 * v6)) {
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_a8 = 0x3f800000;
        *(uint32_u *)&local_a8[20] = 0x3f800000;
        *(uint32_u *)&local_a8[40] = 0x3f800000;
        *(uint128_t *)&local_a8[48] = *(uint128_t *)a2;
        v7 = *(v256_u *)(((char *)((void *)a1)) + 64);
        *(v256_u *)&local_148[16] = *(v256_u *)(((char *)((void *)a1)) + 80);
        *(v256_u *)local_148 = v7;
        v8 = *(uint128_t *)v4;
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_148[48] = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        sub_14095b370(local_e8, ((struct s_1401ec2b0_35 *)(local_148)), ((struct s_14029a420_1 *)(local_a8)));
        v10 = a1->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_100 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_100[4] = 0;
        *(ptr_u *)&local_100[8] = a1;
        *(uint64_u *)&local_100[16] = 96;
        v13 = (struct s_140b6c9d0_0 *)sub_140058310(((struct s_140001830_35 *)(local_100)), v3, local_148, 0, 0, 0);
        if (__builtin_expect(!!(v13 != NULL), 1)) {
            sub_140b6c670(v13, local_e8);
            v14 = v2->f0x15c_32;
            v15 = insert128(a4, as_u32(as_f32((uint32_t)a4) - a2->f0x8_f32), 0, 32);
            v16 = sub_144e8f130(a3, v14, v14);
            v17 = sub_144e8f130(v15, v2->f0x164_32, v2->f0x168_32);
            v18 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v17)), 0, 32);
            sub_144e90390(v13, 0xf66d3b99, v16);
            sub_144e90390(v13, 0xbca972d6, v18);
            sub_144e90390(v13, 0xcb9785a6, v17);
            if (*(uint8_t *)local_148 == 1) {
                sub_144e90590(v13, a1, 0xffffffff, 0, 0);
                sub_140b6c9d0(v13);
            }
        }
    }
    return;
}

void sub_1433894e0(struct s_1433894e0_0 *a1, struct s_1433894e0_1 *a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1;
    struct s_1433894e0_33 *v2;
    uint32_t v3, v12;
    void *v4;
    uint128_t v5, v8, v9, v14, v15, v16, v17;
    float v6;
    v256_t v7;
    uint8_t v10;
    struct s_1433894e0_34 *v11;
    struct s_140b6c9d0_0 *v13;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[64];
    uint8_t local_100[24];
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1433894e0_33 *)sub_144f205d0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x16c_32;
    if (v3 == 0) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 112;
    local_168 = *(uint128_t *)v4;
    sub_144dc3790(&local_168, local_158);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_158, 0,   &v5);
    v6 = v2->f0x170_f32;
    if (!(as_f32((uint32_t)v5) > v6 * v6)) {
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_a8 = 0x3f800000;
        *(uint32_u *)&local_a8[20] = 0x3f800000;
        *(uint32_u *)&local_a8[40] = 0x3f800000;
        *(uint128_t *)&local_a8[48] = *(uint128_t *)a2;
        v7 = *(v256_u *)(((char *)((void *)a1)) + 64);
        *(v256_u *)&local_148[16] = *(v256_u *)(((char *)((void *)a1)) + 80);
        *(v256_u *)local_148 = v7;
        v8 = *(uint128_t *)v4;
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_148[48] = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        sub_14095b370(local_e8, ((struct s_1401ec2b0_35 *)(local_148)), ((struct s_14029a420_1 *)(local_a8)));
        v10 = a1->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_100 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_100[4] = 0;
        *(ptr_u *)&local_100[8] = a1;
        *(uint64_u *)&local_100[16] = 97;
        v13 = (struct s_140b6c9d0_0 *)sub_140058310(((struct s_140001830_35 *)(local_100)), v3, local_148, 0, 0, 0);
        if (v13 != NULL) {
            sub_140b6c670(v13, local_e8);
            v14 = insert128(a4, as_u32(as_f32((uint32_t)a4) - a2->f0x8_f32), 0, 32);
            v15 = sub_144e8f130(a3, v2->f0x174_32, v2->f0x178_32);
            v16 = sub_144e8f130(v14, v2->f0x17c_32, v2->f0x180_32);
            v17 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v16)), 0, 32);
            sub_144e90390(v13, 0xf66d3b99, v15);
            sub_144e90390(v13, 0xbca972d6, v17);
            sub_144e90390(v13, 0xcb9785a6, v16);
            if (*(uint8_t *)local_148 == 1) {
                sub_144e90590(v13, a1, 0xffffffff, 0, 0);
                sub_140b6c9d0(v13);
            }
        }
    }
    return;
}

void sub_143389770(struct s_143389770_0 *a1, uint8_t a2)
{
    uint64_t v1, v4;
    struct s_143389770_33 *v2;
    struct s_143389770_34 *v3;

    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143389770_33 *)sub_144f205d0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143389770_34 *)sub_140fb16c0(v2->f0xc_32);
    if (v3 == NULL) {
        return;
    }
    if (a2 == 0) {
        v4 = v3->f0x68_32;
    } else {
        v4 = v3->f0x64_32;
    }
    if ((uint32_t)v4 != 0) {
        sub_141564c90(a1, v4, 0.0, 1.0f, 0, 0, 0);
    }
    return;
}

void sub_1433897f0(void *a1, uint32_t a2, uint32_t a3, struct s_14062d900_0 *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint128_t v4;
    float v5, v6, v7, v8, v9, v10;
    void *v11;

    v1 = a5;
    *(uint32_u *)a1 = 0;
    v2 = sub_14062d900(a4, 0.0f);
    v3 = ((int32_t (*)(FD_ANYARGS))sub_14062d9e0)(a4, 0.0f,   &v4);
    v5 = *(float_u *)&g_1499fb514;
    v6 = *(float_u *)&g_1499fb51c;
    v7 = (float)(int64_t)(uint64_t)(uint32_t)v3;
    v8 = (float)(int64_t)(uint64_t)(uint32_t)v2;
    if ((((uint8_t)(v_fcmp_ugt32x4(insert128(v4, as_u32(v8), 0, 32), (uint128_t)as_u32(v5)) | v_fcmp_ugt32x4(insert128(v4, as_u32(v7), 0, 32), (uint128_t)as_u32(v6))) | v1) & 1) == 0) {
        return;
    }
    v9 = *(float_u *)&g_1499fb510;
    v10 = *(float_u *)&g_1499fb518;
    v11 = (void *)sub_144059ac0(a2, a3);
    if (v11 == NULL) {
        return;
    }
    if (!(v7 > v10)) {
        if (!(v7 > v6)) {
            if (v1 == 0) {
                if (!(v8 > v9)) {
                    if (!(v8 > v5)) {
                        return;
                    }
                } else {
                    v11 = ((char *)(v11)) + 4;
                }
            } else {
                v11 = ((char *)(v11)) + 8;
            }
        } else {
            v11 = ((char *)(v11)) + 12;
        }
    } else {
        v11 = ((char *)(v11)) + 16;
    }
    *(uint32_u *)a1 = *(uint32_u *)v11;
    return;
}

void sub_143389920(struct s_143389920_0 *a1, float a2)
{
    uint128_t v1;
    uint8_t v2;
    struct s_143389920_32 *v3;
    int32_t v4, v5, v11;
    uint64_t v6, v10;
    struct s_143389920_34 *v7;
    struct s_143389920_35 *v8;
    struct s_143389920_36 *v9;
    uint128_t local_48;
    uint8_t local_38[16];

    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, local_38);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_38, 0,   &v1);
    v2 = a1->f0x30_8;
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = ((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32;
    if (900.0f > as_f32((uint32_t)v1)) {
        v5 = v4 << 2;
        if ((((uint32_t)1 << ((uint8_t)v5 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v5 >> 5) << 2))) != 0) {
            return;
        }
    }
    v6 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_143389920_34 *)sub_144f205d0(*(uint32_u *)v6);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_143389920_35 *)sub_145049640(a1->f0x9c_32);
    v9 = (struct s_143389920_36 *)sub_140fb16c0(v7->f0xc_32);
    if (v9 == NULL) {
        return;
    }
    if (__builtin_expect(!!(0.333f >= a2), 1)) {
        v10 = v9->f0x6c_32;
        v11 = 0;
    } else if (0.667f >= a2) {
        v10 = v9->f0x70_32;
        v11 = 1;
    } else {
        v10 = v9->f0x74_32;
        v11 = 2;
    }
    if ((uint32_t)v10 == 0) {
        return;
    }
    sub_141564c90(a1, v10, 0.0, 1.0f, 0, 0, 0);
    v8->f0x540_32 = v11;
    return;
}

void sub_143389a60(struct s_143389a60_0 *a1)
{
    struct s_143389a60_33 *v1;
    struct s_143389a60_34 *v2;
    struct s_143389a60_35 *v3;
    uint32_t v4, v5;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143389a60_33 *)sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_143389a60_34 *)sub_145b18d50(v1->f0x18_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143389a60_35 *)sub_14527b390(a1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v2->f0x0_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_145a58610(a1, v4, 0);
    }
    v5 = v2->f0x4_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_145a58610(a1, v5, 0);
    }
    sub_14178f6b0(v3->f0x10_8, 0, 0x45835226, -1.0f, 0x40000);
    return;
}

int32_t sub_143389b00(uint32_t a1)
{
    return *(uint32_u *)(g_1463fa648 + ((uint64_t)a1 << 2));
}

void sub_143389b10(struct s_143389b10_0 *a1, uint32_t a2)
{
    struct s_143389b10_33 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16, v20, v22, v24, v25, v28, v30, v31, v32, v33, v35,
        v36;
    void *v3, *v8, *v11, *v17, *v18, *v21, *v26, *v29;
    uint128_t v5, v9, v23, v27;
    uint64_t v15, v19, v34;

    if (((a2 != 0) & (uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612))) != 1) {
        return;
    }
    v1 = (struct s_143389b10_33 *)sub_14527b390(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_147bdcfd0;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_147bdcfd8;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 24) != a2) goto continue_143389bbb;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = *(uint32_u *)(v15 + 28);
                if (v16 == 0) {
                    return;
                }
                v17 = *(ptr_u *)(v15 + 32);
                v18 = ((char *)(v17)) + ((uint64_t)v16 << 2);
                v19 = *(uint32_u *)&g_147bdcfe0;
                do {
                    if ((uint32_t)v19 == 0) {
                        v19 = 0;
                    } else {
                        v20 = *(uint32_u *)v17;
                        v21 = *(ptr_u *)&g_147bdcfe8;
                        v22 = v19 - 1;
                        v23 = (uint8_t)v20 & 0x7f;
                        v24 = v20 >> 7;
                        for (;;) {
                            v25 = v24 & v22;
                            v26 = ((char *)(v21)) + (uint64_t)v25 * 400;
                            v27 = *(uint128_t *)v26;
                            v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v28 != 0) {
                                v29 = ((char *)(v26)) + 16;
                                v30 = (uint16_t)v28;
                                do {
                                    v31 = ctz32(v30);
                                    if (*(uint32_u *)(((char *)(v29)) + (uint64_t)v31 * 24) != v20) goto continue_143389c80;
                                    v32 = (v25 << 4) | v31;
                                    if (v32 == -1) goto break_b22;
                                    v33 = *(uint32_u *)(((char *)(v21)) + (uint64_t)(v32 >> 4) * 400 + (uint64_t)(v31 & 0xf) * 24 + 20);
                                    if (v33 > 5) goto break_b22;
                                    v34 = sub_143389b00(v33);
                                    if ((uint32_t)v34 == -1) goto break_b22;
                                    sub_1439eaf90(v1->f0x10_8, (uint32_t)1 << ((uint8_t)v34 & 0x1f), 1);
                                    v19 = *(uint32_u *)&g_147bdcfe0;
                                    goto break_b22;
                                continue_143389c80:
                                    v35 = (v30 - 1) & v30;
                                    v30 = v35;
                                } while (v30 != 0);
                            }
                            if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                            v24 = v25 + 1;
                        }
                    }
                break_b22:
                    v17 = ((char *)(v17)) + 4;
                } while (v17 != v18);
                return;
            continue_143389bbb:
                v36 = (v12 - 1) & v12;
                v12 = v36;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

int8_t sub_143389d10(struct class_1462e6510 *a1, struct s_143389d10_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v16, *v17, *v18;
    struct s_1400746e0_0 *v2;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v15, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    float v6, v12, v13, v14;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[64];
    uint8_t local_f8[64];

    v1 = (void *)a9;
    *(uint32_u *)v1 = 0;
    v2 = (struct s_1400746e0_0 *)class_1462e6510__vf21(a1);
    if ((uint8_t)sub_1400746e0(v2, a3, &local_13c) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1400746e0(v2, a4, &local_140) == 0) {
        return 0;
    }
    sub_145025b00(local_f8, ((struct s_1400016d0_33 *)(a1)), local_13c, 0, 0, 1);
    sub_145025b00(local_138, ((struct s_1400016d0_33 *)(a1)), local_140, 0, 0, 1);
    v3 = *(uint128_t *)&local_f8[48];
    if (a4 == 0x6686685c) {
        v4 = v_shuffle32x4(v3, (uint128_t)as_u32(*(float_u *)&local_f8[56] + -0.1f), 0, 1, 4, 3);
    } else {
        v4 = *(uint128_t *)&local_138[48];
    }
    v5 = *(uint128_t *)a2;
    v6 = a2->f0xc_f32;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v4, v5), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v11) + v6;
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v14 = v13 + v6;
    if (0.0f > v14 * v12) {
        v15 = v_fsub32x4(v3, v4);
        v16 = (void *)a8;
        v17 = (void *)a7;
        v18 = (void *)a6;
        v19 = (uint128_t)as_u32(v12 / (as_f32((uint32_t)v11) - v13));
        v20 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        *(uint128_t *)a5 = v_fmuladd32x4(v_fsub32x4(v4, v3), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v3);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v15);
        v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
        v31 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
        v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v24);
        v33 = v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v32, v32, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 2, 4, 7), v30));
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v38 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37);
        v39 = v_fmul32x4(v33, v38);
        v40 = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v31));
        *(uint128_t *)v18 = v40;
        v41 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), u128(0x3ef6a86f3ef6a86f, 0x3ef6a86f3ef6a86f), u128(0xbef6a86fbef6a86f, 0xbef6a86fbef6a86f));
        v42 = v_fmuladd32x4(v39, u128(0x3f6055a13f6055a1, 0x3f6055a13f6055a1), v_fmul32x4(v40, v41));
        *(uint128_t *)v16 = v42;
        *(uint128_t *)v17 = v_fmuladd32x4(u128(0xbf6055a1bf6055a1, 0xbf6055a1bf6055a1), v_fmuladd32x4(u128(0x3f6055a13f6055a1, 0x3f6055a13f6055a1), v40, v_fneg32x4(v_fmul32x4(v39, v41))), v_fmul32x4(v42, v41));
        *(uint32_u *)v1 = insert128(v11, as_u32(f32_min_x86(v12, v14)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        return 1;
    }
    return 0;
}

void sub_14338a110(struct s_14338a110_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_14338a110_33 *v2;

    if (sub_14093a530(a1->f0x9c_32) == 0) {
        return;
    }
    if ((a1->f0x34_8 & 1) == 0) {
        return;
    }
    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14338a110_33 *)sub_144f205d0(*(uint32_u *)v1);
    if (v2 != NULL && v2->f0x1a4_8 != 0) {
        if (v2->f0x1b0_16 != 0) {
            v3 = 0;
            v4 = 0;
            do {
                sub_14338a1a0(a1, ((struct s_140005a50_0 *)(v2->f0x1a8_64 + v4)), (uint32_t)v3);
                v3 = v3 + 1;
                v4 = v4 + 12;
            } while (v3 < v2->f0x1b0_16);
        }
    }
    return;
}

void sub_14338a1a0(struct s_14338a1a0_0 *a1, struct s_14338a1a0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v7, v9;
    struct s_1400746e0_0 *v3;
    uint8_t v4;
    struct s_14338a1a0_32 *v5;
    uint64_t v6;
    struct s_140b6c9d0_0 *v8;
    uint128_t v10, v11, v12, v13, v14, v15;
    uint8_t local_1a1;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_160[24];
    uint8_t local_148[64];
    uint8_t local_108[64];
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = a2->f0x4_32;
    v2 = a2->f0x8_32;
    v3 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
    if ((uint8_t)sub_1400746e0(v3, v1, &local_19c) == 0) {
        return;
    }
    if ((uint8_t)sub_1400746e0(v3, v2, &local_1a0) != 0) {
        v4 = a1->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = a2->f0x0_32;
        v7 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_160 = (((uint32_t)v4 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        *(ptr_u *)&local_160[8] = a1;
        *(uint32_u *)&local_160[4] = 0;
        *(uint64_u *)&local_160[16] = (int32_t)(a3 + 116);
        v8 = (struct s_140b6c9d0_0 *)sub_140058310(((struct s_140001830_35 *)(local_160)), v6, &local_1a1, 0, 0, 0);
        if (v8 != NULL) {
            v9 = local_19c;
            sub_145025b00(local_88, a1, v9, 0, 0, 1);
            sub_145025b00(local_c8, a1, local_1a0, 0, 0, 1);
            v10 = *(uint128_t *)&local_88[48];
            v11 = v_fsub32x4(*(uint128_t *)&local_c8[48], v10);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            local_188 = v_fmuladd32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000), v10);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            local_178 = u128(0x3f800000, 0x0);
            local_198 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
            sub_1410ccec0(local_108, &local_188, &local_198, &local_178);
            sub_14095b370(local_148, ((struct s_1401ec2b0_35 *)(local_88)), ((struct s_14029a420_1 *)(local_108)));
            sub_140b6c670(v8, local_148);
            sub_144e90590(v8, a1, v9, 0, 0);
            if (local_1a1 == 1) {
                sub_140b6c9d0(v8);
            }
        }
    }
    return;
}

void sub_14338a3b0(struct s_14338a3b0_0 *a1, struct class_1462e6510 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_14338a3b0_33 *v2;

    if (sub_14093a530(a1->f0x9c_32) == 0) {
        return;
    }
    if ((a1->f0x34_8 & 1) == 0) {
        return;
    }
    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 != 0) {
        v2 = (struct s_14338a3b0_33 *)sub_144f205d0(*(uint32_u *)v1);
        if (v2 != NULL && v2->f0x1b8_8 != 0) {
            sub_14338a450(((struct s_14003d350_38 *)(a1)), ((struct s_1400535c0_35 *)(v2)), a2, a3, 0);
            sub_14338a450(((struct s_14003d350_38 *)(a1)), ((struct s_1400535c0_35 *)(v2)), a2, a4, 1);
        }
    }
    return;
}

void sub_14338a450(struct s_14338a450_0 *a1, struct s_14338a450_1 *a2, struct class_1462e6510 *a3, uint32_t a4, uint32_t a5)
{
    uint8_t v1;
    uint32_t v2, v4;
    struct s_14338a450_32 *v3;
    uint64_t v5;
    struct s_14338a450_33 *v6;
    uint8_t local_41;
    uint8_t local_40[24];

    v1 = a1->f0x30_8;
    v2 = a5;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v5 = a2->f0x1c0_32;
    *(uint32_u *)local_40 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v1 & 0x1f) << 17) | v4);
    *(uint32_u *)&local_40[4] = 0;
    *(uint64_u *)&local_40[16] = v2 + 141;
    *(ptr_u *)&local_40[8] = a1;
    v6 = (struct s_14338a450_33 *)sub_140058310(((struct s_140001830_35 *)(local_40)), v5, &local_41, 0, 0, 0);
    if (v6 != NULL) {
        sub_144e90590(v6, ((struct s_1400016d0_33 *)(a3)), a4, 0, 0);
        if (local_41 == 1) {
            v6->f0x388_8 = v2 == 0;
            sub_140b6c9d0(v6); return;
        }
    }
    return;
}

void sub_14338a540(struct s_14338a540_0 *a1)
{
    uint64_t v1;
    struct s_14338a540_33 *v2;
    uint8_t v3;
    struct s_14338a540_34 *v4;
    uint32_t v5, v9, v10;
    uint128_t v6;
    float v7, v8;
    struct s_140b6c9d0_0 *v11;
    uint8_t local_50[8];
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14338a540_33 *)sub_144f205d0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x184_8 == 0) {
        return;
    }
    v3 = a1->f0x30_8;
    v4 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1)) {
        return;
    }
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, local_38);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_38, 0,   &v6);
    v7 = v2->f0x188_f32;
    v8 = v7 * v7;
    if (as_f32((uint32_t)v6) > v8) {
        return;
    }
    v9 = v2->f0x190_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, v8)   == 0) {
        return;
    }
    sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_50)), v9);
    if (*(uint8_t *)local_50 != 0) {
        v10 = *(uint32_u *)&local_50[4];
        if (v10 != -1) {
            v11 = (struct s_140b6c9d0_0 *)sub_14108d5b0(v2->f0x18c_32, 0);
            if (v11 != NULL) {
                sub_144e90590(v11, a1, v10, 0, 0);
                sub_140b6c9d0(v11); return;
            }
        }
    }
    return;
}

void sub_14338a690(struct s_14338a690_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14338a690_33 *v2;
    uint128_t v3;
    float v4, v5;
    uint32_t v6, v7, v8, v11;
    int8_t v9;
    struct s_14338a690_34 *v10;
    struct s_140b6c9d0_0 *v12;
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];
    uint8_t local_40[24];

    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14338a690_33 *)sub_144f205d0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x194_8 == 0) {
        return;
    }
    if ((a1->f0x34_8 & 1) == 0) {
        return;
    }
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, local_58);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_58, 0,   &v3);
    v4 = v2->f0x198_f32;
    v5 = v4 * v4;
    if (as_f32((uint32_t)v3) > v5) {
        return;
    }
    v6 = v2->f0x1a0_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, v5)   == 0) {
        return;
    }
    sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_80)), v6);
    if (*(uint8_t *)local_80 == 0) {
        return;
    }
    v7 = *(uint32_u *)&local_80[4];
    if (v7 == -1) {
        return;
    }
    if (__builtin_expect(!!((a2 & 0xffffff) == 0), 0)) {
        v8 = 0x11464784;
    } else {
        v8 = v2->f0x19c_32;
    }
    *(uint8_t *)local_80 = 0;
    v9 = a1->f0x30_8;
    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
    v11 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_40 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_40[4] = 0;
    *(ptr_u *)&local_40[8] = a1;
    *(uint64_u *)&local_40[16] = 115;
    v12 = (struct s_140b6c9d0_0 *)sub_140058310(((struct s_140001830_35 *)(local_40)), v8, local_80, 0, 0, 0);
    if (v12 != NULL) {
        sub_144e90590(v12, a1, v7, 0, 0);
        if (*(uint8_t *)local_80 == 1) {
            local_78 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a2)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            sub_144e90470(v12, &local_78);
            sub_140b6c9d0(v12);
        }
    }
    return;
}

void sub_14338a870(struct s_14338a870_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_14338a870_33 *v1;
    struct s_14338a870_34 *v2;
    uint8_t v3;
    struct s_14338a870_35 *v4;
    uint64_t v5, v7;
    uint32_t v6, v8, v9, v12;
    uint128_t v10, v15, v16, v17, v18, v23, v24, v25, v26;
    float v11, v19, v20, v21, v27, v28;
    struct s_140b6c9d0_0 *v13;
    struct s_144e40a00_0 *v14;
    bool v22;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_145030d80(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_14338a870_33 *)sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14338a870_34 *)sub_1406cfe30(v1->f0x10_32);
    if (v2 == NULL || v2->f0x0_8 == 0) {
        return;
    }
    v3 = a1->f0x30_8;
    v4 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v5 = v4->f0x8_32;
    v6 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v5) << 2;
    v7 = v6 >> 5;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + (v7 << 2)) >> (v6 & 0x1f)) & 1)) {
        return;
    }
    v8 = v2->f0xc_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, v7, v5)   == 0) {
        return;
    }
    sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_b8)), v8);
    if (*(uint8_t *)local_b8 == 0) {
        return;
    }
    v9 = *(uint32_u *)&local_b8[4];
    if (v9 == -1) {
        return;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_a8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_a8, 0,   &v10);
    v11 = v2->f0x4_f32;
    if (as_f32((uint32_t)v10) > v11 * v11) {
        return;
    }
    v12 = v2->f0x8_32;
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_140b6c9d0_0 *)sub_14108d5b0(v12, 0);
    if (v13 == NULL) {
        return;
    }
    sub_144e90590(v13, a1, v9, 0, 0);
    local_98 = *(uint128_t *)(((char *)((void *)v2)) + 16);
    sub_140d507d0(v13, &local_98);
    v14 = (struct s_144e40a00_0 *)sub_144e63d10(a1->f0x9c_32);
    if (v14 == NULL) {
        v15 = 0;
    } else {
        sub_144e40a00(v14, &local_68);
        v16 = local_68;
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v20 = as_f32(rsqrtss(as_u32(v19)));
        v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
    }
    sub_144e90390(v13, 0xf997622b, sub_144e8f130(v15, v2->f0x20_32, v2->f0x24_32));
    sub_144e90390(v13, 0x6ce0a51a, sub_144e8f130(a2, v2->f0x28_32, v2->f0x2c_32));
    sub_144e90390(v13, 0x7e68c088, sub_144e8f130(a3, v2->f0x30_32, v2->f0x34_32));
    v21 = as_f32((uint32_t)sub_144e8f630());
    v22 = f32_unordered(v21, 1.0f);
    if (f32_lessgreater(v21, 1.0f) || v22) {
        v23 = 0;
    } else {
        local_78 = local_a8;
        sub_144fe4760(local_b8, ((struct s_140014c20_0 *)(&local_78)), 5);
        v24 = *(uint128_t *)local_b8;
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        v28 = as_f32(rsqrtss(as_u32(v27)));
        v23 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v27), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27), 0, 32), v2->f0x38_32, v2->f0x3c_32);
    }
    sub_144e90390(v13, 0x35369828, v23);
    sub_140b6c9d0(v13);
    return;
}

void sub_14338abc0(struct s_14338abc0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_14338abc0_32 *v4;
    struct s_14338abc0_33 *v6;
    v256_t v7;
    uint128_t v8, v10, v11, v12, v13;
    struct s_144e40a00_0 *v9;
    float v14, v15;
    uint8_t local_129;
    uint128_t local_128;
    uint8_t local_110[24];
    uint8_t local_f8[64];
    uint8_t local_b8[64];
    uint8_t local_78[64];

    if (a2 == -1) {
        return;
    }
    v1 = a3 + 147;
    if (a1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a1->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)local_110 = v2;
    *(uint32_u *)&local_110[4] = 0;
    *(ptr_u *)&local_110[8] = a1;
    *(uint64_u *)&local_110[16] = v1;
    v6 = (struct s_14338abc0_33 *)sub_140058310(((struct s_140001830_35 *)(local_110)), 0xbea7d62e, &local_129, 0, 0, 0);
    if (v6 == NULL) {
        return;
    }
    sub_145025b00(local_78, a1, a2, 0, 0, 1);
    v7 = *(v256_u *)local_78;
    *(v256_u *)&local_b8[32] = *(v256_u *)&local_78[32];
    *(v256_u *)local_b8 = v7;
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    *(v256_u *)local_b8 = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(uint128_t *)&local_b8[32] = v8;
    sub_14095b370(local_f8, ((struct s_1401ec2b0_35 *)(local_78)), ((struct s_14029a420_1 *)(local_b8)));
    sub_144e90590(v6, a1, a2, 0, 0);
    sub_140b6c670(v6, local_f8);
    v6->f0x388_8 = a4;
    v9 = (struct s_144e40a00_0 *)sub_144e63d10(a1->f0x9c_32);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        sub_144e40a00(v9, &local_128);
        v11 = local_128;
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
    }
    sub_144e90390(v6, 0xf997622b, sub_144e8f130(v10, 0.0f, 5.0f));
    if (local_129 == 1) {
        sub_140b6c9d0(v6);
    }
    return;
}

void sub_14338add0(struct s_14338add0_0 *a1, struct s_14338add0_1 *a2, int32_t a3)
{
    uint8_t v1, v8;
    struct s_14338add0_32 *v2;
    uint32_t v3, v4, v6, v7, v11;
    uint64_t v5, v10;
    struct s_14338add0_33 *v9;
    struct s_140b6c9d0_0 *v12;
    uint128_t v13;
    uint8_t local_60[8];
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = a1->f0x30_8;
    v2 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    if (a3 > 15) {
        return;
    }
    v4 = v3 << 2;
    v5 = v4 >> 5;
    if ((((uint32_t)1 << ((uint8_t)v4 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + (v5 << 2))) == 0) {
        return;
    }
    if (a2->f0x2c_8 == 1) {
        if ((uint8_t)sub_144e23920(a1->f0x9c_32) != 0) {
            return;
        }
    }
    v6 = a2->f0x4_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, v5, 1)   == 0) {
        return;
    }
    sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_60)), v6);
    if (*(uint8_t *)local_60 == 0) {
        return;
    }
    v7 = *(uint32_u *)&local_60[4];
    if (v7 != -1) {
        v8 = a1->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = a2->f0x0_32;
        v11 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_48 = (((uint32_t)v8 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_48[4] = 0;
        *(ptr_u *)&local_48[8] = a1;
        *(uint64_u *)&local_48[16] = a3 + 98;
        v12 = (struct s_140b6c9d0_0 *)sub_140058310(((struct s_140001830_35 *)(local_48)), v10, local_60, 0, 0, 0);
        if (v12 != NULL) {
            sub_144e90590(v12, a1, v7, 0, 0);
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 16);
            sub_140d507d0(v12, &local_58);
            ((void (*)(FD_ANYARGS))sub_143354040)(a1, a2->f0x20_32,   &v13);
            sub_144e90390(v12, 0xe2313450, sub_144e8f130(v13, a2->f0x24_32, a2->f0x28_32));
            if (*(uint8_t *)local_60 == 1) {
                sub_140b6c9d0(v12);
            }
        }
    }
    return;
}

void sub_14338af90(struct s_14338af90_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v12;
    struct s_14338af90_33 *v3;
    int32_t v5, v8;
    int8_t v6;
    struct s_14338af90_34 *v7;
    uint128_t v9, v13;
    float v10;
    struct s_140b6c9d0_0 *v11;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[64];
    uint8_t local_b8[64];
    uint8_t local_78[64];

    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == 0) {
        return;
    }
    v2 = sub_144f205d0(*(uint32_u *)v1);
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v4 = a5 & v3->f0x10_64;
    if (__builtin_expect(!!(v4 >= v3->f0x18_32), 0)) {
        v4 = 0;
    }
    v5 = *(uint32_u *)(v2 + ((uint64_t)(*(uint32_u *)(v3->f0x20_64 + v3->f0x1c_32 * v4 + 64) == 171) << 2) + 120);
    if (v5 == 0) {
        return;
    }
    v6 = a1->f0x30_8;
    v7 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) << 2;
    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v6 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1) {
        local_128 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_128, local_108);
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_108, 0,   &v9);
        v10 = *(float_u *)(v2 + 128);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v9) > v10 * v10)), 0)) {
            v11 = (struct s_140b6c9d0_0 *)sub_14108d5b0(v5, 0);
            if (v11 != NULL) {
                v12 = sub_145d53980(a1, a4);
                sub_145025b00(local_78, a1, (uint32_t)v12, 0, 0, 1);
                v13 = *(uint128_t *)a3;
                local_138 = v13;
                local_118 = *(uint128_t *)a2;
                sub_140c65070(local_b8, &local_118, &local_138);
                sub_14095b370(local_f8, ((struct s_1401ec2b0_35 *)(local_78)), ((struct s_14029a420_1 *)(local_b8)));
                sub_144e90590(v11, a1, (uint32_t)v12, 0, 0);
                sub_140b6c670(v11, local_f8);
                sub_140b6c9d0(v11);
            }
        }
    }
    return;
}

void sub_14338b160(struct s_14338b160_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_140b6c9d0_0 *v4;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;

    local_48 = *(uint128_t *)a1;
    if ((uint8_t)sub_145362690(&local_48, &local_6c) != 0) {
        v1 = a1->f0xc_32;
        v2 = local_6c;
        v3 = a1->f0x0_64;
        v4 = (struct s_140b6c9d0_0 *)sub_14108d5b0(0x454b98a0, 0);
        if (v4 != NULL) {
            *(uint64_u *)local_58 = v3;
            *(uint32_u *)&local_58[8] = v2;
            *(uint32_u *)&local_58[12] = v1;
            sub_1402dde10(v4, local_68, local_58);
            sub_140b6c9d0(v4);
        }
    }
    return;
}

void sub_14338b200(struct s_14338b200_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_140b6c9d0_0 *v4;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;

    local_48 = *(uint128_t *)a1;
    if ((uint8_t)sub_145362690(&local_48, &local_6c) != 0) {
        v1 = a1->f0xc_32;
        v2 = local_6c;
        v3 = a1->f0x0_64;
        v4 = (struct s_140b6c9d0_0 *)sub_14108d5b0(0xf0090c32, 0);
        if (v4 != NULL) {
            *(uint64_u *)local_58 = v3;
            *(uint32_u *)&local_58[8] = v2;
            *(uint32_u *)&local_58[12] = v1;
            sub_1402dde10(v4, local_68, local_58);
            sub_140b6c9d0(v4);
        }
    }
    return;
}

void sub_14338b2a0(struct class_146392d10 *a1, struct s_14338b2a0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_140b6c9d0_0 *v4;
    uint8_t local_8d;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_50[24];

    local_68 = *(uint128_t *)a2;
    if ((uint8_t)sub_145362690(&local_68, &local_8c) != 0) {
        v1 = a2->f0xc_32;
        v2 = local_8c;
        v3 = a2->f0x0_64;
        *(uint64_u *)local_50 = 0x1ffff;
        *(ptr_u *)&local_50[8] = a1;
        *(uint64_u *)&local_50[16] = 0;
        v4 = (struct s_140b6c9d0_0 *)sub_140058310(((struct s_140001830_35 *)(local_50)), 0x5c5e6e0, &local_8d, 0, 0, 0);
        if (v4 != NULL) {
            *(uint64_u *)local_78 = v3;
            *(uint32_u *)&local_78[8] = v2;
            *(uint32_u *)&local_78[12] = v1;
            sub_1402dde10(v4, local_88, local_78);
            if (local_8d == 1) {
                sub_140b6c9d0(v4);
            }
        }
    }
    return;
}

void sub_14338b380(struct class_146392d10 *a1, struct s_14338b380_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_140b6c9d0_0 *v4;
    uint8_t local_8d;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_50[24];

    local_68 = *(uint128_t *)a2;
    if ((uint8_t)sub_145362690(&local_68, &local_8c) != 0) {
        v1 = a2->f0xc_32;
        v2 = local_8c;
        v3 = a2->f0x0_64;
        *(uint64_u *)local_50 = 0x1ffff;
        *(ptr_u *)&local_50[8] = a1;
        *(uint64_u *)&local_50[16] = 1;
        v4 = (struct s_140b6c9d0_0 *)sub_140058310(((struct s_140001830_35 *)(local_50)), 0x3c2bdd5d, &local_8d, 0, 0, 0);
        if (v4 != NULL) {
            *(uint64_u *)local_78 = v3;
            *(uint32_u *)&local_78[8] = v2;
            *(uint32_u *)&local_78[12] = v1;
            sub_1402dde10(v4, local_88, local_78);
            if (local_8d == 1) {
                sub_140b6c9d0(v4);
            }
        }
    }
    return;
}

void sub_14338b460(struct s_14338b460_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v7, v10;
    uint64_t v2, v5, v8, v9;
    struct s_140140130_0 *v3;
    struct s_1408bd070_0 *v4;
    uint8_t v6;
    uint32_t local_40;
    uint32_t local_3c;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = (struct s_1408bd070_0 *)sub_144fe4680(a1);
    if (v4 == NULL) {
        return;
    }
    if (a2 == 0) {
        if ((uint8_t)sub_140329f40(a1, 0x378ad10c) == 0) {
            v5 = sub_144e72530(v1);
            v6 = (uint8_t)v5 ^ 1;
        } else {
            v6 = 0;
        }
        sub_1433897f0(&local_40, a3, a4, a1, v6);
        v7 = local_40;
        if (v7 != 0) {
            sub_1404b8950(v3, 0x218d15f8, &local_40, 0x8000);
            sub_141564c90(v4, v7, 0.0, 1.0f, 0, 1, 0);
        }
        v8 = sub_144ef6280(a1->f0x9c_32);
        if (v8 == 0) {
            if (v6 == 0) {
                return;
            }
        } else {
            if ((*(uint8_t *)(v8 + 59) & 1) != 0) {
                return;
            }
            if ((v6 & ((*(uint8_t *)(v8 + 199) & 1) == 0)) == 0) {
                return;
            }
        }
        sub_14337ed30(a1);
        v9 = sub_144ef6280(a1->f0x9c_32) + 59;
        *(uint8_t *)v9 = *(uint8_t *)v9 | 1;
    } else {
        local_3c = 0;
        sub_140140130(v3, 0x218d15f8, &local_3c);
        v10 = local_3c;
        if (v10 != 0) {
            sub_1439e4350(v4, v10);
        }
    }
    return;
}
