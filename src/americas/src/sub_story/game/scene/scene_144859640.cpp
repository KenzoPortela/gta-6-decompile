#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/script/script_14006bf90.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/network/network_140301bb0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/task/ai_1406291b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/physics/physics_1406529a0.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/control/control_14075f820.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/physics/physics_140c02730.h"
#include "americas/src/sub_story/game/peds/peds_140ca6b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140d74bf0.h"
#include "americas/src/sub_story/game/audio/audio_140d80cf0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f18a80.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/network/network_1411c66f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/audio/audio_14157ef10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/renderer/renderer_1417aa730.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb0c0.h"
#include "americas/src/sub_story/game/animation/animation_1418efec0.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/script/script_141977120.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6f00.h"
#include "americas/src/sub_story/game/network/network_141a760d0.h"
#include "americas/src/sub_story/game/scene/scene_141b71520.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd86c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c12d50.h"
#include "americas/src/sub_story/game/script/script_141c9f780.h"
#include "americas/src/sub_story/game/stats/stats_141ca65a0.h"
#include "americas/src/sub_story/game/audio/audio_141cd6500.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83340.h"
#include "americas/src/sub_story/game/animation/animation_141db7300.h"
#include "americas/src/sub_story/game/renderer/renderer_141dca0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dca600.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcae60.h"
#include "americas/src/sub_story/game/network/network_141fb2080.h"
#include "americas/src/sub_story/game/audio/audio_141fc0e80.h"
#include "americas/src/sub_story/game/camera/camera_14200cdc0.h"
#include "americas/src/sub_story/game/camera/camera_14200cdf0.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfb0.h"
#include "americas/src/sub_story/game/task/ai_142372400.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/audio/audio_1425a1ed0.h"
#include "americas/src/sub_story/game/script/script_142aa2b90.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142ab16b0.h"
#include "americas/src/sub_story/game/audio/audio_1443d31c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/audio/audio_1448584c0.h"
#include "americas/src/sub_story/game/audio/audio_144858770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/audio/audio_144f86de0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1450e54a0.h"
#include "americas/src/sub_story/game/scene/scene_1451083a0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145272b00.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/scene_1452b32e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/audio/audio_145375520.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/audio/audio_1454bfbc0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/system/system_1458276d0.h"
#include "americas/src/sub_story/game/network/network_1458624f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e73b10.h"
#include "americas/src/sub_story/game/vfx/vfx_145e73e70.h"
#include "americas/src/sub_story/game/system/system_145eb1860.h"
#include "americas/src/sub_story/game/peds/peds_145f2bc50.h"

int32_t class_146682880::vf3()
{
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 528)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 992)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 1456)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 1920)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 2384)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 2848)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 3312)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 3776)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 4240)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 4704)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 5168)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 5632)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 6096)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 6560)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 7024)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 7488)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 7952)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 8416)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 8880)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 9344)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 9808)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x2820)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x29f0)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x2bc0)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x2d90)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x2f60)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x3130)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x3300)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x34d0)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x36a0)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x3870)));
    sub_141ca6830(((struct s_141a760f0_0 *)(((char *)((void *)this)) + 0x3a40)));
    sub_14098f430(((struct class_14631d910 *)(((char *)((void *)this)) + 232)));
    sub_14485ac30(this);
    return ((struct class_146650250 *)((struct class_146650250 *)this))->vf3();
}

void sub_1448597f0(struct s_1448597f0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v7;
    int32_t v6;
    uint8_t local_1068[48];
    uint8_t local_1038[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1068)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1038)), 4096);
    v1 = sub_1419774c0(((struct class_1465fb480 *)(a1)), a2);
    if ((int32_t)v1 < 0) {
        sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1068)));
        return;
    }
    v2 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v1 * 464;
    v3 = ((char *)(v2)) + 528;
    v4 = ((char *)(v2)) + 672;
    if (*(int32_u *)v4 >= 1) {
        if ((uint8_t)sub_14006bf90() == 0) {
            v5 = ((char *)(v2)) + 676;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
            sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1068)));
            return;
        }
    }
    sub_141a760d0(a1, (uint32_t)v1);
    sub_141fc0e80(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), a2);
    v6 = a1->f0x6e1c_32;
    if ((((uint32_t)v6 != (uint32_t)v1) | (v6 < 0)) == 0) {
        sub_144859a70(a1);
        a1->f0x6e1c_32 = 0xffffffff;
    }
    sub_141ca65a0(((struct s_141a760f0_0 *)(v3)));
    *(uint32_u *)v3 = 0;
    *(uint64_u *)(((char *)(v2)) + 656) = 0;
    *(uint32_u *)(((char *)(v2)) + 664) = 0;
    *(uint32_u *)v4 = 0;
    *(uint128_u *)(((char *)(v2)) + 536) = 0;
    *(uint32_u *)(((char *)(v2)) + 552) = 0;
    *(v256_u *)(((char *)(v2)) + 560) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v2)) + 572) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v2)) + 608) = v256(0, 0, 0, 0);
    *(uint32_u *)(((char *)(v2)) + 640) = 0;
    v7 = ((char *)(v2)) + 676;
    *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfe;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)(((char *)(v2)) + 688) = 0;
        *(uint64_u *)(((char *)(v2)) + 680) = 0;
    }
    *(v256_u *)(((char *)(v2)) + 724) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v2)) + 692) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)(v2)) + 768) = 0;
    *(uint128_t *)(((char *)(v2)) + 784) = 0;
    *(uint32_u *)(((char *)(v2)) + 800) = 0;
    *(uint128_t *)(((char *)(v2)) + 816) = 0;
    *(uint32_u *)(((char *)(v2)) + 832) = 0;
    *(uint128_u *)(((char *)(v2)) + 840) = 0;
    *(uint32_u *)(((char *)(v2)) + 848) = 6;
    *(uint64_u *)(((char *)(v2)) + 904) = 0;
    *(uint32_u *)(((char *)(v2)) + 912) = 0;
    *(uint64_u *)(((char *)(v2)) + 920) = 0;
    *(uint32_u *)(((char *)(v2)) + 928) = 0;
    sub_1407f31c0(((struct s_1407f31c0_0 *)(((char *)(v2)) + 936)));
    *(uint128_t *)(((char *)(v2)) + 960) = 0;
    *(uint32_u *)(((char *)(v2)) + 976) = 0xffffffff;
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1068)));
    return;
}

void sub_144859a00(struct s_144859a00_0 *a1, void *a2)
{
    struct s_144859a00_32 *v1, *v2, *v3;

    v1 = (struct s_144859a00_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (v1 == a2) {
        sub_1419f6f00(a1); return;
    }
    for (;;) {
        v2 = (struct s_144859a00_32 *)v1->f0x20_64;
        if (v2 == NULL) {
            return;
        }
        if (v2 != a2) {
            v1 = v2;
        } else {
            break;
        }
    }
    v3 = (struct s_144859a00_32 *)v1->f0x20_64;
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        v1->f0x20_64 = v3->f0x20_64;
        if (v1->f0x20_64 == 0) {
            a1->f0x8_64 = (uint64_t)v1;
        }
        a1->f0x10_32 = a1->f0x10_32 - 1;
    }
    return;
}

void sub_144859a30(struct s_144859a30_0 *a1, struct s_144859a30_1 *a2)
{
    a2->f0x20_64 = a1->f0x20_64;
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x28_32 = a1->f0x28_32 - 1;
    return;
}

void sub_144859a70(struct s_144859a70_0 *a1)
{
    sub_144859aa0(a1, 0, 0, 0, a1->f0x6e1c_32);
    return;
}

void sub_144859aa0(struct s_144859aa0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    int32_t v1;

    v1 = a5;
    if ((a2 | a3 | a4) != 1) {
        a1->f0x6e1c_32 = 0xffffffff;
    } else {
        if (v1 < 0) {
            return;
        }
        if (a1->f0x6e1c_32 != -1) {
            return;
        }
        a1->f0x6e1c_32 = v1;
    }
    *(uint8_t *)&g_149e70914 = a3;
    *(uint8_t *)&g_149e70915 = a4;
    return;
}

void sub_144859ae0(struct class_146682880 *a1)
{
    void *v1, *v3, *v4, *v8;
    uint32_t v2, v7;
    int8_t v5;
    uint64_t v6, v9, v10;
    uint32_t local_20c;
    uint8_t local_208[228];
    uint8_t local_e8[20];

    v1 = ((char *)((void *)a1)) + 232;
    if (__builtin_expect(!!((uint8_t)sub_145009150(v1, 1, 1) != 0), 0)) {
        return;
    }
    v2 = *(uint32_u *)&g_14aa31a7c;
    v3 = ((char *)((void *)a1)) + 0x6f90;
    v4 = ((char *)((void *)a1)) + 0x6fe0;
    v5 = 255;
    v6 = 0;
    do {
        if (*(uint8_t *)v4 != 1) goto continue_b6;
        v7 = *(uint32_u *)(((char *)(v4)) - 16);
        if (v2 - v7 <= *(uint32_u *)(((char *)(v4)) - 8)) {
            if (v2 - *(uint32_u *)(((char *)(v4)) - 12) >= *(uint32_u *)(((char *)(v4)) - 4)) {
                if (v5 != -1) {
                    if (v7 >= *(uint32_u *)(((char *)(v3)) + (int64_t)v5 * 84 + 64)) goto continue_b6;
                }
                v5 = v6;
                goto continue_b6;
            }
        }
        *(uint8_t *)v4 = 0;
    continue_b6:
        v4 = ((char *)(v4)) + 84;
        v6 = v6 + 1;
    } while (v6 != 18);
    if (v5 == -1) {
        a1->f0x7578_8 = 0;
    } else {
        local_20c = 0x8cce3b6b;
        sub_1403da480(((struct class_1466e56c0 *)(local_208)), &local_20c);
        v8 = ((char *)(v3)) + (int64_t)v5 * 84;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, v8,   &v9);
        *(uint32_u *)&local_e8[16] = v9;
        sub_141799880(((struct class_14631d910 *)(v1)), ((struct s_141799880_1 *)(local_208)));
        *(uint32_u *)(((char *)(v8)) + 68) = v2;
        *(uint8_t *)(((char *)(v8)) + 80) = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
        if (*(uint16_u *)&local_208[226] != 0) {
            v10 = *(uint64_u *)&local_208[216];
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        }
    }
    return;
}

void sub_144859c10(void *a1)
{
    void *v1, *v3, *v6;
    struct s_144859c10_32 *v2;
    struct s_144859c10_33 *v4;
    int32_t v5, v7, v9;
    uint64_t v8;
    struct s_145020110_0 *v10;
    uint128_t local_48;

    v1 = ((char *)(a1)) + 552;
    v2 = (struct s_144859c10_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x18_64;
    if (v3 == NULL || *(uint8_t *)v3 != 8) {
        return;
    }
    v4 = (struct s_144859c10_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v5 = v4->f0x184_32;
    if (v5 < 1) {
        return;
    }
    v6 = ((char *)(a1)) + 512;
    v7 = *(uint32_u *)v6;
    if (v7 < 1) {
        return;
    }
    if (v4->f0x1ca_8 != 1) {
        return;
    }
    v8 = 1;
    v9 = v7;
    for (;;) {
        v10 = (struct s_145020110_0 *)sub_1443d31c0(v4, (uint32_t)(v8 - 1));
        if (v10 != NULL) {
            local_48 = *(uint128_t *)a1;
            sub_145020110(v10, &local_48, 1);
            v9 = *(uint32_u *)v6;
        }
        if (v8 >= (uint64_t)v5) break;
        if ((int64_t)v8 < v9) {
            v8 = v8 + 1;
            a1 = ((char *)(a1)) + 16;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_144859ce0(struct s_144859ce0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v12, v13;
    void *v4, *v7, *v8, *v14, *v15, *v16, *v18;
    int32_t v5, v10;
    struct s_144859ce0_32 *v6;
    uint64_t v9, v11;
    struct s_1408404b0_0 *v17;
    struct s_1420cdfb0_0 *v19;
    uint32_t local_404;
    uint64_t local_400;
    uint8_t local_3f8[29];
    uint32_t local_3d8;
    uint8_t local_3a8[842];
    uint8_t local_5e[24];

    local_400 = 0xffffffffffffffff;
    local_404 = 0xffffffff;
    if ((uint8_t)sub_14485a500(a1, a2, a3, ((struct s_140196350_32 *)(&local_400)), ((uint64_t)(&local_404)), 0xffffffff) == 0) {
        sub_145213ee0(((struct s_140196350_32 *)(&local_400)), ((struct s_140196350_32 *)(&local_3d8)));
        if (local_3d8 - 1 <= 0xfffffffc) {
            if (a1->f0x3e54_32 == 0) {
                if (a1->f0x3e30_64 == 0) {
                    v1 = 0;
                    goto L_b48;
                }
            }
            if (a1->f0x40b4_32 == 0) {
                if (a1->f0x4090_64 == 0) {
                    v1 = 1;
                    goto L_b48;
                }
            }
            if (a1->f0x4314_32 == 0) {
                if (a1->f0x42f0_64 == 0) {
                    v1 = 2;
                    goto L_b48;
                }
            }
            if (a1->f0x4574_32 == 0) {
                if (a1->f0x4550_64 == 0) {
                    v1 = 3;
                    goto L_b48;
                }
            }
            if (a1->f0x47d4_32 == 0) {
                if (a1->f0x47b0_64 == 0) {
                    v1 = 4;
                    goto L_b48;
                }
            }
            if (__builtin_expect(!!(a1->f0x4a34_32 == 0), 1)) {
                if (__builtin_expect(!!(a1->f0x4a10_64 == 0), 1)) {
                    v1 = 5;
                    goto L_b48;
                }
            }
            if (a1->f0x4c94_32 == 0) {
                if (a1->f0x4c70_64 == 0) {
                    v1 = 6;
                    goto L_b48;
                }
            }
            if (a1->f0x4ef4_32 == 0) {
                if (a1->f0x4ed0_64 == 0) {
                    v1 = 7;
                    goto L_b48;
                }
            }
            if (a1->f0x5154_32 == 0) {
                if (a1->f0x5130_64 == 0) {
                    v1 = 8;
                    goto L_b48;
                }
            }
            if (a1->f0x53b4_32 == 0) {
                if (a1->f0x5390_64 == 0) {
                    v1 = 9;
                    goto L_b48;
                }
            }
            if (a1->f0x5614_32 == 0) {
                if (a1->f0x55f0_64 == 0) {
                    v1 = 10;
                    goto L_b48;
                }
            }
            if (a1->f0x5874_32 == 0) {
                if (a1->f0x5850_64 == 0) {
                    v1 = 11;
                    goto L_b48;
                }
            }
            if (a1->f0x5ad4_32 == 0) {
                if (a1->f0x5ab0_64 == 0) {
                    v1 = 12;
                    goto L_b48;
                }
            }
            if (a1->f0x5d34_32 == 0) {
                if (a1->f0x5d10_64 == 0) {
                    v1 = 13;
                    goto L_b48;
                }
            }
            if (a1->f0x5f94_32 == 0) {
                if (a1->f0x5f70_64 == 0) {
                    v1 = 14;
                    goto L_b48;
                }
            }
            if (a1->f0x61f4_32 == 0) {
                if (a1->f0x61d0_64 == 0) {
                    v1 = 15;
                    goto L_b48;
                }
            }
            if (a1->f0x6454_32 == 0) {
                if (a1->f0x6430_64 == 0) {
                    v1 = 16;
                    goto L_b48;
                }
            }
            if (a1->f0x66b4_32 == 0) {
                if (a1->f0x6690_64 == 0) {
                    v1 = 17;
                    goto L_b48;
                }
            }
            if (a1->f0x6914_32 == 0) {
                if (a1->f0x68f0_64 == 0) {
                    v1 = 18;
                    goto L_b48;
                }
            }
            if (a1->f0x6b74_32 == 0) {
                if (a1->f0x6b50_64 == 0) {
                    v1 = 19;
                    goto L_b48;
                }
            }
            if (a1->f0x6dd4_32 == 0) {
                if (a1->f0x6db0_64 == 0) {
                    v1 = 20;
                    goto L_b48;
                }
            }
            v2 = local_404;
            if (v2 == -1) {
                return 0;
            }
            v1 = v2;
        L_b48:
            v3 = *(uint32_u *)&g_149e70910;
            *(uint32_u *)&g_149e70910 = v3 + 1;
            v4 = ((char *)((void *)a1)) + 0x3c10 + (int64_t)(int32_t)v1 * 608;
            *(uint32_u *)(((char *)(v4)) + 596) = v3;
            *(uint64_u *)&local_3f8[8] = 0;
            *(uint32_u *)&local_3f8[24] = 0;
            *(uint8_t *)&local_3f8[28] = 4;
            *(uint32_u *)&local_3f8[16] = 0xffffffff;
            v5 = a1->f0x6f3c_32;
            *(uint16_u *)&local_3f8[24] = (uint64_t)(v5 > 0) * 5 + 7;
            *(ptr_u *)local_3f8 = (void *)sub_14485ab40;
            *(uint32_u *)&local_3f8[20] = v3;
            if (v5 >= 1) {
                *(uint8_t *)&local_3f8[28] = 5;
            }
            v6 = (struct s_144859ce0_32 *)((uint64_t (*)(FD_ANYARGS))sub_14157ef10)(local_3f8, 64);
            v7 = ((char *)(v4)) + 544;
            *(ptr_u *)v7 = v6;
            *(uint32_u *)(((char *)(v4)) + 592) = a4;
            if (v6 == NULL || v6->f0x50_32 != 1) goto L_b56;
            sub_1452b3070(((struct s_1402232b0_2 *)(&local_3d8)));
            sub_140f28830(((struct s_140091650_0 *)(local_3a8)), 0);
            v8 = ((char *)(v4)) + 552;
            *(uint8_t *)&local_5e[23] = *(uint8_t *)&g_146d82750;
            v9 = local_400;
            sub_140f29110(((struct class_1465fb480 *)(a1)), v9, ((struct s_1409d8bb0_32 *)(v8)), &local_3d8);
            if (sub_144da31b0(((struct s_140837590_37 *)(v8))) == 0) {
                sub_1420cdfb0(((struct class_1461d7230 *)(*(uint64_u *)v7)), 0xffffffff);
                sub_141c12d50(((struct s_141c12d50_0 *)(v4)));
                sub_144de1380(local_5e);
                return 0;
            }
            *(uint32_u *)(((char *)(v4)) + 580) = 1;
            *(uint64_u *)(((char *)(v4)) + 584) = v9;
            sub_144de1380(local_5e);
            goto L_b56;
        }
        v1 = local_404;
    } else {
        v10 = local_404;
        v11 = (int64_t)v10 * 608;
        v12 = *(uint32_u *)(((char *)((void *)a1)) + v11 + 0x3e60);
        v13 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        if (((v12 != -1) & (v12 != a4)) != 0) {
            return v13;
        }
        if (*(uint32_u *)(((char *)((void *)a1)) + 0x3c10 + v11 + 580) == 2) {
            return v13;
        }
        v1 = v10;
    }
    if (v1 == -1) {
        return 0;
    }
L_b56:
    if (v1 > 20) {
        return 0;
    }
    v14 = ((char *)((void *)a1)) + 0x3c10 + (uint64_t)v1 * 608;
    v15 = ((char *)(v14)) + 580;
    if (*(uint32_u *)v15 != 1) {
        return 0;
    }
    v16 = ((char *)(v14)) + 552;
    if (sub_144da31b0(((struct s_140837590_37 *)(v16))) != 0) {
        v17 = (struct s_1408404b0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v16)));
        if ((uint32_t)sub_1408404b0(v17, ((struct class_1465f4550 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v14)) + 544) + 72))), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) != 1) {
            return 0;
        }
        *(uint32_u *)v15 = 2;
        return 1;
    }
    v18 = ((char *)(v14)) + 544;
    v19 = ((struct class_1461d7230 *)(*(ptr_u *)v18));
    if (v19 != NULL) {
        sub_1420cdfb0(v19, 0xffffffff);
        *(uint64_u *)v18 = 0;
    }
    sub_141c12d50(((struct s_141c12d50_0 *)(v14)));
    return 0;
}

int32_t sub_14485a1e0(struct class_146682880 *a1, uint32_t a2, uint64_t a3)
{
    return sub_14485a4a0(((struct s_144859ce0_0 *)(a1)), a2, a3, 2);
}

void sub_14485a1f0(struct s_14485a350_0 *a1, struct s_14485a1f0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    struct s_1452dfd90_0 *v5;
    struct s_14485a1f0_32 *v6;
    uint16_t v7;
    struct s_1452b32e0_0 *v8;
    struct s_14485a1f0_33 *v9;

    v1 = (uint32_t)sub_14485a350(a1, a3);
    if (v1 == -1) {
        return;
    }
    v2 = ((char *)((void *)a1)) + (uint64_t)v1 * 608;
    if (*(uint32_u *)(((char *)(v2)) + 0x3e54) != 2) {
        return;
    }
    v3 = ((char *)(v2)) + 0x3e48;
    v4 = ((char *)(v2)) + 0x3e38;
    if (*(uint64_u *)v3 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1452dfd90(v5, v3);
        }
        *(uint64_u *)v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(v4))) == 0) {
        *(uint64_u *)(((char *)(v2)) + 0x3e50) = 0x300000003;
        return;
    }
    if (a2 != NULL && (a2->f0x30_8 & 0xfe) == 2) {
        v6 = (struct s_14485a1f0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v4)));
        v7 = v6->f0xd4_16;
        if (v7 == 0xffff) {
            v8 = NULL;
        } else {
            v8 = (struct s_1452b32e0_0 *)(v7 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0));
        }
        sub_1452b32e0(v8, ((struct s_140221bf0_33 *)(sub_1404cdb00(a2, 0))));
    }
    v9 = (struct s_14485a1f0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v4)));
    sub_1450c2b40(((void *)(v9->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0, 0);
    sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v4))))));
    *(uint64_u *)(((char *)(v2)) + 0x3e50) = 0x300000003;
    return;
}

int32_t sub_14485a350(struct s_14485a350_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 == -1) {
        return 0xffffffff;
    }
    if (a1->f0x3e64_32 == a2) {
        return 0;
    }
    if (a1->f0x40c4_32 == a2) {
        return 1;
    }
    if (a1->f0x4324_32 == a2) {
        return 2;
    }
    if (a1->f0x4584_32 == a2) {
        return 3;
    }
    if (a1->f0x47e4_32 == a2) {
        return 4;
    }
    if (a1->f0x4a44_32 == a2) {
        return 5;
    }
    if (a1->f0x4ca4_32 == a2) {
        return 6;
    }
    if (a1->f0x4f04_32 == a2) {
        return 7;
    }
    if (a1->f0x5164_32 == a2) {
        return 8;
    }
    if (a1->f0x53c4_32 == a2) {
        return 9;
    }
    if (a1->f0x5624_32 == a2) {
        return 10;
    }
    if (a1->f0x5884_32 == a2) {
        return 11;
    }
    if (a1->f0x5ae4_32 == a2) {
        return 12;
    }
    if (a1->f0x5d44_32 == a2) {
        return 13;
    }
    if (a1->f0x5fa4_32 == a2) {
        return 14;
    }
    if (a1->f0x6204_32 == a2) {
        return 15;
    }
    if (a1->f0x6464_32 == a2) {
        return 16;
    }
    if (a1->f0x66c4_32 == a2) {
        v1 = 17;
    } else if (a1->f0x6924_32 == a2) {
        v1 = 18;
    } else if (a1->f0x6b84_32 == a2) {
        v1 = 19;
    } else {
        v1 = (uint32_t)-(int32_t)(a1->f0x6de4_32 != a2) | 0x14;
    }
    return v1;
}

int32_t sub_14485a4a0(struct s_14485a500_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    uint32_t local_14;
    uint64_t local_10;

    local_10 = 0xffffffffffffffff;
    local_14 = 0xffffffff;
    if ((uint8_t)sub_14485a500(a1, a2, a3, ((struct s_140196350_32 *)(&local_10)), ((uint64_t)(&local_14)), a4) == 0) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(((char *)((void *)a1)) + (int64_t)(int32_t)local_14 * 608 + 0x3e64);
    }
    return v1;
}

int8_t sub_14485a500(struct s_14485a500_0 *a1, uint32_t a2, uint32_t a3, struct s_14485a500_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3, v6, v7, v8, v9, v10, v12;
    struct s_1451fcd90_0 *v2;
    uint64_t v4, v5;
    bool v11;
    void *v13;
    uint8_t local_68[8];
    uint32_t local_5c;
    uint8_t local_58[20];

    v1 = a6;
    if (a3 == 0) {
        sub_145213ee0(a4, ((struct s_140196350_32 *)(local_58)));
        if (*(uint32_u *)local_58 - 1 >= 0xfffffffd) {
            sub_141db7300(((struct s_140b8d9f0_32 *)(sub_144ddb100(1))), &local_5c, a2);
            a4->f0x0_64 = (uint64_t)local_5c | 0xffffffff00000000;
        }
    } else {
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 0xffffffff00000000;
        *(uint32_u *)&local_58[16] = 0;
        sub_14132ad80(((struct s_14132ad80_0 *)(local_58)), a3);
        sub_145213ee0(a4, ((struct s_140196350_32 *)(local_68)));
        if (*(uint32_u *)local_68 - 1 >= 0xfffffffd) {
            v2 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_58));
            v3 = (uint32_t)sub_1451fcdb0(v2);
            if (__builtin_expect(!!(v3 != 0 && v2 != NULL), 1)) {
                v4 = 0;
                v5 = v3 - 1;
                do {
                    v6 = (uint32_t)(v4 + v5) >> 1;
                    v7 = (uint32_t)sub_1451fcd90(v2, v6);
                    if (v7 < a2) {
                        v4 = v6 + 1;
                    } else {
                        if (v7 <= a2) {
                            sub_145213f90(((struct s_140196350_32 *)(local_68)), v2, *(uint32_u *)&local_58[12], v6);
                            goto L_b14;
                        }
                        v5 = v6 - 1;
                    }
                } while ((int32_t)v4 <= (int32_t)v5);
            }
            *(uint64_u *)local_68 = 0xffffffffffffffff;
        L_b14:
            a4->f0x0_64 = *(uint64_u *)local_68;
        }
    }
    v8 = a4->f0x0_32;
    v9 = a4->f0x4_32;
    v10 = (a1->f0x3e5c_32 ^ v9) | (a1->f0x3e58_32 ^ v8);
    v11 = v10 == 0;
    if (v1 == -1) {
        if (v10 == 0) {
            v12 = 0;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
        if (v8 == a1->f0x40b8_32) {
            if (v9 == a1->f0x40bc_32) {
                v12 = 1;
                v13 = (void *)a5;
                *(uint32_u *)v13 = v12;
                return 1;
            }
        }
        if (v8 == a1->f0x4318_32) {
            if (v9 == a1->f0x431c_32) {
                v12 = 2;
                v13 = (void *)a5;
                *(uint32_u *)v13 = v12;
                return 1;
            }
        }
        if (v8 == a1->f0x4578_32) {
            if (v9 == a1->f0x457c_32) {
                v12 = 3;
                v13 = (void *)a5;
                *(uint32_u *)v13 = v12;
                return 1;
            }
        }
        if (v8 == a1->f0x47d8_32 && v9 == a1->f0x47dc_32) {
            v12 = 4;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
        if (v8 == a1->f0x4a38_32) {
            if (v9 == a1->f0x4a3c_32) {
                v12 = 5;
                v13 = (void *)a5;
                *(uint32_u *)v13 = v12;
                return 1;
            }
        }
        if (v8 == a1->f0x4c98_32) {
            if (v9 == a1->f0x4c9c_32) {
                v12 = 6;
                v13 = (void *)a5;
                *(uint32_u *)v13 = v12;
                return 1;
            }
        }
        if (v8 == a1->f0x4ef8_32) {
            if (v9 == a1->f0x4efc_32) {
                v12 = 7;
                v13 = (void *)a5;
                *(uint32_u *)v13 = v12;
                return 1;
            }
        }
        if (v8 == a1->f0x5158_32) {
            if (v9 == a1->f0x515c_32) {
                v12 = 8;
                v13 = (void *)a5;
                *(uint32_u *)v13 = v12;
                return 1;
            }
        }
        if (v8 == a1->f0x53b8_32) {
            if (v9 == a1->f0x53bc_32) {
                v12 = 9;
                v13 = (void *)a5;
                *(uint32_u *)v13 = v12;
                return 1;
            }
        }
        if (v8 == a1->f0x5618_32) {
            if (v9 == a1->f0x561c_32) {
                v12 = 10;
                v13 = (void *)a5;
                *(uint32_u *)v13 = v12;
                return 1;
            }
        }
        if (v8 == a1->f0x5878_32) {
            if (v9 == a1->f0x587c_32) {
                v12 = 11;
                v13 = (void *)a5;
                *(uint32_u *)v13 = v12;
                return 1;
            }
        }
        if (v8 == a1->f0x5ad8_32) {
            if (v9 == a1->f0x5adc_32) {
                v12 = 12;
                v13 = (void *)a5;
                *(uint32_u *)v13 = v12;
                return 1;
            }
        }
        if (v8 == a1->f0x5d38_32) {
            if (v9 == a1->f0x5d3c_32) {
                v12 = 13;
                v13 = (void *)a5;
                *(uint32_u *)v13 = v12;
                return 1;
            }
        }
        if (v8 == a1->f0x5f98_32) {
            if (v9 == a1->f0x5f9c_32) {
                v12 = 14;
                v13 = (void *)a5;
                *(uint32_u *)v13 = v12;
                return 1;
            }
        }
        if (v8 == a1->f0x61f8_32) {
            if (v9 == a1->f0x61fc_32) {
                v12 = 15;
                v13 = (void *)a5;
                *(uint32_u *)v13 = v12;
                return 1;
            }
        }
        if (v8 == a1->f0x6458_32) {
            if (v9 == a1->f0x645c_32) {
                v12 = 16;
                v13 = (void *)a5;
                *(uint32_u *)v13 = v12;
                return 1;
            }
        }
        if (v8 == a1->f0x66b8_32) {
            if (v9 == a1->f0x66bc_32) {
                v12 = 17;
                v13 = (void *)a5;
                *(uint32_u *)v13 = v12;
                return 1;
            }
        }
        if (v8 == a1->f0x6918_32) {
            if (v9 == a1->f0x691c_32) {
                v12 = 18;
                v13 = (void *)a5;
                *(uint32_u *)v13 = v12;
                return 1;
            }
        }
        if (v8 == a1->f0x6b78_32) {
            if (v9 == a1->f0x6b7c_32) {
                v12 = 19;
                v13 = (void *)a5;
                *(uint32_u *)v13 = v12;
                return 1;
            }
        }
        if (v8 != a1->f0x6dd8_32) {
            return 0;
        }
        if (v9 == a1->f0x6ddc_32) {
            v12 = 20;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
        return 0;
    }
    if ((v11 & (a1->f0x3e54_32 == v1)) != 0) {
        v12 = 0;
        v13 = (void *)a5;
        *(uint32_u *)v13 = v12;
        return 1;
    }
    if (v8 == a1->f0x40b8_32 && v9 == a1->f0x40bc_32) {
        if (a1->f0x40b4_32 == v1) {
            v12 = 1;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
    }
    if (v8 == a1->f0x4318_32 && v9 == a1->f0x431c_32) {
        if (a1->f0x4314_32 == v1) {
            v12 = 2;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
    }
    if (v8 == a1->f0x4578_32 && v9 == a1->f0x457c_32) {
        if (a1->f0x4574_32 == v1) {
            v12 = 3;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
    }
    if (v8 == a1->f0x47d8_32 && v9 == a1->f0x47dc_32 && a1->f0x47d4_32 == v1) {
        v12 = 4;
        v13 = (void *)a5;
        *(uint32_u *)v13 = v12;
        return 1;
    }
    if (v8 == a1->f0x4a38_32 && v9 == a1->f0x4a3c_32) {
        if (a1->f0x4a34_32 == v1) {
            v12 = 5;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
    }
    if (v8 == a1->f0x4c98_32 && v9 == a1->f0x4c9c_32) {
        if (a1->f0x4c94_32 == v1) {
            v12 = 6;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
    }
    if (v8 == a1->f0x4ef8_32 && v9 == a1->f0x4efc_32) {
        if (a1->f0x4ef4_32 == v1) {
            v12 = 7;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
    }
    if (v8 == a1->f0x5158_32 && v9 == a1->f0x515c_32) {
        if (a1->f0x5154_32 == v1) {
            v12 = 8;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
    }
    if (v8 == a1->f0x53b8_32 && v9 == a1->f0x53bc_32) {
        if (a1->f0x53b4_32 == v1) {
            v12 = 9;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
    }
    if (v8 == a1->f0x5618_32 && v9 == a1->f0x561c_32) {
        if (a1->f0x5614_32 == v1) {
            v12 = 10;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
    }
    if (v8 == a1->f0x5878_32 && v9 == a1->f0x587c_32) {
        if (a1->f0x5874_32 == v1) {
            v12 = 11;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
    }
    if (v8 == a1->f0x5ad8_32 && v9 == a1->f0x5adc_32) {
        if (a1->f0x5ad4_32 == v1) {
            v12 = 12;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
    }
    if (v8 == a1->f0x5d38_32 && v9 == a1->f0x5d3c_32) {
        if (a1->f0x5d34_32 == v1) {
            v12 = 13;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
    }
    if (v8 == a1->f0x5f98_32 && v9 == a1->f0x5f9c_32) {
        if (a1->f0x5f94_32 == v1) {
            v12 = 14;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
    }
    if (v8 == a1->f0x61f8_32 && v9 == a1->f0x61fc_32) {
        if (a1->f0x61f4_32 == v1) {
            v12 = 15;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
    }
    if (v8 == a1->f0x6458_32 && v9 == a1->f0x645c_32) {
        if (a1->f0x6454_32 == v1) {
            v12 = 16;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
    }
    if (v8 == a1->f0x66b8_32 && v9 == a1->f0x66bc_32) {
        if (a1->f0x66b4_32 == v1) {
            v12 = 17;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
    }
    if (v8 == a1->f0x6918_32 && v9 == a1->f0x691c_32) {
        if (a1->f0x6914_32 == v1) {
            v12 = 18;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
    }
    if (v8 == a1->f0x6b78_32 && v9 == a1->f0x6b7c_32) {
        if (a1->f0x6b74_32 == v1) {
            v12 = 19;
            v13 = (void *)a5;
            *(uint32_u *)v13 = v12;
            return 1;
        }
    }
    if (v8 != a1->f0x6dd8_32 || v9 != a1->f0x6ddc_32) {
        return 0;
    }
    if (a1->f0x6dd4_32 == v1) {
        v12 = 20;
        v13 = (void *)a5;
        *(uint32_u *)v13 = v12;
        return 1;
    }
    return 0;
}

void sub_14485ab40(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    struct s_1409519a0_0 *v4;

    v1 = (uint32_t)sub_14485a350(((struct s_14485a350_0 *)(&g_14aaec160)), a1);
    if (v1 == -1) {
        return;
    }
    v2 = (uint64_t)v1 * 608;
    v3 = ((char *)((void *)&g_14aaefd70)) + v2;
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)&g_14aaeff98)) + v2)));
    if (v4 != NULL) {
        sub_1409519a0(v4, 1, 0x7585d45d);
    }
    sub_141c12d50(((struct s_141c12d50_0 *)(v3))); return;
}

void sub_14485abb0(struct s_14485abb0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_14485abb0_32 *v3, *v4;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = ((struct s_14485abb0_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v4 = (struct s_14485abb0_32 *)v3->f0x20_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 32;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x20_64;
    sub_142ab16b0(((struct s_140322280_0 *)(((char *)((void *)v3)) + 8)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}

void sub_14485ac30(void *a1)
{
    struct s_144da31b0_0 *v1;
    uint64_t v2;
    struct s_1409519a0_0 *v3;
    void *v4;
    struct s_1420cdfb0_0 *v5;

    v1 = ((struct s_140837590_37 *)(((char *)(a1)) + 0x3e38));
    v2 = 21;
    do {
        v3 = (struct s_1409519a0_0 *)sub_144da31b0(v1);
        if (v3 != NULL) {
            sub_1409519a0(v3, 1, 0x7585d45d);
        }
        v4 = ((char *)((void *)v1)) - 8;
        v5 = ((struct class_1461d7230 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            sub_1420cdfb0(v5, 0xffffffff);
            *(uint64_u *)v4 = 0;
        }
        sub_141c12d50(((struct s_141c12d50_0 *)(((char *)((void *)v1)) - 552)));
        v1 = ((struct s_140837590_37 *)(((char *)((void *)v1)) + 608));
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}

uint64_t class_146682e00__vf0(void)
{
    return 0x7ed3afa9;
}

struct class_146682e00 *class_146682e00::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146682e00_vtbl *)((void *)&g_146682e00));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 7296)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 7280)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 7264)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

struct class_146682ca0 *class_146682ca0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146682ca0_vtbl *)((void *)&g_146682ca0));
    if (this->f0x4fea_16 != 0) {
        v1 = this->f0x4fe0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->f0x110_64 = (uint64_t)&g_146682e00;
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 7568)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 7552)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 7536)));
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

uint64_t class_146682ca0__vf1(void)
{
    return 0xd582b470;
}

int32_t class_146682ca0::vf3()
{
    struct s_1414ea9b0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1414ea9b0_0 *)this->f0x4fd8_64;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
    }
    v2 = this->f0x4fe0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x4fe0_64 = 0;
    this->f0x4fe8_32 = 0;
    sub_14485c230(((struct s_140932030_0 *)(((char *)((void *)this)) + 0x28e0)));
    sub_14485c5f0(((char *)((void *)this)) + 272);
    return ((struct class_146650250 *)((struct class_146650250 *)this))->vf3();
}

uint128_t class_146682ca0::vf5(uint32_t a2)
{
    uint32_t v1, v4, v5;
    struct s_14485ae20_32 *v2;
    struct s_14485ae20_33 *v3;
    uint8_t v6;
    uint128_t v7, v8, v9, v13, v14, v15, v17, v18, v20, v22, v23, v26;
    float v10, v11, v12, v19, v21, v28, v29;
    uint64_t v16, v27;
    uint16_t v24;
    void *v25;
    uint128_t local_78;
    uint8_t local_68[16];

    sub_144ec37c0(&local_78);
    if ((uint8_t)sub_14485b460() == 0) {
        this->f0x5024_32 = a2;
        sub_140932030(((struct s_140932030_0 *)(((char *)((void *)this)) + 0x28e0)), a2, ((struct s_140007f90_1 *)(this->f0x4ed0_64)), ((struct s_140007f90_1 *)(this->f0x4ed8_64)), 1);
    } else {
        v1 = *(uint32_u *)&g_14ab46190;
        sub_14485b470(((struct s_14485b380_0 *)(((char *)((void *)this)) + 272)));
        sub_140c02730(((struct s_140c02760_0 *)(((char *)((void *)this)) + 7600)));
        if (this->f0x5028_8 != 1) {
            v2 = (struct s_14485ae20_32 *)this->f0x4ed0_64;
            v3 = (struct s_14485ae20_33 *)this->f0x4ed8_64;
        } else {
            v4 = this->f0x501c_32;
            if (v4 == 0) {
                v2 = NULL;
            } else {
                v2 = (struct s_14485ae20_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v4, 67);
            }
            v5 = this->f0x5020_32;
            if (v5 == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_14485ae20_33 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v5, 67);
            }
        }
        sub_140932010(((struct s_140932030_0 *)(((char *)((void *)this)) + 0x28e0)), a2, ((struct s_140007f90_1 *)(v2)), ((struct s_140007f90_1 *)(v3)));
        v6 = this->f0x5028_8;
        if (v6 == 0 && this->f0x5014_32 != v1 && v1 == this->f0x5018_32) {
            this->f0x4ecc_8 = ~this->f0x4ecc_8 & 1;
        }
        this->f0x5029_8 = v6;
        v7 = sub_140934440();
        ((void (*)(FD_ANYARGS))sub_14200cdc0)(  &v8);
        ((void (*)(FD_ANYARGS))sub_14200cdf0)(  &v9);
        if (v2 == NULL) {
            v10 = 1.0f;
        } else {
            v10 = v2->f0x4c_f32;
        }
        if (v3 == NULL) {
            v11 = 1.0f;
        } else {
            v11 = as_f32(v3->f0x4c_32);
        }
        v12 = (as_f32((uint32_t)v9) + as_f32((uint32_t)v8)) * 100.0f * f32_fma(v11 - v10, as_f32((uint32_t)v7), v10);
        sub_145213d30(0x6bdea3b2, ~insert128(v9, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32), 0);
        sub_145213d30(0x2812da7a, *(uint32_u *)&g_14ab46208, 0);
        v13 = sub_1450da030(this->f0x1d54_32, this->f0x1d58_32);
        sub_145213d30(0x93c9a4a0, v13, 0);
        sub_145213d30(0xee209383, this->f0x1d6c_32, 0);
        sub_144ec37c0(local_68);
        ((void (*)(FD_ANYARGS))sub_14506f480)(local_68, 0,   &v14);
        sub_145213d30(0x13bc3b24, v14, 0);
        ((void (*)(FD_ANYARGS))sub_140b0f330)(  &v15);
        sub_145213d30(0x9232550e, v15, 0);
        *(uint8_t *)&g_149e70100 = 1;
    }
    v16 = sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    if (__builtin_expect(!!((uint8_t)sub_144f862d0() == 0), 1)) {
        if (*(uint64_u *)&g_14a94d9f8 == 0) goto L_b25;
        if ((uint8_t)sub_144f862f0() == 0) goto L_b25;
    }
    if (!((float)(int64_t)(uint64_t)((uint32_t)v16 - this->f0x5010_32) > *(float_u *)(g_149e700f0 + ((uint64_t)*(uint8_t *)&g_149e700fc << 2)))) {
        v17 = v_fsub32x4(local_78, *(uint128_u *)(((char *)((void *)this)) + 240));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = *(float_u *)(g_149e700e0 + ((uint64_t)*(uint8_t *)&g_149e700ec << 2));
        v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > v19 * v19)) goto L_b25;
    }
    this->f0x4fc0_8 = this->f0x4fc0_8 | 2;
    this->f0x4fd4_8 = this->f0x4fd4_8 | 2;
L_b25:
    v21 = *(float_u *)&g_14ab46224;
    if (this->f0x4fcc_f32 > v21) {
        sub_1450c3c60(((struct s_140223560_0 *)(((char *)((void *)this)) + 0x4fc4)), v21);
    } else if (as_f32((uint32_t)sub_1450da030(this->f0x1d54_32, this->f0x1d58_32)) > 0.0f) {
        sub_1450c3c60(((struct s_140223560_0 *)(((char *)((void *)this)) + 0x4fc4)), v21);
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(((char *)((void *)this)) + 0x4fb0, v21,   &v22);
    sub_145213d30(0xb6749cc4, v22, 0);
    this->f0x5010_32 = v16;
    v23 = local_78;
    *(uint128_t *)(((char *)((void *)this)) + 240) = v23;
    v24 = this->f0x4fe8_16;
    if (v24 != 0) {
        v25 = (void *)this->f0x4fe0_64;
        v26 = 0;
        v27 = 0;
        for (;;) {
            v28 = f32_max_x86(as_f32((uint32_t)v26), *(float_u *)(((char *)(v25)) + (v27 << 2)));
            v23 = insert128(v26, as_u32(v28), 0, 32);
            v27 = v27 + 1;
            if (v24 != v27) {
                v26 = v23;
            } else {
                break;
            }
        }
        if (v28 > 0.0f) {
            v29 = v28 * 8.0f;
            v23 = insert128(v26, as_u32(v29), 0, 32);
            sub_142372400(v29, 1);
            this->f0x4fe8_16 = 0;
            return v23;
        }
    }
    *(uint8_t *)&g_149e70e09 = 0;
    this->f0x4fe8_16 = 0;
    return v23;
}

float class_146682ca0::vf7()
{
    return sub_14485b440(((struct s_14485b380_0 *)(((char *)((void *)this)) + 272)));
}

struct s_140196350_32 *class_146682ca0::vf17(struct s_140196350_32 *a2, struct s_1404fb5e0_3 *a3)
{
    uint64_t v1, v2;
    uint32_t v3;
    int32_t v4;
    void *v5, *v6, *v7, *v8;
    uint32_t local_3c;

    if ((uint8_t)sub_1454bfbc0(a3, a3->f0x164_32, &local_3c) == 0) {
        a2->f0x0_32 = *(uint32_u *)&g_14ab4344c;
        a2->f0x4_32 = 0xffffffff;
    } else {
        if (local_3c == 0x3eb73ca) {
            v1 = *(uint64_u *)&g_14ab7ef38;
            v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v2;
            v3 = (uint32_t)v2 & 0x7fffffff;
            v4 = v3 - (uint32_t)(((uint64_t)v3 * 0x5ac5242b) >> 39) * 361;
            sub_14485b380(((struct s_14485b380_0 *)(((char *)((void *)this)) + 272)), a2, (uint32_t)v4);
            v5 = (void *)sub_144da31b0(((struct s_140837590_37 *)(a3)));
            if (v5 != NULL) {
                v6 = *(ptr_u *)v5;
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v6, 3))(v5, 0x7afe0f26, v6)   != 0) {
                    sub_1448496d0((uint32_t)v4);
                    v7 = (void *)sub_144da31b0(((struct s_140837590_37 *)(a3)));
                    v8 = *(ptr_u *)v7;
                    VTCALL(v8, 3)(v7, 0xd1aa3baa, v8);
                    return a2;
                }
            }
        }
        sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
    }
    return a2;
}

void sub_14485b380(struct s_14485b380_0 *a1, struct s_14485b380_1 *a2, uint32_t a3)
{
    uint64_t v1, v5, v6;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v4, v7, v8;

    v1 = sub_1448496d0(a3);
    v2 = (struct s_1451fcd90_0 *)a1->f0x1bd8_64;
    v3 = *(uint32_u *)(g_146682c60 + ((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + (uint64_t)(uint32_t)v1 * 196 + 4496) << 2));
    v4 = (uint32_t)sub_1451fcdb0(v2);
    if (v4 == 0) {
        a2->f0x0_64 = 0xffffffffffffffff;
        return;
    }
    if (v2 == NULL) {
        a2->f0x0_64 = 0xffffffffffffffff;
        return;
    }
    v5 = 0;
    v6 = v4 - 1;
    do {
        v7 = (uint32_t)(v5 + v6) >> 1;
        v8 = (uint32_t)sub_1451fcd90(v2, v7);
        if (v8 < v3) {
            v5 = v7 + 1;
        } else {
            if (v8 <= v3) {
                sub_145213f90(a2, v2, a1->f0x1be4_32, v7); return;
            }
            v6 = v7 - 1;
        }
    } while ((int32_t)v5 <= (int32_t)v6);
    a2->f0x0_64 = 0xffffffffffffffff;
    return;
}

float sub_14485b440(struct s_14485b440_0 *a1)
{
    float v1;

    v1 = *(float_u *)&g_14ab46204;
    a1->f0x1c92_8 = v1 >= 0.05f;
    return v1;
}

int8_t sub_14485b460(void)
{
    return *(uint64_u *)&g_14ab43660 == 0;
}

void sub_14485b470(struct s_14485b470_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3, v4, v5;

    v1 = *(ptr_u *)&g_14ab45eb8;
    v2 = (uint64_t)*(uint32_u *)&g_14ab46190 * 56;
    v3 = (*(uint32_u *)(((char *)(v1)) + (uint64_t)*(uint32_u *)&g_14ab46194 * 56) == 0x75a9e268) | (*(uint32_u *)(((char *)(v1)) + v2) == 0x75a9e268);
    a1->f0x1c90_8 = v3;
    v4 = a1->f0x1c91_8;
    if (v3 != 0) {
        if (v4 != 0) {
            v5 = 1;
            a1->f0x1c91_8 = v5;
            return;
        }
    } else if (v4 == 0) {
        v5 = 0;
        a1->f0x1c91_8 = v5;
        return;
    }
    sub_145375520(((struct s_1406bbcc0_0 *)(a1)));
    sub_1406bbcc0(((struct s_1406bbcc0_0 *)(a1)));
    v5 = a1->f0x1c90_8;
    a1->f0x1c91_8 = v5;
    return;
}

int32_t sub_14485b4f0(struct s_14485b4f0_0 *a1, struct s_14485b4f0_1 *a2)
{
    float v1, v2;
    uint32_t v3;

    v1 = a1->f0x14_f32;
    v2 = a2->f0x14_f32;
    if (v1 > v2) {
        v3 = 1;
    } else {
        if (__builtin_expect(!!(!(v2 > v1)), 0)) {
            return 0;
        }
        v3 = 0xffffffff;
    }
    return v3;
}

void sub_14485b520(struct s_14485b520_0 *a1, struct s_14485b520_1 *a2, uint64_t a3, struct s_14485b520_3 *a4)
{
    float v1, v12, v13, v14, v18;
    struct s_14485b520_32 *v2;
    void *v3, *v5, *v6, *v7, *v15, *v16;
    struct s_1451083a0_0 *v4;
    struct s_14485b520_33 *v8;
    uint128_t v9, v10, v11;
    struct s_14485b520_34 *v17;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (((a4 == NULL) | ((a3 == 0) | (a2 == NULL))) != 0) {
        return;
    }
    v1 = a4->f0x64_f32;
    v2 = (struct s_14485b520_32 *)sub_144da31b0(a2);
    v3 = (void *)(v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    sub_145020110(((struct s_14501fd90_1 *)(v3)), &local_78, 1);
    v4 = (struct s_1451083a0_0 *)sub_1407603d0(a2->f0x28_32, (uint16_t)a2->f0x30_32, a2->f0x2c_32);
    if (v4 != NULL) {
        sub_1451083a0(v4, a3, ((struct s_140256780_32 *)(a4)), 1);
    }
    v5 = (void *)sub_144da31b0(a2);
    v6 = *(ptr_u *)v5;
    VTCALL(v6, 3)(v5, 0x2d898a9, v6);
    v7 = (void *)sub_144da31b0(a2);
    sub_144ec37c0(&local_58);
    v8 = (struct s_14485b520_33 *)sub_144da31b0(a2);
    sub_145272b00(((void *)(v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0))), &local_68);
    v9 = v_fsub32x4(local_68, local_58);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13);
    VCALL(v7, 3)(v7, 0x9c3ded8c, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(v14 * v12), 0, 32), insert128(0xbf000000, as_u32(v14), 0, 32));
    if (*(uint8_t *)&g_149e70e30 == 1) {
        v1 = as_f32((uint32_t)sub_1448584c0(v1, 0));
    }
    v15 = (void *)sub_144da31b0(a2);
    v16 = *(ptr_u *)v15;
    VTCALL(v16, 3)(v15, 0x405c5c4a, v16);
    v17 = (struct s_14485b520_34 *)sub_144da31b0(a2);
    v18 = as_f32((as_u32(v1) & 0x7fffff) | 0x3f800000);
    sub_144e63040(((void *)(v17->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v18, f32_fma(v18, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v1) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))); return;
}

void sub_14485b7d0(void *a1, struct s_14485b7d0_1 *a2, void *a3, uint64_t a4)
{
    void *v1, *v4, *v6, *v8, *v9;
    uint32_t v2, v3, v7;
    uint64_t v5;

    v1 = ((char *)(a1)) + (int64_t)(int32_t)a4 * 1280;
    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v1)) + 5952) != 0), 0)) {
        sub_145e73b10(a1, (uint32_t)a4, 0);
        a4 = (uint32_t)a4;
    }
    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v1)) + 6272) != 0), 0)) {
        sub_145e73b10(a1, (uint32_t)a4, 1);
        a4 = (uint32_t)a4;
    }
    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v1)) + 6592) != 0), 0)) {
        sub_145e73b10(a1, (uint32_t)a4, 2);
        a4 = (uint32_t)a4;
    }
    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v1)) + 6912) != 0), 0)) {
        sub_145e73b10(a1, (uint32_t)a4, 3);
    }
    v2 = a2->f0x1a0_32;
    if (v2 == 4) {
        return;
    }
    v3 = v2 + 1;
    a2->f0x1a0_32 = v3;
    v4 = ((char *)((void *)a2)) + (int64_t)v2 * 104;
    *(ptr_u *)v4 = a3;
    *(uint32_u *)(((char *)(v4)) + 88) = 0;
    *(uint32_u *)(((char *)(v4)) + 96) = 0;
    if (v2 != 3) {
        v5 = (int64_t)v2 + 2;
        a2->f0x1a0_32 = v5;
        v6 = ((char *)((void *)a2)) + (int64_t)v3 * 104;
        *(ptr_u *)v6 = a3;
        *(uint32_u *)(((char *)(v6)) + 88) = 0;
        *(uint32_u *)(((char *)(v6)) + 96) = 0;
        if ((uint32_t)v5 != 4) {
            v7 = v2 + 3;
            a2->f0x1a0_32 = v7;
            v8 = ((char *)((void *)a2)) + v5 * 104;
            *(ptr_u *)v8 = a3;
            *(uint32_u *)(((char *)(v8)) + 88) = 0;
            *(uint32_u *)(((char *)(v8)) + 96) = 0;
            if (v2 != 1) {
                a2->f0x1a0_32 = v2 + 4;
                v9 = ((char *)((void *)a2)) + (int64_t)v7 * 104;
                *(ptr_u *)v9 = a3;
                *(uint32_u *)(((char *)(v9)) + 88) = 0;
                *(uint32_u *)(((char *)(v9)) + 96) = 0;
            }
        }
    }
    return;
}

void sub_14485b970(struct s_14485b970_0 *a1, struct s_140221f20_1 *a2, struct s_14485b970_2 *a3, struct s_14485b970_3 *a4, uint64_t a5)
{
    struct s_14485b970_32 *v1;
    uint32_t v2, v4, v7;
    float v3, v10, v11;
    struct s_144dece10_1 *v5;
    struct s_14485b970_33 *v6;
    uint64_t v8, v9, v12, v13;
    uint8_t local_400[7];
    uint128_t local_3f8;
    uint8_t local_3e8[72];
    uint8_t local_3a0[680];
    uint8_t local_6e[38];

    v1 = (struct s_14485b970_32 *)a5;
    v2 = *(uint32_u *)&g_14aa31a7c;
    v3 = *(float_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x808_32 << 4) + ((int64_t)(int32_t)v1->f0x10_32 << 2) + 1456);
    v4 = (uint32_t)sub_144e66270(a3->f0x74_32);
    if (v4 == 0xe38fcf16) {
        return;
    }
    if (v4 == 0 || !(v3 >= a4->f0x40_f32)) {
        return;
    }
    if (v2 < *(uint32_u *)&g_149e7080c) {
        return;
    }
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v5 == NULL) {
        return;
    }
    sub_144dece10(local_3e8, v5);
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_3e8, *(uint16_u *)&local_3e8[2]) == 0) {
        return;
    }
    v6 = (struct s_14485b970_33 *)sub_140221da0();
    if (v6 != NULL) {
        sub_140222100(v6, 0, 20.0f, 0, 500);
        local_3f8 = *(uint128_t *)v1;
        sub_1451c5ee0(v6, &local_3f8);
        sub_140221f20(v6, a2, v1->f0x20_32);
        v6->f0xbd7_8 = v6->f0xbd7_8 | 0xa;
        v6->f0xbd5_8 = 2;
    }
    *(uint32_u *)local_400 = 0;
    *(uint16_u *)&local_400[4] = 0xffff;
    *(uint8_t *)&local_400[6] = 15;
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
    *(uint128_t *)local_3e8 = *(uint128_t *)v1;
    *(ptr_u *)&local_3a0[672] = v6;
    *(uint32_u *)&local_3a0[260] = 0;
    v7 = *(uint32_u *)&local_3e8[68];
    if (v7 != 0) {
        v8 = (uint64_t)local_3a0;
        v9 = (uint64_t)v7 << 3;
        do {
            if (*(uint32_u *)v8 == 0x405c5c4a) {
                *(float_u *)(v8 + 4) = v3;
                goto L_b15;
            }
            v8 = v8 + 8;
            v9 = v9 - 8;
        } while (v9 != 0);
    }
    sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0x405c5c4a, v3, 1);
L_b15:
    sub_140203990(((struct class_1465fb480 *)(&g_14a9ecd60)), a3->f0x74_64, ((struct s_1409d8bb0_32 *)(local_400)), local_3e8);
    if (sub_144da31b0(((struct s_140837590_37 *)(local_400))) != 0) {
        v10 = (float)(int64_t)(uint64_t)a4->f0x48_32;
        v11 = (float)(int64_t)(uint64_t)a4->f0x44_32;
        v12 = *(uint64_u *)&g_14ab7ef38;
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v13;
        *(uint32_u *)&g_149e7080c = v2 + (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fffff), (v10 - v11) * 1.1920929e-7f, v11));
    }
    sub_144de1380(local_6e);
    return;
}

int8_t sub_14485bba0(struct s_14485bba0_0 *a1, struct s_14485bba0_1 *a2)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v6;

    v1 = a1->f0x50_32;
    if ((uint32_t)v1 != a2->f0x50_32) {
        return 0;
    }
    v2 = 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (int64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(((char *)((void *)a2)) + (v4 << 3));
        v6 = 0;
        while (*(uint64_u *)(((char *)((void *)a1)) + v6) != v5) {
            v6 = v6 + 8;
            if (v3 == v6) {
                return 0;
            }
        }
        v4 = v4 + 1;
    } while (v4 != (uint32_t)v1);
    return v2;
}

int32_t sub_14485bbf0(struct s_14485bbf0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x68_8;
    v2 = v1 == 0 ? 0 : (uint32_t)(uint8_t)(v1 - 1);
    a1->f0x68_8 = v2;
    return v2;
}

struct s_14485bc10_16 *sub_14485bc10(void *a1)
{
    struct s_14485bc10_16 *v1;
    uint128_t local_28;

    v1 = (struct s_14485bc10_16 *)sub_140221da0();
    if (v1 != NULL) {
        sub_140222100(v1, 0, 20.0f, 0, 500);
        local_28 = *(uint128_t *)a1;
        sub_1451c5ee0(v1, &local_28);
        v1->f0xbd5_8 = 3;
        v1->f0xbd7_8 = v1->f0xbd7_8 | 0xa;
        sub_140301bb0(v1, 0.0f);
    }
    return v1;
}

void sub_14485bc80(struct s_14485bc80_0 *a1)
{
    struct s_14485bc80_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5;
    uint32_t local_1c;

    v1 = (struct s_14485bc80_32 *)a1->f0x9a0_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x4_32 & 3) != 1) {
        return;
    }
    if ((uint32_t)sub_144e66270(v1->f0x8_32) == 0 || a1->f0xb18_32 < 0xfffffffe) {
        return;
    }
    v2 = *(uint64_u *)&g_14ab7ef38;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v3;
    if (!(0.5f > (float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.1920929e-7f)) {
        sub_1453cee00(&local_1c, *(uint8_t *)&g_149e70040 == 0 ? (uint32_t)0 : 0x8d8976f4, 1);
        v4 = (uint64_t)local_1c | 0xffffffff00000000;
    } else {
        v4 = *(uint64_u *)(a1->f0x9a0_64 + 8);
    }
    v5 = a1->f0xb08_32;
    if (__builtin_expect(!!(v5 != (uint32_t)sub_144e66270((uint32_t)v4)), 0)) {
        sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2816)), v4); return;
    }
    return;
}

int8_t sub_14485bd80(float a1)
{
    return *(float_u *)(g_149e70058 + ((uint64_t)*(uint8_t *)&g_149e70064 << 2)) > a1;
}

void sub_14485bda0(struct s_14485bda0_0 *a1, void *a2)
{
    int32_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v21, v24, v25, v28;
    uint128_t v3, v18;
    void *v4, *v17, *v19, *v27, *v31;
    uint8_t v16;
    struct s_1451fcd90_0 *v20;
    uint64_t v22, v23, v26, v30;
    struct s_14485bc10_16 *v29;
    uint8_t local_458[24];
    uint8_t local_440[8];
    uint32_t local_438;
    uint32_t local_430;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[756];
    uint8_t local_7e[30];

    local_408 = *(uint128_t *)a2;
    v1 = f32_to_i64_trunc(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2648)), sub_14485c160(&local_408))));
    v2 = v1 < 5000 ? v1 : 5000;
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
    v3 = *(uint128_t *)a2;
    *(ptr_u *)&local_458[16] = a2;
    *(uint128_t *)local_3f8 = v3;
    *(uint32_u *)&local_3f8[752] = v2;
    *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 2;
    v4 = ((char *)((void *)a1)) + 1696;
    v5 = sub_144da31b0(((struct s_140837590_37 *)(v4))) == 0 ? (uint32_t)0 : 12;
    v6 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1760))) != 0 ? v5 : 1;
    v7 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1824))) != 0 ? v6 : 2;
    v8 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1888))) != 0 ? v7 : 3;
    v9 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1952))) != 0 ? v8 : 4;
    v10 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 2016))) != 0 ? v9 : 5;
    v11 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 2080))) != 0 ? v10 : 6;
    v12 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 2144))) != 0 ? v11 : 7;
    v13 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 2208))) != 0 ? v12 : 8;
    v14 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 2272))) != 0 ? v13 : 9;
    v15 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 2336))) != 0 ? v14 : 10;
    v16 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 2400))) != 0 ? v15 : 11;
    if (v16 > 11) {
        sub_144de1380(local_7e);
        return;
    }
    v17 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 5))(v17)   == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0x26a84834,   &v18);
    } else {
        v18 = 0xc2c80000;
    }
    *(uint32_u *)&local_7e[18] = v18;
    *(uint8_t *)&local_7e[29] = *(uint8_t *)&local_7e[29] | 4;
    v19 = ((char *)(v4)) + ((uint32_t)v16 << 6);
    sub_144edcae0(((char *)(v19)) + 36, 0.25f);
    *(uint32_u *)(((char *)(v19)) + 40) = v18;
    v20 = (struct s_1451fcd90_0 *)a1->f0xb00_64;
    *(uint32_u *)&local_458[12] = *(uint32_u *)&g_14aa31a7c;
    v21 = (uint32_t)sub_1451fcdb0(v20);
    if (__builtin_expect(!!(v21 != 0 && v20 != NULL), 1)) {
        v22 = 0;
        v23 = v21 - 1;
        do {
            v24 = (uint32_t)(v22 + v23) >> 1;
            v25 = (uint32_t)sub_1451fcd90(v20, v24);
            if (v25 < 0x7e20602) {
                v22 = v24 + 1;
            } else {
                if (v25 == 0x7e20602) {
                    sub_145213f90(((struct s_140196350_32 *)(local_458)), v20, a1->f0xb0c_32, v24);
                    goto L_b14;
                }
                v23 = v24 - 1;
            }
        } while ((int32_t)v22 <= (int32_t)v23);
    }
    *(uint64_u *)local_458 = 0xffffffffffffffff;
L_b14:
    v26 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(local_458)), ((struct s_140196350_32 *)(local_440)));
    v27 = *(ptr_u *)&local_458[16];
    if (*(uint32_u *)local_440 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_440 = v26 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_440)), ((struct s_140196350_32 *)(&local_430)));
        v28 = local_430;
        sub_145213ee0(((struct s_140196350_32 *)(local_458)), ((struct s_140196350_32 *)(&local_438)));
        if (v28 != local_438) {
            local_418 = *(uint128_t *)v27;
            v29 = (struct s_14485bc10_16 *)sub_14485bc10(&local_418);
            v30 = *(uint64_u *)local_458;
            *(ptr_u *)&local_3f8[744] = v29;
            sub_1404a75b0(((struct class_1465fb480 *)(&g_14aa46bb0)), v30, ((struct s_1409d8bb0_32 *)(v19)), ((uint64_t)(local_3f8)));
        }
    }
    *(uint32_u *)(((char *)(v19)) + 32) = *(uint32_u *)&local_458[12];
    *(uint128_t *)(((char *)(v19)) + 16) = *(uint128_t *)v27;
    v31 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v19)));
    if (v31 != NULL) {
        local_428 = *(uint128_t *)v27;
        sub_14485c160(&local_428);
        VCALL(v31, 3)(v31, 0xef99a82f);
    }
    *(uint32_u *)(((char *)(v19)) + 8) = v2;
    sub_144de1380(local_7e);
    return;
}

uint128_t sub_14485c160(void *a1)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint128_t local_28;

    sub_144ec37c0(&local_28);
    v1 = v_fsub32x4(*(uint128_t *)a1, local_28);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
}

void sub_14485c1e0(struct s_144f86e10_0 *a1, uint32_t a2)
{
    uint8_t local_20[20];

    *(uint64_u *)local_20 = 0;
    *(uint64_u *)&local_20[8] = 0xffffffff00000000;
    *(uint32_u *)&local_20[16] = 0;
    if ((uint8_t)sub_141c9f780(((struct s_141c9f780_0 *)(local_20)), a2) != 0) {
        sub_141cd6500(a1, local_20);
    }
    return;
}

void sub_14485c230(struct s_14485c230_0 *a1)
{
    struct s_145eb1860_0 *v1;
    void *v2, *v3;
    struct s_1409519a0_0 *v4;
    struct s_1409519a0_0 *v5;
    struct s_1409519a0_0 *v6;
    struct s_1409519a0_0 *v7;
    struct s_1409519a0_0 *v8;
    struct s_1409519a0_0 *v9;
    struct s_1409519a0_0 *v10;
    struct s_1409519a0_0 *v11;

    v1 = (struct s_145eb1860_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145eb1860(v1, 0);
    }
    v2 = ((char *)((void *)a1)) + 9360;
    sub_145f2bc50(((struct s_145f2bc50_0 *)(((char *)((void *)a1)) + 9200)));
    sub_145f2bc50(((struct s_145f2bc50_0 *)(v2)));
    sub_145f2bc50(((struct s_145f2bc50_0 *)(((char *)((void *)a1)) + 9240)));
    sub_145f2bc50(((struct s_145f2bc50_0 *)(((char *)((void *)a1)) + 9400)));
    sub_145f2bc50(((struct s_145f2bc50_0 *)(((char *)((void *)a1)) + 9280)));
    sub_145f2bc50(((struct s_145f2bc50_0 *)(((char *)((void *)a1)) + 9440)));
    sub_145f2bc50(((struct s_145f2bc50_0 *)(((char *)((void *)a1)) + 9320)));
    sub_145f2bc50(((struct s_145f2bc50_0 *)(((char *)((void *)a1)) + 9480)));
    v3 = ((char *)((void *)a1)) + 8224;
    sub_140934540(((struct s_140934540_0 *)(((char *)((void *)a1)) + 5664)));
    sub_140934540(((struct s_140934540_0 *)(((char *)((void *)a1)) + 5984)));
    sub_140934540(((struct s_140934540_0 *)(((char *)((void *)a1)) + 6304)));
    sub_140934540(((struct s_140934540_0 *)(((char *)((void *)a1)) + 6624)));
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1409519a0(v4, 1, 0x7585d45d);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 8240) = 0;
    a1->f0x2040_64 = 0x4cbebc2000000000;
    a1->f0x2048_64 = 0;
    a1->f0x2050_32 = 0xffffffff;
    a1->f0x2060_8 = 0;
    v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 8304)));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1409519a0(v5, 1, 0x7585d45d);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 8320) = 0;
    a1->f0x2090_64 = 0x4cbebc2000000000;
    a1->f0x2098_64 = 0;
    a1->f0x20a0_32 = 0xffffffff;
    a1->f0x20b0_8 = 0;
    v6 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 8384)));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1409519a0(v6, 1, 0x7585d45d);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 8400) = 0;
    a1->f0x20e0_64 = 0x4cbebc2000000000;
    a1->f0x20e8_64 = 0;
    a1->f0x20f0_32 = 0xffffffff;
    a1->f0x2100_8 = 0;
    v7 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 8464)));
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_1409519a0(v7, 1, 0x7585d45d);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 8480) = 0;
    a1->f0x2130_64 = 0x4cbebc2000000000;
    a1->f0x2138_64 = 0;
    a1->f0x2140_32 = 0xffffffff;
    a1->f0x2150_8 = 0;
    sub_140934540(((struct s_140934540_0 *)(((char *)((void *)a1)) + 6944)));
    sub_140934540(((struct s_140934540_0 *)(((char *)((void *)a1)) + 7264)));
    sub_140934540(((struct s_140934540_0 *)(((char *)((void *)a1)) + 7584)));
    sub_140934540(((struct s_140934540_0 *)(((char *)((void *)a1)) + 7904)));
    v8 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 8544)));
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_1409519a0(v8, 1, 0x7585d45d);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 8560) = 0;
    a1->f0x2180_64 = 0x4cbebc2000000000;
    a1->f0x2188_64 = 0;
    a1->f0x2190_32 = 0xffffffff;
    a1->f0x21a0_8 = 0;
    v9 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 8624)));
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_1409519a0(v9, 1, 0x7585d45d);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 8640) = 0;
    a1->f0x21d0_64 = 0x4cbebc2000000000;
    a1->f0x21d8_64 = 0;
    a1->f0x21e0_32 = 0xffffffff;
    a1->f0x21f0_8 = 0;
    v10 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 8704)));
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_1409519a0(v10, 1, 0x7585d45d);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 8720) = 0;
    a1->f0x2220_64 = 0x4cbebc2000000000;
    a1->f0x2228_64 = 0;
    a1->f0x2230_32 = 0xffffffff;
    a1->f0x2240_8 = 0;
    v11 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 8784)));
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_1409519a0(v11, 1, 0x7585d45d);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 8800) = 0;
    a1->f0x2270_64 = 0x4cbebc2000000000;
    a1->f0x2278_64 = 0;
    a1->f0x2280_32 = 0xffffffff;
    a1->f0x2290_8 = 0;
    return;
}

void sub_14485c5f0(void *a1)
{
    sub_14485c620(((struct s_140004c80_0 *)(((char *)(a1)) + 904)));
    sub_14485c620(((struct s_140004c80_0 *)(((char *)(a1)) + 8))); return;
}

void sub_14485c620(struct s_144f86de0_0 *a1)
{
    sub_144f86de0(a1);
    sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 56)));
    sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 112)));
    sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 168)));
    sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 224)));
    sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 280)));
    sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 336)));
    sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 392)));
    sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 448)));
    sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 504)));
    sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 560)));
    sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 616)));
    sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 672)));
    sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 728)));
    sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 784)));
    sub_144f86de0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 840))); return;
}

void sub_14485c6f0(void)
{
    uint64_t v1, v2;
    struct s_1450cb0e0_0 *v3;

    v1 = 0;
    do {
        *(ptr_u *)(g_14aa551f0 + v1) = (void *)&g_1466e58b0;
        v2 = v1 + (uint64_t)g_14aa55220;
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1450cb0e0(v3, ((void *)(v2)));
        }
        *(uint64_u *)v2 = 0;
        v1 = v1 - 88;
    } while (v1 != -3520);
    return;
}

struct class_1466e58b0 *class_1466e58b0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1466e58b0_vtbl *)((void *)&g_1466e58b0));
    v1 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t class_1466e58b0::vf1()
{
    struct s_142aa6c00_0 *v1;
    struct s_14485c7a0_32 *v2;
    struct s_14485c7a0_33 *v3, *v5;
    uint32_t v4, v7, v8, v9;
    struct s_14485c7a0_34 *v6;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = ((struct s_14098f600_0 *)(*(ptr_u *)&g_14ab739c0));
    local_20 = this->f0x10_32;
    v2 = (struct s_14485c7a0_32 *)sub_142aa6c00(v1, &local_20);
    if (v2 == NULL) {
        sub_142aa5b70(&local_1c, &local_20);
        if (local_1c != 0) {
            sub_140a410b0(((char *)((void *)this)) + 48, ((struct s_1400016d0_33 *)(sub_142aa6350(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), &local_20, &local_1c, 0))));
            v3 = (struct s_14485c7a0_33 *)this->f0x30_64;
            if (v3 != NULL) {
                v3->f0x1c4_32 = (uint32_t)sub_1411c66f0(((void *)(this->f0x8_64)));
            }
        }
    } else {
        v4 = v2->f0x1c4_32;
        if (v4 != 0) {
            if (v4 == (uint32_t)sub_1411c66f0(((void *)(this->f0x8_64)))) {
                sub_140a410b0(((char *)((void *)this)) + 48, ((struct s_1400016d0_33 *)(v2)));
            }
        }
    }
    v5 = (struct s_14485c7a0_33 *)this->f0x30_64;
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    this->f0x38_32 = v5->f0x30_16;
    v6 = (struct s_14485c7a0_34 *)v5->f0x108_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x28_16;
    }
    this->f0x3c_32 = v7;
    if ((int32_t)v5->f0x19c_32 > 1) {
        v8 = v5->f0x1e4_32;
    } else if ((v5->f0x218_8 & 2) == 0) {
        v8 = 0xffffffff;
    } else {
        v8 = v5->f0x1e4_32;
    }
    this->f0x40_32 = v8;
    v9 = v5->f0x188_32;
    this->f0x54_32 = v9;
    return v9;
}

int8_t class_1466e58b0::vf2()
{
    uint64_t v1, v4, v6;
    struct s_14485c8a0_32 *v2, *v5;
    uint8_t v3, v11, v12;
    struct s_14485c8a0_33 *v7;
    uint32_t v8, v9, v10;

    if (this->f0x44_8 == 0) {
        if (this->f0x28_8 == 0) {
            v1 = sub_14485ca90(((struct s_14003ef50_32 *)(this->f0x30_64)));
            this->f0x44_8 = v1;
        }
    } else {
        v2 = (struct s_14485c8a0_32 *)this->f0x30_64;
        if ((uint8_t)sub_14485cab0(v2) == 0) {
            v3 = 0;
            this->f0x44_8 = v3;
        } else {
            v4 = sub_14485cad0(v2);
            this->f0x44_8 = v4;
        }
    }
    v5 = (struct s_14485c8a0_32 *)this->f0x30_64;
    if (!(v5 == NULL)) {
        this->f0x38_32 = v5->f0x30_16;
        v7 = (struct s_14485c8a0_33 *)v5->f0x108_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = v7->f0x28_16;
        }
        this->f0x3c_32 = v8;
        this->f0x4c_32 = (uint32_t)sub_14485caf0(v5);
        this->f0x50_32 = (uint32_t)sub_14485cb00(v5);
        if ((int32_t)v5->f0x19c_32 > 1) {
            v9 = v5->f0x1e4_32;
        } else if ((v5->f0x218_8 & 2) == 0) {
            v9 = 0xffffffff;
        } else {
            v9 = v5->f0x1e4_32;
        }
        this->f0x40_32 = v9;
        v10 = v5->f0x19c_32;
        v6 = sub_1450e54a0(v10, v5->f0x218_8, 1);
        this->f0x45_8 = v6;
        this->f0x46_8 = ((v5->f0x218_8 & 0x10) >> 4) & (v10 == 7);
    } else {
        this->f0x40_32 = 0xffffffff;
        this->f0x45_16 = 0;
        v6 = 0;
    }
    v12 = (this->f0x47_8 | (uint8_t)v6) & 1;
    v11 = (uint8_t)v6 ^ 1;
    this->f0x47_8 = v12;
    this->f0x48_8 = v12 != 0 ? (uint32_t)v11 : 0;
    return v11;
}

int32_t class_1466e58b0::vf3()
{
    struct s_1452dfd90_0 *v1;

    this->f0x38_64 = 0xffffffffffffffff;
    this->f0x40_32 = 0xffffffff;
    if (__builtin_expect(!!(this->f0x30_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)this->f0x30_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)this)) + 48);
        }
        this->f0x30_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x48_16 = 256;
    this->f0x44_32 = 0;
    this->f0x4c_64 = 0;
    this->f0x54_32 = 0;
    return 0;
}

int8_t class_1466e58b0::vf5()
{
    return this->f0x45_8;
}

int32_t class_1466e58b0::vf6()
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2;
    struct s_14485ca30_32 *v4;
    uint32_t local_1c;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((int32_t)this->f0x20_32 < 1) {
        return v1;
    }
    v2 = sub_1411c66f0(((void *)(this->f0x8_64)));
    sub_1454bfed0(&local_1c, (uint32_t)v2);
    v3 = local_1c;
    if (v3 == 0) {
        return v1;
    }
    v4 = (struct s_14485ca30_32 *)sub_144f61f30(v3);
    if (v4 != NULL && v4->f0x344_8 != 7 && (this->f0x49_8 != 1 || this->f0x48_8 == 0)) {
        v1 = 0;
    }
    return v1;
}

int8_t sub_14485ca90(struct s_1417aa730_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_1417aa730(a1);
        v1 = (uint32_t)v2 == 1;
    }
    return v1;
}

int8_t sub_14485cab0(struct s_14485cab0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (int32_t)a1->f0x19c_32 > 2;
}

int8_t sub_14485cad0(struct s_14485cad0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (int32_t)a1->f0x19c_32 > 4;
}

int32_t sub_14485caf0(struct s_14485caf0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x19c_32;
}

int32_t sub_14485cb00(struct s_14485cb00_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return sub_1458276d0(a1->f0x19c_32, a1->f0x218_8);
    }
    return 0;
}

void *sub_14485cb20(void)
{
    void *v1, *v2, *v3, *v5, *v6, *v7;
    uint64_t v4, v9;
    uint32_t v8;
    struct s_1450cb0e0_0 *v10;

    v1 = (void *)&g_14aa54488;
    for (;;) {
        v2 = ((char *)(v1)) - 96;
        *(ptr_u *)v2 = (void *)&g_1466e57b0;
        *(uint32_u *)(((char *)(v1)) - 12) = 0;
        v3 = ((char *)(v1)) - 8;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)(((char *)(v1)) - 16) = 0;
        *(uint64_u *)v3 = 0;
        v5 = ((char *)(v1)) - 24;
        v6 = *(ptr_u *)v5;
        v7 = ((char *)(v1)) - 28;
        v8 = *(uint32_u *)v7;
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 3;
            do {
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
                if (v10 != NULL) {
                    sub_1450cb0e0(v10, v6);
                }
                *(uint64_u *)v6 = 0;
                v6 = ((char *)(v6)) + 8;
                v9 = v9 - 8;
            } while (v9 != 0);
            v6 = *(ptr_u *)v5;
        }
        *(uint32_u *)v7 = 0;
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        *(uint32_u *)(((char *)(v1)) - 32) = 0;
        *(uint64_u *)v5 = 0;
        if ((uint64_t)v1 != 0x14aa538e8) {
            v1 = v2;
        } else {
            break;
        }
    }
    return v2;
}

void sub_14485cbf0(struct s_14485cbf0_0 *a1)
{
    a1->f0x7b_8 = 1;
    return;
}

void sub_14485cc00(struct s_14485cc00_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 == a1->f0x8_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 8)), v2);
        v3 = a1->f0xc_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x10_64;
    a1->f0xc_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    return;
}

uint64_t sub_14485cc70(struct s_14485cc70_0 *a1, struct class_146682a00 *a2)
{
    uint64_t v1;

    a1->f0x70_8 = 1;
    v1 = sub_14485cca0(((struct s_1417bb0c0_0 *)(a1)), 0x18854ccc, a2);
    a1->f0x79_8 = 1;
    return v1;
}

uint64_t sub_14485cca0(struct s_14485cca0_0 *a1, uint32_t a2, void *a3)
{
    a1->f0x10_32 = a2;
    a1->f0x18_64 = (uint64_t)a3;
    sub_1417bb0c0(a1);
    return VCALL(a1, 1)(a1);
}

uint64_t sub_14485ccd0(void)
{
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa52600))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa52560))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa524c0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa52420))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa52380))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa522e0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa52240))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa521a0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa52100))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa52060))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51fc0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51f20))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51e80))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51de0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51d40))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51ca0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51c00))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51b60))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51ac0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51a20))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51980))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa518e0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51840))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa517a0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51700))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51660))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa515c0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51520))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51480))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa513e0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51340))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa512a0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51200))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51160))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa510c0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa51020))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50f80))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50ee0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50e40))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50da0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50d00))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50c60))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50bc0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50b20))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50a80))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa509e0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50940))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa508a0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50800))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50760))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa506c0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50620))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50580))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa504e0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50440))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa503a0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50300))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50260))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa501c0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50120))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa50080))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4ffe0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4ff40))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4fea0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4fe00))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4fd60))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4fcc0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4fc20))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4fb80))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4fae0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4fa40))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4f9a0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4f900))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4f860))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4f7c0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4f720))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4f680))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4f5e0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4f540))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4f4a0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4f400))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4f360))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4f2c0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4f220))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4f180))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4f0e0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4f040))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4efa0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4ef00))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4ee60))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4edc0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4ed20))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4ec80))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4ebe0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4eb40))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4eaa0))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4ea00))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4e960))->dtor();
    ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4e8c0))->dtor();
    return ((struct class_1466e5830 *)((struct class_1466e5830 *)&g_14aa4e820))->dtor();
}

uint64_t class_1466e5830::dtor()
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2;

    this->vt = ((struct class_1466e5830_vtbl *)((void *)&g_1466e5830));
    v1 = (struct s_1450cb0e0_0 *)this->f0x48_64;
    if (v1 == NULL) {
        v2 = (uint64_t)&g_1466e5830;
    } else {
        v2 = sub_1450cb0e0(v1, ((char *)((void *)this)) + 72);
    }
    this->f0x48_64 = 0;
    return v2;
}

struct class_1466e5830 *class_1466e5830::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

int8_t class_1466e5830::vf5()
{
    return sub_1458625c0(this);
}

int8_t sub_14485d210(uint32_t a1)
{
    struct s_14485d210_32 *v1;
    uint64_t v2;

    if (*(uint32_u *)&g_14aaeffc4 != a1) {
        if (*(uint32_u *)&g_14aaf0224 != a1) {
            if (*(uint32_u *)&g_14aaf0484 != a1) {
                if (*(uint32_u *)&g_14aaf06e4 != a1) {
                    if (*(uint32_u *)&g_14aaf0944 != a1) {
                        if (*(uint32_u *)&g_14aaf0ba4 != a1) {
                            if (*(uint32_u *)&g_14aaf0e04 != a1) {
                                if (*(uint32_u *)&g_14aaf1064 != a1) {
                                    if (*(uint32_u *)&g_14aaf12c4 != a1) {
                                        if (*(uint32_u *)&g_14aaf1524 != a1) {
                                            if (*(uint32_u *)&g_14aaf1784 != a1) {
                                                if (*(uint32_u *)&g_14aaf19e4 != a1) {
                                                    if (*(uint32_u *)&g_14aaf1c44 != a1) {
                                                        if (*(uint32_u *)&g_14aaf1ea4 != a1) {
                                                            if (*(uint32_u *)&g_14aaf2104 != a1) {
                                                                if (*(uint32_u *)&g_14aaf2364 != a1) {
                                                                    if (*(uint32_u *)&g_14aaf25c4 != a1) {
                                                                        if (*(uint32_u *)&g_14aaf2824 != a1) {
                                                                            if (*(uint32_u *)&g_14aaf2a84 != a1) {
                                                                                if (*(uint32_u *)&g_14aaf2ce4 != a1) {
                                                                                    if (*(uint32_u *)&g_14aaf2f44 != a1) {
                                                                                        return 0;
                                                                                    }
                                                                                    v1 = (struct s_14485d210_32 *)&g_14aaf2cf0;
                                                                                } else {
                                                                                    v1 = (struct s_14485d210_32 *)&g_14aaf2a90;
                                                                                }
                                                                            } else {
                                                                                v1 = (struct s_14485d210_32 *)&g_14aaf2830;
                                                                            }
                                                                        } else {
                                                                            v1 = (struct s_14485d210_32 *)&g_14aaf25d0;
                                                                        }
                                                                    } else {
                                                                        v1 = (struct s_14485d210_32 *)&g_14aaf2370;
                                                                    }
                                                                } else {
                                                                    v1 = (struct s_14485d210_32 *)&g_14aaf2110;
                                                                }
                                                            } else {
                                                                v1 = (struct s_14485d210_32 *)&g_14aaf1eb0;
                                                            }
                                                        } else {
                                                            v1 = (struct s_14485d210_32 *)&g_14aaf1c50;
                                                        }
                                                    } else {
                                                        v1 = (struct s_14485d210_32 *)&g_14aaf19f0;
                                                    }
                                                } else {
                                                    v1 = (struct s_14485d210_32 *)&g_14aaf1790;
                                                }
                                            } else {
                                                v1 = (struct s_14485d210_32 *)&g_14aaf1530;
                                            }
                                        } else {
                                            v1 = (struct s_14485d210_32 *)&g_14aaf12d0;
                                        }
                                    } else {
                                        v1 = (struct s_14485d210_32 *)&g_14aaf1070;
                                    }
                                } else {
                                    v1 = (struct s_14485d210_32 *)&g_14aaf0e10;
                                }
                            } else {
                                v1 = (struct s_14485d210_32 *)&g_14aaf0bb0;
                            }
                        } else {
                            v1 = (struct s_14485d210_32 *)&g_14aaf0950;
                        }
                    } else {
                        v1 = (struct s_14485d210_32 *)&g_14aaf06f0;
                    }
                } else {
                    v1 = (struct s_14485d210_32 *)&g_14aaf0490;
                }
            } else {
                v1 = (struct s_14485d210_32 *)&g_14aaf0230;
            }
        } else {
            v1 = (struct s_14485d210_32 *)&g_14aaeffd0;
        }
    } else {
        v1 = (struct s_14485d210_32 *)&g_14aaefd70;
    }
    v2 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v1)) + 552)));
    if (v2 == 0) {
        return 0;
    }
    return v1->f0x244_32 == 3;
}

void sub_14485d3d0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3;
    struct s_1409519a0_0 *v4;
    struct s_1420cdfb0_0 *v6;

    v1 = (uint32_t)sub_14485a350(((struct s_14485a350_0 *)(&g_14aaec160)), a1);
    if (v1 == -1) {
        return;
    }
    v2 = (uint64_t)v1 * 608;
    v3 = ((char *)((void *)&g_14aaefd70)) + v2;
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)&g_14aaeff98)) + v2)));
    if (v4 != NULL) {
        sub_1409519a0(v4, 1, 0x7585d45d);
    }
    v5 = v2 + (uint64_t)g_14aaeff90;
    v6 = ((struct class_1461d7230 *)(*(ptr_u *)v5));
    if (v6 != NULL) {
        sub_1420cdfb0(v6, 0xffffffff);
        *(uint64_u *)v5 = 0;
    }
    sub_141c12d50(((struct s_141c12d50_0 *)(v3))); return;
}

void sub_14485d460(struct s_14485a1f0_1 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_141977150(a3);
    if (sub_141977120((uint32_t)v1) == 0) {
        return;
    }
    sub_14485a1f0(((struct s_14485a350_0 *)(&g_14aaec160)), a1, a2); return;
}

void sub_14485d4a0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_141977150(a3);
    if (sub_141977120((uint32_t)v1) != 0) {
        local_28 = *(uint128_t *)a1;
        sub_14485d6f0(&local_28, a2);
    }
    return;
}

void sub_14485d4e0(struct s_145110cd0_2 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_141977150(a3);
    if (sub_141977120((uint32_t)v1) == 0) {
        return;
    }
    sub_14485d520(a1, a2); return;
}

void sub_14485d520(struct s_145110cd0_2 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v8;
    void *v3, *v4, *v5, *v12;
    struct s_14485d520_32 *v6;
    struct s_1404a7ed0_0 *v7;
    struct s_1404a7ee0_0 *v9;
    struct s_14485d520_33 *v10;
    struct s_14485d520_34 *v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (uint32_t)sub_14485a350(((struct s_14485a350_0 *)(&g_14aaec160)), a2);
    if (((a1 == NULL) | (v1 == -1)) != 0) {
        return;
    }
    v2 = (uint64_t)v1 * 608;
    if (*(uint32_u *)(g_14aaeffb4 + v2) != 2) {
        return;
    }
    v3 = ((char *)((void *)&g_14aaefd70)) + v2;
    v4 = ((char *)((void *)g_14aaeffa8)) + v2;
    sub_145302dc0(v4, a1);
    v5 = ((char *)((void *)&g_14aaeff98)) + v2;
    if (sub_144da31b0(((struct s_140837590_37 *)(v5))) == 0) {
        *(uint64_u *)(g_14aaeffb0 + v2) = 0x300000001;
        return;
    }
    v6 = ((struct s_14003d350_38 *)(*(ptr_u *)v4));
    if (v6 != NULL && (v6->f0x30_8 & 0xfe) == 2) {
        v7 = (struct s_1404a7ed0_0 *)sub_1404cdb00(a1, 0);
        if (v7 != NULL) goto L_b7;
    }
    v8 = v2 + (uint64_t)g_14aaeffa0;
    v7 = ((struct s_140221bf0_33 *)(*(ptr_u *)v8));
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_58, local_38);
        v9 = (struct s_1404a7ee0_0 *)sub_145e73e70(a1, local_38);
        *(ptr_u *)v8 = v9;
        if (v9 == NULL) {
            v7 = NULL;
        } else {
            sub_1404a7ee0(v9);
            v7 = ((struct s_140221bf0_33 *)(*(ptr_u *)v8));
        }
    }
L_b7:
    v10 = (struct s_14485d520_33 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
    sub_1452b32e0(((struct s_1425a1ed0_33 *)(v10->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0))), v7);
    v11 = (struct s_14485d520_34 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
    local_68 = *(uint128_t *)(*(uint64_u *)v4 + 112);
    sub_144dc3790(&local_68, &local_48);
    v12 = (void *)(v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_78 = local_48;
    sub_145020110(((struct s_14501fd90_1 *)(v12)), &local_78, 1);
    sub_144859c10(v3);
    sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v5))))));
    *(uint64_u *)(g_14aaeffb0 + v2) = 0x300000001;
    return;
}

void sub_14485d6f0(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5, *v8;
    struct s_1452dfd90_0 *v6;
    struct s_14485d6f0_32 *v7;
    uint128_t local_38;

    v1 = (uint32_t)sub_14485a350(((struct s_14485a350_0 *)(&g_14aaec160)), a2);
    if (v1 == -1) {
        return;
    }
    v2 = (uint64_t)v1 * 608;
    if (*(uint32_u *)(g_14aaeffb4 + v2) != 2) {
        return;
    }
    v3 = ((char *)((void *)&g_14aaefd70)) + v2;
    v4 = ((char *)((void *)g_14aaeffa8)) + v2;
    v5 = ((char *)((void *)&g_14aaeff98)) + v2;
    if (*(uint64_u *)v4 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_1452dfd90(v6, v4);
        }
        *(uint64_u *)v4 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    *(uint128_t *)(g_14aaeff80 + v2) = *(uint128_t *)a1;
    v7 = (struct s_14485d6f0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
    if (v7 != NULL) {
        v8 = (void *)(v7->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_38 = *(uint128_t *)a1;
        sub_145020110(((struct s_14501fd90_1 *)(v8)), &local_38, 1);
        sub_144859c10(v3);
        sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v5))))));
    }
    *(uint64_u *)(g_14aaeffb0 + v2) = 0x300000002;
    return;
}

int32_t sub_14485d810(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_14aa31c54 == 1 && (*(uint8_t *)&g_14aa31c52 & 1) != 0) {
        v2 = sub_141977150(a3);
        if (sub_141977120((uint32_t)v2) != 0) {
            return sub_144859ce0(((struct s_144859ce0_0 *)(&g_14aaec160)), a1, a2, (uint32_t)v2);
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_14485d870(uint32_t a1, uint32_t a2)
{
    return sub_14485a4a0(((struct s_144859ce0_0 *)(&g_14aaec160)), a1, a2, 0xffffffff);
}
